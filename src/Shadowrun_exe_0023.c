// Ghidra decompile of Shadowrun.exe - chunk 23

// 00660c30  Netlib::UserIdentifier::ctor_dtor

void __thiscall Netlib::UserIdentifier::ctor_dtor(UserIdentifier *this)

{
  void *pvVar1;
  undefined **ppuVar2;
  int *piVar3;
  int iVar4;
  char *pcVar5;
  int unaff_ESI;
  int unaff_EDI;
  uint uVar6;
  undefined4 uStack_5c;
  undefined1 local_58;
  
  piVar3 = (int *)w_timeGetTime();
  pvVar1 = (this->base).vftable;
  iVar4 = piVar3[1];
  if (((pvVar1 != (void *)0x0) || (*(int *)(this->base).name != -0x80000000)) &&
     ((uint)(*piVar3 - (int)pvVar1) < 1000)) {
    return;
  }
  (this->base).vftable = (void *)*piVar3;
  *(int *)(this->base).name = iVar4;
  pcVar5 = (this->base).name + 4;
  for (uVar6 = 0; uVar6 < 4; uVar6 = uVar6 + 1) {
    iVar4 = Ordinal_5262(uVar6);
    if ((iVar4 != 2) && (pcVar5[0xd60] != '\0')) {
      UserStorage_Close();
    }
    pcVar5 = pcVar5 + 0xd68;
  }
  ppuVar2 = *(undefined ***)(DAT_01279fd8 + 0x2d0);
  if ((undefined **)0x3 < ppuVar2) {
    return;
  }
  uStack_5c = ppuVar2;
  iVar4 = Ordinal_5262();
  if (iVar4 != 2) {
    return;
  }
  iVar4 = (int)ppuVar2 * 0xd68;
  Ordinal_5261(ppuVar2,&uStack_5c);
  if (*(char *)((int)this + iVar4 + 0xd68) != '\0') {
    if ((unaff_EDI != *(int *)((int)this + iVar4 + 0x50)) ||
       (unaff_ESI != *(int *)((int)this + iVar4 + 0x54))) {
      UserStorage_Close();
    }
    if (*(char *)((int)this + iVar4 + 0xd68) != '\0') goto LAB_00660d38;
  }
  local_58 = 0;
  uStack_5c = vftable;
  UserStorage_Open(&uStack_5c,(int)register0x00000010 + -0x68);
LAB_00660d38:
  iVar4 = 3;
  do {
    Net_UpdatePeriodicSends_00660410();
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  return;
}



// 00660d60  Str_CompareBytes8

/* AI guess (low): Str_CompareLengthPrefixed - Compares byte strings in 4-byte chunks then bytes
   AI name (med): compares byte strings in 4-byte chunks */

bool Str_CompareBytes8(int param_1)

{
  bool bVar1;
  byte *pbVar2;
  int in_ECX;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  
  pbVar2 = (byte *)(param_1 + 1);
  uVar4 = 8;
  pbVar3 = (byte *)(in_ECX + 1);
  do {
    if (*(int *)pbVar3 != *(int *)pbVar2) goto LAB_00660d89;
    uVar4 = uVar4 - 4;
    pbVar2 = pbVar2 + 4;
    pbVar3 = pbVar3 + 4;
  } while (3 < uVar4);
  if (uVar4 == 0) {
LAB_00660df0:
    bVar1 = false;
  }
  else {
LAB_00660d89:
    iVar5 = (uint)*pbVar3 - (uint)*pbVar2;
    if (iVar5 == 0) {
      if (uVar4 == 1) goto LAB_00660df0;
      iVar5 = (uint)pbVar3[1] - (uint)pbVar2[1];
      if (iVar5 == 0) {
        if (uVar4 == 2) goto LAB_00660df0;
        iVar5 = (uint)pbVar3[2] - (uint)pbVar2[2];
        if (iVar5 == 0) {
          if ((uVar4 == 3) || (iVar5 = (uint)pbVar3[3] - (uint)pbVar2[3], iVar5 == 0))
          goto LAB_00660df0;
        }
      }
    }
    bVar1 = true;
    if (iVar5 < 1) {
      return false;
    }
  }
  return !bVar1;
}



// 00660e50  Stub_Empty

/* AI name (high): empty body */

void Stub_Empty(void)

{
  return;
}



// 00660eb0  MachineStorage_Open

/* AI name (high): Initializes record and logs machine storage file open */

void MachineStorage_Open(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  undefined1 *in_ECX;
  undefined *puVar2;
  bool bVar3;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puVar2 = DAT_0153e1d0;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e451ae;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (int)register0x00000010 - 0x18U;
  ExceptionList = &local_c;
  bVar3 = DAT_0153e1d0 == (undefined *)0x0;
  *(undefined4 *)(in_ECX + 4) = param_1;
  *(undefined4 *)(in_ECX + 8) = param_2;
  *(undefined4 *)(in_ECX + 0xc) = param_3;
  in_ECX[1] = 0;
  *(undefined4 *)(in_ECX + 0x14) = 0;
  in_ECX[2] = 0;
  *in_ECX = 1;
  if (bVar3) {
    FUN_00633280(uVar1);
    w_EnterCriticalSection();
    if (DAT_0153e1d0 == (undefined *)0x0) {
      if ((DAT_0153e1cc & 1) == 0) {
        DAT_0153e1cc = DAT_0153e1cc | 1;
        local_4 = 0;
        Str_CopyLowerAssign(1,"machine-storage");
        local_4 = 0xffffffff;
      }
      DAT_0153e1d0 = &DAT_0153e1c0;
    }
    puVar2 = DAT_0153e1d0;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar2 + 4) + 0x20c) <= *(int *)(puVar2 + 8)) {
    Log_FormatMessage(puVar2,"opened machine storage file %d",*(undefined4 *)(in_ECX + 8));
  }
  ExceptionList = local_c;
  return;
}



// 00660fd0  Obj_ReleaseHandleAndZero

/* AI name (med): Frees handle at +0x10 via vtable, clears fields */

void Obj_ReleaseHandleAndZero(int param_1)

{
  if (*(int *)(param_1 + 0x10) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))(*(undefined4 *)(param_1 + 0x10),0x66);
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  return;
}



// 00661030  MachineStorage_Open

/* AI name (high): Opens machine-storage and logs opened message */

void MachineStorage_Open(void)

{
  uint uVar1;
  undefined1 *in_ECX;
  undefined *puVar2;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e451de;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (int)register0x00000010 - 0x10U;
  ExceptionList = &local_c;
  MachineStorage_Open(in_ECX,0,0);
  *in_ECX = 1;
  puVar2 = DAT_0153e1e4;
  if (DAT_0153e1e4 == (undefined *)0x0) {
    FUN_00633280(uVar1);
    w_EnterCriticalSection();
    if (DAT_0153e1e4 == (undefined *)0x0) {
      if ((DAT_0153e1e0 & 1) == 0) {
        DAT_0153e1e0 = DAT_0153e1e0 | 1;
        local_4 = 0;
        Str_CopyLowerAssign(1,"machine-storage");
        local_4 = 0xffffffff;
      }
      DAT_0153e1e4 = &DAT_0153e1d4;
    }
    puVar2 = DAT_0153e1e4;
    FUN_00633280(uVar1);
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar2 + 4) + 0x20c) <= *(int *)(puVar2 + 8)) {
    Log_FormatMessage(puVar2,"opened machine storage");
  }
  ExceptionList = local_c;
  return;
}



// 00661100  Buffer_CopyReplace

/* AI name (med): replaces owned buffer with memmove copy */

void Buffer_CopyReplace(undefined4 param_1)

{
  void *_Dst;
  int in_ECX;
  void *unaff_retaddr;
  
  if (*(char *)(in_ECX + 0x450) == '\0') {
    if (*(int *)(in_ECX + 0xc) != 0) {
      (**(code **)(*DAT_0153caa8 + 0x10))(*(undefined4 *)(in_ECX + 0xc),0x66);
      *(undefined4 *)(in_ECX + 0xc) = 0;
      *(undefined4 *)(in_ECX + 8) = 0;
    }
    *(undefined4 *)(in_ECX + 8) = param_1;
    _Dst = (void *)(**(code **)(*DAT_0153caa8 + 0xc))(*(undefined4 *)(in_ECX + 8),0x66);
    *(void **)(in_ECX + 0xc) = _Dst;
    memmove(_Dst,unaff_retaddr,*(size_t *)(in_ECX + 8));
    *(undefined1 *)(in_ECX + 0x451) = 1;
  }
  return;
}



// 00661180  Array_InitTwoSlots

/* AI name (med): initializes two 0x20-byte slots with defaults */

void Array_InitTwoSlots(void)

{
  undefined1 *in_ECX;
  undefined1 *puVar1;
  int iVar2;
  
  puVar1 = in_ECX + 0x18;
  iVar2 = 2;
  do {
    *puVar1 = 1;
    *(undefined8 *)(puVar1 + 1) = 0;
    *(undefined4 *)(puVar1 + 0x18) = 0;
    *(undefined4 *)(puVar1 + 0x1c) = 0x80000000;
    puVar1 = puVar1 + 0x20;
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  *in_ECX = 0;
  return;
}



// 006611c0  Notify_ReleaseSlotsCode66

/* AI guess (low): Notify_ReleaseSlotsCode66 - Notifies and clears each populated slot, code 0x66
   AI name (med): notifies and clears populated slots, code 0x66 */

void Notify_ReleaseSlotsCode66(void)

{
  int in_ECX;
  int *piVar1;
  uint uVar2;
  
  if ((*(char *)(in_ECX + 1) != '\0') && (uVar2 = 0, *(int *)(in_ECX + 0x14) != 0)) {
    piVar1 = (int *)(in_ECX + 0x28);
    do {
      if (*piVar1 != 0) {
        (**(code **)(*DAT_0153caa8 + 0x10))(*piVar1,0x66);
        *piVar1 = 0;
        piVar1[-1] = 0;
      }
      uVar2 = uVar2 + 1;
      piVar1 = piVar1 + 8;
    } while (uVar2 < *(uint *)(in_ECX + 0x14));
  }
  return;
}



// 00661270  Wrap_00661030

/* AI name (med): Calls FUN_00661030 only */

void Wrap_00661030(void)

{
  MachineStorage_Open();
  return;
}



// 00661280  UserStorage_CloseFile

/* AI name (high): logs closing machine storage file */

void UserStorage_CloseFile(void)

{
  undefined1 *in_ECX;
  undefined *puVar1;
  bool bVar2;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4520e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  Notify_ReleaseSlotsCode66(DAT_01106d90 ^ (int)register0x00000010 - 0x14U);
  puVar1 = DAT_0153e1f8;
  bVar2 = DAT_0153e1f8 == (undefined *)0x0;
  in_ECX[1] = 0;
  *in_ECX = 0;
  if (bVar2) {
    FUN_00633280();
    w_EnterCriticalSection();
    if (DAT_0153e1f8 == (undefined *)0x0) {
      if ((DAT_0153e1f4 & 1) == 0) {
        DAT_0153e1f4 = DAT_0153e1f4 | 1;
        local_4 = 0;
        Str_CopyLowerAssign(1,"user-storage");
        local_4 = 0xffffffff;
      }
      DAT_0153e1f8 = &DAT_0153e1e8;
    }
    puVar1 = DAT_0153e1f8;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar1 + 4) + 0x20c) <= *(int *)(puVar1 + 8)) {
    Log_FormatMessage(puVar1,"closed machine storage file %d",*(undefined4 *)(in_ECX + 8));
  }
  ExceptionList = local_c;
  return;
}



// 00661350  UserStorage_ReopenFile

/* AI name (high): Logs user log off reopen of machine storage file */

void UserStorage_ReopenFile(void)

{
  int in_ECX;
  undefined *puVar1;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4523e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  Notify_ReleaseSlotsCode66(DAT_01106d90 ^ (int)register0x00000010 - 0x14U);
  *(undefined1 *)(in_ECX + 1) = 0;
  Obj_ResetLargeBlock();
  Obj_ResetRecordBuffer();
  puVar1 = DAT_0153e20c;
  if (DAT_0153e20c == (undefined *)0x0) {
    FUN_00633280();
    w_EnterCriticalSection();
    if (DAT_0153e20c == (undefined *)0x0) {
      if ((DAT_0153e208 & 1) == 0) {
        DAT_0153e208 = DAT_0153e208 | 1;
        local_4 = 0;
        Str_CopyLowerAssign(1,"user-storage");
        local_4 = 0xffffffff;
      }
      DAT_0153e20c = &DAT_0153e1fc;
    }
    puVar1 = DAT_0153e20c;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar1 + 4) + 0x20c) <= *(int *)(puVar1 + 8)) {
    Log_FormatMessage(puVar1,"user log off reopen machine storage file %d",
                      *(undefined4 *)(in_ECX + 8));
  }
  ExceptionList = local_c;
  return;
}



// 00661430  Bitstream_ReadBlockAndReset

/* WARNING: Removing unreachable block (ram,0x006614d6) */
/* WARNING: Removing unreachable block (ram,0x006614ed) */
/* WARNING: Removing unreachable block (ram,0x006614f8) */
/* WARNING: Removing unreachable block (ram,0x00661502) */
/* WARNING: Removing unreachable block (ram,0x0066158e) */
/* WARNING: Removing unreachable block (ram,0x00661536) */
/* WARNING: Removing unreachable block (ram,0x0066155e) */
/* WARNING: Removing unreachable block (ram,0x00661560) */
/* WARNING: Removing unreachable block (ram,0x00661574) */
/* WARNING: Removing unreachable block (ram,0x0066157f) */
/* WARNING: Removing unreachable block (ram,0x0066159e) */
/* WARNING: Removing unreachable block (ram,0x00661586) */
/* WARNING: Removing unreachable block (ram,0x0066158a) */
/* AI name (med): reads bitstream from buffer, resets state */

void Bitstream_ReadBlockAndReset(int param_1)

{
  int in_ECX;
  Bitstream BStack_44;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e45268;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  w_memset(in_ECX + 0x18,0);
  if (*(int *)(param_1 + 8) != 0) {
    Netlib::Bitstream::ctor_dtor(&BStack_44,*(int *)(param_1 + 8),0);
    uStack_4 = 0;
    memmove(BStack_44.field_08,*(void **)(param_1 + 0xc),*(size_t *)(param_1 + 8));
    Netlib::Bitstream::vf05(&BStack_44);
    Bitstream_ReadDword();
    SetFlagOne4();
    uStack_4 = 0xffffffff;
    Netlib::Bitstream::ctor_dtor(&BStack_44);
  }
  w_memset(in_ECX + 0x18,0);
  *(undefined4 *)(in_ECX + 0x14) = 0;
  *(undefined1 *)(in_ECX + 2) = 1;
  ExceptionList = local_c;
  return;
}



// 00661600  Serialize_WriteStateBlock

/* AI name (med): bit stream writer with 0x2024 header */

void Serialize_WriteStateBlock(void)

{
  uint *puVar1;
  int iVar2;
  int in_ECX;
  uint uVar3;
  int iVar4;
  int *piVar5;
  uint local_50;
  undefined4 local_4c;
  int local_48;
  Bitstream local_44;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e45298;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar1 = (uint *)(in_ECX + 0x14);
  iVar2 = 0x41;
  if (*puVar1 != 0) {
    uVar3 = *puVar1;
    piVar5 = (int *)(in_ECX + 0x24);
    do {
      iVar4 = *piVar5;
      piVar5 = piVar5 + 8;
      uVar3 = uVar3 - 1;
      iVar2 = iVar2 + 0x9f + iVar4 * 8;
    } while (uVar3 != 0);
  }
  local_48 = in_ECX;
  Netlib::Bitstream::ctor_dtor(&local_44,iVar2 + 7U >> 3,0,0);
  local_4 = 0;
  Netlib::Bitstream::vf03(&local_44,0);
  local_4c = 0x2024;
  BitWriter_Flush32(&local_4c);
  BitWriter_Flush32(puVar1);
  local_50 = 0;
  if (*puVar1 != 0) {
    piVar5 = (int *)(in_ECX + 0x24);
    do {
      Wrap_CallD4C0(piVar5 + -3);
      Wrap_CallWithConst3F_0062ed00(piVar5 + 3);
      BitWriter_Flush32(piVar5);
      iVar4 = piVar5[1];
      in_ECX = local_48;
      for (iVar2 = *piVar5; local_48 = in_ECX, iVar2 != 0; iVar2 = iVar2 + -1) {
        BitWriter_WriteByte(iVar4);
        iVar4 = iVar4 + 1;
        in_ECX = local_48;
      }
      local_50 = local_50 + 1;
      piVar5 = piVar5 + 8;
    } while (local_50 < *puVar1);
  }
  Netlib::Bitstream::vf04(&local_44);
  Buffer_CopyReplace(local_44.field_18 + 7U >> 3,local_44.field_08);
  *(undefined1 *)(in_ECX + 2) = 0;
  local_4 = 0xffffffff;
  Netlib::Bitstream::ctor_dtor(&local_44);
  ExceptionList = local_c;
  return;
}



// 00661750  MachineStorage_Close

/* AI name (high): logs closed machine storage, releases handle */

void MachineStorage_Close(void)

{
  undefined1 *in_ECX;
  undefined *puVar1;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e452ce;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  UserStorage_CloseFile(DAT_01106d90 ^ (int)register0x00000010 - 0x10U);
  *in_ECX = 0;
  puVar1 = DAT_0153e220;
  if (DAT_0153e220 == (undefined *)0x0) {
    FUN_00633280();
    w_EnterCriticalSection();
    if (DAT_0153e220 == (undefined *)0x0) {
      if ((DAT_0153e21c & 1) == 0) {
        DAT_0153e21c = DAT_0153e21c | 1;
        local_4 = 0;
        Str_CopyLowerAssign(1,"machine-storage");
        local_4 = 0xffffffff;
      }
      DAT_0153e220 = &DAT_0153e210;
    }
    puVar1 = DAT_0153e220;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar1 + 4) + 0x20c) <= *(int *)(puVar1 + 8)) {
    Log_FormatMessage(puVar1,"closed machine storage");
  }
  ExceptionList = local_c;
  return;
}



// 00661820  Netlib_PumpPendingQueue

/* AI guess (low): Netlib_PumpPendingQueue - processes pending queue with timestamps
   AI name (med): processes pending queue with timestamps */

void Netlib_PumpPendingQueue(void)

{
  char cVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined4 *puVar4;
  int in_ECX;
  int iVar5;
  uint uVar6;
  undefined8 local_10;
  undefined1 local_8;
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)&local_10;
  if (*(char *)(in_ECX + 1) == '\0') {
    if (((*(uint *)(DAT_01279fd8 + 0x1c) < 4) &&
        (iVar2 = *(uint *)(DAT_01279fd8 + 0x1c) * 0xd68, (&DAT_010f9f28)[iVar2] != '\0')) &&
       (iVar5 = *(int *)(in_ECX + 0xc) * 0x458, (&DAT_010f9670)[iVar2 + iVar5] == '\0')) {
      puVar3 = (undefined8 *)Network_AcquireLocalAddress();
      local_8 = *(undefined1 *)(puVar3 + 1);
      local_10 = *puVar3;
      Bitstream_ReadBlockAndReset(&DAT_010f9220 + iVar2 + iVar5);
      uVar6 = 0;
      iVar2 = 0;
      *(undefined4 *)(in_ECX + 0x10) = 0;
      if (*(int *)(in_ECX + 0x14) != 0) {
        iVar5 = in_ECX + 0x18;
        do {
          if ((iVar2 == 0) ||
             ((*(uint *)(iVar5 + 0x1c) <= *(uint *)(iVar2 + 0x1c) &&
              ((*(uint *)(iVar5 + 0x1c) < *(uint *)(iVar2 + 0x1c) ||
               (*(uint *)(iVar5 + 0x18) < *(uint *)(iVar2 + 0x18))))))) {
            iVar2 = iVar5;
          }
          cVar1 = Str_CompareBytes8(&local_10);
          if (cVar1 != '\0') {
            *(int *)(in_ECX + 0x10) = iVar5;
            break;
          }
          uVar6 = uVar6 + 1;
          iVar5 = iVar5 + 0x20;
        } while (uVar6 < *(uint *)(in_ECX + 0x14));
      }
      if (*(int *)(in_ECX + 0x10) == 0) {
        iVar5 = *(int *)(in_ECX + 0x14);
        if (iVar5 == 3) {
          *(int *)(in_ECX + 0x10) = iVar2;
          Obj_ReleaseHandleAndZero(iVar2);
        }
        else {
          iVar2 = iVar5 * 0x20 + 0x18 + in_ECX;
          *(int *)(in_ECX + 0x14) = iVar5 + 1;
          *(int *)(in_ECX + 0x10) = iVar2;
          *(undefined4 *)(iVar2 + 0x10) = 0;
          *(undefined4 *)(*(int *)(in_ECX + 0x10) + 0xc) = 0;
        }
        puVar3 = *(undefined8 **)(in_ECX + 0x10);
        *puVar3 = local_10;
        *(undefined1 *)(puVar3 + 1) = local_8;
        puVar4 = (undefined4 *)w__time64(&local_10);
        iVar2 = *(int *)(in_ECX + 0x10);
        *(undefined4 *)(iVar2 + 0x18) = *puVar4;
        *(undefined4 *)(iVar2 + 0x1c) = puVar4[1];
        *(undefined1 *)(in_ECX + 2) = 1;
      }
      *(undefined1 *)(in_ECX + 1) = 1;
    }
    if (*(char *)(in_ECX + 1) == '\0') goto LAB_00661974;
  }
  if (*(uint *)(DAT_01279fd8 + 0x1c) < 4) {
    if (*(char *)(in_ECX + 2) != '\0') {
      iVar2 = 0;
      for (uVar6 = 0; uVar6 < 0x35a0; uVar6 = uVar6 + 0xd68) {
        if (((&DAT_010f9f28)[iVar2] != '\0') &&
           (iVar5 = *(int *)(in_ECX + 0xc) * 0x458, (&DAT_010f9670)[iVar2 + iVar5] == '\0')) {
          Serialize_WriteStateBlock(&DAT_010f9220 + iVar2 + iVar5);
          *(undefined1 *)(in_ECX + 2) = 0;
        }
        iVar2 = iVar2 + 0xd68;
      }
    }
  }
  else {
    UserStorage_ReopenFile();
  }
LAB_00661974:
  __security_check_cookie(local_4 ^ (uint)&local_10);
  return;
}



// 006619e0  Wrap_MachineStorageClose

/* AI guess (low): Wrap_Forward_006619e0 - Single call forwarding to helper, no other work
   AI name (med): forwards to MachineStorage_Close */

void Wrap_MachineStorageClose(void)

{
  MachineStorage_Close();
  return;
}



// 00661a00  Wrap_PumpPendingQueue

/* AI guess (low): Wrap_Unk_661820 - calls one unnamed function
   AI name (med): forwards to Netlib_PumpPendingQueue */

void Wrap_PumpPendingQueue(void)

{
  Netlib_PumpPendingQueue();
  return;
}



// 00661ac0  Reset_ConditionalMemset

/* AI name (med): Clears 0xc80 bytes when flag set */

void Reset_ConditionalMemset(void)

{
  char *in_ECX;
  
  if (*in_ECX != '\0') {
    w_memset(in_ECX + 0x10,0,0xc80);
    in_ECX[0xc] = '\0';
    in_ECX[0xd] = '\0';
    in_ECX[0xe] = '\0';
    in_ECX[0xf] = '\0';
    in_ECX[1] = '\x01';
  }
  return;
}



// 00661af0  Obj_ResetLargeBlock

/* AI name (med): clears 0xc80-byte block and flags */

void Obj_ResetLargeBlock(void)

{
  char *in_ECX;
  
  if (*in_ECX != '\0') {
    w_memset(in_ECX + 0x10,0,0xc80);
    in_ECX[0xc] = '\0';
    in_ECX[0xd] = '\0';
    in_ECX[0xe] = '\0';
    in_ECX[0xf] = '\0';
    in_ECX[1] = '\x01';
  }
  in_ECX[1] = '\0';
  *in_ECX = '\0';
  return;
}



// 00661b20  Class_GetField4

/* AI name (med): Returns field at offset 4 */

undefined4 Class_GetField4(void)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 4);
}



// 00661b30  Obj_GetOffsetPlus16000

/* AI guess (low): Unk_Leaf_00661b30 - Small leaf, no callees or strings
   AI name (med): returns field plus 16000 */

int Obj_GetOffsetPlus16000(void)

{
  int in_ECX;
  
  return *(int *)(in_ECX + 4) + 16000;
}



// 00661b40  Class_ComputeHitRatio

/* AI name (med): counts matching entries and returns ratio as float */

float10 Class_ComputeHitRatio(float param_1)

{
  float fVar1;
  uint *puVar2;
  int in_ECX;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar3 = *(int *)(in_ECX + 0xc);
  iVar4 = 0;
  iVar5 = 0;
  if (iVar3 != 0) {
    puVar2 = (uint *)(in_ECX + 0x18);
    do {
      if ((char)puVar2[1] == '\0') {
        if (*puVar2 <= (uint)param_1) {
          iVar4 = iVar4 + 1;
        }
      }
      else if ((uint)param_1 <= *puVar2) {
        iVar4 = iVar4 + 1;
        iVar5 = iVar5 + 1;
      }
      puVar2 = puVar2 + 4;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  param_1 = 0.0;
  if (iVar5 != 0) {
    param_1 = (float)iVar5;
    if (iVar5 < 0) {
      param_1 = param_1 + 4.2949673e+09;
    }
    fVar1 = (float)iVar4;
    if (iVar4 < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    param_1 = param_1 / fVar1;
  }
  return (float10)param_1;
}



// 00661bc0  Stats_ComputeHitRatio

/* AI guess (low): Stats_ComputeHitRatio - Ratio of counted flagged entries
   AI name (med): ratio of counted flagged entries */

float10 Stats_ComputeHitRatio(float param_1)

{
  float fVar1;
  uint *puVar2;
  int in_ECX;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar3 = *(int *)(in_ECX + 0xc);
  iVar4 = 0;
  iVar5 = 0;
  if (iVar3 != 0) {
    puVar2 = (uint *)(in_ECX + 0x18);
    do {
      if ((char)puVar2[1] == '\0') {
        if (*puVar2 <= (uint)param_1) {
          iVar5 = iVar5 + 1;
        }
      }
      else {
        iVar4 = iVar4 + 1;
      }
      puVar2 = puVar2 + 4;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  param_1 = 0.0;
  if (iVar4 != 0) {
    param_1 = (float)iVar5;
    if (iVar5 < 0) {
      param_1 = param_1 + 4.2949673e+09;
    }
    fVar1 = (float)iVar4;
    if (iVar4 < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    param_1 = param_1 / fVar1;
  }
  return (float10)param_1;
}



// 00661c30  Netlib_BuildBitstreamMsg

/* AI name (med): Builds Netlib bitstream message */

void Netlib_BuildBitstreamMsg(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  char *pcVar4;
  int iVar5;
  undefined *puVar6;
  uint uVar7;
  uint *puVar8;
  undefined1 auStack_6c [2];
  undefined1 uStack_6a;
  char local_69;
  int local_68;
  int iStack_64;
  Bitstream BStack_60;
  undefined1 auStack_28 [24];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e45306;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)auStack_6c;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_6c + -0x10);
  ExceptionList = &local_c;
  iVar3 = in_ECX + 0x10;
  local_69 = '\0';
  local_68 = in_ECX;
  w_memset(iVar3,0,0xc80,uVar2);
  iVar5 = *(int *)(*(int *)(param_1 + 0x10) + 0xc);
  if (iVar5 != 0) {
    Netlib::Bitstream::ctor_dtor(&BStack_60,iVar5,0,0);
    uStack_4 = 0;
    memmove(BStack_60.field_08,*(void **)(*(int *)(param_1 + 0x10) + 0x10),
            *(size_t *)(*(int *)(param_1 + 0x10) + 0xc));
    Netlib::Bitstream::vf05(&BStack_60);
    iStack_64 = 0;
    Bitstream_ReadDword(&iStack_64);
    if (iStack_64 == 0x2020) {
      puVar8 = (uint *)(in_ECX + 0xc);
      Bitstream_ReadDword(puVar8);
      if ((BStack_60.field_31 == 0) && (*puVar8 < 0xc9)) {
        if (*puVar8 != 0) {
          uVar7 = 0;
          iVar5 = iVar3;
          do {
            BitStream_ReadBool(iVar5 + 0xc);
            Netlib_InitFieldWidth63(iVar5);
            Bitstream_ReadDword(iVar5 + 8);
            uVar7 = uVar7 + 1;
            iVar5 = iVar5 + 0x10;
          } while (uVar7 < *puVar8);
        }
        local_69 = BStack_60.field_31 == 0;
        in_ECX = local_68;
      }
    }
    SetFlagOne4();
    uStack_4 = 0xffffffff;
    Netlib::Bitstream::ctor_dtor(&BStack_60);
    if (local_69 != '\0') {
      uVar2 = 0;
      if (*(int *)(in_ECX + 0xc) != 0) {
        puVar8 = (uint *)(in_ECX + 0x18);
        do {
          Time_FormatDateWrap(auStack_28,0x15);
          iVar3 = Singleton_GetLazy();
          uVar1 = *(undefined4 *)(iVar3 + 4);
          puVar6 = DAT_0153e234;
          if (DAT_0153e234 == (undefined *)0x0) {
            FUN_00633280();
            w_EnterCriticalSection();
            if (DAT_0153e234 == (undefined *)0x0) {
              if ((DAT_0153e230 & 1) == 0) {
                DAT_0153e230 = DAT_0153e230 | 1;
                uStack_4 = 1;
                Str_CopyLowerAssign(1,"bandwidth-history:report");
                uStack_4 = 0xffffffff;
              }
              DAT_0153e234 = &DAT_0153e224;
            }
            puVar6 = DAT_0153e234;
            FUN_00633280();
            w_LeaveCriticalSection();
          }
          if (*(int *)(*(int *)(puVar6 + 4) + 0x20c) <= *(int *)(puVar6 + 8)) {
            pcVar4 = "success";
            if ((char)puVar8[1] == '\0') {
              pcVar4 = "failure";
            }
            Log_FormatMessage(puVar6,"%s: outbound report %d: %s on %s at %dkbps",uVar1,uVar2,pcVar4
                              ,auStack_28,*puVar8 / 1000);
          }
          uVar2 = uVar2 + 1;
          puVar8 = puVar8 + 4;
        } while (uVar2 < *(uint *)(local_68 + 0xc));
      }
      goto LAB_00661e73;
    }
  }
  w_memset(iVar3,0,0xc80,uVar2);
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined1 *)(in_ECX + 1) = 1;
LAB_00661e73:
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)auStack_6c);
  return;
}



// 00661ea0  Stats_IsHitRatioBelow10

/* AI guess (low): Check_WithinThreshold - Calls helper, compares result to 0.1 threshold
   AI name (med): compares hit ratio with 0.1 threshold */

undefined4 Stats_IsHitRatioBelow10(void)

{
  int in_ECX;
  float10 extraout_ST0;
  
  if ((*(int *)(in_ECX + 0xc) != 0) &&
     (Stats_ComputeHitRatio(*(int *)(in_ECX + 4) + 16000),
     extraout_ST0 <= (float10)0.10000000149011612)) {
    return 1;
  }
  return 0;
}



// 00661ed0  Stats_ComputeSlotThreshold

/* AI guess (low): Unk_ComputeSlotThreshold - counts active slots, derives threshold value
   AI name (med): counts active slots, derives threshold value */

void Stats_ComputeSlotThreshold(void)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint *puVar7;
  uint *puVar8;
  uint in_ECX;
  char *pcVar9;
  undefined *puVar10;
  float10 fVar11;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4533e;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x20U;
  ExceptionList = &local_c;
  uVar6 = *(uint *)(in_ECX + 0xc);
  uVar3 = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  if (uVar6 != 0) {
    pcVar9 = (char *)(in_ECX + 0x1c);
    do {
      if (*pcVar9 != '\0') {
        *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + 1;
      }
      uVar3 = uVar3 + 1;
      pcVar9 = pcVar9 + 0x10;
    } while (uVar3 < uVar6);
  }
  uVar3 = 0;
  if (uVar6 != 0) {
    pcVar9 = (char *)(uVar6 * 0x10 + 0x1c + in_ECX);
    uVar4 = uVar6;
    do {
      pcVar9 = pcVar9 + -0x10;
      uVar4 = uVar4 - 1;
      if (*pcVar9 != '\0') break;
      uVar3 = uVar3 + 1;
    } while (uVar4 != 0);
  }
  local_10 = in_ECX;
  if (uVar6 == 0) {
    *(undefined4 *)(in_ECX + 4) = 0x1f400;
    goto LAB_00661f63;
  }
  if (uVar3 < 9) {
    if (uVar3 < 2) {
      if (*(int *)(in_ECX + 8) == 0) {
        local_10 = *(uint *)(in_ECX + 0x18);
        if (uVar6 != 0) {
          puVar8 = (uint *)(in_ECX + 0x18);
          do {
            puVar7 = &local_10;
            if (*puVar8 <= local_10) {
              puVar7 = puVar8;
            }
            local_10 = *puVar7;
            puVar8 = puVar8 + 4;
            uVar6 = uVar6 - 1;
          } while (uVar6 != 0);
        }
        puVar8 = (uint *)(in_ECX + 4);
        *puVar8 = local_10 - 16000;
        puVar7 = puVar8;
        if (local_10 - 16000 < 0xfa01) {
          puVar7 = &DAT_00f319a8;
        }
        *puVar8 = *puVar7;
      }
      else {
        piVar1 = (int *)(in_ECX + 4);
        *piVar1 = 64000;
        while( true ) {
          iVar5 = *piVar1;
          fVar11 = (float10)Class_ComputeHitRatio(iVar5 + 16000);
          if (fVar11 < (float10)0.949999988079071) break;
          *piVar1 = iVar5 + 16000;
        }
      }
      goto LAB_00661f63;
    }
    uVar6 = *(uint *)(uVar6 * 0x10 + 8 + in_ECX);
    if (uVar3 < 6) {
      uVar3 = 16000 << ((char)uVar3 - 2U & 0x1f);
    }
    else {
      uVar3 = 0x1f400;
    }
    puVar8 = (uint *)(in_ECX + 4);
    if (uVar3 <= uVar6) {
      uVar6 = uVar6 - uVar3;
      *puVar8 = uVar6;
      puVar7 = puVar8;
      if (uVar6 < 0xfa01) {
        puVar7 = &DAT_00f319a8;
      }
      *puVar8 = *puVar7;
      goto LAB_00661f63;
    }
  }
  *(undefined4 *)(in_ECX + 4) = 64000;
LAB_00661f63:
  puVar10 = DAT_0153e248;
  if (DAT_0153e248 == (undefined *)0x0) {
    FUN_00633280(uVar2);
    w_EnterCriticalSection();
    if (DAT_0153e248 == (undefined *)0x0) {
      if ((DAT_0153e244 & 1) == 0) {
        DAT_0153e244 = DAT_0153e244 | 1;
        local_4 = 0;
        Str_CopyLowerAssign(1,"bandwidth-history:report");
        local_4 = 0xffffffff;
      }
      DAT_0153e248 = &DAT_0153e238;
    }
    puVar10 = DAT_0153e248;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar10 + 4) + 0x20c) <= *(int *)(puVar10 + 8)) {
    iVar5 = Singleton_GetLazy();
    Log_FormatMessage(puVar10,"%s: outbound reliable bandwidth: %dkbps",*(undefined4 *)(iVar5 + 4),
                      *(uint *)(in_ECX + 4) / 1000);
  }
  ExceptionList = local_c;
  return;
}



// 006620e0  Buffer_ReplaceCopyData

/* AI name (med): Reallocates buffer via allocator, copies new data in */

void Buffer_ReplaceCopyData(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  void *unaff_retaddr;
  
  iVar1 = *(int *)(in_ECX + 0x10);
  if (*(int *)(iVar1 + 0x10) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))(*(undefined4 *)(iVar1 + 0x10),0x66);
    *(undefined4 *)(iVar1 + 0x10) = 0;
    *(undefined4 *)(iVar1 + 0xc) = 0;
  }
  *(undefined4 *)(*(int *)(in_ECX + 0x10) + 0xc) = param_1;
  uVar2 = (**(code **)(*DAT_0153caa8 + 0xc))(*(undefined4 *)(*(int *)(in_ECX + 0x10) + 0xc),0x66);
  *(undefined4 *)(*(int *)(in_ECX + 0x10) + 0x10) = uVar2;
  memmove(*(void **)(*(int *)(in_ECX + 0x10) + 0x10),unaff_retaddr,
          *(size_t *)(*(int *)(in_ECX + 0x10) + 0xc));
  *(undefined1 *)(in_ECX + 2) = 1;
  return;
}



// 006621d0  Netlib_SerializeRecordsToBitstream

/* AI name (med): Writes record count and entries into bitstream */

void Netlib_SerializeRecordsToBitstream(void)

{
  uint *puVar1;
  int iVar2;
  int in_ECX;
  uint uVar3;
  undefined4 local_48;
  Bitstream local_44;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e45368;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar1 = (uint *)(in_ECX + 0xc);
  uVar3 = 0;
  Netlib::Bitstream::ctor_dtor(&local_44,*(int *)(in_ECX + 0xc) * 0x60 + 0x48U >> 3,0,0);
  local_4 = 0;
  Netlib::Bitstream::vf03(&local_44,0);
  local_48 = 0x2020;
  BitWriter_Flush32(&local_48);
  BitWriter_Flush32(puVar1);
  iVar2 = in_ECX;
  if (*puVar1 != 0) {
    do {
      if (local_44.field_31 != 0) break;
      Bitset_AppendBit(iVar2 + 0x1c);
      Wrap_CallWithConst3F_0062ed00(iVar2 + 0x10);
      BitWriter_Flush32(iVar2 + 0x18);
      uVar3 = uVar3 + 1;
      iVar2 = iVar2 + 0x10;
    } while (uVar3 < *puVar1);
  }
  Netlib::Bitstream::vf04(&local_44);
  Buffer_ReplaceCopyData(local_44.field_18 + 7U >> 3,local_44.field_08);
  *(undefined1 *)(in_ECX + 1) = 0;
  local_4 = 0xffffffff;
  Netlib::Bitstream::ctor_dtor(&local_44);
  ExceptionList = local_c;
  return;
}



// 006622e0  Netlib_InitBitstreamOnce

/* AI guess (low): Once_InitGuarded - flag-guarded one-time init of global
   AI name (med): flag-guarded one-time bitstream build */

void Netlib_InitBitstreamOnce(void)

{
  char *in_ECX;
  
  if ((((*in_ECX == '\0') || (in_ECX[1] != '\0')) && (DAT_010fc770 != '\0')) &&
     (DAT_010fc779 != '\0')) {
    if (*in_ECX == '\0') {
      Netlib_BuildBitstreamMsg(&DAT_010fc778);
      *in_ECX = '\x01';
      Stats_ComputeSlotThreshold();
      return;
    }
    Netlib_SerializeRecordsToBitstream(&DAT_010fc778);
  }
  return;
}



// 00662330  Bandwidth_AddOutboundReport

/* AI name (high): bandwidth-history report log, appends entry */

void Bandwidth_AddOutboundReport(undefined4 *param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  int in_ECX;
  undefined *puVar4;
  char *pcVar5;
  undefined1 local_28 [2];
  undefined1 auStack_26 [22];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4539e;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)local_28;
  uVar1 = DAT_01106d90 ^ (uint)(local_28 + -0x10);
  ExceptionList = &local_c;
  Time_FormatDateWrap(local_28,0x15);
  if (199 < *(uint *)(in_ECX + 0xc)) {
    memmove((void *)(in_ECX + 0x10),(void *)(in_ECX + 0x20),0xc70);
    *(undefined4 *)(in_ECX + 0xc) = 199;
  }
  puVar4 = DAT_0153e25c;
  iVar3 = *(int *)(in_ECX + 0xc);
  *(int *)(in_ECX + 0xc) = iVar3 + 1;
  puVar2 = (undefined4 *)((iVar3 + 1) * 0x10 + in_ECX);
  *puVar2 = *param_1;
  puVar2[1] = param_1[1];
  puVar2[2] = param_1[2];
  *(undefined1 *)(puVar2 + 3) = *(undefined1 *)(param_1 + 3);
  *(undefined1 *)(in_ECX + 1) = 1;
  if (puVar4 == (undefined *)0x0) {
    FUN_00633280(uVar1);
    w_EnterCriticalSection();
    if (DAT_0153e25c == (undefined *)0x0) {
      if ((DAT_0153e258 & 1) == 0) {
        DAT_0153e258 = DAT_0153e258 | 1;
        local_4 = 0;
        Str_CopyLowerAssign(1,"bandwidth-history:report");
        local_4 = 0xffffffff;
      }
      DAT_0153e25c = &DAT_0153e24c;
    }
    puVar4 = DAT_0153e25c;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar4 + 4) + 0x20c) <= *(int *)(puVar4 + 8)) {
    pcVar5 = "success";
    if (*(char *)(param_1 + 3) == '\0') {
      pcVar5 = "failure";
    }
    iVar3 = Singleton_GetLazy();
    Log_FormatMessage(puVar4,"%s: new outbound report: %s on %s at %dkbps",
                      *(undefined4 *)(iVar3 + 4),pcVar5,local_28,(uint)param_1[2] / 1000);
  }
  Stats_ComputeSlotThreshold();
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)local_28);
  return;
}



// 006624d0  Buf_ClearIfInitialized

/* AI name (med): Clears buffer when flag byte set */

void Buf_ClearIfInitialized(void)

{
  char *in_ECX;
  
  if (*in_ECX != '\0') {
    w_memset(in_ECX + 0x10,0,200);
    in_ECX[0xc] = '\0';
    in_ECX[0xd] = '\0';
    in_ECX[0xe] = '\0';
    in_ECX[0xf] = '\0';
    in_ECX[8] = '\x01';
  }
  return;
}



// 00662500  Obj_ResetRecordBuffer

/* AI name (med): Clears 200-byte record buffer when flagged */

void Obj_ResetRecordBuffer(void)

{
  char *in_ECX;
  
  if (*in_ECX != '\0') {
    w_memset(in_ECX + 0x10,0,200);
    in_ECX[0xc] = '\0';
    in_ECX[0xd] = '\0';
    in_ECX[0xe] = '\0';
    in_ECX[0xf] = '\0';
    in_ECX[8] = '\x01';
  }
  in_ECX[8] = '\0';
  *in_ECX = '\0';
  return;
}



// 00662530  Hosting_ComputeReliability

/* AI name (high): Reliability percentage from hosting history reports */

void Hosting_ComputeReliability(void)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  uint uVar4;
  int in_ECX;
  uint uVar5;
  undefined *puVar6;
  bool bVar7;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e453ec;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStack_e + -0xe);
  ExceptionList = &local_c;
  uVar5 = *(uint *)(in_ECX + 0xc);
  *(undefined4 *)(in_ECX + 0xe0) = 0;
  *(undefined4 *)(in_ECX + 0xdc) = 0x3f800000;
  if (*(char *)(in_ECX + 0xd8) != '\0') {
    uVar5 = uVar5 - 1;
  }
  if (uVar5 == 0) {
    puVar6 = DAT_0153eefc;
    if (DAT_0153eefc == (undefined *)0x0) {
      FUN_00633280(uVar3);
      w_EnterCriticalSection();
      if (DAT_0153eefc == (undefined *)0x0) {
        if ((DAT_0153ef0c & 2) == 0) {
          DAT_0153ef0c = DAT_0153ef0c | 2;
          local_4 = 1;
          Str_CopyLowerAssign(1,"hosting-history:report");
          local_4 = 0xffffffff;
        }
        DAT_0153eefc = &DAT_0153eef0;
      }
      puVar6 = DAT_0153eefc;
      FUN_00633280();
      w_LeaveCriticalSection();
    }
    if (*(int *)(*(int *)(puVar6 + 4) + 0x20c) <= *(int *)(puVar6 + 8)) {
      Log_FormatMessage(puVar6,"hosting reliability percentage= 100%%, no reports in history");
    }
  }
  else {
    uVar4 = 0;
    if (uVar5 != 0) {
      do {
        if (*(char *)(in_ECX + 0x10 + uVar4) != '\0') {
          *(int *)(in_ECX + 0xe0) = *(int *)(in_ECX + 0xe0) + 1;
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < uVar5);
    }
    puVar6 = DAT_0153ef10;
    fVar1 = (float)*(int *)(in_ECX + 0xe0);
    if (*(int *)(in_ECX + 0xe0) < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    fVar2 = (float)(int)uVar5;
    if ((int)uVar5 < 0) {
      fVar2 = fVar2 + 4.2949673e+09;
    }
    bVar7 = DAT_0153ef10 == (undefined *)0x0;
    *(float *)(in_ECX + 0xdc) = fVar1 / fVar2;
    if (bVar7) {
      FUN_00633280(uVar3);
      w_EnterCriticalSection();
      if (DAT_0153ef10 == (undefined *)0x0) {
        if ((DAT_0153ef0c & 1) == 0) {
          DAT_0153ef0c = DAT_0153ef0c | 1;
          local_4 = 0;
          Str_CopyLowerAssign(1,"hosting-history:report");
          local_4 = 0xffffffff;
        }
        DAT_0153ef10 = &DAT_0153ef00;
      }
      puVar6 = DAT_0153ef10;
      FUN_00633280();
      w_LeaveCriticalSection();
    }
    if (*(int *)(*(int *)(puVar6 + 4) + 0x20c) <= *(int *)(puVar6 + 8)) {
      Log_FormatMessage(puVar6,"hosting reliability percentage= %f%% (%d out of %d)",
                        (double)*(float *)(in_ECX + 0xdc) * 100.0,*(undefined4 *)(in_ECX + 0xe0),
                        uVar5);
      ExceptionList = local_c;
      return;
    }
  }
  ExceptionList = local_c;
  return;
}



// 00662730  Netlib_HandleHostingReport

/* AI name (high): hosting-history report string, decodes message 0x4040 */

void Netlib_HandleHostingReport(int param_1)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  int in_ECX;
  uint uVar5;
  undefined *puVar6;
  bool bVar7;
  Bitstream BStack_44;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e45426;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (int)register0x00000010 - 0x54U;
  ExceptionList = &local_c;
  bVar7 = false;
  w_memset(in_ECX + 0x10,0,200,uVar3);
  iVar2 = param_1;
  if (*(int *)(param_1 + 8) != 0) {
    Netlib::Bitstream::ctor_dtor(&BStack_44,*(int *)(param_1 + 8),0,0);
    uStack_4 = 0;
    memmove(BStack_44.field_08,*(void **)(iVar2 + 0xc),*(size_t *)(iVar2 + 8));
    Netlib::Bitstream::vf05(&BStack_44);
    Bitstream_ReadDword(&param_1);
    if (param_1 == 0x4040) {
      puVar1 = (uint *)(in_ECX + 0xc);
      Bitstream_ReadDword(puVar1);
      if ((BStack_44.field_31 == 0) && (*puVar1 < 0xc9)) {
        uVar5 = 0;
        if (*puVar1 != 0) {
          do {
            BitStream_ReadBool(uVar5 + 0x10 + in_ECX);
            uVar5 = uVar5 + 1;
          } while (uVar5 < *puVar1);
        }
        bVar7 = BStack_44.field_31 == 0;
      }
    }
    SetFlagOne4();
    uStack_4 = 0xffffffff;
    Netlib::Bitstream::ctor_dtor(&BStack_44);
    if (bVar7) {
      uVar3 = 0;
      if (*(int *)(in_ECX + 0xc) == 0) {
        ExceptionList = local_c;
        return;
      }
      do {
        puVar6 = DAT_0153ef18;
        if (DAT_0153ef18 == (undefined *)0x0) {
          FUN_00633280();
          w_EnterCriticalSection();
          if (DAT_0153ef18 == (undefined *)0x0) {
            if ((DAT_0153ef14 & 1) == 0) {
              DAT_0153ef14 = DAT_0153ef14 | 1;
              uStack_4 = 1;
              Str_CopyLowerAssign(1,"hosting-history:report");
              uStack_4 = 0xffffffff;
            }
            DAT_0153ef18 = &DAT_0153ef1c;
          }
          puVar6 = DAT_0153ef18;
          FUN_00633280();
          w_LeaveCriticalSection();
        }
        if (*(int *)(*(int *)(puVar6 + 4) + 0x20c) <= *(int *)(puVar6 + 8)) {
          pcVar4 = "success";
          if (*(char *)(uVar3 + 0x10 + in_ECX) == '\0') {
            pcVar4 = "failure";
          }
          Log_FormatMessage(puVar6,"%d %s",uVar3,pcVar4);
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < *(uint *)(in_ECX + 0xc));
      ExceptionList = local_c;
      return;
    }
  }
  w_memset(in_ECX + 0x10,0,200,uVar3);
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined1 *)(in_ECX + 8) = 1;
  ExceptionList = local_c;
  return;
}



// 00662930  Hosting_LogSessionStart

/* AI name (high): Logs session started into hosting history */

void Hosting_LogSessionStart(void)

{
  int in_ECX;
  undefined *puVar1;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4545e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar1 = DAT_0153ef38;
  if (DAT_0153ef38 == (undefined *)0x0) {
    FUN_00633280(DAT_01106d90 ^ (int)register0x00000010 - 0x18U);
    w_EnterCriticalSection();
    if (DAT_0153ef38 == (undefined *)0x0) {
      if ((DAT_0153ef34 & 1) == 0) {
        DAT_0153ef34 = DAT_0153ef34 | 1;
        local_4 = 0;
        Str_CopyLowerAssign(1,"hosting-history:report");
        local_4 = 0xffffffff;
      }
      DAT_0153ef38 = &DAT_0153ef28;
    }
    puVar1 = DAT_0153ef38;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar1 + 4) + 0x20c) <= *(int *)(puVar1 + 8)) {
    Log_FormatMessage(puVar1,"session started");
  }
  if (*(int *)(in_ECX + 0xc) == 200) {
    memmove((void *)(in_ECX + 0x10),(void *)(in_ECX + 0x11),199);
    *(int *)(in_ECX + 0xc) = *(int *)(in_ECX + 0xc) + -1;
  }
  *(undefined1 *)(*(int *)(in_ECX + 0xc) + 0x10 + in_ECX) = 0;
  *(int *)(in_ECX + 0xc) = *(int *)(in_ECX + 0xc) + 1;
  *(undefined1 *)(in_ECX + 0xd8) = 1;
  *(undefined1 *)(in_ECX + 8) = 1;
  Hosting_ComputeReliability();
  ExceptionList = local_c;
  return;
}



// 00662a30  HostingHistory_OnSessionEnded

/* AI name (high): Logs session ended and marks hosting report state */

void HostingHistory_OnSessionEnded(void)

{
  int in_ECX;
  undefined *puVar1;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4548e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar1 = DAT_0153ef4c;
  if (DAT_0153ef4c == (undefined *)0x0) {
    FUN_00633280(DAT_01106d90 ^ (int)register0x00000010 - 0x18U);
    w_EnterCriticalSection();
    if (DAT_0153ef4c == (undefined *)0x0) {
      if ((DAT_0153ef48 & 1) == 0) {
        DAT_0153ef48 = DAT_0153ef48 | 1;
        local_4 = 0;
        Str_CopyLowerAssign(1,"hosting-history:report");
        local_4 = 0xffffffff;
      }
      DAT_0153ef4c = &DAT_0153ef3c;
    }
    puVar1 = DAT_0153ef4c;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar1 + 4) + 0x20c) <= *(int *)(puVar1 + 8)) {
    Log_FormatMessage(puVar1,"session ended");
  }
  *(undefined1 *)(*(int *)(in_ECX + 0xc) + 0xf + in_ECX) = 1;
  *(undefined1 *)(in_ECX + 0xd8) = 0;
  *(undefined1 *)(in_ECX + 8) = 1;
  Hosting_ComputeReliability();
  ExceptionList = local_c;
  return;
}



// 00662b10  Bitstream_WriteObject

/* AI name (med): Bitstream virtual calls to serialize an object */

void Bitstream_WriteObject(void)

{
  uint *puVar1;
  int in_ECX;
  uint uVar2;
  undefined4 local_48;
  Bitstream local_44;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e454b8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar1 = (uint *)(in_ECX + 0xc);
  Netlib::Bitstream::ctor_dtor(&local_44,*(int *)(in_ECX + 0xc) + 0x48U >> 3,0,0);
  local_4 = 0;
  Netlib::Bitstream::vf03(&local_44,0);
  local_48 = 0x4040;
  BitWriter_Flush32(&local_48);
  BitWriter_Flush32(puVar1);
  uVar2 = 0;
  if (*puVar1 != 0) {
    do {
      if (local_44.field_31 != 0) break;
      Bitset_AppendBit(uVar2 + 0x10 + in_ECX);
      uVar2 = uVar2 + 1;
    } while (uVar2 < *puVar1);
  }
  Netlib::Bitstream::vf04(&local_44);
  Buffer_CopyReplace(local_44.field_18 + 7U >> 3,local_44.field_08);
  *(undefined1 *)(in_ECX + 8) = 0;
  local_4 = 0xffffffff;
  Netlib::Bitstream::ctor_dtor(&local_44);
  ExceptionList = local_c;
  return;
}



// 00662c00  Session_UpdateSlotState

/* AI name (med): State machine over slot table with 0xd68 stride */

void Session_UpdateSlotState(void)

{
  uint uVar1;
  int iVar2;
  char *in_ECX;
  
  if (*in_ECX == '\0') {
    uVar1 = *(uint *)(DAT_01279fd8 + 0x1c);
    if (uVar1 < 4) {
      *(uint *)(in_ECX + 4) = uVar1;
      iVar2 = uVar1 * 0xd68;
      if (((&DAT_010f9f28)[iVar2] != '\0') && ((&DAT_010f9ac8)[iVar2] == '\0')) {
        Netlib_HandleHostingReport(iVar2 + 0x10f9678);
        *in_ECX = '\x01';
        Hosting_ComputeReliability();
        return;
      }
    }
  }
  else if (in_ECX[8] != '\0') {
    if ((&DAT_010f9f28)[*(int *)(in_ECX + 4) * 0xd68] != '\0') {
      Bitstream_WriteObject(*(int *)(in_ECX + 4) * 0xd68 + 0x10f9678);
      return;
    }
    *in_ECX = '\0';
  }
  return;
}



// 00662ca0  Obj_ClearDword

/* AI name (med): zeroes dword at object start */

void Obj_ClearDword(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  return;
}



// 00662cb0  Stub_Empty

/* AI name (high): empty body */

void Stub_Empty(void)

{
  return;
}



// 00662d30  Netlib::PortAddress::ctor_dtor

PortAddress * __thiscall Netlib::PortAddress::ctor_dtor(PortAddress *this)

{
  char *pcVar1;
  int iVar2;
  
  pcVar1 = this[1].base.name + 0x34;
  iVar2 = 0x1f;
  do {
    pcVar1[4] = '\0';
    *(undefined ***)pcVar1 = vftable;
    *(undefined4 *)(pcVar1 + 0x44) = 0x80000000;
    *(undefined4 *)(pcVar1 + 0x48) = 0;
    *(undefined4 *)(pcVar1 + 0x4c) = 0x80000000;
    pcVar1 = pcVar1 + 0x50;
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  memset(this[0x21].base.name + 0x34,0,0x800);
  return this;
}



// 00662d90  Table_FindMatchingEntry

/* AI name (med): scans 0x50-byte table comparing three fields */

void Table_FindMatchingEntry(uint *param_1,int param_2)

{
  uint uVar1;
  uint *in_ECX;
  uint *puVar2;
  uint uVar3;
  
  uVar1 = *in_ECX;
  uVar3 = 0;
  *param_1 = 0x80000000;
  if (uVar1 != 0) {
    puVar2 = in_ECX + 0x34;
    while (((puVar2[-1] != *(uint *)(param_2 + 0x44) || (*puVar2 != *(uint *)(param_2 + 0x48))) ||
           (puVar2[1] != *(uint *)(param_2 + 0x4c)))) {
      uVar3 = uVar3 + 1;
      puVar2 = puVar2 + 0x14;
      if (uVar1 <= uVar3) {
        return;
      }
    }
    *param_1 = uVar3;
  }
  return;
}



// 00662e10  Sprocket_DeregisterMachine

/* AI name (high): Error string "unable to deregister machine" in sprocket path */

void Sprocket_DeregisterMachine(uint param_1)

{
  uint uVar1;
  uint *puVar2;
  uint *in_ECX;
  int iVar3;
  uint *puVar4;
  uint *puVar5;
  undefined *puVar6;
  uint *puVar7;
  undefined1 auStackY_a8 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e454ee;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStackY_a8 + 0x8c);
  ExceptionList = &local_c;
  Table_FindMatchingEntry(&param_1,param_1);
  if (param_1 == 0x80000000) {
    puVar6 = DAT_0153ef60;
    if (DAT_0153ef60 == (undefined *)0x0) {
      FUN_00633280(uVar1);
      w_EnterCriticalSection();
      if (DAT_0153ef60 == (undefined *)0x0) {
        if ((DAT_0153ef5c & 1) == 0) {
          DAT_0153ef5c = DAT_0153ef5c | 1;
          local_4 = 0;
          Str_CopyLowerAssign(2,"sprocket");
          local_4 = 0xffffffff;
        }
        DAT_0153ef60 = &DAT_0153ef50;
      }
      puVar6 = DAT_0153ef60;
      FUN_00633280(uVar1);
      w_LeaveCriticalSection();
    }
    if (*(int *)(*(int *)(puVar6 + 4) + 0x20c) <= *(int *)(puVar6 + 8)) {
      Log_FormatMessage(puVar6,"unable to deregister machine, machine not found");
    }
  }
  else {
    puVar4 = in_ECX + param_1 + 1;
    *puVar4 = *puVar4 - 1;
    if ((*puVar4 == 0) && (*in_ECX = *in_ECX - 1, param_1 < *in_ECX)) {
      puVar4 = in_ECX + param_1 * 0x10 + 0x2a2;
      puVar2 = in_ECX + param_1 * 0x14 + 0x47;
      do {
        *(undefined1 *)(puVar2 + -0x24) = 0;
        puVar2[-0x14] = *puVar2;
        puVar2[-0x13] = puVar2[1];
        puVar2[-0x12] = puVar2[2];
        param_1 = param_1 + 1;
        puVar5 = puVar4 + 0x10;
        puVar7 = puVar4;
        for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar7 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar7 = puVar7 + 1;
        }
        puVar2 = puVar2 + 0x14;
        puVar4 = puVar4 + 0x10;
      } while (param_1 < *in_ECX);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00662f60  Table_CopyEntry64

/* AI name (med): Copies sixteen-dword table entry, creates it when missing */

void Table_CopyEntry64(undefined4 *param_1,undefined4 *param_2)

{
  int in_ECX;
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_40 [16];
  
  puVar2 = param_1;
  Table_FindMatchingEntry(&param_1,param_1);
  if (param_1 != (undefined4 *)0x80000000) {
    puVar2 = (undefined4 *)((int)param_1 * 0x40 + 0xa88 + in_ECX);
    for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
      *param_2 = *puVar2;
      puVar2 = puVar2 + 1;
      param_2 = param_2 + 1;
    }
    return;
  }
  if (*(char *)(puVar2 + 1) == '\0') {
    (**(code **)*puVar2)();
  }
  StrBuf64_SetCopy(puVar2 + 1);
  puVar2 = local_40;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *param_2 = *puVar2;
    puVar2 = puVar2 + 1;
    param_2 = param_2 + 1;
  }
  return;
}



// 00662ff0  Sprocket_RegisterMachine

/* AI name (high): Registers machine into table, logs too-many-machines error */

void Sprocket_RegisterMachine(int param_1,uint *param_2)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  uint *in_ECX;
  int iVar5;
  uint *puVar6;
  int iVar7;
  undefined *puVar8;
  uint *puVar9;
  bool bVar10;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  iVar5 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4552c;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (int)register0x00000010 - 0x1cU;
  ExceptionList = &local_c;
  Table_FindMatchingEntry(&param_1,param_1);
  if (param_1 == -0x80000000) {
    uVar2 = *in_ECX;
    if (uVar2 < 0x20) {
      *(undefined1 *)(in_ECX + uVar2 * 0x14 + 0x23) = 0;
      in_ECX[uVar2 * 0x14 + 0x33] = *(uint *)(iVar5 + 0x44);
      in_ECX[uVar2 * 0x14 + 0x34] = *(uint *)(iVar5 + 0x48);
      in_ECX[uVar2 * 0x14 + 0x35] = *(uint *)(iVar5 + 0x4c);
      puVar9 = in_ECX + *in_ECX * 0x10 + 0x2a2;
      for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar9 = *param_2;
        param_2 = param_2 + 1;
        puVar9 = puVar9 + 1;
      }
      in_ECX[*in_ECX + 1] = 1;
      *in_ECX = *in_ECX + 1;
    }
    else {
      puVar8 = DAT_0153ef84;
      if (DAT_0153ef84 == (undefined *)0x0) {
        FUN_00633280(uVar3);
        w_EnterCriticalSection();
        if (DAT_0153ef84 == (undefined *)0x0) {
          if ((DAT_0153ef80 & 1) == 0) {
            DAT_0153ef80 = DAT_0153ef80 | 1;
            local_4 = 0;
            Str_CopyLowerAssign(2,"sprocket");
            local_4 = 0xffffffff;
          }
          DAT_0153ef84 = &DAT_0153ef74;
        }
        puVar8 = DAT_0153ef84;
        FUN_00633280(uVar3);
        w_LeaveCriticalSection();
      }
      if (*(int *)(*(int *)(puVar8 + 4) + 0x20c) <= *(int *)(puVar8 + 8)) {
        Log_FormatMessage(puVar8,"unable to register machine, too many machines registered");
      }
    }
  }
  else {
    puVar9 = in_ECX + param_1 * 0x10 + 0x2a2;
    puVar4 = param_2;
    puVar6 = puVar9;
    do {
      bVar1 = (byte)*puVar4;
      bVar10 = bVar1 < (byte)*puVar6;
      if (bVar1 != (byte)*puVar6) {
LAB_00663150:
        iVar5 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
        goto LAB_00663155;
      }
      if (bVar1 == 0) break;
      bVar1 = *(byte *)((int)puVar4 + 1);
      bVar10 = bVar1 < *(byte *)((int)puVar6 + 1);
      if (bVar1 != *(byte *)((int)puVar6 + 1)) goto LAB_00663150;
      puVar4 = (uint *)((int)puVar4 + 2);
      puVar6 = (uint *)((int)puVar6 + 2);
    } while (bVar1 != 0);
    iVar5 = 0;
LAB_00663155:
    iVar7 = param_1;
    if (iVar5 != 0) {
      puVar8 = DAT_0153ef70;
      if (DAT_0153ef70 == (undefined *)0x0) {
        FUN_00633280(uVar3);
        w_EnterCriticalSection();
        if (DAT_0153ef70 == (undefined *)0x0) {
          if ((DAT_0153ef80 & 2) == 0) {
            DAT_0153ef80 = DAT_0153ef80 | 2;
            local_4 = 1;
            Str_CopyLowerAssign(2,"sprocket");
            local_4 = 0xffffffff;
          }
          DAT_0153ef70 = &DAT_0153ef64;
        }
        puVar8 = DAT_0153ef70;
        FUN_00633280(uVar3);
        w_LeaveCriticalSection();
      }
      iVar7 = param_1;
      if (*(int *)(*(int *)(puVar8 + 4) + 0x20c) <= *(int *)(puVar8 + 8)) {
        Log_FormatMessage(puVar8,"replacing machine moniker for index %u [was %s] with %s",param_1,
                          puVar9,param_2);
      }
      for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar9 = *param_2;
        param_2 = param_2 + 1;
        puVar9 = puVar9 + 1;
      }
    }
    in_ECX[iVar7 + 1] = in_ECX[iVar7 + 1] + 1;
  }
  ExceptionList = local_c;
  return;
}



// 006632b0  Netlib::Packet::Netlib::Packet::vf04

void __thiscall Netlib::Packet::Netlib__Packet__vf04(Packet *this)

{
  short sVar1;
  uint uVar2;
  
  Bitstream::vf04();
  if (this->field_17c != false) {
    uVar2 = (this->base).field_18 + 7;
    sVar1 = ((short)(uVar2 >> 3) - this->field_178) + -2;
    this->field_17a = sVar1;
    FUN_0065d240(CONCAT22((ushort)(uVar2 >> 0x13),sVar1));
  }
  return;
}



// 006632f0  FUN_006632f0

/* AI guess (low): Getter_ReturnConst0x514 - Returns constant 0x514
   AI guess (low): Getter_Const0x514 - returns constant 0x514
   AI guess (low): Getter_Const514 - Returns constant 0x514 */

undefined4 FUN_006632f0(void)

{
  return 0x514;
}



// 00663300  Align8_ComputeSlotSize

/* AI name (med): Rounds size up to 8 bytes minus four */

int Align8_ComputeSlotSize(int param_1)

{
  return (param_1 + 0xbU & 0xfffffff8) - 4;
}



// 00663310  Const_Return0x2C

/* AI name (high): returns constant 0x2c */

undefined4 Const_Return0x2C(void)

{
  return 0x2c;
}



// 00663320  Class_GetAlignedBytes

/* AI name (med): Returns bit count rounded to bytes */

int Class_GetAlignedBytes(void)

{
  int in_ECX;
  
  return ((*(int *)(in_ECX + 0x14) + 7U >> 3) + 7 & 0xfffffff8) + 0x2c;
}



// 00663340  Stub_EmptyB

/* AI name (high): empty body */

void Stub_EmptyB(void)

{
  return;
}



// 00663350  Stub_NoOp

/* AI name (med): Empty function body */

void Stub_NoOp(void)

{
  return;
}



// 00663360  Obj_RunTransitionSequence

/* AI guess (low): Obj_RunTransitionSequence - calls vtable hooks around helper steps
   AI name (med): vtable hooks around helper steps */

void Obj_RunTransitionSequence(void)

{
  int iVar1;
  int *in_ECX;
  undefined1 auStack_6 [6];
  
  iVar1 = in_ECX[5];
  (**(code **)(*in_ECX + 0xc))(1);
  FUN_0065d230(in_ECX[0x15]);
  Thunk_CallWithConst20_0062ecf0(auStack_6 + -6);
  FUN_0065d230(iVar1);
  (**(code **)(*in_ECX + 0x10))();
  return;
}



// 00663450  SortedArray_InsertEntry

/* AI name (med): sorted insert of 16-byte entries */

void SortedArray_InsertEntry(uint param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint *in_ECX;
  uint *puVar2;
  uint uVar3;
  
  uVar1 = *in_ECX;
  uVar3 = 0;
  puVar2 = in_ECX;
  if (uVar1 != 0) {
    do {
      if (puVar2[4] <= param_2) break;
      uVar3 = uVar3 + 1;
      puVar2 = puVar2 + 4;
    } while (uVar3 < uVar1);
  }
  if (0 < (int)(uVar1 - uVar3)) {
    memmove(in_ECX + uVar3 * 4 + 6,in_ECX + uVar3 * 4 + 2,(uVar1 - uVar3) * 0x10);
  }
  in_ECX[uVar3 * 4 + 2] = param_1;
  in_ECX[uVar3 * 4 + 4] = param_2;
  in_ECX[uVar3 * 4 + 5] = param_3;
  *in_ECX = *in_ECX + 1;
  return;
}



// 00663530  Obj_InitBufferAndLock

/* AI name (med): Zeroes header, clears 0x200-byte buffer, initializes critical section */

void Obj_InitBufferAndLock(void)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = 0;
  *in_ECX = 0;
  w_memset(in_ECX + 3,0,0x200);
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x83));
  return;
}



// 00663570  w_DeleteCriticalSection

void w_DeleteCriticalSection(void)

{
  int in_ECX;
  
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x20c));
  return;
}



// 006635b0  Ring_PushLocked128

/* AI name (med): writes value into 128-entry ring under lock */

void Ring_PushLocked128(uint param_1)

{
  uint *in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x83));
  in_ECX[*in_ECX + 3] = param_1;
  *in_ECX = *in_ECX + 1 & 0x7f;
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x83));
  return;
}



// 006635f0  Ring_PopLocked128

/* AI name (med): reads value from 128-entry ring under lock */

undefined4 Ring_PopLocked128(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x20c));
  uVar1 = *(undefined4 *)(in_ECX + 0xc + *(int *)(in_ECX + 4) * 4);
  *(uint *)(in_ECX + 4) = *(int *)(in_ECX + 4) + 1U & 0x7f;
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x20c));
  return uVar1;
}



// 00663640  w__vsnprintf_s

void w__vsnprintf_s(char *param_1,size_t param_2,char *param_3,char param_4)

{
  _vsnprintf_s(param_1,param_2,param_2,param_3,&param_4);
  return;
}



// 00663660  Netlib::PortAddress::ctor_dtor

PortAddress * __thiscall Netlib::PortAddress::ctor_dtor(PortAddress *this,int param_2,char param_3)

{
  uint uVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e45558;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -10);
  ExceptionList = &local_c;
  Bitstream::ctor_dtor((Bitstream *)this,param_2,param_2 + 0x10,0);
  (this->base).vftable = Packet::vftable;
  (this->base).name[0x34] = '\0';
  (this->base).name[0x35] = '\0';
  (this->base).name[0x36] = '\0';
  (this->base).name[0x37] = '\0';
  (this->base).name[0x38] = '\0';
  (this->base).name[0x39] = '\0';
  (this->base).name[0x3a] = '\0';
  (this->base).name[0x3b] = -0x80;
  (this->base).name[0x3c] = '\0';
  (this->base).name[0x3d] = '\0';
  (this->base).name[0x3e] = '\0';
  (this->base).name[0x3f] = '\0';
  this->field_44 = 0x80000000;
  this->field_48 = 0;
  this->field_4c = 0x80000000;
  this[1].base.name[8] = '\0';
  *(undefined ***)(this[1].base.name + 4) = vftable;
  this[1].field_4c = 0x80000000;
  this[2].base.vftable = (void *)0x0;
  this[2].base.name[0] = '\0';
  this[2].base.name[1] = '\0';
  this[2].base.name[2] = '\0';
  this[2].base.name[3] = -0x80;
  this[2].base.name[8] = '\0';
  *(undefined ***)(this[2].base.name + 4) = vftable;
  this[2].field_4c = 0x80000000;
  local_4 = 0;
  this[3].base.vftable = (void *)0x0;
  this[3].base.name[0] = '\0';
  this[3].base.name[1] = '\0';
  this[3].base.name[2] = '\0';
  this[3].base.name[3] = -0x80;
  ::w_memset(this[3].base.name + 4,0,0x40,uVar1);
  ::w_memset(&this[3].field_48,0,0x40);
  this[4].base.name[0x34] = '\0';
  this[4].base.name[0x35] = '\0';
  this[4].base.name[0x38] = param_3;
  this->field_48 = 0;
  this->field_4c = 0;
  ExceptionList = local_c;
  return this;
}



// 00663750  Net_GetWsaErrorString

/* AI name (high): Maps WSA error codes to message strings */

char * Net_GetWsaErrorString(void)

{
  undefined4 uVar1;
  
  uVar1 = Ordinal_27();
  switch(uVar1) {
  case 0x2726:
    return "WSAEINVAL: invalid argument.";
  default:
    w__vsnprintf_s(&DAT_01540220,0x20,"%08x: Unknown error code",uVar1);
    DAT_0154023f = 0;
    return &DAT_01540220;
  case 0x2734:
    return 
    "WSAEINPROGRESS: A blocking call is in progress, or the service provider is still processing a callback function."
    ;
  case 0x2736:
    return "WSAENOTSOCK: The descriptor is not a socket.";
  case 0x273a:
    return 
    "WSAENOPROTOOPT: The option is unknown or unsupported for the specified provider or socket.";
  case 0x273b:
    return "WSAEPROTONOSUPPORT: Protocol not supported.";
  case 0x273f:
    return "WSAEAFNOSUPPORT: The specified address family is not supported.";
  case 0x2740:
    return "WSAEADDRINUSE: Address is already in use and it is not reusable.";
  case 0x2741:
    return "WSAEADDRNOTAVAIL: Address is valid.";
  case 0x2742:
    return "WSAENETDOWN: The network subsystem or the associated service provider has failed.";
  case 0x2747:
    return "WSAENOBUFS: No buffer space is available. The socket cannot be created.";
  case 0x276d:
    return "WSANOTINITIALISED: A successful WSAStartup call must occur before using this function.";
  }
}



// 00663850  Obj_CopyRecordAndFields

/* AI guess (low): Obj_CopyFromRecord - calls 00662f60 then copies three fields
   AI name (med): copies entry from record, then three fields */

void Obj_CopyRecordAndFields(int param_1)

{
  int in_ECX;
  
  Table_CopyEntry64(param_1,in_ECX + 0xf8);
  *(undefined1 *)(in_ECX + 0x5c) = 0;
  *(undefined4 *)(in_ECX + 0x9c) = *(undefined4 *)(param_1 + 0x44);
  *(undefined4 *)(in_ECX + 0xa0) = *(undefined4 *)(param_1 + 0x48);
  *(undefined4 *)(in_ECX + 0xa4) = *(undefined4 *)(param_1 + 0x4c);
  return;
}



// 00663890  Netlib::Packet::vf01

void __thiscall Netlib::Packet::vf01(Packet *this)

{
  int iVar1;
  
  if (this->field_17c != false) {
    if ((this->base).field_04 == 2) {
      BitReader_Read16(&DAT_01540210);
    }
    else {
      BitStream_Write16Bits(&DAT_01540210);
    }
  }
  iVar1 = (this->base).field_04;
  this->field_54 = (this->base).position;
  if (iVar1 == 2) {
    Buf_InitZero32(&DAT_01540218);
  }
  else {
    Thunk_CallWithConst20_0062ecf0(&DAT_01540218);
  }
  iVar1 = (this->base).field_04;
  this->field_50 = (this->base).position;
  if (iVar1 == 2) {
    Buf_InitZero32(&this->field_48);
    Bitstream::vf01(&this->base);
    return;
  }
  Thunk_CallWithConst20_0062ecf0(&this->field_48);
  Bitstream::vf01(&this->base);
  return;
}



// 00663900  Netlib::Packet::vf02

void __thiscall Netlib::Packet::vf02(Packet *this)

{
  if (this->field_17c != false) {
    if ((this->base).field_04 == 2) {
      BitReader_Read16(&this->field_17a);
    }
    else {
      BitStream_Write16Bits(&this->field_17a);
    }
  }
  if ((this->base).field_04 == 2) {
    Buf_InitZero32(&this->field_38);
  }
  else {
    Thunk_CallWithConst20_0062ecf0(&this->field_38);
  }
  if ((this->base).field_04 == 2) {
    Buf_InitZero32(&this->field_48);
    Bitstream::vf02(&this->base);
    return;
  }
  Thunk_CallWithConst20_0062ecf0(&this->field_48);
  Bitstream::vf02(&this->base);
  return;
}



// 00663970  FUN_00663970

/* AI guess (low): Getter_ConstB4 - returns constant 0xb4
   AI guess (low): Getter_ConstB4 - returns constant 0xB4
   AI guess (low): Getter_ConstB4 - Returns constant 0xB4 */

undefined4 FUN_00663970(void)

{
  return 0xb4;
}



// 00663980  Net_PopReceivePacket

/* AI name (high): Pops packet from receive queue, logs popped packet */

undefined1 * Net_PopReceivePacket(int *param_1)

{
  int iVar1;
  undefined1 *puVar2;
  int in_ECX;
  undefined *puVar3;
  bool bVar4;
  undefined1 auStackY_100 [200];
  undefined4 uStackY_38;
  undefined *puStackY_34;
  char *pcStackY_30;
  undefined4 uStackY_2c;
  int iStackY_28;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4558e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar2 = auStackY_100;
  if (*(int *)(in_ECX + 0x2564) != *(int *)(in_ECX + 0x2568)) {
    iStackY_28 = 0x6639c7;
    EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x2770));
    iVar1 = *(int *)(in_ECX + 0x2570 + *(int *)(in_ECX + 0x2568) * 4);
    *(uint *)(in_ECX + 0x2568) = *(int *)(in_ECX + 0x2568) + 1U & 0x7f;
    iStackY_28 = 0x6639e7;
    LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x2770));
    puVar3 = DAT_01540250;
    bVar4 = DAT_01540250 == (undefined *)0x0;
    *param_1 = iVar1;
    if (bVar4) {
      FUN_00633280();
      w_EnterCriticalSection();
      if (DAT_01540250 == (undefined *)0x0) {
        if ((DAT_0154024c & 1) == 0) {
          DAT_0154024c = DAT_0154024c | 1;
          iStackY_28 = 0;
          local_4 = 0;
          uStackY_2c = 0x663a3b;
          Str_CopyLowerAssign();
          local_4 = 0xffffffff;
        }
        DAT_01540250 = &DAT_01540240;
      }
      puVar3 = DAT_01540250;
      FUN_00633280();
      w_LeaveCriticalSection();
    }
    if (*(int *)(puVar3 + 8) < *(int *)(*(int *)(puVar3 + 4) + 0x20c)) {
      puVar2 = (undefined1 *)0x1;
    }
    else {
      if (*(char *)(in_ECX + 0xa804) == '\0') {
        (*(code *)**(undefined4 **)(in_ECX + 0xa800))();
      }
      iVar1 = *param_1;
      if (*(char *)(iVar1 + 0xac) == '\0') {
        (*(code *)**(undefined4 **)(iVar1 + 0xa8))();
      }
      uStackY_2c = *(undefined4 *)(*param_1 + 0x48);
      pcStackY_30 = "packet #%d %s->%s popped from receive queue";
      uStackY_38 = 0x663aa6;
      puStackY_34 = puVar3;
      iStackY_28 = iVar1 + 0xac;
      Log_FormatMessage();
      puVar2 = (undefined1 *)0x1;
    }
  }
  ExceptionList = local_c;
  return puVar2;
}



// 00663ad0  InitZeroedBlock

/* AI name (med): Memset of object block */

void InitZeroedBlock(void)

{
  undefined4 *puVar1;
  int iVar2;
  int in_ECX;
  
  iVar2 = *(int *)(in_ECX + 0x28);
  while (iVar2 != 0) {
    *(int *)(in_ECX + 0x28) = *(int *)(in_ECX + 0x28) + -1;
    iVar2 = *(int *)(in_ECX + 0x28) * 0x10;
    puVar1 = *(undefined4 **)(iVar2 + 0x30 + in_ECX);
    w_memset(iVar2 + 0x30 + in_ECX,0,0x10);
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)(1);
    }
    iVar2 = *(int *)(in_ECX + 0x28);
  }
  return;
}



// 00663b20  Pool_PopAndZero16

/* AI name (med): Pops pool slot and zeroes 16 bytes */

void Pool_PopAndZero16(void)

{
  undefined4 *puVar1;
  int iVar2;
  int in_ECX;
  
  iVar2 = *(int *)(in_ECX + 0x28);
  while (iVar2 != 0) {
    *(int *)(in_ECX + 0x28) = *(int *)(in_ECX + 0x28) + -1;
    iVar2 = *(int *)(in_ECX + 0x28) * 0x10;
    puVar1 = *(undefined4 **)(iVar2 + 0x30 + in_ECX);
    w_memset(iVar2 + 0x30 + in_ECX,0,0x10);
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)(1);
    }
    iVar2 = *(int *)(in_ECX + 0x28);
  }
  return;
}



// 00663b30  Sim_PopPacketFromQueue

/* WARNING: Removing unreachable block (ram,0x00663b8f) */
/* AI name (high): Pops simulated packet and logs send or receive queue */

int Sim_PopPacketFromQueue(void)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  int *in_ECX;
  undefined *puVar4;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e455be;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_e + -0xe);
  ExceptionList = &local_c;
  in_ECX[10] = in_ECX[10] + -1;
  iVar1 = in_ECX[in_ECX[10] * 4 + 0xc];
  w_memset(in_ECX + in_ECX[10] * 4 + 0xc,0,0x10,uVar2);
  puVar4 = DAT_01540264;
  uVar2 = *(int *)(iVar1 + 0x18) + 7U >> 3;
  in_ECX[9] = in_ECX[9] - uVar2;
  in_ECX[8] = (int)((float)in_ECX[8] - (float)uVar2);
  if (puVar4 == (undefined *)0x0) {
    FUN_00633280();
    w_EnterCriticalSection();
    if (DAT_01540264 == (undefined *)0x0) {
      if ((DAT_01540260 & 1) == 0) {
        DAT_01540260 = DAT_01540260 | 1;
        uStack_4 = 0;
        Str_CopyLowerAssign(0,"sprocket:readerWriter:simulation");
        uStack_4 = 0xffffffff;
      }
      DAT_01540264 = &DAT_01540254;
    }
    puVar4 = DAT_01540264;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar4 + 4) + 0x20c) <= *(int *)(puVar4 + 8)) {
    pcVar3 = "send";
    if (*in_ECX != 0) {
      pcVar3 = "receive";
    }
    Log_FormatMessage(puVar4,"packet #%d poped from simulation %s queue",
                      *(undefined4 *)(iVar1 + 0x48),pcVar3);
  }
  ExceptionList = local_c;
  return iVar1;
}



// 00663c70  Table_InitZeroed1024

/* AI name (med): initializes 1024-entry table, memset */

void Table_InitZeroed1024(void)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  int iVar2;
  
  iVar2 = 0x3ff;
  puVar1 = in_ECX;
  do {
    puVar1[4] = 0;
    puVar1[5] = 0x80000000;
    iVar2 = iVar2 + -1;
    puVar1 = puVar1 + 4;
  } while (-1 < iVar2);
  *in_ECX = 0;
  w_memset(in_ECX + 2,0,0x4000);
  return;
}



// 00663cb0  Obj_CopyNetFieldsFromArg

/* AI guess (low): Obj_CopyNetFieldsFromArg - Calls helper, copies three fields from argument
   AI name (med): copies entry, then three fields from argument */

void Obj_CopyNetFieldsFromArg(int param_1)

{
  int in_ECX;
  
  Table_CopyEntry64(param_1,in_ECX + 0x138);
  *(undefined1 *)(in_ECX + 0xac) = 0;
  *(undefined4 *)(in_ECX + 0xec) = *(undefined4 *)(param_1 + 0x44);
  *(undefined4 *)(in_ECX + 0xf0) = *(undefined4 *)(param_1 + 0x48);
  *(undefined4 *)(in_ECX + 0xf4) = *(undefined4 *)(param_1 + 0x4c);
  return;
}



// 00663d00  Obj_DtorDeleteCriticalSections_00663d00

/* AI name (med): tears down two critical sections and cleanup calls */

void Obj_DtorDeleteCriticalSections_00663d00(void)

{
  int in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_00e45620;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 4;
  InitZeroedBlock(DAT_01106d90 ^ (uint)(auStack_e + -10));
  local_4._0_1_ = 3;
  InitZeroedBlock();
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x2770));
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x254c));
  local_4 = (uint)local_4._1_3_ << 8;
  Stub_NoOp4();
  local_4 = 0xffffffff;
  Stub_NoOp4();
  ExceptionList = local_c;
  return;
}



// 00663da0  Net_EnqueuePacketForSend

/* AI name (high): packet send queue strings, queue full message */

undefined1 Net_EnqueuePacketForSend(undefined4 *param_1,char param_2)

{
  int in_ECX;
  undefined1 uVar1;
  undefined *puVar2;
  undefined4 local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4565c;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar1 = 0;
  if ((*(char *)(in_ECX + 0xa866) == '\0') && (param_2 == '\0')) {
    if ((*(int *)(in_ECX + 0x2340) + 1U & 0x7f) != *(uint *)(in_ECX + 0x2344)) {
      puVar2 = DAT_01540288;
      if (DAT_01540288 == (undefined *)0x0) {
        FUN_00633280();
        w_EnterCriticalSection();
        if (DAT_01540288 == (undefined *)0x0) {
          if ((DAT_01540284 & 1) == 0) {
            DAT_01540284 = DAT_01540284 | 1;
            local_4 = 0;
            Str_CopyLowerAssign(0,"sprocket:readerWriter:write");
            local_4 = 0xffffffff;
          }
          DAT_01540288 = &DAT_01540278;
        }
        puVar2 = DAT_01540288;
        FUN_00633280();
        w_LeaveCriticalSection();
      }
      if (*(int *)(*(int *)(puVar2 + 4) + 0x20c) <= *(int *)(puVar2 + 8)) {
        if (*(char *)(param_1 + 0x17) == '\0') {
          (**(code **)param_1[0x16])();
        }
        if (*(char *)(in_ECX + 0xa804) == '\0') {
          (*(code *)**(undefined4 **)(in_ECX + 0xa800))();
        }
        Log_FormatMessage(puVar2,"packet #%d %s->%s pushed on send queue",param_1[0x12],
                          in_ECX + 0xa804,param_1 + 0x17);
      }
      Ring_PushLocked128(param_1);
      Ordinal_31(*(undefined4 *)(in_ECX + 43000));
      ExceptionList = local_c;
      return 1;
    }
    puVar2 = DAT_01540274;
    if (DAT_01540274 == (undefined *)0x0) {
      FUN_00633280();
      w_EnterCriticalSection();
      if (DAT_01540274 == (undefined *)0x0) {
        if ((DAT_01540284 & 2) == 0) {
          DAT_01540284 = DAT_01540284 | 2;
          local_4 = 1;
          Str_CopyLowerAssign(3,"sprocket:readerWriter:write");
          local_4 = 0xffffffff;
        }
        DAT_01540274 = &DAT_01540268;
      }
      puVar2 = DAT_01540274;
      FUN_00633280();
      w_LeaveCriticalSection();
    }
    if (*(int *)(*(int *)(puVar2 + 4) + 0x20c) <= *(int *)(puVar2 + 8)) {
      Log_FormatMessage(puVar2,"unable to send packet #%d because send queue is full!",param_1[0x12]
                       );
    }
    if (param_1 != (undefined4 *)0x0) {
      (**(code **)*param_1)(1);
    }
  }
  else {
    w_timeGetTime(&local_14,DAT_01106d90 ^ (int)register0x00000010 - 0x24U);
    param_1[0xe] = local_14;
    param_1[0xf] = local_10;
    Obj_RunTransitionSequence();
    Stats_AddInt64ToCounters(param_1[6] + 7 >> 3);
    param_1[0x10] = local_14;
    param_1[0x11] = local_10;
    Stats_AddInt64ToCounters(param_1[6] + 7 >> 3);
    Table_CopyEntry64(param_1 + 0x16,param_1 + 0x4e);
    *(undefined1 *)(param_1 + 0x2b) = 0;
    param_1[0x3b] = param_1[0x27];
    param_1[0x3c] = param_1[0x28];
    param_1[0x3d] = param_1[0x29];
    EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x2770));
    *(undefined4 **)(in_ECX + 0x2570 + *(int *)(in_ECX + 0x2564) * 4) = param_1;
    *(uint *)(in_ECX + 0x2564) = *(int *)(in_ECX + 0x2564) + 1U & 0x7f;
    LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x2770));
    uVar1 = 1;
    Ordinal_31(*(undefined4 *)(in_ECX + 43000));
  }
  ExceptionList = local_c;
  return uVar1;
}



// 006640a0  Obj_InitDefaults100

/* AI name (med): sets default size and tuning fields */

void Obj_InitDefaults100(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  in_ECX[4] = 0;
  in_ECX[5] = 0x80000000;
  Table_InitZeroed1024();
  *in_ECX = param_1;
  in_ECX[7] = 0x46800000;
  in_ECX[1] = 100;
  in_ECX[2] = 100;
  in_ECX[9] = 0;
  in_ECX[6] = 0x100000;
  in_ECX[3] = 5;
  in_ECX[8] = 0;
  return;
}



// 00664100  Sim_EnqueuePacketWithLoss

/* AI name (high): Simulates latency and loss with rand and timeGetTime */

void Sim_EnqueuePacketWithLoss(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *in_ECX;
  undefined *puVar5;
  char *pcVar6;
  undefined1 auStack_1e [2];
  int local_1c [2];
  undefined1 local_14 [8];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e456b8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar1 = param_1[6] + 7 >> 3;
  if ((uint)in_ECX[6] < in_ECX[9] + uVar1) {
    puVar5 = DAT_015402cc;
    if (DAT_015402cc == (undefined *)0x0) {
      FUN_00633280(DAT_01106d90 ^ (uint)(auStack_1e + -0x12));
      w_EnterCriticalSection();
      if (DAT_015402cc == (undefined *)0x0) {
        if ((DAT_015402c8 & 1) == 0) {
          DAT_015402c8 = DAT_015402c8 | 1;
          local_4 = 0;
          Str_CopyLowerAssign(0,"sprocket:readerWriter:simulation");
          local_4 = 0xffffffff;
        }
        DAT_015402cc = &DAT_015402bc;
      }
      puVar5 = DAT_015402cc;
      FUN_00633280();
      w_LeaveCriticalSection();
    }
    if (*(int *)(puVar5 + 8) < *(int *)(*(int *)(puVar5 + 4) + 0x20c)) goto LAB_006642f6;
    pcVar6 = "buffer overflowed, packet lost";
  }
  else if (in_ECX[10] == in_ECX[0xb]) {
    puVar5 = DAT_015402b8;
    if (DAT_015402b8 == (undefined *)0x0) {
      FUN_00633280(DAT_01106d90 ^ (uint)(auStack_1e + -0x12));
      w_EnterCriticalSection();
      if (DAT_015402b8 == (undefined *)0x0) {
        if ((DAT_015402c8 & 2) == 0) {
          DAT_015402c8 = DAT_015402c8 | 2;
          local_4 = 1;
          Str_CopyLowerAssign(0,"sprocket:readerWriter:simulation");
          local_4 = 0xffffffff;
        }
        DAT_015402b8 = &DAT_015402ac;
      }
      puVar5 = DAT_015402b8;
      FUN_00633280();
      w_LeaveCriticalSection();
    }
    if (*(int *)(puVar5 + 8) < *(int *)(*(int *)(puVar5 + 4) + 0x20c)) goto LAB_006642f6;
    pcVar6 = "queue full, packet lost";
  }
  else {
    iVar2 = rand();
    if (in_ECX[3] <= iVar2 % 100) {
      w_timeGetTime(local_1c);
      if (in_ECX[10] == 0) {
        in_ECX[8] = 0;
        piVar3 = (int *)w_timeGetTime(local_14);
        in_ECX[4] = *piVar3;
        in_ECX[5] = piVar3[1];
      }
      iVar2 = in_ECX[1];
      iVar4 = rand();
      iVar2 = iVar4 % ((in_ECX[2] - iVar2) + 1) + iVar2 + local_1c[0];
      puVar5 = DAT_01540298;
      if (DAT_01540298 == (undefined *)0x0) {
        FUN_00633280();
        w_EnterCriticalSection();
        if (DAT_01540298 == (undefined *)0x0) {
          if ((DAT_015402c8 & 8) == 0) {
            DAT_015402c8 = DAT_015402c8 | 8;
            local_4 = 3;
            Str_CopyLowerAssign(0,"sprocket:readerWriter:simulation");
            local_4 = 0xffffffff;
          }
          DAT_01540298 = &DAT_0154028c;
        }
        puVar5 = DAT_01540298;
        FUN_00633280();
        w_LeaveCriticalSection();
      }
      if (*(int *)(*(int *)(puVar5 + 4) + 0x20c) <= *(int *)(puVar5 + 8)) {
        pcVar6 = "send";
        if (*in_ECX != 0) {
          pcVar6 = "receive";
        }
        Log_FormatMessage(puVar5,"packet #%d placed in simulation %s queue with pop time %u",
                          param_1[0x12],pcVar6,iVar2,0);
      }
      SortedArray_InsertEntry(param_1,iVar2,0);
      in_ECX[9] = in_ECX[9] + uVar1;
      ExceptionList = local_c;
      return;
    }
    puVar5 = DAT_015402a8;
    if (DAT_015402a8 == (undefined *)0x0) {
      FUN_00633280();
      w_EnterCriticalSection();
      if (DAT_015402a8 == (undefined *)0x0) {
        if ((DAT_015402c8 & 4) == 0) {
          DAT_015402c8 = DAT_015402c8 | 4;
          local_4 = 2;
          Str_CopyLowerAssign(1,"sprocket:readerWriter:simulation");
          local_4 = 0xffffffff;
        }
        DAT_015402a8 = &DAT_0154029c;
      }
      puVar5 = DAT_015402a8;
      FUN_00633280();
      w_LeaveCriticalSection();
    }
    if (*(int *)(puVar5 + 8) < *(int *)(*(int *)(puVar5 + 4) + 0x20c)) goto LAB_006642f6;
    pcVar6 = "simualted packet lost";
  }
  Log_FormatMessage(puVar5,pcVar6);
LAB_006642f6:
  (**(code **)*param_1)(1);
  ExceptionList = local_c;
  return;
}



// 00664420  Timer_UpdateTimestamps

/* AI name (med): Records timeGetTime-based timestamps */

void Timer_UpdateTimestamps(void)

{
  int in_ECX;
  int local_8;
  undefined4 local_4;
  
  if (*(int *)(in_ECX + 0x28) != 0) {
    w_timeGetTime(&local_8);
    *(float *)(in_ECX + 0x20) =
         ((float)(local_8 - *(int *)(in_ECX + 0x10)) * *(float *)(in_ECX + 0x1c)) / 1000.0 +
         *(float *)(in_ECX + 0x20);
    *(int *)(in_ECX + 0x10) = local_8;
    *(undefined4 *)(in_ECX + 0x14) = local_4;
  }
  return;
}



// 00664490  Timer_UpdateAndCheckDue

/* WARNING: Removing unreachable block (ram,0x0066454a) */
/* AI name (med): Advances elapsed timer, checks whether next entry is due */

undefined4 Timer_UpdateAndCheckDue(void)

{
  int iVar1;
  int in_ECX;
  uint uVar2;
  int iVar3;
  int local_10;
  undefined4 local_c;
  uint local_8 [2];
  
  if (*(int *)(in_ECX + 0x28) != 0) {
    w_timeGetTime(&local_10);
    *(float *)(in_ECX + 0x20) =
         ((float)(local_10 - *(int *)(in_ECX + 0x10)) * *(float *)(in_ECX + 0x1c)) / 1000.0 +
         *(float *)(in_ECX + 0x20);
    *(int *)(in_ECX + 0x10) = local_10;
    *(undefined4 *)(in_ECX + 0x14) = local_c;
    if (*(int *)(in_ECX + 0x28) != 0) {
      uVar2 = 0;
      iVar3 = 0;
      local_c = 0x80000000;
      if (*(int *)(in_ECX + 0x28) != 0) {
        iVar1 = *(int *)(in_ECX + 0x28) * 0x10;
        iVar3 = *(int *)(iVar1 + 0x20 + in_ECX);
        uVar2 = *(uint *)(iVar1 + 0x28 + in_ECX);
        local_c = *(undefined4 *)(iVar1 + in_ECX + 0x2c);
      }
      w_timeGetTime(local_8);
      if (((float)(*(int *)(iVar3 + 0x18) + 7U >> 3) <= *(float *)(in_ECX + 0x20)) &&
         (uVar2 <= local_8[0])) {
        return 0;
      }
      return 1;
    }
  }
  return 1;
}



// 00664580  Sprocket_ComputeBandwidthDelay

/* AI name (high): Computes send/receive queue time, logs simulation message */

uint Sprocket_ComputeBandwidthDelay(void)

{
  float fVar1;
  longlong lVar2;
  char *pcVar3;
  uint *puVar4;
  int *in_ECX;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined *puVar9;
  undefined2 in_FPUControlWord;
  uint local_28 [3];
  undefined8 local_1c;
  uint local_14 [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4570a;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_28[2] = 0xffffffff;
  if (in_ECX[10] != 0) {
    iVar6 = in_ECX[10];
    uVar7 = 0;
    iVar8 = 0;
    local_1c = CONCAT44(0x80000000,(uint)local_1c);
    if (iVar6 != 0) {
      iVar8 = in_ECX[iVar6 * 4 + 8];
      uVar7 = in_ECX[iVar6 * 4 + 10];
      local_1c = CONCAT44(in_ECX[iVar6 * 4 + 0xb],(uint)local_1c);
    }
    w_timeGetTime(local_14,DAT_01106d90 ^ (uint)(local_14 + -8));
    local_28[0] = CONCAT22(local_28[0]._2_2_,in_FPUControlWord);
    uVar5 = *(int *)(iVar8 + 0x18) + 7U >> 3;
    local_28[2] = 0;
    local_1c = (longlong)ROUND((float)in_ECX[8]);
    lVar2 = local_1c;
    local_1c._0_4_ = (uint)(longlong)ROUND((float)in_ECX[8]);
    if ((uint)local_1c < uVar5) {
      iVar6 = uVar5 - (uint)local_1c;
      fVar1 = (float)iVar6;
      if (iVar6 < 0) {
        fVar1 = fVar1 + 4.2949673e+09;
      }
      local_28[0] = CONCAT22(local_28[0]._2_2_,in_FPUControlWord);
      local_1c = (longlong)ROUND((fVar1 / (float)in_ECX[7]) * 1000.0);
      local_28[2] = (uint)local_1c;
      puVar9 = DAT_01540300;
      if (DAT_01540300 == (undefined *)0x0) {
        FUN_00633280();
        w_EnterCriticalSection();
        if (DAT_01540300 == (undefined *)0x0) {
          if ((DAT_015402fc & 1) == 0) {
            DAT_015402fc = DAT_015402fc | 1;
            local_4 = 0;
            Str_CopyLowerAssign(0,"sprocket:readerWriter:simulation");
            local_4 = 0xffffffff;
          }
          DAT_01540300 = &DAT_015402f0;
        }
        puVar9 = DAT_01540300;
        FUN_00633280();
        w_LeaveCriticalSection();
      }
      lVar2 = local_1c;
      if (*(int *)(*(int *)(puVar9 + 4) + 0x20c) <= *(int *)(puVar9 + 8)) {
        pcVar3 = "send";
        if (*in_ECX != 0) {
          pcVar3 = "receive";
        }
        Log_FormatMessage(puVar9,"simulation %s queue bandwidth time needed = %d",pcVar3,
                          (uint)local_1c);
        lVar2 = local_1c;
      }
    }
    local_1c = lVar2;
    if (local_14[0] < uVar7) {
      uVar7 = uVar7 - local_14[0];
      local_28[1] = 0;
      local_28[0] = uVar7;
      puVar4 = local_28 + 2;
      if (local_28[2] <= uVar7) {
        puVar4 = local_28;
      }
      local_28[2] = *puVar4;
      puVar9 = DAT_015402ec;
      if (DAT_015402ec == (undefined *)0x0) {
        FUN_00633280();
        w_EnterCriticalSection();
        if (DAT_015402ec == (undefined *)0x0) {
          if ((DAT_015402fc & 2) == 0) {
            DAT_015402fc = DAT_015402fc | 2;
            local_4 = 1;
            Str_CopyLowerAssign(0,"sprocket:readerWriter:simulation");
            local_4 = 0xffffffff;
          }
          DAT_015402ec = &DAT_015402e0;
        }
        puVar9 = DAT_015402ec;
        FUN_00633280();
        w_LeaveCriticalSection();
      }
      if (*(int *)(*(int *)(puVar9 + 4) + 0x20c) <= *(int *)(puVar9 + 8)) {
        pcVar3 = "send";
        if (*in_ECX != 0) {
          pcVar3 = "receive";
        }
        Log_FormatMessage(puVar9,"simulation %s queue pop time needed = %d",pcVar3,uVar7);
      }
    }
  }
  puVar9 = DAT_015402dc;
  if (DAT_015402dc == (undefined *)0x0) {
    FUN_00633280();
    w_EnterCriticalSection();
    if (DAT_015402dc == (undefined *)0x0) {
      if ((DAT_015402fc & 4) == 0) {
        DAT_015402fc = DAT_015402fc | 4;
        local_4 = 2;
        Str_CopyLowerAssign(0,"sprocket:readerWriter:simulation");
        local_4 = 0xffffffff;
      }
      DAT_015402dc = &DAT_015402d0;
    }
    puVar9 = DAT_015402dc;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  uVar7 = local_28[2];
  if (*(int *)(puVar9 + 8) < *(int *)(*(int *)(puVar9 + 4) + 0x20c)) {
    ExceptionList = local_c;
    return local_28[2];
  }
  pcVar3 = "send";
  if (*in_ECX != 0) {
    pcVar3 = "receive";
  }
  Log_FormatMessage(puVar9,"simulation %s queue bandwidth interval = %d",pcVar3,local_28[2]);
  ExceptionList = local_c;
  return uVar7;
}



// 00664890  Netlib::PortAddress::ctor_dtor

PortAddress * __thiscall
Netlib::PortAddress::ctor_dtor(PortAddress *this,char *param_2,undefined1 param_3)

{
  PortAddress *pPVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e45770;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  Net_InitDefaultParams(DAT_01106d90 ^ (uint)(auStack_e + -0x12));
  local_4 = 0;
  Net_InitDefaultParams();
  local_4._0_1_ = 1;
  this[0x70].field_44 = 0;
  pPVar1 = this + 0x70;
  (pPVar1->base).name[0x3c] = '\0';
  (pPVar1->base).name[0x3d] = '\0';
  (pPVar1->base).name[0x3e] = '\0';
  (pPVar1->base).name[0x3f] = '\0';
  ::w_memset(&this[0x70].field_4c,0,0x200);
  InitializeCriticalSection((LPCRITICAL_SECTION)(this[0x77].base.name + 0x18));
  local_4._0_1_ = 2;
  pPVar1 = this + 0x77;
  (pPVar1->base).name[0x34] = '\0';
  (pPVar1->base).name[0x35] = '\0';
  (pPVar1->base).name[0x36] = '\0';
  (pPVar1->base).name[0x37] = '\0';
  pPVar1 = this + 0x77;
  (pPVar1->base).name[0x30] = '\0';
  (pPVar1->base).name[0x31] = '\0';
  (pPVar1->base).name[0x32] = '\0';
  (pPVar1->base).name[0x33] = '\0';
  ::w_memset(this[0x77].base.name + 0x3c,0,0x200);
  InitializeCriticalSection((LPCRITICAL_SECTION)(this[0x7e].base.name + 0xc));
  local_4._0_1_ = 3;
  pPVar1 = this + 0x7e;
  (pPVar1->base).name[0x34] = '\0';
  (pPVar1->base).name[0x35] = '\0';
  (pPVar1->base).name[0x36] = '\0';
  (pPVar1->base).name[0x37] = '\0';
  pPVar1 = this + 0x7e;
  (pPVar1->base).name[0x38] = '\0';
  (pPVar1->base).name[0x39] = '\0';
  (pPVar1->base).name[0x3a] = '\0';
  (pPVar1->base).name[0x3b] = -0x80;
  Table_InitZeroed1024();
  this[0x7e].field_44 = 0x46800000;
  pPVar1 = this + 0x7e;
  (pPVar1->base).name[0x24] = '\0';
  (pPVar1->base).name[0x25] = '\0';
  (pPVar1->base).name[0x26] = '\0';
  (pPVar1->base).name[0x27] = '\0';
  this[0x7e].field_4c = 0;
  pPVar1 = this + 0x7e;
  (pPVar1->base).name[0x3c] = '\0';
  (pPVar1->base).name[0x3d] = '\0';
  (pPVar1->base).name[0x3e] = '\x10';
  (pPVar1->base).name[0x3f] = '\0';
  pPVar1 = this + 0x7e;
  (pPVar1->base).name[0x28] = 'd';
  (pPVar1->base).name[0x29] = '\0';
  (pPVar1->base).name[0x2a] = '\0';
  (pPVar1->base).name[0x2b] = '\0';
  pPVar1 = this + 0x7e;
  (pPVar1->base).name[0x2c] = 'd';
  (pPVar1->base).name[0x2d] = '\0';
  (pPVar1->base).name[0x2e] = '\0';
  (pPVar1->base).name[0x2f] = '\0';
  pPVar1 = this + 0x7e;
  (pPVar1->base).name[0x30] = '\x05';
  (pPVar1->base).name[0x31] = '\0';
  (pPVar1->base).name[0x32] = '\0';
  (pPVar1->base).name[0x33] = '\0';
  this[0x7e].field_48 = 0;
  local_4 = CONCAT31(local_4._1_3_,4);
  pPVar1 = this + 0x14c;
  (pPVar1->base).name[4] = '\0';
  (pPVar1->base).name[5] = '\0';
  (pPVar1->base).name[6] = '\0';
  (pPVar1->base).name[7] = '\0';
  pPVar1 = this + 0x14c;
  (pPVar1->base).name[8] = '\0';
  (pPVar1->base).name[9] = '\0';
  (pPVar1->base).name[10] = '\0';
  (pPVar1->base).name[0xb] = -0x80;
  Table_InitZeroed1024();
  pPVar1 = this + 0x14c;
  (pPVar1->base).name[0x10] = '\0';
  (pPVar1->base).name[0x11] = '\0';
  (pPVar1->base).name[0x12] = -0x80;
  (pPVar1->base).name[0x13] = 'F';
  this[0x14b].field_48 = 1;
  pPVar1 = this + 0x14c;
  (pPVar1->base).name[0x18] = '\0';
  (pPVar1->base).name[0x19] = '\0';
  (pPVar1->base).name[0x1a] = '\0';
  (pPVar1->base).name[0x1b] = '\0';
  pPVar1 = this + 0x14c;
  (pPVar1->base).name[0xc] = '\0';
  (pPVar1->base).name[0xd] = '\0';
  (pPVar1->base).name[0xe] = '\x10';
  (pPVar1->base).name[0xf] = '\0';
  this[0x14b].field_4c = 100;
  this[0x14c].base.vftable = (void *)0x64;
  this[0x14c].base.name[0] = '\x05';
  this[0x14c].base.name[1] = '\0';
  this[0x14c].base.name[2] = '\0';
  this[0x14c].base.name[3] = '\0';
  pPVar1 = this + 0x14c;
  (pPVar1->base).name[0x14] = '\0';
  (pPVar1->base).name[0x15] = '\0';
  (pPVar1->base).name[0x16] = '\0';
  (pPVar1->base).name[0x17] = '\0';
  pPVar1 = this + 0x219;
  (pPVar1->base).name[0x28] = '\0';
  (pPVar1->base).name[0x29] = '\0';
  (pPVar1->base).name[0x2a] = '\0';
  (pPVar1->base).name[0x2b] = -0x80;
  this[0x219].base.name[0x30] = '\0';
  *(undefined ***)(this[0x219].base.name + 0x2c) = vftable;
  pPVar1 = this + 0x21a;
  (pPVar1->base).name[0x20] = '\0';
  (pPVar1->base).name[0x21] = '\0';
  (pPVar1->base).name[0x22] = '\0';
  (pPVar1->base).name[0x23] = -0x80;
  pPVar1 = this + 0x21a;
  (pPVar1->base).name[0x24] = '\0';
  (pPVar1->base).name[0x25] = '\0';
  (pPVar1->base).name[0x26] = '\0';
  (pPVar1->base).name[0x27] = '\0';
  pPVar1 = this + 0x21a;
  (pPVar1->base).name[0x28] = '\0';
  (pPVar1->base).name[0x29] = '\0';
  (pPVar1->base).name[0x2a] = '\0';
  (pPVar1->base).name[0x2b] = -0x80;
  *(undefined1 *)((int)&this[0x21a].field_44 + 1) = param_3;
  strncpy_s(this[0x70].base.name + 0x1c,0x20,param_2,0x20);
  this[0x70].base.name[0x3b] = '\0';
  pPVar1 = this + 0x219;
  (pPVar1->base).name[0x24] = '\0';
  (pPVar1->base).name[0x25] = '\0';
  (pPVar1->base).name[0x26] = '\0';
  (pPVar1->base).name[0x27] = '\0';
  pPVar1 = this + 0x219;
  (pPVar1->base).name[0x1c] = -1;
  (pPVar1->base).name[0x1d] = -1;
  (pPVar1->base).name[0x1e] = -1;
  (pPVar1->base).name[0x1f] = -1;
  pPVar1 = this + 0x219;
  (pPVar1->base).name[0x14] = '\0';
  (pPVar1->base).name[0x15] = '\0';
  (pPVar1->base).name[0x16] = '\0';
  (pPVar1->base).name[0x17] = '\0';
  pPVar1 = this + 0x219;
  (pPVar1->base).name[0x20] = '\0';
  (pPVar1->base).name[0x21] = '\0';
  (pPVar1->base).name[0x22] = '\0';
  (pPVar1->base).name[0x23] = '\0';
  *(undefined1 *)((int)&this[0x21a].field_48 + 1) = 0;
  *(undefined1 *)&this[0x21a].field_48 = 0;
  *(undefined1 *)((int)&this[0x21a].field_48 + 2) = 0;
  *(undefined1 *)((int)&this[0x21a].field_44 + 2) = 0;
  ExceptionList = local_c;
  return this;
}



// 00664ab0  Sprocket_CloseDebugThread

/* AI name (high): Logs closing, waits for thread, closes handle */

void Sprocket_CloseDebugThread(void)

{
  char cVar1;
  undefined4 *puVar2;
  int in_ECX;
  undefined *puVar3;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e457ba;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*(char *)(in_ECX + 0xa86a) != '\0') {
    InitZeroedBlock(DAT_01106d90 ^ (int)register0x00000010 - 0x1cU);
    InitZeroedBlock();
    *(undefined1 *)(in_ECX + 0xa86a) = 0;
  }
  puVar3 = DAT_01540334;
  if (DAT_01540334 == (undefined *)0x0) {
    FUN_00633280();
    w_EnterCriticalSection();
    if (DAT_01540334 == (undefined *)0x0) {
      if ((DAT_01540330 & 1) == 0) {
        DAT_01540330 = DAT_01540330 | 1;
        local_4 = 0;
        Str_CopyLowerAssign(1,"sprocket:debug");
        local_4 = 0xffffffff;
      }
      DAT_01540334 = &DAT_01540324;
    }
    puVar3 = DAT_01540334;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar3 + 4) + 0x20c) <= *(int *)(puVar3 + 8)) {
    Log_FormatMessage(puVar3,"%s: closing (%d)",in_ECX + 0x2320,*(undefined1 *)(in_ECX + 0xa869));
  }
  cVar1 = *(char *)(in_ECX + 0xa869);
  *(undefined1 *)(in_ECX + 0xa868) = 1;
  puVar3 = DAT_01540320;
  while (DAT_01540320 = puVar3, cVar1 == '\0') {
    Ordinal_31(*(undefined4 *)(in_ECX + 43000));
    Sleep(1);
    puVar3 = DAT_01540320;
    cVar1 = *(char *)(in_ECX + 0xa869);
  }
  if (*(int *)(in_ECX + 0xa7e8) != 0) {
    if (puVar3 == (undefined *)0x0) {
      FUN_00633280();
      w_EnterCriticalSection();
      if (DAT_01540320 == (undefined *)0x0) {
        if ((DAT_01540330 & 2) == 0) {
          DAT_01540330 = DAT_01540330 | 2;
          local_4 = 1;
          Str_CopyLowerAssign(1,"sprocket:debug");
          local_4 = 0xffffffff;
        }
        DAT_01540320 = &DAT_01540314;
      }
      puVar3 = DAT_01540320;
      FUN_00633280();
      w_LeaveCriticalSection();
    }
    if (*(int *)(*(int *)(puVar3 + 4) + 0x20c) <= *(int *)(puVar3 + 8)) {
      Log_FormatMessage(puVar3,"%s: waiting for thread (%d)",in_ECX + 0x2320,
                        *(undefined1 *)(in_ECX + 0xa869));
    }
    WaitForSingleObject(*(HANDLE *)(in_ECX + 0xa7e8),0xffffffff);
    CloseHandle(*(HANDLE *)(in_ECX + 0xa7e8));
    *(undefined4 *)(in_ECX + 0xa7e8) = 0;
  }
  puVar3 = DAT_01540310;
  if (DAT_01540310 == (undefined *)0x0) {
    FUN_00633280();
    w_EnterCriticalSection();
    if (DAT_01540310 == (undefined *)0x0) {
      if ((DAT_01540330 & 4) == 0) {
        DAT_01540330 = DAT_01540330 | 4;
        local_4 = 2;
        Str_CopyLowerAssign(1,"sprocket:debug");
        local_4 = 0xffffffff;
      }
      DAT_01540310 = &DAT_01540304;
    }
    puVar3 = DAT_01540310;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar3 + 4) + 0x20c) <= *(int *)(puVar3 + 8)) {
    Log_FormatMessage(puVar3,"%s: finishing up close (%d)",in_ECX + 0x2320,
                      *(undefined1 *)(in_ECX + 0xa869));
  }
  *(undefined4 *)(in_ECX + 0xa7f4) = 0;
  *(undefined1 *)(in_ECX + 0xa869) = 0;
  *(undefined1 *)(in_ECX + 0xa868) = 0;
  if (*(int *)(in_ECX + 43000) != 0) {
    Ordinal_32(*(int *)(in_ECX + 43000));
    Ordinal_30(*(undefined4 *)(in_ECX + 43000));
    *(undefined4 *)(in_ECX + 43000) = 0;
  }
  if (*(int *)(in_ECX + 0xa7f0) != -1) {
    Ordinal_4(*(int *)(in_ECX + 0xa7f0));
    *(undefined4 *)(in_ECX + 0xa7f0) = 0xffffffff;
  }
  if (*(int *)(in_ECX + 0x2340) != *(int *)(in_ECX + 0x2344)) {
    do {
      EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x254c));
      puVar2 = *(undefined4 **)(in_ECX + 0x234c + *(int *)(in_ECX + 0x2344) * 4);
      *(uint *)(in_ECX + 0x2344) = *(int *)(in_ECX + 0x2344) + 1U & 0x7f;
      LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x254c));
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)(1);
      }
    } while (*(int *)(in_ECX + 0x2340) != *(int *)(in_ECX + 0x2344));
  }
  if (*(int *)(in_ECX + 0x2564) != *(int *)(in_ECX + 0x2568)) {
    do {
      EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x2770));
      puVar2 = *(undefined4 **)(in_ECX + 0x2570 + *(int *)(in_ECX + 0x2568) * 4);
      *(uint *)(in_ECX + 0x2568) = *(int *)(in_ECX + 0x2568) + 1U & 0x7f;
      LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x2770));
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)(1);
      }
    } while (*(int *)(in_ECX + 0x2564) != *(int *)(in_ECX + 0x2568));
  }
  *(undefined1 *)(in_ECX + 0xa864) = 0;
  ExceptionList = local_c;
  return;
}



// 00664e20  Netlib::PortAddress::ctor_dtor

void __thiscall Netlib::PortAddress::ctor_dtor(PortAddress *this,int param_2)

{
  undefined **local_54;
  undefined1 local_50;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)&local_54;
  local_10 = *(undefined4 *)(this[0x219].base.name + 0x28);
  local_c = DAT_010f55e8;
  local_8 = DAT_010f55ec;
  local_50 = 0;
  local_54 = vftable;
  Table_CopyEntry64(&local_54,param_2 + 0xf8);
  *(undefined1 *)(param_2 + 0x5c) = 0;
  *(undefined4 *)(param_2 + 0x9c) = local_10;
  *(undefined4 *)(param_2 + 0xa0) = local_c;
  *(undefined4 *)(param_2 + 0xa4) = local_8;
  Net_EnqueuePacketForSend(param_2,0);
  __security_check_cookie(local_4 ^ (uint)&local_54);
  return;
}



// 00664ec0  Net_ProcessTickQueues

/* AI name (med): Updates timers and drains ring-buffer packet queues */

void Net_ProcessTickQueues(void)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int in_ECX;
  int local_10;
  undefined4 local_c;
  
  if (*(int *)(in_ECX + 0x67e0) != 0) {
    w_timeGetTime(&local_10);
    *(float *)(in_ECX + 0x67d8) =
         ((float)(local_10 - *(int *)(in_ECX + 0x67c8)) * *(float *)(in_ECX + 0x67d4)) / 1000.0 +
         *(float *)(in_ECX + 0x67d8);
    *(int *)(in_ECX + 0x67c8) = local_10;
    *(undefined4 *)(in_ECX + 0x67cc) = local_c;
  }
  cVar1 = Timer_UpdateAndCheckDue();
  while ((cVar1 == '\0' && ((*(int *)(in_ECX + 0x2564) + 1U & 0x7f) != *(uint *)(in_ECX + 0x2568))))
  {
    iVar2 = Sim_PopPacketFromQueue();
    puVar3 = (undefined4 *)w_timeGetTime(&local_10);
    *(undefined4 *)(iVar2 + 0x40) = *puVar3;
    *(undefined4 *)(iVar2 + 0x44) = puVar3[1];
    Stats_AddInt64ToCounters(*(int *)(iVar2 + 0x18) + 7U >> 3);
    EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x2770));
    *(int *)(in_ECX + 0x2570 + *(int *)(in_ECX + 0x2564) * 4) = iVar2;
    *(uint *)(in_ECX + 0x2564) = *(int *)(in_ECX + 0x2564) + 1U & 0x7f;
    LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x2770));
    cVar1 = Timer_UpdateAndCheckDue();
  }
  if (*(int *)(in_ECX + 0x27b0) != 0) {
    w_timeGetTime(&local_10);
    *(float *)(in_ECX + 0x27a8) =
         ((float)(local_10 - *(int *)(in_ECX + 0x2798)) * *(float *)(in_ECX + 0x27a4)) / 1000.0 +
         *(float *)(in_ECX + 0x27a8);
    *(int *)(in_ECX + 0x2798) = local_10;
    *(undefined4 *)(in_ECX + 0x279c) = local_c;
  }
  if (*(int *)(in_ECX + 0x2340) != *(int *)(in_ECX + 0x2344)) {
    do {
      EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x254c));
      iVar2 = *(int *)(in_ECX + 0x234c + *(int *)(in_ECX + 0x2344) * 4);
      *(uint *)(in_ECX + 0x2344) = *(int *)(in_ECX + 0x2344) + 1U & 0x7f;
      LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x254c));
      puVar3 = (undefined4 *)w_timeGetTime(&local_10);
      *(undefined4 *)(iVar2 + 0x38) = *puVar3;
      *(undefined4 *)(iVar2 + 0x3c) = puVar3[1];
      Stats_AddInt64ToCounters(*(int *)(iVar2 + 0x18) + 7U >> 3);
      Sim_EnqueuePacketWithLoss(iVar2);
    } while (*(int *)(in_ECX + 0x2340) != *(int *)(in_ECX + 0x2344));
  }
  return;
}



// 006650c0  Netlib::PortAddress::ctor_dtor

void __thiscall Netlib::PortAddress::ctor_dtor(PortAddress *this)

{
  int *piVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  size_t _Size;
  PortAddress *pPVar2;
  int iVar3;
  int *piVar4;
  undefined *puVar5;
  int *piVar6;
  undefined1 auStack_74 [2];
  undefined1 auStack_72 [2];
  undefined **ppuStack_70;
  undefined1 uStack_6c;
  uint uStack_2c;
  int iStack_28;
  int iStack_24;
  uint uStack_20;
  void *pvStack_1c;
  undefined4 uStack_14;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  size_t sStack_4;
  
  sStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e45815;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)auStack_74;
  ExceptionList = &local_c;
  pPVar2 = (PortAddress *)
           (**(code **)(*DAT_0153caa8 + 0xc))(0x180,5,DAT_01106d90 ^ (uint)(auStack_74 + -0x10));
  _Size = sStack_4;
  piVar6 = (int *)0x0;
  local_c = (void *)0x0;
  if (pPVar2 != (PortAddress *)0x0) {
    piVar6 = (int *)ctor_dtor(pPVar2,sStack_4,*(undefined1 *)((int)&this[0x21a].field_44 + 3));
  }
  local_c = (void *)0xffffffff;
  memmove((void *)piVar6[2],this + 10,_Size);
  (**(code **)(*piVar6 + 0x14))();
  SetFlagOne4();
  iVar3 = Ordinal_39(*(undefined4 *)(this[0x21a].base.name + 0x30));
  uStack_2c = Ordinal_40(*(undefined2 *)(this[0x21a].base.name + 0x2e));
  uStack_6c = 0;
  iStack_24 = 0;
  uStack_2c = uStack_2c & 0xffff;
  piVar1 = piVar6 + 0x4e;
  ppuStack_70 = vftable;
  iStack_28 = iVar3;
  Table_CopyEntry64(&ppuStack_70,piVar1);
  *(undefined1 *)(piVar6 + 0x2b) = 0;
  piVar6[0x3b] = uStack_2c;
  piVar6[0x3c] = iStack_28;
  piVar6[0x3d] = iStack_24;
  Table_CopyEntry64(this[0x219].base.name + 0x2c,piVar6 + 0x3e);
  *(undefined1 *)(piVar6 + 0x17) = 0;
  piVar6[0x27] = *(int *)(this[0x21a].base.name + 0x20);
  piVar6[0x28] = *(int *)(this[0x21a].base.name + 0x24);
  piVar6[0x29] = *(int *)(this[0x21a].base.name + 0x28);
  if (*(char *)((int)&this[0x21a].field_48 + 2) == '\0') {
    piVar4 = (int *)w_timeGetTime(auStack_74 + -4);
    piVar6[0x10] = *piVar4;
    piVar6[0x11] = piVar4[1];
    Stats_AddInt64ToCounters(piVar6[6] + 7U >> 3);
    puVar5 = DAT_01540354;
    if (DAT_01540354 == (undefined *)0x0) {
      FUN_00633280();
      w_EnterCriticalSection();
      if (DAT_01540354 == (undefined *)0x0) {
        if ((DAT_01540364 & 2) == 0) {
          DAT_01540364 = DAT_01540364 | 2;
          uStack_14 = 2;
          Str_CopyLowerAssign(0,"sprocket:inbound");
          uStack_14 = 0xffffffff;
        }
        DAT_01540354 = &DAT_01540348;
      }
      puVar5 = DAT_01540354;
      FUN_00633280();
      ::w_LeaveCriticalSection();
    }
    if (*(int *)(*(int *)(puVar5 + 4) + 0x20c) <= *(int *)(puVar5 + 8)) {
      Log_FormatMessage(puVar5,"packet #%d from %s sent at time %x received at time %x",piVar6[0x12]
                        ,piVar1,piVar6[0xe],piVar6[0x10]);
    }
    if ((*(int *)(this[0x77].base.name + 0x30) + 1U & 0x7f) ==
        *(uint *)(this[0x77].base.name + 0x34)) {
      puVar5 = DAT_01540344;
      if (DAT_01540344 == (undefined *)0x0) {
        FUN_00633280();
        w_EnterCriticalSection();
        if (DAT_01540344 == (undefined *)0x0) {
          if ((DAT_01540364 & 4) == 0) {
            DAT_01540364 = DAT_01540364 | 4;
            uStack_14 = 3;
            Str_CopyLowerAssign(2,"sprocket:readerWriter");
            uStack_14 = 0xffffffff;
          }
          DAT_01540344 = &DAT_01540338;
        }
        puVar5 = DAT_01540344;
        FUN_00633280();
        ::w_LeaveCriticalSection();
      }
      if (*(int *)(*(int *)(puVar5 + 4) + 0x20c) <= *(int *)(puVar5 + 8)) {
        Log_FormatMessage(puVar5,"receive queue is full, dropping packet");
      }
      (**(code **)*piVar6)(1);
    }
    else {
      lpCriticalSection = (LPCRITICAL_SECTION)(this[0x7e].base.name + 0xc);
      EnterCriticalSection(lpCriticalSection);
      *(int **)(this[0x77].base.name + *(int *)(this[0x77].base.name + 0x30) * 4 + 0x3c) = piVar6;
      *(uint *)(this[0x77].base.name + 0x30) = *(int *)(this[0x77].base.name + 0x30) + 1U & 0x7f;
      LeaveCriticalSection(lpCriticalSection);
    }
  }
  else {
    Sim_EnqueuePacketWithLoss(piVar6);
    puVar5 = DAT_01540368;
    if (DAT_01540368 == (undefined *)0x0) {
      FUN_00633280();
      w_EnterCriticalSection();
      if (DAT_01540368 == (undefined *)0x0) {
        if ((DAT_01540364 & 1) == 0) {
          DAT_01540364 = DAT_01540364 | 1;
          uStack_14 = 1;
          Str_CopyLowerAssign(0,"sprocket:inbound");
          uStack_14 = 0xffffffff;
        }
        DAT_01540368 = &DAT_01540358;
      }
      puVar5 = DAT_01540368;
      FUN_00633280();
      ::w_LeaveCriticalSection();
    }
    if (*(int *)(*(int *)(puVar5 + 4) + 0x20c) <= *(int *)(puVar5 + 8)) {
      Log_FormatMessage(puVar5,
                        "packet #%d from %s sent at time %x placed on receive simulation queue",
                        piVar6[0x12],piVar1,piVar6[0xe]);
    }
  }
  ExceptionList = pvStack_1c;
  __security_check_cookie(uStack_20 ^ (uint)(auStack_74 + -0x10));
  return;
}



// 006654a0  Sprocket_ReaderWriterStart

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* AI name (med): Logs sprocket readerWriter start, busy-loop state */

void Sprocket_ReaderWriterStart(void)

{
  LPCRITICAL_SECTION lpCriticalSection;
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  uint *puVar5;
  PortAddress *in_ECX;
  int *piVar6;
  PortAddress *pPVar7;
  undefined *puVar8;
  int *piVar9;
  bool bVar10;
  char *pcVar11;
  char *pcVar12;
  undefined1 auStack_ac [2];
  char local_aa;
  char cStack_a9;
  int iStack_a8;
  PortAddress *local_a4;
  uint uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  uint uStack_94;
  uint uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  PortAddress *pPStack_84;
  int iStack_80;
  uint uStack_7c;
  int iStack_78;
  undefined1 auStack_74 [8];
  undefined1 auStack_6c [4];
  undefined1 auStack_68 [4];
  undefined1 auStack_64 [4];
  undefined1 auStack_60 [16];
  undefined4 uStack_50;
  undefined1 auStack_4c [12];
  undefined4 uStack_40;
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [12];
  uint uStack_20;
  uint local_1c;
  void *pvStack_18;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00e45972;
  local_14 = ExceptionList;
  local_1c = DAT_01106d90 ^ (uint)auStack_ac;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_ac + -0xc);
  ExceptionList = &local_14;
  piVar9 = (int *)0x0;
  local_aa = '\0';
  puVar8 = DAT_015404ac;
  local_a4 = in_ECX;
  if (DAT_015404ac == (undefined *)0x0) {
    FUN_00633280(uVar2);
    w_EnterCriticalSection();
    if (DAT_015404ac == (undefined *)0x0) {
      if ((DAT_015404a8 & 1) == 0) {
        DAT_015404a8 = DAT_015404a8 | 1;
        local_c = 0;
        Str_CopyLowerAssign(1,"sprocket:readerWriter");
        local_c = 0xffffffff;
      }
      DAT_015404ac = &DAT_0154049c;
    }
    puVar8 = DAT_015404ac;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar8 + 4) + 0x20c) <= *(int *)(puVar8 + 8)) {
    Log_FormatMessage(puVar8,"start");
  }
  puVar8 = DAT_01540498;
  if (DAT_01540498 == (undefined *)0x0) {
    FUN_00633280(uVar2);
    w_EnterCriticalSection();
    if (DAT_01540498 == (undefined *)0x0) {
      if ((DAT_015404a8 & 2) == 0) {
        DAT_015404a8 = DAT_015404a8 | 2;
        local_c = 1;
        Str_CopyLowerAssign(1,"sprocket:debug");
        local_c = 0xffffffff;
      }
      DAT_01540498 = &DAT_0154048c;
    }
    puVar8 = DAT_01540498;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar8 + 4) + 0x20c) <= *(int *)(puVar8 + 8)) {
    Log_FormatMessage(puVar8,"%s: reader writer main loop (%d)",in_ECX[0x70].base.name + 0x1c,
                      *(undefined1 *)((int)&in_ECX[0x21a].field_48 + 1));
  }
  cVar1 = *(char *)((int)&in_ECX[0x21a].field_48 + 1);
  do {
    if ((cVar1 != '\0') || ((char)in_ECX[0x21a].field_48 != '\0')) {
      Ordinal_17(*(undefined4 *)(in_ECX[0x219].base.name + 0x1c));
      if (piVar9 != (int *)0x0) {
        (**(code **)*piVar9)(1);
      }
      puVar8 = DAT_01540388;
      bVar10 = DAT_01540388 == (undefined *)0x0;
      *(undefined1 *)((int)&in_ECX[0x21a].field_48 + 1) = 1;
      if (bVar10) {
        FUN_00633280();
        w_EnterCriticalSection();
        if (DAT_01540388 == (undefined *)0x0) {
          if ((DAT_015404a8 & 0x40000) == 0) {
            DAT_015404a8 = DAT_015404a8 | 0x40000;
            puStack_10 = (undefined1 *)0x12;
            Str_CopyLowerAssign(1,"sprocket:readerWriter");
            puStack_10 = (undefined1 *)0xffffffff;
          }
          DAT_01540388 = &DAT_0154037c;
        }
        puVar8 = DAT_01540388;
        FUN_00633280();
        w_LeaveCriticalSection();
      }
      if (*(int *)(*(int *)(puVar8 + 4) + 0x20c) <= *(int *)(puVar8 + 8)) {
        Log_FormatMessage(puVar8,&DAT_00f3858c);
      }
      puVar8 = DAT_01540378;
      if (DAT_01540378 == (undefined *)0x0) {
        FUN_00633280();
        w_EnterCriticalSection();
        if (DAT_01540378 == (undefined *)0x0) {
          if ((DAT_015404a8 & 0x80000) == 0) {
            DAT_015404a8 = DAT_015404a8 | 0x80000;
            puStack_10 = (undefined1 *)0x13;
            Str_CopyLowerAssign(1,"sprocket:debug");
            puStack_10 = (undefined1 *)0xffffffff;
          }
          DAT_01540378 = &DAT_0154036c;
        }
        puVar8 = DAT_01540378;
        FUN_00633280();
        w_LeaveCriticalSection();
      }
      if (*(int *)(*(int *)(puVar8 + 4) + 0x20c) <= *(int *)(puVar8 + 8)) {
        Log_FormatMessage(puVar8,"%s: reader writer main loop done (%d)",
                          in_ECX[0x70].base.name + 0x1c,
                          *(undefined1 *)((int)&in_ECX[0x21a].field_48 + 1));
      }
      ExceptionList = pvStack_18;
      __security_check_cookie(uStack_20 ^ (uint)(auStack_ac + -4));
      return;
    }
    Ordinal_32(*(undefined4 *)(in_ECX[0x219].base.name + 0x24));
    if (*(char *)((int)&in_ECX[0x21a].field_48 + 2) != '\0') {
      Net_ProcessTickQueues();
    }
    if (piVar9 == (int *)0x0) {
      if (*(char *)((int)&in_ECX[0x21a].field_48 + 2) == '\0') {
        if (*(uint *)(in_ECX[0x70].base.name + 0x3c) != in_ECX[0x70].field_44) {
          lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX[0x77].base.name + 0x18);
          EnterCriticalSection(lpCriticalSection);
          piVar9 = *(int **)((int)(&in_ECX[0x70].base + 1) + (in_ECX[0x70].field_44 + 2) * 4);
          in_ECX[0x70].field_44 = in_ECX[0x70].field_44 + 1 & 0x7f;
          LeaveCriticalSection(lpCriticalSection);
          piVar6 = (int *)w_timeGetTime(auStack_38);
          piVar9[0xe] = *piVar6;
          piVar9[0xf] = piVar6[1];
          Stats_AddInt64ToCounters(piVar9[6] + 7U >> 3);
          goto LAB_006656da;
        }
      }
      else {
        cVar1 = Timer_UpdateAndCheckDue();
        if (cVar1 == '\0') {
          piVar9 = (int *)Sim_PopPacketFromQueue();
LAB_006656da:
          if (piVar9 != (int *)0x0) {
            Net_FillSockAddr(auStack_2c);
            iStack_80 = piVar9[0xe];
            uStack_7c = piVar9[0xf];
            iVar3 = piVar9[5];
            (**(code **)(*piVar9 + 0xc))(1);
            FUN_0065d230(piVar9[0x15]);
            Thunk_CallWithConst20_0062ecf0(&pPStack_84);
            FUN_0065d230(iVar3);
            (**(code **)(*piVar9 + 0x10))();
            iStack_78 = piVar9[2];
            uStack_7c = piVar9[6] + 7U >> 3;
            uStack_40 = *(undefined4 *)(in_ECX[0x219].base.name + 0x24);
            puVar8 = DAT_01540488;
            if (DAT_01540488 == (undefined *)0x0) {
              FUN_00633280();
              w_EnterCriticalSection();
              if (DAT_01540488 == (undefined *)0x0) {
                if ((DAT_015404a8 & 4) == 0) {
                  DAT_015404a8 = DAT_015404a8 | 4;
                  puStack_10 = (undefined1 *)0x2;
                  Str_CopyLowerAssign(0,"sprocket:outbound");
                  puStack_10 = (undefined1 *)0xffffffff;
                }
                DAT_01540488 = &DAT_0154047c;
              }
              puVar8 = DAT_01540488;
              FUN_00633280();
              w_LeaveCriticalSection();
            }
            if (*(int *)(*(int *)(puVar8 + 4) + 0x20c) <= *(int *)(puVar8 + 8)) {
              Log_FormatMessage(puVar8,"packet #%d sent to %s at time %x",piVar9[0x12],piVar9 + 0x3e
                                ,piVar9[0xe]);
            }
            iVar3 = Ordinal_25(*(undefined4 *)(in_ECX[0x219].base.name + 0x1c),&uStack_7c,1,
                               auStack_74,0,auStack_30,0x10,&uStack_50,0);
            if (iVar3 == 0) {
              puVar8 = DAT_01540478;
              if (DAT_01540478 == (undefined *)0x0) {
                FUN_00633280();
                w_EnterCriticalSection();
                if (DAT_01540478 == (undefined *)0x0) {
                  if ((DAT_015404a8 & 8) == 0) {
                    DAT_015404a8 = DAT_015404a8 | 8;
                    local_c = 3;
                    Str_CopyLowerAssign(0,"sprocket:outbound");
                    local_c = 0xffffffff;
                  }
                  DAT_01540478 = &DAT_0154046c;
                }
                puVar8 = DAT_01540478;
                FUN_00633280();
                w_LeaveCriticalSection();
              }
              if (*(int *)(*(int *)(puVar8 + 4) + 0x20c) <= *(int *)(puVar8 + 8)) {
                Log_FormatMessage(puVar8,"packet #%d send completed immediately",piVar9[0x12]);
              }
              goto LAB_00665aa5;
            }
            iStack_a8 = Ordinal_27();
            if (iStack_a8 != 0x3e5) {
              if (iStack_a8 == 0x2751) {
                puVar8 = DAT_01540468;
                if (DAT_01540468 == (undefined *)0x0) {
                  FUN_00633280();
                  w_EnterCriticalSection();
                  if (DAT_01540468 == (undefined *)0x0) {
                    if ((DAT_015404a8 & 0x10) == 0) {
                      DAT_015404a8 = DAT_015404a8 | 0x10;
                      local_c = 4;
                      Str_CopyLowerAssign(1,"sprocket:outbound");
                      local_c = 0xffffffff;
                    }
                    DAT_01540468 = &DAT_0154045c;
                  }
                  puVar8 = DAT_01540468;
                  FUN_00633280();
                  w_LeaveCriticalSection();
                }
                if (*(int *)(*(int *)(puVar8 + 4) + 0x20c) <= *(int *)(puVar8 + 8)) {
                  pcVar12 = (char *)piVar9[0x12];
                  piVar6 = piVar9 + 0x3e;
                  pcVar11 = "packet #%d send to %s failed, host unreachable";
LAB_00665a9c:
                  Log_FormatMessage(puVar8,pcVar11,pcVar12,piVar6);
                }
              }
              else {
                puVar8 = DAT_01540458;
                if (DAT_01540458 == (undefined *)0x0) {
                  FUN_00633280();
                  w_EnterCriticalSection();
                  if (DAT_01540458 == (undefined *)0x0) {
                    if ((DAT_015404a8 & 0x20) == 0) {
                      DAT_015404a8 = DAT_015404a8 | 0x20;
                      local_c = 5;
                      Str_CopyLowerAssign(3,"sprocket:outbound");
                      local_c = 0xffffffff;
                    }
                    DAT_01540458 = &DAT_0154044c;
                  }
                  puVar8 = DAT_01540458;
                  FUN_00633280();
                  w_LeaveCriticalSection();
                }
                if (*(int *)(*(int *)(puVar8 + 4) + 0x20c) <= *(int *)(puVar8 + 8)) {
                  Log_FormatMessage(puVar8,"error %d when attempting to send",iStack_a8);
                }
                puVar8 = DAT_01540448;
                bVar10 = DAT_01540448 == (undefined *)0x0;
                *(int *)(in_ECX[0x219].base.name + 0x20) = iStack_a8;
                *(undefined1 *)((int)&in_ECX[0x21a].field_48 + 1) = 1;
                if (bVar10) {
                  FUN_00633280();
                  w_EnterCriticalSection();
                  if (DAT_01540448 == (undefined *)0x0) {
                    if ((DAT_015404a8 & 0x40) == 0) {
                      DAT_015404a8 = DAT_015404a8 | 0x40;
                      local_c = 6;
                      Str_CopyLowerAssign(1,"sprocket:debug");
                      local_c = 0xffffffff;
                    }
                    DAT_01540448 = &DAT_0154043c;
                  }
                  puVar8 = DAT_01540448;
                  FUN_00633280();
                  w_LeaveCriticalSection();
                }
                if (*(int *)(*(int *)(puVar8 + 4) + 0x20c) <= *(int *)(puVar8 + 8)) {
                  piVar6 = (int *)(uint)*(byte *)((int)&in_ECX[0x21a].field_48 + 1);
                  pcVar12 = in_ECX[0x70].base.name + 0x1c;
                  pcVar11 = "%s: error attempting to send (%d)";
                  goto LAB_00665a9c;
                }
              }
LAB_00665aa5:
              (**(code **)*piVar9)(1);
              piVar9 = (int *)0x0;
            }
          }
        }
      }
    }
    if (local_aa == '\0') {
      uStack_50 = *(undefined4 *)(in_ECX[0x219].base.name + 0x24);
      pPStack_84 = in_ECX + 10;
      pcVar12 = in_ECX[0x21a].base.name + 0x3c;
      pcVar12[0] = '\x10';
      pcVar12[1] = '\0';
      pcVar12[2] = '\0';
      pcVar12[3] = '\0';
      uStack_88 = 0x2000;
      uStack_98 = 0;
      iVar3 = Ordinal_21(*(undefined4 *)(in_ECX[0x219].base.name + 0x1c),&uStack_88,1,&uStack_9c,
                         &uStack_98,in_ECX[0x21a].base.name + 0x2c,pcVar12,auStack_60,0);
      if (iVar3 == 0) {
        puVar8 = DAT_01540438;
        if (DAT_01540438 == (undefined *)0x0) {
          FUN_00633280();
          w_EnterCriticalSection();
          if (DAT_01540438 == (undefined *)0x0) {
            if ((DAT_015404a8 & 0x80) == 0) {
              DAT_015404a8 = DAT_015404a8 | 0x80;
              local_c = 7;
              Str_CopyLowerAssign(0,"sprocket:inbound");
              local_c = 0xffffffff;
            }
            DAT_01540438 = &DAT_0154042c;
          }
          puVar8 = DAT_01540438;
          FUN_00633280();
          w_LeaveCriticalSection();
        }
        if (*(int *)(*(int *)(puVar8 + 4) + 0x20c) <= *(int *)(puVar8 + 8)) {
          Log_FormatMessage(puVar8,"overlapped receive completed receiving %d bytes",uStack_9c);
        }
        Netlib::PortAddress::ctor_dtor(in_ECX,uStack_9c);
      }
      else {
        iStack_a8 = Ordinal_27();
        if (iStack_a8 == 0x3e5) {
          local_aa = '\x01';
        }
        else if (iStack_a8 != 0x2746) {
          puVar8 = DAT_01540428;
          if (DAT_01540428 == (undefined *)0x0) {
            FUN_00633280();
            w_EnterCriticalSection();
            if (DAT_01540428 == (undefined *)0x0) {
              if ((DAT_015404a8 & 0x100) == 0) {
                DAT_015404a8 = DAT_015404a8 | 0x100;
                local_c = 8;
                Str_CopyLowerAssign(3,"sprocket:inbound");
                local_c = 0xffffffff;
              }
              DAT_01540428 = &DAT_0154041c;
            }
            puVar8 = DAT_01540428;
            FUN_00633280();
            w_LeaveCriticalSection();
          }
          if (*(int *)(*(int *)(puVar8 + 4) + 0x20c) <= *(int *)(puVar8 + 8)) {
            Log_FormatMessage(puVar8,"error %d when attempting to receive",iStack_a8);
          }
          uVar4 = Ordinal_27();
          puVar8 = DAT_01540418;
          bVar10 = DAT_01540418 == (undefined *)0x0;
          *(undefined4 *)(in_ECX[0x219].base.name + 0x20) = uVar4;
          *(undefined1 *)((int)&in_ECX[0x21a].field_48 + 1) = 1;
          if (bVar10) {
            FUN_00633280();
            w_EnterCriticalSection();
            if (DAT_01540418 == (undefined *)0x0) {
              if ((DAT_015404a8 & 0x200) == 0) {
                DAT_015404a8 = DAT_015404a8 | 0x200;
                local_c = 9;
                Str_CopyLowerAssign(1,"sprocket:debug");
                local_c = 0xffffffff;
              }
              DAT_01540418 = &DAT_0154040c;
            }
            puVar8 = DAT_01540418;
            FUN_00633280();
            w_LeaveCriticalSection();
          }
          if (*(int *)(*(int *)(puVar8 + 4) + 0x20c) <= *(int *)(puVar8 + 8)) {
            Log_FormatMessage(puVar8,"%s: error attempting to receive (%d)",
                              in_ECX[0x70].base.name + 0x1c,
                              *(undefined1 *)((int)&in_ECX[0x21a].field_48 + 1));
          }
        }
      }
    }
    if (piVar9 != (int *)0x0) {
      iVar3 = Ordinal_16(*(undefined4 *)(in_ECX[0x219].base.name + 0x1c),auStack_4c,auStack_64,0,
                         auStack_68);
      if (iVar3 == 0) {
        iStack_a8 = Ordinal_27();
        if (iStack_a8 != 0x3e4) {
          if (iStack_a8 == 0x2751) {
            puVar8 = DAT_015403f8;
            if (DAT_015403f8 == (undefined *)0x0) {
              FUN_00633280();
              w_EnterCriticalSection();
              if (DAT_015403f8 == (undefined *)0x0) {
                if ((DAT_015404a8 & 0x800) == 0) {
                  DAT_015404a8 = DAT_015404a8 | 0x800;
                  local_c = 0xb;
                  Str_CopyLowerAssign(1,"sprocket:outbound");
                  local_c = 0xffffffff;
                }
                DAT_015403f8 = &DAT_015403ec;
              }
              puVar8 = DAT_015403f8;
              FUN_00633280();
              w_LeaveCriticalSection();
            }
            if (*(int *)(*(int *)(puVar8 + 4) + 0x20c) <= *(int *)(puVar8 + 8)) {
              Log_FormatMessage(puVar8,"packet #%d send to %s failed, host unreachable",piVar9[0x12]
                                ,piVar9 + 0x3e);
            }
            (**(code **)*piVar9)(1);
            piVar9 = (int *)0x0;
          }
          else {
            (**(code **)*piVar9)(1);
            piVar9 = (int *)0x0;
            puVar8 = DAT_015403e8;
            if (DAT_015403e8 == (undefined *)0x0) {
              FUN_00633280();
              w_EnterCriticalSection();
              if (DAT_015403e8 == (undefined *)0x0) {
                if ((DAT_015404a8 & 0x1000) == 0) {
                  DAT_015404a8 = DAT_015404a8 | 0x1000;
                  local_c = 0xc;
                  Str_CopyLowerAssign(3,"sprocket:outbound");
                  local_c = 0xffffffff;
                }
                DAT_015403e8 = &DAT_015403dc;
              }
              puVar8 = DAT_015403e8;
              FUN_00633280();
              w_LeaveCriticalSection();
            }
            if (*(int *)(*(int *)(puVar8 + 4) + 0x20c) <= *(int *)(puVar8 + 8)) {
              Log_FormatMessage(puVar8,"error %d on overlapped write",iStack_a8);
            }
            puVar8 = DAT_015403d8;
            bVar10 = DAT_015403d8 == (undefined *)0x0;
            *(int *)(in_ECX[0x219].base.name + 0x20) = iStack_a8;
            *(undefined1 *)((int)&in_ECX[0x21a].field_48 + 1) = 1;
            if (bVar10) {
              FUN_00633280();
              w_EnterCriticalSection();
              if (DAT_015403d8 == (undefined *)0x0) {
                if ((DAT_015404a8 & 0x2000) == 0) {
                  DAT_015404a8 = DAT_015404a8 | 0x2000;
                  local_c = 0xd;
                  Str_CopyLowerAssign(1,"sprocket:debug");
                  local_c = 0xffffffff;
                }
                DAT_015403d8 = &DAT_015403cc;
              }
              puVar8 = DAT_015403d8;
              FUN_00633280();
              w_LeaveCriticalSection();
            }
            if (*(int *)(*(int *)(puVar8 + 4) + 0x20c) <= *(int *)(puVar8 + 8)) {
              Log_FormatMessage(puVar8,"%s: error overlapped write (%d)",
                                in_ECX[0x70].base.name + 0x1c,
                                *(undefined1 *)((int)&in_ECX[0x21a].field_48 + 1));
            }
          }
        }
      }
      else {
        puVar8 = DAT_01540408;
        if (DAT_01540408 == (undefined *)0x0) {
          FUN_00633280();
          w_EnterCriticalSection();
          if (DAT_01540408 == (undefined *)0x0) {
            if ((DAT_015404a8 & 0x400) == 0) {
              DAT_015404a8 = DAT_015404a8 | 0x400;
              uStack_20 = 10;
              Str_CopyLowerAssign(0,"sprocket:outbound");
              uStack_20 = 0xffffffff;
            }
            DAT_01540408 = &DAT_015403fc;
          }
          puVar8 = DAT_01540408;
          FUN_00633280();
          w_LeaveCriticalSection();
        }
        if (*(int *)(*(int *)(puVar8 + 4) + 0x20c) <= *(int *)(puVar8 + 8)) {
          Log_FormatMessage(puVar8,"packet #%d overlapped send completed",piVar9[0x12]);
        }
        (**(code **)*piVar9)(1);
        piVar9 = (int *)0x0;
      }
    }
    pPVar7 = local_a4;
    if (local_aa != '\0') {
      iVar3 = Ordinal_16(*(undefined4 *)(local_a4[0x219].base.name + 0x1c),auStack_60,&uStack_8c,0,
                         auStack_6c);
      if (iVar3 == 0) {
        iVar3 = Ordinal_27();
        if (iVar3 != 0x3e4) {
          if (iVar3 == 0x2746) {
            local_aa = '\0';
          }
          else {
            puVar8 = DAT_015403c8;
            if (DAT_015403c8 == (undefined *)0x0) {
              FUN_00633280();
              w_EnterCriticalSection();
              if (DAT_015403c8 == (undefined *)0x0) {
                if ((DAT_015404a8 & 0x4000) == 0) {
                  DAT_015404a8 = DAT_015404a8 | 0x4000;
                  local_c = 0xe;
                  Str_CopyLowerAssign(3,"sprocket:inbound");
                  local_c = 0xffffffff;
                }
                DAT_015403c8 = &DAT_015403bc;
              }
              puVar8 = DAT_015403c8;
              FUN_00633280();
              w_LeaveCriticalSection();
            }
            if (*(int *)(*(int *)(puVar8 + 4) + 0x20c) <= *(int *)(puVar8 + 8)) {
              Log_FormatMessage(puVar8,"error %d on overlapped read",iVar3);
            }
            puVar8 = DAT_015403b8;
            bVar10 = DAT_015403b8 == (undefined *)0x0;
            *(int *)(local_a4[0x219].base.name + 0x20) = iVar3;
            *(undefined1 *)((int)&local_a4[0x21a].field_48 + 1) = 1;
            if (bVar10) {
              FUN_00633280();
              w_EnterCriticalSection();
              if (DAT_015403b8 == (undefined *)0x0) {
                if ((DAT_015404a8 & 0x8000) == 0) {
                  DAT_015404a8 = DAT_015404a8 | 0x8000;
                  local_c = 0xf;
                  Str_CopyLowerAssign(1,"sprocket:debug");
                  local_c = 0xffffffff;
                }
                DAT_015403b8 = &DAT_015403ac;
              }
              puVar8 = DAT_015403b8;
              FUN_00633280();
              w_LeaveCriticalSection();
            }
            if (*(int *)(*(int *)(puVar8 + 4) + 0x20c) <= *(int *)(puVar8 + 8)) {
              Log_FormatMessage(puVar8,"%s: error overlapped read (%d)",
                                local_a4[0x70].base.name + 0x1c,
                                *(undefined1 *)((int)&local_a4[0x21a].field_48 + 1));
            }
          }
        }
      }
      else {
        Netlib::PortAddress::ctor_dtor(pPVar7,uStack_8c);
        local_aa = '\0';
      }
    }
    pPVar7 = local_a4;
    cStack_a9 = local_aa != '\0';
    if (piVar9 == (int *)0x0) {
      if (*(char *)((int)&local_a4[0x21a].field_48 + 2) == '\0') {
        if (*(uint *)(local_a4[0x70].base.name + 0x3c) == local_a4[0x70].field_44)
        goto LAB_006661fc;
        goto LAB_006663c4;
      }
      cVar1 = Timer_UpdateAndCheckDue();
      if (cVar1 != '\0') goto LAB_006661fc;
    }
    else {
LAB_006661fc:
      pPVar7 = local_a4;
      if (cStack_a9 == '\0') {
LAB_006663c4:
        pPVar7 = local_a4;
      }
      else {
        uStack_a0 = 0xffffffff;
        if (*(char *)((int)&local_a4[0x21a].field_48 + 2) != '\0') {
          uVar2 = Sprocket_ComputeBandwidthDelay();
          uStack_a0 = uVar2;
          uStack_90 = uVar2;
          uStack_94 = Sprocket_ComputeBandwidthDelay();
          puVar5 = &uStack_a0;
          if (uStack_94 <= uVar2) {
            puVar5 = &uStack_94;
          }
          uStack_a0 = *puVar5;
        }
        iVar3 = Ordinal_33(1,pPVar7[0x219].base.name + 0x24,0,uStack_a0,0);
        if (iVar3 == -1) {
          iStack_a8 = Ordinal_27();
          puVar8 = DAT_015403a8;
          if (DAT_015403a8 == (undefined *)0x0) {
            FUN_00633280();
            w_EnterCriticalSection();
            if (DAT_015403a8 == (undefined *)0x0) {
              if ((DAT_015404a8 & 0x10000) == 0) {
                DAT_015404a8 = DAT_015404a8 | 0x10000;
                local_c = 0x10;
                Str_CopyLowerAssign(3,"sprocket:readerWriter");
                local_c = 0xffffffff;
              }
              DAT_015403a8 = &DAT_0154039c;
            }
            puVar8 = DAT_015403a8;
            FUN_00633280();
            w_LeaveCriticalSection();
          }
          if (*(int *)(*(int *)(puVar8 + 4) + 0x20c) <= *(int *)(puVar8 + 8)) {
            Log_FormatMessage(puVar8,"error %d waiting for socket event",iStack_a8);
          }
          puVar8 = DAT_01540398;
          bVar10 = DAT_01540398 == (undefined *)0x0;
          *(int *)(pPVar7[0x219].base.name + 0x20) = iStack_a8;
          *(undefined1 *)((int)&pPVar7[0x21a].field_48 + 1) = 1;
          if (bVar10) {
            FUN_00633280();
            w_EnterCriticalSection();
            if (DAT_01540398 == (undefined *)0x0) {
              if ((DAT_015404a8 & 0x20000) == 0) {
                DAT_015404a8 = DAT_015404a8 | 0x20000;
                local_c = 0x11;
                Str_CopyLowerAssign(1,"sprocket:debug");
                local_c = 0xffffffff;
              }
              DAT_01540398 = &DAT_0154038c;
            }
            puVar8 = DAT_01540398;
            FUN_00633280();
            w_LeaveCriticalSection();
          }
          if (*(int *)(*(int *)(puVar8 + 4) + 0x20c) <= *(int *)(puVar8 + 8)) {
            Log_FormatMessage(puVar8,"%s: error waiting for socket event (%d)",
                              pPVar7[0x70].base.name + 0x1c,
                              *(undefined1 *)((int)&pPVar7[0x21a].field_48 + 1));
          }
        }
      }
    }
    cVar1 = *(char *)((int)&pPVar7[0x21a].field_48 + 1);
    in_ECX = local_a4;
  } while( true );
}



// 00666560  Netlib::PortAddress::ctor_dtor

void __thiscall Netlib::PortAddress::ctor_dtor(PortAddress *this,int *param_2,undefined4 *param_3)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  HANDLE pvVar6;
  undefined *puVar7;
  bool bVar8;
  bool bVar9;
  char *pcVar10;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined **ppuStack_80;
  undefined1 uStack_7c;
  uint uStack_3c;
  int iStack_38;
  int iStack_34;
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [16];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e45a52;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&uStack_90;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_30 + -0x70);
  ExceptionList = &local_c;
  *(undefined4 *)(this[0x219].base.name + 0x28) = *param_3;
  puVar7 = DAT_01540570;
  bVar9 = false;
  if ((*param_2 == DAT_010f55f0) && (param_2[1] == DAT_010f55f4)) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  bVar8 = DAT_01540570 == (undefined *)0x0;
  *(undefined1 *)((int)&this[0x21a].field_44 + 2) = uVar1;
  if (bVar8) {
    FUN_00633280(uVar2);
    w_EnterCriticalSection();
    if (DAT_01540570 == (undefined *)0x0) {
      if ((DAT_0154056c & 1) == 0) {
        DAT_0154056c = DAT_0154056c | 1;
        local_4 = 0;
        Str_CopyLowerAssign(1,"sprocket:debug");
        local_4 = 0xffffffff;
      }
      DAT_01540570 = &DAT_01540560;
    }
    puVar7 = DAT_01540570;
    FUN_00633280();
    ::w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar7 + 4) + 0x20c) <= *(int *)(puVar7 + 8)) {
    Log_FormatMessage(puVar7,"%s: opening (%d)",this[0x70].base.name + 0x1c,
                      *(undefined1 *)((int)&this[0x21a].field_48 + 1));
  }
  puVar7 = DAT_015404bc;
  if (*(char *)((int)&this[0x21a].field_44 + 2) != '\0') {
    iVar3 = param_2[1];
    bVar9 = DAT_015404bc == (undefined *)0x0;
    *(int *)(this[0x21a].base.name + 0x24) = *param_2;
    *(int *)(this[0x21a].base.name + 0x28) = iVar3;
    this[0x219].base.name[0x30] = '\0';
    *(uint *)(this[0x21a].base.name + 0x20) = DAT_010f55fc;
    this[0x219].base.name[0x30] = '\0';
    *(undefined1 *)((int)&this[0x21a].field_48 + 1) = 1;
    if (bVar9) {
      FUN_00633280(uVar2);
      w_EnterCriticalSection();
      if (DAT_015404bc == (undefined *)0x0) {
        if ((DAT_0154056c & 0x400) == 0) {
          DAT_0154056c = DAT_0154056c | 0x400;
          local_4 = 10;
          Str_CopyLowerAssign(1,"sprocket:debug");
          local_4 = 0xffffffff;
        }
        DAT_015404bc = &DAT_015404b0;
      }
      puVar7 = DAT_015404bc;
      FUN_00633280();
      ::w_LeaveCriticalSection();
    }
    if (*(int *)(*(int *)(puVar7 + 4) + 0x20c) <= *(int *)(puVar7 + 8)) {
      Log_FormatMessage(puVar7,"%s: open loop back, no reader writer is needed (%d)",
                        this[0x70].base.name + 0x1c,*(undefined1 *)((int)&this[0x21a].field_48 + 1))
      ;
    }
LAB_00666a0b:
    puVar7 = DAT_0154051c;
    if (DAT_0154051c == (undefined *)0x0) {
      FUN_00633280();
      w_EnterCriticalSection();
      if (DAT_0154051c == (undefined *)0x0) {
        if ((DAT_0154056c & 0x800) == 0) {
          DAT_0154056c = DAT_0154056c | 0x800;
          local_4 = 0xb;
          Str_CopyLowerAssign(1,"sprocket:open");
          local_4 = 0xffffffff;
        }
        DAT_0154051c = &DAT_01540510;
      }
      puVar7 = DAT_0154051c;
      FUN_00633280();
      ::w_LeaveCriticalSection();
    }
    if (*(int *)(*(int *)(puVar7 + 4) + 0x20c) <= *(int *)(puVar7 + 8)) {
      if (this[0x219].base.name[0x30] == '\0') {
        (*(code *)**(undefined4 **)(this[0x219].base.name + 0x2c))();
      }
      Log_FormatMessage(puVar7,"opened sprocket at %s",this[0x219].base.name + 0x30);
    }
    *(undefined1 *)&this[0x21a].field_44 = 1;
    goto LAB_00666dba;
  }
  iVar3 = Ordinal_29();
  *(int *)(this[0x219].base.name + 0x24) = iVar3;
  if (iVar3 == 0) {
    puVar7 = DAT_0154055c;
    if (DAT_0154055c == (undefined *)0x0) {
      FUN_00633280();
      w_EnterCriticalSection();
      if (DAT_0154055c == (undefined *)0x0) {
        if ((DAT_0154056c & 2) == 0) {
          DAT_0154056c = DAT_0154056c | 2;
          local_4 = 1;
          Str_CopyLowerAssign(3,"sprocket:open");
          local_4 = 0xffffffff;
        }
        DAT_0154055c = &DAT_01540550;
      }
      puVar7 = DAT_0154055c;
      FUN_00633280();
      ::w_LeaveCriticalSection();
    }
    if (*(int *)(*(int *)(puVar7 + 4) + 0x20c) <= *(int *)(puVar7 + 8)) {
      uVar4 = Net_GetWsaErrorString();
      pcVar10 = "failed to create socket event with error %s";
LAB_006668a1:
      Log_FormatMessage(puVar7,pcVar10,uVar4);
    }
LAB_006668aa:
    bVar9 = true;
  }
  else {
    if (*(char *)((int)&this[0x21a].field_44 + 1) == '\0') {
      iVar3 = Ordinal_3(2,2,0xfe);
      *(undefined1 *)((int)&this[0x21a].field_44 + 3) = 1;
    }
    else {
      iVar3 = Ordinal_3(2,2,0x11);
      *(undefined1 *)((int)&this[0x21a].field_44 + 3) = 0;
    }
    *(int *)(this[0x219].base.name + 0x1c) = iVar3;
    if (iVar3 == -1) {
      puVar7 = DAT_0154054c;
      if (DAT_0154054c == (undefined *)0x0) {
        FUN_00633280();
        w_EnterCriticalSection();
        if (DAT_0154054c == (undefined *)0x0) {
          if ((DAT_0154056c & 4) == 0) {
            DAT_0154056c = DAT_0154056c | 4;
            local_4 = 2;
            Str_CopyLowerAssign(3,"sprocket:open");
            local_4 = 0xffffffff;
          }
          DAT_0154054c = &DAT_01540540;
        }
        puVar7 = DAT_0154054c;
        FUN_00633280();
        ::w_LeaveCriticalSection();
      }
      if (*(int *)(*(int *)(puVar7 + 4) + 0x20c) <= *(int *)(puVar7 + 8)) {
        uVar4 = Net_GetWsaErrorString();
        pcVar10 = "failed to create socket with error %s";
        goto LAB_006668a1;
      }
      goto LAB_006668aa;
    }
    if (*(char *)((int)&this[0x21a].field_44 + 1) != '\0') {
      uStack_8c = 1;
      iVar3 = Ordinal_7(iVar3,0xffff,4,&uStack_8c,4);
      if (iVar3 == -1) {
        puVar7 = DAT_0154053c;
        if (DAT_0154053c == (undefined *)0x0) {
          FUN_00633280();
          w_EnterCriticalSection();
          if (DAT_0154053c == (undefined *)0x0) {
            if ((DAT_0154056c & 8) == 0) {
              DAT_0154056c = DAT_0154056c | 8;
              local_4 = 3;
              Str_CopyLowerAssign(3,"sprocket:open");
              local_4 = 0xffffffff;
            }
            DAT_0154053c = &DAT_01540530;
          }
          puVar7 = DAT_0154053c;
          FUN_00633280();
          ::w_LeaveCriticalSection();
        }
        if (*(int *)(*(int *)(puVar7 + 4) + 0x20c) <= *(int *)(puVar7 + 8)) {
          uVar4 = Net_GetWsaErrorString();
          pcVar10 = "failed to set reusable option with error %s";
          goto LAB_006668a1;
        }
        goto LAB_006668aa;
      }
    }
  }
  uStack_7c = 0;
  ppuStack_80 = vftable;
  uStack_3c = 0x80000000;
  iStack_38 = 0;
  iStack_34 = -0x80000000;
  if (bVar9) {
LAB_006669f9:
    *(undefined1 *)((int)&this[0x21a].field_48 + 1) = 1;
  }
  else {
    iStack_38 = *param_2;
    iStack_34 = param_2[1];
    if (*(char *)((int)&this[0x21a].field_44 + 1) == '\0') {
      uStack_3c = DAT_010f55fc;
    }
    else {
      uStack_3c = *(uint *)(this[0x219].base.name + 0x28);
    }
    iVar3 = 0;
    while( true ) {
      uStack_7c = 0;
      Net_FillSockAddr(auStack_30);
      iVar5 = Ordinal_11(*(undefined4 *)(this[0x219].base.name + 0x1c),auStack_30,0x10);
      if (iVar5 != -1) break;
      if (((*(char *)((int)&this[0x21a].field_44 + 1) != '\0') ||
          (iVar5 = Ordinal_27(), iVar5 != 0x2740)) || (iVar3 = iVar3 + 1, 9 < iVar3)) {
        puVar7 = DAT_0154052c;
        if (DAT_0154052c == (undefined *)0x0) {
          FUN_00633280();
          w_EnterCriticalSection();
          if (DAT_0154052c == (undefined *)0x0) {
            if ((DAT_0154056c & 0x10) == 0) {
              DAT_0154056c = DAT_0154056c | 0x10;
              local_4 = 4;
              Str_CopyLowerAssign(3,"sprocket:open");
              local_4 = 0xffffffff;
            }
            DAT_0154052c = &DAT_01540520;
          }
          puVar7 = DAT_0154052c;
          FUN_00633280();
          ::w_LeaveCriticalSection();
        }
        if (*(int *)(puVar7 + 8) < *(int *)(*(int *)(puVar7 + 4) + 0x20c)) goto LAB_006669f9;
        uVar4 = Net_GetWsaErrorString();
        pcVar10 = "failed to bind socket with error %s";
        goto LAB_006669ee;
      }
      uStack_3c = uStack_3c + 1 & 0xffff;
    }
    uStack_88 = 0x10;
    iVar3 = Ordinal_9(*(undefined4 *)(this[0x219].base.name + 0x1c),auStack_20,&uStack_88);
    if (iVar3 == -1) {
      puVar7 = DAT_0154050c;
      if (DAT_0154050c == (undefined *)0x0) {
        FUN_00633280();
        w_EnterCriticalSection();
        if (DAT_0154050c == (undefined *)0x0) {
          if ((DAT_0154056c & 0x20) == 0) {
            DAT_0154056c = DAT_0154056c | 0x20;
            local_4 = 5;
            Str_CopyLowerAssign(3,"sprocket:open");
            local_4 = 0xffffffff;
          }
          DAT_0154050c = &DAT_01540500;
        }
        puVar7 = DAT_0154050c;
        FUN_00633280();
        ::w_LeaveCriticalSection();
      }
      if (*(int *)(*(int *)(puVar7 + 4) + 0x20c) <= *(int *)(puVar7 + 8)) {
        uVar4 = Net_GetWsaErrorString();
        pcVar10 = "failed to get socket name with error %s";
LAB_006669ee:
        Log_FormatMessage(puVar7,pcVar10,uVar4);
      }
      goto LAB_006669f9;
    }
    this[0x219].base.name[0x30] = '\0';
    *(uint *)(this[0x21a].base.name + 0x20) = uStack_3c;
    *(int *)(this[0x21a].base.name + 0x24) = iStack_38;
    *(int *)(this[0x21a].base.name + 0x28) = iStack_34;
    uStack_84 = 1;
    iVar3 = Ordinal_6(*(undefined4 *)(this[0x219].base.name + 0x1c),0x8004667e,&uStack_84);
    if (iVar3 == -1) {
      puVar7 = DAT_015404fc;
      if (DAT_015404fc == (undefined *)0x0) {
        FUN_00633280();
        w_EnterCriticalSection();
        if (DAT_015404fc == (undefined *)0x0) {
          if ((DAT_0154056c & 0x40) == 0) {
            DAT_0154056c = DAT_0154056c | 0x40;
            local_4 = 6;
            Str_CopyLowerAssign(3,"sprocket:open");
            local_4 = 0xffffffff;
          }
          DAT_015404fc = &DAT_015404f0;
        }
        puVar7 = DAT_015404fc;
        FUN_00633280();
        ::w_LeaveCriticalSection();
      }
      if (*(int *)(*(int *)(puVar7 + 4) + 0x20c) <= *(int *)(puVar7 + 8)) {
        uVar4 = Net_GetWsaErrorString();
        pcVar10 = "failed to set non-blocking option with error %s";
        goto LAB_006669ee;
      }
      goto LAB_006669f9;
    }
    if (*(char *)((int)&this[0x21a].field_44 + 1) != '\0') {
      uStack_90 = 1;
      iVar3 = Ordinal_7(*(undefined4 *)(this[0x219].base.name + 0x1c),0xffff,0x20,&uStack_90,4);
      if (iVar3 == -1) {
        puVar7 = DAT_015404ec;
        if (DAT_015404ec == (undefined *)0x0) {
          FUN_00633280();
          w_EnterCriticalSection();
          if (DAT_015404ec == (undefined *)0x0) {
            if ((DAT_0154056c & 0x80) == 0) {
              DAT_0154056c = DAT_0154056c | 0x80;
              local_4 = 7;
              Str_CopyLowerAssign(3,"sprocket:open");
              local_4 = 0xffffffff;
            }
            DAT_015404ec = &DAT_015404e0;
          }
          puVar7 = DAT_015404ec;
          FUN_00633280();
          ::w_LeaveCriticalSection();
        }
        if (*(int *)(*(int *)(puVar7 + 4) + 0x20c) <= *(int *)(puVar7 + 8)) {
          uVar4 = Net_GetWsaErrorString();
          pcVar10 = "failed to set broadcasting option with error %s";
          goto LAB_006669ee;
        }
        goto LAB_006669f9;
      }
    }
    pvVar6 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,(LPTHREAD_START_ROUTINE)&LAB_00666550,this,0,
                          (LPDWORD)(this[0x219].base.name + 0x18));
    *(HANDLE *)(this[0x219].base.name + 0x14) = pvVar6;
    if (pvVar6 != (HANDLE)0x0) {
      puVar7 = DAT_015404cc;
      if (DAT_015404cc == (undefined *)0x0) {
        FUN_00633280();
        w_EnterCriticalSection();
        if (DAT_015404cc == (undefined *)0x0) {
          if ((DAT_0154056c & 0x200) == 0) {
            DAT_0154056c = DAT_0154056c | 0x200;
            local_4 = 9;
            Str_CopyLowerAssign(1,"sprocket:debug");
            local_4 = 0xffffffff;
          }
          DAT_015404cc = &DAT_015404c0;
        }
        puVar7 = DAT_015404cc;
        FUN_00633280();
        ::w_LeaveCriticalSection();
      }
      if (*(int *)(*(int *)(puVar7 + 4) + 0x20c) <= *(int *)(puVar7 + 8)) {
        Log_FormatMessage(puVar7,"%s: reader writer thread created (%d)",this[0x70].base.name + 0x1c
                          ,*(undefined1 *)((int)&this[0x21a].field_48 + 1));
      }
      goto LAB_00666a0b;
    }
    puVar7 = DAT_015404dc;
    if (DAT_015404dc == (undefined *)0x0) {
      FUN_00633280();
      w_EnterCriticalSection();
      if (DAT_015404dc == (undefined *)0x0) {
        if ((DAT_0154056c & 0x100) == 0) {
          DAT_0154056c = DAT_0154056c | 0x100;
          local_4 = 8;
          Str_CopyLowerAssign(3,"sprocket:open");
          local_4 = 0xffffffff;
        }
        DAT_015404dc = &DAT_015404d0;
      }
      puVar7 = DAT_015404dc;
      FUN_00633280();
      ::w_LeaveCriticalSection();
    }
    if (*(int *)(*(int *)(puVar7 + 4) + 0x20c) <= *(int *)(puVar7 + 8)) {
      Log_FormatMessage(puVar7,"failed to create thread");
    }
    *(undefined1 *)((int)&this[0x21a].field_48 + 1) = 1;
  }
  Sprocket_CloseDebugThread();
LAB_00666dba:
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&uStack_90);
  return;
}



// 00666fd0  Obj_IsBusyFlags

/* AI guess (low): Class_IsBusy - returns true if either flag byte set
   AI name (med): returns true if either flag byte set */

undefined4 Obj_IsBusyFlags(void)

{
  int in_ECX;
  
  if ((*(char *)(in_ECX + 0x17c) == '\0') && (*(char *)(in_ECX + 0x1b8) == '\0')) {
    return 0;
  }
  return 1;
}



// 00667040  Net_FindFreePortSlot

/* AI name (med): scans port slot table for unused entry */

PortAddress *
Net_FindFreePortSlot
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6)

{
  PortAddress *pPVar1;
  int in_ECX;
  int iVar2;
  PortAddress *pPVar3;
  
  pPVar3 = (PortAddress *)0x0;
  iVar2 = 0;
  pPVar1 = (PortAddress *)(in_ECX + 0x10);
  do {
    if ((((pPVar3 != (PortAddress *)0x0) ||
         ((pPVar1[0x1e6].base.name[0x14] == '\0' && (pPVar3 = pPVar1, pPVar1 != (PortAddress *)0x0))
         )) || ((pPVar1[0x3cc].base.name[0x34] == '\0' &&
                (pPVar3 = (PortAddress *)(pPVar1[0x1e6].base.name + 0x1c),
                pPVar3 != (PortAddress *)0x0)))) ||
       ((((pPVar1[0x5b3].base.name[4] == '\0' &&
          (pPVar3 = (PortAddress *)(pPVar1[0x3cc].base.name + 0x3c), pPVar3 != (PortAddress *)0x0))
         || ((pPVar1[0x799].base.name[0x24] == '\0' &&
             (pPVar3 = (PortAddress *)(pPVar1[0x5b3].base.name + 0xc), pPVar3 != (PortAddress *)0x0)
             ))) ||
        (((char)pPVar1[0x97f].field_48 == '\0' &&
         (pPVar3 = (PortAddress *)(pPVar1[0x799].base.name + 0x2c), pPVar3 != (PortAddress *)0x0))))
       )) goto LAB_006670c7;
    if (pPVar1[0xb66].base.name[0x14] == '\0') {
      pPVar3 = pPVar1 + 0x980;
    }
    iVar2 = iVar2 + 6;
    pPVar1 = (PortAddress *)(pPVar1[0xb66].base.name + 0x1c);
  } while (iVar2 < 0x12);
  if (pPVar3 != (PortAddress *)0x0) {
LAB_006670c7:
    Netlib::PortAddress::ctor_dtor(pPVar3,param_1,param_2,param_3,param_4,param_5,param_6);
  }
  return pPVar3;
}



// 00667200  Obj_SetPendingParam

/* AI guess (low): Class_SetPendingParam - stores parameter and sets pending flag
   AI name (med): stores parameter and sets pending flag */

void Obj_SetPendingParam(int param_1)

{
  int *in_ECX;
  
  in_ECX[2] = *(int *)(*in_ECX + 0xa844);
  in_ECX[0x2ac05] = param_1;
  *(undefined1 *)(in_ECX + 0x2ac04) = 1;
  return;
}



// 00667220  PortAddr_Init

/* AI name (med): Initialises port address via helper */

void PortAddr_Init(void)

{
  int in_ECX;
  PortAddress *pPVar1;
  int iVar2;
  
  pPVar1 = (PortAddress *)(in_ECX + 0x10);
  iVar2 = 0x12;
  do {
    if (pPVar1[0x1e6].base.name[0x14] != '\0') {
      if (*(int *)(pPVar1[4].base.name + 0x30) == 0) {
        Net_StopConduit(0x11);
      }
      Netlib::PortAddress::ctor_dtor(pPVar1);
    }
    pPVar1 = (PortAddress *)(pPVar1[0x1e6].base.name + 0x1c);
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  *(undefined4 *)(in_ECX + 0xab014) = 0;
  *(undefined1 *)(in_ECX + 0xab010) = 0;
  return;
}



// 00667280  Netlib::PortAddress::ctor_dtor

void __thiscall Netlib::PortAddress::ctor_dtor(PortAddress *this)

{
  PortAddress *pPVar1;
  bool bVar2;
  uint *puVar3;
  char cVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  uint *puVar9;
  undefined4 uVar10;
  undefined1 auStack_7a [2];
  uint *local_78 [2];
  int local_70;
  undefined4 uStack_6c;
  int aiStack_68 [2];
  PortAddress *pPStack_60;
  undefined **ppuStack_5c;
  undefined1 uStack_58;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e45a8b;
  local_c = ExceptionList;
  uVar5 = DAT_01106d90 ^ (uint)(auStack_7a + -0x12);
  ExceptionList = &local_c;
  local_78[0] = &this[4].field_44;
  bVar2 = false;
  local_70 = 0x12;
  do {
    puVar3 = local_78[0];
    pPVar1 = (PortAddress *)(local_78[0] + -0x5d);
    puVar9 = local_78[0];
    if (((char)local_78[0][0x25a1] != '\0') && (*local_78[0] == 0)) {
      do {
        puVar9 = local_78[0];
        if ((bVar2) ||
           ((Net_UpdateTimedStep(uVar5), *puVar9 != 0 || (cVar4 = Obj_IsBusyFlags(), cVar4 == '\0'))
           )) goto LAB_006674a0;
        pPStack_60 = (PortAddress *)(**(code **)(*DAT_0153caa8 + 0xc))(0x180,5);
        uStack_4 = 0;
        if (pPStack_60 == (PortAddress *)0x0) {
          piVar6 = (int *)0x0;
        }
        else {
          uStack_6c = CONCAT31(uStack_6c._1_3_,*(undefined1 *)((int)(this->base).vftable + 0xa867));
          piVar6 = (int *)ctor_dtor(pPStack_60,puVar3[0xed],uStack_6c);
        }
        uStack_4 = 0xffffffff;
        if (piVar6 == (int *)0x0) {
          bVar2 = true;
        }
        else {
          if ((this[0x2233].base.name[0x24] != '\0') && (*(char *)((int)puVar3 + 0x9685) == '\0')) {
            *(undefined1 *)(piVar6 + 0xd) = 1;
          }
          if ((this[0x2233].base.name[0x25] != '\0') && (*(char *)((int)puVar3 + 0x9685) == '\0')) {
            *(undefined1 *)((int)piVar6 + 0x35) = 1;
          }
          (**(code **)(*piVar6 + 0xc))(0);
          local_78[0] = DAT_010f5600;
          if (piVar6[1] == 2) {
            Init_ZeroFieldSetWidth8(local_78);
          }
          else {
            Wrap_Dispatch_0065d700_8(local_78);
          }
          uStack_6c = *(undefined4 *)(this->base).name;
          Wrap_0065d700_Arg3(&uStack_6c);
          aiStack_68[0] = puVar3[-8];
          Wrap_0065d700_Arg3(aiStack_68);
          ctor_dtor(pPVar1,piVar6);
          (**(code **)(*piVar6 + 0x10))();
          Profile_LogBitUsage();
          uVar10 = 1;
          iVar7 = Const_Return0x2C(1);
          iVar7 = iVar7 * 8;
          iVar8 = Class_GetAlignedBytes(iVar7);
          Netlib_AccumulateDeltas(puVar3 + 0xfe,iVar8 * 8,iVar7,uVar10);
          iStack_18 = puVar3[-5];
          iStack_10 = puVar3[-6];
          iStack_14 = puVar3[-7];
          uStack_58 = 0;
          ppuStack_5c = vftable;
          Obj_CopyRecordAndFields(&ppuStack_5c);
          Net_EnqueuePacketForSend(piVar6,*(undefined1 *)((int)puVar3 + 0x9685));
          if (*(char *)((int)puVar3 + 0x9685) == '\0') break;
        }
      } while (*local_78[0] == 0);
      puVar9 = local_78[0];
    }
LAB_006674a0:
    local_78[0] = puVar9 + 0x2600;
    local_70 = local_70 + -1;
    if (local_70 == 0) {
      ExceptionList = local_c;
      return;
    }
  } while( true );
}



// 006674d0  Pool_FindActiveSlot

/* AI name (med): scans 18 slots for active entry via helper */

int Pool_FindActiveSlot(undefined4 param_1)

{
  char cVar1;
  int in_ECX;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = 0;
  iVar4 = 0;
  iVar3 = in_ECX + 100;
  do {
    if (iVar2 != 0) {
      return iVar2;
    }
    if ((*(char *)(iVar3 + 0x97a4) != '\0') &&
       (cVar1 = Obj_CompareSessionRecords(param_1), cVar1 != '\0')) {
      iVar2 = iVar3 + -0x54;
    }
    iVar4 = iVar4 + 1;
    iVar3 = iVar3 + 0x9800;
  } while (iVar4 < 0x12);
  return iVar2;
}



// 00667520  Netlib_FindPeerByAddrTriplet

/* AI guess (low): Netlib_FindMatchingPeerEntry - searches peer table comparing address fields
   AI name (med): searches peer table comparing address fields */

void Netlib_FindPeerByAddrTriplet(int param_1)

{
  int *piVar1;
  int in_ECX;
  int *piVar2;
  int iVar3;
  
  piVar1 = (int *)0x0;
  iVar3 = 0;
  piVar2 = (int *)(in_ECX + 0x168);
  do {
    if (piVar1 != (int *)0x0) {
      return;
    }
    if ((((((char)piVar2[0x25a8] != '\0') && (piVar2[2] == *(int *)(param_1 + 0x50))) &&
         (*piVar2 == *(int *)(param_1 + 0x48))) &&
        ((piVar2[1] == *(int *)(param_1 + 0x4c) && (piVar2[-1] == *(int *)(param_1 + 0x44))))) &&
       (piVar1 = piVar2 + -0x56, piVar2 != (int *)0x158)) {
      return;
    }
    if ((((char)piVar2[0x4ba8] != '\0') && (piVar2[0x2602] == *(int *)(param_1 + 0x50))) &&
       ((piVar2[0x2600] == *(int *)(param_1 + 0x48) &&
        (((piVar2[0x2601] == *(int *)(param_1 + 0x4c) &&
          (piVar2[0x25ff] == *(int *)(param_1 + 0x44))) &&
         (piVar1 = (int *)0x0, piVar2 != (int *)0xffff6958)))))) {
      return;
    }
    if ((((char)piVar2[0x71a8] != '\0') && (piVar2[0x4c02] == *(int *)(param_1 + 0x50))) &&
       ((piVar2[0x4c00] == *(int *)(param_1 + 0x48) &&
        ((piVar2[0x4c01] == *(int *)(param_1 + 0x4c) && (piVar2[0x4bff] == *(int *)(param_1 + 0x44))
         ))))) {
      piVar1 = piVar2 + 0x4baa;
    }
    iVar3 = iVar3 + 3;
    piVar2 = piVar2 + 0x7200;
  } while (iVar3 < 0x12);
  return;
}



// 00667610  Netlib::TrunkPortAddress::ctor_dtor

void __thiscall Netlib::TrunkPortAddress::ctor_dtor(undefined4 param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined *puVar3;
  char *pcVar4;
  char *pcVar5;
  undefined4 local_74;
  uint local_70;
  undefined4 local_6c;
  undefined **local_68;
  char local_64 [64];
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e45ada;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_74;
  uVar1 = DAT_01106d90 ^ (uint)(local_64 + -0x18);
  ExceptionList = &local_c;
  local_74 = (char *)0x80000000;
  if (*(int *)(param_2 + 4) == 2) {
    Init_ZeroFieldSetWidth8(&local_74);
  }
  else {
    Wrap_Dispatch_0065d700_8(&local_74);
  }
  if (local_74 == DAT_010f5600) {
    local_6c = 4;
    Wrap_BitStreamReadCode3(&local_6c);
    local_70 = 4;
    Wrap_BitStreamReadCode3(&local_70);
    if (3 < local_70) {
      puVar3 = DAT_01540590;
      if (DAT_01540590 == (undefined *)0x0) {
        FUN_00633280(uVar1);
        w_EnterCriticalSection();
        if (DAT_01540590 == (undefined *)0x0) {
          if ((DAT_015405a0 & 2) == 0) {
            DAT_015405a0 = DAT_015405a0 | 2;
            local_4 = 1;
            Str_CopyLowerAssign(3,"trunk:readPacket");
            local_4 = 0xffffffff;
          }
          DAT_01540590 = &DAT_01540584;
        }
        puVar3 = DAT_01540590;
        FUN_00633280();
        ::w_LeaveCriticalSection();
      }
      if (*(int *)(*(int *)(puVar3 + 4) + 0x20c) <= *(int *)(puVar3 + 8)) {
        Log_FormatMessage(puVar3,"incoming packet had null destination trunk index");
      }
      goto LAB_006678c1;
    }
    local_20 = *(undefined4 *)(param_2 + 0xf0);
    local_24 = local_6c;
    local_1c = *(undefined4 *)(param_2 + 0xf4);
    local_18 = *(undefined4 *)(param_2 + 0xec);
    local_64[0] = '\0';
    local_68 = vftable;
    iVar2 = Netlib_FindPeerByAddrTriplet(&local_68);
    if (iVar2 != 0) {
      Net_ReadTimingStateMsg(param_2);
      goto LAB_006678c1;
    }
    puVar3 = DAT_015405a4;
    if (DAT_015405a4 == (undefined *)0x0) {
      FUN_00633280();
      w_EnterCriticalSection();
      if (DAT_015405a4 == (undefined *)0x0) {
        if ((DAT_015405a0 & 1) == 0) {
          DAT_015405a0 = DAT_015405a0 | 1;
          local_4 = 0;
          Str_CopyLowerAssign(2,"trunk:readPacket");
          local_4 = 0xffffffff;
        }
        DAT_015405a4 = &DAT_01540594;
      }
      puVar3 = DAT_015405a4;
      FUN_00633280();
      ::w_LeaveCriticalSection();
    }
    if (*(int *)(puVar3 + 8) < *(int *)(*(int *)(puVar3 + 4) + 0x20c)) goto LAB_006678c1;
    if (local_64[0] == '\0') {
      (*(code *)*local_68)();
    }
    pcVar4 = "unable to find conduit %s for incomming packet";
    pcVar5 = local_64;
  }
  else {
    puVar3 = DAT_01540580;
    if (DAT_01540580 == (undefined *)0x0) {
      FUN_00633280(uVar1);
      w_EnterCriticalSection();
      if (DAT_01540580 == (undefined *)0x0) {
        if ((DAT_015405a0 & 4) == 0) {
          DAT_015405a0 = DAT_015405a0 | 4;
          local_4 = 2;
          Str_CopyLowerAssign(3,"trunk:readPacket");
          local_4 = 0xffffffff;
        }
        DAT_01540580 = &DAT_01540574;
      }
      puVar3 = DAT_01540580;
      FUN_00633280();
      ::w_LeaveCriticalSection();
    }
    if (*(int *)(puVar3 + 8) < *(int *)(*(int *)(puVar3 + 4) + 0x20c)) goto LAB_006678c1;
    pcVar4 = "incoming packet had wrong protocol version %x";
    pcVar5 = local_74;
  }
  Log_FormatMessage(puVar3,pcVar4,pcVar5);
LAB_006678c1:
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_74);
  return;
}



// 006678f0  Getter_GlobalHandle

/* AI guess (low): Getter_GlobalHandle - returns global handle value
   AI name (med): returns global handle value */

undefined4 Getter_GlobalHandle(void)

{
  return DAT_015405a8;
}



// 00667a10  Netlib::Message::vf01

void __thiscall Netlib::Message::vf01(Message *this,int param_2)

{
  undefined4 local_4;
  
  local_4 = *(undefined4 *)((int)this->field_04 + 4);
  if (*(int *)(param_2 + 4) == 2) {
    Class_ZeroAndInit8(&local_4);
    return;
  }
  Thunk_0065D700(&local_4);
  return;
}



// 00667a90  List_PushBackAlloc

/* AI name (med): allocates 0x18-byte node via allocator, appends to list */

void List_PushBackAlloc(void)

{
  int iVar1;
  undefined4 *puVar2;
  int in_ECX;
  undefined4 *unaff_EBX;
  
  iVar1 = *(int *)(in_ECX + 0x14);
  puVar2 = (undefined4 *)(**(code **)(*DAT_0153caa8 + 0xc))(0xc,0x18);
  if (puVar2 == (undefined4 *)0x0) {
    *(undefined4 *)(iVar1 + 4) = 0;
    *(undefined4 *)(in_ECX + 0x14) = 0;
    *(int *)(in_ECX + 0x18) = *(int *)(in_ECX + 0x18) + 1;
    return;
  }
  *puVar2 = *unaff_EBX;
  puVar2[1] = in_ECX + 0xc;
  puVar2[2] = iVar1;
  *(undefined4 **)(iVar1 + 4) = puVar2;
  *(undefined4 **)(in_ECX + 0x14) = puVar2;
  *(int *)(in_ECX + 0x18) = *(int *)(in_ECX + 0x18) + 1;
  return;
}



// 00667af0  List_FreeAllNodesCounted

/* AI guess (low): Obj_InitTimerFields - Initializes timer fields
   AI name (med): frees list nodes and decrements count */

void List_FreeAllNodesCounted(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  
  iVar3 = *(int *)(in_ECX + 4);
  while (iVar3 != in_ECX + 0xc) {
    iVar1 = *(int *)(iVar3 + 8);
    iVar2 = *(int *)(iVar3 + 4);
    *(int *)(iVar1 + 4) = iVar2;
    *(int *)(iVar2 + 8) = iVar1;
    (**(code **)(*DAT_0153caa8 + 0x10))(iVar3,0x18);
    *(int *)(in_ECX + 0x18) = *(int *)(in_ECX + 0x18) + -1;
    iVar3 = iVar2;
  }
  return;
}



// 00667b70  Counter_NextIdByte

/* AI guess (low): Counter_NextIdByte - Increments byte counter, stores previous as id
   AI name (med): increments byte counter, pushes previous id */

void Counter_NextIdByte(int param_1)

{
  uint uVar1;
  uint *in_ECX;
  
  uVar1 = *in_ECX;
  *in_ECX = uVar1 + 1 & 0xff;
  *(uint *)(param_1 + 4) = uVar1;
  List_PushBackAlloc(&param_1);
  return;
}



// 00667ba0  List_FindByField4

/* AI name (med): scans list for node with matching field */

void List_FindByField4(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  
  piVar1 = *(int **)(in_ECX + 8);
  iVar3 = 0;
  while ((piVar1 != (int *)(in_ECX + 0x10) && (iVar3 == 0))) {
    iVar2 = *piVar1;
    piVar1 = (int *)piVar1[1];
    iVar3 = 0;
    if (*(int *)(iVar2 + 4) == param_1) {
      iVar3 = iVar2;
    }
  }
  return;
}



// 00667bd0  Netlib::MessengerMessage::vf04

void __thiscall Netlib::MessengerMessage::vf04(MessengerMessage *this,int param_2)

{
  int *piVar1;
  
  if (*(int *)(param_2 + 4) == 2) {
    this->field_08 = *(uint *)(param_2 + 0x38);
    this->field_0c = *(uint *)(param_2 + 0x3c);
    this->field_10 = *(uint *)(param_2 + 0x40);
    this->field_14 = *(uint *)(param_2 + 0x44);
    (this->portAddress_18).base.name[0] = '\0';
    (this->portAddress_18).field_44 = *(uint *)(param_2 + 0xec);
    (this->portAddress_18).field_48 = *(uint *)(param_2 + 0xf0);
    (this->portAddress_18).field_4c = *(uint *)(param_2 + 0xf4);
  }
  piVar1 = (int *)(param_2 + 4);
  param_2 = *(undefined4 *)((int)(this->base).field_04 + 4);
  if (*piVar1 == 2) {
    Class_ZeroAndInit8(&param_2);
    return;
  }
  Thunk_0065D700(&param_2);
  return;
}



// 00667c60  List_UnlinkAndFreeNode

/* AI guess (low): Obj_ResetTimerFields - Resets timer fields
   AI name (med): finds node, unlinks and frees it */

void List_UnlinkAndFreeNode(int *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int in_ECX;
  
  piVar3 = *(int **)(in_ECX + 4);
  if (piVar3 != (int *)(in_ECX + 0xc)) {
    do {
      if (*piVar3 == *param_1) break;
      piVar3 = (int *)piVar3[1];
    } while (piVar3 != (int *)(in_ECX + 0xc));
  }
  iVar1 = piVar3[2];
  iVar2 = piVar3[1];
  *(int *)(iVar1 + 4) = iVar2;
  *(int *)(iVar2 + 8) = iVar1;
  (**(code **)(*DAT_0153caa8 + 0x10))(piVar3,0x18);
  *(int *)(in_ECX + 0x18) = *(int *)(in_ECX + 0x18) + -1;
  return;
}



// 00667cb0  Init_GlobalListSingleton

/* AI name (med): sets self-linked list, stores global pointer */

void Init_GlobalListSingleton(void)

{
  undefined4 *in_ECX;
  
  in_ECX[2] = in_ECX + 4;
  in_ECX[3] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = in_ECX + 1;
  in_ECX[7] = 0;
  DAT_015405a8 = in_ECX;
  *in_ECX = 0;
  return;
}



// 00667ce0  Init_ResetGlobalHandle

/* AI guess (low): Init_ResetGlobalAndCall - Zeroes global then calls helper
   AI name (med): zeroes global handle then frees list */

void Init_ResetGlobalHandle(void)

{
  DAT_015405a8 = 0;
  List_FreeAllNodesCounted();
  return;
}



// 00667d00  List_RemoveAndSetSentinel

/* AI guess (low): Obj_ResetToSentinel - Calls helper then sets sentinel value
   AI name (med): removes node then sets sentinel value */

void List_RemoveAndSetSentinel(int param_1)

{
  List_UnlinkAndFreeNode(&param_1);
  *(undefined4 *)(param_1 + 4) = 0x80000000;
  return;
}



// 00667d50  Netlib::Moniker::ctor_dtor

void __thiscall Netlib::Moniker::ctor_dtor(Moniker *this,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  char *pcVar3;
  
  this->vftable = (void *)*param_2;
  *(undefined4 *)this->name = param_2[1];
  if (param_2 == (undefined4 *)0xfffffff8) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = param_2 + 0x14;
  }
  *(undefined4 *)(this[1].name + 8) = *puVar1;
  *(undefined4 *)(this[1].name + 0xc) = puVar1[1];
  *(undefined ***)(this->name + 4) = vftable;
  puVar1 = param_2 + 3;
  pcVar3 = this->name + 8;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *(undefined4 *)pcVar3 = *puVar1;
    puVar1 = puVar1 + 1;
    pcVar3 = pcVar3 + 4;
  }
  *(undefined ***)(this->name + 4) = UserIdentifier::vftable;
  *(undefined8 *)(this[1].name + 0x10) = *(undefined8 *)(param_2 + 0x16);
  *(undefined4 *)(this[1].name + 0x18) = param_2[0x18];
  puVar1 = param_2 + 0x1a;
  pcVar3 = this[1].name + 0x20;
  for (iVar2 = 0x18; iVar2 != 0; iVar2 = iVar2 + -1) {
    *(undefined4 *)pcVar3 = *puVar1;
    puVar1 = puVar1 + 1;
    pcVar3 = pcVar3 + 4;
  }
  return;
}



// 00667dc0  Overlapped_Init

/* AI name (med): Zeroes overlapped request fields and sets status */

void Overlapped_Init(undefined4 param_1)

{
  undefined1 *in_ECX;
  
  *(undefined4 *)(in_ECX + 0x28) = param_1;
  *(undefined4 *)(in_ECX + 0x1e0) = 0;
  *(undefined8 *)(in_ECX + 0x1e4) = 0;
  *(undefined4 *)(in_ECX + 0x1ec) = 0;
  w_memset(in_ECX + 0x1d8,0,8);
  *in_ECX = 1;
  return;
}



// 00667f10  Obj_IsIdle

/* AI name (med): returns true when counter zero and flag clear */

undefined1 Obj_IsIdle(void)

{
  int in_ECX;
  
  if ((*(int *)(in_ECX + 0x1d0) == 0) && (*(char *)(in_ECX + 4) == '\0')) {
    return 1;
  }
  return 0;
}



// 00667f30  Netlib::UserIdentifier::ctor_dtor

void __thiscall Netlib::UserIdentifier::ctor_dtor(UserIdentifier *this)

{
  char *pcVar1;
  UserIdentifier *pUVar2;
  
  (this->base).vftable = (void *)0x0;
  (this->base).name[8] = '\0';
  *(undefined ***)((this->base).name + 4) = vftable;
  pcVar1 = this[2].base.name + 0x2c;
  this[1].base.vftable = (void *)0x0;
  (this->base).name[0] = '\0';
  (this->base).name[1] = '\0';
  (this->base).name[2] = -1;
  (this->base).name[3] = -1;
  *(char **)(this[2].base.name + 0x24) = pcVar1;
  pUVar2 = this + 2;
  (pUVar2->base).name[0x28] = '\0';
  (pUVar2->base).name[0x29] = '\0';
  (pUVar2->base).name[0x2a] = '\0';
  (pUVar2->base).name[0x2b] = '\0';
  this[1].base.name[0] = '\0';
  this[1].base.name[1] = '\0';
  this[1].base.name[2] = '\0';
  this[1].base.name[3] = -0x80;
  pcVar1[0] = '\0';
  pcVar1[1] = '\0';
  pcVar1[2] = '\0';
  pcVar1[3] = '\0';
  this[2].base.name[0x38] = '\0';
  *(undefined ***)(this[2].base.name + 0x34) = vftable;
  pUVar2 = this + 3;
  (pUVar2->base).name[0x30] = '\0';
  (pUVar2->base).name[0x31] = '\0';
  (pUVar2->base).name[0x32] = '\0';
  (pUVar2->base).name[0x33] = -0x80;
  pUVar2 = this + 3;
  (pUVar2->base).name[0x2c] = '\0';
  (pUVar2->base).name[0x2d] = '\0';
  (pUVar2->base).name[0x2e] = '\0';
  (pUVar2->base).name[0x2f] = '\0';
  pUVar2 = this + 2;
  (pUVar2->base).name[0x30] = '\0';
  (pUVar2->base).name[0x31] = '\0';
  (pUVar2->base).name[0x32] = -1;
  (pUVar2->base).name[0x33] = -1;
  pUVar2 = this + 5;
  (pUVar2->base).name[4] = '\0';
  (pUVar2->base).name[5] = '\0';
  (pUVar2->base).name[6] = '\0';
  (pUVar2->base).name[7] = '\0';
  *(UserIdentifier **)(this[5].base.name + 8) = this;
  this = this + 5;
  (this->base).name[0xc] = '\0';
  (this->base).name[0xd] = '\0';
  (this->base).name[0xe] = '\0';
  (this->base).name[0xf] = '\0';
  return;
}



// 00667fb0  Netlib_AddMonikerNode

/* AI name (med): allocates moniker object and links into list */

void Netlib_AddMonikerNode(void)

{
  void *pvVar1;
  Moniker *pMVar2;
  int in_ECX;
  undefined4 unaff_EBX;
  
  pvVar1 = *(void **)(in_ECX + 0x19c);
  pMVar2 = (Moniker *)(**(code **)(*DAT_0153caa8 + 0xc))(0xd0,0x18);
  if (pMVar2 == (Moniker *)0x0) {
    pMVar2 = (Moniker *)0x0;
  }
  else {
    Netlib::Moniker::ctor_dtor(pMVar2,unaff_EBX);
    *(int *)(pMVar2[2].name + 0x3c) = in_ECX + 0xd0;
    pMVar2[3].vftable = pvVar1;
  }
  *(Moniker **)((int)pvVar1 + 200) = pMVar2;
  *(Moniker **)(in_ECX + 0x19c) = pMVar2;
  *(int *)(in_ECX + 0x1a0) = *(int *)(in_ECX + 0x1a0) + 1;
  return;
}



// 00668020  List_UnlinkFreeNode

/* AI name (med): unlinks node from list, frees via vtable, decrements count */

void List_UnlinkFreeNode(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  int *unaff_ESI;
  
  iVar1 = *(int *)(param_2 + 200);
  iVar2 = *(int *)(param_2 + 0xcc);
  *(int *)(iVar2 + 200) = iVar1;
  *(int *)(iVar1 + 0xcc) = iVar2;
  (**(code **)(*DAT_0153caa8 + 0x10))(param_2,0x18);
  *(int *)(in_ECX + 0x1a0) = *(int *)(in_ECX + 0x1a0) + -1;
  *unaff_ESI = iVar1;
  return;
}



// 00668070  List_FreeAllEntries

/* AI name (med): walks list freeing 0x18-byte entries, decrements count */

void List_FreeAllEntries(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  
  iVar3 = *(int *)(in_ECX + 200);
  while (iVar3 != in_ECX + 0xd0) {
    iVar1 = *(int *)(iVar3 + 0xcc);
    iVar2 = *(int *)(iVar3 + 200);
    *(int *)(iVar1 + 200) = iVar2;
    *(int *)(iVar2 + 0xcc) = iVar1;
    (**(code **)(*DAT_0153caa8 + 0x10))(iVar3,0x18);
    *(int *)(in_ECX + 0x1a0) = *(int *)(in_ECX + 0x1a0) + -1;
    iVar3 = iVar2;
  }
  return;
}



// 006680d0  Netlib::UserIdentifier::ctor_dtor

void __thiscall
Netlib::UserIdentifier::ctor_dtor
          (UserIdentifier *this,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined **local_c4;
  undefined1 local_c0;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_64;
  undefined1 local_5c;
  undefined4 local_54;
  undefined4 local_4c;
  undefined1 local_44;
  undefined4 local_3c;
  undefined4 local_34;
  undefined1 local_2c;
  undefined8 local_24;
  undefined4 local_1c;
  undefined1 local_14;
  undefined8 local_c;
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)&local_cc;
  local_cc = *(undefined4 *)((this->base).name + 0x24);
  local_c4 = vftable;
  local_c8 = 0xffff0000;
  if (param_2 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)(param_2 + 0x48);
  }
  local_7c = *puVar1;
  local_78 = puVar1[1];
  local_5c = 1;
  local_44 = 1;
  local_74 = 0xffff0000;
  local_2c = 3;
  local_14 = 3;
  local_54 = param_4;
  local_24 = 0x4008000000000000;
  local_c0 = 0;
  local_70 = 4;
  local_64 = 0x1000800a;
  local_4c = 0x1000800b;
  local_3c = param_3;
  local_34 = 0x3000800e;
  local_1c = 0x3000800f;
  local_c = 0x3f9999999999999a;
  Netlib_AddMonikerNode(&local_cc);
  __security_check_cookie(local_4 ^ (uint)&local_cc);
  return;
}



// 006681e0  Netlib_UpdateSkillEntry

/* AI guess (low): Netlib_UpdateSkillEntry - Reads moniker data and copies into record fields
   AI name (high): reads "skill" string, copies record fields */

void Netlib_UpdateSkillEntry(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  char *in_ECX;
  undefined *puVar4;
  undefined4 local_e0;
  undefined1 local_dc [4];
  Moniker local_d8;
  undefined4 local_88;
  undefined4 local_84;
  undefined8 local_80;
  undefined4 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e45b56;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_e0;
  ExceptionList = &local_c;
  if (*in_ECX == '\0') goto LAB_00668712;
  local_e0 = in_ECX + 4;
  if (in_ECX[4] == '\0') {
    if (*(int *)(in_ECX + 0x1d0) == 0) goto LAB_00668712;
    uVar3 = *(undefined4 *)(in_ECX + 0xf8);
    Netlib::Moniker::ctor_dtor(&local_d8,uVar3);
    List_UnlinkFreeNode(local_dc,uVar3);
    *(undefined8 *)(in_ECX + 0x1e4) = local_80;
    puVar4 = DAT_015405c8;
    *(undefined8 *)(in_ECX + 0x1f0) = local_70;
    *(undefined8 *)(in_ECX + 0x1f8) = local_68;
    *(undefined8 *)(in_ECX + 0x200) = local_60;
    *(undefined4 *)(in_ECX + 0x1d8) = local_88;
    *(undefined8 *)(in_ECX + 0x208) = local_58;
    *(undefined8 *)(in_ECX + 0x210) = local_50;
    *(undefined8 *)(in_ECX + 0x218) = local_48;
    *(undefined8 *)(in_ECX + 0x220) = local_40;
    *(undefined8 *)(in_ECX + 0x228) = local_38;
    *(undefined8 *)(in_ECX + 0x230) = local_30;
    *(undefined8 *)(in_ECX + 0x238) = local_28;
    *(undefined8 *)(in_ECX + 0x240) = local_20;
    *(undefined4 *)(in_ECX + 0x1ec) = local_78;
    *(undefined4 *)(in_ECX + 0x1dc) = local_84;
    in_ECX[0x1e0] = '\x01';
    in_ECX[0x1e1] = '\0';
    in_ECX[0x1e2] = '\0';
    in_ECX[0x1e3] = '\0';
    *(char **)(in_ECX + 0x1ec) = in_ECX + 0x1f0;
    *(undefined8 *)(in_ECX + 0x248) = local_18;
    if (puVar4 == (undefined *)0x0) {
      FUN_00633280();
      w_EnterCriticalSection();
      if (DAT_015405c8 == (undefined *)0x0) {
        if ((DAT_015405f8 & 8) == 0) {
          DAT_015405f8 = DAT_015405f8 | 8;
          local_4 = 3;
          Str_CopyLowerAssign(1,"skill");
          local_4 = 0xffffffff;
        }
        DAT_015405c8 = &DAT_015405bc;
      }
      puVar4 = DAT_015405c8;
      FUN_00633280();
      w_LeaveCriticalSection();
    }
    if (*(int *)(*(int *)(puVar4 + 4) + 0x20c) <= *(int *)(puVar4 + 8)) {
      Log_FormatMessage(puVar4,"Skill> Submitting result of %d for user ID%0x on team %d to Live",
                        *(undefined4 *)(in_ECX + 0x200),*(undefined4 *)(in_ECX + 0x1d8),
                        *(undefined4 *)(in_ECX + 0x1dc),*(undefined4 *)(in_ECX + 0x218));
    }
    uVar3 = w_ResetEvent();
    iVar2 = Ordinal_5317(*(undefined4 *)(in_ECX + 0x28),*(undefined4 *)(in_ECX + 0x1d8),
                         *(undefined4 *)(in_ECX + 0x1dc),*(undefined4 *)(in_ECX + 0x1e0),
                         in_ECX + 0x1e4,uVar3);
    if (iVar2 == 0x3e5) goto LAB_00668712;
    puVar4 = DAT_015405b8;
    if (DAT_015405b8 == (undefined *)0x0) {
      FUN_00633280();
      w_EnterCriticalSection();
      if (DAT_015405b8 == (undefined *)0x0) {
        if ((DAT_015405f8 & 0x10) == 0) {
          DAT_015405f8 = DAT_015405f8 | 0x10;
          local_4 = 4;
          Str_CopyLowerAssign(3,"StatisticsWriter");
          local_4 = 0xffffffff;
        }
        DAT_015405b8 = &DAT_015405ac;
      }
      puVar4 = DAT_015405b8;
      FUN_00633280();
      w_LeaveCriticalSection();
    }
    if (*(int *)(*(int *)(puVar4 + 4) + 0x20c) <= *(int *)(puVar4 + 8)) {
      Log_FormatMessage(puVar4,"Failed to write stats for user with ID:%0x ( Error: %u )",
                        *(undefined4 *)(in_ECX + 0x1d8),*(undefined4 *)(in_ECX + 0x1dc),iVar2);
    }
  }
  else {
    cVar1 = Check_NotSentinel3E5(DAT_01106d90 ^ (uint)(local_dc + -0x14));
    if (cVar1 == '\0') goto LAB_00668712;
    iVar2 = w_Ordinal_1083();
    if (iVar2 == -0x7fea6ffd) {
      puVar4 = DAT_015405fc;
      if (DAT_015405fc == (undefined *)0x0) {
        FUN_00633280();
        w_EnterCriticalSection();
        if (DAT_015405fc == (undefined *)0x0) {
          if ((DAT_015405f8 & 1) == 0) {
            DAT_015405f8 = DAT_015405f8 | 1;
            local_4 = 0;
            Str_CopyLowerAssign(3,"StatisticsWriter");
            local_4 = 0xffffffff;
          }
          DAT_015405fc = &DAT_015405ec;
        }
        puVar4 = DAT_015405fc;
        FUN_00633280();
        w_LeaveCriticalSection();
      }
      if (*(int *)(*(int *)(puVar4 + 4) + 0x20c) <= *(int *)(puVar4 + 8)) {
        Log_FormatMessage(puVar4,
                          "Failed to write statistics for unknown user ID%0x. Probably a JIP.",
                          *(undefined4 *)(in_ECX + 0x1d8),*(undefined4 *)(in_ECX + 0x1dc));
      }
    }
    else if (iVar2 == 0) {
      puVar4 = DAT_015405e8;
      if (DAT_015405e8 == (undefined *)0x0) {
        FUN_00633280();
        w_EnterCriticalSection();
        if (DAT_015405e8 == (undefined *)0x0) {
          if ((DAT_015405f8 & 2) == 0) {
            DAT_015405f8 = DAT_015405f8 | 2;
            local_4 = 1;
            Str_CopyLowerAssign(1,"skill");
            local_4 = 0xffffffff;
          }
          DAT_015405e8 = &DAT_015405dc;
        }
        puVar4 = DAT_015405e8;
        FUN_00633280();
        w_LeaveCriticalSection();
      }
      if (*(int *)(*(int *)(puVar4 + 4) + 0x20c) <= *(int *)(puVar4 + 8)) {
        Log_FormatMessage(puVar4,
                          "Skill> Successfully reported result of %d for user ID%0x on team %d",
                          *(undefined4 *)(in_ECX + 0x200),*(undefined4 *)(in_ECX + 0x1d8),
                          *(undefined4 *)(in_ECX + 0x1dc),*(undefined4 *)(in_ECX + 0x218));
      }
    }
    else {
      puVar4 = DAT_015405d8;
      if (DAT_015405d8 == (undefined *)0x0) {
        FUN_00633280();
        w_EnterCriticalSection();
        if (DAT_015405d8 == (undefined *)0x0) {
          if ((DAT_015405f8 & 4) == 0) {
            DAT_015405f8 = DAT_015405f8 | 4;
            local_4 = 2;
            Str_CopyLowerAssign(3,"StatisticsWriter");
            local_4 = 0xffffffff;
          }
          DAT_015405d8 = &DAT_015405cc;
        }
        puVar4 = DAT_015405d8;
        FUN_00633280();
        w_LeaveCriticalSection();
      }
      if (*(int *)(*(int *)(puVar4 + 4) + 0x20c) <= *(int *)(puVar4 + 8)) {
        uVar3 = w_Ordinal_1082();
        Log_FormatMessage(puVar4,
                          "Failed to write statistics for user ID%0x with error %u, extended error 0x%0x"
                          ,*(undefined4 *)(in_ECX + 0x1d8),*(undefined4 *)(in_ECX + 0x1dc),iVar2,
                          uVar3);
      }
    }
  }
  Flag_ResetByte();
LAB_00668712:
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_e0);
  return;
}



// 00668740  List_ResetIfFlagged

/* AI guess (low): Obj_ResetFlagged - conditional cleanup then clears flag
   AI name (med): cleanup on flag, frees entries, clears flag */

void List_ResetIfFlagged(void)

{
  undefined1 *in_ECX;
  
  if (in_ECX[4] != '\0') {
    Net_LogOverlappedWait();
  }
  List_FreeAllEntries();
  *in_ECX = 0;
  return;
}



// 00668770  Event_CreateInit

/* AI name (med): creates Win32 event, inits user identifier */

void Event_CreateInit(void)

{
  undefined1 *in_ECX;
  
  w_CreateEventA();
  Netlib::UserIdentifier::ctor_dtor((UserIdentifier *)(in_ECX + 0x30));
  *in_ECX = 0;
  return;
}



// 00668790  Handle_CloseWithCleanup

/* AI name (high): runs cleanup helper then closes Windows handle */

void Handle_CloseWithCleanup(void)

{
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e45b9b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 0;
  List_FreeAllEntries(DAT_01106d90 ^ (uint)(auStack_e + -6));
  local_4 = 0xffffffff;
  w_CloseHandle();
  ExceptionList = local_c;
  return;
}



// 00668800  Network_SetQosListen

/* AI name (high): XNetQosListen enable or disable with log text */

void Network_SetQosListen(char param_1)

{
  int iVar1;
  char *pcVar2;
  int in_ECX;
  void *unaff_ESI;
  uint unaff_EDI;
  undefined *puVar3;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 local_18;
  undefined4 local_14;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e45bdc;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_18;
  uStack_28 = DAT_01106d90 ^ (int)register0x00000010 - 0x24U;
  ExceptionList = &local_c;
  local_18 = *(undefined4 *)(in_ECX + 3);
  local_14 = *(undefined4 *)(in_ECX + 7);
  *(char *)(in_ECX + 0xb) = param_1;
  iStack_2c = 2 - (uint)(param_1 != '\0');
  iVar1 = Ordinal_69(&local_18,0,0,0x4000);
  if (iVar1 != 0) {
    puVar3 = DAT_01540870;
    if (DAT_01540870 == (undefined *)0x0) {
      FUN_00633280();
      w_EnterCriticalSection();
      if (DAT_01540870 == (undefined *)0x0) {
        if ((DAT_0154086c & 1) == 0) {
          DAT_0154086c = DAT_0154086c | 1;
          local_18 = 0;
          Str_CopyLowerAssign(2,"network:status");
          local_18 = 0xffffffff;
        }
        DAT_01540870 = &DAT_01540860;
      }
      puVar3 = DAT_01540870;
      FUN_00633280();
      w_LeaveCriticalSection();
    }
    if (*(int *)(*(int *)(puVar3 + 4) + 0x20c) <= *(int *)(puVar3 + 8)) {
      pcVar2 = "enabled";
      if (*(char *)(in_ECX + 0xb) == '\0') {
        pcVar2 = "disabled";
      }
      Log_FormatMessage(puVar3,"XNetQosListen returned error=%08x when trying to set %s",iVar1,
                        pcVar2);
    }
  }
  puVar3 = DAT_0154085c;
  if (DAT_0154085c == (undefined *)0x0) {
    FUN_00633280();
    w_EnterCriticalSection();
    if (DAT_0154085c == (undefined *)0x0) {
      if ((DAT_0154086c & 2) == 0) {
        DAT_0154086c = DAT_0154086c | 2;
        local_18 = 1;
        Str_CopyLowerAssign(1,"network:status");
        local_18 = 0xffffffff;
      }
      DAT_0154085c = &DAT_01540850;
    }
    puVar3 = DAT_0154085c;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar3 + 4) + 0x20c) <= *(int *)(puVar3 + 8)) {
    pcVar2 = "enabled";
    if (*(char *)(in_ECX + 0xb) == '\0') {
      pcVar2 = "disabled";
    }
    Log_FormatMessage(puVar3,"qos listener %s",pcVar2);
  }
  ExceptionList = unaff_ESI;
  __security_check_cookie(unaff_EDI ^ (uint)&iStack_2c);
  return;
}



// 006689c0  Net_ReleaseQosListener

/* AI name (high): releases QoS listener, logs stop message */

void Net_ReleaseQosListener(void)

{
  int iVar1;
  undefined1 *in_ECX;
  void *unaff_ESI;
  undefined *puVar2;
  uint unaff_EDI;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 local_18;
  undefined4 local_14;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e45c2c;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_18;
  uStack_28 = DAT_01106d90 ^ (int)register0x00000010 - 0x24U;
  ExceptionList = &local_c;
  uStack_2c = 0x10;
  local_18 = *(undefined4 *)(in_ECX + 3);
  local_14 = *(undefined4 *)(in_ECX + 7);
  iVar1 = Ordinal_69(&local_18,0,0,0x4000);
  if (iVar1 != 0) {
    puVar2 = DAT_01540894;
    if (DAT_01540894 == (undefined *)0x0) {
      FUN_00633280();
      w_EnterCriticalSection();
      if (DAT_01540894 == (undefined *)0x0) {
        if ((DAT_01540890 & 1) == 0) {
          DAT_01540890 = DAT_01540890 | 1;
          local_18 = 0;
          Str_CopyLowerAssign(2,"network:status");
          local_18 = 0xffffffff;
        }
        DAT_01540894 = &DAT_01540884;
      }
      puVar2 = DAT_01540894;
      FUN_00633280();
      w_LeaveCriticalSection();
    }
    if (*(int *)(*(int *)(puVar2 + 4) + 0x20c) <= *(int *)(puVar2 + 8)) {
      Log_FormatMessage(puVar2,"XNetQosListen returned error=%08x when trying to release",iVar1);
    }
  }
  *in_ECX = 0;
  puVar2 = DAT_01540880;
  if (DAT_01540880 == (undefined *)0x0) {
    FUN_00633280();
    w_EnterCriticalSection();
    if (DAT_01540880 == (undefined *)0x0) {
      if ((DAT_01540890 & 2) == 0) {
        DAT_01540890 = DAT_01540890 | 2;
        local_18 = 1;
        Str_CopyLowerAssign(1,"network:status");
        local_18 = 0xffffffff;
      }
      DAT_01540880 = &DAT_01540874;
    }
    puVar2 = DAT_01540880;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar2 + 4) + 0x20c) <= *(int *)(puVar2 + 8)) {
    Log_FormatMessage(puVar2,"qos listener stopped");
  }
  ExceptionList = unaff_ESI;
  __security_check_cookie(unaff_EDI ^ (uint)&uStack_2c);
  return;
}



// 00668b50  Net_SetQosListenerData

/* AI name (high): XNetQosListen data set with error log text */

void Net_SetQosListenerData(int param_1)

{
  void *_Src;
  uint uVar1;
  int iVar2;
  int in_ECX;
  uint _Size;
  undefined *puVar3;
  char *pcVar4;
  undefined4 local_18;
  undefined4 local_14;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e45c8a;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_18;
  uVar1 = DAT_01106d90 ^ (int)register0x00000010 - 0x28U;
  ExceptionList = &local_c;
  _Src = *(void **)(param_1 + 8);
  _Size = *(int *)(param_1 + 0x18) + 7U >> 3;
  if (_Size < 0x81) {
    if (*(uint *)(in_ECX + 0x8c) == _Size) {
      iVar2 = Mem_CompareBytesN_00636b90(in_ECX + 0xc,_Src,_Size);
      if (iVar2 == 0) goto LAB_00668d96;
    }
    *(uint *)(in_ECX + 0x8c) = _Size;
    memmove((void *)(in_ECX + 0xc),_Src,_Size);
    local_18 = *(undefined4 *)(in_ECX + 3);
    local_14 = *(undefined4 *)(in_ECX + 7);
    iVar2 = Ordinal_69(&local_18,(void *)(in_ECX + 0xc),*(undefined4 *)(in_ECX + 0x8c),0x4000,4);
    if (iVar2 != 0) {
      puVar3 = DAT_015408c8;
      if (DAT_015408c8 == (undefined *)0x0) {
        FUN_00633280(uVar1);
        w_EnterCriticalSection();
        if (DAT_015408c8 == (undefined *)0x0) {
          if ((DAT_015408c4 & 1) == 0) {
            DAT_015408c4 = DAT_015408c4 | 1;
            local_4 = 0;
            Str_CopyLowerAssign(2,"network:status");
            local_4 = 0xffffffff;
          }
          DAT_015408c8 = &DAT_015408b8;
        }
        puVar3 = DAT_015408c8;
        FUN_00633280();
        w_LeaveCriticalSection();
      }
      if (*(int *)(*(int *)(puVar3 + 4) + 0x20c) <= *(int *)(puVar3 + 8)) {
        Log_FormatMessage(puVar3,"XNetQosListen returned error=%08x when trying to set data",iVar2);
      }
      goto LAB_00668d96;
    }
    puVar3 = DAT_015408b4;
    if (DAT_015408b4 == (undefined *)0x0) {
      FUN_00633280();
      w_EnterCriticalSection();
      if (DAT_015408b4 == (undefined *)0x0) {
        if ((DAT_015408c4 & 2) == 0) {
          DAT_015408c4 = DAT_015408c4 | 2;
          local_4 = 1;
          Str_CopyLowerAssign(1,"network:status");
          local_4 = 0xffffffff;
        }
        DAT_015408b4 = &DAT_015408a8;
      }
      puVar3 = DAT_015408b4;
      FUN_00633280();
      w_LeaveCriticalSection();
    }
    if (*(int *)(puVar3 + 8) < *(int *)(*(int *)(puVar3 + 4) + 0x20c)) goto LAB_00668d96;
    pcVar4 = "qos listener data set";
  }
  else {
    puVar3 = DAT_015408a4;
    if (DAT_015408a4 == (undefined *)0x0) {
      FUN_00633280(uVar1);
      w_EnterCriticalSection();
      if (DAT_015408a4 == (undefined *)0x0) {
        if ((DAT_015408c4 & 4) == 0) {
          DAT_015408c4 = DAT_015408c4 | 4;
          local_4 = 2;
          Str_CopyLowerAssign(3,"network:status");
          local_4 = 0xffffffff;
        }
        DAT_015408a4 = &DAT_01540898;
      }
      puVar3 = DAT_015408a4;
      FUN_00633280();
      w_LeaveCriticalSection();
    }
    if (*(int *)(puVar3 + 8) < *(int *)(*(int *)(puVar3 + 4) + 0x20c)) goto LAB_00668d96;
    pcVar4 = "qos response was too large to fit in buffer";
  }
  Log_FormatMessage(puVar3,pcVar4);
LAB_00668d96:
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_18);
  return;
}



// 00668dd0  Network_StartQosListener

/* AI name (high): logs qos listener started, starts listener */

void Network_StartQosListener(undefined8 *param_1)

{
  uint uVar1;
  undefined1 *in_ECX;
  undefined *puVar2;
  bool bVar3;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puVar2 = DAT_015408dc;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e45cce;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (int)register0x00000010 - 0x14U;
  ExceptionList = &local_c;
  bVar3 = DAT_015408dc == (undefined *)0x0;
  *in_ECX = 1;
  *(undefined8 *)(in_ECX + 1) = *param_1;
  *(undefined2 *)(in_ECX + 9) = *(undefined2 *)(param_1 + 1);
  *(undefined4 *)(in_ECX + 0x8c) = 0;
  if (bVar3) {
    FUN_00633280(uVar1);
    w_EnterCriticalSection();
    if (DAT_015408dc == (undefined *)0x0) {
      if ((DAT_015408d8 & 1) == 0) {
        DAT_015408d8 = DAT_015408d8 | 1;
        local_4 = 0;
        Str_CopyLowerAssign(1,"network:status");
        local_4 = 0xffffffff;
      }
      DAT_015408dc = &DAT_015408cc;
    }
    puVar2 = DAT_015408dc;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar2 + 4) + 0x20c) <= *(int *)(puVar2 + 8)) {
    Log_FormatMessage(puVar2,"qos listener started");
  }
  Network_SetQosListen(1);
  ExceptionList = local_c;
  return;
}



// 00668ec0  Obj_ClearDescriptorFields

/* AI guess (low): Unk_ClearFieldsC - Clears fields, no callees
   AI guess (low): Obj_ClearDescriptorFields - clears fields, sets flag to one
   AI name (med): Clears descriptor fields and sets flag to one */

void Obj_ClearDescriptorFields(void)

{
  undefined1 *in_ECX;
  
  *(undefined8 *)(in_ECX + 4) = 0;
  *(undefined8 *)(in_ECX + 0xc) = 0;
  *(undefined8 *)(in_ECX + 0x14) = 0;
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  *in_ECX = 1;
  return;
}



// 00668ee0  Flag_ResetByte

/* AI guess (low): Flag_ResetByte - Clears single byte flag at this
   AI name (med): clears single byte flag */

void Flag_ResetByte(void)

{
  undefined1 *in_ECX;
  
  *in_ECX = 0;
  return;
}



// 00668ef0  w_ResetEvent

undefined8 * w_ResetEvent(void)

{
  undefined1 *in_ECX;
  
  *(undefined8 *)(in_ECX + 4) = 0;
  *(undefined8 *)(in_ECX + 0xc) = 0;
  *(undefined8 *)(in_ECX + 0x14) = 0;
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  *in_ECX = 1;
  ResetEvent(*(HANDLE *)(in_ECX + 0x20));
  *(undefined4 *)(in_ECX + 0x10) = *(undefined4 *)(in_ECX + 0x20);
  return (undefined8 *)(in_ECX + 4);
}



// 00668f30  Flag_ClearByte

/* AI name (med): stores zero to byte field */

void Flag_ClearByte(void)

{
  undefined1 *in_ECX;
  
  *in_ECX = 0;
  return;
}



// 00668f40  NoOp_EmptyFunction

/* AI name (high): Empty function body */

void NoOp_EmptyFunction(void)

{
  return;
}



// 00668f50  w_Ordinal_5254

void w_Ordinal_5254(void)

{
  undefined1 *in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0x3e5) {
    Ordinal_5254(in_ECX + 4);
  }
  *in_ECX = 0;
  return;
}



// 00668f70  Check_NotSentinel3E5

/* AI guess (low): Check_NotMagic3E5 - Returns flag when field differs from 0x3E5
   AI name (med): returns flag when field differs from 0x3E5 */

undefined4 Check_NotSentinel3E5(void)

{
  int in_ECX;
  
  return CONCAT31((int3)((uint)*(int *)(in_ECX + 4) >> 8),*(int *)(in_ECX + 4) != 0x3e5);
}



// 00668f80  w_Ordinal_1083

void w_Ordinal_1083(void)

{
  int in_ECX;
  
  Ordinal_1083(in_ECX + 4,0,0);
  return;
}



// 00668f90  w_Ordinal_1082

void w_Ordinal_1082(void)

{
  int in_ECX;
  
  Ordinal_1082(in_ECX + 4);
  return;
}



// 00668fa0  w_CreateEventA

void w_CreateEventA(void)

{
  HANDLE pvVar1;
  undefined1 *in_ECX;
  
  *in_ECX = 0;
  pvVar1 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,1,0,(LPCSTR)0x0);
  *(HANDLE *)(in_ECX + 0x20) = pvVar1;
  return;
}



// 00668fc0  w_CloseHandle

void w_CloseHandle(void)

{
  int in_ECX;
  
  CloseHandle(*(HANDLE *)(in_ECX + 0x20));
  return;
}



// 00668fd0  Net_LogOverlappedWait

/* AI name (high): Logs wait time for overlapped completion */

void Net_LogOverlappedWait(void)

{
  int in_ECX;
  int unaff_ESI;
  undefined *puVar1;
  undefined1 *puStack_28;
  undefined4 uStack_24;
  void *pvStack_18;
  undefined1 local_14 [4];
  undefined4 uStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e45cfe;
  local_c = ExceptionList;
  uStack_24 = DAT_01106d90 ^ (uint)(local_14 + -0xc);
  ExceptionList = &local_c;
  puStack_28 = local_14;
  w_timeGetTime();
  puStack_28 = (undefined1 *)0x1;
  Ordinal_1083(in_ECX + 4,0);
  w_timeGetTime(&puStack_28);
  puVar1 = DAT_015408f0;
  if (DAT_015408f0 == (undefined *)0x0) {
    FUN_00633280();
    w_EnterCriticalSection();
    if (DAT_015408f0 == (undefined *)0x0) {
      if ((DAT_015408ec & 1) == 0) {
        DAT_015408ec = DAT_015408ec | 1;
        uStack_10 = 0;
        Str_CopyLowerAssign(1,"network:status");
        uStack_10 = 0xffffffff;
      }
      DAT_015408f0 = &DAT_015408e0;
    }
    puVar1 = DAT_015408f0;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar1 + 4) + 0x20c) <= *(int *)(puVar1 + 8)) {
    Log_FormatMessage(puVar1,"waited %d milliseconds for overlapped completion",
                      (int)puStack_28 - unaff_ESI);
  }
  ExceptionList = pvStack_18;
  return;
}



// 006690f0  Obj_ReleaseRefCounted

/* AI name (med): Decrements refcount at +4, frees object when reaching zero */

LONG Obj_ReleaseRefCounted(void)

{
  LONG LVar1;
  int in_ECX;
  
  LVar1 = InterlockedDecrement((LONG *)(in_ECX + 4));
  if (LVar1 == 0) {
    Wrap_FreeWithAllocator();
    LVar1 = 0;
  }
  return LVar1;
}



// 00669130  Obj_ReleaseMember38

/* AI name (med): releases refcounted member at offset 0x38 */

void Obj_ReleaseMember38(void)

{
  int iVar1;
  LONG LVar2;
  int in_ECX;
  
  if (*(int **)(in_ECX + 0x38) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x38) + 4))();
    iVar1 = *(int *)(in_ECX + 0x38);
    LVar2 = InterlockedDecrement((LONG *)(iVar1 + 4));
    if (LVar2 == 0) {
      Wrap_FreeWithAllocator(iVar1);
    }
    *(undefined4 *)(in_ECX + 0x38) = 0;
  }
  return;
}



// 006691c0  Range_ShiftWindowByTwo

/* AI guess (low): Range_ShiftWindowByTwo - adjusts two window fields by two
   AI guess (low): Range_ShiftWindow - adjusts two window fields by two
   AI name (med): Adjusts two window fields by plus and minus two */

void Range_ShiftWindowByTwo(int param_1)

{
  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 2;
  *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + -2;
  return;
}



// 006693a0  Bounds_ResetToInvalid

/* AI name (med): Sets bounds to min-int sentinel and marks dirty */

void Bounds_ResetToInvalid(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 4) = 0x80000000;
  *(undefined4 *)(in_ECX + 8) = 0x80000000;
  *(undefined4 *)(in_ECX + 0x4018) = 1;
  return;
}



// 006693c0  Buf_InitZeroed16K

/* AI name (med): zeroes 16 KB buffer, sets double 1.0 */

void Buf_InitZeroed16K(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  w_memset(in_ECX + 0xc,0,0x4000);
  *(undefined4 *)(in_ECX + 0x4018) = 0;
  *(undefined8 *)(in_ECX + 0x4010) = 0x3ff0000000000000;
  return;
}



// 00669400  Singleton_EnsureOutboundQueue

/* AI name (med): Lazily creates outbound fragment queue singleton */

void Singleton_EnsureOutboundQueue(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *in_ECX;
  uint uVar3;
  undefined *puVar4;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e45d2e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar4 = DAT_01540904;
  if (DAT_01540904 == (undefined *)0x0) {
    FUN_00633280(DAT_01106d90 ^ (int)register0x00000010 - 0x1cU);
    w_EnterCriticalSection();
    if (DAT_01540904 == (undefined *)0x0) {
      if ((DAT_01540900 & 1) == 0) {
        DAT_01540900 = DAT_01540900 | 1;
        local_4 = 0;
        Str_CopyLowerAssign(1,"outbound-fragment-queue");
        local_4 = 0xffffffff;
      }
      DAT_01540904 = &DAT_015408f4;
    }
    puVar4 = DAT_01540904;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar4 + 4) + 0x20c) <= *(int *)(puVar4 + 8)) {
    puVar1 = (undefined4 *)*in_ECX;
    if (*(char *)(puVar1 + 1) == '\0') {
      (**(code **)*puVar1)();
    }
    Log_FormatMessage(puVar4,"%s: stopping queue due to reason %d",puVar1 + 1,param_1);
  }
  if (in_ECX[2] == in_ECX[1]) {
    in_ECX[0x1006] = param_1;
  }
  else {
    do {
      if (in_ECX[in_ECX[2] + 3] != 0) {
        iVar2 = in_ECX[in_ECX[2] + 3];
        *(undefined1 *)(iVar2 + 0x2c) = 0;
        DAT_01540990 = DAT_01540990 + -1;
        (&DAT_01540994)[DAT_01540990] = iVar2;
        in_ECX[in_ECX[2] + 3] = 0;
      }
      uVar3 = in_ECX[2] + 1U & 0xfff;
      in_ECX[2] = uVar3;
    } while (uVar3 != in_ECX[1]);
    in_ECX[0x1006] = param_1;
  }
  ExceptionList = local_c;
  return;
}



// 00669540  Net_AckFragmentsByKey

/* AI name (high): fragment acknowledged log, removes matching queue entries */

void Net_AckFragmentsByKey(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  LONG LVar6;
  int *in_ECX;
  undefined *puVar7;
  bool bVar8;
  undefined4 local_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined *puStack_4;
  
  puStack_4 = (undefined *)0xffffffff;
  puStack_8 = &LAB_00e45d6c;
  local_c = ExceptionList;
  uVar5 = DAT_01106d90 ^ (int)register0x00000010 - 0x24U;
  ExceptionList = &local_c;
  local_14 = in_ECX[2];
  if (local_14 != in_ECX[1]) {
    do {
      puVar1 = (undefined4 *)in_ECX[local_14 + 3];
      if (((puVar1 != (undefined4 *)0x0) &&
          (((puVar1[0xc] != 0 || (puVar1[0xd] != -0x80000000)) && (puVar1[0xc] == param_1)))) &&
         (puVar1[0xd] == param_2)) {
        if ((int *)puVar1[0xe] != (int *)0x0) {
          (**(code **)(*(int *)puVar1[0xe] + 4))(uVar5);
          iVar2 = puVar1[0xe];
          LVar6 = InterlockedDecrement((LONG *)(iVar2 + 4));
          if (LVar6 == 0) {
            Wrap_FreeWithAllocator(iVar2);
          }
          puVar1[0xe] = 0;
        }
        puVar7 = DAT_01540928;
        if (DAT_01540928 == (undefined *)0x0) {
          FUN_00633280();
          w_EnterCriticalSection();
          if (DAT_01540928 == (undefined *)0x0) {
            if ((DAT_01540924 & 1) == 0) {
              DAT_01540924 = DAT_01540924 | 1;
              puStack_4 = DAT_01540928;
              Str_CopyLowerAssign(0,"outbound-fragment-queue");
              puStack_4 = (undefined *)0xffffffff;
            }
            DAT_01540928 = &DAT_01540918;
          }
          puVar7 = DAT_01540928;
          FUN_00633280();
          w_LeaveCriticalSection();
        }
        if (*(int *)(*(int *)(puVar7 + 4) + 0x20c) <= *(int *)(puVar7 + 8)) {
          puVar3 = (undefined4 *)*in_ECX;
          uVar4 = *puVar1;
          if (*(char *)(puVar3 + 1) == '\0') {
            (**(code **)*puVar3)();
          }
          Log_FormatMessage(puVar7,"%s: fragment #%d acknowledged",puVar3 + 1,uVar4);
        }
        *(undefined1 *)(puVar1 + 0xb) = 0;
        DAT_01540990 = DAT_01540990 + -1;
        (&DAT_01540994)[DAT_01540990] = puVar1;
        in_ECX[local_14 + 3] = 0;
      }
      local_14 = local_14 + 1 & 0xfff;
    } while (local_14 != in_ECX[1]);
  }
  puVar7 = DAT_01540914;
  for (uVar5 = in_ECX[2]; (uVar5 != in_ECX[1] && (in_ECX[uVar5 + 3] == 0));
      uVar5 = uVar5 + 1 & 0xfff) {
  }
  if (uVar5 != in_ECX[2]) {
    bVar8 = DAT_01540914 == (undefined *)0x0;
    in_ECX[2] = uVar5;
    if (bVar8) {
      FUN_00633280();
      w_EnterCriticalSection();
      if (DAT_01540914 == (undefined *)0x0) {
        if ((DAT_01540924 & 2) == 0) {
          DAT_01540924 = DAT_01540924 | 2;
          puStack_4 = (undefined *)0x1;
          Str_CopyLowerAssign(0,"outbound-fragment-queue");
          puStack_4 = (undefined *)0xffffffff;
        }
        DAT_01540914 = &DAT_01540908;
      }
      puVar7 = DAT_01540914;
      FUN_00633280();
      w_LeaveCriticalSection();
    }
    if (*(int *)(*(int *)(puVar7 + 4) + 0x20c) <= *(int *)(puVar7 + 8)) {
      puVar1 = (undefined4 *)*in_ECX;
      iVar2 = in_ECX[2];
      if (*(char *)(puVar1 + 1) == '\0') {
        (**(code **)*puVar1)();
      }
      Log_FormatMessage(puVar7,"%s: packet #%d acknowledged, fragment trailing edge #%d",puVar1 + 1,
                        param_1,iVar2);
    }
  }
  ExceptionList = local_c;
  return;
}



// 006697b0  Net_HandleFragmentLost

/* AI name (high): Logs fragment lost in outbound queue */

void Net_HandleFragmentLost(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  int *in_ECX;
  undefined *puVar5;
  undefined4 local_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined *local_4;
  
  local_4 = (undefined *)0xffffffff;
  puStack_8 = &LAB_00e45dac;
  local_c = ExceptionList;
  uVar4 = DAT_01106d90 ^ (int)register0x00000010 - 0x24U;
  ExceptionList = &local_c;
  local_14 = in_ECX[2];
  if (local_14 != in_ECX[1]) {
    do {
      puVar1 = (undefined4 *)in_ECX[local_14 + 3];
      if (((puVar1 != (undefined4 *)0x0) &&
          (((puVar1[0xc] != 0 || (puVar1[0xd] != -0x80000000)) && (puVar1[0xc] == param_1)))) &&
         (puVar1[0xd] == param_2)) {
        puVar5 = DAT_0154094c;
        if (DAT_0154094c == (undefined *)0x0) {
          FUN_00633280(uVar4);
          w_EnterCriticalSection();
          if (DAT_0154094c == (undefined *)0x0) {
            if ((DAT_01540948 & 1) == 0) {
              DAT_01540948 = DAT_01540948 | 1;
              local_4 = DAT_0154094c;
              Str_CopyLowerAssign(1,"outbound-fragment-queue");
              local_4 = (undefined *)0xffffffff;
            }
            DAT_0154094c = &DAT_0154093c;
          }
          puVar5 = DAT_0154094c;
          FUN_00633280();
          w_LeaveCriticalSection();
        }
        if (*(int *)(*(int *)(puVar5 + 4) + 0x20c) <= *(int *)(puVar5 + 8)) {
          puVar2 = (undefined4 *)*in_ECX;
          uVar3 = *puVar1;
          if (*(char *)(puVar2 + 1) == '\0') {
            (**(code **)*puVar2)();
          }
          Log_FormatMessage(puVar5,"%s: fragment #%d lost",puVar2 + 1,uVar3);
        }
        puVar1[0xc] = 0;
        puVar1[0xd] = 0x80000000;
      }
      local_14 = local_14 + 1 & 0xfff;
    } while (local_14 != in_ECX[1]);
  }
  puVar5 = DAT_01540938;
  if (DAT_01540938 == (undefined *)0x0) {
    FUN_00633280(uVar4);
    w_EnterCriticalSection();
    if (DAT_01540938 == (undefined *)0x0) {
      if ((DAT_01540948 & 2) == 0) {
        DAT_01540948 = DAT_01540948 | 2;
        local_4 = (undefined *)0x1;
        Str_CopyLowerAssign(1,"outbound-fragment-queue");
        local_4 = (undefined *)0xffffffff;
      }
      DAT_01540938 = &DAT_0154092c;
    }
    puVar5 = DAT_01540938;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar5 + 4) + 0x20c) <= *(int *)(puVar5 + 8)) {
    puVar1 = (undefined4 *)*in_ECX;
    if (*(char *)(puVar1 + 1) == '\0') {
      (**(code **)*puVar1)();
    }
    Log_FormatMessage(puVar5,"%s: packet #%d lost",puVar1 + 1,param_1);
  }
  ExceptionList = local_c;
  return;
}



// 006699a0  Ring_FindFreeSlot

/* AI guess (low): Ring_FindFreeSlot - scans ring buffer for free slot
   AI name (med): scans ring buffer for free slot */

void Ring_FindFreeSlot(void)

{
  int iVar1;
  bool bVar2;
  int in_ECX;
  uint uVar3;
  
  uVar3 = *(uint *)(in_ECX + 8);
  bVar2 = false;
  while ((uVar3 != *(uint *)(in_ECX + 4) && (!bVar2))) {
    iVar1 = *(int *)(in_ECX + 0xc + uVar3 * 4);
    bVar2 = false;
    if ((iVar1 != 0) && ((*(int *)(iVar1 + 0x30) == 0 && (*(int *)(iVar1 + 0x34) == -0x80000000))))
    {
      bVar2 = true;
    }
    uVar3 = uVar3 + 1 & 0xfff;
  }
  return;
}



// 006699e0  Net_CheckFragmentsInFlight

/* AI name (high): fragment in flight log string */

void Net_CheckFragmentsInFlight(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  char cVar4;
  uint uVar5;
  int *in_ECX;
  undefined *puVar6;
  undefined4 local_18;
  void *local_c;
  undefined1 *puStack_8;
  undefined *puStack_4;
  
  puStack_4 = (undefined *)0xffffffff;
  puStack_8 = &LAB_00e45dde;
  local_c = ExceptionList;
  uVar5 = DAT_01106d90 ^ (int)register0x00000010 - 0x28U;
  ExceptionList = &local_c;
  Field_InitValueSentinel(param_3);
  local_18 = in_ECX[2];
  if (local_18 != in_ECX[1]) {
    do {
      puVar1 = (undefined4 *)in_ECX[local_18 + 3];
      if (((puVar1 != (undefined4 *)0x0) && (puVar1[0xc] == 0)) && (puVar1[0xd] == -0x80000000)) {
        cVar4 = Buffer_HasRoomFor(puVar1);
        if (cVar4 != '\0') break;
        Net_UpdateSeqWindow(puVar1);
        puVar1[0xc] = param_1;
        puVar1[0xd] = param_2;
        if (puVar1[0xe] != 0) {
          (*(code *)**(undefined4 **)puVar1[0xe])(uVar5);
        }
        puVar6 = DAT_01540960;
        if (DAT_01540960 == (undefined *)0x0) {
          FUN_00633280();
          w_EnterCriticalSection();
          if (DAT_01540960 == (undefined *)0x0) {
            if ((DAT_0154095c & 1) == 0) {
              DAT_0154095c = DAT_0154095c | 1;
              puStack_4 = DAT_01540960;
              Str_CopyLowerAssign(0,"outbound-fragment-queue");
              puStack_4 = (undefined *)0xffffffff;
            }
            DAT_01540960 = &DAT_01540950;
          }
          puVar6 = DAT_01540960;
          FUN_00633280();
          w_LeaveCriticalSection();
        }
        if (*(int *)(*(int *)(puVar6 + 4) + 0x20c) <= *(int *)(puVar6 + 8)) {
          puVar2 = (undefined4 *)*in_ECX;
          uVar3 = *puVar1;
          if (*(char *)(puVar2 + 1) == '\0') {
            (**(code **)*puVar2)();
          }
          Log_FormatMessage(puVar6,"%s: fragment #%d in flight in packet #%d",puVar2 + 1,uVar3,
                            param_1);
        }
      }
      local_18 = local_18 + 1 & 0xfff;
    } while (local_18 != in_ECX[1]);
  }
  *(int *)(param_3 + 0x20) = *(int *)(param_3 + 0x20) + -2;
  *(int *)(param_3 + 0x18) = *(int *)(param_3 + 0x18) + 2;
  Net_ResetConnectionType();
  ExceptionList = local_c;
  return;
}



// 00669b80  OutboundFragment_Alloc

/* AI name (high): pool allocates fragment, logs Out of free OutboundFragments */

int OutboundFragment_Alloc(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int *in_ECX;
  undefined *puVar3;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e45e0e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (DAT_01540990 < 37999) {
    iVar1 = (&DAT_01540994)[DAT_01540990];
    (&DAT_01540994)[DAT_01540990] = 0;
    DAT_01540990 = DAT_01540990 + 1;
    *(undefined1 *)(iVar1 + 0x2c) = 1;
    w_memmove(param_1,param_2);
    *(undefined4 *)(iVar1 + 0x30) = 0;
    *(undefined4 *)(iVar1 + 0x34) = 0x80000000;
    ExceptionList = local_c;
    return iVar1;
  }
  puVar3 = DAT_01540974;
  if (DAT_01540974 == (undefined *)0x0) {
    FUN_00633280(DAT_01106d90 ^ (int)register0x00000010 - 0x18U);
    w_EnterCriticalSection();
    if (DAT_01540974 == (undefined *)0x0) {
      if ((DAT_01540970 & 1) == 0) {
        DAT_01540970 = DAT_01540970 | 1;
        local_4 = 0;
        Str_CopyLowerAssign(3,"outbound-fragment-queue");
        local_4 = 0xffffffff;
      }
      DAT_01540974 = &DAT_01540964;
    }
    puVar3 = DAT_01540974;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar3 + 4) + 0x20c) <= *(int *)(puVar3 + 8)) {
    puVar2 = (undefined4 *)*in_ECX;
    if (*(char *)(puVar2 + 1) == '\0') {
      (**(code **)*puVar2)();
    }
    Log_FormatMessage(puVar3,"%s: Out of free OutboundFragments!",puVar2 + 1);
  }
  ExceptionList = local_c;
  return 0;
}



// 00669d40  Obj_EnsureOutboundQueue2

/* AI guess (low): Obj_EnsureInitialized - if field zero, runs init helper with code 2
   AI name (med): calls Singleton_EnsureOutboundQueue with 2 */

void Obj_EnsureOutboundQueue2(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x4018) == 0) {
    Singleton_EnsureOutboundQueue(2);
  }
  return;
}



// 00669d60  Ring_FreeSpaceAboveHalf

/* AI name (med): Ring buffer check: used bytes above half capacity */

bool Ring_FreeSpaceAboveHalf(void)

{
  int in_ECX;
  
  return 0x7ff < (*(int *)(in_ECX + 4) - *(int *)(in_ECX + 8) & 0xfffU);
}



// 00669d80  RingBuf_GetFillFraction

/* AI name (med): computes buffer fill fraction over 0x800 range */

float10 RingBuf_GetFillFraction(void)

{
  uint *puVar1;
  int in_ECX;
  float10 fVar2;
  uint local_8 [2];
  
  puVar1 = local_8;
  local_8[1] = 0x800;
  local_8[0] = *(int *)(in_ECX + 4) - *(int *)(in_ECX + 8) & 0xfff;
  if (0x7ff < local_8[0]) {
    puVar1 = local_8 + 1;
  }
  fVar2 = (float10)(int)(0x800 - *puVar1);
  if ((int)(0x800 - *puVar1) < 0) {
    fVar2 = fVar2 + (float10)4294967296.0;
  }
  return fVar2 * (float10)0.00048828125;
}



// 00669dd0  Netlib_QueueOutboundFragment

/* AI name (high): Adds outbound fragment to queue with debug log format */

void Netlib_QueueOutboundFragment(char *param_1)

{
  double *pdVar1;
  int iVar2;
  undefined4 *puVar3;
  double dVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  double *pdVar8;
  int *in_ECX;
  undefined *puVar9;
  bool bVar10;
  undefined4 local_18;
  double local_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  piVar5 = (int *)param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e45e3e;
  local_c = ExceptionList;
  uVar6 = DAT_01106d90 ^ (int)register0x00000010 - 0x28U;
  ExceptionList = &local_c;
  in_ECX[in_ECX[1] + 3] = (int)param_1;
  iVar2 = in_ECX[1];
  in_ECX[1] = iVar2 + 1U & 0xfff;
  *(int *)param_1 = iVar2;
  puVar9 = DAT_01540988;
  local_18 = 0x800;
  piVar7 = (int *)&param_1;
  if (0x7ff < (in_ECX[1] - in_ECX[2] & 0xfffU)) {
    piVar7 = &local_18;
  }
  param_1 = (char *)*piVar7;
  dVar4 = (double)(0x800 - (int)param_1);
  if (0x800 - (int)param_1 < 0) {
    dVar4 = dVar4 + 4294967296.0;
  }
  pdVar1 = (double *)(in_ECX + 0x1004);
  local_14 = dVar4 * 0.00048828125;
  pdVar8 = pdVar1;
  if (dVar4 * 0.00048828125 <= *pdVar1) {
    pdVar8 = &local_14;
  }
  bVar10 = DAT_01540988 == (undefined *)0x0;
  *pdVar1 = *pdVar8;
  if (bVar10) {
    FUN_00633280(uVar6);
    w_EnterCriticalSection();
    if (DAT_01540988 == (undefined *)0x0) {
      if ((DAT_01540984 & 1) == 0) {
        DAT_01540984 = DAT_01540984 | 1;
        local_4 = 0;
        Str_CopyLowerAssign(0,"outbound-fragment-queue");
        local_4 = 0xffffffff;
      }
      DAT_01540988 = &DAT_01540978;
    }
    puVar9 = DAT_01540988;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar9 + 4) + 0x20c) <= *(int *)(puVar9 + 8)) {
    param_1 = "last";
    if ((char)piVar5[1] == '\0') {
      param_1 = "not last";
    }
    puVar3 = (undefined4 *)*in_ECX;
    iVar2 = *piVar5;
    if (*(char *)(puVar3 + 1) == '\0') {
      (**(code **)*puVar3)();
    }
    Log_FormatMessage(puVar9,"%s: fragment added #%d %s",puVar3 + 1,iVar2,param_1);
  }
  ExceptionList = local_c;
  return;
}



// 00669f50  Stub_NoOp4

/* AI name (high): empty body */

void Stub_NoOp4(void)

{
  return;
}



// 00669f60  Queue_IsNonEmpty

/* AI name (med): Returns whether pending count is positive */

bool Queue_IsNonEmpty(void)

{
  int in_ECX;
  
  return 0 < *(int *)(in_ECX + 0x178);
}



// 00669f70  Stats_GetAverage

/* AI name (med): Divides accumulated 64-bit total by count */

undefined4 Stats_GetAverage(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x178);
  if (iVar1 < 1) {
    return 0;
  }
  uVar2 = __alldiv(*(undefined4 *)(in_ECX + 0x180),*(undefined4 *)(in_ECX + 0x184),iVar1,
                   iVar1 >> 0x1f);
  return uVar2;
}



// 00669fc0  Net_ResetStateBlock

/* AI name (med): Zeroes network state block fields with memset */

void Net_ResetStateBlock(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0x80000000;
  w_memset(in_ECX + 6,0,0x10);
  in_ECX[0xd] = 0;
  w_memset(in_ECX + 0xe,0,0x140);
  w_memset(in_ECX + 0x5e,0,0x10);
  in_ECX[0x62] = 0;
  return;
}



// 0066a020  Timer_SetTickRate

/* AI name (med): Stores tick rate as 1000 divided by value */

void Timer_SetTickRate(uint param_1)

{
  float fVar1;
  int in_ECX;
  
  *(uint *)(in_ECX + 0x28) = param_1;
  *(uint *)(in_ECX + 0x2c) = param_1 / 0x14;
  fVar1 = (float)(int)param_1;
  if ((int)param_1 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  *(float *)(in_ECX + 0x30) = 1000.0 / fVar1;
  Net_ResetStateBlock();
  return;
}



// 0066a060  Timer_SetFrequency

/* AI name (med): stores period from 1000 over frequency value */

void Timer_SetFrequency(uint param_1)

{
  float fVar1;
  int in_ECX;
  
  *(uint *)(in_ECX + 0x28) = param_1;
  *(uint *)(in_ECX + 0x2c) = param_1 / 0x14;
  fVar1 = (float)(int)param_1;
  if ((int)param_1 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  *(float *)(in_ECX + 0x30) = 1000.0 / fVar1;
  Net_ResetStateBlock();
  return;
}



// 0066a0a0  Net_UpdateRollingRate

/* AI name (med): timeGetTime rolling window rate update */

void Net_UpdateRollingRate(void)

{
  uint *puVar1;
  undefined8 *puVar2;
  uint uVar3;
  float fVar4;
  int iVar5;
  int in_ECX;
  int iVar6;
  uint uVar7;
  uint local_8;
  undefined4 local_4;
  
  w_timeGetTime(&local_8);
  if ((*(int *)(in_ECX + 0x10) == 0) && (*(int *)(in_ECX + 0x14) == -0x80000000)) {
    *(uint *)(in_ECX + 0x10) = local_8;
    *(undefined4 *)(in_ECX + 0x14) = local_4;
  }
  uVar7 = *(uint *)(in_ECX + 0x2c) + *(int *)(in_ECX + 0x10);
  if (uVar7 <= local_8) {
    if (0x14 < (int)((local_8 - *(int *)(in_ECX + 0x10)) / *(uint *)(in_ECX + 0x2c))) {
      *(undefined4 *)(in_ECX + 0x178) = 0;
      *(undefined4 *)(in_ECX + 0x180) = 0;
      *(undefined4 *)(in_ECX + 0x184) = 0;
      w_memset(in_ECX + 0x38,0,0x140);
      *(uint *)(in_ECX + 0x10) = local_8;
      *(undefined4 *)(in_ECX + 0x14) = local_4;
      *(undefined4 *)(in_ECX + 0x18c) = *(undefined4 *)(in_ECX + 0x30);
      *(undefined4 *)(in_ECX + 0x188) = *(undefined4 *)(in_ECX + 0x28);
      return;
    }
    while (uVar7 <= local_8) {
      iVar5 = (*(int *)(in_ECX + 0x34) + 4) * 0x10;
      iVar6 = *(int *)(in_ECX + 0x34) * 0x10;
      *(int *)(in_ECX + 0x178) = *(int *)(in_ECX + 0x178) - *(int *)(iVar6 + 0x38 + in_ECX);
      uVar3 = *(uint *)(iVar5 + in_ECX);
      puVar1 = (uint *)(in_ECX + 0x180);
      uVar7 = *puVar1;
      *puVar1 = *puVar1 - uVar3;
      *(int *)(in_ECX + 0x184) =
           (*(int *)(in_ECX + 0x184) - *(int *)(iVar5 + 4 + in_ECX)) - (uint)(uVar7 < uVar3);
      *(int *)(in_ECX + 0x178) = *(int *)(in_ECX + 0x178) + *(int *)(in_ECX + 0x18);
      puVar1 = (uint *)(in_ECX + 0x180);
      uVar7 = *puVar1;
      *puVar1 = *puVar1 + *(uint *)(in_ECX + 0x20);
      puVar2 = (undefined8 *)(iVar6 + 0x38 + in_ECX);
      *(int *)(in_ECX + 0x184) =
           *(int *)(in_ECX + 0x184) + *(int *)(in_ECX + 0x24) +
           (uint)CARRY4(uVar7,*(uint *)(in_ECX + 0x20));
      *puVar2 = *(undefined8 *)(in_ECX + 0x18);
      puVar2[1] = *(undefined8 *)(in_ECX + 0x20);
      *(int *)(in_ECX + 0x34) = (*(int *)(in_ECX + 0x34) + 1) % 0x14;
      puVar1 = (uint *)(in_ECX + 0x10);
      uVar7 = *puVar1;
      *puVar1 = *puVar1 + *(uint *)(in_ECX + 0x2c);
      *(int *)(in_ECX + 0x14) =
           *(int *)(in_ECX + 0x14) + (uint)CARRY4(uVar7,*(uint *)(in_ECX + 0x2c));
      *(undefined4 *)(in_ECX + 0x14) = 0;
      *(undefined4 *)(in_ECX + 0x18) = 0;
      *(undefined4 *)(in_ECX + 0x20) = 0;
      *(undefined4 *)(in_ECX + 0x24) = 0;
      if (*(uint *)(in_ECX + 0x188) < *(uint *)(in_ECX + 0x28)) {
        iVar5 = *(uint *)(in_ECX + 0x188) + *(int *)(in_ECX + 0x2c);
        fVar4 = (float)iVar5;
        *(int *)(in_ECX + 0x188) = iVar5;
        if (iVar5 < 0) {
          fVar4 = fVar4 + 4.2949673e+09;
        }
        *(float *)(in_ECX + 0x18c) = 1000.0 / fVar4;
      }
      uVar7 = *(int *)(in_ECX + 0x2c) + *(int *)(in_ECX + 0x10);
    }
  }
  return;
}



// 0066a230  Net_InitDefaultParams

/* AI name (med): Sets default timeouts and reliability constants */

void Net_InitDefaultParams(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x10) = 0;
  *(undefined4 *)(in_ECX + 0x14) = 0x80000000;
  *(undefined4 *)(in_ECX + 0x28) = 5000;
  *(undefined4 *)(in_ECX + 0x2c) = 0xfa;
  *(undefined4 *)(in_ECX + 0x30) = 0x3e4ccccd;
  Net_ResetStateBlock();
  return;
}



// 0066a270  Stats_AddInt64ToCounters

/* AI name (med): adds 64-bit value to counters with carry */

void Stats_AddInt64ToCounters(uint param_1)

{
  uint *puVar1;
  uint uVar2;
  uint *in_ECX;
  
  Net_UpdateRollingRate();
  uVar2 = *in_ECX;
  *in_ECX = *in_ECX + 1;
  in_ECX[1] = in_ECX[1] + (uint)(0xfffffffe < uVar2);
  puVar1 = in_ECX + 2;
  uVar2 = *puVar1;
  *puVar1 = *puVar1 + param_1;
  in_ECX[3] = in_ECX[3] + ((int)param_1 >> 0x1f) + (uint)CARRY4(uVar2,param_1);
  in_ECX[6] = in_ECX[6] + 1;
  puVar1 = in_ECX + 8;
  uVar2 = *puVar1;
  *puVar1 = *puVar1 + param_1;
  in_ECX[9] = in_ECX[9] + ((int)param_1 >> 0x1f) + (uint)CARRY4(uVar2,param_1);
  return;
}



// 0066a2a0  Net_GetRollingRateScaled

/* AI guess (low): Calc_GetScaledValue - Multiplies int field by float field after helper
   AI name (med): updates rolling rate, scales int by float */

float10 Net_GetRollingRateScaled(void)

{
  int in_ECX;
  
  Net_UpdateRollingRate();
  return (float10)((float)*(int *)(in_ECX + 0x178) * *(float *)(in_ECX + 0x18c));
}



// 0066a2c0  Wrap_0066a0a0

/* AI name (med): Calls FUN_0066a0a0 only */

float10 Wrap_0066a0a0(void)

{
  int in_ECX;
  
  Net_UpdateRollingRate();
  return (float10)((float)*(longlong *)(in_ECX + 0x180) * *(float *)(in_ECX + 0x18c));
}



// 0066a2e0  Wrap_CallWithConst3F_0062ed00
// (thunk/external - skipped)

// 0066a2f0  Netlib_InitFieldWidth63
// (thunk/external - skipped)

// 0066a300  Time_FormatDateString

/* AI name (high): Formats time_t as MM/DD/YY HH:MM string */

void Time_FormatDateString(__time64_t param_1,char *param_2,size_t param_3)

{
  char *pcVar1;
  size_t sVar2;
  tm local_24;
  
  _gmtime64_s(&local_24,&param_1);
  sVar2 = param_3;
  pcVar1 = param_2;
  _snprintf_s(param_2,param_3,0xffffffff,"%02u/%02u/%02u %02u:%02u",local_24.tm_mon + 1,
              local_24.tm_mday + 1,local_24.tm_year + 0x76c,local_24.tm_hour,local_24.tm_min);
  pcVar1[sVar2 - 1] = '\0';
  return;
}



// 0066a3b0  w__time64

__time64_t * w__time64(__time64_t *param_1)

{
  __time64_t _Var1;
  
  _Var1 = _time64((__time64_t *)0x0);
  *param_1 = _Var1;
  return param_1;
}



// 0066a3f0  Time_FormatDateWrap

/* AI guess (low): Wrap_IndexedCallOffset - calls FUN_0066a300 with computed offset
   AI name (med): forwards indexed values to Time_FormatDateString */

void Time_FormatDateWrap(undefined4 param_1,undefined4 param_2)

{
  uint *in_ECX;
  
  Time_FormatDateString(*in_ECX - 0x7080,(in_ECX[1] - 1) + (uint)(0x707f < *in_ECX),param_1,param_2)
  ;
  return;
}



// 0066a4c0  Netlib::MessagePipe::ctor_dtor

MessagePipe * __thiscall Netlib::MessagePipe::ctor_dtor(MessagePipe *this)

{
  uint uVar1;
  undefined1 auStackY_a0 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e45e6b;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStackY_a0 + 0x84);
  ExceptionList = &local_c;
  (this->base).name[0] = '\0';
  (this->base).vftable = vftable;
  Bounds_ResetToInvalid(uVar1);
  local_4 = 0;
  Obj_InitNegInfSentinels();
  *(MessagePipe **)&this->field_0x48 = this;
  this->self_4068 = this;
  this->field_807c = 0;
  ExceptionList = local_c;
  return this;
}



// 0066a540  Netlib::MessagePipe::ctor_dtor

void __thiscall Netlib::MessagePipe::ctor_dtor(MessagePipe *this)

{
  uint uVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e45e9b;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  (this->base).vftable = vftable;
  local_4 = 0;
  Wrap_PipeInboundStop2(uVar1);
  local_4 = 0xffffffff;
  Obj_EnsureOutboundQueue2();
  ExceptionList = local_c;
  return;
}



// 0066a5b0  Class_SetPendingValue

/* AI name (med): stores value and sets pending flag */

void Class_SetPendingValue(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x8080) = param_1;
  *(undefined1 *)(in_ECX + 0x807c) = 1;
  return;
}



// 0066a5d0  Obj_ResetCounter8080

/* AI guess (low): Obj_ResetCountAndFlag - zeroes counter and flag byte
   AI name (med): zeroes counter and flag byte */

void Obj_ResetCounter8080(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x8080) = 0;
  *(undefined1 *)(in_ECX + 0x807c) = 0;
  return;
}



// 0066a5e0  Buffer_InitAndClear16K

/* AI guess (low): Unk_CallsPair_0066a5e0 - Calls two helpers, no strings
   AI name (med): initializes and clears 16K buffer */

void Buffer_InitAndClear16K(void)

{
  Buf_InitZeroed16K();
  Buffer_ClearAndZero();
  return;
}



// 0066a600  Obj_EnsureSubsystemsInit

/* AI guess (low): Class_EnsureSubsystemsInit - inits two subsystems if flags zero
   AI name (med): inits two subsystems if counters zero */

void Obj_EnsureSubsystemsInit(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x4060) == 0) {
    Singleton_EnsureOutboundQueue(3);
  }
  if (*(int *)(in_ECX + 0x8074) == 0) {
    PipeInbound_StopQueue(6);
  }
  return;
}



// 0066a630  Net_AckFragmentsIfIdle

/* AI guess (low): Gate_CallIfIdle - calls helper when counter field is zero
   AI name (med): acks fragments by key when counter zero */

void Net_AckFragmentsIfIdle(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x4060) == 0) {
    Net_AckFragmentsByKey(param_1,param_2);
  }
  return;
}



// 0066a650  Net_HandleFragmentLostIfIdle

/* AI guess (low): Obj_ConditionalForward - Forwards call when flag field is zero
   AI name (med): handles lost fragment when counter zero */

void Net_HandleFragmentLostIfIdle(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x4060) == 0) {
    Net_HandleFragmentLost(param_1,param_2);
  }
  return;
}



// 0066a670  Wrap_Unk_006699a0

/* AI name (med): Tiny wrapper around FUN_006699a0 */

void Wrap_Unk_006699a0(void)

{
  Ring_FindFreeSlot();
  return;
}



// 0066a680  Wrap_RangeShiftWindow

/* AI guess (low): Wrap_CallNetUpdate - Thin wrapper calling network update helper
   AI name (med): forwards to Range_ShiftWindow */

void Wrap_RangeShiftWindow(void)

{
  Range_ShiftWindowByTwo();
  return;
}



// 0066a690  Wrap_CheckFragmentsInFlight

/* AI guess (low): Wrap_Forward3Args_0066a690 - forwards three args to FUN_006699e0
   AI name (med): forwards three args to fragment check */

void Wrap_CheckFragmentsInFlight(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Net_CheckFragmentsInFlight(param_1,param_2,param_3);
  return;
}



// 0066a6b0  FUN_0066a6b0

/* AI guess (low): Stub_NoOp_0066a6b0 - empty void body
   AI guess (low): Stub_NoOp_0066a6b0 - Empty void body */

void FUN_0066a6b0(void)

{
  return;
}



// 0066a6c0  Stub_NoOpB

/* AI name (high): empty void function */

void Stub_NoOpB(void)

{
  return;
}



// 0066a6d0  Netlib::GameDataPipe::ctor_dtor

void __thiscall Netlib::GameDataPipe::ctor_dtor(GameDataPipe *this)

{
  this->vftable = vftable;
  this->field_04 = 0;
  this->field_08 = false;
  return;
}



// 0066a6f0  Netlib::GameDataPipe::SetData

void __thiscall Netlib::GameDataPipe::SetData(GameDataPipe *this,uint param_2,uint param_3)

{
  this->field_04 = param_3;
  this->field_0c = param_2;
  this->field_08 = true;
  return;
}



// 0066a710  Netlib::GameDataPipe::vf08

void __thiscall Netlib::GameDataPipe::vf08(GameDataPipe *this)

{
  this->field_04 = 0;
  this->field_0c = 0;
  this->field_08 = false;
  return;
}



// 0066a720  Netlib::VoiceDataPipe::ctor_dtor

void __thiscall Netlib::VoiceDataPipe::ctor_dtor(VoiceDataPipe *this)

{
  this->vftable = vftable;
  this->field_1c = 0;
  this->flag_18 = false;
  this->buf_04 = (void *)0x0;
  this->field_08 = 0;
  this->field_0c = 0;
  this->buf_10 = (void *)0x0;
  this->field_14 = 0;
  return;
}



// 0066a740  Netlib::VoiceDataPipe::vf0B

void __thiscall Netlib::VoiceDataPipe::vf0B(VoiceDataPipe *this)

{
  this->field_1c = 0;
  this[1].vftable = (void *)0x0;
  this->flag_18 = false;
  return;
}



// 0066a750  Netlib::VoiceDataPipe::vf02

bool __thiscall Netlib::VoiceDataPipe::vf02(VoiceDataPipe *this)

{
  return this->field_0c != 0;
}



// 0066a7e0  Alloc_FreeBlock0x68

/* AI guess (low): Alloc_FreeSized0x68 - Frees 0x68-byte block through allocator vtable
   AI name (med): frees 0x68-byte block via allocator vtable */

void Alloc_FreeBlock0x68(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x68);
  return;
}



// 0066a800  Net_SerializeAndSendBitstream

/* AI name (med): Writes packet to Netlib bitstream then sends it */

bool Net_SerializeAndSendBitstream(int *param_1)

{
  uint uVar1;
  int iVar2;
  char cVar3;
  uint *puVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *in_ECX;
  undefined *puVar7;
  undefined4 *unaff_retaddr;
  undefined1 auStack_72 [6];
  undefined4 *puStack_5c;
  uint local_58;
  void *pvStack_54;
  uint uStack_50;
  undefined1 *puStack_4c;
  undefined1 auStack_48 [8];
  void *pvStack_40;
  int iStack_30;
  void *pvStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e45f00;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  Netlib::Bitstream::ctor_dtor((Bitstream *)(auStack_48 + 4),0x4000);
  local_4 = 0;
  Netlib::Bitstream::vf03((Bitstream *)(auStack_48 + 4));
  (**(code **)(*param_1 + 4))();
  Netlib::Bitstream::vf04((Bitstream *)auStack_48);
  iVar5 = *(int *)(in_ECX[0x201e] + 0x174);
  uVar1 = iStack_30 + 7U >> 3;
  pvStack_54 = pvStack_40;
  puVar7 = DAT_017b7764;
  while( true ) {
    DAT_017b7764 = puVar7;
    local_58 = uVar1;
    if ((iVar5 != 0) || (uVar1 == 0)) break;
    cVar3 = Ring_FreeSpaceAboveHalf();
    if (cVar3 == '\0') {
      uStack_50 = 0x20;
      puVar4 = &local_58;
      if (0x1f < uVar1) {
        puVar4 = &uStack_50;
      }
      uVar1 = *puVar4;
      iVar5 = OutboundFragment_Alloc(pvStack_54);
      in_ECX = puStack_5c;
      if (iVar5 == 0) {
        puVar7 = DAT_017b7784;
        if (DAT_017b7784 == (undefined *)0x0) {
          FUN_00633280();
          w_EnterCriticalSection();
          if (DAT_017b7784 == (undefined *)0x0) {
            if ((DAT_017b7794 & 2) == 0) {
              DAT_017b7794 = DAT_017b7794 | 2;
              puStack_8._0_1_ = 2;
              Str_CopyLowerAssign(1);
              puStack_8 = (undefined1 *)((uint)puStack_8._1_3_ << 8);
            }
            DAT_017b7784 = &DAT_017b7778;
          }
          puVar7 = DAT_017b7784;
          FUN_00633280();
          w_LeaveCriticalSection();
        }
        if (*(int *)(*(int *)(puVar7 + 4) + 0x20c) <= *(int *)(puVar7 + 8)) {
          Log_FormatMessage(puVar7);
        }
        puStack_4c = auStack_72 + -6;
        Net_StopConduit();
      }
      else {
        pvStack_54 = (void *)((int)pvStack_54 + uVar1);
        local_58 = local_58 - uVar1;
        if (local_58 == 0) {
          *(undefined1 *)(iVar5 + 4) = 1;
          iVar2 = unaff_retaddr[3];
          *(int *)(iVar5 + 0x38) = iVar2;
          if (iVar2 != 0) {
            InterlockedIncrement((LONG *)(iVar2 + 4));
          }
        }
        Netlib_QueueOutboundFragment();
        if (puStack_5c[0x1018] != 0) {
          puVar7 = DAT_017b7774;
          if (DAT_017b7774 == (undefined *)0x0) {
            FUN_00633280();
            w_EnterCriticalSection();
            if (DAT_017b7774 == (undefined *)0x0) {
              if ((DAT_017b7794 & 4) == 0) {
                DAT_017b7794 = DAT_017b7794 | 4;
                puStack_8._0_1_ = 3;
                Str_CopyLowerAssign(1);
                puStack_8 = (undefined1 *)((uint)puStack_8._1_3_ << 8);
              }
              DAT_017b7774 = &DAT_017b7768;
            }
            puVar7 = DAT_017b7774;
            FUN_00633280();
            w_LeaveCriticalSection();
          }
          if (*(int *)(*(int *)(puVar7 + 4) + 0x20c) <= *(int *)(puVar7 + 8)) {
            Log_FormatMessage(puVar7);
          }
          puStack_4c = auStack_72 + -6;
          Net_StopConduit();
        }
      }
    }
    else {
      puVar7 = DAT_017b7798;
      if (DAT_017b7798 == (undefined *)0x0) {
        FUN_00633280();
        w_EnterCriticalSection();
        if (DAT_017b7798 == (undefined *)0x0) {
          if ((DAT_017b7794 & 1) == 0) {
            DAT_017b7794 = DAT_017b7794 | 1;
            puStack_8._0_1_ = 1;
            Str_CopyLowerAssign(1);
            puStack_8 = (undefined1 *)((uint)puStack_8._1_3_ << 8);
          }
          DAT_017b7798 = &DAT_017b7788;
        }
        puVar7 = DAT_017b7798;
        FUN_00633280();
        w_LeaveCriticalSection();
      }
      if (*(int *)(*(int *)(puVar7 + 4) + 0x20c) <= *(int *)(puVar7 + 8)) {
        Log_FormatMessage(puVar7);
      }
      puStack_4c = auStack_72 + -6;
      Net_StopConduit();
    }
    iVar5 = *(int *)(in_ECX[0x201e] + 0x174);
    uVar1 = local_58;
    puVar7 = DAT_017b7764;
  }
  iVar5 = *(int *)(in_ECX[0x201e] + 0x174);
  if (puVar7 == (undefined *)0x0) {
    FUN_00633280();
    w_EnterCriticalSection();
    if (DAT_017b7764 == (undefined *)0x0) {
      if ((DAT_017b7794 & 8) == 0) {
        DAT_017b7794 = DAT_017b7794 | 8;
        puStack_8._0_1_ = 4;
        Str_CopyLowerAssign(0);
        puStack_8 = (undefined1 *)((uint)puStack_8._1_3_ << 8);
      }
      DAT_017b7764 = &DAT_017b7758;
    }
    puVar7 = DAT_017b7764;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar7 + 4) + 0x20c) <= *(int *)(puVar7 + 8)) {
    if (*(char *)(puStack_5c + 1) == '\0') {
      (**(code **)*puStack_5c)();
    }
    uVar6 = (**(code **)*unaff_retaddr)(iStack_30 + 7U >> 3);
    Log_FormatMessage(puVar7,"%s: message \'%s\' of size %u %s",puStack_5c + 1,uVar6);
  }
  puStack_8 = (undefined1 *)0xffffffff;
  Netlib::Bitstream::ctor_dtor((Bitstream *)auStack_48);
  ExceptionList = pvStack_10;
  return iVar5 == 0;
}



// 0066ac20  Msg_TakeNextLogged

/* AI name (med): fetches next message, logs received */

undefined4 * Msg_TakeNextLogged(void)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  undefined *puVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e45f3c;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (in_ECX[0x201d] != 0) {
    puVar2 = DAT_017b77a8;
    if (DAT_017b77a8 == (undefined *)0x0) {
      FUN_00633280();
      w_EnterCriticalSection();
      if (DAT_017b77a8 == (undefined *)0x0) {
        if ((DAT_017b77b8 & 2) == 0) {
          DAT_017b77b8 = DAT_017b77b8 | 2;
          local_4 = 1;
          Str_CopyLowerAssign(1);
          local_4 = 0xffffffff;
        }
        DAT_017b77a8 = &DAT_017b779c;
      }
      puVar2 = DAT_017b77a8;
      FUN_00633280();
      w_LeaveCriticalSection();
    }
    if (*(int *)(*(int *)(puVar2 + 4) + 0x20c) <= *(int *)(puVar2 + 8)) {
      Log_FormatMessage(puVar2);
    }
    Net_StopConduit();
    ExceptionList = local_c;
    return (undefined4 *)0x0;
  }
  puVar1 = (undefined4 *)NetQueue_FlushPackedMessages();
  if (puVar1 != (undefined4 *)0x0) {
    puVar2 = DAT_017b77bc;
    if (DAT_017b77bc == (undefined *)0x0) {
      FUN_00633280();
      w_EnterCriticalSection();
      if (DAT_017b77bc == (undefined *)0x0) {
        if ((DAT_017b77b8 & 1) == 0) {
          DAT_017b77b8 = DAT_017b77b8 | 1;
          local_4 = 0;
          Str_CopyLowerAssign(0);
          local_4 = 0xffffffff;
        }
        DAT_017b77bc = &DAT_017b77ac;
      }
      puVar2 = DAT_017b77bc;
      FUN_00633280();
      w_LeaveCriticalSection();
    }
    if (*(int *)(*(int *)(puVar2 + 4) + 0x20c) <= *(int *)(puVar2 + 8)) {
      if (*(char *)(in_ECX + 1) == '\0') {
        (**(code **)*in_ECX)();
      }
      (**(code **)*puVar1)();
      Log_FormatMessage(puVar2,"%s: message \'%s\' received",in_ECX + 1);
    }
  }
  ExceptionList = local_c;
  return puVar1;
}



// 0066add0  Class_PumpQueueUntilIdle

/* AI name (med): calls base update then drains queue until empty */

void Class_PumpQueueUntilIdle(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  
  Stream_DrainFragmentsLoop(param_1,param_2,param_3);
  iVar1 = *(int *)(*(int *)(in_ECX + 0x8078) + 0x174);
  while ((iVar1 == 0 && (piVar2 = (int *)Msg_TakeNextLogged(), piVar2 != (int *)0x0))) {
    (**(code **)(*piVar2 + 8))();
    (**(code **)(*piVar2 + 0xc))();
    iVar1 = *(int *)(*(int *)(in_ECX + 0x8078) + 0x174);
  }
  return;
}



// 0066ae40  Netlib::MessagePipe::vf00

void __thiscall Netlib::MessagePipe::vf00(MessagePipe *this)

{
  char *pcVar1;
  
  pcVar1 = "game";
  if (*(int *)(*(int *)((int)this->conduit_8078 + 0x4c) + 4) != 0) {
    pcVar1 = "party";
  }
  w__vsnprintf_s(this,"PIPE#%s#%s",pcVar1,*(undefined4 *)((int)this->conduit_8078 + 0x16c));
  return;
}



// 0066ae70  Obj_HasActiveSubobjFlag

/* AI guess (low): Obj_HasActiveFlag174 - returns nonzero flag from sub-object at +0x174
   AI name (med): nonzero flag from subobject at +0x174 */

undefined4 Obj_HasActiveSubobjFlag(void)

{
  int in_ECX;
  
  return CONCAT31((int3)((uint)*(int *)(in_ECX + 0x8078) >> 8),
                  *(int *)(*(int *)(in_ECX + 0x8078) + 0x174) != 0);
}



// 0066ae90  Netlib::VoiceDataPipe::ctor_dtor

void __thiscall Netlib::VoiceDataPipe::ctor_dtor(VoiceDataPipe *this)

{
  this->vftable = vftable;
  (**(code **)(*DAT_0153caa8 + 0x10))(this->buf_10,0x69);
  (**(code **)(*DAT_0153caa8 + 0x10))(this->buf_04,0x68);
  return;
}



// 0066aed0  Netlib::VoiceDataPipe::vf0A

void __thiscall Netlib::VoiceDataPipe::vf0A(VoiceDataPipe *this,void *param_2,uint param_3)

{
  void *pvVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e45f6b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  pvVar1 = this->buf_10;
  this->field_1c = param_3;
  this[1].vftable = param_2;
  this->flag_18 = true;
  if (pvVar1 == (void *)0x0) {
    pvVar1 = (void *)(**(code **)(*DAT_0153caa8 + 0xc))();
    local_c = (void *)0x0;
    if (pvVar1 == (void *)0x0) {
      pvVar1 = (void *)0x0;
    }
    else {
      _vector_constructor_iterator_(pvVar1,0x54,0x20,(_func_void_ptr_void_ptr *)&LAB_0066a7a0);
    }
    this->field_14 = 0xc80;
    this->buf_04 = pvVar1;
    local_c = (void *)0xffffffff;
    pvVar1 = (void *)(**(code **)(*DAT_0153caa8 + 0xc))(this->field_14);
    this->buf_10 = pvVar1;
  }
  this->field_0c = 0;
  this->field_08 = 0;
  ExceptionList = local_c;
  return;
}



// 0066afa0  Netlib::VoiceDataPipe::vf00

VoiceDataPipe * __thiscall Netlib::VoiceDataPipe::vf00(VoiceDataPipe *this)

{
  void *pvVar1;
  
  this->vftable = vftable;
  pvVar1 = this->buf_10;
  (**(code **)(*DAT_0153caa8 + 0x10))(pvVar1,0x69);
  (**(code **)(*DAT_0153caa8 + 0x10))(this->buf_04,0x68);
  if (((uint)pvVar1 & 1) != 0) {
    Wrap_FreeWithAllocator(this);
  }
  return this;
}



// 0066b000  Netlib::VoiceDataPipe::vf01

void __thiscall
Netlib::VoiceDataPipe::vf01
          (VoiceDataPipe *this,undefined4 param_2,int param_3,void *param_4,size_t param_5)

{
  void *pvVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined *puVar5;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e45f9e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (this->field_0c == 0x20) {
    puVar5 = DAT_017b77d0;
    local_10 = this;
    if (DAT_017b77d0 == (undefined *)0x0) {
      FUN_00633280(DAT_01106d90 ^ (int)register0x00000010 - 0x20U);
      w_EnterCriticalSection();
      if (DAT_017b77d0 == (undefined *)0x0) {
        if ((DAT_017b77cc & 1) == 0) {
          DAT_017b77cc = DAT_017b77cc | 1;
          local_4 = 0;
          Str_CopyLowerAssign(2,"voice");
          local_4 = 0xffffffff;
        }
        DAT_017b77d0 = &DAT_017b77c0;
      }
      puVar5 = DAT_017b77d0;
      FUN_00633280();
      ::w_LeaveCriticalSection();
    }
    if (*(int *)(*(int *)(puVar5 + 4) + 0x20c) <= *(int *)(puVar5 + 8)) {
      pvVar1 = this[1].vftable;
      if (*(char *)((int)pvVar1 + 0x4c) == '\0') {
        (*(code *)**(undefined4 **)((int)pvVar1 + 0x48))();
      }
      Log_FormatMessage(puVar5,
                        "Voice> VoiceDataPipe buffer size limit reached; throwing out old voice data intended for Client #%u [%s]"
                        ,*(undefined4 *)((int)this[1].vftable + 0xdc),(int)pvVar1 + 0x4c);
    }
    this->field_0c = this->field_0c - 1;
    this->field_08 = this->field_08 + 1 & 0x1f;
  }
  if (99 < param_5) {
    param_5 = 100;
  }
  local_10 = (VoiceDataPipe *)0x0;
  Crc32_Update(param_4,param_5,&local_10);
  uVar2 = this->field_08 + this->field_0c & 0x1f;
  iVar3 = uVar2 * 0x54;
  *(undefined4 *)(iVar3 + (int)this->buf_04) = param_2;
  pvVar1 = this->buf_04;
  if (param_3 == 0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4 = (undefined4 *)(param_3 + 0x44);
  }
  *(undefined4 *)((int)pvVar1 + iVar3 + 0x50) = *puVar4;
  *(undefined1 *)((int)pvVar1 + iVar3 + 0x10) = 0;
  *(size_t *)((int)this->buf_04 + iVar3 + 8) = param_5;
  *(VoiceDataPipe **)((int)this->buf_04 + iVar3 + 4) = local_10;
  memmove((void *)(uVar2 * 100 + (int)this->buf_10),param_4,param_5);
  this->field_0c = this->field_0c + 1;
  ExceptionList = local_c;
  return;
}



// 0066b2d0  Netlib::Conduit::ctor_dtor

void __thiscall Netlib::Conduit::ctor_dtor(Conduit *this)

{
  uint uVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_00e45fea;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  (this->base).vftable = vftable;
  local_4 = 2;
  MessagePipe::ctor_dtor(&this->pipe,uVar1);
  local_4._0_1_ = 1;
  Stub_NoOp4();
  local_4 = (uint)local_4._1_3_ << 8;
  Stub_NoOp4();
  local_4 = 0xffffffff;
  Notify_SendCode13IfSet();
  ExceptionList = local_c;
  return;
}



// 0066b360  Obj_NotifyIfEnabled

/* AI guess (low): Obj_NotifyIfEnabled - calls handler when flag clear, forwards to two members
   AI name (med): calls handler when flag clear, forwards to members */

void Obj_NotifyIfEnabled(undefined4 param_1)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x17c) == '\0') {
    Wrap_RangeShiftWindow(param_1);
    if (*(int *)(in_ECX + 0x97f4) != 0) {
      (**(code **)(**(int **)(in_ECX + 0x97f4) + 4))(param_1);
    }
    if (*(int *)(in_ECX + 0x97f0) != 0) {
      (**(code **)(**(int **)(in_ECX + 0x97f0) + 0xc))(param_1);
    }
  }
  return;
}



// 0066b3b0  Conduit_RecomputeBandwidth

/* AI name (high): Recomputes conduit bandwidth from packet rate */

void Conduit_RecomputeBandwidth(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  int iVar5;
  undefined4 *in_ECX;
  undefined *puVar6;
  bool bVar7;
  undefined4 local_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4601e;
  local_c = ExceptionList;
  uVar4 = DAT_01106d90 ^ (int)register0x00000010 - 0x20U;
  ExceptionList = &local_c;
  fVar1 = (float)param_1;
  in_ECX[0x146] = param_1;
  if (param_1 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  iVar5 = FUN_00663970(uVar4);
  fVar2 = (float)(iVar5 * 8);
  if (iVar5 * 8 < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  fVar3 = (float)(int)in_ECX[0x77];
  if ((int)in_ECX[0x77] < 0) {
    fVar3 = fVar3 + 4.2949673e+09;
  }
  if (fVar1 / fVar2 <= fVar3) {
    iVar5 = FUN_00663970(uVar4);
    in_ECX[0x14b] = iVar5 * 8;
    in_ECX[0x14d] = fVar1 / fVar2;
  }
  else {
    fVar1 = (float)(int)in_ECX[0x146];
    in_ECX[0x14d] = fVar3;
    if ((int)in_ECX[0x146] < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    local_14 = (int)(longlong)ROUND(fVar1 / fVar3);
    in_ECX[0x14b] = local_14 + 1;
  }
  iVar5 = Align8_ComputeSlotSize((uint)in_ECX[0x14b] >> 3);
  in_ECX[0x14c] = iVar5;
  in_ECX[0x14b] = iVar5 * 8;
  iVar5 = Const_Return0x2C();
  in_ECX[0x149] = (in_ECX[0x14c] - iVar5) * 8;
  puVar6 = DAT_017b77e4;
  bVar7 = DAT_017b77e4 == (undefined *)0x0;
  in_ECX[0x14a] = in_ECX[0x14c] - iVar5;
  in_ECX[0x148] = (uint)(in_ECX[0x14b] * 1000) / (uint)in_ECX[0x146];
  if (bVar7) {
    FUN_00633280();
    w_EnterCriticalSection();
    if (DAT_017b77e4 == (undefined *)0x0) {
      if ((DAT_017b77e0 & 1) == 0) {
        DAT_017b77e0 = DAT_017b77e0 | 1;
        local_4 = 0;
        Str_CopyLowerAssign(1,"conduit:bandwidth");
        local_4 = 0xffffffff;
      }
      DAT_017b77e4 = &DAT_017b77d4;
    }
    puVar6 = DAT_017b77e4;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar6 + 4) + 0x20c) <= *(int *)(puVar6 + 8)) {
    if (*(char *)(in_ECX + 1) == '\0') {
      (**(code **)*in_ECX)();
    }
    fVar1 = (float)(int)in_ECX[0x146];
    if ((int)in_ECX[0x146] < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    Log_FormatMessage(puVar6,
                      "%s: current bandwidth set to %fkbps, rate=%f, packet size=%d, payload size=%d"
                      ,in_ECX + 1,(double)(fVar1 / 1000.0),(double)(float)in_ECX[0x14d],
                      in_ECX[0x14b],in_ECX[0x149]);
  }
  ExceptionList = local_c;
  return;
}



// 0066b800  Init_ClearBufferStruct

/* AI name (med): zeroes fields and 0x80-byte buffer */

void Init_ClearBufferStruct(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  w_memset(in_ECX + 5,0,0x80);
  in_ECX[4] = 0;
  return;
}



// 0066b830  Ring_PushRecord

/* AI name (med): pushes two-dword record into ring buffer */

void Ring_PushRecord(uint *param_1,uint param_2)

{
  uint uVar1;
  uint *in_ECX;
  
  uVar1 = *in_ECX;
  in_ECX[(uVar1 & 0x7f) * 2 + 0x26] = *param_1;
  in_ECX[(uVar1 & 0x7f) * 2 + 0x27] = param_1[1];
  uVar1 = *in_ECX;
  in_ECX[(uVar1 & 0x7f) * 2 + 0x126] = param_2;
  in_ECX[(uVar1 & 0x7f) * 2 + 0x127] = 0;
  uVar1 = *in_ECX;
  *in_ECX = *in_ECX + 1;
  in_ECX[1] = in_ECX[1] + (uint)(0xfffffffe < uVar1);
  in_ECX[1] = 0;
  return;
}



// 0066b930  Ring_ClearCompletedBits

/* AI guess (low): Queue_ClearCompletedBits - Loops clearing completion flags in bit ring
   AI name (med): clears completion flags in bit ring */

void Ring_ClearCompletedBits(void)

{
  uint *puVar1;
  uint uVar2;
  uint *in_ECX;
  
  while ((in_ECX[3] <= in_ECX[1] && ((in_ECX[3] < in_ECX[1] || (in_ECX[2] < *in_ECX))))) {
    if (*(char *)((in_ECX[2] & 0x7f) + 0x14 + (int)in_ECX) == '\0') {
      return;
    }
    *(undefined1 *)((in_ECX[2] & 0x7f) + 0x14 + (int)in_ECX) = 0;
    in_ECX[4] = in_ECX[4] - 1;
    puVar1 = in_ECX + 2;
    uVar2 = *puVar1;
    *puVar1 = *puVar1 + 1;
    in_ECX[3] = in_ECX[3] + (uint)(0xfffffffe < uVar2);
    in_ECX[3] = 0;
  }
  return;
}



// 0066b980  Netlib::PortAddress::ctor_dtor

void __thiscall Netlib::PortAddress::ctor_dtor(PortAddress *this)

{
  int *piVar1;
  PortAddress *pPVar2;
  uint uVar3;
  undefined *puVar4;
  undefined4 local_5c;
  undefined1 local_58;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e4604e;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (int)register0x00000010 - 0x6cU;
  ExceptionList = &local_c;
  local_18 = *(undefined4 *)(this[4].base.name + 0x1c);
  local_14 = *(undefined4 *)(this[4].base.name + 0x14);
  local_10 = *(undefined4 *)(this[4].base.name + 0x18);
  local_58 = 0;
  local_5c = vftable;
  Sprocket_DeregisterMachine(&local_5c);
  Obj_ResetCounter8080(uVar3);
  piVar1 = *(int **)(this[0x1e6].base.name + 0xc);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x2c))();
    (**(code **)(**(int **)(this[0x1e6].base.name + 0xc) + 0x24))();
    pPVar2 = this + 0x1e6;
    (pPVar2->base).name[0xc] = '\0';
    (pPVar2->base).name[0xd] = '\0';
    (pPVar2->base).name[0xe] = '\0';
    (pPVar2->base).name[0xf] = '\0';
  }
  piVar1 = *(int **)(this[0x1e6].base.name + 0x10);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x20))();
    (**(code **)(**(int **)(this[0x1e6].base.name + 0x10) + 0x18))();
    pPVar2 = this + 0x1e6;
    (pPVar2->base).name[0x10] = '\0';
    (pPVar2->base).name[0x11] = '\0';
    (pPVar2->base).name[0x12] = '\0';
    (pPVar2->base).name[0x13] = '\0';
  }
  puVar4 = DAT_017b77f8;
  if (DAT_017b77f8 == (undefined *)0x0) {
    FUN_00633280();
    w_EnterCriticalSection();
    if (DAT_017b77f8 == (undefined *)0x0) {
      if ((DAT_017b77f4 & 1) == 0) {
        DAT_017b77f4 = DAT_017b77f4 | 1;
        uStack_4 = 0;
        Str_CopyLowerAssign(1,"conduit:status");
        uStack_4 = 0xffffffff;
      }
      DAT_017b77f8 = &DAT_017b77e8;
    }
    puVar4 = DAT_017b77f8;
    FUN_00633280();
    ::w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar4 + 4) + 0x20c) <= *(int *)(puVar4 + 8)) {
    if ((this->base).name[0] == '\0') {
      (**(code **)(this->base).vftable)();
    }
    Log_FormatMessage(puVar4,"closed %s",(this->base).name);
  }
  String_ResetEmpty();
  this[1].base.vftable = (void *)0x0;
  this[0x1e6].base.name[0x14] = '\0';
  ExceptionList = local_c;
  return;
}



// 0066baf0  Net_UpdateLatencyBackoff

/* AI name (med): adjusts timing fields for high-latency state */

void Net_UpdateLatencyBackoff(int param_1,undefined *param_2)

{
  float fVar1;
  int iVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  float fVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined4 *puVar11;
  undefined4 *in_ECX;
  undefined4 local_2c;
  undefined4 local_24;
  undefined4 local_1c;
  undefined1 local_14 [8];
  void *local_c;
  undefined1 *puStack_8;
  undefined *local_4;
  
  iVar7 = (int)param_2;
  local_4 = (undefined *)0xffffffff;
  puStack_8 = &LAB_00e4608c;
  local_c = ExceptionList;
  uVar10 = DAT_01106d90 ^ (uint)(local_14 + -0x28);
  ExceptionList = &local_c;
  fVar1 = (float)in_ECX[0x158];
  iVar2 = in_ECX[0x78];
  if (param_1 == 3) {
    if (10.0 < (float)in_ECX[0x5d7]) {
      fVar6 = (float)in_ECX[0x5d7] * 3.0;
      in_ECX[0x158] = (float)in_ECX[0x5d6] + fVar6;
      fVar6 = fVar6 * 0.5 + (float)in_ECX[0x5d6];
    }
    else {
      fVar6 = (float)in_ECX[0x5d6] + 15.0;
      in_ECX[0x158] = (float)in_ECX[0x5d6] + 30.0;
    }
    in_ECX[0x154] = 0;
    in_ECX[0x155] = 0x80000000;
  }
  else {
    if ((param_1 != 2) || (iVar2 != 1)) goto LAB_0066bc5d;
    if (10.0 < (float)in_ECX[0x5d7]) {
      fVar6 = (float)in_ECX[0x5d7] * 3.0;
      in_ECX[0x158] = (float)in_ECX[0x5d6] + fVar6;
      fVar6 = fVar6 * 0.5 + (float)in_ECX[0x5d6];
    }
    else {
      fVar6 = (float)in_ECX[0x5d6] + 15.0;
      in_ECX[0x158] = (float)in_ECX[0x5d6] + 30.0;
    }
  }
  in_ECX[0x159] = fVar6;
LAB_0066bc5d:
  if (param_2 == (undefined *)0x1) {
    param_2 = DAT_017b781c;
    if (DAT_017b781c == (undefined *)0x0) {
      FUN_00633280(uVar10);
      w_EnterCriticalSection();
      param_2 = DAT_017b781c;
      if (DAT_017b781c == (undefined *)0x0) {
        if ((DAT_017b7818 & 1) == 0) {
          DAT_017b7818 = DAT_017b7818 | 1;
          local_4 = DAT_017b781c;
          Str_CopyLowerAssign(1,"conduit:bandwidth");
          local_4 = (undefined *)0xffffffff;
        }
        param_2 = &DAT_017b780c;
      }
      DAT_017b781c = param_2;
      FUN_00633280();
      w_LeaveCriticalSection();
    }
    puVar5 = PTR_s_high_latency_010fca5c;
    if (*(int *)(*(int *)(param_2 + 4) + 0x20c) <= *(int *)(param_2 + 8)) {
      puVar3 = (&PTR_DAT_010fca40)[iVar2];
      puVar4 = (&PTR_DAT_010fca40)[param_1];
      if (*(char *)(in_ECX + 1) == '\0') {
        (**(code **)*in_ECX)();
      }
      local_2c = (undefined4)(longlong)ROUND((float)in_ECX[0x159]);
      uVar8 = local_2c;
      local_2c = (undefined4)(longlong)ROUND((float)in_ECX[0x158]);
      local_24 = (undefined4)(longlong)ROUND(fVar1);
      uVar9 = local_24;
      local_24 = (undefined4)(longlong)ROUND((float)in_ECX[0x5d6]);
      Log_FormatMessage(param_2,"%s: %s -> %s (%s) (%dms>%dms) (latency limits %dms/%dms)",
                        in_ECX + 1,puVar3,puVar4,puVar5,local_24,uVar9,local_2c,uVar8);
    }
  }
  else {
    param_2 = DAT_017b7808;
    if (DAT_017b7808 == (undefined *)0x0) {
      FUN_00633280(uVar10);
      w_EnterCriticalSection();
      param_2 = DAT_017b7808;
      if (DAT_017b7808 == (undefined *)0x0) {
        if ((DAT_017b7818 & 2) == 0) {
          DAT_017b7818 = DAT_017b7818 | 2;
          local_4 = (undefined *)0x1;
          Str_CopyLowerAssign(0,"conduit:bandwidth");
          local_4 = (undefined *)0xffffffff;
        }
        param_2 = &DAT_017b77fc;
      }
      DAT_017b7808 = param_2;
      FUN_00633280();
      w_LeaveCriticalSection();
    }
    if (*(int *)(*(int *)(param_2 + 4) + 0x20c) <= *(int *)(param_2 + 8)) {
      puVar5 = (&PTR_DAT_010fca40)[iVar2];
      puVar3 = (&PTR_s_recovered_010fca58)[iVar7];
      puVar4 = (&PTR_DAT_010fca40)[param_1];
      if (*(char *)(in_ECX + 1) == '\0') {
        (**(code **)*in_ECX)();
      }
      local_1c = (undefined4)(longlong)ROUND((float)in_ECX[0x159]);
      uVar8 = local_1c;
      local_1c = (undefined4)(longlong)ROUND((float)in_ECX[0x158]);
      Log_FormatMessage(param_2,"%s: %s -> %s (%s) (latency limits %dms / %dms)",in_ECX + 1,puVar5,
                        puVar4,puVar3,local_1c,uVar8);
    }
  }
  in_ECX[0x78] = param_1;
  puVar11 = (undefined4 *)w_timeGetTime(local_14);
  in_ECX[0x152] = *puVar11;
  in_ECX[0x153] = puVar11[1];
  ExceptionList = local_c;
  return;
}



// 0066bf40  Netlib::Conduit::vf00

void __thiscall Netlib::Conduit::vf00(Conduit *this)

{
  char *pcVar1;
  
  pcVar1 = "game";
  if (*(int *)(*(int *)&this->field_0x4c + 4) != 0) {
    pcVar1 = "party";
  }
  w__vsnprintf_s(this,"CON#%s#%s",pcVar1,this->field_16c);
  return;
}



// 0066bf70  Init_BufferSizes

/* AI guess (low): Init_BufferSizes - sets sizes from helper results, clears flag
   AI name (med): sets buffer sizes from helper results */

void Init_BufferSizes(void)

{
  int iVar1;
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x1e0) = 0;
  iVar1 = FUN_006632f0();
  *(int *)(in_ECX + 0x530) = iVar1;
  *(int *)(in_ECX + 0x52c) = iVar1 * 8;
  iVar1 = Const_Return0x2C();
  *(int *)(in_ECX + 0x524) = *(int *)(in_ECX + 0x524) << 3;
  *(int *)(in_ECX + 0x528) = *(int *)(in_ECX + 0x530) - iVar1;
  *(undefined1 *)(in_ECX + 0x51c) = 0;
  return;
}



// 0066bfc0  Class_InitDefaultBounds

/* AI guess (low): Class_InitDefaultsBounds - sets default float fields then unnamed init calls
   AI name (med): sets default float fields, then init calls */

void Class_InitDefaultBounds(undefined4 param_1,undefined1 param_2)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x560) = 0x44fa0000;
  *(undefined4 *)(in_ECX + 0x514) = 0;
  *(undefined4 *)(in_ECX + 0x564) = 0x447a0000;
  Net_UpdateLatencyBackoff(4,4);
  Conduit_RecomputeBandwidth(param_1);
  *(undefined4 *)(in_ECX + 0x53c) = param_1;
  *(undefined4 *)(in_ECX + 0x538) = param_1;
  *(undefined1 *)(in_ECX + 0x51c) = param_2;
  return;
}



// 0066c030  Conduit_AdjustWindowSize

/* AI name (med): Adjusts conduit send window from measured rate */

void Conduit_AdjustWindowSize(uint param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  float fVar4;
  int iVar5;
  uint *puVar6;
  undefined4 *in_ECX;
  undefined *puVar7;
  bool bVar8;
  undefined8 local_34;
  undefined4 uStack_2c;
  uint local_1c;
  uint local_18;
  longlong local_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e460be;
  local_c = ExceptionList;
  uStack_2c = DAT_01106d90 ^ (int)register0x00000010 - 0x28U;
  ExceptionList = &local_c;
  local_34 = (double)CONCAT44(0x66c05d,(undefined4)local_34);
  iVar5 = FUN_00663970();
  local_18 = iVar5 * 0x10;
  puVar6 = &param_1;
  if (param_1 <= (uint)(iVar5 * 0x10)) {
    puVar6 = &local_18;
  }
  uVar2 = *puVar6;
  iVar5 = in_ECX[0x78];
  param_1 = uVar2;
  if ((iVar5 == 0) || (iVar5 == 4)) {
    in_ECX[0x158] = 0x44fa0000;
    in_ECX[0x145] = 0;
    in_ECX[0x159] = 0x447a0000;
    in_ECX[0x15a] = 2000;
    local_14 = CONCAT44(local_14._4_4_,&local_34);
    local_34 = 8.48798316484922e-314;
    Net_UpdateLatencyBackoff();
    fVar4 = (float)(int)uVar2;
    if ((int)uVar2 < 0) {
      fVar4 = fVar4 + 4.2949673e+09;
    }
    local_14 = (longlong)ROUND(fVar4 * 0.8);
    uVar3 = (uint)local_14;
    local_1c = (uint)local_14;
    local_34 = (double)CONCAT44(0x66c166,(undefined4)local_34);
    iVar5 = FUN_00663970();
    local_14 = CONCAT44(local_14._4_4_,iVar5 * 0x10);
    puVar6 = &local_1c;
    if (uVar3 <= (uint)(iVar5 * 0x10)) {
      puVar6 = (uint *)&local_14;
    }
    local_1c = *puVar6;
    uVar3 = local_1c;
  }
  else {
    if (iVar5 == 2) {
      uVar1 = in_ECX[0x146];
      if (uVar1 < uVar2) {
        local_14 = CONCAT44(local_14._4_4_,&local_34);
        local_34 = 8.48798316534329e-314;
        Net_UpdateLatencyBackoff();
        goto LAB_0066c187;
      }
    }
    else {
      uVar1 = in_ECX[0x146];
    }
    uVar3 = uVar2;
    if (uVar1 <= uVar2) goto LAB_0066c187;
  }
  local_34 = (double)CONCAT44(uVar3,0x66c187);
  Conduit_RecomputeBandwidth();
LAB_0066c187:
  in_ECX[0x14e] = uVar2;
  puVar7 = DAT_017b7830;
  bVar8 = DAT_017b7830 == (undefined *)0x0;
  in_ECX[0x14f] = param_2;
  *(undefined1 *)(in_ECX + 0x147) = 1;
  if (bVar8) {
    local_34 = (double)CONCAT44(0x66c1ad,(undefined4)local_34);
    FUN_00633280();
    local_34 = (double)CONCAT44(0x66c1b4,(undefined4)local_34);
    w_EnterCriticalSection();
    if (DAT_017b7830 == (undefined *)0x0) {
      if ((DAT_017b782c & 1) == 0) {
        DAT_017b782c = DAT_017b782c | 1;
        local_34 = 4.459938041991835e-304;
        local_4 = 0;
        Str_CopyLowerAssign();
        local_4 = 0xffffffff;
      }
      DAT_017b7830 = &DAT_017b7820;
    }
    puVar7 = DAT_017b7830;
    local_34 = (double)CONCAT44(0x66c1fc,(undefined4)local_34);
    FUN_00633280();
    local_34 = (double)CONCAT44(0x66c203,(undefined4)local_34);
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar7 + 4) + 0x20c) <= *(int *)(puVar7 + 8)) {
    if (*(char *)(in_ECX + 1) == '\0') {
      local_34 = (double)CONCAT44(0x66c222,(undefined4)local_34);
      (**(code **)*in_ECX)();
    }
    fVar4 = (float)(int)in_ECX[0x14f];
    if ((int)in_ECX[0x14f] < 0) {
      fVar4 = fVar4 + 4.2949673e+09;
    }
    local_34 = (double)(fVar4 / 1000.0);
    fVar4 = (float)(int)in_ECX[0x14e];
    if ((int)in_ECX[0x14e] < 0) {
      fVar4 = fVar4 + 4.2949673e+09;
    }
    Log_FormatMessage(puVar7,"%s: desired bandwidth set to %fkbps, growth step=%fkbps",in_ECX + 1,
                      (double)(fVar4 / 1000.0));
  }
  ExceptionList = local_c;
  return;
}



// 0066c290  Conduit_KeepAlive

/* AI name (high): conduit:status keep alive count and duration log */

void Conduit_KeepAlive(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  undefined *puVar2;
  undefined1 local_14 [2];
  undefined1 auStack_12 [6];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e460ee;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar2 = DAT_017b7844;
  if (DAT_017b7844 == (undefined *)0x0) {
    FUN_00633280(DAT_01106d90 ^ (uint)(local_14 + -0x10));
    w_EnterCriticalSection();
    if (DAT_017b7844 == (undefined *)0x0) {
      if ((DAT_017b7840 & 1) == 0) {
        DAT_017b7840 = DAT_017b7840 | 1;
        local_4 = 0;
        Str_CopyLowerAssign(1,"conduit:status");
        local_4 = 0xffffffff;
      }
      DAT_017b7844 = &DAT_017b7834;
    }
    puVar2 = DAT_017b7844;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar2 + 4) + 0x20c) <= *(int *)(puVar2 + 8)) {
    if (*(char *)(in_ECX + 1) == '\0') {
      (**(code **)*in_ECX)();
    }
    Log_FormatMessage(puVar2,"%s: keeping conduit alive, keep alive count = %u duration = %u",
                      in_ECX + 1,param_1,param_2);
  }
  puVar1 = (undefined4 *)w_timeGetTime(local_14);
  in_ECX[0x74] = *puVar1;
  in_ECX[0x75] = puVar1[1];
  in_ECX[0x76] = param_2;
  ExceptionList = local_c;
  return;
}



// 0066c3c0  Obj_InitMinMaxArrays

/* AI name (med): sets 0x80000000 sentinels and copies arrays */

void Obj_InitMinMaxArrays(void)

{
  undefined4 *in_ECX;
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  in_ECX[2] = 0;
  in_ECX[3] = 0x80000000;
  in_ECX[0x27] = 0x80000000;
  in_ECX[0x26] = 0;
  puVar2 = in_ECX + 0x26;
  puVar3 = in_ECX + 0x28;
  for (iVar1 = 0xfe; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  in_ECX[0x127] = 0x80000000;
  in_ECX[0x126] = 0;
  puVar2 = in_ECX + 0x126;
  puVar3 = in_ECX + 0x128;
  for (iVar1 = 0xfe; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  w_memset(in_ECX + 5,0,0x80);
  in_ECX[4] = 0;
  return;
}



// 0066c430  Ring_AdvanceClearSlots

/* AI guess (low): Ring_AdvanceClearSlots - Advances counter, clears slots until index reached
   AI name (med): advances counter, clears slots to index */

void Ring_AdvanceClearSlots(uint param_1)

{
  uint *puVar1;
  uint uVar2;
  int in_ECX;
  
  uVar2 = *(uint *)(in_ECX + 8);
  while (uVar2 <= param_1) {
    *(undefined1 *)((*(uint *)(in_ECX + 8) & 0x7f) + 0x14 + in_ECX) = 0;
    puVar1 = (uint *)(in_ECX + 8);
    uVar2 = *puVar1;
    *puVar1 = *puVar1 + 1;
    *(int *)(in_ECX + 0xc) = *(int *)(in_ECX + 0xc) + (uint)(0xfffffffe < uVar2);
    *(undefined4 *)(in_ECX + 0xc) = 0;
    uVar2 = *(uint *)(in_ECX + 8);
  }
  Ring_ClearCompletedBits();
  return;
}



// 0066c4a0  Netlib::NetworkAddress::ctor_dtor

NetworkAddress * __thiscall Netlib::NetworkAddress::ctor_dtor(NetworkAddress *this)

{
  char *pcVar1;
  NetworkAddress *pNVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e46148;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStack_e + -0x12);
  ExceptionList = &local_c;
  (this->base).vftable = Conduit::vftable;
  (this->base).name[0] = '\0';
  this->field_0x58 = 0;
  *(undefined ***)&this->field_0x54 = NetworkTrunkPortAddress::vftable;
  *(undefined ***)(this[1].base.name + 0x20) = vftable;
  this[1].field_0x68 = 1;
  this[1].base.name[0x24] = '\0';
  pNVar2 = this + 2;
  (pNVar2->base).name[0x18] = '\x04';
  (pNVar2->base).name[0x19] = '\0';
  (pNVar2->base).name[0x1a] = '\0';
  (pNVar2->base).name[0x1b] = '\0';
  pNVar2 = this + 2;
  (pNVar2->base).name[0x1c] = '\0';
  (pNVar2->base).name[0x1d] = '\0';
  (pNVar2->base).name[0x1e] = '\0';
  (pNVar2->base).name[0x1f] = -0x80;
  this[2].base.name[0x28] = '\0';
  *(undefined ***)(this[2].base.name + 0x24) = TrunkPortAddress::vftable;
  this[2].field_6c = 4;
  this[2].field_70 = 0;
  this[3].base.vftable = (void *)0x80000000;
  this[3].base.name[0] = '\0';
  this[3].base.name[1] = '\0';
  this[3].base.name[2] = '\0';
  this[3].base.name[3] = -0x80;
  pcVar1 = this[3].base.name + 10;
  this[3].base.name[8] = '\0';
  this[3].base.name[9] = '\0';
  pcVar1[0] = '\0';
  pcVar1[1] = '\0';
  *(char **)(this[3].base.name + 0xc) = pcVar1;
  pNVar2 = this + 3;
  (pNVar2->base).name[0x14] = '\x12';
  (pNVar2->base).name[0x15] = '\0';
  (pNVar2->base).name[0x16] = '\0';
  (pNVar2->base).name[0x17] = '\0';
  pNVar2 = this + 3;
  (pNVar2->base).name[0x20] = '\0';
  (pNVar2->base).name[0x21] = '\0';
  (pNVar2->base).name[0x22] = '\0';
  (pNVar2->base).name[0x23] = '\0';
  pNVar2 = this + 3;
  (pNVar2->base).name[0x24] = '\0';
  (pNVar2->base).name[0x25] = '\0';
  (pNVar2->base).name[0x26] = '\0';
  (pNVar2->base).name[0x27] = -0x80;
  pNVar2 = this + 3;
  (pNVar2->base).name[0x28] = '\0';
  (pNVar2->base).name[0x29] = '\0';
  (pNVar2->base).name[0x2a] = '\0';
  (pNVar2->base).name[0x2b] = '\0';
  pNVar2 = this + 3;
  (pNVar2->base).name[0x2c] = '\0';
  (pNVar2->base).name[0x2d] = '\0';
  (pNVar2->base).name[0x2e] = '\0';
  (pNVar2->base).name[0x2f] = -0x80;
  pNVar2 = this + 3;
  (pNVar2->base).name[0x30] = '\0';
  (pNVar2->base).name[0x31] = '\0';
  (pNVar2->base).name[0x32] = '\0';
  (pNVar2->base).name[0x33] = '\0';
  pNVar2 = this + 3;
  (pNVar2->base).name[0x34] = '\0';
  (pNVar2->base).name[0x35] = '\0';
  (pNVar2->base).name[0x36] = '\0';
  (pNVar2->base).name[0x37] = -0x80;
  *(undefined4 *)&this[3].field_44 = 0;
  *(undefined4 *)&this[3].field_0x48 = 0x80000000;
  *(undefined4 *)&this[3].field_0x4c = 0;
  *(undefined4 *)&this[3].field_0x50 = 0x80000000;
  *(undefined4 *)&this[3].field_0x54 = 0;
  *(undefined4 *)&this[3].field_0x58 = 0x80000000;
  *(undefined4 *)&this[3].field_0x64 = 0;
  *(undefined4 *)&this[3].field_0x68 = 0x80000000;
  this[4].base.vftable = (void *)0x0;
  this[4].base.name[0] = '\0';
  this[4].base.name[1] = '\0';
  this[4].base.name[2] = '\0';
  this[4].base.name[3] = -0x80;
  local_4 = 0;
  pNVar2 = this + 4;
  (pNVar2->base).name[0xc] = '\x05';
  (pNVar2->base).name[0xd] = '\0';
  (pNVar2->base).name[0xe] = '\0';
  (pNVar2->base).name[0xf] = '\0';
  Net_InitDefaultParams(uVar3);
  local_4._0_1_ = 1;
  Net_InitDefaultParams();
  *(undefined4 *)&this[0xb].field_44 = 0;
  *(undefined4 *)&this[0xb].field_0x48 = 0x80000000;
  *(undefined4 *)&this[0xb].field_0x4c = 0;
  *(undefined4 *)&this[0xb].field_0x50 = 0x80000000;
  *(undefined4 *)&this[0xb].field_0x54 = 0;
  *(undefined4 *)&this[0xb].field_0x58 = 0x80000000;
  local_4._0_1_ = 2;
  *(undefined4 *)&this[0xb].field_0x5c = 0;
  *(undefined4 *)&this[0xb].field_0x60 = 0x80000000;
  ::w_memset(&this[0xb].field_70,0,0x78);
  pNVar2 = this + 0xd;
  (pNVar2->base).name[0x10] = '\0';
  (pNVar2->base).name[0x11] = '\0';
  (pNVar2->base).name[0x12] = '\0';
  (pNVar2->base).name[0x13] = '\0';
  pNVar2 = this + 0xd;
  (pNVar2->base).name[0x14] = '\0';
  (pNVar2->base).name[0x15] = '\0';
  (pNVar2->base).name[0x16] = '\0';
  (pNVar2->base).name[0x17] = -0x80;
  Obj_InitMinMaxArrays();
  Obj_InitMinMaxArrays();
  pNVar2 = this + 0x33;
  (pNVar2->base).name[0x18] = '\0';
  (pNVar2->base).name[0x19] = '\0';
  (pNVar2->base).name[0x1a] = '\0';
  (pNVar2->base).name[0x1b] = '\0';
  pNVar2 = this + 0x33;
  (pNVar2->base).name[0x1c] = '\0';
  (pNVar2->base).name[0x1d] = '\0';
  (pNVar2->base).name[0x1e] = '\0';
  (pNVar2->base).name[0x1f] = -0x80;
  pNVar2 = this + 0x33;
  (pNVar2->base).name[0x20] = '\0';
  (pNVar2->base).name[0x21] = '\0';
  (pNVar2->base).name[0x22] = '\0';
  (pNVar2->base).name[0x23] = '\0';
  pNVar2 = this + 0x33;
  (pNVar2->base).name[0x24] = '\0';
  (pNVar2->base).name[0x25] = '\0';
  (pNVar2->base).name[0x26] = '\0';
  (pNVar2->base).name[0x27] = -0x80;
  pNVar2 = this + 0x33;
  (pNVar2->base).name[0x28] = '\0';
  (pNVar2->base).name[0x29] = '\0';
  (pNVar2->base).name[0x2a] = '\0';
  (pNVar2->base).name[0x2b] = '\0';
  pNVar2 = this + 0x33;
  (pNVar2->base).name[0x2c] = '\0';
  (pNVar2->base).name[0x2d] = '\0';
  (pNVar2->base).name[0x2e] = '\0';
  (pNVar2->base).name[0x2f] = -0x80;
  MessagePipe::ctor_dtor((MessagePipe *)&this[0x33].field_0x4c);
  local_4 = CONCAT31(local_4._1_3_,3);
  *(undefined4 *)&this->field_0x4c = 0;
  this[0x14f].base.name[0x28] = '\0';
  *(NetworkAddress **)(this[0x14f].base.name + 0x10) = this;
  Timer_SetTickRate(4000);
  Timer_SetTickRate(4000);
  *(undefined4 *)&this[7].field_0x4c = 0;
  pNVar2 = this + 0xb;
  (pNVar2->base).name[0x10] = '\0';
  (pNVar2->base).name[0x11] = '\0';
  (pNVar2->base).name[0x12] = '\0';
  (pNVar2->base).name[0x13] = '\0';
  this[0x14f].base.name[0x29] = '\0';
  pNVar2 = this + 3;
  (pNVar2->base).name[0x38] = '\0';
  (pNVar2->base).name[0x39] = '\0';
  (pNVar2->base).name[0x3a] = '\0';
  (pNVar2->base).name[0x3b] = '\0';
  pNVar2 = this + 4;
  (pNVar2->base).name[0xc] = '\0';
  (pNVar2->base).name[0xd] = '\0';
  (pNVar2->base).name[0xe] = '\0';
  (pNVar2->base).name[0xf] = '\0';
  iVar4 = FUN_006632f0();
  *(int *)(this[0xb].base.name + 0x30) = iVar4;
  *(int *)(this[0xb].base.name + 0x2c) = iVar4 * 8;
  iVar5 = Const_Return0x2C();
  iVar4 = *(int *)(this[0xb].base.name + 0x30);
  pcVar1 = this[0xb].base.name + 0x24;
  *(int *)pcVar1 = *(int *)pcVar1 << 3;
  *(int *)(this[0xb].base.name + 0x28) = iVar4 - iVar5;
  this[0xb].base.name[0x1c] = '\0';
  pNVar2 = this + 4;
  (pNVar2->base).name[8] = '\x1e';
  (pNVar2->base).name[9] = '\0';
  (pNVar2->base).name[10] = '\0';
  (pNVar2->base).name[0xb] = '\0';
  *(undefined4 *)&this->field_44 = 0;
  this->field_0x48 = 0;
  ExceptionList = local_c;
  return this;
}



// 0066c730  Netlib::PortAddress::ctor_dtor

void __thiscall
Netlib::PortAddress::ctor_dtor
          (PortAddress *this,void *param_2,int param_3,undefined4 param_4,int param_5,int *param_6,
          int *param_7)

{
  PortAddress *pPVar1;
  uint uVar2;
  undefined *puVar3;
  undefined4 uStack_9c;
  undefined1 uStack_98;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined1 auStack_4c [64];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e4617e;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_4c + -0x60);
  ExceptionList = &local_c;
  Copy_StateFromSource(param_4);
  this[3].base.name[0x20] = '\0';
  *(undefined4 *)(this[4].base.name + 0x10) = *(undefined4 *)(param_5 + 0x44);
  *(undefined4 *)(this[4].base.name + 0x14) = *(undefined4 *)(param_5 + 0x48);
  *(undefined4 *)(this[4].base.name + 0x18) = *(undefined4 *)(param_5 + 0x4c);
  *(undefined4 *)(this[4].base.name + 0x1c) = *(undefined4 *)(param_5 + 0x50);
  Netlib_CopyStringField(param_3);
  this->field_44 = 0;
  *(undefined1 *)&this->field_48 = 0;
  this[1].base.vftable = param_2;
  this[5].base.name[0x24] = '\0';
  pPVar1 = this + 4;
  (pPVar1->base).name[0x30] = '\x01';
  (pPVar1->base).name[0x31] = '\0';
  (pPVar1->base).name[0x32] = '\0';
  (pPVar1->base).name[0x33] = '\0';
  pPVar1 = this + 4;
  (pPVar1->base).name[0x2c] = '\0';
  (pPVar1->base).name[0x2d] = '\0';
  (pPVar1->base).name[0x2e] = '\0';
  (pPVar1->base).name[0x2f] = '\0';
  Class_SetPendingValue(param_2);
  *(int **)(this[0x1e6].base.name + 0xc) = param_7;
  if (param_7 != (int *)0x0) {
    (**(code **)(*param_7 + 0x28))(this[1].base.vftable,this,uVar2);
  }
  *(int **)(this[0x1e6].base.name + 0x10) = param_6;
  if (param_6 != (int *)0x0) {
    (**(code **)(*param_6 + 0x1c))(this[1].base.vftable,this);
  }
  pPVar1 = this + 4;
  (pPVar1->base).name[0x34] = '\0';
  (pPVar1->base).name[0x35] = '\0';
  (pPVar1->base).name[0x36] = '\0';
  (pPVar1->base).name[0x37] = '\0';
  this[0x1e6].base.name[0x14] = '\x01';
  this[0x1e6].base.name[0x15] = *(char *)((int)param_2 + 0x1b0);
  (**(code **)(this->base).vftable)();
  StrBuf64_SetCopy(*(undefined4 *)(param_3 + 4));
  uStack_58 = *(undefined4 *)(this[4].base.name + 0x1c);
  uStack_54 = *(undefined4 *)(this[4].base.name + 0x14);
  uStack_50 = *(undefined4 *)(this[4].base.name + 0x18);
  uStack_98 = 0;
  uStack_9c = vftable;
  Sprocket_RegisterMachine(&uStack_9c,auStack_4c);
  puVar3 = DAT_017b7858;
  if (DAT_017b7858 == (undefined *)0x0) {
    FUN_00633280();
    w_EnterCriticalSection();
    if (DAT_017b7858 == (undefined *)0x0) {
      if ((DAT_017b7854 & 1) == 0) {
        DAT_017b7854 = DAT_017b7854 | 1;
        uStack_4 = 0;
        Str_CopyLowerAssign(1,"conduit:status");
        uStack_4 = 0xffffffff;
      }
      DAT_017b7858 = &DAT_017b7848;
    }
    puVar3 = DAT_017b7858;
    FUN_00633280();
    ::w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar3 + 4) + 0x20c) <= *(int *)(puVar3 + 8)) {
    if ((this->base).name[0] == '\0') {
      (**(code **)(this->base).vftable)();
    }
    Log_FormatMessage(puVar3,"opened %s",(this->base).name);
  }
  ExceptionList = local_c;
  return;
}



// 0066c940  Timer_CheckElapsedMs

/* AI name (med): Uses timeGetTime, compares against 1000 ms threshold */

uint Timer_CheckElapsedMs(void)

{
  int *piVar1;
  uint uVar2;
  int in_ECX;
  undefined1 local_8 [8];
  
  piVar1 = (int *)w_timeGetTime(local_8);
  uVar2 = (uint)piVar1 & 0xffffff00;
  if (*(int *)(in_ECX + 0x170) == 2) {
    if ((*(int *)(in_ECX + 0x1748) != 0) || (*(int *)(in_ECX + 0x174c) != -0x80000000)) {
      if ((uint)(*piVar1 - *(int *)(in_ECX + 0x1748)) < 1000) {
        return 1;
      }
      uVar2 = 0;
    }
  }
  return uVar2;
}



// 0066c9a0  Net_OnPacketAcked

/* AI name (high): logs "packet #%d acknowledged", clears send slot */

void Net_OnPacketAcked(uint *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  undefined *puVar3;
  undefined1 auStack_12 [6];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e461ae;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar3 = DAT_017b786c;
  if (DAT_017b786c == (undefined *)0x0) {
    FUN_00633280(DAT_01106d90 ^ (uint)(auStack_12 + -0x12));
    w_EnterCriticalSection();
    if (DAT_017b786c == (undefined *)0x0) {
      if ((DAT_017b7868 & 1) == 0) {
        DAT_017b7868 = DAT_017b7868 | 1;
        local_4 = 0;
        Str_CopyLowerAssign(0,"conduit:packet");
        local_4 = 0xffffffff;
      }
      DAT_017b786c = &DAT_017b785c;
    }
    puVar3 = DAT_017b786c;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar3 + 4) + 0x20c) <= *(int *)(puVar3 + 8)) {
    uVar1 = *param_1;
    uVar2 = in_ECX[(*param_1 & 0x7f) * 2 + 0x2a8];
    if (*(char *)(in_ECX + 1) == '\0') {
      (**(code **)*in_ECX)();
    }
    Log_FormatMessage(puVar3,"%s: packet #%d acknowledged, size in bits %d",in_ECX + 1,uVar1,uVar2);
  }
  Stats_AddInt64ToCounters(in_ECX[(*param_1 & 0x7f) * 2 + 0x2a8]);
  *(undefined1 *)((int)in_ECX + (*param_1 & 0x7f) + 0x61c) = 1;
  in_ECX[0x186] = in_ECX[0x186] + 1;
  Ring_ClearCompletedBits();
  Net_AckFragmentsIfIdle(*param_1,param_1[1]);
  if (in_ECX[0x25fd] != 0) {
    (**(code **)(*(int *)in_ECX[0x25fd] + 0x10))(*param_1,param_1[1]);
  }
  ExceptionList = local_c;
  return;
}



// 0066cb10  Range_CheckWithinWindow

/* AI name (med): checks value within window using 0x1d0 base */

undefined1 Range_CheckWithinWindow(int *param_1)

{
  undefined1 uVar1;
  int in_ECX;
  
  uVar1 = 0;
  if (((*(int *)(in_ECX + 0x1d0) != 0) || (*(int *)(in_ECX + 0x1d4) != -0x80000000)) &&
     ((uint)(*param_1 - *(int *)(in_ECX + 0x1d0)) <= *(uint *)(in_ECX + 0x1d8))) {
    uVar1 = 1;
  }
  return uVar1;
}



// 0066cb50  Conduit_HandlePacketLoss

/* AI name (high): Logs lost packet and resets keep-alive state */

void Conduit_HandlePacketLoss(int *param_1)

{
  float fVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  uint *puVar5;
  undefined4 *in_ECX;
  undefined *puVar6;
  uint uStack_1c;
  uint uStack_18;
  ulonglong uStack_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e46208;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  bVar2 = false;
  if (((in_ECX[0x74] == 0) && (in_ECX[0x75] == -0x80000000)) ||
     (uStack_14 = uStack_14 & 0xffffffff, (uint)in_ECX[0x76] < (uint)(*param_1 - in_ECX[0x74]))) {
    puVar6 = DAT_017b789c;
    if (DAT_017b789c == (undefined *)0x0) {
      FUN_00633280();
      w_EnterCriticalSection();
      if (DAT_017b789c == (undefined *)0x0) {
        if ((DAT_017b78ac & 2) == 0) {
          DAT_017b78ac = DAT_017b78ac | 2;
          local_4 = 1;
          Str_CopyLowerAssign();
          local_4 = 0xffffffff;
        }
        DAT_017b789c = &DAT_017b7890;
      }
      puVar6 = DAT_017b789c;
      FUN_00633280();
      w_LeaveCriticalSection();
    }
    if (*(int *)(*(int *)(puVar6 + 4) + 0x20c) <= *(int *)(puVar6 + 8)) {
      if (*(char *)(in_ECX + 1) == '\0') {
        (**(code **)*in_ECX)();
      }
      Log_FormatMessage(puVar6,"%s: packet #%d lost, reason = %s, no keep alive active",in_ECX + 1);
    }
  }
  else {
    bVar2 = true;
    puVar6 = DAT_017b78b0;
    if (DAT_017b78b0 == (undefined *)0x0) {
      FUN_00633280();
      w_EnterCriticalSection();
      if (DAT_017b78b0 == (undefined *)0x0) {
        if ((DAT_017b78ac & 1) == 0) {
          DAT_017b78ac = DAT_017b78ac | 1;
          local_4 = 0;
          Str_CopyLowerAssign();
          local_4 = 0xffffffff;
        }
        DAT_017b78b0 = &DAT_017b78a0;
      }
      puVar6 = DAT_017b78b0;
      FUN_00633280();
      w_LeaveCriticalSection();
    }
    if (*(int *)(*(int *)(puVar6 + 4) + 0x20c) <= *(int *)(puVar6 + 8)) {
      if (*(char *)(in_ECX + 1) == '\0') {
        (**(code **)*in_ECX)();
      }
      Log_FormatMessage(puVar6,"%s: packet #%d lost, reason = %s but keep alive is active",
                        in_ECX + 1);
    }
  }
  Ring_AdvanceClearSlots();
  Net_HandleFragmentLostIfIdle();
  if ((int *)in_ECX[0x25fd] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0x25fd] + 0x14))();
  }
  if (in_ECX[0x78] == 0) {
    ExceptionList = local_c;
    return;
  }
  if (in_ECX[0x78] == 4) {
    ExceptionList = local_c;
    return;
  }
  if (bVar2) {
    ExceptionList = local_c;
    return;
  }
  if (((in_ECX[0x17e] == 0) && (in_ECX[0x17f] == -0x80000000)) ||
     (uStack_14 = uStack_14 & 0xffffffff, (uint)in_ECX[0x17c] < (uint)(*param_1 - in_ECX[0x17e]))) {
    in_ECX[0x180] = 0;
    in_ECX[0x17e] = *param_1;
    in_ECX[0x17f] = param_1[1];
  }
  in_ECX[0x180] = in_ECX[0x180] + 1;
  if (in_ECX[0x180] != 3) {
    ExceptionList = local_c;
    return;
  }
  if (in_ECX[0x78] == 3) {
    iVar4 = in_ECX[0x145];
    if (iVar4 == 0) {
      fVar1 = (float)(int)in_ECX[0x146];
      if ((int)in_ECX[0x146] < 0) {
        fVar1 = fVar1 + 4.2949673e+09;
      }
      uStack_14 = (ulonglong)ROUND(fVar1 * 0.8);
      uStack_1c = (uint)uStack_14;
    }
    else {
      fVar1 = (float)iVar4;
      if (iVar4 < 0) {
        fVar1 = fVar1 + 4.2949673e+09;
      }
      uStack_14 = (ulonglong)ROUND(fVar1 * 0.8);
LAB_0066cf1e:
      uStack_1c = (uint)uStack_14;
    }
  }
  else {
    if (in_ECX[0x78] != 2) {
      puVar6 = DAT_017b788c;
      if (DAT_017b788c == (undefined *)0x0) {
        FUN_00633280();
        w_EnterCriticalSection();
        if (DAT_017b788c == (undefined *)0x0) {
          if ((DAT_017b78ac & 4) == 0) {
            DAT_017b78ac = DAT_017b78ac | 4;
            local_4 = 2;
            Str_CopyLowerAssign();
            local_4 = 0xffffffff;
          }
          DAT_017b788c = &DAT_017b7880;
        }
        puVar6 = DAT_017b788c;
        FUN_00633280();
        w_LeaveCriticalSection();
      }
      if (*(int *)(*(int *)(puVar6 + 4) + 0x20c) <= *(int *)(puVar6 + 8)) {
        Obj_ReleaseIfUnset();
        Log_FormatMessage(puVar6);
      }
      fVar1 = (float)(int)in_ECX[0x146];
      if ((int)in_ECX[0x146] < 0) {
        fVar1 = fVar1 + 4.2949673e+09;
      }
      in_ECX[0x145] = in_ECX[0xde];
      uStack_14 = (ulonglong)ROUND(fVar1 * 0.8);
      uStack_1c = (uint)uStack_14;
      puVar6 = DAT_017b787c;
      if (DAT_017b787c == (undefined *)0x0) {
        FUN_00633280();
        w_EnterCriticalSection();
        if (DAT_017b787c == (undefined *)0x0) {
          if ((DAT_017b78ac & 8) == 0) {
            DAT_017b78ac = DAT_017b78ac | 8;
            local_4 = 3;
            Str_CopyLowerAssign();
            local_4 = 0xffffffff;
          }
          DAT_017b787c = &DAT_017b7870;
        }
        puVar6 = DAT_017b787c;
        FUN_00633280();
        w_LeaveCriticalSection();
      }
      if (*(int *)(*(int *)(puVar6 + 4) + 0x20c) <= *(int *)(puVar6 + 8)) {
        uVar3 = Obj_ReleaseIfUnset();
        Log_FormatMessage(puVar6,"%s: reset maximum measured throughput = %fkbps",uVar3);
      }
      goto LAB_0066d0ca;
    }
    iVar4 = in_ECX[0x145];
    if (iVar4 != 0) {
      fVar1 = (float)iVar4;
      if (iVar4 < 0) {
        fVar1 = fVar1 + 4.2949673e+09;
      }
      uStack_14 = (ulonglong)ROUND(fVar1 * 0.6);
      goto LAB_0066cf1e;
    }
    fVar1 = (float)(int)in_ECX[0x146];
    if ((int)in_ECX[0x146] < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    uStack_14 = (ulonglong)ROUND(fVar1 * 0.6);
    uStack_1c = (uint)uStack_14;
  }
  Net_UpdateLatencyBackoff();
LAB_0066d0ca:
  iVar4 = FUN_00663970();
  uStack_18 = iVar4 * 0x10;
  puVar5 = &uStack_1c;
  if (uStack_1c <= (uint)(iVar4 * 0x10)) {
    puVar5 = &uStack_18;
  }
  if (*puVar5 < (uint)in_ECX[0x146]) {
    Conduit_RecomputeBandwidth();
  }
  ExceptionList = local_c;
  return;
}



// 0066d110  Buffer_SetRangeResize

/* AI guess (low): Buffer_SetRangeResize - sets range, reallocates when needed
   AI name (med): sets range, reallocates when needed */

void Buffer_SetRangeResize(uint param_1,uint param_2,int param_3)

{
  uint uVar1;
  uint *in_ECX;
  uint uVar2;
  
  uVar2 = param_1 - param_3;
  if (in_ECX[2] < uVar2) {
    uVar1 = *in_ECX;
    if (uVar2 <= uVar1) {
      Ring_AdvanceClearSlots(uVar2 - 1,0);
      *in_ECX = param_1;
      in_ECX[1] = param_2;
      return;
    }
    if (in_ECX[2] < uVar1) {
      Ring_AdvanceClearSlots(uVar1 - 1,0);
    }
    in_ECX[2] = uVar2;
    in_ECX[3] = 0;
  }
  *in_ECX = param_1;
  in_ECX[1] = param_2;
  return;
}



// 0066d180  Ring_BuildOccupancyBits

/* AI name (med): builds bitmap of occupied ring buffer slots */

void Ring_BuildOccupancyBits(uint *param_1)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  int *in_ECX;
  uint uVar4;
  
  iVar2 = *in_ECX;
  iVar3 = in_ECX[2];
  *param_1 = iVar2 - iVar3;
  w_memset(param_1 + 1,0,(iVar2 - iVar3) + 7U >> 3);
  uVar4 = 0;
  if (*param_1 != 0) {
    do {
      if (*(char *)(((*in_ECX - uVar4) - 1 & 0x7f) + 0x14 + (int)in_ECX) != '\0') {
        pbVar1 = (byte *)((uVar4 >> 3) + 4 + (int)param_1);
        *pbVar1 = *pbVar1 | '\x01' << ((byte)uVar4 & 7);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *param_1);
  }
  return;
}



// 0066d1f0  Netlib::PortAddress::ctor_dtor

void __thiscall Netlib::PortAddress::ctor_dtor(PortAddress *this,int param_2)

{
  char *pcVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  uint *puVar5;
  int iVar6;
  undefined *puVar7;
  bool bVar8;
  undefined1 auStack_b8 [2];
  char local_b6;
  char local_b5;
  char local_b4;
  undefined1 local_b3;
  undefined1 local_b2;
  undefined1 local_b1;
  int iStack_b0;
  undefined4 local_ac;
  uint local_a8;
  uint local_a4;
  int local_a0;
  int local_9c [3];
  uint local_90;
  undefined4 local_8c;
  undefined4 local_88;
  int local_84 [2];
  undefined1 local_7c [8];
  undefined **local_74;
  undefined1 local_70;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24 [5];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4624c;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)auStack_b8;
  ExceptionList = &local_c;
  puVar5 = (uint *)w_timeGetTime(local_7c,DAT_01106d90 ^ (uint)(auStack_b8 + -0x10));
  uVar2 = *puVar5;
  local_a4 = puVar5[1];
  local_a8 = uVar2;
  if (this[4].base.name[0x38] == '\0') {
    pcVar1 = this[0x13].base.name + 0x14;
    if (0x3e < (uint)(*(int *)(this[0x13].base.name + 0x14) - *(int *)(this[0x13].base.name + 0x1c))
       ) {
      local_9c[1] = 2;
      do {
        local_ac = 0;
        local_8c = *(undefined4 *)(this[0x13].base.name + 0x1c);
        local_88 = *(undefined4 *)(this[0x13].base.name + 0x20);
        Conduit_HandlePacketLoss(&local_a8,&local_8c,local_9c + 1);
      } while (0x3e < (uint)(*(int *)pcVar1 - *(int *)(this[0x13].base.name + 0x1c)));
    }
    local_ac = 0;
    local_b2 = 0;
    Bitset_AppendBit(&local_b2);
    local_ac = *(undefined4 *)(this[0x13].base.name + 0x18);
    iVar3 = *(int *)pcVar1;
    *(undefined4 *)(param_2 + 0x4c) = local_ac;
    *(int *)(param_2 + 0x48) = iVar3;
    local_84[0] = (*(int *)pcVar1 - *(int *)(this[0x13].base.name + 0x1c)) + 1;
    local_84[1] = 0;
    local_9c[0] = iVar3;
    Bitstream_WriteBitsWithCtx(*(undefined4 *)(param_2 + 0x50),local_9c,0x20);
    Wrap_WriteBitsA_0062eb50(local_84);
    local_9c[2] = *(int *)(this[0x2e].base.name + 0x3c);
    local_90 = this[0x2e].field_44;
    local_24[0] = 0;
    Ring_BuildOccupancyBits(local_24);
    Thunk_CallWithConst20_0062ecf0(local_9c + 2);
    Bitstream_WriteHeaderAndBits(local_24);
    Thunk_CallWithConst20_0062ecf0(this[0x4a].base.name + 0x1c);
    Thunk_CallWithConst20_0062ecf0(this[0x4a].base.name + 0x24);
    Obj_NotifyIfEnabled(param_2);
    Wrap_CheckFragmentsInFlight(iVar3,local_ac,param_2);
    piVar4 = *(int **)(this[0x1e6].base.name + 0xc);
    local_a0 = 0;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 0x10))(param_2);
      local_a0 = (**(code **)(**(int **)(this[0x1e6].base.name + 0xc) + 0x14))();
    }
    piVar4 = *(int **)(this[0x1e6].base.name + 0x10);
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 8))(iVar3,local_ac,param_2);
    }
    piVar4 = *(int **)(this[0x1e6].base.name + 0xc);
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 0x18))(iVar3,local_ac,param_2);
    }
    if (this[0x10].base.name[0x18] != '\0') {
      uVar2 = *(uint *)(this[0x10].base.name + 0x20);
      if (*(uint *)(param_2 + 0x14) < uVar2) {
        *(uint *)(param_2 + 0x1c) = uVar2 - *(uint *)(param_2 + 0x14);
        *(uint *)(param_2 + 0x14) = uVar2;
      }
    }
    if (*(int *)(this[0x1e6].base.name + 0xc) != 0) {
      if (this[0x10].base.name[0x18] != '\0') {
        Buffer_SetPosition(*(int *)(param_2 + 0x14) - local_a0);
      }
      *(uint *)(param_2 + 0x14) = *(int *)(param_2 + 0x14) + 7U & 0xfffffff8;
      (**(code **)(**(int **)(this[0x1e6].base.name + 0xc) + 0x1c))(iVar3,local_ac,param_2);
    }
    iVar6 = Class_GetAlignedBytes();
    Ring_PushRecord(&local_a8,iVar6 * 8);
    Stats_AddInt64ToCounters(iVar6 * 8);
    puVar7 = DAT_017b78c0;
    if (DAT_017b78c0 == (undefined *)0x0) {
      FUN_00633280();
      w_EnterCriticalSection();
      if (DAT_017b78c0 == (undefined *)0x0) {
        if ((DAT_017b78d0 & 2) == 0) {
          DAT_017b78d0 = DAT_017b78d0 | 2;
          local_4 = 1;
          Str_CopyLowerAssign(0,"conduit:status");
          local_4 = 0xffffffff;
        }
        DAT_017b78c0 = &DAT_017b78b4;
      }
      puVar7 = DAT_017b78c0;
      FUN_00633280();
      ::w_LeaveCriticalSection();
    }
    if (*(int *)(*(int *)(puVar7 + 4) + 0x20c) <= *(int *)(puVar7 + 8)) {
      iStack_b0 = *(int *)pcVar1;
      local_ac = *(undefined4 *)(this[0x13].base.name + 0x18);
      if ((this->base).name[0] == '\0') {
        (**(code **)(this->base).vftable)();
      }
      Log_FormatMessage(puVar7,"%s : packet #%d sent, outbound leading edge=%d",(this->base).name,
                        iVar3,iStack_b0,local_ac);
    }
    *(uint *)(this[5].base.name + 0x2c) = local_a8;
    *(uint *)(this[5].base.name + 0x30) = local_a4;
    this[5].base.name[0x24] = '\0';
  }
  else {
    local_b1 = 1;
    Bitset_AppendBit(&local_b1);
    Math_ShiftU64Pair(this[5].base.name + 0x14);
    if ((*(int *)(this[5].base.name + 0x1c) != 0) ||
       (local_b5 = '\x01', *(int *)(this[5].base.name + 0x20) != -0x80000000)) {
      local_b5 = '\0';
    }
    Bitset_AppendBit(&local_b5);
    if (local_b5 == '\0') {
      Math_ShiftU64Pair(this[5].base.name + 0x1c);
    }
    BitWriter_Flush32(this[4].base.name + 0x34);
    if ((*(int *)(this[0x4a].base.name + 0x1c) != 0) ||
       (local_b6 = '\x01', *(int *)(this[0x4a].base.name + 0x20) != -0x80000000)) {
      local_b6 = '\0';
    }
    Bitset_AppendBit(&local_b6);
    if (local_b6 == '\0') {
      Thunk_CallWithConst20_0062ecf0(this[0x4a].base.name + 0x1c);
    }
    if ((*(int *)(this[0x4a].base.name + 0x24) != 0) ||
       (local_b4 = '\x01', *(int *)(this[0x4a].base.name + 0x28) != -0x80000000)) {
      local_b4 = '\0';
    }
    Bitset_AppendBit(&local_b4);
    if (local_b4 == '\0') {
      Thunk_CallWithConst20_0062ecf0(this[0x4a].base.name + 0x24);
    }
    local_b3 = *(int *)(this[4].base.name + 0x2c) != 2;
    Bitset_AppendBit(&local_b3);
    local_30 = *(undefined4 *)(this[4].base.name + 0x1c);
    local_2c = *(undefined4 *)(this[4].base.name + 0x14);
    local_28 = *(undefined4 *)(this[4].base.name + 0x18);
    local_70 = 0;
    local_74 = vftable;
    Obj_CopyRecordAndFields(&local_74);
    *(uint *)(this[4].base.name + 0x3c) = uVar2;
    this[4].field_44 = local_a4;
    if ((this[4].field_48 == 0) && (this[4].field_4c == 0x80000000)) {
      this[4].field_48 = uVar2;
      this[4].field_4c = local_a4;
    }
    puVar7 = DAT_017b78d4;
    bVar8 = DAT_017b78d4 == (undefined *)0x0;
    this[4].base.name[0x38] = '\0';
    if (bVar8) {
      FUN_00633280();
      w_EnterCriticalSection();
      if (DAT_017b78d4 == (undefined *)0x0) {
        if ((DAT_017b78d0 & 1) == 0) {
          DAT_017b78d0 = DAT_017b78d0 | 1;
          local_4 = 0;
          Str_CopyLowerAssign(0,"conduit:status");
          local_4 = 0xffffffff;
        }
        DAT_017b78d4 = &DAT_017b78c4;
      }
      puVar7 = DAT_017b78d4;
      FUN_00633280();
      ::w_LeaveCriticalSection();
    }
    if (*(int *)(*(int *)(puVar7 + 4) + 0x20c) <= *(int *)(puVar7 + 8)) {
      if ((this->base).name[0] == '\0') {
        (**(code **)(this->base).vftable)();
      }
      Log_FormatMessage(puVar7,"%s : connection packet sent",(this->base).name);
    }
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)auStack_b8);
  return;
}



// 0066d790  Conduit_SetConnectionState

/* AI name (high): Sets conduit state, logs no longer connected */

void Conduit_SetConnectionState(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *in_ECX;
  undefined *puVar5;
  bool bVar6;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined1 local_28 [8];
  undefined1 auStack_20 [12];
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00e462b8;
  local_14 = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(local_28 + -0x20);
  ExceptionList = &local_14;
  if (in_ECX[0x5c] == 2) {
    puVar3 = (undefined4 *)w_timeGetTime(local_28,uVar2);
    local_30 = *puVar3;
    local_2c = puVar3[1];
    while ((in_ECX[0x182] != in_ECX[0x184] || (in_ECX[0x183] != in_ECX[0x185]))) {
      local_38 = in_ECX[0x184];
      local_34 = in_ECX[0x185];
      local_3c = 3;
      Conduit_HandlePacketLoss(&local_30,&local_38,&local_3c);
    }
    Stub_NoOpB();
    puVar5 = DAT_017b7918;
    bVar6 = DAT_017b7918 == (undefined *)0x0;
    *(undefined1 *)(in_ECX + 0x6e) = 0;
    if (bVar6) {
      FUN_00633280();
      w_EnterCriticalSection();
      if (DAT_017b7918 == (undefined *)0x0) {
        if ((DAT_017b7914 & 1) == 0) {
          DAT_017b7914 = DAT_017b7914 | 1;
          local_c = 0;
          Str_CopyLowerAssign(1,"conduit:status");
          local_c = 0xffffffff;
        }
        DAT_017b7918 = &DAT_017b7908;
      }
      puVar5 = DAT_017b7918;
      FUN_00633280();
      w_LeaveCriticalSection();
    }
    if (*(int *)(*(int *)(puVar5 + 4) + 0x20c) <= *(int *)(puVar5 + 8)) {
      if (*(char *)(in_ECX + 1) == '\0') {
        (**(code **)*in_ECX)();
      }
      Log_FormatMessage(puVar5,"%s: no longer connected",in_ECX + 1);
    }
  }
  in_ECX[0x5c] = param_1;
  if (param_1 == 2) {
    FUN_0066a6b0();
    *(undefined1 *)(in_ECX + 0x6e) = 1;
    puVar3 = (undefined4 *)w_timeGetTime(auStack_20,uVar2);
    puVar5 = DAT_017b7904;
    in_ECX[100] = *puVar3;
    in_ECX[0x65] = puVar3[1];
    in_ECX[0x17a] = 600000;
    in_ECX[0x179] = 0x41200000;
    in_ECX[0x66] = 0;
    if (puVar5 == (undefined *)0x0) {
      FUN_00633280();
      w_EnterCriticalSection();
      if (DAT_017b7904 == (undefined *)0x0) {
        if ((DAT_017b7914 & 2) == 0) {
          DAT_017b7914 = DAT_017b7914 | 2;
          local_c = 1;
          Str_CopyLowerAssign(1,"conduit:status");
          local_c = 0xffffffff;
        }
        DAT_017b7904 = &DAT_017b78f8;
      }
      puVar5 = DAT_017b7904;
      FUN_00633280();
      w_LeaveCriticalSection();
    }
    if (*(int *)(*(int *)(puVar5 + 4) + 0x20c) <= *(int *)(puVar5 + 8)) {
      if (*(char *)(in_ECX + 1) == '\0') {
        (**(code **)*in_ECX)();
      }
      Log_FormatMessage(puVar5,"%s: connected",in_ECX + 1);
      ExceptionList = local_14;
      return;
    }
  }
  else if (param_1 == 1) {
    puVar5 = DAT_017b78f4;
    if (DAT_017b78f4 == (undefined *)0x0) {
      FUN_00633280();
      w_EnterCriticalSection();
      if (DAT_017b78f4 == (undefined *)0x0) {
        if ((DAT_017b7914 & 4) == 0) {
          DAT_017b7914 = DAT_017b7914 | 4;
          local_c = 2;
          Str_CopyLowerAssign(1,"conduit:status");
          local_c = 0xffffffff;
        }
        DAT_017b78f4 = &DAT_017b78e8;
      }
      puVar5 = DAT_017b78f4;
      FUN_00633280();
      w_LeaveCriticalSection();
    }
    if (*(int *)(*(int *)(puVar5 + 4) + 0x20c) <= *(int *)(puVar5 + 8)) {
      if (*(char *)(in_ECX + 1) == '\0') {
        (**(code **)*in_ECX)();
      }
      Log_FormatMessage(puVar5,"%s: connecting",in_ECX + 1);
    }
    iVar1 = *(int *)(*(int *)(in_ECX[0x14] + 0x44) + 0xca8);
    if ((iVar1 != 0) && (iVar1 == in_ECX[0x14])) {
      puVar5 = DAT_017b78e4;
      if (DAT_017b78e4 == (undefined *)0x0) {
        FUN_00633280();
        w_EnterCriticalSection();
        if (DAT_017b78e4 == (undefined *)0x0) {
          if ((DAT_017b7914 & 8) == 0) {
            DAT_017b7914 = DAT_017b7914 | 8;
            local_c = 3;
            Str_CopyLowerAssign(1,"srm:conduit");
            local_c = 0xffffffff;
          }
          DAT_017b78e4 = &DAT_017b78d8;
        }
        puVar5 = DAT_017b78e4;
        FUN_00633280();
        w_LeaveCriticalSection();
      }
      if (*(int *)(*(int *)(puVar5 + 4) + 0x20c) <= *(int *)(puVar5 + 8)) {
        uVar4 = Obj_ReleaseIfUnset();
        Log_FormatMessage(puVar5,"cn:%s",uVar4);
      }
    }
    *(undefined1 *)(in_ECX + 0x5f) = 1;
    Random_GenerateNonZeroToken();
    in_ECX[0x6c] = 0;
    in_ECX[0x62] = 0;
    in_ECX[0x6d] = 0x80000000;
    in_ECX[99] = 0x80000000;
    in_ECX[0x5ce] = 0;
    in_ECX[0x5cf] = 0;
    in_ECX[0x182] = 0;
    in_ECX[0x183] = 0;
    in_ECX[0x184] = 0;
    in_ECX[0x185] = 0;
    w_memset(in_ECX + 0x187,0,0x80);
    in_ECX[0x186] = 0;
    in_ECX[0x3a8] = 0;
    in_ECX[0x3a9] = 0;
    in_ECX[0x3aa] = 0;
    in_ECX[0x3ab] = 0;
    w_memset(in_ECX + 0x3ad,0,0x80);
    in_ECX[0x3ac] = 0;
  }
  ExceptionList = local_14;
  return;
}



// 0066dbf0  Conduit_Start

/* AI name (med): Logs conduit started with count, starts conduit */

void Conduit_Start(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined *puVar2;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e462ee;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (int)register0x00000010 - 0x18U;
  ExceptionList = &local_c;
  Conduit_SetConnectionState(1);
  puVar2 = DAT_017b792c;
  in_ECX[0x5e] = in_ECX[0x5e] + 1;
  in_ECX[0x5d] = 0;
  if (puVar2 == (undefined *)0x0) {
    FUN_00633280(uVar1);
    w_EnterCriticalSection();
    if (DAT_017b792c == (undefined *)0x0) {
      if ((DAT_017b7928 & 1) == 0) {
        DAT_017b7928 = DAT_017b7928 | 1;
        local_4 = 0;
        Str_CopyLowerAssign(1,"conduit:status");
        local_4 = 0xffffffff;
      }
      DAT_017b792c = &DAT_017b791c;
    }
    puVar2 = DAT_017b792c;
    FUN_00633280(uVar1);
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar2 + 4) + 0x20c) <= *(int *)(puVar2 + 8)) {
    if (*(char *)(in_ECX + 1) == '\0') {
      (**(code **)*in_ECX)();
    }
    Log_FormatMessage(puVar2,"%s: started, count=%d",in_ECX + 1,in_ECX[0x5e]);
  }
  Buffer_InitAndClear16K();
  ExceptionList = local_c;
  return;
}



// 0066dcf0  Net_StopConduit

/* AI name (high): stopped with reason log string */

void Net_StopConduit(int param_1)

{
  int iVar1;
  undefined *puVar2;
  uint uVar3;
  undefined4 *in_ECX;
  undefined *puVar4;
  bool bVar5;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4632c;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (int)register0x00000010 - 0x1cU;
  ExceptionList = &local_c;
  if (in_ECX[0x5c] != 0) {
    if (in_ECX[0x5c] == 1) {
      in_ECX[0x66] = in_ECX[0x66] + 1;
    }
    Conduit_SetConnectionState(0);
    iVar1 = *(int *)(*(int *)(in_ECX[0x14] + 0x44) + 0xca8);
    if ((iVar1 != 0) && (iVar1 == in_ECX[0x14])) {
      puVar4 = DAT_017b7950;
      if (DAT_017b7950 == (undefined *)0x0) {
        FUN_00633280();
        w_EnterCriticalSection();
        if (DAT_017b7950 == (undefined *)0x0) {
          if ((DAT_017b794c & 1) == 0) {
            DAT_017b794c = DAT_017b794c | 1;
            local_4 = 0;
            Str_CopyLowerAssign(1,"srm:conduit");
            local_4 = 0xffffffff;
          }
          DAT_017b7950 = &DAT_017b7940;
        }
        puVar4 = DAT_017b7950;
        FUN_00633280();
        w_LeaveCriticalSection();
      }
      if (*(int *)(*(int *)(puVar4 + 4) + 0x20c) <= *(int *)(puVar4 + 8)) {
        Log_FormatMessage(puVar4,"sp:%d,%d",param_1,in_ECX[0x5c]);
      }
    }
  }
  puVar4 = DAT_017b793c;
  bVar5 = DAT_017b793c == (undefined *)0x0;
  in_ECX[0x5d] = param_1;
  if (bVar5) {
    FUN_00633280(uVar3);
    w_EnterCriticalSection();
    if (DAT_017b793c == (undefined *)0x0) {
      if ((DAT_017b794c & 2) == 0) {
        DAT_017b794c = DAT_017b794c | 2;
        local_4 = 1;
        Str_CopyLowerAssign(1,"conduit:status");
        local_4 = 0xffffffff;
      }
      DAT_017b793c = &DAT_017b7930;
    }
    puVar4 = DAT_017b793c;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar4 + 4) + 0x20c) <= *(int *)(puVar4 + 8)) {
    puVar2 = (&PTR_DAT_010fc9e0)[param_1];
    if (*(char *)(in_ECX + 1) == '\0') {
      (**(code **)*in_ECX)();
    }
    Log_FormatMessage(puVar4,"%s: stopped with reason %s",in_ECX + 1,puVar2);
  }
  Obj_EnsureSubsystemsInit();
  ExceptionList = local_c;
  return;
}



// 0066dea0  Throttle_CheckInterval

/* AI name (med): Time-based throttle, runs helper after interval */

void Throttle_CheckInterval(void)

{
  int in_ECX;
  uint uVar1;
  int local_8;
  undefined4 local_4;
  
  if (*(int *)(in_ECX + 0x170) == 0) {
    w_timeGetTime(&local_8);
    if (*(uint *)(in_ECX + 0x198) < 5) {
      uVar1 = *(uint *)(&DAT_010fca94 + *(uint *)(in_ECX + 0x198) * 4);
    }
    else {
      uVar1 = 0xa0;
    }
    if (((*(int *)(in_ECX + 0x1a0) == 0) && (*(int *)(in_ECX + 0x1a4) == -0x80000000)) ||
       (uVar1 < (uint)(local_8 - *(int *)(in_ECX + 0x1a0)))) {
      Conduit_Start();
      *(int *)(in_ECX + 0x1a0) = local_8;
      *(undefined4 *)(in_ECX + 0x1a4) = local_4;
    }
  }
  return;
}



// 0066df20  Net_UpdateTimedStep

/* WARNING: Removing unreachable block (ram,0x0066e954) */
/* AI guess (low): Net_UpdateTimedStep - timing-driven update using Ordinal calls
   AI name (med): timing-driven update using Ordinal calls */

void Net_UpdateTimedStep(void)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  char cVar9;
  undefined4 uVar10;
  int iVar11;
  uint *puVar12;
  undefined4 *in_ECX;
  uint uVar13;
  int iVar14;
  undefined *puVar15;
  bool bVar16;
  ushort in_FPUControlWord;
  float10 fVar17;
  float10 fVar18;
  undefined8 uStack_14c;
  undefined4 uStack_144;
  uint uStack_f0;
  uint uStack_ec;
  uint uStack_e8;
  uint uStack_e4;
  uint uStack_e0;
  uint uStack_dc;
  undefined8 uStack_d8;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  longlong lStack_c8;
  longlong lStack_c0;
  longlong lStack_b8;
  longlong lStack_b0;
  uint uStack_a4;
  longlong lStack_a0;
  uint local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  void *local_4c;
  undefined1 *puStack_48;
  undefined4 uStack_44;
  
  uStack_44 = 0xffffffff;
  puStack_48 = &LAB_00e463e2;
  local_4c = ExceptionList;
  uStack_144 = DAT_01106d90 ^ (int)register0x00000010 - 0x140U;
  ExceptionList = &local_4c;
  uStack_14c = (double)CONCAT44(&local_98,0x66df62);
  w_timeGetTime();
  if ((in_ECX[0x5c] == 2) && (*(char *)(in_ECX[0x14] + 0x1b0) == '\0')) {
    uStack_14c._4_4_ = in_ECX[0x56];
    uStack_14c._0_4_ = 0x66df90;
    uVar10 = Ordinal_37();
    uStack_14c = (double)CONCAT44(uStack_14c._4_4_,uVar10);
    iVar11 = Ordinal_66();
    if (iVar11 == 3) {
      lStack_a0 = CONCAT44(lStack_a0._4_4_,(int)&uStack_14c + 4);
      uStack_14c = 1.91012930806159e-313;
      Net_StopConduit();
      puVar15 = DAT_017b79f4;
      if (DAT_017b79f4 == (undefined *)0x0) {
        uStack_14c = (double)CONCAT44(0x66dfc5,(undefined4)uStack_14c);
        FUN_00633280();
        uStack_14c = (double)CONCAT44(0x66dfcc,(undefined4)uStack_14c);
        w_EnterCriticalSection();
        if (DAT_017b79f4 == (undefined *)0x0) {
          if ((DAT_017b79f0 & 1) == 0) {
            DAT_017b79f0 = DAT_017b79f0 | 1;
            uStack_14c = 4.405465452593256e-304;
            uStack_44 = 0;
            Str_CopyLowerAssign();
            uStack_44 = 0xffffffff;
          }
          DAT_017b79f4 = &DAT_017b79e4;
        }
        puVar15 = DAT_017b79f4;
        uStack_14c = (double)CONCAT44(0x66e016,(undefined4)uStack_14c);
        FUN_00633280();
        uStack_14c = (double)CONCAT44(0x66e01d,(undefined4)uStack_14c);
        w_LeaveCriticalSection();
      }
      if (*(int *)(*(int *)(puVar15 + 4) + 0x20c) <= *(int *)(puVar15 + 8)) {
        if (*(char *)(in_ECX + 1) == '\0') {
          uStack_14c = (double)CONCAT44(0x66e03c,(undefined4)uStack_14c);
          (**(code **)*in_ECX)();
        }
        uStack_14c = (double)CONCAT44(in_ECX + 1,
                                      "%s: conduit shutdown due to connection loss (XNET_CONNECT_LOST)"
                                     );
        Log_FormatMessage(puVar15);
      }
    }
  }
  if (in_ECX[0x5c] == 1) {
    if (((in_ECX[0x62] != 0) || (in_ECX[99] != -0x80000000)) &&
       (uStack_d8 = (double)((ulonglong)uStack_d8 & 0xffffffff), 10000 < local_98 - in_ECX[0x62])) {
      uStack_d8 = (double)(ulonglong)((int)&uStack_14c + 4);
      uStack_14c = 3.39552637334782e-313;
      Net_StopConduit();
      puVar15 = DAT_017b79e0;
      if (DAT_017b79e0 == (undefined *)0x0) {
        uStack_14c = (double)CONCAT44(0x66e0b0,(undefined4)uStack_14c);
        FUN_00633280();
        uStack_14c = (double)CONCAT44(0x66e0b7,(undefined4)uStack_14c);
        w_EnterCriticalSection();
        if (DAT_017b79e0 == (undefined *)0x0) {
          if ((DAT_017b79f0 & 2) == 0) {
            DAT_017b79f0 = DAT_017b79f0 | 2;
            uStack_14c = 4.405465452593256e-304;
            uStack_44 = 1;
            Str_CopyLowerAssign();
            uStack_44 = 0xffffffff;
          }
          DAT_017b79e0 = &DAT_017b79d4;
        }
        puVar15 = DAT_017b79e0;
        uStack_14c = (double)CONCAT44(0x66e105,(undefined4)uStack_14c);
        FUN_00633280();
        uStack_14c = (double)CONCAT44(0x66e10c,(undefined4)uStack_14c);
        w_LeaveCriticalSection();
      }
      if (*(int *)(*(int *)(puVar15 + 4) + 0x20c) <= *(int *)(puVar15 + 8)) {
        if (*(char *)(in_ECX + 1) == '\0') {
          uStack_14c = (double)CONCAT44(0x66e12f,(undefined4)uStack_14c);
          (**(code **)*in_ECX)();
        }
        uStack_14c = (double)CONCAT44(in_ECX + 1,
                                      "%s: conduit shutdown due connection attempt timeout.");
        goto LAB_0066e45d;
      }
    }
  }
  else if ((in_ECX[0x5c] == 2) && (*(char *)(in_ECX[0x14] + 0x1b0) == '\0')) {
    uStack_d8._0_4_ = (uint)(longlong)ROUND((float)in_ECX[0x5d6]);
    in_ECX[0x17c] = (uint)uStack_d8 * 6;
    if ((uint)uStack_d8 * 6 < 1000) {
      in_ECX[0x17c] = 1000;
    }
    if (2000 < (uint)in_ECX[0x17c]) {
      in_ECX[0x17c] = 2000;
    }
    uVar13 = local_98 - in_ECX[0x17c];
    uStack_d8 = (double)((longlong)ROUND((float)in_ECX[0x5d6]) & 0xffffffff);
    if (in_ECX[0x182] != in_ECX[0x184]) {
      do {
        uStack_d8 = (double)CONCAT44(in_ECX[0x185],(uint)uStack_d8);
        if ((in_ECX[(in_ECX[0x184] & 0x7f) * 2 + 0x1a9] != 0) ||
           (uVar13 <= (uint)in_ECX[(in_ECX[0x184] & 0x7f) * 2 + 0x1a8])) break;
        uStack_90 = in_ECX[0x184];
        uStack_8c = in_ECX[0x185];
        uStack_14c = (double)CONCAT44(&uStack_d0,&uStack_90);
        uStack_d0 = 0;
        Conduit_HandlePacketLoss(&local_98);
        uStack_d8 = (double)((ulonglong)uStack_d8 & 0xffffffff);
      } while (in_ECX[0x182] != in_ECX[0x184]);
    }
    if (2 < (uint)in_ECX[0x186]) {
      uStack_cc = 1;
      do {
        uStack_88 = in_ECX[0x184];
        uStack_84 = in_ECX[0x185];
        uStack_14c = (double)CONCAT44(&uStack_cc,&uStack_88);
        Conduit_HandlePacketLoss(&local_98);
      } while (2 < (uint)in_ECX[0x186]);
    }
    if (DAT_010f5620 != '\0') {
      uStack_14c = (double)CONCAT44(&local_98,0x66e2da);
      cVar9 = Range_CheckWithinWindow();
      if (cVar9 == '\0') {
        uStack_14c = (double)CONCAT44(0x66e2ef,(undefined4)uStack_14c);
        cVar9 = Class_IsDefaultRange();
        uStack_d8 = (double)((ulonglong)uStack_d8 & 0xffffffff);
        if (cVar9 == '\0') {
          if (10000 < local_98 - in_ECX[0x5d2]) {
            uStack_d8 = (double)(ulonglong)((int)&uStack_14c + 4);
            uStack_14c = 2.12232893048767e-313;
            Net_StopConduit();
            puVar15 = DAT_017b79d0;
            if (DAT_017b79d0 == (undefined *)0x0) {
              uStack_14c = (double)CONCAT44(0x66e332,(undefined4)uStack_14c);
              FUN_00633280();
              uStack_14c = (double)CONCAT44(0x66e339,(undefined4)uStack_14c);
              w_EnterCriticalSection();
              if (DAT_017b79d0 == (undefined *)0x0) {
                if ((DAT_017b79f0 & 4) == 0) {
                  DAT_017b79f0 = DAT_017b79f0 | 4;
                  uStack_14c = 4.405465452593256e-304;
                  uStack_44 = 2;
                  Str_CopyLowerAssign();
                  uStack_44 = 0xffffffff;
                }
                DAT_017b79d0 = &DAT_017b79c4;
              }
              puVar15 = DAT_017b79d0;
              uStack_14c = (double)CONCAT44(0x66e387,(undefined4)uStack_14c);
              FUN_00633280();
              uStack_14c = (double)CONCAT44(0x66e38e,(undefined4)uStack_14c);
              w_LeaveCriticalSection();
            }
            if (*(int *)(*(int *)(puVar15 + 4) + 0x20c) <= *(int *)(puVar15 + 8)) {
              uStack_14c = (double)CONCAT44(0x66e3a7,(undefined4)uStack_14c);
              uVar10 = Obj_ReleaseIfUnset();
              uStack_14c = (double)CONCAT44(uVar10,
                                            "%s: conduit shutdown due to lack of inbound traffic.");
LAB_0066e45d:
              Log_FormatMessage(puVar15);
            }
          }
        }
        else if (10000 < local_98 - in_ECX[100]) {
          uStack_d8 = (double)(ulonglong)((int)&uStack_14c + 4);
          uStack_14c = 2.33452851847738e-313;
          Net_StopConduit();
          puVar15 = DAT_017b79c0;
          if (DAT_017b79c0 == (undefined *)0x0) {
            uStack_14c = (double)CONCAT44(0x66e3e6,(undefined4)uStack_14c);
            FUN_00633280();
            uStack_14c = (double)CONCAT44(0x66e3ed,(undefined4)uStack_14c);
            w_EnterCriticalSection();
            if (DAT_017b79c0 == (undefined *)0x0) {
              if ((DAT_017b79f0 & 8) == 0) {
                DAT_017b79f0 = DAT_017b79f0 | 8;
                uStack_14c = 4.405465452593256e-304;
                uStack_44 = 3;
                Str_CopyLowerAssign();
                uStack_44 = 0xffffffff;
              }
              DAT_017b79c0 = &DAT_017b79b4;
            }
            puVar15 = DAT_017b79c0;
            uStack_14c = (double)CONCAT44(0x66e43b,(undefined4)uStack_14c);
            FUN_00633280();
            uStack_14c = (double)CONCAT44(0x66e442,(undefined4)uStack_14c);
            w_LeaveCriticalSection();
          }
          if (*(int *)(*(int *)(puVar15 + 4) + 0x20c) <= *(int *)(puVar15 + 8)) {
            uStack_14c = (double)CONCAT44(0x66e457,(undefined4)uStack_14c);
            uVar10 = Obj_ReleaseIfUnset();
            uStack_14c = (double)CONCAT44(uVar10,"%s: conduit shutdown due connection timeout.");
            goto LAB_0066e45d;
          }
        }
      }
    }
  }
  if (in_ECX[0x5c] == 2) {
    if (499 < (int)in_ECX[0xdc]) {
      uStack_14c = (double)CONCAT44(0x66e48d,(undefined4)uStack_14c);
      fVar17 = (float10)Wrap_0066a0a0();
      uStack_d8 = (double)(longlong)ROUND(fVar17);
      in_ECX[0xde] = (uint)uStack_d8;
      uStack_14c = (double)CONCAT44(0x66e4bc,(undefined4)uStack_14c);
      fVar17 = (float10)Net_GetRollingRateScaled();
      in_ECX[0xdf] = (float)fVar17;
    }
    if (499 < (int)in_ECX[0x142]) {
      uStack_14c = (double)CONCAT44(0x66e4d9,(undefined4)uStack_14c);
      fVar17 = (float10)Wrap_0066a0a0();
      uStack_d8 = (double)(longlong)ROUND(fVar17);
      in_ECX[0x144] = (uint)uStack_d8;
    }
    puVar15 = DAT_017b79b0;
    if ((uint)in_ECX[0x145] < (uint)in_ECX[0xde]) {
      bVar16 = DAT_017b79b0 == (undefined *)0x0;
      in_ECX[0x145] = in_ECX[0xde];
      if (bVar16) {
        uStack_14c = (double)CONCAT44(0x66e528,(undefined4)uStack_14c);
        FUN_00633280();
        uStack_14c = (double)CONCAT44(0x66e52f,(undefined4)uStack_14c);
        w_EnterCriticalSection();
        if (DAT_017b79b0 == (undefined *)0x0) {
          if ((DAT_017b79f0 & 0x10) == 0) {
            DAT_017b79f0 = DAT_017b79f0 | 0x10;
            uStack_14c = 4.4599380419918345e-304;
            uStack_44 = 4;
            Str_CopyLowerAssign();
            uStack_44 = 0xffffffff;
          }
          DAT_017b79b0 = &DAT_017b79a4;
        }
        puVar15 = DAT_017b79b0;
        uStack_14c = (double)CONCAT44(0x66e57c,(undefined4)uStack_14c);
        FUN_00633280();
        uStack_14c = (double)CONCAT44(0x66e583,(undefined4)uStack_14c);
        w_LeaveCriticalSection();
      }
      if (*(int *)(*(int *)(puVar15 + 4) + 0x20c) <= *(int *)(puVar15 + 8)) {
        if (*(char *)(in_ECX + 1) == '\0') {
          uStack_14c = (double)CONCAT44(0x66e5a2,(undefined4)uStack_14c);
          (**(code **)*in_ECX)();
        }
        fVar2 = (float)(int)in_ECX[0x145];
        if ((int)in_ECX[0x145] < 0) {
          fVar2 = fVar2 + 4.2949673e+09;
        }
        uStack_14c = (double)(fVar2 / 1000.0);
        Log_FormatMessage(puVar15,"%s: new maximum measured throughput = %fkbps",in_ECX + 1);
      }
    }
    if (in_ECX[0x78] != 0) {
      if (((in_ECX[0x156] == 0) && (in_ECX[0x157] == -0x80000000)) ||
         (uStack_d8 = (double)((ulonglong)uStack_d8 & 0xffffffff), 3999 < local_98 - in_ECX[0x156]))
      {
        puVar15 = DAT_017b79a0;
        if (DAT_017b79a0 == (undefined *)0x0) {
          uStack_14c = (double)CONCAT44(0x66e61f,(undefined4)uStack_14c);
          FUN_00633280();
          uStack_14c = (double)CONCAT44(0x66e626,(undefined4)uStack_14c);
          w_EnterCriticalSection();
          if (DAT_017b79a0 == (undefined *)0x0) {
            if ((DAT_017b79f0 & 0x20) == 0) {
              DAT_017b79f0 = DAT_017b79f0 | 0x20;
              uStack_14c = 4.4635120668770625e-304;
              uStack_44 = 5;
              Str_CopyLowerAssign();
              uStack_44 = 0xffffffff;
            }
            DAT_017b79a0 = &DAT_017b7994;
          }
          puVar15 = DAT_017b79a0;
          uStack_14c = (double)CONCAT44(0x66e677,(undefined4)uStack_14c);
          FUN_00633280();
          uStack_14c = (double)CONCAT44(0x66e67e,(undefined4)uStack_14c);
          w_LeaveCriticalSection();
        }
        if (*(int *)(*(int *)(puVar15 + 4) + 0x20c) <= *(int *)(puVar15 + 8)) {
          uStack_d8 = *(double *)(in_ECX + 0x15f0);
          uStack_14c = (double)CONCAT44(0x66e6a5,(undefined4)uStack_14c);
          fVar17 = (float10)RingBuf_GetFillFraction();
          fVar18 = (float10)uStack_d8;
          uStack_d8._0_4_ = (uint)(longlong)ROUND((float10)100.0 * fVar17);
          uStack_14c = (double)CONCAT44((int)(longlong)ROUND(fVar18 * (float10)100.0),
                                        (uint)uStack_d8);
          uStack_d8._0_4_ = (uint)(longlong)ROUND((float)in_ECX[0xdf]);
          uVar10 = (uint)uStack_d8;
          fVar2 = (float)(int)in_ECX[0xde];
          if ((int)in_ECX[0xde] < 0) {
            fVar2 = fVar2 + 4.2949673e+09;
          }
          uStack_d8._0_4_ = (uint)(longlong)ROUND(fVar2 / 1000.0);
          uVar4 = (uint)uStack_d8;
          uStack_d8._0_4_ = (uint)(longlong)ROUND((float)in_ECX[0x14d]);
          uVar5 = (uint)uStack_d8;
          fVar2 = (float)(int)in_ECX[0x146];
          if ((int)in_ECX[0x146] < 0) {
            fVar2 = fVar2 + 4.2949673e+09;
          }
          uStack_d8._0_4_ = (uint)(longlong)ROUND(fVar2 / 1000.0);
          uVar6 = (uint)uStack_d8;
          uStack_d8._0_4_ = (uint)(longlong)ROUND((float)in_ECX[0x5d8]);
          uVar7 = (uint)uStack_d8;
          uStack_d8._0_4_ = (uint)(longlong)ROUND((float)in_ECX[0x5d7]);
          uVar8 = (uint)uStack_d8;
          uStack_d8 = (double)(longlong)ROUND((float)in_ECX[0x5d6]);
          Log_FormatMessage(puVar15,"#%d l%d/%d/%d ps%d cb%d/%d tp%d/%d m%d/%d",
                            *(undefined4 *)(in_ECX[0x14] + 0xdc),(uint)uStack_d8,uVar8,uVar7,
                            in_ECX[0x14b],uVar6,uVar5,uVar4,uVar10);
        }
        in_ECX[0x156] = local_98;
        in_ECX[0x157] = uStack_94;
      }
    }
    uVar13 = local_98;
    iVar11 = in_ECX[0x78];
    if (iVar11 == 1) {
      uStack_d8 = (double)((ulonglong)uStack_d8 & 0xffffffff);
      if (1999 < local_98 - in_ECX[0x152]) {
        fVar2 = (float)(int)in_ECX[0x146];
        if ((int)in_ECX[0x146] < 0) {
          fVar2 = fVar2 + 4.2949673e+09;
        }
        uStack_d8 = (double)(longlong)ROUND(fVar2 * 0.85);
        if ((uint)uStack_d8 <= (uint)in_ECX[0xde]) {
          uVar13 = ((local_98 - in_ECX[0x152]) - 2000) / 100;
          uStack_d8._4_4_ = (undefined4)((ulonglong)uStack_d8 >> 0x20);
          uStack_d8 = (double)CONCAT44(uStack_d8._4_4_,uVar13);
          if ((float)in_ECX[0x5d6] < (float)uVar13 + (float)in_ECX[0x159]) {
            in_ECX[0x15a] = 4000;
            lStack_c8 = CONCAT44((int)((ulonglong)lStack_c8 >> 0x20),&uStack_14c);
            uStack_14c = 9.88131291682493e-324;
            Net_UpdateLatencyBackoff();
            fVar2 = (float)(int)in_ECX[0x145];
            if ((int)in_ECX[0x145] < 0) {
              fVar2 = fVar2 + 4.2949673e+09;
            }
            uStack_d8 = (double)(CONCAT44(uStack_d8._4_4_,(uint)in_FPUControlWord) | 0xc00);
            lStack_c8 = (longlong)ROUND(fVar2 * 0.8);
            uVar13 = (uint)lStack_c8;
            uStack_ec = (uint)lStack_c8;
            uStack_14c = (double)CONCAT44(0x66e9da,(undefined4)uStack_14c);
            iVar11 = FUN_00663970();
            lStack_c8 = CONCAT44(lStack_c8._4_4_,iVar11 * 0x10);
            puVar12 = &uStack_ec;
            if (uVar13 <= (uint)(iVar11 * 0x10)) {
              puVar12 = (uint *)&lStack_c8;
            }
            uStack_ec = *puVar12;
            if ((uint)in_ECX[0x146] < uStack_ec) {
              uStack_14c = (double)CONCAT44(uStack_ec,0x66ea07);
              Conduit_RecomputeBandwidth();
            }
          }
        }
      }
    }
    else if (iVar11 == 2) {
      if ((float)in_ECX[0x5d6] <= (float)in_ECX[0x158]) {
        uVar13 = in_ECX[0x146];
        if (uVar13 < (uint)in_ECX[0x14e]) {
          uStack_d8 = (double)((ulonglong)uStack_d8 & 0xffffffff);
          if ((uint)in_ECX[0x15a] <= local_98 - in_ECX[0x152]) {
            fVar2 = (float)(int)uVar13;
            if ((int)uVar13 < 0) {
              fVar2 = fVar2 + 4.2949673e+09;
            }
            uStack_d8 = (double)(longlong)ROUND(fVar2 * 0.95);
            if ((uint)in_ECX[0xde] < (uint)uStack_d8) {
              fVar3 = (float)(int)in_ECX[0x144];
              if ((int)in_ECX[0x144] < 0) {
                fVar3 = fVar3 + 4.2949673e+09;
              }
              if ((fVar2 * 0.95 <= fVar3) && (4000 < local_98 - in_ECX[0x152])) {
                uStack_d8 = (double)(longlong)ROUND(fVar2 * 0.8);
                if ((uint)in_ECX[0xde] < (uint)uStack_d8) {
                  uStack_d8 = (double)CONCAT44((int)((ulonglong)uStack_d8 >> 0x20),&uStack_14c);
                  uStack_14c = 6.36598737338988e-314;
                  Net_UpdateLatencyBackoff();
                  puVar15 = DAT_017b7990;
                  bVar16 = DAT_017b7990 == (undefined *)0x0;
                  in_ECX[0x145] = in_ECX[0xde];
                  if (bVar16) {
                    uStack_14c = (double)CONCAT44(0x66ec25,(undefined4)uStack_14c);
                    FUN_00633280();
                    uStack_14c = (double)CONCAT44(0x66ec2c,(undefined4)uStack_14c);
                    w_EnterCriticalSection();
                    if (DAT_017b7990 == (undefined *)0x0) {
                      if ((DAT_017b79f0 & 0x40) == 0) {
                        DAT_017b79f0 = DAT_017b79f0 | 0x40;
                        uStack_14c = 4.4599380419918345e-304;
                        uStack_44 = 6;
                        Str_CopyLowerAssign();
                        uStack_44 = 0xffffffff;
                      }
                      DAT_017b7990 = &DAT_017b7984;
                    }
                    puVar15 = DAT_017b7990;
                    uStack_14c = (double)CONCAT44(0x66ec7c,(undefined4)uStack_14c);
                    FUN_00633280();
                    uStack_14c = (double)CONCAT44(0x66ec83,(undefined4)uStack_14c);
                    w_LeaveCriticalSection();
                  }
                  if (*(int *)(*(int *)(puVar15 + 4) + 0x20c) <= *(int *)(puVar15 + 8)) {
                    fVar2 = (float)(int)in_ECX[0x145];
                    if ((int)in_ECX[0x145] < 0) {
                      fVar2 = fVar2 + 4.2949673e+09;
                    }
                    uStack_14c = (double)(fVar2 / 1000.0);
                    uVar10 = Obj_ReleaseIfUnset();
                    Log_FormatMessage(puVar15,"%s: reset maximum measured throughput = %fkbps",
                                      uVar10);
                  }
                  fVar2 = (float)(int)in_ECX[0x145];
                  if ((int)in_ECX[0x145] < 0) {
                    fVar2 = fVar2 + 4.2949673e+09;
                  }
                  uStack_d8 = (double)(CONCAT44(uStack_d8._4_4_,(uint)in_FPUControlWord) | 0xc00);
                  lStack_b8 = (longlong)ROUND(fVar2 * 0.8);
                  uVar13 = (uint)lStack_b8;
                  uStack_e4 = (uint)lStack_b8;
                  uStack_14c = (double)CONCAT44(0x66ed16,(undefined4)uStack_14c);
                  iVar11 = FUN_00663970();
                  lStack_b8 = CONCAT44(lStack_b8._4_4_,iVar11 * 0x10);
                  puVar12 = &uStack_e4;
                  if (uVar13 <= (uint)(iVar11 * 0x10)) {
                    puVar12 = (uint *)&lStack_b8;
                  }
                  uStack_e4 = *puVar12;
                  if ((uint)in_ECX[0x146] < uStack_e4) {
                    uStack_14c = (double)CONCAT44(uStack_e4,0x66ed49);
                    Conduit_RecomputeBandwidth();
                  }
                }
              }
            }
            else {
              uStack_d8 = (double)CONCAT44((int)((ulonglong)uStack_d8 >> 0x20),&uStack_14c);
              uStack_14c = 4.24399158341274e-314;
              Net_UpdateLatencyBackoff();
            }
          }
        }
      }
      else {
        uStack_d8 = (double)CONCAT44(uStack_d8._4_4_,&uStack_14c);
        uStack_14c = 2.12199579145934e-314;
        Net_UpdateLatencyBackoff();
        uStack_14c = (double)CONCAT44(0x66ea5b,(undefined4)uStack_14c);
        iVar11 = FUN_00663970();
        uVar13 = in_ECX[0x146];
        if ((uint)(iVar11 * 0x10) < uVar13) {
          fVar2 = (float)(int)uVar13;
          if ((int)uVar13 < 0) {
            fVar2 = fVar2 + 4.2949673e+09;
          }
          uStack_d8 = (double)(CONCAT44(uStack_d8._4_4_,(uint)in_FPUControlWord) | 0xc00);
          lStack_c0 = (longlong)ROUND(fVar2 * 0.9);
          uVar13 = (uint)lStack_c0;
          uStack_e8 = (uint)lStack_c0;
          uStack_14c = (double)CONCAT44(0x66eabb,(undefined4)uStack_14c);
          iVar11 = FUN_00663970();
          lStack_c0 = CONCAT44(lStack_c0._4_4_,iVar11 * 0x10);
          puVar12 = &uStack_e8;
          if (uVar13 <= (uint)(iVar11 * 0x10)) {
            puVar12 = (uint *)&lStack_c0;
          }
          uStack_e8 = *puVar12;
          uStack_14c = (double)CONCAT44(uStack_e8,0x66eae2);
          Conduit_RecomputeBandwidth();
        }
      }
    }
    else if (iVar11 == 3) {
      if ((float)in_ECX[0x5d6] <= (float)in_ECX[0x158]) {
        uStack_14c = (double)CONCAT44(0x66ee36,(undefined4)uStack_14c);
        cVar9 = Class_IsDefaultRange();
        if ((cVar9 != '\0') ||
           (uStack_d8 = (double)((ulonglong)uStack_d8 & 0xffffffff), 1999 < uVar13 - in_ECX[0x154]))
        {
          uVar1 = in_ECX[0x146];
          fVar2 = (float)(int)uVar1;
          if ((int)uVar1 < 0) {
            fVar2 = fVar2 + 4.2949673e+09;
          }
          uStack_d8 = (double)(longlong)ROUND(fVar2 * 0.95);
          if ((uint)in_ECX[0xde] < (uint)uStack_d8) {
            uStack_14c = (double)CONCAT44(0x66f0e9,(undefined4)uStack_14c);
            cVar9 = Class_IsDefaultRange();
            if ((cVar9 == '\0') &&
               (uStack_d8 = (double)((ulonglong)uStack_d8 & 0xffffffff),
               4999 < uVar13 - in_ECX[0x154])) {
              in_ECX[0x15a] = 2000;
              uStack_d8 = (double)ZEXT48(&uStack_14c);
              uStack_14c = 6.36598737388395e-314;
              Net_UpdateLatencyBackoff();
              uStack_14c = (double)CONCAT44(0x66f134,(undefined4)uStack_14c);
              iVar11 = FUN_00663970();
              uVar13 = in_ECX[0x146];
              if ((uint)(iVar11 * 0x10) < uVar13) {
                fVar2 = (float)(int)uVar13;
                if ((int)uVar13 < 0) {
                  fVar2 = fVar2 + 4.2949673e+09;
                }
                uStack_d8 = (double)(CONCAT44(uStack_d8._4_4_,(uint)in_FPUControlWord) | 0xc00);
                lStack_a0 = (longlong)ROUND(fVar2 * 0.9);
                uVar13 = (uint)lStack_a0;
                uStack_dc = (uint)lStack_a0;
                uStack_14c = (double)CONCAT44(0x66f190,(undefined4)uStack_14c);
                iVar11 = FUN_00663970();
                lStack_a0 = CONCAT44(lStack_a0._4_4_,iVar11 * 0x10);
                puVar12 = &uStack_dc;
                if (uVar13 <= (uint)(iVar11 * 0x10)) {
                  puVar12 = (uint *)&lStack_a0;
                }
                uStack_dc = *puVar12;
                uStack_14c = (double)CONCAT44(uStack_dc,0x66f1b7);
                Conduit_RecomputeBandwidth();
              }
            }
          }
          else {
            uVar13 = in_ECX[0x14e];
            if (uVar1 < uVar13) {
              uStack_f0 = in_ECX[0x14f] + uVar1;
              if (uVar13 < in_ECX[0x14f] + uVar1) {
                uStack_f0 = uVar13;
              }
              uVar13 = uStack_f0;
              uStack_14c = (double)CONCAT44(0x66eec4,(undefined4)uStack_14c);
              iVar11 = FUN_00663970();
              uStack_a4 = iVar11 * 0x10;
              puVar12 = &uStack_f0;
              if (uVar13 <= (uint)(iVar11 * 0x10)) {
                puVar12 = &uStack_a4;
              }
              uStack_f0 = *puVar12;
              iVar11 = in_ECX[0x14b];
              iVar14 = uStack_f0 - in_ECX[0x146];
              uStack_14c = (double)CONCAT44(uStack_f0,0x66eef9);
              Conduit_RecomputeBandwidth();
              puVar15 = DAT_017b7980;
              uVar13 = in_ECX[0x146];
              iVar11 = in_ECX[0x14b] - iVar11;
              if (uVar13 < 0x1f400) {
                uStack_d8._4_4_ = 0x40600000;
                fVar2 = 128.0;
              }
              else {
                fVar2 = (float)(int)uVar13;
                if ((int)uVar13 < 0) {
                  fVar2 = fVar2 + 4.2949673e+09;
                }
                fVar2 = fVar2 / 1000.0;
              }
              uStack_d8 = (double)CONCAT44(uStack_d8._4_4_,fVar2);
              fVar3 = (float)iVar11;
              if (iVar11 < 0) {
                fVar3 = fVar3 + 4.2949673e+09;
              }
              fVar3 = fVar3 / fVar2;
              bVar16 = DAT_017b7980 == (undefined *)0x0;
              in_ECX[0x158] = fVar3 + (float)in_ECX[0x158];
              in_ECX[0x159] = (float)in_ECX[0x159] + fVar3;
              if (bVar16) {
                uStack_14c = (double)CONCAT44(0x66ef8f,(undefined4)uStack_14c);
                FUN_00633280();
                uStack_14c = (double)CONCAT44(0x66ef96,(undefined4)uStack_14c);
                w_EnterCriticalSection();
                if (DAT_017b7980 == (undefined *)0x0) {
                  if ((DAT_017b79f0 & 0x80) == 0) {
                    DAT_017b79f0 = DAT_017b79f0 | 0x80;
                    uStack_14c = 4.459938041991835e-304;
                    uStack_44 = 7;
                    Str_CopyLowerAssign();
                    uStack_44 = 0xffffffff;
                  }
                  DAT_017b7980 = &DAT_017b7974;
                }
                puVar15 = DAT_017b7980;
                uStack_14c = (double)CONCAT44(0x66efe7,(undefined4)uStack_14c);
                FUN_00633280();
                uStack_14c = (double)CONCAT44(0x66efee,(undefined4)uStack_14c);
                w_LeaveCriticalSection();
              }
              if (*(int *)(*(int *)(puVar15 + 4) + 0x20c) <= *(int *)(puVar15 + 8)) {
                uStack_d8._0_4_ = (uint)(longlong)ROUND((float)in_ECX[0x158]);
                uStack_14c = (double)CONCAT44((int)(longlong)ROUND((float)in_ECX[0x159]),
                                              (uint)uStack_d8);
                uStack_d8 = (double)(longlong)ROUND(fVar3);
                uVar10 = Obj_ReleaseIfUnset(iVar14,iVar11,(uint)uStack_d8);
                Log_FormatMessage(puVar15,
                                  "%s: growing bandwidth by %dbps, growing packet size by %dbits, increasing latency limit by %dms (new limits %dms/%dms)"
                                  ,uVar10);
              }
              in_ECX[0x154] = local_98;
              in_ECX[0x155] = uStack_94;
            }
            else {
              in_ECX[0x15a] = 0;
              uStack_d8 = (double)CONCAT44((int)((ulonglong)uStack_d8 >> 0x20),&uStack_14c);
              uStack_14c = 4.24399158291868e-314;
              Net_UpdateLatencyBackoff();
            }
          }
        }
      }
      else {
        uStack_d8 = (double)CONCAT44(uStack_d8._4_4_,&uStack_14c);
        uStack_14c = 2.12199579145934e-314;
        Net_UpdateLatencyBackoff();
        uStack_14c = (double)CONCAT44(0x66ed9d,(undefined4)uStack_14c);
        iVar11 = FUN_00663970();
        uVar13 = in_ECX[0x146];
        if ((uint)(iVar11 * 0x10) < uVar13) {
          fVar2 = (float)(int)uVar13;
          if ((int)uVar13 < 0) {
            fVar2 = fVar2 + 4.2949673e+09;
          }
          uStack_d8 = (double)(CONCAT44(uStack_d8._4_4_,(uint)in_FPUControlWord) | 0xc00);
          lStack_b0 = (longlong)ROUND(fVar2 * 0.6);
          uVar13 = (uint)lStack_b0;
          uStack_e0 = (uint)lStack_b0;
          uStack_14c = (double)CONCAT44(0x66edfd,(undefined4)uStack_14c);
          iVar11 = FUN_00663970();
          lStack_b0 = CONCAT44(lStack_b0._4_4_,iVar11 * 0x10);
          puVar12 = &uStack_e0;
          if (uVar13 <= (uint)(iVar11 * 0x10)) {
            puVar12 = (uint *)&lStack_b0;
          }
          uStack_e0 = *puVar12;
          uStack_14c = (double)CONCAT44(uStack_e0,0x66ee24);
          Conduit_RecomputeBandwidth();
        }
      }
    }
  }
  if (in_ECX[0x5c] != 0) {
    if (in_ECX[0x5c] == 1) {
      if (*(char *)(in_ECX + 0x5f) == '\0') {
        *(bool *)(in_ECX + 0x5f) = 99 < local_98 - in_ECX[0x60];
        goto LAB_0066f2e3;
      }
    }
    else {
      uStack_14c = (double)CONCAT44(0x66f204,(undefined4)uStack_14c);
      cVar9 = Wrap_Unk_006699a0();
      if (cVar9 == '\0') {
        if ((undefined4 *)in_ECX[0x25fd] != (undefined4 *)0x0) {
          uStack_14c = (double)CONCAT44(0x66f218,(undefined4)uStack_14c);
          cVar9 = (*(code *)**(undefined4 **)in_ECX[0x25fd])();
          if (cVar9 != '\0') goto LAB_0066f235;
        }
        if ((int *)in_ECX[0x25fc] != (int *)0x0) {
          uStack_14c = (double)CONCAT44(0x66f22d,(undefined4)uStack_14c);
          cVar9 = (**(code **)(*(int *)in_ECX[0x25fc] + 8))();
          if (cVar9 != '\0') goto LAB_0066f235;
        }
        cVar9 = '\0';
      }
      else {
LAB_0066f235:
        cVar9 = '\x01';
      }
      if (in_ECX[0x78] == 0) {
        if ((*(char *)(in_ECX + 0x6e) != '\0') || (*(char *)(in_ECX + 0x6e) = cVar9, cVar9 != '\0'))
        goto LAB_0066f2f4;
        *(bool *)(in_ECX + 0x6e) = 0x14d < local_98 - in_ECX[0x70];
LAB_0066f2e3:
        uStack_d8 = (double)((ulonglong)uStack_d8 & 0xffffffff);
      }
      else {
        if (*(char *)(in_ECX + 0x6e) != '\0') goto LAB_0066f2f4;
        puVar12 = in_ECX + 0x150;
        uStack_14c = (double)CONCAT44(0x66f259,(undefined4)uStack_14c);
        cVar9 = Class_IsDefaultRange();
        if (cVar9 == '\0') {
          if (*puVar12 <= local_98) {
            uVar13 = in_ECX[0x148] + *puVar12;
            *(undefined1 *)(in_ECX + 0x6e) = 1;
            *puVar12 = uVar13;
            in_ECX[0x151] = 0;
            while (uVar13 <= local_98) {
              uVar13 = in_ECX[0x148] + *puVar12;
              *puVar12 = uVar13;
              in_ECX[0x151] = 0;
            }
          }
        }
        else {
          *(undefined1 *)(in_ECX + 0x6e) = 1;
          *puVar12 = in_ECX[0x148] + local_98;
          in_ECX[0x151] = 0;
        }
      }
    }
  }
  if (*(char *)(in_ECX + 0x6e) == '\0') {
    ExceptionList = local_4c;
    return;
  }
LAB_0066f2f4:
  uStack_d8._4_4_ = 0;
  if (0x7f < (uint)(in_ECX[0x182] - in_ECX[0x5ce])) {
    puVar15 = DAT_017b7970;
    if (DAT_017b7970 == (undefined *)0x0) {
      uStack_14c = (double)CONCAT44(0x66f328,(undefined4)uStack_14c);
      FUN_00633280();
      uStack_14c = (double)CONCAT44(0x66f32f,(undefined4)uStack_14c);
      w_EnterCriticalSection();
      if (DAT_017b7970 == (undefined *)0x0) {
        if ((DAT_017b79f0 & 0x100) == 0) {
          DAT_017b79f0 = DAT_017b79f0 | 0x100;
          uStack_14c = 4.405465452593256e-304;
          uStack_44 = 8;
          Str_CopyLowerAssign();
          uStack_44 = 0xffffffff;
        }
        DAT_017b7970 = &DAT_017b7964;
      }
      puVar15 = DAT_017b7970;
      uStack_14c = (double)CONCAT44(0x66f380,(undefined4)uStack_14c);
      FUN_00633280();
      uStack_14c = (double)CONCAT44(0x66f387,(undefined4)uStack_14c);
      w_LeaveCriticalSection();
    }
    if (*(int *)(*(int *)(puVar15 + 4) + 0x20c) <= *(int *)(puVar15 + 8)) {
      uStack_d8._4_4_ = in_ECX[0x183];
      uVar10 = in_ECX[0x182];
      if (*(char *)(in_ECX + 1) == '\0') {
        uStack_14c = (double)CONCAT44(0x66f3b6,(undefined4)uStack_14c);
        (**(code **)*in_ECX)();
      }
      uStack_14c = *(double *)(in_ECX + 0x5ce);
      Log_FormatMessage(puVar15,
                        "%s: packet window overflow, leading edge = %u, acknowledged trailing edge = %u, connecting"
                        ,in_ECX + 1,uVar10,uStack_d8._4_4_);
    }
    iVar11 = *(int *)(*(int *)(in_ECX[0x14] + 0x44) + 0xca8);
    if ((iVar11 != 0) && (iVar11 == in_ECX[0x14])) {
      puVar15 = DAT_017b7960;
      if (DAT_017b7960 == (undefined *)0x0) {
        uStack_14c = (double)CONCAT44(0x66f406,(undefined4)uStack_14c);
        FUN_00633280();
        uStack_14c = (double)CONCAT44(0x66f40d,(undefined4)uStack_14c);
        w_EnterCriticalSection();
        if (DAT_017b7960 == (undefined *)0x0) {
          if ((DAT_017b79f0 & 0x200) == 0) {
            DAT_017b79f0 = DAT_017b79f0 | 0x200;
            uStack_14c = 4.0395103364268996e-304;
            uStack_44 = 9;
            Str_CopyLowerAssign();
            uStack_44 = 0xffffffff;
          }
          DAT_017b7960 = &DAT_017b7954;
        }
        puVar15 = DAT_017b7960;
        uStack_14c = (double)CONCAT44(0x66f45e,(undefined4)uStack_14c);
        FUN_00633280();
        uStack_14c = (double)CONCAT44(0x66f465,(undefined4)uStack_14c);
        w_LeaveCriticalSection();
      }
      if (*(int *)(*(int *)(puVar15 + 4) + 0x20c) <= *(int *)(puVar15 + 8)) {
        uStack_84 = in_ECX[0x183];
        uStack_14c = (double)CONCAT44(in_ECX[0x5ce],in_ECX[0x182]);
        Log_FormatMessage(puVar15,"of:%u,%u");
      }
    }
    uStack_14c = 2.12532940059152e-314;
    Conduit_SetConnectionState();
  }
  ExceptionList = local_4c;
  return;
}



// 0066f4c0  Net_ReadTimingStateMsg

/* AI guess (low): Net_UpdateTimingState - timing and state update, large, truncated
   AI name (med): reads timing and state fields, large body truncated */

void Net_ReadTimingStateMsg(int param_1)

{
  int iVar1;
  uint *puVar2;
  undefined4 uVar3;
  undefined4 *in_ECX;
  undefined *puVar4;
  uint uVar5;
  undefined2 *puVar6;
  uint uVar7;
  bool bVar8;
  float fVar9;
  float fVar10;
  undefined1 auStack_ba [2];
  undefined1 auStack_a8 [3];
  undefined1 local_a5;
  undefined2 *local_a4;
  char local_a0;
  char local_9f;
  char local_9e;
  char local_9d;
  uint local_9c;
  undefined4 local_98;
  int local_94;
  int local_90;
  int local_8c;
  int local_88;
  undefined1 *puStack_84;
  undefined4 uStack_80;
  int local_7c;
  undefined4 local_78;
  undefined2 local_74;
  undefined2 local_72;
  undefined2 *local_70;
  undefined2 local_6c;
  undefined2 local_6a;
  undefined2 *local_68;
  int local_64;
  int local_60;
  uint uStack_5c;
  undefined4 local_58;
  int local_54;
  int local_50;
  int local_4c;
  undefined4 local_48;
  uint uStack_44;
  int iStack_40;
  int local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_28;
  uint local_24;
  byte abStack_20 [16];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e464f2;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)auStack_a8;
  ExceptionList = &local_c;
  w_timeGetTime();
  local_a0 = '\0';
  BitStream_ReadBool();
  in_ECX[0x5d0] = *(undefined4 *)(param_1 + 0x38);
  in_ECX[0x5d1] = *(undefined4 *)(param_1 + 0x3c);
  in_ECX[0x5d2] = *(undefined4 *)(param_1 + 0x40);
  in_ECX[0x5d3] = *(undefined4 *)(param_1 + 0x44);
  if (local_a0 == '\0') {
    local_98 = 0x80000000;
    Ctor_SetNullType6();
    local_7c = 0;
    local_78 = 0x80000000;
    Buf_InitZero32();
    local_24 = 0;
    Obj_ReleaseMembers();
    local_3c = 0;
    local_38 = 0x80000000;
    Buf_InitZero32();
    local_4c = 0;
    local_48 = 0x80000000;
    Buf_InitZero32();
    local_58 = 0;
    in_ECX[0x5d5] = 0;
    if ((uint)(in_ECX[0x5d0] - local_4c) < (uint)(in_ECX[0x5d2] - local_3c)) {
      in_ECX[0x5d5] = (uint)((in_ECX[0x5d2] - local_3c) - (in_ECX[0x5d0] - local_4c)) >> 1;
    }
    fVar9 = (float)(int)in_ECX[0x5d5];
    if ((int)in_ECX[0x5d5] < 0) {
      fVar9 = fVar9 + 4.2949673e+09;
    }
    local_a4 = (undefined2 *)(fVar9 - (float)in_ECX[0x5d6]);
    in_ECX[0x5d6] = (float)in_ECX[0x5d6] + (float)local_a4 * 0.125;
    in_ECX[0x5d8] = (float)in_ECX[0x5d8] * 0.875 + (float)local_a4 * 0.125;
    fVar9 = (float)local_a4;
    if ((float)local_a4 < 0.0) {
      fVar9 = -0.0 - (float)local_a4;
    }
    in_ECX[0x5d7] = (fVar9 - (float)in_ECX[0x5d7]) * 0.125 + (float)in_ECX[0x5d7];
    puVar4 = DAT_017b7a64;
    fVar9 = (float)in_ECX[0x5d6];
    fVar10 = 10.0;
    if (10.0 < fVar9) {
      fVar10 = fVar9;
    }
    in_ECX[0x179] = fVar10;
    in_ECX[0x5d4] = ((int)fVar9 - in_ECX[0x5d2]) + in_ECX[0x5d0];
    if (puVar4 == (undefined *)0x0) {
      FUN_00633280();
      w_EnterCriticalSection();
      if (DAT_017b7a64 == (undefined *)0x0) {
        if ((DAT_017b7ad4 & 0x80) == 0) {
          DAT_017b7ad4 = DAT_017b7ad4 | 0x80;
          local_4 = 9;
          Str_CopyLowerAssign(0);
          local_4 = 0xffffffff;
        }
        DAT_017b7a64 = &DAT_017b7a58;
      }
      puVar4 = DAT_017b7a64;
      FUN_00633280();
      w_LeaveCriticalSection();
    }
    if (*(int *)(*(int *)(puVar4 + 4) + 0x20c) <= *(int *)(puVar4 + 8)) {
      if (*(char *)(in_ECX + 1) == '\0') {
        (**(code **)*in_ECX)();
      }
      Log_FormatMessage(puVar4,"%s : latency = %u, filteredLatency = %f",in_ECX + 1,in_ECX[0x5d5],
                        (double)(float)in_ECX[0x5d6]);
    }
    local_a4 = DAT_017b7a54;
    puVar6 = DAT_017b7a54;
    if (DAT_017b7a54 == (undefined2 *)0x0) {
      FUN_00633280();
      w_EnterCriticalSection();
      local_a4 = DAT_017b7a54;
      if (DAT_017b7a54 == (undefined2 *)0x0) {
        if ((DAT_017b7ad4 & 0x100) == 0) {
          DAT_017b7ad4 = DAT_017b7ad4 | 0x100;
          local_4 = 10;
          Str_CopyLowerAssign(0);
          local_4 = 0xffffffff;
        }
        local_a4 = (undefined2 *)&DAT_017b7a48;
      }
      puVar6 = local_a4;
      DAT_017b7a54 = local_a4;
      FUN_00633280();
      w_LeaveCriticalSection();
    }
    if (*(int *)(*(int *)(puVar6 + 2) + 0x20c) <= *(int *)(puVar6 + 4)) {
      iStack_40 = in_ECX[0x5d0];
      puStack_84 = *(undefined1 **)(param_1 + 0x48);
      iVar1 = in_ECX[0x5d2];
      uStack_44 = local_24;
      if (*(char *)(in_ECX + 1) == '\0') {
        (**(code **)*in_ECX)();
      }
      Log_FormatMessage(local_a4,
                        "%s : packet #%d received: latency %d, inbound window size %d, outbound leading edge %d, outbound acknowledgements size %d"
                        ,in_ECX + 1,puStack_84,(iVar1 - iStack_40) + in_ECX[0x5d4],local_98,local_7c
                        ,local_78);
    }
    if (in_ECX[0x5c] == 0) {
      puVar4 = DAT_017b7a44;
      if (DAT_017b7a44 == (undefined *)0x0) {
        FUN_00633280();
        w_EnterCriticalSection();
        if (DAT_017b7a44 == (undefined *)0x0) {
          if ((DAT_017b7ad4 & 0x200) == 0) {
            DAT_017b7ad4 = DAT_017b7ad4 | 0x200;
            local_4 = 0xb;
            Str_CopyLowerAssign(1);
            local_4 = 0xffffffff;
          }
          DAT_017b7a44 = &DAT_017b7a38;
        }
        puVar4 = DAT_017b7a44;
        FUN_00633280();
        w_LeaveCriticalSection();
      }
      if (*(int *)(*(int *)(puVar4 + 4) + 0x20c) <= *(int *)(puVar4 + 8)) {
        if (*(char *)(in_ECX + 1) == '\0') {
          (**(code **)*in_ECX)();
        }
        Log_FormatMessage(puVar4,"%s : conduit disconnected, packet #%d dropped",in_ECX + 1);
      }
    }
    else if (in_ECX[0x5c] == 1) {
      puVar4 = DAT_017b7a34;
      if (DAT_017b7a34 == (undefined *)0x0) {
        FUN_00633280();
        w_EnterCriticalSection();
        if (DAT_017b7a34 == (undefined *)0x0) {
          if ((DAT_017b7ad4 & 0x400) == 0) {
            DAT_017b7ad4 = DAT_017b7ad4 | 0x400;
            local_4 = 0xc;
            Str_CopyLowerAssign(1);
            local_4 = 0xffffffff;
          }
          DAT_017b7a34 = &DAT_017b7a28;
        }
        puVar4 = DAT_017b7a34;
        FUN_00633280();
        w_LeaveCriticalSection();
      }
      if (*(int *)(*(int *)(puVar4 + 4) + 0x20c) <= *(int *)(puVar4 + 8)) {
        if (*(char *)(in_ECX + 1) == '\0') {
          (**(code **)*in_ECX)();
        }
        Log_FormatMessage(puVar4,"%s : conduit still connecting, packet #%d dropped",in_ECX + 1);
      }
    }
    else {
      uVar5 = *(int *)(param_1 + 0x48) + 1;
      uStack_80 = in_ECX[0x3a9];
      if ((uint)in_ECX[0x3a8] < uVar5) {
        puVar4 = DAT_017b7a24;
        if (DAT_017b7a24 == (undefined *)0x0) {
          FUN_00633280();
          w_EnterCriticalSection();
          if (DAT_017b7a24 == (undefined *)0x0) {
            if ((DAT_017b7ad4 & 0x800) == 0) {
              DAT_017b7ad4 = DAT_017b7ad4 | 0x800;
              local_4 = 0xd;
              Str_CopyLowerAssign(0);
              local_4 = 0xffffffff;
            }
            DAT_017b7a24 = &DAT_017b7a18;
          }
          puVar4 = DAT_017b7a24;
          FUN_00633280();
          w_LeaveCriticalSection();
        }
        if (*(int *)(*(int *)(puVar4 + 4) + 0x20c) <= *(int *)(puVar4 + 8)) {
          uVar3 = Obj_ReleaseIfUnset(uVar5,0);
          Log_FormatMessage(puVar4,
                            "%s: adjusting inbound window to new leading edge #%d and window size %d"
                            ,uVar3);
        }
        Buffer_SetRangeResize(uVar5,0);
      }
      in_ECX[0x5ce] = local_7c - local_24;
      in_ECX[0x5cf] = 0;
      while( true ) {
        if (((uint)in_ECX[0x5cf] < (uint)in_ECX[0x185]) ||
           (((uint)in_ECX[0x5cf] <= (uint)in_ECX[0x185] &&
            ((uint)in_ECX[0x5ce] <= (uint)in_ECX[0x184])))) break;
        uStack_30 = in_ECX[0x185];
        uStack_34 = in_ECX[0x184];
        Net_OnPacketAcked();
      }
      uVar5 = 0;
      if (local_24 != 0) {
        do {
          uStack_5c = (local_7c - uVar5) - 1;
          uStack_80 = 0;
          local_58 = 0;
          if (((((abStack_20[uVar5 >> 3] & (byte)(1 << ((byte)uVar5 & 7))) != 0) &&
               ((uint)in_ECX[0x184] <= uStack_5c)) &&
              ((in_ECX[0x183] != 0 || (uStack_5c < (uint)in_ECX[0x182])))) &&
             (*(char *)((int)in_ECX + (uStack_5c & 0x7f) + 0x61c) == '\0')) {
            Net_OnPacketAcked();
          }
          uVar5 = uVar5 + 1;
        } while (uVar5 < local_24);
      }
      if ((*(uint *)(param_1 + 0x48) < (uint)in_ECX[0x3aa]) ||
         (((uint)in_ECX[0x3a9] <= *(uint *)(param_1 + 0x4c) &&
          (((uint)in_ECX[0x3a9] < *(uint *)(param_1 + 0x4c) ||
           ((uint)in_ECX[0x3a8] <= *(uint *)(param_1 + 0x48))))))) {
        puVar4 = DAT_017b7a14;
        if (DAT_017b7a14 == (undefined *)0x0) {
          FUN_00633280();
          w_EnterCriticalSection();
          if (DAT_017b7a14 == (undefined *)0x0) {
            if ((DAT_017b7ad4 & 0x1000) == 0) {
              DAT_017b7ad4 = DAT_017b7ad4 | 0x1000;
              local_4 = 0xe;
              Str_CopyLowerAssign(2);
              local_4 = 0xffffffff;
            }
            DAT_017b7a14 = &DAT_017b7a08;
          }
          puVar4 = DAT_017b7a14;
          FUN_00633280();
          w_LeaveCriticalSection();
        }
        if (*(int *)(*(int *)(puVar4 + 4) + 0x20c) <= *(int *)(puVar4 + 8)) {
          uVar3 = Obj_ReleaseIfUnset();
          Log_FormatMessage(puVar4,
                            "%s: packet #%d received but outside of inbound window, discarding",
                            uVar3);
        }
      }
      else {
        puVar4 = DAT_017b7a04;
        if (DAT_017b7a04 == (undefined *)0x0) {
          FUN_00633280();
          w_EnterCriticalSection();
          if (DAT_017b7a04 == (undefined *)0x0) {
            if ((DAT_017b7ad4 & 0x2000) == 0) {
              DAT_017b7ad4 = DAT_017b7ad4 | 0x2000;
              local_4 = 0xf;
              Str_CopyLowerAssign(0);
              local_4 = 0xffffffff;
            }
            DAT_017b7a04 = &DAT_017b79f8;
          }
          puVar4 = DAT_017b7a04;
          FUN_00633280();
          w_LeaveCriticalSection();
        }
        if (*(int *)(*(int *)(puVar4 + 4) + 0x20c) <= *(int *)(puVar4 + 8)) {
          uVar3 = Obj_ReleaseIfUnset();
          Log_FormatMessage(puVar4,"%s: packet #%d accepted",uVar3);
        }
        uStack_28 = *(undefined4 *)(param_1 + 0x4c);
        *(undefined1 *)((*(uint *)(param_1 + 0x48) & 0x7f) + 0x14 + (int)(in_ECX + 0x3a8)) = 1;
        in_ECX[0x3ac] = in_ECX[0x3ac] + 1;
        Ring_ClearCompletedBits();
        Class_PumpQueueUntilIdle(*(undefined4 *)(param_1 + 0x48),*(undefined4 *)(param_1 + 0x4c));
        if ((int *)in_ECX[0x25fd] != (int *)0x0) {
          (**(code **)(*(int *)in_ECX[0x25fd] + 0xc))
                    (*(undefined4 *)(param_1 + 0x48),*(undefined4 *)(param_1 + 0x4c));
        }
        if ((int *)in_ECX[0x25fc] != (int *)0x0) {
          (**(code **)(*(int *)in_ECX[0x25fc] + 0x20))
                    (*(undefined4 *)(param_1 + 0x48),*(undefined4 *)(param_1 + 0x4c));
        }
      }
    }
  }
  else {
    local_8c = 0;
    local_88 = -0x80000000;
    Bitstream_ReadU64();
    local_94 = 0;
    local_90 = -0x80000000;
    BitStream_ReadBool();
    if (local_9e == '\0') {
      Bitstream_ReadU64();
    }
    Bitstream_ReadDword();
    local_64 = 0;
    local_60 = -0x80000000;
    local_54 = 0;
    local_50 = -0x80000000;
    BitStream_ReadBool();
    if (local_9f == '\0') {
      Buf_InitZero32();
    }
    BitStream_ReadBool();
    if (local_9d == '\0') {
      Buf_InitZero32();
    }
    local_a5 = 0;
    BitStream_ReadBool();
    local_68 = &local_6a;
    local_6c = 0;
    local_6a = 0;
    local_4 = 0;
    Str_FormatAppend(&local_6c,"%016I64X",local_8c);
    local_70 = &local_72;
    local_74 = 0;
    local_72 = 0;
    local_4._0_1_ = 1;
    Str_FormatAppend(&local_74,"%016I64X",local_94,local_90);
    puVar4 = DAT_017b7ad8;
    if (DAT_017b7ad8 == (undefined *)0x0) {
      FUN_00633280();
      w_EnterCriticalSection();
      if (DAT_017b7ad8 == (undefined *)0x0) {
        if ((DAT_017b7ad4 & 1) == 0) {
          DAT_017b7ad4 = DAT_017b7ad4 | 1;
          local_4._0_1_ = 2;
          Str_CopyLowerAssign(0);
          local_4._0_1_ = 1;
        }
        DAT_017b7ad8 = &DAT_017b7ac8;
      }
      puVar4 = DAT_017b7ad8;
      FUN_00633280();
      w_LeaveCriticalSection();
    }
    puVar6 = local_70;
    if (*(int *)(*(int *)(puVar4 + 4) + 0x20c) <= *(int *)(puVar4 + 8)) {
      local_a4 = local_68;
      if (*(char *)(in_ECX + 1) == '\0') {
        (**(code **)*in_ECX)();
      }
      Log_FormatMessage(puVar4,
                        "%s: conduit received connection packet with remote nonce %s inbound nonce %s start count %u"
                        ,in_ECX + 1,local_a4,puVar6);
    }
    puVar4 = DAT_017b7ab4;
    if (in_ECX[0x5c] == 0) {
      puVar4 = DAT_017b7ac4;
      if (DAT_017b7ac4 == (undefined *)0x0) {
        FUN_00633280();
        w_EnterCriticalSection();
        if (DAT_017b7ac4 == (undefined *)0x0) {
          if ((DAT_017b7ad4 & 2) == 0) {
            DAT_017b7ad4 = DAT_017b7ad4 | 2;
            local_4._0_1_ = 3;
            Str_CopyLowerAssign(0);
            local_4._0_1_ = 1;
          }
          DAT_017b7ac4 = &DAT_017b7ab8;
        }
        puVar4 = DAT_017b7ac4;
        FUN_00633280();
        w_LeaveCriticalSection();
      }
      if (*(int *)(*(int *)(puVar4 + 4) + 0x20c) <= *(int *)(puVar4 + 8)) {
        if (*(char *)(in_ECX + 1) == '\0') {
          (**(code **)*in_ECX)();
        }
        Log_FormatMessage(puVar4,
                          "%s: conduit received connection packet when disconnected, ignoring");
      }
    }
    else if (in_ECX[0x5c] == 1) {
      if ((local_94 == in_ECX[0x6a]) && (local_90 == in_ECX[0x6b])) {
        puVar2 = in_ECX + 0x5e;
        if ((uint)in_ECX[0x5e] <= local_9c) {
          puVar2 = &local_9c;
        }
        bVar8 = DAT_017b7ab4 == (undefined *)0x0;
        in_ECX[0x5e] = *puVar2;
        if (bVar8) {
          FUN_00633280();
          w_EnterCriticalSection();
          if (DAT_017b7ab4 == (undefined *)0x0) {
            if ((DAT_017b7ad4 & 4) == 0) {
              DAT_017b7ad4 = DAT_017b7ad4 | 4;
              local_4._0_1_ = 4;
              Str_CopyLowerAssign(1);
              local_4._0_1_ = 1;
            }
            DAT_017b7ab4 = &DAT_017b7aa8;
          }
          puVar4 = DAT_017b7ab4;
          FUN_00633280();
          w_LeaveCriticalSection();
        }
        if (*(int *)(*(int *)(puVar4 + 4) + 0x20c) <= *(int *)(puVar4 + 8)) {
          uVar3 = Obj_ReleaseIfUnset();
          Log_FormatMessage(puVar4,"%s: conduit is now connected, start count=%d",uVar3);
        }
        Conduit_SetConnectionState();
        *(undefined1 *)(in_ECX + 0x5f) = local_a5;
      }
    }
    else if ((((local_94 == in_ECX[0x6a]) && (local_90 == in_ECX[0x6b])) &&
             (local_8c == in_ECX[0x6c])) && (local_88 == in_ECX[0x6d])) {
      puVar4 = DAT_017b7aa4;
      if (DAT_017b7aa4 == (undefined *)0x0) {
        FUN_00633280();
        w_EnterCriticalSection();
        if (DAT_017b7aa4 == (undefined *)0x0) {
          if ((DAT_017b7ad4 & 0x20) == 0) {
            DAT_017b7ad4 = DAT_017b7ad4 | 0x20;
            local_4._0_1_ = 7;
            Str_CopyLowerAssign(0);
            local_4._0_1_ = 1;
          }
          DAT_017b7aa4 = &DAT_017b7a98;
        }
        puVar4 = DAT_017b7aa4;
        FUN_00633280();
        w_LeaveCriticalSection();
      }
      if (*(int *)(*(int *)(puVar4 + 4) + 0x20c) <= *(int *)(puVar4 + 8)) {
        Obj_ReleaseIfUnset();
        Log_FormatMessage(puVar4,"%s: conduit received matching connection packet when connected");
      }
      *(undefined1 *)(in_ECX + 0x5f) = local_a5;
    }
    else {
      puVar4 = DAT_017b7a94;
      if (DAT_017b7a94 == (undefined *)0x0) {
        FUN_00633280();
        w_EnterCriticalSection();
        if (DAT_017b7a94 == (undefined *)0x0) {
          if ((DAT_017b7ad4 & 8) == 0) {
            DAT_017b7ad4 = DAT_017b7ad4 | 8;
            local_4._0_1_ = 5;
            Str_CopyLowerAssign(1);
            local_4._0_1_ = 1;
          }
          DAT_017b7a94 = &DAT_017b7a88;
        }
        puVar4 = DAT_017b7a94;
        FUN_00633280();
        w_LeaveCriticalSection();
      }
      if (*(int *)(*(int *)(puVar4 + 4) + 0x20c) <= *(int *)(puVar4 + 8)) {
        if (*(char *)(in_ECX + 1) == '\0') {
          (**(code **)*in_ECX)();
        }
        Log_FormatMessage(puVar4,
                          "%s: conduit received mismatched connection packet when connected, connecting"
                         );
      }
      if (local_9c == in_ECX[0x5e]) {
        Conduit_SetConnectionState();
      }
      else {
        puVar4 = DAT_017b7a84;
        if (DAT_017b7a84 == (undefined *)0x0) {
          FUN_00633280();
          w_EnterCriticalSection();
          if (DAT_017b7a84 == (undefined *)0x0) {
            if ((DAT_017b7ad4 & 0x10) == 0) {
              DAT_017b7ad4 = DAT_017b7ad4 | 0x10;
              local_4._0_1_ = 6;
              Str_CopyLowerAssign(1);
              local_4._0_1_ = 1;
            }
            DAT_017b7a84 = &DAT_017b7a78;
          }
          puVar4 = DAT_017b7a84;
          FUN_00633280();
          w_LeaveCriticalSection();
        }
        if (*(int *)(*(int *)(puVar4 + 4) + 0x20c) <= *(int *)(puVar4 + 8)) {
          Obj_ReleaseIfUnset();
          Log_FormatMessage(puVar4,"%s: peer has re-startred, stopping");
        }
        puStack_84 = auStack_ba + -6;
        Net_StopConduit();
      }
    }
    in_ECX[0x6c] = local_8c;
    in_ECX[0x6d] = local_88;
    if ((((local_64 != 0) || (local_60 != -0x80000000)) &&
        ((local_54 != 0 || (local_50 != -0x80000000)))) && (in_ECX[0x5c] == 2)) {
      uVar7 = in_ECX[0x5d2] - local_64;
      uVar5 = in_ECX[0x5d0] - local_54;
      uStack_80 = 0;
      in_ECX[0x5d5] = 0;
      if (uVar5 < uVar7) {
        in_ECX[0x5d5] = uVar7 - uVar5 >> 1;
      }
      puStack_84 = (undefined1 *)in_ECX[0x5d5];
      local_a4 = (undefined2 *)(float)(int)puStack_84;
      if ((int)puStack_84 < 0) {
        local_a4 = (undefined2 *)((float)local_a4 + 4.2949673e+09);
      }
      in_ECX[0x5d6] = local_a4;
      in_ECX[0x5d8] = 0;
      in_ECX[0x5d7] = 0;
      puVar4 = DAT_017b7a74;
      if (puStack_84 < (undefined1 *)0xb) {
        puVar6 = (undefined2 *)0x41200000;
      }
      else {
        puVar6 = local_a4;
      }
      in_ECX[0x179] = puVar6;
      in_ECX[0x5d4] = ((int)(float)local_a4 - in_ECX[0x5d2]) + in_ECX[0x5d0];
      if (puVar4 == (undefined *)0x0) {
        FUN_00633280();
        w_EnterCriticalSection();
        if (DAT_017b7a74 == (undefined *)0x0) {
          if ((DAT_017b7ad4 & 0x40) == 0) {
            DAT_017b7ad4 = DAT_017b7ad4 | 0x40;
            local_4._0_1_ = 8;
            Str_CopyLowerAssign(0);
            local_4._0_1_ = 1;
          }
          DAT_017b7a74 = &DAT_017b7a68;
        }
        puVar4 = DAT_017b7a74;
        FUN_00633280();
        w_LeaveCriticalSection();
      }
      if (*(int *)(*(int *)(puVar4 + 4) + 0x20c) <= *(int *)(puVar4 + 8)) {
        uVar3 = Obj_ReleaseIfUnset(uVar7,uVar5,in_ECX[0x5d5]);
        Log_FormatMessage(puVar4,
                          "%s: time in flight = %u, remote processing time = %u, latency = %u, clock skew = %d"
                          ,uVar3);
      }
    }
    local_4 = (uint)local_4._1_3_ << 8;
    Notify_SendCode13IfSet();
    local_4 = 0xffffffff;
    Notify_SendCode13IfSet();
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)auStack_a8);
  return;
}



// 00670500  StrBuf64_SetCopy

/* AI name (high): copies string into 64-byte buffer, terminates */

void StrBuf64_SetCopy(char *param_1)

{
  char *in_ECX;
  
  memset(in_ECX,0,0x40);
  strncpy_s(in_ECX,0x40,param_1,0x3f);
  in_ECX[0x3f] = '\0';
  return;
}



// 006705a0  w_memmove

void w_memmove(void *param_1,int param_2)

{
  int in_ECX;
  
  *(int *)(in_ECX + 8) = param_2;
  memmove((void *)(in_ECX + 0xc),param_1,param_2 + 7U >> 3);
  *(undefined1 *)(in_ECX + 4) = 0;
  return;
}



// 006706f0  w_memmove

void w_memmove(void *param_1,int param_2)

{
  undefined4 *in_ECX;
  
  in_ECX[2] = param_2;
  *in_ECX = 0x80000000;
  memmove(in_ECX + 3,param_1,param_2 + 7U >> 3);
  *(undefined1 *)(in_ECX + 1) = 0;
  return;
}



// 00670730  Field_InitValueSentinel

/* AI name (med): Stores value and sets sentinel 0x80000000 */

void Field_InitValueSentinel(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = param_1;
  in_ECX[1] = 0x80000000;
  return;
}



// 00670740  Net_ResetConnectionType

/* AI guess (low): Net_ResetConnectionType - resets state via type-dependent helper
   AI name (med): resets state via type-dependent helper */

void Net_ResetConnectionType(void)

{
  int *in_ECX;
  undefined4 local_4;
  
  local_4 = 0;
  if (*(int *)(*in_ECX + 4) == 2) {
    Obj_InitZeroAndCall(&local_4);
    *in_ECX = 0;
    return;
  }
  Wrap_BitstreamWriteBits_0062eb10(&local_4);
  *in_ECX = 0;
  return;
}



// 00670780  Net_ClassifySequenceDelta

/* AI guess (low): Net_ClassifySequenceDelta - classifies sequence number delta into code
   AI name (med): classifies sequence delta into code */

int Net_ClassifySequenceDelta(int *param_1)

{
  int iVar1;
  int in_ECX;
  uint uVar2;
  
  iVar1 = 3;
  if (((*(int *)(in_ECX + 4) == -0x80000000) ||
      (uVar2 = *param_1 - *(int *)(in_ECX + 4) & 0xfff, uVar2 == 0x80000000)) || (0x10 < uVar2)) {
    iVar1 = 0xf;
  }
  else if (1 < uVar2) {
    iVar1 = 7;
  }
  if ((char)param_1[1] == '\0') {
    return iVar1 + 0x100;
  }
  return iVar1 + 8 + param_1[2];
}



// 006707e0  Net_UpdateSeqWindow

/* AI name (med): sequence number window and ack bookkeeping */

void Net_UpdateSeqWindow(uint *param_1)

{
  uint uVar1;
  int *in_ECX;
  char *pcVar2;
  undefined *puVar3;
  char local_1d;
  int local_1c;
  uint local_18;
  uint local_14;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4652e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_1c = -0x80000000;
  local_18 = 0x80000000;
  local_14 = 0x80000000;
  local_1d = '\0';
  local_10 = -0x80000000;
  if (*(int *)(*in_ECX + 4) == 3) {
    local_18 = *param_1;
    if (((in_ECX[1] == -0x80000000) || (uVar1 = local_18 - in_ECX[1] & 0xfff, uVar1 == 0x80000000))
       || (0x10 < uVar1)) {
      local_1c = 1;
    }
    else if (uVar1 < 2) {
      local_1c = 3;
    }
    else {
      local_14 = uVar1 - 1 & 0xfff;
      local_1c = 2;
    }
    local_1d = (char)param_1[1];
    if (local_1d != '\0') {
      local_10 = param_1[2] - 1;
    }
  }
  if (*(int *)(*in_ECX + 4) == 2) {
    Obj_InitZeroAndCall(&local_1c);
  }
  else {
    Wrap_BitstreamWriteBits_0062eb10(&local_1c);
  }
  if (local_1c == 1) {
    if (*(int *)(*in_ECX + 4) == 2) {
      Obj_ZeroInitCount12(&local_18);
    }
    else {
      Wrap_WriteBitsForward_0062ebb0(&local_18);
    }
  }
  else if (local_1c == 2) {
    if (*(int *)(*in_ECX + 4) == 2) {
      Init_ZeroAndWrap(&local_14);
    }
    else {
      Wrap_WriteBitsField_0062eb30(&local_14);
    }
    local_18 = (in_ECX[1] + 1U & 0xfff) + local_14 & 0xfff;
  }
  else {
    local_18 = in_ECX[1] + 1U & 0xfff;
  }
  if (*(int *)(*in_ECX + 4) == 2) {
    BitStream_ReadBool(&local_1d);
  }
  else {
    Bitset_AppendBit(&local_1d);
  }
  if (local_1d == '\0') {
    uVar1 = 0x100;
  }
  else if (*(int *)(*in_ECX + 4) == 2) {
    Class_ZeroAndInit8(&local_10);
    uVar1 = local_10 + 1;
  }
  else {
    Thunk_0065D700(&local_10);
    uVar1 = local_10 + 1;
  }
  if (*(int *)(*in_ECX + 4) == 2) {
    BitStream_ReadBits(param_1 + 3,uVar1);
  }
  else {
    BitStream_WriteBits(param_1 + 3,uVar1);
  }
  if (*(int *)(*in_ECX + 4) == 2) {
    *param_1 = local_18;
    param_1[2] = uVar1;
    if (local_1d != '\0') {
      *(undefined1 *)(param_1 + 1) = 1;
    }
  }
  in_ECX[1] = local_18;
  puVar3 = DAT_017b7aec;
  if (DAT_017b7aec == (undefined *)0x0) {
    FUN_00633280();
    w_EnterCriticalSection();
    if (DAT_017b7aec == (undefined *)0x0) {
      if ((DAT_017b7ae8 & 1) == 0) {
        DAT_017b7ae8 = DAT_017b7ae8 | 1;
        local_4 = 0;
        Str_CopyLowerAssign(1,"fragmentSerializer");
        local_4 = 0xffffffff;
      }
      DAT_017b7aec = &DAT_017b7adc;
    }
    puVar3 = DAT_017b7aec;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar3 + 4) + 0x20c) <= *(int *)(puVar3 + 8)) {
    pcVar2 = "is last";
    if ((char)param_1[1] == '\0') {
      pcVar2 = "is not last";
    }
    Log_FormatMessage(puVar3,"fragment #%d, size %u, %s",*param_1,param_1[2] + 7 >> 3,pcVar2);
  }
  ExceptionList = local_c;
  return;
}



// 00670a70  Buffer_HasRoomFor

/* AI name (med): Checks free space against required size */

bool Buffer_HasRoomFor(int param_1)

{
  int iVar1;
  uint uVar2;
  int *in_ECX;
  
  iVar1 = *in_ECX;
  if (*(int *)(iVar1 + 4) == 2) {
    param_1 = -0x80000000;
    Obj_InitAndSetup2(&param_1);
    return param_1 == 0;
  }
  uVar2 = Net_ClassifySequenceDelta(param_1);
  return (uint)(*(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x14)) < uVar2;
}



// 00670af0  Obj_GetSharedPtrRef

/* AI guess (low): Unk_ReturnPointer_00670af0 - Returns pointer from field
   AI name (med): returns pointer field, releases if flagged */

undefined4 * Obj_GetSharedPtrRef(void)

{
  undefined4 *puVar1;
  int *in_ECX;
  
  puVar1 = (undefined4 *)*in_ECX;
  if (*(char *)(puVar1 + 1) == '\0') {
    (**(code **)*puVar1)();
  }
  return puVar1 + 1;
}



// 00670be0  Obj_InitNegInfSentinels

/* AI name (med): initializes two fields to -inf sentinel */

void Obj_InitNegInfSentinels(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 4) = 0x80000000;
  *(undefined4 *)(in_ECX + 8) = 0x80000000;
  *(undefined4 *)(in_ECX + 0x400c) = 1;
  return;
}



// 00670c00  Buffer_ClearAndZero

/* AI name (med): zeroes fields and 16KB buffer */

void Buffer_ClearAndZero(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  w_memset(in_ECX + 0xc,0,0x4000);
  *(undefined4 *)(in_ECX + 0x400c) = 0;
  return;
}



// 00670c30  PipeInbound_StopQueue

/* AI name (high): logs stop reason, clears inbound queue entries */

void PipeInbound_StopQueue(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *in_ECX;
  uint uVar3;
  undefined *puVar4;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4655e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar4 = DAT_017b7b00;
  if (DAT_017b7b00 == (undefined *)0x0) {
    FUN_00633280(DAT_01106d90 ^ (int)register0x00000010 - 0x1cU);
    w_EnterCriticalSection();
    if (DAT_017b7b00 == (undefined *)0x0) {
      if ((DAT_017b7afc & 1) == 0) {
        DAT_017b7afc = DAT_017b7afc | 1;
        local_4 = 0;
        Str_CopyLowerAssign(1,"pipe:inboundQueue");
        local_4 = 0xffffffff;
      }
      DAT_017b7b00 = &DAT_017b7af0;
    }
    puVar4 = DAT_017b7b00;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar4 + 4) + 0x20c) <= *(int *)(puVar4 + 8)) {
    puVar1 = (undefined4 *)*in_ECX;
    if (*(char *)(puVar1 + 1) == '\0') {
      (**(code **)*puVar1)();
    }
    Log_FormatMessage(puVar4,"%s: stopping inbound queue due to reason %d",puVar1 + 1,param_1);
  }
  if (in_ECX[2] == in_ECX[1]) {
    in_ECX[0x1003] = param_1;
  }
  else {
    do {
      if (in_ECX[in_ECX[2] + 3] != 0) {
        iVar2 = in_ECX[in_ECX[2] + 3];
        *(undefined1 *)(iVar2 + 0x2c) = 0;
        DAT_017b7bd0 = DAT_017b7bd0 + -1;
        (&DAT_017b7bd4)[DAT_017b7bd0] = iVar2;
        in_ECX[in_ECX[2] + 3] = 0;
      }
      uVar3 = in_ECX[2] + 1U & 0xfff;
      in_ECX[2] = uVar3;
    } while (uVar3 != in_ECX[1]);
    in_ECX[0x1003] = param_1;
  }
  ExceptionList = local_c;
  return;
}



// 00670d70  Wrap_PipeInboundStop2

/* AI guess (low): Wrap_Call_00670c30 - Thin wrapper around one helper
   AI name (med): stops inbound pipe queue with code 2 */

void Wrap_PipeInboundStop2(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x400c) == 0) {
    PipeInbound_StopQueue(2);
  }
  return;
}



// 00670e00  NetQueue_FlushPackedMessages

/* AI name (med): packs queued messages into a bitstream */

int NetQueue_FlushPackedMessages(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  bool bVar4;
  bool bVar5;
  uint uVar6;
  int *piVar7;
  int *in_ECX;
  uint uVar8;
  int iVar9;
  undefined *puVar10;
  char *pcVar11;
  undefined4 uVar12;
  undefined1 local_52 [2];
  int local_50;
  int local_4c;
  undefined4 local_48;
  Bitstream local_44;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e465ce;
  local_c = ExceptionList;
  uVar6 = DAT_01106d90 ^ (uint)(local_52 + -0x12);
  uVar8 = in_ECX[2];
  local_50 = 0;
  local_4c = 0;
  bVar4 = false;
  bVar5 = false;
  if (uVar8 == in_ECX[1]) {
    return 0;
  }
  do {
    if (bVar4) break;
    if (bVar5) goto LAB_00670e9c;
    iVar9 = in_ECX[uVar8 + 3];
    if (iVar9 == 0) {
      bVar4 = true;
    }
    else {
      local_50 = local_50 + (*(int *)(iVar9 + 8) + 7U >> 3);
      if (*(char *)(iVar9 + 4) != '\0') {
        bVar5 = true;
      }
    }
    uVar8 = uVar8 + 1 & 0xfff;
  } while (uVar8 != in_ECX[1]);
  if (!bVar5) {
    return 0;
  }
LAB_00670e9c:
  iVar9 = 0;
  ExceptionList = &local_c;
  Netlib::Bitstream::ctor_dtor(&local_44,local_50,local_50 + 0x10,0);
  uVar8 = in_ECX[2];
  local_4 = 0;
  if (uVar8 != in_ECX[1]) {
    do {
      if (iVar9 == local_50) break;
      iVar1 = in_ECX[uVar8 + 3];
      memmove((void *)((int)local_44.field_08 + iVar9),(void *)(iVar1 + 0xc),
              *(int *)(iVar1 + 8) + 7U >> 3);
      iVar2 = *(int *)(iVar1 + 8);
      *(undefined1 *)(iVar1 + 0x2c) = 0;
      DAT_017b7bd0 = DAT_017b7bd0 + -1;
      (&DAT_017b7bd4)[DAT_017b7bd0] = iVar1;
      in_ECX[in_ECX[2] + 3] = 0;
      uVar8 = in_ECX[2] + 1U & 0xfff;
      iVar9 = iVar9 + (iVar2 + 7U >> 3);
      in_ECX[2] = uVar8;
    } while (uVar8 != in_ECX[1]);
  }
  puVar10 = DAT_017b7b54;
  if (DAT_017b7b54 == (undefined *)0x0) {
    FUN_00633280(uVar6);
    w_EnterCriticalSection();
    if (DAT_017b7b54 == (undefined *)0x0) {
      if ((DAT_017b7b50 & 1) == 0) {
        DAT_017b7b50 = DAT_017b7b50 | 1;
        local_4._0_1_ = 1;
        Str_CopyLowerAssign(0,"inbound-fragment-queue");
        local_4 = (uint)local_4._1_3_ << 8;
      }
      DAT_017b7b54 = &DAT_017b7b44;
    }
    puVar10 = DAT_017b7b54;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar10 + 4) + 0x20c) <= *(int *)(puVar10 + 8)) {
    puVar3 = (undefined4 *)*in_ECX;
    iVar9 = in_ECX[2];
    if (*(char *)(puVar3 + 1) == '\0') {
      (**(code **)*puVar3)();
    }
    Log_FormatMessage(puVar10,"%s: trailing edge moved to #%d",puVar3 + 1,iVar9);
  }
  local_48 = 0x80000000;
  Netlib::Bitstream::vf05(&local_44);
  Obj_InitBitBuffer8(&local_48);
  if (local_44.field_31 != 0) {
    puVar10 = DAT_017b7b10;
    if (DAT_017b7b10 == (undefined *)0x0) {
      FUN_00633280();
      w_EnterCriticalSection();
      if (DAT_017b7b10 == (undefined *)0x0) {
        if ((DAT_017b7b50 & 0x10) == 0) {
          DAT_017b7b50 = DAT_017b7b50 | 0x10;
          local_4._0_1_ = 5;
          Str_CopyLowerAssign(3,"inbound-fragment-queue");
          local_4 = (uint)local_4._1_3_ << 8;
        }
        DAT_017b7b10 = &DAT_017b7b04;
      }
      puVar10 = DAT_017b7b10;
      FUN_00633280();
      w_LeaveCriticalSection();
    }
    if (*(int *)(*(int *)(puVar10 + 4) + 0x20c) <= *(int *)(puVar10 + 8)) {
      puVar3 = (undefined4 *)*in_ECX;
      if (*(char *)(puVar3 + 1) == '\0') {
        (**(code **)*puVar3)();
      }
      Log_FormatMessage(puVar10,"%s: failed to read message class identifier, message was too small"
                        ,puVar3 + 1);
    }
    goto LAB_0067127a;
  }
  uVar12 = local_48;
  Getter_GlobalHandle(local_48);
  piVar7 = (int *)List_FindByField4(uVar12);
  puVar10 = DAT_017b7b40;
  if (DAT_017b7b40 == (undefined *)0x0) {
    FUN_00633280();
    w_EnterCriticalSection();
    if (DAT_017b7b40 == (undefined *)0x0) {
      if ((DAT_017b7b50 & 2) == 0) {
        DAT_017b7b50 = DAT_017b7b50 | 2;
        local_4._0_1_ = 2;
        Str_CopyLowerAssign(0,"inbound-fragment-queue");
        local_4 = (uint)local_4._1_3_ << 8;
      }
      DAT_017b7b40 = &DAT_017b7b34;
    }
    puVar10 = DAT_017b7b40;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar10 + 4) + 0x20c) <= *(int *)(puVar10 + 8)) {
    puVar3 = (undefined4 *)*in_ECX;
    iVar9 = piVar7[3];
    if (*(char *)(puVar3 + 1) == '\0') {
      (**(code **)*puVar3)();
    }
    Log_FormatMessage(puVar10,"%s: read message \'%s\' of size %u",puVar3 + 1,iVar9,local_50);
  }
  local_4c = (**(code **)(*piVar7 + 4))(&local_44,*in_ECX);
  if (local_4c == 0) {
    puVar10 = DAT_017b7b20;
    if (DAT_017b7b20 == (undefined *)0x0) {
      FUN_00633280();
      w_EnterCriticalSection();
      if (DAT_017b7b20 == (undefined *)0x0) {
        if ((DAT_017b7b50 & 8) == 0) {
          DAT_017b7b50 = DAT_017b7b50 | 8;
          local_4._0_1_ = 4;
          Str_CopyLowerAssign(3,"inbound-fragment-queue");
          local_4 = (uint)local_4._1_3_ << 8;
        }
        DAT_017b7b20 = &DAT_017b7b14;
      }
      puVar10 = DAT_017b7b20;
      FUN_00633280();
      w_LeaveCriticalSection();
    }
    if (*(int *)(*(int *)(puVar10 + 4) + 0x20c) <= *(int *)(puVar10 + 8)) {
      puVar3 = (undefined4 *)*in_ECX;
      iVar9 = piVar7[3];
      if (*(char *)(puVar3 + 1) == '\0') {
        (**(code **)*puVar3)();
      }
      pcVar11 = "%s: failed to build pipe message \'%s\' from stream";
      goto LAB_006711d3;
    }
  }
  else {
    puVar10 = DAT_017b7b30;
    if (DAT_017b7b30 == (undefined *)0x0) {
      FUN_00633280();
      w_EnterCriticalSection();
      if (DAT_017b7b30 == (undefined *)0x0) {
        if ((DAT_017b7b50 & 4) == 0) {
          DAT_017b7b50 = DAT_017b7b50 | 4;
          local_4._0_1_ = 3;
          Str_CopyLowerAssign(0,"inbound-fragment-queue");
          local_4 = (uint)local_4._1_3_ << 8;
        }
        DAT_017b7b30 = &DAT_017b7b24;
      }
      puVar10 = DAT_017b7b30;
      FUN_00633280();
      w_LeaveCriticalSection();
    }
    if (*(int *)(*(int *)(puVar10 + 4) + 0x20c) <= *(int *)(puVar10 + 8)) {
      puVar3 = (undefined4 *)*in_ECX;
      iVar9 = piVar7[3];
      if (*(char *)(puVar3 + 1) == '\0') {
        (**(code **)*puVar3)();
      }
      pcVar11 = "%s: removed pipe message \'%s\' inbound queue";
LAB_006711d3:
      Log_FormatMessage(puVar10,pcVar11,puVar3 + 1,iVar9);
    }
  }
  SetFlagOne4();
LAB_0067127a:
  local_4 = 0xffffffff;
  Netlib::Bitstream::ctor_dtor(&local_44);
  ExceptionList = local_c;
  return local_4c;
}



// 006712b0  InboundFragment_PopFree

/* AI guess (low): Queue_PopIndexFromPool - pops index from pool, marks flag byte (partial)
   AI name (high): pops free fragment, logs "Out of free InboundFragments" */

int InboundFragment_PopFree(void)

{
  int iVar1;
  undefined4 *puVar2;
  int *in_ECX;
  undefined *puVar3;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e465fe;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (DAT_017b7bd0 < 0x77f7) {
    iVar1 = (&DAT_017b7bd4)[DAT_017b7bd0];
    (&DAT_017b7bd4)[DAT_017b7bd0] = 0;
    DAT_017b7bd0 = DAT_017b7bd0 + 1;
    *(undefined1 *)(iVar1 + 0x2c) = 1;
    w_memmove(0,0);
    ExceptionList = local_c;
    return iVar1;
  }
  puVar3 = DAT_017b7b68;
  if (DAT_017b7b68 == (undefined *)0x0) {
    FUN_00633280(DAT_01106d90 ^ (int)register0x00000010 - 0x18U);
    w_EnterCriticalSection();
    if (DAT_017b7b68 == (undefined *)0x0) {
      if ((DAT_017b7b64 & 1) == 0) {
        DAT_017b7b64 = DAT_017b7b64 | 1;
        local_4 = 0;
        Str_CopyLowerAssign(3,"inbound-fragment-queue");
        local_4 = 0xffffffff;
      }
      DAT_017b7b68 = &DAT_017b7b58;
    }
    puVar3 = DAT_017b7b68;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar3 + 4) + 0x20c) <= *(int *)(puVar3 + 8)) {
    puVar2 = (undefined4 *)*in_ECX;
    if (*(char *)(puVar2 + 1) == '\0') {
      (**(code **)*puVar2)();
    }
    Log_FormatMessage(puVar3,"%s: Out of free InboundFragments!",puVar2 + 1);
  }
  ExceptionList = local_c;
  return 0;
}



// 006713f0  Struct_CopyAssign36

/* AI name (med): Copies 36-byte struct fields from source */

void Struct_CopyAssign36(undefined4 *param_1)

{
  undefined4 *in_ECX;
  undefined4 *puVar1;
  int iVar2;
  
  *in_ECX = *param_1;
  *(undefined1 *)(in_ECX + 1) = *(undefined1 *)(param_1 + 1);
  in_ECX[2] = param_1[2];
  puVar1 = in_ECX + 3;
  iVar2 = 0x20;
  do {
    *(undefined1 *)puVar1 = *(undefined1 *)(((int)param_1 - (int)in_ECX) + (int)puVar1);
    puVar1 = (undefined4 *)((int)puVar1 + 1);
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}



// 00671430  Netlib_InsertInboundFragment

/* AI name (high): inbound-fragment-queue log, inserts fragment into ring */

void Netlib_InsertInboundFragment(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  int *in_ECX;
  undefined *puVar8;
  uint uVar9;
  bool bVar10;
  undefined1 auStack_12 [6];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e46674;
  local_c = ExceptionList;
  uVar5 = DAT_01106d90 ^ (uint)(auStack_12 + -0x12);
  ExceptionList = &local_c;
  uVar1 = *param_1;
  puVar8 = DAT_017b7bcc;
  if (DAT_017b7bcc == (undefined *)0x0) {
    FUN_00633280(uVar5);
    w_EnterCriticalSection();
    if (DAT_017b7bcc == (undefined *)0x0) {
      if ((DAT_017b7bc8 & 1) == 0) {
        DAT_017b7bc8 = DAT_017b7bc8 | 1;
        local_4 = 0;
        Str_CopyLowerAssign(0,"inbound-fragment-queue");
        local_4 = 0xffffffff;
      }
      DAT_017b7bcc = &DAT_017b7bbc;
    }
    puVar8 = DAT_017b7bcc;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar8 + 4) + 0x20c) <= *(int *)(puVar8 + 8)) {
    puVar7 = (undefined4 *)*in_ECX;
    if (*(char *)(puVar7 + 1) == '\0') {
      (**(code **)*puVar7)();
    }
    Log_FormatMessage(puVar8,"%s: inserting fragment #%d",puVar7 + 1,uVar1);
  }
  puVar8 = DAT_017b7bb8;
  uVar2 = in_ECX[2];
  if ((uint)in_ECX[1] < uVar2) {
    if (uVar1 < uVar2) goto LAB_0067150f;
  }
  else {
    if (uVar2 <= uVar1) {
LAB_0067150f:
      if (uVar1 < (uint)in_ECX[1]) goto LAB_006715db;
    }
    uVar9 = uVar1 + 1 & 0xfff;
    if ((uVar9 != uVar2) && ((uVar9 - uVar2 & 0xfff) < 0x800)) {
      bVar10 = DAT_017b7bb8 == (undefined *)0x0;
      in_ECX[1] = uVar9;
      if (bVar10) {
        FUN_00633280(uVar5);
        w_EnterCriticalSection();
        if (DAT_017b7bb8 == (undefined *)0x0) {
          if ((DAT_017b7bc8 & 2) == 0) {
            DAT_017b7bc8 = DAT_017b7bc8 | 2;
            local_4 = 1;
            Str_CopyLowerAssign(0,"inbound-fragment-queue");
            local_4 = 0xffffffff;
          }
          DAT_017b7bb8 = &DAT_017b7bac;
        }
        puVar8 = DAT_017b7bb8;
        FUN_00633280();
        w_LeaveCriticalSection();
      }
      if (*(int *)(*(int *)(puVar8 + 4) + 0x20c) <= *(int *)(puVar8 + 8)) {
        puVar7 = (undefined4 *)*in_ECX;
        if (*(char *)(puVar7 + 1) == '\0') {
          (**(code **)*puVar7)();
        }
        Log_FormatMessage(puVar8,"%s: extending leading edge to #%d",puVar7 + 1,uVar9);
      }
    }
  }
LAB_006715db:
  uVar2 = in_ECX[2];
  if ((uint)in_ECX[1] < uVar2) {
    if (uVar1 < uVar2) goto joined_r0x006716bc;
  }
  else {
    if (uVar1 < uVar2) goto LAB_006715f5;
joined_r0x006716bc:
    if ((uint)in_ECX[1] <= uVar1) {
LAB_006715f5:
      puVar8 = DAT_017b7ba8;
      if (DAT_017b7ba8 == (undefined *)0x0) {
        FUN_00633280(uVar5);
        w_EnterCriticalSection();
        if (DAT_017b7ba8 == (undefined *)0x0) {
          if ((DAT_017b7bc8 & 0x20) == 0) {
            DAT_017b7bc8 = DAT_017b7bc8 | 0x20;
            local_4 = 5;
            Str_CopyLowerAssign(1,"inbound-fragment-queue");
            local_4 = 0xffffffff;
          }
          DAT_017b7ba8 = &DAT_017b7b9c;
        }
        puVar8 = DAT_017b7ba8;
        FUN_00633280();
        w_LeaveCriticalSection();
      }
      if (*(int *)(puVar8 + 8) < *(int *)(*(int *)(puVar8 + 4) + 0x20c)) {
        ExceptionList = local_c;
        return;
      }
      puVar7 = (undefined4 *)*in_ECX;
      iVar6 = in_ECX[1];
      iVar3 = in_ECX[2];
      if (*(char *)(puVar7 + 1) == '\0') {
        (**(code **)*puVar7)();
      }
      Log_FormatMessage(puVar8,"%s: discarding fragment #%d (leading edge=%d trailing edge=%d)",
                        puVar7 + 1,uVar1,iVar6,iVar3);
      ExceptionList = local_c;
      return;
    }
  }
  iVar6 = in_ECX[uVar1 + 3];
  if (iVar6 == 0) {
    iVar6 = InboundFragment_PopFree();
    in_ECX[uVar1 + 3] = iVar6;
    if (iVar6 != 0) {
      Struct_CopyAssign36(param_1);
      ExceptionList = local_c;
      return;
    }
    puVar8 = DAT_017b7b98;
    if (DAT_017b7b98 == (undefined *)0x0) {
      FUN_00633280();
      w_EnterCriticalSection();
      if (DAT_017b7b98 == (undefined *)0x0) {
        if ((DAT_017b7bc8 & 4) == 0) {
          DAT_017b7bc8 = DAT_017b7bc8 | 4;
          local_4 = 2;
          Str_CopyLowerAssign(3,"inbound-fragment-queue");
          local_4 = 0xffffffff;
        }
        DAT_017b7b98 = &DAT_017b7b8c;
      }
      puVar8 = DAT_017b7b98;
      FUN_00633280();
      w_LeaveCriticalSection();
    }
    if (*(int *)(*(int *)(puVar8 + 4) + 0x20c) <= *(int *)(puVar8 + 8)) {
      puVar7 = (undefined4 *)*in_ECX;
      if (*(char *)(puVar7 + 1) == '\0') {
        (**(code **)*puVar7)();
      }
      Log_FormatMessage(puVar8,"%s: stopping queue: out of memory",puVar7 + 1);
    }
    PipeInbound_StopQueue(4);
    ExceptionList = local_c;
    return;
  }
  if (*(uint *)(iVar6 + 8) == param_1[2]) {
    iVar6 = Mem_CompareBytesN_00636b90(iVar6 + 0xc,param_1 + 3,param_1[2] + 7 >> 3);
    if (iVar6 == 0) {
      ExceptionList = local_c;
      return;
    }
    puVar8 = DAT_017b7b88;
    if (DAT_017b7b88 == (undefined *)0x0) {
      FUN_00633280();
      w_EnterCriticalSection();
      if (DAT_017b7b88 == (undefined *)0x0) {
        if ((DAT_017b7bc8 & 8) == 0) {
          DAT_017b7bc8 = DAT_017b7bc8 | 8;
          local_4 = 3;
          Str_CopyLowerAssign(3,"inbound-fragment-queue");
          local_4 = 0xffffffff;
        }
        DAT_017b7b88 = &DAT_017b7b7c;
      }
      puVar8 = DAT_017b7b88;
      FUN_00633280();
      w_LeaveCriticalSection();
    }
    if (*(int *)(puVar8 + 8) < *(int *)(*(int *)(puVar8 + 4) + 0x20c)) goto LAB_006718e3;
    puVar7 = (undefined4 *)Obj_GetSharedPtrRef();
  }
  else {
    puVar8 = DAT_017b7b78;
    if (DAT_017b7b78 == (undefined *)0x0) {
      FUN_00633280(uVar5);
      w_EnterCriticalSection();
      if (DAT_017b7b78 == (undefined *)0x0) {
        if ((DAT_017b7bc8 & 0x10) == 0) {
          DAT_017b7bc8 = DAT_017b7bc8 | 0x10;
          local_4 = 4;
          Str_CopyLowerAssign(3,"inbound-fragment-queue");
          local_4 = 0xffffffff;
        }
        DAT_017b7b78 = &DAT_017b7b6c;
      }
      puVar8 = DAT_017b7b78;
      FUN_00633280();
      w_LeaveCriticalSection();
    }
    if (*(int *)(puVar8 + 8) < *(int *)(*(int *)(puVar8 + 4) + 0x20c)) goto LAB_006718e3;
    puVar4 = (undefined4 *)*in_ECX;
    puVar7 = puVar4 + 1;
    if (*(char *)(puVar4 + 1) == '\0') {
      (**(code **)*puVar4)();
    }
  }
  Log_FormatMessage(puVar8,"%s: stopping queue: mismatch detected",puVar7);
LAB_006718e3:
  PipeInbound_StopQueue(5);
  ExceptionList = local_c;
  return;
}



// 00671900  Stream_DrainFragmentsLoop

/* AI guess (low): Stream_DrainLoop - loops reading chunks until end
   AI name (med): loops reading fragments until buffer full */

void Stream_DrainFragmentsLoop(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int in_ECX;
  undefined4 local_44;
  undefined4 local_40;
  undefined1 local_3c [44];
  undefined1 local_10;
  uint local_c;
  
  local_c = DAT_01106d90 ^ (uint)&local_44;
  local_40 = 0x80000000;
  local_44 = 0;
  Field_InitValueSentinel(param_3);
  cVar1 = Buffer_HasRoomFor(0);
  while (cVar1 == '\0') {
    w_memmove(0,0);
    local_10 = 1;
    Net_UpdateSeqWindow(local_3c);
    if (*(int *)(in_ECX + 0x400c) == 0) {
      Netlib_InsertInboundFragment(local_3c);
    }
    cVar1 = Buffer_HasRoomFor(0);
  }
  Net_ResetConnectionType();
  __security_check_cookie(local_c ^ (uint)&local_44);
  return;
}



// 006719b0  Crc32_Update

/* AI name (high): Table-driven CRC32 update over input bytes */

uint Crc32_Update(int param_1,uint param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (param_2 == 0) {
    return *param_3;
  }
  do {
    uVar1 = *param_3 >> 8 ^
            *(uint *)(&DAT_010fcab0 + (((uint)*(byte *)(uVar2 + param_1) ^ *param_3) & 0xff) * 4);
    uVar2 = uVar2 + 1;
    *param_3 = uVar1;
  } while (uVar2 < param_2);
  return uVar1;
}



// 00671a00  Bitstream_WriteHeaderAndBits

/* AI guess (low): Unk_CallsPair_00671a00 - Calls two helpers, no strings
   AI name (med): calls helper then writes bits */

void Bitstream_WriteHeaderAndBits(undefined4 *param_1)

{
  Wrap_WriteBitsCode7_0062eb60(param_1);
  BitStream_WriteBits(param_1 + 1,*param_1);
  return;
}



// 00671a30  Obj_ReleaseMembers

/* AI name (med): releases two member objects via helpers */

void Obj_ReleaseMembers(undefined4 *param_1)

{
  Init_ZeroAndTypeTag7(param_1);
  BitStream_ReadBits(param_1 + 1,*param_1);
  return;
}



// 00671a90  w_QueryPerformanceCounter

LONGLONG w_QueryPerformanceCounter(void)

{
  LARGE_INTEGER local_8;
  
  QueryPerformanceCounter(&local_8);
  return local_8.QuadPart;
}



// 00671ab0  Timer_QueryFrequency

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI name (med): Queries performance frequency, converts to ticks */

void Timer_QueryFrequency(void)

{
  undefined2 in_FPUControlWord;
  LARGE_INTEGER local_8;
  
  _DAT_0193da38 = CONCAT22(DAT_0193da38_2,in_FPUControlWord);
  local_8.s.LowPart = 0;
  local_8.s.HighPart = 0;
  QueryPerformanceFrequency(&local_8);
  DAT_010fceb0 = local_8.s.LowPart;
  _DAT_010fceb4 = local_8.s.HighPart;
  _DAT_0193da40 = 1.0 / (double)CONCAT44(local_8.s.HighPart,local_8.s.LowPart);
  return;
}



// 00671b10  Global_ReleasePair_126deec

/* AI name (med): releases two global objects then nulls */

void Global_ReleasePair_126deec(void)

{
  if (DAT_0126deec != (undefined4 *)0x0) {
    (**(code **)*DAT_0126deec)(1);
  }
  DAT_0126deec = (undefined4 *)0x0;
  if (DAT_0126dee8 != (undefined4 *)0x0) {
    (**(code **)*DAT_0126dee8)(1);
  }
  DAT_0126dee8 = (undefined4 *)0x0;
  return;
}



// 00671b50  Generic::Clock::ctor_dtor

void __thiscall Generic::Clock::ctor_dtor(Clock *this,Clock *param_2)

{
  this->vftable = vftable;
  this->parent = param_2;
  this->children = (Clock *)0x0;
  this->field_14 = 1;
  if (param_2 != (Clock *)0x0) {
    this->next = param_2->children;
    param_2->children = this;
  }
  this->field_18 = 0.0;
  this->field_20 = 0.0;
  return;
}



// 00671b90  w_QueryPerformanceCounter

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 w_QueryPerformanceCounter(void)

{
  ushort in_FPUControlWord;
  LARGE_INTEGER local_8;
  
  _DAT_0193da38 = CONCAT22(DAT_0193da38_2,in_FPUControlWord);
  local_8.s.LowPart = in_FPUControlWord | 0x300;
  QueryPerformanceCounter(&local_8);
  return CONCAT44(local_8.s.HighPart,local_8.s.LowPart);
}



// 00671bd0  Math_ScaleInt64ToFloat

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Math_ScaleInt64ToFloat - converts int64 and scales by constant
   AI name (med): converts int64 and scales by constant */

float10 Math_ScaleInt64ToFloat(longlong *param_1)

{
  undefined2 in_FPUControlWord;
  
  _DAT_0193da38 = CONCAT22(DAT_0193da38_2,in_FPUControlWord);
  return (float10)((double)*param_1 * _DAT_0193da40);
}



// 00671c50  std::bad_alloc::ctor_dtor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void std::bad_alloc::ctor_dtor(float param_1,float param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  bool bVar3;
  ushort in_FPUControlWord;
  undefined **local_c [3];
  
  _DAT_0193da38 = CONCAT22(DAT_0193da38_2,in_FPUControlWord);
  if ((DAT_010fceb0 & _DAT_010fceb4) == 0xffffffff) {
    Timer_QueryFrequency(in_FPUControlWord | 0x300);
  }
  _DAT_0193da40 = 1.0 / (double)CONCAT44(_DAT_010fceb4,DAT_010fceb0);
  piVar1 = (int *)Mem_AllocWithTlsHeap(0x28,DAT_011e86d8);
  if (piVar1 == (int *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010fceb8,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  *piVar1 = (int)Generic::Clock::vftable;
  piVar1[2] = 0;
  piVar1[4] = 0;
  piVar1[5] = 1;
  piVar1[6] = 0;
  piVar1[7] = 0;
  piVar1[8] = 0;
  piVar1[9] = 0;
  DAT_0126dee8 = piVar1;
  (**(code **)(*piVar1 + 4))();
  puVar2 = (undefined4 *)Mem_AllocWithTlsHeap(0x58,DAT_011e86d8);
  piVar1 = DAT_0126dee8;
  if (puVar2 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010fceb8,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  bVar3 = DAT_0126dee8 != (int *)0x0;
  *puVar2 = Generic::Clock::vftable;
  puVar2[2] = piVar1;
  puVar2[4] = 0;
  puVar2[5] = 1;
  if (bVar3) {
    puVar2[3] = piVar1[4];
    piVar1[4] = (int)puVar2;
  }
  *(undefined8 *)(puVar2 + 6) = 0;
  *(undefined8 *)(puVar2 + 8) = 0;
  *(undefined8 *)(puVar2 + 10) = 0;
  *(undefined8 *)(puVar2 + 0xc) = 0;
  *(undefined8 *)(puVar2 + 0x10) = 0;
  *(double *)(puVar2 + 0x12) = (double)param_1;
  *puVar2 = Generic::FrameClock::vftable;
  *(undefined8 *)(puVar2 + 0xe) = 0x3ff0000000000000;
  *(double *)(puVar2 + 0x14) = (double)param_2;
  DAT_0126deec = puVar2;
  return;
}



// 00671dc0  Timer_AccumulateAndTick

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI name (med): QueryPerformanceCounter accumulate and notify list */

void Timer_AccumulateAndTick(void)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  ushort in_FPUControlWord;
  LARGE_INTEGER local_20;
  double local_18;
  LARGE_INTEGER local_10;
  
  piVar1 = (int *)(in_ECX + 0x14);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    local_20.s.LowPart._0_2_ = in_FPUControlWord | 0x300;
    DAT_0193da38 = local_20.s.LowPart._0_2_;
    local_20.s.LowPart = in_FPUControlWord | 0x300;
    QueryPerformanceCounter(&local_20);
    local_10.s.HighPart = local_20.s.HighPart;
    local_10.s.LowPart = local_20.s.LowPart;
    local_20.s.LowPart = DAT_0193da38 | 0x300;
    local_18 = (double)(longlong)local_10.s * _DAT_0193da40;
    *(double *)(in_ECX + 0x18) = local_18 + *(double *)(in_ECX + 0x18);
    local_10.QuadPart = local_18;
    for (iVar2 = *(int *)(in_ECX + 0x10); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0xc)) {
      Profiler_StopNode(&local_18);
    }
  }
  return;
}



// 00671ea0  Timer_UpdateElapsed

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI name (med): QueryPerformanceCounter timing, dispatches callbacks */

void Timer_UpdateElapsed(void)

{
  double dVar1;
  int iVar2;
  int in_ECX;
  ushort in_FPUControlWord;
  LARGE_INTEGER local_10;
  LARGE_INTEGER local_8;
  
  iVar2 = *(int *)(in_ECX + 0x14);
  *(int *)(in_ECX + 0x14) = iVar2 + 1;
  if (iVar2 == 0) {
    local_10.s.LowPart._0_2_ = in_FPUControlWord | 0x300;
    DAT_0193da38 = local_10.s.LowPart._0_2_;
    local_10.s.LowPart = in_FPUControlWord | 0x300;
    QueryPerformanceCounter(&local_10);
    local_8.s.HighPart = local_10.s.HighPart;
    local_8.s.LowPart = local_10.s.LowPart;
    local_10.s.LowPart = DAT_0193da38 | 0x300;
    local_8.QuadPart = (double)(longlong)local_8.s * _DAT_0193da40;
    dVar1 = *(double *)(in_ECX + 0x18);
    *(double *)(in_ECX + 0x18) = dVar1 - local_8.QuadPart;
    iVar2 = *(int *)(in_ECX + 0x10);
    *(double *)(in_ECX + 0x20) = local_8.QuadPart - dVar1;
    for (; iVar2 != 0; iVar2 = *(int *)(iVar2 + 0xc)) {
      Profiler_StartNode((double *)(in_ECX + 0x20));
    }
  }
  return;
}



// 00671f90  Timer_GetPerfCounterSeconds

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI name (high): QueryPerformanceCounter elapsed time in seconds */

float10 Timer_GetPerfCounterSeconds(void)

{
  int in_ECX;
  ushort in_FPUControlWord;
  LARGE_INTEGER local_10;
  LARGE_INTEGER local_8;
  
  _DAT_0193da38 = CONCAT22(DAT_0193da38_2,in_FPUControlWord);
  local_10.s.LowPart._0_2_ = in_FPUControlWord | 0x300;
  if (*(int *)(in_ECX + 0x14) == 0) {
    DAT_0193da38 = local_10.s.LowPart._0_2_;
    local_10.s.LowPart = in_FPUControlWord | 0x300;
    QueryPerformanceCounter(&local_10);
    local_8.s.HighPart = local_10.s.HighPart;
    local_8.s.LowPart = local_10.s.LowPart;
    local_8.QuadPart = (double)(longlong)local_8.s * _DAT_0193da40 - *(double *)(in_ECX + 0x18);
  }
  else {
    local_8.s = *(_struct_19 *)(in_ECX + 0x20);
  }
  return (float10)local_8.QuadPart;
}



// 00672050  Global_SetHandleValue

/* AI guess (low): Global_SetHandle - Stores parameter into global pointer
   AI name (med): stores parameter into global handle */

void Global_SetHandleValue(undefined4 param_1)

{
  DAT_0193da80 = param_1;
  return;
}



// 00672060  Global_ClearHandleValue

/* AI guess (low): Reset_GlobalFlag_193da80 - Clears a single global flag to zero
   AI name (med): clears global handle to zero */

void Global_ClearHandleValue(void)

{
  DAT_0193da80 = 0;
  return;
}



// 006720b0  Window_ComputeOuterRect

/* AI name (high): AdjustWindowRect for client size */

void Window_ComputeOuterRect(int param_1,int param_2,int *param_3,int *param_4)

{
  tagRECT local_10;
  
  local_10.left = 0;
  local_10.top = 0;
  local_10.right = param_1;
  local_10.bottom = param_2;
  AdjustWindowRect(&local_10,DAT_0193da64,0);
  *param_3 = local_10.right - local_10.left;
  *param_4 = local_10.bottom - local_10.top;
  return;
}



// 00672100  w_DeleteCriticalSection

void w_DeleteCriticalSection(void)

{
  DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_0193da4c);
  return;
}



// 00672140  Input_UpdateCursorClip

/* AI name (med): sets cursor and recentres window when foreground */

undefined4 Input_UpdateCursorClip(char param_1)

{
  bool bVar1;
  HWND pHVar2;
  BOOL BVar3;
  HCURSOR hCursor;
  tagRECT local_10;
  
  pHVar2 = GetForegroundWindow();
  if ((pHVar2 != DAT_0193da68) || (DAT_0193da72 == '\0')) {
    return 0;
  }
  BVar3 = TryEnterCriticalSection((LPCRITICAL_SECTION)&DAT_0193da4c);
  if (BVar3 != 0) {
    if (DAT_0193da84 < 0) {
      hCursor = (HCURSOR)0x0;
    }
    else {
      hCursor = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
    }
    SetCursor(hCursor);
    bVar1 = false;
    if ((DAT_01279fd8 != 0) && (*(char *)(DAT_01279fd8 + 0x278) != '\0')) {
      bVar1 = true;
    }
    if (((DAT_0193da73 != '\0') && (param_1 == '\0')) && (!bVar1)) {
      GetWindowRect(DAT_0193da68,&local_10);
      SetCursorPos((local_10.right - local_10.left) / 2 + local_10.left,
                   (local_10.bottom - local_10.top) / 2 + local_10.top);
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0193da4c);
  }
  return 1;
}



// 00672210  Cursor_SetVisibleState

/* AI name (high): Shows or hides cursor and recenters window pointer */

void Cursor_SetVisibleState(int param_1)

{
  HCURSOR hCursor;
  tagPOINT local_20;
  tagPOINT local_18;
  tagRECT local_10;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0193da4c);
  if (DAT_0193da84 == param_1) {
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0193da4c);
    return;
  }
  DAT_0193da84 = param_1;
  if (-1 < param_1) {
    DAT_0193da73 = 0;
    hCursor = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
    SetCursor(hCursor);
    GetCursorPos(&local_20);
    SetCursorPos(local_20.x,local_20.y);
  }
  if (DAT_0193da84 < 0) {
    SetCursor((HCURSOR)0x0);
    if ((DAT_01279680 != 0) && (*(char *)(DAT_01279680 + 0x48) != '\0')) {
      GetWindowRect(DAT_0193da68,&local_10);
      SetCursorPos((local_10.right - local_10.left) / 2 + local_10.left,
                   (local_10.bottom - local_10.top) / 2 + local_10.top);
      DAT_0193da73 = 1;
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0193da4c);
      return;
    }
    GetCursorPos(&local_18);
    SetCursorPos(local_18.x,local_18.y);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0193da4c);
  return;
}



// 00672320  Window_SavePlacementToRegistry

/* AI name (high): GetWindowPlacement then RegSetValueEx */

void Window_SavePlacementToRegistry(HWND param_1,undefined4 param_2)

{
  BOOL BVar1;
  WINDOWPLACEMENT local_2c;
  
  local_2c.length = 0x2c;
  GetWindowPlacement(param_1,&local_2c);
  BVar1 = IsWindowVisible(param_1);
  if (BVar1 == 0) {
    local_2c.showCmd = 0;
  }
  w_RegSetValueExA(param_2,&local_2c,0x2c);
  return;
}



// 00672410  Vec20_GetCount

/* AI guess (low): Vec_CountEntries0x14 - Element count from 0x14-byte entry array
   AI name (med): element count from 0x14-byte entry array */

int Vec20_GetCount(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return (*(int *)(in_ECX + 8) - *(int *)(in_ECX + 4)) / 0x14;
}



// 00672460  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e46699;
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



// 006725e0  Rec20_CopyBackward

/* AI name (med): copies 0x14-byte records backward into destination */

void Rec20_CopyBackward(int param_1,int param_2,undefined8 *param_3)

{
  for (; param_1 != param_2; param_2 = param_2 + -0x14) {
    *(undefined8 *)((int)param_3 + -0x14) = *(undefined8 *)(param_2 + -0x14);
    *(undefined8 *)((int)param_3 + -0xc) = *(undefined8 *)(param_2 + -0xc);
    *(undefined4 *)((int)param_3 + -4) = *(undefined4 *)(param_2 + -4);
    param_3 = (undefined8 *)((int)param_3 + -0x14);
  }
  return;
}



// 00672780  Cursor_ShowHideOrdered

/* AI guess (low): Unk_OrderedPair_00672780 - Calls 00672210 twice in sign-dependent order
   AI name (med): cursor visibility calls ordered by sign */

void Cursor_ShowHideOrdered(void)

{
  if (DAT_0193da84 < 0) {
    Cursor_SetVisibleState(1);
    Cursor_SetVisibleState(0xffffffff);
    return;
  }
  Cursor_SetVisibleState(0xffffffff);
  Cursor_SetVisibleState(1);
  return;
}



// 00672870  std::bad_alloc::ctor_dtor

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
    if ((uint)(0xffffffff / ZEXT48(param_1)) < 0x14) {
      param_1 = (char *)0x0;
      std::exception::exception((exception *)local_c,&param_1);
      local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
    }
  }
  iVar1 = Mem_AllocWithTlsHeap((int)pcVar2 * 0x14,DAT_011e86d8);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010fced4,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 00672960  Struct20_CopyRange

/* AI name (med): copies 0x14-byte structs over range */

void Struct20_CopyRange(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  for (; param_1 != param_2; param_1 = (undefined8 *)((int)param_1 + 0x14)) {
    if (param_3 != (undefined8 *)0x0) {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
      *(undefined4 *)(param_3 + 2) = *(undefined4 *)(param_1 + 2);
    }
    param_3 = (undefined8 *)((int)param_3 + 0x14);
  }
  return;
}



// 006729a0  Window_WndProc

/* AI name (high): Window message handler falling back to DefWindowProcA */

LRESULT Window_WndProc(HWND param_1,UINT param_2,WPARAM param_3,LPARAM param_4)

{
  char cVar1;
  LRESULT LVar2;
  int iVar3;
  
  if ((param_2 == 0x20) &&
     (((DAT_0193da80 == (code *)0x0 || (DAT_0193da84 < 0)) &&
      (cVar1 = Input_UpdateCursorClip(1), cVar1 != '\0')))) {
    return 1;
  }
  if (DAT_0193da80 != (code *)0x0) {
    LVar2 = (*DAT_0193da80)(param_1,param_2,param_3,param_4);
    return LVar2;
  }
  if ((DAT_01279680 == 0) || (iVar3 = Wnd_HandleInputMessage(param_2,param_3,param_4), iVar3 == 0))
  {
    LVar2 = DefWindowProcA(param_1,param_2,param_3,param_4);
    return LVar2;
  }
  return iVar3;
}



// 00672a30  Error_FormatSystemMessage

/* AI name (high): FormatMessageW wrapper for Windows error text */

undefined4 * Error_FormatSystemMessage(undefined4 *param_1,DWORD param_2)

{
  DWORD DVar1;
  undefined2 *local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e466d9;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_10 = 0;
  local_14 = &DAT_00f0d35c;
  DVar1 = FormatMessageW(0x1300,(LPCVOID)0x0,param_2,0x400,(LPWSTR)&local_14,0,(va_list *)0x0);
  *param_1 = 0;
  local_4 = 0;
  local_10 = 1;
  if (DVar1 != 0) {
    std::bad_alloc::ctor_dtor(local_14);
    LocalFree(local_14);
  }
  ExceptionList = local_c;
  return param_1;
}



// 00672ad0  Machine_GetComputerNameString

/* AI name (high): GetComputerNameA with unavailable fallback */

void Machine_GetComputerNameString(int *param_1)

{
  int iVar1;
  uint uVar2;
  BOOL BVar3;
  int *piVar4;
  LONG LVar5;
  int local_120;
  int local_11c [2];
  CHAR local_114 [260];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4670b;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_120;
  uVar2 = DAT_01106d90 ^ (uint)(local_11c + -4);
  ExceptionList = &local_c;
  local_11c[1] = 0x101;
  BVar3 = GetComputerNameA(local_114,(LPDWORD)(local_11c + 1));
  if (BVar3 == 0) {
    std::bad_alloc::ctor_dtor(L"unavailable");
  }
  else {
    String_AssignCStr(local_114);
    local_4 = 0;
    piVar4 = (int *)String_AssignFromUtf8(local_11c,&local_120,uVar2);
    if (*param_1 != 0) {
      LVar5 = InterlockedDecrement((LONG *)(*param_1 + -4));
      if (LVar5 == 0) {
        Mem_FreeOrRelease(*param_1 + -4,DAT_011e86d8);
      }
    }
    iVar1 = *piVar4;
    *param_1 = iVar1;
    if (iVar1 != 0) {
      InterlockedIncrement((LONG *)(iVar1 + -4));
    }
    if (local_11c[0] != 0) {
      LVar5 = InterlockedDecrement((LONG *)(local_11c[0] + -4));
      if (LVar5 == 0) {
        Mem_FreeOrRelease(local_11c[0] + -4,DAT_011e86d8);
      }
    }
    if (local_120 != 0) {
      LVar5 = InterlockedDecrement((LONG *)(local_120 + -4));
      if (LVar5 == 0) {
        Mem_FreeOrRelease(local_120 + -4,DAT_011e86d8);
      }
    }
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_120);
  return;
}



// 00672c20  User_GetNameOrUnavailable

/* AI name (med): Reads user name via GetUserNameA */

void User_GetNameOrUnavailable(int *param_1)

{
  int iVar1;
  uint uVar2;
  BOOL BVar3;
  int *piVar4;
  LONG LVar5;
  int local_120;
  int local_11c [2];
  CHAR local_114 [260];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4674b;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_120;
  uVar2 = DAT_01106d90 ^ (uint)(local_11c + -4);
  ExceptionList = &local_c;
  local_11c[1] = 0x101;
  BVar3 = GetUserNameA(local_114,(LPDWORD)(local_11c + 1));
  if (BVar3 == 0) {
    std::bad_alloc::ctor_dtor(L"unavailable");
  }
  else {
    String_AssignCStr(local_114);
    local_4 = 0;
    piVar4 = (int *)String_AssignFromUtf8(local_11c,&local_120,uVar2);
    if (*param_1 != 0) {
      LVar5 = InterlockedDecrement((LONG *)(*param_1 + -4));
      if (LVar5 == 0) {
        Mem_FreeOrRelease(*param_1 + -4,DAT_011e86d8);
      }
    }
    iVar1 = *piVar4;
    *param_1 = iVar1;
    if (iVar1 != 0) {
      InterlockedIncrement((LONG *)(iVar1 + -4));
    }
    if (local_11c[0] != 0) {
      LVar5 = InterlockedDecrement((LONG *)(local_11c[0] + -4));
      if (LVar5 == 0) {
        Mem_FreeOrRelease(local_11c[0] + -4,DAT_011e86d8);
      }
    }
    if (local_120 != 0) {
      LVar5 = InterlockedDecrement((LONG *)(local_120 + -4));
      if (LVar5 == 0) {
        Mem_FreeOrRelease(local_120 + -4,DAT_011e86d8);
      }
    }
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_120);
  return;
}



// 00672de0  Rec20_CopyBackwardWrap

/* AI guess (low): Wrap_Forward725e0 - single forwarding call with three args
   AI name (med): forwards three args to Rec20_CopyBackward */

void Rec20_CopyBackwardWrap(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Rec20_CopyBackward(param_1,param_2,param_3,param_3,param_3,0);
  return;
}



// 00672e10  Rec20_CopyArray

/* AI guess (low): Copy_Records0x14 - Copies count records of 0x14 bytes
   AI name (med): copies records of 0x14 bytes */

void Rec20_CopyArray(undefined8 *param_1,int param_2,undefined8 *param_3)

{
  if (param_2 != 0) {
    do {
      if (param_1 != (undefined8 *)0x0) {
        *param_1 = *param_3;
        param_1[1] = param_3[1];
        *(undefined4 *)(param_1 + 2) = *(undefined4 *)(param_3 + 2);
      }
      param_2 = param_2 + -1;
      param_1 = (undefined8 *)((int)param_1 + 0x14);
    } while (param_2 != 0);
  }
  return;
}



// 00672e90  Window_RegisterClassEx

/* AI name (high): RegisterClassExA with error logging on failure */

void Window_RegisterClassEx
               (HINSTANCE param_1,LPCSTR param_2,WNDPROC param_3,LPCSTR param_4,LPCSTR param_5,
               DWORD param_6,DWORD param_7,int param_8,int param_9,char param_10)

{
  char cVar1;
  ATOM AVar2;
  DWORD DVar3;
  LONG LVar4;
  HWND hWndParent;
  int Y;
  int X;
  int nWidth;
  int nHeight;
  int local_64;
  int local_60;
  tagRECT local_5c;
  int local_4c;
  int local_48;
  WNDCLASSEXA local_3c;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  cVar1 = param_10;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e467a0;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (param_10 == '\0') {
    local_3c.hbrBackground = GetStockObject(4);
  }
  else {
    local_3c.hbrBackground = (HBRUSH)0x6;
  }
  local_3c.lpfnWndProc = param_3;
  local_3c.cbSize = 0x30;
  local_3c.style = 0x40;
  local_3c.cbClsExtra = 0;
  local_3c.cbWndExtra = 0;
  local_3c.hInstance = param_1;
  local_3c.hIcon = LoadIconA(param_1,param_2);
  local_3c.hCursor = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
  local_3c.lpszMenuName = (LPCSTR)0x0;
  local_3c.lpszClassName = param_4;
  local_3c.hIconSm = (HICON)0x0;
  AVar2 = RegisterClassExA(&local_3c);
  if (AVar2 == 0) {
    DVar3 = GetLastError();
    Error_FormatSystemMessage(&local_64,DVar3);
    local_4 = 0;
    WString_Assign(L"RegisterClassEx Failure: ");
    local_4 = CONCAT31(local_4._1_3_,1);
    FUN_00455500(&local_60,&param_3,&local_64);
    if (param_3 != (WNDPROC)0x0) {
      LVar4 = InterlockedDecrement((LONG *)(param_3 + -4));
      if (LVar4 == 0) {
        Mem_FreeOrRelease(param_3 + -4,DAT_011e86d8);
      }
    }
    if (local_60 != 0) {
      LVar4 = InterlockedDecrement((LONG *)(local_60 + -4));
      if (LVar4 == 0) {
        Mem_FreeOrRelease(local_60 + -4,DAT_011e86d8);
      }
    }
    local_4 = 0xffffffff;
    if (local_64 != 0) {
      LVar4 = InterlockedDecrement((LONG *)(local_64 + -4));
      if (LVar4 == 0) {
        Mem_FreeOrRelease(local_64 + -4,DAT_011e86d8);
      }
    }
  }
  DAT_0193da64 = param_6;
  nWidth = 400;
  nHeight = 0xe1;
  if (cVar1 == '\0') {
    local_5c.left = 0;
    local_5c.top = 0;
    local_5c.right = DAT_010f2ab4;
    local_5c.bottom = DAT_010f2ab8;
    AdjustWindowRect(&local_5c,param_6,0);
    nWidth = local_5c.right - local_5c.left;
    nHeight = local_5c.bottom - local_5c.top;
  }
  SystemParametersInfoA(0x30,0,&local_4c,0);
  if (param_8 == -1) {
    Y = local_48 + 0xd;
    X = local_4c + 0x10;
  }
  else {
    Y = param_9;
    X = param_8;
  }
  hWndParent = GetDesktopWindow();
  DAT_0193da68 = CreateWindowExA(param_7,param_4,param_5,param_6,X,Y,nWidth,nHeight,hWndParent,
                                 (HMENU)0x0,param_1,(LPVOID)0x0);
  if (DAT_0193da68 == (HWND)0x0) {
    DVar3 = GetLastError();
    Error_FormatSystemMessage(&param_6,DVar3);
    local_4 = 2;
    WString_Assign(L"CreateWindowEx Failure: ");
    local_4 = CONCAT31(local_4._1_3_,3);
    FUN_00455500(&param_4,&param_1,&param_6);
    if (param_1 != (HINSTANCE)0x0) {
      LVar4 = InterlockedDecrement(&param_1[-1].unused);
      if (LVar4 == 0) {
        Mem_FreeOrRelease(param_1 + -1,DAT_011e86d8);
      }
    }
    if (param_4 != (LPCSTR)0x0) {
      LVar4 = InterlockedDecrement((LONG *)(param_4 + -4));
      if (LVar4 == 0) {
        Mem_FreeOrRelease(param_4 + -4,DAT_011e86d8);
      }
    }
    if (param_6 != 0) {
      LVar4 = InterlockedDecrement((LONG *)(param_6 - 4));
      if (LVar4 == 0) {
        Mem_FreeOrRelease(param_6 - 4,DAT_011e86d8);
      }
    }
  }
  if (param_10 != '\0') {
    ShowWindow(DAT_0193da68,0);
  }
  ExceptionList = local_c;
  return;
}



// 00673200  Win_ReportApiFailure

/* AI name (high): logs Windows API failure message string */

void Win_ReportApiFailure(undefined4 param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  LONG LVar3;
  undefined4 local_14;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e467d0;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (int)register0x00000010 - 0x18U;
  ExceptionList = &local_c;
  WString_Assign(L"Windows API Failure: ");
  local_4 = 0;
  puVar2 = (undefined4 *)Error_FormatSystemMessage(&local_10,param_1,uVar1);
  local_4 = CONCAT31(local_4._1_3_,1);
  SharedStr_Assign(*puVar2);
  if (local_10 != 0) {
    LVar3 = InterlockedDecrement((LONG *)(local_10 + -4));
    if (LVar3 == 0) {
      Mem_FreeOrRelease(local_10 + -4,DAT_011e86d8);
    }
  }
  if (local_14 != 0) {
    LVar3 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar3 == 0) {
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 006733c0  Init_CriticalSectionAndState

/* AI name (high): initializes critical section then state helper */

void Init_CriticalSectionAndState(void)

{
  InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_0193da4c);
  Window_RegisterClassEx();
  return;
}



// 006733e0  Vec20_CopyAndGetEnd

/* AI guess (low): Vec_InitAndGetElement_006733e0 - calls helper then returns element at 0x14 stride
   AI name (med): copies records then returns end pointer */

int Vec20_CopyAndGetEnd(int param_1,int param_2,undefined4 param_3)

{
  Rec20_CopyArray(param_1,param_2,param_3);
  return param_1 + param_2 * 0x14;
}



// 00673460  Struct20_CopyRangeWrap

/* AI guess (low): Wrap_ForwardTo00672960 - forwards three args to FUN_00672960
   AI name (med): forwards three args to Struct20_CopyRange */

void Struct20_CopyRangeWrap(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Struct20_CopyRange(param_1,param_2,param_3);
  return;
}



// 00673490  Vec20_InsertRange

/* AI name (med): Grows vector and inserts 0x14-byte elements */

void Vec20_InsertRange(undefined8 *param_1,uint param_2,undefined8 *param_3)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int in_ECX;
  int extraout_ECX;
  undefined8 *puVar6;
  uint uVar7;
  uint uStack_38;
  undefined8 local_28;
  undefined8 local_20;
  undefined4 local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e467f0;
  local_10 = ExceptionList;
  uStack_38 = DAT_01106d90 ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_38;
  ExceptionList = &local_10;
  local_28 = *param_3;
  iVar3 = *(int *)(in_ECX + 4);
  local_20 = param_3[1];
  local_18 = *(undefined4 *)(param_3 + 2);
  if (iVar3 == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = (*(int *)(in_ECX + 0xc) - iVar3) / 0x14;
  }
  if (param_2 != 0) {
    if (iVar3 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (*(int *)(in_ECX + 8) - iVar3) / 0x14;
    }
    puVar1 = &uStack_38;
    if (0xcccccccU - iVar2 < param_2) {
      std::length_error::ctor_dtor();
      iVar3 = extraout_ECX;
      puVar1 = (uint *)local_14;
    }
    local_14 = (undefined1 *)puVar1;
    if (iVar3 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (*(int *)(in_ECX + 8) - iVar3) / 0x14;
    }
    if (uVar7 < iVar2 + param_2) {
      if (0xccccccc - (uVar7 >> 1) < uVar7) {
        uVar7 = 0;
      }
      else {
        uVar7 = uVar7 + (uVar7 >> 1);
      }
      if (iVar3 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = (*(int *)(in_ECX + 8) - iVar3) / 0x14;
      }
      if (uVar7 < iVar3 + param_2) {
        iVar3 = Vec20_GetCount();
        uVar7 = iVar3 + param_2;
      }
      iVar2 = std::bad_alloc::ctor_dtor(uVar7,0);
      local_8 = 0;
      uVar4 = Struct20_CopyRange(*(undefined4 *)(in_ECX + 4),param_1,iVar2);
      uVar4 = Vec20_CopyAndGetEnd(uVar4,param_2,&local_28);
      Struct20_CopyRange(param_1,*(undefined4 *)(in_ECX + 8),uVar4);
      iVar3 = *(int *)(in_ECX + 4);
      if (iVar3 == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = (*(int *)(in_ECX + 8) - iVar3) / 0x14;
      }
      if (iVar3 != 0) {
        Mem_FreeOrRelease(iVar3,DAT_011e86d8);
      }
      *(uint *)(in_ECX + 0xc) = iVar2 + uVar7 * 0x14;
      *(uint *)(in_ECX + 8) = iVar2 + (param_2 + iVar5) * 0x14;
      *(int *)(in_ECX + 4) = iVar2;
      ExceptionList = local_10;
      return;
    }
    iVar3 = *(int *)(in_ECX + 8);
    if ((uint)((iVar3 - (int)param_1) / 0x14) < param_2) {
      Struct20_CopyRangeWrap(param_1,iVar3,param_2 * 0x14 + (int)param_1);
      local_8 = 2;
      Vec20_CopyAndGetEnd(*(int *)(in_ECX + 8),
                          param_2 - (*(int *)(in_ECX + 8) - (int)param_1) / 0x14,&local_28);
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_2 * 0x14;
      puVar6 = (undefined8 *)(*(int *)(in_ECX + 8) + param_2 * -0x14);
      if (param_1 != puVar6) {
        do {
          *param_1 = local_28;
          param_1[1] = local_20;
          *(undefined4 *)(param_1 + 2) = local_18;
          param_1 = (undefined8 *)((int)param_1 + 0x14);
        } while (param_1 != puVar6);
        ExceptionList = local_10;
        return;
      }
    }
    else {
      iVar2 = iVar3 + param_2 * -0x14;
      uVar4 = Struct20_CopyRangeWrap(iVar2,iVar3,iVar3);
      *(undefined4 *)(in_ECX + 8) = uVar4;
      Rec20_CopyBackwardWrap(param_1,iVar2,iVar3);
      puVar6 = (undefined8 *)(param_2 * 0x14 + (int)param_1);
      for (; param_1 != puVar6; param_1 = (undefined8 *)((int)param_1 + 0x14)) {
        *param_1 = local_28;
        param_1[1] = local_20;
        *(undefined4 *)(param_1 + 2) = local_18;
      }
    }
  }
  ExceptionList = local_10;
  return;
}



// 0067365a  Catch_All@0067365a

void Catch_All_0067365a(void)

{
  int unaff_EBP;
  
  Mem_FreeOrRelease(*(undefined4 *)(unaff_EBP + 0x10),DAT_011e86d8);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 00673669  Catch_All@00673669

void Catch_All_00673669(void)

{
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 00673790  Vec20_GetIterAtPos

/* AI name (med): computes element pointer from position and grows storage */

void Vec20_GetIterAtPos(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(in_ECX + 4);
  if ((iVar3 == 0) ||
     (iVar2 = *(int *)(in_ECX + 8) - iVar3, iVar1 = iVar2 >> 0x1f, iVar2 / 0x14 + iVar1 == iVar1)) {
    iVar3 = 0;
  }
  else {
    iVar3 = (param_2 - iVar3) / 0x14;
  }
  Vec20_InsertRange(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar3 * 0x14;
  return;
}



// 00673800  Vec20_PushOrReserve

/* AI guess (low): Unk_CallsPair_00673800 - Calls two helpers, no strings
   AI name (med): appends entry or reserves capacity */

void Vec20_PushOrReserve(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)((*(int *)(in_ECX + 0xc) - iVar1) / 0x14) <=
      (uint)((*(int *)(in_ECX + 8) - iVar1) / 0x14))) {
    Vec20_GetIterAtPos(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
    return;
  }
  iVar1 = *(int *)(in_ECX + 8);
  Rec20_CopyArray(iVar1,1,param_1);
  *(int *)(in_ECX + 8) = iVar1 + 0x14;
  return;
}



// 00673890  Vec20_PushPairCopy

/* AI guess (low): Queue_PushPair - Copies 8-byte pair and forwards to helper
   AI name (med): copies 8-byte pair and pushes entry */

undefined4 Vec20_PushPairCopy(undefined4 param_1,undefined4 param_2,undefined8 *param_3)

{
  undefined8 local_14;
  undefined8 local_c;
  undefined4 local_4;
  
  local_14 = *param_3;
  local_c = param_3[1];
  local_4 = param_2;
  Vec20_PushOrReserve(&local_14);
  return 1;
}



// 006738d0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(HWND param_1,char param_2,char param_3,char param_4,char param_5)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  BOOL BVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int local_78;
  int *local_74;
  int *local_70;
  undefined **local_64 [3];
  tagRECT local_58;
  tagRECT local_48;
  WINDOWPLACEMENT local_38;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e4681b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (DAT_0193da88 == 0) {
    iVar3 = Mem_AllocWithTlsHeap(0x10,DAT_011e86d8);
    if (iVar3 == 0) {
      std::exception::exception((exception *)local_64,&PTR_s_bad_allocation_010fced4,1);
      local_64[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_64,(ThrowInfo *)&DAT_01050758);
    }
    *(undefined4 *)(iVar3 + 4) = 0;
    *(undefined4 *)(iVar3 + 8) = 0;
    *(undefined4 *)(iVar3 + 0xc) = 0;
    DAT_0193da88 = iVar3;
    EnumDisplayMonitors((HDC)0x0,(LPCRECT)0x0,Vec20_PushPairCopy,0);
  }
  GetClientRect(param_1,&local_48);
  GetWindowRect(param_1,&local_58);
  local_38.length = 0x2c;
  GetWindowPlacement(param_1,&local_38);
  BVar4 = IsWindowVisible(param_1);
  if (BVar4 == 0) {
    local_38.showCmd = 0;
  }
  if (((param_5 != '\0') && (local_58.left != 0)) && (local_58.top != 0)) {
    SetWindowPos(param_1,(HWND)0x0,0,0,0,0,5);
    GetWindowRect(param_1,&local_58);
  }
  if ((param_4 == '\0') && (local_38.showCmd == 0)) {
    ShowWindow(param_1,5);
    GetClientRect(param_1,&local_48);
    GetWindowRect(param_1,&local_58);
  }
  if ((local_48.right - local_48.left < 1) || (local_48.bottom - local_48.top < 1)) {
    if ((param_2 == '\0') || ((local_38.showCmd == 6 || (local_38.showCmd == 2)))) {
      SetWindowPos(param_1,(HWND)0x0,-1,-1,100,100,6);
      GetWindowRect(param_1,&local_58);
    }
    else {
      ShowWindow(param_1,6);
    }
  }
  piVar1 = *(int **)(DAT_0193da88 + 8);
  piVar2 = *(int **)(DAT_0193da88 + 4);
  local_78 = 0;
  piVar6 = piVar2;
  local_74 = piVar1;
  local_70 = piVar1;
  if (piVar2 != piVar1) {
    do {
      iVar3 = local_58.left;
      if (local_58.left < *piVar6) {
        iVar3 = *piVar6;
      }
      iVar7 = local_58.top;
      if (local_58.top < piVar6[1]) {
        iVar7 = piVar6[1];
      }
      iVar5 = piVar6[3];
      if (local_58.bottom <= piVar6[3]) {
        iVar5 = local_58.bottom;
      }
      iVar8 = piVar6[2];
      if (local_58.right <= piVar6[2]) {
        iVar8 = local_58.right;
      }
      if (iVar8 < iVar3) {
        iVar3 = iVar8;
      }
      if (iVar5 < iVar7) {
        iVar7 = iVar5;
      }
      if ((((iVar3 == local_58.left) && (iVar7 == local_58.top)) && (iVar5 == local_58.bottom)) &&
         (iVar8 == local_58.right)) {
        local_70 = piVar6;
      }
      iVar3 = (iVar5 - iVar7) * (iVar8 - iVar3);
      if (local_78 < iVar3) {
        local_78 = iVar3;
        local_74 = piVar6;
      }
      piVar6 = piVar6 + 5;
    } while (piVar6 != piVar1);
  }
  if (local_74 == piVar1) {
    iVar3 = *piVar2;
    iVar7 = piVar2[1];
  }
  else {
    if (param_3 != '\0') {
      ExceptionList = local_c;
      return;
    }
    if (local_70 != piVar1) {
      ExceptionList = local_c;
      return;
    }
    iVar3 = *local_74;
    iVar7 = local_74[1];
    iVar5 = local_74[3];
    iVar8 = local_74[2];
    if (local_58.left < iVar3) {
      iVar8 = local_58.left - iVar3;
      local_58.left = iVar3;
      local_58.right = local_58.right + iVar8;
    }
    else if (iVar8 < local_58.right) {
      local_58.left = local_58.left + (iVar8 - local_58.right);
      local_58.right = iVar8;
    }
    if (local_58.top < iVar7) {
      iVar3 = local_58.top - iVar7;
      local_58.top = iVar7;
      local_58.bottom = local_58.bottom + iVar3;
    }
    else if (iVar5 < local_58.bottom) {
      local_58.top = local_58.top + (iVar5 - local_58.bottom);
      local_58.bottom = iVar5;
    }
    iVar3 = local_58.left;
    iVar7 = local_58.top;
  }
  SetWindowPos(param_1,(HWND)0x0,iVar3,iVar7,0,0,5);
  ExceptionList = local_c;
  return;
}



// 00673c10  Shell_LaunchEhShell

/* AI name (high): Launches ehshell.exe via ShellExecute */

void Shell_LaunchEhShell(void)

{
  int iVar1;
  DWORD DVar2;
  WCHAR local_20c [260];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_20c;
  iVar1 = GetSystemMetrics(0x57);
  if (iVar1 != 0) {
    DVar2 = ExpandEnvironmentStringsW(L"%SystemRoot%\\ehome\\ehshell.exe",local_20c,0x104);
    if (DVar2 != 0) {
      DVar2 = GetFileAttributesW(local_20c);
      if (DVar2 != 0xffffffff) {
        ShellExecuteW((HWND)0x0,L"open",local_20c,(LPCWSTR)0x0,(LPCWSTR)0x0,1);
        __security_check_cookie(local_4 ^ (uint)local_20c);
        return;
      }
    }
  }
  __security_check_cookie(local_4 ^ (uint)local_20c);
  return;
}



// 00673d50  Dtor_ReleaseHandleAndBuffer

/* AI name (med): releases handle then frees buffer */

void Dtor_ReleaseHandleAndBuffer(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
    Ordinal_6(*in_ECX);
  }
  if (in_ECX[1] != 0) {
    Mem_FreeOrRelease(in_ECX[1],DAT_011e86d8);
  }
  return;
}



// 00673d80  Install_RunSetupExe

/* AI name (high): Launches setup.exe from given folder via ShellExecute */

void Install_RunSetupExe(wchar_t *param_1)

{
  wchar_t local_20c [260];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_20c;
  wcsncpy_s(local_20c,0x104,param_1,0x104);
  wcsncat_s(local_20c,0x104,L"\\setup.exe",0x104);
  ShellExecuteW((HWND)0x0,L"open",local_20c,(LPCWSTR)0x0,(LPCWSTR)0x0,1);
  __security_check_cookie(local_4 ^ (uint)local_20c);
  return;
}



// 00673e10  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int *in_ECX;
  undefined1 auStack_1a [2];
  undefined **local_18 [2];
  void *pvStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4684b;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_1a + -0xe);
  ExceptionList = &local_c;
  piVar2 = (int *)Mem_AllocWithTlsHeap(0xc,DAT_011e86d8);
  if (piVar2 == (int *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010fced8,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  piVar2[1] = 0;
  piVar2[2] = 1;
  iVar3 = Ordinal_2(param_1,uVar1);
  *piVar2 = iVar3;
  if ((iVar3 == 0) && (param_1 != 0)) {
    Wrap_ForwardToCtorDtor(0x8007000e);
  }
  *in_ECX = (int)piVar2;
  ExceptionList = pvStack_10;
  return;
}



// 00673ed0  Dtor_CloseAndFreeBuffer

/* AI name (med): Closes handle via Ordinal_6 then frees buffer */

void Dtor_CloseAndFreeBuffer(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
    Ordinal_6(*in_ECX);
  }
  if (in_ECX[1] != 0) {
    Mem_FreeOrRelease(in_ECX[1],DAT_011e86d8);
  }
  return;
}



// 00673f00  Obj_DestroyWithOrdinal6

/* AI name (med): Releases ordinal-6 handle, frees members, optional delete */

void Obj_DestroyWithOrdinal6(byte param_1)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
    Ordinal_6(*in_ECX);
  }
  if (in_ECX[1] != 0) {
    Mem_FreeOrRelease(in_ECX[1],DAT_011e86d8);
  }
  if ((param_1 & 1) != 0) {
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00673f40  Obj_ReleaseSharedStruct

/* AI name (med): refcount release, frees owned members at zero */

LONG Obj_ReleaseSharedStruct(void)

{
  LONG LVar1;
  int *in_ECX;
  
  LVar1 = InterlockedDecrement(in_ECX + 2);
  if ((LVar1 == 0) && (in_ECX != (int *)0x0)) {
    if (*in_ECX != 0) {
      Ordinal_6(*in_ECX);
    }
    if (in_ECX[1] != 0) {
      Mem_FreeOrRelease(in_ECX[1],DAT_011e86d8);
    }
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return LVar1;
}



// 00673f90  Class_FreeOwnedIfNonzero

/* AI name (med): frees owned pointer when nonzero, clears it */

void Class_FreeOwnedIfNonzero(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
    Obj_ReleaseSharedStruct();
    *in_ECX = 0;
  }
  return;
}



// 00673fb0  Wrap_ReleaseSharedIfSet

/* AI guess (low): Wrap_Call_00673f40 - Thin wrapper around one helper
   AI name (med): releases shared struct if pointer set */

void Wrap_ReleaseSharedIfSet(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
    Obj_ReleaseSharedStruct();
    *in_ECX = 0;
  }
  return;
}



// 00673fd0  App_InitCommandLine

/* AI name (high): CoCreateInstance and parses command line args */

void App_InitCommandLine(void)

{
  HRESULT HVar1;
  LPWSTR lpCmdLine;
  LPWSTR *ppWVar2;
  undefined4 uVar3;
  int *unaff_ESI;
  int *pNumArgs;
  int *local_228;
  undefined1 local_224 [4];
  undefined4 *local_220;
  int local_21c;
  WCHAR local_218 [260];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4687b;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_228;
  ExceptionList = &local_c;
  local_228 = (int *)0x0;
  HVar1 = CoCreateInstance((IID *)&DAT_00f39f70,(LPUNKNOWN)0x0,1,(IID *)&DAT_00f39f80,&local_228);
  if ((-1 < HVar1) && (local_228 != (int *)0x0)) {
    pNumArgs = &local_21c;
    lpCmdLine = GetCommandLineW();
    ppWVar2 = CommandLineToArgvW(lpCmdLine,pNumArgs);
    local_218[0] = L'\0';
    GetFullPathNameW(*ppWVar2,0x104,local_218,(LPWSTR *)0x0);
    std::bad_alloc::ctor_dtor(local_218);
    local_4 = 0;
    if (local_220 == (undefined4 *)0x0) {
      uVar3 = 0;
    }
    else {
      uVar3 = *local_220;
    }
    (**(code **)(*local_228 + 0x18))(local_228,uVar3,local_224);
    (**(code **)(*unaff_ESI + 8))(unaff_ESI);
    if (local_220 != (undefined4 *)0x0) {
      Obj_ReleaseSharedStruct();
    }
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_228);
  return;
}



// 00674120  w_RegFlushKey

undefined4 w_RegFlushKey(void)

{
  LSTATUS LVar1;
  undefined4 *in_ECX;
  
  if (in_ECX[2] != 0) {
    LVar1 = RegFlushKey((HKEY)*in_ECX);
    in_ECX[1] = LVar1;
  }
  return in_ECX[1];
}



// 00674140  Reg_OpenOrCreateKey

/* AI name (high): RegOpenKeyA or RegCreateKeyA wrapper, stores handle */

void Reg_OpenOrCreateKey(LPCSTR param_1,HKEY param_2,int param_3,REGSAM param_4)

{
  HKEY pHVar1;
  PHKEY in_ECX;
  
  *in_ECX = (HKEY)0x0;
  in_ECX[1] = (HKEY)0x0;
  in_ECX[2] = (HKEY)0x0;
  in_ECX[3] = (HKEY)0x0;
  in_ECX[4] = (HKEY)0x0;
  in_ECX[5] = (HKEY)0x0;
  *(undefined1 *)(in_ECX + 6) = 0;
  if (param_4 == 0) {
    if (param_3 == 0) {
      pHVar1 = (HKEY)RegOpenKeyA(param_2,param_1,in_ECX);
    }
    else {
      pHVar1 = (HKEY)RegCreateKeyA(param_2,param_1,in_ECX);
    }
  }
  else if (param_3 == 0) {
    pHVar1 = (HKEY)RegOpenKeyExA(param_2,param_1,0,param_4,in_ECX);
  }
  else {
    pHVar1 = (HKEY)RegCreateKeyExA(param_2,param_1,0,(LPSTR)0x0,0,param_4,(LPSECURITY_ATTRIBUTES)0x0
                                   ,in_ECX,(LPDWORD)&param_1);
  }
  in_ECX[1] = pHVar1;
  in_ECX[2] = (HKEY)(uint)(pHVar1 == (HKEY)0x0);
  return;
}



// 006741e0  RegKey_SetHandle

/* AI name (high): flushes and closes registry key, stores new handle */

void RegKey_SetHandle(undefined4 param_1)

{
  LSTATUS LVar1;
  undefined4 *in_ECX;
  
  if (in_ECX[5] != 0) {
    if (in_ECX[2] == 0) goto LAB_00674214;
    LVar1 = RegFlushKey((HKEY)*in_ECX);
    in_ECX[1] = LVar1;
  }
  if (in_ECX[2] != 0) {
    RegCloseKey((HKEY)*in_ECX);
    *in_ECX = param_1;
    return;
  }
LAB_00674214:
  *in_ECX = param_1;
  return;
}



// 00674230  Registry_SetStringValue

/* AI name (high): Calls RegSetValueExA */

LSTATUS Registry_SetStringValue(LPCSTR param_1,BYTE *param_2)

{
  int iVar1;
  LSTATUS LVar2;
  undefined4 *in_ECX;
  
  if (in_ECX[2] == 0) {
    LVar2 = in_ECX[1];
  }
  else {
    iVar1 = lstrlenA((LPCSTR)param_2);
    LVar2 = RegSetValueExA((HKEY)*in_ECX,param_1,0,1,param_2,iVar1 + 1);
    in_ECX[1] = LVar2;
    if (LVar2 == 0) {
      in_ECX[5] = 1;
      return 0;
    }
  }
  return LVar2;
}



// 00674280  w_RegSetValueExA

LSTATUS w_RegSetValueExA(LPCSTR param_1,BYTE param_2)

{
  LSTATUS LVar1;
  undefined4 *in_ECX;
  
  if (in_ECX[2] == 0) {
    LVar1 = in_ECX[1];
  }
  else {
    LVar1 = RegSetValueExA((HKEY)*in_ECX,param_1,0,3,&param_2,4);
    in_ECX[1] = LVar1;
    if (LVar1 == 0) {
      in_ECX[5] = 1;
      return 0;
    }
  }
  return LVar1;
}



// 006742c0  w_RegSetValueExA

LSTATUS w_RegSetValueExA(LPCSTR param_1,BYTE param_2)

{
  LSTATUS LVar1;
  undefined4 *in_ECX;
  
  if (in_ECX[2] == 0) {
    LVar1 = in_ECX[1];
  }
  else {
    LVar1 = RegSetValueExA((HKEY)*in_ECX,param_1,0,3,&param_2,4);
    in_ECX[1] = LVar1;
    if (LVar1 == 0) {
      in_ECX[5] = 1;
      return 0;
    }
  }
  return LVar1;
}



// 00674300  Registry_ReadFloatOrDefault

/* AI name (high): Reads float from registry value, default on failure */

float10 Registry_ReadFloatOrDefault(LPCSTR param_1,float param_2)

{
  LSTATUS LVar1;
  undefined4 *in_ECX;
  DWORD local_4;
  
  local_4 = 4;
  if (in_ECX[2] != 0) {
    LVar1 = RegQueryValueExA((HKEY)*in_ECX,param_1,(LPDWORD)0x0,(LPDWORD)0x0,(LPBYTE)&param_1,
                             &local_4);
    in_ECX[1] = LVar1;
    if (LVar1 == 0) {
      return (float10)(float)param_1;
    }
  }
  return (float10)param_2;
}



// 00674350  w_RegSetValueExA

LSTATUS w_RegSetValueExA(LPCSTR param_1,BYTE *param_2,DWORD param_3)

{
  LSTATUS LVar1;
  undefined4 *in_ECX;
  
  if (in_ECX[2] == 0) {
    LVar1 = in_ECX[1];
  }
  else {
    LVar1 = RegSetValueExA((HKEY)*in_ECX,param_1,0,3,param_2,param_3);
    in_ECX[1] = LVar1;
    if (LVar1 == 0) {
      in_ECX[5] = 1;
      return 0;
    }
  }
  return LVar1;
}



// 00674390  w_RegSetValueExA

LSTATUS w_RegSetValueExA(LPCSTR param_1,BYTE param_2)

{
  LSTATUS LVar1;
  undefined4 *in_ECX;
  
  if (in_ECX[2] == 0) {
    LVar1 = in_ECX[1];
  }
  else {
    LVar1 = RegSetValueExA((HKEY)*in_ECX,param_1,0,4,&param_2,4);
    in_ECX[1] = LVar1;
    if (LVar1 == 0) {
      in_ECX[5] = 1;
      return 0;
    }
  }
  return LVar1;
}



// 006743d0  w_RegDeleteValueA

LSTATUS w_RegDeleteValueA(LPCSTR param_1)

{
  LSTATUS LVar1;
  undefined4 *in_ECX;
  
  if (in_ECX[2] == 0) {
    LVar1 = in_ECX[1];
  }
  else {
    LVar1 = RegDeleteValueA((HKEY)*in_ECX,param_1);
    in_ECX[1] = LVar1;
    if (LVar1 == 0) {
      in_ECX[5] = 1;
      return 0;
    }
  }
  return LVar1;
}



// 00674400  Registry_QueryDwordValue

/* AI name (high): RegQueryValueExA read of registry value */

undefined4 Registry_QueryDwordValue(LPCSTR param_1,undefined4 param_2)

{
  LSTATUS LVar1;
  undefined4 *in_ECX;
  undefined4 local_c;
  DWORD local_8 [2];
  
  local_8[1] = 3;
  local_c = 0;
  local_8[0] = 4;
  if (in_ECX[2] != 0) {
    LVar1 = RegQueryValueExA((HKEY)*in_ECX,param_1,(LPDWORD)0x0,local_8 + 1,(LPBYTE)&local_c,local_8
                            );
    in_ECX[1] = LVar1;
  }
  if (in_ECX[1] == 0) {
    param_2 = local_c;
  }
  return param_2;
}



// 006744c0  w_RegEnumKeyA

int w_RegEnumKeyA(void)

{
  int iVar1;
  undefined4 *in_ECX;
  
  iVar1 = in_ECX[5];
  if (iVar1 == 0) {
    if (in_ECX[2] == in_ECX[1]) {
      return 0x103;
    }
    iVar1 = RegEnumKeyA(*(HKEY *)*in_ECX,in_ECX[1],(LPSTR)in_ECX[3],in_ECX[4]);
    in_ECX[1] = in_ECX[1] + 1;
    in_ECX[5] = iVar1;
  }
  return iVar1;
}



// 00674500  Registry_FlushAndClose

/* AI name (high): Flushes and closes registry key, frees buffer */

void Registry_FlushAndClose(void)

{
  LSTATUS LVar1;
  undefined4 *in_ECX;
  
  if (in_ECX[5] != 0) {
    if (in_ECX[2] == 0) goto LAB_0067452a;
    LVar1 = RegFlushKey((HKEY)*in_ECX);
    in_ECX[1] = LVar1;
  }
  if (in_ECX[2] != 0) {
    RegCloseKey((HKEY)*in_ECX);
  }
LAB_0067452a:
  *in_ECX = 0;
  if (in_ECX[3] != 0) {
    Mem_FreeOrRelease(in_ECX[3],DAT_011e86d8);
    in_ECX[3] = 0;
  }
  return;
}



// 00674550  Buf_EnsureCapacityOrFail

/* AI guess (low): Obj_AllocOrFail - Allocates object, fails on bad alloc
   AI name (med): allocates buffer, fails on bad alloc */

void Buf_EnsureCapacityOrFail(uint param_1)

{
  int iVar1;
  int in_ECX;
  
  if (((*(int *)(in_ECX + 4) == 0) || (*(int *)(in_ECX + 4) == 0xea)) &&
     (*(uint *)(in_ECX + 0x10) < param_1)) {
    iVar1 = std::bad_alloc::ctor_dtor(param_1);
    if (iVar1 != 0) {
      Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0xc),DAT_011e86d8);
      *(int *)(in_ECX + 0xc) = iVar1;
      *(uint *)(in_ECX + 0x10) = param_1;
      return;
    }
    *(undefined4 *)(in_ECX + 4) = 8;
  }
  return;
}



// 006747f0  Registry_QueryValue

/* AI name (high): RegQueryValueExA wrapper with retry on size */

undefined4 * Registry_QueryValue(LPCSTR param_1)

{
  LSTATUS LVar1;
  undefined4 *in_ECX;
  DWORD local_8;
  DWORD local_4;
  
  local_8 = in_ECX[4];
  local_4 = 1;
  if (in_ECX[2] != 0) {
    LVar1 = RegQueryValueExA((HKEY)*in_ECX,param_1,(LPDWORD)0x0,&local_4,(LPBYTE)in_ECX[3],&local_8)
    ;
    in_ECX[1] = LVar1;
    if (LVar1 == 0) {
      if (in_ECX[3] == 0) {
LAB_00674842:
        Buf_EnsureCapacityOrFail(local_8);
        LVar1 = RegQueryValueExA((HKEY)*in_ECX,param_1,(LPDWORD)0x0,&local_4,(LPBYTE)in_ECX[3],
                                 &local_8);
        in_ECX[1] = LVar1;
      }
    }
    else if (LVar1 == 0xea) goto LAB_00674842;
    if (in_ECX[1] != 0) goto LAB_0067489b;
    if ((local_4 != 1) && (local_4 != 2)) {
      in_ECX[1] = 0x57;
    }
  }
  if ((in_ECX[1] == 0) && (local_8 != 0)) {
    return (undefined4 *)in_ECX[3];
  }
LAB_0067489b:
  return in_ECX + 6;
}



// 006748b0  Registry_QueryValueA

/* AI name (high): RegQueryValueExA wrapper with retry on size */

DWORD Registry_QueryValueA(LPCSTR param_1,undefined4 *param_2)

{
  LSTATUS LVar1;
  undefined4 *in_ECX;
  DWORD local_8;
  DWORD local_4;
  
  local_8 = in_ECX[4];
  local_4 = 3;
  if (in_ECX[2] != 0) {
    LVar1 = RegQueryValueExA((HKEY)*in_ECX,param_1,(LPDWORD)0x0,&local_4,(LPBYTE)in_ECX[3],&local_8)
    ;
    in_ECX[1] = LVar1;
    if (LVar1 == 0) {
      if (in_ECX[3] == 0) {
LAB_00674902:
        Buf_EnsureCapacityOrFail(local_8);
        LVar1 = RegQueryValueExA((HKEY)*in_ECX,param_1,(LPDWORD)0x0,&local_4,(LPBYTE)in_ECX[3],
                                 &local_8);
        in_ECX[1] = LVar1;
      }
    }
    else if (LVar1 == 0xea) goto LAB_00674902;
    if (in_ECX[1] != 0) goto LAB_0067495b;
    if (local_4 != 3) {
      in_ECX[1] = 0x57;
    }
  }
  if ((in_ECX[1] == 0) && (local_8 != 0)) {
    *param_2 = in_ECX[3];
    return local_8;
  }
LAB_0067495b:
  *param_2 = 0;
  return 0;
}



// 006749b0  Init_OnceFirstRefEvent

/* AI name (med): first reference creates event and init subsystems */

int Init_OnceFirstRefEvent(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = DAT_0193da90 + 1;
  bVar2 = DAT_0193da90 == 0;
  DAT_0193da90 = iVar1;
  if (bVar2) {
    Crypto_InitKeyContainer();
    Tls_InitGlobals();
    Globals_ClearBlock0127();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor(param_1,param_2);
    DAT_0126b684 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,1,(LPCSTR)0x0);
  }
  return DAT_0193da90;
}



// 00674a10  Subsystems_ReleaseRefcounted

/* AI name (med): decrements refcount, closes handle, runs shutdown calls */

int Subsystems_ReleaseRefcounted(void)

{
  DAT_0193da90 = DAT_0193da90 + -1;
  if (DAT_0193da90 == 0) {
    CloseHandle(DAT_0126b684);
    DAT_0126b684 = (HANDLE)0x0;
    w_Ordinal_5017();
    Global_ReleasePair_126deec();
    Shutdown_FreeGlobalCritSec();
    Stub_NoOp();
    Global_ClearFlag14();
    Shutdown_TlsAndBuffer();
    Crypto_ReleaseKeyAndContext();
  }
  return DAT_0193da90;
}



// 00674a60  Global_ReleaseHandleD

/* AI name (med): thunk then releases global object */

void Global_ReleaseHandleD(void)

{
  Stub_NoOp();
  if (DAT_0193da98 != (undefined4 *)0x0) {
    (**(code **)*DAT_0193da98)(1);
  }
  DAT_0193da98 = (undefined4 *)0x0;
  return;
}



// 00674a90  Getter_Global0193da98

/* AI guess (low): Get_Global0193da98 - returns global value DAT_0193da98
   AI name (med): returns global value DAT_0193da98 */

undefined4 Getter_Global0193da98(void)

{
  return DAT_0193da98;
}



// 00674aa0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(undefined4 param_1)

{
  uint uVar1;
  TriggeredThread *pTVar2;
  undefined4 *puVar3;
  LONG LVar4;
  int local_24;
  undefined **local_20;
  TriggeredThread *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e468d4;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(local_18 + -4);
  ExceptionList = &local_c;
  local_20 = (undefined **)0x0;
  pTVar2 = (TriggeredThread *)Mem_AllocWithTlsHeap(0x58,DAT_011e86d8);
  if (pTVar2 == (TriggeredThread *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010fcee4,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pTVar2;
  puVar3 = (undefined4 *)String_AssignFromWide(&local_24,DAT_01276684,uVar1);
  local_4 = CONCAT31(local_4._1_3_,1);
  local_20 = (undefined **)0x1;
  DAT_0193da98 = Generic::TriggeredThread::ctor_dtor(pTVar2,*puVar3,DAT_01276684);
  local_4 = 0xffffffff;
  if (local_24 != 0) {
    LVar4 = InterlockedDecrement((LONG *)(local_24 + -4));
    if (LVar4 == 0) {
      Mem_FreeOrRelease(local_24 + -4,DAT_011e86d8);
    }
  }
  Thread_StartWorker(param_1,0,0,Thread_RunTaskWithTls);
  ::Stub_Empty();
  ExceptionList = local_c;
  return;
}



// 00674bd0  PC::DXController::vf03

void __thiscall PC::DXController::vf03(DXController *this)

{
  int *piVar1;
  
  piVar1 = this->field_18;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  this->field_18 = (void *)0x0;
  return;
}



// 00674bf0  PC::DXController::vf04

bool __thiscall PC::DXController::vf04(DXController *this)

{
  int iVar1;
  
  if ((this->base).field_0x9 == '\0') {
    return false;
  }
  iVar1 = (**(code **)(*(int *)this->field_18 + 0x1c))(this->field_18);
  if ((iVar1 < 0) && (iVar1 != -0x7ff8fffb)) {
    (this->base).field_0x9 = 0;
    return -1 < iVar1;
  }
  this->field_0x14 = 1;
  return -1 < iVar1;
}



// 00674c40  w_ClipCursor

void w_ClipCursor(int param_1,int param_2)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x88);
  if (*(int *)(in_ECX + 0x88) < param_1) {
    iVar1 = param_1;
  }
  *(int *)(in_ECX + 0x88) = iVar1;
  iVar1 = *(int *)(in_ECX + 0x8c);
  if (*(int *)(in_ECX + 0x8c) < param_2) {
    iVar1 = param_2;
  }
  *(int *)(in_ECX + 0x8c) = iVar1;
  ClipCursor((RECT *)(in_ECX + 0x80));
  return;
}



// 00674c80  w_ClipCursor

void w_ClipCursor(void)

{
  RECT *lpRect;
  undefined8 uVar1;
  int in_ECX;
  
  uVar1 = *(undefined8 *)(in_ECX + 0x70);
  lpRect = (RECT *)(in_ECX + 0x80);
  lpRect->left = (int)uVar1;
  lpRect->top = (int)((ulonglong)uVar1 >> 0x20);
  *(undefined8 *)(in_ECX + 0x88) = *(undefined8 *)(in_ECX + 0x78);
  ClipCursor(lpRect);
  return;
}



// 00674cb0  PC::DInput::ctor_dtor

void __thiscall PC::DInput::ctor_dtor(DInput *this)

{
  int *piVar1;
  uint uVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e468f8;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  (this->base).vftable = vftable;
  DAT_0193de5c = 0;
  piVar1 = this->field_58;
  local_4 = 0;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1,uVar2);
  }
  local_4 = 0xffffffff;
  DirectX::GenericInput::ctor_dtor(&this->base);
  ExceptionList = local_c;
  return;
}



// 00674d20  PC::DInput::vf02

void __thiscall PC::DInput::vf02(void)

{
  return;
}



// 00674d30  PC::DInput::vf03

void __thiscall PC::DInput::vf03(void)

{
  return;
}



// 00674d40  PC::DInput::vf09

void __thiscall PC::DInput::vf09(void)

{
  return;
}



// 00674d50  w_GetForegroundWindow

undefined4 w_GetForegroundWindow(void)

{
  HWND pHVar1;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x5c) == '\0') {
    pHVar1 = GetForegroundWindow();
    if (pHVar1 != *(HWND *)(in_ECX + 0x50)) {
      return 0;
    }
  }
  return 1;
}



// 00674d70  PC::DInput::vf01

void __thiscall PC::DInput::vf01(DInput *this)

{
  this->field_91 = 1;
  return;
}



// 00674d80  PC::DInput::vf04

void __thiscall PC::DInput::vf04(DInput *this,float *param_2)

{
  tagPOINT local_8;
  
  local_8.x = (LONG)*param_2;
  local_8.y = (LONG)param_2[1];
  ClientToScreen(this->hwnd,&local_8);
  SetCursorPos(local_8.x,local_8.y);
  return;
}



// 00674dc0  PC::DInput::vf15

void __thiscall PC::DInput::vf15(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined1 local_20c [520];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_20c;
  iVar1 = 0;
  if (0 < DAT_010fcee8) {
    do {
      if ((&DAT_0193daa0)[iVar1] == param_2) {
        iVar1 = Key_GetNameFromScancode(iVar1,local_20c,0x104);
        if (iVar1 != 0) {
          std::bad_alloc::ctor_dtor(iVar1);
          __security_check_cookie(local_4 ^ (uint)local_20c);
          return;
        }
        break;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < DAT_010fcee8);
  }
  __security_check_cookie(local_4 ^ (uint)local_20c);
  return;
}



// 00674e80  Net_SetConnectionEnabled

/* AI guess (low): Net_SetConnectionEnabled - Sets flag, configures network timeouts and sockets
   AI name (med): sets flag, configures network timeouts and sockets */

void Net_SetConnectionEnabled(char param_1)

{
  uint *puVar1;
  int *piVar2;
  int iVar3;
  int in_ECX;
  undefined4 uStack_60;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  uint uStack_2c;
  undefined4 *puStack_28;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  undefined4 uStack_14;
  
  *(char *)(in_ECX + 8) = param_1;
  if (param_1 != '\0') {
    uStack_60 = 3;
    puVar1 = (uint *)(in_ECX + 0x6c);
    iVar3 = (**(code **)(**(int **)(in_ECX + 0x18) + 0x10))
                      (*(int **)(in_ECX + 0x18),&LAB_00674e60,puVar1);
    if (-1 < iVar3) {
      if (2 < *puVar1) {
        *puVar1 = 2;
      }
      uStack_60 = 0;
      uStack_50 = 0;
      uStack_4c = 0;
      memset(&uStack_48,0,0x38);
      uStack_2c = *puVar1;
      piVar2 = (int *)(in_ECX + 0x5c);
      puStack_28 = &uStack_60;
      iStack_24 = (int)register0x00000010 + -0x58;
      puStack_18 = &uStack_50;
      uStack_48 = 0x38;
      uStack_44 = 0x12;
      uStack_40 = 0xffffffff;
      uStack_3c = 0;
      uStack_38 = 10000;
      uStack_34 = 0xffffffff;
      uStack_30 = 0;
      uStack_20 = 0;
      uStack_1c = 8;
      uStack_14 = 0;
      if ((*piVar2 == 0) &&
         (iVar3 = (**(code **)(**(int **)(in_ECX + 0x18) + 0x48))
                            (*(int **)(in_ECX + 0x18),&DAT_00fef9ac,&uStack_48,piVar2,0), -1 < iVar3
         )) {
        (**(code **)(*(int *)*piVar2 + 0x1c))((int *)*piVar2,0xffffffff,0);
      }
      if ((*(int *)(in_ECX + 0x60) == 0) &&
         (iVar3 = (**(code **)(**(int **)(in_ECX + 0x18) + 0x48))
                            (*(int **)(in_ECX + 0x18),&DAT_00fef9ac,&uStack_48,
                             (undefined4 *)(in_ECX + 0x60),0), -1 < iVar3)) {
        piVar2 = *(int **)(in_ECX + 0x60);
        (**(code **)(*piVar2 + 0x1c))(piVar2,0xffffffff,0);
      }
    }
  }
  return;
}



// 00674fc0  PC::DXController::vf07

void __thiscall PC::DXController::vf07(DXController *this)

{
  if ((this->base).field_0x8 != '\0') {
    (**(code **)((int)(this->base).vftable + 0x18))(0,0);
  }
  return;
}



// 00674fe0  PC::XInputController::vf0A

void __thiscall PC::XInputController::vf0A(XInputController *this)

{
  float10 fVar1;
  
  fVar1 = (float10)Timer_GetPerfCounterSeconds();
  this->start_time_28 = (double)fVar1;
  this->field_1c = 0;
  return;
}



// 00675000  PC::XInputController::vf06

void __thiscall PC::XInputController::vf06(XInputController *this,float param_2,float param_3)

{
  if (DAT_010fcebd != '\0') {
    param_2 = (float)CONCAT22((short)(int)(param_3 * 65535.0),(short)(int)(param_2 * 65535.0));
    Ordinal_3(this->field_18,&param_2);
  }
  return;
}



// 00675050  PC::XInputController::vf07

void __thiscall PC::XInputController::vf07(XInputController *this)

{
  undefined4 local_4;
  
  local_4 = 0;
  Ordinal_3(this->field_18,&local_4);
  return;
}



// 00675070  PC::KeyboardMouseInputController::ctor_dtor

void __thiscall PC::KeyboardMouseInputController::ctor_dtor(KeyboardMouseInputController *this)

{
  int *piVar1;
  uint uVar2;
  void *unaff_ESI;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e46928;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  (this->base).vftable = vftable;
  local_4 = 0;
  (**(code **)(*(int *)this->field_14 + 0x20))(this->field_14,uVar2);
  (**(code **)(*(int *)this->field_18 + 0x20))(this->field_18);
  piVar1 = this->field_18;
  this->field_1d = 0;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  piVar1 = this->field_14;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  local_c = (void *)0xffffffff;
  DirectX::Controller::ctor_dtor(&this->base);
  ExceptionList = unaff_ESI;
  return;
}



// 00675100  PC::KeyboardMouseInputController::vf03

void __thiscall PC::KeyboardMouseInputController::vf03(void)

{
  return;
}



// 00675110  PC::KeyboardMouseInputController::vf08

byte __thiscall PC::KeyboardMouseInputController::vf08(KeyboardMouseInputController *this)

{
  return this->field_1d;
}



// 00675120  PC::KeyboardMouseInputController::vf09

undefined1 __thiscall PC::KeyboardMouseInputController::vf09(KeyboardMouseInputController *this)

{
  return this->field_0x1e;
}



// 00675130  PC::KeyboardMouseInputController::vf0B

void __thiscall PC::KeyboardMouseInputController::vf0B(void)

{
  return;
}



// 00675140  PC::KeyboardMouseInputController::vf0A

void __thiscall PC::KeyboardMouseInputController::vf0A(KeyboardMouseInputController *this)

{
  float10 fVar1;
  
  fVar1 = (float10)Timer_GetPerfCounterSeconds();
  this->field_20 = (double)fVar1;
  this->field_0x1e = 0;
  return;
}



// 00675160  PC::KeyboardMouseInputController::vf05

void __thiscall PC::KeyboardMouseInputController::vf05(KeyboardMouseInputController *this)

{
  if (this->field_1d != 0) {
    (**(code **)(*(int *)this->field_14 + 0x20))(this->field_14);
    (**(code **)(*(int *)this->field_18 + 0x20))(this->field_18);
    this->field_1d = 0;
  }
  return;
}



// 00675190  PC::KeyboardMouseInputController::vf06

void __thiscall PC::KeyboardMouseInputController::vf06(void)

{
  return;
}



// 006751a0  PC::KeyboardMouseInputController::vf07

void __thiscall PC::KeyboardMouseInputController::vf07(void)

{
  return;
}



// 006751c0  PC::DXController::vf05

void __thiscall PC::DXController::vf05(DXController *this)

{
  (**(code **)(*(int *)this->field_18 + 0x20))(this->field_18);
  *(undefined4 *)(this->base).field_0c = 0;
  *(undefined4 *)((int)(this->base).field_0c + 4) = 0;
  *(undefined4 *)((int)(this->base).field_0c + 8) = 0;
  *(undefined4 *)((int)(this->base).field_0c + 0xc) = 0;
  *(undefined4 *)((int)(this->base).field_0c + 0x10) = 0;
  *(undefined4 *)((int)(this->base).field_0c + 0x14) = 0;
  *(undefined4 *)((int)(this->base).field_0c + 0x18) = 0;
  *(undefined4 *)((int)(this->base).field_0c + 0x1c) = 0;
  *(undefined4 *)((int)(this->base).field_0c + 0x20) = 0;
  *(undefined4 *)((int)(this->base).field_0c + 0x24) = 0;
  *(undefined4 *)((int)(this->base).field_0c + 0x28) = 0;
  *(undefined4 *)((int)(this->base).field_0c + 0x2c) = 0;
  this->field_0x14 = 0;
  return;
}



// 006752f0  Map_MarkTileFlags

/* WARNING: Removing unreachable block (ram,0x0067535a) */
/* AI guess (low): Map_MarkTileFlags - sets bits in grid from table lookup
   AI name (med): sets grid cells from table lookup */

void Map_MarkTileFlags(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0xc);
  *(undefined4 *)(iVar1 + param_1 * 4) = 0;
  *(undefined4 *)(iVar1 + 4 + param_1 * 4) = 0;
  *(undefined4 *)(iVar1 + 8 + param_1 * 4) = 0;
  *(undefined4 *)(iVar1 + 0xc + param_1 * 4) = 0;
  if ((short)param_2 != -1) {
    uVar2 = (param_2 + 0x8caU) / 0x1194;
    if ((uVar2 & 1) != 0) {
      iVar1 = *(int *)(in_ECX + 0xc);
      *(undefined4 *)(iVar1 + (*(int *)(&DAT_010fcf80 + (uVar2 / 2) * 4) + param_1) * 4) =
           0x3f800000;
      *(undefined4 *)
       (iVar1 + (*(int *)(&DAT_010fcf80 + (uVar2 / 2 + 1 & 0x80000003) * 4) + param_1) * 4) =
           0x3f800000;
      return;
    }
    *(undefined4 *)
     (*(int *)(in_ECX + 0xc) + (*(int *)(&DAT_010fcf80 + (uVar2 / 2) * 4) + param_1) * 4) =
         0x3f800000;
  }
  return;
}



// 00675390  PC::DXController::vf02

void __thiscall PC::DXController::vf02(DXController *this)

{
  char cVar1;
  void *pvVar2;
  int iVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int local_114;
  int iStack_110;
  int iStack_10c;
  int iStack_108;
  int iStack_104;
  int iStack_100;
  int aiStack_fc [6];
  char acStack_e4 [224];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)&local_114;
  cVar1 = (this->base).field_0x9;
  this->field_0x14 = 0;
  if (cVar1 != '\0') {
    memset(&local_114,0,0x110);
    iVar5 = (**(code **)(*(int *)this->field_18 + 100))(this->field_18);
    if ((((iVar5 != 0) && (iVar5 != 1)) ||
        (iVar5 = (**(code **)(*(int *)this->field_18 + 0x24))(this->field_18,0x110,&local_114),
        iVar5 == -0x7ff8ffe2)) || (iVar5 == -0x7ff8fff4)) {
      __security_check_cookie(local_4 ^ (uint)&local_114);
      return;
    }
    iVar5 = 0;
    this->field_0x14 = 1;
    if (0 < this->count_24) {
      do {
        if (acStack_e4[iVar5] == -0x80) {
          uVar7 = 0x3f800000;
        }
        else {
          uVar7 = 0;
        }
        iVar6 = iVar5 * 4;
        iVar5 = iVar5 + 1;
        *(undefined4 *)
         ((int)(this->base).field_0c + (*(int *)((int)this->field_34 + iVar6) + this->field_28) * 4)
             = uVar7;
      } while (iVar5 < this->count_24);
    }
    iVar5 = *(int *)this->field_3c;
    local_114 = *(int *)((int)this->field_4c + iVar5 * 4) + local_114;
    if ((iVar5 == 4) || (iVar5 == 5)) {
      fVar4 = ((float)local_114 + 32768.0) / 65535.0;
    }
    else {
      fVar4 = (((float)local_114 + 32768.0) / 65535.0) * 2.0 - 1.0;
    }
    pvVar2 = (this->base).field_0c;
    if (fVar4 < 0.0) {
      *(float *)((int)pvVar2 + iVar5 * 8 + 4) = -0.0 - fVar4;
      *(undefined4 *)((int)(this->base).field_0c + iVar5 * 8) = 0;
    }
    else {
      *(float *)((int)pvVar2 + iVar5 * 8) = fVar4;
      *(undefined4 *)((int)(this->base).field_0c + iVar5 * 8 + 4) = 0;
    }
    iVar5 = *(int *)((int)this->field_3c + 4);
    iStack_110 = *(int *)((int)this->field_4c + iVar5 * 4) + iStack_110;
    if ((iVar5 == 4) || (iVar5 == 5)) {
      fVar4 = ((float)iStack_110 + 32768.0) / 65535.0;
    }
    else {
      fVar4 = (((float)iStack_110 + 32768.0) / 65535.0) * 2.0 - 1.0;
    }
    pvVar2 = (this->base).field_0c;
    if (fVar4 < 0.0) {
      *(float *)((int)pvVar2 + iVar5 * 8 + 4) = -0.0 - fVar4;
      *(undefined4 *)((int)(this->base).field_0c + iVar5 * 8) = 0;
    }
    else {
      *(float *)((int)pvVar2 + iVar5 * 8) = fVar4;
      *(undefined4 *)((int)(this->base).field_0c + iVar5 * 8 + 4) = 0;
    }
    iVar5 = *(int *)((int)this->field_3c + 8);
    iStack_108 = *(int *)((int)this->field_4c + iVar5 * 4) + iStack_108;
    if ((iVar5 == 4) || (iVar5 == 5)) {
      fVar4 = ((float)iStack_108 + 32768.0) / 65535.0;
    }
    else {
      fVar4 = (((float)iStack_108 + 32768.0) / 65535.0) * 2.0 - 1.0;
    }
    pvVar2 = (this->base).field_0c;
    if (fVar4 < 0.0) {
      *(float *)((int)pvVar2 + iVar5 * 8 + 4) = -0.0 - fVar4;
      *(undefined4 *)((int)(this->base).field_0c + iVar5 * 8) = 0;
    }
    else {
      *(float *)((int)pvVar2 + iVar5 * 8) = fVar4;
      *(undefined4 *)((int)(this->base).field_0c + iVar5 * 8 + 4) = 0;
    }
    iVar5 = *(int *)((int)this->field_3c + 0xc);
    iStack_104 = *(int *)((int)this->field_4c + iVar5 * 4) + iStack_104;
    if ((iVar5 == 4) || (iVar5 == 5)) {
      fVar4 = ((float)iStack_104 + 32768.0) / 65535.0;
    }
    else {
      fVar4 = (((float)iStack_104 + 32768.0) / 65535.0) * 2.0 - 1.0;
    }
    pvVar2 = (this->base).field_0c;
    if (fVar4 < 0.0) {
      *(float *)((int)pvVar2 + iVar5 * 8 + 4) = -0.0 - fVar4;
      *(undefined4 *)((int)(this->base).field_0c + iVar5 * 8) = 0;
    }
    else {
      *(float *)((int)pvVar2 + iVar5 * 8) = fVar4;
      *(undefined4 *)((int)(this->base).field_0c + iVar5 * 8 + 4) = 0;
    }
    iVar5 = *(int *)((int)this->field_3c + 0x10);
    iStack_10c = *(int *)((int)this->field_4c + iVar5 * 4) + iStack_10c;
    if ((iVar5 == 4) || (iVar5 == 5)) {
      fVar4 = ((float)iStack_10c + 32768.0) / 65535.0;
    }
    else {
      fVar4 = (((float)iStack_10c + 32768.0) / 65535.0) * 2.0 - 1.0;
    }
    pvVar2 = (this->base).field_0c;
    if (fVar4 < 0.0) {
      *(float *)((int)pvVar2 + iVar5 * 8 + 4) = -0.0 - fVar4;
      *(undefined4 *)((int)(this->base).field_0c + iVar5 * 8) = 0;
    }
    else {
      *(float *)((int)pvVar2 + iVar5 * 8) = fVar4;
      *(undefined4 *)((int)(this->base).field_0c + iVar5 * 8 + 4) = 0;
    }
    iVar5 = *(int *)((int)this->field_3c + 0x14);
    iStack_100 = *(int *)((int)this->field_4c + iVar5 * 4) + iStack_100;
    if ((iVar5 == 4) || (iVar5 == 5)) {
      fVar4 = ((float)iStack_100 + 32768.0) / 65535.0;
    }
    else {
      fVar4 = (((float)iStack_100 + 32768.0) / 65535.0) * 2.0 - 1.0;
    }
    pvVar2 = (this->base).field_0c;
    if (fVar4 < 0.0) {
      *(float *)((int)pvVar2 + iVar5 * 8 + 4) = -0.0 - fVar4;
      *(undefined4 *)((int)(this->base).field_0c + iVar5 * 8) = 0;
    }
    else {
      *(float *)((int)pvVar2 + iVar5 * 8) = fVar4;
      *(undefined4 *)((int)(this->base).field_0c + iVar5 * 8 + 4) = 0;
    }
    if (this->field_54 != -1) {
      pvVar2 = (this->base).field_0c;
      fVar4 = ((float)(int)((-(uint)(acStack_e4[this->field_54] != -0x80) & 0xffff0001) + 0x7fff +
                           *(int *)((int)this->field_4c + 0x10)) + 32768.0) / 65535.0;
      if (fVar4 < 0.0) {
        *(float *)((int)pvVar2 + 0x24) = -0.0 - fVar4;
        *(undefined4 *)((int)(this->base).field_0c + 0x20) = 0;
      }
      else {
        *(float *)((int)pvVar2 + 0x20) = fVar4;
        *(undefined4 *)((int)(this->base).field_0c + 0x24) = 0;
      }
    }
    if (this->field_58 != -1) {
      fVar4 = ((float)(int)((-(uint)(acStack_e4[this->field_58] != -0x80) & 0xffff0001) + 0x7fff +
                           *(int *)((int)this->field_4c + 0x14)) + 32768.0) / 65535.0;
      if (fVar4 < 0.0) {
        *(float *)((int)(this->base).field_0c + 0x2c) = -0.0 - fVar4;
        *(undefined4 *)((int)(this->base).field_0c + 0x28) = 0;
      }
      else {
        *(float *)((int)(this->base).field_0c + 0x28) = fVar4;
        *(undefined4 *)((int)(this->base).field_0c + 0x2c) = 0;
      }
    }
    iVar5 = 0;
    if (0 < this->count_48) {
      do {
        iVar6 = *(int *)((int)this->field_44 + iVar5 * 4);
        if (iVar6 != -1) {
          iVar3 = *(int *)((int)this->field_3c + iVar5 * 4);
          iVar6 = *(int *)((int)this->field_4c + iVar3 * 4) + aiStack_fc[iVar6];
          if ((iVar3 == 4) || (iVar3 == 5)) {
            fVar4 = ((float)iVar6 + 32768.0) / 65535.0;
          }
          else {
            fVar4 = (((float)iVar6 + 32768.0) / 65535.0) * 2.0 - 1.0;
          }
          pvVar2 = (this->base).field_0c;
          if (fVar4 < 0.0) {
            *(float *)((int)pvVar2 + iVar3 * 8 + 4) = -0.0 - fVar4;
            *(undefined4 *)((int)(this->base).field_0c + iVar3 * 8) = 0;
          }
          else {
            *(float *)((int)pvVar2 + iVar3 * 8) = fVar4;
            *(undefined4 *)((int)(this->base).field_0c + iVar3 * 8 + 4) = 0;
          }
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < this->count_48);
    }
    iVar5 = 0;
    if (0 < this->count_2c) {
      do {
        Map_MarkTileFlags((void *)((int)this->field_30 + iVar5 * 4),aiStack_fc[iVar5 + 2]);
        iVar5 = iVar5 + 1;
      } while (iVar5 < this->count_2c);
    }
  }
  __security_check_cookie(local_4 ^ (uint)&local_114);
  return;
}



// 00675910  PC::DInput::vf00

DInput * __thiscall PC::DInput::vf00(DInput *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00675940  PC::DInput::vf0B

void __thiscall PC::DInput::vf0B(DInput *this)

{
  HWND pHVar1;
  int iVar2;
  
  if (((this->field_5c != 0) || (pHVar1 = GetForegroundWindow(), pHVar1 == this->hwnd)) &&
     (iVar2 = 0, 0 < (this->base).field_30)) {
    do {
      (**(code **)(**(int **)((int)(this->base).field_2c + iVar2 * 4) + 0x10))();
      iVar2 = iVar2 + 1;
    } while (iVar2 < (this->base).field_30);
  }
  return;
}



// 00675980  PC::DInput::vf0D

void __thiscall PC::DInput::vf0D(DInput *this)

{
  int iVar1;
  
  iVar1 = 0;
  if (0 < (this->base).field_30) {
    do {
      (**(code **)(**(int **)((int)(this->base).field_2c + iVar1 * 4) + 0x14))();
      iVar1 = iVar1 + 1;
    } while (iVar1 < (this->base).field_30);
  }
  return;
}



// 006759b0  PC::DInput::vf0E

void __thiscall PC::DInput::vf0E(DInput *this,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  code *pcVar3;
  HWND pHVar4;
  int iVar5;
  
  if (this->field_91 != 0) {
    iVar1 = (this->base).field_30;
    iVar5 = 0;
    if (0 < iVar1) {
      do {
        piVar2 = *(int **)((int)(this->base).field_2c + iVar5 * 4);
        pcVar3 = *(code **)(*piVar2 + 8);
        *(undefined1 *)((int)piVar2 + 9) = 1;
        (*pcVar3)();
        iVar5 = iVar5 + 1;
      } while (iVar5 < iVar1);
    }
    this->field_91 = 0;
  }
  Input_UpdateCursorClip(0);
  if ((this->base).field_08 != 0) {
    (**(code **)((int)(this->base).vftable + 0x2c))();
    (this->base).field_08 = 0;
  }
  if (this->field_58 != (void *)0x0) {
    if ((this->field_5c == 0) && (pHVar4 = GetForegroundWindow(), pHVar4 != this->hwnd)) {
      return;
    }
    DirectX::GenericInput::vf0E(&this->base,param_2);
  }
  return;
}



// 00675a30  Wnd_HandleInputMessage

/* WARNING: Switch with 1 destination removed at 0x00675acb : 5 cases all go to same destination */
/* AI name (med): window message switch, cursor position tracking */

undefined4 Wnd_HandleInputMessage(uint param_1,uint param_2)

{
  bool bVar1;
  int *piVar2;
  tagPOINT local_8;
  
  piVar2 = DAT_01279680;
  if (param_1 < 0x113) {
    if (param_1 == 0x112) {
      return 0;
    }
    if ((param_1 < 0x101) && (param_1 != 0x100)) {
      switch(param_1) {
      case 6:
        if (((param_2 & 0xffff) == 1) || ((param_2 & 0xffff) == 2)) {
          bVar1 = true;
        }
        else {
          bVar1 = false;
        }
        if (((param_2 & 0xffff0000) == 0) && (bVar1)) goto switchD_00675a61_caseD_7;
        break;
      case 7:
switchD_00675a61_caseD_7:
        (**(code **)(*DAT_01279680 + 0x2c))();
        return 0;
      case 8:
        (**(code **)(*DAT_01279680 + 0x34))();
        return 0;
      }
    }
  }
  else {
    switch(param_1) {
    case 0x200:
    case 0x201:
    case 0x204:
    case 0x207:
    case 0x20b:
      GetCursorPos(&local_8);
      piVar2[0x18] = local_8.x;
      piVar2[0x19] = local_8.y;
    }
  }
  return 0;
}



// 00675b70  PC::DXController::vf06

void __thiscall PC::DXController::vf06(DXController *this,float param_2,float param_3)

{
  int *piVar1;
  int local_48;
  int local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  uint local_1c;
  undefined4 *local_14;
  undefined4 local_10;
  undefined4 local_c;
  int *local_8;
  undefined4 local_4;
  
  if (((this->base).field_0x8 != '\0') &&
     ((0.0001 < ABS(param_2 - this->field_64) || (0.0001 < ABS(param_3 - this->field_68))))) {
    this->field_64 = param_2;
    this->field_68 = param_3;
    local_40 = 0;
    local_3c = 0;
    memset(&local_38,0,0x38);
    local_1c = this->field_6c;
    local_8 = &local_48;
    piVar1 = this->field_5c;
    local_14 = &local_40;
    local_38 = 0x38;
    local_34 = 0x12;
    local_10 = 0;
    local_c = 8;
    local_4 = 0;
    if (piVar1 != (int *)0x0) {
      local_48 = (int)(param_2 * -10000.0);
      local_44 = local_48;
      (**(code **)(*piVar1 + 0x18))(piVar1,&local_38,0x20000100);
    }
    piVar1 = this->field_60;
    if (piVar1 != (int *)0x0) {
      local_48 = (int)(param_3 * 10000.0);
      local_44 = (int)(param_3 * 10000.0);
      (**(code **)(*piVar1 + 0x18))(piVar1,&local_38,0x20000100);
    }
  }
  return;
}



// 00675cc0  PC::DInput::vf13

void __thiscall PC::DInput::vf13(DInput *this,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  
  if ((param_2 < (this->base).field_30) &&
     (piVar1 = *(int **)((int)(this->base).field_2c + param_2 * 4), piVar1 != (int *)0x0)) {
    (**(code **)(*piVar1 + 0x18))(param_3,param_4);
  }
  return;
}



// 00675cf0  PC::DInput::vf14

void __thiscall PC::DInput::vf14(DInput *this,int param_2)

{
  int *piVar1;
  
  if ((param_2 < (this->base).field_30) &&
     (piVar1 = *(int **)((int)(this->base).field_2c + param_2 * 4), piVar1 != (int *)0x0)) {
    (**(code **)(*piVar1 + 0x1c))();
  }
  return;
}



// 00675d10  PC::XInputController::vf02

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __thiscall PC::XInputController::vf02(XInputController *this)

{
  double dVar1;
  char cVar2;
  void *pvVar3;
  float fVar4;
  float fVar5;
  uint in_EAX;
  undefined4 unaff_EBX;
  undefined4 unaff_ESI;
  float10 fVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  short *psVar11;
  undefined8 uVar12;
  uint uStack_34;
  uint uStack_30;
  short local_2c;
  short sStack_2a;
  short sStack_28;
  short sStack_26;
  tagINPUT tStack_24;
  
  uVar12 = CONCAT44(unaff_EBX,unaff_ESI);
  cVar2 = (this->base).field_0x9;
  this->field_14 = 0;
  if (cVar2 != '\0') {
    uVar10 = this->field_18;
    psVar11 = &local_2c;
    in_EAX = Ordinal_2(uVar10,psVar11);
    if (in_EAX == 0) {
      if (this->field_20 == uStack_34) {
        fVar6 = (float10)Timer_GetPerfCounterSeconds(uVar10,psVar11,uVar12);
        this->field_1c = (float10)600.0 < fVar6 - (float10)this->start_time_28;
      }
      else {
        this->field_1c = 0;
        fVar6 = (float10)Timer_GetPerfCounterSeconds(uVar10,psVar11,uVar12);
        uVar10 = _DAT_0193de68 & 1;
        dVar1 = this->start_time_28;
        this->field_20 = uStack_34;
        this->start_time_28 = (double)fVar6;
        if (uVar10 == 0) {
          _DAT_0193de68 = _DAT_0193de68 | 1;
          DAT_0193de60 = 30.0;
        }
        DAT_0193de60 = DAT_0193de60 - (double)(fVar6 - (float10)dVar1);
        if (DAT_0193de60 < 0.0) {
          DAT_0193de60 = 30.0;
          tStack_24.type = 1;
          tStack_24.field1_0x4.ki.wVk = 0;
          tStack_24.field1_0x4.ki.wScan = 0;
          tStack_24.field1_0x4.mi.dy = 2;
          tStack_24.field1_0x4.mi.mouseData = 0;
          tStack_24.field1_0x4.mi.dwFlags = 0;
          SendInput(1,&tStack_24,0x1c);
        }
      }
      fVar5 = 0.0;
      pvVar3 = (this->base).field_0c;
      this->field_14 = 1;
      *(float *)((int)pvVar3 + 0x20) = (float)(uStack_30 >> 0x10 & 0xff) / 255.0;
      *(float *)((int)(this->base).field_0c + 0x28) = (float)(uStack_30 >> 0x18) / 255.0;
      fVar4 = fVar5;
      if (0 < local_2c) {
        fVar4 = (float)(int)local_2c / 32767.0;
      }
      *(float *)(this->base).field_0c = fVar4;
      fVar4 = fVar5;
      if (local_2c < 0) {
        fVar4 = (float)(int)local_2c * -3.0517578e-05;
      }
      *(float *)((int)(this->base).field_0c + 4) = fVar4;
      fVar4 = fVar5;
      if (0 < sStack_2a) {
        fVar4 = (float)(int)sStack_2a / 32767.0;
      }
      *(float *)((int)(this->base).field_0c + 0xc) = fVar4;
      fVar4 = fVar5;
      if (sStack_2a < 0) {
        fVar4 = (float)(int)sStack_2a * -3.0517578e-05;
      }
      *(float *)((int)(this->base).field_0c + 8) = fVar4;
      fVar4 = fVar5;
      if (0 < sStack_28) {
        fVar4 = (float)(int)sStack_28 / 32767.0;
      }
      *(float *)((int)(this->base).field_0c + 0x10) = fVar4;
      fVar4 = fVar5;
      if (sStack_28 < 0) {
        fVar4 = (float)(int)sStack_28 * -3.0517578e-05;
      }
      *(float *)((int)(this->base).field_0c + 0x14) = fVar4;
      fVar4 = fVar5;
      if (0 < sStack_26) {
        fVar4 = (float)(int)sStack_26 / 32767.0;
      }
      *(float *)((int)(this->base).field_0c + 0x1c) = fVar4;
      if (sStack_26 < 0) {
        fVar5 = (float)(int)sStack_26 * -3.0517578e-05;
      }
      *(float *)((int)(this->base).field_0c + 0x18) = fVar5;
      uVar7 = 0;
      uVar8 = 0;
      if ((uStack_30 & 1) == 0) {
        uVar9 = uVar7;
      }
      else {
        uVar9 = 0x3f800000;
      }
      *(undefined4 *)((int)(this->base).field_0c + 0x5c) = uVar9;
      uVar9 = uVar8;
      if ((uStack_30 & 2) != 0) {
        uVar9 = 0x3f800000;
      }
      *(undefined4 *)((int)(this->base).field_0c + 0x58) = uVar9;
      if ((uStack_30 & 4) != 0) {
        uVar7 = 0x3f800000;
      }
      *(undefined4 *)((int)(this->base).field_0c + 100) = uVar7;
      uVar7 = uVar8;
      if ((uStack_30 & 8) != 0) {
        uVar7 = 0x3f800000;
      }
      *(undefined4 *)((int)(this->base).field_0c + 0x60) = uVar7;
      uVar7 = uVar8;
      if ((uStack_30 & 0x10) != 0) {
        uVar7 = 0x3f800000;
      }
      *(undefined4 *)((int)(this->base).field_0c + 0x48) = uVar7;
      uVar7 = uVar8;
      if ((uStack_30 & 0x20) != 0) {
        uVar7 = 0x3f800000;
      }
      *(undefined4 *)((int)(this->base).field_0c + 0x4c) = uVar7;
      uVar7 = uVar8;
      if ((uStack_30 & 0x40) != 0) {
        uVar7 = 0x3f800000;
      }
      *(undefined4 *)((int)(this->base).field_0c + 0x50) = uVar7;
      uVar7 = uVar8;
      if ((uStack_30 & 0x80) != 0) {
        uVar7 = 0x3f800000;
      }
      *(undefined4 *)((int)(this->base).field_0c + 0x54) = uVar7;
      uVar7 = uVar8;
      if ((uStack_30 & 0x100) != 0) {
        uVar7 = 0x3f800000;
      }
      *(undefined4 *)((int)(this->base).field_0c + 0x44) = uVar7;
      uVar7 = uVar8;
      if ((uStack_30 & 0x200) != 0) {
        uVar7 = 0x3f800000;
      }
      *(undefined4 *)((int)(this->base).field_0c + 0x40) = uVar7;
      uVar7 = uVar8;
      if ((uStack_30 & 0x1000) != 0) {
        uVar7 = 0x3f800000;
      }
      *(undefined4 *)((int)(this->base).field_0c + 0x30) = uVar7;
      uVar7 = uVar8;
      if ((uStack_30 & 0x2000) != 0) {
        uVar7 = 0x3f800000;
      }
      pvVar3 = (this->base).field_0c;
      *(undefined4 *)((int)pvVar3 + 0x34) = uVar7;
      uVar7 = uVar8;
      if ((uStack_30 & 0x4000) != 0) {
        uVar7 = 0x3f800000;
      }
      *(undefined4 *)((int)(this->base).field_0c + 0x38) = uVar7;
      if ((uStack_30 & 0x8000) != 0) {
        uVar8 = 0x3f800000;
      }
      *(undefined4 *)((int)(this->base).field_0c + 0x3c) = uVar8;
      return CONCAT31((int3)((uint)pvVar3 >> 8),1);
    }
    (this->base).field_0x9 = 0;
  }
  return in_EAX & 0xffffff00;
}



// 00676100  PC::KeyboardMouseInputController::vf00

KeyboardMouseInputController * __thiscall
PC::KeyboardMouseInputController::vf00(KeyboardMouseInputController *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00676130  PC::KeyboardMouseInputController::vf0C

void __thiscall PC::KeyboardMouseInputController::vf0C(KeyboardMouseInputController *this)

{
  int iVar1;
  
  if (this->field_1c == 0) {
    return;
  }
  (**(code **)((int)(this->base).vftable + 0x14))();
  iVar1 = (**(code **)(*(int *)this->field_18 + 0x34))
                    (this->field_18,*(undefined4 *)(DAT_01279680 + 0x50),6);
  if (iVar1 == 0) {
    this->field_1c = 0;
  }
                    /* WARNING: Could not recover jumptable at 0x00676166. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)(this->base).vftable + 0x10))();
  return;
}



// 00676170  PC::KeyboardMouseInputController::vf04

undefined4 __thiscall PC::KeyboardMouseInputController::vf04(KeyboardMouseInputController *this)

{
  int iVar1;
  
  if (this->field_1d != 0) {
    return 1;
  }
  iVar1 = (**(code **)(*(int *)this->field_14 + 0x1c))(this->field_14);
  if (-1 < iVar1) {
    if ((this->field_1c != 0) &&
       (iVar1 = (**(code **)(*(int *)this->field_18 + 0x34))
                          (this->field_18,*(undefined4 *)(DAT_01279680 + 0x50),5), iVar1 < 0)) {
      return 0;
    }
    iVar1 = (**(code **)(*(int *)this->field_18 + 0x1c))(this->field_18);
    if (-1 < iVar1) {
      this->field_1d = 1;
      return 1;
    }
  }
  return 0;
}



// 00676260  PC::XInputController::ctor_dtor

XInputController * __thiscall PC::XInputController::ctor_dtor(XInputController *this,uint param_2)

{
  int iVar1;
  void *pvVar2;
  uint uVar3;
  float10 fVar4;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e46958;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  DirectX::Controller::ctor_dtor(&this->base,DAT_01106d90 ^ (uint)(auStack_e + -0xe));
  (this->base).vftable = vftable;
  this->field_18 = param_2;
  this->field_14 = 0;
  local_4 = 0;
  if ((this->base).field_10 != 0x1a) {
    pvVar2 = (void *)std::bad_alloc::ctor_dtor(0x68,&DAT_011e86e0);
    if ((this->base).field_0c != (void *)0x0) {
      uVar3 = (this->base).field_10;
      if ((int)uVar3 < 0x1b) goto joined_r0x006762e4;
      uVar3 = 0x1a;
      do {
        iVar1 = uVar3 * 4;
        uVar3 = uVar3 - 1;
        *(undefined4 *)((int)pvVar2 + uVar3 * 4) =
             *(undefined4 *)((int)(this->base).field_0c + iVar1 + -4);
joined_r0x006762e4:
      } while (uVar3 != 0);
      Mem_FreeOrRelease((this->base).field_0c,DAT_011e86d8);
    }
    (this->base).field_0c = pvVar2;
    (this->base).field_10 = 0x1a;
  }
  this->field_1c = 0;
  this->field_20 = 0;
  fVar4 = (float10)Timer_GetPerfCounterSeconds();
  this->start_time_28 = (double)fVar4;
  ExceptionList = local_c;
  return this;
}



// 00676340  PC::XInputController::vf0B

void __thiscall PC::XInputController::vf0B(void)

{
  return;
}



// 00676350  PC::XInputController::vf0C

void __thiscall PC::XInputController::vf0C(void)

{
  return;
}



// 00676370  PC::XInputController::vf03

void __thiscall PC::XInputController::vf03(void)

{
  return;
}



// 00676380  PC::XInputController::vf04

undefined1 __thiscall PC::XInputController::vf04(void)

{
  return 1;
}



// 00676390  PC::XInputController::vf05

void __thiscall PC::XInputController::vf05(void)

{
  return;
}



// 006763a0  PC::XInputController::vf08

byte __thiscall PC::XInputController::vf08(XInputController *this)

{
  return this->field_14;
}



// 006763b0  PC::XInputController::vf09

byte __thiscall PC::XInputController::vf09(XInputController *this)

{
  return this->field_1c;
}



// 006763c0  PC::XInputController::vf00

XInputController * __thiscall PC::XInputController::vf00(XInputController *this,byte param_2)

{
  (this->base).vftable = vftable;
  DirectX::Controller::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 006763f0  PC::DXController::ctor_dtor

DXController * __thiscall PC::DXController::ctor_dtor(DXController *this)

{
  DirectX::Controller::ctor_dtor();
  (this->base).vftable = vftable;
  this->field_34 = (void *)0x0;
  this->field_38 = 0;
  this->field_3c = (void *)0x0;
  this->field_40 = 0;
  this->field_44 = (void *)0x0;
  this->count_48 = 0;
  this->field_4c = (void *)0x0;
  this->field_50 = 0;
  this->field_18 = (void *)0x0;
  this->field_1c = 0;
  this->field_20 = 0;
  this->count_24 = 0;
  this->field_28 = 0;
  this->count_2c = 0;
  this->field_30 = (void *)0x0;
  this->field_5c = (void *)0x0;
  this->field_60 = (void *)0x0;
  this->field_54 = -1;
  this->field_58 = -1;
  this->field_64 = 0.0;
  this->field_68 = 0.0;
  return this;
}



// 00676450  PC::DXController::vf09

undefined1 __thiscall PC::DXController::vf09(void)

{
  return 0;
}



// 00676460  PC::DXController::vf0A

void __thiscall PC::DXController::vf0A(void)

{
  return;
}



// 00676470  PC::DXController::vf08

undefined1 __thiscall PC::DXController::vf08(DXController *this)

{
  return this->field_0x14;
}



// 00676480  PC::DXController::ctor_dtor

void __thiscall PC::DXController::ctor_dtor(DXController *this)

{
  int *piVar1;
  uint uVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e469b4;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  (this->base).vftable = vftable;
  piVar1 = this->field_5c;
  local_4 = 4;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x2c))(piVar1,uVar2);
    (**(code **)(*(int *)this->field_5c + 8))(this->field_5c);
  }
  if (this->field_68 != 0.0) {
    (**(code **)(*(int *)this->field_60 + 0x2c))(this->field_60);
    (**(code **)(*(int *)this->field_60 + 8))(this->field_60);
  }
  piVar1 = this->field_18;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  this->field_18 = (void *)0x0;
  if (this->field_4c != (void *)0x0) {
    Mem_FreeOrRelease(this->field_4c,DAT_011e86d8);
  }
  if (this->field_44 != (void *)0x0) {
    Mem_FreeOrRelease(this->field_44,DAT_011e86d8);
  }
  if (this->field_3c != (void *)0x0) {
    Mem_FreeOrRelease(this->field_3c,DAT_011e86d8);
  }
  if (this->field_34 != (void *)0x0) {
    Mem_FreeOrRelease(this->field_34,DAT_011e86d8);
  }
  local_4 = 0xffffffff;
  DirectX::Controller::ctor_dtor(&this->base);
  ExceptionList = local_c;
  return;
}



// 00676580  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int param_1)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  DXController *pDVar6;
  int *piVar7;
  undefined4 uVar8;
  LONG LVar9;
  int iVar10;
  int *unaff_ESI;
  int iVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  char cVar15;
  undefined **ppuStack_2d8;
  int *local_2c4;
  undefined **ppuStack_2c0;
  undefined4 uStack_2bc;
  undefined4 uStack_2b8;
  undefined4 uStack_2b4;
  uint uStack_2ac;
  int local_2a8;
  int iStack_2a4;
  uint uStack_2a0;
  int iStack_29c;
  undefined **appuStack_284 [7];
  undefined4 auStack_268 [71];
  undefined1 auStack_14c [292];
  undefined4 uStack_28;
  undefined4 uStack_18;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  iVar5 = DAT_01279680;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e469e9;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_2c4;
  ppuStack_2d8 = (undefined **)(DAT_01106d90 ^ (uint)(appuStack_284 + -0x14));
  ExceptionList = &local_c;
  cVar15 = *(char *)(param_1 + 0x24);
  if (((cVar15 == '\x14') || (cVar15 == '\x18')) || (cVar15 == '\x15')) {
    local_2a8 = DAT_01279680;
    iVar3 = (**(code **)(**(int **)(DAT_01279680 + 0x58) + 0xc))(*(int **)(DAT_01279680 + 0x58));
    if (iVar3 == 0) {
      iVar3 = strncmp((char *)(param_1 + 300),"Tiger",5);
      uStack_2bc = CONCAT13(iVar3 == 0,(undefined3)uStack_2bc);
      uVar4 = (uint)(*(char *)(iVar5 + 0x5c) != '\0') * 4 + 4 | 1;
      piVar14 = *(int **)(iVar5 + 0x50);
      piVar13 = local_2c4;
      (**(code **)(*local_2c4 + 0x34))();
      piVar12 = (int *)&DAT_00fee3d4;
      iVar5 = (**(code **)(*unaff_ESI + 0x2c))(unaff_ESI);
      if (iVar5 == 0) {
        pDVar6 = (DXController *)ctor_dtor(0x70);
        uStack_18 = 0;
        if (pDVar6 == (DXController *)0x0) {
          piVar7 = (int *)0x0;
        }
        else {
          piVar7 = (int *)PC::DXController::ctor_dtor(pDVar6);
        }
        uStack_18 = 0xffffffff;
        memset(auStack_268,0,0x244);
        auStack_268[0] = 0x244;
        (**(code **)(*ppuStack_2d8 + 0x3c))(ppuStack_2d8,auStack_268);
        memset(&local_2a8,0,0x2c);
        local_2a8 = 0x2c;
        (**(code **)(*piVar14 + 0xc))(piVar14,&local_2a8);
        String_AssignCStr(auStack_14c);
        uStack_28 = 1;
        uVar8 = String_AssignFromUtf8(appuStack_284 + -0x16,appuStack_284 + -0x18);
        SmartPtr_AssignRefcounted(uVar8);
        if ((uVar4 != 0) && (LVar9 = InterlockedDecrement((LONG *)(uVar4 - 4)), LVar9 == 0)) {
          Mem_FreeOrRelease(uVar4 - 4,DAT_011e86d8);
        }
        uStack_28 = 0xffffffff;
        if ((piVar13 != (int *)0x0) && (LVar9 = InterlockedDecrement(piVar13 + -1), LVar9 == 0)) {
          Mem_FreeOrRelease(piVar13 + -1,DAT_011e86d8);
        }
        piVar7[6] = (int)piVar12;
        if (iStack_2a4 == 0) {
          (**(code **)*piVar7)(1);
        }
        else {
          Net_SetConnectionEnabled(uStack_2ac >> 8 & 0xffffff01);
          local_2c4 = (int *)0x10;
          uStack_2bc = 1;
          uStack_2b8 = 0xffff8000;
          uStack_2b4 = 0x7fff;
          piVar7[8] = 0;
          if (piVar7[0x12] != 6) {
            iVar5 = ctor_dtor(0x18,&DAT_011e86e0);
            if (piVar7[0x11] != 0) {
              iVar3 = piVar7[0x12];
              if (iVar3 < 7) goto joined_r0x0067683b;
              iVar3 = 6;
              do {
                iVar3 = iVar3 + -1;
                *(undefined4 *)(iVar5 + iVar3 * 4) = *(undefined4 *)(piVar7[0x11] + iVar3 * 4);
joined_r0x0067683b:
              } while (iVar3 != 0);
              Mem_FreeOrRelease(piVar7[0x11],DAT_011e86d8);
            }
            piVar7[0x11] = iVar5;
            piVar7[0x12] = 6;
          }
          iVar5 = 0;
          if (0 < piVar7[0x12]) {
            do {
              *(undefined4 *)(piVar7[0x11] + iVar5 * 4) = 0xffffffff;
              iVar5 = iVar5 + 1;
            } while (iVar5 < piVar7[0x12]);
          }
          iVar3 = 0;
          iVar11 = 0;
          iVar5 = 0x18;
          do {
            ppuStack_2c0 = *(undefined ***)((int)&DAT_010fcfd4 + iVar11);
            iVar10 = (**(code **)(*piVar12 + 0x18))(piVar12,4,appuStack_284 + -0x11);
            if ((iVar10 != 0) &&
               (ppuStack_2c0 = (undefined **)iVar5,
               iVar10 = (**(code **)(*piVar12 + 0x18))(piVar12,4,appuStack_284 + -0x11), iVar10 == 0
               )) {
              *(int *)(iVar11 + piVar7[0x11]) = iVar3;
              iVar3 = iVar3 + 1;
              iVar5 = iVar5 + 4;
            }
            cVar15 = (char)((uint)piVar14 >> 0x18);
            piVar7[7] = piVar7[7] + 1;
            uVar4 = piVar7[7];
            iVar11 = iVar11 + 4;
          } while (iVar11 < 0x18);
          if (uVar4 != piVar7[0x14]) {
            if ((int)uVar4 < 1) {
              Mem_FreeOrRelease(piVar7[0x13],DAT_011e86d8);
              piVar7[0x13] = 0;
            }
            else {
              iVar5 = Mem_AllocWithTlsHeap
                                (-(uint)((int)((ulonglong)uVar4 * 4 >> 0x20) != 0) |
                                 (uint)((ulonglong)uVar4 * 4),DAT_011e86e0);
              if (iVar5 == 0) {
                std::exception::exception
                          ((exception *)&ppuStack_2d8,&PTR_s_bad_allocation_010fceec,1);
                ppuStack_2d8 = vftable;
                    /* WARNING: Subroutine does not return */
                _CxxThrowException(&ppuStack_2d8,(ThrowInfo *)&DAT_01050758);
              }
              if (piVar7[0x13] != 0) {
                uVar2 = piVar7[0x14];
                if ((int)uVar4 < piVar7[0x14]) {
                  uVar2 = uVar4;
                }
                while (uVar2 != 0) {
                  *(undefined4 *)(iVar5 + (uVar2 - 1) * 4) =
                       *(undefined4 *)(piVar7[0x13] + -4 + uVar2 * 4);
                  uVar2 = uVar2 - 1;
                }
                Mem_FreeOrRelease(piVar7[0x13],DAT_011e86d8);
              }
              piVar7[0x13] = iVar5;
            }
            piVar7[0x14] = uVar4;
          }
          iVar5 = 0;
          if (0 < piVar7[0x14]) {
            do {
              *(undefined4 *)(piVar7[0x13] + iVar5 * 4) = 0;
              iVar5 = iVar5 + 1;
            } while (iVar5 < piVar7[0x14]);
          }
          uVar4 = piVar7[7];
          if (uVar4 != piVar7[0x10]) {
            if ((int)uVar4 < 1) {
              Mem_FreeOrRelease(piVar7[0xf],DAT_011e86d8);
              piVar7[0xf] = 0;
            }
            else {
              iVar5 = Mem_AllocWithTlsHeap
                                (-(uint)((int)((ulonglong)uVar4 * 4 >> 0x20) != 0) |
                                 (uint)((ulonglong)uVar4 * 4),DAT_011e86e0);
              if (iVar5 == 0) {
                std::exception::exception
                          ((exception *)&ppuStack_2d8,&PTR_s_bad_allocation_010fceec,1);
                ppuStack_2d8 = vftable;
                    /* WARNING: Subroutine does not return */
                _CxxThrowException(&ppuStack_2d8,(ThrowInfo *)&DAT_01050758);
              }
              if (piVar7[0xf] != 0) {
                uVar2 = piVar7[0x10];
                if ((int)uVar4 < piVar7[0x10]) {
                  uVar2 = uVar4;
                }
                while (uVar2 != 0) {
                  *(undefined4 *)(iVar5 + (uVar2 - 1) * 4) =
                       *(undefined4 *)(piVar7[0xf] + -4 + uVar2 * 4);
                  uVar2 = uVar2 - 1;
                }
                Mem_FreeOrRelease(piVar7[0xf],DAT_011e86d8);
              }
              piVar7[0xf] = iVar5;
            }
            piVar7[0x10] = uVar4;
          }
          iVar5 = 0;
          if (0 < piVar7[0x10]) {
            do {
              *(int *)(piVar7[0xf] + iVar5 * 4) = iVar5;
              iVar5 = iVar5 + 1;
            } while (iVar5 < piVar7[0x10]);
          }
          if (cVar15 != '\0') {
            *(undefined4 *)(piVar7[0xf] + 8) = 5;
            *(undefined4 *)(piVar7[0xf] + 0xc) = 4;
            *(undefined4 *)(piVar7[0xf] + 0x10) = 2;
            *(undefined4 *)(piVar7[0xf] + 0x14) = 3;
            uStack_2a0 = uStack_2a0 - 2;
          }
          uVar4 = uStack_2a0;
          piVar7[10] = 0xc;
          piVar7[9] = uStack_2a0;
          if (uStack_2a0 != piVar7[0xe]) {
            if ((int)uStack_2a0 < 1) {
              Mem_FreeOrRelease(piVar7[0xd],DAT_011e86d8);
              piVar7[0xd] = 0;
            }
            else {
              iVar5 = Mem_AllocWithTlsHeap
                                (-(uint)((int)((ulonglong)uStack_2a0 * 4 >> 0x20) != 0) |
                                 (uint)((ulonglong)uStack_2a0 * 4),DAT_011e86e0);
              if (iVar5 == 0) {
                std::exception::exception
                          ((exception *)&ppuStack_2d8,&PTR_s_bad_allocation_010fceec,1);
                ppuStack_2d8 = vftable;
                    /* WARNING: Subroutine does not return */
                _CxxThrowException(&ppuStack_2d8,(ThrowInfo *)&DAT_01050758);
              }
              if (piVar7[0xd] != 0) {
                uVar2 = piVar7[0xe];
                if ((int)uVar4 < piVar7[0xe]) {
                  uVar2 = uVar4;
                }
                while (uVar2 != 0) {
                  *(undefined4 *)(iVar5 + (uVar2 - 1) * 4) =
                       *(undefined4 *)(piVar7[0xd] + -4 + uVar2 * 4);
                  uVar2 = uVar2 - 1;
                }
                Mem_FreeOrRelease(piVar7[0xd],DAT_011e86d8);
              }
              piVar7[0xd] = iVar5;
            }
            piVar7[0xe] = uVar4;
          }
          iVar5 = 0;
          if (0 < piVar7[0xe]) {
            do {
              *(int *)(piVar7[0xd] + iVar5 * 4) = iVar5;
              iVar5 = iVar5 + 1;
            } while (iVar5 < piVar7[0xe]);
          }
          if (cVar15 != '\0') {
            *(undefined4 *)(piVar7[0xd] + 0x18) = 8;
            *(undefined4 *)(piVar7[0xd] + 0x1c) = 9;
            *(undefined4 *)(piVar7[0xd] + 0x20) = 6;
            *(undefined4 *)(piVar7[0xd] + 0x24) = 7;
          }
          piVar7[0xc] = piVar7[10] + piVar7[9];
          piVar7[0xb] = iStack_29c;
          uVar4 = piVar7[10] + piVar7[9] + iStack_29c * 4;
          if (uVar4 != piVar7[4]) {
            if ((int)uVar4 < 1) {
              Mem_FreeOrRelease(piVar7[3],DAT_011e86d8);
              piVar7[3] = 0;
            }
            else {
              iVar5 = Mem_AllocWithTlsHeap
                                (-(uint)((int)((ulonglong)uVar4 * 4 >> 0x20) != 0) |
                                 (uint)((ulonglong)uVar4 * 4),DAT_011e86e0);
              if (iVar5 == 0) {
                std::exception::exception
                          ((exception *)appuStack_284,&PTR_s_bad_allocation_010fceec,1);
                appuStack_284[0] = vftable;
                    /* WARNING: Subroutine does not return */
                _CxxThrowException(appuStack_284,(ThrowInfo *)&DAT_01050758);
              }
              if (piVar7[3] != 0) {
                uVar2 = piVar7[4];
                if ((int)uVar4 < piVar7[4]) {
                  uVar2 = uVar4;
                }
                while (uVar2 != 0) {
                  *(undefined4 *)(iVar5 + (uVar2 - 1) * 4) =
                       *(undefined4 *)(piVar7[3] + -4 + uVar2 * 4);
                  uVar2 = uVar2 - 1;
                }
                Mem_FreeOrRelease(piVar7[3],DAT_011e86d8);
              }
              piVar7[3] = iVar5;
            }
            piVar7[4] = uVar4;
          }
          (**(code **)(*piVar7 + 0x10))();
          Vec_PushPointerOrGrow();
        }
      }
      else {
        iVar5 = Stub_ReturnZero_004811c0(L"Couldn\'t set data format on joystick");
        if (iVar5 != 0) {
          pcVar1 = (code *)swi(3);
          (*pcVar1)();
          return;
        }
        (**(code **)(*ppuStack_2d8 + 8))(ppuStack_2d8);
      }
    }
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_2c4);
  return;
}



// 00676ce0  PC::KeyboardMouseInputController::ctor_dtor

KeyboardMouseInputController * __thiscall
PC::KeyboardMouseInputController::ctor_dtor(KeyboardMouseInputController *this)

{
  void **ppvVar1;
  int iVar2;
  int *piVar3;
  void *pvVar4;
  uint uVar5;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e46a28;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  DirectX::Controller::ctor_dtor(&this->base,DAT_01106d90 ^ (uint)(auStack_e + -0xe));
  (this->base).vftable = vftable;
  this->field_1d = 0;
  local_4 = 0;
  if ((this->base).field_10 != 0xba) {
    pvVar4 = (void *)std::bad_alloc::ctor_dtor(0x2e8,&DAT_011e86e0);
    if ((this->base).field_0c != (void *)0x0) {
      uVar5 = (this->base).field_10;
      if ((int)uVar5 < 0xbb) goto joined_r0x00676d60;
      uVar5 = 0xba;
      do {
        iVar2 = uVar5 * 4;
        uVar5 = uVar5 - 1;
        *(undefined4 *)((int)pvVar4 + uVar5 * 4) =
             *(undefined4 *)((int)(this->base).field_0c + iVar2 + -4);
joined_r0x00676d60:
      } while (uVar5 != 0);
      Mem_FreeOrRelease((this->base).field_0c,DAT_011e86d8);
    }
    (this->base).field_0c = pvVar4;
    (this->base).field_10 = 0xba;
  }
  iVar2 = DAT_01279680;
  ppvVar1 = &this->field_14;
  (**(code **)(**(int **)(DAT_01279680 + 0x58) + 0xc))
            (*(int **)(DAT_01279680 + 0x58),&DAT_00fefa1c,ppvVar1,0);
  (**(code **)(*(int *)*ppvVar1 + 0x2c))(*ppvVar1,&DAT_00fee7e4);
  (**(code **)(*(int *)*ppvVar1 + 0x34))(*ppvVar1,*(undefined4 *)(iVar2 + 0x50),6);
  piVar3 = *(int **)(iVar2 + 0x58);
  (**(code **)(*piVar3 + 0xc))(piVar3,&DAT_00fefa2c,&this->field_18);
  piVar3 = this->field_18;
  (**(code **)(*piVar3 + 0x2c))(piVar3,&DAT_00fee5dc);
  this->field_1c = 0;
  ExceptionList = (void *)0x0;
  return this;
}



// 00676e10  PC::KeyboardMouseInputController::vf02

void __thiscall PC::KeyboardMouseInputController::vf02(KeyboardMouseInputController *this)

{
  int iVar1;
  void *pvVar2;
  bool bVar3;
  int iVar4;
  ushort uVar5;
  int iVar6;
  HWND pHVar7;
  uint uVar8;
  uint uVar9;
  int unaff_EBX;
  float10 fVar10;
  undefined4 uVar11;
  float fVar12;
  undefined4 uVar13;
  tagPOINT atStackY_560 [128];
  RECT *lpRect;
  int *piVar14;
  int iStack_130;
  int iStack_12c;
  int iStack_128;
  byte bStack_124;
  byte bStack_123;
  byte bStack_122;
  byte bStack_121;
  tagRECT tStack_120;
  byte abStack_110 [12];
  undefined1 local_104 [232];
  uint uStack_1c;
  uint uStack_10;
  uint local_4;
  
  iVar4 = DAT_01279680;
  local_4 = DAT_01106d90 ^ (uint)&iStack_130;
  memset(local_104,0,0x100);
  if (this->field_0x1e == '\0') {
    fVar10 = (float10)Timer_GetPerfCounterSeconds();
    this->field_0x1e = (float10)600.0 < fVar10 - (float10)this->field_20;
  }
  piVar14 = this->field_14;
  iVar6 = (**(code **)(*piVar14 + 0x24))();
  if (iVar6 < 0) {
    (**(code **)((int)(this->base).vftable + 0x14))();
    __security_check_cookie(uStack_10 ^ (uint)&atStackY_560[0x84].y);
    return;
  }
  iVar6 = 0;
  bVar3 = false;
  if (0 < DAT_010fcee8) {
    do {
      iVar1 = (&DAT_0193daa0)[iVar6];
      if (iVar1 != -1) {
        pvVar2 = (this->base).field_0c;
        if ((abStack_110[iVar6] & 0x80) == 0) {
          *(undefined4 *)((int)pvVar2 + iVar1 * 4) = 0;
        }
        else {
          *(undefined4 *)((int)pvVar2 + iVar1 * 4) = 0x3f800000;
          bVar3 = true;
        }
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < DAT_010fcee8);
  }
  pvVar2 = (this->base).field_0c;
  if ((0.0 < *(float *)((int)pvVar2 + 0x144)) || (0.0 < *(float *)((int)pvVar2 + 0x23c))) {
    *(undefined4 *)((int)pvVar2 + 0xa0) = 0;
    *(undefined4 *)((int)(this->base).field_0c + 0x68) = 0;
  }
  uVar5 = GetKeyState(0x90);
  if ((uVar5 & 1) == 0) {
    *(undefined4 *)((int)(this->base).field_0c + 0x180) = 0;
  }
  iVar6 = (**(code **)(*(int *)this->field_18 + 0x24))(this->field_18,0x14,&bStack_124);
  if (iVar6 < 0) {
    (**(code **)((int)(this->base).vftable + 0x14))();
    __security_check_cookie(uStack_1c ^ (uint)(atStackY_560 + 0x83));
    return;
  }
  if (iStack_130 < 1) {
    fVar12 = 0.0;
  }
  else {
    fVar12 = (float)iStack_130 / 300.0;
  }
  *(float *)((int)(this->base).field_0c + 0x2a8) = fVar12;
  if (iStack_130 < 0) {
    fVar12 = -0.0 - (float)iStack_130 / 300.0;
  }
  else {
    fVar12 = 0.0;
  }
  *(float *)((int)(this->base).field_0c + 0x2ac) = fVar12;
  if (iStack_12c < 1) {
    fVar12 = 0.0;
  }
  else {
    fVar12 = (float)iStack_12c / 300.0;
  }
  *(float *)((int)(this->base).field_0c + 0x2b0) = fVar12;
  if (iStack_12c < 0) {
    fVar12 = -0.0 - (float)iStack_12c / 300.0;
  }
  else {
    fVar12 = 0.0;
  }
  *(float *)((int)(this->base).field_0c + 0x2b4) = fVar12;
  if (iStack_128 < 1) {
    fVar12 = 0.0;
  }
  else {
    fVar12 = (float)iStack_128 / 120.0;
  }
  *(float *)((int)(this->base).field_0c + 0x2b8) = fVar12;
  if (iStack_128 < 0) {
    fVar12 = -0.0 - (float)iStack_128 / 120.0;
  }
  else {
    fVar12 = 0.0;
  }
  *(float *)((int)(this->base).field_0c + 700) = fVar12;
  pvVar2 = (this->base).field_0c;
  fVar12 = *(float *)((int)pvVar2 + 0x2a8);
  uVar11 = 0;
  if (0.0 <= fVar12) {
    if (1.0 < fVar12) {
      fVar12 = 1.0;
    }
  }
  else {
    fVar12 = 0.0;
  }
  *(float *)((int)pvVar2 + 0x2a8) = fVar12;
  pvVar2 = (this->base).field_0c;
  fVar12 = *(float *)((int)pvVar2 + 0x2ac);
  if (0.0 <= fVar12) {
    if (1.0 < fVar12) {
      fVar12 = 1.0;
    }
  }
  else {
    fVar12 = 0.0;
  }
  *(float *)((int)pvVar2 + 0x2ac) = fVar12;
  pvVar2 = (this->base).field_0c;
  fVar12 = *(float *)((int)pvVar2 + 0x2b0);
  if (0.0 <= fVar12) {
    if (1.0 < fVar12) {
      fVar12 = 1.0;
    }
  }
  else {
    fVar12 = 0.0;
  }
  *(float *)((int)pvVar2 + 0x2b0) = fVar12;
  pvVar2 = (this->base).field_0c;
  fVar12 = *(float *)((int)pvVar2 + 0x2b4);
  if (0.0 <= fVar12) {
    if (1.0 < fVar12) {
      fVar12 = 1.0;
    }
  }
  else {
    fVar12 = 0.0;
  }
  *(float *)((int)pvVar2 + 0x2b4) = fVar12;
  pvVar2 = (this->base).field_0c;
  fVar12 = *(float *)((int)pvVar2 + 0x2b8);
  if (0.0 <= fVar12) {
    if (1.0 < fVar12) {
      fVar12 = 1.0;
    }
  }
  else {
    fVar12 = 0.0;
  }
  *(float *)((int)pvVar2 + 0x2b8) = fVar12;
  pvVar2 = (this->base).field_0c;
  fVar12 = *(float *)((int)pvVar2 + 700);
  if (0.0 <= fVar12) {
    if (1.0 < fVar12) {
      fVar12 = 1.0;
    }
  }
  else {
    fVar12 = 0.0;
  }
  *(float *)((int)pvVar2 + 700) = fVar12;
  if ((bStack_124 & 0x80) == 0) {
    uVar13 = 0;
  }
  else {
    uVar13 = 0x3f800000;
  }
  *(undefined4 *)((int)(this->base).field_0c + 0x2c0) = uVar13;
  if ((bStack_123 & 0x80) == 0) {
    uVar13 = 0;
  }
  else {
    uVar13 = 0x3f800000;
  }
  *(undefined4 *)((int)(this->base).field_0c + 0x2c4) = uVar13;
  if ((bStack_122 & 0x80) == 0) {
    uVar13 = 0;
  }
  else {
    uVar13 = 0x3f800000;
  }
  *(undefined4 *)((int)(this->base).field_0c + 0x2c8) = uVar13;
  if ((bStack_121 & 0x80) == 0) {
    uVar13 = 0;
  }
  else {
    uVar13 = 0x3f800000;
  }
  *(undefined4 *)((int)(this->base).field_0c + 0x2cc) = uVar13;
  if (((byte)tStack_120.left & 0x80) == 0) {
    uVar13 = 0;
  }
  else {
    uVar13 = 0x3f800000;
  }
  *(undefined4 *)((int)(this->base).field_0c + 0x2d0) = uVar13;
  if ((tStack_120.left._1_1_ & 0x80) == 0) {
    uVar13 = 0;
  }
  else {
    uVar13 = 0x3f800000;
  }
  *(undefined4 *)((int)(this->base).field_0c + 0x2d4) = uVar13;
  if ((tStack_120.left._2_1_ & 0x80) == 0) {
    uVar13 = 0;
  }
  else {
    uVar13 = 0x3f800000;
  }
  *(undefined4 *)((int)(this->base).field_0c + 0x2d8) = uVar13;
  if ((tStack_120.left._3_1_ & 0x80) != 0) {
    uVar11 = 0x3f800000;
  }
  *(undefined4 *)((int)(this->base).field_0c + 0x2dc) = uVar11;
  pvVar2 = (this->base).field_0c;
  if (0.1 < *(float *)((int)pvVar2 + 0x2c0)) {
    bVar3 = true;
  }
  if (0.1 < *(float *)((int)pvVar2 + 0x2c4)) {
    bVar3 = true;
  }
  if (0.1 < *(float *)((int)pvVar2 + 0x2c8)) {
    bVar3 = true;
  }
  if (0.1 < *(float *)((int)pvVar2 + 0x2cc)) {
    bVar3 = true;
  }
  if (0.1 < *(float *)((int)pvVar2 + 0x2d0)) {
    bVar3 = true;
  }
  if (0.1 < *(float *)((int)pvVar2 + 0x2d4)) {
    bVar3 = true;
  }
  if (0.1 < *(float *)((int)pvVar2 + 0x2d8)) {
    bVar3 = true;
  }
  if (0.1 < *(float *)((int)pvVar2 + 0x2dc)) {
    bVar3 = true;
  }
  if (((this->field_1c == 0) || (pHVar7 = GetFocus(), pHVar7 != *(HWND *)(iVar4 + 0x50))) &&
     (DAT_0193da73 == '\0')) {
    lpRect = (RECT *)(iVar4 + 0x80);
  }
  else {
    GetWindowRect(*(HWND *)(iVar4 + 0x50),(LPRECT)(atStackY_560 + 0x84));
    lpRect = (RECT *)(atStackY_560 + 0x84);
  }
  ClipCursor(lpRect);
  GetCursorPos(atStackY_560 + 0x83);
  ScreenToClient(*(HWND *)(iVar4 + 0x50),atStackY_560 + 0x83);
  *(int *)(iVar4 + 0x68) = unaff_EBX;
  *(int **)(iVar4 + 0x6c) = piVar14;
  *(float *)((int)(this->base).field_0c + 0x2e0) = (float)unaff_EBX;
  *(float *)((int)(this->base).field_0c + 0x2e4) = (float)(int)piVar14;
  uVar8 = unaff_EBX - this->field_28;
  uVar9 = (int)uVar8 >> 0x1f;
  if (((int)((uVar8 ^ uVar9) - uVar9) < 2) &&
     (uVar8 = (int)piVar14 - this->field_2c, uVar9 = (int)uVar8 >> 0x1f,
     (int)((uVar8 ^ uVar9) - uVar9) < 2)) {
    if (!bVar3) goto LAB_006773d5;
  }
  else {
    this->field_28 = unaff_EBX;
    this->field_2c = (int)piVar14;
  }
  this->field_0x1e = 0;
  fVar10 = (float10)Timer_GetPerfCounterSeconds();
  this->field_20 = (double)fVar10;
LAB_006773d5:
  __security_check_cookie(uStack_1c ^ (uint)(atStackY_560 + 0x83));
  return;
}



// 006773f0  PC::NullController::ctor_dtor

NullController * __thiscall PC::NullController::ctor_dtor(NullController *this)

{
  int iVar1;
  void *pvVar2;
  uint uVar3;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e46a58;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  DXController::ctor_dtor(&this->base,DAT_01106d90 ^ (uint)(auStack_e + -10));
  (this->base).base.vftable = vftable;
  local_4 = 0;
  if ((this->base).base.field_10 != 0xba) {
    pvVar2 = (void *)std::bad_alloc::ctor_dtor(0x2e8,&DAT_011e86e0);
    if ((this->base).base.field_0c != (void *)0x0) {
      uVar3 = (this->base).base.field_10;
      if ((int)uVar3 < 0xbb) goto joined_r0x00677473;
      uVar3 = 0xba;
      do {
        iVar1 = uVar3 * 4;
        uVar3 = uVar3 - 1;
        *(undefined4 *)((int)pvVar2 + uVar3 * 4) =
             *(undefined4 *)((int)(this->base).base.field_0c + iVar1 + -4);
joined_r0x00677473:
      } while (uVar3 != 0);
      Mem_FreeOrRelease((this->base).base.field_0c,DAT_011e86d8);
    }
    (this->base).base.field_0c = pvVar2;
    (this->base).base.field_10 = 0xba;
  }
  ExceptionList = local_c;
  return this;
}



// 006774c0  PC::NullController::vf02

undefined1 __thiscall PC::NullController::vf02(void)

{
  return 1;
}



// 006774d0  PC::NullController::vf03

void __thiscall PC::NullController::vf03(void)

{
  return;
}



// 006774e0  PC::NullController::vf04

undefined1 __thiscall PC::NullController::vf04(void)

{
  return 1;
}



// 006774f0  PC::NullController::vf05

void __thiscall PC::NullController::vf05(void)

{
  return;
}



// 00677500  PC::NullController::vf06

void __thiscall PC::NullController::vf06(void)

{
  return;
}



// 00677510  PC::NullController::vf07

void __thiscall PC::NullController::vf07(void)

{
  return;
}



// 00677530  PC::NullController::vf00

NullController * __thiscall PC::NullController::vf00(NullController *this,byte param_2)

{
  (this->base).base.vftable = vftable;
  DXController::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00677560  PC::DXController::vf00

DXController * __thiscall PC::DXController::vf00(DXController *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00677590  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  XInputController *pXVar4;
  int *piVar5;
  KeyboardMouseInputController *pKVar6;
  undefined4 uVar7;
  int in_ECX;
  int iVar8;
  int iVar9;
  undefined1 auStack_26 [2];
  undefined **local_24 [3];
  undefined **appuStack_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e46a96;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStack_26 + -0x12);
  ExceptionList = &local_c;
  iVar9 = 0;
  iVar8 = 0;
  do {
    pXVar4 = (XInputController *)Mem_AllocWithTlsHeap(0x30,DAT_011e86d8);
    if (pXVar4 == (XInputController *)0x0) {
      std::exception::exception((exception *)local_24,&PTR_s_bad_allocation_010fceec,1);
      local_24[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_24,(ThrowInfo *)&DAT_01050758);
    }
    local_4 = 0;
    piVar5 = (int *)PC::XInputController::ctor_dtor(pXVar4,iVar8);
    local_4 = 0xffffffff;
    cVar2 = (**(code **)(*piVar5 + 8))(uVar3);
    if (cVar2 == '\0') {
      iVar9 = iVar9 + 1;
    }
    Vec_PushPointerOrGrow(piVar5);
    iVar8 = iVar8 + 1;
  } while (iVar8 < 4);
  if ((iVar9 == 4) &&
     ((**(code **)(**(int **)(in_ECX + 0x58) + 0x10))(*(int **)(in_ECX + 0x58),0,ctor_dtor,0,1),
     *(int *)(in_ECX + 0x30) == 5)) {
    if ((undefined4 *)**(int **)(in_ECX + 0x2c) != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)**(int **)(in_ECX + 0x2c))(1);
    }
    **(undefined4 **)(in_ECX + 0x2c) = (*(undefined4 **)(in_ECX + 0x2c))[4];
    *(undefined4 *)(*(int *)(in_ECX + 0x2c) + 0x10) = 0;
    if (*(int *)(in_ECX + 0x30) != 4) {
      iVar8 = ctor_dtor(0x10,&DAT_011e86e0);
      if (*(int *)(in_ECX + 0x2c) != 0) {
        iVar9 = *(int *)(in_ECX + 0x30);
        if (iVar9 < 5) goto joined_r0x006776c3;
        iVar9 = 4;
        do {
          iVar1 = iVar9 * 4;
          iVar9 = iVar9 + -1;
          *(undefined4 *)(iVar8 + iVar9 * 4) = *(undefined4 *)(*(int *)(in_ECX + 0x2c) + -4 + iVar1)
          ;
joined_r0x006776c3:
        } while (iVar9 != 0);
        Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x2c),DAT_011e86d8);
      }
      *(int *)(in_ECX + 0x2c) = iVar8;
      *(undefined4 *)(in_ECX + 0x30) = 4;
    }
  }
  pKVar6 = (KeyboardMouseInputController *)Mem_AllocWithTlsHeap(0x30,DAT_011e86d8);
  if (pKVar6 == (KeyboardMouseInputController *)0x0) {
    std::exception::exception((exception *)appuStack_18,&PTR_s_bad_allocation_010fceec,1);
    appuStack_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(appuStack_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 1;
  uVar7 = PC::KeyboardMouseInputController::ctor_dtor(pKVar6);
  local_4 = 0xffffffff;
  Vec_PushPointerOrGrow(uVar7);
  ExceptionList = local_c;
  return;
}



// 00677760  std::bad_alloc::ctor_dtor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void std::bad_alloc::ctor_dtor
               (undefined4 param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4,
               undefined1 param_5)

{
  char cVar1;
  uint uVar2;
  NullController *pNVar3;
  undefined4 uVar4;
  GenericInput *in_ECX;
  int iVar5;
  undefined4 *puVar6;
  undefined1 auStack_1a [2];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e46aff;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_1a + -0x12);
  ExceptionList = &local_c;
  DirectX::GenericInput::ctor_dtor(in_ECX,param_4);
  in_ECX->vftable = PC::DInput::vftable;
  *(undefined4 *)&in_ECX[1].field_0xf = 0;
  DAT_0193de5c = in_ECX;
  *(undefined4 *)&in_ECX[1].field_0x7 = param_1;
  *(undefined4 *)&in_ECX[1].field_0xb = param_2;
  *(undefined1 *)((int)&in_ECX[1].field_10 + 3) = param_3;
  in_ECX->field_48 = false;
  *(undefined1 *)((int)&in_ECX[1].field_40 + 7) = param_5;
  in_ECX[1].field_48 = false;
  local_4 = 0;
  if (0 < DAT_010fcee8) {
    puVar6 = &DAT_0193daa0;
    for (iVar5 = DAT_010fcee8; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar6 = 0xffffffff;
      puVar6 = puVar6 + 1;
    }
  }
  DAT_0193daa4 = 0x1a;
  _DAT_0193daa8 = 0x1b;
  _DAT_0193daac = 0x1c;
  _DAT_0193dab0 = 0x1d;
  _DAT_0193dab4 = 0x1e;
  _DAT_0193dab8 = 0x1f;
  _DAT_0193dabc = 0x20;
  _DAT_0193dac0 = 0x21;
  _DAT_0193dac4 = 0x22;
  _DAT_0193dac8 = 0x23;
  _DAT_0193dacc = 0x24;
  _DAT_0193dad0 = 0x25;
  _DAT_0193dad4 = 0x26;
  _DAT_0193dad8 = 0x27;
  _DAT_0193dadc = 0x28;
  _DAT_0193dae0 = 0x29;
  _DAT_0193dae4 = 0x2a;
  _DAT_0193dae8 = 0x2b;
  _DAT_0193daec = 0x2c;
  _DAT_0193daf0 = 0x2d;
  _DAT_0193daf4 = 0x2e;
  _DAT_0193daf8 = 0x2f;
  _DAT_0193dafc = 0x30;
  _DAT_0193db00 = 0x31;
  _DAT_0193db04 = 0x32;
  _DAT_0193db08 = 0x33;
  _DAT_0193db0c = 0x34;
  _DAT_0193db10 = 0x35;
  _DAT_0193db14 = 0x36;
  _DAT_0193db18 = 0x37;
  _DAT_0193db1c = 0x38;
  _DAT_0193db20 = 0x39;
  _DAT_0193db24 = 0x3a;
  _DAT_0193db28 = 0x3b;
  _DAT_0193db2c = 0x3c;
  _DAT_0193db30 = 0x3d;
  _DAT_0193db34 = 0x3e;
  _DAT_0193db38 = 0x3f;
  _DAT_0193db3c = 0x40;
  _DAT_0193db40 = 0x41;
  _DAT_0193db44 = 0x42;
  _DAT_0193db48 = 0x43;
  _DAT_0193db4c = 0x44;
  _DAT_0193db50 = 0x45;
  _DAT_0193db54 = 0x46;
  _DAT_0193db58 = 0x47;
  _DAT_0193db5c = 0x48;
  _DAT_0193db60 = 0x49;
  _DAT_0193db64 = 0x4a;
  _DAT_0193db68 = 0x4b;
  _DAT_0193db6c = 0x4c;
  _DAT_0193db70 = 0x4d;
  _DAT_0193db74 = 0x4e;
  _DAT_0193db78 = 0x4f;
  _DAT_0193db7c = 0x50;
  _DAT_0193db80 = 0x51;
  _DAT_0193db84 = 0x52;
  _DAT_0193db88 = 0x53;
  _DAT_0193db8c = 0x54;
  _DAT_0193db90 = 0x55;
  _DAT_0193db94 = 0x56;
  _DAT_0193db98 = 0x57;
  _DAT_0193db9c = 0x58;
  _DAT_0193dba0 = 0x59;
  _DAT_0193dba4 = 0x5a;
  _DAT_0193dba8 = 0x5b;
  _DAT_0193dbac = 0x5c;
  _DAT_0193dbb0 = 0x5d;
  _DAT_0193dbb4 = 0x5e;
  _DAT_0193dbb8 = 0x5f;
  _DAT_0193dbbc = 0x60;
  _DAT_0193dbc0 = 0x61;
  _DAT_0193dbc4 = 0x62;
  _DAT_0193dbc8 = 99;
  _DAT_0193dbcc = 100;
  _DAT_0193dbd0 = 0x65;
  _DAT_0193dbd4 = 0x66;
  _DAT_0193dbd8 = 0x67;
  _DAT_0193dbdc = 0x68;
  _DAT_0193dbe0 = 0x69;
  _DAT_0193dbe4 = 0x6a;
  _DAT_0193dbe8 = 0x6b;
  _DAT_0193dbec = 0x6c;
  _DAT_0193dbf8 = 0x6d;
  _DAT_0193dbfc = 0x6e;
  _DAT_0193dc00 = 0x6f;
  _DAT_0193dc30 = 0x70;
  _DAT_0193dc34 = 0x71;
  _DAT_0193dc38 = 0x72;
  _DAT_0193dc60 = 0x73;
  _DAT_0193dc6c = 0x74;
  _DAT_0193dc84 = 0x75;
  _DAT_0193dc8c = 0x76;
  _DAT_0193dc94 = 0x77;
  _DAT_0193dc98 = 0x78;
  _DAT_0193dcd4 = 0x79;
  _DAT_0193dce0 = 0x7a;
  _DAT_0193dce4 = 0x7b;
  _DAT_0193dce8 = 0x7c;
  _DAT_0193dcec = 0x7d;
  _DAT_0193dcf0 = 0x7e;
  _DAT_0193dcf4 = 0x7f;
  _DAT_0193dcf8 = 0x80;
  _DAT_0193dcfc = 0x81;
  _DAT_0193dd04 = 0x82;
  _DAT_0193dd10 = 0x83;
  _DAT_0193dd14 = 0x84;
  _DAT_0193dd20 = 0x85;
  _DAT_0193dd24 = 0x86;
  _DAT_0193dd28 = 0x87;
  _DAT_0193dd30 = 0x88;
  _DAT_0193dd58 = 0x89;
  _DAT_0193dd60 = 0x8a;
  _DAT_0193dd68 = 0x8b;
  _DAT_0193dd6c = 0x8c;
  _DAT_0193dd74 = 0x8d;
  _DAT_0193dd7c = 0x8e;
  _DAT_0193dd80 = 0x8f;
  _DAT_0193ddb4 = 0x90;
  _DAT_0193ddbc = 0x91;
  _DAT_0193ddc0 = 0x92;
  _DAT_0193ddc4 = 0x93;
  _DAT_0193ddcc = 0x94;
  _DAT_0193ddd4 = 0x95;
  _DAT_0193dddc = 0x96;
  _DAT_0193dde0 = 0x97;
  _DAT_0193dde4 = 0x98;
  _DAT_0193dde8 = 0x99;
  _DAT_0193ddec = 0x9a;
  _DAT_0193de0c = 0x9b;
  _DAT_0193de10 = 0x9c;
  _DAT_0193de14 = 0x9d;
  _DAT_0193de18 = 0x9e;
  _DAT_0193de1c = 0x9f;
  _DAT_0193de2c = 0xa0;
  _DAT_0193de34 = 0xa1;
  _DAT_0193de38 = 0xa2;
  _DAT_0193de3c = 0xa3;
  _DAT_0193de40 = 0xa4;
  _DAT_0193de44 = 0xa5;
  _DAT_0193de48 = 0xa6;
  _DAT_0193de4c = 0xa7;
  _DAT_0193de50 = 0xa8;
  _DAT_0193de54 = 0xa9;
  cVar1 = *(char *)((int)&in_ECX[1].field_40 + 7);
  *(undefined4 *)((int)&in_ECX[1].field_18 + 7) = 0;
  *(undefined4 *)&in_ECX[1].field_0x23 = 0;
  *(undefined4 *)((int)&in_ECX[1].field_10 + 7) = 0;
  *(undefined4 *)((int)&in_ECX[1].field_18 + 3) = 0;
  if (cVar1 == '\0') {
    iVar5 = DirectInput8Create(param_2,0x800,&DAT_00fefb8c,&in_ECX[1].field_0xf,0,uVar2);
    if (iVar5 == 0) {
      ctor_dtor();
    }
  }
  else {
    pNVar3 = (NullController *)Mem_AllocWithTlsHeap(0x70,DAT_011e86d8);
    if (pNVar3 == (NullController *)0x0) {
      std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010fceec,1);
      local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
    }
    local_4._0_1_ = 1;
    uVar4 = PC::NullController::ctor_dtor(pNVar3);
    local_4 = (uint)local_4._1_3_ << 8;
    Vec_PushPointerOrGrow(uVar4);
    pNVar3 = (NullController *)Mem_AllocWithTlsHeap(0x70,DAT_011e86d8);
    if (pNVar3 == (NullController *)0x0) {
      std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010fceec,1);
      local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
    }
    local_4._0_1_ = 2;
    uVar4 = PC::NullController::ctor_dtor(pNVar3);
    local_4 = (uint)local_4._1_3_ << 8;
    Vec_PushPointerOrGrow(uVar4);
    pNVar3 = (NullController *)Mem_AllocWithTlsHeap(0x70,DAT_011e86d8);
    if (pNVar3 == (NullController *)0x0) {
      std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010fceec,1);
      local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
    }
    local_4._0_1_ = 3;
    uVar4 = PC::NullController::ctor_dtor(pNVar3);
    local_4 = (uint)local_4._1_3_ << 8;
    Vec_PushPointerOrGrow(uVar4);
    pNVar3 = (NullController *)Mem_AllocWithTlsHeap(0x70,DAT_011e86d8);
    if (pNVar3 == (NullController *)0x0) {
      std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010fceec,1);
      local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
    }
    local_4._0_1_ = 4;
    uVar4 = PC::NullController::ctor_dtor(pNVar3);
    local_4 = (uint)local_4._1_3_ << 8;
    Vec_PushPointerOrGrow(uVar4);
    pNVar3 = (NullController *)Mem_AllocWithTlsHeap(0x70,DAT_011e86d8);
    if (pNVar3 == (NullController *)0x0) {
      std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_010fceec,1);
      local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
    }
    local_4._0_1_ = 5;
    uVar4 = PC::NullController::ctor_dtor(pNVar3);
    local_4 = (uint)local_4._1_3_ << 8;
    Vec_PushPointerOrGrow(uVar4);
  }
  GetClipCursor((LPRECT)&in_ECX[1].field_0x37);
  *(undefined8 *)((int)&in_ECX[1].field_24 + 3) = *(undefined8 *)&in_ECX[1].field_0x37;
  *(undefined8 *)((int)&in_ECX[1].field_2c + 3) = *(undefined8 *)((int)&in_ECX[1].field_3c + 3);
  ExceptionList = local_c;
  return;
}



// 00677fc0  Compat_LoadGraphicsSettings

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI name (high): srcompat.dll PCC properties GraphicsLevel etc */

void Compat_LoadGraphicsSettings(void)

{
  char cVar1;
  int iVar2;
  LCID LVar3;
  undefined4 uVar4;
  uint local_34;
  int local_30;
  int local_2c [8];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e46b28;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (DAT_0193de6c != '\0') {
    DAT_0193de6d = 0;
    Reg_OpenOrCreateKey("Software\\Microsoft\\FASA\\Shadowrun",0x80000001,1,0);
    local_4 = 0;
    iVar2 = Registry_QueryDwordValue("UploadHardwareConfig",0);
    if (iVar2 != 0) {
      _PCC_SetVinceOptions_12(1,0,L"Shadowrun");
      w_RegSetValueExA("UploadHardwareConfig",0);
    }
    uVar4 = 0;
    LVar3 = GetUserDefaultLCID();
    iVar2 = _PCC_Initialize_24(DAT_01279744,L"Shadowrun",L"srcompat.dll",0,LVar3,uVar4);
    if (-1 < iVar2) {
      _PCC_StartupCheckpoint_0();
      iVar2 = _PCC_Evaluate_0();
      if (-1 < iVar2) {
        if (DAT_010fd00c != '\0') {
          local_30 = 0;
          local_34 = 0;
          iVar2 = _PCC_GetIntegerProperty_8(L"GraphicsLevel",&local_34);
          if (-1 < iVar2) {
            DAT_01279870._0_4_ = local_34;
          }
          iVar2 = _PCC_GetBooleanProperty_8(L"LowResolution",&local_30);
          if (-1 < iVar2) {
            DAT_01279870._4_4_ = CONCAT31(DAT_01279870._5_3_,local_30 != 0);
          }
          iVar2 = _PCC_GetIntegerProperty_8(L"HardwareThreads",&local_34);
          if (-1 < iVar2) {
            DAT_01279878._0_4_ = local_34;
          }
          iVar2 = _PCC_GetBooleanProperty_8(L"DisableShadows",&local_30);
          if (-1 < iVar2) {
            _DAT_01279890 = CONCAT31(DAT_01279890_1,local_30 != 0);
          }
          iVar2 = _PCC_GetIntegerProperty_8(L"TextureSizeReduction",&local_34);
          if (-1 < iVar2) {
            DAT_01279880._4_4_ = local_34;
          }
          iVar2 = _PCC_GetIntegerProperty_8(L"ShaderSpec",&local_34);
          if ((-1 < iVar2) && (DAT_0127988c = local_34, 1 < (int)local_34)) {
            DAT_0127988c = 2;
          }
          iVar2 = _PCC_GetIntegerProperty_8(L"GeometryLODAdjustment",&local_34);
          if (-1 < iVar2) {
            DAT_01279888 = local_34;
          }
          iVar2 = _PCC_GetIntegerProperty_8(L"ShadowBufferSize",&local_34);
          if (-1 < iVar2) {
            DAT_0110127c = local_34;
          }
          cVar1 = Flag_CheckDeviceReady();
          if (cVar1 != '\0') {
            DAT_01101278 = 0;
          }
          DAT_01279878._4_4_ = 0x3f800000;
          DAT_01279880._0_4_ = 0x3f800000;
          _DAT_0127984c = CONCAT44(DAT_01279870._4_4_,(uint)DAT_01279870);
          _DAT_01279854 = CONCAT44(0x3f800000,(uint)DAT_01279878);
          DAT_01279880._4_4_ = DAT_01279880._4_4_ & ((int)DAT_01279880._4_4_ < 0) - 1;
          _DAT_0127985c = CONCAT44(DAT_01279880._4_4_,0x3f800000);
          _DAT_01279864 = CONCAT44(DAT_0127988c,DAT_01279888);
          DAT_0110128c = DAT_0127988c;
          _DAT_0127986c = _DAT_01279890;
        }
        local_2c[0] = 0;
        _PCC_ShowMessages_8(0,local_2c);
        DAT_0193de6d = local_2c[0] == 0;
        _PCC_Uninitialize_0();
      }
    }
    local_4 = 0xffffffff;
    Registry_FlushAndClose();
  }
  ExceptionList = local_c;
  return;
}



// 00678280  Stub_Empty
// (thunk/external - skipped)

// 00678290  Stub_NoOp
// (thunk/external - skipped)

// 006782a0  PC::RasterizerPC9::ctor_dtor

RasterizerPC9 * __thiscall
PC::RasterizerPC9::ctor_dtor(RasterizerPC9 *this,undefined4 param_2,undefined4 param_3)

{
  Elemental::RasterizerElemental::ctor_dtor(&this->base,param_2,param_3);
  this->field_84 = false;
  this->field_6c = false;
  this->field_70 = 0;
  this->field_74 = false;
  this->field_76 = 0;
  this->field_78 = 0;
  this->field_80 = (void *)0x0;
  (this->base).base.vftable = vftable;
  this->field_7c = 4;
  return this;
}



// 006782f0  Get_Field68

/* AI name (med): Returns dword at offset 0x68 */

undefined4 Get_Field68(void)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 0x68);
}



// 00678300  Stub_ReturnZero2

/* AI name (med): Returns constant 0 */

undefined4 Stub_ReturnZero2(void)

{
  return 0;
}



// 00678310  Texture_FormatBytesFromFourCC

/* AI name (high): Maps FourCC texture format to block size */

undefined4 Texture_FormatBytesFromFourCC(uint param_1)

{
  if (param_1 < 0x31545845) {
    if (param_1 == 0x31545844) {
      return 4;
    }
    switch(param_1) {
    case 0x14:
      return 0x18;
    case 0x15:
    case 0x16:
    case 0x1f:
    case 0x20:
    case 0x21:
    case 0x22:
    case 0x23:
    case 0x3e:
    case 0x3f:
    case 0x40:
    case 0x43:
    case 0x47:
    case 0x4b:
    case 0x4d:
    case 0x4f:
    case 0x52:
    case 0x53:
    case 0x70:
    case 0x72:
      return 0x20;
    case 0x17:
    case 0x18:
    case 0x19:
    case 0x1a:
    case 0x1d:
    case 0x1e:
    case 0x28:
    case 0x33:
    case 0x3c:
    case 0x3d:
    case 0x46:
    case 0x49:
    case 0x50:
    case 0x51:
    case 0x6f:
    case 0x75:
      return 0x10;
    case 0x1b:
    case 0x1c:
    case 0x29:
    case 0x32:
    case 0x34:
      goto switchD_0067832c_caseD_1b;
    case 0x24:
    case 0x6e:
    case 0x71:
    case 0x73:
      return 0x40;
    default:
      return 0xffffffff;
    case 0x74:
      return 0x80;
    }
  }
  if (param_1 < 0x34545845) {
    if ((((param_1 != 0x34545844) && (param_1 != 0x32495441)) && (param_1 != 0x32545844)) &&
       (param_1 != 0x33545844)) {
      return 0xffffffff;
    }
  }
  else if (param_1 != 0x35545844) {
    if (param_1 == 0x42475247) {
      return 0x10;
    }
    if (param_1 == 0x47424752) {
      return 0x10;
    }
    return 0xffffffff;
  }
switchD_0067832c_caseD_1b:
  return 8;
}



// 00678430  PC::RasterizerPC9::vf01

void __thiscall PC::RasterizerPC9::vf01(RasterizerPC9 *this)

{
  int *piVar1;
  
  memset(this->field_34,0,0x38);
  piVar1 = this->field_80;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    this->field_80 = (void *)0x0;
  }
  Elemental::RasterizerElemental::vf01(&this->base);
  return;
}



// 00678470  PC::NullRasterizer::vf02

void __thiscall PC::NullRasterizer::vf02(NullRasterizer *this)

{
  int *piVar1;
  
  piVar1 = (this->base).field_80;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    (this->base).field_80 = (void *)0x0;
  }
  DirectX::Rasterizer::vf02((Rasterizer *)this);
  return;
}



// 006784a0  PC::RasterizerPC9::ctor_dtor

void __thiscall PC::RasterizerPC9::ctor_dtor(RasterizerPC9 *this)

{
  int *piVar1;
  uint uVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e46b58;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  (this->base).base.vftable = vftable;
  local_4 = 0;
  memset(this->field_34,0,0x38);
  piVar1 = this->field_80;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1,uVar2);
    this->field_80 = (void *)0x0;
  }
  Elemental::RasterizerElemental::vf01(&this->base);
  DAT_0193de70 = 0;
  local_4 = 0xffffffff;
  Elemental::RasterizerElemental::ctor_dtor(&this->base);
  ExceptionList = local_c;
  return;
}



// 00678540  Display_SetResolutionAndMode

/* AI name (high): Enumerates display modes and sets resolution */

void Display_SetResolutionAndMode(int param_1,int param_2,char param_3)

{
  uint uVar1;
  BOOL BVar2;
  int iVar3;
  uint uVar4;
  undefined4 unaff_EBX;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 local_c8;
  DWORD local_c4;
  undefined4 local_c0;
  uint uStack_bc;
  undefined4 uStack_b8;
  uint uStack_b4;
  int local_b0;
  int iStack_ac;
  uint uStack_a8;
  DEVMODEA DStack_a0;
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)&local_c8;
  local_c0 = DAT_010f2ab4;
  DAT_0193da70 = param_3;
  local_c4 = DAT_010f2ab8;
  local_c8 = -(uint)(param_3 != '\0') & 0x3c;
  if (DAT_010f2ab8 < 600) {
    local_c0 = 800;
    local_c4 = 600;
  }
  if (param_3 != '\0') {
    (**(code **)(*DAT_01279744 + 0x20))(DAT_01279744);
    local_c4 = local_b0;
    uVar1 = (**(code **)(*DAT_01279744 + 0x18))(DAT_01279744,0,local_b0);
    uStack_bc = 0x55;
    uStack_b4 = uVar1;
    BVar2 = EnumDisplaySettingsA((LPCSTR)0x0,0xffffffff,&DStack_a0);
    if ((BVar2 != 0) && (DStack_a0.dmDisplayFrequency < 0x55)) {
      uStack_bc = DStack_a0.dmDisplayFrequency;
    }
    iVar5 = param_1 * param_2;
    uVar6 = 0;
    iVar7 = 0x7fffffff;
    if (uVar1 != 0) {
      do {
        (**(code **)(*DAT_01279744 + 0x1c))(DAT_01279744,0,uStack_b8,uVar6,&local_b0);
        uVar1 = iStack_ac * local_b0 - iVar5;
        uVar4 = (int)uVar1 >> 0x1f;
        iVar3 = (uVar1 ^ uVar4) - uVar4;
        if (iVar3 <= iVar7) {
          param_2 = local_b0;
          param_1 = iStack_ac;
          iVar7 = iVar3;
          if ((local_c8 < uStack_a8) && (uStack_a8 <= uStack_bc)) {
            local_c8 = uStack_a8;
          }
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < uStack_b4);
    }
  }
  DAT_010f2ab4 = param_2;
  *(int *)(DAT_0193de70 + 0x34) = param_2;
  DAT_010f2ab8 = param_1;
  *(int *)(DAT_0193de70 + 0x38) = param_1;
  *(uint *)(DAT_0193de70 + 0x54) = (uint)(param_3 == '\0');
  *(uint *)(DAT_0193de70 + 100) = local_c8;
  *(uint *)(DAT_0193de70 + 0x40) = (param_3 != '\0') + 1;
  *(uint *)(DAT_0193de70 + 0x68) = (-(uint)(DAT_010fcec0 != '\0') & 0x80000001) + 0x80000000;
  iVar7 = (**(code **)(**(int **)(DAT_0193de70 + 4) + 0x40))();
  if (iVar7 == 0) {
    __security_check_cookie(DStack_a0.dmPanningWidth ^ (uint)&(&DStack_a0)[-1].dmPelsWidth);
    return;
  }
  DAT_010f2ab4 = local_c8;
  *(uint *)(DAT_0193de70 + 0x34) = local_c8;
  DAT_010f2ab8 = unaff_EBX;
  *(undefined4 *)(DAT_0193de70 + 0x38) = unaff_EBX;
  *(undefined4 *)(DAT_0193de70 + 0x54) = 1;
  *(undefined4 *)(DAT_0193de70 + 100) = 0;
  (**(code **)(**(int **)(DAT_0193de70 + 4) + 0x40))(*(int **)(DAT_0193de70 + 4));
  __security_check_cookie(DStack_a0.dmReserved1 ^ (uint)((&DStack_a0)[-1].dmFormName + 0x1e));
  return;
}



// 006787a0  DirectX::Rasterizer::vf0A
// (thunk/external - skipped)

// 006787b0  Net_SendWithOptionalAdjust

/* AI guess (low): Forward_SendWithAdjust - optional DAT_01279744 call, forwards to child vtable
   0x70
   AI name (med): optional DAT_01279744 call, forwards to vtable 0x70 */

void Net_SendWithOptionalAdjust
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,
               undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  int in_ECX;
  undefined4 local_4;
  
  local_4 = 0;
  if (param_4 != 0) {
    iVar1 = (**(code **)(*DAT_01279744 + 0x2c))
                      (DAT_01279744,0,1,param_3,*(undefined4 *)(in_ECX + 0x54),param_4,&local_4);
    if (iVar1 == 0) {
      local_4 = 1;
    }
    else {
      param_4 = 0;
    }
  }
  (**(code **)(**(int **)(in_ECX + 4) + 0x70))
            (*(int **)(in_ECX + 4),param_1,param_2,param_3,param_4,0,0,param_5,param_6);
  return;
}



// 00678830  Net_SendIfEnabled0x74

/* AI guess (low): Net_SendMessageIfEnabled - sends via vtable when flag nonzero
   AI name (med): sends via vtable 0x74 when flag nonzero */

void Net_SendIfEnabled0x74
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,
               undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  int in_ECX;
  
  if (param_4 != 0) {
    iVar1 = (**(code **)(*DAT_01279744 + 0x2c))
                      (DAT_01279744,0,1,param_3,*(undefined4 *)(in_ECX + 0x54),param_4,0);
    if (iVar1 != 0) {
      param_4 = 0;
    }
  }
  (**(code **)(**(int **)(in_ECX + 4) + 0x74))
            (*(int **)(in_ECX + 4),param_1,param_2,param_3,param_4,0,0,param_5,param_6);
  return;
}



// 00678890  Obj_InitBufferedU16

/* AI name (med): allocates buffer, stores fields, helper call */

undefined4
Obj_InitBufferedU16(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x7c) = param_1;
  *(short *)(in_ECX + 0x78) = (short)param_2;
  *(undefined1 *)(in_ECX + 0x6c) = 1;
  *(char *)(in_ECX + 0x74) = (char)param_3;
  uVar1 = std::bad_alloc::ctor_dtor(param_2,param_3);
  *(undefined4 *)(in_ECX + 0x70) = uVar1;
  uVar1 = Dispatch_WithModeFlags(in_ECX + 0x76,*(undefined2 *)(in_ECX + 0x78));
  *param_4 = uVar1;
  return 0;
}



// 006788e0  Obj_ComputeCountByMode

/* AI guess (low): Unk_ComputeCountBySwitch - Switch maps mode to count, calls vtable
   AI name (med): switch maps mode to count, calls vtable */

undefined4 Obj_ComputeCountByMode(void)

{
  uint uVar1;
  int *in_ECX;
  
  (**(code **)(*(int *)in_ECX[0x1c] + 4))();
  (**(code **)(*in_ECX + 0x98))(0,*(undefined4 *)(in_ECX[0x1c] + 4),(char)in_ECX[0x1d]);
  switch(in_ECX[0x1f]) {
  case 1:
    uVar1 = (uint)*(ushort *)(in_ECX + 0x1e);
    break;
  case 2:
    uVar1 = (uint)(*(ushort *)(in_ECX + 0x1e) >> 1);
    break;
  case 3:
    uVar1 = *(ushort *)(in_ECX + 0x1e) - 1;
    break;
  case 4:
    uVar1 = *(ushort *)(in_ECX + 0x1e) / 3;
    break;
  case 5:
  case 6:
    uVar1 = *(ushort *)(in_ECX + 0x1e) - 2;
    break;
  default:
    uVar1 = 0;
  }
  (**(code **)(*in_ECX + 0x9c))(in_ECX[0x1f],*(undefined2 *)((int)in_ECX + 0x76),uVar1);
  return 0;
}



// 00678980  PC::NullRasterizer::vf05

undefined4 __thiscall PC::NullRasterizer::vf05(NullRasterizer *this)

{
  int *piVar1;
  undefined4 unaff_ESI;
  NullRasterizer **ppNVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  NullRasterizer *local_4;
  
  ppNVar2 = &local_4;
  piVar1 = (this->base).base.base.field_04;
  uVar4 = 0;
  uVar3 = 0;
  local_4 = this;
  (**(code **)(*piVar1 + 0x48))(piVar1,0,0,0);
  uVar3 = D3DXSaveSurfaceToFileA(uVar4,&local_4,uVar3,0,unaff_ESI);
  (**(code **)((int)*ppNVar2 + 8))(ppNVar2);
  return uVar3;
}



// 006789d0  Wrap_VCall8c

/* AI guess (low): Wrap_VcallAt8c - Calls vtable slot 0x8c with parameters
   AI name (med): calls vtable slot 0x8C with parameters */

void Wrap_VCall8c(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  (**(code **)(**(int **)(in_ECX + 4) + 0x8c))(*(int **)(in_ECX + 4),param_1,0,param_2);
  return;
}



// 006789f0  Obj_WaitBusyThenRelease

/* AI guess (low): Unk_Leaf_006789f0 - Small leaf, no callees or strings
   AI name (med): Sleep loop while busy, then release */

void Obj_WaitBusyThenRelease(void)

{
  int iVar1;
  
  if ((DAT_0193de70 != 0) && (*(int *)(DAT_0193de70 + 0x80) != 0)) {
    iVar1 = (**(code **)(**(int **)(DAT_0193de70 + 0x80) + 0x1c))
                      (*(int **)(DAT_0193de70 + 0x80),0,0,1);
    while (iVar1 == 1) {
      Sleep(0);
      iVar1 = (**(code **)(**(int **)(DAT_0193de70 + 0x80) + 0x1c))
                        (*(int **)(DAT_0193de70 + 0x80),0,0,1);
    }
    (**(code **)(**(int **)(DAT_0193de70 + 0x80) + 0x18))(*(int **)(DAT_0193de70 + 0x80),1);
  }
  return;
}



// 00678a80  RasterizerPC9_DeletingDtor

/* AI name (high): RasterizerPC9 dtor with conditional free */

void RasterizerPC9_DeletingDtor(byte param_1)

{
  undefined4 in_ECX;
  
  PC::RasterizerPC9::ctor_dtor();
  if ((param_1 & 1) != 0) {
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00678ab0  GPU_SetNvidiaSetting

/* AI name (high): loads NVCPL.dll, NvCplGet/SetDataInt calls */

void GPU_SetNvidiaSetting(void)

{
  code *pcVar1;
  HMODULE hModule;
  char *pcVar2;
  size_t sVar3;
  FARPROC pFVar4;
  FARPROC pFVar5;
  int iVar6;
  int iStack_454;
  undefined1 local_450 [512];
  char acStack_250 [588];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)&iStack_454;
  hModule = LoadLibraryA("NVCPL.dll");
  if (hModule != (HMODULE)0x0) {
    (**(code **)(*DAT_01279744 + 0x14))(DAT_01279744,0,0,local_450);
    _strupr_s(acStack_250,0x200);
    pcVar2 = strstr(acStack_250,"NVIDIA");
    if ((pcVar2 != (char *)0x0) && (sVar3 = strnlen(acStack_250,0x200), sVar3 != 0)) {
      pFVar4 = GetProcAddress(hModule,"NvCplGetDataInt");
      pFVar5 = GetProcAddress(hModule,"NvCplSetDataInt");
      if ((pFVar4 == (FARPROC)0x0) || (pFVar5 == (FARPROC)0x0)) {
        iVar6 = Stub_ReturnZero_004811e0
                          (L"Unable to obtain pointer to NvCplGetDataInt()/NvCplSetDataInt().");
        if (iVar6 != 0) {
          pcVar1 = (code *)swi(3);
          (*pcVar1)();
          return;
        }
      }
      else {
        iStack_454 = 1;
        (*pFVar4)(8,&iStack_454);
        if ((1 < iStack_454) &&
           (((DAT_010fd014 == 1 || (DAT_010fd014 == 2)) || (DAT_010fd014 == 4)))) {
          (*pFVar5)(9,DAT_010fd014);
          __security_check_cookie(local_4 ^ (uint)&iStack_454);
          return;
        }
      }
    }
  }
  __security_check_cookie(local_4 ^ (uint)&iStack_454);
  return;
}



// 00678be0  std::bad_alloc::ctor_dtor

RasterizerElemental * std::bad_alloc::ctor_dtor(void *param_1,char param_2)

{
  int *piVar1;
  void *pvVar2;
  RasterizerElemental *pRVar3;
  int iVar4;
  RasterizerElemental *pRVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined1 auStack_66 [2];
  undefined **local_50 [7];
  void *pvStack_34;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e46b8b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  pRVar3 = (RasterizerElemental *)Mem_AllocWithTlsHeap(0x88);
  if (pRVar3 == (RasterizerElemental *)0x0) {
    std::exception::exception((exception *)local_50,&PTR_s_bad_allocation_010fd020,1);
    local_50[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_50,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  Elemental::RasterizerElemental::ctor_dtor(pRVar3,0);
  (pRVar3->base).vftable = PC::RasterizerPC9::vftable;
  *(undefined1 *)&pRVar3[2].base.field_1c = 0;
  *(undefined1 *)&pRVar3[2].base.field_04 = 0;
  pRVar3[2].base.field_08 = 0;
  pRVar3[2].base.field_0c = false;
  *(undefined2 *)&pRVar3[2].base.field_0xe = 0;
  *(undefined2 *)&pRVar3[2].base.field_0x10 = 0;
  pRVar3[2].base.field_14 = (void *)0x4;
  pRVar3[2].base.field_18 = (void *)0x0;
  local_4 = 0xffffffff;
  DAT_0127967c = pRVar3;
  DAT_0193de70 = pRVar3;
  memcpy_s(pRVar3 + 1,0x38,param_1,0x38);
  DAT_010f2ab4 = DAT_0193de70[1].base.vftable;
  DAT_010f2ab8 = DAT_0193de70[1].base.field_04;
  uVar6 = DAT_010fd01c;
  if (param_2 == '\0') {
    uVar6 = DAT_010fd018;
  }
  DAT_0193de70[2].base.vftable = (void *)((-(uint)(DAT_010fcec0 != '\0') & 0x80000001) + 0x80000000)
  ;
  (**(code **)(*DAT_01279744 + 0x40))
            (DAT_01279744,0,1,DAT_0193de70[1].base.field_1c,uVar6,DAT_0193de70 + 1);
  (**(code **)((int)(pRVar3->base).vftable + 0x134))();
  Obj_LazyCreateFromTemplate();
  (**(code **)((int)(pRVar3->base).vftable + 0x38))();
  piVar1 = (DAT_0193de70->base).field_04;
  iVar4 = (**(code **)(*piVar1 + 0x1d8))(piVar1,8,0);
  if (-1 < iVar4) {
    piVar1 = (DAT_0193de70->base).field_04;
    (**(code **)(*piVar1 + 0x1d8))(piVar1,8,&DAT_0193de70[2].base.field_18);
  }
  pvVar2 = (pRVar3->base).field_04;
  pRVar5 = pRVar3 + 1;
  puVar7 = (undefined4 *)(auStack_66 + -6);
  for (iVar4 = 0xe; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar7 = (pRVar5->base).vftable;
    pRVar5 = (RasterizerElemental *)&(pRVar5->base).field_04;
    puVar7 = puVar7 + 1;
  }
  w_Ordinal_5005(pvVar2,auStack_66 + -6);
  ExceptionList = pvStack_34;
  return pRVar3;
}



// 00678da0  PC::NullRasterizer::vf5B

/* WARNING: Removing unreachable block (ram,0x00678df9) */
/* WARNING: Removing unreachable block (ram,0x00678e01) */
/* WARNING: Removing unreachable block (ram,0x00678e05) */
/* WARNING: Removing unreachable block (ram,0x00678e0b) */
/* WARNING: Removing unreachable block (ram,0x00678e2c) */
/* WARNING: Removing unreachable block (ram,0x00678e54) */
/* WARNING: Removing unreachable block (ram,0x00678e5e) */
/* WARNING: Removing unreachable block (ram,0x00678e62) */

undefined4 __thiscall PC::NullRasterizer::vf5B(NullRasterizer *this)

{
  int *unaff_EBX;
  int *unaff_EDI;
  undefined1 uStack00000000;
  undefined4 local_8;
  undefined4 local_4;
  
  local_8 = 0;
  local_4 = 0;
  (**(code **)((int)(this->base).base.base.vftable + 0x158))(&local_8);
  (**(code **)((int)(this->base).base.base.vftable + 0x15c))(&local_8);
  if (_uStack00000000 != (int *)0x0) {
    (**(code **)(*_uStack00000000 + 0x48))(_uStack00000000,0,&uStack00000000);
  }
  if (unaff_EDI != (int *)0x0) {
    (**(code **)(*unaff_EDI + 8))(unaff_EDI);
  }
  if (unaff_EBX != (int *)0x0) {
    (**(code **)(*unaff_EBX + 8))(unaff_EBX,0);
  }
  return 0;
}



// 00678ea0  std::bad_alloc::ctor_dtor

RasterizerElemental * std::bad_alloc::ctor_dtor(HWND param_1)

{
  void **ppvVar1;
  int *piVar2;
  code *pcVar3;
  char cVar4;
  RasterizerElemental *pRVar5;
  int iVar6;
  undefined4 uVar7;
  LONG LVar8;
  RasterizerElemental *pRVar9;
  undefined4 *puVar10;
  char cVar11;
  void **ppvVar12;
  undefined1 auStack_8a [2];
  undefined1 auStack_76 [2];
  undefined1 local_74 [4];
  undefined **local_70;
  int iStack_6c;
  int iStack_68;
  uint uStack_58;
  void *pvStack_44;
  void *pvStack_3c;
  undefined4 uStack_30;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e46bc3;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  pRVar5 = (RasterizerElemental *)Mem_AllocWithTlsHeap();
  if (pRVar5 == (RasterizerElemental *)0x0) {
    std::exception::exception((exception *)&local_70,&PTR_s_bad_allocation_010fd020,1);
    local_70 = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(&local_70,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_74 = (undefined1  [4])pRVar5;
  Elemental::RasterizerElemental::ctor_dtor(pRVar5);
  (pRVar5->base).vftable = PC::RasterizerPC9::vftable;
  *(undefined1 *)&pRVar5[2].base.field_1c = 0;
  *(undefined1 *)&pRVar5[2].base.field_04 = 0;
  pRVar5[2].base.field_08 = 0;
  pRVar5[2].base.field_0c = false;
  *(undefined2 *)&pRVar5[2].base.field_0xe = 0;
  *(undefined2 *)&pRVar5[2].base.field_0x10 = 0;
  pRVar5[2].base.field_14 = (void *)0x4;
  pRVar5[2].base.field_18 = (void *)0x0;
  local_4 = 0xffffffff;
  Compat_LoadGraphicsSettings();
  iVar6 = (**(code **)(*DAT_01279744 + 0x10))();
  if ((iVar6 < 1) && (iVar6 = Stub_ReturnZero_004811c0(), iVar6 != 0)) {
    pcVar3 = (code *)swi(3);
    pRVar5 = (RasterizerElemental *)(*pcVar3)();
    return pRVar5;
  }
  GPU_SetNvidiaSetting();
  DAT_0127967c = pRVar5;
  DAT_0193de70 = pRVar5;
  memset(pRVar5 + 1,0,0x38);
  (**(code **)(*DAT_01279744 + 0x20))();
  if ((char)puStack_8 == '\0') {
    uVar7 = DAT_010fd018;
  }
  else {
    uVar7 = DAT_010fd01c;
  }
  GetClientRect(param_1,(LPRECT)local_74);
  DAT_0193de70[1].base.vftable = (void *)(iStack_6c - (int)local_74);
  DAT_0193de70[1].base.field_04 = (void *)(iStack_68 - (int)local_70);
  DAT_0193de70[1].base.field_20 = (uint)((char)local_4 == '\0');
  if (uStack_58 == 0x16) {
    uStack_58 = 0x15;
  }
  DAT_0193de70[1].base.field_08 = uStack_58;
  DAT_0193de70[1].base.field_1c = (uint)param_1;
  *(undefined4 *)&DAT_0193de70[1].base.field_0c = 1;
  *(undefined4 *)&DAT_0193de70[1].base.field_0x10 = 0;
  DAT_0193de70[1].base.field_18 = (void *)0x1;
  DAT_0193de70[1].field_24 = 0;
  DAT_0193de70[1].field_28 = 0;
  DAT_0193de70[1].field_2c = 0;
  DAT_0193de70[1].field_30 = 0;
  DAT_0193de70[2].base.vftable = (void *)((-(uint)(DAT_010fcec0 != '\0') & 0x80000001) + 0x80000000)
  ;
  DAT_01279688 = GetCurrentThreadId();
  if (DAT_01279730 == '\0') {
    ppvVar1 = &(pRVar5->base).field_04;
    ppvVar12 = ppvVar1;
    iVar6 = (**(code **)(*DAT_01279744 + 0x40))
                      (DAT_01279744,0,1,DAT_0193de70[1].base.field_1c,uVar7);
    cVar11 = -1 < iVar6;
    if ((bool)cVar11) {
      uVar7 = D3DXGetVertexShaderProfile(*ppvVar1);
      String_AssignCStr(uVar7);
      uStack_30 = 1;
      cVar4 = Str_CompareBytes(auStack_8a + -0x16,"vs_1_1");
      if (cVar4 == '\0') {
        (**(code **)(*(int *)*ppvVar1 + 8))(*ppvVar1);
        *ppvVar1 = (void *)0x0;
        cVar11 = '\0';
      }
      uStack_30 = 0xffffffff;
      if ((ppvVar12 != (void **)0x0) &&
         (LVar8 = InterlockedDecrement((LONG *)(ppvVar12 + -1)), LVar8 == 0)) {
        Mem_FreeOrRelease((Rasterizer *)(ppvVar12 + -1),DAT_011e86d8);
      }
      if (cVar11 != '\0') goto LAB_006791f2;
    }
    iVar6 = (**(code **)(*DAT_01279744 + 0x40))
                      (DAT_01279744,0,1,DAT_0193de70[1].base.field_1c,DAT_010fd01c,DAT_0193de70 + 1,
                       &(pRVar5->base).field_04);
  }
  else {
    iVar6 = (**(code **)(*DAT_01279744 + 0x40))
                      (DAT_01279744,0,2,DAT_0193de70[1].base.field_1c,0x22,DAT_0193de70 + 1);
  }
  if (iVar6 < 0) {
    (**(code **)((int)(pRVar5->base).vftable + 0xc))(1);
    DAT_0193de70 = (RasterizerElemental *)0x0;
    DAT_0127967c = (RasterizerElemental *)0x0;
    ExceptionList = pvStack_3c;
    return (RasterizerElemental *)0x0;
  }
LAB_006791f2:
  piVar2 = (DAT_0193de70->base).field_04;
  iVar6 = (**(code **)(*piVar2 + 0x1d8))(piVar2,8,0);
  if (-1 < iVar6) {
    piVar2 = (DAT_0193de70->base).field_04;
    (**(code **)(*piVar2 + 0x1d8))(piVar2,8,&DAT_0193de70[2].base.field_18);
  }
  DAT_010f2ab4 = DAT_0193de70[1].base.vftable;
  DAT_010f2ab8 = DAT_0193de70[1].base.field_04;
  DAT_01279688 = GetCurrentThreadId();
  (**(code **)((int)(pRVar5->base).vftable + 0x134))();
  Obj_LazyCreateFromTemplate();
  (**(code **)((int)(pRVar5->base).vftable + 0x38))();
  pRVar9 = pRVar5 + 1;
  puVar10 = (undefined4 *)(auStack_76 + -6);
  for (iVar6 = 0xe; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar10 = (pRVar9->base).vftable;
    pRVar9 = (RasterizerElemental *)&(pRVar9->base).field_04;
    puVar10 = puVar10 + 1;
  }
  w_Ordinal_5005((pRVar5->base).field_04,auStack_76 + -6);
  ExceptionList = pvStack_44;
  return pRVar5;
}



// 006792b0  Sys_GetOsVersionInfo

/* AI name (high): calls GetVersionExA to fill OS version struct */

void Sys_GetOsVersionInfo(void)

{
  _OSVERSIONINFOA local_98;
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)&local_98;
  local_98.dwOSVersionInfoSize = 0x94;
  GetVersionExA(&local_98);
  __security_check_cookie(local_4 ^ (uint)&local_98);
  return;
}



// 00679300  Input_GetKeyboardKind

/* AI name (high): GetKeyboardType subtype and layout checks */

uint Input_GetKeyboardKind(void)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = GetKeyboardType(0);
  if (iVar1 == 7) {
    uVar2 = GetKeyboardType(1);
    uVar2 = uVar2 >> 8 & 0xff;
    if (uVar2 == 0) {
      iVar1 = GetKeyboardType(1);
      return (uint)((char)iVar1 != '\0');
    }
    if (uVar2 == 0xd) {
      iVar1 = GetKeyboardType(1);
      if ((char)iVar1 == '\x05') {
        return 1;
      }
      iVar1 = Sys_GetOsVersionInfo();
      return 3 - (iVar1 != 0);
    }
  }
  return 99;
}



// 00679440  Key_GetNameFromScancode

/* AI name (high): Builds key name text from scancode via GetKeyNameTextW */

LPWSTR Key_GetNameFromScancode(byte param_1,LPWSTR param_2,int param_3)

{
  uint uVar1;
  undefined *lParam;
  int iVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  if (DAT_010ff028 == -1) {
    DAT_010ff028 = Input_GetKeyboardKind();
  }
  if (DAT_010ff028 == 99) {
    if (uVar3 == 0xb7) {
      lParam = &DAT_01010000;
      goto LAB_00679504;
    }
    if (uVar3 == 0x45) {
      lParam = &DAT_01450000;
      goto LAB_00679504;
    }
    uVar1 = (uint)(param_1 >> 7) * 0x100 + (uVar3 & 0x7f);
  }
  else {
    uVar1 = uVar3;
    if (uVar3 < 0x100) {
      if (DAT_010ff028 == -1) {
        DAT_010ff028 = Input_GetKeyboardKind();
      }
      if ((-1 < DAT_010ff028) && (DAT_010ff028 < 4)) {
        uVar1 = *(uint *)(&DAT_010fd028 + (DAT_010ff028 + uVar3 * 4) * 8);
      }
      if (uVar1 == 0xffffffff) {
        uVar1 = uVar3;
      }
    }
    iVar2 = 0;
    if (uVar3 < 0x100) {
      if (DAT_010ff028 == -1) {
        DAT_010ff028 = Input_GetKeyboardKind();
      }
      if ((-1 < DAT_010ff028) && (DAT_010ff028 < 4)) {
        iVar2 = *(int *)(&DAT_010fd02c + (DAT_010ff028 + uVar3 * 4) * 8);
      }
      uVar1 = iVar2 * 0x100 + uVar1;
    }
  }
  lParam = (undefined *)(uVar1 << 0x10);
LAB_00679504:
  *param_2 = L'\0';
  if ((lParam == (undefined *)0x0) ||
     (iVar2 = GetKeyNameTextW((LONG)lParam,param_2,param_3), iVar2 != 0)) {
    return param_2;
  }
  return (LPWSTR)0x0;
}



// 00679580  w__vswprintf_c_l

void w__vswprintf_c_l(wchar_t *param_1,wchar_t *param_2,char param_3)

{
  size_t in_EDX;
  
  _vswprintf_c_l(param_1,in_EDX,param_2,(_locale_t)0x0,&param_3);
  return;
}



// 00679630  Timer_GetMilliseconds

/* AI name (high): QueryPerformanceCounter converted to milliseconds */

int Timer_GetMilliseconds(void)

{
  float10 fVar1;
  undefined8 local_8;
  
  local_8 = w_QueryPerformanceCounter();
  fVar1 = (float10)Math_ScaleInt64ToFloat(&local_8);
  local_8._0_4_ = (int)(longlong)ROUND(fVar1 * (float10)-1000.0);
  return DAT_0193da48 - (int)local_8;
}



// 006796c0  Netlib::Memory::ScalarDeletingDtor

Memory * __thiscall Netlib::Memory::ScalarDeletingDtor(Memory *this,byte param_2)

{
  this->vftable = vftable;
  DAT_0153caa8 = 0;
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00679720  Netlib::Bitstream::ctor_dtor
// (thunk/external - skipped)

// 006797a0  PCNetwork::WrapperMessage::ctor_dtor

void __thiscall PCNetwork::WrapperMessage::ctor_dtor(WrapperMessage *this)

{
  (this->base).base.vftable = vftable;
  if (this->field_b0 != (void *)0x0) {
    Mem_FreeOrRelease(this->field_b0,DAT_011e86d8);
  }
  return;
}



// 006797d0  PCNetwork::WrapperMessage::vf00

undefined4 __thiscall PCNetwork::WrapperMessage::vf00(WrapperMessage *this)

{
  return (&DAT_01278038)[this->field_bc];
}



// 006797e0  ShadowrunMemory::ctor_dtor

void __thiscall ShadowrunMemory::ctor_dtor(ShadowrunMemory *this)

{
  byte *pbVar1;
  int iVar2;
  
  DAT_0153caa8 = this;
  (this->base).vftable = vftable;
  this->field_04 = 0;
  pbVar1 = this->field_08;
  iVar2 = 0x20;
  do {
    *(uint *)pbVar1 = *(uint *)pbVar1 & 0xffff7000 | 0x7000;
    pbVar1[2] = 0;
    *(uint *)pbVar1 = *(uint *)pbVar1 & 0xffffff | 0x20000000;
    *(uint *)(pbVar1 + 4) = *(uint *)(pbVar1 + 4) & 0xffff7000 | 0x7000;
    pbVar1[6] = 0;
    *(uint *)(pbVar1 + 4) = *(uint *)(pbVar1 + 4) & 0xffffff | 0x20000000;
    *(uint *)(pbVar1 + 8) = *(uint *)(pbVar1 + 8) & 0xffff7000 | 0x7000;
    pbVar1[10] = 0;
    *(uint *)(pbVar1 + 8) = *(uint *)(pbVar1 + 8) & 0xffffff | 0x20000000;
    *(uint *)(pbVar1 + 0xc) = *(uint *)(pbVar1 + 0xc) & 0xffff7000 | 0x7000;
    pbVar1[0xe] = 0;
    *(uint *)(pbVar1 + 0xc) = *(uint *)(pbVar1 + 0xc) & 0xffffff | 0x20000000;
    pbVar1 = pbVar1 + 0x10;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}



// 006798d0  ShadowrunMemory::vf02

void __thiscall ShadowrunMemory::vf02(ShadowrunMemory *this)

{
  this->field_04 = 0;
  return;
}



// 006798e0  ShadowrunMemory::vf00

ShadowrunMemory * __thiscall ShadowrunMemory::vf00(ShadowrunMemory *this,byte param_2)

{
  (this->base).vftable = Netlib::Memory::vftable;
  DAT_0153caa8 = 0;
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00679910  Obj_ResetBufferAndFreeMember

/* AI name (med): zeroes fields and frees buffer member */

void Obj_ResetBufferAndFreeMember(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x1d4) = 0;
  if (*(int *)(in_ECX + 0x1dc) != 0) {
    Mem_FreeOrRelease(*(int *)(in_ECX + 0x1dc),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 0x1dc) = 0;
  *(undefined4 *)(in_ECX + 0x1e0) = 0;
  return;
}



// 00679960  ShadowrunConsole::ctor_dtor

ShadowrunConsole * __thiscall ShadowrunConsole::ctor_dtor(ShadowrunConsole *this)

{
  Netlib::Console::ctor_dtor();
  (this->base).vftable = vftable;
  return this;
}



// 00679980  ShadowrunConsole::vf01

void __thiscall ShadowrunConsole::vf01(void)

{
  return;
}



// 00679990  ShadowrunLogger::ctor_dtor

ShadowrunLogger * __thiscall ShadowrunLogger::ctor_dtor(ShadowrunLogger *this)

{
  Netlib::Logger::ctor_dtor();
  (this->base).vftable = vftable;
  return this;
}



// 006799b0  ShadowrunLogger::vf01

void __thiscall ShadowrunLogger::vf01(void)

{
  Log_FlushIfActive();
  Log_FlushIfEnabledE50();
  return;
}



// 006799c0  Netlib::Logger::vf03
// (thunk/external - skipped)

// 006799e0  Netlib_Logger_ScalarDelete

/* AI name (high): Netlib Logger dtor then frees when flagged */

void Netlib_Logger_ScalarDelete(byte param_1)

{
  undefined4 in_ECX;
  
  Netlib::Logger::ctor_dtor();
  if ((param_1 & 1) != 0) {
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00679a10  Adept::Network::vf06
// (thunk/external - skipped)

// 00679a20  PCNetwork::PCNetworkManager::vf07

void __thiscall PCNetwork::PCNetworkManager::vf07(PCNetworkManager *this)

{
  Adept::Network::vf07();
  this->field_101 = 0;
  this->field_e0 = 0;
  Counter_DecLockedCall();
  this->field_102 = 0;
  return;
}



// 00679a50  PCNetwork::PCNetworkManager::vf02

void __thiscall PCNetwork::PCNetworkManager::vf02(PCNetworkManager *this)

{
  int iVar1;
  int *piVar2;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e46bee;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar2 = DAT_0193e0b0;
  if (DAT_0193e0b0 == (int *)0x0) {
    CritSect_EnterAddRef(DAT_01106d90 ^ (int)register0x00000010 - 0x14U);
    if (DAT_0193e0b0 == (int *)0x0) {
      if ((DAT_0193e0ac & 1) == 0) {
        DAT_0193e0ac = DAT_0193e0ac | 1;
        local_4 = 0;
        LockFreeList_Push(1,"network");
        local_4 = 0xffffffff;
      }
      DAT_0193e0b0 = &DAT_0193e0a0;
    }
    piVar2 = DAT_0193e0b0;
    CritSection_ReleaseRef();
  }
  iVar1 = *piVar2;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar2[1])) {
    Log_PrintFormatted(piVar2,"start single");
  }
  Adept::Network::vf02(&this->base);
  ExceptionList = local_c;
  return;
}



// 00679b10  Wrap_0069d440

/* AI name (med): Calls FUN_0069d440 only */

bool Wrap_0069d440(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = Class_FindByName(param_1,param_2);
  return iVar1 != 0;
}



// 00679b30  Thunk_ObjIncrementCounter

/* AI guess (low): Thunk_0069d3b0 - Forwards call to FUN_0069d3b0
   AI name (med): single forward to counter increment */

void Thunk_ObjIncrementCounter(void)

{
  Obj_IncrementCounter();
  return;
}



// 00679b40  Net_StartSessionEnum

/* AI name (high): Logs starting session enumeration on network logger */

void Net_StartSessionEnum(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e46c1e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar2 = DAT_0193e0c4;
  if (DAT_0193e0c4 == (int *)0x0) {
    CritSect_EnterAddRef(DAT_01106d90 ^ (int)register0x00000010 - 0x14U);
    if (DAT_0193e0c4 == (int *)0x0) {
      if ((DAT_0193e0c0 & 1) == 0) {
        DAT_0193e0c0 = DAT_0193e0c0 | 1;
        local_4 = 0;
        LockFreeList_Push(1,"network");
        local_4 = 0xffffffff;
      }
      DAT_0193e0c4 = &DAT_0193e0b4;
    }
    piVar2 = DAT_0193e0c4;
    CritSection_ReleaseRef();
  }
  iVar1 = *piVar2;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar2[1])) {
    Log_PrintFormatted(piVar2,"starting session enumeration");
  }
  Obj_SetStateFromPair(param_1);
  ExceptionList = local_c;
  return;
}



// 00679c10  Net_StopSessionEnum

/* AI name (med): logs and clears session enumeration state */

void Net_StopSessionEnum(void)

{
  int iVar1;
  int *piVar2;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e46c4e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar2 = DAT_0193e0d8;
  if (DAT_0193e0d8 == (int *)0x0) {
    CritSect_EnterAddRef(DAT_01106d90 ^ (int)register0x00000010 - 0x14U);
    if (DAT_0193e0d8 == (int *)0x0) {
      if ((DAT_0193e0d4 & 1) == 0) {
        DAT_0193e0d4 = DAT_0193e0d4 | 1;
        local_4 = 0;
        LockFreeList_Push(1,"network");
        local_4 = 0xffffffff;
      }
      DAT_0193e0d8 = &DAT_0193e0c8;
    }
    piVar2 = DAT_0193e0d8;
    CritSection_ReleaseRef();
  }
  iVar1 = *piVar2;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar2[1])) {
    Log_PrintFormatted(piVar2,"stoping and clearing session enumeration");
  }
  Counter_DecLockedCall();
  ExceptionList = local_c;
  return;
}



// 00679ce0  Network_StopSessionEnum

/* AI name (high): logs and stops session enumeration */

void Network_StopSessionEnum(void)

{
  int iVar1;
  int *piVar2;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e46c7e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar2 = DAT_0193e0ec;
  if (DAT_0193e0ec == (int *)0x0) {
    CritSect_EnterAddRef(DAT_01106d90 ^ (int)register0x00000010 - 0x14U);
    if (DAT_0193e0ec == (int *)0x0) {
      if ((DAT_0193e0e8 & 1) == 0) {
        DAT_0193e0e8 = DAT_0193e0e8 | 1;
        local_4 = 0;
        LockFreeList_Push(1,"network");
        local_4 = 0xffffffff;
      }
      DAT_0193e0ec = &DAT_0193e0dc;
    }
    piVar2 = DAT_0193e0ec;
    CritSection_ReleaseRef();
  }
  iVar1 = *piVar2;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar2[1])) {
    Log_PrintFormatted(piVar2,"stoping session enumeration");
  }
  Counter_DecrementIfPositive();
  ExceptionList = local_c;
  return;
}



// 00679db0  Class_HasEntriesBool

/* AI guess (low): Query_BoolFrom69d250 - returns nonzero from helper as bool
   AI name (med): returns nonzero from helper as bool */

bool Class_HasEntriesBool(void)

{
  int iVar1;
  
  iVar1 = Class_HasEntries();
  return iVar1 != 0;
}



// 00679dd0  Wrap_CSCallWithLock

/* AI guess (low): Wrap_Forward0069d3c0 - Thin wrapper forwarding to 0069d3c0
   AI name (med): forwards to CS_CallWithLock */

void Wrap_CSCallWithLock(void)

{
  CS_CallWithLock();
  return;
}



// 00679df0  Obj_SetVec2ClearDirty

/* AI guess (low): Obj_SetVec2AndClearDirty - Stores two dwords at +0x108, clears flag at +0x100
   AI name (med): stores two dwords, clears dirty flag */

void Obj_SetVec2ClearDirty(undefined4 *param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x108) = *param_1;
  *(undefined4 *)(in_ECX + 0x10c) = param_1[1];
  *(undefined1 *)(in_ECX + 0x100) = 0;
  return;
}



// 00679e10  Checksum_XorFourShorts

/* AI name (med): XORs four 16-bit fields into one value */

ushort Checksum_XorFourShorts(void)

{
  int in_ECX;
  
  return *(ushort *)(in_ECX + 0x10e) ^ *(ushort *)(in_ECX + 0x10c) ^ *(ushort *)(in_ECX + 0x10a) ^
         *(ushort *)(in_ECX + 0x108);
}



// 00679e40  PCNetwork::PCNetworkManager::vf0D

void __thiscall
PCNetwork::PCNetworkManager::vf0D
          (undefined4 param_1,uint param_2,byte param_3,undefined4 param_4,undefined4 param_5,
          undefined4 param_6)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e46cae;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar3 = (uint)param_3;
  if (((code *)(&DAT_01278438)[uVar3] == (code *)0x0) || (((&DAT_01277c38)[uVar3] & param_2) == 0))
  {
    piVar2 = DAT_0193e100;
    if (DAT_0193e100 == (int *)0x0) {
      CritSect_EnterAddRef(DAT_01106d90 ^ (int)register0x00000010 - 0x18U);
      if (DAT_0193e100 == (int *)0x0) {
        if ((DAT_0193e0fc & 1) == 0) {
          DAT_0193e0fc = DAT_0193e0fc | 1;
          local_4 = 0;
          LockFreeList_Push(1,"adeptNetwork");
          local_4 = 0xffffffff;
        }
        DAT_0193e100 = &DAT_0193e0f0;
      }
      piVar2 = DAT_0193e100;
      CritSection_ReleaseRef();
    }
    iVar1 = *piVar2;
    if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
        (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar2[1])) {
      Log_PrintFormatted(piVar2,
                         "NotifyApp - Message recieved before or after it should have been, throwing it out %d %d"
                         ,param_2,uVar3);
    }
  }
  else {
    (*(code *)(&DAT_01278438)[uVar3])(uVar3,param_4,param_5,param_6);
  }
  ExceptionList = local_c;
  return;
}



// 00679f40  PCNetwork::PCNetworkManager::vf08

void __thiscall PCNetwork::PCNetworkManager::vf08(void)

{
  return;
}



// 00679f50  PCNetwork::PCNetworkManager::vf0C

void __thiscall PCNetwork::PCNetworkManager::vf0C(void)

{
  float10 fVar1;
  float10 fVar2;
  double dVar3;
  
  fVar1 = (float10)Timer_GetPerfCounterSeconds();
  dVar3 = 0.0;
  if (DAT_0127a049 != '\0') {
    while (dVar3 < 2.0) {
      Net_SetupTrunkPort();
      Network_CheckServiceInterval();
      Net_ClosePortsAndSockets();
      fVar2 = (float10)Timer_GetPerfCounterSeconds();
      dVar3 = (double)(fVar2 - (float10)(double)fVar1);
      if (DAT_0127a049 == '\0') {
        return;
      }
    }
  }
  return;
}



// 00679fe0  PCNetwork::PCNetworkManager::vf0A

undefined4 __thiscall PCNetwork::PCNetworkManager::vf0A(void)

{
  if (DAT_0127a049 != '\0') {
    Net_SetupTrunkPort();
    Network_CheckServiceInterval();
  }
  Stub_ReturnFalse();
  CritList_PruneExpired();
  Getter_GlobalValue_004f3da0();
  Timer_UpdateRates();
  return 1;
}



// 0067a060  Thunk_0065D2F0

/* AI name (med): Calls 0065D2F0 on both branches */

void Thunk_0065D2F0(int param_1)

{
  if (param_1 == 0) {
    Math_ShiftU64Pair();
    return;
  }
  Math_ShiftU64Pair();
  return;
}



// 0067a080  Wrap_BitstreamReadU64IfZero

/* AI guess (low): Thunk_Unk_0065d3a0 - both branches tail-call thunk to FUN_0065d3a0
   AI guess (low): Thunk_ReadU64IfZero - both branches tail-call Bitstream_ReadU64
   AI name (med): Both branches tail-call Bitstream_ReadU64 */

void Wrap_BitstreamReadU64IfZero(int param_1)

{
  if (param_1 == 0) {
    Bitstream_ReadU64();
    return;
  }
  Bitstream_ReadU64();
  return;
}



// 0067a0a0  Math_ShiftU64Pair
// (thunk/external - skipped)

// 0067a0b0  Bitstream_ReadU64
// (thunk/external - skipped)

// 0067a1a0  Thunk_ForwardFourFields

/* AI guess (low): Thunk_ForwardFourFields - Four calls to FUN_0065d250 on consecutive fields
   AI name (med): four calls to helper on consecutive fields */

void Thunk_ForwardFourFields(int param_1)

{
  BitWriter_Flush32(param_1);
  BitWriter_Flush32(param_1 + 4);
  BitWriter_Flush32(param_1 + 8);
  BitWriter_Flush32(param_1 + 0xc);
  return;
}



// 0067a1e0  Obj_DestroyFourMembers

/* AI name (med): destroys four member fields via helper */

void Obj_DestroyFourMembers(int param_1)

{
  BitReader_Fetch32(param_1);
  BitReader_Fetch32(param_1 + 4);
  BitReader_Fetch32(param_1 + 8);
  BitReader_Fetch32(param_1 + 0xc);
  return;
}



// 0067a220  Obj_InitTwelveFields

/* AI name (med): calls init helper on twelve field offsets */

void Obj_InitTwelveFields(int param_1)

{
  BitWriter_Flush32(param_1);
  BitWriter_Flush32(param_1 + 4);
  BitWriter_Flush32(param_1 + 8);
  BitWriter_Flush32(param_1 + 0xc);
  BitWriter_Flush32(param_1 + 0x10);
  BitWriter_Flush32(param_1 + 0x14);
  BitWriter_Flush32(param_1 + 0x18);
  BitWriter_Flush32(param_1 + 0x1c);
  BitWriter_Flush32(param_1 + 0x20);
  BitWriter_Flush32(param_1 + 0x24);
  BitWriter_Flush32(param_1 + 0x28);
  BitWriter_Flush32(param_1 + 0x2c);
  return;
}



// 0067a2b0  Bitstream_Read12Dwords

/* AI guess (low): Class_ResetTwelveFloats - calls same helper for twelve consecutive offsets
   AI name (med): calls dword helper for twelve offsets */

void Bitstream_Read12Dwords(int param_1)

{
  BitReader_Fetch32(param_1);
  BitReader_Fetch32(param_1 + 4);
  BitReader_Fetch32(param_1 + 8);
  BitReader_Fetch32(param_1 + 0xc);
  BitReader_Fetch32(param_1 + 0x10);
  BitReader_Fetch32(param_1 + 0x14);
  BitReader_Fetch32(param_1 + 0x18);
  BitReader_Fetch32(param_1 + 0x1c);
  BitReader_Fetch32(param_1 + 0x20);
  BitReader_Fetch32(param_1 + 0x24);
  BitReader_Fetch32(param_1 + 0x28);
  BitReader_Fetch32(param_1 + 0x2c);
  return;
}



// 0067a340  Obj_DestroyThreeSubobjects

/* AI name (med): calls destroy helper on three offsets */

void Obj_DestroyThreeSubobjects(int param_1)

{
  BitWriter_Flush32(param_1);
  BitWriter_Flush32(param_1 + 4);
  BitWriter_Flush32(param_1 + 8);
  return;
}



// 0067a370  Bitstream_ReadDword3

/* AI guess (low): Obj_ResetThreeFields - Calls field reset helper on three consecutive dwords
   AI name (med): calls dword helper for three offsets */

void Bitstream_ReadDword3(int param_1)

{
  BitReader_Fetch32(param_1);
  BitReader_Fetch32(param_1 + 4);
  BitReader_Fetch32(param_1 + 8);
  return;
}



// 0067a3a0  Thunk_ForwardThreeFields

/* AI guess (low): Fields3_ResetPerField - calls same helper on three consecutive fields
   AI name (med): calls same helper on three fields */

void Thunk_ForwardThreeFields(int param_1)

{
  BitWriter_Flush32(param_1);
  BitWriter_Flush32(param_1 + 4);
  BitWriter_Flush32(param_1 + 8);
  return;
}



// 0067a3d0  Bitstream_ReadThreeDwords

/* AI guess (low): Obj_ResetThreeSubfields - calls reset helper on three sub-fields
   AI name (med): calls reset helper on three subfields */

void Bitstream_ReadThreeDwords(int param_1)

{
  BitReader_Fetch32(param_1);
  BitReader_Fetch32(param_1 + 4);
  BitReader_Fetch32(param_1 + 8);
  return;
}



// 0067a440  Audio_RenderAndUpdateVolume

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI name (med): renders audio and sets volume per state */

void Audio_RenderAndUpdateVolume(void)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  uint uVar4;
  int in_ECX;
  uint uVar5;
  undefined1 auStackY_a4 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e46cd8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStackY_a4 + 0x88));
  piVar2 = DAT_01268d44;
  uVar5 = 0;
  uStack_4 = 0;
  if (DAT_01268d44 != (int *)0x0) {
    cVar3 = (**(code **)(*DAT_01268d44 + 0x3c))();
    if (cVar3 != '\0') {
      uVar5 = *(uint *)(in_ECX + 0x138);
    }
  }
  iVar1 = *(int *)(in_ECX + 0x130);
  if (iVar1 == 2) {
    uVar4 = *(uint *)(in_ECX + 0x134) >> 1;
    if (uVar4 < uVar5) {
      uVar5 = uVar4;
    }
    Dyconet_SetFixedBandwidth(*(uint *)(in_ECX + 0x134) - uVar5);
  }
  else if (iVar1 == 1) {
    Net_SetBandwidthDynamic();
  }
  else if (iVar1 == 0) {
    Net_LogBandwidthUnlimited();
  }
  if (*(char *)(in_ECX + 0x13d) == '\0') {
    _DAT_0193f3a4 = 0x1e;
  }
  else {
    _DAT_0193f3a4 = *(undefined4 *)(in_ECX + 0x140);
  }
  if (piVar2 != (int *)0x0) {
    cVar3 = (**(code **)(*piVar2 + 0x3c))();
    if (cVar3 != '\0') {
      Logger_SetThrottleBps(uVar5);
    }
  }
  uStack_4 = 0xffffffff;
  Network_CheckLockHoldTime();
  ExceptionList = local_c;
  return;
}



// 0067a5f0  PCNetwork::RaceIdentifier::vf00

void __thiscall PCNetwork::RaceIdentifier::vf00(RaceIdentifier *this)

{
  if (*(int *)&this->field_0x44 == -0x80000000) {
    w__vsnprintf_s(this,"RID#null");
    return;
  }
  w__vsnprintf_s(this,"RID#%d",*(int *)&this->field_0x44);
  return;
}



// 0067a650  Mem_FreeTagged0x39

/* AI name (med): allocator vtable free call with tag 0x39 */

void Mem_FreeTagged0x39(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x39);
  return;
}



// 0067a6f0  Wrap_SendCommand39

/* AI name (med): sends message id 0x39 via vtable */

void Wrap_SendCommand39(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x39);
  return;
}



// 0067a790  Wrap_VCall10_Code39

/* AI guess (low): Wrap_VtableCallA - vtable call on global with code 0x39
   AI name (med): vtable call with code 0x39 */

void Wrap_VCall10_Code39(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x39);
  return;
}



// 0067a830  Wrap_VCall10_Code39_2

/* AI guess (low): Wrap_VtableCallB - vtable call on global with code 0x39
   AI name (med): vtable call with code 0x39 */

void Wrap_VCall10_Code39_2(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x39);
  return;
}



// 0067a8b0  Wrap_FreeWithCode39

/* AI guess (low): Wrap_FreeWithCode39 - vtable slot 0x10 call with code 0x39
   AI name (med): vtable slot 0x10 call with code 0x39 */

void Wrap_FreeWithCode39(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x39);
  return;
}



// 0067a920  Mem_FreeTag39

/* AI name (med): allocator free with tag 0x39 */

void Mem_FreeTag39(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x39);
  return;
}



// 0067a970  Obj_CallVtbl10Code17

/* AI guess (low): Obj_CallVtbl10Tag17 - Calls vtable slot 0x10 with constant 0x17
   AI name (med): vtable slot 0x10 call with constant 0x17 */

void Obj_CallVtbl10Code17(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// 0067a9c0  Wrap_FreeTag17

/* AI guess (low): Wrap_FreeWithTag17 - forwards to allocator release with tag 0x17
   AI name (med): allocator release with tag 0x17 */

void Wrap_FreeTag17(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// 0067aae0  List_SkipToFlaggedNode

/* AI name (med): walks linked list until node flag set */

void List_SkipToFlaggedNode(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 8);
  if (*(char *)(iVar1 + 0x79) == '\0') {
    do {
      iVar1 = *(int *)(iVar1 + 8);
    } while (*(char *)(iVar1 + 0x79) == '\0');
  }
  return;
}



// 0067ab00  Tree_FindMinNode

/* AI name (med): Walks left links until sentinel flag found */

void Tree_FindMinNode(int *param_1)

{
  char cVar1;
  
  param_1 = (int *)*param_1;
  cVar1 = *(char *)((int)param_1 + 0x79);
  while (cVar1 == '\0') {
    param_1 = (int *)*param_1;
    cVar1 = *(char *)((int)param_1 + 0x79);
  }
  return;
}



// 0067aba0  List_SkipUnflagged

/* AI guess (low): List_SkipUnflagged - Walks list until flag at 0x149 set
   AI name (med): walks list until flag at 0x149 set */

void List_SkipUnflagged(int param_1)

{
  char cVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 8);
  cVar1 = *(char *)(iVar2 + 0x149);
  while (cVar1 == '\0') {
    iVar2 = *(int *)(iVar2 + 8);
    cVar1 = *(char *)(iVar2 + 0x149);
  }
  return;
}



// 0067abc0  List_FindNextFlaggedNodeC

/* AI name (med): Walks list until node flag at 0x149 set */

void List_FindNextFlaggedNodeC(int *param_1)

{
  char cVar1;
  
  param_1 = (int *)*param_1;
  cVar1 = *(char *)((int)param_1 + 0x149);
  while (cVar1 == '\0') {
    param_1 = (int *)*param_1;
    cVar1 = *(char *)((int)param_1 + 0x149);
  }
  return;
}



// 0067ac20  Tree_AdvanceToNonSentinel

/* AI guess (low): Tree_AdvanceToNonSentinel - walks tree until sentinel flag found
   AI name (med): walks tree until sentinel flag found */

void Tree_AdvanceToNonSentinel(int param_1)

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



// 0067ac40  RbTree_LeftmostNode

/* AI name (med): walks tree to leftmost node */

void RbTree_LeftmostNode(int *param_1)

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



// 0067af10  Tree_IterNextB

/* AI name (med): red-black tree iterator increment, flag 0x79 */

void Tree_IterNextB(void)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *in_ECX;
  
  iVar2 = *in_ECX;
  if (*(char *)(iVar2 + 0x79) == '\0') {
    piVar3 = *(int **)(iVar2 + 8);
    if (*(char *)((int)piVar3 + 0x79) == '\0') {
      cVar1 = *(char *)(*piVar3 + 0x79);
      piVar4 = (int *)*piVar3;
      while (cVar1 == '\0') {
        cVar1 = *(char *)(*piVar4 + 0x79);
        piVar3 = piVar4;
        piVar4 = (int *)*piVar4;
      }
      *in_ECX = (int)piVar3;
      return;
    }
    iVar2 = *(int *)(iVar2 + 4);
    cVar1 = *(char *)(iVar2 + 0x79);
    while ((cVar1 == '\0' && (*in_ECX == *(int *)(iVar2 + 8)))) {
      *in_ECX = iVar2;
      iVar2 = *(int *)(iVar2 + 4);
      cVar1 = *(char *)(iVar2 + 0x79);
    }
    *in_ECX = iVar2;
  }
  return;
}



// 0067af60  Tree_IteratorDecrement

/* AI name (med): red-black tree in-order predecessor step */

void Tree_IteratorDecrement(void)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *in_ECX;
  
  iVar2 = *in_ECX;
  if (*(char *)(iVar2 + 0x149) == '\0') {
    piVar3 = *(int **)(iVar2 + 8);
    if (*(char *)((int)piVar3 + 0x149) == '\0') {
      cVar1 = *(char *)(*piVar3 + 0x149);
      piVar4 = (int *)*piVar3;
      while (cVar1 == '\0') {
        cVar1 = *(char *)(*piVar4 + 0x149);
        piVar3 = piVar4;
        piVar4 = (int *)*piVar4;
      }
      *in_ECX = (int)piVar3;
      return;
    }
    iVar2 = *(int *)(iVar2 + 4);
    cVar1 = *(char *)(iVar2 + 0x149);
    while ((cVar1 == '\0' && (*in_ECX == *(int *)(iVar2 + 8)))) {
      *in_ECX = iVar2;
      iVar2 = *(int *)(iVar2 + 4);
      cVar1 = *(char *)(iVar2 + 0x149);
    }
    *in_ECX = iVar2;
  }
  return;
}



// 0067afc0  Tree_IterNext

/* AI name (med): Advances in-order tree iterator */

void Tree_IterNext(void)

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



// 0067b020  Loop_WriteEntriesByType

/* AI guess (low): Loop_WriteEntriesByType - loops count times choosing write helper by type
   AI name (med): loops count times, writer chosen by type */

void Loop_WriteEntriesByType(int param_1,int param_2)

{
  int in_ECX;
  
  if (param_2 != 0) {
    do {
      param_2 = param_2 + -1;
      if (*(int *)(in_ECX + 4) == 2) {
        Bitstream_ReadBit(param_1);
      }
      else {
        BitWriter_WriteByte(param_1);
      }
      param_1 = param_1 + 1;
    } while (param_2 != 0);
  }
  return;
}



// 0067b100  PCNetwork::WrapperMessage::ctor_dtor

WrapperMessage * __thiscall PCNetwork::WrapperMessage::ctor_dtor(WrapperMessage *this,byte param_2)

{
  void *pvVar1;
  
  pvVar1 = this->field_b0;
  (this->base).base.vftable = vftable;
  if (pvVar1 != (void *)0x0) {
    Mem_FreeOrRelease(pvVar1,DAT_011e86d8);
  }
  if ((param_2 & 1) != 0) {
    free(this);
  }
  return this;
}



// 0067b160  Memory::Bitstream::vf00

Bitstream * __thiscall Memory::Bitstream::vf00(Bitstream *this,byte param_2)

{
  Netlib::Bitstream::ctor_dtor();
  if ((param_2 & 1) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))(this,9);
  }
  return this;
}



// 0067b1e0  PCNetwork::TeamIdentifier::vf00

void __thiscall PCNetwork::TeamIdentifier::vf00(TeamIdentifier *this)

{
  if (*(int *)&this->field_0x44 == -0x80000000) {
    w__vsnprintf_s(this,"TID#null");
    return;
  }
  w__vsnprintf_s(this,"TID#%d",*(int *)&this->field_0x44);
  return;
}



// 0067b2c0  Netlib::TrunkPortAddress::ctor_dtor

void __thiscall
Netlib::TrunkPortAddress::ctor_dtor(TrunkPortAddress *this,undefined4 param_2,undefined4 param_3)

{
  TrunkPortAddress *pTVar1;
  
  *(undefined4 *)(this->base).name = param_2;
  *(undefined4 *)((this->base).name + 4) = param_3;
  (this->base).name[8] = '\0';
  (this->base).name[9] = '\0';
  (this->base).name[10] = '\0';
  (this->base).name[0xb] = '\0';
  (this->base).vftable = PCNetwork::WrapperMessage::vftable;
  (this->base).name[0x10] = '\0';
  *(undefined ***)((this->base).name + 0xc) = vftable;
  this[1].base.vftable = (void *)0x4;
  this[1].base.name[0] = '\0';
  this[1].base.name[1] = '\0';
  this[1].base.name[2] = '\0';
  this[1].base.name[3] = '\0';
  pTVar1 = this + 1;
  (pTVar1->base).name[4] = '\0';
  (pTVar1->base).name[5] = '\0';
  (pTVar1->base).name[6] = '\0';
  (pTVar1->base).name[7] = -0x80;
  pTVar1 = this + 1;
  (pTVar1->base).name[8] = '\0';
  (pTVar1->base).name[9] = '\0';
  (pTVar1->base).name[10] = '\0';
  (pTVar1->base).name[0xb] = -0x80;
  this[2].base.name[0] = '\0';
  this[2].base.name[1] = '\0';
  this[2].base.name[2] = '\0';
  this[2].base.name[3] = -0x80;
  this[1].base.name[0x14] = '\0';
  *(undefined ***)(this[1].base.name + 0x10) = DyconetConnectionIndex::vftable;
  pTVar1 = this + 2;
  (pTVar1->base).name[4] = '\0';
  (pTVar1->base).name[5] = '\0';
  (pTVar1->base).name[6] = '\0';
  (pTVar1->base).name[7] = '\0';
  pTVar1 = this + 2;
  (pTVar1->base).name[8] = '\0';
  (pTVar1->base).name[9] = '\0';
  (pTVar1->base).name[10] = '\0';
  (pTVar1->base).name[0xb] = '\0';
  pTVar1 = this + 2;
  (pTVar1->base).name[0xc] = '\0';
  (pTVar1->base).name[0xd] = '\0';
  (pTVar1->base).name[0xe] = '\0';
  (pTVar1->base).name[0xf] = '\0';
  this[2].base.name[0x10] = '\0';
  return;
}



// 0067b330  PCNetwork::WrapperMessage::vf01

void __thiscall PCNetwork::WrapperMessage::vf01(WrapperMessage *this,int param_2)

{
  int *piVar1;
  int iVar2;
  void *pvVar3;
  WrapperMessage *local_4;
  
  iVar2 = param_2;
  local_4 = this;
  Netlib::Message::vf01((Message *)this,param_2);
  if (*(int *)(iVar2 + 4) == 2) {
    Bitstream_ReadBit(&this->field_bc);
  }
  else {
    BitWriter_WriteByte(&this->field_bc);
  }
  param_2 = CONCAT31(param_2._1_3_,(uint)this->field_54 < 4);
  if (*(int *)(iVar2 + 4) == 2) {
    BitStream_ReadBool(&param_2);
  }
  else {
    Bitset_AppendBit(&param_2);
  }
  if ((char)param_2 != '\0') {
    if (*(int *)(iVar2 + 4) == 2) {
      Reset_ThreeSubobjects(this->field_10);
    }
    else {
      Obj_ResetThreeSubobjects(this->field_10);
    }
  }
  if (*(int *)(iVar2 + 4) == 2) {
    Wrap_0062ed70(this->field_68);
  }
  else {
    Wrap_WriteBitsCode5(this->field_68);
  }
  piVar1 = &this->field_b4;
  if (*(int *)(iVar2 + 4) == 2) {
    Bitstream_ReadDword(piVar1);
  }
  else {
    BitWriter_Flush32(piVar1);
  }
  local_4 = (WrapperMessage *)*piVar1;
  if (*(int *)(iVar2 + 4) == 2) {
    Bitstream_ReadDword(&local_4);
  }
  else {
    BitWriter_Flush32(&local_4);
  }
  if (*piVar1 != 0) {
    if (*(int *)(iVar2 + 4) == 2) {
      iVar2 = *piVar1 + 0x10;
      this->field_b8 = iVar2;
      pvVar3 = (void *)std::bad_alloc::ctor_dtor(iVar2,&DAT_0193e158);
      this->field_b0 = pvVar3;
    }
    Loop_WriteEntriesByType(this->field_b0,*piVar1);
  }
  return;
}



// 0067b450  PCNetwork::AdvertisedGameMessage::vf02

void __thiscall PCNetwork::AdvertisedGameMessage::vf02(AdvertisedGameMessage *this)

{
  Cache_FindOrCreateEntry(this->keyPair_68,0);
  return;
}



// 0067b470  Obj_ReadAndShutdownSubsystems

/* AI guess (low): Obj_ShutdownSubsystems - Calls several subsystem shutdown helpers
   AI name (med): reads dword, calls several shutdown helpers */

void Obj_ReadAndShutdownSubsystems(int param_1)

{
  int iVar1;
  int iVar2;
  
  Bitstream_ReadDword(param_1);
  Obj_ResetSubsystems(param_1 + 4);
  Wrap_ReadU64IfZero(param_1 + 0xc0);
  Obj_CleanupSubobjectsB(param_1 + 0x110);
  iVar2 = 0x20;
  iVar1 = param_1 + 0x170;
  do {
    iVar2 = iVar2 + -1;
    BitReader_Read16(iVar1);
    iVar1 = iVar1 + 2;
  } while (iVar2 != 0);
  iVar2 = 4;
  iVar1 = param_1 + 0x1b0;
  do {
    iVar2 = iVar2 + -1;
    BitReader_Read16(iVar1);
    iVar1 = iVar1 + 2;
  } while (iVar2 != 0);
  Init_TypeTag2(param_1 + 0x1b8);
  return;
}



// 0067b500  Obj_ResetAllSubobjects

/* AI name (med): resets many subobjects and arrays */

void Obj_ResetAllSubobjects(int param_1)

{
  int iVar1;
  int iVar2;
  
  BitWriter_Flush32(param_1);
  Obj_ResetSubobjects(param_1 + 4);
  Wrap_ShiftU64PairIf(param_1 + 0xc0);
  Obj_ResetSubobjectsA(param_1 + 0x110);
  iVar2 = 0x20;
  iVar1 = param_1 + 0x170;
  do {
    iVar2 = iVar2 + -1;
    BitStream_Write16Bits(iVar1);
    iVar1 = iVar1 + 2;
  } while (iVar2 != 0);
  iVar2 = 4;
  iVar1 = param_1 + 0x1b0;
  do {
    iVar2 = iVar2 + -1;
    BitStream_Write16Bits(iVar1);
    iVar1 = iVar1 + 2;
  } while (iVar2 != 0);
  Wrap_WriteBitsCode2_0062fa20(param_1 + 0x1b8);
  return;
}



// 0067b590  ShadowrunLogger::vf00

void __thiscall
ShadowrunLogger::vf00(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  LONG LVar1;
  undefined4 local_18;
  undefined1 local_14 [8];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e46d10;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  w_timeGetTime(local_14,DAT_01106d90 ^ (uint)(local_14 + -8));
  NetValue_GetPairOrDefault(local_14);
  if (DAT_01268e54 != 0) {
    String_AssignCStr(param_4);
    local_4 = 0;
    String_AssignCStr(param_3);
    local_4 = CONCAT31(local_4._1_3_,1);
    Log_WriteTimedEvent_0047f480(&param_4,&local_18);
    if (param_4 != 0) {
      LVar1 = InterlockedDecrement((LONG *)(param_4 + -4));
      if (LVar1 == 0) {
        Mem_FreeOrRelease(param_4 + -4,DAT_011e86d8);
      }
    }
    if (local_18 != 0) {
      LVar1 = InterlockedDecrement((LONG *)(local_18 + -4));
      if (LVar1 == 0) {
        Mem_FreeOrRelease(local_18 + -4,DAT_011e86d8);
      }
    }
  }
  ExceptionList = local_c;
  return;
}



// 0067b680  ShadowrunLogger::vf02

void __thiscall
ShadowrunLogger::vf02(ShadowrunLogger *this,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  LONG LVar5;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  iVar1 = param_2;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e46d38;
  local_c = ExceptionList;
  uVar4 = DAT_01106d90 ^ (int)register0x00000010 - 0x1cU;
  ExceptionList = &local_c;
  String_AssignCStr(param_2);
  uVar3 = param_4;
  iVar2 = param_3;
  local_4 = 0;
  if (param_3 == 4) {
    Obj_SetFlagPairNotify(&param_2,param_4);
  }
  else {
    Logger_InitFromFlags(&param_2,param_4,param_3,uVar4);
  }
  Netlib::Logger::vf02(&this->base,iVar1,iVar2,uVar3);
  if (param_2 != 0) {
    LVar5 = InterlockedDecrement((LONG *)(param_2 + -4));
    if (LVar5 == 0) {
      Mem_FreeOrRelease(param_2 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0067b740  ShadowrunMemory::vf01

void __thiscall ShadowrunMemory::vf01(ShadowrunMemory *this)

{
  uint uVar1;
  byte *pbVar2;
  
  pbVar2 = this->field_08;
  for (uVar1 = 0; uVar1 < 0x80; uVar1 = uVar1 + 1) {
    *(uint *)pbVar2 = uVar1 & 0x1fff | 0x20166000;
    pbVar2 = pbVar2 + 4;
  }
  this->field_04 = 1;
  return;
}



// 0067b770  ShadowrunMemory::vf03

void __thiscall ShadowrunMemory::vf03(void)

{
  Mem_AllocWithTlsHeap();
  return;
}



// 0067b790  ShadowrunMemory::vf04

void __thiscall ShadowrunMemory::vf04(ShadowrunMemory *this,void *param_2,int param_3)

{
  undefined4 *puVar1;
  void *pvVar2;
  
  pvVar2 = param_2;
  param_3 = *(int *)(this->field_08 + param_3 * 4);
  if (param_2 != (void *)0x0) {
    if ((DAT_011e86d4 != 0) && (DAT_011e86cc == '\0')) {
      if ((*(byte *)((int)param_2 + -1) & 0x7f) == 0x7f) {
        puVar1 = (undefined4 *)((int)param_2 + -8);
        param_2 = (void *)param_3;
        (**(code **)(*(int *)*puVar1 + 4))(pvVar2);
        return;
      }
      param_2 = (void *)param_3;
      Heap_FreeBlock(pvVar2,&param_2);
      return;
    }
    _aligned_free(param_2);
  }
  return;
}



// 0067b7b0  Dtor_FreeSelf

/* AI name (med): Frees object via deallocator */

void Dtor_FreeSelf(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x1d4) = 0;
  if (*(int *)(in_ECX + 0x1dc) != 0) {
    Mem_FreeOrRelease(*(int *)(in_ECX + 0x1dc),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 0x1dc) = 0;
  *(undefined4 *)(in_ECX + 0x1e0) = 0;
  return;
}



// 0067b7f0  SharedPtr_AssignStringAt300

/* AI guess (low): Wrap_StrAssignAt300 - string assign helper at offset 300
   AI name (med): assigns string into shared pointer at +300 */

void SharedPtr_AssignStringAt300(int param_1,undefined4 param_2)

{
  uint uVar1;
  LONG LVar2;
  int *piVar3;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e46d68;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)&local_10;
  ExceptionList = &local_c;
  String_AssignCStr(param_2);
  piVar3 = &local_10;
  param_1 = param_1 + 300;
  local_4 = 0;
  Getter_GlobalValue_004f3da0(param_1,piVar3,uVar1);
  SharedPtr_AssignField18(param_1,piVar3);
  if (local_10 != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_10 + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_10 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0067b880  ShadowrunConsole::vf00

ShadowrunConsole * __thiscall ShadowrunConsole::vf00(ShadowrunConsole *this,byte param_2)

{
  Netlib::Console::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 0067b8b0  Netlib::TransactionClass<PCNetwork::PartyUserTransaction>::ctor_dtor

TransactionClass<PCNetwork::PartyUserTransaction> * __thiscall
Netlib::TransactionClass<PCNetwork::PartyUserTransaction>::ctor_dtor
          (TransactionClass<PCNetwork::PartyUserTransaction> *this,byte param_2)

{
  *(undefined ***)this = vftable;
  Map_EraseAndResetSentinel(this);
  DAT_019419d8 = 0;
  if ((param_2 & 1) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))(this,0x39);
  }
  return this;
}



// 0067b900  Netlib::TransactionClass<PCNetwork::PartyClientTransaction>::ctor_dtor

TransactionClass<PCNetwork::PartyClientTransaction> * __thiscall
Netlib::TransactionClass<PCNetwork::PartyClientTransaction>::ctor_dtor
          (TransactionClass<PCNetwork::PartyClientTransaction> *this,byte param_2)

{
  *(undefined ***)this = vftable;
  Map_EraseAndResetSentinel(this);
  DAT_01941998 = 0;
  if ((param_2 & 1) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))(this,0x39);
  }
  return this;
}



// 0067b950  Netlib::TransactionClass<PCNetwork::PartyStateTransaction>::ctor_dtor

TransactionClass<PCNetwork::PartyStateTransaction> * __thiscall
Netlib::TransactionClass<PCNetwork::PartyStateTransaction>::ctor_dtor
          (TransactionClass<PCNetwork::PartyStateTransaction> *this,byte param_2)

{
  *(undefined ***)this = vftable;
  Map_EraseAndResetSentinel(this);
  DAT_01941994 = 0;
  if ((param_2 & 1) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))(this,0x39);
  }
  return this;
}



// 0067b9a0  Netlib::TransactionClass<PCNetwork::GameUserTransaction>::ctor_dtor

TransactionClass<PCNetwork::GameUserTransaction> * __thiscall
Netlib::TransactionClass<PCNetwork::GameUserTransaction>::ctor_dtor
          (TransactionClass<PCNetwork::GameUserTransaction> *this,byte param_2)

{
  *(undefined ***)this = vftable;
  Map_EraseAndResetSentinel(this);
  DAT_019417c0 = 0;
  if ((param_2 & 1) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))(this,0x39);
  }
  return this;
}



// 0067b9f0  Netlib::TransactionClass<PCNetwork::GameClientTransaction>::ctor_dtor

TransactionClass<PCNetwork::GameClientTransaction> * __thiscall
Netlib::TransactionClass<PCNetwork::GameClientTransaction>::ctor_dtor
          (TransactionClass<PCNetwork::GameClientTransaction> *this,byte param_2)

{
  *(undefined ***)this = vftable;
  Map_EraseAndResetSentinel(this);
  DAT_019418bc = 0;
  if ((param_2 & 1) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))(this,0x39);
  }
  return this;
}



// 0067ba40  Netlib::TransactionClass<PCNetwork::GameStateTransaction>::ctor_dtor

TransactionClass<PCNetwork::GameStateTransaction> * __thiscall
Netlib::TransactionClass<PCNetwork::GameStateTransaction>::ctor_dtor
          (TransactionClass<PCNetwork::GameStateTransaction> *this,byte param_2)

{
  *(undefined ***)this = vftable;
  Map_EraseAndResetSentinel(this);
  DAT_0194195c = 0;
  if ((param_2 & 1) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))(this,0x39);
  }
  return this;
}



// 0067baa0  Str_ReleaseRefPair

/* AI name (med): InterlockedDecrement on two refcounted strings */

void Str_ReleaseRefPair(void)

{
  LONG LVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x18) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 0x18) + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(*(int *)(in_ECX + 0x18) + -4,DAT_011e86d8);
    }
  }
  if (*(int *)(in_ECX + 0x14) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 0x14) + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(*(int *)(in_ECX + 0x14) + -4,DAT_011e86d8);
    }
  }
  return;
}



// 0067bb00  RefStr_Release2

/* AI name (med): decrements refcount of string pointer member */

void RefStr_Release2(void)

{
  LONG LVar1;
  int *in_ECX;
  
  if (*in_ECX != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*in_ECX + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(*in_ECX + -4,DAT_011e86d8);
    }
  }
  return;
}


