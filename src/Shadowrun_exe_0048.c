// Ghidra decompile of Shadowrun.exe - chunk 48

// 009b66e0  FUN_009b66e0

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



// 009b6720  FUN_009b6720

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



// 009b6760  FUN_009b6760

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



// 009b67a0  FUN_009b67a0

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



// 009b67e0  FUN_009b67e0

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



// 009b6830  FUN_009b6830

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



// 009b68a0  Event_SendOpcode26

/* AI name (med): conditional opcode 0x26 dispatch */

undefined4 Event_SendOpcode26(uint param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x7c) == 0) {
    return 2;
  }
  uVar1 = CriticalLock_SetFlag(param_1);
  Msg_RouteWhitelistedIds(0x26,(float)(param_1 & 0xff),0,0);
  return uVar1;
}



// 009b68f0  FUN_009b68f0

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



// 009b6930  FUN_009b6930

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



// 009b69b0  Obj_ApplyAttributeFlags

/* AI name (med): applies attribute flag bits to parameter setters */

undefined4 Obj_ApplyAttributeFlags(undefined4 param_1)

{
  undefined4 uVar1;
  undefined2 extraout_var;
  uint3 uVar3;
  int iVar2;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  int in_ECX;
  float10 fVar4;
  float10 fVar5;
  
  if (*(uint *)(in_ECX + 0x60) == 0) {
    return 1;
  }
  if ((*(uint *)(in_ECX + 0x60) & 0x400) != 0) {
    iVar2 = *(int *)(in_ECX + 0x7c);
    fVar4 = (float10)FUN_009a4840(in_ECX,10,param_1);
    Setter_LockedSetField0x2c((float)(fVar4 + (float10)*(float *)(iVar2 + 0x2c)));
  }
  if ((*(uint *)(in_ECX + 0x60) & 0x800) != 0) {
    FUN_009a4840(in_ECX,0xb,param_1);
    uVar1 = Math_RoundToInt64();
    Obj_SetFieldLocked(uVar1);
  }
  if ((*(uint *)(in_ECX + 0x60) & 0x1000) != 0) {
    fVar4 = (float10)FUN_009a4840(in_ECX,0xc,param_1);
    fVar5 = (float10)0.0;
    uVar3 = (uint3)(CONCAT22(extraout_var,
                             (ushort)(fVar5 < fVar4) << 8 | (ushort)(NAN(fVar5) || NAN(fVar4)) << 10
                             | (ushort)(fVar5 == fVar4) << 0xe) >> 8);
    if (fVar5 == fVar4) {
      iVar2 = (uint)uVar3 << 8;
    }
    else {
      iVar2 = CONCAT31(uVar3,1);
    }
    Locked_SetByteField(iVar2);
  }
  if ((*(uint *)(in_ECX + 0x60) & 0x2000) != 0) {
    fVar4 = (float10)FUN_009a4840(in_ECX,0xd,param_1);
    Obj_SetFieldUnderLock((float)fVar4);
  }
  if ((*(uint *)(in_ECX + 0x60) & 0x4000) != 0) {
    iVar2 = *(int *)(in_ECX + 0x7c);
    fVar4 = (float10)FUN_009a4840(in_ECX,0xe,param_1);
    Setter_LockedSetField0x1c((float)(fVar4 + (float10)*(float *)(iVar2 + 0x1c)));
  }
  if ((char)((uint)*(undefined4 *)(in_ECX + 0x60) >> 8) < '\0') {
    fVar4 = (float10)FUN_009a4840(in_ECX,0xf,param_1);
    fVar5 = (float10)0.0;
    uVar3 = (uint3)(CONCAT22(extraout_var_00,
                             (ushort)(fVar5 < fVar4) << 8 | (ushort)(NAN(fVar5) || NAN(fVar4)) << 10
                             | (ushort)(fVar5 == fVar4) << 0xe) >> 8);
    if (fVar5 == fVar4) {
      iVar2 = (uint)uVar3 << 8;
    }
    else {
      iVar2 = CONCAT31(uVar3,1);
    }
    FUN_009c6720(iVar2);
  }
  if ((*(uint *)(in_ECX + 0x60) & 0x100000) != 0) {
    fVar4 = (float10)FUN_009a4840(in_ECX,0x14,param_1);
    Setter_LockedField0x58((float)fVar4);
  }
  if ((*(uint *)(in_ECX + 0x60) & 0x200000) != 0) {
    fVar4 = (float10)FUN_009a4840(in_ECX,0x15,param_1);
    Class_SetFieldLocked((float)fVar4);
  }
  if ((*(uint *)(in_ECX + 0x60) & 0x400000) != 0) {
    fVar4 = (float10)FUN_009a4840(in_ECX,0x16,param_1);
    fVar5 = (float10)0.0;
    uVar3 = (uint3)(CONCAT22(extraout_var_01,
                             (ushort)(fVar5 < fVar4) << 8 | (ushort)(NAN(fVar5) || NAN(fVar4)) << 10
                             | (ushort)(fVar5 == fVar4) << 0xe) >> 8);
    if (fVar5 == fVar4) {
      iVar2 = (uint)uVar3 << 8;
    }
    else {
      iVar2 = CONCAT31(uVar3,1);
    }
    Set_FlagByteLocked(iVar2);
  }
  if ((*(uint *)(in_ECX + 0x60) & 0x800000) != 0) {
    fVar4 = (float10)FUN_009a4840(in_ECX,0x17,param_1);
    FUN_009c6890((float)fVar4);
  }
  return 1;
}



// 009b6b80  FUN_009b6b80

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



// 009b6d10  Stub_NoopE

/* AI name (high): empty function */

void Stub_NoopE(void)

{
  return;
}



// 009b6d70  FUN_009b6d70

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



// 009b6de0  FUN_009b6de0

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



// 009b6e30  FUN_009b6e30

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



// 009b7010  Vec_GrowBy8

/* AI name (med): grows array by count */

undefined4 Vec_GrowBy8(int param_1)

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



// 009b70b0  Vector_ResizePairs8

/* AI name (med): grows vector of 8-byte pairs, copies old data */

undefined4 Vector_ResizePairs8(int param_1)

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



// 009b7220  FUN_009b7220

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



// 009b7250  FUN_009b7250

/* AI guess (low): Class_DeletingDtorH - base cleanup helper then conditional free */

void FUN_009b7250(byte param_1)

{
  Obj_DestroyMembers();
  if ((param_1 & 1) != 0) {
    Stub_NoOp();
  }
  return;
}



// 009b7280  Obj_DestroyMembers

/* AI name (med): resets vtable, frees member buffer, calls 009c65a0 */

void Obj_DestroyMembers(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f642d0;
  if ((void *)in_ECX[0x1f] != (void *)0x0) {
    AK::MemoryMgr::Free(DAT_01106dd8,(void *)in_ECX[0x1f]);
    in_ECX[0x1f] = 0;
  }
  in_ECX[0x20] = 0;
  in_ECX[0x21] = 0;
  Obj_SetVtableOnly();
  return;
}



// 009b7310  Class_BroadcastToEntries

/* AI name (med): calls vtable slot 0xA8 for each valid entry */

void Class_BroadcastToEntries(undefined4 param_1,undefined4 param_2)

{
  int *in_ECX;
  int iVar1;
  
  iVar1 = in_ECX[0x1d];
  if (iVar1 != in_ECX[0x1e]) {
    do {
      if (*(char *)(*(int *)(iVar1 + 4) + 0x34) != -1) {
        (**(code **)(*in_ECX + 0xa8))(*(undefined4 *)(*(int *)(iVar1 + 4) + 0xc),param_1,param_2);
      }
      iVar1 = iVar1 + 8;
    } while (iVar1 != in_ECX[0x1e]);
  }
  return;
}



// 009b73e0  FUN_009b73e0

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



// 009b7440  Obj_BroadcastSignal

/* AI name (med): loops channels sending signal via vtable */

void Obj_BroadcastSignal(undefined4 param_1,undefined4 param_2)

{
  int *in_ECX;
  int iVar1;
  
  iVar1 = in_ECX[0x1d];
  if (iVar1 != in_ECX[0x1e]) {
    do {
      if (*(float *)(*(int *)(iVar1 + 4) + 0x24) != 0.0) {
        (**(code **)(*in_ECX + 0x8c))
                  (*(undefined4 *)(*(int *)(iVar1 + 4) + 0xc),0,0,param_1,param_2);
      }
      iVar1 = iVar1 + 8;
    } while (iVar1 != in_ECX[0x1e]);
  }
  if (in_ECX[0x11] != 0) {
    (**(code **)(*in_ECX + 0x8c))(0,0,0,param_1,param_2);
  }
  return;
}



// 009b74c0  FUN_009b74c0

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



// 009b7540  FUN_009b7540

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



// 009b76c0  Class_LazyCreateChild

/* AI name (med): creates 0x88 child object once and stores it */

undefined4 Class_LazyCreateChild(void)

{
  undefined4 *puVar1;
  int *in_ECX;
  
  if (in_ECX[0x1f] != 0) {
    (**(code **)(*in_ECX + 0x50))(0);
    return 1;
  }
  *(byte *)(in_ECX + 0x22) = *(byte *)(in_ECX + 0x22) | 1;
  puVar1 = (undefined4 *)Wrap_AkMalloc_009c7590(0x88,DAT_01106dd8);
  if (puVar1 == (undefined4 *)0x0) {
    return 0x34;
  }
  Obj_InitFromGlobalDefaults();
  *puVar1 = &PTR_FUN_00f642d0;
  puVar1[0x1f] = 0;
  puVar1[0x20] = 0;
  puVar1[0x21] = 0;
  puVar1[1] = in_ECX[3];
  in_ECX[0x1f] = (int)puVar1;
  return 1;
}



// 009b7740  FUN_009b7740

/* AI guess (low): Obj_SetFlagAfterInit - calls init helper then sets flag bit 0 */

void FUN_009b7740(void)

{
  int in_ECX;
  
  FUN_009b6390();
  *(byte *)(in_ECX + 0x88) = *(byte *)(in_ECX + 0x88) | 1;
  return;
}



// 009b7760  Obj_EnsureSubobject

/* AI name (med): allocates 0x80-byte subobject with vtable if missing */

void Obj_EnsureSubobject(undefined4 param_1,int *param_2,char param_3)

{
  undefined4 *puVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x7c) != 0) {
    if (*param_2 == 0) {
      puVar1 = (undefined4 *)Wrap_AkMalloc_009c7590(0x80,DAT_01106dd8);
      if (puVar1 == (undefined4 *)0x0) {
        puVar1 = (undefined4 *)0x0;
      }
      else {
        Obj_InitFromGlobalDefaults();
        *puVar1 = &PTR_FUN_00f642cc;
        puVar1[0x1f] = 0;
      }
      *param_2 = (int)puVar1;
      if (puVar1 == (undefined4 *)0x0) {
        return;
      }
    }
    if (param_3 == '\0') {
      FUN_009c6ae0(*(undefined4 *)(in_ECX + 0x7c));
    }
    Obj_ApplyAttributeFlags(param_1,*param_2);
  }
  return;
}



// 009b7a60  Stream_ReadPackedRecord

/* AI name (med): Reads dword, word, dword and two bytes, sets fields */

undefined4 Stream_ReadPackedRecord(int *param_1,int *param_2)

{
  char cVar1;
  char cVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int in_ECX;
  undefined2 local_4;
  
  uVar4 = *(undefined4 *)*param_1;
  *param_1 = (int)((undefined4 *)*param_1 + 1);
  *param_2 = *param_2 + -4;
  uVar3 = *(undefined2 *)*param_1;
  *param_1 = (int)((undefined2 *)*param_1 + 1);
  *param_2 = *param_2 + -2;
  uVar5 = *(undefined4 *)*param_1;
  *param_1 = (int)((undefined4 *)*param_1 + 1);
  *param_2 = *param_2 + -4;
  cVar1 = *(char *)*param_1;
  *param_1 = (int)((char *)*param_1 + 1);
  *param_2 = *param_2 + -1;
  cVar2 = *(char *)*param_1;
  *param_1 = (int)((char *)*param_1 + 1);
  *param_2 = *param_2 + -1;
  *(short *)(in_ECX + 0x84) = (short)uVar4;
  FUN_009b9da0(uVar3);
  local_4 = (undefined2)uVar5;
  *(undefined2 *)(in_ECX + 0x86) = local_4;
  FUN_009b9db0(cVar1 != '\0');
  FUN_009b9dd0(cVar2 != '\0');
  return 1;
}



// 009b7bc0  Buffer_FreeAndReset

/* AI name (med): Frees owned buffer and zeroes pointer fields */

undefined4 Buffer_FreeAndReset(void)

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



// 009b7c30  Buffer_Read8Bytes

/* AI name (med): reads 8 bytes from buffer, refills when empty */

uint Buffer_Read8Bytes(void)

{
  char cVar1;
  uint *in_ECX;
  uint uVar2;
  
  uVar2 = (int)(in_ECX[2] - in_ECX[1]) >> 3;
  if (*in_ECX <= uVar2) {
    cVar1 = Vec_GrowBy8(8);
    if ((cVar1 == '\0') || (*in_ECX <= uVar2)) {
      return 0;
    }
  }
  uVar2 = in_ECX[2];
  in_ECX[2] = uVar2 + 8;
  return uVar2;
}



// 009b7c80  Pool_AllocSlot8

/* AI name (med): allocates 8-byte pool slot */

uint Pool_AllocSlot8(void)

{
  char cVar1;
  uint *in_ECX;
  uint uVar2;
  
  uVar2 = (int)(in_ECX[2] - in_ECX[1]) >> 3;
  if (*in_ECX <= uVar2) {
    cVar1 = Vector_ResizePairs8(8);
    if ((cVar1 == '\0') || (*in_ECX <= uVar2)) {
      return 0;
    }
  }
  uVar2 = in_ECX[2];
  in_ECX[2] = uVar2 + 8;
  return uVar2;
}



// 009b7cc0  FUN_009b7cc0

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



// 009b7d40  FUN_009b7d40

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



// 009b7d80  Msg_SendToObject

/* AI name (med): sends message 0x65 to object */

void Msg_SendToObject(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int in_ECX;
  
  if (param_1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = *(undefined4 *)(param_1 + 0xd0);
  }
  Msg_PostEventToQueue(0x65,*(undefined4 *)(in_ECX + 0xc),uVar2,0,0,param_3);
  if (param_1 == 0) {
    if (*(int *)(in_ECX + 0x44) == 0) {
      return;
    }
    if (*(char *)(*(int *)(in_ECX + 0x44) + 0x34) == -1) {
      return;
    }
    FUN_009a1e10(in_ECX);
    iVar4 = *(int *)(in_ECX + 0x44);
  }
  else {
    piVar3 = *(int **)(in_ECX + 0x74);
    piVar1 = *(int **)(in_ECX + 0x78);
    if (piVar3 == piVar1) {
      return;
    }
    do {
      if (*piVar3 == param_1) break;
      piVar3 = piVar3 + 2;
    } while (piVar3 != piVar1);
    if (piVar3 == piVar1) {
      return;
    }
    if (piVar3 + 1 == (int *)0x0) {
      return;
    }
    FUN_009bb600(in_ECX);
    iVar4 = piVar3[1];
  }
  if (iVar4 != 0) {
    Audio_SetGainFromByte(iVar4,0xff,param_2,param_3);
  }
  return;
}



// 009b7e20  FUN_009b7e20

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
                  FUN_009a8940();
                  iStack_2c = param_6;
                  puStack_30 = (undefined4 *)0x9b7fdd;
                  FUN_009a8900();
                  iStack_2c = (int)param_5;
                  puStack_30 = (undefined4 *)0x9b7fe9;
                  FUN_009a88e0();
                  puStack_30 = (undefined4 *)(uint)*(byte *)(param_2 + 3);
                  iStack_34 = *param_2;
                  uStack_38 = 0x9b7ffe;
                  iStack_2c = iVar3;
                  FUN_009a8a40();
                  iStack_34 = param_2[1];
                  puStack_30 = (undefined4 *)(uint)*(byte *)((int)param_2 + 0xd);
                  uStack_38 = 0x9b8014;
                  iStack_2c = iVar3;
                  Obj_SetOwnerLinked();
                  iStack_2c = param_2[2];
                  puStack_30 = (undefined4 *)0x9b8023;
                  FUN_009a87f0();
                  iStack_2c = 0;
                  puStack_30 = (undefined4 *)0x0;
                  iVar1 = *piVar6;
                  iStack_34 = 0;
                  uStack_40._4_4_ = iVar5 >> 0x1f;
                  uStack_38 = 48000;
                  aiStack_50[3] = 0x9b8043;
                  uStack_40._0_4_ = iVar5;
                  uStack_40 = __allmul();
                  iStack_34 = 0;
                  uStack_38 = 1000;
                  aiStack_50[3] = 0x9b8051;
                  iStack_34 = __alldiv();
                  uStack_38 = 0x9b8057;
                  (**(code **)(iVar1 + 0x18))();
                  *(int **)(iVar3 + 8) = piVar6;
                  *(undefined4 *)(iVar3 + 0x18) = *param_3;
                  *(undefined4 *)(iVar3 + 0x1c) = param_3[1];
                  *(undefined4 *)(iVar3 + 0x20) = param_3[2];
                  *(undefined4 *)(iVar3 + 0x24) = param_3[3];
                  *(undefined4 *)(iVar3 + 0x28) = param_3[4];
                  *(undefined4 *)(iVar3 + 0x2c) = param_3[5];
                  puStack_30 = (undefined4 *)0x9b80ab;
                  iStack_2c = iVar3;
                  Audio_ProcessSoundInstance();
                  piVar7 = piVar4;
                }
              }
              iStack_2c = 0x9b80ba;
              (**(code **)(*piVar6 + 8))();
            }
          }
          break;
        }
        iVar3 = *piVar8 + -1;
        *piVar8 = iVar3;
        while ((iVar3 != 0 && (*(char *)(iVar3 + 0x23 + (int)piVar8) == '\0'))) {
          iVar3 = iVar3 + -1;
          *piVar8 = iVar3;
        }
        iVar3 = *piVar7;
        piStack_28 = (int *)0x9b7ed2;
        Obj_CallSlot4IfSet();
        *(int *)(iVar3 + 0xc) = *(int *)(iVar3 + 0xc) + -0x14;
      }
      else {
        piStack_28 = (int *)0x9b7ee3;
        Obj_CallSlot4IfSet();
        *(int *)(iVar3 + 0xc) = *(int *)(iVar3 + 0xc) + -0x14;
        piStack_28 = *(int **)(iVar5 + -4);
        iStack_2c = 0x9b7ef3;
        iVar3 = RefList_ReleaseItem();
        if (iVar3 != 0) {
          piStack_28 = (int *)0x9b7f00;
          w_InterlockedIncrement();
        }
        if (*piVar7 != 0) {
          piStack_28 = (int *)0x9b7f0c;
          RefObj_Release();
        }
        *piVar7 = iVar3;
        if (iVar3 == 0) {
          local_14 = 3;
          break;
        }
      }
      iVar3 = *piVar7;
    } while (*(int *)(iVar3 + 0xc) != *(int *)(iVar3 + 8));
  }
  if (*piVar7 != 0) {
    if (local_14 == 1) {
      return 1;
    }
    if (local_14 != 3) {
      if (*piVar7 != 0) {
        piStack_28 = (int *)0x9b80de;
        RefObj_Release();
      }
      *piVar7 = 0;
    }
  }
  if ((local_14 == 1) || (local_14 == 3)) {
    return local_14;
  }
  iStack_2c = *(undefined4 *)(in_ECX + 0xc);
  piStack_28 = (int *)0x0;
  uVar2 = param_4[4];
  piVar7 = aiStack_50;
  for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
    *piVar7 = *piVar8;
    piVar8 = piVar8 + 1;
    piVar7 = piVar7 + 1;
  }
  Event_AllocQueueAndSignal
            (uVar2,*(undefined4 *)(param_1 + 0xd0),*param_4,param_4[1],param_4[2],param_4[3],8);
  return local_14;
}



// 009b8160  FUN_009b8160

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



// 009b81e0  FUN_009b81e0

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



// 009b8210  Obj_GetOrCreateChild

/* AI name (med): Lazily creates 0x24-byte child object */

bool Obj_GetOrCreateChild(void)

{
  undefined4 *puVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x80) == 0) {
    puVar1 = (undefined4 *)Wrap_AkMalloc_009c7590(0x24,DAT_01106dd8);
    if (puVar1 == (undefined4 *)0x0) {
      puVar1 = (undefined4 *)0x0;
    }
    else {
      *puVar1 = &PTR_LAB_00f642d4;
      puVar1[1] = 0;
      puVar1[2] = 0;
      puVar1[3] = 0;
      puVar1[4] = 0;
      puVar1[5] = 0;
      puVar1[6] = 0;
      puVar1[7] = 0;
      puVar1[8] = 0;
    }
    *(undefined4 **)(in_ECX + 0x80) = puVar1;
  }
  return *(int *)(in_ECX + 0x80) != 0;
}



// 009b82a0  Vec4_FindOrAppendPair

/* AI name (med): finds id pair in vector or appends new entry */

int * Vec4_FindOrAppendPair(int param_1,undefined2 param_2)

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
      *(undefined2 *)piVar4 = param_2;
      return piVar4;
    }
  }
  uVar5 = (int)piVar2 - (int)piVar1 >> 3;
  if (*in_ECX <= uVar5) {
    cVar3 = Vec_GrowBy8(8);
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
  *(undefined2 *)(piVar4 + 1) = param_2;
  return piVar4 + 1;
}



// 009b8320  Array8_RemoveByKey

/* AI name (med): finds entry by key and shifts array down */

void Array8_RemoveByKey(int param_1)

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



// 009b8370  Buffer_FreeAndReset

/* AI name (med): frees buffer and clears three fields */

undefined4 Buffer_FreeAndReset(void)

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



// 009b83b0  PairList_InsertOrUpdateB

/* AI name (med): duplicate of 0099db30 pair insert */

int * PairList_InsertOrUpdateB(int param_1,int param_2)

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
    cVar3 = Vector_ResizePairs8(8);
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



// 009b8430  Class_DestroyAkResources

/* AI name (med): frees AK MemoryMgr buffers and resets owned pointers */

void Class_DestroyAkResources(void)

{
  void *pvVar1;
  int *in_ECX;
  int iVar2;
  
  iVar2 = in_ECX[0x1d];
  *in_ECX = (int)&PTR_Dtor_ScalarDeleting_00f642e0;
  in_ECX[7] = (int)&PTR_LAB_00f642d8;
  if (iVar2 != in_ECX[0x1e]) {
    do {
      if (*(int *)(iVar2 + 4) != 0) {
        (*(code *)**(undefined4 **)(*(int *)(iVar2 + 4) + 4))(1);
      }
      AK::MemoryMgr::Free(DAT_01106dd8,*(void **)(iVar2 + 4));
      iVar2 = iVar2 + 8;
    } while (iVar2 != in_ECX[0x1e]);
  }
  *(byte *)(in_ECX + 0x22) = *(byte *)(in_ECX + 0x22) & 0xfe;
  (**(code **)(*in_ECX + 0x50))(in_ECX[0x1f] != 0);
  if (in_ECX[0x1f] != 0) {
    Buffer_FreeTwoLocked();
    if ((undefined4 *)in_ECX[0x1f] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)in_ECX[0x1f])(1);
    }
    AK::MemoryMgr::Free(DAT_01106dd8,(void *)in_ECX[0x1f]);
    in_ECX[0x1f] = 0;
  }
  pvVar1 = (void *)in_ECX[0x1d];
  if (pvVar1 != (void *)0x0) {
    in_ECX[0x1e] = (int)pvVar1;
    AK::MemoryMgr::Free(DAT_01106dd8,pvVar1);
    in_ECX[0x1d] = 0;
    in_ECX[0x1e] = 0;
    in_ECX[0x1c] = 0;
  }
  pvVar1 = (void *)in_ECX[0x1a];
  if (pvVar1 != (void *)0x0) {
    in_ECX[0x1b] = (int)pvVar1;
    AK::MemoryMgr::Free(DAT_01106dd8,pvVar1);
    in_ECX[0x1a] = 0;
    in_ECX[0x1b] = 0;
    in_ECX[0x19] = 0;
  }
  if ((undefined4 *)in_ECX[0x20] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)in_ECX[0x20])(1);
    AK::MemoryMgr::Free(DAT_01106dd8,(void *)in_ECX[0x20]);
  }
  if ((void *)in_ECX[0x24] != (void *)0x0) {
    AK::MemoryMgr::Free(DAT_01106dd8,(void *)in_ECX[0x24]);
    in_ECX[0x24] = 0;
  }
  pvVar1 = (void *)in_ECX[0x26];
  if (pvVar1 != (void *)0x0) {
    in_ECX[0x27] = (int)pvVar1;
    AK::MemoryMgr::Free(DAT_01106dd4,pvVar1);
    in_ECX[0x26] = 0;
    in_ECX[0x27] = 0;
    in_ECX[0x25] = 0;
  }
  FUN_009bad10();
  return;
}



// 009b8590  FUN_009b8590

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



// 009b8650  FUN_009b8650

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



// 009b8720  FUN_009b8720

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



// 009b8bc0  Queue_PushPointer

/* AI name (med): Pushes pointer into array growing when needed */

undefined4 Queue_PushPointer(undefined4 param_1)

{
  undefined4 *puVar1;
  char cVar2;
  int *in_ECX;
  uint uVar3;
  
  uVar3 = in_ECX[0x27] - in_ECX[0x26] >> 2;
  if ((uint)in_ECX[0x25] <= uVar3) {
    cVar2 = MemoryMgr_ReallocBlock(8);
    if (cVar2 == '\0') {
      return 0x34;
    }
    if ((uint)in_ECX[0x25] <= uVar3) {
      return 0x34;
    }
  }
  puVar1 = (undefined4 *)in_ECX[0x27];
  in_ECX[0x27] = (int)(puVar1 + 1);
  if (puVar1 == (undefined4 *)0x0) {
    return 0x34;
  }
  *puVar1 = param_1;
  (**(code **)(*in_ECX + 0x40))();
  return 1;
}



// 009b8dd0  Dtor_ScalarDeleting

/* AI name (med): Calls cleanup then frees when flag bit0 */

void Dtor_ScalarDeleting(byte param_1)

{
  Class_DestroyAkResources();
  if ((param_1 & 1) != 0) {
    Stub_NoOp();
  }
  return;
}



// 009b8e00  Transform_ApplyOffsets

/* AI name (med): applies offset flags to vector */

undefined4
Transform_ApplyOffsets
          (float *param_1,uint param_2,undefined4 param_3,int param_4,undefined4 param_5,
          float *param_6,undefined4 param_7)

{
  float fVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *in_ECX;
  uint uVar5;
  int iVar6;
  float10 fVar7;
  uint uStack_4;
  
  uVar5 = param_2;
  if (((*(byte *)(in_ECX + 0x17) & 0x10) != 0) && (in_ECX[8] != 0)) {
    iVar3 = (**(code **)(*in_ECX + 0xc0))();
    if (iVar3 == 0) {
      if ((param_2 & 1) != 0) {
        *param_1 = *(float *)(in_ECX[8] + 4) + *param_1;
      }
      if ((param_2 & 4) != 0) {
        param_1[2] = (float)((int)param_1[2] + *(int *)(in_ECX[8] + 0xc));
      }
      if ((param_2 & 0x2000) != 0) {
        param_1[3] = *(float *)(in_ECX[8] + 0x10) + param_1[3];
      }
      if ((param_2 & 0x4000) != 0) {
        fVar1 = *(float *)(in_ECX[8] + 8);
        goto LAB_009b8eee;
      }
    }
    else {
      if ((param_2 & 1) != 0) {
        iVar3 = FUN_009aac50();
        if (iVar3 == 1) {
          uVar5 = param_2 & 0xfffffffe;
        }
        *param_1 = *(float *)(in_ECX[8] + 4) + *param_1;
      }
      if ((uVar5 & 4) != 0) {
        iVar3 = GetFieldBits0x20();
        if (iVar3 == 1) {
          uVar5 = uVar5 & 0xfffffffb;
        }
        param_1[2] = (float)((int)param_1[2] + *(int *)(in_ECX[8] + 0xc));
      }
      if ((uVar5 & 0x2000) != 0) {
        iVar3 = FUN_009aadb0();
        if (iVar3 == 1) {
          uVar5 = uVar5 & 0xffffdfff;
        }
        param_1[3] = *(float *)(in_ECX[8] + 0x10) + param_1[3];
      }
      if ((uVar5 & 0x4000) != 0) {
        iVar3 = FUN_009aae60();
        if (iVar3 == 1) {
          uVar5 = uVar5 & 0xffffbfff;
        }
        fVar1 = *(float *)(in_ECX[8] + 8);
LAB_009b8eee:
        param_1[1] = fVar1 + param_1[1];
      }
    }
  }
  if (((uVar5 & 1) != 0) &&
     (*param_1 = (float)(int)(short)in_ECX[0x14] * 0.1 + *param_1,
     (*(byte *)(in_ECX + 0x18) & 1) != 0)) {
    fVar7 = (float10)FUN_009a4840(in_ECX,0,param_4);
    *param_1 = (float)(fVar7 + (float10)*param_1);
  }
  if (((uVar5 & 4) != 0) &&
     (param_1[2] = (float)((int)param_1[2] + (int)(short)in_ECX[0x15]),
     (*(byte *)(in_ECX + 0x18) & 4) != 0)) {
    FUN_009a4840(in_ECX,2,param_4);
    iVar3 = Math_RoundToInt64();
    param_1[2] = (float)((int)param_1[2] + iVar3);
  }
  if (((uVar5 & 0x2000) != 0) &&
     (param_1[3] = (float)*(byte *)((int)in_ECX + 0x56) + param_1[3],
     (*(byte *)(in_ECX + 0x18) & 8) != 0)) {
    fVar7 = (float10)FUN_009a4840(in_ECX,3,param_4);
    param_1[3] = (float)(fVar7 + (float10)param_1[3]);
  }
  if (((uVar5 & 0x4000) != 0) &&
     (param_1[1] = (float)(int)*(short *)((int)in_ECX + 0x52) * 0.1 + param_1[1],
     (*(byte *)(in_ECX + 0x18) & 2) != 0)) {
    fVar7 = (float10)FUN_009a4840(in_ECX,1,param_4);
    param_1[1] = (float)(fVar7 + (float10)param_1[1]);
  }
  if (in_ECX[0x11] != 0) {
    *param_1 = *(float *)(in_ECX[0x11] + 0x24) + *param_1;
    param_1[1] = *(float *)(in_ECX[0x11] + 0x28) + param_1[1];
    param_1[3] = *(float *)(in_ECX[0x11] + 0x2c) + param_1[3];
    param_1[2] = (float)((int)param_1[2] + *(int *)(in_ECX[0x11] + 0x30));
    if (*(char *)(in_ECX[0x11] + 0x34) != -1) {
      FUN_009b5180(in_ECX,uStack_4 & 0xfffffffd | 1,*(undefined1 *)(in_ECX[0x11] + 0x34));
    }
  }
  piVar4 = (int *)in_ECX[0x1d];
  piVar2 = (int *)in_ECX[0x1e];
  if (piVar4 != piVar2) {
    do {
      if (*piVar4 == param_4) break;
      piVar4 = piVar4 + 2;
    } while (piVar4 != piVar2);
    if ((piVar4 != piVar2) && (piVar4 + 1 != (int *)0x0)) {
      iVar3 = piVar4[1];
      *param_1 = *(float *)(iVar3 + 0x24) + *param_1;
      param_1[1] = *(float *)(iVar3 + 0x28) + param_1[1];
      param_1[3] = *(float *)(iVar3 + 0x2c) + param_1[3];
      param_1[2] = (float)((int)param_1[2] + *(int *)(iVar3 + 0x30));
      if (*(char *)(iVar3 + 0x34) != -1) {
        FUN_009b5180(in_ECX,uStack_4 & 0xfffffffc,*(char *)(iVar3 + 0x34));
      }
    }
  }
  if (((char)param_5 != '\0') && (in_ECX[0x20] != 0)) {
    fVar7 = (float10)Rand_RangeFloat(in_ECX[0x20] + 0xc);
    param_6[1] = (float)(fVar7 + (float10)param_6[1]);
    iVar3 = Random_PickInRange(in_ECX[0x20] + 0x14);
    param_6[2] = (float)((int)param_6[2] + iVar3);
    fVar7 = (float10)Rand_RangeFloat(in_ECX[0x20] + 0x1c);
    param_6[3] = (float)(fVar7 + (float10)param_6[3]);
    fVar7 = (float10)Rand_RangeFloat(in_ECX[0x20] + 4);
    *param_6 = (float)(fVar7 + (float10)*param_6);
  }
  if (((char)param_7 == '\0') || (in_ECX[5] == 0)) {
    piVar4 = (int *)in_ECX[4];
    if (piVar4 == (int *)0x0) goto LAB_009b9141;
  }
  else {
    if ((int *)in_ECX[4] != (int *)0x0) {
      (**(code **)(*(int *)in_ECX[4] + 0x7c))(param_1,param_2,param_3,param_4,param_5,param_6,0);
    }
    piVar4 = (int *)in_ECX[5];
    param_7 = 0;
  }
  (**(code **)(*piVar4 + 0x7c))(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
LAB_009b9141:
  iVar3 = in_ECX[0x27];
  for (iVar6 = in_ECX[0x26]; iVar6 != iVar3; iVar6 = iVar6 + 4) {
    FUN_009c0e10(in_ECX,param_1,param_2,param_3,param_4);
  }
  return 1;
}



// 009b9220  Struct_ReleaseFourHandles

/* AI name (med): releases four handles and zeroes them */

void Struct_ReleaseFourHandles(void)

{
  int iVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x20) != 0) {
    iVar1 = *(int *)(*(int *)(in_ECX + 0x20) + 0x14);
    if (iVar1 != 0) {
      FUN_0099f3e0(iVar1);
      *(undefined4 *)(*(int *)(in_ECX + 0x20) + 0x14) = 0;
    }
    iVar1 = *(int *)(*(int *)(in_ECX + 0x20) + 0x18);
    if (iVar1 != 0) {
      FUN_0099f3e0(iVar1);
      *(undefined4 *)(*(int *)(in_ECX + 0x20) + 0x18) = 0;
    }
    iVar1 = *(int *)(*(int *)(in_ECX + 0x20) + 0x20);
    if (iVar1 != 0) {
      FUN_0099f3e0(iVar1);
      *(undefined4 *)(*(int *)(in_ECX + 0x20) + 0x20) = 0;
    }
    iVar1 = *(int *)(*(int *)(in_ECX + 0x20) + 0x1c);
    if (iVar1 != 0) {
      FUN_0099f3e0(iVar1);
      *(undefined4 *)(*(int *)(in_ECX + 0x20) + 0x1c) = 0;
    }
  }
  return;
}



// 009b92a0  FUN_009b92a0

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



// 009b9370  FUN_009b9370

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



// 009b93f0  Obj_RampFloatToTarget

/* AI name (med): interpolates float toward target, schedules ramp */

void Obj_RampFloatToTarget(int param_1,float param_2,int param_3,undefined4 param_4,int param_5)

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
    if (*(int *)(param_1 + 0x10) != 0) {
      local_10 = param_2;
      FUN_0099fa00(*(int *)(param_1 + 0x10),0x10000,param_2,param_5,param_3);
    }
    if (*(int *)(param_1 + 0x10) == 0) {
      local_14 = *(float *)(param_1 + 0x24);
      if (param_3 == 0) {
        local_10 = 0.0;
      }
      else if (param_3 == 1) {
        local_10 = param_2 - (float)(int)*(short *)(in_ECX + 0x50) * 0.1;
      }
      else if (param_3 == 2) {
        local_10 = param_2 + *(float *)(param_1 + 0x24);
      }
      if ((local_14 != local_10) && (param_5 != 0)) {
        local_1c[1] = 0x10001;
        local_8 = param_4;
        local_c = param_5;
        local_4 = 1;
        local_1c[0] = param_1;
        uVar2 = FUN_009a01f0(local_1c,1,0);
        *(undefined4 *)(param_1 + 0x10) = uVar2;
        return;
      }
      fVar1 = *(float *)(param_1 + 0x24);
      *(float *)(param_1 + 0x24) = local_10;
      FUN_009aa660(local_10 - fVar1,*(undefined4 *)(param_1 + 0xc),0);
    }
  }
  return;
}



// 009b9510  FUN_009b9510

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



// 009b9630  Playback_SetRangeValue

/* AI name (med): sets range value, posts event or updates directly */

void Playback_SetRangeValue(int param_1,float param_2,int param_3,undefined4 param_4,int param_5)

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
    if (*(int *)(param_1 + 0x18) != 0) {
      local_10 = param_2;
      FUN_0099fa00(*(int *)(param_1 + 0x18),0x40000,param_2,param_5,param_3);
    }
    if (*(int *)(param_1 + 0x18) == 0) {
      local_14 = *(float *)(param_1 + 0x2c);
      if (param_3 == 0) {
        local_10 = 0.0;
      }
      else if (param_3 == 1) {
        local_10 = param_2 - (float)*(byte *)(in_ECX + 0x56);
      }
      else if (param_3 == 2) {
        local_10 = param_2 + *(float *)(param_1 + 0x2c);
      }
      if ((local_14 != local_10) && (param_5 != 0)) {
        local_1c[1] = 0x40001;
        local_8 = param_4;
        local_c = param_5;
        local_4 = 0;
        local_1c[0] = param_1;
        uVar2 = FUN_009a01f0(local_1c,1,0);
        *(undefined4 *)(param_1 + 0x18) = uVar2;
        return;
      }
      fVar1 = *(float *)(param_1 + 0x2c);
      *(float *)(param_1 + 0x2c) = local_10;
      FUN_009aa6a0(local_10 - fVar1,*(undefined4 *)(param_1 + 0xc),0);
    }
  }
  return;
}



// 009b9740  FUN_009b9740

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



// 009b9860  Audio_SetGainFromByte

/* AI name (med): converts gain byte to float and calls audio setter */

void Audio_SetGainFromByte(undefined4 *param_1,char param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 *local_1c;
  undefined4 local_18;
  float local_14;
  undefined4 local_10;
  int local_c;
  undefined4 local_8;
  undefined1 local_4;
  
  if (param_1 != (undefined4 *)0x0) {
    local_10 = 0xc2c0999a;
    local_14 = (float)(int)(*(byte *)(param_1 + 0xd) - 0xff) * 96.3 * 0.003921569;
    if (param_2 != '\0') {
      local_10 = 0;
    }
    if (param_1[8] != 0) {
      FUN_0099fa00(param_1[8],0x800000,local_10,param_4,0);
    }
    if (param_1[8] == 0) {
      local_18 = 0x800001;
      if (param_4 != 0) {
        local_8 = param_3;
        local_c = param_4;
        local_4 = 1;
        local_1c = param_1;
        uVar1 = FUN_009a01f0(&local_1c,1,0);
        param_1[8] = uVar1;
        return;
      }
      (**(code **)*param_1)(0x800001,local_10,1);
    }
  }
  return;
}



// 009b9930  FUN_009b9930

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



// 009b9a40  FUN_009b9a40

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



// 009b9a90  FUN_009b9a90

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



// 009b9af0  Bank_SetEditable

/* AI name (high): warns about rendered source effects in Wwise bank */

undefined4 Bank_SetEditable(undefined4 param_1,char param_2)

{
  int in_ECX;
  
  *(byte *)(in_ECX + 0x5c) =
       *(byte *)(in_ECX + 0x5c) ^ (param_2 << 6 ^ *(byte *)(in_ECX + 0x5c)) & 0x40;
  if ((param_2 != '\0') && (*(int *)(in_ECX + 0x4c) != 0)) {
    Log_PostMonitorWideMsg
              (L"Warning: Bank contains rendered source effects which can\'t be edited in Wwise",
               &DAT_00f0d35c);
    FUN_009b9a40(param_1);
  }
  return 1;
}



// 009b9b40  FUN_009b9b40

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



// 009b9bb0  FX_BypassPrerendered

/* AI name (med): Bypasses pre-rendered FX with log message */

undefined4 FX_BypassPrerendered(undefined4 param_1,undefined4 param_2,int param_3,char param_4)

{
  undefined4 uVar1;
  int iVar2;
  int *in_ECX;
  uint unaff_retaddr;
  
  if ((*(byte *)(in_ECX + 0x17) & 0x40) != 0) {
    Log_PostMonitorWideMsg(L"Bypassing a pre-rendered FX has no effect",&DAT_00f0d35c);
    return 1;
  }
  if (param_4 == '\0') {
    if (param_3 == 0) {
      uVar1 = 0xffffffff;
    }
    else {
      uVar1 = *(undefined4 *)(param_3 + 0xd0);
    }
    Msg_PostEvent4(0x6a,in_ECX[3],uVar1);
  }
  iVar2 = (**(code **)(*in_ECX + 0x11c))(param_3);
  if (iVar2 != 0) {
    *(char *)(iVar2 + 0x35) = (char)param_1;
  }
  iVar2 = (**(code **)(*in_ECX + 0x10))();
  if (iVar2 == 0) {
    if (param_3 != 0) goto LAB_009b9c52;
    Thread_PostMessage(in_ECX[3],4 - (uint)((char)param_1 != '\0'),unaff_retaddr & 0xff);
  }
  else if (param_3 != 0) goto LAB_009b9c52;
  (**(code **)(*in_ECX + 0xf0))(param_1);
LAB_009b9c52:
  (**(code **)(*in_ECX + 0x44))(unaff_retaddr,param_1,param_3,0);
  return 1;
}



// 009b9c70  FUN_009b9c70

/* AI guess (low): Call_WithFlagBit5C - Forwards call using flag bit from offset 0x5C */

void FUN_009b9c70(undefined4 param_1)

{
  int in_ECX;
  
  FX_BypassPrerendered(0,*(byte *)(in_ECX + 0x5c) >> 5 & 1,param_1,1);
  return;
}



// 009b9c90  FUN_009b9c90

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



// 009b9d00  FUN_009b9d00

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



// 009b9d90  FUN_009b9d90

/* AI guess (low): Stub_Noop_009b9d90 - Empty body, no callees */

void FUN_009b9d90(void)

{
  int *in_ECX;
  
                    /* WARNING: Could not recover jumptable at 0x009b9d92. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*in_ECX + 0x40))();
  return;
}



// 009b9da0  FUN_009b9da0

/* AI guess (low): Unk_SetWord - Stores word argument, no callees */

void FUN_009b9da0(undefined2 param_1)

{
  int in_ECX;
  
  *(undefined2 *)(in_ECX + 0x58) = param_1;
  return;
}



// 009b9db0  FUN_009b9db0

/* AI guess (low): Class_ToggleFlagBit1 - flips bit 1 of flags byte at +0x5c */

void FUN_009b9db0(char param_1)

{
  int in_ECX;
  
  *(byte *)(in_ECX + 0x5c) =
       *(byte *)(in_ECX + 0x5c) ^ (param_1 << 1 ^ *(byte *)(in_ECX + 0x5c)) & 2;
  return;
}



// 009b9dd0  FUN_009b9dd0

/* AI guess (low): Flag_SetBit0 - Sets or clears bit 0 of flag byte */

void FUN_009b9dd0(byte param_1)

{
  int in_ECX;
  
  *(byte *)(in_ECX + 0x5c) = *(byte *)(in_ECX + 0x5c) ^ (*(byte *)(in_ECX + 0x5c) ^ param_1) & 1;
  return;
}



// 009b9df0  Node_GetInheritedByteValue

/* AI name (med): Walks parent chain to read byte value */

uint Node_GetInheritedByteValue(char *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  
  iVar3 = *(int *)(in_ECX + 0x10);
  while ((iVar2 = iVar3, iVar2 != 0 && ((*(byte *)(in_ECX + 0x5c) & 8) == 0))) {
    iVar3 = *(int *)(iVar2 + 0x10);
    in_ECX = iVar2;
  }
  if ((*(byte *)(in_ECX + 0x5c) & 4) == 0) {
    *param_1 = '\0';
    return (uint)*(byte *)(in_ECX + 0x5a);
  }
  cVar1 = *(char *)(in_ECX + 0x5b);
  *param_1 = cVar1;
  return CONCAT31((int3)((uint)(int)cVar1 >> 8),*(undefined1 *)(in_ECX + 0x5a));
}



// 009b9f50  Param_ApplyTypedUpdate

/* AI name (med): Switch on parameter type, applies typed value update */

undefined4
Param_ApplyTypedUpdate
          (undefined4 param_1,int param_2,undefined4 param_3,float param_4,undefined4 param_5,
          undefined4 param_6)

{
  int iVar1;
  int iVar2;
  uint3 uVar3;
  int *in_ECX;
  float10 fVar4;
  
  switch(param_2) {
  case 0:
    fVar4 = (float10)FUN_009a4730(param_1,param_5,param_3);
    FUN_009aa660((float)((float10)param_4 - fVar4),param_5,param_6);
    return 1;
  case 1:
    fVar4 = (float10)FUN_009a4730(param_1,param_5,param_3);
    FUN_009aa6e0((float)((float10)param_4 - fVar4),param_5,param_6);
    return 1;
  case 2:
    FUN_009a4730(param_1,param_5,param_3);
    iVar1 = Math_RoundToInt64(param_5,param_6);
    iVar2 = Math_RoundToInt64();
    FUN_009aa620(iVar2 - iVar1,param_5,param_6);
    return 1;
  case 3:
    fVar4 = (float10)FUN_009a4730(param_1,param_5,param_3);
    FUN_009aa6a0((float)((float10)param_4 - fVar4),param_5,param_6);
    return 1;
  default:
    return 2;
  case 8:
    uVar3 = (uint3)(byte)(param_4 < 0.0 | (byte)((ushort)((ushort)NAN(param_4) << 10) >> 8) |
                         (byte)((ushort)((ushort)(param_4 == 0.0) << 0xe) >> 8));
    if (param_4 == 0.0) {
      iVar1 = (uint)uVar3 << 8;
    }
    else {
      iVar1 = CONCAT31(uVar3,1);
    }
    (**(code **)(*in_ECX + 0x44))(0,iVar1,param_5,param_6);
    return 1;
  case 10:
  case 0xe:
    if (param_2 == 0xe) {
      fVar4 = (float10)FUN_009b5fd0();
    }
    else {
      fVar4 = (float10)Obj_GetSubobjectFloat0x2c();
    }
    param_4 = (float)(fVar4 + (float10)param_4);
switchD_009b9f6e_caseD_b:
    (**(code **)(*in_ECX + 0x3c))(param_4,param_2,param_5,param_6);
    return 1;
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xf:
  case 0x14:
  case 0x15:
  case 0x16:
  case 0x17:
  case 0x20:
  case 0x21:
  case 0x22:
  case 0x23:
  case 0x24:
  case 0x25:
  case 0x26:
  case 0x27:
  case 0x28:
    goto switchD_009b9f6e_caseD_b;
  }
}



// 009ba130  Msg_RouteWhitelistedIds

/* AI name (med): Switch on message id, forwards via vtable */

undefined4
Msg_RouteWhitelistedIds(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *in_ECX;
  
  switch(param_1) {
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x14:
  case 0x15:
  case 0x16:
  case 0x17:
  case 0x20:
  case 0x21:
  case 0x22:
  case 0x23:
  case 0x24:
  case 0x25:
  case 0x26:
  case 0x27:
  case 0x28:
    (**(code **)(*in_ECX + 0x3c))(param_2,param_1,param_3,param_4);
    return 1;
  default:
    return 2;
  }
}



// 009ba1a0  Class_SetChannelFlag

/* AI name (med): sets bit, dispatches vtable */

void Class_SetChannelFlag
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined4 uVar1;
  int *in_ECX;
  
  if (param_1 != -1) {
    (**(code **)(*in_ECX + 0xfc))(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
    return;
  }
  in_ECX[0x18] = in_ECX[0x18] | 1 << ((byte)param_3 & 0x1f);
  if (DAT_0195ae4c != 0) {
    uVar1 = (**(code **)(*in_ECX + 0x120))();
    FUN_009a5a20(in_ECX,param_2,param_3,param_4,param_5,param_6,param_7,0,uVar1);
  }
  (**(code **)(*in_ECX + 0x108))();
  return;
}



// 009ba240  Class_ClearChannelFlag

/* AI name (med): clears bit, dispatches vtable */

undefined4 Class_ClearChannelFlag(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int *in_ECX;
  undefined4 uVar2;
  
  uVar1 = param_2;
  uVar2 = 1;
  if (param_1 != -1) {
    uVar1 = (**(code **)(*in_ECX + 0x100))(param_1,param_2,param_3);
    return uVar1;
  }
  param_1 = 0xffffff00;
  if (DAT_0195ae4c != 0) {
    uVar2 = Audio_RemoveMatchingEntry(in_ECX,param_2,param_3,&param_1);
    if ((char)param_1 != '\0') goto LAB_009ba294;
  }
  in_ECX[0x18] = in_ECX[0x18] & ~(1 << ((byte)uVar1 & 0x1f));
LAB_009ba294:
  (**(code **)(*in_ECX + 0x40))();
  (**(code **)(*in_ECX + 0x108))();
  return uVar2;
}



// 009ba2e0  FUN_009ba2e0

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



// 009ba470  Array_GrowRecords0x1C

/* AI name (med): grows 28-byte record array */

undefined4 Array_GrowRecords0x1C(int param_1)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  undefined4 *puVar4;
  int *in_ECX;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  
  iVar2 = *in_ECX + param_1;
  pvVar3 = AK::MemoryMgr::Malloc(DAT_01106dd8,iVar2 * 0x1c);
  if (pvVar3 == (void *)0x0) {
    return 0;
  }
  iVar1 = (in_ECX[2] - in_ECX[1]) / 0x1c;
  if (in_ECX[1] != 0) {
    if (iVar1 != 0) {
      puVar4 = (undefined4 *)((int)pvVar3 + 0x18);
      param_1 = iVar1;
      do {
        if (puVar4 != (undefined4 *)0x18) {
          puVar4[-2] = 0;
          puVar4[-1] = 0;
          *puVar4 = 0;
        }
        puVar6 = (undefined4 *)((int)puVar4 + in_ECX[1] + (-0x18 - (int)pvVar3));
        puVar7 = puVar4 + -6;
        for (iVar5 = 7; iVar5 != 0; iVar5 = iVar5 + -1) {
          *puVar7 = *puVar6;
          puVar6 = puVar6 + 1;
          puVar7 = puVar7 + 1;
        }
        puVar4 = puVar4 + 7;
        param_1 = param_1 + -1;
      } while (param_1 != 0);
    }
    AK::MemoryMgr::Free(DAT_01106dd8,(void *)in_ECX[1]);
  }
  in_ECX[2] = (int)(iVar1 * 0x1c + (int)pvVar3);
  in_ECX[1] = (int)pvVar3;
  *in_ECX = iVar2;
  return CONCAT31((int3)((uint)iVar2 >> 8),1);
}



// 009ba5a0  Ctor_InitVtableAndFields

/* AI name (med): sets vtable pointers and zeroes object fields */

void Ctor_InitVtableAndFields(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  Class_InitVtableAndFields(param_1);
  in_ECX[7] = &PTR_purecall_00f63090;
  in_ECX[8] = 0;
  *in_ECX = &PTR_FUN_00f64528;
  in_ECX[7] = &PTR_LAB_00f64524;
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0;
  in_ECX[0xd] = 0;
  in_ECX[0xe] = 0;
  in_ECX[0xf] = 0;
  in_ECX[0x10] = 0;
  in_ECX[0x11] = 0;
  in_ECX[0x13] = 0;
  in_ECX[0x12] = 0xffffffff;
  *(undefined2 *)(in_ECX + 0x14) = 0;
  *(undefined2 *)((int)in_ECX + 0x52) = 0;
  *(undefined2 *)(in_ECX + 0x15) = 0;
  *(undefined1 *)((int)in_ECX + 0x56) = 0;
  *(undefined2 *)(in_ECX + 0x16) = 0;
  *(undefined1 *)((int)in_ECX + 0x5b) = 0;
  *(undefined1 *)((int)in_ECX + 0x5a) = 0x32;
  *(byte *)(in_ECX + 0x17) = *(byte *)(in_ECX + 0x17) & 0x90 | 0x10;
  in_ECX[0x18] = 0;
  return;
}



// 009ba620  FUN_009ba620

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



// 009ba690  FUN_009ba690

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



// 009ba6f0  Float_SetIfChanged

/* AI name (med): stores float and returns changed flags */

ushort Float_SetIfChanged(float param_1)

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
  fVar1 = *(float *)(iVar2 + 4);
  bVar4 = fVar1 < param_1 | (byte)((ushort)((ushort)(NAN(fVar1) || NAN(param_1)) << 10) >> 8) |
          (byte)((ushort)((ushort)(fVar1 == param_1) << 0xe) >> 8);
  if (fVar1 == param_1) {
    *(float *)(iVar2 + 4) = param_1;
    return (ushort)bVar4 << 8;
  }
  *(float *)(iVar2 + 4) = param_1;
  return CONCAT11(bVar4,1);
}



// 009ba740  Dword_SetIfChanged

/* AI name (med): stores dword and returns changed flag */

uint Dword_SetIfChanged(int param_1)

{
  int iVar1;
  uint uVar2;
  int in_ECX;
  
  uVar2 = FUN_009ba2e0();
  if ((char)uVar2 == '\0') {
    return uVar2 & 0xffffff00;
  }
  iVar1 = *(int *)(*(int *)(in_ECX + 0x20) + 0xc);
  *(int *)(*(int *)(in_ECX + 0x20) + 0xc) = param_1;
  return CONCAT31((int3)((uint)iVar1 >> 8),iVar1 != param_1);
}



// 009ba770  FUN_009ba770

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



// 009ba7c0  FUN_009ba7c0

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



// 009ba810  Queue_DrainViaVirtual

/* AI name (med): repeatedly calls vtable 0xE8 until queue empty */

undefined4 Queue_DrainViaVirtual(void)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = in_ECX[0xe] - in_ECX[0xd];
  while (iVar1 >> 4 != 0) {
    (**(code **)(*in_ECX + 0xe8))(*(undefined4 *)in_ECX[0xd]);
    iVar1 = in_ECX[0xe] - in_ECX[0xd];
  }
  return 1;
}



// 009ba9a0  Stream_ReadCommandBlocks

/* AI name (med): Reads count then 6-dword command blocks from stream */

undefined4 Stream_ReadCommandBlocks(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int *piVar7;
  
  piVar7 = param_1;
  iVar1 = *(int *)*param_1;
  *param_1 = (int)((int *)*param_1 + 1);
  *param_2 = *param_2 + -4;
  if (iVar1 != 0) {
    param_1 = (int *)iVar1;
    do {
      uVar2 = *(undefined4 *)*piVar7;
      *piVar7 = (int)((undefined4 *)*piVar7 + 1);
      *param_2 = *param_2 + -4;
      uVar3 = *(undefined4 *)*piVar7;
      *piVar7 = (int)((undefined4 *)*piVar7 + 1);
      *param_2 = *param_2 + -4;
      uVar4 = *(undefined4 *)*piVar7;
      *piVar7 = (int)((undefined4 *)*piVar7 + 1);
      *param_2 = *param_2 + -4;
      uVar5 = *(undefined4 *)*piVar7;
      *piVar7 = (int)((undefined4 *)*piVar7 + 1);
      *param_2 = *param_2 + -4;
      uVar6 = *(undefined4 *)*piVar7;
      *piVar7 = (int)((undefined4 *)*piVar7 + 1);
      *param_2 = *param_2 + -4;
      iVar1 = *(int *)*piVar7;
      *piVar7 = (int)((int *)*piVar7 + 1);
      *param_2 = *param_2 + -4;
      Class_SetChannelFlag(uVar2,uVar3,uVar4,uVar5,uVar6,*piVar7,iVar1);
      *piVar7 = *piVar7 + iVar1 * 0xc;
      param_1 = (int *)((int)param_1 + -1);
      *param_2 = *param_2 + iVar1 * -0xc;
    } while (param_1 != (int *)0x0);
  }
  return 1;
}



// 009bab30  Class_FreeAkBuffer2

/* AI name (med): frees AK memory buffer and zeroes fields */

undefined4 Class_FreeAkBuffer2(void)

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



// 009bab70  Pool_Alloc28

/* AI name (med): pops a 0x1C-byte item from pool, zeroes fields */

uint Pool_Alloc28(void)

{
  uint uVar1;
  char cVar2;
  uint *in_ECX;
  
  uVar1 = (int)(in_ECX[2] - in_ECX[1]) / 0x1c;
  if (*in_ECX <= uVar1) {
    cVar2 = Array_GrowRecords0x1C(2);
    if ((cVar2 == '\0') || (*in_ECX <= uVar1)) {
      return 0;
    }
  }
  uVar1 = in_ECX[2];
  if (uVar1 != 0) {
    *(undefined4 *)(uVar1 + 0x10) = 0;
    *(undefined4 *)(uVar1 + 0x14) = 0;
    *(undefined4 *)(uVar1 + 0x18) = 0;
  }
  uVar1 = in_ECX[2];
  in_ECX[2] = uVar1 + 0x1c;
  return uVar1;
}



// 009bac70  Table_FindOrAppendEntry16

/* AI name (med): Finds or appends 16-byte table entry */

int * Table_FindOrAppendEntry16(int param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  char cVar4;
  int *piVar5;
  uint *in_ECX;
  uint uVar6;
  
  piVar2 = (int *)in_ECX[1];
  piVar3 = (int *)in_ECX[2];
  piVar5 = piVar2;
  if (piVar2 != piVar3) {
    do {
      if (*piVar5 == param_1) break;
      piVar5 = piVar5 + 4;
    } while (piVar5 != piVar3);
    if ((piVar5 != piVar3) && (piVar1 = piVar5 + 1, piVar1 != (int *)0x0)) {
      *piVar1 = param_2;
      piVar5[2] = param_3;
      piVar5[3] = param_4;
      return piVar1;
    }
  }
  uVar6 = (int)piVar3 - (int)piVar2 >> 4;
  if (*in_ECX <= uVar6) {
    cVar4 = Audio_GrowEntryArray16(4);
    if (cVar4 == '\0') {
      return (int *)0x0;
    }
    if (*in_ECX <= uVar6) {
      return (int *)0x0;
    }
  }
  piVar2 = (int *)in_ECX[2];
  in_ECX[2] = (uint)(piVar2 + 4);
  if (piVar2 == (int *)0x0) {
    return (int *)0x0;
  }
  *piVar2 = param_1;
  piVar2[1] = param_2;
  piVar2[2] = param_3;
  piVar2[3] = param_4;
  return piVar2 + 1;
}



// 009bad10  FUN_009bad10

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



// 009baf10  FUN_009baf10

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



// 009baf70  FUN_009baf70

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



// 009bb000  FUN_009bb000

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



// 009bb0e0  FUN_009bb0e0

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



// 009bb160  Net_DeserializeMessageHeader

/* AI name (med): reads header bytes and flags from stream */

void Net_DeserializeMessageHeader(int *param_1,int *param_2,undefined4 param_3)

{
  undefined1 uVar1;
  char cVar2;
  char cVar3;
  undefined1 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  int *piVar10;
  int *in_ECX;
  uint uVar11;
  
  iVar9 = (**(code **)(*in_ECX + 0x110))(param_1,param_2,param_3);
  if ((iVar9 == 1) && ((char)param_3 == '\0')) {
    iVar9 = *(int *)*param_1;
    *param_1 = (int)((int *)*param_1 + 1);
    *param_2 = *param_2 + -4;
    if ((iVar9 != 0) && (piVar10 = (int *)HashTable_FindAndRef(iVar9), piVar10 != (int *)0x0)) {
      iVar9 = (**(code **)(*piVar10 + 0x58))(in_ECX[3]);
      if (iVar9 != 1) {
        return;
      }
      (**(code **)(*piVar10 + 8))();
    }
    iVar9 = *(int *)*param_1;
    *param_1 = (int)((int *)*param_1 + 1);
    *param_2 = *param_2 + -4;
    if ((iVar9 != -1) && (piVar10 = (int *)HashTable_FindAndRef(iVar9), piVar10 != (int *)0x0)) {
      iVar9 = (**(code **)(*piVar10 + 0x58))(in_ECX[3]);
      if (iVar9 != 1) {
        return;
      }
      (**(code **)(*piVar10 + 8))();
    }
    uVar1 = *(undefined1 *)*param_1;
    *param_1 = (int)((undefined1 *)*param_1 + 1);
    *param_2 = *param_2 + -1;
    cVar2 = *(char *)*param_1;
    *param_1 = (int)((char *)*param_1 + 1);
    *param_2 = *param_2 + -1;
    cVar3 = *(char *)*param_1;
    *param_1 = (int)((char *)*param_1 + 1);
    *param_2 = *param_2 + -1;
    uVar4 = *(undefined1 *)*param_1;
    *param_1 = (int)((undefined1 *)*param_1 + 1);
    *param_2 = *param_2 + -1;
    *(undefined1 *)((int)in_ECX + 0x5a) = uVar1;
    *(byte *)(in_ECX + 0x17) =
         ((cVar2 != '\0') << 1 | cVar3 != '\0') << 2 | *(byte *)(in_ECX + 0x17) & 0xf3;
    *(undefined1 *)((int)in_ECX + 0x5b) = uVar4;
    iVar9 = (**(code **)(*in_ECX + 0x10c))(param_1,param_2);
    if (((iVar9 == 1) && (iVar9 = (**(code **)(*in_ECX + 0x114))(param_1,param_2), iVar9 == 1)) &&
       (iVar9 = (**(code **)(*in_ECX + 0x118))(param_1,param_2), iVar9 == 1)) {
      uVar5 = *(uint *)*param_1;
      *param_1 = (int)((uint *)*param_1 + 1);
      *param_2 = *param_2 + -4;
      uVar11 = 0;
      if (uVar5 != 0) {
        do {
          puVar6 = (undefined4 *)*param_1;
          uVar7 = *puVar6;
          uVar8 = puVar6[1];
          uVar1 = *(undefined1 *)(puVar6 + 2);
          *param_1 = (int)puVar6 + 9;
          *param_2 = *param_2 + -9;
          if ((char)uVar8 == '\0') {
            iVar9 = (**(code **)(*in_ECX + 0xd4))(uVar7);
          }
          else {
            iVar9 = (**(code **)(*in_ECX + 0xd8))(CONCAT13(uVar1,(int3)((uint)uVar8 >> 8)));
          }
          if (iVar9 != 1) {
            return;
          }
          uVar11 = uVar11 + 1;
        } while (uVar11 < uVar5);
      }
      Stream_ReadCommandBlocks(param_1,param_2);
    }
  }
  return;
}



// 009bb340  FUN_009bb340

/* AI guess (low): Class_ShutdownAndMaybeFree - Calls shutdown helper then optional free by flag */

void FUN_009bb340(byte param_1)

{
  FUN_009bad10();
  if ((param_1 & 1) != 0) {
    Stub_NoOp();
  }
  return;
}



// 009bb360  SetNineDwordsAndField48

/* AI name (med): Copies nine dwords, sets field at +0x48 */

void SetNineDwordsAndField48(undefined4 *param_1,undefined4 param_2)

{
  int in_ECX;
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)(in_ECX + 0x24);
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_1;
    param_1 = param_1 + 1;
    puVar2 = puVar2 + 1;
  }
  *(undefined4 *)(in_ECX + 0x48) = param_2;
  return;
}



// 009bb380  FUN_009bb380

/* AI guess (low): Obj_SetField4c - stores parameter into field at 0x4c */

void FUN_009bb380(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x4c) = param_1;
  return;
}



// 009bb390  Obj_CopyUpTo4Records

/* AI name (med): Copies up to four twelve-byte records, clears rest */

undefined4 Obj_CopyUpTo4Records(undefined4 *param_1,uint param_2)

{
  undefined4 *puVar1;
  int in_ECX;
  uint uVar2;
  int iVar3;
  
  if (4 < param_2) {
    return 2;
  }
  if ((param_1 != (undefined4 *)0x0) && (param_2 != 0)) {
    puVar1 = (undefined4 *)(in_ECX + 0x50);
    for (uVar2 = param_2 * 0xc >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar1 = *param_1;
      param_1 = param_1 + 1;
      puVar1 = puVar1 + 1;
    }
    for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
      *(undefined1 *)puVar1 = *(undefined1 *)param_1;
      param_1 = (undefined4 *)((int)param_1 + 1);
      puVar1 = (undefined4 *)((int)puVar1 + 1);
    }
  }
  if ((int)param_2 < 4) {
    puVar1 = (undefined4 *)(in_ECX + (param_2 * 3 + 0x15) * 4);
    iVar3 = 4 - param_2;
    do {
      puVar1[-1] = 0xffffffff;
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1 = puVar1 + 3;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return 1;
}



// 009bb410  FUN_009bb410

/* AI guess (low): Unk_SetField0x8C - stores argument at offset 0x8C, returns 1 */

undefined4 FUN_009bb410(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x8c) = param_1;
  return 1;
}



// 009bb430  Obj_SetSlotPair8

/* AI name (med): stores value pair into eight-slot arrays */

undefined4 Obj_SetSlotPair8(uint param_1,undefined4 param_2,undefined4 param_3)

{
  int in_ECX;
  
  if (param_1 < 8) {
    *(undefined4 *)(in_ECX + 0x90 + param_1 * 4) = param_2;
    *(undefined4 *)(in_ECX + 0xb0 + param_1 * 4) = param_3;
    return 1;
  }
  return 2;
}



// 009bb4a0  FUN_009bb4a0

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



// 009bb570  Class_CtorWithId

/* AI name (med): sets vtable, zeroes fields, stores id param */

void Class_CtorWithId(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f6464c;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[8] = 0xffffffff;
  in_ECX[0x20] = 0;
  in_ECX[0x21] = 0;
  in_ECX[0x22] = 0;
  in_ECX[0x34] = param_1;
  in_ECX[0x35] = 1;
  return;
}



// 009bb5c0  Buffer_Reset

/* AI name (med): frees buffer and zeroes fields */

undefined4 Buffer_Reset(void)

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



// 009bb600  FUN_009bb600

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



// 009bb640  FUN_009bb640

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



// 009bb670  Registry_DispatchToListeners

/* AI name (med): iterates listeners, dispatches virtual */

void Registry_DispatchToListeners(void)

{
  undefined4 *puVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int in_ECX;
  LPCRITICAL_SECTION lpCriticalSection;
  
  puVar1 = *(undefined4 **)(in_ECX + 4);
  iVar4 = DAT_0195ae2c;
  do {
    DAT_0195ae2c = iVar4;
    if (puVar1 == (undefined4 *)0x0) {
      Sound_RemoveEntriesByGameObject(in_ECX);
      return;
    }
    uVar2 = puVar1[1];
    lpCriticalSection = (LPCRITICAL_SECTION)(iVar4 + 4);
    EnterCriticalSection(lpCriticalSection);
    for (piVar3 = *(int **)(iVar4 + 0x1c + (uVar2 % 0x1f) * 4); piVar3 != (int *)0x0;
        piVar3 = (int *)piVar3[2]) {
      if (piVar3[3] == uVar2) {
        if (piVar3 != (int *)0x0) {
          piVar3[1] = piVar3[1] + 1;
          LeaveCriticalSection(lpCriticalSection);
          (**(code **)(*piVar3 + 0x54))(in_ECX);
          (**(code **)(*piVar3 + 8))();
          goto LAB_009bb6e0;
        }
        break;
      }
    }
    LeaveCriticalSection(lpCriticalSection);
LAB_009bb6e0:
    puVar1 = (undefined4 *)*puVar1;
    iVar4 = DAT_0195ae2c;
  } while( true );
}



// 009bb700  FUN_009bb700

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



// 009bb760  FUN_009bb760

/* AI guess (low): Class_DeletingDtorI - base cleanup helper then conditional free */

void FUN_009bb760(byte param_1)

{
  FUN_009bb700();
  if ((param_1 & 1) != 0) {
    Stub_NoOp();
  }
  return;
}



// 009bb7e0  FUN_009bb7e0

/* AI guess (low): Wrap_Unk_0099bd40 - Forwards constant 2 to helper, returns one */

undefined4 FUN_009bb7e0(void)

{
  Pool_AllocAndStorePair(2);
  return 1;
}



// 009bb800  Obj_SetFlagC0

/* AI name (med): stores byte at offset 0xC0 */

void Obj_SetFlagC0(undefined4 param_1,undefined1 param_2)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0xc0) = param_2;
  return;
}



// 009bb810  Obj_SetFlag10AndNotify

/* AI name (med): sets flag bit 0x10 once and calls vtable notify */

void Obj_SetFlag10AndNotify(void)

{
  int in_ECX;
  
  if ((*(byte *)(in_ECX + 0xad) & 0x10) == 0) {
    *(byte *)(in_ECX + 0xad) = *(byte *)(in_ECX + 0xad) | 0x10;
    (**(code **)(**(int **)(in_ECX + 0x60) + 0x68))(*(undefined4 *)(in_ECX + 0x80),1,0);
  }
  return;
}



// 009bb840  FUN_009bb840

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



// 009bb860  FUN_009bb860

/* AI guess (low): Wrap_Call6B80 - thin wrapper forwarding to FUN_009b6b80 */

void FUN_009bb860(void)

{
  FUN_009b6b80();
  return;
}



// 009bb8e0  Sound_SendEventParams

/* AI name (med): Builds parameter block and posts sound event */

void Sound_SendEventParams(int param_1)

{
  int in_ECX;
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 auStack_34 [9];
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  uStack_10 = 0;
  if (*(int *)(in_ECX + 0x60) != 0) {
    uStack_10 = *(undefined4 *)(*(int *)(in_ECX + 0x60) + 0xc);
  }
  if ((*(byte *)(in_ECX + 0xad) & 4) == 0) {
    if ((param_1 == 1) || (param_1 == 6)) {
      param_1 = 8;
    }
    else {
      if (param_1 == 2) {
        return;
      }
      if (param_1 == 7) {
        return;
      }
    }
  }
  uStack_c = 0;
  puVar2 = (undefined4 *)(in_ECX + 0x84);
  puVar3 = auStack_34;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  Event_AllocQueueAndSignal
            (*(undefined4 *)(in_ECX + 0x48),*(undefined4 *)(*(int *)(in_ECX + 0x80) + 0xd0),
             *(undefined4 *)(in_ECX + 0x38),*(undefined4 *)(in_ECX + 0x3c),
             *(undefined4 *)(in_ECX + 0x40),*(undefined4 *)(in_ECX + 0x44),param_1);
  return;
}



// 009bb9c0  Thunk_Forward0099bd70

/* AI name (high): forwards to helper then returns one */

undefined4 Thunk_Forward0099bd70(void)

{
  FUN_0099bd70();
  return 1;
}



// 009bb9e0  FUN_009bb9e0

/* AI guess (low): SetStateThreeAndNotify - Sets state to three then invokes helper */

void FUN_009bb9e0(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0xa8) = 3;
  FUN_0099bd70();
  return;
}



// 009bba00  FUN_009bba00

/* AI guess (low): Obj_ClearField0xA8 - Clears field at +0xA8 */

undefined4 FUN_009bba00(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0xa8) = 0;
  return 1;
}



// 009bba10  FUN_009bba10

/* AI guess (low): Obj_EnableAndInit - sets flag at +0xA8 and calls init helper */

void FUN_009bba10(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0xa8) = 1;
  FUN_0099bd70();
  return;
}



// 009bba30  FUN_009bba30

/* AI guess (low): Class_SetState3 - Sets state field to 3 */

void FUN_009bba30(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0xa8) = 3;
  FUN_0099bd70();
  return;
}



// 009bba50  Obj_SetStateThree

/* AI name (med): stores state value 3 */

void Obj_SetStateThree(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0xa8) = 3;
  return;
}



// 009bba60  State_HandleCommand

/* AI name (med): switch on command, calls vtable methods */

void State_HandleCommand(undefined4 param_1,int param_2,undefined4 param_3)

{
  int *in_ECX;
  
  switch(param_1) {
  case 1:
    (**(code **)(*in_ECX + 0x24))(3);
    return;
  case 2:
    (**(code **)(*in_ECX + 0x24))(4);
    return;
  case 3:
    (**(code **)(*in_ECX + 0x24))(9);
    *(byte *)(in_ECX + 0x2b) = *(byte *)(in_ECX + 0x2b) | 8;
    (**(code **)(*in_ECX + 0x18))();
    return;
  case 4:
    if (param_2 == 1) {
      *(byte *)(in_ECX + 0x2b) = *(byte *)(in_ECX + 0x2b) & 0xf7 | 0x40;
      (**(code **)(*in_ECX + 0x24))(0x13);
      return;
    }
    break;
  case 5:
    (**(code **)(*in_ECX + 4))(param_3);
  }
  return;
}



// 009bbb00  FUN_009bbb00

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



// 009bbb80  FUN_009bbb80

/* AI guess (low): Accessor_GetNestedField_009bbb80 - returns field from nested object at 0x0C */

undefined4 FUN_009bbb80(void)

{
  int in_ECX;
  
  return *(undefined4 *)(*(int *)(in_ECX + 0x60) + 0xc);
}



// 009bbb90  FUN_009bbb90

/* AI guess (low): Obj_QueryProperty - calls vfunc 0x6c, stores result */

undefined4 * FUN_009bbb90(undefined4 *param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = (**(code **)(**(int **)(in_ECX + 0x60) + 0x6c))();
  *param_1 = uVar1;
  return param_1;
}



// 009bbbb0  FUN_009bbbb0

/* AI guess (low): Wrap_Unk_0099bd70 - Forwards to helper, returns one */

undefined4 FUN_009bbbb0(void)

{
  FUN_0099bd70();
  return 1;
}



// 009bbbe0  FUN_009bbbe0

/* AI guess (low): Wrap_CallUnk9a9cf0 - forwards call to one helper */

void FUN_009bbbe0(void)

{
  Obj_SetPair20();
  return;
}



// 009bbc10  FUN_009bbc10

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



// 009bbc20  FUN_009bbc20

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



// 009bbc70  FUN_009bbc70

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



// 009bbd50  Class_ReleaseChildren

/* AI name (med): releases two child objects and clears slots */

undefined4 Class_ReleaseChildren(void)

{
  int *piVar1;
  undefined4 uVar2;
  int in_ECX;
  
  piVar1 = *(int **)(in_ECX + 0xb8);
  uVar2 = 1;
  if (piVar1 != (int *)0x0) {
    Audio_RemoveEntryByKey(piVar1);
    uVar2 = (**(code **)(*piVar1 + 0xc))(&PTR_PTR_0110c808);
    *(undefined4 *)(in_ECX + 0xb4) = 0xffffffff;
    *(undefined4 *)(in_ECX + 0xb8) = 0;
  }
  piVar1 = *(int **)(in_ECX + 200);
  if (piVar1 != (int *)0x0) {
    Audio_RemoveEntryByKey(piVar1);
    uVar2 = (**(code **)(*piVar1 + 0xc))(&PTR_PTR_0110c808);
    *(undefined4 *)(in_ECX + 0xc4) = 0xffffffff;
    *(undefined4 *)(in_ECX + 200) = 0;
  }
  return uVar2;
}



// 009bbdd0  Dtor_ReleaseTwoRefs

/* AI name (med): releases two referenced objects if set */

void Dtor_ReleaseTwoRefs(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xb8) != 0) {
    List_RemoveByIdLocked(*(int *)(in_ECX + 0xb8));
  }
  if (*(int *)(in_ECX + 200) != 0) {
    List_RemoveByIdLocked(*(int *)(in_ECX + 200));
  }
  return;
}



// 009bbe10  FUN_009bbe10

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



// 009bbe70  FUN_009bbe70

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



// 009bbed0  w_EnterCriticalSection

undefined4 w_EnterCriticalSection(void)

{
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x118));
  return 1;
}



// 009bbef0  w_LeaveCriticalSection

undefined4 w_LeaveCriticalSection(void)

{
  int in_ECX;
  
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x118));
  return 1;
}



// 009bbf80  FUN_009bbf80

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



// 009bbfd0  FUN_009bbfd0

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



// 009bc050  Vec_RemoveRecordAt

/* AI name (med): Removes 12-byte record by shifting tail down */

void Vec_RemoveRecordAt(undefined4 *param_1,undefined4 *param_2)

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



// 009bc180  FUN_009bc180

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



// 009bc1f0  Class_ReleaseResources

/* AI name (med): locks, releases handles and sets state flags */

undefined4 Class_ReleaseResources(int param_1,char param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x110));
  if (-1 < (char)*(byte *)(in_ECX + 0xa4)) {
    *(byte *)(in_ECX + 0xa4) = *(byte *)(in_ECX + 0xa4) | 0x80;
    if (param_2 == '\0') {
      Audio_FindOrCreateEntry(in_ECX + -8);
    }
    if ((param_1 == 0) || (param_1 == 2)) {
      if (*(int *)(in_ECX + 0x48) != 0) {
        (**(code **)(*(int *)(in_ECX + -8) + 0x24))(0x10);
        if (in_ECX == 8) {
          iVar1 = 0;
        }
        else {
          iVar1 = in_ECX + -4;
        }
        List_RemoveValueAndUpdate(*(undefined4 *)(in_ECX + 0x48),iVar1);
        *(undefined4 *)(in_ECX + 0x48) = 0;
      }
      if (*(int *)(in_ECX + 0x4c) != 0) {
        (**(code **)(*(int *)(in_ECX + -8) + 0x24))(0x10);
        if (in_ECX == 8) {
          iVar1 = 0;
        }
        else {
          iVar1 = in_ECX + -4;
        }
        List_RemoveValueAndUpdate(*(undefined4 *)(in_ECX + 0x4c),iVar1);
        *(undefined4 *)(in_ECX + 0x4c) = 0;
      }
      if (*(int *)(in_ECX + 0x108) != 0) {
        if ((*(uint *)(*(int *)(in_ECX + 0x108) + 0x1c) >> 1 & 1) != 0) {
          puVar2 = (undefined4 *)FUN_009b6e30();
          puVar2[1] = 0;
          *puVar2 = 0;
        }
        Obj_DecrementRefOrError(*(undefined4 *)(in_ECX + 0x108),in_ECX + -8);
        *(undefined4 *)(in_ECX + 0x108) = 0;
        *(undefined4 *)(in_ECX + 0x10c) = 0xffffffff;
      }
      if ((*(byte *)(in_ECX + 0xa5) & 2) != 0) {
        (**(code **)(*(int *)(in_ECX + -8) + 0x24))(5);
      }
      if ((*(byte *)(in_ECX + 0xa4) & 8) != 0) {
        if (((*(byte *)(in_ECX + 0xa4) & 0x10) == 0) && (param_1 != 2)) {
          (**(code **)(*(int *)(in_ECX + -8) + 0x24))(1);
        }
        else {
          (**(code **)(*(int *)(in_ECX + -8) + 0x24))(2);
        }
      }
      *(byte *)(in_ECX + 0xa4) = *(byte *)(in_ECX + 0xa4) & 0xf7 | 0x20;
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x110));
  return 1;
}



// 009bc350  FUN_009bc350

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



// 009bc3e0  Obj_ClearPendingFlag

/* AI name (med): under lock, clears pending flag and releases handles */

undefined4 Obj_ClearPendingFlag(void)

{
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x118));
  if ((-1 < *(char *)(in_ECX + 0xac)) && ((*(byte *)(in_ECX + 0xad) & 2) != 0)) {
    if (*(int *)(in_ECX + 0x110) != 0) {
      FUN_0099eaa0(*(int *)(in_ECX + 0x110));
    }
    *(byte *)(in_ECX + 0xad) = *(byte *)(in_ECX + 0xad) & 0xfd;
    Pool_AllocAndStorePair(5);
    if (*(int *)(in_ECX + 0x50) != 0) {
      FUN_0099f410(*(int *)(in_ECX + 0x50));
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x118));
  return 1;
}



// 009bc460  Audio_SetParamById

/* AI name (med): switch on parameter id, forwards value to setter */

void Audio_SetParamById(float param_1,undefined4 param_2)

{
  uint3 uVar3;
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x34) != 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
    switch(param_2) {
    case 10:
      Setter_LockedSetField0x2c(param_1);
      FUN_009bbfd0();
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
      return;
    case 0xb:
      uVar1 = Math_RoundToInt64();
      Obj_SetFieldLocked(uVar1);
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
      return;
    case 0xc:
      uVar3 = (uint3)(byte)(param_1 < 0.0 | (byte)((ushort)((ushort)NAN(param_1) << 10) >> 8) |
                           (byte)((ushort)((ushort)(param_1 == 0.0) << 0xe) >> 8));
      if (param_1 == 0.0) {
        Locked_SetByteField((uint)uVar3 << 8);
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
        return;
      }
      Locked_SetByteField(CONCAT31(uVar3,1));
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
      return;
    case 0xd:
      Obj_SetFieldUnderLock(param_1);
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
      return;
    case 0xe:
      Setter_LockedSetField0x1c(param_1);
      FUN_009bbfd0();
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
      return;
    case 0xf:
      uVar3 = (uint3)(byte)(param_1 < 0.0 | (byte)((ushort)((ushort)NAN(param_1) << 10) >> 8) |
                           (byte)((ushort)((ushort)(param_1 == 0.0) << 0xe) >> 8));
      if (param_1 == 0.0) {
        FUN_009c6720((uint)uVar3 << 8);
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
        return;
      }
      FUN_009c6720(CONCAT31(uVar3,1));
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
      return;
    case 0x14:
      Setter_LockedField0x58(param_1);
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
      return;
    case 0x15:
      Class_SetFieldLocked(param_1);
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
      return;
    case 0x16:
      uVar3 = (uint3)(byte)(param_1 < 0.0 | (byte)((ushort)((ushort)NAN(param_1) << 10) >> 8) |
                           (byte)((ushort)((ushort)(param_1 == 0.0) << 0xe) >> 8));
      if (param_1 == 0.0) {
        Set_FlagByteLocked((uint)uVar3 << 8);
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
        return;
      }
      Set_FlagByteLocked(CONCAT31(uVar3,1));
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
      return;
    case 0x17:
      FUN_009c6890(param_1);
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
      return;
    case 0x20:
      uVar1 = Math_RoundToInt64();
      FUN_009c6610(uVar1);
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
      return;
    case 0x21:
      FUN_009c6750(param_1);
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
      return;
    case 0x22:
      FUN_009c6790(param_1);
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
      return;
    case 0x23:
      SetField20_Locked(param_1);
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
      return;
    case 0x24:
      Locked_SetDwordField24(param_1);
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
      return;
    case 0x25:
      uVar3 = (uint3)(byte)(param_1 < 0.0 | (byte)((ushort)((ushort)NAN(param_1) << 10) >> 8) |
                           (byte)((ushort)((ushort)(param_1 == 0.0) << 0xe) >> 8));
      if (param_1 == 0.0) {
        Setter_ByteUnderLock((uint)uVar3 << 8);
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
        return;
      }
      Setter_ByteUnderLock(CONCAT31(uVar3,1));
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
      return;
    case 0x26:
      uVar3 = (uint3)(byte)(param_1 < 0.0 | (byte)((ushort)((ushort)NAN(param_1) << 10) >> 8) |
                           (byte)((ushort)((ushort)(param_1 == 0.0) << 0xe) >> 8));
      if (param_1 == 0.0) {
        CriticalLock_SetFlag((uint)uVar3 << 8);
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
        return;
      }
      CriticalLock_SetFlag(CONCAT31(uVar3,1));
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
      return;
    case 0x27:
      uVar1 = Math_RoundToInt64();
      Audio_SetValueLocked(uVar1);
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
      return;
    case 0x28:
      uVar1 = Math_RoundToInt64();
      Lock_SetGlobalField(uVar1);
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
      return;
    case 0x29:
      uVar3 = (uint3)(byte)(param_1 < 0.0 | (byte)((ushort)((ushort)NAN(param_1) << 10) >> 8) |
                           (byte)((ushort)((ushort)(param_1 == 0.0) << 0xe) >> 8));
      if (param_1 == 0.0) {
        iVar2 = (uint)uVar3 << 8;
      }
      else {
        iVar2 = CONCAT31(uVar3,1);
      }
      FUN_009c6980(iVar2);
    default:
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
    }
  }
  return;
}



// 009bc850  FUN_009bc850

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



// 009bc920  FUN_009bc920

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



// 009bc970  Obj_LockedResetCurrentEntry

/* AI name (med): locks, releases current entry and resets slot */

void Obj_LockedResetCurrentEntry(undefined4 param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x118));
  if (*(int *)(in_ECX + 0x110) != 0) {
    if ((*(uint *)(*(int *)(in_ECX + 0x110) + 0x1c) >> 1 & 1) != 0) {
      puVar1 = (undefined4 *)FUN_009b6e30();
      puVar1[1] = 0;
      *puVar1 = 0;
    }
    Obj_DecrementRefOrError(*(undefined4 *)(in_ECX + 0x110),in_ECX);
    Array_RemoveValueAndFree(*(undefined4 *)(in_ECX + 0x110));
    *(undefined4 *)(in_ECX + 0x110) = 0;
    *(undefined4 *)(in_ECX + 0x114) = 0xffffffff;
  }
  if (*(int *)(in_ECX + 0x34) != 0) {
    w_EnterCriticalSection(param_1);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x118));
  return;
}



// 009bcb00  Audio_StartVoice

/* AI name (med): starts voice with volume derived from byte */

void Audio_StartVoice(char param_1,uint param_2,undefined4 param_3,undefined4 param_4,byte param_5)

{
  byte bVar1;
  int iVar2;
  int *in_ECX;
  LPCRITICAL_SECTION lpCriticalSection;
  int *local_1c;
  uint local_18;
  float local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined1 local_4;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x46));
  if (param_1 == '\0') {
    iVar2 = in_ECX[0x15];
  }
  else {
    iVar2 = in_ECX[0x14];
  }
  if (iVar2 == 0) {
    if (param_1 == '\0') {
      bVar1 = *(byte *)((int)in_ECX + 0xaf);
    }
    else {
      bVar1 = *(byte *)((int)in_ECX + 0xae);
    }
    local_18 = param_2 | 1;
    local_10 = 0xc2c0999a;
    local_14 = (float)bVar1 * 96.3 * 0.003921569 - 96.3;
    if (param_5 == 0) {
      local_10 = 0;
    }
    local_8 = param_4;
    local_c = param_3;
    local_4 = 1;
    local_1c = in_ECX + 1;
    iVar2 = FUN_009a01f0(&local_1c,1,0);
    if (param_1 == '\0') {
      in_ECX[0x15] = iVar2;
      *(byte *)(in_ECX + 0x16) =
           *(byte *)(in_ECX + 0x16) ^ (param_5 << 1 ^ *(byte *)(in_ECX + 0x16)) & 2;
    }
    else {
      in_ECX[0x14] = iVar2;
      *(byte *)(in_ECX + 0x16) = *(byte *)(in_ECX + 0x16) ^ (*(byte *)(in_ECX + 0x16) ^ param_5) & 1
      ;
    }
    (**(code **)(*in_ECX + 0x28))(0xe,param_3);
    if (iVar2 == 0) {
      lpCriticalSection = (LPCRITICAL_SECTION)0x1;
      (**(code **)in_ECX[1])(local_18,local_10);
      LeaveCriticalSection(lpCriticalSection);
      return;
    }
  }
  else {
    _param_1 = 0xc2c0999a;
    if (param_5 == 0) {
      _param_1 = 0;
    }
    FUN_0099fa00(iVar2,param_2,_param_1,param_3,0);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x46));
  return;
}



// 009bcc70  Obj_GetSumUnderLock

/* AI name (med): sums two fields while holding critical section */

int Obj_GetSumUnderLock(void)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x130));
  iVar1 = *(int *)(in_ECX + 0x78);
  iVar2 = *(int *)(in_ECX + 0x2c);
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x130));
  return iVar1 + iVar2;
}



// 009bcca0  FUN_009bcca0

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
      *puVar12 = *puVar11;
      puVar11 = puVar11 + 1;
      puVar12 = puVar12 + 1;
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
    pfVar1 = (float *)(uVar3 + 0x28);
    *pfVar1 = DAT_0195b048;
    *(undefined4 *)(uVar3 + 0x2c) = DAT_0195b04c;
    *(undefined4 *)(uVar3 + 0x30) = DAT_0195b050;
    *pfVar1 = *pfVar1 * -1.0;
    *(float *)(uVar3 + 0x2c) = *(float *)(uVar3 + 0x2c) * -1.0;
    *(float *)(uVar3 + 0x30) = *(float *)(uVar3 + 0x30) * -1.0;
    return 1;
  }
  if (*(int *)(iVar8 + 8) == 3) {
    if (*(char *)(param_1 + 100) == '\0') {
      *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(in_ECX + 0x10c);
      puVar11 = (undefined4 *)(in_ECX + 0xe4);
      puVar12 = (undefined4 *)(param_1 + 0x10);
      for (iVar8 = 9; iVar8 != 0; iVar8 = iVar8 + -1) {
        *puVar12 = *puVar11;
        puVar11 = puVar11 + 1;
        puVar12 = puVar12 + 1;
      }
    }
    else {
      iVar10 = *(int *)(in_ECX + 0x80);
      if (iVar10 == 0) {
        *(undefined4 *)(param_1 + 0x60) = 1;
        puVar11 = &DAT_01106ef8;
        puVar12 = (undefined4 *)(param_1 + 0x10);
        for (iVar8 = 9; iVar8 != 0; iVar8 = iVar8 + -1) {
          *puVar12 = *puVar11;
          puVar11 = puVar11 + 1;
          puVar12 = puVar12 + 1;
        }
        return 1;
      }
      *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(iVar10 + 0x4c);
      iVar9 = *(int *)(iVar10 + 0x48);
      if (iVar9 == -1) {
        puVar11 = (undefined4 *)(iVar10 + 0x24);
        puVar12 = (undefined4 *)(param_1 + 0x10);
        for (iVar9 = 9; iVar9 != 0; iVar9 = iVar9 + -1) {
          *puVar12 = *puVar11;
          puVar11 = puVar11 + 1;
          puVar12 = puVar12 + 1;
        }
        param_1 = param_1 & 0xffffff00;
        bVar4 = Node_GetInheritedByteValue(&param_1);
        if ((char)param_1 != '\0') {
          local_10 = *(uint *)(iVar10 + 0x4c);
          iVar9 = 0;
          local_14 = 1e+10;
          if (local_10 != 0) {
            puVar11 = &DAT_0195b060;
            do {
              if ((local_10 & 1) != 0) {
                if (*(int *)(iVar10 + 0x48) == iVar9) {
                  param_1._0_1_ = '\0';
                  goto LAB_009bce62;
                }
                fVar13 = (float10)Vec3_Distance(puVar11,(undefined4 *)(iVar10 + 0x24));
                if (fVar13 <= (float10)local_14) {
                  local_14 = (float)fVar13;
                }
              }
              local_10 = local_10 >> 1;
              iVar9 = iVar9 + 1;
              puVar11 = puVar11 + 0x1e;
            } while (local_10 != 0);
          }
LAB_009bce62:
          if (*(float *)(uVar3 + 0x34) < local_14) {
            if (*(float *)(uVar3 + 0x38) <= local_14) {
              bVar4 = bVar4 + (char)param_1;
            }
            else {
              param_1 = (uint)(char)param_1;
              cVar5 = Math_RoundToInt64();
              bVar4 = bVar4 + cVar5;
            }
          }
          bVar6 = ((char)bVar4 < '\0') - 1U & bVar4;
          bVar4 = 100;
          if ((char)bVar6 < 'e') {
            bVar4 = bVar6;
          }
        }
        *(byte *)(in_ECX + 0xb0) = bVar4;
      }
      else {
        iVar10 = iVar9 * 0x78;
        pfVar1 = (float *)(param_1 + 0x28);
        *pfVar1 = (&DAT_0195b048)[iVar9 * 0x1e];
        *(undefined4 *)(param_1 + 0x2c) = (&DAT_0195b04c)[iVar9 * 0x1e];
        *(undefined4 *)(param_1 + 0x30) = (&DAT_0195b050)[iVar9 * 0x1e];
        Vec3_Normalize(pfVar1);
        fVar2 = *pfVar1;
        *(undefined4 *)(uVar3 + 0x1c) = *(undefined4 *)(&DAT_0195b06c + iVar10);
        *(undefined4 *)(uVar3 + 0x20) = *(undefined4 *)(&DAT_0195b070 + iVar10);
        *(undefined4 *)(uVar3 + 0x24) = *(undefined4 *)(&DAT_0195b074 + iVar10);
        *(float *)(uVar3 + 0x10) = fVar2 * 0.001 + (float)(&DAT_0195b060)[iVar9 * 0x1e];
        *(float *)(uVar3 + 0x14) =
             *(float *)(uVar3 + 0x2c) * 0.001 + (float)(&DAT_0195b064)[iVar9 * 0x1e];
        *(float *)(uVar3 + 0x18) =
             *(float *)(uVar3 + 0x30) * 0.001 + (float)(&DAT_0195b068)[iVar9 * 0x1e];
        *pfVar1 = -*pfVar1;
        *(float *)(uVar3 + 0x2c) = -*(float *)(uVar3 + 0x2c);
        *(float *)(uVar3 + 0x30) = -*(float *)(uVar3 + 0x30);
      }
      if (*(char *)(iVar8 + 0x61) == '\0') {
        *(undefined4 *)(in_ECX + 0x10c) = *(undefined4 *)(uVar3 + 0x60);
        puVar11 = (undefined4 *)(uVar3 + 0x10);
        puVar12 = (undefined4 *)(in_ECX + 0xe4);
        for (iVar8 = 9; iVar8 != 0; iVar8 = iVar8 + -1) {
          *puVar12 = *puVar11;
          puVar11 = puVar11 + 1;
          puVar12 = puVar12 + 1;
        }
        return 1;
      }
    }
  }
  return 1;
}



// 009bd0c0  FUN_009bd0c0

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



// 009bd1b0  Vec_EraseAt0xc

/* AI name (med): Erases 0xc-byte element by shifting tail down */

undefined4 * Vec_EraseAt0xc(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int in_ECX;
  uint uVar2;
  undefined4 *puVar3;
  
  Table_FindKeyWithFlag(&param_1,param_1,param_2);
  puVar1 = *(undefined4 **)(in_ECX + 8);
  if (param_1 != puVar1) {
    if (param_1 < puVar1 + -3) {
      uVar2 = (int)(puVar1 + -3) + (-1 - (int)param_1);
      puVar1 = (undefined4 *)(uVar2 * -0x55555555);
      puVar3 = param_1 + 3;
      for (uVar2 = (uVar2 / 0xc + 1) * 0xc >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
        *param_1 = *puVar3;
        puVar3 = puVar3 + 1;
        param_1 = param_1 + 1;
      }
    }
    *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + -0xc;
  }
  return puVar1;
}



// 009bd260  Buffer_FreeAndClear

/* AI name (med): Frees buffer and zeroes pointer fields */

undefined4 Buffer_FreeAndClear(void)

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



// 009bd310  Ctor_CriticalSectionObj_009bd310

/* AI name (med): sets vtables, inits two critical sections and fields */

void Ctor_CriticalSectionObj_009bd310
               (int *param_1,undefined4 param_2,int param_3,undefined4 *param_4,uint *param_5,
               undefined4 param_6,undefined1 param_7)

{
  undefined4 *in_ECX;
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint *puVar6;
  
  in_ECX[1] = &PTR_purecall_00f63090;
  in_ECX[2] = &PTR_purecall_00f64650;
  *in_ECX = &PTR_FUN_00f6466c;
  in_ECX[1] = &PTR_LAB_00f64668;
  in_ECX[2] = &PTR_Class_ReleaseResources_00f64660;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  in_ECX[8] = 0;
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0;
  in_ECX[0x14] = 0;
  in_ECX[0x15] = 0;
  *(byte *)(in_ECX + 0x16) = *(byte *)(in_ECX + 0x16) & 0xfc;
  in_ECX[0x21] = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x46));
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x4c));
  *(byte *)((int)in_ECX + 0xad) = *(byte *)((int)in_ECX + 0xad) & 0xe0;
  in_ECX[0x19] = param_2;
  *(undefined1 *)((int)in_ECX + 0xae) = 0xff;
  *(undefined1 *)((int)in_ECX + 0xaf) = 0xff;
  *(undefined1 *)(in_ECX + 0x2c) = param_7;
  in_ECX[0x17] = param_6;
  in_ECX[0x45] = 0xffffffff;
  in_ECX[0x2d] = 0xffffffff;
  in_ECX[0x2f] = 0xffffffff;
  in_ECX[0x31] = 0xffffffff;
  in_ECX[0x42] = 0xffffffff;
  in_ECX[0x20] = param_3;
  in_ECX[0x18] = param_1;
  in_ECX[0xd] = 0;
  in_ECX[0x1a] = 0;
  in_ECX[0x1b] = 0;
  in_ECX[0x1c] = 0;
  in_ECX[0x1d] = 0;
  in_ECX[0x1e] = 0;
  in_ECX[0x1f] = 0;
  in_ECX[0x2a] = 0;
  in_ECX[0x44] = 0;
  in_ECX[5] = 0;
  in_ECX[0x34] = 0;
  *(undefined2 *)(in_ECX + 0x33) = 1;
  *(undefined1 *)(in_ECX + 0x30) = 0;
  in_ECX[0x2e] = 0;
  in_ECX[0x32] = 0;
  *(undefined1 *)(in_ECX + 0x2b) = 0;
  in_ECX[0x35] = 0;
  in_ECX[0x37] = 0;
  in_ECX[0x36] = 0;
  puVar4 = &DAT_01106ef8;
  puVar5 = in_ECX + 0x39;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  *(int *)(param_3 + 0xd4) = *(int *)(param_3 + 0xd4) + 1;
  (**(code **)(*param_1 + 4))();
  if (param_1[0x28] == 0) {
    param_1[0x28] = (int)in_ECX;
    in_ECX[4] = 0;
  }
  else {
    in_ECX[4] = param_1[0x28];
    param_1[0x28] = (int)in_ECX;
  }
  in_ECX[0xe] = *param_4;
  in_ECX[0xf] = param_4[1];
  in_ECX[0x10] = param_4[2];
  in_ECX[0x11] = param_4[3];
  in_ECX[0x12] = param_4[4];
  in_ECX[0x13] = param_4[5];
  uVar3 = *param_5;
  in_ECX[0x21] = uVar3;
  puVar6 = in_ECX + 0x22;
  for (uVar2 = uVar3 >> 2; param_5 = param_5 + 1, uVar2 != 0; uVar2 = uVar2 - 1) {
    *puVar6 = *param_5;
    puVar6 = puVar6 + 1;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(char *)puVar6 = (char)*param_5;
    param_5 = (uint *)((int)param_5 + 1);
    puVar6 = (uint *)((int)puVar6 + 1);
  }
  return;
}



// 009bd4d0  FUN_009bd4d0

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



// 009bd630  Class_ApplyStateTransition

/* AI name (med): locks, sets flags, dispatches state transitions */

undefined4 Class_ApplyStateTransition(int *param_1,char param_2)

{
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x118));
  if (*param_1 != 0) {
    *(undefined1 *)(in_ECX + 0xae) = 0;
    Audio_StartVoice(1,0x1000000,*param_1,param_1[1],0);
  }
  if ((param_2 == '\x01') || (*(int *)(in_ECX + 0x14) == 1)) {
    *(byte *)(in_ECX + 0xad) = *(byte *)(in_ECX + 0xad) | 2;
    Pool_AllocAndStorePair(1);
    if (*(int *)(in_ECX + 0x50) != 0) {
      Obj_TransitionState1To2(*(int *)(in_ECX + 0x50));
    }
    if (*(int *)(in_ECX + 0x110) != 0) {
      FUN_0099ea70(*(int *)(in_ECX + 0x110));
    }
  }
  else {
    Pool_AllocAndStorePair(0);
  }
  if (*(int *)(in_ECX + 0x14) == 2) {
    (*(code *)**(undefined4 **)(in_ECX + 8))(0,0);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x118));
  return 1;
}



// 009bd6f0  FUN_009bd6f0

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



// 009bd7f0  FUN_009bd7f0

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



// 009bd8c0  FUN_009bd8c0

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



// 009bd970  Audio_ApplyParamUpdate

/* AI name (med): Switch applies float delta under lock */

void Audio_ApplyParamUpdate(undefined4 *param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int in_ECX;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x130);
  EnterCriticalSection(lpCriticalSection);
  switch(*param_1) {
  case 0:
    *(float *)(in_ECX + 0x68) = (float)param_1[4] + *(float *)(in_ECX + 0x68);
    FUN_009bc850();
    LeaveCriticalSection(lpCriticalSection);
    return;
  case 1:
    *(int *)(in_ECX + 0x78) = *(int *)(in_ECX + 0x78) + param_1[4];
    LeaveCriticalSection(lpCriticalSection);
    return;
  case 2:
    *(float *)(in_ECX + 0x7c) = (float)param_1[4] + *(float *)(in_ECX + 0x7c);
    break;
  case 3:
    *(float *)(in_ECX + 0x70) = (float)param_1[4] + *(float *)(in_ECX + 0x70);
    FUN_009bc850();
    LeaveCriticalSection(lpCriticalSection);
    return;
  }
  LeaveCriticalSection(lpCriticalSection);
  return;
}



// 009bda10  Vec_CompactFlaggedItems

/* AI name (med): compacts twelve-byte items, dropping flagged entries */

void Vec_CompactFlaggedItems(void)

{
  int iVar1;
  int in_ECX;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(in_ECX + 0x1c);
  if (puVar2 != *(undefined4 **)(in_ECX + 0x20)) {
    do {
      if ((*(byte *)(puVar2 + 1) & 2) == 0) {
        iVar1 = *(int *)(in_ECX + 0x20);
        if (1 < (uint)((iVar1 - *(int *)(in_ECX + 0x1c)) / 0xc)) {
          *puVar2 = *(undefined4 *)(iVar1 + -0xc);
          puVar2[1] = *(undefined4 *)(iVar1 + -8);
          puVar2[2] = *(undefined4 *)(iVar1 + -4);
        }
        *(int *)(in_ECX + 0x20) = *(int *)(in_ECX + 0x20) + -0xc;
      }
      else {
        puVar2 = puVar2 + 3;
      }
    } while (puVar2 != *(undefined4 **)(in_ECX + 0x20));
  }
  return;
}



// 009bda70  FUN_009bda70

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



// 009bdaf0  Obj_CopySnapshotLocked

/* AI name (med): locks, copies transform fields into snapshot */

undefined4 Obj_CopySnapshotLocked(undefined4 *param_1)

{
  int iVar1;
  int in_ECX;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar3 = 1;
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x130));
  if ((*(byte *)(in_ECX + 0xac) & 1) == 0) {
    param_1[1] = 0;
    *param_1 = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[0x1a] = 1;
    uVar3 = FUN_009bda70(param_1);
  }
  param_1[3] = *(float *)(in_ECX + 0x7c) + *(float *)(in_ECX + 0x30);
  param_1[2] = *(int *)(in_ECX + 0x78) + *(int *)(in_ECX + 0x2c);
  *param_1 = *(undefined4 *)(in_ECX + 0x6c);
  param_1[1] = *(undefined4 *)(in_ECX + 0x74);
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x130));
  if (*(int *)(in_ECX + 0x34) == 0) {
    param_1[0x1a] = 1;
    return uVar3;
  }
  if ((*(byte *)(in_ECX + 0xac) & 2) == 0) {
    FUN_009bcca0(param_1);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  iVar1 = *(int *)(in_ECX + 0x34);
  param_1[0x1a] = *(undefined4 *)(iVar1 + 8);
  param_1[0x16] = *(undefined4 *)(iVar1 + 0x58);
  param_1[0x17] = *(undefined4 *)(iVar1 + 0x5c);
  *(undefined1 *)((int)param_1 + 0x65) = *(undefined1 *)(iVar1 + 0xe);
  if (*(int *)(iVar1 + 8) == 2) {
    if (*(char *)(iVar1 + 0xc) == '\0') {
      param_1[0x11] = DAT_01106f4c;
      param_1[0x12] = DAT_01106f50;
      param_1[0x13] = DAT_01106f54;
      uVar2 = DAT_01106f58;
    }
    else {
      param_1[0x11] = *(undefined4 *)(iVar1 + 0x10);
      param_1[0x12] = *(undefined4 *)(iVar1 + 0x14);
      param_1[0x13] = *(undefined4 *)(iVar1 + 0x18);
      uVar2 = *(undefined4 *)(iVar1 + 0x1c);
    }
    param_1[0x14] = uVar2;
    if (*(char *)(iVar1 + 0xd) == '\0') {
      param_1[0xd] = DAT_01106f2c;
      param_1[0xe] = DAT_01106f30;
      param_1[0xf] = DAT_01106f34;
      uVar2 = DAT_01106f38;
      goto LAB_009bdc79;
    }
  }
  else {
    if (*(int *)(iVar1 + 8) != 3) {
      return uVar3;
    }
    if (*(char *)(iVar1 + 0xc) == '\0') {
      param_1[0x11] = DAT_01106f4c;
      param_1[0x12] = DAT_01106f50;
      param_1[0x13] = DAT_01106f54;
      uVar2 = DAT_01106f58;
    }
    else {
      param_1[0x11] = *(undefined4 *)(iVar1 + 0x10);
      param_1[0x12] = *(undefined4 *)(iVar1 + 0x14);
      param_1[0x13] = *(undefined4 *)(iVar1 + 0x18);
      uVar2 = *(undefined4 *)(iVar1 + 0x1c);
    }
    param_1[0x14] = uVar2;
  }
  param_1[0xd] = *(undefined4 *)(iVar1 + 0x20);
  param_1[0xe] = *(undefined4 *)(iVar1 + 0x24);
  param_1[0xf] = *(undefined4 *)(iVar1 + 0x28);
  uVar2 = *(undefined4 *)(iVar1 + 0x2c);
LAB_009bdc79:
  param_1[0x10] = uVar2;
  param_1[0x15] = *(undefined4 *)(iVar1 + 0x54);
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  return uVar3;
}



// 009bdcb0  Timer_GetCachedValue

/* AI name (med): locked read of cached float */

float10 Timer_GetCachedValue(void)

{
  float fVar1;
  int in_ECX;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_4;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x130));
  if ((*(byte *)(in_ECX + 0xac) & 1) == 0) {
    local_4 = 1;
    local_68 = 0;
    local_6c = 0;
    local_64 = 0;
    local_60 = 0;
    FUN_009bda70(&local_6c);
  }
  fVar1 = *(float *)(in_ECX + 0x6c);
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x130));
  return (float10)fVar1;
}



// 009bdd20  Class_GetTotalLength

/* AI name (med): critical section, sums fields */

int Class_GetTotalLength(void)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_4;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x130));
  if ((*(byte *)(in_ECX + 0xac) & 1) == 0) {
    local_4 = 1;
    local_68 = 0;
    local_6c = 0;
    local_64 = 0;
    local_60 = 0;
    FUN_009bda70(&local_6c);
  }
  iVar1 = *(int *)(in_ECX + 0x78);
  iVar2 = *(int *)(in_ECX + 0x2c);
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x130));
  return iVar1 + iVar2;
}



// 009bdd90  FUN_009bdd90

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



// 009bddc0  List_RemoveNode

/* AI name (med): removes node from singly linked list */

undefined4 List_RemoveNode(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *in_ECX;
  int iVar4;
  
  iVar1 = *in_ECX;
  iVar4 = 0;
  iVar3 = iVar1;
  if (iVar1 != 0) {
    do {
      iVar2 = iVar3;
      iVar3 = iVar2;
      if (iVar2 == param_1) break;
      iVar3 = *(int *)(iVar2 + 0x10);
      iVar4 = iVar2;
    } while (iVar3 != 0);
    if (iVar3 != 0) {
      if (iVar3 == iVar1) {
        *in_ECX = *(int *)(iVar3 + 0x10);
        return 1;
      }
      *(undefined4 *)(iVar4 + 0x10) = *(undefined4 *)(iVar3 + 0x10);
      return 1;
    }
  }
  return 2;
}



// 009bde20  FUN_009bde20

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
      *puVar5 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar5 = puVar5 + 1;
    }
    Event_AllocQueueAndSignal
              (in_ECX[0x12],*(undefined4 *)(in_ECX[0x20] + 0xd0),in_ECX[0xe],in_ECX[0xf],
               in_ECX[0x10],in_ECX[0x11],uVar4);
    *(byte *)(in_ECX + 0x2b) = *(byte *)(in_ECX + 0x2b) & 0xf7;
  }
  if (in_ECX[0x12] != 0) {
    uStack_1c = 0x9be061;
    Registry_RemoveLocked();
  }
  puVar2 = (undefined4 *)in_ECX[0x20];
  if ((puVar2 != (undefined4 *)0x0) &&
     (iVar3 = puVar2[0x35], puVar2[0x35] = iVar3 + -1, iVar3 + -1 < 1)) {
    (**(code **)*puVar2)();
    uStack_1c = 0x9be092;
    AK::MemoryMgr::Free(DAT_01106dd8,puVar2);
  }
  if ((undefined4 *)in_ECX[0xd] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)in_ECX[0xd])();
    uStack_1c = 0x9be0b2;
    AK::MemoryMgr::Free(DAT_01106dd8,(void *)in_ECX[0xd]);
    in_ECX[0xd] = 0;
  }
  pvVar1 = (void *)in_ECX[7];
  if (pvVar1 != (void *)0x0) {
    in_ECX[8] = pvVar1;
    uStack_1c = 0x9be0cf;
    AK::MemoryMgr::Free(DAT_01106dd8,pvVar1);
    in_ECX[7] = 0;
    in_ECX[8] = 0;
    in_ECX[6] = 0;
  }
  List_RemoveNode();
  (**(code **)(*(int *)in_ECX[0x18] + 8))();
  if (in_ECX[0x36] != 0) {
    AkObject_ReleaseAndFree();
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x46));
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x4c));
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x46));
  *in_ECX = &PTR_LAB_00f62e0c;
  return;
}



// 009be130  FUN_009be130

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



// 009be270  FUN_009be270

/* AI guess (low): Class_DestroyAndFree - Calls destroy helper then FUN_009c7610 */

void FUN_009be270(byte param_1)

{
  FUN_009bde20();
  if ((param_1 & 1) != 0) {
    Stub_NoOp();
  }
  return;
}



// 009be2d0  FUN_009be2d0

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



// 009be410  Buffer_CopyTwoSizedBlocks

/* AI name (med): Copies two length-prefixed blocks into object fields */

void Buffer_CopyTwoSizedBlocks(uint *param_1)

{
  int in_ECX;
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  uint *puVar5;
  
  uVar2 = *param_1;
  *(uint *)(in_ECX + 0x14c) = uVar2;
  puVar5 = (uint *)(in_ECX + 0x150);
  puVar4 = param_1;
  for (uVar1 = uVar2 >> 2; puVar4 = puVar4 + 1, uVar1 != 0; uVar1 = uVar1 - 1) {
    *puVar5 = *puVar4;
    puVar5 = puVar5 + 1;
  }
  for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *(char *)puVar5 = (char)*puVar4;
    puVar4 = (uint *)((int)puVar4 + 1);
    puVar5 = (uint *)((int)puVar5 + 1);
  }
  uVar2 = *(uint *)(in_ECX + 0x14c);
  puVar4 = param_1 + 9;
  puVar5 = (uint *)(in_ECX + 0x170);
  for (uVar1 = uVar2 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *(char *)puVar5 = (char)*puVar4;
    puVar4 = (uint *)((int)puVar4 + 1);
    puVar5 = (uint *)((int)puVar5 + 1);
  }
  iVar3 = *(int *)(in_ECX + 0x14c);
  while ((iVar3 != 0 && (*(char *)(*(int *)(in_ECX + 0x14c) + 0x16f + in_ECX) == '\0'))) {
    iVar3 = *(int *)(in_ECX + 0x14c) + -1;
    *(int *)(in_ECX + 0x14c) = iVar3;
  }
  return;
}



// 009be490  Obj_SetFlagBit1UnderLock

/* AI name (med): sets flag bit under critical section */

void Obj_SetFlagBit1UnderLock(char param_1)

{
  int in_ECX;
  
  w_EnterCriticalSection();
  *(byte *)(in_ECX + 0x19c) =
       *(byte *)(in_ECX + 0x19c) ^ (param_1 << 1 ^ *(byte *)(in_ECX + 0x19c)) & 2;
  w_LeaveCriticalSection();
  return;
}



// 009be4c0  CSGuard_SetStateLocked

/* AI name (med): enter/leave critical section around state set */

void CSGuard_SetStateLocked(int param_1)

{
  int in_ECX;
  
  w_EnterCriticalSection();
  if ((param_1 == 9) && ((*(byte *)(in_ECX + 0x19c) & 1) == 0)) {
    param_1 = 10;
  }
  Sound_SendEventParams(param_1);
  w_LeaveCriticalSection();
  return;
}



// 009be500  FUN_009be500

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



// 009be600  Queue_DrainPending

/* AI name (med): locks and processes pending queue entries */

void Queue_DrainPending(char param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  int in_ECX;
  int iVar5;
  int local_4;
  
  local_4 = in_ECX;
  w_EnterCriticalSection();
  if (((*(byte *)(in_ECX + 0x19c) & 4) == 0) && (iVar5 = *(int *)(in_ECX + 0x148), iVar5 != 0)) {
    if (*(int *)(iVar5 + 0xc) != *(int *)(iVar5 + 8)) {
      do {
        iVar5 = *(int *)(*(int *)(in_ECX + 0x148) + 0xc);
        if (*(int *)(iVar5 + -8) == 0) {
          local_4 = 0;
          piVar2 = (int *)(**(code **)(**(int **)(iVar5 + -0x14) + 0x148))
                                    (*(undefined4 *)(in_ECX + 0x80),&local_4,iVar5 + -0x10,
                                     iVar5 + -0xc);
          if (piVar2 != (int *)0x0) {
            *(undefined1 *)(*(int *)(in_ECX + 0x14c) + 0x14f + in_ECX) = (undefined1)local_4;
            *(int *)(in_ECX + 0x194) = piVar2[3];
            uVar3 = FUN_009ab930();
            uVar3 = *(uint *)(in_ECX + 0x198) ^ (*(uint *)(in_ECX + 0x198) ^ uVar3) & 0xf;
            *(uint *)(in_ECX + 0x198) = uVar3;
            iVar5 = (int)(uVar3 << 0x1c) >> 0x1c;
            if (((iVar5 == 1) || (iVar5 == 2)) || (iVar5 == 4)) {
              uVar4 = FUN_009ac350();
              *(undefined4 *)(in_ECX + 400) = uVar4;
            }
            else {
              *(undefined4 *)(in_ECX + 400) = 0;
            }
            *(byte *)(in_ECX + 0x19c) = *(byte *)(in_ECX + 0x19c) | 4;
            (**(code **)(*piVar2 + 8))();
            w_LeaveCriticalSection();
            return;
          }
          iVar5 = *(int *)(in_ECX + 0x14c) + -1;
          *(int *)(in_ECX + 0x14c) = iVar5;
          while ((iVar5 != 0 && (*(char *)(*(int *)(in_ECX + 0x14c) + 0x16f + in_ECX) == '\0'))) {
            iVar5 = *(int *)(in_ECX + 0x14c) + -1;
            *(int *)(in_ECX + 0x14c) = iVar5;
          }
          iVar5 = *(int *)(in_ECX + 0x148);
          Obj_CallSlot4IfSet();
          piVar2 = (int *)(iVar5 + 0xc);
          *piVar2 = *piVar2 + -0x14;
        }
        else {
          if (param_1 != '\0') goto LAB_009be775;
          iVar5 = RefList_ReleaseItem(*(undefined4 *)(iVar5 + -4));
          if (iVar5 != 0) {
            w_InterlockedIncrement();
          }
          iVar1 = *(int *)(in_ECX + 0x148);
          Obj_CallSlot4IfSet();
          *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + -0x14;
          if (iVar5 == 0) break;
          w_InterlockedIncrement();
          if (*(int *)(in_ECX + 0x148) != 0) {
            RefObj_Release();
          }
          *(int *)(in_ECX + 0x148) = iVar5;
          RefObj_Release();
        }
      } while (*(int *)(*(int *)(in_ECX + 0x148) + 0xc) != *(int *)(*(int *)(in_ECX + 0x148) + 8));
    }
    if (*(int *)(in_ECX + 0x148) != 0) {
      if (*(int *)(in_ECX + 0x148) != 0) {
        RefObj_Release();
      }
      *(undefined4 *)(in_ECX + 0x148) = 0;
    }
  }
  *(byte *)(in_ECX + 0x19c) = *(byte *)(in_ECX + 0x19c) | 4;
LAB_009be775:
  w_LeaveCriticalSection();
  return;
}



// 009be810  FUN_009be810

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
      *(byte *)(in_ECX + 0xac) = *(byte *)(in_ECX + 0xac) | 0x10;
    }
    *(undefined4 *)(in_ECX + 0x194) = 0;
    w_LeaveCriticalSection();
    return;
  }
LAB_009be857:
  w_LeaveCriticalSection();
  return;
}



// 009bea50  FUN_009bea50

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



// 009bec10  FUN_009bec10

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



// 009bec80  FUN_009bec80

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
      }
      if ((*(byte *)(in_ECX + 0x2b) & 8) != 0) {
        *(byte *)(in_ECX + 0x2b) = *(byte *)(in_ECX + 0x2b) | 0x10;
      }
      (**(code **)(*piVar2 + 8))();
      goto LAB_009beefb;
    }
  }
  iVar4 = in_ECX[0x52];
  if (iVar4 != 0) {
    if (iVar4 != 0) {
      RefObj_Release();
    }
    in_ECX[0x52] = 0;
  }
LAB_009beefb:
  if (((*(byte *)(in_ECX + 0x2b) & 8) != 0) && ((*(byte *)(in_ECX + 0x2b) & 0x10) != 0)) {
    w_EnterCriticalSection();
    Sound_SendEventParams(7);
    w_LeaveCriticalSection();
    *(byte *)(in_ECX + 0x2b) = *(byte *)(in_ECX + 0x2b) & 0xf7;
  }
  w_LeaveCriticalSection();
  if (in_ECX[0x52] != 0) {
    RefObj_Release();
    in_ECX[0x52] = 0;
  }
  FUN_009bde20();
  return;
}



// 009bf100  Queue_PushStateEvent

/* AI name (med): takes critical section, stores event state, signals update */

undefined4 Queue_PushStateEvent(undefined4 param_1,undefined1 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  w_EnterCriticalSection();
  if (*(int *)(in_ECX + 0x140) != 0) {
    iVar1 = *(int *)(*(int *)(in_ECX + 0x140) + 8);
    param_3[2] = *(undefined4 *)(iVar1 + 8);
    if (((((*(byte *)((int)param_3 + 10) & 1) != 0) && (iVar1 = *(int *)(iVar1 + 4), iVar1 != 0)) &&
        (*(short *)(iVar1 + 6) == 0)) && (*(char *)(iVar1 + 4) != '\0')) {
      *(short *)(param_3 + 2) = *(short *)(param_3 + 2) + 1;
    }
    if (*(int *)(in_ECX + 0x140) != 0) {
      RefObj_Release();
    }
    *(undefined4 *)(in_ECX + 0x140) = 0;
  }
  iVar1 = FUN_009a99e0();
  if (*(int *)(in_ECX + 0x140) != 0) {
    RefObj_Release();
  }
  *(int *)(in_ECX + 0x140) = iVar1;
  if (iVar1 != 0) {
    puVar2 = (undefined4 *)FUN_00995280();
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = *param_3;
      puVar2[1] = param_3[1];
      puVar2[2] = param_3[2];
      puVar2[3] = param_3[3];
      puVar2[4] = param_3[4];
    }
  }
  *(undefined4 *)(in_ECX + 0x144) = 0;
  *(undefined1 *)(*(int *)(in_ECX + 0x144) + 0x168 + in_ECX) = 1;
  *(undefined1 *)(*(int *)(in_ECX + 0x144) + 0x148 + in_ECX) = param_2;
  *(int *)(in_ECX + 0x144) = *(int *)(in_ECX + 0x144) + 1;
  *(undefined4 *)(in_ECX + 0x18c) = param_1;
  *(byte *)(in_ECX + 0x194) = *(byte *)(in_ECX + 0x194) | 4;
  *(uint *)(in_ECX + 400) = *(uint *)(in_ECX + 400) & 0xfffffff0;
  Class_ReleaseResources(1,0);
  w_LeaveCriticalSection();
  return 1;
}



// 009bf220  FUN_009bf220

/* AI guess (low): Class_DestroyAndFreeB - Calls destroy helper then FUN_009c7610 */

void FUN_009bf220(byte param_1)

{
  FUN_009bec80();
  if ((param_1 & 1) != 0) {
    Stub_NoOp();
  }
  return;
}



// 009bf290  FUN_009bf290

/* AI guess (low): Sound_SetStateAndValue - Stores value and sets state to two */

void FUN_009bf290(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x48) = param_1;
  *(undefined4 *)(in_ECX + 4) = 2;
  return;
}



// 009bf2b0  FUN_009bf2b0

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



// 009bf300  FUN_009bf300

/* AI guess (low): Unk_IsZeroField4 - true when field at offset 4 is zero */

bool FUN_009bf300(void)

{
  int in_ECX;
  
  return *(int *)(in_ECX + 4) == 0;
}



// 009bf350  Buffer_ZeroFill

/* AI name (med): zeroes byte buffer for length field */

void Buffer_ZeroFill(void)

{
  uint uVar1;
  int in_ECX;
  undefined1 *puVar2;
  
  puVar2 = *(undefined1 **)(in_ECX + 0xc);
  if ((puVar2 != (undefined1 *)0x0) && (uVar1 = 0, *(short *)(in_ECX + 0x16) != 0)) {
    do {
      *puVar2 = 0;
      uVar1 = uVar1 + 1;
      puVar2 = puVar2 + 1;
    } while (uVar1 < *(ushort *)(in_ECX + 0x16));
  }
  return;
}



// 009bf3a0  FUN_009bf3a0

/* AI guess (low): Unk_SetField0x64 - stores argument at offset 0x64 */

void FUN_009bf3a0(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 100) = param_1;
  return;
}



// 009bf3b0  FUN_009bf3b0

/* AI guess (low): Unk_SetField0x68 - Stores parameter at +0x68 */

void FUN_009bf3b0(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x68) = param_1;
  return;
}



// 009bf3c0  FUN_009bf3c0

/* AI guess (low): Unk_SetByteField0x21 - Stores argument byte at offset 0x21 */

void FUN_009bf3c0(undefined1 param_1)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x21) = param_1;
  return;
}



// 009bf400  Obj_ZeroInitState

/* AI name (med): Sets vtable and zeroes object state fields */

void Obj_ZeroInitState(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00f646d0;
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  *(undefined2 *)((int)in_ECX + 0x16) = 0;
  in_ECX[7] = 0;
  *(undefined1 *)(in_ECX + 8) = 0;
  *(undefined1 *)((int)in_ECX + 0x21) = 0;
  *(undefined1 *)((int)in_ECX + 0x22) = 0;
  *(undefined1 *)(in_ECX + 0xc) = 0;
  *(undefined1 *)((int)in_ECX + 0x31) = 0;
  in_ECX[0xd] = 0;
  in_ECX[0xe] = 0;
  in_ECX[0xf] = 0;
  in_ECX[0x12] = 0;
  in_ECX[0x19] = 0xffffffff;
  in_ECX[0x1a] = 0;
  return;
}



// 009bf460  Rand_PickIndexFromTable

/* AI name (med): Picks random slot and marks used entry */

undefined4 Rand_PickIndexFromTable(void)

{
  bool bVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  char *pcVar5;
  uint uVar6;
  
  pcVar5 = *(char **)(in_ECX + 0xc);
  bVar1 = true;
  if (*(short *)(in_ECX + 0x16) != 0) {
    uVar6 = (uint)*(ushort *)(in_ECX + 0x16);
    pcVar2 = pcVar5;
    do {
      if ((bVar1) && (*pcVar2 != '\0')) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
      pcVar2 = pcVar2 + 1;
      uVar6 = uVar6 - 1;
    } while (uVar6 != 0);
    if (bVar1 == false) goto LAB_009bf4ad;
  }
  if ((pcVar5 != (char *)0x0) && (uVar6 = 0, *(short *)(in_ECX + 0x16) != 0)) {
    do {
      *pcVar5 = '\0';
      uVar6 = uVar6 + 1;
      pcVar5 = pcVar5 + 1;
    } while (uVar6 < *(ushort *)(in_ECX + 0x16));
  }
LAB_009bf4ad:
  iVar3 = rand();
  iVar4 = iVar3 / (int)(uint)*(ushort *)(in_ECX + 0x16);
  uVar6 = iVar3 % (int)(uint)*(ushort *)(in_ECX + 0x16);
  *(short *)(in_ECX + 0x14) = (short)uVar6;
  if ((*(byte *)(in_ECX + 0x1c) & 2) != 0) {
    iVar4 = *(int *)(in_ECX + 8) + (uVar6 & 0xffff) * 8;
    *(int *)(in_ECX + 0x10) = iVar4;
  }
  if (*(int *)(in_ECX + 0xc) != 0) {
    *(undefined1 *)((uVar6 & 0xffff) + *(int *)(in_ECX + 0xc)) = 1;
  }
  return CONCAT31((int3)((uint)iVar4 >> 8),bVar1);
}



// 009bf4f0  Class_ForEachEntryCall

/* AI name (med): iterates entry range calling helper per entry */

void Class_ForEachEntryCall(void)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = *(int *)(in_ECX + 0x28);
  if (iVar1 != *(int *)(in_ECX + 0x2c)) {
    do {
      Config_SetTriple(*(undefined4 *)(in_ECX + 0x4c),*(undefined4 *)(in_ECX + 0x50),
                       *(undefined4 *)(in_ECX + 0x54));
      iVar1 = iVar1 + 4;
    } while (iVar1 != *(int *)(in_ECX + 0x2c));
  }
  return;
}



// 009bf530  Vec_FreeBufferAndReset

/* AI name (med): frees buffer and clears three fields */

undefined4 Vec_FreeBufferAndReset(void)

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



// 009bf5a0  Obj_FreeBuffers2

/* AI name (med): Frees two AK memory buffers and clears pointers */

void Obj_FreeBuffers2(void)

{
  void *pvVar1;
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 4) = 0;
  pvVar1 = *(void **)(in_ECX + 0x28);
  if (pvVar1 != (void *)0x0) {
    *(void **)(in_ECX + 0x2c) = pvVar1;
    AK::MemoryMgr::Free(DAT_01106dd4,pvVar1);
    *(undefined4 *)(in_ECX + 0x28) = 0;
    *(undefined4 *)(in_ECX + 0x2c) = 0;
    *(undefined4 *)(in_ECX + 0x24) = 0;
  }
  if (((*(byte *)(in_ECX + 0x1c) & 2) != 0) && (*(void **)(in_ECX + 0xc) != (void *)0x0)) {
    AK::MemoryMgr::Free(DAT_01106dd8,*(void **)(in_ECX + 0xc));
    *(undefined4 *)(in_ECX + 0xc) = 0;
  }
  return;
}



// 009bf5f0  Stream_InitCurveSegment

/* AI name (med): initializes curve cursor from data header values */

undefined4 Stream_InitCurveSegment(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  int iVar6;
  int in_ECX;
  
  piVar1 = *(int **)(in_ECX + 0x10);
  uVar5 = 2;
  if (piVar1 != (int *)0x0) {
    *(undefined1 *)(in_ECX + 0x20) = 1;
    uVar5 = 0x25;
    if (0 < piVar1[1]) {
      *(undefined2 *)(in_ECX + 0x18) = 0;
      puVar2 = (undefined4 *)*piVar1;
      *(undefined2 *)(in_ECX + 0x18) = 1;
      *(undefined4 *)(in_ECX + 0x4c) = *puVar2;
      *(undefined4 *)(in_ECX + 0x50) = puVar2[1];
      *(undefined4 *)(in_ECX + 0x54) = puVar2[2];
      iVar6 = (puVar2[3] + 0x14) / 0x15;
      if (iVar6 == 0) {
        iVar6 = 1;
      }
      *(int *)(in_ECX + 0x3c) = iVar6;
      if (piVar1[1] < 2) {
        *(undefined4 *)(in_ECX + 0x58) = 0;
        *(undefined4 *)(in_ECX + 0x5c) = 0;
        *(undefined4 *)(in_ECX + 0x60) = 0;
      }
      else {
        iVar6 = *piVar1;
        *(float *)(in_ECX + 0x58) = *(float *)(iVar6 + 0x10) - *(float *)(in_ECX + 0x4c);
        *(float *)(in_ECX + 0x5c) = *(float *)(iVar6 + 0x14) - *(float *)(in_ECX + 0x50);
        *(float *)(in_ECX + 0x60) = *(float *)(iVar6 + 0x18) - *(float *)(in_ECX + 0x54);
      }
      Class_ForEachEntryCall();
      iVar6 = *(int *)(in_ECX + 0x3c);
      fVar3 = (float)iVar6;
      *(int *)(in_ECX + 0x34) = param_1;
      *(int *)(in_ECX + 0x38) = iVar6 + param_1;
      if (iVar6 < 0) {
        fVar3 = fVar3 + 4.2949673e+09;
      }
      *(float *)(in_ECX + 0x40) = 1.0 / fVar3;
      fVar4 = (float)param_1;
      if (param_1 < 0) {
        fVar4 = fVar4 + 4.2949673e+09;
      }
      *(float *)(in_ECX + 0x44) = -(fVar4 * (1.0 / fVar3));
      *(undefined4 *)(in_ECX + 4) = 1;
      Cmd_QueueAndSignal3(*(undefined4 *)(in_ECX + 0x68),*(undefined4 *)(in_ECX + 100),1,
                          *(undefined2 *)(in_ECX + 0x14));
      uVar5 = 1;
    }
  }
  return uVar5;
}



// 009bf700  Buffer_InitFromPool

/* AI name (med): sets buffer fields, allocates from AK pool */

undefined4
Buffer_InitFromPool(int param_1,ulong param_2,uint param_3,undefined1 param_4,undefined1 param_5,
                   ushort *param_6)

{
  ushort uVar1;
  undefined4 uVar2;
  void *pvVar3;
  int in_ECX;
  
  uVar2 = 2;
  if (*(int *)(in_ECX + 4) == 0) {
    *(undefined1 *)(in_ECX + 0x21) = param_4;
    *(int *)(in_ECX + 8) = param_1;
    *(short *)(in_ECX + 0x16) = (short)param_2;
    *(uint *)(in_ECX + 0x1c) = param_3;
    *(undefined1 *)(in_ECX + 0x22) = param_5;
    if (*(int *)(param_6 + 2) != 0) {
      *(int *)(in_ECX + 0xc) = *(int *)(param_6 + 2);
      uVar1 = *param_6;
      *(ushort *)(in_ECX + 0x14) = uVar1;
      *(uint *)(in_ECX + 0x10) = param_1 + (uint)uVar1 * 8;
      return 1;
    }
    *(undefined2 *)(in_ECX + 0x14) = 0;
    *(int *)(in_ECX + 0x10) = param_1;
    pvVar3 = AK::MemoryMgr::Malloc(DAT_01106dd8,param_2);
    *(void **)(in_ECX + 0xc) = pvVar3;
    if (pvVar3 == (void *)0x0) {
      return 2;
    }
    Buffer_ZeroFill();
    if ((param_3 & 1) != 0) {
      Rand_PickIndexFromTable();
    }
    uVar2 = 1;
  }
  return uVar2;
}



// 009bf7b0  FUN_009bf7b0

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



// 009bf830  FUN_009bf830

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



// 009bf940  FUN_009bf940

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



// 009bfa20  FUN_009bfa20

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



// 009bfa60  Anim_UpdateFraction

/* AI name (med): computes timeline fraction, notifies subscribers */

undefined1 Anim_UpdateFraction(float param_1)

{
  float fVar1;
  uint uVar2;
  int in_ECX;
  undefined1 uVar3;
  undefined4 *puVar4;
  float10 fVar5;
  undefined4 local_4;
  
  uVar3 = 0;
  local_4 = 0;
  if (*(float *)(in_ECX + 0x1c) != 0.0) {
    fVar1 = (float)(int)param_1;
    if ((int)param_1 < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    param_1 = (fVar1 - *(float *)(in_ECX + 0x18)) / *(float *)(in_ECX + 0x1c);
    *(float *)(in_ECX + 0x20) = param_1;
    if (param_1 < 1.0) {
      if ((*(byte *)(in_ECX + 0x38) & 1) == 0) {
        fVar5 = (float10)FUN_009a63d0(param_1,*(undefined4 *)(in_ECX + 8),
                                      *(undefined4 *)(in_ECX + 0xc),*(undefined4 *)(in_ECX + 4));
      }
      else {
        fVar5 = (float10)Math_AmplitudeToDecibels_009a6910
                                   (param_1,*(undefined4 *)(in_ECX + 8),
                                    *(undefined4 *)(in_ECX + 0xc),*(undefined4 *)(in_ECX + 4));
      }
      goto LAB_009bfb0a;
    }
  }
  fVar5 = (float10)*(float *)(in_ECX + 0xc);
  uVar3 = 1;
  local_4 = 1;
  if ((*(byte *)(in_ECX + 0x38) & 1) != 0) {
    fVar5 = (float10)FUN_009a6820(*(undefined4 *)(in_ECX + 0xc));
  }
LAB_009bfb0a:
  *(float *)(in_ECX + 0x10) = (float)fVar5;
  *(byte *)(in_ECX + 0x38) = *(byte *)(in_ECX + 0x38) | 2;
  switch(*(uint *)(in_ECX + 0x14) & 0xffff) {
  case 1:
    param_1 = (float)fVar5;
    break;
  case 2:
    param_1 = (float)Math_RoundToInt64();
    break;
  default:
    break;
  case 4:
  case 8:
    uVar2 = Math_RoundToInt64();
    param_1 = (float)(uVar2 & 0xffff);
    break;
  case 0x10:
    uVar2 = Math_RoundToInt64();
    param_1 = (float)(uVar2 & 0xff);
  }
  puVar4 = *(undefined4 **)(in_ECX + 0x2c);
  if (puVar4 != *(undefined4 **)(in_ECX + 0x30)) {
    do {
      (*(code *)**(undefined4 **)*puVar4)(*(undefined4 *)(in_ECX + 0x14),param_1,local_4);
      puVar4 = puVar4 + 1;
    } while (puVar4 != *(undefined4 **)(in_ECX + 0x30));
  }
  return uVar3;
}



// 009bfbf0  FUN_009bfbf0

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



// 009bfc20  Pool_FreeBufferAndReset

/* AI name (med): Frees buffer via pool and resets fields */

undefined4 Pool_FreeBufferAndReset(void)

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



// 009bfc60  Obj_FreeBufferAndReset

/* AI name (med): frees buffer and zeroes fields */

undefined4 Obj_FreeBufferAndReset(void)

{
  void *pvVar1;
  int in_ECX;
  
  pvVar1 = *(void **)(in_ECX + 0x2c);
  if (pvVar1 != (void *)0x0) {
    *(void **)(in_ECX + 0x30) = pvVar1;
    AK::MemoryMgr::Free(DAT_01106dd4,pvVar1);
    *(undefined4 *)(in_ECX + 0x2c) = 0;
    *(undefined4 *)(in_ECX + 0x30) = 0;
    *(undefined4 *)(in_ECX + 0x28) = 0;
  }
  return 1;
}



// 009bfca0  Param_ReadTypedRangeValue

/* AI name (med): Switch on type tag, converts values to floats */

undefined4 Param_ReadTypedRangeValue(int *param_1,int param_2)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  float fVar4;
  char cVar5;
  int *piVar6;
  int in_ECX;
  uint uVar7;
  undefined4 local_4;
  
  *(int *)(in_ECX + 0x14) = param_1[1];
  *(int *)(in_ECX + 4) = param_1[5];
  *(byte *)(in_ECX + 0x38) =
       *(byte *)(in_ECX + 0x38) ^ (*(byte *)(param_1 + 6) ^ *(byte *)(in_ECX + 0x38)) & 1;
  local_4 = 1;
  switch(param_1[1] & 0xffff) {
  case 1:
    iVar3 = param_1[2];
    *(int *)(in_ECX + 8) = iVar3;
    *(int *)(in_ECX + 0x10) = iVar3;
    *(int *)(in_ECX + 0xc) = param_1[3];
    break;
  case 2:
    iVar3 = param_1[2];
    *(float *)(in_ECX + 8) = (float)iVar3;
    *(float *)(in_ECX + 0x10) = (float)iVar3;
    *(float *)(in_ECX + 0xc) = (float)param_1[3];
    break;
  default:
    local_4 = 2;
    break;
  case 4:
    uVar2 = *(ushort *)(param_1 + 2);
    *(float *)(in_ECX + 8) = (float)uVar2;
    *(float *)(in_ECX + 0x10) = (float)uVar2;
    *(float *)(in_ECX + 0xc) = (float)*(ushort *)(param_1 + 3);
    break;
  case 8:
    iVar3 = param_1[2];
    *(float *)(in_ECX + 8) = (float)(int)(short)iVar3;
    *(float *)(in_ECX + 0x10) = (float)(int)(short)iVar3;
    *(float *)(in_ECX + 0xc) = (float)(int)(short)param_1[3];
    break;
  case 0x10:
    bVar1 = *(byte *)(param_1 + 2);
    *(float *)(in_ECX + 8) = (float)bVar1;
    *(float *)(in_ECX + 0x10) = (float)bVar1;
    *(float *)(in_ECX + 0xc) = (float)*(byte *)(param_1 + 3);
  }
  fVar4 = (float)param_2;
  if (param_2 < 0) {
    fVar4 = fVar4 + 4.2949673e+09;
  }
  *(float *)(in_ECX + 0x18) = fVar4;
  iVar3 = (param_1[4] + 0x14) / 0x15;
  fVar4 = (float)iVar3;
  if (iVar3 < 0) {
    fVar4 = fVar4 + 4.2949673e+09;
  }
  *(float *)(in_ECX + 0x1c) = fVar4;
  *(undefined4 *)(in_ECX + 0x20) = 0;
  iVar3 = *param_1;
  for (piVar6 = *(int **)(in_ECX + 0x2c); (piVar6 != *(int **)(in_ECX + 0x30) && (*piVar6 != iVar3))
      ; piVar6 = piVar6 + 1) {
  }
  if (((uint)piVar6 & (piVar6 == *(int **)(in_ECX + 0x30)) - 1) != 0) {
    return local_4;
  }
  uVar7 = *(int *)(in_ECX + 0x30) - *(int *)(in_ECX + 0x2c) >> 2;
  if ((uVar7 < *(uint *)(in_ECX + 0x28)) ||
     ((cVar5 = Vec_GrowDwords_0099f7a0(8), cVar5 != '\0' && (uVar7 < *(uint *)(in_ECX + 0x28))))) {
    piVar6 = *(int **)(in_ECX + 0x30);
    *(int **)(in_ECX + 0x30) = piVar6 + 1;
    if (piVar6 != (int *)0x0) {
      *piVar6 = iVar3;
      *(char *)(in_ECX + 0x39) = *(char *)(in_ECX + 0x39) + '\x01';
      return local_4;
    }
  }
  return 2;
}



// 009bff00  Obj_ReleaseAndReset

/* AI name (med): calls helper if set, clears pointer */

undefined4 Obj_ReleaseAndReset(undefined4 param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = 1;
  if (*(int *)(in_ECX + 4) != 0) {
    uVar1 = FUN_009b81e0(param_1);
    *(undefined4 *)(in_ECX + 4) = 0;
  }
  return uVar1;
}



// 009bff70  AkArray_AllocEntries0x18

/* AI name (high): AK MemoryMgr malloc of 0x18-byte entries */

undefined4 AkArray_AllocEntries0x18(int param_1)

{
  void *pvVar1;
  int *in_ECX;
  
  if (param_1 != 0) {
    pvVar1 = AK::MemoryMgr::Malloc(DAT_01106dd8,param_1 * 0x18);
    in_ECX[1] = (int)pvVar1;
    in_ECX[2] = (int)pvVar1;
    if (pvVar1 == (void *)0x0) {
      return 2;
    }
    *in_ECX = param_1;
  }
  return 1;
}



// 009c0060  FUN_009c0060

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



// 009c00c0  FUN_009c00c0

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



// 009c0100  FUN_009c0100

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



// 009c0130  Stream_ParseRecords

/* AI name (med): parses packed records and calls handler */

undefined4 Stream_ParseRecords(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  int in_ECX;
  
  piVar7 = param_1;
  iVar1 = *(int *)*param_1;
  *param_1 = (int)((int *)*param_1 + 1);
  *param_2 = *param_2 + -4;
  if (iVar1 != 0) {
    param_1 = (int *)iVar1;
    do {
      *piVar7 = *piVar7 + 4;
      *param_2 = *param_2 + -4;
      uVar2 = *(undefined4 *)*piVar7;
      *piVar7 = (int)((undefined4 *)*piVar7 + 1);
      *param_2 = *param_2 + -4;
      uVar3 = *(undefined4 *)*piVar7;
      *piVar7 = (int)((undefined4 *)*piVar7 + 1);
      *param_2 = *param_2 + -4;
      uVar4 = *(undefined4 *)*piVar7;
      *piVar7 = (int)((undefined4 *)*piVar7 + 1);
      *param_2 = *param_2 + -4;
      uVar5 = *(undefined4 *)*piVar7;
      *piVar7 = (int)((undefined4 *)*piVar7 + 1);
      *param_2 = *param_2 + -4;
      iVar1 = *(int *)*piVar7;
      *piVar7 = (int)((int *)*piVar7 + 1);
      *param_2 = *param_2 + -4;
      iVar6 = *piVar7;
      *(uint *)(in_ECX + 0x1c) = *(uint *)(in_ECX + 0x1c) | 1 << ((byte)uVar3 & 0x1f);
      FUN_009a5a20(in_ECX,uVar2,uVar3,uVar4,uVar5,iVar6,iVar1,0,3);
      *piVar7 = *piVar7 + iVar1 * 0xc;
      param_1 = (int *)((int)param_1 + -1);
      *param_2 = *param_2 + iVar1 * -0xc;
    } while (param_1 != (int *)0x0);
  }
  return 1;
}



// 009c0220  FUN_009c0220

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



// 009c02a0  FUN_009c02a0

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



// 009c0340  Buffer_ResetAndFree2

/* AI name (med): frees buffer, zeroes fields */

undefined4 Buffer_ResetAndFree2(undefined4 param_1)

{
  undefined4 *in_ECX;
  undefined4 uVar1;
  
  uVar1 = 1;
  if (in_ECX[1] != 0) {
    uVar1 = FUN_009b81e0(param_1);
    in_ECX[1] = 0;
  }
  in_ECX[1] = 0;
  *in_ECX = 0;
  if ((void *)in_ECX[2] != (void *)0x0) {
    AK::MemoryMgr::Free(DAT_01106dd8,(void *)in_ECX[2]);
    in_ECX[2] = 0;
  }
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  return uVar1;
}



// 009c03c0  Hash_InsertLocked

/* AI name (med): critical section insert into mod-31 bucket */

void Hash_InsertLocked(PRTL_CRITICAL_SECTION_DEBUG param_1)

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



// 009c0480  Vec_GrowElems24

/* AI name (med): grows array of 24-byte elements */

undefined4 Vec_GrowElems24(int param_1)

{
  int iVar1;
  void *pvVar2;
  undefined4 *puVar3;
  int *in_ECX;
  undefined4 *puVar4;
  int iVar5;
  
  iVar5 = *in_ECX + param_1;
  pvVar2 = AK::MemoryMgr::Malloc(DAT_01106dd8,iVar5 * 0x18);
  if (pvVar2 == (void *)0x0) {
    return 0;
  }
  iVar1 = (in_ECX[2] - in_ECX[1]) / 0x18;
  if (in_ECX[1] != 0) {
    if (iVar1 != 0) {
      puVar3 = (undefined4 *)((int)pvVar2 + 0x14);
      param_1 = iVar1;
      do {
        if (puVar3 != (undefined4 *)0x14) {
          puVar3[-4] = 0;
          puVar3[-3] = 0;
          puVar3[-2] = 0;
          puVar3[-1] = 0;
          *puVar3 = 0;
        }
        puVar4 = (undefined4 *)(in_ECX[1] + (-0x14 - (int)pvVar2) + (int)puVar3);
        puVar3[-5] = *puVar4;
        puVar3[-4] = puVar4[1];
        puVar3[-3] = puVar4[2];
        puVar3[-2] = puVar4[3];
        puVar3[-1] = puVar4[4];
        *puVar3 = puVar4[5];
        puVar3 = puVar3 + 6;
        param_1 = param_1 + -1;
      } while (param_1 != 0);
    }
    AK::MemoryMgr::Free(DAT_01106dd8,(void *)in_ECX[1]);
  }
  in_ECX[1] = (int)pvVar2;
  pvVar2 = (void *)((int)pvVar2 + iVar1 * 0x18);
  in_ECX[2] = (int)pvVar2;
  *in_ECX = iVar5;
  return CONCAT31((int3)((uint)pvVar2 >> 8),1);
}



// 009c0660  FUN_009c0660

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



// 009c06a0  FUN_009c06a0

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



// 009c06e0  FUN_009c06e0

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



// 009c0720  FUN_009c0720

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



// 009c07a0  Vec24_PopBack

/* AI name (med): pops 0x18-byte element from vector */

void Vec24_PopBack(undefined4 *param_1,undefined4 *param_2)

{
  int in_ECX;
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)*param_2;
  puVar1 = (undefined4 *)(*(int *)(in_ECX + 8) + -0x18);
  if (puVar3 < puVar1) {
    uVar2 = ((uint)((int)puVar1 + (-1 - (int)puVar3)) / 0x18 + 1) * 0x18 >> 2;
    puVar1 = puVar3 + 6;
    for (; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar3 = *puVar1;
      puVar1 = puVar1 + 1;
      puVar3 = puVar3 + 1;
    }
  }
  *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + -0x18;
  *param_1 = *param_2;
  return;
}



// 009c07f0  Buffer_FreeAndClear_009c07f0

/* AI name (med): frees buffer through AK pool, clears fields */

undefined4 Buffer_FreeAndClear_009c07f0(void)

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



// 009c0830  FUN_009c0830

/* AI guess (low): Lock_CallLockedWithArgB - Enters critical section, calls helper, leaves */

void FUN_009c0830(undefined4 param_1)

{
  LPCRITICAL_SECTION in_ECX;
  
  EnterCriticalSection(in_ECX);
  Registry_RemoveById(param_1);
  LeaveCriticalSection(in_ECX);
  return;
}



// 009c0860  Pool_AllocRecord

/* AI name (med): allocates 0x18-byte record from pool */

uint Pool_AllocRecord(void)

{
  uint uVar1;
  char cVar2;
  uint *in_ECX;
  
  uVar1 = (int)(in_ECX[2] - in_ECX[1]) / 0x18;
  if (*in_ECX <= uVar1) {
    cVar2 = Vec_GrowElems24(2);
    if ((cVar2 == '\0') || (*in_ECX <= uVar1)) {
      return 0;
    }
  }
  uVar1 = in_ECX[2];
  if (uVar1 != 0) {
    *(undefined4 *)(uVar1 + 4) = 0;
    *(undefined4 *)(uVar1 + 8) = 0;
    *(undefined4 *)(uVar1 + 0xc) = 0;
    *(undefined4 *)(uVar1 + 0x10) = 0;
    *(undefined4 *)(uVar1 + 0x14) = 0;
  }
  uVar1 = in_ECX[2];
  in_ECX[2] = uVar1 + 0x18;
  return uVar1;
}



// 009c08c0  Audio_DestroyEntryTable

/* AI name (med): Frees entry table of 0x18 entries */

void Audio_DestroyEntryTable(void)

{
  void *pvVar1;
  undefined4 *in_ECX;
  int iVar2;
  int *piVar3;
  
  *in_ECX = &PTR_Wrap_DtorMaybeFree_00f646d8;
  if (DAT_0195ae4c != 0) {
    in_ECX[7] = 0;
    List_RemoveByIdLocked(in_ECX);
    if (in_ECX[9] != 0) {
      FUN_009a4630(in_ECX,in_ECX[9]);
    }
  }
  iVar2 = in_ECX[5];
  if (iVar2 != in_ECX[6]) {
    piVar3 = (int *)(iVar2 + 8);
    do {
      if (*piVar3 != 0) {
        FUN_009b81e0(in_ECX);
        *piVar3 = 0;
      }
      *piVar3 = 0;
      piVar3[-1] = 0;
      if ((void *)piVar3[1] != (void *)0x0) {
        AK::MemoryMgr::Free(DAT_01106dd8,(void *)piVar3[1]);
        piVar3[1] = 0;
      }
      piVar3[2] = 0;
      piVar3[3] = 0;
      iVar2 = iVar2 + 0x18;
      piVar3 = piVar3 + 6;
    } while (iVar2 != in_ECX[6]);
  }
  pvVar1 = (void *)in_ECX[5];
  if (pvVar1 != (void *)0x0) {
    in_ECX[6] = pvVar1;
    AK::MemoryMgr::Free(DAT_01106dd8,pvVar1);
    in_ECX[5] = 0;
    in_ECX[6] = 0;
    in_ECX[4] = 0;
  }
  Obj_SetVtable();
  return;
}



// 009c09d0  FUN_009c09d0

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



// 009c0bb0  Table_EraseRecord18

/* AI name (med): Finds key in 0x18-byte table and erases record */

undefined4 Table_EraseRecord18(int param_1)

{
  undefined4 uVar1;
  int in_ECX;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  
  uVar1 = 0x10;
  for (piVar4 = *(int **)(in_ECX + 0x14);
      (piVar4 != *(int **)(in_ECX + 0x18) && (*piVar4 != param_1)); piVar4 = piVar4 + 6) {
  }
  if (piVar4 != *(int **)(in_ECX + 0x18)) {
    uVar1 = Buffer_ResetAndFree2(in_ECX);
    piVar2 = (int *)(*(int *)(in_ECX + 0x18) + -0x18);
    if (piVar4 < piVar2) {
      uVar3 = ((uint)((int)piVar2 + (-1 - (int)piVar4)) / 0x18 + 1) * 0x18 >> 2;
      piVar2 = piVar4 + 6;
      for (; uVar3 != 0; uVar3 = uVar3 - 1) {
        *piVar4 = *piVar2;
        piVar2 = piVar2 + 1;
        piVar4 = piVar4 + 1;
      }
    }
    *(int *)(in_ECX + 0x18) = *(int *)(in_ECX + 0x18) + -0x18;
  }
  return uVar1;
}



// 009c0c20  FUN_009c0c20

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



// 009c0cc0  Table_FindOrInsertEntry

/* AI name (med): finds entry by key or inserts new slot */

int * Table_FindOrInsertEntry(int param_1)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  piVar2 = *(int **)(in_ECX + 4);
  piVar1 = *(int **)(in_ECX + 8);
  if (piVar2 != piVar1) {
    do {
      if (*piVar2 == param_1) break;
      piVar2 = piVar2 + 6;
    } while (piVar2 != piVar1);
    if ((piVar2 != piVar1) && (piVar2 + 1 != (int *)0x0)) {
      return piVar2 + 1;
    }
  }
  piVar2 = (int *)Pool_AllocRecord();
  if (piVar2 == (int *)0x0) {
    return (int *)0x0;
  }
  *piVar2 = param_1;
  return piVar2 + 1;
}



// 009c0d10  Vec24_EraseByKey

/* AI name (med): erases 24-byte element matching key */

int * Vec24_EraseByKey(int param_1)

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
      piVar4 = piVar4 + 6;
    } while (piVar4 != piVar1);
    if (piVar4 != piVar1) {
      if (piVar4 < piVar1 + -6) {
        uVar2 = (int)(piVar1 + -6) + (-1 - (int)piVar4);
        piVar1 = (int *)(uVar2 * -0x55555555);
        piVar3 = piVar4 + 6;
        for (uVar2 = (uVar2 / 0x18 + 1) * 0x18 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
          *piVar4 = *piVar3;
          piVar3 = piVar3 + 1;
          piVar4 = piVar4 + 1;
        }
      }
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + -0x18;
    }
  }
  return piVar1;
}



// 009c0d60  Wrap_DtorMaybeFree

/* AI name (med): calls 009c08c0 then frees when flagged */

void Wrap_DtorMaybeFree(byte param_1)

{
  Audio_DestroyEntryTable();
  if ((param_1 & 1) != 0) {
    Stub_NoOp();
  }
  return;
}



// 009c0d80  Registry_CreateEntry

/* AI name (med): allocates entry, inserts into 31-bucket table */

undefined4 * Registry_CreateEntry(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  LPCRITICAL_SECTION lpCriticalSection;
  
  puVar2 = (undefined4 *)Wrap_AkMalloc_009c7590(0x2c,DAT_01106dd8);
  if (puVar2 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  Init_UniqueIdObject(param_1);
  *puVar2 = &PTR_Wrap_DtorMaybeFree_00f646d8;
  puVar2[4] = 0;
  puVar2[5] = 0;
  puVar2[6] = 0;
  puVar2[7] = 0;
  puVar2[8] = 0;
  puVar2[9] = 0;
  puVar2[10] = 0;
  iVar1 = DAT_0195ae2c;
  lpCriticalSection = (LPCRITICAL_SECTION)(DAT_0195ae2c + 0x264);
  EnterCriticalSection(lpCriticalSection);
  puVar2[2] = *(undefined4 *)(iVar1 + 0x27c + ((uint)puVar2[3] % 0x1f) * 4);
  *(undefined4 **)(iVar1 + 0x27c + ((uint)puVar2[3] % 0x1f) * 4) = puVar2;
  *(int *)(iVar1 + 0x2f8) = *(int *)(iVar1 + 0x2f8) + 1;
  LeaveCriticalSection(lpCriticalSection);
  return puVar2;
}



// 009c0e10  FUN_009c0e10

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



// 009c0f60  FUN_009c0f60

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



// 009c0fd0  FUN_009c0fd0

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



// 009c1020  FUN_009c1020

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



// 009c10c0  FUN_009c10c0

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



// 009c11d0  Curve_BuildSampleTable

/* AI name (med): Fills float sample table by calling callback across range */

undefined4 Curve_BuildSampleTable(void)

{
  int iVar1;
  float fVar2;
  double dVar3;
  void *pvVar4;
  int in_ECX;
  uint uVar5;
  float10 fVar6;
  
  iVar1 = *(int *)(in_ECX + 0x18) + -1;
  fVar2 = (float)iVar1;
  if (iVar1 < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  fVar2 = (*(float *)(in_ECX + 0x10) - *(float *)(in_ECX + 0x14)) / fVar2;
  *(float *)(in_ECX + 0x1c) = fVar2;
  pvVar4 = AK::MemoryMgr::Malloc(DAT_01106dd8,*(int *)(in_ECX + 0x18) * 4);
  *(void **)(in_ECX + 4) = pvVar4;
  if (pvVar4 == (void *)0x0) {
    return 2;
  }
  uVar5 = 0;
  if (*(int *)(in_ECX + 0x18) != 0) {
    do {
      dVar3 = (double)(int)uVar5;
      if ((int)uVar5 < 0) {
        dVar3 = dVar3 + 4294967296.0;
      }
      fVar6 = (float10)(**(code **)(in_ECX + 8))
                                 (dVar3 * (double)fVar2 + (double)*(float *)(in_ECX + 0x14));
      *(float *)(*(int *)(in_ECX + 4) + uVar5 * 4) = (float)fVar6;
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(uint *)(in_ECX + 0x18));
  }
  return 1;
}



// 009c1280  Obj_FreeAkBuffer

/* AI name (med): Frees AK memory buffer and nulls pointer */

void Obj_FreeAkBuffer(void)

{
  int in_ECX;
  
  if (*(void **)(in_ECX + 4) != (void *)0x0) {
    AK::MemoryMgr::Free(DAT_01106dd8,*(void **)(in_ECX + 4));
    *(undefined4 *)(in_ECX + 4) = 0;
  }
  return;
}



// 009c12b0  Curve_EvalInterp

/* AI name (med): linear interpolation over float table at parameter */

float10 Curve_EvalInterp(float param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int in_ECX;
  float10 fVar4;
  
  fVar1 = *(float *)(in_ECX + 0x14);
  fVar2 = *(float *)(in_ECX + 0x1c);
  iVar3 = Math_RoundToInt64();
  fVar4 = (float10)*(float *)(*(int *)(in_ECX + 4) + iVar3 * 4);
  if (*(char *)(in_ECX + 0xc) != '\0') {
    fVar4 = ((float10)*(float *)(*(int *)(in_ECX + 4) + iVar3 * 4 + 4) - fVar4) *
            ((float10)((param_1 - fVar1) / fVar2) - (float10)iVar3) + fVar4;
  }
  return fVar4;
}



// 009c1470  FUN_009c1470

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



// 009c14e0  FUN_009c14e0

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



// 009c1590  FUN_009c1590

/* AI guess (low): Getter_FieldOrMinusOne - returns field or -1 when null */

undefined4 FUN_009c1590(void)

{
  int *in_ECX;
  
  if (*in_ECX == 0) {
    return 0xffffffff;
  }
  return *(undefined4 *)(*in_ECX + 0xc);
}



// 009c15a0  FUN_009c15a0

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



// 009c15c0  FUN_009c15c0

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



// 009c15e0  FUN_009c15e0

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



// 009c15f0  FUN_009c15f0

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



// 009c1630  FUN_009c1630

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



// 009c1640  AK::SoundEngine::RenderAudio_dup

void AK::SoundEngine::RenderAudio_dup(void)

{
  List_RemoveByIdLocked();
  return;
}



// 009c1650  FUN_009c1650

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



// 009c16d0  FUN_009c16d0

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



// 009c1760  Obj_SetVtable

/* AI name (med): stores vtable pointer */

void Obj_SetVtable(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00f62e0c;
  return;
}



// 009c17c0  Init_UniqueIdObject

/* AI name (med): sets vtable, assigns unique id */

void Init_UniqueIdObject(uint param_1)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = 1;
  *in_ECX = &PTR_LAB_00f64738;
  if (param_1 == 0) {
    param_1 = w_InterlockedIncrement();
    param_1 = param_1 | 0x40000000;
  }
  in_ECX[3] = param_1;
  return;
}



// 009c1880  FUN_009c1880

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



// 009c18c0  Class_DestroyPackfileWriter

/* AI name (med): frees buffer then calls packfile writer dtor */

void Class_DestroyPackfileWriter(void)

{
  void *pvVar1;
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_Dtor_FreeBufferAndBase_00f64748;
  pvVar1 = (void *)in_ECX[10];
  if (pvVar1 != (void *)0x0) {
    in_ECX[0xb] = pvVar1;
    AK::MemoryMgr::Free(DAT_01106dd4,pvVar1);
    in_ECX[10] = 0;
    in_ECX[0xb] = 0;
    in_ECX[9] = 0;
  }
  hkBinaryPackfileWriter::ctor_dtor_dup();
  return;
}



// 009c1910  Dtor_FreeBufferAndBase

/* AI name (med): resets vtable, frees buffer, calls base dtor */

void Dtor_FreeBufferAndBase(byte param_1)

{
  void *pvVar1;
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_Dtor_FreeBufferAndBase_00f64748;
  pvVar1 = (void *)in_ECX[10];
  if (pvVar1 != (void *)0x0) {
    in_ECX[0xb] = pvVar1;
    AK::MemoryMgr::Free(DAT_01106dd4,pvVar1);
    in_ECX[10] = 0;
    in_ECX[0xb] = 0;
    in_ECX[9] = 0;
  }
  hkBinaryPackfileWriter::ctor_dtor_dup();
  if ((param_1 & 1) != 0) {
    Stub_NoOp();
  }
  return;
}



// 009c1ad0  hkBinaryPackfileWriter::ctor_dtor_dup

void hkBinaryPackfileWriter::ctor_dtor_dup(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f64784;
  Class_DestroyPackfileWriter();
  return;
}



// 009c1ae0  FUN_009c1ae0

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



// 009c1b30  FUN_009c1b30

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



// 009c1bc0  Obj_CtorDerived

/* AI name (med): sets vtable, calls base ctor 009c1880 */

void Obj_CtorDerived(undefined4 param_1,undefined4 param_2)

{
  undefined4 *in_ECX;
  
  FUN_009c1880(param_1,param_2);
  *in_ECX = &PTR_FUN_00f64784;
  in_ECX[0xc] = 0;
  in_ECX[0xd] = 0;
  in_ECX[0xe] = 0;
  *(undefined1 *)(in_ECX + 0x10) = 0;
  in_ECX[0xf] = in_ECX[0xf] & 0xffffffe4 | 4;
  return;
}



// 009c1c00  FUN_009c1c00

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



// 009c1c70  FUN_009c1c70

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



// 009c1cd0  FUN_009c1cd0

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



// 009c1d60  hkBinaryPackfileWriter::ctor_dtor_dup

void hkBinaryPackfileWriter::ctor_dtor_dup(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_Havok_PackfileWriterDtor_00f647c0;
  ctor_dtor_dup();
  return;
}



// 009c1d80  Havok_PackfileWriterDtor

/* AI name (med): Havok packfile writer destructor */

void Havok_PackfileWriterDtor(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_Havok_PackfileWriterDtor_00f647c0;
  hkBinaryPackfileWriter::ctor_dtor_dup();
  if ((param_1 & 1) != 0) {
    Stub_NoOp();
  }
  return;
}



// 009c1dd0  Archive_ReadHeaderAndDispatch

/* AI name (med): reads three dwords and byte, then dispatches handler */

void Archive_ReadHeaderAndDispatch(int *param_1,int *param_2)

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
  in_ECX[0xc] = in_ECX[0xc] ^ ((uint)bVar1 ^ in_ECX[0xc]) & 0x1f;
  in_ECX[9] = iVar4;
  in_ECX[10] = iVar2;
  in_ECX[0xb] = iVar3;
  iVar4 = (**(code **)(*in_ECX + 0x2c))(param_1,param_2);
  if (iVar4 == 1) {
    (**(code **)(*in_ECX + 0x28))(param_1,param_2);
  }
  return;
}



// 009c1e50  FUN_009c1e50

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



// 009c1e90  FUN_009c1e90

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



// 009c1ef0  FUN_009c1ef0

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



// 009c2030  Alloc_CreateObject0x34

/* AI name (med): allocates 0x34 object, sets vtable, calls init */

undefined4 * Alloc_CreateObject0x34(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)Wrap_AkMalloc_009c7590(0x34,DAT_01106dd8);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  FUN_009c1880(param_1,param_2);
  *puVar1 = &PTR_Class_DtorWithOptFree2_00f647f4;
  *(undefined1 *)(puVar1 + 0xc) = 0;
  Hash_InsertBucket();
  return puVar1;
}



// 009c2090  Class_DtorWithOptFree2

/* AI name (med): resets vtable, calls cleanup, optional free */

void Class_DtorWithOptFree2(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_Class_DtorWithOptFree2_00f647f4;
  Class_DestroyPackfileWriter();
  if ((param_1 & 1) != 0) {
    Stub_NoOp();
  }
  return;
}



// 009c20f0  Audio_DispatchCommandId

/* AI name (med): Dispatches audio command by id range */

undefined4 Audio_DispatchCommandId(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  int in_ECX;
  undefined4 local_24;
  int *local_20 [3];
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_4;
  
  uVar3 = *(undefined4 *)(param_1 + 0x34);
  iVar1 = *(int *)(in_ECX + 0x14);
  local_24 = 2;
  if (iVar1 < 0x80022) {
    if (iVar1 == 0x80021) {
      local_14 = 0;
      local_10 = 0;
      local_c = 0;
      local_4 = 0xffffffff;
      AK_AllocWithInit3(8,0xffffffff,DAT_01106dd4);
      FUN_009bb640(local_20);
      for (piVar2 = local_20[0]; piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
        piVar4 = (int *)HashTable_FindAndRef(piVar2[1]);
        if (piVar4 != (int *)0x0) {
          local_24 = FUN_009b9c70(uVar3);
          (**(code **)(*piVar4 + 8))();
        }
      }
    }
    else {
      if (iVar1 < 0x80012) {
        if (0x8000f < iVar1) {
          piVar2 = (int *)HashTable_FindAndRef(*(undefined4 *)(in_ECX + 0x10));
          if (piVar2 == (int *)0x0) {
            return 2;
          }
          uVar3 = FUN_009b9c70(uVar3);
          (**(code **)(*piVar2 + 8))();
          return uVar3;
        }
        if (iVar1 < 0x70010) {
          return 2;
        }
        if (0x70011 < iVar1) {
          return 2;
        }
        piVar2 = (int *)HashTable_FindAndRef(*(undefined4 *)(in_ECX + 0x10));
        if (piVar2 == (int *)0x0) {
          return 2;
        }
        uVar3 = FX_BypassPrerendered(0,*(undefined1 *)(in_ECX + 0x30),uVar3,0);
        (**(code **)(*piVar2 + 8))();
        return uVar3;
      }
      if (iVar1 != 0x80020) {
        return 2;
      }
      local_14 = 0;
      local_10 = 0;
      local_c = 0;
      local_4 = 0xffffffff;
      AK_AllocWithInit3(8,0xffffffff,DAT_01106dd4);
      Iterate_NotifyEntries(local_20);
      for (piVar2 = local_20[0]; piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
        piVar4 = (int *)HashTable_FindAndRef(piVar2[1]);
        if (piVar4 != (int *)0x0) {
          local_24 = FUN_009b9c70(0);
          (**(code **)(*piVar4 + 8))();
        }
      }
    }
  }
  else if (iVar1 == 0x80040) {
    local_14 = 0;
    local_10 = 0;
    local_c = 0;
    local_4 = 0xffffffff;
    AK_AllocWithInit3(8,0xffffffff,DAT_01106dd4);
    Iterate_NotifyEntries(local_20);
    for (piVar2 = local_20[0]; piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
      piVar4 = (int *)HashTable_FindAndRef(piVar2[1]);
      if (piVar4 != (int *)0x0) {
        piVar5 = *(int **)(in_ECX + 0x28);
        if (piVar5 != *(int **)(in_ECX + 0x2c)) {
          do {
            if (*piVar5 == piVar4[3]) goto LAB_009c23fe;
            piVar5 = piVar5 + 1;
          } while (piVar5 != *(int **)(in_ECX + 0x2c));
        }
        local_24 = FUN_009b9c70(0);
LAB_009c23fe:
        (**(code **)(*piVar4 + 8))();
      }
    }
  }
  else {
    if (iVar1 != 0x80041) {
      return 2;
    }
    local_14 = 0;
    local_10 = 0;
    local_c = 0;
    local_4 = 0xffffffff;
    AK_AllocWithInit3(8,0xffffffff,DAT_01106dd4);
    FUN_009bb640(local_20);
    for (piVar2 = local_20[0]; piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
      piVar4 = (int *)HashTable_FindAndRef(piVar2[1]);
      if (piVar4 != (int *)0x0) {
        piVar5 = *(int **)(in_ECX + 0x28);
        if (piVar5 != *(int **)(in_ECX + 0x2c)) {
          do {
            if (*piVar5 == piVar4[3]) goto LAB_009c236c;
            piVar5 = piVar5 + 1;
          } while (piVar5 != *(int **)(in_ECX + 0x2c));
        }
        local_24 = FUN_009b9c70(uVar3);
LAB_009c236c:
        (**(code **)(*piVar4 + 8))();
      }
    }
  }
  FUN_009a1e80();
  return local_24;
}



// 009c2470  AK_CreateObject24

/* AI name (med): allocates 0x24-byte object via AK memory manager */

undefined4 * AK_CreateObject24(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)Wrap_AkMalloc_009c7590(0x24,DAT_01106dd8);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  FUN_009a9790(param_1,param_2);
  *puVar1 = &PTR_Obj_DeleteBase_00f64830;
  Hash_InsertBucket();
  return puVar1;
}



// 009c24b0  Obj_DeleteBase

/* AI name (med): resets vtable, runs base dtor, frees if flagged */

void Obj_DeleteBase(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_Obj_DeleteBase_00f64830;
  hkBinaryPackfileWriter::ctor_dtor_dup();
  if ((param_1 & 1) != 0) {
    Stub_NoOp();
  }
  return;
}



// 009c24e0  FUN_009c24e0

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



// 009c2600  FUN_009c2600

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



// 009c2670  Dtor_HkBinaryPackfileWriter

/* AI name (med): resets vtable, runs base dtor, optional free */

void Dtor_HkBinaryPackfileWriter(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_Dtor_HkBinaryPackfileWriter_00f64860;
  hkBinaryPackfileWriter::ctor_dtor_dup();
  if ((param_1 & 1) != 0) {
    Stub_NoOp();
  }
  return;
}



// 009c2750  FUN_009c2750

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



// 009c27c0  Havok_PackfileWriterDtor

/* AI name (high): hkBinaryPackfileWriter destructor with optional free */

void Havok_PackfileWriterDtor(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_Havok_PackfileWriterDtor_00f64890;
  hkBinaryPackfileWriter::ctor_dtor_dup();
  if ((param_1 & 1) != 0) {
    Stub_NoOp();
  }
  return;
}



// 009c28b0  FUN_009c28b0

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



// 009c2900  PackfileWriter_DeletingDtor

/* AI name (med): Havok packfile writer destructor, frees when flagged */

void PackfileWriter_DeletingDtor(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_PackfileWriter_DeletingDtor_00f648c0;
  hkBinaryPackfileWriter::ctor_dtor_dup();
  if ((param_1 & 1) != 0) {
    Stub_NoOp();
  }
  return;
}



// 009c2930  Msg_DispatchByType

/* AI name (med): dispatches children by message type */

undefined4 Msg_DispatchByType(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int in_ECX;
  int *piVar5;
  
  piVar3 = (int *)HashTable_FindAndRef(*(undefined4 *)(in_ECX + 0x24));
  if (piVar3 != (int *)0x0) {
    uVar1 = *(undefined4 *)(param_1 + 0x34);
    piVar5 = (int *)piVar3[5];
    if (piVar5 != (int *)piVar3[6]) {
      do {
        iVar2 = *piVar5;
        if (*(int *)(iVar2 + 0x14) == 0x4011) {
          piVar4 = (int *)HashTable_FindAndRef(*(undefined4 *)(iVar2 + 0x10));
          if (*(int *)(in_ECX + 0x14) == 0x20081) {
            Audio_RemoveMatchingEvents(*(undefined4 *)(iVar2 + 0x10),uVar1);
            if (piVar4 != (int *)0x0) {
              FUN_009aa560(uVar1);
              goto LAB_009c2a27;
            }
          }
          else if (*(int *)(in_ECX + 0x14) == 0x30081) {
            FUN_00991970(*(undefined4 *)(iVar2 + 0x10),uVar1,1);
            if (piVar4 != (int *)0x0) {
              FUN_009aa5a0(uVar1);
LAB_009c2a27:
              (**(code **)(*piVar4 + 8))();
            }
          }
          else {
            Voice_RemoveMatchingEntries(*(undefined4 *)(iVar2 + 0x10),uVar1,0);
            FUN_00992080(*(undefined4 *)(iVar2 + 0x10),uVar1,0);
            if (piVar4 != (int *)0x0) {
              FUN_009aa5e0(uVar1);
              goto LAB_009c2a27;
            }
          }
        }
        else if (*(int *)(in_ECX + 0x14) == 0x20081) {
          AK_RemoveEntriesByOwner(*(undefined4 *)(iVar2 + 0xc));
        }
        else if (*(int *)(in_ECX + 0x14) == 0x30081) {
          List_RemoveByOwnerId(*(undefined4 *)(iVar2 + 0xc));
        }
        else {
          FUN_00990d00(*(undefined4 *)(iVar2 + 0xc));
        }
        piVar5 = piVar5 + 1;
      } while (piVar5 != (int *)piVar3[6]);
    }
    (**(code **)(*piVar3 + 8))();
  }
  return 1;
}



// 009c2b20  FUN_009c2b20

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



// 009c2ba0  Packfile_WriterDestructor

/* AI name (med): Havok packfile writer teardown, optional delete */

void Packfile_WriterDestructor(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_Packfile_WriterDestructor_00f648f0;
  hkBinaryPackfileWriter::ctor_dtor_dup();
  if ((param_1 & 1) != 0) {
    Stub_NoOp();
  }
  return;
}



// 009c2c40  Rand_FloatInRange

/* AI name (high): random float between min and max fields */

float10 Rand_FloatInRange(float *param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float10 fVar4;
  
  fVar4 = (float10)0.0;
  fVar1 = param_1[2];
  fVar2 = param_1[1];
  if (fVar1 - fVar2 != 0.0) {
    iVar3 = rand();
    fVar4 = (float10)iVar3 * (float10)3.051850947599719e-05 * (float10)(fVar1 - fVar2);
  }
  return (float10)param_1[1] + (float10)*param_1 + fVar4;
}



// 009c2cb0  FUN_009c2cb0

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



// 009c2db0  Timer_ScheduleWithJitter

/* AI name (med): adds random jitter via rand, calls virtual slot 0x9c */

void Timer_ScheduleWithJitter(int *param_1)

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
  (**(code **)(iVar1 + 0x9c))(0,*(undefined4 *)(in_ECX + 0x4c),(float)fVar3);
  return;
}



// 009c2e30  FUN_009c2e30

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



// 009c2eb0  FUN_009c2eb0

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



// 009c2f80  FUN_009c2f80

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



// 009c30e0  FUN_009c30e0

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



// 009c3190  Ctor_AllocObject0x24

/* AI name (med): allocates 0x24 object, sets vtable and base init */

undefined4 * Ctor_AllocObject0x24(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)Wrap_AkMalloc_009c7590(0x24,DAT_01106dd8);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  FUN_009a9790(param_1,param_2);
  *puVar1 = &PTR_hkBinaryPackfileWriter_Dtor_00f64978;
  Hash_InsertBucket();
  return puVar1;
}



// 009c3200  hkBinaryPackfileWriter_Dtor

/* AI name (high): sets vtable, calls base dtor, optional free */

void hkBinaryPackfileWriter_Dtor(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_hkBinaryPackfileWriter_Dtor_00f64978;
  hkBinaryPackfileWriter::ctor_dtor_dup();
  if ((param_1 & 1) != 0) {
    Stub_NoOp();
  }
  return;
}



// 009c3230  FUN_009c3230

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



// 009c32b0  PackfileWriter_Destroy

/* AI name (med): resets vtable, runs base teardown, frees if flagged */

void PackfileWriter_Destroy(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_PackfileWriter_Destroy_00f649a8;
  hkBinaryPackfileWriter::ctor_dtor_dup();
  if ((param_1 & 1) != 0) {
    Stub_NoOp();
  }
  return;
}



// 009c33a0  Obj_SetRandomizedValue

/* AI name (med): Adds rand-based offset, calls virtual setter */

void Obj_SetRandomizedValue(int *param_1)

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
  (**(code **)(iVar1 + 0x94))(0,*(undefined4 *)(in_ECX + 0x4c),(float)fVar3);
  return;
}



// 009c3420  FUN_009c3420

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



// 009c34a0  FUN_009c34a0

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



// 009c3570  Obj_ScheduleWithRandomJitter

/* AI name (med): Calls vtable 0x98 with rand-based time jitter */

void Obj_ScheduleWithRandomJitter(int *param_1)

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



// 009c36d0  Class_CreateObject50

/* AI name (med): allocates 0x50 object, initializes and checks */

int * Class_CreateObject50(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)Wrap_AkMalloc_009c7590(0x50,DAT_01106dd8);
  if (piVar1 != (int *)0x0) {
    FUN_009c6fc0(param_1,param_2);
    *piVar1 = (int)&PTR_PackfileWriter_Destroy_00f649a8;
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



// 009c3770  HkPackfileWriter_Init

/* AI name (high): sets vtable, hkBinaryPackfileWriter ctor call */

void HkPackfileWriter_Init(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_HkPackfileWriter_Init_00f64a00;
  hkBinaryPackfileWriter::ctor_dtor_dup();
  if ((param_1 & 1) != 0) {
    Stub_NoOp();
  }
  return;
}



// 009c3860  FUN_009c3860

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



// 009c3910  Obj_RandomOffsetCall

/* AI name (med): adds rand-based offsets and calls vtable slot 0x84 */

void Obj_RandomOffsetCall(int *param_1,undefined4 param_2)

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
            (param_2,*(undefined4 *)(in_ECX + 0x4c),
             *(int *)(in_ECX + 0x44) + *(int *)(in_ECX + 0x40) + iVar1,
             *(undefined4 *)(in_ECX + 0x3c),
             *(int *)(in_ECX + 0x34) + *(int *)(in_ECX + 0x30) + iVar2);
  return;
}



// 009c39c0  Obj_SetRandomizedValue

/* AI name (med): adds random jitter, calls vtable slot 0x88 */

void Obj_SetRandomizedValue(int *param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = 0;
  if (*(int *)(in_ECX + 0x38) != *(int *)(in_ECX + 0x34)) {
    rand();
    iVar1 = Math_RoundToInt64();
  }
  (**(code **)(*param_1 + 0x88))
            (*(undefined4 *)(in_ECX + 0x3c),
             *(int *)(in_ECX + 0x34) + *(int *)(in_ECX + 0x30) + iVar1);
  return;
}



// 009c3a90  Obj_SetRandomizedValue2

/* AI name (med): Adds rand-based offset, calls alternate virtual setter */

void Obj_SetRandomizedValue2(int *param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = 0;
  if (*(int *)(in_ECX + 0x38) != *(int *)(in_ECX + 0x34)) {
    rand();
    iVar1 = Math_RoundToInt64();
  }
  (**(code **)(*param_1 + 0x88))
            (*(undefined4 *)(in_ECX + 0x3c),
             *(int *)(in_ECX + 0x34) + *(int *)(in_ECX + 0x30) + iVar1);
  return;
}



// 009c3bf0  FUN_009c3bf0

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



// 009c3c90  Dtor_HkBinaryPackfileWriter

/* AI name (high): Sets vtable, calls hkBinaryPackfileWriter destructor */

void Dtor_HkBinaryPackfileWriter(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_Dtor_HkBinaryPackfileWriter_00f64a58;
  hkBinaryPackfileWriter::ctor_dtor_dup();
  if ((param_1 & 1) != 0) {
    Stub_NoOp();
  }
  return;
}



// 009c3d80  FUN_009c3d80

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



// 009c3e00  FUN_009c3e00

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



// 009c3e80  FUN_009c3e80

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



// 009c3f50  FUN_009c3f50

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



// 009c40b0  AK_CreateObject50

/* AI name (med): allocates 0x50-byte object, initializes, checks result */

int * AK_CreateObject50(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)Wrap_AkMalloc_009c7590(0x50,DAT_01106dd8);
  if (piVar1 != (int *)0x0) {
    FUN_009c6fc0(param_1,param_2);
    *piVar1 = (int)&PTR_Dtor_HkBinaryPackfileWriter_00f64a58;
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



// 009c4160  FUN_009c4160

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



// 009c41c0  Havok_PackfileWriterDtor

/* AI name (high): hkBinaryPackfileWriter destructor */

void Havok_PackfileWriterDtor(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_Havok_PackfileWriterDtor_00f64ab0;
  hkBinaryPackfileWriter::ctor_dtor_dup();
  if ((param_1 & 1) != 0) {
    Stub_NoOp();
  }
  return;
}



// 009c41f0  FUN_009c41f0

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



// 009c4260  FUN_009c4260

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



// 009c42d0  FUN_009c42d0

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



// 009c4340  Timer_SendWithJitter

/* AI name (med): adds random jitter via rand, calls virtual slot 0xa8 */

void Timer_SendWithJitter(int *param_1,undefined4 param_2)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = 0;
  if (*(int *)(in_ECX + 0x38) != *(int *)(in_ECX + 0x34)) {
    rand();
    iVar1 = Math_RoundToInt64();
  }
  (**(code **)(*param_1 + 0xa8))
            (param_2,*(undefined4 *)(in_ECX + 0x3c),
             *(int *)(in_ECX + 0x34) + *(int *)(in_ECX + 0x30) + iVar1);
  return;
}



// 009c44b0  FUN_009c44b0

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



// 009c4570  FUN_009c4570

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



// 009c46c0  HkPackfileWriterAlt_Init

/* AI name (med): sets vtable, packfile writer ctor call */

void HkPackfileWriterAlt_Init(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_HkPackfileWriterAlt_Init_00f64b08;
  hkBinaryPackfileWriter::ctor_dtor_dup();
  if ((param_1 & 1) != 0) {
    Stub_NoOp();
  }
  return;
}



// 009c4780  Factory_CreateObj44

/* AI name (med): allocates 0x44-byte object, sets vtable, initializes */

undefined4 * Factory_CreateObj44(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)Wrap_AkMalloc_009c7590(0x44,DAT_01106dd8);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  Obj_CtorDerived(param_1,param_2);
  *puVar1 = &PTR_Packfile_WriterDestructorB_00f64b44;
  Hash_InsertBucket();
  return puVar1;
}



// 009c4900  Packfile_WriterDestructorB

/* AI name (med): Havok packfile writer teardown, optional delete */

void Packfile_WriterDestructorB(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_Packfile_WriterDestructorB_00f64b44;
  hkBinaryPackfileWriter::ctor_dtor_dup();
  if ((param_1 & 1) != 0) {
    Stub_NoOp();
  }
  return;
}



// 009c4970  Get_EmbeddedAt24

/* AI name (med): returns this+0x24 */

int Get_EmbeddedAt24(void)

{
  int in_ECX;
  
  return in_ECX + 0x24;
}



// 009c4ac0  FUN_009c4ac0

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



// 009c4b90  Class_BroadcastToMatching

/* AI name (med): Walks list, forwards call to entries matching id */

void Class_BroadcastToMatching(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int in_ECX;
  
  for (iVar1 = *(int *)(in_ECX + 0xa0); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x10)) {
    if ((param_2 == 0) || (*(int *)(iVar1 + 0x80) == param_2)) {
      FUN_009be130(param_1,param_3,param_4);
    }
  }
  return;
}



// 009c4df0  Getter_RandomizedSum

/* AI name (med): adds random jitter to two fields */

int Getter_RandomizedSum(void)

{
  short sVar1;
  int in_ECX;
  
  sVar1 = 0;
  if (*(short *)(in_ECX + 0xa6) != *(short *)(in_ECX + 0xa4)) {
    rand();
    sVar1 = Math_RoundToInt64();
  }
  return (uint)(ushort)(*(short *)(in_ECX + 0xa4) + sVar1) + (uint)*(ushort *)(in_ECX + 0xa8);
}



// 009c4e70  FUN_009c4e70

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



// 009c4e90  FUN_009c4e90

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



// 009c4ed0  FUN_009c4ed0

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



// 009c4f40  AkObj_DeleteAndFree

/* AI name (med): Calls virtual destructor then frees via AK pool */

void AkObj_DeleteAndFree(void)

{
  undefined4 *in_ECX;
  
  if (in_ECX != (undefined4 *)0x0) {
    (**(code **)*in_ECX)(1);
  }
  AK::MemoryMgr::Free(DAT_01106dd8,in_ECX);
  return;
}



// 009c4f70  Bitset_SetBit

/* WARNING: Removing unreachable block (ram,0x009c4f89) */
/* AI name (high): sets bit at index in byte array */

void Bitset_SetBit(ushort param_1)

{
  int in_ECX;
  byte *pbVar1;
  
  pbVar1 = (byte *)((uint)(param_1 >> 3) + *(int *)(in_ECX + 0x30));
  *pbVar1 = *pbVar1 | '\x01' << ((byte)param_1 & 7);
  return;
}



// 009c4fd0  FUN_009c4fd0

/* WARNING: Removing unreachable block (ram,0x009c4feb) */
/* AI guess (low): Unk_Leaf_009c4fd0 - Small leaf, no callees or strings */

bool FUN_009c4fd0(ushort param_1)

{
  int in_ECX;
  
  return ((int)*(char *)((uint)(param_1 >> 3) + *(int *)(in_ECX + 0x30)) & 1 << ((byte)param_1 & 7))
         != 0;
}



// 009c5010  Bitset_ResetWithSize

/* AI name (med): zeroes bitset, sets size */

void Bitset_ResetWithSize(int param_1)

{
  int in_ECX;
  uint uVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(in_ECX + 0x30);
  for (uVar1 = param_1 + 7U >> 5; uVar1 != 0; uVar1 = uVar1 - 1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  for (uVar1 = param_1 + 7U >> 3 & 3; uVar1 != 0; uVar1 = uVar1 - 1) {
    *(undefined1 *)puVar2 = 0;
    puVar2 = (undefined4 *)((int)puVar2 + 1);
  }
  *(short *)(in_ECX + 0xc) = (short)param_1;
  return;
}



// 009c5040  Bitset_SetBit

/* WARNING: Removing unreachable block (ram,0x009c5059) */
/* AI name (high): sets bit at index in byte array */

void Bitset_SetBit(ushort param_1)

{
  int in_ECX;
  byte *pbVar1;
  
  pbVar1 = (byte *)((uint)(param_1 >> 3) + *(int *)(in_ECX + 0x34));
  *pbVar1 = *pbVar1 | '\x01' << ((byte)param_1 & 7);
  return;
}



// 009c5070  Bitset_ClearBit

/* WARNING: Removing unreachable block (ram,0x009c5089) */
/* AI name (med): clears one bit in byte array */

void Bitset_ClearBit(ushort param_1)

{
  int in_ECX;
  byte *pbVar1;
  
  pbVar1 = (byte *)((uint)(param_1 >> 3) + *(int *)(in_ECX + 0x34));
  *pbVar1 = *pbVar1 & ~('\x01' << ((byte)param_1 & 7));
  return;
}



// 009c50a0  Bitmask_TestBitUshort

/* WARNING: Removing unreachable block (ram,0x009c50bb) */
/* AI name (med): Tests bit for ushort index in bitmap at offset */

bool Bitmask_TestBitUshort(ushort param_1)

{
  int in_ECX;
  
  return ((int)*(char *)((uint)(param_1 >> 3) + *(int *)(in_ECX + 0x34)) & 1 << ((byte)param_1 & 7))
         != 0;
}



// 009c5100  AkObj_DeleteAndFree_2

/* AI name (med): Calls virtual destructor then frees via AK pool */

void AkObj_DeleteAndFree_2(void)

{
  undefined4 *in_ECX;
  
  if (in_ECX != (undefined4 *)0x0) {
    (**(code **)*in_ECX)(1);
  }
  AK::MemoryMgr::Free(DAT_01106dd8,in_ECX);
  return;
}



// 009c51a0  Obj_InitVtableFlagFfff

/* AI name (med): sets vtable, flag byte and -1 field */

void Obj_InitVtableFlagFfff(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00f64cd4;
  *(undefined1 *)(in_ECX + 1) = 1;
  *(undefined2 *)((int)in_ECX + 6) = 0xffff;
  return;
}



// 009c5290  FUN_009c5290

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



// 009c52d0  Buffer_AllocZeroBits

/* AI name (med): Allocates and zeroes bit buffer sized from count */

undefined4 Buffer_AllocZeroBits(void)

{
  undefined4 *puVar1;
  int in_ECX;
  uint uVar2;
  uint uVar3;
  
  uVar3 = (int)(*(ushort *)(in_ECX + 0xe) + 7) >> 3;
  puVar1 = AK::MemoryMgr::Malloc(DAT_01106dd8,uVar3 * 2);
  *(undefined4 **)(in_ECX + 0x30) = puVar1;
  if (puVar1 == (undefined4 *)0x0) {
    return 2;
  }
  *(undefined1 **)(in_ECX + 0x34) = (undefined1 *)((int)puVar1 + uVar3);
  for (uVar2 = uVar3 >> 1; uVar2 != 0; uVar2 = uVar2 - 1) {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
  }
  for (uVar3 = uVar3 * 2 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(undefined1 *)puVar1 = 0;
    puVar1 = (undefined4 *)((int)puVar1 + 1);
  }
  *(undefined4 *)(in_ECX + 0x2c) = DAT_01106dd4;
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  *(undefined4 *)(in_ECX + 0x24) = 0;
  *(undefined4 *)(in_ECX + 0x20) = 0x80;
  *(undefined4 *)(in_ECX + 0x28) = 0;
  *(undefined4 *)(in_ECX + 0x18) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  *(undefined4 *)(in_ECX + 0x14) = 0;
  return 1;
}



// 009c5360  Pool_ReleaseNodesToFree

/* AI name (med): Drains list, frees nodes outside pool range */

void Pool_ReleaseNodesToFree(void)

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



// 009c53b0  Pool_ReleaseBuffers

/* AI name (med): frees pool buffers and resets counters */

undefined4 Pool_ReleaseBuffers(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) != 0) {
    Pool_ReleaseNodesToFree();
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



// 009c5420  Dtor_FreeBufferAndBase

/* AI name (med): frees buffer, base cleanup, vtable reset */

void Dtor_FreeBufferAndBase(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_Wwise_FreeAndNull_00f64ce0;
  if ((void *)in_ECX[0xc] != (void *)0x0) {
    AK::MemoryMgr::Free(DAT_01106dd8,(void *)in_ECX[0xc]);
  }
  Pool_ReleaseBuffers();
  *in_ECX = &PTR_LAB_00f62e0c;
  return;
}



// 009c5450  Wwise_FreeAndNull

/* AI name (med): Frees Wwise allocation, clears pointer */

void Wwise_FreeAndNull(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_Wwise_FreeAndNull_00f64ce0;
  if ((void *)in_ECX[0xc] != (void *)0x0) {
    AK::MemoryMgr::Free(DAT_01106dd8,(void *)in_ECX[0xc]);
  }
  Pool_ReleaseBuffers();
  *in_ECX = &PTR_LAB_00f62e0c;
  if ((param_1 & 1) != 0) {
    Stub_NoOp();
  }
  return;
}



// 009c5810  FUN_009c5810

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



// 009c5910  Vec_GrowSlots8B

/* AI name (med): Reallocates 8-byte slot array with copy */

undefined4 Vec_GrowSlots8B(int param_1)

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



// 009c59a0  Array_GrowDwords

/* AI name (med): Grows dword array by count, copies old values, frees old */

undefined4 Array_GrowDwords(int param_1)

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



// 009c5a30  Obj_ResetAndSetVtbl

/* AI name (med): Sets vtable pointer and zeroes three fields */

void Obj_ResetAndSetVtbl(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00f64d40;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  return;
}



// 009c5b50  AkBuf_FreeAndClear

/* AI name (med): Frees buffer via AK pool and clears fields */

undefined4 AkBuf_FreeAndClear(void)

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



// 009c5b90  Buffer_Read8Bytes

/* AI name (med): same body as 009b7c30 */

uint Buffer_Read8Bytes(void)

{
  char cVar1;
  uint *in_ECX;
  uint uVar2;
  
  uVar2 = (int)(in_ECX[2] - in_ECX[1]) >> 3;
  if (*in_ECX <= uVar2) {
    cVar1 = Vec_GrowSlots8B(8);
    if ((cVar1 == '\0') || (*in_ECX <= uVar2)) {
      return 0;
    }
  }
  uVar2 = in_ECX[2];
  in_ECX[2] = uVar2 + 8;
  return uVar2;
}



// 009c5bd0  Wwise_Free_B

/* AI name (high): Frees via AK::MemoryMgr::Free */

undefined4 Wwise_Free_B(void)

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



// 009c5c10  Pool_AllocNextSlot

/* AI name (med): returns next free slot index, grows if needed */

uint Pool_AllocNextSlot(void)

{
  char cVar1;
  uint *in_ECX;
  uint uVar2;
  
  uVar2 = (int)(in_ECX[2] - in_ECX[1]) >> 2;
  if (*in_ECX <= uVar2) {
    cVar1 = Array_GrowDwords(0x10);
    if ((cVar1 == '\0') || (*in_ECX <= uVar2)) {
      return 0;
    }
  }
  uVar2 = in_ECX[2];
  in_ECX[2] = uVar2 + 4;
  return uVar2;
}



// 009c5c50  Obj_FreeBufferAndSelf

/* AI name (med): Frees owned buffer, calls destructor, frees object */

void Obj_FreeBufferAndSelf(void)

{
  void *pvVar1;
  undefined4 *in_ECX;
  
  pvVar1 = (void *)in_ECX[2];
  if (pvVar1 != (void *)0x0) {
    in_ECX[3] = pvVar1;
    AK::MemoryMgr::Free(DAT_01106dd8,pvVar1);
    in_ECX[2] = 0;
    in_ECX[3] = 0;
    in_ECX[1] = 0;
  }
  if (in_ECX != (undefined4 *)0x0) {
    (**(code **)*in_ECX)(1);
  }
  AK::MemoryMgr::Free(DAT_01106dd8,in_ECX);
  return;
}



// 009c5d00  Obj_ScalarDeletingFreeB

/* AI name (med): frees buffer then delete-this */

void Obj_ScalarDeletingFreeB(void)

{
  void *pvVar1;
  undefined4 *in_ECX;
  
  pvVar1 = (void *)in_ECX[2];
  if (pvVar1 != (void *)0x0) {
    in_ECX[3] = pvVar1;
    AK::MemoryMgr::Free(DAT_01106dd8,pvVar1);
    in_ECX[2] = 0;
    in_ECX[3] = 0;
    in_ECX[1] = 0;
  }
  if (in_ECX != (undefined4 *)0x0) {
    (**(code **)*in_ECX)(1);
  }
  AK::MemoryMgr::Free(DAT_01106dd8,in_ECX);
  return;
}



// 009c5d50  Pool_AllocSlot

/* AI name (med): returns next pointer slot, grows pool when full */

undefined4 * Pool_AllocSlot(undefined4 param_1)

{
  undefined4 *puVar1;
  char cVar2;
  uint *in_ECX;
  uint uVar3;
  
  uVar3 = (int)(in_ECX[2] - in_ECX[1]) >> 2;
  if (*in_ECX <= uVar3) {
    cVar2 = Array_GrowDwords(0x10);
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



// 009c5e00  FUN_009c5e00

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



// 009c5ec0  FUN_009c5ec0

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



// 009c5f00  FUN_009c5f00

/* AI guess (low): Obj_ResetVtableAndBase - sets vtables then calls base teardown */

void FUN_009c5f00(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f63c90;
  in_ECX[7] = &PTR_LAB_00f63c88;
  Class_ReleaseBufferAndBase();
  return;
}



// 009c5f20  Obj_DestructorScalar_009c5f20

/* AI name (med): Resets vtable, runs base cleanup, frees when flag set */

void Obj_DestructorScalar_009c5f20(byte param_1)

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



// 009c5f50  Obj_SetVtableOnly

/* AI name (med): sets vtable pointer only */

void Obj_SetVtableOnly(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00f64ec0;
  return;
}



// 009c5f60  FUN_009c5f60

/* AI guess (low): Dtor_NoOpBase - sets vtable only */

void FUN_009c5f60(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00f64ec0;
  return;
}



// 009c5f70  FUN_009c5f70

/* AI guess (low): Class_ResetTwoSubsystems - calls two subsystem reset helpers */

void FUN_009c5f70(void)

{
  undefined4 in_ECX;
  
  List_RemoveById(in_ECX);
  Pool_RemoveNodesByValue(in_ECX);
  return;
}



// 009c5f90  FUN_009c5f90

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



// 009c6000  Dispatch_ByMode

/* AI name (med): chooses backend by mode argument */

undefined4 Dispatch_ByMode(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  
  if (param_3 == 0) {
    uVar1 = FUN_009a3a60(param_2,param_1);
    return uVar1;
  }
  if (param_3 == 1) {
    uVar1 = Table_LookupWithDefault(param_2);
    return uVar1;
  }
  return 0xffffffff;
}



// 009c6070  FUN_009c6070

/* AI guess (low): Obj_SetVtableAfterBase - Calls base helper then sets vtable pointer */

void FUN_009c6070(undefined4 param_1,undefined4 param_2)

{
  undefined4 *in_ECX;
  
  FUN_009a9790(param_1,param_2);
  *in_ECX = &PTR_Writer_DeletingDestructor_00f64ec8;
  return;
}



// 009c60e0  Writer_DeletingDestructor

/* AI name (med): sets vtable, releases writer, optional delete */

void Writer_DeletingDestructor(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_Writer_DeletingDestructor_00f64ec8;
  hkBinaryPackfileWriter::ctor_dtor_dup();
  if ((param_1 & 1) != 0) {
    Stub_NoOp();
  }
  return;
}



// 009c6140  FUN_009c6140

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



// 009c6190  Obj_ReleaseFiveMembers

/* AI name (med): releases five owned members and resets vtable */

void Obj_ReleaseFiveMembers(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00f64efc;
  in_ECX[1] = &PTR_LAB_00f64ef8;
  if (in_ECX[4] != 0) {
    FUN_0099f3e0(in_ECX[4]);
    in_ECX[4] = 0;
  }
  if (in_ECX[5] != 0) {
    FUN_0099f3e0(in_ECX[5]);
    in_ECX[5] = 0;
  }
  if (in_ECX[6] != 0) {
    FUN_0099f3e0(in_ECX[6]);
    in_ECX[6] = 0;
  }
  if (in_ECX[7] != 0) {
    FUN_0099f3e0(in_ECX[7]);
    in_ECX[7] = 0;
  }
  if (in_ECX[8] != 0) {
    FUN_0099f3e0(in_ECX[8]);
    in_ECX[8] = 0;
  }
  in_ECX[1] = &PTR_LAB_00f62e0c;
  return;
}



// 009c6480  Obj_InitWithVtables

/* AI name (med): sets vtables and initializes fields */

void Obj_InitWithVtables(undefined4 param_1,undefined1 param_2)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = &PTR_LAB_00f62e0c;
  in_ECX[2] = param_1;
  *in_ECX = &PTR_LAB_00f64efc;
  in_ECX[1] = &PTR_LAB_00f64ef8;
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
  *(undefined1 *)(in_ECX + 0xd) = 0xff;
  *(undefined1 *)((int)in_ECX + 0x35) = param_2;
  return;
}



// 009c64d0  Obj_ScalarDeletingDtor

/* AI name (med): runs destructor helper then frees if flagged */

void Obj_ScalarDeletingDtor(byte param_1)

{
  Obj_ReleaseFiveMembers();
  if ((param_1 & 1) != 0) {
    Stub_NoOp();
  }
  return;
}



// 009c64f0  FUN_009c64f0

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



// 009c6520  FUN_009c6520

/* AI guess (low): Obj_InitWithHandle - zeroes fields and stores handle parameter */

undefined4 FUN_009c6520(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined4 *)(in_ECX + 4) = param_1;
  return 1;
}



// 009c65a0  Obj_SetVtableOnly

/* AI name (med): sets vtable pointer and nothing else */

void Obj_SetVtableOnly(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00f62e0c;
  return;
}



// 009c65b0  Buffer_FreeTwoLocked

/* AI name (med): Locks, frees two buffers and resets fields */

void Buffer_FreeTwoLocked(void)

{
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  if (*(void **)(in_ECX + 0x6c) != (void *)0x0) {
    AK::MemoryMgr::Free(DAT_01106dd8,*(void **)(in_ECX + 0x6c));
    *(undefined4 *)(in_ECX + 0x6c) = 0;
  }
  if (*(void **)(in_ECX + 0x74) != (void *)0x0) {
    AK::MemoryMgr::Free(DAT_01106dd8,*(void **)(in_ECX + 0x74));
    *(undefined4 *)(in_ECX + 0x74) = 0;
  }
  *(undefined4 *)(in_ECX + 0x70) = 0;
  *(undefined4 *)(in_ECX + 0x78) = 0;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  return;
}



// 009c6610  FUN_009c6610

/* AI guess (low): Locked_Stub - Critical section wrapper, no work */

undefined4 FUN_009c6610(undefined4 param_1)

{
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  *(undefined4 *)(in_ECX + 8) = param_1;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  return 1;
}



// 009c6640  Config_SetTriple

/* AI name (med): locked stores three values */

undefined4 Config_SetTriple(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  *(undefined4 *)(in_ECX + 0x30) = param_1;
  *(undefined4 *)(in_ECX + 0x34) = param_2;
  *(undefined4 *)(in_ECX + 0x38) = param_3;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  return 1;
}



// 009c66c0  Locked_SetByteField

/* AI name (med): critical section guarded byte field store */

undefined4 Locked_SetByteField(undefined1 param_1)

{
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  *(undefined1 *)(in_ECX + 0xc) = param_1;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  return 1;
}



// 009c66f0  Set_FlagByteLocked

/* AI name (med): sets byte under critical section */

undefined4 Set_FlagByteLocked(undefined1 param_1)

{
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  *(undefined1 *)(in_ECX + 0xd) = param_1;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  return 1;
}



// 009c6720  FUN_009c6720

/* AI guess (low): CritSection_ReadFlag - Reads flag under critical section */

undefined4 FUN_009c6720(undefined1 param_1)

{
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  *(undefined1 *)(in_ECX + 0xe) = param_1;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  return 1;
}



// 009c6750  FUN_009c6750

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



// 009c6790  FUN_009c6790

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



// 009c67d0  Obj_SetFieldUnderLock

/* AI name (med): locks global, stores field, unlocks */

undefined4 Obj_SetFieldUnderLock(undefined4 param_1)

{
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  *(undefined4 *)(in_ECX + 0x18) = param_1;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  return 1;
}



// 009c6800  Setter_LockedSetField0x1c

/* AI name (med): under lock, stores dword at offset 0x1c */

undefined4 Setter_LockedSetField0x1c(undefined4 param_1)

{
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  *(undefined4 *)(in_ECX + 0x1c) = param_1;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  return 1;
}



// 009c6830  SetField20_Locked

/* AI name (med): stores value at +0x20 under critical section */

undefined4 SetField20_Locked(undefined4 param_1)

{
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  *(undefined4 *)(in_ECX + 0x20) = param_1;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  return 1;
}



// 009c6860  Locked_SetDwordField24

/* AI name (med): critical section guarded dword field store */

undefined4 Locked_SetDwordField24(undefined4 param_1)

{
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  *(undefined4 *)(in_ECX + 0x24) = param_1;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  return 1;
}



// 009c6890  FUN_009c6890

/* AI guess (low): Global_SetFieldLocked - locks critical section, stores field value */

undefined4 FUN_009c6890(undefined4 param_1)

{
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  *(undefined4 *)(in_ECX + 0x28) = param_1;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  return 1;
}



// 009c68c0  Setter_LockedSetField0x2c

/* AI name (med): under lock, stores dword at offset 0x2c */

undefined4 Setter_LockedSetField0x2c(undefined4 param_1)

{
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  *(undefined4 *)(in_ECX + 0x2c) = param_1;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  return 1;
}



// 009c68f0  Obj_SetFieldLocked

/* AI name (med): Sets field inside critical section */

undefined4 Obj_SetFieldLocked(undefined4 param_1)

{
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  *(undefined4 *)(in_ECX + 0x54) = param_1;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  return 1;
}



// 009c6920  Setter_LockedField0x58

/* AI name (med): Under critical section, sets field at 0x58 */

undefined4 Setter_LockedField0x58(undefined4 param_1)

{
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  *(undefined4 *)(in_ECX + 0x58) = param_1;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  return 1;
}



// 009c6950  Class_SetFieldLocked

/* AI name (med): Sets field under critical section, returns 1 */

undefined4 Class_SetFieldLocked(undefined4 param_1)

{
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  *(undefined4 *)(in_ECX + 0x5c) = param_1;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  return 1;
}



// 009c6980  FUN_009c6980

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



// 009c69e0  Setter_ByteUnderLock

/* AI name (med): Sets byte flag under critical section */

undefined4 Setter_ByteUnderLock(undefined1 param_1)

{
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  *(undefined1 *)(in_ECX + 0x61) = param_1;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  return 1;
}



// 009c6a10  Lock_SetGlobalField

/* AI name (med): Critical section guarded field store */

undefined4 Lock_SetGlobalField(undefined4 param_1)

{
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  *(undefined4 *)(in_ECX + 100) = param_1;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  return 1;
}



// 009c6a40  CriticalLock_SetFlag

/* AI name (med): sets flag byte under critical section */

undefined4 CriticalLock_SetFlag(undefined1 param_1)

{
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  *(undefined1 *)(in_ECX + 0x62) = param_1;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  return 1;
}



// 009c6a70  FUN_009c6a70

/* AI guess (low): Audio_ForwardParams - forwards fields to sound call */

void FUN_009c6a70(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  FUN_0099e980(param_1,*(undefined4 *)(in_ECX + 0x74),*(undefined4 *)(in_ECX + 0x78),
               *(undefined4 *)(in_ECX + 100),*(undefined1 *)(in_ECX + 0x62),
               *(undefined1 *)(in_ECX + 0xe),param_2);
  return;
}



// 009c6aa0  FUN_009c6aa0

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



// 009c6ae0  FUN_009c6ae0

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



// 009c6b30  Obj_InitFromGlobalDefaults

/* AI name (med): initializes fields from global defaults */

void Obj_InitFromGlobalDefaults(void)

{
  undefined4 *in_ECX;
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  *in_ECX = &PTR_LAB_00f64f00;
  in_ECX[1] = 0xffffffff;
  in_ECX[2] = 0;
  *(undefined1 *)(in_ECX + 3) = 0;
  *(undefined1 *)((int)in_ECX + 0xd) = 0;
  *(undefined1 *)((int)in_ECX + 0xe) = 0;
  in_ECX[4] = DAT_01106f3c;
  in_ECX[5] = DAT_01106f40;
  in_ECX[6] = DAT_01106f44;
  in_ECX[7] = DAT_01106f48;
  in_ECX[8] = DAT_01106f1c;
  in_ECX[9] = DAT_01106f20;
  in_ECX[10] = DAT_01106f24;
  in_ECX[0xb] = DAT_01106f28;
  puVar2 = &DAT_01106ef8;
  puVar3 = in_ECX + 0xc;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  in_ECX[0x15] = 0;
  in_ECX[0x17] = 0;
  in_ECX[0x16] = 0;
  *(undefined1 *)(in_ECX + 0x18) = 0;
  *(undefined1 *)((int)in_ECX + 0x61) = 1;
  in_ECX[0x19] = 0;
  *(undefined1 *)((int)in_ECX + 0x62) = 0;
  in_ECX[0x1a] = 0;
  in_ECX[0x1b] = 0;
  in_ECX[0x1c] = 0;
  in_ECX[0x1d] = 0;
  in_ECX[0x1e] = 0;
  return;
}



// 009c6c10  Buffer_FreeTwoLocked
// (thunk/external - skipped)

// 009c6c20  Audio_SetValueLocked

/* AI name (med): Sets value under critical section */

undefined4 Audio_SetValueLocked(undefined4 param_1)

{
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  *(undefined4 *)(in_ECX + 0x68) = param_1;
  FUN_009c6aa0();
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  return 1;
}



// 009c6c50  Buffers_InitFromTable

/* AI name (med): allocates buffers and copies table entries under lock */

undefined4 Buffers_InitFromTable(int param_1,uint param_2,int param_3,uint param_4)

{
  uint uVar1;
  void *pvVar2;
  int in_ECX;
  uint uVar3;
  undefined4 local_4;
  
  local_4 = 1;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  Buffer_FreeTwoLocked();
  if ((((param_2 == 0) || (param_4 == 0)) || (param_1 == 0)) || (param_3 == 0)) {
    local_4 = 0x1f;
  }
  else {
    pvVar2 = AK::MemoryMgr::Malloc(DAT_01106dd8,param_2 << 4);
    *(void **)(in_ECX + 0x6c) = pvVar2;
    if (pvVar2 != (void *)0x0) {
      Wrap_Memcpy_0098af00(pvVar2,param_1,param_2 << 4);
      *(uint *)(in_ECX + 0x70) = param_2;
      pvVar2 = AK::MemoryMgr::Malloc(DAT_01106dd8,param_4 * 8);
      *(void **)(in_ECX + 0x74) = pvVar2;
      if (pvVar2 != (void *)0x0) {
        uVar3 = 0;
        *(uint *)(in_ECX + 0x78) = param_4;
        if (param_4 != 0) {
          do {
            *(undefined4 *)(*(int *)(in_ECX + 0x74) + 4 + uVar3 * 8) =
                 *(undefined4 *)(param_3 + 4 + uVar3 * 8);
            uVar1 = *(uint *)(param_3 + uVar3 * 8);
            if (param_2 <= uVar1) {
              local_4 = 2;
              break;
            }
            *(uint *)(*(int *)(in_ECX + 0x74) + uVar3 * 8) = uVar1 * 0x10 + *(int *)(in_ECX + 0x6c);
            uVar3 = uVar3 + 1;
          } while (uVar3 < param_4);
        }
        goto LAB_009c6d38;
      }
    }
    local_4 = 0x34;
  }
LAB_009c6d38:
  FUN_009c6aa0();
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  return local_4;
}



// 009c6d60  Table_SetEntryLocked

/* AI name (med): locks, validates index, stores four fields */

undefined4
Table_SetEntryLocked
          (uint param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
          undefined4 param_6)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  if ((((*(int *)(in_ECX + 0x6c) == 0) || (iVar1 = *(int *)(in_ECX + 0x74), iVar1 == 0)) ||
      (*(uint *)(in_ECX + 0x78) <= param_1)) ||
     ((uVar2 = *(uint *)(iVar1 + 4 + param_1 * 8), (int)uVar2 < 1 || (uVar2 <= param_2)))) {
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
    return 0x1f;
  }
  puVar3 = (undefined4 *)(param_2 * 0x10 + *(int *)(iVar1 + param_1 * 8));
  puVar3[3] = param_6;
  *puVar3 = param_3;
  puVar3[1] = param_4;
  puVar3[2] = param_5;
  FUN_009c6aa0();
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  return 1;
}



// 009c6e00  w_EnterCriticalSection

void w_EnterCriticalSection(char param_1)

{
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  *(undefined4 *)(in_ECX + 0x6c) = 0;
  *(undefined4 *)(in_ECX + 0x70) = 0;
  *(undefined4 *)(in_ECX + 0x74) = 0;
  *(undefined4 *)(in_ECX + 0x78) = 0;
  if (param_1 != '\0') {
    *(undefined4 *)(in_ECX + 0x7c) = 0;
  }
                    /* WARNING: Could not recover jumptable at 0x009c6e30. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  return;
}



// 009c6e40  Locked_FreeEntry

/* AI name (med): Locked free of entry via Wwise allocator */

int Locked_FreeEntry(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  if (*(void **)(in_ECX + 0x7c) != (void *)0x0) {
    AK::MemoryMgr::Free(DAT_01106dd8,*(void **)(in_ECX + 0x7c));
    *(int *)(in_ECX + 0x7c) = 0;
  }
  *(undefined4 *)(in_ECX + 0x80) = 0;
  *(undefined4 *)(in_ECX + 0x84) = 0;
  iVar2 = AkArray_AssignCopy(param_1,param_2,param_3);
  if ((iVar2 == 1) && (2 < *(uint *)(in_ECX + 0x80))) {
    iVar1 = *(int *)(in_ECX + 0x7c);
    *(undefined4 *)(in_ECX + 0x20) = *(undefined4 *)(iVar1 + 0xc);
    *(undefined4 *)(in_ECX + 0x24) = *(undefined4 *)(iVar1 + -0xc + *(uint *)(in_ECX + 0x80) * 0xc);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af58);
  return iVar2;
}



// 009c6ec0  hkBinaryPackfileWriter::ctor_dtor_dup

void hkBinaryPackfileWriter::ctor_dtor_dup(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_Dtor_ReleaseBase_00f64f08;
  Class_DestroyPackfileWriter();
  return;
}



// 009c6ed0  Dtor_ReleaseBase

/* AI name (med): resets vtable, base cleanup, optional free */

void Dtor_ReleaseBase(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_Dtor_ReleaseBase_00f64f08;
  Class_DestroyPackfileWriter();
  if ((param_1 & 1) != 0) {
    Stub_NoOp();
  }
  return;
}



// 009c6f00  FUN_009c6f00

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



// 009c6f40  Stream_ReadVoiceHeader

/* AI name (med): reads three dwords and a byte from stream */

undefined4 Stream_ReadVoiceHeader(int *param_1,int *param_2)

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
  in_ECX[0xf] = (uint)bVar1;
  in_ECX[0xd] = iVar2;
  in_ECX[0xe] = iVar3;
  in_ECX[0xc] = iVar4;
  iVar4 = (**(code **)(*in_ECX + 0x2c))(param_1,param_2);
  if (iVar4 == 1) {
    (**(code **)(*in_ECX + 0x28))(param_1,param_2);
  }
  return 1;
}



// 009c6fc0  FUN_009c6fc0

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



// 009c7000  FUN_009c7000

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
          (**(code **)(*piVar2 + 8))();
          return 1;
        }
        if (iVar1 == 0x8010) {
LAB_009c73c9:
          piVar2 = (int *)HashTable_FindAndRef(in_ECX[4]);
          if (piVar2 == (int *)0x0) {
            return 1;
          }
          (**(code **)(*in_ECX + 0x40))(piVar2);
          (**(code **)(*piVar2 + 8))();
          return 1;
        }
        if (iVar1 == 0x7040) goto LAB_009c72e9;
        if (iVar1 != 0x7041) {
          return 1;
        }
        goto LAB_009c7156;
      }
      if (iVar1 == 0x7021) goto LAB_009c7466;
      if (iVar1 < 0x7011) {
        if (iVar1 != 0x7010) {
          if (iVar1 == 0x6010) goto LAB_009c73c9;
          if (iVar1 != 0x6011) {
            return 1;
          }
          goto LAB_009c7062;
        }
        goto LAB_009c740f;
      }
      if (iVar1 == 0x7011) goto LAB_009c7263;
      if (iVar1 != 0x7020) {
        return 1;
      }
    }
LAB_009c70b9:
    local_14 = 0;
    local_10 = 0;
    local_c = 0;
    local_4 = 0xffffffff;
    AK_AllocWithInit3(8,0xffffffff,DAT_01106dd4);
    Iterate_NotifyEntries(local_20);
    if (local_20[0] != (int *)0x0) {
      piVar2 = local_20[0];
      do {
        piVar3 = (int *)HashTable_FindAndRef(piVar2[1]);
        if (piVar3 != (int *)0x0) {
          (**(code **)(*in_ECX + 0x4c))(piVar3);
          (**(code **)(*piVar3 + 8))();
        }
        piVar2 = (int *)*piVar2;
      } while (piVar2 != (int *)0x0);
    }
  }
  else if (iVar1 < 0xd041) {
    if (iVar1 == 0xd040) {
LAB_009c72e9:
      local_14 = 0;
      local_10 = 0;
      local_c = 0;
      local_4 = 0xffffffff;
      AK_AllocWithInit3(8,0xffffffff,DAT_01106dd4);
      Iterate_NotifyEntries(local_20);
      if (local_20[0] != (int *)0x0) {
        piVar2 = local_20[0];
        do {
          piVar3 = (int *)HashTable_FindAndRef(piVar2[1]);
          if (piVar3 != (int *)0x0) {
            (**(code **)(*in_ECX + 0x54))(piVar3);
            (**(code **)(*piVar3 + 8))();
          }
          piVar2 = (int *)*piVar2;
        } while (piVar2 != (int *)0x0);
      }
    }
    else {
      if (0xc011 < iVar1) {
        switch(iVar1) {
        case 0xd010:
          goto LAB_009c740f;
        case 0xd011:
          goto LAB_009c7263;
        default:
          goto LAB_009c71dc;
        case 0xd020:
          goto LAB_009c70b9;
        case 0xd021:
          goto LAB_009c7466;
        }
      }
      if (iVar1 == 0xc011) goto LAB_009c7062;
      if (0xb041 < iVar1) {
        if (iVar1 != 0xc010) {
          return 1;
        }
        goto LAB_009c73c9;
      }
      if (iVar1 == 0xb041) goto LAB_009c7156;
      if (iVar1 != 0xb021) {
        if (iVar1 != 0xb040) {
          return 1;
        }
        goto LAB_009c72e9;
      }
LAB_009c7466:
      local_14 = 0;
      local_10 = 0;
      local_c = 0;
      local_4 = 0xffffffff;
      AK_AllocWithInit3(8,0xffffffff,DAT_01106dd4);
      FUN_009bb640(local_20);
      for (piVar2 = local_20[0]; piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
        piVar3 = (int *)HashTable_FindAndRef(piVar2[1]);
        if (piVar3 != (int *)0x0) {
          (**(code **)(*in_ECX + 0x44))(piVar3,*(undefined4 *)(param_1 + 0x34));
          (**(code **)(*piVar3 + 8))();
        }
      }
    }
  }
  else {
    if (0xf011 < iVar1) {
      switch(iVar1) {
      case 0xf020:
        goto LAB_009c70b9;
      case 0xf021:
        goto LAB_009c7466;
      default:
        goto LAB_009c71dc;
      case 0xf040:
        goto LAB_009c72e9;
      case 0xf041:
        goto LAB_009c7156;
      }
    }
    if (iVar1 == 0xf011) goto LAB_009c7263;
    if (0xe011 < iVar1) {
      if (iVar1 != 0xf010) {
        return 1;
      }
      goto LAB_009c740f;
    }
    if (iVar1 == 0xe011) goto LAB_009c7062;
    if (iVar1 != 0xd041) {
      if (iVar1 != 0xe010) {
        return 1;
      }
      goto LAB_009c73c9;
    }
LAB_009c7156:
    local_14 = 0;
    local_10 = 0;
    local_c = 0;
    local_4 = 0xffffffff;
    AK_AllocWithInit3(8,0xffffffff,DAT_01106dd4);
    FUN_009bb640(local_20);
    for (piVar2 = local_20[0]; piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
      piVar3 = (int *)HashTable_FindAndRef(piVar2[1]);
      if (piVar3 != (int *)0x0) {
        (**(code **)(*in_ECX + 0x50))(piVar3,*(undefined4 *)(param_1 + 0x34));
        (**(code **)(*piVar3 + 8))();
      }
    }
  }
  FUN_009a1e80();
LAB_009c71dc:
  return 1;
}



// 009c7590  Wrap_AkMalloc_009c7590

/* AI name (med): forwards allocation to AK MemoryMgr::Malloc */

void Wrap_AkMalloc_009c7590(ulong param_1,long param_2)

{
  AK::MemoryMgr::Malloc(param_2,param_1);
  return;
}



// 009c7610  Stub_NoOp

/* AI name (high): Empty function body, returns immediately */

void Stub_NoOp(void)

{
  return;
}



// 009c7630  Math_DegToRadDelta

/* AI name (med): Subtracts integer angle from float and converts degrees to radians */

float10 Math_DegToRadDelta(float param_1)

{
  int iVar1;
  
  iVar1 = Math_RoundToInt64();
  return ((float10)param_1 - (float10)iVar1) * (float10)0.017453292;
}



// 009c7690  Vec3_Length

/* AI name (high): Computes Euclidean length of three floats */

float10 Vec3_Length(float *param_1)

{
  return SQRT((float10)param_1[2] * (float10)param_1[2] +
              (float10)param_1[1] * (float10)param_1[1] + (float10)*param_1 * (float10)*param_1);
}



// 009c76c0  Math_Dot3_009c76c0

/* AI name (high): three-component dot product of float vectors */

float10 Math_Dot3_009c76c0(float *param_1,float *param_2)

{
  return (float10)*param_1 * (float10)*param_2 +
         (float10)param_1[1] * (float10)param_2[1] + (float10)param_1[2] * (float10)param_2[2];
}



// 009c76e0  Vec3_Cross

/* AI name (high): computes cross product of two vec3 inputs */

void Vec3_Cross(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar1 = param_2[2];
  fVar2 = *param_3;
  fVar3 = param_3[2];
  fVar4 = *param_2;
  fVar5 = *param_2;
  fVar6 = param_3[1];
  fVar7 = *param_3;
  fVar8 = param_2[1];
  *param_1 = param_3[2] * param_2[1] - param_2[2] * param_3[1];
  param_1[1] = fVar1 * fVar2 - fVar3 * fVar4;
  param_1[2] = fVar5 * fVar6 - fVar7 * fVar8;
  return;
}



// 009c7740  Vec3_Distance

/* AI name (high): Euclidean distance between two vectors */

float10 Vec3_Distance(float *param_1,float *param_2)

{
  return SQRT(((float10)*param_1 - (float10)*param_2) * ((float10)*param_1 - (float10)*param_2) +
              ((float10)param_1[1] - (float10)param_2[1]) *
              ((float10)param_1[1] - (float10)param_2[1]) +
              ((float10)param_1[2] - (float10)param_2[2]) *
              ((float10)param_1[2] - (float10)param_2[2]));
}



// 009c7780  Math_LerpClamped

/* AI name (med): linear interpolation with clamp */

float10 Math_LerpClamped(float param_1,float param_2,float param_3,float param_4,float param_5)

{
  if ((!NAN(param_5) && !NAN(param_1)) && param_5 < param_1 != (param_5 == param_1)) {
    return (float10)param_2;
  }
  if (param_3 <= param_5) {
    return (float10)param_4;
  }
  return ((float10)param_4 - (float10)param_2) *
         (((float10)param_5 - (float10)param_1) / ((float10)param_3 - (float10)param_1)) +
         (float10)param_2;
}



// 009c7810  Mat3_Multiply

/* AI name (med): Multiplies two 3x3 matrices */

void Mat3_Multiply(float *param_1,float *param_2,float *param_3)

{
  *param_3 = param_2[6] * param_1[2] + param_1[1] * param_2[3] + *param_1 * *param_2;
  param_3[1] = param_2[1] * *param_1 + param_2[7] * param_1[2] + param_1[1] * param_2[4];
  param_3[2] = param_2[2] * *param_1 + param_2[8] * param_1[2] + param_1[1] * param_2[5];
  param_3[3] = param_1[5] * param_2[6] + param_1[3] * *param_2 + param_1[4] * param_2[3];
  param_3[4] = param_1[3] * param_2[1] + param_1[4] * param_2[4] + param_1[5] * param_2[7];
  param_3[5] = param_1[3] * param_2[2] + param_1[4] * param_2[5] + param_1[5] * param_2[8];
  param_3[6] = param_1[7] * param_2[3] + param_2[6] * param_1[8] + param_1[6] * *param_2;
  param_3[7] = param_2[1] * param_1[6] + param_2[4] * param_1[7] + param_2[7] * param_1[8];
  param_3[8] = param_2[2] * param_1[6] + param_2[5] * param_1[7] + param_2[8] * param_1[8];
  return;
}



// 009c7950  Audio_DbToLinear

/* AI name (high): converts dB to linear gain via lookup table */

float10 Audio_DbToLinear(float param_1)

{
  int iVar1;
  float10 fVar2;
  
  if (!NAN(param_1) && param_1 < -96.3 != (param_1 == -96.3)) {
    return (float10)0.0;
  }
  if (0.0 <= param_1) {
    return (float10)1.0;
  }
  iVar1 = (int)ROUND((param_1 + 97.0) - 0.5);
  fVar2 = (float10)iVar1;
  if (iVar1 < 0) {
    fVar2 = fVar2 + (float10)4.2949673e+09;
  }
  fVar2 = (float10)(param_1 + 97.0) - fVar2;
  return fVar2 * (float10)*(float *)(&DAT_00f64f64 + iVar1 * 4) +
         ((float10)1.0 - fVar2) * (float10)*(float *)(&DAT_00f64f60 + iVar1 * 4);
}



// 009c79d0  Math_Log10Fast

/* WARNING: Removing unreachable block (ram,0x009c7a29) */
/* AI name (med): Approximates log10 via series expansion on float bits */

float10 Math_Log10Fast(uint param_1)

{
  float10 fVar1;
  
  fVar1 = ((float10)(float)(param_1 | 0x3f800000) - (float10)1.0) /
          ((float10)(float)(param_1 | 0x3f800000) + (float10)1.0);
  fVar1 = (fVar1 * fVar1 * (float10)0.33333334 + (float10)1.0) * fVar1;
  return (((float10)(param_1 >> 0x17 & 0xff) - (float10)127.0) * (float10)0.6931472 + fVar1 + fVar1)
         * (float10)0.4342945;
}



// 009c7a50  Vec3_Normalize

/* AI name (high): normalizes three-float vector, skipping zero length */

void Vec3_Normalize(float *param_1)

{
  float fVar1;
  
  fVar1 = SQRT(param_1[2] * param_1[2] + param_1[1] * param_1[1] + *param_1 * *param_1);
  if (fVar1 == 0.0) {
    return;
  }
  fVar1 = 1.0 / fVar1;
  *param_1 = fVar1 * *param_1;
  param_1[1] = fVar1 * param_1[1];
  param_1[2] = fVar1 * param_1[2];
  return;
}



// 009c7ba0  FUN_009c7ba0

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



// 009c7bf0  Obj_CleanupAndResetVtable

/* AI name (med): cleanup helper then resets vtable pointer */

void Obj_CleanupAndResetVtable(void)

{
  undefined4 *in_ECX;
  
  Stub_NoOpC();
  *in_ECX = &PTR_LAB_00f62e0c;
  return;
}



// 009c7ce0  Window_InitForegroundInfo

/* AI name (high): Zeroes struct, stores GetForegroundWindow handle and defaults */

void Window_InitForegroundInfo(undefined4 *param_1)

{
  HWND pHVar1;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  pHVar1 = GetForegroundWindow();
  *param_1 = pHVar1;
  param_1[1] = 1;
  param_1[3] = 0x1000000;
  param_1[4] = 0xcb500;
  *(undefined2 *)(param_1 + 5) = 4;
  *(undefined1 *)((int)param_1 + 0x16) = 1;
  return;
}



// 009c7d30  MemMgr_CreateEnginePools

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI name (high): AK CreatePool calls for Lower Engine named pools */

undefined4 MemMgr_CreateEnginePools(void)

{
  ulong uVar1;
  
  if ((DAT_01106f8c == -1) &&
     (DAT_01106f8c = AK::MemoryMgr::CreatePool((void *)0x0,0x200,0x40,1,0), DAT_01106f8c != -1)) {
    AK::MemoryMgr::SetPoolName(DAT_01106f8c,L"Lower Engine");
  }
  if (DAT_01106f94 == -1) {
    uVar1 = DAT_0195afd0;
    if (DAT_0195afd0 == 0) {
      uVar1 = 0x1000000;
    }
    DAT_01106f94 = AK::MemoryMgr::CreatePool((void *)0x0,uVar1,0x40,1,0x10);
    _DAT_0110c814 = DAT_01106f94;
    if (DAT_01106f94 != -1) {
      AK::MemoryMgr::SetPoolName(DAT_01106f94,L"Lower Engine Default");
    }
  }
  if (DAT_01106f90 == -1) {
    uVar1 = DAT_0195afd4;
    if (DAT_0195afd4 == 0) {
      uVar1 = 0xcb500;
    }
    DAT_01106f90 = AK::MemoryMgr::CreatePool((void *)0x0,uVar1,0x20,1,0);
    if (DAT_01106f90 == -1) {
      return 2;
    }
    AK::MemoryMgr::SetPoolName(DAT_01106f90,L"Lower Engine Lists");
    if (DAT_01106f90 == -1) {
      return 2;
    }
  }
  if ((DAT_01106f94 == -1) || (DAT_01106f8c == -1)) {
    return 2;
  }
  return 1;
}



// 009c7e90  FUN_009c7e90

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



// 009c7eb0  FUN_009c7eb0

/* AI guess (low): Wrap_CallGlobalVtbl8 - calls virtual slot 8 on global object */

void FUN_009c7eb0(void)

{
                    /* WARNING: Could not recover jumptable at 0x009c7eb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*DAT_0195afc0 + 8))();
  return;
}



// 009c7ed0  AK::SoundEngine::CancelBankCallbackCookie_dup

void AK::SoundEngine::CancelBankCallbackCookie_dup(undefined4 param_1)

{
  FUN_009d0ac0(param_1);
  return;
}



// 009c7ef0  AK::SoundEngine::CancelBankCallbackCookie_dup

void AK::SoundEngine::CancelBankCallbackCookie_dup(undefined4 param_1)

{
  w__CIpow(param_1);
  return;
}



// 009c7f10  AK::SoundEngine::CancelBankCallbackCookie_dup

void AK::SoundEngine::CancelBankCallbackCookie_dup(undefined4 param_1)

{
  FUN_009d0ae0(param_1);
  return;
}



// 009c7f30  AK::SoundEngine::CancelBankCallbackCookie_dup

void AK::SoundEngine::CancelBankCallbackCookie_dup(undefined4 param_1)

{
  w__CIpow(param_1);
  return;
}



// 009c7f50  FUN_009c7f50

/* AI guess (low): Wrap_ConditionalForward_009c7f50 - forwards to FUN_009d0b00 when flag set */

void FUN_009c7f50(undefined4 param_1)

{
  if (DAT_0195afdc != 0) {
    FUN_009d0b00(param_1);
  }
  return;
}



// 009c7f70  MemMgr_AllocPagesBySize

/* AI name (med): AK Malloc of page-sized blocks by index */

void MemMgr_AllocPagesBySize(ushort param_1)

{
  uint uVar1;
  
  uVar1 = (uint)param_1;
  if ((&DAT_0195aff4)[uVar1] == 0) {
    AK::MemoryMgr::Malloc(DAT_01106f94,uVar1 << 0xc);
    return;
  }
  (&DAT_0195aff4)[uVar1] = 0;
  return;
}



// 009c7fa0  Pool_StoreOrFreeSlot

/* AI name (med): stores pointer in free slot or frees block */

void Pool_StoreOrFreeSlot(ushort param_1,void *param_2)

{
  if ((&DAT_0195aff4)[param_1] == 0) {
    (&DAT_0195aff4)[param_1] = param_2;
    return;
  }
  AK::MemoryMgr::Free(DAT_01106f94,param_2);
  return;
}



// 009c7fd0  w_EnterCriticalSection

void w_EnterCriticalSection(void)

{
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195b018);
  return;
}



// 009c7fe0  w_LeaveCriticalSection

void w_LeaveCriticalSection(void)

{
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195b018);
  return;
}



// 009c7ff0  FUN_009c7ff0

/* AI guess (low): Getter_ActiveCueValue - Returns value at 0xB0 of global object unless state 2 */

undefined4 FUN_009c7ff0(void)

{
  if ((DAT_0195afdc == 0) || (*(int *)(DAT_0195afdc + 4) == 2)) {
    return 0;
  }
  return *(undefined4 *)(DAT_0195afdc + 0xb0);
}



// 009c8020  Audio_ReleaseHandle

/* AI name (med): vtable release then MemoryMgr free of handle */

undefined4 Audio_ReleaseHandle(undefined4 *param_1)

{
  undefined4 uVar1;
  
  if (param_1 == (undefined4 *)0x0) {
    return 0x1f;
  }
  uVar1 = FUN_009cc770();
  (**(code **)*param_1)(1);
  AK::MemoryMgr::Free(DAT_01106f94,param_1);
  return uVar1;
}



// 009c80c0  FUN_009c80c0

/* AI guess (low): Global_QueryFlagsVf4 - queries global via virtual slot four */

void FUN_009c80c0(void)

{
  uint local_4;
  
  local_4 = (uint)DAT_0195afd8;
  (**(code **)(*DAT_0195afc0 + 4))(&local_4);
  return;
}



// 009c8140  Obj_DestroyAndFree_009c8140

/* AI name (med): cleanup helper then frees owned object */

void Obj_DestroyAndFree_009c8140(undefined4 *param_1)

{
  Audio_TeardownVoice();
  if (param_1 != (undefined4 *)0x0) {
    (**(code **)*param_1)(1);
  }
  AK::MemoryMgr::Free(DAT_01106f94,param_1);
  return;
}



// 009c8170  Obj_CopyAndBuildSlotTable

/* AI name (med): Copies fields, builds four-entry id to value table */

void Obj_CopyAndBuildSlotTable(int *param_1)

{
  int iVar1;
  int *in_EAX;
  int *in_ECX;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  
  piVar4 = param_1;
  *in_EAX = *in_ECX;
  in_EAX[1] = in_ECX[1];
  in_EAX[2] = in_ECX[2];
  in_EAX[3] = 0;
  in_EAX[4] = in_ECX[3];
  in_EAX[5] = in_ECX[4];
  in_EAX[6] = in_ECX[5];
  in_EAX[7] = 0;
  in_EAX[8] = in_ECX[6];
  in_EAX[9] = in_ECX[7];
  in_EAX[10] = in_ECX[8];
  in_EAX[0xb] = 0;
  in_EAX[0xc] = in_ECX[9];
  in_EAX[0xd] = in_ECX[10];
  in_EAX[0xe] = in_ECX[0xb];
  in_EAX[0xf] = 0;
  in_EAX[0x10] = -1;
  in_EAX[0x11] = 0;
  in_EAX[0x12] = 0;
  in_EAX[0x13] = 0;
  in_EAX[0x14] = -1;
  in_EAX[0x15] = 0;
  in_EAX[0x16] = 0;
  in_EAX[0x17] = 0;
  in_EAX[0x18] = -1;
  in_EAX[0x19] = 0;
  in_EAX[0x1a] = 0;
  in_EAX[0x1b] = 0;
  in_EAX[0x1c] = -1;
  in_EAX[0x1d] = 0;
  in_EAX[0x1e] = 0;
  in_EAX[0x1f] = 0;
  if (param_1 != (int *)0x0) {
    piVar5 = in_EAX + 0x13;
    param_1 = (int *)0x4;
    do {
      iVar1 = *piVar4;
      if (iVar1 != -1) {
        iVar2 = 0;
        piVar3 = in_EAX;
        do {
          if (*piVar3 == iVar1) {
            in_EAX[iVar2 * 4 + 3] = piVar4[1];
            goto LAB_009c824b;
          }
          iVar2 = iVar2 + 1;
          piVar3 = piVar3 + 4;
        } while (iVar2 < 4);
        piVar5[-3] = iVar1;
        piVar5[-2] = 0;
        *piVar5 = piVar4[1];
        piVar5 = piVar5 + 4;
      }
LAB_009c824b:
      piVar4 = piVar4 + 3;
      param_1 = (int *)((int)param_1 + -1);
    } while (param_1 != (int *)0x0);
  }
  return;
}



// 009c8310  List_PushFrontCounted

/* AI name (med): Pushes node to list head and bumps count */

void List_PushFrontCounted(int param_1)

{
  int *in_ECX;
  
  if (*in_ECX == 0) {
    in_ECX[1] = param_1;
    *in_ECX = param_1;
    *(undefined4 *)(param_1 + 4) = 0;
    in_ECX[2] = in_ECX[2] + 1;
    return;
  }
  *(int *)(param_1 + 4) = *in_ECX;
  *in_ECX = param_1;
  in_ECX[2] = in_ECX[2] + 1;
  return;
}



// 009c8340  List_PushBackNode

/* AI name (med): appends node to intrusive list, increments count */

void List_PushBackNode(int param_1)

{
  int *in_ECX;
  
  *(undefined4 *)(param_1 + 4) = 0;
  if (in_ECX[1] == 0) {
    *in_ECX = param_1;
    in_ECX[1] = param_1;
    in_ECX[2] = in_ECX[2] + 1;
    return;
  }
  *(int *)(in_ECX[1] + 4) = param_1;
  in_ECX[1] = param_1;
  in_ECX[2] = in_ECX[2] + 1;
  return;
}



// 009c8370  Pool_PopNode

/* AI name (med): pops node from free list, decrements count */

undefined4 Pool_PopNode(void)

{
  int iVar1;
  int *in_ECX;
  
  if (*in_ECX == 0) {
    return 2;
  }
  iVar1 = *(int *)(*in_ECX + 4);
  if (iVar1 == 0) {
    *in_ECX = 0;
    in_ECX[1] = 0;
    in_ECX[2] = in_ECX[2] + -1;
    return 1;
  }
  *in_ECX = iVar1;
  in_ECX[2] = in_ECX[2] + -1;
  return 1;
}



// 009c85a0  Pool_InitNodes24

/* AI name (med): allocates 24-byte nodes and links free list */

undefined4 Pool_InitNodes24(int param_1,undefined4 param_2,long param_3)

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



// 009c8880  Array_GrowByCount

/* AI name (med): grows int array via AK MemoryMgr, copies old entries */

undefined4 Array_GrowByCount(int param_1)

{
  int iVar1;
  void *pvVar2;
  uint uVar3;
  int *in_ECX;
  uint uVar4;
  
  iVar1 = *in_ECX;
  pvVar2 = AK::MemoryMgr::Malloc(DAT_01106f90,(iVar1 + param_1) * 4);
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
    AK::MemoryMgr::Free(DAT_01106f90,(void *)in_ECX[1]);
  }
  in_ECX[1] = (int)pvVar2;
  *in_ECX = iVar1 + param_1;
  in_ECX[2] = (int)((int)pvVar2 + uVar4 * 4);
  return 1;
}



// 009c8960  Pool_GrowOne

/* AI name (med): allocates new node if under limit */

undefined4 Pool_GrowOne(void)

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



// 009c89f0  Obj_DtorOptionalFree

/* AI name (med): Runs base destructor, resets vtable, optional free */

void Obj_DtorOptionalFree(byte param_1)

{
  undefined4 *in_ECX;
  
  Stub_NoOpC();
  *in_ECX = &PTR_LAB_00f62e0c;
  if ((param_1 & 1) != 0) {
    Stub_NoOp();
  }
  return;
}



// 009c8a40  FUN_009c8a40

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



// 009c8a70  FUN_009c8a70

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



// 009c8ab0  FUN_009c8ab0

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



// 009c8b20  Audio_InitSoundEngine

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI name (high): CoInitializeEx and sound engine init sequence, stream manager */

int Audio_InitSoundEngine(undefined4 *param_1)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  HRESULT HVar4;
  int iVar5;
  
  bVar2 = AK::MemoryMgr::IsInitialized();
  if (!bVar2) {
    return 2;
  }
  if (AK::IAkStreamMgr::m_pStreamMgr == (IAkStreamMgr *)0x0) {
    return 2;
  }
  if (param_1 == (undefined4 *)0x0) {
    Window_InitForegroundInfo(&DAT_0195afc4);
  }
  else {
    _DAT_0195afc4 = *param_1;
    DAT_0195afc8 = param_1[1];
    DAT_0195afcc = param_1[2];
    DAT_0195afd0 = param_1[3];
    DAT_0195afd4 = param_1[4];
    _DAT_0195afd8 = param_1[5];
    if ((ushort)_DAT_0195afd8 < 2) {
      uVar1 = (uint)_DAT_0195afd8 >> 0x10;
      _DAT_0195afd8 = CONCAT22((short)uVar1,4);
    }
    *param_1 = _DAT_0195afc4;
    param_1[1] = DAT_0195afc8;
    param_1[2] = DAT_0195afcc;
    param_1[3] = DAT_0195afd0;
    param_1[4] = DAT_0195afd4;
    param_1[5] = _DAT_0195afd8;
  }
  iVar3 = MemMgr_CreateEnginePools();
  if (iVar3 != 1) {
    return 2;
  }
  DAT_0195afe4 = 0;
  HVar4 = CoInitializeEx((LPVOID)0x0,0);
  DAT_0195aff0 = -1 < HVar4;
  if ((DAT_0195afc0 == 0) &&
     (DAT_0195afc0 = Class_CreateTimedObject(&DAT_0195afc4,0), DAT_0195afc0 == 0)) {
    return 2;
  }
  iVar3 = FUN_009cb8c0(0x43ab8000);
  if (iVar3 != 1) {
    return iVar3;
  }
  iVar3 = Stub_ReturnOne_9cafc0();
  if (iVar3 != 1) {
    return iVar3;
  }
  iVar3 = Pool_InitNodes24(1000,1000,DAT_01106f90);
  if (iVar3 != 1) {
    return iVar3;
  }
  DAT_0195b00c = 0;
  _DAT_0195b010 = 0;
  _DAT_0195b014 = 0;
  DAT_01106fbc = DAT_01106f90;
  _DAT_01106fac = 0;
  DAT_01106fb4 = 0;
  _DAT_01106fb0 = 0xffffffff;
  DAT_01106fb8 = 0;
  DAT_01106fa8 = 0;
  DAT_01106fa0 = 0;
  DAT_01106fa4 = 0;
  Init_SetTableGlobals();
  iVar3 = Wrap_AkMalloc_009c7590(0xb8,DAT_01106f94);
  if (iVar3 == 0) {
    DAT_0195afdc = 0;
    return 2;
  }
  DAT_0195afdc = FUN_009c7e90();
  if (DAT_0195afdc == 0) {
    return 2;
  }
  iVar3 = *(int *)(DAT_0195afc0 + 0x18);
  iVar5 = Obj_ConfigureModeAndAllocate(iVar3);
  if (iVar5 != 1) {
    return iVar5;
  }
  if (iVar3 != 1) {
    if (iVar3 == 3) {
      DAT_0195afe8 = 2;
      goto LAB_009c8d2c;
    }
    if (iVar3 == 0x3f) {
      DAT_0195afe8 = 6;
      goto LAB_009c8d2c;
    }
  }
  DAT_0195afe8 = 1;
LAB_009c8d2c:
  iVar3 = FUN_009c80c0();
  if (iVar3 == 1) {
    iVar3 = 1;
  }
  return iVar3;
}



// 009c8d40  Obj_ScalarDtorA

/* AI name (med): dtor then delete-this on flag */

void Obj_ScalarDtorA(byte param_1)

{
  undefined4 *in_ECX;
  
  Stub_NoOpC();
  *in_ECX = &PTR_LAB_00f62e0c;
  if ((param_1 & 1) != 0) {
    Stub_NoOp();
  }
  return;
}



// 009c8d70  FUN_009c8d70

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



// 009c8e00  Counter_IncrementGlobal

/* AI name (high): increments global counter by one */

void Counter_IncrementGlobal(void)

{
  DAT_0195afe4 = DAT_0195afe4 + 1;
  return;
}



// 009c8e10  List_SumShortField0C

/* AI name (med): sums 16-bit field at offset 0x0C across list */

short List_SumShortField0C(void)

{
  int *piVar1;
  short local_4;
  
  local_4 = 0;
  if (DAT_0195b004 != DAT_0195b008) {
    piVar1 = DAT_0195b004;
    do {
      local_4 = local_4 + *(short *)(*piVar1 + 0xc);
      piVar1 = piVar1 + 1;
    } while (piVar1 != DAT_0195b008);
  }
  return local_4;
}



// 009c8e40  FUN_009c8e40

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



// 009c8fb0  FUN_009c8fb0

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



// 009c9030  FUN_009c9030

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



// 009c90b0  Audio_ForEachMatchingId

/* AI name (med): walks lists calling helper on matching id */

void Audio_ForEachMatchingId(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = DAT_0195b004;
  puVar1 = DAT_01106fa0;
  if (DAT_0195b004 != DAT_0195b008) {
    do {
      if (*(int *)(*piVar3 + 0x10) == param_1) {
        FUN_009ce9a0(param_2);
      }
      piVar3 = piVar3 + 1;
      puVar1 = DAT_01106fa0;
    } while (piVar3 != DAT_0195b008);
  }
  for (; puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)*puVar1) {
    iVar2 = FUN_009c1590();
    if (iVar2 == param_1) {
      FUN_009ce9a0(param_2);
    }
  }
  return;
}



// 009c9130  FUN_009c9130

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



// 009c91b0  FUN_009c91b0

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



// 009c9230  FUN_009c9230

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



// 009c9260  Audio_StopMatchingId

/* AI name (med): walks list calling stop helper on matching id */

void Audio_StopMatchingId(int param_1)

{
  int *piVar1;
  
  piVar1 = DAT_0195b004;
  if (DAT_0195b004 != DAT_0195b008) {
    do {
      if (*(int *)(*piVar1 + 0x10) == param_1) {
        FUN_009ce570();
      }
      piVar1 = piVar1 + 1;
    } while (piVar1 != DAT_0195b008);
  }
  return;
}



// 009c92a0  FUN_009c92a0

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



// 009c92e0  Sound_GetEntryValueById

/* AI name (med): Looks up entry by id returning its value */

undefined4 Sound_GetEntryValueById(int param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = DAT_0195b004;
  while( true ) {
    if (piVar2 == DAT_0195b008) {
      return 0;
    }
    iVar1 = *piVar2;
    if (*(int *)(iVar1 + 0x10) == param_1) break;
    piVar2 = piVar2 + 1;
  }
  if (*(int *)(iVar1 + 0x18) == 2) {
    return 0;
  }
  return *(undefined4 *)(iVar1 + 0x88);
}



// 009c9320  List_GetFieldForId

/* AI name (med): finds list entry by id, returns field */

undefined4 List_GetFieldForId(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = DAT_01106fa0;
  while( true ) {
    if (puVar1 == (undefined4 *)0x0) {
      return 0;
    }
    if (puVar1[1] == param_1) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  if (puVar1 + 2 == (int *)0x0) {
    return 0;
  }
  iVar2 = puVar1[2];
  if (*(int *)(iVar2 + 4) == 2) {
    return 0;
  }
  return *(undefined4 *)(iVar2 + 0x74);
}



// 009c9350  Lookup_FindMatchingNode

/* AI name (med): searches hash lists for node matching key */

undefined4 Lookup_FindMatchingNode(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  
  iVar1 = *param_1;
  if (((iVar1 == 0) || (param_1[3] != 0)) || (param_1[4] != 0)) {
    return 0x1f;
  }
  piVar5 = DAT_0195b004;
  if (DAT_0195b004 != DAT_0195b008) {
    do {
      iVar4 = *piVar5;
      for (iVar3 = *(int *)(iVar4 + 4); iVar3 != 0; iVar3 = *(int *)(iVar3 + 4)) {
        iVar2 = FUN_009ccf70();
        if (iVar2 == iVar1) {
          param_1[4] = iVar3;
          param_1[3] = iVar4;
          return 1;
        }
      }
      piVar5 = piVar5 + 1;
    } while (piVar5 != DAT_0195b008);
  }
  if (DAT_0195b00c != 0) {
    iVar4 = DAT_0195b00c;
    do {
      iVar3 = FUN_009ccf70();
      if (iVar3 == iVar1) {
        return 1;
      }
      iVar4 = *(int *)(iVar4 + 4);
    } while (iVar4 != 0);
  }
  return 2;
}



// 009c9400  FUN_009c9400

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



// 009c9480  FUN_009c9480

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



// 009c9570  List_FreeOwnedObjects

/* AI name (med): virtual-deletes each owned object in list */

void List_FreeOwnedObjects(void)

{
  undefined4 *puVar1;
  int *piVar2;
  
  if (DAT_01106fa0 != (int *)0x0) {
    piVar2 = DAT_01106fa0;
    do {
      puVar1 = (undefined4 *)piVar2[2];
      Audio_TeardownVoice();
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)(1);
      }
      AK::MemoryMgr::Free(DAT_01106f94,puVar1);
      piVar2 = (int *)*piVar2;
    } while (piVar2 != (int *)0x0);
  }
  return;
}



// 009c9600  List_RemoveNode

/* AI name (med): unlinks matching node from list, decrements count */

undefined4 List_RemoveNode(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *in_ECX;
  int iVar4;
  
  iVar1 = *in_ECX;
  iVar4 = 0;
  iVar3 = iVar1;
  if (iVar1 != 0) {
    do {
      iVar2 = iVar3;
      iVar3 = iVar2;
      if (iVar2 == param_1) break;
      iVar3 = *(int *)(iVar2 + 4);
      iVar4 = iVar2;
    } while (iVar3 != 0);
    if (iVar3 != 0) {
      if (iVar3 == iVar1) {
        *in_ECX = *(int *)(iVar3 + 4);
      }
      else {
        *(int *)(iVar4 + 4) = *(int *)(iVar3 + 4);
      }
      if (iVar3 == in_ECX[1]) {
        in_ECX[1] = iVar4;
      }
      in_ECX[2] = in_ECX[2] + -1;
      return 1;
    }
  }
  return 2;
}



// 009c9690  Pool_AllocDwordSlot

/* AI name (med): allocates dword slot from pool array */

uint Pool_AllocDwordSlot(void)

{
  char cVar1;
  uint *in_ECX;
  uint uVar2;
  
  uVar2 = (int)(in_ECX[2] - in_ECX[1]) >> 2;
  if (*in_ECX <= uVar2) {
    cVar1 = Array_GrowByCount(8);
    if ((cVar1 == '\0') || (*in_ECX <= uVar2)) {
      return 0;
    }
  }
  uVar2 = in_ECX[2];
  in_ECX[2] = uVar2 + 4;
  return uVar2;
}



// 009c96d0  Pool_AllocFromFreeList

/* AI name (med): Takes node from free list, else allocates from manager */

int Pool_AllocFromFreeList(void)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  if (in_ECX[2] != 0) {
LAB_009c96fc:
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
      goto LAB_009c96fc;
    }
  }
  return 0;
}



// 009c9830  List_DestroyAllNodes

/* AI name (med): pops and frees nodes until empty, then frees self */

void List_DestroyAllNodes(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  Audio_TeardownVoice();
  iVar1 = param_1[3];
  while (iVar1 != 0) {
    puVar2 = (undefined4 *)param_1[1];
    if (puVar2 != (undefined4 *)0x0) {
      if (puVar2[1] == 0) {
        param_1[1] = 0;
        param_1[2] = 0;
      }
      else {
        param_1[1] = puVar2[1];
      }
      param_1[3] = param_1[3] + -1;
    }
    FUN_009cc940();
    FUN_009cc770();
    if (puVar2 != (undefined4 *)0x0) {
      (**(code **)*puVar2)(1);
    }
    AK::MemoryMgr::Free(DAT_01106f94,puVar2);
    iVar1 = param_1[3];
  }
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  if (param_1 != (undefined4 *)0x0) {
    (**(code **)*param_1)(1);
  }
  AK::MemoryMgr::Free(DAT_01106f94,param_1);
  return;
}



// 009c98d0  FUN_009c98d0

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



// 009c9910  MemMgr_FreeListBuffer

/* AI name (high): AK MemoryMgr Free of list buffer then reset */

undefined4 MemMgr_FreeListBuffer(void)

{
  void *pvVar1;
  undefined4 *in_ECX;
  
  pvVar1 = (void *)in_ECX[1];
  if (pvVar1 != (void *)0x0) {
    in_ECX[2] = pvVar1;
    AK::MemoryMgr::Free(DAT_01106f90,pvVar1);
    in_ECX[1] = 0;
    in_ECX[2] = 0;
    *in_ECX = 0;
  }
  return 1;
}



// 009c9950  Pool_AllocPtrSlot

/* AI name (med): pops pointer slot from pool, stores value */

undefined4 * Pool_AllocPtrSlot(undefined4 param_1)

{
  undefined4 *puVar1;
  char cVar2;
  uint *in_ECX;
  uint uVar3;
  
  uVar3 = (int)(in_ECX[2] - in_ECX[1]) >> 2;
  if (*in_ECX <= uVar3) {
    cVar2 = Array_GrowByCount(8);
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



// 009c99a0  Map_FindOrInsertKeyValue

/* AI name (med): Finds key in list or inserts new key-value node */

int * Map_FindOrInsertKeyValue(int param_1,int param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *in_ECX;
  
  puVar1 = (undefined4 *)*in_ECX;
  do {
    if (puVar1 == (undefined4 *)0x0) {
LAB_009c99bd:
      piVar2 = (int *)Pool_AllocFromFreeList();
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
      goto LAB_009c99bd;
    }
    puVar1 = (undefined4 *)*puVar1;
  } while( true );
}



// 009c9a60  Pool_AllocNodeCopy

/* AI name (med): Pops free node, copies five dwords into it */

undefined4 * Pool_AllocNodeCopy(undefined4 *param_1)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = in_ECX[2];
  if (iVar1 == 0) {
    return (undefined4 *)0x0;
  }
  if ((int *)in_ECX[1] == (int *)0x0) {
    *in_ECX = iVar1;
  }
  else {
    *(int *)in_ECX[1] = iVar1;
  }
  in_ECX[1] = in_ECX[2];
  in_ECX[2] = *(int *)in_ECX[2];
  *(undefined4 *)in_ECX[1] = 0;
  iVar1 = in_ECX[1];
  in_ECX[3] = in_ECX[3] + 1;
  *(undefined4 *)(iVar1 + 4) = *param_1;
  *(undefined4 *)(iVar1 + 8) = param_1[1];
  *(undefined4 *)(iVar1 + 0xc) = param_1[2];
  *(undefined4 *)(iVar1 + 0x10) = param_1[3];
  *(undefined4 *)(iVar1 + 0x14) = param_1[4];
  return (undefined4 *)(iVar1 + 4);
}



// 009c9ad0  Pool_DrainFreeList12

/* AI name (med): Frees 12-byte nodes back to pool */

void Pool_DrainFreeList12(void)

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



// 009c9b30  List_MoveAllToFreeList

/* AI name (med): moves all list nodes to free list */

void List_MoveAllToFreeList(void)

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



// 009c9b60  FUN_009c9b60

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



// 009c9bc0  FUN_009c9bc0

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



// 009c9c00  FUN_009c9c00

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



// 009c9c50  FUN_009c9c50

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



// 009c9ca0  FUN_009c9ca0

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



// 009c9cf0  AK_CreateObject8c

/* AI name (med): allocates 0x8c-byte object, initializes, registers */

undefined4 * AK_CreateObject8c(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_8;
  
  puVar1 = (undefined4 *)Wrap_AkMalloc_009c7590(0x8c,DAT_01106f94);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  *puVar1 = &PTR_FUN_00f65200;
  puVar1[6] = 0;
  puVar1[7] = 0;
  puVar1[5] = &PTR_Obj_DtorOptionalFree_00f65138;
  puVar1[8] = 0;
  Ctor_ZeroRecordB();
  puVar1[0x16] = 0;
  puVar1[0x17] = 0;
  puVar1[0x22] = 0;
  puVar1[0xe] = 0;
  iVar3 = *(int *)(DAT_0195afc0 + 0x18);
  if (iVar3 != 1) {
    if (iVar3 == 3) {
      local_8 = 2;
      goto LAB_009c9d75;
    }
    if (iVar3 == 0x3f) {
      local_8 = 6;
      goto LAB_009c9d75;
    }
  }
  local_8 = 1;
LAB_009c9d75:
  uVar2 = FUN_009c1590();
  puVar1[4] = uVar2;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  iVar3 = AkStream_InitAndAllocBuffer(iVar3,local_8);
  if (iVar3 == 1) {
    puVar1[8] = param_1;
    iVar3 = Pool_AllocPtrSlot(puVar1);
    if (iVar3 != 0) {
      return puVar1;
    }
  }
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  Audio_TeardownVoice();
  (**(code **)*puVar1)(1);
  AK::MemoryMgr::Free(DAT_01106f94,puVar1);
  return (undefined4 *)0x0;
}



// 009c9df0  FUN_009c9df0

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



// 009c9f10  Audio_CreateChannelObject

/* AI name (med): Allocates 0x78 object, initializes, releases on failure */

undefined4 * Audio_CreateChannelObject(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 local_4;
  
  puVar1 = (undefined4 *)Wrap_AkMalloc_009c7590(0x78,DAT_01106f94);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  puVar1[1] = 0;
  puVar1[2] = 0;
  *puVar1 = &PTR_Obj_DtorOptionalFree_00f65138;
  puVar1[3] = 0;
  Ctor_ZeroRecordB();
  puVar1[0x11] = 0;
  puVar1[0x12] = 0;
  puVar1[0x1d] = 0;
  puVar1[9] = 0;
  iVar2 = *(int *)(DAT_0195afc0 + 0x18);
  if (iVar2 != 1) {
    if (iVar2 == 3) {
      local_4 = 2;
      goto LAB_009c9f7f;
    }
    if (iVar2 == 0x3f) {
      local_4 = 6;
      goto LAB_009c9f7f;
    }
  }
  local_4 = 1;
LAB_009c9f7f:
  iVar2 = AkStream_InitAndAllocBuffer(iVar2,local_4);
  if (iVar2 == 1) {
    puVar1[3] = param_2;
    iVar2 = SetFlagOne4B();
    if ((iVar2 == 1) && (iVar2 = Map_FindOrInsertKeyValue(param_1,puVar1), iVar2 != 0)) {
      return puVar1;
    }
  }
  Audio_TeardownVoice();
  (**(code **)*puVar1)(1);
  AK::MemoryMgr::Free(DAT_01106f94,puVar1);
  return (undefined4 *)0x0;
}



// 009c9fe0  Mem_FreeAkPoolB

/* AI name (med): AK::MemoryMgr::Free release wrapper */

void Mem_FreeAkPoolB(int param_1)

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
    if ((piVar3 < (int *)in_ECX[6]) || ((int *)in_ECX[6] + in_ECX[5] * 3 <= piVar3)) {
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



// 009ca060  Pool_FreeAllBlocks

/* AI name (med): Frees all pool blocks and resets counters */

undefined4 Pool_FreeAllBlocks(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) != 0) {
    Pool_DrainFreeList12();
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



// 009ca0d0  Pool_ReleaseBuffer

/* AI name (med): Frees buffer and resets fields when present */

undefined4 Pool_ReleaseBuffer(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) != 0) {
    List_MoveAllToFreeList();
    if (*(void **)(in_ECX + 0x18) != (void *)0x0) {
      AK::MemoryMgr::Free(*(long *)(in_ECX + 0x1c),*(void **)(in_ECX + 0x18));
    }
    *(undefined4 *)(in_ECX + 0x14) = 0;
    *(undefined4 *)(in_ECX + 0x10) = 0;
  }
  return 1;
}



// 009ca110  Audio_ShutdownEngine_009ca110

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI name (high): frees pools, uninitialises COM and destroys memory pools */

undefined4 Audio_ShutdownEngine_009ca110(void)

{
  bool bVar1;
  undefined4 *puVar2;
  
  FUN_009c98d0();
  List_FreeOwnedObjects();
  DAT_0195b00c = 0;
  _DAT_0195b010 = 0;
  _DAT_0195b014 = 0;
  if (DAT_0195b004 != (void *)0x0) {
    DAT_0195b008 = DAT_0195b004;
    AK::MemoryMgr::Free(DAT_01106f90,DAT_0195b004);
    DAT_0195b004 = (void *)0x0;
    DAT_0195b008 = (void *)0x0;
    _DAT_0195b000 = 0;
  }
  if (DAT_01106fd0 != 0) {
    List_MoveAllToFreeList();
    if (DAT_01106fd8 != (void *)0x0) {
      AK::MemoryMgr::Free(DAT_01106fdc,DAT_01106fd8);
    }
    _DAT_01106fd4 = 0;
    DAT_01106fd0 = 0;
  }
  Pool_FreeAllBlocks();
  if (DAT_0195afdc != (undefined4 *)0x0) {
    Audio_ReleaseOwnedBuffers_009d0b50();
    if (DAT_0195afdc != (undefined4 *)0x0) {
      (**(code **)*DAT_0195afdc)(1);
    }
    AK::MemoryMgr::Free(DAT_01106f94,DAT_0195afdc);
    DAT_0195afdc = (undefined4 *)0x0;
  }
  puVar2 = &DAT_0195aff8;
  do {
    if ((void *)*puVar2 != (void *)0x0) {
      AK::MemoryMgr::Free(DAT_01106f94,(void *)*puVar2);
      *puVar2 = 0;
    }
    puVar2 = puVar2 + 1;
  } while ((int)puVar2 < 0x195b000);
  Audio_FreeBuffers();
  Stub_ReturnOne();
  if (DAT_0195afc0 != (int *)0x0) {
    (**(code **)(*DAT_0195afc0 + 0xc))();
    if (DAT_0195afc0 != (int *)0x0) {
      (**(code **)*DAT_0195afc0)(1);
    }
    AK::MemoryMgr::Free(DAT_01106f8c,DAT_0195afc0);
    DAT_0195afc0 = (int *)0x0;
  }
  if (DAT_0195aff0 != '\0') {
    CoUninitialize();
  }
  bVar1 = AK::MemoryMgr::IsInitialized();
  if (bVar1) {
    if (DAT_01106f90 != -1) {
      AK::MemoryMgr::DestroyPool(DAT_01106f90);
      DAT_01106f90 = -1;
    }
    if (DAT_01106f94 != -1) {
      AK::MemoryMgr::DestroyPool(DAT_01106f94);
      DAT_01106f94 = -1;
    }
    if (DAT_01106f8c != -1) {
      AK::MemoryMgr::DestroyPool(DAT_01106f8c);
      DAT_01106f8c = -1;
    }
  }
  return 1;
}



// 009ca2c0  FUN_009ca2c0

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



// 009ca3a0  Pool_RemoveFinished

/* AI name (med): removes finished entries from list */

void Pool_RemoveFinished(void)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = DAT_0195b004;
  if (DAT_0195b004 != DAT_0195b008) {
    do {
      iVar1 = *piVar2;
      FUN_009c9df0(iVar1);
      if ((*(int *)(iVar1 + 0x18) == 1) || (*(int *)(iVar1 + 0xc) != 0)) {
        piVar2 = piVar2 + 1;
      }
      else {
        Stub_ReturnTrue(iVar1 + 0x14);
        List_DestroyAllNodes(iVar1);
        if (1 < (uint)((int)DAT_0195b008 - (int)DAT_0195b004 >> 2)) {
          *piVar2 = DAT_0195b008[-1];
        }
        DAT_0195b008 = DAT_0195b008 + -1;
      }
    } while (piVar2 != DAT_0195b008);
  }
  return;
}



// 009ca420  Registry_FindOrCreate

/* AI name (med): finds entry by key, creates through factory if missing */

int * Registry_FindOrCreate(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 local_4;
  
  puVar1 = DAT_01106fa0;
  do {
    if (puVar1 == (undefined4 *)0x0) {
LAB_009ca442:
      FUN_009bbb90(&local_4);
      piVar2 = (int *)Audio_CreateChannelObject(param_1,local_4);
      if ((piVar2 != (int *)0x0) && (iVar3 = AudioStream_SwitchSource(param_1), iVar3 != 1)) {
        (**(code **)(*piVar2 + 8))(0);
        Mem_FreeAkPoolB(piVar2[0x1c]);
        Obj_DestroyAndFree_009c8140(piVar2);
        piVar2 = (int *)0x0;
      }
      return piVar2;
    }
    if (puVar1[1] == param_1) {
      if (puVar1 + 2 != (undefined4 *)0x0) {
        return (int *)puVar1[2];
      }
      goto LAB_009ca442;
    }
    puVar1 = (undefined4 *)*puVar1;
  } while( true );
}


