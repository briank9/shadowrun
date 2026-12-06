// Ghidra decompile of Shadowrun.exe - chunk 29

// 00736e90  Node_SetValueMarkDirty

/* AI name (med): Sets node value and marks it dirty */

void Node_SetValueMarkDirty(int *param_1,int param_2)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + *param_1 * 4);
  if (*(int *)(iVar1 + 0x1c) != param_2) {
    *(int *)(iVar1 + 0x1c) = param_2;
    *(undefined1 *)(iVar1 + 0xa1) = 1;
    Node_ApplyTransformAndUpdate(param_1);
  }
  return;
}



// 00736ec0  Obj_SetFieldIfChanged

/* AI guess (low): Obj_SetFieldIfChanged - updates field and marks dirty when changed
   AI name (med): Updates field and marks dirty when value changes */

void Obj_SetFieldIfChanged(int *param_1,int param_2)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + *param_1 * 4);
  if (*(int *)(iVar1 + 0x20) != param_2) {
    *(int *)(iVar1 + 0x20) = param_2;
    *(undefined1 *)(iVar1 + 0xa1) = 1;
    Node_ApplyTransformAndUpdate(param_1);
  }
  return;
}



// 00736ef0  Slot_SetFieldDirty

/* AI name (med): sets field at +0x24 and marks dirty, notifies */

void Slot_SetFieldDirty(int *param_1,int param_2)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + *param_1 * 4);
  if (*(int *)(iVar1 + 0x24) != param_2) {
    *(int *)(iVar1 + 0x24) = param_2;
    *(undefined1 *)(iVar1 + 0xa1) = 1;
    Node_ApplyTransformAndUpdate(param_1);
  }
  return;
}



// 007372c0  Video_QueryAdapterSettings

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Video_QueryAdapterSettings - queries adapter settings through ordinal imports
   AI name (med): Queries adapter settings via ordinal imports */

void Video_QueryAdapterSettings(int param_1)

{
  char cVar1;
  int iVar2;
  undefined *puVar3;
  undefined *puVar4;
  uint unaff_retaddr;
  char *pcStack_88;
  int iStack_80;
  undefined4 uStack_7c;
  undefined4 local_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  Bitstream BStack_48;
  void *pvStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e4ffa2;
  local_c = ExceptionList;
  uStack_7c = DAT_01106d90 ^ (int)register0x00000010 - 0x78U;
  ExceptionList = &local_c;
  iStack_80 = param_1;
  iVar2 = Ordinal_5262();
  if (iVar2 == 0) {
    ExceptionList = pvStack_10;
    return;
  }
  puVar3 = (undefined *)0x0;
  if (DAT_01953dc8 == '\0') {
    pcStack_88 = (char *)0x0;
    _DAT_01953da8 = 0;
    _DAT_01953db0 = 0;
    _DAT_01953dc0 = 0;
    _DAT_01953db8 = (ulonglong)unaff_retaddr << 0x20;
    local_64 = 0x10040002;
    uStack_60 = 0x10040018;
    uStack_5c = 0x10040015;
    uStack_58 = 0x10040024;
    uStack_54 = 0x1004000d;
    uStack_50 = 0x1004000e;
    uStack_4c = 0x1004000c;
    Ordinal_5331(0,unaff_retaddr,7,&local_64,&DAT_01953dc4);
    if ((DAT_01953dc4 < 0x10001) &&
       (iVar2 = Ordinal_5331(0,BStack_48.field_2c,7,&iStack_80,&DAT_01953dc4,&DAT_01943da8,0),
       iVar2 == 0)) {
      do {
        iVar2 = DAT_01943dac + (int)puVar3 * 0x28;
        switch(puVar3) {
        case (undefined *)0x0:
          if (*(char *)(iVar2 + 0x18) == '\x01') {
            if (*(int *)(iVar2 + 0x20) == 0) {
              *(undefined4 *)(BStack_48._48_4_ + 0x18) = 1;
              *(undefined4 *)(BStack_48._48_4_ + 0x20) = 1;
              *(undefined4 *)(BStack_48._48_4_ + 0x28) = 1;
            }
            else {
              *(undefined4 *)(BStack_48._48_4_ + 0x18) = 0;
              *(undefined4 *)(BStack_48._48_4_ + 0x20) = 0;
              *(undefined4 *)(BStack_48._48_4_ + 0x28) = 0;
            }
          }
          break;
        case (undefined *)0x1:
          if (*(char *)(iVar2 + 0x18) == '\x01') {
            iVar2 = *(int *)(iVar2 + 0x20);
            if (iVar2 == 0) {
              *(undefined4 *)(BStack_48._48_4_ + 0x3c) = 2;
              *(undefined4 *)(BStack_48._48_4_ + 0x40) = 2;
              *(undefined4 *)(BStack_48._48_4_ + 0x44) = 0x1e;
              *(undefined4 *)(BStack_48._48_4_ + 0x48) = 0x1e;
            }
            else if (iVar2 == 1) {
              *(undefined4 *)(BStack_48._48_4_ + 0x3c) = 0;
              *(undefined4 *)(BStack_48._48_4_ + 0x40) = 0;
              *(undefined4 *)(BStack_48._48_4_ + 0x44) = 10;
              *(undefined4 *)(BStack_48._48_4_ + 0x48) = 10;
            }
            else if (iVar2 == 2) {
              *(undefined4 *)(BStack_48._48_4_ + 0x40) = 4;
              *(undefined4 *)(BStack_48._48_4_ + 0x3c) = 4;
              *(undefined4 *)(BStack_48._48_4_ + 0x44) = 0x32;
              *(undefined4 *)(BStack_48._48_4_ + 0x48) = 0x32;
            }
          }
          break;
        case (undefined *)0x2:
          if (*(char *)(iVar2 + 0x18) == '\x01') {
            iVar2 = *(int *)(iVar2 + 0x20);
            if (iVar2 == 0) {
              *(undefined4 *)(BStack_48._48_4_ + 0xf8) = 2;
              *(undefined4 *)(BStack_48._48_4_ + 0xfc) = 2;
            }
            else if (iVar2 == 1) {
              *(undefined4 *)(BStack_48._48_4_ + 0xf8) = 1;
              *(undefined4 *)(BStack_48._48_4_ + 0xfc) = 1;
            }
            else if (iVar2 == 2) {
              *(undefined4 *)(BStack_48._48_4_ + 0xf8) = 3;
              *(undefined4 *)(BStack_48._48_4_ + 0xfc) = 3;
            }
          }
          break;
        case (undefined *)0x3:
          if (*(char *)(iVar2 + 0x18) == '\x01') {
            if (*(int *)(iVar2 + 0x20) == 0) {
              *(undefined4 *)(BStack_48._48_4_ + 0xb4) = 0;
              *(undefined4 *)(BStack_48._48_4_ + 0xb8) = 0;
            }
            else if (*(int *)(iVar2 + 0x20) == 1) {
              *(undefined4 *)(BStack_48._48_4_ + 0xb4) = 1;
              *(undefined4 *)(BStack_48._48_4_ + 0xb8) = 1;
              Connect_RefreshParamList();
            }
          }
          break;
        case (undefined *)0x4:
          if (*(char *)(iVar2 + 0x18) == '\x01') {
            *(uint *)(BStack_48._48_4_ + 0xe4) = 2 - (uint)(*(int *)(iVar2 + 0x20) != 0);
          }
          break;
        case (undefined *)0x6:
          if (*(char *)(iVar2 + 0x18) == '\x01') {
            *(undefined4 *)(BStack_48._48_4_ + 0xe4) = 3;
          }
        }
        puVar3 = puVar3 + 1;
      } while ((int)puVar3 < 7);
    }
    _DAT_01953da8 = 0;
    _DAT_01953db0 = 0;
    _DAT_01953dc0 = 0;
    _DAT_01953db8 = ZEXT48(BStack_48.field_2c) << 0x20;
    pcStack_88 = (char *)0x10000;
    iVar2 = Ordinal_5331(0,BStack_48.field_2c,1,&DAT_01101610,&pcStack_88,&DAT_01943da8,
                         &DAT_01953da8);
    if (iVar2 != 0) {
      DAT_01953dc8 = 1;
      ExceptionList = pvStack_10;
      return;
    }
    puVar3 = &DAT_01943da8;
    param_1 = BStack_48._48_4_;
  }
  else {
    if (DAT_01953da8 == 0x3e5) {
      ExceptionList = pvStack_10;
      return;
    }
    if (DAT_01953dbc != unaff_retaddr) {
      ExceptionList = pvStack_10;
      return;
    }
    pcStack_88 = (char *)0x7375e4;
    iVar2 = Ordinal_1082();
    if (iVar2 == 0) {
      puVar3 = &DAT_01943da8;
    }
    else if (iVar2 == -0x7ff8fb70) {
      puVar4 = DAT_01943da4;
      if (DAT_01943da4 == (undefined *)0x0) {
        CritSect_EnterAddRef();
        if (DAT_01943da4 == (undefined *)0x0) {
          if ((DAT_01943da0 & 1) == 0) {
            DAT_01943da0 = DAT_01943da0 | 1;
            pcStack_88 = (char *)0x3;
            puStack_8 = (undefined1 *)0x0;
            LockFreeList_Push();
            puStack_8 = (undefined1 *)0xffffffff;
          }
          DAT_01943da4 = &DAT_01943d94;
        }
        puVar4 = DAT_01943da4;
        CritSection_ReleaseRef();
      }
      cVar1 = Obj_HasPendingWork();
      if (cVar1 != '\0') {
        pcStack_88 = "error %08x reading player profile";
        Log_PrintFormatted(puVar4);
      }
      *(undefined1 *)(param_1 + 0xa0) = 1;
      *(undefined1 *)(param_1 + 0xa1) = 0;
    }
    else {
      puVar4 = DAT_01943d90;
      if (DAT_01943d90 == (undefined *)0x0) {
        CritSect_EnterAddRef();
        if (DAT_01943d90 == (undefined *)0x0) {
          if ((DAT_01943da0 & 2) == 0) {
            DAT_01943da0 = DAT_01943da0 | 2;
            pcStack_88 = (char *)0x3;
            puStack_8 = (undefined1 *)0x1;
            LockFreeList_Push();
            puStack_8 = (undefined1 *)0xffffffff;
          }
          DAT_01943d90 = &DAT_01943d84;
        }
        puVar4 = DAT_01943d90;
        CritSection_ReleaseRef();
      }
      cVar1 = Obj_HasPendingWork();
      if (cVar1 != '\0') {
        pcStack_88 = "error %08x reading player profile";
        Log_PrintFormatted(puVar4);
      }
      *(undefined1 *)(param_1 + 0xa0) = 0;
    }
    DAT_01953dc8 = '\0';
    if (puVar3 == (undefined *)0x0) {
      DAT_01953dc8 = 0;
      ExceptionList = pvStack_10;
      return;
    }
  }
  *(undefined1 *)(param_1 + 0xa0) = 0;
  iVar2 = *(int *)(puVar3 + 4);
  if (((*(int *)(iVar2 + 0x10) == 0x63e83fff) && (*(char *)(iVar2 + 0x18) == '\x06')) &&
     (*(int *)(iVar2 + 0x24) != 0)) {
    pcStack_88 = (char *)(*(int *)(iVar2 + 0x20) + 0x10);
    Netlib::Bitstream::ctor_dtor(&BStack_48,*(int *)(iVar2 + 0x20));
    puStack_8 = (undefined1 *)0x2;
    pcStack_88 = (char *)0x73776d;
    std::bad_alloc::ctor_dtor();
    *(undefined1 *)(param_1 + 0xa1) = 0;
    if ((*(char *)(param_1 + 0xa2) == '\0') && (*(uint *)(DAT_01279fd8 + 0x1c) < 4)) {
      if ((DAT_01943da0 & 4) == 0) {
        DAT_01943da0 = DAT_01943da0 | 4;
        pcStack_88 = (char *)0x4;
        puStack_8._0_1_ = 3;
        std::bad_alloc::ctor_dtor();
        puStack_8 = (undefined1 *)CONCAT31(puStack_8._1_3_,2);
      }
      pcStack_88 = (char *)0x7377c9;
      Net_NotifyIfInGame();
      *(int *)(param_1 + 0xcc) = *(int *)(param_1 + 0xcc) + 1;
      *(undefined1 *)(param_1 + 0xa1) = 1;
    }
    *(undefined1 *)(param_1 + 0xa2) = 1;
    pcStack_88 = (char *)0x7377f7;
    Node_ApplyTransformAndUpdate();
    puStack_8 = (undefined1 *)0xffffffff;
    Netlib::Bitstream::ctor_dtor(&BStack_48);
  }
  else {
    *(undefined1 *)(param_1 + 0xa1) = 0;
  }
  ExceptionList = pvStack_10;
  return;
}



// 007378e0  Array_ResizeDwordPairs

/* AI name (med): grows 8-byte element array, copies old data */

void Array_ResizeDwordPairs(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int *in_ECX;
  
  if ((in_ECX[1] <= param_1) && (uVar1 = param_1 + 1, uVar1 != in_ECX[1])) {
    if (0 < (int)uVar1) {
      iVar4 = std::bad_alloc::ctor_dtor
                        (-(uint)((int)((ulonglong)uVar1 * 8 >> 0x20) != 0) |
                         (uint)((ulonglong)uVar1 * 8),&DAT_011e86e0);
      if (*in_ECX != 0) {
        uVar3 = in_ECX[1];
        if ((int)uVar1 < in_ECX[1]) {
          uVar3 = uVar1;
        }
        while (uVar3 != 0) {
          iVar2 = *in_ECX;
          uVar5 = uVar3 - 1;
          *(undefined4 *)(iVar4 + uVar5 * 8) = *(undefined4 *)(iVar2 + -8 + uVar3 * 8);
          *(undefined4 *)(iVar4 + 4 + uVar5 * 8) = *(undefined4 *)(iVar2 + 4 + uVar5 * 8);
          uVar3 = uVar5;
        }
        Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
      }
      *in_ECX = iVar4;
      in_ECX[1] = uVar1;
      return;
    }
    Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
    *in_ECX = 0;
    in_ECX[1] = uVar1;
  }
  return;
}



// 00737990  Cache_GetOrCreateEntry

/* AI name (med): looks up cache entry by id, creates if missing */

int * Cache_GetOrCreateEntry(int *param_1)

{
  int iVar1;
  int *piVar2;
  void **ppvVar3;
  int *piVar4;
  int *piVar5;
  LONG LVar6;
  int in_ECX;
  undefined1 auStackY_b0 [128];
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  piVar2 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4ffd0;
  local_c = ExceptionList;
  iVar1 = *param_1;
  if ((&DAT_0153cdc0)[iVar1] == 0) {
    return (int *)0x0;
  }
  piVar5 = *(int **)(in_ECX + iVar1 * 4);
  ppvVar3 = &local_c;
  if (piVar5 != (int *)0x0) {
    if (piVar5 == (int *)0xffffffb0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = piVar5 + 0x26;
    }
    if ((*(int *)((&DAT_0153cdc0)[iVar1] + 0x50) == *piVar4) &&
       (*(int *)((&DAT_0153cdc0)[iVar1] + 0x54) == piVar4[1])) {
      return piVar5;
    }
    ExceptionList = &local_c;
    (**(code **)(*piVar5 + 0x1c))(DAT_01106d90 ^ (uint)(auStackY_b0 + 0x8c));
    *(undefined4 *)(in_ECX + *piVar2 * 4) = 0;
    ppvVar3 = ExceptionList;
  }
  ExceptionList = ppvVar3;
  iVar1 = (&DAT_0153cdc0)[*piVar2];
  local_4 = 0;
  WString_Assign(iVar1 + 0x58);
  local_4._0_1_ = 1;
  piVar5 = (int *)Net_InitSessionEntry(&param_1,iVar1 + 8);
  *(int **)(in_ECX + *piVar2 * 4) = piVar5;
  local_4 = (uint)local_4._1_3_ << 8;
  if ((param_1 != (int *)0x0) && (LVar6 = InterlockedDecrement(param_1 + -1), LVar6 == 0)) {
    Mem_FreeOrRelease(param_1 + -1,DAT_011e86d8);
  }
  Node_ApplyTransformAndUpdate(piVar2);
  *(undefined1 *)(piVar5 + 0x28) = 1;
  *(undefined1 *)((int)piVar5 + 0xa1) = 0;
  ExceptionList = local_c;
  return piVar5;
}



// 00737ab0  AudioBus_ReleaseChannels

/* AI name (med): releases four channel objects */

void AudioBus_ReleaseChannels(void)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  undefined1 auStack_12 [2];
  undefined4 uStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e4fff8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStack_12 + -10));
  uStack_4 = 0;
  if (*(uint *)(DAT_01279fd8 + 0x2d0) < 4) {
    uStack_10 = *(undefined4 *)(DAT_01279fd8 + 0x2d0);
    iVar2 = Cache_GetOrCreateEntry(&uStack_10);
    if (*(char *)(iVar2 + 0xa0) != '\0') {
      Video_QueryAdapterSettings(uStack_10,iVar2);
    }
    if (*(char *)(iVar2 + 0xa1) != '\0') {
      Profile_SaveAndReport(uStack_10,iVar2);
    }
  }
  else {
    iVar2 = 0;
    do {
      piVar1 = *(int **)(in_ECX + iVar2 * 4);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x1c))();
        *(undefined4 *)(in_ECX + iVar2 * 4) = 0;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < 4);
  }
  uStack_4 = 0xffffffff;
  Network_CheckLockHoldTime();
  ExceptionList = local_c;
  return;
}



// 00737c30  AudioBus_SetFieldAndDirty

/* AI name (med): sets field and marks dirty */

void AudioBus_SetFieldAndDirty(undefined4 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = Cache_GetOrCreateEntry(param_1);
  if (*(int *)(iVar1 + 0x44) != param_2) {
    *(int *)(iVar1 + 0x44) = param_2;
    *(undefined1 *)(iVar1 + 0xa1) = 1;
    Node_ApplyTransformAndUpdate(param_1);
  }
  return;
}



// 00737c60  Lookup_SetField48

/* AI guess (low): Lookup_SetField48 - looks up object and sets field at +0x48
   AI name (med): Looks up object, sets field at +0x48 */

void Lookup_SetField48(undefined4 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = Cache_GetOrCreateEntry(param_1);
  if (*(int *)(iVar1 + 0x48) != param_2) {
    *(int *)(iVar1 + 0x48) = param_2;
    *(undefined1 *)(iVar1 + 0xa1) = 1;
    Node_ApplyTransformAndUpdate(param_1);
  }
  return;
}



// 00737c90  Node_UpdateStateViaLookup

/* AI guess (low): Unk_UpdateNodeState - Updates node via two helpers
   AI name (med): Updates node via two helpers after cache lookup */

void Node_UpdateStateViaLookup(undefined4 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = Cache_GetOrCreateEntry(param_1);
  if (*(int *)(iVar1 + 0x18) != param_2) {
    *(int *)(iVar1 + 0x18) = param_2;
    *(undefined1 *)(iVar1 + 0xa1) = 1;
    Node_ApplyTransformAndUpdate(param_1);
  }
  return;
}



// 00737cc0  Vector_PushBackPair

/* AI name (high): appends 8-byte pair, grows storage */

void Vector_PushBackPair(undefined4 *param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int *in_ECX;
  
  uVar2 = in_ECX[1];
  uVar1 = uVar2 + 1;
  if (uVar1 != uVar2) {
    if ((int)uVar1 < 1) {
      Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
      *in_ECX = 0;
    }
    else {
      iVar5 = std::bad_alloc::ctor_dtor
                        (-(uint)((int)((ulonglong)uVar1 * 8 >> 0x20) != 0) |
                         (uint)((ulonglong)uVar1 * 8),&DAT_011e86e0);
      if (*in_ECX != 0) {
        uVar4 = in_ECX[1];
        if ((int)uVar1 < in_ECX[1]) {
          uVar4 = uVar1;
        }
        while (uVar4 != 0) {
          iVar3 = *in_ECX;
          uVar6 = uVar4 - 1;
          *(undefined4 *)(iVar5 + uVar6 * 8) = *(undefined4 *)(iVar3 + -8 + uVar4 * 8);
          *(undefined4 *)(iVar5 + 4 + uVar6 * 8) = *(undefined4 *)(iVar3 + 4 + uVar6 * 8);
          uVar4 = uVar6;
        }
        Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
      }
      *in_ECX = iVar5;
    }
    in_ECX[1] = uVar1;
  }
  iVar5 = *in_ECX;
  *(undefined4 *)(iVar5 + uVar2 * 8) = *param_1;
  *(undefined4 *)(iVar5 + 4 + uVar2 * 8) = param_1[1];
  return;
}



// 00737e10  Connect::ParamErrorBase::ctor_dtor

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void __thiscall Connect::ParamErrorBase::ctor_dtor(ParamErrorBase *this)

{
  uint uVar1;
  float fVar2;
  Stream local_6698;
  Stream local_6660;
  ParamErrorBase local_6628 [12];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e50041;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_6698;
  uVar1 = DAT_01106d90 ^ (uint)&local_6628[-1].field_0x7d6;
  ExceptionList = &local_c;
  IO::Resource::ctor_dtor((Resource *)&local_6698,"multiplayer\\default.playerprofiles",0,1);
  local_4 = 0;
  ctor_dtor(local_6628,uVar1);
  local_4._0_1_ = 1;
  fVar2 = (float)IO_ConstructStreamAndCall(&local_6698.field_20,local_6628,4,DAT_0195a128);
  this->field_10 = fVar2;
  if (DAT_01959e8c == 0) {
    IO::Resource::ctor_dtor((Resource *)&local_6660,"difficulty\\achievements.data",0,1);
    local_4._0_1_ = 2;
    IO_ConstructStreamAndCall(&local_6660.field_20,local_6628,4,DAT_01959e88);
    local_4._0_1_ = 1;
    IO::Stream::ctor_dtor(&local_6660);
  }
  local_4 = (uint)local_4._1_3_ << 8;
  local_6628[0].vftable = vftable;
  if (local_6628[0].field_04 != (void *)0x0) {
    _eh_vector_destructor_iterator_
              (local_6628[0].field_04,4,*(int *)((int)local_6628[0].field_04 + -4),StrBuf_Release);
    Mem_FreeOrRelease((int)local_6628[0].field_04 + -4,DAT_011e86d8);
  }
  local_4 = 0xffffffff;
  IO::Stream::ctor_dtor(&local_6698);
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_6698);
  return;
}



// 00737f60  Vec8_CopyAssign

/* AI name (med): copies eight-byte element array into new buffer */

void Vec8_CopyAssign(int *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *in_ECX;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  uVar1 = param_1[1];
  if ((int)uVar1 < 1) {
    return;
  }
  iVar2 = *param_1;
  in_ECX[1] = uVar1;
  iVar4 = std::bad_alloc::ctor_dtor
                    (-(uint)((int)((ulonglong)uVar1 * 8 >> 0x20) != 0) |
                     (uint)((ulonglong)uVar1 * 8),&DAT_011e86e0);
  *in_ECX = iVar4;
  iVar4 = 0;
  if (0 < in_ECX[1]) {
    do {
      iVar3 = *in_ECX;
      *(undefined4 *)(iVar3 + iVar4 * 8) = *(undefined4 *)(iVar2 + iVar4 * 8);
      *(undefined4 *)(iVar3 + 4 + iVar4 * 8) = *(undefined4 *)(iVar2 + 4 + iVar4 * 8);
      iVar4 = iVar4 + 1;
    } while (iVar4 < in_ECX[1]);
  }
  return;
}



// 00738080  Array_CopyPairs8

/* AI name (med): Copies eight-byte pairs into resized buffer */

void Array_CopyPairs8(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int in_ECX;
  
  iVar2 = *(int *)(in_ECX + *param_1 * 4);
  piVar1 = (int *)(iVar2 + 0xa4);
  if (piVar1 != param_2) {
    uVar3 = param_2[1];
    if ((int)uVar3 < 1) {
      if (*piVar1 != 0) {
        Mem_FreeOrRelease(*piVar1,DAT_011e86d8);
        *(undefined4 *)(iVar2 + 0xa8) = 0;
        *piVar1 = 0;
      }
    }
    else {
      iVar4 = *param_2;
      if (uVar3 != *(uint *)(iVar2 + 0xa8)) {
        if (*piVar1 != 0) {
          Mem_FreeOrRelease(*piVar1,DAT_011e86d8);
        }
        *(uint *)(iVar2 + 0xa8) = uVar3;
        iVar6 = std::bad_alloc::ctor_dtor
                          (-(uint)((int)((ulonglong)uVar3 * 8 >> 0x20) != 0) |
                           (uint)((ulonglong)uVar3 * 8),&DAT_011e86e0);
        *piVar1 = iVar6;
      }
      iVar6 = 0;
      if (0 < *(int *)(iVar2 + 0xa8)) {
        do {
          iVar5 = *piVar1;
          *(undefined4 *)(iVar5 + iVar6 * 8) = *(undefined4 *)(iVar4 + iVar6 * 8);
          *(undefined4 *)(iVar5 + 4 + iVar6 * 8) = *(undefined4 *)(iVar4 + 4 + iVar6 * 8);
          iVar6 = iVar6 + 1;
        } while (iVar6 < *(int *)(iVar2 + 0xa8));
      }
    }
  }
  Table_RemapKeyBinding(iVar2);
  *(undefined1 *)(iVar2 + 0xa1) = 1;
  Node_ApplyTransformAndUpdate(param_1);
  return;
}



// 00738160  Array_AssignAndMarkDirty

/* AI guess (low): Array_AssignAndMarkDirty - copies pair array and marks dirty
   AI name (med): Copies pair array, marks dirty, transform update */

void Array_AssignAndMarkDirty(int *param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int in_ECX;
  int *piVar6;
  
  iVar1 = *(int *)(in_ECX + *param_1 * 4);
  piVar6 = (int *)(iVar1 + 0xac);
  if (piVar6 != param_2) {
    uVar2 = param_2[1];
    if ((int)uVar2 < 1) {
      if (*piVar6 != 0) {
        Mem_FreeOrRelease(*piVar6,DAT_011e86d8);
        *(undefined4 *)(iVar1 + 0xb0) = 0;
        *piVar6 = 0;
      }
    }
    else {
      iVar3 = *param_2;
      if (uVar2 != *(uint *)(iVar1 + 0xb0)) {
        if (*piVar6 != 0) {
          Mem_FreeOrRelease(*piVar6,DAT_011e86d8);
        }
        *(uint *)(iVar1 + 0xb0) = uVar2;
        iVar5 = std::bad_alloc::ctor_dtor
                          (-(uint)((int)((ulonglong)uVar2 * 8 >> 0x20) != 0) |
                           (uint)((ulonglong)uVar2 * 8),&DAT_011e86e0);
        *piVar6 = iVar5;
      }
      iVar5 = 0;
      if (0 < *(int *)(iVar1 + 0xb0)) {
        do {
          iVar4 = *piVar6;
          *(undefined4 *)(iVar4 + iVar5 * 8) = *(undefined4 *)(iVar3 + iVar5 * 8);
          *(undefined4 *)(iVar4 + 4 + iVar5 * 8) = *(undefined4 *)(iVar3 + 4 + iVar5 * 8);
          iVar5 = iVar5 + 1;
        } while (iVar5 < *(int *)(iVar1 + 0xb0));
      }
    }
  }
  *(undefined1 *)(iVar1 + 0xa1) = 1;
  Node_ApplyTransformAndUpdate(param_1);
  return;
}



// 00738230  std::bad_alloc::ctor_dtor

int * std::bad_alloc::ctor_dtor(int *param_1,int *param_2,int *param_3,int param_4)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined1 auStackY_c0 [128];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e50089;
  local_c = ExceptionList;
  uVar5 = DAT_01106d90 ^ (uint)(auStackY_c0 + 0x8c);
  ExceptionList = &local_c;
  iVar9 = 0;
  *param_1 = 0;
  param_1[1] = 0;
  local_4 = 0;
  if (0 < param_2[1]) {
    do {
      if (param_4 == 0) {
        switch(*(undefined4 *)(*param_2 + iVar9 * 8)) {
        case 0:
        case 2:
        case 4:
        case 6:
        case 0x16:
        case 0x17:
        case 0x18:
        case 0x19:
          goto switchD_0073829e_caseD_0;
        }
      }
      else {
        if (param_4 == 1) {
          switch(*(undefined4 *)(*param_2 + iVar9 * 8)) {
          case 8:
          case 10:
          case 0xc:
          case 0xd:
          case 0xe:
          case 0xf:
          case 0x10:
          case 0x11:
          case 0x12:
          case 0x13:
          case 0x14:
          case 0x15:
            break;
          default:
            goto switchD_0073829e_caseD_1;
          }
        }
switchD_0073829e_caseD_0:
        puVar1 = (undefined4 *)(*param_2 + iVar9 * 8);
        uVar2 = param_1[1];
        uVar4 = uVar2 + 1;
        if (uVar4 != uVar2) {
          if ((int)uVar4 < 1) {
            Mem_FreeOrRelease(*param_1,DAT_011e86d8);
            *param_1 = 0;
          }
          else {
            iVar6 = ctor_dtor(-(uint)((int)((ulonglong)uVar4 * 8 >> 0x20) != 0) |
                              (uint)((ulonglong)uVar4 * 8),&DAT_011e86e0,uVar5);
            if (*param_1 != 0) {
              uVar8 = param_1[1];
              if ((int)uVar4 < param_1[1]) {
                uVar8 = uVar4;
              }
              while (uVar8 != 0) {
                iVar3 = *param_1;
                uVar7 = uVar8 - 1;
                *(undefined4 *)(iVar6 + uVar7 * 8) = *(undefined4 *)(iVar3 + -8 + uVar8 * 8);
                *(undefined4 *)(iVar6 + 4 + uVar7 * 8) = *(undefined4 *)(iVar3 + 4 + uVar7 * 8);
                uVar8 = uVar7;
              }
              Mem_FreeOrRelease(*param_1,DAT_011e86d8);
            }
            *param_1 = iVar6;
          }
          param_1[1] = uVar4;
        }
        iVar6 = *param_1;
        *(undefined4 *)(iVar6 + uVar2 * 8) = *puVar1;
        *(undefined4 *)(iVar6 + 4 + uVar2 * 8) = puVar1[1];
      }
switchD_0073829e_caseD_1:
      iVar9 = iVar9 + 1;
    } while (iVar9 < param_2[1]);
  }
  param_2 = (int *)0x0;
  if (0 < param_3[1]) {
    do {
      if (param_4 == 0) {
        switch(*(undefined4 *)(*param_3 + (int)param_2 * 8)) {
        case 8:
        case 10:
        case 0xc:
        case 0xd:
        case 0xe:
        case 0xf:
        case 0x10:
        case 0x11:
        case 0x12:
        case 0x13:
        case 0x14:
        case 0x15:
          goto switchD_007383c0_caseD_8;
        }
      }
      else {
        if (param_4 == 1) {
          switch(*(undefined4 *)(*param_3 + (int)param_2 * 8)) {
          case 0:
          case 2:
          case 4:
          case 6:
          case 0x16:
          case 0x17:
          case 0x18:
          case 0x19:
            break;
          default:
            goto switchD_007383c0_caseD_9;
          }
        }
switchD_007383c0_caseD_8:
        uVar4 = param_1[1];
        uVar5 = uVar4 + 1;
        puVar1 = (undefined4 *)(*param_3 + (int)param_2 * 8);
        if (uVar5 != uVar4) {
          if ((int)uVar5 < 1) {
            Mem_FreeOrRelease(*param_1,DAT_011e86d8);
            *param_1 = 0;
          }
          else {
            iVar9 = Mem_AllocWithTlsHeap
                              ((uint)((ulonglong)uVar5 * 8) |
                               -(uint)((int)((ulonglong)uVar5 * 8 >> 0x20) != 0),DAT_011e86e0);
            if (iVar9 == 0) {
              std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_0110160c,1);
              local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
              _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
            }
            if (*param_1 != 0) {
              uVar2 = param_1[1];
              if ((int)uVar5 < param_1[1]) {
                uVar2 = uVar5;
              }
              while (uVar2 != 0) {
                iVar6 = *param_1;
                uVar8 = uVar2 - 1;
                *(undefined4 *)(iVar9 + uVar8 * 8) = *(undefined4 *)(iVar6 + -8 + uVar2 * 8);
                *(undefined4 *)(iVar9 + 4 + uVar8 * 8) = *(undefined4 *)(iVar6 + 4 + uVar8 * 8);
                uVar2 = uVar8;
              }
              Mem_FreeOrRelease(*param_1,DAT_011e86d8);
            }
            *param_1 = iVar9;
          }
          param_1[1] = uVar5;
        }
        iVar9 = *param_1;
        *(undefined4 *)(iVar9 + uVar4 * 8) = *puVar1;
        *(undefined4 *)(iVar9 + 4 + uVar4 * 8) = puVar1[1];
      }
switchD_007383c0_caseD_9:
      param_2 = (int *)((int)param_2 + 1);
    } while ((int)param_2 < param_3[1]);
  }
  ExceptionList = local_c;
  return param_1;
}



// 00738570  Config_CopyWithDefaults

/* AI guess (low): Config_CopyWithDefaults - Copies config fields from parameter, default values;
   truncated
   AI name (med): Copies config fields with default values */

void Config_CopyWithDefaults(int param_1,uint param_2)

{
  undefined4 **ppuVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined1 auStackY_ec [128];
  undefined1 local_4f;
  undefined1 local_4e;
  undefined1 local_4d;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 *local_1c;
  uint local_18;
  undefined4 *local_14;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  iVar5 = param_2;
  puStack_8 = &LAB_00e500c0;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStackY_ec + 0x8c);
  ExceptionList = &local_c;
  uVar10 = 1;
  uVar8 = 1;
  uVar9 = 0;
  uVar6 = 0;
  local_4c = 1;
  local_48 = 0;
  local_44 = 1;
  local_40 = 0;
  local_4f = 1;
  local_4e = 0;
  local_1c = (undefined4 *)0x0;
  local_18 = 0;
  local_14 = (undefined4 *)0x0;
  local_10 = 0;
  local_3c = 2;
  local_38 = 2;
  local_4 = 1;
  local_2c = 0;
  local_28 = 0;
  local_34 = 0x32;
  local_30 = 0x32;
  local_4d = 1;
  if (param_2 != 0) {
    uVar6 = *(undefined4 *)(param_2 + 0x24);
    local_4c = *(undefined4 *)(param_2 + 0x28);
    local_48 = *(undefined4 *)(param_2 + 0x2c);
    uVar10 = *(undefined4 *)(param_2 + 0x18);
    uVar9 = *(undefined4 *)(param_2 + 0x1c);
    uVar8 = *(undefined4 *)(param_2 + 0x20);
    local_44 = *(undefined4 *)(param_2 + 0x30);
    local_3c = *(undefined4 *)(param_2 + 0x3c);
    local_40 = *(undefined4 *)(param_2 + 0x34);
    local_30 = *(undefined4 *)(param_2 + 0x48);
    local_4f = *(undefined1 *)(param_2 + 0x38);
    local_38 = *(undefined4 *)(param_2 + 0x40);
    local_34 = *(undefined4 *)(param_2 + 0x44);
    local_4e = Getter_CheckSlotFlag0xA3(4);
    if ((&local_1c != (undefined4 **)(param_2 + 0xa4)) &&
       (uVar2 = *(uint *)(param_2 + 0xa8), 0 < (int)uVar2)) {
      puVar4 = *(undefined4 **)(param_2 + 0xa4);
      local_18 = uVar2;
      local_1c = (undefined4 *)
                 std::bad_alloc::ctor_dtor
                           (-(uint)((int)((ulonglong)uVar2 * 8 >> 0x20) != 0) |
                            (uint)((ulonglong)uVar2 * 8),&DAT_011e86e0);
      if (0 < (int)local_18) {
        iVar7 = (int)puVar4 - (int)local_1c;
        param_2 = local_18;
        puVar4 = local_1c;
        do {
          *puVar4 = *(undefined4 *)(iVar7 + (int)puVar4);
          puVar4[1] = *(undefined4 *)(iVar7 + 4 + (int)puVar4);
          puVar4 = puVar4 + 2;
          param_2 = param_2 - 1;
        } while (param_2 != 0);
      }
    }
    if ((&local_14 != (undefined4 **)(iVar5 + 0xac)) &&
       (uVar2 = *(uint *)(iVar5 + 0xb0), 0 < (int)uVar2)) {
      puVar4 = *(undefined4 **)(iVar5 + 0xac);
      local_10 = uVar2;
      local_14 = (undefined4 *)
                 std::bad_alloc::ctor_dtor
                           (-(uint)((int)((ulonglong)uVar2 * 8 >> 0x20) != 0) |
                            (uint)((ulonglong)uVar2 * 8),&DAT_011e86e0);
      if (0 < (int)local_10) {
        iVar7 = (int)puVar4 - (int)local_14;
        param_2 = local_10;
        puVar4 = local_14;
        do {
          *puVar4 = *(undefined4 *)(iVar7 + (int)puVar4);
          puVar4[1] = *(undefined4 *)(iVar7 + 4 + (int)puVar4);
          puVar4 = puVar4 + 2;
          param_2 = param_2 - 1;
        } while (param_2 != 0);
      }
    }
    local_2c = *(undefined4 *)(iVar5 + 0xb4);
    local_28 = *(undefined4 *)(iVar5 + 0xb8);
    local_4d = *(undefined1 *)(iVar5 + 0x3a);
  }
  *(undefined4 *)(param_1 + 0x24) = uVar6;
  *(undefined4 *)(param_1 + 0x28) = local_4c;
  *(undefined4 *)(param_1 + 0x2c) = local_48;
  *(undefined4 *)(param_1 + 0x30) = local_44;
  *(undefined4 *)(param_1 + 0x34) = local_40;
  *(undefined4 *)(param_1 + 0x3c) = local_3c;
  *(undefined4 *)(param_1 + 0x40) = local_38;
  *(undefined4 *)(param_1 + 0x44) = local_34;
  *(undefined4 *)(param_1 + 0x48) = local_30;
  *(undefined1 *)(param_1 + 0x38) = local_4f;
  *(undefined4 *)(param_1 + 0x18) = uVar10;
  *(undefined1 *)(param_1 + 0xa3) = local_4e;
  ppuVar1 = (undefined4 **)(param_1 + 0xa4);
  *(undefined4 *)(param_1 + 0x1c) = uVar9;
  *(undefined4 *)(param_1 + 0x20) = uVar8;
  if (ppuVar1 != &local_1c) {
    if ((int)local_18 < 1) {
      if (*ppuVar1 != (undefined4 *)0x0) {
        Mem_FreeOrRelease(*ppuVar1,DAT_011e86d8);
        *(undefined4 *)(param_1 + 0xa8) = 0;
        *ppuVar1 = (undefined4 *)0x0;
      }
    }
    else {
      if (local_18 != *(uint *)(param_1 + 0xa8)) {
        if (*ppuVar1 != (undefined4 *)0x0) {
          Mem_FreeOrRelease(*ppuVar1,DAT_011e86d8);
        }
        *(uint *)(param_1 + 0xa8) = local_18;
        puVar4 = (undefined4 *)
                 std::bad_alloc::ctor_dtor
                           (-(uint)((int)((ulonglong)local_18 * 8 >> 0x20) != 0) |
                            (uint)((ulonglong)local_18 * 8),&DAT_011e86e0,uVar3);
        *ppuVar1 = puVar4;
      }
      iVar5 = 0;
      if (0 < *(int *)(param_1 + 0xa8)) {
        do {
          puVar4 = *ppuVar1;
          puVar4[iVar5 * 2] = local_1c[iVar5 * 2];
          puVar4[iVar5 * 2 + 1] = local_1c[iVar5 * 2 + 1];
          iVar5 = iVar5 + 1;
        } while (iVar5 < *(int *)(param_1 + 0xa8));
      }
    }
  }
  ppuVar1 = (undefined4 **)(param_1 + 0xac);
  if (ppuVar1 != &local_14) {
    if ((int)local_10 < 1) {
      if (*ppuVar1 != (undefined4 *)0x0) {
        Mem_FreeOrRelease(*ppuVar1,DAT_011e86d8);
        *(undefined4 *)(param_1 + 0xb0) = 0;
        *ppuVar1 = (undefined4 *)0x0;
      }
    }
    else {
      if (local_10 != *(uint *)(param_1 + 0xb0)) {
        if (*ppuVar1 != (undefined4 *)0x0) {
          Mem_FreeOrRelease(*ppuVar1,DAT_011e86d8);
        }
        *(uint *)(param_1 + 0xb0) = local_10;
        puVar4 = (undefined4 *)
                 std::bad_alloc::ctor_dtor
                           (-(uint)((int)((ulonglong)local_10 * 8 >> 0x20) != 0) |
                            (uint)((ulonglong)local_10 * 8),&DAT_011e86e0,uVar3);
        *ppuVar1 = puVar4;
      }
      iVar5 = 0;
      if (0 < *(int *)(param_1 + 0xb0)) {
        do {
          puVar4 = *ppuVar1;
          puVar4[iVar5 * 2] = local_14[iVar5 * 2];
          puVar4[iVar5 * 2 + 1] = local_14[iVar5 * 2 + 1];
          iVar5 = iVar5 + 1;
        } while (iVar5 < *(int *)(param_1 + 0xb0));
      }
    }
  }
  *(undefined4 *)(param_1 + 0xd0) = 8;
  *(undefined4 *)(param_1 + 0xd4) = 8;
  *(undefined4 *)(param_1 + 0xd8) = 8;
  *(undefined4 *)(param_1 + 0xb8) = local_28;
  *(undefined1 *)(param_1 + 0x3a) = local_4d;
  *(undefined4 *)(param_1 + 0xb4) = local_2c;
  *(undefined1 *)(param_1 + 0xbc) = 0;
  *(undefined4 *)(param_1 + 0xc0) = 0;
  *(undefined4 *)(param_1 + 0xe4) = 0;
  *(undefined4 *)(param_1 + 0xe8) = 1;
  *(undefined4 *)(param_1 + 0xcc) = 0;
  Table_RemapKeyBinding(param_1);
  *(undefined1 *)(param_1 + 0xa1) = 0;
  *(undefined1 *)(param_1 + 0xa0) = 0;
  if (local_14 != (undefined4 *)0x0) {
    Mem_FreeOrRelease(local_14,DAT_011e86d8);
  }
  if (local_1c != (undefined4 *)0x0) {
    Mem_FreeOrRelease(local_1c,DAT_011e86d8);
  }
  ExceptionList = local_c;
  return;
}



// 007389b0  Obj_CopyPairVector

/* AI name (med): copies pair vector into object, reinitializes */

void Obj_CopyPairVector(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  ParamErrorBase *pPVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int in_ECX;
  undefined1 auStack_1a [6];
  int aiStack_14 [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e500e8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar2 = *(int *)(in_ECX + *param_1 * 4);
  pPVar6 = (ParamErrorBase *)
           (**(code **)(*DAT_01277b7c + 0x90))(DAT_01106d90 ^ (uint)(auStack_1a + -0x12));
  piVar7 = (int *)Connect::ParamErrorBase::ctor_dtor(pPVar6,param_2);
  piVar1 = (int *)(iVar2 + 0xa4);
  piVar8 = (int *)std::bad_alloc::ctor_dtor(aiStack_14,piVar1,piVar7 + 0x19,1);
  uStack_4 = 0;
  if (piVar1 != piVar8) {
    uVar3 = piVar8[1];
    if ((int)uVar3 < 1) {
      if (*piVar1 != 0) {
        Mem_FreeOrRelease(*piVar1,DAT_011e86d8);
        *(undefined4 *)(iVar2 + 0xa8) = 0;
        *piVar1 = 0;
      }
    }
    else {
      iVar4 = *piVar8;
      if (uVar3 != *(uint *)(iVar2 + 0xa8)) {
        if (*piVar1 != 0) {
          Mem_FreeOrRelease(*piVar1,DAT_011e86d8);
        }
        *(uint *)(iVar2 + 0xa8) = uVar3;
        iVar9 = std::bad_alloc::ctor_dtor
                          (-(uint)((int)((ulonglong)uVar3 * 8 >> 0x20) != 0) |
                           (uint)((ulonglong)uVar3 * 8),&DAT_011e86e0);
        *piVar1 = iVar9;
      }
      iVar9 = 0;
      if (0 < *(int *)(iVar2 + 0xa8)) {
        do {
          iVar5 = *piVar1;
          *(undefined4 *)(iVar5 + iVar9 * 8) = *(undefined4 *)(iVar4 + iVar9 * 8);
          *(undefined4 *)(iVar5 + 4 + iVar9 * 8) = *(undefined4 *)(iVar4 + 4 + iVar9 * 8);
          iVar9 = iVar9 + 1;
        } while (iVar9 < *(int *)(iVar2 + 0xa8));
      }
    }
  }
  uStack_4 = 0xffffffff;
  if (aiStack_14[0] != 0) {
    Mem_FreeOrRelease(aiStack_14[0],DAT_011e86d8);
  }
  Table_RemapKeyBinding(iVar2);
  *(undefined4 *)(iVar2 + 0xb4) = param_2;
  *(undefined1 *)(iVar2 + 0xa1) = 1;
  Node_ApplyTransformAndUpdate(param_1);
  (**(code **)(*piVar7 + 0x1c))();
  ExceptionList = local_c;
  return;
}



// 00738b40  Entry_ReplaceArrayAndNotify

/* AI name (med): Replaces entry float array, sets owner, notifies */

void Entry_ReplaceArrayAndNotify(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  ParamErrorBase *pPVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int in_ECX;
  undefined1 auStack_1a [6];
  int aiStack_14 [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e50118;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar2 = *(int *)(in_ECX + *param_1 * 4);
  pPVar6 = (ParamErrorBase *)
           (**(code **)(*DAT_01277b7c + 0x90))(DAT_01106d90 ^ (uint)(auStack_1a + -0x12));
  piVar7 = (int *)Connect::ParamErrorBase::ctor_dtor(pPVar6,param_2);
  piVar1 = (int *)(iVar2 + 0xa4);
  piVar8 = (int *)std::bad_alloc::ctor_dtor(aiStack_14,piVar1,piVar7 + 0x19,0);
  uStack_4 = 0;
  if (piVar1 != piVar8) {
    uVar3 = piVar8[1];
    if ((int)uVar3 < 1) {
      if (*piVar1 != 0) {
        Mem_FreeOrRelease(*piVar1,DAT_011e86d8);
        *(undefined4 *)(iVar2 + 0xa8) = 0;
        *piVar1 = 0;
      }
    }
    else {
      iVar4 = *piVar8;
      if (uVar3 != *(uint *)(iVar2 + 0xa8)) {
        if (*piVar1 != 0) {
          Mem_FreeOrRelease(*piVar1,DAT_011e86d8);
        }
        *(uint *)(iVar2 + 0xa8) = uVar3;
        iVar9 = std::bad_alloc::ctor_dtor
                          (-(uint)((int)((ulonglong)uVar3 * 8 >> 0x20) != 0) |
                           (uint)((ulonglong)uVar3 * 8),&DAT_011e86e0);
        *piVar1 = iVar9;
      }
      iVar9 = 0;
      if (0 < *(int *)(iVar2 + 0xa8)) {
        do {
          iVar5 = *piVar1;
          *(undefined4 *)(iVar5 + iVar9 * 8) = *(undefined4 *)(iVar4 + iVar9 * 8);
          *(undefined4 *)(iVar5 + 4 + iVar9 * 8) = *(undefined4 *)(iVar4 + 4 + iVar9 * 8);
          iVar9 = iVar9 + 1;
        } while (iVar9 < *(int *)(iVar2 + 0xa8));
      }
    }
  }
  uStack_4 = 0xffffffff;
  if (aiStack_14[0] != 0) {
    Mem_FreeOrRelease(aiStack_14[0],DAT_011e86d8);
  }
  Table_RemapKeyBinding(iVar2);
  *(undefined4 *)(iVar2 + 0xb8) = param_2;
  *(undefined1 *)(iVar2 + 0xa1) = 1;
  Node_ApplyTransformAndUpdate(param_1);
  (**(code **)(*piVar7 + 0x1c))();
  ExceptionList = local_c;
  return;
}



// 00738d40  sr::SrGameSearch::ctor_dtor

SrGameSearch * __thiscall sr::SrGameSearch::ctor_dtor(SrGameSearch *this)

{
  Netlib::GameSearch::ctor_dtor();
  (this->base).base.vftable = vftable;
  return this;
}



// 00738d70  sr::SrFriendGameSearch::ctor_dtor

SrFriendGameSearch * __thiscall sr::SrFriendGameSearch::ctor_dtor(SrFriendGameSearch *this)

{
  Netlib::FriendGameSearch::ctor_dtor();
  (this->base).base.vftable = vftable;
  return this;
}



// 00738da0  Stub_ReturnMagicConst

/* AI name (high): returns fixed constant value */

undefined4 Stub_ReturnMagicConst(void)

{
  return 0x4d5307d6;
}



// 00738ec0  Table_AddTwoCommandIds

/* AI guess (low): Table_AddEntries800A - Adds two command ids to table
   AI name (med): Adds two command ids to table */

void Table_AddTwoCommandIds(void)

{
  int in_ECX;
  
  *(undefined2 *)(in_ECX + 0x98) = 0;
  *(undefined4 *)(in_ECX + 0x9c) = 0x800a;
  *(undefined4 *)(in_ECX + 0xa0 + (uint)*(ushort *)(in_ECX + 0x98) * 8) = 1;
  *(short *)(in_ECX + 0x98) = *(short *)(in_ECX + 0x98) + 1;
  *(undefined4 *)(in_ECX + 0x9c + (uint)*(ushort *)(in_ECX + 0x98) * 8) = 0x800b;
  *(undefined4 *)(in_ECX + 0xa0 + (uint)*(ushort *)(in_ECX + 0x98) * 8) = 0;
  *(short *)(in_ECX + 0x98) = *(short *)(in_ECX + 0x98) + 1;
  return;
}



// 007390f0  sr::SrGameSearch::vf00

SrGameSearch * __thiscall sr::SrGameSearch::vf00(SrGameSearch *this,byte param_2)

{
  (this->base).base.vftable = vftable;
  Netlib::GameSearch::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00739120  sr::SrFriendGameSearch::vf00

SrFriendGameSearch * __thiscall sr::SrFriendGameSearch::vf00(SrFriendGameSearch *this,byte param_2)

{
  (this->base).base.vftable = vftable;
  Netlib::FriendGameSearch::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00739150  Get_FieldIfNonNull

/* AI guess (low): Get_FieldIfNonNull - returns field of pointed object, or zero if null
   AI name (med): Returns field of pointed object or zero */

undefined4 Get_FieldIfNonNull(void)

{
  char *in_ECX;
  
  if (*in_ECX == '\0') {
    return 0;
  }
  return *(undefined4 *)(*(int *)(in_ECX + 4) + 0x98);
}



// 00739170  Stub_ReturnZero_00739170

/* AI guess (low): Stub_ReturnZero_00739170 - Returns zero, no callees
   AI name (med): Returns zero, no callees */

undefined4 Stub_ReturnZero_00739170(void)

{
  char *in_ECX;
  
  if (*in_ECX == '\0') {
    return 0;
  }
  return *(undefined4 *)(*(int *)(in_ECX + 4) + 0x9c);
}



// 00739190  Getter_Field0xA0

/* AI guess (low): Getter_Field0xA0 - Returns field at offset 0xA0
   AI name (med): Returns field at offset 0xA0 via pointer */

undefined4 Getter_Field0xA0(void)

{
  char *in_ECX;
  
  if (*in_ECX == '\0') {
    return 0;
  }
  return *(undefined4 *)(*(int *)(in_ECX + 4) + 0xa0);
}



// 007391b0  GameSearch_Stop

/* AI name (high): stops network game search, logs quick match stopped */

void GameSearch_Stop(void)

{
  int iVar1;
  undefined1 *in_ECX;
  int *piVar2;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5014e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar2 = DAT_01953df0;
  if (DAT_01953df0 == (int *)0x0) {
    CritSect_EnterAddRef(DAT_01106d90 ^ (int)register0x00000010 - 0x14U);
    if (DAT_01953df0 == (int *)0x0) {
      if ((DAT_01953dec & 1) == 0) {
        DAT_01953dec = DAT_01953dec | 1;
        local_4 = 0;
        LockFreeList_Push(1,"network:GameSearch");
        local_4 = 0xffffffff;
      }
      DAT_01953df0 = &DAT_01953de0;
    }
    piVar2 = DAT_01953df0;
    CritSection_ReleaseRef();
  }
  iVar1 = *piVar2;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar2[1])) {
    Log_PrintFormatted(piVar2,"quick match stopped");
  }
  if ((char)(*(int **)(in_ECX + 4))[0x25] != '\0') {
    (**(code **)(**(int **)(in_ECX + 4) + 0x10))();
  }
  if (*(undefined4 **)(in_ECX + 4) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(in_ECX + 4))(1);
  }
  *in_ECX = 0;
  ExceptionList = local_c;
  return;
}



// 007392b0  Obj_CallVtbl8IfIdle

/* AI guess (low): Obj_CallVtbl8IfIdle - Calls vtable slot 8 when flag byte is clear
   AI guess (low): Obj_CallVtbl8IfIdle - Calls vtable slot 8 when flag byte clear
   AI name (med): Calls vtable slot 8 when flag byte is clear */

void Obj_CallVtbl8IfIdle(void)

{
  int in_ECX;
  
  if ((char)(*(int **)(in_ECX + 4))[0x25] == '\0') {
                    /* WARNING: Could not recover jumptable at 0x007392c3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(int **)(in_ECX + 4) + 8))();
    return;
  }
  return;
}



// 007392d0  Net_GameSearchStop

/* AI name (high): Logs "quick match stopped" for network:GameSearch */

void Net_GameSearchStop(void)

{
  int iVar1;
  undefined1 *in_ECX;
  int *piVar2;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5017e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar2 = DAT_01953e04;
  if (DAT_01953e04 == (int *)0x0) {
    CritSect_EnterAddRef(DAT_01106d90 ^ (int)register0x00000010 - 0x14U);
    if (DAT_01953e04 == (int *)0x0) {
      if ((DAT_01953e00 & 1) == 0) {
        DAT_01953e00 = DAT_01953e00 | 1;
        local_4 = 0;
        LockFreeList_Push(1,"network:GameSearch");
        local_4 = 0xffffffff;
      }
      DAT_01953e04 = &DAT_01953df4;
    }
    piVar2 = DAT_01953e04;
    CritSection_ReleaseRef();
  }
  iVar1 = *piVar2;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar2[1])) {
    Log_PrintFormatted(piVar2,"quick match stopped");
  }
  if ((char)(*(int **)(in_ECX + 4))[0x25] != '\0') {
    (**(code **)(**(int **)(in_ECX + 4) + 0x10))();
  }
  if (*(undefined4 **)(in_ECX + 4) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(in_ECX + 4))(1);
  }
  *in_ECX = 0;
  ExceptionList = local_c;
  return;
}



// 007393d0  GameSearch_PassOneFilter

/* AI name (med): Scores game by ping, logs rejection in pass one */

void GameSearch_PassOneFilter(int param_1)

{
  float fVar1;
  float fVar2;
  int in_ECX;
  int iVar3;
  int *piVar4;
  float fVar5;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e501ae;
  local_c = ExceptionList;
  if (*(uint *)(in_ECX + 0xe4) < 0x47) {
    if (((*(uint *)(param_1 + 0x88) ^ *(uint *)(in_ECX + 0x294)) & 1) == 0) {
      fVar5 = 1.0;
    }
    else {
      fVar5 = 0.0;
    }
    iVar3 = *(uint *)(in_ECX + 0x294) + *(int *)(param_1 + 0x88);
    fVar1 = (float)iVar3;
    if (iVar3 < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    fVar2 = (float)*(int *)(in_ECX + 0x290);
    if (*(int *)(in_ECX + 0x290) < 0) {
      fVar2 = fVar2 + 4.2949673e+09;
    }
    if (*(int *)(param_1 + 0x88) == 2) {
      fVar5 = 1.0 - fVar5;
    }
    *(int *)(in_ECX + 0xe8) = (int)(fVar5 * 150.0) - (int)((fVar1 / fVar2) * -850.0);
    return;
  }
  piVar4 = DAT_01953e18;
  ExceptionList = &local_c;
  if (DAT_01953e18 == (int *)0x0) {
    CritSect_EnterAddRef(DAT_01106d90 ^ (int)register0x00000010 - 0x14U);
    if (DAT_01953e18 == (int *)0x0) {
      if ((DAT_01953e14 & 1) == 0) {
        DAT_01953e14 = DAT_01953e14 | 1;
        local_4 = 0;
        LockFreeList_Push(1,"network:GameSearch");
        local_4 = 0xffffffff;
      }
      DAT_01953e18 = &DAT_01953e08;
    }
    piVar4 = DAT_01953e18;
    CritSection_ReleaseRef();
  }
  iVar3 = *piVar4;
  if ((((*(char *)(iVar3 + 9) != '\0') || (*(char *)(iVar3 + 10) != '\0')) ||
      (*(char *)(iVar3 + 0xb) != '\0')) && (*(int *)(iVar3 + 0x6c) <= piVar4[1])) {
    Log_PrintFormatted(piVar4,"rejecting game %S in pass one because ping = %u",in_ECX + 0x20c,
                       *(undefined4 *)(in_ECX + 0xe4));
  }
  *(undefined4 *)(in_ECX + 0xe8) = 0xfffffc18;
  ExceptionList = local_c;
  return;
}



// 00739570  GameSearch_ComputeMatchScore

/* AI name (med): network GameSearch log, computes rating from timing values */

void GameSearch_ComputeMatchScore(int param_1)

{
  uint uVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  int in_ECX;
  int *piVar9;
  float fVar10;
  undefined1 auStack_12 [6];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e501de;
  local_c = ExceptionList;
  uVar1 = *(uint *)(in_ECX + 0xe4);
  if (uVar1 < 0x8d) {
    uVar2 = *(uint *)(param_1 + 0x88);
    if (((uVar2 ^ *(uint *)(in_ECX + 0x294)) & 1) == 0) {
      fVar10 = 1.0;
    }
    else {
      fVar10 = 0.0;
    }
    iVar8 = uVar2 + *(uint *)(in_ECX + 0x294);
    fVar3 = (float)iVar8;
    if (iVar8 < 0) {
      fVar3 = fVar3 + 4.2949673e+09;
    }
    fVar4 = (float)*(int *)(in_ECX + 0x290);
    if (*(int *)(in_ECX + 0x290) < 0) {
      fVar4 = fVar4 + 4.2949673e+09;
    }
    fVar5 = (float)*(int *)(in_ECX + 0x26c);
    if (*(int *)(in_ECX + 0x26c) < 0) {
      fVar5 = fVar5 + 4.2949673e+09;
    }
    fVar6 = (float)*(int *)(param_1 + 0x84);
    if (*(int *)(param_1 + 0x84) < 0) {
      fVar6 = fVar6 + 4.2949673e+09;
    }
    if (uVar1 < 0x32) {
      iVar8 = 0;
    }
    else {
      iVar8 = uVar1 - 0x32;
    }
    fVar7 = (float)iVar8;
    if (iVar8 < 0) {
      fVar7 = fVar7 + 4.2949673e+09;
    }
    if (uVar2 == 2) {
      fVar10 = 1.0 - fVar10;
    }
    *(int *)(in_ECX + 0xe8) =
         (((int)((1.0 - ABS((fVar5 - fVar6) / (float)*(int *)(param_1 + 0x90))) * 150.0) -
          (int)((1.0 - fVar7 / 90.0) * -450.0)) - (int)((fVar3 / fVar4) * -350.0)) -
         (int)(fVar10 * -50.0);
    return;
  }
  piVar9 = DAT_01953e2c;
  ExceptionList = &local_c;
  if (DAT_01953e2c == (int *)0x0) {
    CritSect_EnterAddRef(DAT_01106d90 ^ (uint)(auStack_12 + -0xe));
    if (DAT_01953e2c == (int *)0x0) {
      if ((DAT_01953e28 & 1) == 0) {
        DAT_01953e28 = DAT_01953e28 | 1;
        local_4 = 0;
        LockFreeList_Push(1,"network:GameSearch");
        local_4 = 0xffffffff;
      }
      DAT_01953e2c = &DAT_01953e1c;
    }
    piVar9 = DAT_01953e2c;
    CritSection_ReleaseRef();
  }
  iVar8 = *piVar9;
  if ((((*(char *)(iVar8 + 9) != '\0') || (*(char *)(iVar8 + 10) != '\0')) ||
      (*(char *)(iVar8 + 0xb) != '\0')) && (*(int *)(iVar8 + 0x6c) <= piVar9[1])) {
    Log_PrintFormatted(piVar9,"rejecting game %S in pass two because ping = %u",in_ECX + 0x20c,
                       *(undefined4 *)(in_ECX + 0xe4));
  }
  *(undefined4 *)(in_ECX + 0xe8) = 0xfffffc18;
  ExceptionList = local_c;
  return;
}



// 007397c0  sr::SrLiveAdvertisedGame::vf04

void __thiscall sr::SrLiveAdvertisedGame::vf04(SrLiveAdvertisedGame *this,undefined4 param_2)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  int *piVar4;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5020e;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (int)register0x00000010 - 0x18U;
  ExceptionList = &local_c;
  Netlib::LiveAdvertisedGame::vf04(&this->base,param_2);
  bVar2 = Cfg_LoadFieldSet(param_2);
  this->field_254 = bVar2;
  if (bVar2 != 0) {
    Net_LogSessionDetails("query game status");
    ExceptionList = local_c;
    return;
  }
  piVar4 = DAT_01953e40;
  if (DAT_01953e40 == (int *)0x0) {
    CritSect_EnterAddRef(uVar3);
    if (DAT_01953e40 == (int *)0x0) {
      if ((DAT_01953e3c & 1) == 0) {
        DAT_01953e3c = DAT_01953e3c | 1;
        local_4 = 0;
        LockFreeList_Push(3,"game:status");
        local_4 = 0xffffffff;
      }
      DAT_01953e40 = &DAT_01953e30;
    }
    piVar4 = DAT_01953e40;
    CritSection_ReleaseRef();
  }
  iVar1 = *piVar4;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar4[1])) {
    Log_PrintFormatted(piVar4,"failed to construct game status from search results");
  }
  ExceptionList = local_c;
  return;
}



// 007398d0  sr::SrLiveAdvertisedGame::vf00

undefined4 __thiscall sr::SrLiveAdvertisedGame::vf00(SrLiveAdvertisedGame *this)

{
  char cVar1;
  uint uVar2;
  
  cVar1 = Netlib::LiveAdvertisedGame::vf00();
  if ((cVar1 == '\0') && (this->field_2ac != 0)) {
    uVar2 = Checksum_XorFourShorts();
    if (this->field_25c == (uVar2 & 0xffff)) {
      return 0;
    }
  }
  return 1;
}



// 00739940  w_InterlockedIncrement

int * w_InterlockedIncrement(int *param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x68);
  *param_1 = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  return param_1;
}



// 00739970  Net_BuildMessageSequence

/* AI name (med): Builds sequence of 0x18-byte message entries */

void Net_BuildMessageSequence(void)

{
  uint uVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  int in_ECX;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uStack_14;
  
  uVar7 = 0;
  *(undefined2 *)(in_ECX + 0xac) = 0;
  *(undefined4 *)(in_ECX + 0xb0) = 0x10000026;
  *(undefined1 *)(in_ECX + 0xb8 + (uint)*(ushort *)(in_ECX + 0xac) * 0x18) = 1;
  *(undefined4 *)(in_ECX + (*(ushort *)(in_ECX + 0xac) + 8) * 0x18) = *(undefined4 *)(in_ECX + 0x88)
  ;
  iVar8 = *(int *)(in_ECX + 0x84);
  *(short *)(in_ECX + 0xac) = *(short *)(in_ECX + 0xac) + 1;
  iVar6 = *(int *)(in_ECX + 0x90);
  if (0x1c < iVar8 - 0xbU) {
    iVar6 = iVar6 * 2;
  }
  iVar5 = iVar8 - iVar6;
  iVar6 = iVar6 + iVar8;
  if (iVar5 < 0) {
    iVar6 = iVar6 - iVar5;
    iVar5 = 0;
  }
  else if (0x32 < iVar6) {
    iVar5 = iVar5 + (0x32 - iVar6);
    iVar6 = 0x32;
  }
  *(undefined4 *)(in_ECX + 0xb0 + (uint)*(ushort *)(in_ECX + 0xac) * 0x18) = 0x10000025;
  *(undefined1 *)(in_ECX + 0xb8 + (uint)*(ushort *)(in_ECX + 0xac) * 0x18) = 1;
  *(int *)(in_ECX + (*(ushort *)(in_ECX + 0xac) + 8) * 0x18) = iVar5;
  *(short *)(in_ECX + 0xac) = *(short *)(in_ECX + 0xac) + 1;
  *(undefined4 *)(in_ECX + 0xb0 + (uint)*(ushort *)(in_ECX + 0xac) * 0x18) = 0x10000024;
  *(undefined1 *)(in_ECX + 0xb8 + (uint)*(ushort *)(in_ECX + 0xac) * 0x18) = 1;
  *(int *)(in_ECX + (*(ushort *)(in_ECX + 0xac) + 8) * 0x18) = iVar6;
  *(short *)(in_ECX + 0xac) = *(short *)(in_ECX + 0xac) + 1;
  uVar3 = *(uint *)(in_ECX + 0x80);
  uVar2 = *(ushort *)(in_ECX + 0xac);
  if ((uVar3 != 0) && (uVar3 != 7)) {
    iVar8 = 0x10000036;
    if (((uVar3 & 1) == 0) && (uVar2 < 0x20)) {
      *(undefined4 *)(in_ECX + 0xb0 + (uint)uVar2 * 0x18) = 0x10000036;
      *(undefined1 *)(in_ECX + 0xb8 + (uint)*(ushort *)(in_ECX + 0xac) * 0x18) = 1;
      *(undefined4 *)(in_ECX + (*(ushort *)(in_ECX + 0xac) + 8) * 0x18) = 8;
      *(short *)(in_ECX + 0xac) = *(short *)(in_ECX + 0xac) + 1;
      uVar2 = *(ushort *)(in_ECX + 0xac);
      iVar8 = 0x10000037;
    }
    if (((*(byte *)(in_ECX + 0x80) & 2) == 0) && (uVar2 < 0x20)) {
      *(int *)(in_ECX + 0xb0 + (uint)uVar2 * 0x18) = iVar8;
      *(undefined1 *)(in_ECX + 0xb8 + (uint)*(ushort *)(in_ECX + 0xac) * 0x18) = 1;
      *(undefined4 *)(in_ECX + (*(ushort *)(in_ECX + 0xac) + 8) * 0x18) = 0xc;
      iVar8 = iVar8 + 1;
      *(short *)(in_ECX + 0xac) = *(short *)(in_ECX + 0xac) + 1;
      uVar2 = *(ushort *)(in_ECX + 0xac);
    }
    if (((*(byte *)(in_ECX + 0x80) & 4) == 0) && (uVar2 < 0x20)) {
      *(int *)(in_ECX + 0xb0 + (uint)uVar2 * 0x18) = iVar8;
      *(undefined1 *)(in_ECX + 0xb8 + (uint)*(ushort *)(in_ECX + 0xac) * 0x18) = 1;
      *(undefined4 *)(in_ECX + (*(ushort *)(in_ECX + 0xac) + 8) * 0x18) = 0x10;
      *(short *)(in_ECX + 0xac) = *(short *)(in_ECX + 0xac) + 1;
      uVar2 = *(ushort *)(in_ECX + 0xac);
    }
  }
  if (*(uint *)(in_ECX + 8) < 4) {
    if ((*(uint *)(in_ECX + 8) & 1) != 0) {
      *(undefined4 *)(in_ECX + 0xb0 + (uint)uVar2 * 0x18) = 0x10000027;
      *(undefined1 *)(in_ECX + 0xb8 + (uint)*(ushort *)(in_ECX + 0xac) * 0x18) = 1;
      *(uint *)(in_ECX + (*(ushort *)(in_ECX + 0xac) + 8) * 0x18) =
           (-(uint)(*(uint *)(in_ECX + 8) < 4) & 0xfffffffc) + 0xb;
      *(short *)(in_ECX + 0xac) = *(short *)(in_ECX + 0xac) + 1;
      uVar2 = *(ushort *)(in_ECX + 0xac);
    }
    (**(code **)(*DAT_01277b7c + 0x90))();
    uVar3 = Vec_CountDwords();
    uStack_14 = 0x10000006;
    if (uVar3 != 0) {
      do {
        if (0x10000014 < uStack_14) break;
        uVar1 = *(uint *)(in_ECX + 0x7c);
        uVar4 = __allshl();
        if (((uVar1 & uVar4) != 0) && (*(ushort *)(in_ECX + 0xac) < 0x20)) {
          *(uint *)(in_ECX + 0xb0 + (uint)*(ushort *)(in_ECX + 0xac) * 0x18) = uStack_14;
          uStack_14 = uStack_14 + 1;
          *(undefined1 *)(in_ECX + 0xb8 + (uint)*(ushort *)(in_ECX + 0xac) * 0x18) = 1;
          *(uint *)(in_ECX + (*(ushort *)(in_ECX + 0xac) + 8) * 0x18) = uVar7;
          *(short *)(in_ECX + 0xac) = *(short *)(in_ECX + 0xac) + 1;
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < uVar3);
    }
    if (uVar3 == (uint)*(ushort *)(in_ECX + 0xac) - (uint)uVar2) {
      *(ushort *)(in_ECX + 0xac) = uVar2;
    }
  }
  return;
}



// 00739cd0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  FriendGameSearch *pFVar3;
  int *piVar4;
  undefined1 *in_ECX;
  undefined4 local_18;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e50257;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((DAT_0193e588 == 7) && (DAT_0193f324 == '\0')) {
    piVar4 = DAT_01953e64;
    if (DAT_01953e64 == (int *)0x0) {
      CritSect_EnterAddRef(DAT_01106d90 ^ (int)register0x00000010 - 0x28U);
      if (DAT_01953e64 == (int *)0x0) {
        if ((DAT_01953e60 & 1) == 0) {
          DAT_01953e60 = DAT_01953e60 | 1;
          local_4 = 0;
          LockFreeList_Push(3,"network:GameSearch");
          local_4 = 0xffffffff;
        }
        DAT_01953e64 = &DAT_01953e54;
      }
      piVar4 = DAT_01953e64;
      CritSection_ReleaseRef();
    }
    iVar1 = *piVar4;
    if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
        (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar4[1])) {
      Log_PrintFormatted(piVar4,
                         "attempt to start private match when we are already connected to game");
    }
  }
  else {
    piVar4 = DAT_01953e50;
    if (DAT_01953e50 == (int *)0x0) {
      CritSect_EnterAddRef(DAT_01106d90 ^ (int)register0x00000010 - 0x28U);
      if (DAT_01953e50 == (int *)0x0) {
        if ((DAT_01953e60 & 2) == 0) {
          DAT_01953e60 = DAT_01953e60 | 2;
          local_4 = 1;
          LockFreeList_Push(1,"network:GameSearch");
          local_4 = 0xffffffff;
        }
        DAT_01953e50 = &DAT_01953e44;
      }
      piVar4 = DAT_01953e50;
      CritSection_ReleaseRef();
    }
    iVar1 = *piVar4;
    if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
        (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar4[1])) {
      Log_PrintFormatted(piVar4,"private match search starting using local user %s",
                         (&PTR_s_LUSRIX_0_010f5580)[*param_1]);
    }
    iVar1 = *param_1;
    *(int *)(in_ECX + 8) = iVar1;
    iVar1 = iVar1 * 0x50 + 0x38 + DAT_01279fd8;
    if (iVar1 == 0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = (undefined4 *)(iVar1 + 0x48);
    }
    *(undefined4 *)(in_ECX + 0x58) = *puVar2;
    *(undefined4 *)(in_ECX + 0x5c) = puVar2[1];
    in_ECX[0x14] = 0;
    pFVar3 = (FriendGameSearch *)Mem_AllocWithTlsHeap(0xf0,DAT_011e86d8);
    if (pFVar3 == (FriendGameSearch *)0x0) {
      std::exception::exception((exception *)&local_18,&PTR_s_bad_allocation_01101618,1);
      local_18 = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(&local_18,(ThrowInfo *)&DAT_01050758);
    }
    local_4 = 2;
    Netlib::FriendGameSearch::ctor_dtor(pFVar3);
    (pFVar3->base).vftable = sr::SrFriendGameSearch::vftable;
    local_4 = 0xffffffff;
    *(FriendGameSearch **)(in_ECX + 4) = pFVar3;
    if (in_ECX == (undefined1 *)0xfffffff0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)(in_ECX + 0x58);
    }
    (pFVar3->base).field_88 = *piVar4;
    (pFVar3->base).field_8c = piVar4[1];
    (pFVar3->base).field_44 = 0;
    (**(code **)(**(int **)(in_ECX + 4) + 8))();
    *in_ECX = 1;
    in_ECX[1] = 0;
  }
  ExceptionList = local_c;
  return;
}



// 00739f10  GameSearch_UpdateAndStopIfInGame

/* AI name (high): stops game search when already in game */

void GameSearch_UpdateAndStopIfInGame(void)

{
  int iVar1;
  char *in_ECX;
  int *piVar2;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e5028e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((char)(*(int **)(in_ECX + 4))[0x25] != '\0') {
    (**(code **)(**(int **)(in_ECX + 4) + 0xc))(DAT_01106d90 ^ (int)register0x00000010 - 0x14U);
  }
  in_ECX[1] = *(char *)(*(int *)(in_ECX + 4) + 0x95);
  if (((DAT_0193e588 == 7) && (DAT_0193f324 == '\0')) && (*in_ECX != '\0')) {
    piVar2 = DAT_01953e78;
    if (DAT_01953e78 == (int *)0x0) {
      CritSect_EnterAddRef();
      if (DAT_01953e78 == (int *)0x0) {
        if ((DAT_01953e74 & 1) == 0) {
          DAT_01953e74 = DAT_01953e74 | 1;
          uStack_4 = 0;
          LockFreeList_Push(3,"network:GameSearch");
          uStack_4 = 0xffffffff;
        }
        DAT_01953e78 = &DAT_01953e68;
      }
      piVar2 = DAT_01953e78;
      CritSection_ReleaseRef();
    }
    iVar1 = *piVar2;
    if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
        (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar2[1])) {
      Log_PrintFormatted(piVar2,"detected that we are in a game, stopping search");
    }
    Net_GameSearchStop();
  }
  ExceptionList = local_c;
  return;
}



// 0073a020  Matchmaking_ScoreAndFilterGame

/* AI name (med): Rejects games over ping limit, scores remaining by ping and age */

void Matchmaking_ScoreAndFilterGame(int param_1)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  bool bVar7;
  bool bVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int in_ECX;
  int *piVar13;
  undefined1 auStack_12 [6];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e502be;
  local_c = ExceptionList;
  uVar9 = DAT_01106d90 ^ (uint)(auStack_12 + -0xe);
  ExceptionList = &local_c;
  uVar1 = *(uint *)(in_ECX + 0xe4);
  if (200 < uVar1) {
    piVar13 = DAT_01953e8c;
    if (DAT_01953e8c == (int *)0x0) {
      CritSect_EnterAddRef();
      if (DAT_01953e8c == (int *)0x0) {
        if ((DAT_01953e88 & 1) == 0) {
          DAT_01953e88 = DAT_01953e88 | 1;
          local_4 = 0;
          LockFreeList_Push(1,"network:GameSearch");
          local_4 = 0xffffffff;
        }
        DAT_01953e8c = &DAT_01953e7c;
      }
      piVar13 = DAT_01953e8c;
      CritSection_ReleaseRef();
    }
    iVar10 = *piVar13;
    if ((((*(char *)(iVar10 + 9) != '\0') || (*(char *)(iVar10 + 10) != '\0')) ||
        (*(char *)(iVar10 + 0xb) != '\0')) && (*(int *)(iVar10 + 0x6c) <= piVar13[1])) {
      Log_PrintFormatted(piVar13,"rejecting game %S in pass three because ping = %u",in_ECX + 0x20c,
                         *(undefined4 *)(in_ECX + 0xe4));
    }
    *(undefined4 *)(in_ECX + 0xe8) = 0xfffffc18;
    ExceptionList = local_c;
    return;
  }
  if (uVar1 < 0x32) {
    iVar10 = 0;
  }
  else {
    iVar10 = uVar1 - 0x32;
  }
  fVar2 = (float)iVar10;
  if (iVar10 < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  iVar10 = *(int *)(in_ECX + 0x294) + *(int *)(param_1 + 0x88);
  fVar3 = (float)iVar10;
  if (iVar10 < 0) {
    fVar3 = fVar3 + 4.2949673e+09;
  }
  fVar4 = (float)*(int *)(in_ECX + 0x290);
  if (*(int *)(in_ECX + 0x290) < 0) {
    fVar4 = fVar4 + 4.2949673e+09;
  }
  fVar5 = (float)*(int *)(in_ECX + 0x26c);
  if (*(int *)(in_ECX + 0x26c) < 0) {
    fVar5 = fVar5 + 4.2949673e+09;
  }
  fVar6 = (float)*(int *)(param_1 + 0x84);
  if (*(int *)(param_1 + 0x84) < 0) {
    fVar6 = fVar6 + 4.2949673e+09;
  }
  uVar1 = *(uint *)(param_1 + 0x7c);
  iVar10 = *(int *)(param_1 + 0x90);
  if ((*(int *)(in_ECX + 0x278) == 0) && (*(int *)(in_ECX + 0x27c) == -0x80000000)) {
LAB_0073a1f7:
    bVar7 = true;
  }
  else {
    uVar11 = __allshl(uVar9);
    if ((uVar11 & uVar1) == 0) goto LAB_0073a1f7;
    bVar7 = false;
  }
  if ((*(int *)(in_ECX + 0x280) != 0) || (*(int *)(in_ECX + 0x284) != -0x80000000)) {
    uVar9 = __allshl(uVar9);
    if ((uVar9 & uVar1) != 0) {
      bVar8 = false;
      goto LAB_0073a230;
    }
  }
  bVar8 = true;
LAB_0073a230:
  if (bVar7) {
    if (bVar8) {
      iVar12 = 0x96;
    }
    else {
      iVar12 = (-(uint)(*(uint *)(in_ECX + 0x2a0) < 8) & 0x3c) + 0x1e;
    }
  }
  else if (bVar8) {
    iVar12 = (-(uint)(7 < *(uint *)(in_ECX + 0x2a0)) & 0x3c) + 0x3c;
  }
  else {
    iVar12 = 0;
  }
  *(int *)(in_ECX + 0xe8) =
       (((int)((fVar3 / fVar4) * 150.0) -
        (int)((1.0 - ABS((fVar5 - fVar6) / (float)iVar10)) * -100.0)) -
       (int)((1.0 - fVar2 / 150.0) * -600.0)) + iVar12;
  ExceptionList = local_c;
  return;
}



// 0073a2d0  sr::SrLiveAdvertisedGame::vf05

void __thiscall sr::SrLiveAdvertisedGame::vf05(SrLiveAdvertisedGame *this,byte *param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  Bitstream local_44;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e502f6;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x50U;
  ExceptionList = &local_c;
  Netlib::LiveAdvertisedGame::vf05(&this->base,param_2);
  if ((*param_2 & 8) != 0) {
    piVar3 = DAT_01953ea0;
    if (DAT_01953ea0 == (int *)0x0) {
      CritSect_EnterAddRef(uVar2);
      if (DAT_01953ea0 == (int *)0x0) {
        if ((DAT_01953e9c & 1) == 0) {
          DAT_01953e9c = DAT_01953e9c | 1;
          local_4 = 0;
          LockFreeList_Push(1,"network:GameSearch");
          local_4 = 0xffffffff;
        }
        DAT_01953ea0 = &DAT_01953e90;
      }
      piVar3 = DAT_01953ea0;
      CritSection_ReleaseRef();
    }
    iVar1 = *piVar3;
    if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
        (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar3[1])) {
      Log_PrintFormatted(piVar3,"advertised game %S game status received",(this->base).field_20c);
    }
    Netlib::Bitstream::ctor_dtor(&local_44,*(undefined2 *)(param_2 + 6),0,0);
    local_4 = 1;
    memcpy(local_44.field_08,*(void **)(param_2 + 8),(uint)*(ushort *)(param_2 + 6));
    Netlib::Bitstream::vf05(&local_44);
    if (local_44.field_04 == 2) {
      Serial_ReadMultiFieldState(&this->field_258);
    }
    else {
      Obj_DestroyMembers(&this->field_258);
    }
    SetFlagOne4();
    this->field_254 = local_44.field_31 == 0;
    Net_LogSessionDetails("qos game status");
    local_4 = 0xffffffff;
    Netlib::Bitstream::ctor_dtor(&local_44);
  }
  ExceptionList = local_c;
  return;
}



// 0073a440  sr::SrLiveAdvertisedGame::vf01

void __thiscall sr::SrLiveAdvertisedGame::vf01(SrLiveAdvertisedGame *this,int param_2)

{
  undefined8 uVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  LONG LVar5;
  int iVar6;
  wchar_t *pwVar7;
  int *piVar8;
  SrLiveAdvertisedGame *pSVar9;
  undefined4 local_60;
  undefined2 local_5c;
  undefined4 uStack_5a;
  undefined2 uStack_56;
  short sStack_54;
  wchar_t local_50 [31];
  undefined2 local_12;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e50336;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_60;
  uVar4 = DAT_01106d90 ^ (uint)(local_50 + -0x10);
  ExceptionList = &local_c;
  (this->base).field_d9 = 1;
  (this->base).field_d8 = 1;
  (this->base).field_db = 1;
  (this->base).field_dc = 100;
  (this->base).field_e0 = 100;
  (this->base).field_e4 = 100;
  if (param_2 != 0) {
    if ((*(char *)(param_2 + 0x85) == '\x01') || (*(char *)(param_2 + 0x85) == '\x02')) {
      bVar3 = 1;
    }
    else {
      bVar3 = 0;
    }
    this->field_254 = bVar3;
    (this->base).field_da = *(byte *)(param_2 + 0x85);
    if (bVar3 != 0) {
      uVar2 = *(uint *)(param_2 + 0x7c);
      this->field_278 = *(uint *)(param_2 + 0x78);
      this->field_27c = uVar2;
      this->field_294 = (uint)*(byte *)(param_2 + 0x83);
      this->field_290 = (uint)*(byte *)(param_2 + 0x84);
      this->field_2a8 = (uint)*(byte *)(param_2 + 0x81);
      this->field_2a4 = (uint)*(byte *)(param_2 + 0x82);
      if (*(char *)(param_2 + 0x86) != '\0') {
        w_InterlockedIncrement(&local_60);
        local_4 = 0;
        memset(local_50,0,0x40);
        wcsncpy_s(local_50,0x20,local_60,0x1f);
        local_12 = 0;
        pwVar7 = local_50;
        pSVar9 = this;
        for (iVar6 = 0x10; pSVar9 = (SrLiveAdvertisedGame *)(pSVar9->base).field_04, iVar6 != 0;
            iVar6 = iVar6 + -1) {
          *(undefined4 *)pSVar9 = *(undefined4 *)pwVar7;
          pwVar7 = pwVar7 + 2;
        }
        w_wcscpy_s(local_50);
        local_4 = 0xffffffff;
        if (local_60 != (wchar_t *)0x0) {
          LVar5 = InterlockedDecrement((LONG *)(local_60 + -2));
          if (LVar5 == 0) {
            Mem_FreeOrRelease(local_60 + -2,DAT_011e86d8);
          }
        }
      }
    }
    sStack_54 = (this->base).field_1f8;
    uVar1 = *(undefined8 *)(this->base).field_1f0;
    local_5c = (undefined2)uVar1;
    uStack_5a = (undefined4)((ulonglong)uVar1 >> 0x10);
    uStack_56 = (undefined2)((ulonglong)uVar1 >> 0x30);
    piVar8 = DAT_01953eb4;
    if (DAT_01953eb4 == (int *)0x0) {
      CritSect_EnterAddRef(uVar4);
      if (DAT_01953eb4 == (int *)0x0) {
        if ((DAT_01953eb0 & 1) == 0) {
          DAT_01953eb0 = DAT_01953eb0 | 1;
          local_4 = 1;
          LockFreeList_Push(1,"network:GameSearch");
          local_4 = 0xffffffff;
        }
        DAT_01953eb4 = &DAT_01953ea4;
      }
      piVar8 = DAT_01953eb4;
      CritSection_ReleaseRef();
    }
    iVar6 = *piVar8;
    if ((((*(char *)(iVar6 + 9) != '\0') || (*(char *)(iVar6 + 10) != '\0')) ||
        (*(char *)(iVar6 + 0xb) != '\0')) && (*(int *)(iVar6 + 0x6c) <= piVar8[1])) {
      Log_PrintFormatted(piVar8,
                         "FriendGameSearch received message based qos response of %i from SessionId %S:%I64x"
                         ,this->field_254,(this->base).field_20c,uStack_5a,
                         CONCAT22(sStack_54,uStack_56));
    }
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_60);
  return;
}



// 0073a680  QuickMatch_AdvancePhase

/* AI name (high): Quick match phase state machine, logs next phase */

void QuickMatch_AdvancePhase(void)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  int in_ECX;
  int *piVar4;
  undefined1 auStack_14 [2];
  undefined1 auStack_12 [6];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5036e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar4 = DAT_01953ec8;
  if (DAT_01953ec8 == (int *)0x0) {
    CritSect_EnterAddRef(DAT_01106d90 ^ (uint)(auStack_14 + -8));
    if (DAT_01953ec8 == (int *)0x0) {
      if ((DAT_01953ec4 & 1) == 0) {
        DAT_01953ec4 = DAT_01953ec4 | 1;
        local_4 = 0;
        LockFreeList_Push(1,"network:GameSearch");
        local_4 = 0xffffffff;
      }
      DAT_01953ec8 = &DAT_01953eb8;
    }
    piVar4 = DAT_01953ec8;
    CritSection_ReleaseRef();
  }
  iVar1 = *piVar4;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar4[1])) {
    Log_PrintFormatted(piVar4,"quick match started next phase %d",*(undefined4 *)(in_ECX + 8));
  }
  uVar2 = *(uint *)(in_ECX + 8);
  if (((uVar2 & 1) == 0) && (uVar2 < 4)) {
    *(undefined4 *)(in_ECX + 0x8c) = 2;
  }
  else {
    *(undefined4 *)(in_ECX + 0x8c) = 1;
  }
  switch(uVar2) {
  case 0:
  case 1:
    *(undefined4 *)(in_ECX + 0x90) = 2;
    break;
  case 2:
  case 3:
    *(undefined4 *)(in_ECX + 0x90) = 4;
    break;
  default:
    *(undefined4 *)(in_ECX + 0x90) = 8;
  }
  *(undefined4 *)(in_ECX + 0x60) = 0;
  switch(uVar2) {
  case 0:
  case 1:
    *(undefined4 *)(in_ECX + 0x60) = 1;
    break;
  case 2:
  case 3:
    *(undefined4 *)(in_ECX + 0x60) = 2;
    break;
  case 4:
    *(undefined4 *)(in_ECX + 0x60) = 3;
  }
  Table_AddTwoCommandIds();
  Net_BuildMessageSequence();
  Packet_CopyFieldsFromSource
            (in_ECX + 0x10,*(undefined4 *)(in_ECX + 0x8c),*(undefined2 *)(in_ECX + 0xac),
             in_ECX + 0xb0,*(undefined2 *)(in_ECX + 0x98),in_ECX + 0x9c);
  (**(code **)(**(int **)(in_ECX + 4) + 8))();
  puVar3 = (undefined4 *)w_timeGetTime(auStack_14);
  *(undefined4 *)(in_ECX + 0x68) = *puVar3;
  *(undefined4 *)(in_ECX + 0x6c) = puVar3[1];
  *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + 1;
  *(undefined1 *)(in_ECX + 2) = 0;
  ExceptionList = local_c;
  return;
}



// 0073a850  sr::SrLiveAdvertisedGame::vf03

void __thiscall sr::SrLiveAdvertisedGame::vf03(SrLiveAdvertisedGame *this)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5039e;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (int)register0x00000010 - 0x14U;
  ExceptionList = &local_c;
  bVar1 = this->field_254;
  *(undefined4 *)&(this->base).field_0xe8 = 0xfffffc18;
  if ((bVar1 != 0) && ((this->base).field_db != 0)) {
    if (DAT_01101688 == 1) {
      GameSearch_PassOneFilter(&DAT_01101628);
    }
    else if (DAT_01101688 == 2) {
      GameSearch_ComputeMatchScore(&DAT_01101628);
    }
    else if (DAT_01101688 == 3) {
      Matchmaking_ScoreAndFilterGame(&DAT_01101628);
    }
  }
  piVar4 = DAT_01953edc;
  if (DAT_01953edc == (int *)0x0) {
    CritSect_EnterAddRef(uVar3);
    if (DAT_01953edc == (int *)0x0) {
      if ((DAT_01953ed8 & 1) == 0) {
        DAT_01953ed8 = DAT_01953ed8 | 1;
        local_4 = 0;
        LockFreeList_Push(1,"network:GameSearch");
        local_4 = 0xffffffff;
      }
      DAT_01953edc = &DAT_01953ecc;
    }
    piVar4 = DAT_01953edc;
    CritSection_ReleaseRef();
  }
  iVar2 = *piVar4;
  if ((((*(char *)(iVar2 + 9) != '\0') || (*(char *)(iVar2 + 10) != '\0')) ||
      (*(char *)(iVar2 + 0xb) != '\0')) && (*(int *)(iVar2 + 0x6c) <= piVar4[1])) {
    Log_PrintFormatted(piVar4,"advertised game %S desirability = %d",(this->base).field_20c,
                       *(undefined4 *)&(this->base).field_0xe8);
  }
  ExceptionList = local_c;
  return;
}



// 0073a970  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  GameSearch *pGVar3;
  undefined4 uVar4;
  undefined1 *in_ECX;
  int *piVar5;
  undefined1 local_20 [2];
  undefined1 auStack_1e [6];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e503e7;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((DAT_0193e588 == 7) && (DAT_0193f324 == '\0')) {
    piVar5 = DAT_01953f00;
    if (DAT_01953f00 == (int *)0x0) {
      CritSect_EnterAddRef(DAT_01106d90 ^ (uint)(local_20 + -0x10));
      if (DAT_01953f00 == (int *)0x0) {
        if ((DAT_01953efc & 1) == 0) {
          DAT_01953efc = DAT_01953efc | 1;
          local_4 = 0;
          LockFreeList_Push(3,"network:GameSearch");
          local_4 = 0xffffffff;
        }
        DAT_01953f00 = &DAT_01953ef0;
      }
      piVar5 = DAT_01953f00;
      CritSection_ReleaseRef();
    }
    iVar2 = *piVar5;
    if ((((*(char *)(iVar2 + 9) != '\0') || (*(char *)(iVar2 + 10) != '\0')) ||
        (*(char *)(iVar2 + 0xb) != '\0')) && (*(int *)(iVar2 + 0x6c) <= piVar5[1])) {
      Log_PrintFormatted(piVar5,"attempt to start quick match when we are already connected to game"
                        );
    }
  }
  else {
    piVar5 = DAT_01953eec;
    if (DAT_01953eec == (int *)0x0) {
      CritSect_EnterAddRef(DAT_01106d90 ^ (uint)(local_20 + -0x10));
      if (DAT_01953eec == (int *)0x0) {
        if ((DAT_01953efc & 2) == 0) {
          DAT_01953efc = DAT_01953efc | 2;
          local_4 = 1;
          LockFreeList_Push(1,"network:GameSearch");
          local_4 = 0xffffffff;
        }
        DAT_01953eec = &DAT_01953ee0;
      }
      piVar5 = DAT_01953eec;
      CritSection_ReleaseRef();
    }
    iVar2 = *piVar5;
    if ((((*(char *)(iVar2 + 9) != '\0') || (*(char *)(iVar2 + 10) != '\0')) ||
        (*(char *)(iVar2 + 0xb) != '\0')) && (*(int *)(iVar2 + 0x6c) <= piVar5[1])) {
      Log_PrintFormatted(piVar5,"quick match search starting using local user %s",
                         (&PTR_s_LUSRIX_0_010f5580)[*param_1]);
    }
    *(undefined4 *)(in_ECX + 8) = 0;
    iVar2 = *param_1;
    *(int *)(in_ECX + 0xc) = iVar2;
    iVar2 = iVar2 * 0x50 + 0x38 + DAT_01279fd8;
    if (iVar2 == 0) {
      puVar1 = (undefined4 *)0x0;
    }
    else {
      puVar1 = (undefined4 *)(iVar2 + 0x48);
    }
    *(undefined4 *)(in_ECX + 0x58) = *puVar1;
    *(undefined4 *)(in_ECX + 0x5c) = puVar1[1];
    in_ECX[0x14] = 0;
    iVar2 = Cache_GetOrCreateEntry(in_ECX + 0xc);
    in_ECX[0x78] = *(undefined1 *)(iVar2 + 0xc);
    *(undefined4 *)(in_ECX + 0x7c) = *(undefined4 *)(iVar2 + 0x10);
    *(undefined4 *)(in_ECX + 0x80) = *(undefined4 *)(iVar2 + 0xc4);
    pGVar3 = (GameSearch *)Mem_AllocWithTlsHeap(0x3f0,DAT_011e86d8);
    if (pGVar3 == (GameSearch *)0x0) {
      std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01101618,1);
      local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
    }
    local_4 = 2;
    Netlib::GameSearch::ctor_dtor(pGVar3);
    (pGVar3->base).vftable = sr::SrGameSearch::vftable;
    *(GameSearch **)(in_ECX + 4) = pGVar3;
    *in_ECX = 1;
    in_ECX[1] = 0;
    in_ECX[2] = 1;
    local_4 = 0xffffffff;
    if (DAT_019401c8 == 7) {
      uVar4 = Obj_GetNestedDword200();
    }
    else {
      uVar4 = 1;
    }
    *(undefined4 *)(in_ECX + 0x88) = uVar4;
    iVar2 = *(int *)((&DAT_0153cdc0)[*param_1] + 0x98);
    *(int *)(in_ECX + 0x84) = iVar2;
    if (iVar2 == -0x80000000) {
      puVar1 = (undefined4 *)w_timeGetTime(local_20);
      *(undefined4 *)(in_ECX + 0x70) = *puVar1;
      *(undefined4 *)(in_ECX + 0x74) = puVar1[1];
    }
    else {
      QuickMatch_AdvancePhase();
    }
  }
  ExceptionList = local_c;
  return;
}



// 0073ac10  QuickMatch_UpdatePhase

/* AI name (high): quick match phase timing and completion logging */

void QuickMatch_UpdatePhase(void)

{
  int iVar1;
  int *piVar2;
  bool bVar3;
  Moniker *pMVar4;
  char cVar5;
  char *in_ECX;
  int *piVar6;
  undefined *puVar7;
  undefined1 auStack_2e [2];
  int *local_2c;
  int local_24 [2];
  int aiStack_1c [3];
  undefined4 uStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  pMVar4 = DAT_01277b7c;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e50456;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_2c = (int *)0x0;
  if ((in_ECX[1] == '\0') && (*(int *)(in_ECX + 0x84) == -0x80000000)) {
    if (*(int *)((&DAT_0153cdc0)[*(int *)(in_ECX + 0xc)] + 0x98) == -0x80000000) {
      w_timeGetTime(local_24,DAT_01106d90 ^ (uint)(auStack_2e + -0x12));
      if ((uint)(local_24[0] - *(int *)(in_ECX + 0x70)) < 30000) {
        ExceptionList = local_c;
        return;
      }
      in_ECX[1] = '\x01';
    }
    else {
      *(int *)(in_ECX + 0x84) = *(int *)((&DAT_0153cdc0)[*(int *)(in_ECX + 0xc)] + 0x98);
      QuickMatch_AdvancePhase();
    }
  }
  if (in_ECX[1] != '\0') goto LAB_0073ae8d;
  if ((char)(*(int **)(in_ECX + 4))[0x25] != '\0') {
    (**(code **)(**(int **)(in_ECX + 4) + 0xc))();
    w_timeGetTime(aiStack_1c);
    iVar1 = *(int *)(in_ECX + 4);
    bVar3 = *(uint *)(DAT_01957a1c + 0x150) < (uint)(aiStack_1c[0] - *(int *)(in_ECX + 0x68));
    uStack_10 = 0;
    if ((*(char *)(iVar1 + 0x95) != '\0') || (bVar3)) {
      for (piVar6 = *(int **)(iVar1 + 0xc); piVar6 != (int *)(iVar1 + 0x14);
          piVar6 = (int *)piVar6[1]) {
        piVar2 = (int *)*piVar6;
        (**(code **)(*piVar2 + 0xc))();
        if ((-1 < piVar2[0x3a]) && ((local_2c == (int *)0x0 || (local_2c[0x3a] < piVar2[0x3a])))) {
          local_2c = piVar2;
        }
      }
    }
    if (in_ECX[2] != '\0') goto LAB_0073ae8d;
    cVar5 = Obj_IsNotVirtualEmpty();
    if (((cVar5 != '\0') || (bVar3)) && (local_2c == (int *)0x0)) {
      piVar6 = DAT_01953f54;
      if (DAT_01953f54 == (int *)0x0) {
        CritSect_EnterAddRef();
        if (DAT_01953f54 == (int *)0x0) {
          if ((DAT_01953f50 & 1) == 0) {
            DAT_01953f50 = DAT_01953f50 | 1;
            uStack_4 = 0;
            LockFreeList_Push(1,"network:GameSearch");
            uStack_4 = 0xffffffff;
          }
          DAT_01953f54 = &DAT_01953f44;
        }
        piVar6 = DAT_01953f54;
        CritSection_ReleaseRef();
      }
      iVar1 = *piVar6;
      if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
          (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar6[1])) {
        Log_PrintFormatted(piVar6,"quick match phase %d is finished",*(undefined4 *)(in_ECX + 8));
      }
      in_ECX[2] = '\x01';
    }
    if ((in_ECX[2] == '\0') || (*(uint *)(in_ECX + 8) < 5)) goto LAB_0073ae8d;
    piVar6 = DAT_01953f40;
    if (DAT_01953f40 == (int *)0x0) {
      CritSect_EnterAddRef();
      if (DAT_01953f40 == (int *)0x0) {
        if ((DAT_01953f50 & 2) == 0) {
          DAT_01953f50 = DAT_01953f50 | 2;
          uStack_4 = 1;
          LockFreeList_Push(1,"network:GameSearch");
          uStack_4 = 0xffffffff;
        }
        DAT_01953f40 = &DAT_01953f34;
      }
      piVar6 = DAT_01953f40;
      CritSection_ReleaseRef();
    }
    iVar1 = *piVar6;
    if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
        (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar6[1])) {
      Log_PrintFormatted(piVar6,"quick match search is finished");
    }
  }
  in_ECX[1] = '\x01';
LAB_0073ae8d:
  if ((DAT_0193e588 == 0) && (cVar5 = Session_CheckReadyState(), cVar5 != '\0')) {
    if (local_2c == (int *)0x0) {
      if (in_ECX[1] == '\0') {
        if (in_ECX[2] != '\0') {
          QuickMatch_AdvancePhase();
        }
      }
      else {
        (**(code **)(DAT_0193e520 + 8))();
        if (*(int *)(DAT_0153cb1c + 0xc) != 2) {
          puVar7 = DAT_01953f20;
          if (DAT_01953f20 == (undefined *)0x0) {
            CritSect_EnterAddRef();
            if (DAT_01953f20 == (undefined *)0x0) {
              if ((DAT_01953f50 & 8) == 0) {
                DAT_01953f50 = DAT_01953f50 | 8;
                uStack_4 = 3;
                LockFreeList_Push(1,"network:GameSearch");
                uStack_4 = 0xffffffff;
              }
              DAT_01953f20 = &DAT_01953f14;
            }
            puVar7 = DAT_01953f20;
            CritSection_ReleaseRef();
          }
          cVar5 = Obj_HasPendingWork();
          if (cVar5 != '\0') {
            Log_PrintFormatted(puVar7,
                               "quick match search is finished and there are no more suitable games to join, starting server"
                              );
          }
          Netlib::Moniker::ctor_dtor(pMVar4,in_ECX + 0xc);
        }
      }
    }
    else {
      piVar6 = DAT_01953f30;
      if (DAT_01953f30 == (int *)0x0) {
        CritSect_EnterAddRef();
        if (DAT_01953f30 == (int *)0x0) {
          if ((DAT_01953f50 & 4) == 0) {
            DAT_01953f50 = DAT_01953f50 | 4;
            uStack_4 = 2;
            LockFreeList_Push(1,"network:GameSearch");
            uStack_4 = 0xffffffff;
          }
          DAT_01953f30 = &DAT_01953f24;
        }
        piVar6 = DAT_01953f30;
        CritSection_ReleaseRef();
      }
      iVar1 = *piVar6;
      if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
          (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar6[1])) {
        Log_PrintFormatted(piVar6,
                           "Attempting to join %S with desirability score of %d during phase %d",
                           local_2c + 0x83,local_2c[0x3a],*(undefined4 *)(in_ECX + 8));
      }
      Net_CreateConnectionIdentifier(in_ECX + 0xc,local_2c);
      NetSearch_HandleSessionResult(local_2c + 0x7c);
    }
  }
  if (((DAT_0193e588 == 7) && (DAT_0193f324 == '\0')) && (*in_ECX != '\0')) {
    piVar6 = DAT_01953f10;
    if (DAT_01953f10 == (int *)0x0) {
      CritSect_EnterAddRef();
      if (DAT_01953f10 == (int *)0x0) {
        if ((DAT_01953f50 & 0x10) == 0) {
          DAT_01953f50 = DAT_01953f50 | 0x10;
          uStack_4 = 4;
          LockFreeList_Push(3,"network:GameSearch");
          uStack_4 = 0xffffffff;
        }
        DAT_01953f10 = &DAT_01953f04;
      }
      piVar6 = DAT_01953f10;
      CritSection_ReleaseRef();
    }
    iVar1 = *piVar6;
    if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
        (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar6[1])) {
      Log_PrintFormatted(piVar6,"detected that we are in a game, stopping search");
    }
    GameSearch_Stop();
  }
  ExceptionList = local_c;
  return;
}



// 0073b100  sr::SrLiveAdvertisedGame::ctor_dtor

SrLiveAdvertisedGame * __thiscall
sr::SrLiveAdvertisedGame::ctor_dtor
          (SrLiveAdvertisedGame *this,undefined4 param_2,undefined4 param_3)

{
  Netlib::KeyPair::ctor_dtor((KeyPair *)this,param_2,param_3);
  (this->base).vftable = vftable;
  this->field_258 = -0x80000000;
  this->field_260 = 3;
  this->field_26c = 0x80000000;
  this->field_270 = 0x80000000;
  this->field_274 = 0x80000000;
  this->field_27c = 0x80000000;
  this->field_278 = 0;
  this->field_284 = 0x80000000;
  this->field_280 = 0;
  this->field_288 = 0x80000000;
  this->field_28c = 0x80000000;
  this->field_290 = 0x80000000;
  this->field_294 = 0x80000000;
  this->field_298 = 0x80000000;
  this->field_29c = 0x80000000;
  this->field_2a0 = 0x80000000;
  this->field_2a4 = 0x80000000;
  this->field_2a8 = 0x80000000;
  this->field_2ac = 0;
  this->field_2b0 = 0x80000000;
  this->field_254 = 0;
  return this;
}



// 0073b1b0  sr::SrLiveAdvertisedGame::vf02

uint * __thiscall sr::SrLiveAdvertisedGame::vf02(SrLiveAdvertisedGame *this)

{
  uint *puVar1;
  
  puVar1 = &this->field_260;
  if (this->field_254 == 0) {
    puVar1 = (uint *)&(this->base).field_f0;
  }
  return puVar1;
}



// 0073b1e0  sr::SrLiveAdvertisedGame::vf06

SrLiveAdvertisedGame * __thiscall
sr::SrLiveAdvertisedGame::vf06(SrLiveAdvertisedGame *this,byte param_2)

{
  (this->base).vftable = vftable;
  List_DrainNodes();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 0073b210  sr::SrGameSearch::vf09

int * __thiscall sr::SrGameSearch::vf09(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  SrLiveAdvertisedGame *pSVar2;
  int *piVar3;
  undefined1 auStack_1a [2];
  undefined **local_18 [2];
  void *pvStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5048b;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_1a + -10);
  ExceptionList = &local_c;
  pSVar2 = (SrLiveAdvertisedGame *)Mem_AllocWithTlsHeap(0x2b8,DAT_011e86d8);
  if (pSVar2 == (SrLiveAdvertisedGame *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01101618,1);
    local_18[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  piVar3 = (int *)SrLiveAdvertisedGame::ctor_dtor(pSVar2,param_2,param_3);
  local_4 = 0xffffffff;
  (**(code **)(*piVar3 + 0x10))(param_3,uVar1);
  ExceptionList = pvStack_10;
  return piVar3;
}



// 0073b2c0  sr::SrGameSearch::vf08

int * __thiscall sr::SrGameSearch::vf08(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  SrLiveAdvertisedGame *pSVar2;
  int *piVar3;
  undefined1 auStack_1a [2];
  undefined **local_18 [2];
  void *pvStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e504bb;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_1a + -10);
  ExceptionList = &local_c;
  pSVar2 = (SrLiveAdvertisedGame *)Mem_AllocWithTlsHeap(0x2b8,DAT_011e86d8);
  if (pSVar2 == (SrLiveAdvertisedGame *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01101618,1);
    local_18[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  piVar3 = (int *)SrLiveAdvertisedGame::ctor_dtor(pSVar2,param_2,param_3);
  local_4 = 0xffffffff;
  (**(code **)(*piVar3 + 0x10))(param_3,uVar1);
  w_wcscpy_s(param_3);
  ExceptionList = pvStack_10;
  return piVar3;
}



// 0073b380  std::bad_alloc::ctor_dtor

int * std::bad_alloc::ctor_dtor(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  SrLiveAdvertisedGame *pSVar2;
  int *piVar3;
  undefined1 auStack_1a [2];
  undefined **local_18 [2];
  void *pvStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e504eb;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_1a + -10);
  ExceptionList = &local_c;
  pSVar2 = (SrLiveAdvertisedGame *)Mem_AllocWithTlsHeap(0x2b8,DAT_011e86d8);
  if (pSVar2 == (SrLiveAdvertisedGame *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01101618,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  piVar3 = (int *)sr::SrLiveAdvertisedGame::ctor_dtor(pSVar2,param_1,param_2);
  local_4 = 0xffffffff;
  (**(code **)(*piVar3 + 0x10))(param_2,uVar1);
  ExceptionList = pvStack_10;
  return piVar3;
}



// 0073b430  std::bad_alloc::ctor_dtor

int * std::bad_alloc::ctor_dtor(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  SrLiveAdvertisedGame *pSVar2;
  int *piVar3;
  undefined1 auStack_1a [2];
  undefined **local_18 [2];
  void *pvStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5051b;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_1a + -10);
  ExceptionList = &local_c;
  pSVar2 = (SrLiveAdvertisedGame *)Mem_AllocWithTlsHeap(0x2b8,DAT_011e86d8);
  if (pSVar2 == (SrLiveAdvertisedGame *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01101618,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  piVar3 = (int *)sr::SrLiveAdvertisedGame::ctor_dtor(pSVar2,param_1,param_2);
  local_4 = 0xffffffff;
  (**(code **)(*piVar3 + 0x10))(param_2,uVar1);
  w_wcscpy_s(param_2);
  ExceptionList = pvStack_10;
  return piVar3;
}



// 0073b4f0  Ctor_TaggedStruct0x14_73b4f0

/* AI name (med): zeroes struct, stores tag 0x14 and owner */

void Ctor_TaggedStruct0x14_73b4f0(void)

{
  undefined8 *in_EAX;
  undefined4 in_ECX;
  
  *in_EAX = 0;
  in_EAX[1] = 0;
  *(undefined4 *)(in_EAX + 2) = 0;
  *(undefined4 *)in_EAX = 0x14;
  *(undefined4 *)((int)in_EAX + 4) = in_ECX;
  return;
}



// 0073b510  w_memset

void w_memset(void)

{
  void *in_EAX;
  size_t unaff_ESI;
  int unaff_EDI;
  
  *(void **)(unaff_EDI + 0x10) = in_EAX;
  memset(in_EAX,0,unaff_ESI);
  *(size_t *)(unaff_EDI + 0xc) = unaff_ESI;
  return;
}



// 0073b530  Obj_ResetAndSetValue3

/* AI name (med): reset helper, memset, stores one value */

void Obj_ResetAndSetValue3(undefined4 *param_1,undefined4 param_2)

{
  Ctor_TaggedStruct0x14_73b4f0();
  w_memset();
  *param_1 = param_2;
  return;
}



// 0073b620  sr::XUICommand::ctor_dtor

void __thiscall sr::XUICommand::ctor_dtor(XUICommand *this)

{
  this->vftable = vftable;
  return;
}



// 0073b680  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e50549;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_50,"deque<T> too long");
  local_4 = 0;
  logic_error::ctor_dtor(local_50);
  local_34[0] = vftable;
                    /* WARNING: Subroutine does not return */
  _CxxThrowException(local_34,(ThrowInfo *)&DAT_010509d0);
}



// 0073b8b0  Check_ElemCountGt3

/* AI guess (low): Check_ElemCountGt3 - Returns whether element count exceeds three
   AI guess (low): Check_ElemCountGt3 - Element count compared to three
   AI name (med): Element count of found slot compared to three */

bool Check_ElemCountGt3(undefined4 param_1)

{
  uint *puVar1;
  
  puVar1 = (uint *)Audio_FindSlotForObject(&param_1,param_1);
  return 3 < *puVar1;
}



// 0073b8d0  Screen_BeginTransitionB

/* AI name (high): srshell.xzp and TransTo/TransBackTo strings */

int Screen_BeginTransitionB(undefined4 param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  int iVar2;
  int local_28;
  int local_24;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  if (DAT_011e4e60 == 0) {
    iVar1 = Xui_LoadScenePathAndDispatch(L"srshell.xzp",&DAT_011e4c58,1,0,param_1,param_2);
    if ((iVar1 == 0) && (DAT_011e4e60 != 0)) {
      *(undefined1 *)(DAT_011e4e60 + 0x27) = 1;
      *(undefined1 *)(DAT_011e4e60 + 0x28) = 0;
    }
    return iVar1;
  }
  if (((*(int *)(DAT_011b63d8 + 0x68) == DAT_011e4e60) && (*(int *)(DAT_011b63d8 + 100) == 0)) ||
     (*(int *)(DAT_011b63d8 + 100) == DAT_011e4e60)) {
    return 0;
  }
  *(undefined4 *)(DAT_011e4e60 + 0x2c) = param_1;
  *(undefined4 *)(DAT_011e4e60 + 0x30) = param_2;
  local_1c = param_1;
  local_18 = param_2;
  Obj_ResetAndSetValue3(local_20,&local_1c);
  iVar1 = Resource_InvokeChainForHandle(*(undefined4 *)(DAT_011e4e60 + 4),local_14);
  if (param_3 == '\0') {
    iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e4e60 + 4),L"TransBackTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e4e60 + 4),L"EndTransBackTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        Xui_PropagateToChildrenChecked
                  (*(undefined4 *)(DAT_011e4e60 + 4),local_28,local_28,local_24,0,1);
      }
    }
  }
  else {
    iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e4e60 + 4),L"TransTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e4e60 + 4),L"EndTransTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        Xui_PropagateToChildrenChecked
                  (*(undefined4 *)(DAT_011e4e60 + 4),local_28,local_28,local_24,0,1);
        return iVar1;
      }
    }
  }
  return iVar1;
}



// 0073ba90  UI_RunScreenTransition

/* AI name (high): loads srshell.xzp, runs TransTo/TransBackTo transitions */

int UI_RunScreenTransition(undefined4 param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  int iVar2;
  int local_28;
  int local_24;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  if (DAT_011e52e8 == 0) {
    iVar1 = Xui_LoadScenePathAndDispatch(L"srshell.xzp",&DAT_011e50e0,1,1,param_1,param_2);
    if ((iVar1 == 0) && (DAT_011e52e8 != 0)) {
      *(undefined1 *)(DAT_011e52e8 + 0x27) = 1;
      *(undefined1 *)(DAT_011e52e8 + 0x28) = 1;
    }
    return iVar1;
  }
  if (((*(int *)(DAT_011b63d8 + 0x68) == DAT_011e52e8) && (*(int *)(DAT_011b63d8 + 100) == 0)) ||
     (*(int *)(DAT_011b63d8 + 100) == DAT_011e52e8)) {
    return 0;
  }
  *(undefined4 *)(DAT_011e52e8 + 0x2c) = param_1;
  *(undefined4 *)(DAT_011e52e8 + 0x30) = param_2;
  local_1c = param_1;
  local_18 = param_2;
  Obj_ResetAndSetValue3(local_20,&local_1c);
  iVar1 = Resource_InvokeChainForHandle(*(undefined4 *)(DAT_011e52e8 + 4),local_14);
  if (param_3 == '\0') {
    iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e52e8 + 4),L"TransBackTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e52e8 + 4),L"EndTransBackTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        Xui_PropagateToChildrenChecked
                  (*(undefined4 *)(DAT_011e52e8 + 4),local_28,local_28,local_24,0,1);
      }
    }
  }
  else {
    iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e52e8 + 4),L"TransTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e52e8 + 4),L"EndTransTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        Xui_PropagateToChildrenChecked
                  (*(undefined4 *)(DAT_011e52e8 + 4),local_28,local_28,local_24,0,1);
        return iVar1;
      }
    }
  }
  return iVar1;
}



// 0073bc30  Shell_TransitionTo

/* AI name (high): Transition to or from state, srshell.xzp names */

int Shell_TransitionTo(undefined4 param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  int iVar2;
  int local_28;
  int local_24;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  if (DAT_011e52ec == 0) {
    iVar1 = Xui_LoadScenePathAndDispatch(L"srshell.xzp",&DAT_011e4ed8,1,1,param_1,param_2);
    if ((iVar1 == 0) && (DAT_011e52ec != 0)) {
      *(undefined1 *)(DAT_011e52ec + 0x27) = 1;
      *(undefined1 *)(DAT_011e52ec + 0x28) = 1;
    }
    return iVar1;
  }
  if (((*(int *)(DAT_011b63d8 + 0x68) == DAT_011e52ec) && (*(int *)(DAT_011b63d8 + 100) == 0)) ||
     (*(int *)(DAT_011b63d8 + 100) == DAT_011e52ec)) {
    return 0;
  }
  *(undefined4 *)(DAT_011e52ec + 0x2c) = param_1;
  *(undefined4 *)(DAT_011e52ec + 0x30) = param_2;
  local_1c = param_1;
  local_18 = param_2;
  Obj_ResetAndSetValue3(local_20,&local_1c);
  iVar1 = Resource_InvokeChainForHandle(*(undefined4 *)(DAT_011e52ec + 4),local_14);
  if (param_3 == '\0') {
    iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e52ec + 4),L"TransBackTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e52ec + 4),L"EndTransBackTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        Xui_PropagateToChildrenChecked
                  (*(undefined4 *)(DAT_011e52ec + 4),local_28,local_28,local_24,0,1);
      }
    }
  }
  else {
    iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e52ec + 4),L"TransTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e52ec + 4),L"EndTransTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        Xui_PropagateToChildrenChecked
                  (*(undefined4 *)(DAT_011e52ec + 4),local_28,local_28,local_24,0,1);
        return iVar1;
      }
    }
  }
  return iVar1;
}



// 0073bdd0  sr::XUIBladeCommand::vf00

void __thiscall sr::XUIBladeCommand::vf00(XUIBladeCommand *this)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 uStack_60;
  Moniker MStack_54;
  uint uStack_10;
  uint uStack_c;
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)&MStack_54;
  switch((this->base).field_04) {
  case 0x11:
    piVar1 = &(this->base).field_08;
    if ((&DAT_0153cdc0)[(this->base).field_08] != 0) {
      uStack_60 = piVar1;
      iVar3 = w___RTDynamicCast();
      uStack_60 = (int *)(iVar3 + 8);
      Netlib::Moniker::ctor_dtor(&MStack_54);
      uStack_60 = *(int **)&(this->base).field_0x5c;
      cVar2 = func_0x00711f40(*(undefined4 *)&(this->base).field_0x58);
      if ((cVar2 != '\0') && (*(char *)(DAT_01279fd8 + 0x2d4) != '\0')) break;
    }
    uStack_60 = *(int **)&(this->base).field_0x5c;
    func_0x00bbb566(*piVar1,*(undefined4 *)&(this->base).field_0x58);
    break;
  case 0x12:
    uStack_60 = *(int **)&(this->base).field_0x58;
    func_0x00bbb560((this->base).field_08);
    __security_check_cookie(uStack_10 ^ (uint)&uStack_60);
    return;
  case 0x13:
    uStack_60 = (int *)0x4;
    w_Ordinal_5215();
    __security_check_cookie(local_4 ^ (uint)&MStack_54);
    return;
  case 0x21:
    uStack_60 = *(int **)&(this->base).field_0x58;
    func_0x00bbb566((this->base).field_08);
    __security_check_cookie(uStack_10 ^ (uint)&uStack_60);
    return;
  case 0x22:
    if (((DAT_0193e588 == 7) && (cVar2 = Class_IsStateActive(), cVar2 == '\0')) &&
       ((DAT_0193f480 != 1 && ((&DAT_0153cdc0)[(this->base).field_08] != 0)))) {
      uStack_60 = (int *)&UNK_0073bf09;
      iVar3 = w___RTDynamicCast();
      uStack_60 = (int *)(iVar3 + 8);
      func_0x00688ce0();
      uStack_60 = (int *)&UNK_0073bf2a;
      __security_check_cookie(uStack_c ^ (uint)((&MStack_54)[-1].name + 0x38));
      return;
    }
    break;
  case 0x23:
    if ((((DAT_0193e588 == 7) && (cVar2 = Class_IsStateActive(), cVar2 == '\0')) &&
        (DAT_0193f480 != 1)) && ((&DAT_0153cdc0)[(this->base).field_08] != 0)) {
      uStack_60 = (int *)&UNK_0073bf74;
      iVar3 = w___RTDynamicCast();
      uStack_60 = (int *)(iVar3 + 8);
      Net_NotifyMonikerSlot();
      __security_check_cookie(local_4 ^ (uint)&MStack_54);
      return;
    }
  }
  __security_check_cookie(local_4 ^ (uint)&MStack_54);
  return;
}



// 0073bfd0  sr::XUIJoinServerCommand::Execute

void __thiscall sr::XUIJoinServerCommand::Execute(XUIJoinServerCommand *this)

{
  int *piVar1;
  DyconetConnectionIdentifier *pDVar2;
  char cVar3;
  XUIJoinServerCommand *local_4;
  
  pDVar2 = DAT_01277b7c;
  if ((DAT_01277b7c != (DyconetConnectionIdentifier *)0x0) && (DAT_0193e588 == 0)) {
    local_4 = this;
    cVar3 = Session_CheckReadyState();
    if (cVar3 != '\0') {
      if (*(int *)(pDVar2[5].base.name + 0x38) == 1) {
        local_4 = *(XUIJoinServerCommand **)(DAT_01279fd8 + 0x1c);
      }
      else {
        local_4 = *(XUIJoinServerCommand **)(DAT_01279fd8 + 0x20);
      }
      if (local_4 < (XUIJoinServerCommand *)0x4) {
        piVar1 = &(this->base).field_0c;
        if ((this->base).field_0c == 1) {
          Netlib::DyconetConnectionIdentifier::ctor_dtor
                    (pDVar2,&local_4,piVar1,&(this->base).field_0x1c,&(this->base).field_0x20,
                     &this->vftable_d8,this->field_138);
          return;
        }
        DyconetConn_CreateIdentifier(&local_4,piVar1,&(this->base).field_10);
      }
    }
  }
  return;
}



// 0073c070  sr::XUISingleBoolCommand::vf00

void __thiscall sr::XUISingleBoolCommand::vf00(XUISingleBoolCommand *this)

{
  int iVar1;
  int iVar2;
  
  iVar2 = DAT_01277b7c;
  iVar1 = (this->base).field_04;
  if (iVar1 == 3) {
    State_TickWhenInGameMode((char)(this->base).field_0c);
    *(undefined1 *)(iVar2 + 0x1c6) = 1;
  }
  else if (iVar1 == 0x24) {
    Display_QueryMetricsState((char)(this->base).field_0c);
    return;
  }
  return;
}



// 0073c0b0  sr::XUIAlertCommand::vf00

void __thiscall sr::XUIAlertCommand::vf00(XUIAlertCommand *this)

{
  XUICommand *pXVar1;
  char cVar2;
  
  pXVar1 = DAT_011b63d8;
  if (((DAT_01277b7c != 0) && (*(char *)(DAT_01277b7c + 0x1d8) != '\0')) &&
     ((this->base).field_10 == 0x37)) {
    DAT_01942c79 = 1;
    return;
  }
  cVar2 = State_CanHandleCode0x37((this->base).field_10);
  if (cVar2 == '\0') {
    XUICommand::ctor_dtor(pXVar1,this);
    return;
  }
  Class_OnMessage37(this);
  if (*(int *)(&DAT_010efc10 + (this->base).field_10 * 0x14) == 1) {
    Shell_TransitionTo((this->base).field_08);
    DAT_011e52ec[0x16] = (this->base).field_0c;
    (**(code **)(*DAT_011e52ec + 0x54))((this->base).field_10);
    std::bad_alloc::ctor_dtor((this->base).str_14);
    return;
  }
  UI_RunScreenTransition((this->base).field_08,4,1);
  DAT_011e52e8[0x16] = (this->base).field_0c;
  (**(code **)(*DAT_011e52e8 + 0x54))((this->base).field_10);
  std::bad_alloc::ctor_dtor((this->base).str_14);
  DAT_011e52e8[0x23] = (this->base).field_18;
  return;
}



// 0073c2c0  std::bad_alloc::ctor_dtor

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
  iVar1 = Mem_AllocWithTlsHeap((int)pcVar2 * 4,DAT_011e86d8);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_01101a80,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 0073c350  std::bad_alloc::ctor_dtor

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
  iVar1 = Mem_AllocWithTlsHeap((int)pcVar2 * 4,DAT_011e86d8);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_01101a80,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 0073c450  sr::XUISingleIntCommand::vf01

XUISingleIntCommand * __thiscall
sr::XUISingleIntCommand::vf01(XUISingleIntCommand *this,byte param_2)

{
  (this->base).vftable = XUICommand::vftable;
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 0073c4c0  sr::XUISingleBoolCommand::vf01

XUISingleBoolCommand * __thiscall
sr::XUISingleBoolCommand::vf01(XUISingleBoolCommand *this,byte param_2)

{
  (this->base).vftable = XUICommand::vftable;
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 0073c530  sr::XUIDoubleIntCommand::vf01

XUIDoubleIntCommand * __thiscall
sr::XUIDoubleIntCommand::vf01(XUIDoubleIntCommand *this,byte param_2)

{
  (this->base).vftable = XUICommand::vftable;
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 0073c560  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(undefined4 param_1,void *param_2,size_t param_3,undefined4 param_4)

{
  void *_Dst;
  undefined4 *in_ECX;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e50578;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  in_ECX[2] = 4;
  in_ECX[1] = param_1;
  in_ECX[2] = param_4;
  *in_ECX = sr::XUISingleVoidPointerCommand::vftable;
  local_4 = 0;
  _Dst = (void *)Mem_AllocWithTlsHeap(param_3,DAT_011e86d8);
  if (_Dst == (void *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01101a80,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  in_ECX[3] = _Dst;
  memcpy(_Dst,param_2,param_3);
  ExceptionList = local_c;
  return;
}



// 0073c620  sr::XUISingleVoidPointerCommand::ctor_dtor

void __thiscall sr::XUISingleVoidPointerCommand::ctor_dtor(XUISingleVoidPointerCommand *this)

{
  (this->base).vftable = vftable;
  Mem_FreeOrRelease((this->base).field_0c,DAT_011e86d8);
  (this->base).vftable = XUICommand::vftable;
  return;
}



// 0073c640  sr::XUISingleVoidPointerCommand::vf01

XUISingleVoidPointerCommand * __thiscall
sr::XUISingleVoidPointerCommand::vf01(XUISingleVoidPointerCommand *this,byte param_2)

{
  (this->base).vftable = vftable;
  Mem_FreeOrRelease((this->base).field_0c,DAT_011e86d8);
  (this->base).vftable = XUICommand::vftable;
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 0073c680  Netlib::KeyPair::ctor_dtor

void __thiscall Netlib::KeyPair::ctor_dtor(KeyPair *this,undefined4 *param_2,undefined8 *param_3)

{
  NetworkAddress *pNVar1;
  
  (this->base).name[0] = '\x05';
  (this->base).name[1] = '\0';
  (this->base).name[2] = '\0';
  (this->base).name[3] = '\0';
  (this->base).vftable = sr::XUIJoinServerCommand::vftable;
  (this->base).name[4] = '\x04';
  (this->base).name[5] = '\0';
  (this->base).name[6] = '\0';
  (this->base).name[7] = '\0';
  (this->base).name[8] = '\x04';
  (this->base).name[9] = '\0';
  (this->base).name[10] = '\0';
  (this->base).name[0xb] = '\0';
  (this->base).name[0xc] = '\x01';
  (this->base).name[0x18] = '\x03';
  (this->base).name[0x19] = '\0';
  (this->base).name[0x1a] = '\0';
  (this->base).name[0x1b] = '\0';
  *(undefined ***)((this->base).name + 0x1c) = NetworkTrunkPortAddress::vftable;
  (this->base).name[0x20] = '\0';
  (this->networkAddress).base.name[0] = '\x01';
  *(undefined ***)(this->trunkPortAddress).base.name = NetworkAddress::vftable;
  (this->trunkPortAddress).base.name[4] = '\0';
  pNVar1 = &this->networkAddress;
  (pNVar1->base).name[0x28] = '\x04';
  (pNVar1->base).name[0x29] = '\0';
  (pNVar1->base).name[0x2a] = '\0';
  (pNVar1->base).name[0x2b] = '\0';
  pNVar1 = &this->networkAddress;
  (pNVar1->base).name[0x2c] = '\0';
  (pNVar1->base).name[0x2d] = '\0';
  (pNVar1->base).name[0x2e] = '\0';
  (pNVar1->base).name[0x2f] = -0x80;
  (this->networkAddress).base.name[0x34] = '\0';
  *(undefined ***)((this->networkAddress).base.name + 0x30) = vftable;
  (this->userIdentifier).base.name[0] = '\x01';
  (this->userIdentifier).base.name[10] = '\x01';
  *(undefined4 *)((this->base).name + 8) = *param_2;
  *(undefined8 *)((this->base).name + 0xc) = *param_3;
  *(undefined2 *)((this->base).name + 0x14) = *(undefined2 *)(param_3 + 1);
  (this->userIdentifier).base.name[0x1c] = '\0';
  return;
}



// 0073c730  Netlib::KeyPair::ctor_dtor

KeyPair * __thiscall
Netlib::KeyPair::ctor_dtor
          (KeyPair *this,undefined4 *param_2,undefined4 *param_3,undefined4 param_4,int param_5,
          char param_6)

{
  NetworkAddress *pNVar1;
  
  (this->base).name[0] = '\x05';
  (this->base).name[1] = '\0';
  (this->base).name[2] = '\0';
  (this->base).name[3] = '\0';
  (this->base).vftable = sr::XUIJoinServerCommand::vftable;
  (this->base).name[4] = '\x04';
  (this->base).name[5] = '\0';
  (this->base).name[6] = '\0';
  (this->base).name[7] = '\0';
  (this->base).name[8] = '\x04';
  (this->base).name[9] = '\0';
  (this->base).name[10] = '\0';
  (this->base).name[0xb] = '\0';
  (this->base).name[0xc] = '\x01';
  (this->base).name[0x18] = '\x03';
  (this->base).name[0x19] = '\0';
  (this->base).name[0x1a] = '\0';
  (this->base).name[0x1b] = '\0';
  *(undefined ***)((this->base).name + 0x1c) = NetworkTrunkPortAddress::vftable;
  (this->base).name[0x20] = '\0';
  (this->networkAddress).base.name[0] = '\x01';
  *(undefined ***)(this->trunkPortAddress).base.name = NetworkAddress::vftable;
  (this->trunkPortAddress).base.name[4] = '\0';
  pNVar1 = &this->networkAddress;
  (pNVar1->base).name[0x28] = '\x04';
  (pNVar1->base).name[0x29] = '\0';
  (pNVar1->base).name[0x2a] = '\0';
  (pNVar1->base).name[0x2b] = '\0';
  pNVar1 = &this->networkAddress;
  (pNVar1->base).name[0x2c] = '\0';
  (pNVar1->base).name[0x2d] = '\0';
  (pNVar1->base).name[0x2e] = '\0';
  (pNVar1->base).name[0x2f] = -0x80;
  (this->networkAddress).base.name[0x34] = '\0';
  *(undefined ***)((this->networkAddress).base.name + 0x30) = vftable;
  (this->userIdentifier).base.name[0] = '\x01';
  (this->userIdentifier).base.name[10] = '\x01';
  *(undefined4 *)((this->base).name + 8) = *param_2;
  *(undefined4 *)((this->base).name + 0x18) = *param_3;
  Copy_StateFromSource(param_4);
  (this->networkAddress).base.name[0x34] = '\0';
  *(undefined8 *)(this->userIdentifier).base.name = *(undefined8 *)(param_5 + 0x44);
  *(undefined2 *)((this->userIdentifier).base.name + 8) = *(undefined2 *)(param_5 + 0x4c);
  *(undefined8 *)((this->userIdentifier).base.name + 10) = *(undefined8 *)(param_5 + 0x4e);
  *(undefined8 *)((this->userIdentifier).base.name + 0x12) = *(undefined8 *)(param_5 + 0x56);
  *(undefined2 *)((this->userIdentifier).base.name + 0x1a) = *(undefined2 *)(param_5 + 0x5e);
  (this->userIdentifier).base.name[0x1c] = param_6;
  return this;
}



// 0073c820  sr::XUIJoinServerCommand::vf01

XUIJoinServerCommand * __thiscall
sr::XUIJoinServerCommand::vf01(XUIJoinServerCommand *this,byte param_2)

{
  (this->base).vftable = XUICommand::vftable;
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 0073c8a0  sr::XUISetPlayerExcludedMapsCommand::vf01

XUISetPlayerExcludedMapsCommand * __thiscall
sr::XUISetPlayerExcludedMapsCommand::vf01(XUISetPlayerExcludedMapsCommand *this,byte param_2)

{
  (this->base).vftable = XUICommand::vftable;
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 0073c920  sr::XUISetPlayerMatchSizeCommand::vf01

XUISetPlayerMatchSizeCommand * __thiscall
sr::XUISetPlayerMatchSizeCommand::vf01(XUISetPlayerMatchSizeCommand *this,byte param_2)

{
  (this->base).vftable = XUICommand::vftable;
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 0073c950  Netlib::UserIdentifier::ctor_dtor

void __thiscall
Netlib::UserIdentifier::ctor_dtor
          (UserIdentifier *this,undefined4 param_2,undefined4 param_3,int param_4)

{
  UserIdentifier *pUVar1;
  
  (this->base).name[4] = '\x04';
  (this->base).name[5] = '\0';
  (this->base).name[6] = '\0';
  (this->base).name[7] = '\0';
  *(undefined4 *)(this->base).name = param_2;
  *(undefined4 *)((this->base).name + 4) = param_3;
  (this->base).vftable = sr::XUIBladeCommand::vftable;
  pUVar1 = this + 1;
  (pUVar1->base).name[4] = '\0';
  (pUVar1->base).name[5] = '\0';
  (pUVar1->base).name[6] = '\0';
  (pUVar1->base).name[7] = '\0';
  pUVar1 = this + 1;
  (pUVar1->base).name[8] = '\0';
  (pUVar1->base).name[9] = '\0';
  (pUVar1->base).name[10] = '\0';
  (pUVar1->base).name[0xb] = -0x80;
  (this->base).name[0x10] = '\0';
  *(undefined ***)((this->base).name + 0xc) = vftable;
  if (param_4 == 0) {
    *(undefined4 *)(this[1].base.name + 4) = uRam00000000;
    *(undefined4 *)(this[1].base.name + 8) = uRam00000004;
    (this->base).name[0x10] = '\0';
    return;
  }
  *(undefined4 *)(this[1].base.name + 4) = *(undefined4 *)(param_4 + 0x48);
  *(undefined4 *)(this[1].base.name + 8) = *(undefined4 *)(param_4 + 0x4c);
  (this->base).name[0x10] = '\0';
  return;
}



// 0073c9d0  sr::XUIBladeCommand::vf01

XUIBladeCommand * __thiscall sr::XUIBladeCommand::vf01(XUIBladeCommand *this,byte param_2)

{
  (this->base).vftable = XUICommand::vftable;
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 0073ca00  State_TransitionTo

/* AI name (med): Srshell.xzp TransTo and TransBackTo state strings */

int State_TransitionTo(undefined4 param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  int iVar2;
  int local_28;
  int local_24;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  if (DAT_011e82a0 == 0) {
    iVar1 = Xui_LoadScenePathAndDispatch(L"srshell.xzp",&DAT_011e8098,1,0,param_1,param_2);
    if ((iVar1 == 0) && (DAT_011e82a0 != 0)) {
      *(undefined1 *)(DAT_011e82a0 + 0x27) = 1;
      *(undefined1 *)(DAT_011e82a0 + 0x28) = 0;
    }
    return iVar1;
  }
  if (((*(int *)(DAT_011b63d8 + 0x68) == DAT_011e82a0) && (*(int *)(DAT_011b63d8 + 100) == 0)) ||
     (*(int *)(DAT_011b63d8 + 100) == DAT_011e82a0)) {
    return 0;
  }
  *(undefined4 *)(DAT_011e82a0 + 0x2c) = param_1;
  *(undefined4 *)(DAT_011e82a0 + 0x30) = param_2;
  local_1c = param_1;
  local_18 = param_2;
  Obj_ResetAndSetValue3(local_20,&local_1c);
  iVar1 = Resource_InvokeChainForHandle(*(undefined4 *)(DAT_011e82a0 + 4),local_14);
  if (param_3 == '\0') {
    iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e82a0 + 4),L"TransBackTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e82a0 + 4),L"EndTransBackTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        Xui_PropagateToChildrenChecked
                  (*(undefined4 *)(DAT_011e82a0 + 4),local_28,local_28,local_24,0,1);
      }
    }
  }
  else {
    iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e82a0 + 4),L"TransTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e82a0 + 4),L"EndTransTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        Xui_PropagateToChildrenChecked
                  (*(undefined4 *)(DAT_011e82a0 + 4),local_28,local_28,local_24,0,1);
        return iVar1;
      }
    }
  }
  return iVar1;
}



// 0073cba0  sr::XUISingleIntCommand::vf00

void __thiscall sr::XUISingleIntCommand::vf00(XUISingleIntCommand *this)

{
  TeamIdentifier *pTVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  undefined ***pppuVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined *puVar9;
  undefined1 *puStack_214;
  int *piStack_210;
  undefined *puStack_20c;
  undefined ***pppuStack_208;
  char *pcStack_204;
  Moniker *pMStack_200;
  undefined4 uStack_1fc;
  undefined1 auStack_1e8 [4];
  TeamIdentifier *pTStack_1e4;
  undefined1 *puStack_1e0;
  int iStack_1dc;
  undefined1 *puStack_1d8;
  int iStack_1d4;
  undefined1 auStack_1d0 [4];
  undefined1 auStack_1cc [4];
  undefined1 auStack_1c8 [4];
  undefined1 auStack_1c4 [4];
  undefined **ppuStack_1c0;
  undefined1 uStack_1bc;
  undefined4 uStack_17c;
  undefined **ppuStack_178;
  undefined1 uStack_174;
  int iStack_134;
  undefined1 auStack_130 [72];
  undefined **ppuStack_e8;
  undefined1 uStack_e4;
  undefined4 uStack_a4;
  Moniker MStack_a0;
  undefined1 auStack_50 [64];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  pTVar1 = DAT_01277b7c;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e505fb;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)auStack_1e8;
  uStack_1fc = DAT_01106d90 ^ (uint)(auStack_1e8 + -0x10);
  ExceptionList = &local_c;
  switch((this->base).field_04) {
  case 0:
    pTStack_1e4 = DAT_01277b7c;
    iVar3 = *(int *)(*(int *)(DAT_01953ddc + 0xc) + (this->base).field_0c * 4);
    pppuVar5 = (undefined ***)(iVar3 + 0x50);
    pcStack_204 = (undefined1 *)0x73ceaf;
    pMStack_200 = (Moniker *)pppuVar5;
    cVar2 = Check_ElemCountGt3();
    if (cVar2 == '\0') {
      piVar4 = &(this->base).field_08;
      pcStack_204 = (char *)0x73cebe;
      pMStack_200 = (Moniker *)piVar4;
      cVar2 = Query_SlotActive();
      if (cVar2 != '\0') {
        pcStack_204 = &LAB_0073ceca;
        pMStack_200 = (Moniker *)piVar4;
        Audio_ReleaseVoiceSlot();
      }
      pMStack_200 = *(Moniker **)(iVar3 + 0x14);
      pcStack_204 = "j";
      Str_CopyWideName32();
      pMStack_200 = (Moniker *)0x0;
      pcStack_204 = auStack_50;
      puStack_20c = (undefined *)0x1;
      puStack_214 = &LAB_0073ceef;
      piStack_210 = piVar4;
      pppuStack_208 = pppuVar5;
      Job_CreateEventAndInit();
    }
    pTStack_1e4->field_0x1c6 = 1;
    break;
  case 1:
    pppuVar5 = (undefined ***)(this->base).field_0c;
    if ((&DAT_0153cdc0)[(this->base).field_08] != 0) {
      pcStack_204 = (char *)0x73cf22;
      pMStack_200 = (Moniker *)&(this->base).field_08;
      iVar3 = w___RTDynamicCast();
      pcStack_204 = (char *)(iVar3 + 8);
      pppuStack_208 = (undefined ***)0x73cf31;
      pMStack_200 = (Moniker *)pppuVar5;
      PCNetwork::TeamIdentifier::ctor_dtor(pTVar1);
      pTVar1->field_0x1c6 = 1;
    }
    break;
  case 6:
    pMStack_200 = (Moniker *)0x73cf4f;
    (**(code **)((int)(DAT_01277b7c->base).vftable + 0x90))();
    puStack_1d8 = (undefined1 *)(this->base).field_0c;
    iStack_1d4 = (int)puStack_1d8 >> 0x1f;
    if (DAT_0193e588 == 7) {
      pMStack_200 = (Moniker *)0x73cf74;
      cVar2 = Class_IsStateActive();
      if ((cVar2 == '\0') && (DAT_0193f480 != 1)) {
        pMStack_200 = (Moniker *)&puStack_1d8;
        pcStack_204 = auStack_1cc;
        pppuStack_208 = (undefined ***)0x73cf96;
        pppuVar5 = (undefined ***)Wrap_GetPairSelectByFlag();
        pMStack_200 = (Moniker *)iStack_1d4;
        pcStack_204 = puStack_1d8;
        pppuStack_208 = (undefined ***)auStack_1d0;
        uStack_4 = 4;
        puStack_20c = (undefined *)0x73cfb9;
        puStack_20c = (undefined *)Obj_SelectAndForward();
        pMStack_200 = (Moniker *)iStack_1d4;
        pcStack_204 = puStack_1d8;
        pTStack_1e4 = (TeamIdentifier *)&puStack_214;
        uStack_4._0_1_ = 5;
        pppuStack_208 = pppuVar5;
        Lookup_GetRangeByIndex(&puStack_214,puStack_1d8,iStack_1d4);
        Dyconet_CreateHiveRequestMsg();
        pMStack_200 = (Moniker *)0x73cff3;
        RefBuf_ReleaseMember();
        pMStack_200 = (Moniker *)&LAB_0073cffc;
        RefBuf_ReleaseMember();
      }
    }
    pTVar1->field_0x1c7 = 1;
    break;
  case 7:
    pMStack_200 = (Moniker *)0x73d01a;
    (**(code **)((int)(DAT_01277b7c->base).vftable + 0x90))();
    puStack_1e0 = (undefined1 *)(this->base).field_0c;
    iStack_1dc = (int)puStack_1e0 >> 0x1f;
    pMStack_200 = (Moniker *)&puStack_1e0;
    pcStack_204 = auStack_1c4;
    pppuStack_208 = (undefined ***)0x73d039;
    pppuVar5 = (undefined ***)Class_ForwardByFlag();
    pMStack_200 = (Moniker *)iStack_1dc;
    pcStack_204 = puStack_1e0;
    pppuStack_208 = (undefined ***)auStack_1c8;
    uStack_4 = 6;
    puStack_20c = (undefined *)0x73d05c;
    puStack_20c = (undefined *)Class_SelectAndForwardArray();
    pMStack_200 = (Moniker *)iStack_1dc;
    pcStack_204 = puStack_1e0;
    pTStack_1e4 = (TeamIdentifier *)&puStack_214;
    uStack_4._0_1_ = 7;
    pppuStack_208 = pppuVar5;
    Obj_GetPairByFlag(&puStack_214,puStack_1e0,iStack_1dc);
    Dyconet_CreateHiveRequestMsg();
    pMStack_200 = (Moniker *)0x73d096;
    RefBuf_ReleaseMember();
    pMStack_200 = (Moniker *)0x73d09f;
    RefBuf_ReleaseMember();
    pTVar1->field_0x1c7 = 1;
    break;
  case 8:
    iVar3 = (this->base).field_0c;
    if (iVar3 == 7) {
      pMStack_200 = (Moniker *)0x73d0b8;
      uVar6 = Rand_NextWord();
      uVar6 = uVar6 & 0x80000003;
      if ((int)uVar6 < 0) {
        uVar6 = (uVar6 - 1 | 0xfffffffc) + 1;
      }
      switch(uVar6) {
      case 0:
        iVar3 = 1;
        break;
      case 1:
        iVar3 = 3;
        break;
      case 2:
        iVar3 = 4;
        break;
      case 3:
        iVar3 = 2;
      }
    }
    uStack_a4 = 0x80000000;
    uStack_e4 = 0;
    ppuStack_e8 = PCNetwork::RaceIdentifier::vftable;
    if (DAT_0127905c != 0) {
      pcStack_204 = auStack_130;
      pppuStack_208 = (undefined ***)0x73d124;
      pMStack_200 = (Moniker *)iVar3;
      pMStack_200 = (Moniker *)PCNetwork::RaceIdentifier::ctor_dtor();
      pcStack_204 = (undefined1 *)0x73d131;
      Obj_CopyStateFrom();
      pTVar1 = DAT_01277b7c;
      piVar4 = &(this->base).field_08;
      if ((&DAT_0153cdc0)[(this->base).field_08] != 0) {
        pcStack_204 = (char *)0x73d151;
        pMStack_200 = (Moniker *)piVar4;
        iVar7 = w___RTDynamicCast();
        pMStack_200 = (Moniker *)&ppuStack_e8;
        pcStack_204 = (char *)0x73d165;
        Field_SetFromParam44();
        if ((iVar3 != 0) && ((&DAT_0153cdc0)[*piVar4] != 0)) {
          pcStack_204 = (char *)0x73d180;
          pMStack_200 = (Moniker *)piVar4;
          iVar8 = Cache_GetOrCreateEntry();
          if (iVar8 != 0) {
            *(int *)(iVar8 + 200) = iVar3;
            *(undefined1 *)(iVar8 + 0xa1) = 1;
          }
        }
        pMStack_200 = (Moniker *)(iVar7 + 0xc80);
        pcStack_204 = (char *)(iVar7 + 8);
        pppuStack_208 = (undefined ***)0x73d1a3;
        Net_SendHiveTransactionRequest();
        pTVar1->field_0x1c6 = 1;
      }
    }
    break;
  case 0xe:
    pMStack_200 = (Moniker *)0x73cdd7;
    AK::SoundEngine::RenderAudio_dup();
    uStack_4 = 2;
    if ((DAT_0193e588 == 0) || (DAT_0193f324 != '\0')) {
      pcStack_204 = (undefined1 *)0x1;
LAB_0073cdf8:
      pMStack_200 = (Moniker *)0x0;
      pppuStack_208 = (undefined ***)0x0;
      puStack_20c = (undefined *)0x0;
      pTStack_1e4 = (TeamIdentifier *)&piStack_210;
      piStack_210 = (int *)0x1;
      puStack_214 = (undefined1 *)0x73ce0e;
      PCNetwork::RaceIdentifier::ctor_dtor();
    }
    goto LAB_0073ce11;
  case 0xf:
    if (DAT_01101628 != '\0') {
      pMStack_200 = (Moniker *)0x73ce3d;
      GameSearch_Stop();
    }
    break;
  case 0x17:
    if ((&DAT_0153cdc0)[(this->base).field_08] != 0) {
      pMStack_200 = (Moniker *)0x73cd38;
      AK::SoundEngine::RenderAudio_dup();
      pMStack_200 = (Moniker *)((&DAT_0153cdc0)[(this->base).field_08] + 8);
      uStack_4 = 1;
      pcStack_204 = (undefined1 *)0x73cd5d;
      Netlib::Moniker::ctor_dtor(&MStack_a0);
      if (DAT_0193e588 == 7) {
        pMStack_200 = &MStack_a0;
        pcStack_204 = (undefined1 *)0x73cd78;
        cVar2 = Wrap_Call_0065bc70();
        if (cVar2 != '\0') {
          pMStack_200 = &MStack_a0;
          pcStack_204 = (char *)0x73cd8e;
          iVar3 = Net_CastUserToGameUser();
          *(undefined1 *)(iVar3 + 0x1f6) = 0;
          pMStack_200 = (Moniker *)(iVar3 + 0xa8);
          pcStack_204 = (undefined1 *)0x73cda5;
          piVar4 = (int *)Net_CastToGameClient();
          pMStack_200 = (Moniker *)0x73cdb0;
          cVar2 = (**(code **)(*piVar4 + 8))();
          if (cVar2 != '\0') {
            pMStack_200 = (Moniker *)0x0;
            pcStack_204 = &LAB_0073cdbd;
            Net_BuildHiveTransactionRequest();
          }
        }
      }
      uStack_4 = 0xffffffff;
      pMStack_200 = (Moniker *)0x73cdcd;
      Network_CheckLockHoldTime();
    }
    break;
  case 0x18:
    pppuStack_208 = (undefined ***)(this->base).field_08;
    pMStack_200 = (Moniker *)0x1;
    pcStack_204 = (undefined1 *)0x4;
    puStack_20c = (undefined *)0x73d1bd;
    XuiScene_PlayTransition();
    break;
  case 0x19:
    if ((&DAT_0153cdc0)[(this->base).field_08] != 0) {
      pcStack_204 = (char *)0x73ccc5;
      pMStack_200 = (Moniker *)&(this->base).field_08;
      iVar3 = w___RTDynamicCast();
      iStack_134 = (this->base).field_0c;
      pMStack_200 = (Moniker *)&ppuStack_178;
      uStack_174 = 0;
      ppuStack_178 = PCNetwork::RaceIdentifier::vftable;
      pcStack_204 = (char *)0x73ccf7;
      Field_SetFromParam44();
      uStack_17c = *(undefined4 *)(iVar3 + 0xcc4);
      pMStack_200 = (Moniker *)&ppuStack_1c0;
      pcStack_204 = (char *)(iVar3 + 8);
      uStack_1bc = 0;
      ppuStack_1c0 = PCNetwork::RaceIdentifier::vftable;
      pppuStack_208 = (undefined ***)0x73cd1d;
      Net_SendHiveTransactionRequest();
    }
    break;
  case 0x1a:
    pMStack_200 = (Moniker *)0x1;
    pcStack_204 = (undefined1 *)0x4;
    pppuStack_208 = (undefined ***)(this->base).field_08;
    puStack_20c = (undefined *)0x73d1e9;
    Screen_BeginTransitionB();
    break;
  case 0x1d:
    pMStack_200 = (Moniker *)0x73ce47;
    AK::SoundEngine::RenderAudio_dup();
    uStack_4 = 3;
    if ((DAT_0193e588 == 0) || (DAT_0193f324 != '\0')) {
      pcStack_204 = (undefined1 *)0x0;
      goto LAB_0073cdf8;
    }
LAB_0073ce11:
    uStack_4 = 0xffffffff;
    pMStack_200 = (Moniker *)0x73ce21;
    Network_CheckLockHoldTime();
    break;
  case 0x1e:
    if (DAT_011019d8 != '\0') {
      pMStack_200 = (Moniker *)0x73ce81;
      Net_GameSearchStop();
    }
    break;
  case 0x1f:
    if (*(int *)&DAT_01277b7c->field_0xd8 == *(int *)&DAT_01277b7c->field_0xd4) {
      puVar9 = DAT_01953f70;
      if (DAT_01953f70 == (undefined *)0x0) {
        pMStack_200 = (Moniker *)0x73cc1e;
        CritSect_EnterAddRef();
        if (DAT_01953f70 == (undefined *)0x0) {
          if ((DAT_01953f6c & 1) == 0) {
            DAT_01953f6c = DAT_01953f6c | 1;
            pMStack_200 = (Moniker *)0xf1e9e8;
            pcStack_204 = (undefined1 *)0x0;
            uStack_4 = 0;
            pppuStack_208 = (undefined ***)0x73cc56;
            LockFreeList_Push();
            uStack_4 = 0xffffffff;
          }
          DAT_01953f70 = &DAT_01953f60;
        }
        puVar9 = DAT_01953f70;
        pMStack_200 = (Moniker *)&LAB_0073cc6c;
        CritSection_ReleaseRef();
      }
      pMStack_200 = (Moniker *)0x73cc73;
      cVar2 = Obj_HasPendingWork();
      if (cVar2 != '\0') {
        pMStack_200 = (Moniker *)0x17f;
        pcStack_204 = ".\\XUICommands.cpp";
        pppuStack_208 = (undefined ***)0xf47cb8;
        piStack_210 = (int *)0x73cc8c;
        puStack_20c = puVar9;
        Log_PrintFormatted();
      }
      pMStack_200 = (Moniker *)&DAT_01942da0;
      pcStack_204 = (undefined1 *)0x73cca0;
      (**(code **)((int)(pTVar1->base).vftable + 0xb4))();
    }
    break;
  case 0x25:
    pppuStack_208 = (undefined ***)(this->base).field_08;
    pMStack_200 = (Moniker *)0x1;
    pcStack_204 = (undefined1 *)0x4;
    puStack_20c = (undefined *)0x73d1ff;
    Shell_TransitionToScreen();
    break;
  case 0x26:
    pppuStack_208 = (undefined ***)(this->base).field_08;
    pMStack_200 = (Moniker *)0x1;
    pcStack_204 = (undefined1 *)0x4;
    puStack_20c = (undefined *)0x73d215;
    Ui_LoadShellAndTransition();
    break;
  case 0x27:
    pppuStack_208 = (undefined ***)(this->base).field_08;
    pMStack_200 = (Moniker *)0x1;
    pcStack_204 = (undefined1 *)0x4;
    puStack_20c = (undefined *)0x73d1d3;
    Scene_SwitchWithTransition();
    break;
  case 0x28:
    DAT_0109ac58 = (this->base).field_0c;
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)auStack_1e8);
  return;
}



// 0073d2e0  sr::XUIDoubleIntCommand::vf00

void __thiscall sr::XUIDoubleIntCommand::vf00(XUIDoubleIntCommand *this)

{
  undefined ***pppuVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  Moniker *pMVar5;
  undefined1 **ppuVar6;
  Moniker MStack_1c4;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined1 *puStack_170;
  undefined ***pppuStack_16c;
  undefined1 **ppuStack_168;
  undefined4 uStack_164;
  undefined1 auStack_150 [8];
  undefined1 *puStack_148;
  undefined1 *puStack_144;
  undefined1 *puStack_140;
  undefined4 uStack_13c;
  undefined **ppuStack_138;
  undefined1 uStack_134;
  undefined4 uStack_f4;
  undefined1 *apuStack_f0 [16];
  undefined1 *apuStack_b0 [16];
  undefined **ppuStack_70;
  undefined1 uStack_6c;
  undefined1 uStack_2c;
  undefined1 uStack_22;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  pMVar5 = DAT_01277b7c;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e50672;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)auStack_150;
  uStack_164 = DAT_01106d90 ^ (uint)(auStack_150 + -0x10);
  ExceptionList = &local_c;
  switch((this->base).field_04) {
  case 2:
    ppuStack_168 = (undefined1 **)0x73d338;
    AK::SoundEngine::RenderAudio_dup();
    pMVar5 = DAT_01277b7c;
    uStack_4 = 0;
    if (DAT_0193e588 == 7) {
      pppuVar1 = (undefined ***)(this->base).field_0c;
      ppuVar6 = (undefined1 **)(this->base).field_10;
      if (DAT_0127905c != 0) {
        ppuStack_168 = (undefined1 **)0x73d373;
        cVar2 = Class_IsStateActive();
        if ((cVar2 == '\0') && (DAT_0193f480 != 1)) {
          if (ppuVar6 == (undefined1 **)0x0) {
            puStack_148 = (undefined1 *)&ppuStack_168;
          }
          puStack_170 = &LAB_0073d3a7;
          pppuStack_16c = pppuVar1;
          ppuStack_168 = ppuVar6;
          Net_SendHiveTransactionRequest();
LAB_0073d3a7:
          pMVar5[6].name[0x2b] = '\x01';
          uStack_4 = 0xffffffff;
          ppuStack_168 = (undefined1 **)0x73d3bd;
          Network_CheckLockHoldTime();
          goto switchD_0073d532_default;
        }
      }
    }
    break;
  default:
    goto switchD_0073d532_default;
  case 4:
    if (DAT_01277b7c == (Moniker *)0x0) goto switchD_0073d532_default;
    ppuStack_168 = (undefined1 **)0x73d519;
    iVar4 = (**(code **)((int)DAT_01277b7c->vftable + 0x90))();
    if (iVar4 == 0) goto switchD_0073d532_default;
    iVar3 = (this->base).field_0c + -1;
    switch(iVar3) {
    case 0:
      ppuStack_168 = (undefined1 **)0x73d545;
      (**(code **)((int)pMVar5->vftable + 0xbc))();
      DAT_011b6410 = (this->base).field_10;
      break;
    case 1:
      if (DAT_010c76b0 < 1) break;
      ppuStack_168 = (undefined1 **)0x73d669;
      AK::SoundEngine::RenderAudio_dup();
      uStack_4 = 4;
      if (DAT_0193e588 == 0) {
        ppuStack_168 = (undefined1 **)0x73d68c;
        cVar2 = Session_CheckReadyState();
        if (cVar2 != '\0') {
          ppuStack_168 = (undefined1 **)0x73d69f;
          Audio_AdvanceStateCycle();
          ppuStack_168 = DAT_010c76cc;
          pppuStack_16c = (undefined ***)0x0;
          puStack_170 = (undefined1 *)0x73d6ad;
          Wrap_AllocSize10();
          puStack_170 = (undefined1 *)DAT_010c76d0;
          uStack_174 = 1;
          uStack_178 = 0x73d6bf;
          Wrap_AllocSize10();
          uStack_178 = DAT_010c76bc;
          uStack_17c = 0;
          uStack_180 = 0x73d6cc;
          Wrap_CallCtorDtorId2();
          uStack_180 = DAT_010c76c0;
          MStack_1c4.name[0x3c] = '\x01';
          MStack_1c4.name[0x3d] = '\0';
          MStack_1c4.name[0x3e] = '\0';
          MStack_1c4.name[0x3f] = '\0';
          MStack_1c4.name[0x38] = -0x27;
          MStack_1c4.name[0x39] = -0x2a;
          MStack_1c4.name[0x3a] = 's';
          MStack_1c4.name[0x3b] = '\0';
          Wrap_CallCtorDtorId2();
          MStack_1c4.name[0x38] = (char)DAT_010c76c4;
          MStack_1c4.name[0x39] = DAT_010c76c4._1_1_;
          MStack_1c4.name[0x3a] = DAT_010c76c4._2_1_;
          MStack_1c4.name[0x3b] = DAT_010c76c4._3_1_;
          MStack_1c4.name[0x34] = '\0';
          MStack_1c4.name[0x35] = '\0';
          MStack_1c4.name[0x36] = '\0';
          MStack_1c4.name[0x37] = '\0';
          MStack_1c4.name[0x30] = -0x19;
          MStack_1c4.name[0x31] = -0x2a;
          MStack_1c4.name[0x32] = 's';
          MStack_1c4.name[0x33] = '\0';
          Wrap_CallWithCode9();
          MStack_1c4.name[0x30] = (char)DAT_010c76c8;
          MStack_1c4.name[0x31] = DAT_010c76c8._1_1_;
          MStack_1c4.name[0x32] = DAT_010c76c8._2_1_;
          MStack_1c4.name[0x33] = DAT_010c76c8._3_1_;
          MStack_1c4.name[0x2c] = '\x01';
          MStack_1c4.name[0x2d] = '\0';
          MStack_1c4.name[0x2e] = '\0';
          MStack_1c4.name[0x2f] = '\0';
          MStack_1c4.name[0x28] = -0xd;
          MStack_1c4.name[0x29] = -0x2a;
          MStack_1c4.name[0x2a] = 's';
          MStack_1c4.name[0x2b] = '\0';
          Wrap_CallWithCode9();
          uStack_f4 = *(undefined4 *)(iVar4 + 0x394);
          ppuStack_168 = (undefined1 **)0x0;
          pppuStack_16c = &ppuStack_138;
          uStack_134 = 0;
          ppuStack_138 = PCNetwork::RaceIdentifier::vftable;
          puStack_170 = (undefined1 *)0x73d71b;
          LocalUsers_SetField0xCC4();
          if (*(int *)(pMVar5[6].name + 0x30) == 1) {
            puStack_148 = *(undefined1 **)(DAT_01279fd8 + 0x1c);
          }
          else {
            puStack_148 = *(undefined1 **)(DAT_01279fd8 + 0x20);
          }
          puStack_144 = (undefined1 *)&MStack_1c4;
          uStack_6c = 0;
          ppuStack_70 = Netlib::KeyPair::vftable;
          uStack_2c = 1;
          uStack_22 = 1;
          uStack_13c = 1;
          Netlib::Moniker::ctor_dtor(&MStack_1c4,&ppuStack_70);
          Netlib::Moniker::ctor_dtor(pMVar5,&puStack_148,pMVar5[6].name + 0x30,&uStack_13c,0);
        }
      }
      goto LAB_0073d79d;
    case 2:
      if (DAT_011b63eb == '\0') {
        ppuStack_168 = (undefined1 **)0xbf800000;
        pppuStack_16c = (undefined ***)0x1;
        puStack_170 = (undefined1 *)0x73d7e3;
        Game_UpdateCooldownState();
      }
      else {
        ppuStack_168 = (undefined1 **)0x3dcccccd;
        pppuStack_16c = (undefined ***)0x1;
        puStack_170 = (undefined1 *)0x73d7ce;
        Game_UpdateCooldownState();
      }
      break;
    case 3:
      ppuStack_168 = (undefined1 **)0x73d55e;
      (**(code **)((int)pMVar5->vftable + 0xc0))();
      if ((DAT_019401c8 == 7) && (DAT_01940f64 == '\0')) {
        ppuStack_168 = (undefined1 **)0x73d57a;
        cVar2 = Net_IsLoggedInUser();
        if (cVar2 == '\0') {
          ppuStack_168 = (undefined1 **)&LAB_0073d588;
          Party_OnLeaderLeft();
        }
      }
      DAT_0109ac39 = 1;
      break;
    case 4:
      if ((DAT_019401c8 != 7) || (DAT_01940f64 != '\0')) break;
      ppuStack_168 = (undefined1 **)0x73d5c9;
      cVar2 = Net_IsLoggedInUser();
      goto LAB_0073d5cb;
    case 5:
      ppuStack_168 = (undefined1 **)0x73d863;
      Net_RefreshAuthorityFlag();
      pMVar5[6].name[0x2a] = '\x01';
      break;
    case 6:
      if (DAT_019401c8 != 7) break;
      cVar2 = DAT_01940f64;
LAB_0073d5cb:
      if (cVar2 == '\0') {
        ppuStack_168 = (undefined1 **)0x73d5db;
        Party_OnLeaderLeft();
      }
      break;
    case 7:
      ppuStack_168 = (undefined1 **)&DAT_011e1182;
      pppuStack_16c = (undefined ***)0x73d604;
      Str_CopyWideName32();
      ppuStack_168 = apuStack_f0;
      pppuStack_16c = (undefined ***)0x73d613;
      PCNetwork::PartyInformKickMessage::ctor_dtor((PartyInformKickMessage *)&DAT_01940160);
      break;
    case 8:
      ppuStack_168 = (undefined1 **)CONCAT31((int3)((uint)iVar3 >> 8),(this->base).field_10 != 0);
      pppuStack_16c = (undefined ***)0x73d652;
      FUN_0068ce40();
      break;
    case 9:
      ppuStack_168 = (undefined1 **)&DAT_011e1182;
      pppuStack_16c = (undefined ***)0x73d629;
      Str_CopyWideName32();
      ppuStack_168 = apuStack_b0;
      pppuStack_16c = (undefined ***)0x73d63b;
      Net_UpdatePartyUsers();
      break;
    case 10:
      ppuStack_168 = (undefined1 **)0x73d5a0;
      (**(code **)((int)pMVar5->vftable + 0xc0))();
      break;
    case 0xb:
      ppuStack_168 = (undefined1 **)0xbf800000;
      pppuStack_16c = (undefined ***)0x0;
      puStack_170 = (undefined1 *)0x73d85a;
      Game_UpdateCooldownState();
      break;
    case 0xc:
      ppuStack_168 = (undefined1 **)0x73d7ed;
      AK::SoundEngine::RenderAudio_dup();
      uStack_4 = 5;
      if ((*(uint *)(DAT_01279fd8 + 0x2d0) < 4) &&
         (puStack_148 = *(undefined1 **)(DAT_01279fd8 + 0x2d0),
         (&DAT_0153cdc0)[(int)puStack_148] != 0)) {
        ppuStack_168 = &puStack_148;
        pppuStack_16c = (undefined ***)&LAB_0073d829;
        Cache_GetOrCreateEntry();
      }
      ppuStack_168 = (undefined1 **)0x1;
      pppuStack_16c = (undefined ***)0x73d835;
      Net_SendHiveTransactionRequest();
      uStack_4 = 0xffffffff;
      ppuStack_168 = (undefined1 **)0x73d845;
      Network_CheckLockHoldTime();
    }
    goto switchD_0073d532_default;
  case 9:
    ppuStack_168 = (undefined1 **)0x73d3c7;
    AK::SoundEngine::RenderAudio_dup();
    pMVar5 = DAT_01277b7c;
    uStack_4 = 1;
    if (DAT_0193e588 == 7) {
      iVar4 = (this->base).field_0c;
      ppuVar6 = (undefined1 **)(this->base).field_10;
      if (DAT_0127905c != 0) {
        ppuStack_168 = (undefined1 **)0x73d403;
        cVar2 = Class_IsStateActive();
        if ((cVar2 == '\0') && (DAT_0193f480 != 1)) {
          puStack_144 = (undefined1 *)&ppuStack_168;
          puStack_170 = (undefined1 *)0x73d42b;
          pppuStack_16c = (undefined ***)iVar4;
          ppuStack_168 = ppuVar6;
          DyconetHive_SendTransactionRequest();
          ppuStack_168 = (undefined1 **)0x73d430;
          AK::SoundEngine::RenderAudio_dup();
          puStack_140 = *(undefined1 **)(DAT_01279fd8 + 0x2d0);
          ppuStack_168 = &puStack_140;
          uStack_4._0_1_ = 2;
          pppuStack_16c = (undefined ***)0x73d456;
          iVar3 = Cache_GetOrCreateEntry();
          *(undefined1 ***)(iVar3 + 0xf8 + iVar4 * 4) = ppuVar6;
          *(undefined1 *)(iVar3 + 0xa1) = 1;
          uStack_4 = CONCAT31(uStack_4._1_3_,1);
          ppuStack_168 = (undefined1 **)0x73d46f;
          Network_CheckLockHoldTime();
          goto LAB_0073d3a7;
        }
      }
    }
    break;
  case 10:
    ppuStack_168 = (undefined1 **)0x73d479;
    AK::SoundEngine::RenderAudio_dup();
    pMVar5 = DAT_01277b7c;
    uStack_4 = 3;
    if (DAT_0193e588 == 7) {
      pppuVar1 = (undefined ***)(this->base).field_0c;
      ppuVar6 = (undefined1 **)(this->base).field_10;
      if (((int)ppuVar6 < 0) || (7 < (int)ppuVar6)) {
        ppuVar6 = (undefined1 **)0x0;
      }
      if (DAT_0127905c != 0) {
        ppuStack_168 = (undefined1 **)0x73d4bf;
        cVar2 = Class_IsStateActive();
        if ((cVar2 == '\0') && (DAT_0193f480 != 1)) {
          puStack_170 = (undefined1 *)0x73d4e4;
          pppuStack_16c = pppuVar1;
          ppuStack_168 = ppuVar6;
          Netlib_HiveTxnRequest_Create();
          pMVar5[6].name[0x2b] = '\x01';
          uStack_4 = 0xffffffff;
          ppuStack_168 = (undefined1 **)0x73d4fa;
          Network_CheckLockHoldTime();
          goto switchD_0073d532_default;
        }
      }
    }
  }
LAB_0073d79d:
  uStack_4 = 0xffffffff;
  ppuStack_168 = (undefined1 **)0x73d7ad;
  Network_CheckLockHoldTime();
switchD_0073d532_default:
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)auStack_150);
  return;
}



// 0073d8f0  sr::XUISingleVoidPointerCommand::vf00

void __thiscall sr::XUISingleVoidPointerCommand::vf00(XUISingleVoidPointerCommand *this)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  void *unaff_EBX;
  int *piVar5;
  void *pvVar6;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  iVar2 = DAT_01942c14;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e506a8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  switch((this->base).field_04) {
  case 0xd:
    iVar2 = (this->base).field_0c;
    iVar1 = (this->base).field_08;
    piVar5 = &(this->base).field_08;
    if ((&DAT_0153cdc0)[iVar1] != 0) {
      Node_UpdateStateViaLookup(piVar5,*(undefined4 *)(iVar1 * 4 + 4 + iVar2));
      Obj_SetFieldIfChanged(piVar5,*(undefined4 *)(iVar2 + 0x14 + *piVar5 * 4));
      Slot_SetFieldDirty(piVar5,*(undefined4 *)(iVar2 + 0x24 + *piVar5 * 4));
      func_0x00737bd0(piVar5,*(undefined4 *)(iVar2 + 0x34 + *piVar5 * 4));
      func_0x00737c00(piVar5,*(undefined4 *)(iVar2 + 0x44 + *piVar5 * 4));
      AudioBus_SetFieldAndDirty(piVar5,*(undefined4 *)(iVar2 + 0x54 + *piVar5 * 4));
      Lookup_SetField48(piVar5,*(undefined4 *)(iVar2 + 100 + *piVar5 * 4));
      func_0x00736f20(piVar5,*(undefined4 *)(iVar2 + 0x74 + *piVar5 * 4));
      func_0x00736f80(piVar5,*(undefined4 *)(iVar2 + 0x84 + *piVar5 * 4));
      func_0x00736fb0(piVar5,*(undefined4 *)(iVar2 + 0x94 + *piVar5 * 4));
      Array_CopyPairs8(piVar5,iVar2 + 0xa4 + *piVar5 * 8);
      Array_AssignAndMarkDirty(piVar5,iVar2 + 0xc4 + *piVar5 * 8);
      Obj_CopyPairVector(piVar5,*(undefined4 *)(iVar2 + 0xe4 + *piVar5 * 4));
      Entry_ReplaceArrayAndNotify(piVar5,*(undefined4 *)(iVar2 + 0xf4 + *piVar5 * 4));
      func_0x00737080(piVar5,*(undefined1 *)(*piVar5 + 0x104 + iVar2));
      func_0x00736fe0(piVar5,*(undefined1 *)(*piVar5 + 0x108 + iVar2));
      func_0x00737050(piVar5,*(undefined1 *)(*piVar5 + 0x10c + iVar2));
      func_0x00737010(piVar5,*(undefined1 *)(*piVar5 + 0x110 + iVar2));
      if (((DAT_01279074 != 0) && (iVar2 = Class_GetSlotValue(piVar5), iVar2 != 0)) &&
         (piVar3 = (int *)Handle_ResolveSlotE(), piVar3 != (int *)0x0)) {
        iVar2 = *piVar3;
        uVar4 = Cache_GetOrCreateEntry(piVar5);
        (**(code **)(iVar2 + 0x54))(uVar4);
        ExceptionList = this;
        return;
      }
    }
    break;
  case 0x14:
    iVar2 = (this->base).field_0c;
    iVar1 = (this->base).field_08;
    piVar5 = &(this->base).field_08;
    if ((&DAT_0153cdc0)[iVar1] != 0) {
      func_0x00737170(piVar5,*(undefined4 *)(iVar1 * 4 + 4 + iVar2));
      func_0x007371a0(piVar5,*(undefined4 *)(iVar2 + 0x14 + *piVar5 * 4));
      pvVar6 = *(void **)(iVar2 + 0x24 + *piVar5 * 4);
      func_0x007371d0(piVar5);
      func_0x00737200(piVar5,*(undefined4 *)(iVar2 + 0x34 + *piVar5 * 4));
      func_0x00737230(piVar5,*(undefined4 *)(iVar2 + 0x44 + *piVar5 * 4));
      ExceptionList = pvVar6;
      return;
    }
    break;
  case 0x15:
    iVar1 = (this->base).field_0c;
    func_0x006f4f50(*(undefined4 *)(iVar1 + 4));
    func_0x006f4f70(*(undefined4 *)(iVar1 + 0x24));
    *(undefined4 *)(iVar2 + 0x2c) = *(undefined4 *)(iVar1 + 8);
    *(undefined4 *)(iVar2 + 0x30) = *(undefined4 *)(iVar1 + 0xc);
    *(undefined1 *)(iVar2 + 0x34) = *(undefined1 *)(iVar1 + 0x10);
    *(undefined1 *)(iVar2 + 0x36) = *(undefined1 *)(iVar1 + 0x18);
    *(undefined1 *)(iVar2 + 0x37) = *(undefined1 *)(iVar1 + 0x19);
    *(undefined1 *)(iVar2 + 0x38) = *(undefined1 *)(iVar1 + 0x1a);
    *(undefined1 *)(iVar2 + 0x39) = *(undefined1 *)(iVar1 + 0x1b);
    *(undefined4 *)(iVar2 + 0x3c) = *(undefined4 *)(iVar1 + 0x20);
    *(undefined1 *)(iVar2 + 0x3a) = *(undefined1 *)(iVar1 + 0x1c);
    Settings_SaveToRegistry();
    ExceptionList = unaff_EBX;
    return;
  case 0x16:
    func_0x006f60c0();
    ExceptionList = local_c;
    return;
  case 0x20:
    AK::SoundEngine::RenderAudio_dup();
    uStack_4 = 0;
    if ((uint)(this->base).field_08 < 4) {
      Netlib::UserIdentifier::ctor_dtor(DAT_01279fd8,&(this->base).field_08);
      uStack_4 = 0xffffffff;
      Network_CheckLockHoldTime();
      ExceptionList = local_c;
      return;
    }
    Audio_ResetStateToFour();
    uStack_4 = 0xffffffff;
    Network_CheckLockHoldTime();
    ExceptionList = local_c;
    return;
  case 0x29:
    iVar2 = (this->base).field_0c;
    piVar5 = &(this->base).field_08;
    if ((&DAT_0153cdc0)[(this->base).field_08] != 0) {
      func_0x007370b0(piVar5,*(undefined4 *)(iVar2 + 4),DAT_01106d90 ^ (uint)(auStack_e + -0xe));
      func_0x007370e0(piVar5,*(undefined1 *)(iVar2 + 8));
      func_0x00737110(piVar5,*(undefined1 *)(iVar2 + 9));
      func_0x00737140(piVar5,*(undefined1 *)(iVar2 + 10));
    }
  }
  ExceptionList = local_c;
  return;
}



// 0073dd30  sr::XUIMessageBoxCommand::vf00

void __thiscall sr::XUIMessageBoxCommand::vf00(XUIMessageBoxCommand *this)

{
  int iVar1;
  char cVar2;
  
  State_TransitionTo((this->base).field_08,4,1);
  cVar2 = Str_IsBlankWide();
  if (cVar2 == '\0') {
    Ctrl_InitWithFlags((this->base).field_10,(this->base).field_18,
                       *(undefined1 *)&(this->base).str_14,(this->base).field_0x20,
                       (this->base).field_0x21,(this->base).field_0x22);
  }
  else {
    Ui_SetBadDiskState((this->base).field_0c,*(undefined1 *)&(this->base).str_14,
                       (this->base).field_0x20,(this->base).field_0x21,(this->base).field_0x22);
  }
  iVar1 = *(int *)&(this->base).field_0x1c;
  if (iVar1 != 0) {
    *(int *)(DAT_011e82a0 + 0x88) = iVar1;
  }
  return;
}



// 0073deb0  Netlib_CreateUserIdentifier

/* WARNING: Removing unreachable block (ram,0x0073def1) */
/* AI name (med): allocates user identifier object */

void Netlib_CreateUserIdentifier(void)

{
  UserIdentifier *pUVar1;
  int iVar2;
  undefined4 *unaff_retaddr;
  
  pUVar1 = (UserIdentifier *)(**(code **)(*DAT_0153caa8 + 0xc))(0x2f0);
  if (pUVar1 == (UserIdentifier *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = Netlib::UserIdentifier::ctor_dtor(pUVar1);
  }
  *(undefined4 *)(iVar2 + 0xd0) = 7;
  *(undefined4 *)(iVar2 + 0x120) = uRam00000080;
  *(undefined4 *)(iVar2 + 0x124) = uRam00000084;
  *(undefined1 *)(iVar2 + 0xdc) = 0;
  *(undefined4 *)(iVar2 + 0x204) = *unaff_retaddr;
  return;
}



// 0073df20  Netlib_CreateUserIdentifier

/* WARNING: Removing unreachable block (ram,0x0073df61) */
/* AI name (med): allocates 0x2f0 user identifier object */

void Netlib_CreateUserIdentifier(void)

{
  UserIdentifier *pUVar1;
  int iVar2;
  undefined4 *unaff_retaddr;
  
  pUVar1 = (UserIdentifier *)(**(code **)(*DAT_0153caa8 + 0xc))(0x2f0);
  if (pUVar1 == (UserIdentifier *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = Netlib::UserIdentifier::ctor_dtor(pUVar1);
  }
  *(undefined4 *)(iVar2 + 0xd0) = 8;
  *(undefined4 *)(iVar2 + 0x120) = uRam00000080;
  *(undefined4 *)(iVar2 + 0x124) = uRam00000084;
  *(undefined1 *)(iVar2 + 0xdc) = 0;
  *(undefined4 *)(iVar2 + 0x208) = *unaff_retaddr;
  return;
}



// 0073dfe0  sr::XUIMessageBoxCommand::ctor_dtor

XUIMessageBoxCommand * __thiscall
sr::XUIMessageBoxCommand::ctor_dtor
          (XUIMessageBoxCommand *this,undefined4 param_2,int param_3,undefined1 param_4,
          undefined1 param_5,undefined1 param_6,undefined1 param_7)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e506e3;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  (this->base).field_04 = 0xb;
  (this->base).field_08 = 4;
  (this->base).vftable = vftable;
  (this->base).field_10 = 0;
  *(undefined4 *)&(this->base).field_0x1c = 0;
  local_4 = 1;
  std::bad_alloc::ctor_dtor(param_2);
  (this->base).field_18 = param_3;
  *(undefined1 *)&(this->base).str_14 = param_4;
  (this->base).field_0x20 = param_5;
  (this->base).field_0x21 = param_6;
  (this->base).field_0x22 = param_7;
  ExceptionList = local_c;
  return this;
}



// 0073e080  sr::XUIMessageBoxCommand::ctor_dtor

XUIMessageBoxCommand * __thiscall
sr::XUIMessageBoxCommand::ctor_dtor
          (XUIMessageBoxCommand *this,undefined4 param_2,undefined4 param_3,int param_4,
          undefined1 param_5,undefined1 param_6,undefined1 param_7,undefined1 param_8)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e50713;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  (this->base).field_04 = 0xb;
  (this->base).field_08 = 4;
  (this->base).vftable = vftable;
  (this->base).field_10 = 0;
  local_4 = 1;
  *(undefined4 *)&(this->base).field_0x1c = param_2;
  std::bad_alloc::ctor_dtor(param_3);
  (this->base).field_18 = param_4;
  *(undefined1 *)&(this->base).str_14 = param_5;
  (this->base).field_0x21 = param_7;
  (this->base).field_0x20 = param_6;
  (this->base).field_0x22 = param_8;
  ExceptionList = local_c;
  return this;
}



// 0073e120  sr::XUICommand::ctor_dtor

void __thiscall sr::XUICommand::ctor_dtor(XUICommand *this)

{
  LONG LVar1;
  
  if (this->field_10 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(this->field_10 + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(this->field_10 + -4,DAT_011e86d8);
    }
  }
  this->vftable = vftable;
  return;
}



// 0073e160  sr::XUIAlertCommand::ctor_dtor

XUIAlertCommand * __thiscall
sr::XUIAlertCommand::ctor_dtor(XUIAlertCommand *this,int param_2,int param_3)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e50743;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  (this->base).field_04 = 0x1c;
  (this->base).field_08 = 4;
  (this->base).vftable = vftable;
  (this->base).str_14 = (void *)0x0;
  local_4 = 1;
  (this->base).field_0c = param_2;
  (this->base).field_10 = param_3;
  std::bad_alloc::ctor_dtor(0);
  (this->base).field_18 = 0;
  ExceptionList = local_c;
  return this;
}



// 0073e1f0  sr::XUIAlertCommand::ctor_dtor

XUIAlertCommand * __thiscall
sr::XUIAlertCommand::ctor_dtor(XUIAlertCommand *this,int param_2,int param_3,int param_4)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e50773;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  (this->base).field_04 = 0x1c;
  (this->base).field_08 = 4;
  (this->base).vftable = vftable;
  (this->base).str_14 = (void *)0x0;
  local_4 = 1;
  (this->base).field_0c = param_2;
  (this->base).field_10 = param_3;
  std::bad_alloc::ctor_dtor(0);
  (this->base).field_18 = param_4;
  ExceptionList = local_c;
  return this;
}



// 0073e280  sr::XUISetPlayerExcludedMapsCommand::vf00

void __thiscall sr::XUISetPlayerExcludedMapsCommand::vf00(XUISetPlayerExcludedMapsCommand *this)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 auStack_64 [2];
  undefined1 auStack_62 [2];
  Moniker MStack_60;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e50798;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)auStack_64;
  uVar3 = DAT_01106d90 ^ (uint)(auStack_64 + -8);
  ExceptionList = &local_c;
  piVar1 = &(this->base).field_0c;
  if (((uint)(this->base).field_0c < 4) && ((&DAT_0153cdc0)[*piVar1] != 0)) {
    iVar4 = Cache_GetOrCreateEntry(piVar1);
    *(int *)(iVar4 + 0x10) = (this->base).field_10;
    *(undefined1 *)(iVar4 + 0xa1) = 1;
    AK::SoundEngine::RenderAudio_dup(uVar3);
    uStack_4 = 0;
    Netlib::Moniker::ctor_dtor(&MStack_60,(&DAT_0153cdc0)[*piVar1] + 8);
    if (DAT_0193e588 == 7) {
      cVar2 = Wrap_Call_0065bc70(&MStack_60);
      if (cVar2 != '\0') {
        iVar4 = Net_CastUserToGameUser(&MStack_60);
        uVar5 = Netlib_CreateUserIdentifier(iVar4 + 0x58,&(this->base).field_10);
        Netlib::DyconetHiveTransactionRequestMessage::ctor_dtor
                  ((DyconetHiveTransactionRequestMessage *)&DAT_0193e520,uVar5);
      }
    }
    uStack_4 = 0xffffffff;
    Network_CheckLockHoldTime();
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)auStack_64);
  return;
}



// 0073e380  sr::XUISetPlayerMatchSizeCommand::vf00

void __thiscall sr::XUISetPlayerMatchSizeCommand::vf00(XUISetPlayerMatchSizeCommand *this)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 auStack_64 [2];
  undefined1 auStack_62 [2];
  Moniker MStack_60;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e507c8;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)auStack_64;
  uVar3 = DAT_01106d90 ^ (uint)(auStack_64 + -8);
  ExceptionList = &local_c;
  piVar1 = &(this->base).field_0c;
  if (((uint)(this->base).field_0c < 4) && ((&DAT_0153cdc0)[*piVar1] != 0)) {
    iVar4 = Cache_GetOrCreateEntry(piVar1);
    *(int *)(iVar4 + 0xc4) = (this->base).field_10;
    AK::SoundEngine::RenderAudio_dup(uVar3);
    uStack_4 = 0;
    Netlib::Moniker::ctor_dtor(&MStack_60,(&DAT_0153cdc0)[*piVar1] + 8);
    if (DAT_0193e588 == 7) {
      cVar2 = Wrap_Call_0065bc70(&MStack_60);
      if (cVar2 != '\0') {
        iVar4 = Net_CastUserToGameUser(&MStack_60);
        uVar5 = Netlib_CreateUserIdentifier(iVar4 + 0x58,&(this->base).field_10);
        Netlib::DyconetHiveTransactionRequestMessage::ctor_dtor
                  ((DyconetHiveTransactionRequestMessage *)&DAT_0193e520,uVar5);
      }
    }
    uStack_4 = 0xffffffff;
    Network_CheckLockHoldTime();
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)auStack_64);
  return;
}



// 0073e500  Vec_FreeAllBuffers

/* AI name (med): Clears counters and frees both owned arrays */

void Vec_FreeAllBuffers(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x10);
  while (iVar1 != 0) {
    if ((*(int *)(in_ECX + 0x10) != 0) &&
       (iVar1 = *(int *)(in_ECX + 0x10) + -1, *(int *)(in_ECX + 0x10) = iVar1, iVar1 == 0)) {
      *(undefined4 *)(in_ECX + 0xc) = 0;
    }
    iVar1 = *(int *)(in_ECX + 0x10);
  }
  iVar1 = *(int *)(in_ECX + 8);
  while (iVar1 != 0) {
    iVar1 = iVar1 + -1;
    if (*(int *)(*(int *)(in_ECX + 4) + iVar1 * 4) != 0) {
      Mem_FreeOrRelease(*(undefined4 *)(*(int *)(in_ECX + 4) + iVar1 * 4),DAT_011e86d8);
    }
  }
  if (*(int *)(in_ECX + 4) != 0) {
    Mem_FreeOrRelease(*(int *)(in_ECX + 4),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 0073e5a0  sr::XUIMessageBoxCommand::vf01

XUIMessageBoxCommand * __thiscall
sr::XUIMessageBoxCommand::vf01(XUIMessageBoxCommand *this,byte param_2)

{
  int iVar1;
  LONG LVar2;
  
  iVar1 = (this->base).field_10;
  if (iVar1 != 0) {
    LVar2 = InterlockedDecrement((LONG *)(iVar1 + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease((this->base).field_10 + -4,DAT_011e86d8);
    }
  }
  (this->base).vftable = XUICommand::vftable;
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 0073e650  Array_ReleaseRefsAndFree

/* AI name (med): releases refcounted entries, frees array buffer */

void Array_ReleaseRefsAndFree(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x10);
  while (iVar1 != 0) {
    if ((*(int *)(in_ECX + 0x10) != 0) &&
       (iVar1 = *(int *)(in_ECX + 0x10) + -1, *(int *)(in_ECX + 0x10) = iVar1, iVar1 == 0)) {
      *(undefined4 *)(in_ECX + 0xc) = 0;
    }
    iVar1 = *(int *)(in_ECX + 0x10);
  }
  iVar1 = *(int *)(in_ECX + 8);
  while (iVar1 != 0) {
    iVar1 = iVar1 + -1;
    if (*(int *)(*(int *)(in_ECX + 4) + iVar1 * 4) != 0) {
      Mem_FreeOrRelease(*(undefined4 *)(*(int *)(in_ECX + 4) + iVar1 * 4),DAT_011e86d8);
    }
  }
  if (*(int *)(in_ECX + 4) != 0) {
    Mem_FreeOrRelease(*(int *)(in_ECX + 4),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 0073e660  Queue_DestroyAndDrain

/* AI name (med): drains queue under lock, deletes critical section */

void Queue_DestroyAndDrain(void)

{
  int *piVar1;
  void **ppvVar2;
  uint uVar3;
  uint uVar4;
  HANDLE pvVar5;
  LPCRITICAL_SECTION in_ECX;
  undefined1 auStackY_a8 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e507fb;
  uVar3 = DAT_01106d90 ^ (uint)(auStackY_a8 + 0x88);
  pvVar5 = in_ECX[1].LockSemaphore;
  local_4 = 0;
  ppvVar2 = &local_c;
  local_c = ExceptionList;
  while (ExceptionList = ppvVar2, pvVar5 != (HANDLE)0x0) {
    EnterCriticalSection(in_ECX);
    uVar4 = (uint)in_ECX[1].OwningThread >> 2;
    if ((uint)in_ECX[1].RecursionCount <= uVar4) {
      uVar4 = uVar4 - in_ECX[1].RecursionCount;
    }
    piVar1 = *(int **)(*(int *)(in_ECX[1].LockCount + uVar4 * 4) +
                      ((uint)in_ECX[1].OwningThread & 3) * 4);
    if (in_ECX[1].LockSemaphore != (HANDLE)0x0) {
      in_ECX[1].OwningThread = (HANDLE)((int)in_ECX[1].OwningThread + 1);
      if ((HANDLE)(in_ECX[1].RecursionCount * 4) <= in_ECX[1].OwningThread) {
        in_ECX[1].OwningThread = (HANDLE)0x0;
      }
      pvVar5 = (HANDLE)((int)in_ECX[1].LockSemaphore + -1);
      in_ECX[1].LockSemaphore = pvVar5;
      if (pvVar5 == (HANDLE)0x0) {
        in_ECX[1].OwningThread = (HANDLE)0x0;
      }
    }
    LeaveCriticalSection(in_ECX);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))(1,uVar3);
    }
    ppvVar2 = ExceptionList;
    pvVar5 = in_ECX[1].LockSemaphore;
  }
  DeleteCriticalSection(in_ECX);
  Vec_FreeAllBuffers();
  ExceptionList = local_c;
  return;
}



// 0073e730  Queue_DispatchPendingCallbacks

/* AI name (med): pops queued entries and invokes callbacks */

void Queue_DispatchPendingCallbacks(void)

{
  int *piVar1;
  uint uVar2;
  HANDLE pvVar3;
  LPCRITICAL_SECTION in_ECX;
  
  pvVar3 = in_ECX[1].LockSemaphore;
  while (pvVar3 != (HANDLE)0x0) {
    EnterCriticalSection(in_ECX);
    uVar2 = (uint)in_ECX[1].OwningThread >> 2;
    if ((uint)in_ECX[1].RecursionCount <= uVar2) {
      uVar2 = uVar2 - in_ECX[1].RecursionCount;
    }
    piVar1 = *(int **)(*(int *)(in_ECX[1].LockCount + uVar2 * 4) +
                      ((uint)in_ECX[1].OwningThread & 3) * 4);
    if (in_ECX[1].LockSemaphore != (HANDLE)0x0) {
      in_ECX[1].OwningThread = (HANDLE)((int)in_ECX[1].OwningThread + 1);
      if ((HANDLE)(in_ECX[1].RecursionCount * 4) <= in_ECX[1].OwningThread) {
        in_ECX[1].OwningThread = (HANDLE)0x0;
      }
      pvVar3 = (HANDLE)((int)in_ECX[1].LockSemaphore + -1);
      in_ECX[1].LockSemaphore = pvVar3;
      if (pvVar3 == (HANDLE)0x0) {
        in_ECX[1].OwningThread = (HANDLE)0x0;
      }
    }
    LeaveCriticalSection(in_ECX);
    (**(code **)*piVar1)();
    (**(code **)(*piVar1 + 4))(1);
    pvVar3 = in_ECX[1].LockSemaphore;
  }
  return;
}



// 0073e7d0  Vec_ReallocateDwords

/* AI name (med): Grows dword vector, moves elements, fills new space */

void Vec_ReallocateDwords(uint param_1)

{
  void *pvVar1;
  rsize_t _DstSize;
  uint uVar2;
  undefined4 *_Dst;
  int iVar3;
  int iVar4;
  int in_ECX;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined8 uVar9;
  
  uVar2 = *(uint *)(in_ECX + 8);
  uVar6 = param_1;
  if (0xfffffff - uVar2 < param_1) {
    uVar9 = std::length_error::ctor_dtor();
    uVar6 = (uint)((ulonglong)uVar9 >> 0x20);
    uVar2 = (uint)uVar9;
  }
  uVar5 = uVar2 >> 1;
  if (uVar5 < 8) {
    uVar5 = 8;
  }
  if ((uVar6 < uVar5) && (uVar2 <= 0xfffffff - uVar5)) {
    uVar6 = uVar5;
    param_1 = uVar5;
  }
  uVar5 = *(uint *)(in_ECX + 0xc) >> 2;
  _Dst = (undefined4 *)std::bad_alloc::ctor_dtor(uVar2 + uVar6,0);
  iVar4 = uVar5 * 4;
  pvVar1 = (void *)(*(int *)(in_ECX + 4) + iVar4);
  iVar3 = (*(int *)(in_ECX + 8) * 4 - (int)pvVar1) + *(int *)(in_ECX + 4) >> 2;
  puVar8 = _Dst + uVar5 + iVar3;
  if (iVar3 != 0) {
    memmove_s(_Dst + uVar5,iVar3 * 4,pvVar1,iVar3 * 4);
  }
  if (param_1 < uVar5) {
    iVar3 = (int)(param_1 * 4) >> 2;
    if (iVar3 != 0) {
      _DstSize = iVar3 * 4;
      memmove_s(puVar8,_DstSize,*(void **)(in_ECX + 4),_DstSize);
    }
    pvVar1 = (void *)(param_1 * 4 + *(int *)(in_ECX + 4));
    iVar4 = (*(int *)(in_ECX + 4) - (int)pvVar1) + iVar4 >> 2;
    puVar8 = _Dst + iVar4;
    if (iVar4 != 0) {
      memmove_s(_Dst,iVar4 * 4,pvVar1,iVar4 * 4);
    }
    if (param_1 == 0) goto LAB_0073e908;
    uVar5 = param_1;
  }
  else {
    iVar4 = iVar4 >> 2;
    puVar7 = puVar8 + iVar4;
    if (iVar4 != 0) {
      memmove_s(puVar8,iVar4 * 4,*(void **)(in_ECX + 4),iVar4 * 4);
    }
    iVar4 = param_1 - uVar5;
    if (iVar4 != 0) {
      for (; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar7 = 0;
        puVar7 = puVar7 + 1;
      }
    }
    if (uVar5 == 0) goto LAB_0073e908;
    puVar8 = _Dst;
  }
  for (; uVar5 != 0; uVar5 = uVar5 - 1) {
    *puVar8 = 0;
    puVar8 = puVar8 + 1;
  }
LAB_0073e908:
  if (*(int *)(in_ECX + 4) != 0) {
    Mem_FreeOrRelease(*(int *)(in_ECX + 4),DAT_011e86d8);
  }
  *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_1;
  *(undefined4 **)(in_ECX + 4) = _Dst;
  return;
}



// 0073e930  Obj_ScalarDeleteWrap

/* AI guess (low): Obj_ScalarDeleteWrap - calls cleanup then optional scalar delete
   AI name (med): Calls cleanup then optional scalar delete */

void Obj_ScalarDeleteWrap(byte param_1)

{
  undefined4 in_ECX;
  
  Queue_DestroyAndDrain();
  if ((param_1 & 1) != 0) {
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 0073e960  AK::SoundEngine::RenderAudio_dup

void AK::SoundEngine::RenderAudio_dup(void)

{
  Queue_DispatchPendingCallbacks();
  return;
}



// 0073e970  AK::SoundEngine::RenderAudio_dup

void AK::SoundEngine::RenderAudio_dup(void)

{
  Queue_DispatchPendingCallbacks();
  return;
}



// 0073e980  w_InitializeCriticalSection

void w_InitializeCriticalSection(void)

{
  LPCRITICAL_SECTION in_ECX;
  
  in_ECX[1].LockCount = 0;
  in_ECX[1].RecursionCount = 0;
  in_ECX[1].OwningThread = (HANDLE)0x0;
  in_ECX[1].LockSemaphore = (HANDLE)0x0;
  InitializeCriticalSection(in_ECX);
  return;
}



// 0073e9a0  ChunkArray_Push4

/* AI name (med): Appends dword to chunked array, allocates chunk on boundary */

void ChunkArray_Push4(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int in_ECX;
  uint uVar3;
  uint uVar4;
  
  if (((*(int *)(in_ECX + 0xc) + *(int *)(in_ECX + 0x10) & 3U) == 0) &&
     (*(uint *)(in_ECX + 8) <= *(int *)(in_ECX + 0x10) + 4U >> 2)) {
    Vec_ReallocateDwords(1);
  }
  uVar3 = *(int *)(in_ECX + 0xc) + *(int *)(in_ECX + 0x10);
  uVar4 = uVar3 >> 2;
  if (*(uint *)(in_ECX + 8) <= uVar4) {
    uVar4 = uVar4 - *(uint *)(in_ECX + 8);
  }
  if (*(int *)(*(int *)(in_ECX + 4) + uVar4 * 4) == 0) {
    uVar2 = std::bad_alloc::ctor_dtor(4,0);
    *(undefined4 *)(*(int *)(in_ECX + 4) + uVar4 * 4) = uVar2;
  }
  puVar1 = (undefined4 *)(*(int *)(*(int *)(in_ECX + 4) + uVar4 * 4) + (uVar3 & 3) * 4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_1;
  }
  *(int *)(in_ECX + 0x10) = *(int *)(in_ECX + 0x10) + 1;
  return;
}



// 0073ea20  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LPCRITICAL_SECTION p_Var1;
  undefined **local_c [3];
  
  p_Var1 = (LPCRITICAL_SECTION)Mem_AllocWithTlsHeap(0x2c,DAT_011e18b8);
  if (p_Var1 == (LPCRITICAL_SECTION)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_01101a80,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  p_Var1[1].LockCount = 0;
  p_Var1[1].RecursionCount = 0;
  p_Var1[1].OwningThread = (HANDLE)0x0;
  p_Var1[1].LockSemaphore = (HANDLE)0x0;
  InitializeCriticalSection(p_Var1);
  DAT_01953f58 = p_Var1;
  p_Var1 = (LPCRITICAL_SECTION)Mem_AllocWithTlsHeap(0x2c,DAT_011e18b8);
  if (p_Var1 == (LPCRITICAL_SECTION)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_01101a80,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  p_Var1[1].LockCount = 0;
  p_Var1[1].RecursionCount = 0;
  p_Var1[1].OwningThread = (HANDLE)0x0;
  p_Var1[1].LockSemaphore = (HANDLE)0x0;
  InitializeCriticalSection(p_Var1);
  DAT_01953f5c = p_Var1;
  return;
}



// 0073eae0  Globals_FreeTwo

/* AI name (med): frees two global buffers if set */

void Globals_FreeTwo(void)

{
  int iVar1;
  
  iVar1 = DAT_01953f58;
  if (DAT_01953f58 != 0) {
    Queue_DestroyAndDrain();
    Mem_FreeOrRelease(iVar1,DAT_011e86d8);
  }
  iVar1 = DAT_01953f5c;
  if (DAT_01953f5c != 0) {
    Queue_DestroyAndDrain();
    Mem_FreeOrRelease(iVar1,DAT_011e86d8);
  }
  return;
}



// 0073eb30  Locked_ChunkArrayPush4

/* AI guess (low): Locked_ProcessValue - Under critical section, calls processing helper
   AI guess (low): Locked_ProcessValue - Critical section around processing helper call
   AI name (med): Pushes value into chunk array under critical section */

void Locked_ChunkArrayPush4(undefined1 param_1)

{
  LPCRITICAL_SECTION in_ECX;
  
  EnterCriticalSection(in_ECX);
  ChunkArray_Push4(&param_1);
  LeaveCriticalSection(in_ECX);
  return;
}



// 0073ec10  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6)

{
  LPCRITICAL_SECTION lpCriticalSection;
  XUIMessageBoxCommand *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5082b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_1c = (XUIMessageBoxCommand *)Mem_AllocWithTlsHeap(0x24,DAT_011e86d8);
  if (local_1c == (XUIMessageBoxCommand *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01101a80,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = (XUIMessageBoxCommand *)
             sr::XUIMessageBoxCommand::ctor_dtor
                       (local_1c,param_1,param_2,param_3,param_4,param_5,param_6);
  lpCriticalSection = DAT_01953f5c;
  local_4 = 0xffffffff;
  EnterCriticalSection(DAT_01953f5c);
  ChunkArray_Push4(&local_1c);
  LeaveCriticalSection(lpCriticalSection);
  ExceptionList = local_c;
  return;
}



// 0073ece0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  LPCRITICAL_SECTION lpCriticalSection;
  XUIMessageBoxCommand *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5085b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_1c = (XUIMessageBoxCommand *)Mem_AllocWithTlsHeap(0x24,DAT_011e86d8);
  if (local_1c == (XUIMessageBoxCommand *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01101a80,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = (XUIMessageBoxCommand *)
             sr::XUIMessageBoxCommand::ctor_dtor
                       (local_1c,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  lpCriticalSection = DAT_01953f5c;
  local_4 = 0xffffffff;
  EnterCriticalSection(DAT_01953f5c);
  ChunkArray_Push4(&local_1c);
  LeaveCriticalSection(lpCriticalSection);
  ExceptionList = local_c;
  return;
}



// 0073edc0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(undefined4 param_1,undefined1 param_2,undefined4 param_3)

{
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 *local_10;
  undefined **local_c [3];
  
  local_10 = (undefined4 *)Mem_AllocWithTlsHeap(0x10,DAT_011e86d8);
  if (local_10 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_01101a80,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  local_10[2] = 4;
  local_10[1] = param_1;
  local_10[2] = param_3;
  *local_10 = sr::XUISingleBoolCommand::vftable;
  *(undefined1 *)(local_10 + 3) = param_2;
  lpCriticalSection = DAT_01953f58;
  EnterCriticalSection(DAT_01953f58);
  ChunkArray_Push4(&local_10);
  LeaveCriticalSection(lpCriticalSection);
  return;
}



// 0073ee50  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  LPCRITICAL_SECTION lpCriticalSection;
  undefined **local_c [3];
  
  uVar1 = param_1;
  switch(param_1) {
  case (undefined4 *)0x18:
  case (undefined4 *)0x1a:
  case (undefined4 *)0x25:
  case (undefined4 *)0x26:
  case (undefined4 *)0x27:
    lpCriticalSection = DAT_01953f5c;
    break;
  default:
    lpCriticalSection = DAT_01953f58;
  }
  puVar2 = (undefined4 *)Mem_AllocWithTlsHeap(0x10,DAT_011e86d8);
  if (puVar2 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_01101a80,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  puVar2[2] = 4;
  puVar2[1] = uVar1;
  puVar2[2] = param_3;
  *puVar2 = sr::XUISingleIntCommand::vftable;
  puVar2[3] = param_2;
  param_1 = puVar2;
  EnterCriticalSection(lpCriticalSection);
  ChunkArray_Push4(&param_1);
  LeaveCriticalSection(lpCriticalSection);
  return;
}



// 0073ef20  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 *local_10;
  undefined **local_c [3];
  
  local_10 = (undefined4 *)Mem_AllocWithTlsHeap(0x14,DAT_011e86d8);
  if (local_10 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_01101a80,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  local_10[2] = 4;
  local_10[1] = param_1;
  local_10[2] = param_4;
  *local_10 = sr::XUIDoubleIntCommand::vftable;
  local_10[3] = param_2;
  local_10[4] = param_3;
  lpCriticalSection = DAT_01953f58;
  EnterCriticalSection(DAT_01953f58);
  ChunkArray_Push4(&local_10);
  LeaveCriticalSection(lpCriticalSection);
  return;
}



// 0073efb0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5088b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_1c = Mem_AllocWithTlsHeap(0x10,DAT_011e86d8);
  if (local_1c == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01101a80,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = ctor_dtor(param_1,param_2,param_3,param_4);
  lpCriticalSection = DAT_01953f58;
  local_4 = 0xffffffff;
  EnterCriticalSection(DAT_01953f58);
  ChunkArray_Push4(&local_1c);
  LeaveCriticalSection(lpCriticalSection);
  ExceptionList = local_c;
  return;
}



// 0073f080  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(undefined4 param_1,undefined4 param_2)

{
  LPCRITICAL_SECTION lpCriticalSection;
  KeyPair *pKVar1;
  undefined4 local_10;
  undefined **local_c [3];
  
  pKVar1 = (KeyPair *)Mem_AllocWithTlsHeap(0x13c,DAT_011e86d8);
  if (pKVar1 == (KeyPair *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_01101a80,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  local_10 = Netlib::KeyPair::ctor_dtor(pKVar1,param_1,param_2);
  lpCriticalSection = DAT_01953f58;
  EnterCriticalSection(DAT_01953f58);
  ChunkArray_Push4(&local_10);
  LeaveCriticalSection(lpCriticalSection);
  return;
}



// 0073f100  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  LPCRITICAL_SECTION lpCriticalSection;
  KeyPair *pKVar1;
  undefined4 local_10;
  undefined **local_c [3];
  
  pKVar1 = (KeyPair *)Mem_AllocWithTlsHeap(0x13c,DAT_011e86d8);
  if (pKVar1 == (KeyPair *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_01101a80,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  local_10 = Netlib::KeyPair::ctor_dtor(pKVar1,param_1,param_2,param_3,param_4,param_5);
  lpCriticalSection = DAT_01953f58;
  EnterCriticalSection(DAT_01953f58);
  ChunkArray_Push4(&local_10);
  LeaveCriticalSection(lpCriticalSection);
  return;
}



// 0073f190  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(undefined4 param_1,undefined4 *param_2)

{
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 *local_10;
  undefined **local_c [3];
  
  local_10 = (undefined4 *)Mem_AllocWithTlsHeap(0x14,DAT_011e86d8);
  if (local_10 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_01101a80,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  local_10[2] = 4;
  local_10[1] = 0xc;
  *local_10 = sr::XUISetPlayerExcludedMapsCommand::vftable;
  local_10[4] = 0;
  local_10[3] = param_1;
  local_10[4] = *param_2;
  lpCriticalSection = DAT_01953f58;
  EnterCriticalSection(DAT_01953f58);
  ChunkArray_Push4(&local_10);
  LeaveCriticalSection(lpCriticalSection);
  return;
}



// 0073f230  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(undefined4 param_1,undefined4 *param_2)

{
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 *local_10;
  undefined **local_c [3];
  
  local_10 = (undefined4 *)Mem_AllocWithTlsHeap(0x14,DAT_011e86d8);
  if (local_10 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_01101a80,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  local_10[2] = 4;
  local_10[1] = 0x10;
  *local_10 = sr::XUISetPlayerMatchSizeCommand::vftable;
  local_10[4] = 0;
  local_10[3] = param_1;
  local_10[4] = *param_2;
  lpCriticalSection = DAT_01953f58;
  EnterCriticalSection(DAT_01953f58);
  ChunkArray_Push4(&local_10);
  LeaveCriticalSection(lpCriticalSection);
  return;
}



// 0073f2d0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(undefined4 param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 *local_10;
  undefined **local_c [3];
  
  local_10 = (undefined4 *)Mem_AllocWithTlsHeap(0x10,DAT_011e86d8);
  if (local_10 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_01101a80,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  local_10[2] = 4;
  local_10[1] = 0x18;
  local_10[2] = param_1;
  *local_10 = sr::XUISingleIntCommand::vftable;
  local_10[3] = param_1;
  lpCriticalSection = DAT_01953f58;
  EnterCriticalSection(DAT_01953f58);
  ChunkArray_Push4(&local_10);
  LeaveCriticalSection(lpCriticalSection);
  return;
}



// 0073f360  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(undefined4 param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 *local_10;
  undefined **local_c [3];
  
  local_10 = (undefined4 *)Mem_AllocWithTlsHeap(0x10,DAT_011e86d8);
  if (local_10 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_01101a80,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  local_10[2] = 4;
  local_10[1] = 0x27;
  local_10[2] = param_1;
  *local_10 = sr::XUISingleIntCommand::vftable;
  local_10[3] = param_1;
  lpCriticalSection = DAT_01953f58;
  EnterCriticalSection(DAT_01953f58);
  ChunkArray_Push4(&local_10);
  LeaveCriticalSection(lpCriticalSection);
  return;
}



// 0073f510  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(undefined4 param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 *local_10;
  undefined **local_c [3];
  
  local_10 = (undefined4 *)Mem_AllocWithTlsHeap(0x10,DAT_011e86d8);
  if (local_10 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_01101a80,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  local_10[2] = 4;
  local_10[1] = 0x1a;
  local_10[2] = param_1;
  *local_10 = sr::XUISingleIntCommand::vftable;
  local_10[3] = param_1;
  lpCriticalSection = DAT_01953f58;
  EnterCriticalSection(DAT_01953f58);
  ChunkArray_Push4(&local_10);
  LeaveCriticalSection(lpCriticalSection);
  return;
}



// 0073f630  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(undefined4 param_1,undefined4 param_2)

{
  LPCRITICAL_SECTION lpCriticalSection;
  XUIAlertCommand *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e508bb;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_1c = (XUIAlertCommand *)Mem_AllocWithTlsHeap(0x1c,DAT_011e86d8);
  if (local_1c == (XUIAlertCommand *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01101a80,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = (XUIAlertCommand *)sr::XUIAlertCommand::ctor_dtor(local_1c,param_1,param_2);
  lpCriticalSection = DAT_01953f5c;
  local_4 = 0xffffffff;
  EnterCriticalSection(DAT_01953f5c);
  ChunkArray_Push4(&local_1c);
  LeaveCriticalSection(lpCriticalSection);
  ExceptionList = local_c;
  return;
}



// 0073f6f0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  LPCRITICAL_SECTION lpCriticalSection;
  XUIAlertCommand *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e508eb;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_1c = (XUIAlertCommand *)Mem_AllocWithTlsHeap(0x1c,DAT_011e86d8);
  if (local_1c == (XUIAlertCommand *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01101a80,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = (XUIAlertCommand *)sr::XUIAlertCommand::ctor_dtor(local_1c,param_1,param_2,param_3);
  lpCriticalSection = DAT_01953f5c;
  local_4 = 0xffffffff;
  EnterCriticalSection(DAT_01953f5c);
  ChunkArray_Push4(&local_1c);
  LeaveCriticalSection(lpCriticalSection);
  ExceptionList = local_c;
  return;
}



// 0073f7b0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  LPCRITICAL_SECTION lpCriticalSection;
  XUIAlertCommand *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5091b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_1c = (XUIAlertCommand *)Mem_AllocWithTlsHeap(0x1c,DAT_011e86d8);
  if (local_1c == (XUIAlertCommand *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01101a80,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = (XUIAlertCommand *)
             sr::XUIAlertCommand::ctor_dtor(local_1c,param_1,param_2,param_3,param_4);
  lpCriticalSection = DAT_01953f5c;
  local_4 = 0xffffffff;
  EnterCriticalSection(DAT_01953f5c);
  ChunkArray_Push4(&local_1c);
  LeaveCriticalSection(lpCriticalSection);
  ExceptionList = local_c;
  return;
}



// 0073f880  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(undefined4 param_1,uint param_2,undefined4 param_3)

{
  LPCRITICAL_SECTION lpCriticalSection;
  UserIdentifier *pUVar1;
  uint uVar2;
  undefined **local_c [3];
  
  uVar2 = param_2;
  if (3 < param_2) {
    uVar2 = 0;
  }
  pUVar1 = (UserIdentifier *)Mem_AllocWithTlsHeap(0x60,DAT_011e86d8);
  if (pUVar1 == (UserIdentifier *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_01101a80,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  param_2 = Netlib::UserIdentifier::ctor_dtor(pUVar1,param_1,uVar2,param_3);
  lpCriticalSection = DAT_01953f58;
  EnterCriticalSection(DAT_01953f58);
  ChunkArray_Push4(&param_2);
  LeaveCriticalSection(lpCriticalSection);
  return;
}



// 0073faf0  ReleaseGlobalObj01953f74

/* AI name (med): Virtual release of global object, clears pointer */

void ReleaseGlobalObj01953f74(void)

{
  if (DAT_01953f74 != (undefined4 *)0x0) {
    (**(code **)*DAT_01953f74)(1);
  }
  DAT_01953f74 = (undefined4 *)0x0;
  return;
}



// 0073fe50  Wrap_CallByModeFlag20

/* AI guess (low): Wrap_CallByModeFlag20 - forwards to one of two helpers with flag 0x20
   AI name (med): Forwards to one of two helpers, flag 0x20 */

void Wrap_CallByModeFlag20(undefined4 param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 2) {
    BitStream_ReadBitsChecked(param_1,0x20);
    return;
  }
  Bitstream_WriteBits(param_1,0x20);
  return;
}



// 0073fe80  Obj_ForwardByState

/* AI guess (low): Obj_ForwardByState - forwards argument to one of two helpers by state
   AI name (med): Forwards argument to one of two helpers by state */

void Obj_ForwardByState(undefined4 param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 2) {
    BitStream_ReadBitsChecked(param_1,0x20);
    return;
  }
  Bitstream_WriteBits(param_1,0x20);
  return;
}



// 0073feb0  Wrap_SendCode3Variant

/* AI guess (low): Wrap_SendCode3Variant - Sends code 3 via one of two helpers
   AI name (med): Sends code 3 via one of two helpers */

void Wrap_SendCode3Variant(undefined4 param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 2) {
    BitStream_ReadBitsChecked(param_1,3);
    return;
  }
  Bitstream_WriteBits(param_1,3);
  return;
}



// 0073fee0  Wrap_DispatchType3

/* AI guess (low): Wrap_DispatchType3 - Dispatches type 3 message based on mode field
   AI name (med): Dispatches type 3 message by mode field */

void Wrap_DispatchType3(undefined4 param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 2) {
    BitStream_ReadBitsChecked(param_1,3);
    return;
  }
  Bitstream_WriteBits(param_1,3);
  return;
}



// 0073ff10  Serialize_EntryCountAndFields

/* AI guess (low): Serialize_EntryCountAndFields - writes count then per-entry fields via helpers
   AI name (med): Writes entry count then per-entry fields */

void Serialize_EntryCountAndFields(undefined4 param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = param_2;
  param_2 = (int *)CONCAT31(param_2._1_3_,(char)param_2[1]);
  BitWriter_WriteByte(&param_2);
  iVar3 = 0;
  if ((char)param_2 != '\0') {
    iVar2 = 0;
    do {
      Math_ShiftU64Pair(*piVar1 + iVar2);
      Str_AppendWideLength(iVar2 + 8 + *piVar1);
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + 0x10;
    } while (iVar3 < (int)((uint)param_2 & 0xff));
  }
  return;
}



// 0073ff70  Getter_CheckSlotFlag0xA3

/* AI guess (low): Getter_CheckSlotFlag0xA3 - Checks slot via vtable, returns flag at 0xA3
   AI guess (low): Getter_CheckSlotFlag0xA3 - Checks slot via vtable, returns flag 0xA3
   AI name (med): Checks slot via vtable, returns flag at 0xA3 */

undefined1 Getter_CheckSlotFlag0xA3(uint param_1)

{
  char cVar1;
  int in_ECX;
  
  if (param_1 < 4) {
    cVar1 = (**(code **)(*DAT_0193de5c + 0x20))(param_1);
    if (cVar1 == '\0') {
      return 1;
    }
  }
  return *(undefined1 *)(in_ECX + 0xa3);
}



// 0073ffa0  Serialize_FieldsToStream

/* AI name (med): Writes tagged config fields into a stream */

void Serialize_FieldsToStream(int *param_1)

{
  byte bVar1;
  undefined4 uVar2;
  int in_ECX;
  int iVar3;
  undefined1 uStack_44;
  undefined1 uStack_43;
  undefined1 uStack_42;
  undefined1 uStack_41;
  undefined1 uStack_40;
  undefined1 uStack_3f;
  undefined1 uStack_3e;
  undefined1 uStack_3d;
  undefined1 uStack_3c;
  undefined1 uStack_3b;
  undefined1 uStack_3a;
  undefined1 uStack_39;
  undefined1 uStack_38;
  undefined1 uStack_37;
  undefined1 uStack_36;
  undefined1 uStack_35;
  undefined1 uStack_34;
  undefined1 uStack_33;
  undefined1 uStack_32;
  undefined1 uStack_31;
  undefined1 uStack_30;
  undefined1 uStack_2f;
  undefined1 uStack_2e;
  undefined1 uStack_2d;
  undefined1 uStack_2c;
  undefined1 uStack_2b;
  undefined1 uStack_2a;
  undefined1 uStack_29;
  undefined1 uStack_28;
  undefined1 uStack_27;
  undefined1 uStack_26;
  undefined1 uStack_25;
  undefined1 uStack_24;
  undefined1 uStack_23;
  undefined1 uStack_22;
  undefined1 uStack_21;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  uint uStack_c;
  undefined4 auStack_8 [2];
  
  (**(code **)(*param_1 + 0xc))(0);
  uStack_23 = 0x14;
  BitWriter_WriteByte(&uStack_23);
  uStack_35 = *(undefined1 *)(in_ECX + 0x18);
  BitWriter_WriteByte(&uStack_35);
  uStack_22 = *(undefined1 *)(in_ECX + 0x3c);
  BitWriter_WriteByte(&uStack_22);
  uStack_41 = *(undefined1 *)(in_ECX + 0x44);
  BitWriter_WriteByte(&uStack_41);
  uStack_2d = *(undefined1 *)(in_ECX + 0x48);
  BitWriter_WriteByte(&uStack_2d);
  uStack_26 = *(undefined1 *)(in_ECX + 0x20);
  uStack_3f = *(undefined1 *)(in_ECX + 0x1c);
  uStack_3d = *(undefined1 *)(in_ECX + 0x24);
  uStack_3b = *(undefined1 *)(in_ECX + 0x2c);
  uStack_2b = *(undefined1 *)(in_ECX + 0x28);
  uStack_25 = *(undefined1 *)(in_ECX + 0x30);
  uStack_29 = *(undefined1 *)(in_ECX + 0x38);
  uStack_39 = *(undefined1 *)(in_ECX + 0x34);
  BitWriter_WriteByte(&uStack_3f);
  BitWriter_WriteByte(&uStack_26);
  BitWriter_WriteByte(&uStack_3d);
  BitWriter_WriteByte(&uStack_2b);
  BitWriter_WriteByte(&uStack_3b);
  BitWriter_WriteByte(&uStack_25);
  BitWriter_WriteByte(&uStack_39);
  BitWriter_WriteByte(&uStack_29);
  uStack_37 = *(undefined1 *)(in_ECX + 0xa3);
  BitWriter_WriteByte(&uStack_37);
  bVar1 = *(byte *)(in_ECX + 0xa8);
  BitWriter_WriteByte((int)auStack_8 + -0x3f);
  iVar3 = 0;
  if (bVar1 != 0) {
    do {
      uStack_44 = *(undefined1 *)(*(int *)(in_ECX + 0xa4) + iVar3 * 8 + 4);
      BitWriter_WriteByte((int)auStack_8 + -0x3d);
      BitWriter_WriteByte(&uStack_44);
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)(uint)bVar1);
  }
  bVar1 = *(byte *)(in_ECX + 0xb0);
  BitWriter_WriteByte((int)auStack_8 + -0x3f);
  iVar3 = 0;
  if (bVar1 != 0) {
    do {
      uStack_44 = *(undefined1 *)(*(int *)(in_ECX + 0xac) + iVar3 * 8);
      BitWriter_WriteByte(&uStack_44);
      BitWriter_WriteByte((int)auStack_8 + -0x3d);
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)(uint)bVar1);
  }
  uStack_27 = *(undefined1 *)(in_ECX + 0xbc);
  uVar2 = *(undefined4 *)(in_ECX + 0xc0);
  Bitset_AppendBit(&uStack_27);
  uStack_20 = uVar2;
  BitWriter_Flush32(&uStack_20);
  uStack_c = (uint)*(ushort *)(in_ECX + 0xec);
  BitStream_Write16Bits(&uStack_c);
  uStack_33 = *(undefined1 *)(in_ECX + 0xf0);
  BitWriter_WriteByte(&uStack_33);
  uStack_21 = *(undefined1 *)(in_ECX + 0x40);
  BitWriter_WriteByte(&uStack_21);
  uStack_43 = *(undefined1 *)(in_ECX + 0xb8);
  uStack_31 = *(undefined1 *)(in_ECX + 0xb4);
  BitWriter_WriteByte(&uStack_31);
  BitWriter_WriteByte(&uStack_43);
  uStack_2f = 0;
  uStack_24 = 0;
  uStack_42 = 0;
  BitWriter_WriteByte(&uStack_2f);
  BitWriter_WriteByte(&uStack_24);
  BitWriter_WriteByte(&uStack_42);
  uStack_40 = *(undefined1 *)(in_ECX + 0xd0);
  uStack_3e = *(undefined1 *)(in_ECX + 0xd4);
  uStack_3c = *(undefined1 *)(in_ECX + 0xd8);
  uStack_3a = *(undefined1 *)(in_ECX + 0xdc);
  uStack_38 = *(undefined1 *)(in_ECX + 0xe0);
  uStack_34 = *(undefined1 *)(in_ECX + 0xe8);
  uStack_36 = *(undefined1 *)(in_ECX + 0xe4);
  BitWriter_WriteByte(&uStack_40);
  BitWriter_WriteByte(&uStack_3e);
  BitWriter_WriteByte(&uStack_3c);
  BitWriter_WriteByte(&uStack_3a);
  BitWriter_WriteByte(&uStack_38);
  BitWriter_WriteByte(&uStack_36);
  BitWriter_WriteByte(&uStack_34);
  uStack_32 = *(undefined1 *)(in_ECX + 0xc);
  uStack_14 = *(undefined4 *)(in_ECX + 0x10);
  uStack_30 = *(undefined1 *)(in_ECX + 0xd);
  uStack_18 = *(undefined4 *)(in_ECX + 0xc4);
  uStack_1c = 0;
  BitWriter_Flush32(&uStack_14);
  Bitset_AppendBit(&uStack_32);
  Bitset_AppendBit(&uStack_30);
  BitWriter_Flush32(&uStack_1c);
  BitWriter_Flush32(&uStack_18);
  uStack_10 = *(undefined4 *)(in_ECX + 200);
  BitWriter_Flush32(&uStack_10);
  auStack_8[0] = *(undefined4 *)(in_ECX + 0xcc);
  BitWriter_Flush32(auStack_8);
  BitWriter_WriteByte((int)auStack_8 + -0x3e);
  BitWriter_WriteByte((int)auStack_8 + -0x3e);
  Serialize_EntryCountAndFields(param_1,in_ECX + 0x108);
  Serialize_EntryCountAndFields(param_1,in_ECX + 0x110);
  Bitset_AppendBit(in_ECX + 0xf4);
  Bitset_AppendBit(in_ECX + 0xf5);
  Bitset_AppendBit(in_ECX + 0xf6);
  Bitset_AppendBit(in_ECX + 0xf7);
  Bitset_AppendBit(in_ECX + 0x39);
  Bitset_AppendBit(in_ECX + 0x3a);
  uStack_2c = *(char *)(in_ECX + 0x104) != '\0';
  uStack_2e = *(undefined1 *)(in_ECX + 0x100);
  uStack_2a = *(char *)(in_ECX + 0x105) != '\0';
  uStack_28 = *(char *)(in_ECX + 0x106) != '\0';
  BitWriter_WriteByte(&uStack_2e);
  BitWriter_WriteByte(&uStack_2c);
  BitWriter_WriteByte(&uStack_2a);
  BitWriter_WriteByte(&uStack_28);
  (**(code **)(*param_1 + 0x10))();
  return;
}



// 007404f0  Ptr_CopyAssignRefcounted

/* AI name (med): copy-assigns refcounted pointer */

void Ptr_CopyAssignRefcounted(undefined4 *param_1)

{
  int iVar1;
  LONG LVar2;
  undefined4 *in_ECX;
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  if (in_ECX[2] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(in_ECX[2] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(in_ECX[2] + -4,DAT_011e86d8);
    }
  }
  iVar1 = param_1[2];
  in_ECX[2] = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  return;
}



// 00740550  Vec8_ResizeCopy

/* AI name (med): resizes 8-byte element array via vtable allocator */

int * Vec8_ResizeCopy(int *param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  uint unaff_EBX;
  int *unaff_retaddr;
  
  piVar3 = param_1;
  (**(code **)(*param_1 + 0x18))(&param_1,4);
  if (unaff_EBX != unaff_retaddr[1]) {
    if ((int)unaff_EBX < 1) {
      Mem_FreeOrRelease(*unaff_retaddr,DAT_011e86d8);
      *unaff_retaddr = 0;
    }
    else {
      iVar4 = std::bad_alloc::ctor_dtor
                        (-(uint)((int)((ulonglong)unaff_EBX * 8 >> 0x20) != 0) |
                         (uint)((ulonglong)unaff_EBX * 8),&DAT_011e86e0);
      if (*unaff_retaddr != 0) {
        uVar2 = unaff_retaddr[1];
        if ((int)unaff_EBX < unaff_retaddr[1]) {
          uVar2 = unaff_EBX;
        }
        while (uVar2 != 0) {
          iVar1 = *unaff_retaddr;
          uVar5 = uVar2 - 1;
          *(undefined4 *)(iVar4 + uVar5 * 8) = *(undefined4 *)(iVar1 + -8 + uVar2 * 8);
          *(undefined4 *)(iVar4 + 4 + uVar5 * 8) = *(undefined4 *)(iVar1 + 4 + uVar5 * 8);
          uVar2 = uVar5;
        }
        Mem_FreeOrRelease(*unaff_retaddr,DAT_011e86d8);
      }
      *unaff_retaddr = iVar4;
    }
    unaff_retaddr[1] = unaff_EBX;
  }
  if (0 < (int)unaff_EBX) {
    (**(code **)(*piVar3 + 0x18))(*unaff_retaddr,unaff_retaddr[1] * 8);
  }
  return piVar3;
}



// 00740620  Stream_WriteArray8

/* AI name (med): writes count then copies 8-byte items */

int * Stream_WriteArray8(int *param_1,int *param_2)

{
  int *piVar1;
  int unaff_EBX;
  int iVar2;
  
  piVar1 = param_2;
  param_2 = (int *)param_2[1];
  (**(code **)(*param_1 + 0x1c))(&param_2,4);
  (**(code **)(*param_1 + 0x10))(piVar1[1] * 8);
  iVar2 = 0;
  if (0 < unaff_EBX) {
    do {
      Archive_WriteDwordPair(param_1,*piVar1 + iVar2 * 8);
      iVar2 = iVar2 + 1;
    } while (iVar2 < unaff_EBX);
  }
  return param_1;
}



// 007408c0  Vec_ResizeDropTail16

/* AI name (med): Resizes 16-byte vector dropping tail items */

void Vec_ResizeDropTail16(int *param_1,int param_2)

{
  uint uVar1;
  void *pvVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  
  iVar5 = param_1[1];
  if ((param_2 < iVar5) && (iVar5 != 0)) {
    if ((1 < iVar5) && (param_2 < iVar5 + -1)) {
      iVar5 = param_2 << 4;
      do {
        Ptr_CopyAssignRefcounted(iVar5 + *param_1 + 0x10);
        param_2 = param_2 + 1;
        iVar5 = iVar5 + 0x10;
      } while (param_2 < param_1[1] + -1);
    }
    uVar1 = param_1[1] - 1;
    if (uVar1 != param_1[1]) {
      if (0 < (int)uVar1) {
        uVar4 = -(uint)((int)((ulonglong)uVar1 * 0x10 >> 0x20) != 0) |
                (uint)((ulonglong)uVar1 * 0x10);
        puVar3 = (uint *)std::bad_alloc::ctor_dtor
                                   (-(uint)(0xfffffffb < uVar4) | uVar4 + 4,&DAT_011e86e0);
        if (puVar3 == (uint *)0x0) {
          puVar6 = (uint *)0x0;
        }
        else {
          puVar6 = puVar3 + 1;
          *puVar3 = uVar1;
          _eh_vector_constructor_iterator_
                    (puVar6,0x10,uVar1,(_func_void_void_ptr *)&LAB_0045b7a0,RefBuf_ReleaseAt8C);
        }
        if (*param_1 != 0) {
          uVar4 = uVar1;
          if (param_1[1] <= (int)uVar1) {
            uVar4 = param_1[1];
          }
          if (uVar4 != 0) {
            iVar5 = uVar4 << 4;
            do {
              iVar5 = iVar5 + -0x10;
              uVar4 = uVar4 - 1;
              Ptr_CopyAssignRefcounted(*param_1 + iVar5);
            } while (uVar4 != 0);
          }
          pvVar2 = (void *)*param_1;
          if (pvVar2 != (void *)0x0) {
            _eh_vector_destructor_iterator_
                      (pvVar2,0x10,*(int *)((int)pvVar2 + -4),RefBuf_ReleaseAt8C);
            Mem_FreeOrRelease((int)pvVar2 + -4,DAT_011e86d8);
          }
        }
        *param_1 = (int)puVar6;
        param_1[1] = uVar1;
        return;
      }
      pvVar2 = (void *)*param_1;
      if (pvVar2 != (void *)0x0) {
        _eh_vector_destructor_iterator_(pvVar2,0x10,*(int *)((int)pvVar2 + -4),RefBuf_ReleaseAt8C);
        Mem_FreeOrRelease((int)pvVar2 + -4,DAT_011e86d8);
      }
      *param_1 = 0;
      param_1[1] = uVar1;
    }
  }
  return;
}



// 00740b30  Vector_ResizeEhElems16

/* AI name (med): resizes 16-byte element array with eh constructors */

int * Vector_ResizeEhElems16(int *param_1)

{
  void *pvVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  uint unaff_EDI;
  int *unaff_retaddr;
  undefined1 local_8 [4];
  int *piStack_4;
  
  (**(code **)(*param_1 + 0x18))(local_8,4);
  if (unaff_EDI != unaff_retaddr[1]) {
    if ((int)unaff_EDI < 1) {
      pvVar1 = (void *)*unaff_retaddr;
      if (pvVar1 != (void *)0x0) {
        _eh_vector_destructor_iterator_(pvVar1,0x10,*(int *)((int)pvVar1 + -4),RefBuf_ReleaseAt8C);
        Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
      }
      *unaff_retaddr = 0;
    }
    else {
      uVar3 = -(uint)((int)((ulonglong)unaff_EDI * 0x10 >> 0x20) != 0) |
              (uint)((ulonglong)unaff_EDI * 0x10);
      puVar2 = (uint *)std::bad_alloc::ctor_dtor
                                 (-(uint)(0xfffffffb < uVar3) | uVar3 + 4,&DAT_011e86e0);
      if (puVar2 == (uint *)0x0) {
        puVar4 = (uint *)0x0;
      }
      else {
        puVar4 = puVar2 + 1;
        *puVar2 = unaff_EDI;
        _eh_vector_constructor_iterator_
                  (puVar4,0x10,unaff_EDI,(_func_void_void_ptr *)&LAB_0045b7a0,RefBuf_ReleaseAt8C);
        param_1 = piStack_4;
      }
      if (*unaff_retaddr != 0) {
        uVar3 = unaff_retaddr[1];
        if ((int)unaff_EDI < unaff_retaddr[1]) {
          uVar3 = unaff_EDI;
        }
        if (uVar3 != 0) {
          iVar5 = uVar3 << 4;
          do {
            iVar5 = iVar5 + -0x10;
            uVar3 = uVar3 - 1;
            Ptr_CopyAssignRefcounted(*unaff_retaddr + iVar5);
          } while (uVar3 != 0);
        }
        pvVar1 = (void *)*unaff_retaddr;
        if (pvVar1 != (void *)0x0) {
          _eh_vector_destructor_iterator_(pvVar1,0x10,*(int *)((int)pvVar1 + -4),RefBuf_ReleaseAt8C)
          ;
          Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
        }
        param_1 = piStack_4;
      }
      *unaff_retaddr = (int)puVar4;
    }
    unaff_retaddr[1] = unaff_EDI;
  }
  if (0 < (int)unaff_EDI) {
    (**(code **)(*param_1 + 0x18))(*unaff_retaddr,unaff_retaddr[1] << 4);
  }
  return param_1;
}



// 00740c80  Vec16_Serialize

/* AI name (med): writes count then sixteen-byte elements through writer vtable */

int * Vec16_Serialize(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_EDI;
  int *local_4;
  
  local_4 = (int *)param_2[1];
  (**(code **)(*param_1 + 0x1c))(&local_4,4);
  (**(code **)(*param_1 + 0x10))(param_2[1] << 4);
  iVar2 = 0;
  if (0 < unaff_EDI) {
    iVar3 = 0;
    while( true ) {
      iVar1 = *param_2;
      (**(code **)(*param_1 + 0x1c))(iVar1 + iVar3,8);
      Archive_WriteWString(param_1,iVar1 + iVar3 + 8);
      iVar2 = iVar2 + 1;
      iVar3 = iVar3 + 0x10;
      if (unaff_EDI <= iVar2) break;
      param_2 = local_4;
    }
  }
  return param_1;
}



// 00740de0  Vec_ResizeCtorDtor16_00740de0

/* AI name (med): resizes 0x10-byte element vector with ctor and dtor loops */

void Vec_ResizeCtorDtor16_00740de0(void)

{
  void *pvVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int *unaff_EDI;
  byte local_5;
  uint *local_4;
  
  Bitstream_ReadBit(&local_5);
  uVar4 = (uint)local_5;
  if (uVar4 != unaff_EDI[1]) {
    if (uVar4 == 0) {
      pvVar1 = (void *)*unaff_EDI;
      if (pvVar1 != (void *)0x0) {
        _eh_vector_destructor_iterator_(pvVar1,0x10,*(int *)((int)pvVar1 + -4),RefBuf_ReleaseAt8C);
        Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
      }
      *unaff_EDI = 0;
    }
    else {
      puVar2 = (uint *)std::bad_alloc::ctor_dtor
                                 (-(uint)(0xfffffffb < uVar4 * 0x10) | uVar4 * 0x10 + 4,
                                  &DAT_011e86e0);
      if (puVar2 == (uint *)0x0) {
        local_4 = (uint *)0x0;
      }
      else {
        *puVar2 = uVar4;
        _eh_vector_constructor_iterator_
                  (puVar2 + 1,0x10,uVar4,(_func_void_void_ptr *)&LAB_0045b7a0,RefBuf_ReleaseAt8C);
        local_4 = puVar2 + 1;
      }
      if (*unaff_EDI != 0) {
        uVar3 = unaff_EDI[1];
        if ((int)uVar4 < unaff_EDI[1]) {
          uVar3 = uVar4;
        }
        if (uVar3 != 0) {
          iVar5 = uVar3 << 4;
          do {
            iVar5 = iVar5 + -0x10;
            uVar3 = uVar3 - 1;
            Ptr_CopyAssignRefcounted(*unaff_EDI + iVar5);
          } while (uVar3 != 0);
        }
        pvVar1 = (void *)*unaff_EDI;
        if (pvVar1 != (void *)0x0) {
          _eh_vector_destructor_iterator_(pvVar1,0x10,*(int *)((int)pvVar1 + -4),RefBuf_ReleaseAt8C)
          ;
          Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
        }
      }
      *unaff_EDI = (int)local_4;
    }
    unaff_EDI[1] = uVar4;
  }
  iVar5 = 0;
  if (local_5 != 0) {
    iVar6 = 0;
    do {
      Bitstream_ReadU64(*unaff_EDI + iVar6);
      Net_ReleaseSlotIfAllocated(iVar6 + 8 + *unaff_EDI);
      iVar5 = iVar5 + 1;
      iVar6 = iVar6 + 0x10;
    } while (iVar5 < (int)(uint)local_5);
  }
  return;
}



// 00740f40  Vector_RemoveMatchingPairs

/* AI name (med): removes entries matching two ints */

void Vector_RemoveMatchingPairs(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < param_1[1]) {
    iVar1 = 0;
    do {
      if ((*(int *)(iVar1 + *param_1) == param_2) && (*(int *)(iVar1 + 4 + *param_1) == param_3)) {
        Vec_ResizeDropTail16(param_1,iVar2);
      }
      else {
        iVar2 = iVar2 + 1;
        iVar1 = iVar1 + 0x10;
      }
    } while (iVar2 < param_1[1]);
  }
  return;
}



// 00740f90  Thunk_VectorRemoveMatching

/* AI guess (low): Thunk_ForwardToCore - forwards to helper with offset
   AI name (med): Forwards to Vector_RemoveMatchingPairs with offset */

void Thunk_VectorRemoveMatching(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  Vector_RemoveMatchingPairs(in_ECX + 0x108,param_1,param_2);
  return;
}



// 00740fb0  Vec_DestroyElements0x10

/* AI name (med): Destroys 0x10-byte element array and frees buffer */

void Vec_DestroyElements0x10(void)

{
  void *pvVar1;
  undefined4 *in_ECX;
  
  pvVar1 = (void *)*in_ECX;
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar1,0x10,*(int *)((int)pvVar1 + -4),RefBuf_ReleaseAt8C);
    Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
  }
  return;
}



// 00741270  sr::PlayerProfile::Save

void __thiscall sr::PlayerProfile::Save(PlayerProfile *this,int *param_2,int param_3)

{
  uint uStack_88;
  uint *puStack_84;
  void **ppvStack_80;
  uint *puStack_7c;
  void **ppvStack_78;
  byte *pbStack_74;
  undefined4 uStack_70;
  int *piStack_6c;
  uint uStack_68;
  int *piStack_64;
  undefined4 uStack_60;
  int *piStack_5c;
  undefined4 uStack_58;
  byte *pbStack_54;
  undefined4 uStack_50;
  int *piStack_4c;
  undefined4 uStack_48;
  int *piStack_44;
  undefined4 uStack_40;
  int *piStack_3c;
  undefined4 uStack_38;
  int *piStack_34;
  undefined4 uStack_30;
  int *piStack_2c;
  undefined4 uStack_28;
  int *piStack_24;
  undefined4 uStack_20;
  int *piStack_1c;
  undefined4 uStack_18;
  int *piStack_14;
  void **ppvStack_10;
  
  ppvStack_10 = (void **)param_3;
  piStack_14 = param_2;
  uStack_18 = 0x741284;
  Serialize_WriteSizeWord();
  if (*(int *)(param_3 + 0xc) < 1) {
    ppvStack_10 = &this->name;
    piStack_14 = param_2;
    uStack_18 = 0x741298;
    Archive_WriteWString();
    ppvStack_10 = (void **)0x4;
    piStack_14 = &this->field_18;
    uStack_18 = 0x7412aa;
    (**(code **)(*param_2 + 0x1c))();
    uStack_18 = 4;
    piStack_1c = &this->field_1c;
    uStack_20 = 0x7412b9;
    (**(code **)(*param_2 + 0x1c))();
    uStack_20 = 4;
    piStack_24 = &this->field_20;
    uStack_28 = 0x7412c8;
    (**(code **)(*param_2 + 0x1c))();
    uStack_28 = 4;
    piStack_2c = &this->field_24;
    uStack_30 = 0x7412d7;
    (**(code **)(*param_2 + 0x1c))();
    uStack_30 = 4;
    piStack_34 = &this->field_28;
    uStack_38 = 0x7412e6;
    (**(code **)(*param_2 + 0x1c))();
    uStack_38 = 4;
    piStack_3c = &this->field_2c;
    uStack_40 = 0x7412f5;
    (**(code **)(*param_2 + 0x1c))();
    uStack_40 = 4;
    piStack_44 = &this->field_30;
    uStack_48 = 0x741304;
    (**(code **)(*param_2 + 0x1c))();
    uStack_48 = 4;
    piStack_4c = &this->field_34;
    uStack_50 = 0x741313;
    (**(code **)(*param_2 + 0x1c))();
    uStack_50 = 1;
    pbStack_54 = &this->field_38;
    uStack_58 = 0x741322;
    (**(code **)(*param_2 + 0x1c))();
    uStack_58 = 4;
    piStack_5c = &this->field_3c;
    uStack_60 = 0x741331;
    (**(code **)(*param_2 + 0x1c))();
    piStack_64 = &this->field_44;
    uStack_60 = 4;
    uStack_68 = 0x741340;
    (**(code **)(*param_2 + 0x1c))();
    uStack_68 = 4;
    piStack_6c = &this->field_48;
    uStack_70 = 0x74134f;
    (**(code **)(*param_2 + 0x1c))();
    uStack_70 = 1;
    pbStack_74 = &this->field_a3;
    ppvStack_78 = (void **)0x741361;
    (**(code **)(*param_2 + 0x1c))();
    ppvStack_78 = &this->array_a4;
    puStack_7c = (uint *)param_2;
    ppvStack_80 = (void **)0x74136e;
    Stream_WriteArray8();
    ppvStack_80 = &this->array_ac;
    puStack_84 = (uint *)param_2;
    uStack_88 = 0x74137b;
    Stream_WriteArray8();
    ppvStack_78 = (void **)0x4;
    puStack_7c = &this->field_40;
    ppvStack_80 = (void **)0x74138d;
    (**(code **)(*param_2 + 0x1c))();
    uStack_68 = this->field_c4;
    ppvStack_80 = (void **)0x4;
    puStack_84 = &uStack_68;
    uStack_88 = 0x7413a7;
    (**(code **)(*param_2 + 0x1c))();
    uStack_88 = 4;
    (**(code **)(*param_2 + 0x1c))(&this->field_b4);
    (**(code **)(*param_2 + 0x1c))(&this->field_b8,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_ec,4);
    uStack_88 = this->field_10;
    (**(code **)(*param_2 + 0x1c))(&uStack_88,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_0xc8,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_cc,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_f8,4);
    Vec16_Serialize(param_2,&this->array_108);
    Vec16_Serialize(param_2,&this->array_110);
    (**(code **)(*param_2 + 0x1c))(&this->field_f0,4);
  }
  return;
}



// 00741460  sr::PlayerProfile::ctor_dtor

void __thiscall sr::PlayerProfile::ctor_dtor(PlayerProfile *this)

{
  void *pvVar1;
  LONG LVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e5097d;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  (this->base).vftable = vftable;
  pvVar1 = this->array_110;
  local_4 = 4;
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar1,0x10,*(int *)((int)pvVar1 + -4),RefBuf_ReleaseAt8C);
    Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
  }
  pvVar1 = this->array_108;
  local_4 = CONCAT31(local_4._1_3_,3);
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar1,0x10,*(int *)((int)pvVar1 + -4),RefBuf_ReleaseAt8C);
    Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
  }
  if (this->array_ac != (void *)0x0) {
    Mem_FreeOrRelease(this->array_ac,DAT_011e86d8);
  }
  if (this->array_a4 != (void *)0x0) {
    Mem_FreeOrRelease(this->array_a4,DAT_011e86d8);
  }
  if (this->name != (void *)0x0) {
    LVar2 = InterlockedDecrement((LONG *)((int)this->name + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease((int)this->name + -4,DAT_011e86d8);
    }
  }
  local_4 = 0xffffffff;
  Pool_ReleaseSlotLocked();
  ExceptionList = local_c;
  return;
}



// 00741570  Connect_RefreshParamList

/* AI name (med): rebuilds 8-byte param list from source */

void Connect_RefreshParamList(void)

{
  uint uVar1;
  int iVar2;
  ParamErrorBase *pPVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int in_ECX;
  int *piVar8;
  int iStack_1c;
  int iStack_18;
  int aiStack_14 [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e509b0;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  pPVar3 = (ParamErrorBase *)
           (**(code **)(*DAT_01277b7c + 0x90))(DAT_01106d90 ^ (uint)(aiStack_14 + -6));
  iVar4 = Connect::ParamErrorBase::ctor_dtor(pPVar3,1);
  piVar8 = (int *)(in_ECX + 0xa4);
  piVar5 = (int *)std::bad_alloc::ctor_dtor(&iStack_1c,piVar8,iVar4 + 100,1);
  uStack_4 = 0;
  if (piVar8 != piVar5) {
    uVar1 = piVar5[1];
    if ((int)uVar1 < 1) {
      if (*piVar8 != 0) {
        Mem_FreeOrRelease(*piVar8,DAT_011e86d8);
        *(undefined4 *)(in_ECX + 0xa8) = 0;
        *piVar8 = 0;
      }
    }
    else {
      iVar7 = *piVar5;
      if (uVar1 != *(uint *)(in_ECX + 0xa8)) {
        if (*piVar8 != 0) {
          Mem_FreeOrRelease(*piVar8,DAT_011e86d8);
        }
        *(uint *)(in_ECX + 0xa8) = uVar1;
        iVar6 = std::bad_alloc::ctor_dtor
                          (-(uint)((int)((ulonglong)uVar1 * 8 >> 0x20) != 0) |
                           (uint)((ulonglong)uVar1 * 8),&DAT_011e86e0);
        *piVar8 = iVar6;
      }
      iVar6 = 0;
      if (0 < *(int *)(in_ECX + 0xa8)) {
        do {
          iVar2 = *piVar8;
          *(undefined4 *)(iVar2 + iVar6 * 8) = *(undefined4 *)(iVar7 + iVar6 * 8);
          *(undefined4 *)(iVar2 + 4 + iVar6 * 8) = *(undefined4 *)(iVar7 + 4 + iVar6 * 8);
          iVar6 = iVar6 + 1;
        } while (iVar6 < *(int *)(in_ECX + 0xa8));
      }
    }
  }
  uStack_4 = 0xffffffff;
  if (iStack_1c != 0) {
    Mem_FreeOrRelease(iStack_1c,DAT_011e86d8);
  }
  piVar5 = (int *)std::bad_alloc::ctor_dtor(aiStack_14,piVar8,iVar4 + 100,0);
  uStack_4 = 1;
  if (piVar8 != piVar5) {
    uVar1 = piVar5[1];
    if ((int)uVar1 < 1) {
      if (*piVar8 != 0) {
        Mem_FreeOrRelease(*piVar8,DAT_011e86d8);
        *(undefined4 *)(in_ECX + 0xa8) = 0;
        *piVar8 = 0;
      }
    }
    else {
      iVar4 = *piVar5;
      if (uVar1 != *(uint *)(in_ECX + 0xa8)) {
        if (*piVar8 != 0) {
          Mem_FreeOrRelease(*piVar8,DAT_011e86d8);
        }
        *(uint *)(in_ECX + 0xa8) = uVar1;
        iVar7 = std::bad_alloc::ctor_dtor
                          (-(uint)((int)((ulonglong)uVar1 * 8 >> 0x20) != 0) |
                           (uint)((ulonglong)uVar1 * 8),&DAT_011e86e0);
        *piVar8 = iVar7;
      }
      iVar7 = 0;
      if (0 < *(int *)(in_ECX + 0xa8)) {
        do {
          iVar6 = *piVar8;
          *(undefined4 *)(iVar6 + iVar7 * 8) = *(undefined4 *)(iVar4 + iVar7 * 8);
          *(undefined4 *)(iVar6 + 4 + iVar7 * 8) = *(undefined4 *)(iVar4 + 4 + iVar7 * 8);
          iVar7 = iVar7 + 1;
        } while (iVar7 < *(int *)(in_ECX + 0xa8));
      }
    }
  }
  if (aiStack_14[0] != 0) {
    Mem_FreeOrRelease(aiStack_14[0],DAT_011e86d8);
  }
  ExceptionList = local_c;
  return;
}



// 00741750  Vector_ResizeVec16Insert

/* AI name (med): resizes 16-byte element vector and inserts item */

void Vector_ResizeVec16Insert(undefined4 *param_1)

{
  uint uVar1;
  int *piVar2;
  void *pvVar3;
  uint *puVar4;
  int in_ECX;
  uint uVar5;
  int iVar6;
  uint *local_c;
  
  piVar2 = (int *)(in_ECX + 0x108);
  Vector_RemoveMatchingPairs(piVar2,*param_1,param_1[1]);
  if (0x1d < *(int *)(in_ECX + 0x10c)) {
    Vec_ResizeDropTail16(piVar2,0);
  }
  uVar1 = *(uint *)(in_ECX + 0x10c) + 1;
  if (uVar1 != *(uint *)(in_ECX + 0x10c)) {
    if ((int)uVar1 < 1) {
      pvVar3 = (void *)*piVar2;
      if (pvVar3 != (void *)0x0) {
        _eh_vector_destructor_iterator_(pvVar3,0x10,*(int *)((int)pvVar3 + -4),RefBuf_ReleaseAt8C);
        Mem_FreeOrRelease((int)pvVar3 + -4,DAT_011e86d8);
      }
      *piVar2 = 0;
    }
    else {
      uVar5 = -(uint)((int)((ulonglong)uVar1 * 0x10 >> 0x20) != 0) | (uint)((ulonglong)uVar1 * 0x10)
      ;
      puVar4 = (uint *)std::bad_alloc::ctor_dtor
                                 (-(uint)(0xfffffffb < uVar5) | uVar5 + 4,&DAT_011e86e0);
      if (puVar4 == (uint *)0x0) {
        local_c = (uint *)0x0;
      }
      else {
        local_c = puVar4 + 1;
        *puVar4 = uVar1;
        _eh_vector_constructor_iterator_
                  (local_c,0x10,uVar1,(_func_void_void_ptr *)&LAB_0045b7a0,RefBuf_ReleaseAt8C);
      }
      if (*piVar2 != 0) {
        uVar5 = *(uint *)(in_ECX + 0x10c);
        if ((int)uVar1 < (int)*(uint *)(in_ECX + 0x10c)) {
          uVar5 = uVar1;
        }
        if (uVar5 != 0) {
          iVar6 = uVar5 << 4;
          do {
            iVar6 = iVar6 + -0x10;
            uVar5 = uVar5 - 1;
            Ptr_CopyAssignRefcounted(*piVar2 + iVar6);
          } while (uVar5 != 0);
        }
        pvVar3 = (void *)*piVar2;
        if (pvVar3 != (void *)0x0) {
          _eh_vector_destructor_iterator_(pvVar3,0x10,*(int *)((int)pvVar3 + -4),RefBuf_ReleaseAt8C)
          ;
          Mem_FreeOrRelease((int)pvVar3 + -4,DAT_011e86d8);
        }
      }
      *piVar2 = (int)local_c;
    }
    *(uint *)(in_ECX + 0x10c) = uVar1;
  }
  Ptr_CopyAssignRefcounted(param_1);
  *(undefined1 *)(in_ECX + 0xa1) = 1;
  return;
}



// 007418c0  Vector16_PushBackGrow

/* AI name (med): push into 16-byte element vector, grows */

void Vector16_PushBackGrow(undefined4 *param_1)

{
  uint uVar1;
  int *piVar2;
  void *pvVar3;
  uint *puVar4;
  int in_ECX;
  uint uVar5;
  int iVar6;
  uint *local_c;
  
  piVar2 = (int *)(in_ECX + 0x110);
  Vector_RemoveMatchingPairs(piVar2,*param_1,param_1[1]);
  if (0x1d < *(int *)(in_ECX + 0x114)) {
    Vec_ResizeDropTail16(piVar2,0);
  }
  uVar1 = *(uint *)(in_ECX + 0x114) + 1;
  if (uVar1 != *(uint *)(in_ECX + 0x114)) {
    if ((int)uVar1 < 1) {
      pvVar3 = (void *)*piVar2;
      if (pvVar3 != (void *)0x0) {
        _eh_vector_destructor_iterator_(pvVar3,0x10,*(int *)((int)pvVar3 + -4),RefBuf_ReleaseAt8C);
        Mem_FreeOrRelease((int)pvVar3 + -4,DAT_011e86d8);
      }
      *piVar2 = 0;
    }
    else {
      uVar5 = -(uint)((int)((ulonglong)uVar1 * 0x10 >> 0x20) != 0) | (uint)((ulonglong)uVar1 * 0x10)
      ;
      puVar4 = (uint *)std::bad_alloc::ctor_dtor
                                 (-(uint)(0xfffffffb < uVar5) | uVar5 + 4,&DAT_011e86e0);
      if (puVar4 == (uint *)0x0) {
        local_c = (uint *)0x0;
      }
      else {
        local_c = puVar4 + 1;
        *puVar4 = uVar1;
        _eh_vector_constructor_iterator_
                  (local_c,0x10,uVar1,(_func_void_void_ptr *)&LAB_0045b7a0,RefBuf_ReleaseAt8C);
      }
      if (*piVar2 != 0) {
        uVar5 = *(uint *)(in_ECX + 0x114);
        if ((int)uVar1 < (int)*(uint *)(in_ECX + 0x114)) {
          uVar5 = uVar1;
        }
        if (uVar5 != 0) {
          iVar6 = uVar5 << 4;
          do {
            iVar6 = iVar6 + -0x10;
            uVar5 = uVar5 - 1;
            Ptr_CopyAssignRefcounted(*piVar2 + iVar6);
          } while (uVar5 != 0);
        }
        pvVar3 = (void *)*piVar2;
        if (pvVar3 != (void *)0x0) {
          _eh_vector_destructor_iterator_(pvVar3,0x10,*(int *)((int)pvVar3 + -4),RefBuf_ReleaseAt8C)
          ;
          Mem_FreeOrRelease((int)pvVar3 + -4,DAT_011e86d8);
        }
      }
      *piVar2 = (int)local_c;
    }
    *(uint *)(in_ECX + 0x114) = uVar1;
  }
  Ptr_CopyAssignRefcounted(param_1);
  *(undefined1 *)(in_ECX + 0xa1) = 1;
  return;
}



// 00741a30  Config_InitDefaults

/* AI name (high): Sets default config values, loads L"default" entry */

void Config_InitDefaults(int param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  void *pvVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  LONG LVar8;
  int in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e509d8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((char)param_1 != '\0') {
    std::bad_alloc::ctor_dtor(L"Default");
    *(undefined4 *)(in_ECX + 0x98) = 0;
    *(undefined4 *)(in_ECX + 0x9c) = 0x80000000;
    *(undefined1 *)(in_ECX + 0x54) = 0;
  }
  *(undefined4 *)(in_ECX + 0x3c) = 2;
  *(undefined4 *)(in_ECX + 0x40) = 2;
  *(undefined4 *)(in_ECX + 0xcc) = 0;
  *(undefined4 *)(in_ECX + 200) = 1;
  *(undefined4 *)(in_ECX + 0x18) = 1;
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  *(undefined4 *)(in_ECX + 0x20) = 1;
  *(undefined4 *)(in_ECX + 0x24) = 0;
  *(undefined4 *)(in_ECX + 0x28) = 1;
  *(undefined4 *)(in_ECX + 0x2c) = 0;
  *(undefined4 *)(in_ECX + 0x30) = 1;
  *(undefined4 *)(in_ECX + 0x34) = 0;
  *(undefined1 *)(in_ECX + 0x38) = 0;
  *(undefined4 *)(in_ECX + 0x44) = 0x32;
  *(undefined4 *)(in_ECX + 0x48) = 0x32;
  *(undefined1 *)(in_ECX + 0xa3) = 0;
  WString_Assign(L"default");
  local_4 = 0;
  iVar5 = Node_FindChildByName(&param_1);
  if (iVar5 != 0) {
    piVar1 = (int *)(in_ECX + 0xa4);
    if (*(int *)(in_ECX + 0xa8) != 0) {
      Mem_FreeOrRelease(*piVar1,DAT_011e86d8);
      *piVar1 = 0;
      *(undefined4 *)(in_ECX + 0xa8) = 0;
    }
    if (piVar1 != (int *)(iVar5 + 0xa4)) {
      uVar2 = *(uint *)(iVar5 + 0xa8);
      if ((int)uVar2 < 1) {
        if (*piVar1 != 0) {
          Mem_FreeOrRelease(*piVar1,DAT_011e86d8);
          *(undefined4 *)(in_ECX + 0xa8) = 0;
          *piVar1 = 0;
        }
      }
      else {
        iVar7 = *(int *)(iVar5 + 0xa4);
        if (uVar2 != *(uint *)(in_ECX + 0xa8)) {
          if (*piVar1 != 0) {
            Mem_FreeOrRelease(*piVar1,DAT_011e86d8);
          }
          *(uint *)(in_ECX + 0xa8) = uVar2;
          iVar6 = std::bad_alloc::ctor_dtor
                            (-(uint)((int)((ulonglong)uVar2 * 8 >> 0x20) != 0) |
                             (uint)((ulonglong)uVar2 * 8),&DAT_011e86e0);
          *piVar1 = iVar6;
        }
        iVar6 = 0;
        if (0 < *(int *)(in_ECX + 0xa8)) {
          do {
            iVar3 = *piVar1;
            *(undefined4 *)(iVar3 + iVar6 * 8) = *(undefined4 *)(iVar7 + iVar6 * 8);
            *(undefined4 *)(iVar3 + 4 + iVar6 * 8) = *(undefined4 *)(iVar7 + 4 + iVar6 * 8);
            iVar6 = iVar6 + 1;
          } while (iVar6 < *(int *)(in_ECX + 0xa8));
        }
      }
    }
    piVar1 = (int *)(in_ECX + 0xac);
    if (*(int *)(in_ECX + 0xb0) != 0) {
      Mem_FreeOrRelease(*piVar1,DAT_011e86d8);
      *piVar1 = 0;
      *(undefined4 *)(in_ECX + 0xb0) = 0;
    }
    if (piVar1 != (int *)(iVar5 + 0xac)) {
      uVar2 = *(uint *)(iVar5 + 0xb0);
      if ((int)uVar2 < 1) {
        if (*piVar1 != 0) {
          Mem_FreeOrRelease(*piVar1,DAT_011e86d8);
          *(undefined4 *)(in_ECX + 0xb0) = 0;
          *piVar1 = 0;
        }
      }
      else {
        iVar5 = *(int *)(iVar5 + 0xac);
        if (uVar2 != *(uint *)(in_ECX + 0xb0)) {
          if (*piVar1 != 0) {
            Mem_FreeOrRelease(*piVar1,DAT_011e86d8);
          }
          *(uint *)(in_ECX + 0xb0) = uVar2;
          iVar7 = std::bad_alloc::ctor_dtor
                            (-(uint)((int)((ulonglong)uVar2 * 8 >> 0x20) != 0) |
                             (uint)((ulonglong)uVar2 * 8),&DAT_011e86e0);
          *piVar1 = iVar7;
        }
        iVar7 = 0;
        if (0 < *(int *)(in_ECX + 0xb0)) {
          do {
            iVar6 = *piVar1;
            *(undefined4 *)(iVar6 + iVar7 * 8) = *(undefined4 *)(iVar5 + iVar7 * 8);
            *(undefined4 *)(iVar6 + 4 + iVar7 * 8) = *(undefined4 *)(iVar5 + 4 + iVar7 * 8);
            iVar7 = iVar7 + 1;
          } while (iVar7 < *(int *)(in_ECX + 0xb0));
        }
      }
    }
  }
  local_4 = 0xffffffff;
  if ((param_1 != 0) && (LVar8 = InterlockedDecrement((LONG *)(param_1 + -4)), LVar8 == 0)) {
    Mem_FreeOrRelease(param_1 + -4,DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 0xb4) = 0;
  *(undefined4 *)(in_ECX + 0xb8) = 0;
  *(undefined1 *)(in_ECX + 0xbc) = 0;
  *(undefined4 *)(in_ECX + 0xc0) = 0x42680;
  *(undefined4 *)(in_ECX + 0xec) = 0x100;
  *(undefined4 *)(in_ECX + 0xf0) = 2;
  *(undefined1 *)(in_ECX + 0xf6) = 0;
  *(undefined1 *)(in_ECX + 0xf5) = 0;
  *(undefined1 *)(in_ECX + 0xf4) = 0;
  *(undefined1 *)(in_ECX + 0xf7) = 0;
  *(undefined4 *)(in_ECX + 0xd0) = 8;
  *(undefined4 *)(in_ECX + 0xd4) = 8;
  *(undefined4 *)(in_ECX + 0xd8) = 8;
  *(undefined4 *)(in_ECX + 0xdc) = 8;
  *(undefined4 *)(in_ECX + 0xe0) = 8;
  *(undefined4 *)(in_ECX + 0xe4) = 0;
  *(undefined4 *)(in_ECX + 0xe8) = 1;
  *(undefined4 *)(in_ECX + 0x10) = 0x3fe00;
  *(undefined1 *)(in_ECX + 0xc) = 0;
  *(undefined1 *)(in_ECX + 0xd) = 0;
  *(undefined4 *)(in_ECX + 0xc4) = 7;
  *(undefined4 *)(in_ECX + 0xf8) = 2;
  *(undefined4 *)(in_ECX + 0xfc) = 2;
  *(undefined1 *)(in_ECX + 0x39) = 1;
  *(undefined1 *)(in_ECX + 0x3a) = 1;
  *(undefined4 *)(in_ECX + 0x100) = 0x10;
  *(undefined1 *)(in_ECX + 0x104) = 1;
  *(undefined1 *)(in_ECX + 0x105) = 1;
  *(undefined1 *)(in_ECX + 0x106) = 0;
  if (*(int *)(in_ECX + 0x10c) != 0) {
    pvVar4 = *(void **)(in_ECX + 0x108);
    if (pvVar4 != (void *)0x0) {
      _eh_vector_destructor_iterator_(pvVar4,0x10,*(int *)((int)pvVar4 + -4),RefBuf_ReleaseAt8C);
      Mem_FreeOrRelease((int)pvVar4 + -4,DAT_011e86d8);
    }
    *(undefined4 *)(in_ECX + 0x108) = 0;
    *(undefined4 *)(in_ECX + 0x10c) = 0;
  }
  if (*(int *)(in_ECX + 0x114) != 0) {
    pvVar4 = *(void **)(in_ECX + 0x110);
    if (pvVar4 != (void *)0x0) {
      _eh_vector_destructor_iterator_(pvVar4,0x10,*(int *)((int)pvVar4 + -4),RefBuf_ReleaseAt8C);
      Mem_FreeOrRelease((int)pvVar4 + -4,DAT_011e86d8);
    }
    *(undefined4 *)(in_ECX + 0x110) = 0;
    *(undefined4 *)(in_ECX + 0x114) = 0;
  }
  ExceptionList = local_c;
  return;
}



// 00741e10  Obj_ClampFieldsDefaults

/* AI guess (low): Unk_Off0x18_00741e10 - Initializes six fields at offsets 0x18-0x2C
   AI guess (low): Obj_InitFieldsOff18 - Initializes six fields at offsets 0x18-0x2C
   AI name (med): Clamps six small fields to valid 0 or 1 range */

void Obj_ClampFieldsDefaults(void)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  void *pvVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  LONG LVar8;
  int in_ECX;
  int *piVar9;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e50a10;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*(int *)(in_ECX + 0x18) < 0) {
    *(undefined4 *)(in_ECX + 0x18) = 1;
  }
  if (1 < *(int *)(in_ECX + 0x18)) {
    *(undefined4 *)(in_ECX + 0x18) = 1;
  }
  if (*(int *)(in_ECX + 0x1c) < 0) {
    *(undefined4 *)(in_ECX + 0x1c) = 0;
  }
  if (1 < *(int *)(in_ECX + 0x1c)) {
    *(undefined4 *)(in_ECX + 0x1c) = 0;
  }
  if (*(int *)(in_ECX + 0x20) < 0) {
    *(undefined4 *)(in_ECX + 0x20) = 1;
  }
  if (1 < *(int *)(in_ECX + 0x20)) {
    *(undefined4 *)(in_ECX + 0x20) = 1;
  }
  if (*(int *)(in_ECX + 0x24) < 0) {
    *(undefined4 *)(in_ECX + 0x24) = 0;
  }
  if (1 < *(int *)(in_ECX + 0x24)) {
    *(undefined4 *)(in_ECX + 0x24) = 0;
  }
  if (*(int *)(in_ECX + 0x28) < 0) {
    *(undefined4 *)(in_ECX + 0x28) = 1;
  }
  if (1 < *(int *)(in_ECX + 0x28)) {
    *(undefined4 *)(in_ECX + 0x28) = 1;
  }
  if (*(int *)(in_ECX + 0x2c) < 0) {
    *(undefined4 *)(in_ECX + 0x2c) = 0;
  }
  if (1 < *(int *)(in_ECX + 0x2c)) {
    *(undefined4 *)(in_ECX + 0x2c) = 0;
  }
  if (*(int *)(in_ECX + 0x30) < 0) {
    *(undefined4 *)(in_ECX + 0x30) = 1;
  }
  if (1 < *(int *)(in_ECX + 0x30)) {
    *(undefined4 *)(in_ECX + 0x30) = 1;
  }
  if (*(int *)(in_ECX + 0x34) < 0) {
    *(undefined4 *)(in_ECX + 0x34) = 0;
  }
  if (1 < *(int *)(in_ECX + 0x34)) {
    *(undefined4 *)(in_ECX + 0x34) = 0;
  }
  if (*(int *)(in_ECX + 0x3c) < 0) {
    *(undefined4 *)(in_ECX + 0x3c) = 2;
  }
  if (9 < *(int *)(in_ECX + 0x3c)) {
    *(undefined4 *)(in_ECX + 0x3c) = 2;
  }
  if (*(int *)(in_ECX + 0x40) < 0) {
    *(undefined4 *)(in_ECX + 0x40) = 2;
  }
  if (9 < *(int *)(in_ECX + 0x40)) {
    *(undefined4 *)(in_ECX + 0x40) = 2;
  }
  if (*(int *)(in_ECX + 0x44) < 0) {
    *(undefined4 *)(in_ECX + 0x44) = 0x32;
  }
  if (100 < *(int *)(in_ECX + 0x44)) {
    *(undefined4 *)(in_ECX + 0x44) = 0x32;
  }
  if (*(int *)(in_ECX + 0x48) < 0) {
    *(undefined4 *)(in_ECX + 0x48) = 0x32;
  }
  if (100 < *(int *)(in_ECX + 0x48)) {
    *(undefined4 *)(in_ECX + 0x48) = 0x32;
  }
  if (*(int *)(in_ECX + 0xf8) < 0) {
    *(undefined4 *)(in_ECX + 0xf8) = 2;
  }
  if (5 < *(int *)(in_ECX + 0xf8)) {
    *(undefined4 *)(in_ECX + 0xf8) = 2;
  }
  if (*(int *)(in_ECX + 0xfc) < 0) {
    *(undefined4 *)(in_ECX + 0xfc) = 2;
  }
  if (5 < *(int *)(in_ECX + 0xfc)) {
    *(undefined4 *)(in_ECX + 0xfc) = 2;
  }
  iVar6 = *(int *)(in_ECX + 0xa8);
  bVar5 = false;
  local_10 = in_ECX;
  if (0 < iVar6) {
    piVar9 = *(int **)(in_ECX + 0xa4);
    piVar1 = (int *)(in_ECX + 0xa4);
    do {
      if ((((piVar9[1] < 0) || (0x5c < piVar9[1])) || (*piVar9 < 0)) || (0xb9 < *piVar9)) {
        bVar5 = true;
      }
      piVar9 = piVar9 + 2;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
    if (bVar5) {
      if (*(int *)(in_ECX + 0xa8) != 0) {
        Mem_FreeOrRelease(*piVar1,DAT_011e86d8);
        *piVar1 = 0;
        *(undefined4 *)(in_ECX + 0xa8) = 0;
      }
      WString_Assign(L"default");
      local_4 = 0;
      iVar6 = Node_FindChildByName(&local_10);
      if ((iVar6 != 0) && (piVar1 != (int *)(iVar6 + 0xa4))) {
        uVar2 = *(uint *)(iVar6 + 0xa8);
        if ((int)uVar2 < 1) {
          if (*piVar1 != 0) {
            Mem_FreeOrRelease(*piVar1,DAT_011e86d8);
            *(undefined4 *)(in_ECX + 0xa8) = 0;
            *piVar1 = 0;
          }
        }
        else {
          iVar6 = *(int *)(iVar6 + 0xa4);
          if (uVar2 != *(uint *)(in_ECX + 0xa8)) {
            if (*piVar1 != 0) {
              Mem_FreeOrRelease(*piVar1,DAT_011e86d8);
            }
            *(uint *)(in_ECX + 0xa8) = uVar2;
            iVar7 = std::bad_alloc::ctor_dtor
                              (-(uint)((int)((ulonglong)uVar2 * 8 >> 0x20) != 0) |
                               (uint)((ulonglong)uVar2 * 8),&DAT_011e86e0);
            *piVar1 = iVar7;
          }
          iVar7 = 0;
          if (0 < *(int *)(in_ECX + 0xa8)) {
            do {
              iVar3 = *piVar1;
              *(undefined4 *)(iVar3 + iVar7 * 8) = *(undefined4 *)(iVar6 + iVar7 * 8);
              *(undefined4 *)(iVar3 + 4 + iVar7 * 8) = *(undefined4 *)(iVar6 + 4 + iVar7 * 8);
              iVar7 = iVar7 + 1;
            } while (iVar7 < *(int *)(in_ECX + 0xa8));
          }
        }
      }
      local_4 = 0xffffffff;
      if ((local_10 != 0) && (LVar8 = InterlockedDecrement((LONG *)(local_10 + -4)), LVar8 == 0)) {
        Mem_FreeOrRelease(local_10 + -4,DAT_011e86d8);
      }
    }
  }
  iVar6 = *(int *)(in_ECX + 0xb0);
  bVar5 = false;
  if (0 < iVar6) {
    piVar9 = *(int **)(in_ECX + 0xac);
    piVar1 = (int *)(in_ECX + 0xac);
    do {
      if ((((piVar9[1] < 0) || (0x5c < piVar9[1])) || (*piVar9 < 0)) || (0xb9 < *piVar9)) {
        bVar5 = true;
      }
      piVar9 = piVar9 + 2;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
    if (bVar5) {
      if (*(int *)(in_ECX + 0xb0) != 0) {
        Mem_FreeOrRelease(*piVar1,DAT_011e86d8);
        *piVar1 = 0;
        *(undefined4 *)(in_ECX + 0xb0) = 0;
      }
      WString_Assign(L"default");
      local_4 = 1;
      iVar6 = Node_FindChildByName(&local_10);
      if ((iVar6 != 0) && (piVar1 != (int *)(iVar6 + 0xac))) {
        uVar2 = *(uint *)(iVar6 + 0xb0);
        if ((int)uVar2 < 1) {
          if (*piVar1 != 0) {
            Mem_FreeOrRelease(*piVar1,DAT_011e86d8);
            *(undefined4 *)(in_ECX + 0xb0) = 0;
            *piVar1 = 0;
          }
        }
        else {
          iVar6 = *(int *)(iVar6 + 0xac);
          if (uVar2 != *(uint *)(in_ECX + 0xb0)) {
            if (*piVar1 != 0) {
              Mem_FreeOrRelease(*piVar1,DAT_011e86d8);
            }
            *(uint *)(in_ECX + 0xb0) = uVar2;
            iVar7 = std::bad_alloc::ctor_dtor
                              (-(uint)((int)((ulonglong)uVar2 * 8 >> 0x20) != 0) |
                               (uint)((ulonglong)uVar2 * 8),&DAT_011e86e0);
            *piVar1 = iVar7;
          }
          iVar7 = 0;
          if (0 < *(int *)(in_ECX + 0xb0)) {
            do {
              iVar3 = *piVar1;
              *(undefined4 *)(iVar3 + iVar7 * 8) = *(undefined4 *)(iVar6 + iVar7 * 8);
              *(undefined4 *)(iVar3 + 4 + iVar7 * 8) = *(undefined4 *)(iVar6 + 4 + iVar7 * 8);
              iVar7 = iVar7 + 1;
            } while (iVar7 < *(int *)(in_ECX + 0xb0));
          }
        }
      }
      local_4 = 0xffffffff;
      if ((local_10 != 0) && (LVar8 = InterlockedDecrement((LONG *)(local_10 + -4)), LVar8 == 0)) {
        Mem_FreeOrRelease(local_10 + -4,DAT_011e86d8);
      }
    }
  }
  if (*(int *)(in_ECX + 0xb4) < 0) {
    *(undefined4 *)(in_ECX + 0xb4) = 0;
  }
  if (1 < *(int *)(in_ECX + 0xb4)) {
    *(undefined4 *)(in_ECX + 0xb4) = 0;
  }
  if (*(int *)(in_ECX + 0xb8) < 0) {
    *(undefined4 *)(in_ECX + 0xb8) = 0;
  }
  if (1 < *(int *)(in_ECX + 0xb8)) {
    *(undefined4 *)(in_ECX + 0xb8) = 0;
  }
  if (*(int *)(in_ECX + 200) < 0) {
    *(undefined4 *)(in_ECX + 200) = 0;
  }
  if (7 < *(int *)(in_ECX + 200)) {
    *(undefined4 *)(in_ECX + 200) = 0;
  }
  if (*(int *)(in_ECX + 0xd0) < 0) {
    *(undefined4 *)(in_ECX + 0xd0) = 8;
  }
  if (10 < *(int *)(in_ECX + 0xd0)) {
    *(undefined4 *)(in_ECX + 0xd0) = 8;
  }
  if (*(int *)(in_ECX + 0xd4) < 0) {
    *(undefined4 *)(in_ECX + 0xd4) = 8;
  }
  if (10 < *(int *)(in_ECX + 0xd4)) {
    *(undefined4 *)(in_ECX + 0xd4) = 8;
  }
  if (*(int *)(in_ECX + 0xd8) < 0) {
    *(undefined4 *)(in_ECX + 0xd8) = 8;
  }
  if (10 < *(int *)(in_ECX + 0xd8)) {
    *(undefined4 *)(in_ECX + 0xd8) = 8;
  }
  if (*(int *)(in_ECX + 0xdc) < 0) {
    *(undefined4 *)(in_ECX + 0xdc) = 8;
  }
  if (10 < *(int *)(in_ECX + 0xdc)) {
    *(undefined4 *)(in_ECX + 0xdc) = 8;
  }
  if (*(int *)(in_ECX + 0xe0) < 0) {
    *(undefined4 *)(in_ECX + 0xe0) = 8;
  }
  if (10 < *(int *)(in_ECX + 0xe0)) {
    *(undefined4 *)(in_ECX + 0xe0) = 8;
  }
  if (*(int *)(in_ECX + 0xe4) < 0) {
    *(undefined4 *)(in_ECX + 0xe4) = 0;
  }
  if (3 < *(int *)(in_ECX + 0xe4)) {
    *(undefined4 *)(in_ECX + 0xe4) = 0;
  }
  if (*(int *)(in_ECX + 0xe8) < 0) {
    *(undefined4 *)(in_ECX + 0xe8) = 1;
  }
  if (5 < *(int *)(in_ECX + 0xe8)) {
    *(undefined4 *)(in_ECX + 0xe8) = 1;
  }
  if (*(int *)(in_ECX + 0xec) < 0) {
    *(undefined4 *)(in_ECX + 0xec) = 0x100;
  }
  if (0x400 < *(int *)(in_ECX + 0xec)) {
    *(undefined4 *)(in_ECX + 0xec) = 0x100;
  }
  if (*(int *)(in_ECX + 0xf0) < 0) {
    *(undefined4 *)(in_ECX + 0xf0) = 0;
  }
  if (4 < *(int *)(in_ECX + 0xf0)) {
    *(undefined4 *)(in_ECX + 0xf0) = 4;
  }
  iVar6 = *(int *)(in_ECX + 0x100);
  if (((iVar6 != 8) && (iVar6 != 0xc)) && (iVar6 != 0x10)) {
    *(undefined4 *)(in_ECX + 0x100) = 0x10;
  }
  if ((0x1e < *(int *)(in_ECX + 0x10c)) && (*(int *)(in_ECX + 0x10c) != 0)) {
    pvVar4 = *(void **)(in_ECX + 0x108);
    if (pvVar4 != (void *)0x0) {
      _eh_vector_destructor_iterator_(pvVar4,0x10,*(int *)((int)pvVar4 + -4),RefBuf_ReleaseAt8C);
      Mem_FreeOrRelease((int)pvVar4 + -4,DAT_011e86d8);
    }
    *(undefined4 *)(in_ECX + 0x108) = 0;
    *(undefined4 *)(in_ECX + 0x10c) = 0;
  }
  if ((0x1e < *(int *)(in_ECX + 0x114)) && (*(int *)(in_ECX + 0x114) != 0)) {
    pvVar4 = *(void **)(in_ECX + 0x110);
    if (pvVar4 != (void *)0x0) {
      _eh_vector_destructor_iterator_(pvVar4,0x10,*(int *)((int)pvVar4 + -4),RefBuf_ReleaseAt8C);
      Mem_FreeOrRelease((int)pvVar4 + -4,DAT_011e86d8);
    }
    *(undefined4 *)(in_ECX + 0x110) = 0;
    *(undefined4 *)(in_ECX + 0x114) = 0;
  }
  ExceptionList = local_c;
  return;
}



// 00742590  Netlib::UserIdentifier::ctor_dtor

UserIdentifier * __thiscall
Netlib::UserIdentifier::ctor_dtor(UserIdentifier *this,undefined4 param_2)

{
  UserIdentifier *pUVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e50a7b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  Obj_SetField8(param_2);
  (this->base).vftable = sr::PlayerProfile::vftable;
  (this->base).name[0xc] = '\0';
  (this->base).name[0xd] = '\0';
  (this->base).name[0xe] = '\0';
  (this->base).name[0xf] = '\0';
  (this->base).name[0x10] = '\0';
  (this->base).name[0x11] = '\0';
  (this->base).name[0x12] = '\0';
  (this->base).name[0x13] = '\0';
  this[1].nonce_lo = 0;
  this[1].nonce_hi = 0x80000000;
  this[1].base.name[0] = '\0';
  this[1].base.vftable = vftable;
  this[2].base.name[0] = '\0';
  this[2].base.name[1] = '\0';
  this[2].base.name[2] = '\0';
  this[2].base.name[3] = '\0';
  pUVar1 = this + 2;
  (pUVar1->base).name[4] = '\0';
  (pUVar1->base).name[5] = '\0';
  (pUVar1->base).name[6] = '\0';
  (pUVar1->base).name[7] = '\0';
  pUVar1 = this + 2;
  (pUVar1->base).name[8] = '\0';
  (pUVar1->base).name[9] = '\0';
  (pUVar1->base).name[10] = '\0';
  (pUVar1->base).name[0xb] = '\0';
  pUVar1 = this + 2;
  (pUVar1->base).name[0xc] = '\0';
  (pUVar1->base).name[0xd] = '\0';
  (pUVar1->base).name[0xe] = '\0';
  (pUVar1->base).name[0xf] = '\0';
  pUVar1 = this + 2;
  (pUVar1->base).name[0x20] = '\0';
  (pUVar1->base).name[0x21] = '\0';
  (pUVar1->base).name[0x22] = '\0';
  (pUVar1->base).name[0x23] = '\0';
  pUVar1 = this + 3;
  (pUVar1->base).name[0x14] = '\0';
  (pUVar1->base).name[0x15] = '\0';
  (pUVar1->base).name[0x16] = '\0';
  (pUVar1->base).name[0x17] = '\0';
  pUVar1 = this + 3;
  (pUVar1->base).name[0x18] = '\0';
  (pUVar1->base).name[0x19] = '\0';
  (pUVar1->base).name[0x1a] = '\0';
  (pUVar1->base).name[0x1b] = '\0';
  pUVar1 = this + 3;
  (pUVar1->base).name[0x1c] = '\0';
  (pUVar1->base).name[0x1d] = '\0';
  (pUVar1->base).name[0x1e] = '\0';
  (pUVar1->base).name[0x1f] = '\0';
  pUVar1 = this + 3;
  (pUVar1->base).name[0x20] = '\0';
  (pUVar1->base).name[0x21] = '\0';
  (pUVar1->base).name[0x22] = '\0';
  (pUVar1->base).name[0x23] = '\0';
  local_4 = 5;
  Config_InitDefaults(1);
  ExceptionList = local_c;
  return this;
}



// 00742650  sr::PlayerProfile::vf00

PlayerProfile * __thiscall sr::PlayerProfile::vf00(PlayerProfile *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00742680  sr::PlayerProfile::Load

void __thiscall sr::PlayerProfile::Load(PlayerProfile *this,int *param_2,uint *param_3,int param_4)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint unaff_EBX;
  undefined1 auStackY_d8 [128];
  
  iVar3 = param_4;
  uVar2 = Table_FindIndexBinary(param_3,DAT_01953f74);
  Stub_NoOp_46d8a0(param_2,uVar2,iVar3);
  if (0 < *(int *)(param_4 + 0xc)) {
    return;
  }
  Stream_ReadWString(param_2,&this->name);
  (**(code **)(*param_2 + 0x18))(&this->field_18,4);
  if ((*param_3 & 0xfff00000) < 0x400000) {
    iVar3 = this->field_18;
    this->field_30 = iVar3;
    this->field_28 = iVar3;
    this->field_20 = iVar3;
  }
  else {
    (**(code **)(*param_2 + 0x18))(&this->field_1c,4);
    (**(code **)(*param_2 + 0x18))(&this->field_20,4);
    (**(code **)(*param_2 + 0x18))(&this->field_24,4);
    (**(code **)(*param_2 + 0x18))(&this->field_28,4);
    (**(code **)(*param_2 + 0x18))(&this->field_2c,4);
    (**(code **)(*param_2 + 0x18))(&this->field_30,4);
    (**(code **)(*param_2 + 0x18))(&this->field_34,4);
    (**(code **)(*param_2 + 0x18))(&this->field_38,1);
  }
  (**(code **)(*param_2 + 0x18))(&this->field_3c,4);
  if ((*param_3 & 0xfff00000) < 0x300000) {
    iVar3 = this->field_3c * 10;
    this->field_44 = iVar3;
  }
  else {
    (**(code **)(*param_2 + 0x18))(&this->field_44,4);
    if (0xffffff < (*param_3 & 0xfff00000)) {
      (**(code **)(*param_2 + 0x18))(&this->field_48,4);
      goto LAB_007427c8;
    }
    iVar3 = this->field_44;
  }
  this->field_48 = iVar3;
LAB_007427c8:
  if (0x4fffff < (*param_3 & 0xfff00000)) {
    (**(code **)(*param_2 + 0x18))(&this->field_a3,1);
    Vec8_ResizeCopy(param_2,&this->array_a4);
    Vec8_ResizeCopy(param_2,&this->array_ac);
  }
  if (0x5fffff < (*param_3 & 0xfff00000)) {
    (**(code **)(*param_2 + 0x18))(&this->field_40,4);
  }
  if (0x6fffff < (*param_3 & 0xfff00000)) {
    (**(code **)(*param_2 + 0x18))(auStackY_d8 + 0xd4,4);
    this->field_c4 = unaff_EBX & 7;
  }
  if (0x7fffff < (*param_3 & 0xfff00000)) {
    (**(code **)(*param_2 + 0x18))(&this->field_b4,4);
    (**(code **)(*param_2 + 0x18))(&this->field_b8,4);
  }
  if (8 < *param_3 >> 0x14) {
    if (*param_3 >> 0x14 < 0xd) {
      (**(code **)(*param_2 + 0x18))(auStackY_d8 + 0xd4,4);
    }
    (**(code **)(*param_2 + 0x18))(&this->field_ec,4);
    if ((undefined *)(*param_3 & 0xfff00000) < &DAT_00d00000) {
      (**(code **)(*param_2 + 0x18))(auStackY_d8 + 0xd4,4);
      (**(code **)(*param_2 + 0x18))(auStackY_d8 + 200,4);
    }
  }
  if (0x9fffff < (*param_3 & 0xfff00000)) {
    (**(code **)(*param_2 + 0x18))(auStackY_d8 + 0xd4,4);
    this->field_10 = unaff_EBX;
  }
  if (0xafffff < (*param_3 & 0xfff00000)) {
    (**(code **)(*param_2 + 0x18))(&this->field_0xc8,4);
  }
  if (0xbfffff < (*param_3 & 0xfff00000)) {
    (**(code **)(*param_2 + 0x18))(&this->field_cc,4);
  }
  if (&UNK_00dfffff < (undefined *)(*param_3 & 0xfff00000)) {
    (**(code **)(*param_2 + 0x18))(&this->field_f8,4);
    this->field_fc = this->field_f8;
  }
  if (&UNK_00dfffff < (undefined *)(*param_3 & 0xfff00000)) {
    Vector_ResizeEhElems16(param_2,&this->array_108);
    Vector_ResizeEhElems16(param_2,&this->array_110);
  }
  if (s___AVDyconetIdentifier_Netlib___010ffff0 + 0xf < (char *)(*param_3 & 0xfff00000)) {
    (**(code **)(*param_2 + 0x18))(&this->field_f0,4);
  }
  Obj_ClampFieldsDefaults();
  uVar4 = Str_HashWideBounded512(this->name);
  this->hash_98 = uVar4;
  pcVar1 = *(code **)this->field_50;
  this->field_9c = 0;
  (*pcVar1)();
  return;
}



// 00742a00  Netlib_CreateUserIdentifier

/* AI name (med): allocates 0x118, UserIdentifier ctor */

undefined4 Netlib_CreateUserIdentifier(undefined4 param_1)

{
  UserIdentifier *pUVar1;
  undefined4 uVar2;
  
  pUVar1 = (UserIdentifier *)std::bad_alloc::ctor_dtor(0x118,param_1);
  if (pUVar1 == (UserIdentifier *)0x0) {
    return 0;
  }
  uVar2 = Netlib::UserIdentifier::ctor_dtor(pUVar1,DAT_01953f74);
  return uVar2;
}



// 00742b90  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  ClassData *pCVar1;
  LONG LVar2;
  int local_24 [2];
  ClassData *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e50ac4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01101c10,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"sr::PlayerProfile");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01268cf0,0x11,0x139,0x11,&DAT_00f47d08);
  pCVar1->vftable = Connect::NodeClassData::vftable;
  pCVar1[1].vftable = Netlib_CreateUserIdentifier;
  DAT_01953f74 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00742c90  std::bad_alloc::ctor_dtor

/* WARNING: Removing unreachable block (ram,0x00742e55) */
/* WARNING: Removing unreachable block (ram,0x00742f18) */

void std::bad_alloc::ctor_dtor(int *param_1)

{
  int *piVar1;
  void **ppvVar2;
  void *pvVar3;
  longlong lVar4;
  uint *puVar5;
  LONG LVar6;
  int in_ECX;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  uint uVar10;
  int iVar11;
  byte bStack_7c;
  byte bStack_7b;
  byte bStack_7a;
  byte bStack_79;
  byte bStack_78;
  byte bStack_77;
  byte bStack_76;
  byte bStack_75;
  byte bStack_74;
  byte bStack_73;
  byte bStack_72;
  char cStack_71;
  byte bStack_70;
  char cStack_6f;
  byte bStack_6e;
  char cStack_6d;
  byte bStack_6c;
  byte bStack_6b;
  byte bStack_6a;
  byte bStack_69;
  undefined1 uStack_68;
  undefined1 uStack_67;
  undefined1 uStack_66;
  byte bStack_65;
  byte bStack_64;
  byte bStack_63;
  byte bStack_62;
  byte bStack_61;
  char cStack_60;
  byte bStack_5f;
  char cStack_5e;
  byte bStack_5d;
  byte bStack_5c;
  byte bStack_5b;
  byte abStack_5a [2];
  int iStack_58;
  undefined1 uStack_52;
  undefined1 uStack_51;
  undefined **ppuStack_50;
  uint uStack_4c;
  uint uStack_44;
  int iStack_40;
  uint uStack_3c;
  int iStack_38;
  uint uStack_34;
  void *pvStack_30;
  uint uStack_2c;
  void *pvStack_28;
  uint uStack_24;
  uint uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e50b00;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  (**(code **)(*param_1 + 0x14))(DAT_01106d90 ^ (uint)(abStack_5a + -0x32));
  bStack_7b = 0;
  Bitstream_ReadBit(&bStack_7b);
  if (((bStack_7b == 0x12) || (bStack_7b == 0x13)) || (bStack_7b == 0x14)) {
    bStack_63 = 0;
    Bitstream_ReadBit(&bStack_63);
    bStack_78 = 0;
    Bitstream_ReadBit(&bStack_78);
    bStack_77 = bStack_78;
    bStack_76 = bStack_78;
    if (bStack_7b != 0) {
      Bitstream_ReadBit(&bStack_77);
      if (bStack_7b < 0xf) {
        bStack_76 = bStack_77;
      }
      else {
        Bitstream_ReadBit(&bStack_76);
      }
    }
    iVar8 = 0;
    bStack_6b = 0;
    bStack_69 = 1;
    bStack_72 = 0;
    bStack_64 = 1;
    bStack_70 = 0;
    bStack_62 = 1;
    bStack_6e = 0;
    cStack_60 = '\0';
    cStack_5e = '\0';
    iStack_38 = 0;
    uStack_34 = 0;
    iStack_40 = 0;
    uStack_3c = 0;
    uStack_4 = 1;
    Bitstream_ReadBit(&bStack_6b);
    Bitstream_ReadBit(&bStack_69);
    Bitstream_ReadBit(&bStack_72);
    Bitstream_ReadBit(&bStack_64);
    Bitstream_ReadBit(&bStack_70);
    Bitstream_ReadBit(&bStack_62);
    Bitstream_ReadBit(&bStack_6e);
    Bitstream_ReadBit(&cStack_60);
    Bitstream_ReadBit(&cStack_5e);
    Bitstream_ReadBit(&bStack_7c);
    uVar10 = (uint)bStack_7c;
    if (uVar10 != 0) {
      iVar8 = ctor_dtor(uVar10 * 8,&DAT_011e86e0);
      iStack_38 = iVar8;
      uStack_34 = uVar10;
    }
    iVar11 = 0;
    if (bStack_7c != 0) {
      do {
        Bitstream_ReadBit(&bStack_75);
        Bitstream_ReadBit(&bStack_7a);
        *(uint *)(iVar8 + iVar11 * 8) = (uint)bStack_75;
        *(uint *)(iVar8 + 4 + iVar11 * 8) = (uint)bStack_7a;
        iVar11 = iVar11 + 1;
      } while (iVar11 < (int)(uint)bStack_7c);
    }
    Bitstream_ReadBit(&bStack_7c);
    uVar10 = (uint)bStack_7c;
    if (uVar10 != 0) {
      iVar8 = Mem_AllocWithTlsHeap(uVar10 * 8,DAT_011e86e0);
      if (iVar8 == 0) {
        std::exception::exception((exception *)&ppuStack_50,&PTR_s_bad_allocation_01101c10,1);
        ppuStack_50 = vftable;
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(&ppuStack_50,(ThrowInfo *)&DAT_01050758);
      }
      iStack_40 = iVar8;
      uStack_3c = uVar10;
    }
    iVar8 = iStack_40;
    if (bStack_7c != 0) {
      iVar11 = 0;
      do {
        Bitstream_ReadBit(&bStack_7a);
        Bitstream_ReadBit(&bStack_75);
        *(uint *)(iVar8 + iVar11 * 8) = (uint)bStack_7a;
        *(uint *)(iVar8 + 4 + iVar11 * 8) = (uint)bStack_75;
        iVar11 = iVar11 + 1;
      } while (iVar11 < (int)(uint)bStack_7c);
    }
    uStack_68 = 0;
    uStack_1c = 0;
    BitStream_ReadBool(&uStack_68);
    Bitstream_ReadDword(&uStack_1c);
    uStack_44 = 0x100;
    BitReader_Read16(&uStack_44);
    if ((ushort)uStack_44 < 0x20) {
      uStack_44 = 0x100;
    }
    uVar10 = 2;
    bStack_79 = 2;
    Bitstream_ReadBit(&bStack_79);
    if (4 < bStack_79) {
      bStack_79 = 4;
    }
    bStack_6c = 2;
    bStack_6a = 0;
    bStack_5c = 0;
    Bitstream_ReadBit(&bStack_6c);
    Bitstream_ReadBit(&bStack_6a);
    Bitstream_ReadBit(&bStack_5c);
    abStack_5a[1] = 0;
    uStack_51 = 0;
    uStack_52 = 2;
    abStack_5a[0] = 8;
    bStack_5d = 8;
    bStack_65 = 8;
    bStack_5f = 8;
    bStack_74 = 8;
    bStack_5b = 0;
    bStack_61 = 1;
    Bitstream_ReadBit(abStack_5a + 1);
    Bitstream_ReadBit(&uStack_51);
    Bitstream_ReadBit(&uStack_52);
    Bitstream_ReadBit(abStack_5a);
    Bitstream_ReadBit(&bStack_5d);
    Bitstream_ReadBit(&bStack_65);
    Bitstream_ReadBit(&bStack_5f);
    Bitstream_ReadBit(&bStack_74);
    Bitstream_ReadBit(&bStack_5b);
    Bitstream_ReadBit(&bStack_61);
    uStack_18 = 0;
    uStack_67 = 0;
    uStack_66 = 0;
    uStack_10 = 0;
    uStack_20 = 0x7fffffff;
    Bitstream_ReadDword(&uStack_18);
    BitStream_ReadBool(&uStack_67);
    BitStream_ReadBool(&uStack_66);
    Bitstream_ReadDword(&uStack_10);
    Bitstream_ReadDword(&uStack_20);
    Bitstream_ReadDword(&iStack_58);
    uStack_14 = 0;
    Bitstream_ReadDword(&uStack_14);
    uStack_4c = 2;
    if (bStack_7b == 0x12) {
      Bitstream_ReadBit(&bStack_7a);
      uVar10 = (uint)bStack_7a;
      uStack_4c = uVar10;
    }
    else if (0x12 < bStack_7b) {
      Bitstream_ReadBit(&bStack_7c);
      uVar10 = (uint)bStack_7c;
      Bitstream_ReadBit(&bStack_7c);
      uStack_4c = (uint)bStack_7c;
    }
    pvStack_28 = (void *)0x0;
    uStack_24 = 0;
    pvStack_30 = (void *)0x0;
    uStack_2c = 0;
    uStack_4 = CONCAT31(uStack_4._1_3_,3);
    Vec_ResizeCtorDtor16_00740de0(param_1);
    Vec_ResizeCtorDtor16_00740de0(param_1);
    BitStream_ReadBool(in_ECX + 0xf4);
    BitStream_ReadBool(in_ECX + 0xf5);
    BitStream_ReadBool(in_ECX + 0xf6);
    BitStream_ReadBool(in_ECX + 0xf7);
    BitStream_ReadBool(in_ECX + 0x39);
    BitStream_ReadBool(in_ECX + 0x3a);
    bStack_73 = 0x10;
    cStack_71 = '\x01';
    cStack_6f = '\x01';
    cStack_6d = '\0';
    if (0x13 < bStack_7b) {
      Bitstream_ReadBit(&bStack_73);
      Bitstream_ReadBit(&cStack_71);
      Bitstream_ReadBit(&cStack_6f);
      Bitstream_ReadBit(&cStack_6d);
    }
    SetFlagOne4();
    uVar7 = uStack_34;
    *(uint *)(in_ECX + 0xfc) = uStack_4c;
    *(undefined4 *)(in_ECX + 0xcc) = uStack_14;
    *(int *)(in_ECX + 200) = iStack_58;
    *(uint *)(in_ECX + 0x18) = (uint)bStack_63;
    *(uint *)(in_ECX + 0x1c) = (uint)bStack_6b;
    *(uint *)(in_ECX + 0x20) = (uint)bStack_69;
    *(uint *)(in_ECX + 0x24) = (uint)bStack_72;
    *(uint *)(in_ECX + 0x28) = (uint)bStack_64;
    *(uint *)(in_ECX + 0x2c) = (uint)bStack_70;
    *(uint *)(in_ECX + 0x30) = (uint)bStack_62;
    *(bool *)(in_ECX + 0x38) = cStack_60 == '\x01';
    *(uint *)(in_ECX + 0x34) = (uint)bStack_6e;
    *(uint *)(in_ECX + 0x3c) = (uint)bStack_78;
    *(uint *)(in_ECX + 0x44) = (uint)bStack_77;
    *(uint *)(in_ECX + 0x40) = (uint)bStack_6c;
    piVar1 = (int *)(in_ECX + 0xa4);
    *(uint *)(in_ECX + 0xf8) = uVar10;
    *(uint *)(in_ECX + 0x48) = (uint)bStack_76;
    *(bool *)(in_ECX + 0xa3) = cStack_5e == '\x01';
    if (piVar1 != &iStack_38) {
      if ((int)uStack_34 < 1) {
        if (*piVar1 != 0) {
          Mem_FreeOrRelease(*piVar1,DAT_011e86d8);
          *(undefined4 *)(in_ECX + 0xa8) = 0;
          *piVar1 = 0;
        }
      }
      else {
        if (uStack_34 != *(uint *)(in_ECX + 0xa8)) {
          if (*piVar1 != 0) {
            Mem_FreeOrRelease(*piVar1,DAT_011e86d8);
          }
          lVar4 = (ulonglong)uVar7 * 8;
          *(uint *)(in_ECX + 0xa8) = uVar7;
          iVar8 = Mem_AllocWithTlsHeap
                            ((uint)lVar4 | -(uint)((int)((ulonglong)lVar4 >> 0x20) != 0),
                             DAT_011e86e0);
          if (iVar8 == 0) {
            std::exception::exception((exception *)&ppuStack_50,&PTR_s_bad_allocation_01101c10,1);
            ppuStack_50 = vftable;
                    /* WARNING: Subroutine does not return */
            _CxxThrowException(&ppuStack_50,(ThrowInfo *)&DAT_01050758);
          }
          *piVar1 = iVar8;
        }
        iVar8 = 0;
        if (0 < *(int *)(in_ECX + 0xa8)) {
          do {
            iVar11 = *piVar1;
            *(undefined4 *)(iVar11 + iVar8 * 8) = *(undefined4 *)(iStack_38 + iVar8 * 8);
            *(undefined4 *)(iVar11 + 4 + iVar8 * 8) = *(undefined4 *)(iStack_38 + 4 + iVar8 * 8);
            iVar8 = iVar8 + 1;
          } while (iVar8 < *(int *)(in_ECX + 0xa8));
        }
      }
    }
    uVar10 = uStack_3c;
    piVar1 = (int *)(in_ECX + 0xac);
    if (piVar1 != &iStack_40) {
      if ((int)uStack_3c < 1) {
        if (*piVar1 != 0) {
          Mem_FreeOrRelease(*piVar1,DAT_011e86d8);
          *(undefined4 *)(in_ECX + 0xb0) = 0;
          *piVar1 = 0;
        }
      }
      else {
        if (uStack_3c != *(uint *)(in_ECX + 0xb0)) {
          if (*piVar1 != 0) {
            Mem_FreeOrRelease(*piVar1,DAT_011e86d8);
          }
          lVar4 = (ulonglong)uVar10 * 8;
          *(uint *)(in_ECX + 0xb0) = uVar10;
          iVar8 = Mem_AllocWithTlsHeap
                            ((uint)lVar4 | -(uint)((int)((ulonglong)lVar4 >> 0x20) != 0),
                             DAT_011e86e0);
          if (iVar8 == 0) {
            std::exception::exception((exception *)&ppuStack_50,&PTR_s_bad_allocation_01101c10,1);
            ppuStack_50 = vftable;
                    /* WARNING: Subroutine does not return */
            _CxxThrowException(&ppuStack_50,(ThrowInfo *)&DAT_01050758);
          }
          *piVar1 = iVar8;
        }
        iVar8 = 0;
        if (0 < *(int *)(in_ECX + 0xb0)) {
          do {
            iVar11 = *piVar1;
            *(undefined4 *)(iVar11 + iVar8 * 8) = *(undefined4 *)(iStack_40 + iVar8 * 8);
            *(undefined4 *)(iVar11 + 4 + iVar8 * 8) = *(undefined4 *)(iStack_40 + 4 + iVar8 * 8);
            iVar8 = iVar8 + 1;
          } while (iVar8 < *(int *)(in_ECX + 0xb0));
        }
      }
    }
    uVar10 = uStack_24;
    *(uint *)(in_ECX + 0xb4) = (uint)bStack_6a;
    *(uint *)(in_ECX + 0xb8) = (uint)bStack_5c;
    *(undefined1 *)(in_ECX + 0xbc) = uStack_68;
    *(undefined4 *)(in_ECX + 0xc0) = uStack_1c;
    *(uint *)(in_ECX + 0xec) = uStack_44 & 0xffff;
    *(uint *)(in_ECX + 0xf0) = (uint)bStack_79;
    *(uint *)(in_ECX + 0xd0) = (uint)abStack_5a[0];
    *(uint *)(in_ECX + 0xd4) = (uint)bStack_5d;
    *(uint *)(in_ECX + 0xd8) = (uint)bStack_65;
    *(uint *)(in_ECX + 0xdc) = (uint)bStack_5f;
    *(uint *)(in_ECX + 0xe0) = (uint)bStack_74;
    *(uint *)(in_ECX + 0xe4) = (uint)bStack_5b;
    *(uint *)(in_ECX + 0xe8) = (uint)bStack_61;
    *(undefined4 *)(in_ECX + 0x10) = uStack_18;
    *(undefined1 *)(in_ECX + 0xc) = uStack_67;
    ppvVar2 = (void **)(in_ECX + 0x108);
    *(undefined1 *)(in_ECX + 0xd) = uStack_66;
    *(uint *)(in_ECX + 0xc4) = uStack_20 & 7;
    if (ppvVar2 != &pvStack_28) {
      if ((int)uStack_24 < 1) {
        pvVar3 = *ppvVar2;
        if (pvVar3 != (void *)0x0) {
          _eh_vector_destructor_iterator_(pvVar3,0x10,*(int *)((int)pvVar3 + -4),RefBuf_ReleaseAt8C)
          ;
          Mem_FreeOrRelease((int)pvVar3 + -4,DAT_011e86d8);
          *(undefined4 *)(in_ECX + 0x10c) = 0;
          *ppvVar2 = (void *)0x0;
        }
      }
      else {
        if (uStack_24 != *(uint *)(in_ECX + 0x10c)) {
          pvVar3 = *ppvVar2;
          if (pvVar3 != (void *)0x0) {
            _eh_vector_destructor_iterator_
                      (pvVar3,0x10,*(int *)((int)pvVar3 + -4),RefBuf_ReleaseAt8C);
            Mem_FreeOrRelease((int)pvVar3 + -4,DAT_011e86d8);
          }
          *(uint *)(in_ECX + 0x10c) = uVar10;
          uVar7 = -(uint)((int)((ulonglong)uVar10 * 0x10 >> 0x20) != 0) |
                  (uint)((ulonglong)uVar10 * 0x10);
          puVar5 = (uint *)Mem_AllocWithTlsHeap
                                     (-(uint)(0xfffffffb < uVar7) | uVar7 + 4,DAT_011e86e0);
          if (puVar5 == (uint *)0x0) {
            std::exception::exception((exception *)&ppuStack_50,&PTR_s_bad_allocation_01101c10,1);
            ppuStack_50 = vftable;
                    /* WARNING: Subroutine does not return */
            _CxxThrowException(&ppuStack_50,(ThrowInfo *)&DAT_01050758);
          }
          *puVar5 = uVar10;
          _eh_vector_constructor_iterator_
                    (puVar5 + 1,0x10,uVar10,(_func_void_void_ptr *)&LAB_0045b7a0,RefBuf_ReleaseAt8C)
          ;
          *ppvVar2 = puVar5 + 1;
        }
        iStack_58 = 0;
        if (0 < *(int *)(in_ECX + 0x10c)) {
          iVar8 = 0;
          do {
            puVar9 = (undefined4 *)((int)*ppvVar2 + iVar8);
            *puVar9 = *(undefined4 *)((int)pvStack_28 + iVar8);
            puVar9[1] = *(undefined4 *)((int)pvStack_28 + iVar8 + 4);
            if ((puVar9[2] != 0) &&
               (LVar6 = InterlockedDecrement((LONG *)(puVar9[2] + -4)), LVar6 == 0)) {
              Mem_FreeOrRelease(puVar9[2] + -4,DAT_011e86d8);
            }
            iVar11 = *(int *)((int)pvStack_28 + iVar8 + 8);
            puVar9[2] = iVar11;
            if (iVar11 != 0) {
              InterlockedIncrement((LONG *)(iVar11 + -4));
            }
            iStack_58 = iStack_58 + 1;
            iVar8 = iVar8 + 0x10;
          } while (iStack_58 < *(int *)(in_ECX + 0x10c));
        }
      }
    }
    uVar10 = uStack_2c;
    ppvVar2 = (void **)(in_ECX + 0x110);
    if (ppvVar2 != &pvStack_30) {
      if ((int)uStack_2c < 1) {
        pvVar3 = *ppvVar2;
        if (pvVar3 != (void *)0x0) {
          _eh_vector_destructor_iterator_(pvVar3,0x10,*(int *)((int)pvVar3 + -4),RefBuf_ReleaseAt8C)
          ;
          Mem_FreeOrRelease((int)pvVar3 + -4,DAT_011e86d8);
          *(undefined4 *)(in_ECX + 0x114) = 0;
          *ppvVar2 = (void *)0x0;
        }
      }
      else {
        if (uStack_2c != *(uint *)(in_ECX + 0x114)) {
          pvVar3 = *ppvVar2;
          if (pvVar3 != (void *)0x0) {
            _eh_vector_destructor_iterator_
                      (pvVar3,0x10,*(int *)((int)pvVar3 + -4),RefBuf_ReleaseAt8C);
            Mem_FreeOrRelease((int)pvVar3 + -4,DAT_011e86d8);
          }
          *(uint *)(in_ECX + 0x114) = uVar10;
          uVar7 = -(uint)((int)((ulonglong)uVar10 * 0x10 >> 0x20) != 0) |
                  (uint)((ulonglong)uVar10 * 0x10);
          puVar5 = (uint *)Mem_AllocWithTlsHeap
                                     (-(uint)(0xfffffffb < uVar7) | uVar7 + 4,DAT_011e86e0);
          if (puVar5 == (uint *)0x0) {
            std::exception::exception((exception *)&ppuStack_50,&PTR_s_bad_allocation_01101c10,1);
            ppuStack_50 = vftable;
                    /* WARNING: Subroutine does not return */
            _CxxThrowException(&ppuStack_50,(ThrowInfo *)&DAT_01050758);
          }
          *puVar5 = uVar10;
          _eh_vector_constructor_iterator_
                    (puVar5 + 1,0x10,uVar10,(_func_void_void_ptr *)&LAB_0045b7a0,RefBuf_ReleaseAt8C)
          ;
          *ppvVar2 = puVar5 + 1;
        }
        iVar8 = 0;
        iStack_58 = 0;
        if (0 < *(int *)(in_ECX + 0x114)) {
          do {
            puVar9 = (undefined4 *)((int)*ppvVar2 + iVar8);
            *puVar9 = *(undefined4 *)((int)pvStack_30 + iVar8);
            puVar9[1] = *(undefined4 *)((int)pvStack_30 + iVar8 + 4);
            if ((puVar9[2] != 0) &&
               (LVar6 = InterlockedDecrement((LONG *)(puVar9[2] + -4)), LVar6 == 0)) {
              Mem_FreeOrRelease(puVar9[2] + -4,DAT_011e86d8);
            }
            iVar11 = *(int *)((int)pvStack_30 + iVar8 + 8);
            puVar9[2] = iVar11;
            if (iVar11 != 0) {
              InterlockedIncrement((LONG *)(iVar11 + -4));
            }
            iStack_58 = iStack_58 + 1;
            iVar8 = iVar8 + 0x10;
          } while (iStack_58 < *(int *)(in_ECX + 0x114));
        }
      }
    }
    *(uint *)(in_ECX + 0x100) = (uint)bStack_73;
    *(bool *)(in_ECX + 0x104) = cStack_71 != '\0';
    *(bool *)(in_ECX + 0x106) = cStack_6d != '\0';
    *(bool *)(in_ECX + 0x105) = cStack_6f != '\0';
    uStack_4._0_1_ = 2;
    if (pvStack_30 != (void *)0x0) {
      iVar8 = (int)pvStack_30 + -4;
      _eh_vector_destructor_iterator_
                (pvStack_30,0x10,*(int *)((int)pvStack_30 + -4),RefBuf_ReleaseAt8C);
      Mem_FreeOrRelease(iVar8,DAT_011e86d8);
    }
    uStack_4 = CONCAT31(uStack_4._1_3_,1);
    if (pvStack_28 != (void *)0x0) {
      iVar8 = (int)pvStack_28 + -4;
      _eh_vector_destructor_iterator_
                (pvStack_28,0x10,*(int *)((int)pvStack_28 + -4),RefBuf_ReleaseAt8C);
      Mem_FreeOrRelease(iVar8,DAT_011e86d8);
    }
    if (iStack_40 != 0) {
      Mem_FreeOrRelease(iStack_40,DAT_011e86d8);
    }
    if (iStack_38 != 0) {
      Mem_FreeOrRelease(iStack_38,DAT_011e86d8);
    }
  }
  else {
    Config_InitDefaults(0);
    SetFlagOne4();
  }
  ExceptionList = local_c;
  return;
}



// 00743910  Singleton_Release_01953f78

/* AI name (med): Deletes global object via vtable slot 0, clears pointer */

void Singleton_Release_01953f78(void)

{
  if (DAT_01953f78 != (undefined4 *)0x0) {
    (**(code **)*DAT_01953f78)(1);
  }
  DAT_01953f78 = (undefined4 *)0x0;
  return;
}



// 00743940  Select_FieldByRangeBand

/* AI guess (low): Select_FieldByRangeBand - Returns one of three fields depending on parameter
   range
   AI guess (low): Select_FieldByRangeBand - Returns one of three fields by parameter range
   AI name (med): Returns one of three fields chosen by parameter range */

undefined4 Select_FieldByRangeBand(int param_1)

{
  int in_ECX;
  
  if (0xf < param_1) {
    return *(undefined4 *)(in_ECX + 0x33c);
  }
  if (param_1 < 0xc) {
    return *(undefined4 *)(in_ECX + 0x334);
  }
  return *(undefined4 *)(in_ECX + 0x338);
}



// 00743970  Class_SelectTierValue

/* AI guess (low): Class_SelectTierValue - returns field chosen by index range
   AI guess (low): Class_SelectTierValue - Returns field chosen by index range
   AI name (med): Returns field chosen by index range */

undefined4 Class_SelectTierValue(int param_1)

{
  int in_ECX;
  
  if (0xf < param_1) {
    return *(undefined4 *)(in_ECX + 0x348);
  }
  if (param_1 < 0xc) {
    return *(undefined4 *)(in_ECX + 0x340);
  }
  return *(undefined4 *)(in_ECX + 0x344);
}



// 007439e0  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e50b29;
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



// 00743ac0  w_vswprintf_s

void w_vswprintf_s(wchar_t *param_1,wchar_t *param_2,char param_3)

{
  vswprintf_s(param_1,0x3c,param_2,&param_3);
  return;
}



// 00743cb0  Str_CompareUserNames

/* AI name (med): compares names, returns ordering */

uint Str_CompareUserNames(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  ushort *puVar4;
  int iVar5;
  bool bVar6;
  
  iVar5 = *(int *)(*(int *)(param_1 + 0x18) + 0x44);
  iVar2 = *(int *)(*(int *)(param_2 + 0x18) + 0x44);
  if (iVar5 != iVar2) {
    return (uint)(iVar2 < iVar5);
  }
  puVar3 = (ushort *)Obf_DecodeFieldValue();
  puVar4 = (ushort *)Obf_DecodeFieldValue();
  do {
    uVar1 = *puVar4;
    bVar6 = uVar1 < *puVar3;
    if (uVar1 != *puVar3) {
LAB_00743d0b:
      iVar5 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
      goto LAB_00743d10;
    }
    if (uVar1 == 0) break;
    uVar1 = puVar4[1];
    bVar6 = uVar1 < puVar3[1];
    if (uVar1 != puVar3[1]) goto LAB_00743d0b;
    puVar4 = puVar4 + 2;
    puVar3 = puVar3 + 2;
  } while (uVar1 != 0);
  iVar5 = 0;
LAB_00743d10:
  if (iVar5 == 0) {
    puVar3 = *(ushort **)(param_2 + 0x1c);
    puVar4 = *(ushort **)(param_1 + 0x1c);
    while( true ) {
      uVar1 = *puVar4;
      bVar6 = uVar1 < *puVar3;
      if (uVar1 != *puVar3) break;
      if (uVar1 == 0) {
        return 0;
      }
      uVar1 = puVar4[1];
      bVar6 = uVar1 < puVar3[1];
      if (uVar1 != puVar3[1]) break;
      puVar4 = puVar4 + 2;
      puVar3 = puVar3 + 2;
      if (uVar1 == 0) {
        return 0;
      }
    }
    iVar5 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
  }
  return CONCAT31((int3)((uint)iVar5 >> 8),iVar5 < 0);
}



// 00743ec0  Mem_FillDwordRange

/* AI guess (low): Unk_Leaf_00743ec0 - Small leaf, no callees or strings
   AI guess (low): Unk_CopyPairLeaf00743ec0 - Small leaf copying pair to output params
   AI name (med): Fills dword range with value from third argument */

void Mem_FillDwordRange(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// 00744000  Wrap_Fwd_00743cb0

/* AI guess (low): Wrap_00743cb0 - Forwards to FUN_00743cb0
   AI name (med): Forwards to FUN_00743cb0 */

void Wrap_Fwd_00743cb0(void)

{
  int iVar1;
  undefined4 uVar2;
  char cVar3;
  int in_ECX;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_8;
  int local_4;
  
  if (*(int *)(in_ECX + 0x7c) == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = *(int *)(in_ECX + 0x80) - *(int *)(in_ECX + 0x7c) >> 2;
  }
  local_4 = iVar5 + -1;
  if (0 < local_4) {
    iVar6 = 0;
    local_8 = 1;
    iVar4 = local_8;
    do {
      for (; iVar4 < iVar5; iVar4 = iVar4 + 1) {
        cVar3 = Str_CompareUserNames
                          (*(undefined4 *)(iVar6 + *(int *)(in_ECX + 0x7c)),
                           *(undefined4 *)(*(int *)(in_ECX + 0x7c) + iVar4 * 4));
        if (cVar3 == '\0') {
          iVar1 = *(int *)(in_ECX + 0x7c);
          uVar2 = *(undefined4 *)(iVar6 + iVar1);
          *(undefined4 *)(iVar6 + iVar1) = *(undefined4 *)(iVar1 + iVar4 * 4);
          *(undefined4 *)(*(int *)(in_ECX + 0x7c) + iVar4 * 4) = uVar2;
        }
      }
      iVar4 = local_8 + 1;
      iVar6 = iVar6 + 4;
      local_4 = local_4 + -1;
      local_8 = iVar4;
    } while (local_4 != 0);
  }
  return;
}



// 00744090  Net_RemoveMatchingPending

/* AI name (med): Scans pending entries against key pairs, removes matches */

void Net_RemoveMatchingPending(void)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  int in_ECX;
  int iVar5;
  int local_10;
  int local_c;
  
  if (*(int *)(in_ECX + 0x94) == 0) {
    local_10 = 0;
  }
  else {
    local_10 = *(int *)(in_ECX + 0x98) - *(int *)(in_ECX + 0x94) >> 2;
  }
  local_c = 0;
  if (0 < local_10) {
    do {
      cVar2 = Str_IsBlankWide();
      if (cVar2 != '\0') {
        iVar5 = 0;
        if (0 < *(int *)(in_ECX + 0x74)) {
          iVar1 = *(int *)(*(int *)(in_ECX + 0x94) + local_c * 4);
          piVar3 = *(int **)(in_ECX + 0x70);
          do {
            if ((*(int *)(iVar1 + 0x10) == *piVar3) && (*(int *)(iVar1 + 0x14) == piVar3[1])) {
              uVar4 = Obf_DecodeFieldValue();
              std::bad_alloc::ctor_dtor(uVar4);
              break;
            }
            iVar5 = iVar5 + 1;
            piVar3 = piVar3 + 2;
          } while (iVar5 < *(int *)(in_ECX + 0x74));
        }
        iVar5 = 0;
        if (0 < *(int *)(in_ECX + 100)) {
          iVar1 = *(int *)(*(int *)(in_ECX + 0x94) + local_c * 4);
          piVar3 = *(int **)(in_ECX + 0x60);
          do {
            if ((*(int *)(iVar1 + 0x10) == *piVar3) && (*(int *)(iVar1 + 0x14) == piVar3[1])) {
              uVar4 = Obf_DecodeFieldValue();
              std::bad_alloc::ctor_dtor(uVar4);
              break;
            }
            iVar5 = iVar5 + 1;
            piVar3 = piVar3 + 2;
          } while (iVar5 < *(int *)(in_ECX + 100));
        }
      }
      local_c = local_c + 1;
    } while (local_c < local_10);
  }
  if (*(int *)(in_ECX + 0xac) == 0) {
    local_10 = 0;
  }
  else {
    local_10 = *(int *)(in_ECX + 0xb0) - *(int *)(in_ECX + 0xac) >> 2;
  }
  local_c = 0;
  if (0 < local_10) {
    do {
      cVar2 = Str_IsBlankWide();
      if (cVar2 != '\0') {
        iVar5 = 0;
        if (0 < *(int *)(in_ECX + 0x74)) {
          iVar1 = *(int *)(local_c * 4 + *(int *)(in_ECX + 0xac));
          piVar3 = *(int **)(in_ECX + 0x70);
          do {
            if ((*(int *)(iVar1 + 0x10) == *piVar3) && (*(int *)(iVar1 + 0x14) == piVar3[1])) {
              uVar4 = Obf_DecodeFieldValue();
              std::bad_alloc::ctor_dtor(uVar4);
              break;
            }
            iVar5 = iVar5 + 1;
            piVar3 = piVar3 + 2;
          } while (iVar5 < *(int *)(in_ECX + 0x74));
        }
        iVar5 = 0;
        if (0 < *(int *)(in_ECX + 100)) {
          iVar1 = *(int *)(local_c * 4 + *(int *)(in_ECX + 0xac));
          piVar3 = *(int **)(in_ECX + 0x60);
          do {
            if ((*(int *)(iVar1 + 0x10) == *piVar3) && (*(int *)(iVar1 + 0x14) == piVar3[1])) {
              uVar4 = Obf_DecodeFieldValue();
              std::bad_alloc::ctor_dtor(uVar4);
              break;
            }
            iVar5 = iVar5 + 1;
            piVar3 = piVar3 + 2;
          } while (iVar5 < *(int *)(in_ECX + 100));
        }
      }
      local_c = local_c + 1;
    } while (local_c < local_10);
  }
  if (*(int *)(in_ECX + 0x7c) == 0) {
    local_10 = 0;
  }
  else {
    local_10 = *(int *)(in_ECX + 0x80) - *(int *)(in_ECX + 0x7c) >> 2;
  }
  local_c = 0;
  if (0 < local_10) {
    do {
      cVar2 = Str_IsBlankWide();
      if (cVar2 != '\0') {
        iVar5 = 0;
        if (0 < *(int *)(in_ECX + 0x74)) {
          iVar1 = *(int *)(local_c * 4 + *(int *)(in_ECX + 0x7c));
          piVar3 = *(int **)(in_ECX + 0x70);
          do {
            if ((*(int *)(iVar1 + 0x10) == *piVar3) && (*(int *)(iVar1 + 0x14) == piVar3[1])) {
              uVar4 = Obf_DecodeFieldValue();
              std::bad_alloc::ctor_dtor(uVar4);
              break;
            }
            iVar5 = iVar5 + 1;
            piVar3 = piVar3 + 2;
          } while (iVar5 < *(int *)(in_ECX + 0x74));
        }
        iVar5 = 0;
        if (0 < *(int *)(in_ECX + 100)) {
          iVar1 = *(int *)(local_c * 4 + *(int *)(in_ECX + 0x7c));
          piVar3 = *(int **)(in_ECX + 0x60);
          do {
            if ((*(int *)(iVar1 + 0x10) == *piVar3) && (*(int *)(iVar1 + 0x14) == piVar3[1])) {
              uVar4 = Obf_DecodeFieldValue();
              std::bad_alloc::ctor_dtor(uVar4);
              break;
            }
            iVar5 = iVar5 + 1;
            piVar3 = piVar3 + 2;
          } while (iVar5 < *(int *)(in_ECX + 100));
        }
      }
      local_c = local_c + 1;
    } while (local_c < local_10);
  }
  return;
}



// 007443c0  List_FindIndexByFlags

/* AI name (med): Finds entry index matching flags and value */

int * List_FindIndexByFlags(int *param_1,int param_2,int param_3,char param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  piVar4 = *(int **)(param_2 + 4);
  if (piVar4 == (int *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(param_2 + 8) - (int)piVar4 >> 2;
  }
  iVar3 = 0;
  if (0 < iVar2) {
    do {
      iVar1 = *(int *)(*piVar4 + 0x18);
      if (((*(char *)(iVar1 + 0x41) != '\0') && (*(int *)(iVar1 + 0x48) == param_3)) &&
         (*(char *)(iVar1 + 0x42) == param_4)) {
        *param_1 = iVar3;
        param_1[1] = iVar3 >> 0x1f;
        return param_1;
      }
      iVar3 = iVar3 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar3 < iVar2);
  }
  *param_1 = 0;
  param_1[1] = -0x80000000;
  return param_1;
}



// 00744440  Str_FormatWide

/* AI name (med): Formats wide string with vswprintf_s */

void Str_FormatWide(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  LONG LVar9;
  int *piVar10;
  undefined4 local_20;
  int local_1c;
  int local_14;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  uVar4 = param_2;
  iVar3 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e50b60;
  local_c = ExceptionList;
  uVar5 = DAT_01106d90 ^ (int)register0x00000010 - 0x30U;
  ExceptionList = &local_c;
  *(undefined4 *)(param_2 + 0x1fa44) = 0;
  do {
    param_2 = CONCAT31(param_2._1_3_,1);
    local_10 = Vector_GetCount(uVar5);
    local_1c = 0;
    if (local_10 < 1) {
      ExceptionList = local_c;
      return;
    }
    do {
      iVar1 = local_1c * 4;
      iVar2 = *(int *)(iVar1 + *(int *)(iVar3 + 4));
      if (*(char *)(*(int *)(iVar2 + 0x18) + 0x41) != '\0') {
        iVar2 = *(int *)(*(int *)(iVar2 + 0x18) + 0x48);
        if (iVar2 == *(int *)(uVar4 + 0x1fa44) + 1) {
          iVar6 = 0;
          if (0 < *(int *)(uVar4 + 0x1fa44)) {
            piVar10 = (int *)(uVar4 + 0x1f8b4);
            do {
              if (*piVar10 == iVar2) goto LAB_00744690;
              iVar6 = iVar6 + 1;
              piVar10 = piVar10 + 1;
            } while (iVar6 < *(int *)(uVar4 + 0x1fa44));
          }
          uVar7 = Obf_DecodeFieldValue();
          WString_Assign(uVar7);
          param_1 = *(int *)(*(int *)(*(int *)(*(int *)(iVar3 + 4) + iVar1) + 0x18) + 0x14);
          local_4 = 0;
          if (param_1 != 0) {
            InterlockedIncrement((LONG *)(param_1 + -4));
          }
          local_4 = CONCAT31(local_4._1_3_,1);
          wcscpy_s((wchar_t *)(*(int *)(uVar4 + 0x1fa44) * 0x418 + 4 + uVar4),0x104,local_20);
          w_vswprintf_s(uVar4 + 0x19964 + *(int *)(uVar4 + 0x1fa44) * 0x78,&DAT_00f1614c,
                        *(undefined4 *)
                         (*(int *)(*(int *)(*(int *)(iVar3 + 4) + iVar1) + 0x18) + 0x44));
          puVar8 = (undefined4 *)String_AssignFromUtf8(&local_14,&param_1);
          wcscpy_s((wchar_t *)(uVar4 + 0x1c844 + *(int *)(uVar4 + 0x1fa44) * 0x78),0x3c,
                   (wchar_t *)*puVar8);
          if ((local_14 != 0) && (LVar9 = InterlockedDecrement((LONG *)(local_14 + -4)), LVar9 == 0)
             ) {
            Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
          }
          *(int *)(uVar4 + 0x1f724 + *(int *)(uVar4 + 0x1fa44) * 4) = local_1c;
          *(undefined4 *)(uVar4 + 0x1f8b4 + *(int *)(uVar4 + 0x1fa44) * 4) =
               *(undefined4 *)(*(int *)(*(int *)(*(int *)(iVar3 + 4) + iVar1) + 0x18) + 0x48);
          *(int *)(uVar4 + 0x1fa44) = *(int *)(uVar4 + 0x1fa44) + 1;
          param_2 = param_2 & 0xffffff00;
          if ((param_1 != 0) && (LVar9 = InterlockedDecrement((LONG *)(param_1 + -4)), LVar9 == 0))
          {
            Mem_FreeOrRelease(param_1 + -4,DAT_011e86d8);
          }
          local_4 = 0xffffffff;
          if ((local_20 != (wchar_t *)0x0) &&
             (LVar9 = InterlockedDecrement((LONG *)(local_20 + -2)), LVar9 == 0)) {
            Mem_FreeOrRelease(local_20 + -2,DAT_011e86d8);
          }
        }
      }
LAB_00744690:
      local_1c = local_1c + 1;
    } while (local_1c < local_10);
    if ((char)param_2 != '\0') {
      ExceptionList = local_c;
      return;
    }
  } while( true );
}



// 007446d0  Save_CollectNamedEntries

/* AI name (med): copies matching entry names into fixed buffers */

void Save_CollectNamedEntries(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  iVar3 = param_3;
  iVar4 = 0;
  *(undefined4 *)(param_3 + 0x2ca18) = 0;
  if (*(int *)(param_1 + 4) == 0) {
    param_3 = 0;
  }
  else {
    param_3 = *(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2;
  }
  if (0 < param_3) {
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 4) + iVar4 * 4);
      iVar2 = *(int *)(iVar1 + 0x18);
      if (((*(char *)(iVar2 + 0x41) != '\0') && (*(char *)(iVar2 + 0x40) == '\0')) &&
         (param_2 == *(int *)(iVar2 + 0x48))) {
        uVar5 = (uint)(*(char *)(iVar2 + 0x42) != '\0');
        wcscpy_s((wchar_t *)(uVar5 * 0x418 + 0x1fa48 + iVar3),0x104,*(wchar_t **)(iVar1 + 0x1c));
        iVar1 = *(int *)(*(int *)(param_1 + 4) + iVar4 * 4);
        *(undefined4 *)(iVar3 + 0x2c6f8 + uVar5 * 8) = *(undefined4 *)(iVar1 + 0x10);
        *(undefined4 *)(iVar3 + 0x2c6fc + uVar5 * 8) = *(undefined4 *)(iVar1 + 0x14);
        *(int *)(iVar3 + 0x2c888 + uVar5 * 4) = iVar4;
        *(int *)(iVar3 + 0x2ca18) = *(int *)(iVar3 + 0x2ca18) + 1;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < param_3);
  }
  return;
}



// 00744790  Players_CollectEligibleNames

/* AI name (med): filters player list, copies names and positions */

void Players_CollectEligibleNames(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  uint uVar6;
  undefined4 uVar7;
  LONG LVar8;
  int iVar9;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  iVar4 = param_3;
  iVar3 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e50b88;
  local_c = ExceptionList;
  uVar6 = DAT_01106d90 ^ (int)register0x00000010 - 0x1cU;
  ExceptionList = &local_c;
  iVar9 = 0;
  *(undefined4 *)(param_3 + 0x2ca18) = 0;
  uVar7 = Obf_DecodeFieldValue(uVar6);
  WString_Assign(uVar7);
  local_4 = 0;
  if (*(int *)(param_1 + 4) == 0) {
    param_1 = 0;
  }
  else {
    param_1 = *(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2;
  }
  if (0 < param_1) {
    do {
      iVar1 = *(int *)(*(int *)(*(int *)(iVar3 + 4) + iVar9 * 4) + 0x18);
      if ((*(char *)(iVar1 + 0x41) == '\0') && (*(char *)(iVar1 + 0x40) != '\0')) {
        uVar7 = Obf_DecodeFieldValue(uVar6);
        WString_Assign(uVar7);
        cVar5 = Ustr_Compare(&param_3,param_2);
        if (cVar5 == '\0') {
          wcscpy_s((wchar_t *)(*(int *)(iVar4 + 0x2ca18) * 0x418 + 0x1fa48 + iVar4),0x104,
                   *(wchar_t **)(*(int *)(*(int *)(iVar3 + 4) + iVar9 * 4) + 0x1c));
          iVar1 = *(int *)(*(int *)(iVar3 + 4) + iVar9 * 4);
          iVar2 = *(int *)(iVar4 + 0x2ca18);
          *(undefined4 *)(iVar4 + 0x2c6f8 + iVar2 * 8) = *(undefined4 *)(iVar1 + 0x10);
          *(undefined4 *)(iVar4 + 0x2c6fc + iVar2 * 8) = *(undefined4 *)(iVar1 + 0x14);
          *(int *)(iVar4 + 0x2c888 + *(int *)(iVar4 + 0x2ca18) * 4) = iVar9;
          *(int *)(iVar4 + 0x2ca18) = *(int *)(iVar4 + 0x2ca18) + 1;
        }
        if ((param_3 != 0) && (LVar8 = InterlockedDecrement((LONG *)(param_3 + -4)), LVar8 == 0)) {
          Mem_FreeOrRelease(param_3 + -4,DAT_011e86d8);
        }
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 < param_1);
  }
  if ((param_2 != 0) && (LVar8 = InterlockedDecrement((LONG *)(param_2 + -4)), LVar8 == 0)) {
    Mem_FreeOrRelease(param_2 + -4,DAT_011e86d8);
  }
  ExceptionList = local_c;
  return;
}



// 00744940  Wrap_Fwd_00744790

/* AI guess (low): Wrap_744790 - Forwards to FUN_00744790
   AI name (med): Forwards to FUN_00744790, collects eligible names */

void Wrap_Fwd_00744790(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  if (DAT_01953f7c == '\0') {
    Players_CollectEligibleNames(in_ECX + 0x90,param_1,param_2);
    return;
  }
  Players_CollectEligibleNames(in_ECX + 0x78,param_1,param_2);
  return;
}



// 00744980  Obj_DispatchByFlag

/* AI guess (low): Obj_DispatchByFlag - selects sub-object by flag, calls 00744440
   AI name (med): Selects sub-object by flag, calls 00744440 */

void Obj_DispatchByFlag(undefined4 param_1)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = in_ECX + 0x78;
  if (DAT_01953f7c == '\0') {
    iVar1 = in_ECX + 0xa8;
  }
  Str_FormatWide(iVar1,param_1);
  return;
}



// 007449a0  Class_ForwardToSubobject

/* AI name (med): forwards call to one of two sub-objects by flag */

void Class_ForwardToSubobject(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  if (DAT_01953f7c == '\0') {
    Save_CollectNamedEntries(in_ECX + 0xa8,param_1,param_2);
    return;
  }
  Save_CollectNamedEntries(in_ECX + 0x78,param_1,param_2);
  return;
}



// 007449e0  Wrap_SelectSubobjectAndCall

/* AI guess (low): Wrap_SelectSubobjectAndCall - Chooses one of two subobjects by flag, forwards to
   helper
   AI name (med): Chooses one of two subobjects by flag, forwards */

undefined4 Wrap_SelectSubobjectAndCall(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int in_ECX;
  
  if (DAT_01953f7c == '\0') {
    List_FindIndexByFlags(param_1,in_ECX + 0xa8,param_2,param_3);
    return param_1;
  }
  List_FindIndexByFlags(param_1,in_ECX + 0x78,param_2,param_3);
  return param_1;
}



// 00744a30  List_FindFreeIndex

/* WARNING: Removing unreachable block (ram,0x00744c02) */
/* WARNING: Removing unreachable block (ram,0x00744c10) */
/* WARNING: Removing unreachable block (ram,0x00744c24) */
/* WARNING: Removing unreachable block (ram,0x00744bae) */
/* WARNING: Removing unreachable block (ram,0x00744bbc) */
/* WARNING: Removing unreachable block (ram,0x00744ae5) */
/* WARNING: Removing unreachable block (ram,0x00744aed) */
/* WARNING: Removing unreachable block (ram,0x00744af0) */
/* WARNING: Removing unreachable block (ram,0x00744af8) */
/* WARNING: Removing unreachable block (ram,0x00744afd) */
/* WARNING: Removing unreachable block (ram,0x00744b16) */
/* WARNING: Removing unreachable block (ram,0x00744b07) */
/* WARNING: Removing unreachable block (ram,0x00744b12) */
/* WARNING: Removing unreachable block (ram,0x00744b1b) */
/* WARNING: Removing unreachable block (ram,0x00744b7c) */
/* WARNING: Removing unreachable block (ram,0x00744b8a) */
/* WARNING: Removing unreachable block (ram,0x00744b9e) */
/* WARNING: Removing unreachable block (ram,0x00744b38) */
/* WARNING: Removing unreachable block (ram,0x00744b3c) */
/* WARNING: Removing unreachable block (ram,0x00744b40) */
/* WARNING: Removing unreachable block (ram,0x00744b48) */
/* WARNING: Removing unreachable block (ram,0x00744b4d) */
/* WARNING: Removing unreachable block (ram,0x00744b66) */
/* WARNING: Removing unreachable block (ram,0x00744b57) */
/* WARNING: Removing unreachable block (ram,0x00744b62) */
/* WARNING: Removing unreachable block (ram,0x00744b6b) */
/* WARNING: Removing unreachable block (ram,0x00744bfe) */
/* WARNING: Removing unreachable block (ram,0x00744c2c) */
/* WARNING: Removing unreachable block (ram,0x00744c3a) */
/* AI guess (low): List_FindFreeIndex - iterates list releasing entries, returns index
   AI name (med): Iterates list releasing entries, returns index */

int List_FindFreeIndex(int *param_1,int *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined1 auStackY_b8 [128];
  int local_14;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e50bc0;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStackY_b8 + 0x8c);
  ExceptionList = &local_c;
  if (*(int *)(in_ECX + 0x7c) == 0) {
    local_10 = 0;
  }
  else {
    local_10 = *(int *)(in_ECX + 0x80) - *(int *)(in_ECX + 0x7c) >> 2;
  }
  local_14 = 0;
  if (0 < local_10) {
    do {
      local_4 = 1;
      std::bad_alloc::ctor_dtor
                (*(undefined4 *)(*(int *)(*(int *)(in_ECX + 0x7c) + local_14 * 4) + 0x1c));
      uVar2 = Obf_DecodeFieldValue(uVar1);
      std::bad_alloc::ctor_dtor(uVar2);
      if ((*param_1 == 0) && (*param_2 == 0)) {
        ExceptionList = local_c;
        return local_14;
      }
      local_14 = local_14 + 1;
    } while (local_14 < local_10);
  }
  ExceptionList = local_c;
  return -1;
}



// 00744c60  RefPtr_AssignFromTable

/* AI name (med): releases old ref, takes ref from table entry */

int * RefPtr_AssignFromTable(int *param_1,int param_2,int *param_3)

{
  int iVar1;
  LONG LVar2;
  
  String_AssignCStr(&DAT_00f0b108);
  if (*(int *)(*(int *)(param_2 + 4) + *param_3 * 4) == 0) {
    return param_1;
  }
  iVar1 = *(int *)(*(int *)(*(int *)(param_2 + 4) + *param_3 * 4) + 0x18);
  if (*param_1 != 0) {
    LVar2 = InterlockedDecrement((LONG *)(*param_1 + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(*param_1 + -4,DAT_011e86d8);
    }
  }
  iVar1 = *(int *)(iVar1 + 0x38);
  *param_1 = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  return param_1;
}



// 00744d80  Table_GetPairAt

/* AI name (med): returns pair from indexed table entry or defaults */

void Table_GetPairAt(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  uVar2 = DAT_01277b08;
  if (*(int *)(*(int *)(in_ECX + 0x94) + param_2 * 4) == 0) {
    param_1[1] = DAT_01277b0c;
    *param_1 = uVar2;
    return;
  }
  iVar1 = *(int *)(*(int *)(in_ECX + 0x94) + param_2 * 4);
  uVar2 = *(undefined4 *)(iVar1 + 0x10);
  param_1[1] = *(undefined4 *)(iVar1 + 0x14);
  *param_1 = uVar2;
  return;
}



// 00744dc0  Vec_GetEntryField18

/* AI name (med): bounds-checked vector lookup returns field at +0x18 */

undefined4 Vec_GetEntryField18(uint *param_1)

{
  int iVar1;
  uint uVar2;
  int in_ECX;
  
  if ((((*param_1 == 0) && (param_1[1] == 0x80000000)) ||
      (iVar1 = *(int *)(in_ECX + 0x94), iVar1 == 0)) ||
     ((uVar2 = *param_1, (uint)(*(int *)(in_ECX + 0x98) - iVar1 >> 2) <= uVar2 ||
      (*(int *)(iVar1 + uVar2 * 4) == 0)))) {
    return 0;
  }
  return *(undefined4 *)(*(int *)(iVar1 + uVar2 * 4) + 0x18);
}



// 00744e10  Lookup_GetRangeByIndex

/* AI guess (low): Lookup_GetRangeByIndex - reads pair from one of two arrays by index
   AI guess (low): Lookup_GetRangeByIndex - Reads pair from one of two arrays by index
   AI name (med): Reads pair from one of two arrays by index */

void Lookup_GetRangeByIndex(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int in_ECX;
  
  uVar1 = DAT_01277b0c;
  if (DAT_01953f7c == '\0') {
    piVar2 = (int *)(*(int *)(in_ECX + 0x94) + param_2 * 4);
  }
  else {
    piVar2 = (int *)(*(int *)(in_ECX + 0x7c) + param_2 * 4);
  }
  if (*piVar2 == 0) {
    *param_1 = DAT_01277b08;
    param_1[1] = uVar1;
    return;
  }
  uVar1 = *(undefined4 *)(*piVar2 + 0x14);
  *param_1 = *(undefined4 *)(*piVar2 + 0x10);
  param_1[1] = uVar1;
  return;
}



// 00744e70  Obj_GetPairByFlag

/* AI name (med): Returns pair from array chosen by flag */

void Obj_GetPairByFlag(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int in_ECX;
  
  uVar1 = DAT_01277b0c;
  if (DAT_01953f7c == '\0') {
    piVar2 = (int *)(*(int *)(in_ECX + 0xac) + param_2 * 4);
  }
  else {
    piVar2 = (int *)(*(int *)(in_ECX + 0x7c) + param_2 * 4);
  }
  if (*piVar2 == 0) {
    *param_1 = DAT_01277b08;
    param_1[1] = uVar1;
    return;
  }
  uVar1 = *(undefined4 *)(*piVar2 + 0x14);
  *param_1 = *(undefined4 *)(*piVar2 + 0x10);
  param_1[1] = uVar1;
  return;
}



// 00744ed0  Table_GetValueByKey

/* AI name (med): bounds-checked lookup returning value at 0x18 */

undefined4 Table_GetValueByKey(uint *param_1)

{
  int iVar1;
  uint uVar2;
  int in_ECX;
  
  if (DAT_01953f7c == '\0') {
    if ((((*param_1 != 0) || (param_1[1] != 0x80000000)) &&
        (iVar1 = *(int *)(in_ECX + 0x94), iVar1 != 0)) &&
       ((uVar2 = *param_1, uVar2 < (uint)(*(int *)(in_ECX + 0x98) - iVar1 >> 2) &&
        (*(int *)(iVar1 + uVar2 * 4) != 0)))) {
      return *(undefined4 *)(*(int *)(iVar1 + uVar2 * 4) + 0x18);
    }
  }
  else if (((*param_1 != 0) || (param_1[1] != 0x80000000)) &&
          ((iVar1 = *(int *)(in_ECX + 0x7c), iVar1 != 0 &&
           ((uVar2 = *param_1, uVar2 < (uint)(*(int *)(in_ECX + 0x80) - iVar1 >> 2) &&
            (*(int *)(iVar1 + uVar2 * 4) != 0)))))) {
    return *(undefined4 *)(*(int *)(iVar1 + uVar2 * 4) + 0x18);
  }
  return 0;
}



// 00744f60  Table_GetValueById

/* AI name (med): Looks up table entry by id, returns field 0x18 */

undefined4 Table_GetValueById(uint *param_1)

{
  int iVar1;
  uint uVar2;
  int in_ECX;
  
  if (DAT_01953f7c == '\0') {
    if ((((*param_1 != 0) || (param_1[1] != 0x80000000)) &&
        (iVar1 = *(int *)(in_ECX + 0xac), iVar1 != 0)) &&
       ((uVar2 = *param_1, uVar2 < (uint)(*(int *)(in_ECX + 0xb0) - iVar1 >> 2) &&
        (*(int *)(iVar1 + uVar2 * 4) != 0)))) {
      return *(undefined4 *)(*(int *)(iVar1 + uVar2 * 4) + 0x18);
    }
  }
  else if (((*param_1 != 0) || (param_1[1] != 0x80000000)) &&
          ((iVar1 = *(int *)(in_ECX + 0x7c), iVar1 != 0 &&
           ((uVar2 = *param_1, uVar2 < (uint)(*(int *)(in_ECX + 0x80) - iVar1 >> 2) &&
            (*(int *)(iVar1 + uVar2 * 4) != 0)))))) {
    return *(undefined4 *)(*(int *)(iVar1 + uVar2 * 4) + 0x18);
  }
  return 0;
}



// 00744ff0  Vec_CountDwords

/* AI name (high): returns element count from begin and end pointers */

int Vec_CountDwords(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x94) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 0x98) - *(int *)(in_ECX + 0x94) >> 2;
}



// 00745090  Wrap_Fwd_00744c60

/* AI guess (low): Thunk_00744c60_Member - Forwards member sub-object to helper
   AI name (med): Forwards member sub-object to helper */

undefined4 Wrap_Fwd_00744c60(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  RefPtr_AssignFromTable(param_1,in_ECX + 0x90,param_2);
  return param_1;
}



// 007450c0  Wrap_GetPairSelectByFlag

/* AI guess (low): Wrap_GetPairSelectByFlag - Selects table by flag and forwards to helper
   AI name (med): Selects table by flag, forwards to helper */

undefined4 Wrap_GetPairSelectByFlag(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = in_ECX + 0x78;
  if (DAT_01953f7c == '\0') {
    iVar1 = in_ECX + 0x90;
  }
  RefPtr_AssignFromTable(param_1,iVar1,param_2);
  return param_1;
}



// 00745100  Class_ForwardByFlag

/* AI guess (low): Class_ForwardByFlag - picks offset by global flag then forwards
   AI name (med): Picks offset by global flag, forwards call */

undefined4 Class_ForwardByFlag(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = in_ECX + 0x78;
  if (DAT_01953f7c == '\0') {
    iVar1 = in_ECX + 0xa8;
  }
  RefPtr_AssignFromTable(param_1,iVar1,param_2);
  return param_1;
}



// 00745170  Array_FreeBuffer

/* AI name (med): Frees buffer and zeroes three pointers */

void Array_FreeBuffer(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
    Mem_FreeOrRelease(*(int *)(in_ECX + 4),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  return;
}



// 007451a0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int param_1)

{
  int iVar1;
  undefined **local_c [3];
  
  iVar1 = Mem_AllocWithTlsHeap(param_1 * 4,DAT_011e86e4);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_01101c34,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 00745210  w_memmove_s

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



// 007452a0  Array_CopyDwordRangeB

/* AI name (med): Copies dword range to destination when non-null */

void Array_CopyDwordRangeB(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
    }
    param_3 = param_3 + 1;
  }
  return;
}



// 007452d0  sr::ShellData::vf02

void __thiscall sr::ShellData::vf02(ShellData *this,int *param_2,int param_3)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  int iStack_94;
  int *piStack_90;
  int iStack_8c;
  int *piStack_88;
  int iStack_84;
  float *pfStack_80;
  undefined4 uStack_7c;
  float *pfStack_78;
  undefined4 uStack_74;
  float *pfStack_70;
  undefined4 uStack_6c;
  float *pfStack_68;
  undefined4 uStack_64;
  float *pfStack_60;
  undefined1 *puStack_5c;
  int *piStack_58;
  undefined1 *puStack_54;
  int *piStack_50;
  void **ppvStack_4c;
  int *piStack_48;
  void **ppvStack_44;
  int *piStack_40;
  void **ppvStack_3c;
  int *piStack_38;
  void **ppvStack_34;
  int *piStack_30;
  void **ppvStack_2c;
  int *piStack_28;
  uint *puStack_24;
  int *piStack_20;
  void **ppvStack_1c;
  int *piStack_18;
  void **ppvStack_14;
  
  ppvStack_14 = (void **)param_2;
  piStack_18 = (int *)0x7452e4;
  Serialize_WriteSizeWord();
  if (*(int *)(param_3 + 0xc) < 1) {
    ppvStack_14 = &this->field_40;
    piStack_18 = param_2;
    ppvStack_1c = (void **)0x7452f9;
    Stream_WritePairArray();
    ppvStack_1c = &this->field_48;
    piStack_20 = param_2;
    puStack_24 = (uint *)0x745303;
    Archive_WriteIntVector();
    puStack_24 = (uint *)&this->field_0xc0;
    piStack_28 = param_2;
    ppvStack_2c = (void **)0x745310;
    Stream_WriteU32();
    ppvStack_2c = (void **)&this->field_0xc4;
    piStack_30 = param_2;
    ppvStack_34 = (void **)0x74531d;
    Stream_WriteU32();
    ppvStack_34 = (void **)&this->field_0xc8;
    piStack_38 = param_2;
    ppvStack_3c = (void **)0x74532a;
    Stream_WriteU32();
    ppvStack_3c = (void **)&this->field_0xcc;
    piStack_40 = param_2;
    ppvStack_44 = (void **)0x745337;
    Stream_WriteU32();
    ppvStack_44 = (void **)&this->field_0xd0;
    piStack_48 = param_2;
    ppvStack_4c = (void **)0x745344;
    Stream_WriteU32();
    ppvStack_4c = (void **)&this->field_0xd4;
    piStack_50 = param_2;
    puStack_54 = (undefined1 *)0x745351;
    Stream_WriteU32();
    ppvStack_14 = (void **)&this->field_0xd8;
    piStack_18 = param_2;
    ppvStack_1c = (void **)0x745361;
    Stream_WriteU32();
    ppvStack_1c = (void **)&this->field_0xdc;
    piStack_20 = param_2;
    puStack_24 = (uint *)0x74536e;
    Stream_WriteU32();
    puStack_24 = (uint *)&this->field_0xe0;
    piStack_28 = param_2;
    ppvStack_2c = (void **)0x74537b;
    Stream_WriteU32();
    ppvStack_2c = &this->field_50;
    piStack_30 = param_2;
    ppvStack_34 = (void **)0x745385;
    Stream_WritePairArray();
    ppvStack_34 = &this->field_58;
    piStack_38 = param_2;
    ppvStack_3c = (void **)0x74538f;
    Archive_WriteIntVector();
    ppvStack_3c = &this->field_60;
    piStack_40 = param_2;
    ppvStack_44 = (void **)0x745399;
    Stream_WritePairArray();
    ppvStack_44 = &this->field_68;
    piStack_48 = param_2;
    ppvStack_4c = (void **)0x7453a3;
    Archive_WriteIntVector();
    ppvStack_4c = &this->field_70;
    piStack_50 = param_2;
    puStack_54 = (undefined1 *)0x7453ad;
    Stream_WritePairArray();
    ppvStack_14 = (void **)0x8;
    piStack_18 = &this->field_398;
    ppvStack_1c = (void **)0x7453c2;
    (**(code **)(*param_2 + 0x1c))();
    ppvStack_1c = (void **)0x8;
    piStack_20 = &this->field_3a0;
    puStack_24 = (uint *)0x7453d4;
    (**(code **)(*param_2 + 0x1c))();
    puStack_24 = (uint *)&this->field_0xe4;
    piStack_28 = param_2;
    ppvStack_2c = (void **)0x7453e1;
    Stream_WriteU32();
    ppvStack_2c = (void **)&this->field_0xe8;
    piStack_30 = param_2;
    ppvStack_34 = (void **)0x7453ee;
    Stream_WriteU32();
    ppvStack_34 = (void **)&this->field_0xec;
    piStack_38 = param_2;
    ppvStack_3c = (void **)0x7453fb;
    Stream_WriteU32();
    ppvStack_3c = (void **)&this->field_0xf0;
    piStack_40 = param_2;
    ppvStack_44 = (void **)0x745408;
    Stream_WriteU32();
    ppvStack_44 = (void **)&this->field_0xf4;
    piStack_48 = param_2;
    ppvStack_4c = (void **)0x745415;
    Stream_WriteU32();
    ppvStack_4c = (void **)&this->field_0xf8;
    piStack_50 = param_2;
    puStack_54 = (undefined1 *)0x745422;
    Stream_WriteU32();
    puStack_54 = &this->field_0xfc;
    piStack_58 = param_2;
    puStack_5c = (undefined1 *)0x74542f;
    Stream_WriteU32();
    puStack_5c = &this->field_0x100;
    pfStack_60 = (float *)param_2;
    uStack_64 = 0x74543c;
    Stream_WriteU32();
    puStack_24 = (uint *)&this->field_0x104;
    piStack_28 = param_2;
    ppvStack_2c = (void **)0x74544c;
    Stream_WriteU32();
    ppvStack_2c = (void **)&this->field_0x108;
    piStack_30 = param_2;
    ppvStack_34 = (void **)0x745459;
    Stream_WriteU32();
    ppvStack_34 = (void **)&this->field_0x10c;
    piStack_38 = param_2;
    ppvStack_3c = (void **)0x745466;
    Stream_WriteU32();
    ppvStack_3c = (void **)&this->field_0x110;
    piStack_40 = param_2;
    ppvStack_44 = (void **)0x745473;
    Stream_WriteU32();
    ppvStack_44 = (void **)&this->field_0x114;
    piStack_48 = param_2;
    ppvStack_4c = (void **)0x745480;
    Stream_WriteU32();
    ppvStack_4c = (void **)&this->field_0x118;
    piStack_50 = param_2;
    puStack_54 = (undefined1 *)0x74548d;
    Stream_WriteU32();
    puStack_54 = &this->field_0x11c;
    piStack_58 = param_2;
    puStack_5c = (undefined1 *)0x74549a;
    Stream_WriteU32();
    puStack_5c = &this->field_0x120;
    pfStack_60 = (float *)param_2;
    uStack_64 = 0x7454a7;
    Stream_WriteU32();
    puStack_24 = (uint *)&this->field_0x124;
    piStack_28 = param_2;
    ppvStack_2c = (void **)0x7454b7;
    Stream_WriteU32();
    ppvStack_2c = (void **)&this->field_0x128;
    piStack_30 = param_2;
    ppvStack_34 = (void **)0x7454c4;
    Stream_WriteU32();
    ppvStack_34 = (void **)&this->field_0x12c;
    piStack_38 = param_2;
    ppvStack_3c = (void **)0x7454d1;
    Stream_WriteU32();
    puVar1 = this->field_130;
    iVar2 = 9;
    do {
      piStack_28 = param_2;
      ppvStack_2c = (void **)0x7454e7;
      puStack_24 = puVar1;
      Stream_WriteU32();
      puVar1 = puVar1 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    puStack_24 = (uint *)&this->field_0x154;
    piStack_28 = param_2;
    ppvStack_2c = (void **)0x7454ff;
    Stream_WriteU32();
    ppvStack_2c = (void **)&this->field_0x158;
    piStack_30 = param_2;
    ppvStack_34 = (void **)0x74550c;
    Stream_WriteU32();
    ppvStack_34 = (void **)&this->field_0x15c;
    piStack_38 = param_2;
    ppvStack_3c = (void **)0x745519;
    Stream_WriteU32();
    ppvStack_3c = (void **)&this->field_0x160;
    piStack_40 = param_2;
    ppvStack_44 = (void **)0x745526;
    Stream_WriteU32();
    ppvStack_44 = (void **)&this->field_0x164;
    piStack_48 = param_2;
    ppvStack_4c = (void **)0x745533;
    Stream_WriteU32();
    ppvStack_4c = (void **)&this->field_0x168;
    piStack_50 = param_2;
    puStack_54 = (undefined1 *)0x745540;
    Stream_WriteU32();
    puStack_54 = &this->field_0x16c;
    piStack_58 = param_2;
    puStack_5c = (undefined1 *)0x74554d;
    Stream_WriteU32();
    puStack_5c = &this->field_0x170;
    pfStack_60 = (float *)param_2;
    uStack_64 = 0x74555a;
    Stream_WriteU32();
    puStack_24 = (uint *)&this->field_0x174;
    piStack_28 = param_2;
    ppvStack_2c = (void **)0x74556a;
    Stream_WriteU32();
    ppvStack_2c = (void **)&this->field_0x178;
    piStack_30 = param_2;
    ppvStack_34 = (void **)0x745577;
    Stream_WriteU32();
    ppvStack_34 = (void **)&this->field_0x17c;
    piStack_38 = param_2;
    ppvStack_3c = (void **)0x745584;
    Stream_WriteU32();
    ppvStack_3c = (void **)&this->field_0x180;
    piStack_40 = param_2;
    ppvStack_44 = (void **)0x745591;
    Stream_WriteU32();
    ppvStack_44 = (void **)&this->field_0x184;
    piStack_48 = param_2;
    ppvStack_4c = (void **)0x74559e;
    Stream_WriteU32();
    ppvStack_4c = (void **)&this->field_0x188;
    piStack_50 = param_2;
    puStack_54 = (undefined1 *)0x7455ab;
    Stream_WriteU32();
    puStack_54 = &this->field_0x18c;
    piStack_58 = param_2;
    puStack_5c = (undefined1 *)0x7455b8;
    Stream_WriteU32();
    puStack_5c = &this->field_0x190;
    pfStack_60 = (float *)param_2;
    uStack_64 = 0x7455c5;
    Stream_WriteU32();
    puStack_24 = (uint *)&this->field_0x194;
    piStack_28 = param_2;
    ppvStack_2c = (void **)0x7455d5;
    Stream_WriteU32();
    ppvStack_2c = (void **)&this->field_0x198;
    piStack_30 = param_2;
    ppvStack_34 = (void **)0x7455e2;
    Stream_WriteU32();
    ppvStack_34 = (void **)&this->field_0x19c;
    piStack_38 = param_2;
    ppvStack_3c = (void **)0x7455ef;
    Stream_WriteU32();
    ppvStack_3c = (void **)&this->field_0x1a0;
    piStack_40 = param_2;
    ppvStack_44 = (void **)0x7455fc;
    Stream_WriteU32();
    ppvStack_44 = (void **)&this->field_0x1a4;
    piStack_48 = param_2;
    ppvStack_4c = (void **)0x745609;
    Stream_WriteU32();
    ppvStack_4c = (void **)&this->field_0x1a8;
    piStack_50 = param_2;
    puStack_54 = (undefined1 *)0x745616;
    Stream_WriteU32();
    puStack_54 = &this->field_0x1ac;
    piStack_58 = param_2;
    puStack_5c = (undefined1 *)0x745623;
    Stream_WriteU32();
    puStack_5c = &this->field_0x1b0;
    pfStack_60 = (float *)param_2;
    uStack_64 = 0x745630;
    Stream_WriteU32();
    puStack_24 = (uint *)&this->field_0x1b4;
    piStack_28 = param_2;
    ppvStack_2c = (void **)0x745640;
    Stream_WriteU32();
    ppvStack_2c = (void **)&this->field_0x1b8;
    piStack_30 = param_2;
    ppvStack_34 = (void **)0x74564d;
    Stream_WriteU32();
    ppvStack_34 = (void **)&this->field_0x1bc;
    piStack_38 = param_2;
    ppvStack_3c = (void **)0x74565a;
    Stream_WriteU32();
    ppvStack_3c = (void **)&this->field_0x1c0;
    piStack_40 = param_2;
    ppvStack_44 = (void **)0x745667;
    Stream_WriteU32();
    ppvStack_44 = (void **)&this->field_0x1c4;
    piStack_48 = param_2;
    ppvStack_4c = (void **)0x745674;
    Stream_WriteU32();
    ppvStack_4c = (void **)&this->field_0x1c8;
    piStack_50 = param_2;
    puStack_54 = (undefined1 *)0x745681;
    Stream_WriteU32();
    puStack_54 = &this->field_0x1cc;
    piStack_58 = param_2;
    puStack_5c = (undefined1 *)0x74568e;
    Stream_WriteU32();
    puStack_5c = &this->field_0x1d0;
    pfStack_60 = (float *)param_2;
    uStack_64 = 0x74569b;
    Stream_WriteU32();
    puStack_24 = (uint *)&this->field_0x1d4;
    piStack_28 = param_2;
    ppvStack_2c = (void **)0x7456ab;
    Stream_WriteU32();
    ppvStack_2c = (void **)&this->field_0x1d8;
    piStack_30 = param_2;
    ppvStack_34 = (void **)0x7456b8;
    Stream_WriteU32();
    ppvStack_34 = (void **)&this->field_0x1dc;
    piStack_38 = param_2;
    ppvStack_3c = (void **)0x7456c5;
    Stream_WriteU32();
    ppvStack_3c = (void **)&this->field_0x1e0;
    piStack_40 = param_2;
    ppvStack_44 = (void **)0x7456d2;
    Stream_WriteU32();
    ppvStack_44 = (void **)&this->field_0x1e4;
    piStack_48 = param_2;
    ppvStack_4c = (void **)0x7456df;
    Stream_WriteU32();
    ppvStack_4c = (void **)&this->field_0x1e8;
    piStack_50 = param_2;
    puStack_54 = (undefined1 *)0x7456ec;
    Stream_WriteU32();
    puStack_54 = &this->field_0x1ec;
    piStack_58 = param_2;
    puStack_5c = (undefined1 *)0x7456f9;
    Stream_WriteU32();
    puStack_5c = &this->field_0x1f0;
    pfStack_60 = (float *)param_2;
    uStack_64 = 0x745706;
    Stream_WriteU32();
    puStack_24 = (uint *)&this->field_0x1f4;
    piStack_28 = param_2;
    ppvStack_2c = (void **)0x745716;
    Stream_WriteU32();
    ppvStack_2c = (void **)&this->field_0x1f8;
    piStack_30 = param_2;
    ppvStack_34 = (void **)0x745723;
    Stream_WriteU32();
    ppvStack_34 = (void **)&this->field_0x1fc;
    piStack_38 = param_2;
    ppvStack_3c = (void **)0x745730;
    Stream_WriteU32();
    ppvStack_3c = (void **)&this->field_0x200;
    piStack_40 = param_2;
    ppvStack_44 = (void **)0x74573d;
    Stream_WriteU32();
    ppvStack_44 = (void **)&this->field_0x204;
    piStack_48 = param_2;
    ppvStack_4c = (void **)0x74574a;
    Stream_WriteU32();
    ppvStack_4c = (void **)&this->field_0x208;
    piStack_50 = param_2;
    puStack_54 = (undefined1 *)0x745757;
    Stream_WriteU32();
    puStack_54 = &this->field_0x20c;
    piStack_58 = param_2;
    puStack_5c = (undefined1 *)0x745764;
    Stream_WriteU32();
    puStack_5c = &this->field_0x210;
    pfStack_60 = (float *)param_2;
    uStack_64 = 0x745771;
    Stream_WriteU32();
    puStack_24 = (uint *)&this->field_0x214;
    piStack_28 = param_2;
    ppvStack_2c = (void **)0x745781;
    Stream_WriteU32();
    ppvStack_2c = (void **)&this->field_0x218;
    piStack_30 = param_2;
    ppvStack_34 = (void **)0x74578e;
    Stream_WriteU32();
    ppvStack_34 = (void **)&this->field_0x21c;
    piStack_38 = param_2;
    ppvStack_3c = (void **)0x74579b;
    Stream_WriteU32();
    ppvStack_3c = (void **)&this->field_0x220;
    piStack_40 = param_2;
    ppvStack_44 = (void **)0x7457a8;
    Stream_WriteU32();
    ppvStack_44 = (void **)&this->field_0x224;
    piStack_48 = param_2;
    ppvStack_4c = (void **)0x7457b5;
    Stream_WriteU32();
    ppvStack_4c = (void **)&this->field_0x228;
    piStack_50 = param_2;
    puStack_54 = (undefined1 *)0x7457c2;
    Stream_WriteU32();
    puStack_54 = &this->field_0x22c;
    piStack_58 = param_2;
    puStack_5c = (undefined1 *)0x7457cf;
    Stream_WriteU32();
    puStack_5c = &this->field_0x230;
    pfStack_60 = (float *)param_2;
    uStack_64 = 0x7457dc;
    Stream_WriteU32();
    puStack_24 = (uint *)&this->field_0x234;
    piStack_28 = param_2;
    ppvStack_2c = (void **)0x7457ec;
    Stream_WriteU32();
    ppvStack_2c = (void **)&this->field_0x238;
    piStack_30 = param_2;
    ppvStack_34 = (void **)0x7457f9;
    Stream_WriteU32();
    ppvStack_34 = (void **)&this->field_0x23c;
    piStack_38 = param_2;
    ppvStack_3c = (void **)0x745806;
    Stream_WriteU32();
    ppvStack_3c = (void **)&this->field_0x240;
    piStack_40 = param_2;
    ppvStack_44 = (void **)0x745813;
    Stream_WriteU32();
    ppvStack_44 = (void **)&this->field_0x244;
    piStack_48 = param_2;
    ppvStack_4c = (void **)0x745820;
    Stream_WriteU32();
    ppvStack_4c = (void **)&this->field_0x248;
    piStack_50 = param_2;
    puStack_54 = (undefined1 *)0x74582d;
    Stream_WriteU32();
    puStack_54 = &this->field_0x24c;
    piStack_58 = param_2;
    puStack_5c = (undefined1 *)0x74583a;
    Stream_WriteU32();
    puStack_5c = &this->field_0x250;
    pfStack_60 = (float *)param_2;
    uStack_64 = 0x745847;
    Stream_WriteU32();
    puStack_24 = (uint *)&this->field_0x254;
    piStack_28 = param_2;
    ppvStack_2c = (void **)0x745857;
    Stream_WriteU32();
    ppvStack_2c = (void **)&this->field_0x258;
    piStack_30 = param_2;
    ppvStack_34 = (void **)0x745864;
    Stream_WriteU32();
    ppvStack_34 = (void **)&this->field_0x25c;
    piStack_38 = param_2;
    ppvStack_3c = (void **)0x745871;
    Stream_WriteU32();
    ppvStack_3c = (void **)&this->field_0x260;
    piStack_40 = param_2;
    ppvStack_44 = (void **)0x74587e;
    Stream_WriteU32();
    ppvStack_44 = (void **)&this->field_0x264;
    piStack_48 = param_2;
    ppvStack_4c = (void **)0x74588b;
    Stream_WriteU32();
    ppvStack_4c = (void **)&this->field_0x268;
    piStack_50 = param_2;
    puStack_54 = (undefined1 *)0x745898;
    Stream_WriteU32();
    puStack_54 = &this->field_0x26c;
    piStack_58 = param_2;
    puStack_5c = (undefined1 *)0x7458a5;
    Stream_WriteU32();
    puStack_5c = &this->field_0x270;
    pfStack_60 = (float *)param_2;
    uStack_64 = 0x7458b2;
    Stream_WriteU32();
    puStack_24 = (uint *)&this->field_0x274;
    piStack_28 = param_2;
    ppvStack_2c = (void **)0x7458c2;
    Stream_WriteU32();
    ppvStack_2c = (void **)&this->field_0x278;
    piStack_30 = param_2;
    ppvStack_34 = (void **)0x7458cf;
    Stream_WriteU32();
    ppvStack_34 = (void **)&this->field_0x27c;
    piStack_38 = param_2;
    ppvStack_3c = (void **)0x7458dc;
    Stream_WriteU32();
    ppvStack_3c = (void **)&this->field_0x280;
    piStack_40 = param_2;
    ppvStack_44 = (void **)0x7458e9;
    Stream_WriteU32();
    ppvStack_44 = (void **)&this->field_0x284;
    piStack_48 = param_2;
    ppvStack_4c = (void **)0x7458f6;
    Stream_WriteU32();
    ppvStack_4c = (void **)&this->field_0x288;
    piStack_50 = param_2;
    puStack_54 = (undefined1 *)0x745903;
    Stream_WriteU32();
    puStack_54 = &this->field_0x28c;
    piStack_58 = param_2;
    puStack_5c = (undefined1 *)0x745910;
    Stream_WriteU32();
    puStack_5c = &this->field_0x290;
    pfStack_60 = (float *)param_2;
    uStack_64 = 0x74591d;
    Stream_WriteU32();
    puStack_24 = (uint *)&this->field_0x294;
    piStack_28 = param_2;
    ppvStack_2c = (void **)0x74592d;
    Stream_WriteU32();
    ppvStack_2c = (void **)&this->field_0x298;
    piStack_30 = param_2;
    ppvStack_34 = (void **)0x74593a;
    Stream_WriteU32();
    ppvStack_34 = (void **)&this->field_0x29c;
    piStack_38 = param_2;
    ppvStack_3c = (void **)0x745947;
    Stream_WriteU32();
    ppvStack_3c = (void **)&this->field_0x2a0;
    piStack_40 = param_2;
    ppvStack_44 = (void **)0x745954;
    Stream_WriteU32();
    ppvStack_44 = (void **)&this->field_0x2a4;
    piStack_48 = param_2;
    ppvStack_4c = (void **)0x745961;
    Stream_WriteU32();
    ppvStack_4c = (void **)&this->field_0x2a8;
    piStack_50 = param_2;
    puStack_54 = (undefined1 *)0x74596e;
    Stream_WriteU32();
    puStack_54 = &this->field_0x2ac;
    piStack_58 = param_2;
    puStack_5c = (undefined1 *)0x74597b;
    Stream_WriteU32();
    puStack_5c = &this->field_0x2b0;
    pfStack_60 = (float *)param_2;
    uStack_64 = 0x745988;
    Stream_WriteU32();
    puStack_24 = (uint *)&this->field_0x2b4;
    piStack_28 = param_2;
    ppvStack_2c = (void **)0x745998;
    Stream_WriteU32();
    ppvStack_2c = (void **)&this->field_0x2b8;
    piStack_30 = param_2;
    ppvStack_34 = (void **)0x7459a5;
    Stream_WriteU32();
    ppvStack_34 = (void **)&this->field_0x2bc;
    piStack_38 = param_2;
    ppvStack_3c = (void **)0x7459b2;
    Stream_WriteU32();
    ppvStack_3c = (void **)&this->field_0x2c0;
    piStack_40 = param_2;
    ppvStack_44 = (void **)0x7459bf;
    Stream_WriteU32();
    ppvStack_44 = (void **)&this->field_0x2c4;
    piStack_48 = param_2;
    ppvStack_4c = (void **)0x7459cc;
    Stream_WriteU32();
    ppvStack_4c = (void **)&this->field_0x2c8;
    piStack_50 = param_2;
    puStack_54 = (undefined1 *)0x7459d9;
    Stream_WriteU32();
    puStack_54 = &this->field_0x2cc;
    piStack_58 = param_2;
    puStack_5c = (undefined1 *)0x7459e6;
    Stream_WriteU32();
    puStack_5c = &this->field_0x2d0;
    pfStack_60 = (float *)param_2;
    uStack_64 = 0x7459f3;
    Stream_WriteU32();
    puStack_24 = (uint *)&this->field_0x2d4;
    piStack_28 = param_2;
    ppvStack_2c = (void **)0x745a03;
    Stream_WriteU32();
    ppvStack_2c = (void **)&this->field_0x2d8;
    piStack_30 = param_2;
    ppvStack_34 = (void **)0x745a10;
    Stream_WriteU32();
    ppvStack_34 = (void **)&this->field_0x2dc;
    piStack_38 = param_2;
    ppvStack_3c = (void **)0x745a1d;
    Stream_WriteU32();
    ppvStack_3c = (void **)&this->field_0x2e0;
    piStack_40 = param_2;
    ppvStack_44 = (void **)0x745a2a;
    Stream_WriteU32();
    ppvStack_44 = (void **)&this->field_0x2e4;
    piStack_48 = param_2;
    ppvStack_4c = (void **)0x745a37;
    Stream_WriteU32();
    ppvStack_4c = (void **)&this->field_0x2e8;
    piStack_50 = param_2;
    puStack_54 = (undefined1 *)0x745a44;
    Stream_WriteU32();
    puStack_54 = &this->field_0x2ec;
    piStack_58 = param_2;
    puStack_5c = (undefined1 *)0x745a51;
    Stream_WriteU32();
    puStack_5c = &this->field_0x2f0;
    pfStack_60 = (float *)param_2;
    uStack_64 = 0x745a5e;
    Stream_WriteU32();
    puStack_24 = (uint *)&this->field_0x2f4;
    piStack_28 = param_2;
    ppvStack_2c = (void **)0x745a6e;
    Stream_WriteU32();
    ppvStack_2c = (void **)&this->field_0x2f8;
    piStack_30 = param_2;
    ppvStack_34 = (void **)0x745a7b;
    Stream_WriteU32();
    ppvStack_34 = (void **)&this->field_0x2fc;
    piStack_38 = param_2;
    ppvStack_3c = (void **)0x745a88;
    Stream_WriteU32();
    ppvStack_3c = (void **)&this->field_0x300;
    piStack_40 = param_2;
    ppvStack_44 = (void **)0x745a95;
    Stream_WriteU32();
    ppvStack_44 = (void **)&this->field_0x304;
    piStack_48 = param_2;
    ppvStack_4c = (void **)0x745aa2;
    Stream_WriteU32();
    ppvStack_4c = (void **)&this->field_0x308;
    piStack_50 = param_2;
    puStack_54 = (undefined1 *)0x745aaf;
    Stream_WriteU32();
    puStack_54 = &this->field_0x30c;
    piStack_58 = param_2;
    puStack_5c = (undefined1 *)0x745abc;
    Stream_WriteU32();
    puStack_5c = &this->field_0x310;
    pfStack_60 = (float *)param_2;
    uStack_64 = 0x745ac9;
    Stream_WriteU32();
    puStack_24 = (uint *)&this->field_0x314;
    piStack_28 = param_2;
    ppvStack_2c = (void **)0x745ad9;
    Stream_WriteU32();
    ppvStack_2c = (void **)&this->field_0x318;
    piStack_30 = param_2;
    ppvStack_34 = (void **)0x745ae6;
    Stream_WriteU32();
    ppvStack_34 = (void **)&this->field_0x31c;
    piStack_38 = param_2;
    ppvStack_3c = (void **)0x745af3;
    Stream_WriteU32();
    ppvStack_3c = (void **)&this->field_0x320;
    piStack_40 = param_2;
    ppvStack_44 = (void **)0x745b00;
    Stream_WriteU32();
    ppvStack_44 = (void **)&this->field_0x324;
    piStack_48 = param_2;
    ppvStack_4c = (void **)0x745b0d;
    Stream_WriteU32();
    ppvStack_4c = (void **)&this->field_0x328;
    piStack_50 = param_2;
    puStack_54 = (undefined1 *)0x745b1a;
    Stream_WriteU32();
    puStack_54 = &this->field_0x32c;
    piStack_58 = param_2;
    puStack_5c = (undefined1 *)0x745b27;
    Stream_WriteU32();
    puStack_24 = (uint *)0x4;
    piStack_28 = &this->field_334;
    ppvStack_2c = (void **)0x745b3c;
    (**(code **)(*param_2 + 0x1c))();
    ppvStack_2c = (void **)0x4;
    piStack_30 = &this->field_338;
    ppvStack_34 = (void **)0x745b4e;
    (**(code **)(*param_2 + 0x1c))();
    ppvStack_34 = (void **)0x4;
    piStack_38 = &this->field_33c;
    ppvStack_3c = (void **)0x745b60;
    (**(code **)(*param_2 + 0x1c))();
    ppvStack_3c = (void **)0x4;
    piStack_40 = &this->field_340;
    ppvStack_44 = (void **)0x745b72;
    (**(code **)(*param_2 + 0x1c))();
    ppvStack_44 = (void **)0x4;
    piStack_48 = &this->field_344;
    ppvStack_4c = (void **)0x745b84;
    (**(code **)(*param_2 + 0x1c))();
    ppvStack_4c = (void **)0x4;
    piStack_50 = &this->field_348;
    puStack_54 = (undefined1 *)0x745b96;
    (**(code **)(*param_2 + 0x1c))();
    puStack_54 = (undefined1 *)0x4;
    piStack_58 = &this->field_394;
    puStack_5c = (undefined1 *)0x745ba8;
    (**(code **)(*param_2 + 0x1c))();
    puStack_5c = (undefined1 *)0xc;
    pfStack_60 = this->field_3a8;
    uStack_64 = 0x745bba;
    (**(code **)(*param_2 + 0x1c))();
    uStack_64 = 0xc;
    pfStack_68 = this->field_3a8 + 3;
    uStack_6c = 0x745bcc;
    (**(code **)(*param_2 + 0x1c))();
    uStack_6c = 0x10;
    pfStack_70 = this->field_3c0;
    uStack_74 = 0x745bde;
    (**(code **)(*param_2 + 0x1c))();
    pfStack_78 = this->field_3c0 + 4;
    uStack_74 = 0x10;
    uStack_7c = 0x745bf0;
    (**(code **)(*param_2 + 0x1c))();
    uStack_7c = 0x10;
    pfStack_80 = this->field_3e0;
    iStack_84 = 0x745c02;
    (**(code **)(*param_2 + 0x1c))();
    iStack_84 = 4;
    piStack_88 = &this->field_3f0;
    iStack_8c = 0x745c14;
    (**(code **)(*param_2 + 0x1c))();
    iStack_8c = 4;
    piStack_90 = &this->field_3f4;
    iStack_94 = 0x745c26;
    (**(code **)(*param_2 + 0x1c))();
    iStack_94 = 8;
    piVar3 = &this->field_3f8;
    (**(code **)(*param_2 + 0x1c))(piVar3);
    if (this->field_94 == (void *)0x0) {
      iStack_84 = 0;
    }
    else {
      iStack_84 = (int)this->field_98 - (int)this->field_94 >> 2;
    }
    (**(code **)(*param_2 + 0x1c))(&iStack_84);
    iVar2 = 0;
    if (0 < iStack_8c) {
      do {
        Serialize_WriteRange(param_2,piStack_88);
        iVar2 = iVar2 + 1;
      } while (iVar2 < iStack_8c);
    }
    if (this->field_ac == (void *)0x0) {
      iStack_8c = 0;
    }
    else {
      iStack_8c = (int)this->field_b0 - (int)this->field_ac >> 2;
    }
    (**(code **)(*param_2 + 0x1c))(&iStack_8c,4);
    iVar2 = 0;
    if (0 < iStack_94) {
      do {
        Serialize_WriteRange(param_2,piStack_90);
        iVar2 = iVar2 + 1;
      } while (iVar2 < iStack_94);
    }
    if (this->field_7c == (void *)0x0) {
      iStack_94 = 0;
    }
    else {
      iStack_94 = (int)this->field_80 - (int)this->field_7c >> 2;
    }
    (**(code **)(*param_2 + 0x1c))(&iStack_94,4);
    iVar2 = 0;
    do {
      Serialize_WriteRange(param_2,piVar3);
      iVar2 = iVar2 + 1;
    } while (iVar2 < 4);
    Stream_WritePairArray(param_2,&this->field_400);
    Stream_WriteU32(param_2,&this->field_0x34c);
    Stream_WriteU32(param_2,&this->field_0x350);
    Stream_WriteU32(param_2,&this->field_0x354);
    Stream_WriteU32(param_2,&this->field_0x358);
    Stream_WriteU32(param_2,&this->field_0x35c);
    Stream_WriteU32(param_2,&this->field_0x360);
    Stream_WriteU32(param_2,&this->field_0x364);
    Stream_WriteU32(param_2,&this->field_0x368);
    Stream_WriteU32(param_2,&this->field_0x36c);
    Stream_WriteU32(param_2,&this->field_0x370);
    Stream_WriteU32(param_2,&this->field_0x374);
    Stream_WriteU32(param_2,&this->field_0x378);
    Stream_WriteU32(param_2,&this->field_0x37c);
    Stream_WriteU32(param_2,&this->field_0x380);
    Stream_WriteU32(param_2,&this->field_0x384);
    Stream_WriteU32(param_2,&this->field_0x388);
    Stream_WriteU32(param_2,&this->field_0x38c);
    Stream_WriteU32(param_2,&this->field_0x390);
  }
  return;
}



// 00745e50  Session_BuildUserList

/* AI name (med): Builds user name list with interlocked refs */

void Session_BuildUserList(int param_1,ushort *param_2)

{
  int iVar1;
  ushort uVar2;
  uint uVar3;
  undefined4 uVar4;
  ushort *puVar5;
  int iVar6;
  LONG LVar7;
  undefined4 *puVar8;
  ushort *puVar9;
  bool bVar10;
  undefined4 local_2c;
  int local_24;
  wchar_t *local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e50bf8;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (int)register0x00000010 - 0x3cU;
  ExceptionList = &local_c;
  param_2[0xfd22] = 0;
  param_2[0xfd23] = 0;
  if (*(int *)(param_1 + 4) == 0) {
    local_18 = 0;
  }
  else {
    local_18 = *(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2;
  }
  local_1c = 0;
  if (0 < local_18) {
    do {
      iVar1 = local_1c * 4;
      iVar6 = *(int *)(*(int *)(param_1 + 4) + iVar1);
      if ((*(char *)(*(int *)(iVar6 + 0x18) + 0x41) == '\0') &&
         (*(char *)(*(int *)(iVar6 + 0x18) + 0x40) != '\0')) {
        uVar4 = Obf_DecodeFieldValue(uVar3);
        WString_Assign(uVar4);
        local_4 = 0;
        local_14 = 0;
        if (0 < *(int *)(param_2 + 0xfd22)) {
          do {
            uVar4 = Obf_DecodeFieldValue(uVar3);
            WString_Assign(uVar4);
            if (param_2 == (ushort *)0x0) {
              if (local_2c == (ushort *)0x0) {
LAB_00746180:
                local_4 = 0xffffffff;
                if ((param_2 != (ushort *)0x0) &&
                   (LVar7 = InterlockedDecrement((LONG *)(param_2 + -2)), LVar7 == 0)) {
                  Mem_FreeOrRelease(param_2 + -2,DAT_011e86d8);
                }
                goto LAB_007461b1;
              }
LAB_00745f8c:
              LVar7 = InterlockedDecrement((LONG *)(local_2c + -2));
              if (LVar7 == 0) {
                Mem_FreeOrRelease(local_2c + -2,DAT_011e86d8);
              }
            }
            else if (local_2c != (ushort *)0x0) {
              puVar5 = param_2;
              puVar9 = local_2c;
              do {
                uVar2 = *puVar5;
                bVar10 = uVar2 < *puVar9;
                if (uVar2 != *puVar9) {
LAB_00745f7a:
                  iVar6 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                  goto LAB_00745f7f;
                }
                if (uVar2 == 0) break;
                uVar2 = puVar5[1];
                bVar10 = uVar2 < puVar9[1];
                if (uVar2 != puVar9[1]) goto LAB_00745f7a;
                puVar5 = puVar5 + 2;
                puVar9 = puVar9 + 2;
              } while (uVar2 != 0);
              iVar6 = 0;
LAB_00745f7f:
              if (iVar6 == 0) {
                if ((local_2c != (ushort *)0x0) &&
                   (LVar7 = InterlockedDecrement((LONG *)(local_2c + -2)), LVar7 == 0)) {
                  Mem_FreeOrRelease(local_2c + -2,DAT_011e86d8);
                }
                goto LAB_00746180;
              }
              goto LAB_00745f8c;
            }
            local_14 = local_14 + 1;
          } while (local_14 < *(int *)(param_2 + 0xfd22));
        }
        uVar4 = Obf_DecodeFieldValue(uVar3);
        WString_Assign(uVar4);
        local_24 = *(int *)(*(int *)(*(int *)(*(int *)(param_1 + 4) + iVar1) + 0x18) + 0x14);
        if (local_24 != 0) {
          InterlockedIncrement((LONG *)(local_24 + -4));
        }
        local_4 = CONCAT31(local_4._1_3_,2);
        wcscpy_s((wchar_t *)(param_2 + *(int *)(param_2 + 0xfd22) * 0x20c + 2),0x104,local_20);
        w_vswprintf_s(param_2 + *(int *)(param_2 + 0xfd22) * 0x3c + 0xccb2,&DAT_00f1614c,
                      *(undefined4 *)
                       (*(int *)(*(int *)(*(int *)(param_1 + 4) + iVar1) + 0x18) + 0x44));
        puVar8 = (undefined4 *)String_AssignFromUtf8(&local_10,&local_24);
        wcscpy_s((wchar_t *)(param_2 + *(int *)(param_2 + 0xfd22) * 0x3c + 0xe422),0x3c,
                 (wchar_t *)*puVar8);
        if ((local_10 != 0) && (LVar7 = InterlockedDecrement((LONG *)(local_10 + -4)), LVar7 == 0))
        {
          Mem_FreeOrRelease(local_10 + -4,DAT_011e86d8);
        }
        *(int *)(param_2 + *(int *)(param_2 + 0xfd22) * 2 + 0xfb92) = local_1c;
        *(int *)(param_2 + 0xfd22) = *(int *)(param_2 + 0xfd22) + 1;
        if ((local_24 != 0) && (LVar7 = InterlockedDecrement((LONG *)(local_24 + -4)), LVar7 == 0))
        {
          Mem_FreeOrRelease(local_24 + -4,DAT_011e86d8);
        }
        if ((local_20 != (wchar_t *)0x0) &&
           (LVar7 = InterlockedDecrement((LONG *)(local_20 + -2)), LVar7 == 0)) {
          Mem_FreeOrRelease(local_20 + -2,DAT_011e86d8);
        }
        local_4 = 0xffffffff;
        if ((param_2 != (ushort *)0x0) &&
           (LVar7 = InterlockedDecrement((LONG *)(param_2 + -2)), LVar7 == 0)) {
          Mem_FreeOrRelease(param_2 + -2,DAT_011e86d8);
        }
      }
LAB_007461b1:
      local_1c = local_1c + 1;
    } while (local_1c < local_18);
  }
  ExceptionList = local_c;
  return;
}



// 007461e0  Wrap_Fwd_00745e50

/* AI guess (low): Wrap_Call_00745e50 - Thin wrapper around one helper
   AI name (med): Thin wrapper around one helper */

void Wrap_Fwd_00745e50(undefined4 param_1)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = in_ECX + 0x78;
  if (DAT_01953f7c == '\0') {
    iVar1 = in_ECX + 0x90;
  }
  Session_BuildUserList(iVar1,param_1);
  return;
}



// 00746200  Table_ResolveNamedEntry

/* AI guess (low): Table_ResolveNamedEntry - looks up refcounted table entry by index
   AI name (med): Looks up refcounted table entry by index */

int * Table_ResolveNamedEntry(int *param_1,int param_2,uint param_3,int param_4)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  undefined4 *puVar4;
  LONG LVar5;
  int iVar6;
  LONG *lpAddend;
  int local_18;
  int local_14 [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e50c69;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(local_14 + -5);
  ExceptionList = &local_c;
  local_14[1] = 0;
  if ((param_3 != 0) || (param_4 != -0x80000000)) {
    iVar6 = *(int *)(param_2 + 4);
    if ((iVar6 != 0) &&
       ((param_3 < (uint)(*(int *)(param_2 + 8) - iVar6 >> 2) &&
        (*(int *)(iVar6 + param_3 * 4) != 0)))) {
      iVar6 = *(int *)(*(int *)(iVar6 + param_3 * 4) + 0x18);
      goto LAB_00746268;
    }
  }
  iVar6 = 0;
LAB_00746268:
  iVar1 = *(int *)(iVar6 + 0x2c);
  *param_1 = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  local_14[0] = *(int *)(iVar6 + 0x30);
  local_14[1] = 1;
  if (local_14[0] != 0) {
    InterlockedIncrement((LONG *)(local_14[0] + -4));
  }
  local_4 = 1;
  String_AssignCStr(&DAT_00f1fdc0);
  local_4._0_1_ = 2;
  puVar4 = (undefined4 *)Obj_CtorDtorReturnFirst(&local_18,&param_3,local_14,uVar3);
  local_4 = CONCAT31(local_4._1_3_,3);
  RefBuf_AssignFromCtorResult(*puVar4);
  if (local_18 != 0) {
    LVar5 = InterlockedDecrement((LONG *)(local_18 + -4));
    if (LVar5 == 0) {
      Mem_FreeOrRelease(local_18 + -4,DAT_011e86d8);
    }
  }
  if (param_3 != 0) {
    LVar5 = InterlockedDecrement((LONG *)(param_3 - 4));
    if (LVar5 == 0) {
      Mem_FreeOrRelease(param_3 - 4,DAT_011e86d8);
    }
  }
  param_2 = *(int *)(iVar6 + 0x34);
  if (param_2 != 0) {
    InterlockedIncrement((LONG *)(param_2 + -4));
  }
  local_4._0_1_ = 4;
  cVar2 = String_IsBlankWs();
  if (cVar2 == '\0') {
    String_AssignCStr(&DAT_00f1fdc0);
    local_4._0_1_ = 5;
    puVar4 = (undefined4 *)Obj_CtorDtorReturnFirst(&local_18,&param_3,&param_2);
    local_4._0_1_ = 6;
    RefBuf_AssignFromCtorResult(*puVar4);
    if (local_18 != 0) {
      LVar5 = InterlockedDecrement((LONG *)(local_18 + -4));
      if (LVar5 == 0) {
        Mem_FreeOrRelease(local_18 + -4,DAT_011e86d8);
      }
    }
    if (param_3 != 0) {
      LVar5 = InterlockedDecrement((LONG *)(param_3 - 4));
      if (LVar5 == 0) {
        Mem_FreeOrRelease(param_3 - 4,DAT_011e86d8);
      }
    }
  }
  if (param_2 != 0) {
    LVar5 = InterlockedDecrement((LONG *)(param_2 + -4));
    if (LVar5 == 0) {
      Mem_FreeOrRelease(param_2 + -4,DAT_011e86d8);
    }
  }
  if (local_14[0] != 0) {
    lpAddend = (LONG *)(local_14[0] + -4);
    LVar5 = InterlockedDecrement(lpAddend);
    if (LVar5 == 0) {
      Mem_FreeOrRelease(lpAddend,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return param_1;
}



// 00746440  Class_ForwardToSubobject90

/* AI guess (low): Class_ForwardToSubobject90 - forwards call to unnamed helper at offset 0x90
   AI name (med): Forwards call to helper at offset 0x90 */

undefined4 Class_ForwardToSubobject90(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int in_ECX;
  
  Table_ResolveNamedEntry(param_1,in_ECX + 0x90,param_2,param_3);
  return param_1;
}



// 00746470  Obj_SelectAndForward

/* AI guess (low): Obj_SelectAndForward - Picks one of two offset blocks then forwards call
   AI name (med): Picks one of two offset blocks, forwards call */

undefined4 Obj_SelectAndForward(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int in_ECX;
  
  if (DAT_01953f7c == '\0') {
    Table_ResolveNamedEntry(param_1,in_ECX + 0x90,param_2,param_3);
    return param_1;
  }
  Table_ResolveNamedEntry(param_1,in_ECX + 0x78,param_2,param_3);
  return param_1;
}



// 007464c0  Class_SelectAndForwardArray

/* AI guess (low): Class_SelectAndForwardArray - picks one of two sub-objects, forwards call
   AI name (med): Picks one of two sub-objects, forwards call */

undefined4 Class_SelectAndForwardArray(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int in_ECX;
  
  if (DAT_01953f7c == '\0') {
    Table_ResolveNamedEntry(param_1,in_ECX + 0xa8,param_2,param_3);
    return param_1;
  }
  Table_ResolveNamedEntry(param_1,in_ECX + 0x78,param_2,param_3);
  return param_1;
}



// 00746510  Vec_ClearAndFree

/* AI name (med): Frees array buffer and zeroes begin/end/cap */

void Vec_ClearAndFree(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
    Mem_FreeOrRelease(*(int *)(in_ECX + 4),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  return;
}



// 00746620  Connect::ParamErrorBase::ctor_dtor

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void __thiscall Connect::ParamErrorBase::ctor_dtor(ParamErrorBase *this,int param_2)

{
  ParamErrorBase local_6628 [12];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e50c9b;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)local_6628;
  ExceptionList = &local_c;
  ctor_dtor(local_6628,DAT_01106d90 ^ (uint)((int)local_6628[-1].slots_838 + 10));
  local_4 = 0;
  IO_ConstructStreamAndCall(this->field_400 + param_2 * 8,local_6628,4,DAT_01954194);
  local_4 = 0xffffffff;
  local_6628[0].vftable = vftable;
  if (local_6628[0].field_04 != (void *)0x0) {
    _eh_vector_destructor_iterator_
              (local_6628[0].field_04,4,*(int *)((int)local_6628[0].field_04 + -4),StrBuf_Release);
    Mem_FreeOrRelease((int)local_6628[0].field_04 + -4,DAT_011e86d8);
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)local_6628);
  return;
}



// 00746710  Vector_ResetStorageD

/* AI name (med): frees buffer then zeroes three pointers */

void Vector_ResetStorageD(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
    Mem_FreeOrRelease(*(int *)(in_ECX + 4),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  return;
}



// 00746780  w_memmove_s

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



// 007467e0  sr::ShellData::ctor_dtor

void __thiscall sr::ShellData::ctor_dtor(ShellData *this)

{
  void *pvVar1;
  uint uVar2;
  LONG LVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e51686;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_e + -0x12);
  ExceptionList = &local_c;
  *(undefined ***)&(this->base).base = vftable;
  local_4 = 0xb2;
  if (this->field_94 == (void *)0x0) {
    iVar4 = 0;
  }
  else {
    iVar4 = (int)this->field_98 - (int)this->field_94 >> 2;
  }
  iVar5 = 0;
  if (0 < iVar4) {
    do {
      (**(code **)(**(int **)((int)this->field_94 + iVar5 * 4) + 0x1c))(uVar2);
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar4);
  }
  if (this->field_ac == (void *)0x0) {
    iVar4 = 0;
  }
  else {
    iVar4 = (int)this->field_b0 - (int)this->field_ac >> 2;
  }
  iVar5 = 0;
  if (0 < iVar4) {
    do {
      (**(code **)(**(int **)((int)this->field_ac + iVar5 * 4) + 0x1c))();
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar4);
  }
  if (this->field_7c == (void *)0x0) {
    iVar4 = 0;
  }
  else {
    iVar4 = (int)this->field_80 - (int)this->field_7c >> 2;
  }
  iVar5 = 0;
  if (0 < iVar4) {
    do {
      (**(code **)(**(int **)((int)this->field_7c + iVar5 * 4) + 0x1c))();
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar4);
  }
  if (this->field_400 != (void *)0x0) {
    Mem_FreeOrRelease(this->field_400,DAT_011e86d8);
  }
  local_4._0_1_ = 0xb0;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0xaf;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0xae;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0xad;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0xac;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0xab;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0xaa;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0xa9;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0xa8;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0xa7;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0xa6;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0xa5;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0xa4;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0xa3;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0xa2;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0xa1;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0xa0;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4 = CONCAT31(local_4._1_3_,0x9f);
  Obj_ClearPoisonAAAA_004eaa00();
  if ((this->field_330 != (void *)0x0) &&
     (LVar3 = InterlockedDecrement((LONG *)((int)this->field_330 + -4)), LVar3 == 0)) {
    Mem_FreeOrRelease((int)this->field_330 + -4,DAT_011e86d8);
  }
  local_4._0_1_ = 0x9d;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x9c;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x9b;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x9a;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x99;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x98;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x97;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x96;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x95;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x94;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x93;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x92;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x91;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x90;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x8f;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x8e;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x8d;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x8c;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x8b;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x8a;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x89;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x88;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x87;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x86;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x85;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x84;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x83;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x82;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x81;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x80;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x7f;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x7e;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x7d;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x7c;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x7b;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x7a;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x79;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x78;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x77;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x76;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x75;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x74;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x73;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x72;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x71;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x70;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x6f;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x6e;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x6d;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x6c;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x6b;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x6a;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x69;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x68;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x67;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x66;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x65;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 100;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 99;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x62;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x61;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x60;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x5f;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x5e;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x5d;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x5c;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x5b;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x5a;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x59;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x58;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x57;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x56;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x55;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x54;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x53;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x52;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x51;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x50;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x4f;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x4e;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x4d;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x4c;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x4b;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x4a;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x49;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x48;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x47;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x46;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x45;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x44;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x43;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x42;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x41;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x40;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x3f;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x3e;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x3d;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x3c;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x3b;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x3a;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x39;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x38;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x37;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x36;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x35;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x34;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x33;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x32;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x31;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x30;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x2f;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x2e;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x2d;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x2c;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x2b;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x2a;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x29;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x28;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x27;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x26;
  _eh_vector_destructor_iterator_(this->field_130,4,9,Obj_ClearPoisonAAAA_004eaa00);
  local_4._0_1_ = 0x25;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x24;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x23;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x22;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x21;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x20;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x1f;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x1e;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x1d;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x1c;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x1b;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x1a;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x19;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x18;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x17;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x16;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x15;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x14;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x13;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x12;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x11;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0x10;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0xf;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0xe;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0xd;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0xc;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4._0_1_ = 0xb;
  Obj_ClearPoisonAAAA_004eaa00();
  local_4 = CONCAT31(local_4._1_3_,10);
  Obj_ClearPoisonAAAA_004eaa00();
  if (this->field_ac != (void *)0x0) {
    Mem_FreeOrRelease(this->field_ac,DAT_011e86d8);
  }
  this->field_ac = (void *)0x0;
  this->field_b0 = (void *)0x0;
  this->field_b4 = (void *)0x0;
  if (this->field_94 != (void *)0x0) {
    Mem_FreeOrRelease(this->field_94,DAT_011e86d8);
  }
  this->field_94 = (void *)0x0;
  this->field_98 = (void *)0x0;
  this->field_9c = (void *)0x0;
  if (this->field_7c != (void *)0x0) {
    Mem_FreeOrRelease(this->field_7c,DAT_011e86d8);
  }
  this->field_7c = (void *)0x0;
  this->field_80 = (void *)0x0;
  this->field_84 = (void *)0x0;
  if (this->field_70 != (void *)0x0) {
    Mem_FreeOrRelease(this->field_70,DAT_011e86d8);
  }
  pvVar1 = this->field_68;
  local_4 = CONCAT31(local_4._1_3_,5);
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_
              (pvVar1,4,*(int *)((int)pvVar1 + -4),Obj_ClearPoisonAAAA_004eaa00);
    Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
  }
  if (this->field_60 != (void *)0x0) {
    Mem_FreeOrRelease(this->field_60,DAT_011e86d8);
  }
  pvVar1 = this->field_58;
  local_4 = CONCAT31(local_4._1_3_,3);
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_
              (pvVar1,4,*(int *)((int)pvVar1 + -4),Obj_ClearPoisonAAAA_004eaa00);
    Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
  }
  if (this->field_50 != (void *)0x0) {
    Mem_FreeOrRelease(this->field_50,DAT_011e86d8);
  }
  pvVar1 = this->field_48;
  local_4 = CONCAT31(local_4._1_3_,1);
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_
              (pvVar1,4,*(int *)((int)pvVar1 + -4),Obj_ClearPoisonAAAA_004eaa00);
    Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
  }
  if (this->field_40 != (void *)0x0) {
    Mem_FreeOrRelease(this->field_40,DAT_011e86d8);
  }
  local_4 = 0xffffffff;
  Adept::AdeptShellData::ctor_dtor(&this->base);
  ExceptionList = local_c;
  return;
}



// 00747510  Copy_DwordsFromSrc

/* AI name (med): copies count dwords from source */

undefined4 * Copy_DwordsFromSrc(undefined4 *param_1,int param_2,undefined4 *param_3)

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



// 00747540  Vector_InsertRange

/* AI name (med): reserves and moves elements for range insert */

void Vector_InsertRange(int param_1,uint param_2,undefined4 *param_3)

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
      uVar3 = Copy_DwordsFromSrc(uVar3,param_2,&param_3);
      w_memmove_s(param_1,*(undefined4 *)(in_ECX + 8),uVar3);
      iVar2 = *(int *)(in_ECX + 4);
      if (iVar2 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(in_ECX + 8) - iVar2 >> 2;
      }
      if (iVar2 != 0) {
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
      Copy_DwordsFromSrc(*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 2),
                         &param_3);
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + iVar2;
      Mem_FillDwordRange(param_1,*(int *)(in_ECX + 8) + param_2 * -4,&param_3);
      return;
    }
    iVar4 = iVar1 + param_2 * -4;
    uVar3 = w_memmove_s(iVar4,iVar1,iVar1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
    w_memmove_s(param_1,iVar4,iVar1);
    Mem_FillDwordRange(param_1,iVar2 + param_1,&param_3);
  }
  return;
}



// 00747730  sr::ShellData::ctor_dtor

ShellData * __thiscall sr::ShellData::ctor_dtor(ShellData *this,undefined4 param_2)

{
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e5204a;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  Adept::AdeptShellData::ctor_dtor(&this->base,param_2);
  *(undefined ***)&(this->base).base = vftable;
  this->field_40 = (void *)0x0;
  this->field_44 = 0;
  this->field_48 = (void *)0x0;
  this->field_4c = 0;
  this->field_50 = (void *)0x0;
  this->field_54 = 0;
  this->field_58 = (void *)0x0;
  this->field_5c = 0;
  this->field_60 = (void *)0x0;
  this->field_64 = 0;
  this->field_68 = (void *)0x0;
  this->field_6c = 0;
  this->field_70 = (void *)0x0;
  this->field_74 = 0;
  this->field_7c = (void *)0x0;
  this->field_80 = (void *)0x0;
  this->field_84 = (void *)0x0;
  this->field_88 = 0;
  this->field_8c = 0;
  this->field_94 = (void *)0x0;
  this->field_98 = (void *)0x0;
  this->field_9c = (void *)0x0;
  this->field_a0 = 0;
  this->field_a4 = 0;
  this->field_ac = (void *)0x0;
  this->field_b0 = (void *)0x0;
  this->field_b4 = (void *)0x0;
  this->field_b8 = 0;
  this->field_bc = 0;
  local_14 = 10;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0xb;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0xc;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0xd;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0xe;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0xf;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0x10;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0x11;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0x12;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0x13;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0x14;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0x15;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0x16;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0x17;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0x18;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0x19;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0x1a;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0x1b;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0x1c;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0x1d;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0x1e;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0x1f;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0x20;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0x21;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0x22;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0x23;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0x24;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0x25;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0x26;
  _eh_vector_constructor_iterator_
            (this->field_130,4,9,(_func_void_void_ptr *)&LAB_004e61c0,Obj_ClearPoisonAAAA_004eaa00);
  local_14._0_1_ = 0x27;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0x28;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0x29;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0x2a;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0x2b;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0x2c;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0x2d;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0x2e;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0x2f;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0x30;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0x31;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0x32;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0x33;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0x34;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0x35;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0x36;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0x37;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0x38;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0x39;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0x3a;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0x3b;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0x3c;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0x3d;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0x3e;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0x3f;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0x40;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0x41;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0x42;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0x43;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0x44;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0x45;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0x46;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0x47;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0x48;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0x49;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0x4a;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0x4b;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0x4c;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0x4d;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0x4e;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0x4f;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0x50;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0x51;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0x52;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0x53;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0x54;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0x55;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0x56;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0x57;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0x58;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0x59;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0x5a;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0x5b;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0x5c;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0x5d;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0x5e;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0x5f;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0x60;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0x61;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0x62;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 99;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 100;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0x65;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0x66;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0x67;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0x68;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0x69;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0x6a;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0x6b;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0x6c;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0x6d;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0x6e;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0x6f;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0x70;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0x71;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0x72;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0x73;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0x74;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0x75;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0x76;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0x77;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0x78;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0x79;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0x7a;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0x7b;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0x7c;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0x7d;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0x7e;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0x7f;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0x80;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0x81;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0x82;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0x83;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0x84;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0x85;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0x86;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0x87;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0x88;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0x89;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0x8a;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0x8b;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0x8c;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0x8d;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0x8e;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0x8f;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0x90;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0x91;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0x92;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0x93;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0x94;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0x95;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0x96;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0x97;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0x98;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0x99;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0x9a;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0x9b;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0x9c;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0x9d;
  Obf_StoreEncodedValue(0);
  this->field_330 = (void *)0x0;
  local_14._0_1_ = 0x9f;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0xa0;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0xa1;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0xa2;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0xa3;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0xa4;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0xa5;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0xa6;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0xa7;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0xa8;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0xa9;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0xaa;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0xab;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0xac;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0xad;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0xae;
  Obf_StoreEncodedValue(0);
  local_14._0_1_ = 0xaf;
  Obf_StoreEncodedValue(0);
  local_14 = CONCAT31(local_14._1_3_,0xb0);
  Obf_StoreEncodedValue(0);
  this->field_398 = 0;
  this->field_39c = 0;
  this->field_3a0 = 0;
  this->field_3a4 = 0;
  this->field_3f8 = 0;
  this->field_3fc = 0;
  this->field_400 = (void *)0x0;
  this->field_404 = 0;
  this->field_3a8[0] = 0.57993263;
  this->field_3a8[1] = -0.53977543;
  this->field_3a8[2] = 0.6101809;
  this->field_3a8[3] = -0.57993263;
  this->field_3a8[5] = -0.6101809;
  this->field_3a8[4] = -0.53977543;
  this->field_3c0[1] = 0.94;
  this->field_3c0[2] = 0.84;
  this->field_3c0[0] = 1.0;
  this->field_3c0[3] = 1.0;
  this->field_3c0[4] = 0.4;
  this->field_3c0[5] = 0.44;
  this->field_3c0[6] = 0.59;
  this->field_3c0[7] = 1.0;
  this->field_3e0[3] = 1.0;
  this->field_3e0[0] = 0.25;
  this->field_3e0[1] = 0.25;
  this->field_3e0[2] = 0.25;
  this->field_340 = 2;
  this->field_344 = 2;
  this->field_348 = 2;
  this->field_3f0 = 0;
  this->field_3f4 = 0;
  this->field_394 = 0;
  this->field_334 = 4;
  this->field_338 = 4;
  this->field_33c = 4;
  ExceptionList = local_1c;
  return this;
}



// 007484f0  sr::ShellData::vf00

ShellData * __thiscall sr::ShellData::vf00(ShellData *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00748550  Vec_GetIteratorAt

/* AI guess (low): Vec_GetIteratorAt - Computes element iterator from base pointer
   AI name (med): Computes element iterator from base pointer */

void Vec_GetIteratorAt(int *param_1,int param_2,undefined4 param_3)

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
  Vector_InsertRange(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// 007485d0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  ClassData *pCVar1;
  LONG LVar2;
  int local_24 [2];
  ClassData *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e52094;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01101c34,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"sr::ShellData");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01279650,0x11,0xaf,0x14,&DAT_00f47d90);
  pCVar1->vftable = Connect::NodeClassData::vftable;
  pCVar1[1].vftable = &LAB_00748520;
  DAT_01953f78 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 007486d0  Vector4_Reserve

/* AI name (med): Grows dword vector capacity when requested count larger */

void Vector4_Reserve(uint param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  uint extraout_EDX;
  uint uVar4;
  int iVar5;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e520b0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uVar4 = param_1;
  if (0x3fffffff < param_1) {
    std::length_error::ctor_dtor();
    uVar4 = extraout_EDX;
  }
  iVar5 = 0;
  if (*(int *)(in_ECX + 4) == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4) >> 2;
  }
  if (uVar2 < uVar4) {
    iVar3 = std::bad_alloc::ctor_dtor(uVar4);
    local_8 = 0;
    Array_CopyDwordRangeB(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8),iVar3);
    iVar1 = *(int *)(in_ECX + 4);
    if (iVar1 != 0) {
      iVar5 = *(int *)(in_ECX + 8) - iVar1 >> 2;
      Mem_FreeOrRelease(iVar1,DAT_011e86d8);
    }
    *(uint *)(in_ECX + 0xc) = iVar3 + param_1 * 4;
    *(int *)(in_ECX + 8) = iVar3 + iVar5 * 4;
    *(int *)(in_ECX + 4) = iVar3;
  }
  ExceptionList = local_10;
  return;
}



// 0074879a  Catch_All@0074879a

void Catch_All_0074879a(void)

{
  int unaff_EBP;
  
  Mem_FreeOrRelease(*(undefined4 *)(unaff_EBP + -0x18),DAT_011e86d8);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 00748870  sr::ShellData::vf01

/* WARNING: Removing unreachable block (ram,0x0074a093) */
/* WARNING: Removing unreachable block (ram,0x0074a09b) */
/* WARNING: Removing unreachable block (ram,0x0074a0a0) */
/* WARNING: Removing unreachable block (ram,0x0074a0b9) */
/* WARNING: Removing unreachable block (ram,0x0074a0aa) */
/* WARNING: Removing unreachable block (ram,0x0074a0b5) */
/* WARNING: Removing unreachable block (ram,0x0074a0be) */
/* WARNING: Removing unreachable block (ram,0x0074a101) */
/* WARNING: Removing unreachable block (ram,0x0074a10b) */
/* WARNING: Removing unreachable block (ram,0x0074a08b) */
/* WARNING: Removing unreachable block (ram,0x0074a127) */
/* WARNING: Removing unreachable block (ram,0x0074a131) */
/* WARNING: Removing unreachable block (ram,0x0074a0ce) */

void __thiscall sr::ShellData::vf01(ShellData *this,int *param_2,uint *param_3,int param_4)

{
  void **ppvVar1;
  void *pvVar2;
  undefined4 *puVar3;
  int *piVar4;
  uint uVar5;
  undefined4 uVar6;
  void *pvVar7;
  int *piVar8;
  uint *puVar9;
  int iVar10;
  int iVar11;
  undefined1 auStack_1e [6];
  int iStack_18;
  int local_14 [2];
  void *local_c;
  uint *puStack_8;
  undefined4 uStack_4;
  
  iVar10 = param_4;
  puVar9 = param_3;
  uStack_4 = 0xffffffff;
  puStack_8 = (uint *)&LAB_00e520e8;
  local_c = ExceptionList;
  uVar5 = DAT_01106d90 ^ (uint)(auStack_1e + -0x12);
  ExceptionList = &local_c;
  iVar11 = param_4;
  uVar6 = Table_FindIndexBinary(param_3,DAT_01953f78);
  piVar4 = param_2;
  Adept::AdeptShellData::vf01(&this->base,param_2,uVar6,iVar11);
  if (0 < *(int *)(iVar10 + 0xc)) {
    ExceptionList = local_c;
    return;
  }
  ppvVar1 = &this->field_40;
  if (0x7fffff < (*puVar9 & 0xfff00000)) {
    Vec_Resize8Byte(piVar4,ppvVar1);
    goto LAB_007489a5;
  }
  if (this->field_44 != 0xb) {
    pvVar7 = (void *)std::bad_alloc::ctor_dtor(0x58,&DAT_011e86e0,uVar5);
    if (pvVar7 == (void *)0x0) {
      pvVar7 = (void *)0x0;
    }
    else {
      _vector_constructor_iterator_(pvVar7,8,0xb,(_func_void_ptr_void_ptr *)&LAB_00409360);
    }
    if (*ppvVar1 != (void *)0x0) {
      piVar8 = (int *)this->field_44;
      if ((int)piVar8 < 0xc) {
        if (piVar8 != (int *)0x0) goto LAB_00748950;
      }
      else {
        piVar8 = (int *)0xb;
LAB_00748950:
        do {
          piVar8 = (int *)((int)piVar8 + -1);
          iVar10 = (int)piVar8 * 8;
          pvVar2 = *ppvVar1;
          *(undefined4 *)(iVar10 + (int)pvVar7) = *(undefined4 *)((int)pvVar2 + iVar10);
          *(undefined4 *)(iVar10 + 4 + (int)pvVar7) = *(undefined4 *)((int)pvVar2 + iVar10 + 4);
          param_2 = piVar8;
        } while (piVar8 != (int *)0x0);
      }
      Mem_FreeOrRelease(*ppvVar1,DAT_011e86d8);
    }
    *ppvVar1 = pvVar7;
    this->field_44 = 0xb;
    puVar9 = param_3;
  }
  (**(code **)(*piVar4 + 0x18))(*ppvVar1,8);
LAB_007489a5:
  if ((8 < *puVar9 >> 0x14) && (*puVar9 >> 0x14 < 0xc)) {
    local_14[0] = 0;
    local_14[1] = 0;
    (**(code **)(*piVar4 + 0x18))(local_14,8);
  }
  Archive_ReadIntVector(piVar4,&this->field_48);
  FUN_004eaa20(piVar4,&this->field_0xc0);
  FUN_004eaa20(piVar4,&this->field_0xc4);
  FUN_004eaa20(piVar4,&this->field_0xc8);
  FUN_004eaa20(piVar4,&this->field_0xcc);
  FUN_004eaa20(piVar4,&this->field_0xd0);
  FUN_004eaa20(piVar4,&this->field_0xd4);
  FUN_004eaa20(piVar4,&this->field_0xd8);
  FUN_004eaa20(piVar4,&this->field_0xdc);
  FUN_004eaa20(piVar4,&this->field_0xe0);
  Vec_Resize8Byte(piVar4,&this->field_50);
  Archive_ReadIntVector(piVar4,&this->field_58);
  Vec_Resize8Byte(piVar4,&this->field_60);
  Archive_ReadIntVector(piVar4,&this->field_68);
  Vec_Resize8Byte(piVar4,&this->field_70);
  (**(code **)(*piVar4 + 0x18))(&this->field_398,8);
  (**(code **)(*piVar4 + 0x18))(&this->field_3a0,8);
  FUN_004eaa20(piVar4,&this->field_0xe4);
  FUN_004eaa20(piVar4,&this->field_0xe8);
  FUN_004eaa20(piVar4,&this->field_0xec);
  FUN_004eaa20(piVar4,&this->field_0xf0);
  FUN_004eaa20(piVar4,&this->field_0xf4);
  FUN_004eaa20(piVar4,&this->field_0xf8);
  FUN_004eaa20(piVar4,&this->field_0xfc);
  FUN_004eaa20(piVar4,&this->field_0x100);
  FUN_004eaa20(piVar4,&this->field_0x104);
  FUN_004eaa20(piVar4,&this->field_0x108);
  FUN_004eaa20(piVar4,&this->field_0x10c);
  FUN_004eaa20(piVar4,&this->field_0x110);
  if (&UNK_00efffff < (undefined *)(*puStack_8 & 0xfff00000)) {
    FUN_004eaa20(piVar4,&this->field_0x114);
    FUN_004eaa20(piVar4,&this->field_0x118);
    FUN_004eaa20(piVar4,&this->field_0x11c);
    FUN_004eaa20(piVar4,&this->field_0x120);
    FUN_004eaa20(piVar4,&this->field_0x124);
  }
  Value_DecodeXorAndForward(ppvVar1);
  Value_DecodeXorAndForward(ppvVar1);
  Value_DecodeXorAndForward(ppvVar1);
  Value_DecodeXorAndForward(ppvVar1);
  Value_DecodeXorAndForward(ppvVar1);
  Value_DecodeXorAndForward(ppvVar1);
  Value_DecodeXorAndForward(ppvVar1);
  Value_DecodeXorAndForward(ppvVar1);
  Value_DecodeXorAndForward(ppvVar1);
  Value_DecodeXorAndForward(ppvVar1);
  Value_DecodeXorAndForward(ppvVar1);
  Value_DecodeXorAndForward(ppvVar1);
  Value_DecodeXorAndForward(ppvVar1);
  Value_DecodeXorAndForward(ppvVar1);
  Value_DecodeXorAndForward(ppvVar1);
  Value_DecodeXorAndForward(ppvVar1);
  Value_DecodeXorAndForward(ppvVar1);
  Value_DecodeXorAndForward(ppvVar1);
  Value_DecodeXorAndForward(ppvVar1);
  Value_DecodeXorAndForward(ppvVar1);
  Value_DecodeXorAndForward(ppvVar1);
  Value_DecodeXorAndForward(ppvVar1);
  Value_DecodeXorAndForward(ppvVar1);
  Value_DecodeXorAndForward(ppvVar1);
  Value_DecodeXorAndForward(ppvVar1);
  Value_DecodeXorAndForward(ppvVar1);
  if (1 < *puStack_8 >> 0x14) {
    if (*puStack_8 >> 0x14 < 3) {
      FUN_004eaa20(piVar4,&this->field_0x128);
      FUN_004eaa20(piVar4,&this->field_0x128);
      FUN_004eaa20(piVar4,&this->field_0x12c);
      FUN_004eaa20(piVar4,&this->field_0x12c);
      puVar9 = this->field_130;
      local_c = (void *)0x9;
      do {
        FUN_004eaa20(piVar4,puVar9);
        puVar9 = puVar9 + 1;
        local_c = (void *)((int)local_c + -1);
      } while (local_c != (void *)0x0);
      puVar9 = this->field_130;
      local_c = (void *)0x9;
      do {
        FUN_004eaa20(piVar4,puVar9);
        puVar9 = puVar9 + 1;
        local_c = (void *)((int)local_c + -1);
      } while (local_c != (void *)0x0);
      local_c = (void *)0x0;
    }
    else {
      FUN_004eaa20(piVar4,&this->field_0x128);
      FUN_004eaa20(piVar4,&this->field_0x12c);
      puVar9 = this->field_130;
      local_c = (void *)0x9;
      do {
        FUN_004eaa20(piVar4,puVar9);
        puVar9 = puVar9 + 1;
        local_c = (void *)((int)local_c + -1);
      } while (local_c != (void *)0x0);
    }
  }
  Value_DecodeXorAndForward(ppvVar1);
  Value_DecodeXorAndForward(ppvVar1);
  local_c = (void *)0x9;
  do {
    Value_DecodeXorAndForward(ppvVar1);
    puVar9 = puStack_8;
    local_c = (void *)((int)local_c + -1);
  } while (local_c != (void *)0x0);
  if (0x11fffff < (*puStack_8 & 0xfff00000)) {
    FUN_004eaa20(piVar4,&this->field_0x154);
    FUN_004eaa20(piVar4,&this->field_0x158);
    FUN_004eaa20(piVar4,&this->field_0x15c);
    FUN_004eaa20(piVar4,&this->field_0x160);
    FUN_004eaa20(piVar4,&this->field_0x164);
    if (0x12fffff < (*puVar9 & 0xfff00000)) {
      FUN_004eaa20(piVar4,&this->field_0x168);
      FUN_004eaa20(piVar4,&this->field_0x16c);
      FUN_004eaa20(piVar4,&this->field_0x170);
      FUN_004eaa20(piVar4,&this->field_0x174);
      FUN_004eaa20(piVar4,&this->field_0x178);
      FUN_004eaa20(piVar4,&this->field_0x17c);
    }
    FUN_004eaa20(piVar4,&this->field_0x180);
    FUN_004eaa20(piVar4,&this->field_0x184);
    FUN_004eaa20(piVar4,&this->field_0x188);
    FUN_004eaa20(piVar4,&this->field_0x18c);
    FUN_004eaa20(piVar4,&this->field_0x190);
    FUN_004eaa20(piVar4,&this->field_0x194);
    FUN_004eaa20(piVar4,&this->field_0x198);
    FUN_004eaa20(piVar4,&this->field_0x19c);
    FUN_004eaa20(piVar4,&this->field_0x1a0);
    FUN_004eaa20(piVar4,&this->field_0x1a4);
    FUN_004eaa20(piVar4,&this->field_0x1a8);
    FUN_004eaa20(piVar4,&this->field_0x1ac);
    FUN_004eaa20(piVar4,&this->field_0x1b0);
    FUN_004eaa20(piVar4,&this->field_0x1b4);
    FUN_004eaa20(piVar4,&this->field_0x1b8);
    FUN_004eaa20(piVar4,&this->field_0x1bc);
    FUN_004eaa20(piVar4,&this->field_0x1c0);
    FUN_004eaa20(piVar4,&this->field_0x1c4);
    FUN_004eaa20(piVar4,&this->field_0x1c8);
    FUN_004eaa20(piVar4,&this->field_0x1cc);
    FUN_004eaa20(piVar4,&this->field_0x1d0);
    FUN_004eaa20(piVar4,&this->field_0x1d4);
    FUN_004eaa20(piVar4,&this->field_0x1d8);
    FUN_004eaa20(piVar4,&this->field_0x1dc);
    FUN_004eaa20(piVar4,&this->field_0x1e0);
    FUN_004eaa20(piVar4,&this->field_0x1e4);
    FUN_004eaa20(piVar4,&this->field_0x1e8);
    FUN_004eaa20(piVar4,&this->field_0x1ec);
    FUN_004eaa20(piVar4,&this->field_0x1f0);
    FUN_004eaa20(piVar4,&this->field_0x1f4);
    FUN_004eaa20(piVar4,&this->field_0x1f8);
    FUN_004eaa20(piVar4,&this->field_0x1fc);
    FUN_004eaa20(piVar4,&this->field_0x200);
    FUN_004eaa20(piVar4,&this->field_0x204);
    FUN_004eaa20(piVar4,&this->field_0x208);
    FUN_004eaa20(piVar4,&this->field_0x20c);
    FUN_004eaa20(piVar4,&this->field_0x210);
    FUN_004eaa20(piVar4,&this->field_0x214);
    FUN_004eaa20(piVar4,&this->field_0x218);
    FUN_004eaa20(piVar4,&this->field_0x21c);
    FUN_004eaa20(piVar4,&this->field_0x220);
    FUN_004eaa20(piVar4,&this->field_0x224);
    FUN_004eaa20(piVar4,&this->field_0x228);
    FUN_004eaa20(piVar4,&this->field_0x22c);
    FUN_004eaa20(piVar4,&this->field_0x230);
    FUN_004eaa20(piVar4,&this->field_0x234);
    FUN_004eaa20(piVar4,&this->field_0x238);
    FUN_004eaa20(piVar4,&this->field_0x23c);
    FUN_004eaa20(piVar4,&this->field_0x240);
    FUN_004eaa20(piVar4,&this->field_0x244);
    FUN_004eaa20(piVar4,&this->field_0x248);
    FUN_004eaa20(piVar4,&this->field_0x24c);
    FUN_004eaa20(piVar4,&this->field_0x250);
    FUN_004eaa20(piVar4,&this->field_0x254);
    FUN_004eaa20(piVar4,&this->field_0x258);
    FUN_004eaa20(piVar4,&this->field_0x25c);
    FUN_004eaa20(piVar4,&this->field_0x260);
    FUN_004eaa20(piVar4,&this->field_0x264);
    FUN_004eaa20(piVar4,&this->field_0x268);
    FUN_004eaa20(piVar4,&this->field_0x26c);
    FUN_004eaa20(piVar4,&this->field_0x270);
    FUN_004eaa20(piVar4,&this->field_0x274);
    FUN_004eaa20(piVar4,&this->field_0x278);
    FUN_004eaa20(piVar4,&this->field_0x27c);
    FUN_004eaa20(piVar4,&this->field_0x280);
    FUN_004eaa20(piVar4,&this->field_0x284);
    FUN_004eaa20(piVar4,&this->field_0x288);
    FUN_004eaa20(piVar4,&this->field_0x28c);
    FUN_004eaa20(piVar4,&this->field_0x290);
    FUN_004eaa20(piVar4,&this->field_0x294);
    FUN_004eaa20(piVar4,&this->field_0x298);
    FUN_004eaa20(piVar4,&this->field_0x29c);
    FUN_004eaa20(piVar4,&this->field_0x2a0);
    FUN_004eaa20(piVar4,&this->field_0x2a4);
    FUN_004eaa20(piVar4,&this->field_0x2a8);
    FUN_004eaa20(piVar4,&this->field_0x2ac);
    FUN_004eaa20(piVar4,&this->field_0x2b0);
    FUN_004eaa20(piVar4,&this->field_0x2b4);
    FUN_004eaa20(piVar4,&this->field_0x2b8);
    FUN_004eaa20(piVar4,&this->field_0x2bc);
    FUN_004eaa20(piVar4,&this->field_0x2c0);
    FUN_004eaa20(piVar4,&this->field_0x2c4);
    FUN_004eaa20(piVar4,&this->field_0x2c8);
    FUN_004eaa20(piVar4,&this->field_0x2cc);
    FUN_004eaa20(piVar4,&this->field_0x2d0);
    FUN_004eaa20(piVar4,&this->field_0x2d4);
    FUN_004eaa20(piVar4,&this->field_0x2d8);
    FUN_004eaa20(piVar4,&this->field_0x2dc);
    FUN_004eaa20(piVar4,&this->field_0x2e0);
    FUN_004eaa20(piVar4,&this->field_0x2e4);
    FUN_004eaa20(piVar4,&this->field_0x2e8);
    FUN_004eaa20(piVar4,&this->field_0x2ec);
    FUN_004eaa20(piVar4,&this->field_0x2f0);
    FUN_004eaa20(piVar4,&this->field_0x2f4);
    FUN_004eaa20(piVar4,&this->field_0x2f8);
    FUN_004eaa20(piVar4,&this->field_0x2fc);
    FUN_004eaa20(piVar4,&this->field_0x300);
    FUN_004eaa20(piVar4,&this->field_0x304);
    FUN_004eaa20(piVar4,&this->field_0x308);
    FUN_004eaa20(piVar4,&this->field_0x30c);
    if (0x13fffff < (*puVar9 & 0xfff00000)) {
      FUN_004eaa20(piVar4,&this->field_0x310);
      FUN_004eaa20(piVar4,&this->field_0x314);
      FUN_004eaa20(piVar4,&this->field_0x318);
    }
  }
  Value_DecodeXorAndForward(ppvVar1);
  Value_DecodeXorAndForward(ppvVar1);
  Value_DecodeXorAndForward(ppvVar1);
  Value_DecodeXorAndForward(ppvVar1);
  Value_DecodeXorAndForward(ppvVar1);
  Value_DecodeXorAndForward(ppvVar1);
  Value_DecodeXorAndForward(ppvVar1);
  Value_DecodeXorAndForward(ppvVar1);
  Value_DecodeXorAndForward(ppvVar1);
  Value_DecodeXorAndForward(ppvVar1);
  Value_DecodeXorAndForward(ppvVar1);
  Value_DecodeXorAndForward(ppvVar1);
  Value_DecodeXorAndForward(ppvVar1);
  Value_DecodeXorAndForward(ppvVar1);
  Value_DecodeXorAndForward(ppvVar1);
  Value_DecodeXorAndForward(ppvVar1);
  Value_DecodeXorAndForward(ppvVar1);
  Value_DecodeXorAndForward(ppvVar1);
  Value_DecodeXorAndForward(ppvVar1);
  Value_DecodeXorAndForward(ppvVar1);
  Value_DecodeXorAndForward(ppvVar1);
  Value_DecodeXorAndForward(ppvVar1);
  Value_DecodeXorAndForward(ppvVar1);
  Value_DecodeXorAndForward(ppvVar1);
  Value_DecodeXorAndForward(ppvVar1);
  Value_DecodeXorAndForward(ppvVar1);
  Value_DecodeXorAndForward(ppvVar1);
  Value_DecodeXorAndForward(ppvVar1);
  Value_DecodeXorAndForward(ppvVar1);
  Value_DecodeXorAndForward(ppvVar1);
  Value_DecodeXorAndForward(ppvVar1);
  Value_DecodeXorAndForward(ppvVar1);
  Value_DecodeXorAndForward(ppvVar1);
  Value_DecodeXorAndForward(ppvVar1);
  Value_DecodeXorAndForward(ppvVar1);
  Value_DecodeXorAndForward(ppvVar1);
  Value_DecodeXorAndForward(ppvVar1);
  Value_DecodeXorAndForward(ppvVar1);
  Value_DecodeXorAndForward(ppvVar1);
  Value_DecodeXorAndForward(ppvVar1);
  Value_DecodeXorAndForward(ppvVar1);
  Value_DecodeXorAndForward(ppvVar1);
  Value_DecodeXorAndForward(ppvVar1);
  Value_DecodeXorAndForward(ppvVar1);
  Value_DecodeXorAndForward(ppvVar1);
  Value_DecodeXorAndForward(ppvVar1);
  Value_DecodeXorAndForward(ppvVar1);
  Value_DecodeXorAndForward(ppvVar1);
  Value_DecodeXorAndForward(ppvVar1);
  Value_DecodeXorAndForward(ppvVar1);
  Value_DecodeXorAndForward(ppvVar1);
  Value_DecodeXorAndForward(ppvVar1);
  Value_DecodeXorAndForward(ppvVar1);
  Value_DecodeXorAndForward(ppvVar1);
  Value_DecodeXorAndForward(ppvVar1);
  Value_DecodeXorAndForward(ppvVar1);
  Value_DecodeXorAndForward(ppvVar1);
  Value_DecodeXorAndForward(ppvVar1);
  Value_DecodeXorAndForward(ppvVar1);
  Value_DecodeXorAndForward(ppvVar1);
  Value_DecodeXorAndForward(ppvVar1);
  Value_DecodeXorAndForward(ppvVar1);
  Value_DecodeXorAndForward(ppvVar1);
  Value_DecodeXorAndForward(ppvVar1);
  Value_DecodeXorAndForward(ppvVar1);
  Value_DecodeXorAndForward(ppvVar1);
  Value_DecodeXorAndForward(ppvVar1);
  Value_DecodeXorAndForward(ppvVar1);
  Value_DecodeXorAndForward(ppvVar1);
  Value_DecodeXorAndForward(ppvVar1);
  Value_DecodeXorAndForward(ppvVar1);
  Value_DecodeXorAndForward(ppvVar1);
  Value_DecodeXorAndForward(ppvVar1);
  Value_DecodeXorAndForward(ppvVar1);
  Value_DecodeXorAndForward(ppvVar1);
  Value_DecodeXorAndForward(ppvVar1);
  Value_DecodeXorAndForward(ppvVar1);
  Value_DecodeXorAndForward(ppvVar1);
  Value_DecodeXorAndForward(ppvVar1);
  Value_DecodeXorAndForward(ppvVar1);
  Value_DecodeXorAndForward(ppvVar1);
  Value_DecodeXorAndForward(ppvVar1);
  Value_DecodeXorAndForward(ppvVar1);
  Value_DecodeXorAndForward(ppvVar1);
  Value_DecodeXorAndForward(ppvVar1);
  Value_DecodeXorAndForward(ppvVar1);
  Value_DecodeXorAndForward(ppvVar1);
  Value_DecodeXorAndForward(ppvVar1);
  Value_DecodeXorAndForward(ppvVar1);
  Value_DecodeXorAndForward(ppvVar1);
  Value_DecodeXorAndForward(ppvVar1);
  Value_DecodeXorAndForward(ppvVar1);
  Value_DecodeXorAndForward(ppvVar1);
  Value_DecodeXorAndForward(ppvVar1);
  Value_DecodeXorAndForward(ppvVar1);
  Value_DecodeXorAndForward(ppvVar1);
  Value_DecodeXorAndForward(ppvVar1);
  Value_DecodeXorAndForward(ppvVar1);
  Value_DecodeXorAndForward(ppvVar1);
  Value_DecodeXorAndForward(ppvVar1);
  Value_DecodeXorAndForward(ppvVar1);
  Value_DecodeXorAndForward(ppvVar1);
  Value_DecodeXorAndForward(ppvVar1);
  Value_DecodeXorAndForward(ppvVar1);
  Value_DecodeXorAndForward(ppvVar1);
  Value_DecodeXorAndForward(ppvVar1);
  Value_DecodeXorAndForward(ppvVar1);
  Value_DecodeXorAndForward(ppvVar1);
  Value_DecodeXorAndForward(ppvVar1);
  Value_DecodeXorAndForward(ppvVar1);
  Value_DecodeXorAndForward(ppvVar1);
  Value_DecodeXorAndForward(ppvVar1);
  Value_DecodeXorAndForward(ppvVar1);
  Value_DecodeXorAndForward(ppvVar1);
  if (&UNK_00dfffff < (undefined *)(*puVar9 & 0xfff00000)) {
    FUN_004eaa20(piVar4,&this->field_0x31c);
    FUN_004eaa20(piVar4,&this->field_0x320);
    FUN_004eaa20(piVar4,&this->field_0x324);
    FUN_004eaa20(piVar4,&this->field_0x328);
    FUN_004eaa20(piVar4,&this->field_0x32c);
  }
  Value_DecodeXorAndForward(ppvVar1);
  Value_DecodeXorAndForward(ppvVar1);
  Value_DecodeXorAndForward(ppvVar1);
  Value_DecodeXorAndForward(ppvVar1);
  Value_DecodeXorAndForward(ppvVar1);
  if (0xffffff < (*puVar9 & 0xfff00000)) {
    (**(code **)(*piVar4 + 0x18))(&this->field_334,4);
    (**(code **)(*piVar4 + 0x18))(&this->field_338,4);
    (**(code **)(*piVar4 + 0x18))(&this->field_33c,4);
    (**(code **)(*piVar4 + 0x18))(&this->field_340,4);
    (**(code **)(*piVar4 + 0x18))(&this->field_344,4);
    (**(code **)(*piVar4 + 0x18))(&this->field_348,4);
  }
  if (0xfffff < (*puVar9 & 0xfff00000)) {
    (**(code **)(*piVar4 + 0x18))(&this->field_394,4);
  }
  iVar10 = 0;
  if (0 < this->field_4c) {
    do {
      Value_DecodeXorAndForward(ppvVar1);
      iVar10 = iVar10 + 1;
    } while (iVar10 < this->field_4c);
  }
  iVar10 = 0;
  if (0 < this->field_5c) {
    do {
      Value_DecodeXorAndForward(ppvVar1);
      iVar10 = iVar10 + 1;
    } while (iVar10 < this->field_5c);
  }
  iVar10 = 0;
  if (0 < this->field_6c) {
    do {
      Value_DecodeXorAndForward(ppvVar1);
      iVar10 = iVar10 + 1;
    } while (iVar10 < this->field_6c);
  }
  (**(code **)(*piVar4 + 0x18))(this->field_3a8,0xc);
  (**(code **)(*piVar4 + 0x18))(this->field_3a8 + 3,0xc);
  (**(code **)(*piVar4 + 0x18))(this->field_3c0,0x10);
  (**(code **)(*piVar4 + 0x18))(this->field_3c0 + 4,0x10);
  (**(code **)(*piVar4 + 0x18))(this->field_3e0,0x10);
  (**(code **)(*piVar4 + 0x18))(&this->field_3f0,4);
  (**(code **)(*piVar4 + 0x18))(&this->field_3f4,4);
  puVar9 = param_3;
  if (*param_3 >> 0x14 < 4) {
    local_14[0] = 0;
    local_14[1] = 0;
    uStack_4 = 0;
    Vec_Resize8Byte(piVar4,local_14);
    uStack_4 = 0xffffffff;
    if (local_14[0] != 0) {
      Mem_FreeOrRelease(local_14[0],DAT_011e86d8);
    }
  }
  else if (*param_3 >> 0x14 < 5) {
    piVar8 = (int *)Serial_CreateObjectFromClass(piVar4,param_4,4,DAT_01279640);
    (**(code **)(*piVar8 + 0x1c))();
  }
  if (0x5fffff < (*puVar9 & 0xfff00000)) {
    (**(code **)(*piVar4 + 0x18))(&this->field_3f8,8);
  }
  if (0x9fffff < (*puVar9 & 0xfff00000)) {
    (**(code **)(*piVar4 + 0x18))(&param_2,4);
    Vector4_Reserve(param_2);
    local_14[0] = 0;
    if (0 < (int)param_2) {
      do {
        iStack_18 = Serial_CreateObjectFromClass(piVar4,param_4,4,DAT_01959e40);
        pvVar7 = this->field_94;
        if ((pvVar7 == (void *)0x0) ||
           ((uint)((int)this->field_9c - (int)pvVar7 >> 2) <=
            (uint)((int)this->field_98 - (int)pvVar7 >> 2))) {
          Vector_InsertRange(this->field_98,1,&iStack_18);
        }
        else {
          piVar8 = this->field_98;
          *piVar8 = iStack_18;
          this->field_98 = piVar8 + 1;
        }
        local_14[0] = local_14[0] + 1;
      } while (local_14[0] < (int)param_2);
    }
  }
  if (&UNK_00cfffff < (undefined *)(*param_3 & 0xfff00000)) {
    (**(code **)(*piVar4 + 0x18))(&param_2,4);
    Vector4_Reserve(param_2);
    iStack_18 = 0;
    if (0 < (int)param_2) {
      do {
        local_14[0] = Serial_CreateObjectFromClass(piVar4,param_4,4,DAT_01959e40);
        pvVar7 = this->field_ac;
        if ((pvVar7 == (void *)0x0) ||
           ((uint)((int)this->field_b4 - (int)pvVar7 >> 2) <=
            (uint)((int)this->field_b0 - (int)pvVar7 >> 2))) {
          Vector_InsertRange(this->field_b0,1,local_14);
        }
        else {
          piVar8 = this->field_b0;
          *piVar8 = local_14[0];
          this->field_b0 = piVar8 + 1;
        }
        iStack_18 = iStack_18 + 1;
      } while (iStack_18 < (int)param_2);
    }
  }
  if (0xbfffff < (*param_3 & 0xfff00000)) {
    (**(code **)(*piVar4 + 0x18))(&iStack_18,4);
    Vector4_Reserve(iStack_18);
    local_14[0] = 0;
    if (0 < iStack_18) {
      do {
        param_2 = (int *)Serial_CreateObjectFromClass(piVar4,param_4,4,DAT_01959e40);
        pvVar7 = this->field_7c;
        if ((pvVar7 == (void *)0x0) ||
           ((uint)((int)this->field_84 - (int)pvVar7 >> 2) <=
            (uint)((int)this->field_80 - (int)pvVar7 >> 2))) {
          Vector_InsertRange(this->field_80,1,&param_2);
        }
        else {
          puVar3 = this->field_80;
          *puVar3 = param_2;
          this->field_80 = puVar3 + 1;
        }
        local_14[0] = local_14[0] + 1;
      } while (local_14[0] < iStack_18);
    }
  }
  if (0xafffff < (*param_3 & 0xfff00000)) {
    Vec_Resize8Byte(piVar4,&this->field_400);
  }
  if (s___AVDyconetIdentifier_Netlib___010ffff0 + 0xf < (char *)(*param_3 & 0xfff00000)) {
    FUN_004eaa20(piVar4,&this->field_0x34c);
    FUN_004eaa20(piVar4,&this->field_0x350);
    Value_DecodeXorAndForward(ppvVar1);
    Value_DecodeXorAndForward(ppvVar1);
  }
  if (0x13fffff < (*param_3 & 0xfff00000)) {
    FUN_004eaa20(piVar4,&this->field_0x354);
    FUN_004eaa20(piVar4,&this->field_0x358);
    FUN_004eaa20(piVar4,&this->field_0x35c);
    FUN_004eaa20(piVar4,&this->field_0x360);
    FUN_004eaa20(piVar4,&this->field_0x364);
    FUN_004eaa20(piVar4,&this->field_0x368);
    FUN_004eaa20(piVar4,&this->field_0x36c);
    FUN_004eaa20(piVar4,&this->field_0x370);
    FUN_004eaa20(piVar4,&this->field_0x374);
    FUN_004eaa20(piVar4,&this->field_0x378);
    FUN_004eaa20(piVar4,&this->field_0x37c);
    FUN_004eaa20(piVar4,&this->field_0x380);
    FUN_004eaa20(piVar4,&this->field_0x384);
    FUN_004eaa20(piVar4,&this->field_0x388);
    FUN_004eaa20(piVar4,&this->field_0x38c);
    FUN_004eaa20(piVar4,&this->field_0x390);
    Value_DecodeXorAndForward(ppvVar1);
    Value_DecodeXorAndForward(ppvVar1);
    Value_DecodeXorAndForward(ppvVar1);
    Value_DecodeXorAndForward(ppvVar1);
    Value_DecodeXorAndForward(ppvVar1);
    Value_DecodeXorAndForward(ppvVar1);
    Value_DecodeXorAndForward(ppvVar1);
    Value_DecodeXorAndForward(ppvVar1);
    Value_DecodeXorAndForward(ppvVar1);
    Value_DecodeXorAndForward(ppvVar1);
    Value_DecodeXorAndForward(ppvVar1);
    Value_DecodeXorAndForward(ppvVar1);
    Value_DecodeXorAndForward(ppvVar1);
    Value_DecodeXorAndForward(ppvVar1);
    Value_DecodeXorAndForward(ppvVar1);
    Value_DecodeXorAndForward(ppvVar1);
  }
  uStack_4 = 2;
  uVar6 = Obf_DecodeFieldValue();
  std::bad_alloc::ctor_dtor(uVar6);
  std::bad_alloc::ctor_dtor(&DAT_00f47e5c);
  std::bad_alloc::ctor_dtor(&DAT_00f47e54);
  Net_RemoveMatchingPending();
  Wrap_Fwd_00743cb0();
  ExceptionList = local_c;
  return;
}



// 0074a1b0  Array_ZeroSlot

/* AI guess (low): Array_ZeroSlot - Zeroes one array slot by index
   AI name (med): Zeroes one array slot by index */

void Array_ZeroSlot(int param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 4 + param_1 * 4) = 0;
  return;
}



// 0074a1c0  Array_GetDwordAt

/* AI name (med): indexed dword getter */

undefined4 Array_GetDwordAt(int param_1)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 4 + param_1 * 4);
}



// 0074a1d0  Table_CountFreeSlots

/* AI name (med): counts zero flag bytes in per-index table */

int Table_CountFreeSlots(int param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  
  iVar1 = *(int *)(in_ECX + 4 + param_1 * 4);
  iVar2 = 0;
  iVar3 = 0;
  if (0 < iVar1) {
    do {
      if (*(char *)(param_1 * 0x10 + 0x34f8c + in_ECX + iVar3) == '\0') {
        iVar2 = iVar2 + 1;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
  return iVar2;
}



// 0074a250  Init_TableStride8

/* AI guess (low): Init_TableStride8 - Sets 21 table fields to 8
   AI name (med): Sets 21 table fields to 8 */

void Init_TableStride8(int param_1)

{
  *(undefined4 *)(param_1 + 4) = 8;
  *(undefined4 *)(param_1 + 0x14) = 8;
  *(undefined4 *)(param_1 + 0x24) = 8;
  *(undefined4 *)(param_1 + 0x34) = 8;
  *(undefined4 *)(param_1 + 0x44) = 8;
  *(undefined4 *)(param_1 + 8) = 8;
  *(undefined4 *)(param_1 + 0x18) = 8;
  *(undefined4 *)(param_1 + 0x28) = 8;
  *(undefined4 *)(param_1 + 0x38) = 8;
  *(undefined4 *)(param_1 + 0x48) = 8;
  *(undefined4 *)(param_1 + 0xc) = 8;
  *(undefined4 *)(param_1 + 0x1c) = 8;
  *(undefined4 *)(param_1 + 0x2c) = 8;
  *(undefined4 *)(param_1 + 0x3c) = 8;
  *(undefined4 *)(param_1 + 0x4c) = 8;
  *(undefined4 *)(param_1 + 0x10) = 8;
  *(undefined4 *)(param_1 + 0x20) = 8;
  *(undefined4 *)(param_1 + 0x30) = 8;
  *(undefined4 *)(param_1 + 0x40) = 8;
  *(undefined4 *)(param_1 + 0x50) = 8;
  return;
}



// 0074a2a0  Wrap_006f4f80

/* AI name (med): Calls two helpers from 006f4f60 and 006f4f80 */

void Wrap_006f4f80(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  float10 fVar3;
  
  iVar1 = DAT_01942c14;
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(DAT_01942c14 + 0x2c);
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(iVar1 + 0x30);
  *(undefined1 *)(param_1 + 0x10) = *(undefined1 *)(iVar1 + 0x34);
  fVar3 = (float10)Accessor_GetFloat0x24();
  *(undefined4 *)(param_1 + 0x14) = 8;
  *(float *)(param_1 + 4) = (float)fVar3;
  *(undefined1 *)(param_1 + 0x18) = *(undefined1 *)(iVar1 + 0x36);
  *(undefined1 *)(param_1 + 0x19) = *(undefined1 *)(iVar1 + 0x37);
  *(undefined1 *)(param_1 + 0x1a) = *(undefined1 *)(iVar1 + 0x38);
  *(undefined1 *)(param_1 + 0x1b) = *(undefined1 *)(iVar1 + 0x39);
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(iVar1 + 0x3c);
  *(undefined1 *)(param_1 + 0x1c) = *(undefined1 *)(iVar1 + 0x3a);
  uVar2 = Obj_GetField28();
  *(undefined4 *)(param_1 + 0x24) = uVar2;
  return;
}



// 0074a310  Config_InitDefaults

/* AI guess (low): Config_InitDefaults0x10 - Sets default values in small config struct
   AI name (med): Sets default values in small config struct */

void Config_InitDefaults(int param_1)

{
  *(undefined4 *)(param_1 + 4) = 0x10;
  *(undefined1 *)(param_1 + 8) = 1;
  *(undefined1 *)(param_1 + 9) = 1;
  *(undefined1 *)(param_1 + 10) = 0;
  return;
}



// 0074a3b0  PlayerList_CopyNames

/* AI name (med): copies player names into fixed slots */

void PlayerList_CopyNames(int param_1)

{
  int *piVar1;
  int iVar2;
  wchar_t *_Src;
  int iVar3;
  
  iVar3 = 0;
  *(undefined4 *)(param_1 + 0x834) = 0;
  piVar1 = DAT_0127905c;
  if ((DAT_0127905c != (int *)0x0) && (iVar2 = (**(code **)(*DAT_0127905c + 0xd0))(), 0 < iVar2)) {
    do {
      iVar2 = *(int *)(param_1 + 0x834);
      *(int *)(param_1 + 0x834) = iVar2 + 1;
      HandleTable_ResolveIndexed(iVar3);
      _Src = (wchar_t *)Obf_DecodeFieldValue();
      wcscpy_s((wchar_t *)(iVar2 * 0x418 + 4 + param_1),0x104,_Src);
      iVar3 = iVar3 + 1;
      iVar2 = (**(code **)(*piVar1 + 0xd0))();
    } while (iVar3 < iVar2);
  }
  return;
}



// 0074a440  Obj_CopyFourSlotStats

/* AI name (med): copies four slot stat blocks or defaults */

void Obj_CopyFourSlotStats(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int local_4;
  
  iVar3 = 0;
  puVar2 = (undefined4 *)(param_1 + 0x14);
  do {
    if ((&DAT_0153cdc0)[iVar3] == 0) {
      puVar2[-4] = 8;
      *puVar2 = 8;
      puVar2[4] = 8;
      puVar2[8] = 8;
      puVar2[0xc] = 8;
    }
    else {
      local_4 = iVar3;
      iVar1 = Cache_GetOrCreateEntry(&local_4);
      puVar2[-4] = *(undefined4 *)(iVar1 + 0xd0);
      *puVar2 = *(undefined4 *)(iVar1 + 0xd4);
      puVar2[4] = *(undefined4 *)(iVar1 + 0xd8);
      puVar2[8] = *(undefined4 *)(iVar1 + 0xdc);
      puVar2[0xc] = *(undefined4 *)(iVar1 + 0xe0);
    }
    iVar3 = iVar3 + 1;
    puVar2 = puVar2 + 1;
  } while (iVar3 < 4);
  return;
}



// 0074a4c0  Player_LoadAppearanceOrDefault

/* AI name (med): reads stored appearance or sets default values */

void Player_LoadAppearanceOrDefault(int param_1)

{
  int iVar1;
  int local_4;
  
  if ((*(uint *)(DAT_01279fd8 + 0x2d0) < 4) &&
     (local_4 = *(int *)(DAT_01279fd8 + 0x2d0), (&DAT_0153cdc0)[local_4] != 0)) {
    iVar1 = Cache_GetOrCreateEntry(&local_4);
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(iVar1 + 0x100);
    *(undefined1 *)(param_1 + 8) = *(undefined1 *)(iVar1 + 0x104);
    *(undefined1 *)(param_1 + 9) = *(undefined1 *)(iVar1 + 0x105);
    *(undefined1 *)(param_1 + 10) = *(undefined1 *)(iVar1 + 0x106);
    return;
  }
  *(undefined4 *)(param_1 + 4) = 0x10;
  *(undefined1 *)(param_1 + 8) = 1;
  *(undefined1 *)(param_1 + 9) = 1;
  *(undefined1 *)(param_1 + 10) = 0;
  return;
}



// 0074a550  Ptr_FreeChecked

/* AI guess (low): Ptr_FreeCheckedC - Frees stored pointer through checked release routine
   AI name (med): Frees stored pointer via checked release */

void Ptr_FreeChecked(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
    Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
  }
  return;
}



// 0074a570  Session_BuildPlayerRoster

/* AI guess (low): Session_BuildPlayerRoster - Builds player entry list with wide string copies
   AI name (med): Builds player entry list with wide string copies */

void Session_BuildPlayerRoster(int *param_1)

{
  LONG *lpAddend;
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  LONG LVar4;
  int iVar5;
  int iVar6;
  code *pcVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  undefined1 auStack_2a [2];
  byte *pbStack_28;
  int iStack_20;
  int iStack_1c;
  LONG *pLStack_18;
  int iStack_14;
  undefined1 auStack_10 [4];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e52120;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_2a + -0x12);
  ExceptionList = &local_c;
  param_1[1] = 0;
  param_1[2] = 0;
  piVar1 = DAT_0127905c;
  piVar10 = DAT_01277b7c;
  if (((DAT_01277b7c[100] != 0) && (DAT_0127905c != (int *)0x0)) &&
     (pLStack_18 = (LONG *)(**(code **)(*DAT_01277b7c + 0x90))(uVar2), pLStack_18 != (LONG *)0x0)) {
    iStack_14 = 0;
    pcVar7 = wcscpy_s_exref;
    if (0 < piVar10[100]) {
      pbStack_28 = (byte *)0x0;
      do {
        iStack_1c = Vec_GetElemPtrChecked(*(undefined1 *)(piVar10[0x65] + (int)pbStack_28 + 0x59));
        iVar8 = piVar10[0x65] + (int)pbStack_28;
        uVar2 = (uint)*(byte *)(iVar8 + 0x58);
        if (uVar2 != 0xff) {
          iVar5 = *(int *)(iVar8 + 0x54);
          iVar6 = param_1[uVar2 + 1];
          iVar9 = uVar2 * 0x10;
          param_1[(iVar6 + iVar9) * 2 + 0xd3ec] = *(int *)(iVar8 + 0x50);
          param_1[(iVar6 + iVar9) * 2 + 0xd3ed] = iVar5;
          iStack_20 = 0;
          uStack_4 = 0;
          FormatWideStringAlloc
                    (&iStack_20,&DAT_00f10e58,*(undefined4 *)((int)pbStack_28 + piVar10[0x65]));
          (*pcVar7)(param_1 + (param_1[uVar2 + 1] + iVar9) * 0x69c + 3,0x104,iStack_20);
          if (iStack_1c == 0) {
            *(undefined2 *)(param_1 + (param_1[uVar2 + 1] + iVar9) * 0x69c + 0x85) = 0;
            param_1[param_1[uVar2 + 1] + iVar9 + 0xd383] = 0;
          }
          else {
            uVar3 = Obf_DecodeFieldValue();
            (*pcVar7)(param_1 + (param_1[uVar2 + 1] + iVar9) * 0x69c + 0x85,0x104,uVar3);
            param_1[param_1[uVar2 + 1] + iVar9 + 0xd383] = *(int *)(iStack_1c + 0x84);
          }
          uVar3 = Obf_DecodeFieldValue();
          (*pcVar7)(param_1 + (param_1[uVar2 + 1] + iVar9) * 0x69c + 0x107,0x104,uVar3);
          *(undefined1 *)((int)param_1 + param_1[uVar2 + 1] + iVar9 + 0x34ecc) =
               *(undefined1 *)((int)pbStack_28 + 0x60 + piVar10[0x65]);
          param_1[param_1[uVar2 + 1] + iVar9 + 0xd3bb] =
               *(int *)((int)pbStack_28 + 0x5c + piVar10[0x65]);
          *(undefined1 *)((int)param_1 + param_1[uVar2 + 1] + iVar9 + 0x34f8c) = 0;
          *(undefined1 *)((int)param_1 + param_1[uVar2 + 1] + iVar9 + 0x34f6c) = 1;
          *(undefined1 *)((int)param_1 + param_1[uVar2 + 1] + iVar9 + 0x34e8c) =
               *(undefined1 *)((int)pbStack_28 + 0x61 + piVar10[0x65]);
          *(undefined1 *)((int)param_1 + param_1[uVar2 + 1] + iVar9 + 0x34eac) = 0;
          *(undefined1 *)((int)param_1 + param_1[uVar2 + 1] + iVar9 + 0x34eac) = 0;
          param_1[uVar2 + 1] = param_1[uVar2 + 1] + 1;
          uStack_4 = 0xffffffff;
          if (iStack_20 != 0) {
            lpAddend = (LONG *)(iStack_20 + -4);
            LVar4 = InterlockedDecrement(lpAddend);
            if (LVar4 == 0) {
              Mem_FreeOrRelease(lpAddend,DAT_011e86d8);
            }
          }
          pcVar7 = wcscpy_s_exref;
        }
        pbStack_28 = (byte *)((int)pbStack_28 + 0x68);
        iStack_14 = iStack_14 + 1;
      } while (iStack_14 < piVar10[100]);
    }
    if (DAT_0193e588 != 0) {
      iVar5 = Obj_GetSubobjectAt0xFB8();
      iVar8 = 0;
      iStack_14 = 0;
      iVar6 = (**(code **)(*piVar1 + 0xd0))();
      if (0 < iVar6) {
        pbStack_28 = (byte *)(iVar5 + 0xb4);
        piVar10 = param_1;
        do {
          piVar10 = piVar10 + 1;
          iVar5 = SoundEngine_ProcessCallbacks(iVar8,auStack_10);
          if (0 < iVar5) {
            iVar8 = iVar8 * 0x10;
            iStack_1c = 0;
            do {
              iStack_20 = 0;
              iStack_1c = iStack_1c + 1;
              uStack_4 = 1;
              FormatWideStringAlloc(&iStack_20,L"Bot %d",iStack_1c);
              (*pcVar7)(param_1 + (*piVar10 + iVar8) * 0x69c + 3,0x104,iStack_20);
              (*pcVar7)(param_1 + (*piVar10 + iVar8) * 0x69c + 0x85,0x104,&DAT_00f0d35c);
              (*pcVar7)(param_1 + (*piVar10 + iVar8) * 0x69c + 0x107,0x104,&DAT_00f0d35c);
              param_1[*piVar10 + iVar8 + 0xd383] = (uint)*pbStack_28;
              *(undefined1 *)(*piVar10 + iVar8 + 0x34e8c + (int)param_1) = 0;
              *(undefined1 *)(*piVar10 + iVar8 + 0x34eac + (int)param_1) = 0;
              *(undefined1 *)(*piVar10 + iVar8 + 0x34ecc + (int)param_1) = 1;
              param_1[*piVar10 + iVar8 + 0xd3bb] = 4;
              *(undefined1 *)(*piVar10 + iVar8 + 0x34f6c + (int)param_1) = 1;
              *(undefined1 *)(*piVar10 + iVar8 + 0x34f8c + (int)param_1) = 1;
              *piVar10 = *piVar10 + 1;
              uStack_4 = 0xffffffff;
              if (iStack_20 != 0) {
                pLStack_18 = (LONG *)(iStack_20 + -4);
                LVar4 = InterlockedDecrement(pLStack_18);
                if (LVar4 == 0) {
                  Mem_FreeOrRelease(pLStack_18,DAT_011e86d8);
                }
              }
            } while (iStack_1c < iVar5);
            iVar8 = iStack_14;
          }
          pbStack_28 = pbStack_28 + 1;
          iVar8 = iVar8 + 1;
          iStack_14 = iVar8;
          iVar5 = (**(code **)(*piVar1 + 0xd0))();
        } while (iVar8 < iVar5);
      }
    }
  }
  ExceptionList = local_c;
  return;
}



// 0074aa10  Str_InitCachedNames

/* AI guess (low): Str_InitCachedNames - fills name table entries with copied strings
   AI name (med): Fills name table entries with copied strings */

void Str_InitCachedNames(wchar_t *param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  LONG LVar4;
  undefined4 uStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e52148;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x20U;
  ExceptionList = &local_c;
  param_1[0xcec6] = L'\0';
  param_1[0xcec7] = L'\0';
  (**(code **)(*DAT_01277b7c + 0x90))(uVar2);
  uVar3 = Obf_DecodeFieldValue();
  WString_Assign(uVar3);
  iVar1 = *(int *)(param_1 + 0xcec6);
  uStack_4 = 0;
  *(int *)(param_1 + 0xcec6) = iVar1 + 1;
  wcscpy_s(param_1 + iVar1 * 0x20c + 0xe,0x104,param_1);
  uStack_10 = 9;
  do {
    uVar3 = Obf_DecodeFieldValue();
    std::bad_alloc::ctor_dtor(uVar3);
    iVar1 = *(int *)(param_1 + 0xcec6);
    *(int *)(param_1 + 0xcec6) = iVar1 + 1;
    wcscpy_s(param_1 + iVar1 * 0x20c + 0xe,0x104,param_1);
    uStack_10 = uStack_10 + -1;
  } while (uStack_10 != 0);
  param_1[0xcec8] = L'\0';
  param_1[0xcec9] = L'\0';
  uVar3 = Obf_DecodeFieldValue();
  std::bad_alloc::ctor_dtor(uVar3);
  iVar1 = *(int *)(param_1 + 0xcec8);
  *(int *)(param_1 + 0xcec8) = iVar1 + 1;
  wcscpy_s(param_1 + iVar1 * 0x20c + 0x6666,0x104,param_1);
  uVar3 = Obf_DecodeFieldValue();
  std::bad_alloc::ctor_dtor(uVar3);
  iVar1 = *(int *)(param_1 + 0xcec8);
  *(int *)(param_1 + 0xcec8) = iVar1 + 1;
  wcscpy_s(param_1 + iVar1 * 0x20c + 0x6666,0x104,param_1);
  uVar3 = Obf_DecodeFieldValue();
  std::bad_alloc::ctor_dtor(uVar3);
  iVar1 = *(int *)(param_1 + 0xcec8);
  *(int *)(param_1 + 0xcec8) = iVar1 + 1;
  wcscpy_s(param_1 + iVar1 * 0x20c + 0x6666,0x104,param_1);
  uVar3 = Obf_DecodeFieldValue();
  std::bad_alloc::ctor_dtor(uVar3);
  iVar1 = *(int *)(param_1 + 0xcec8);
  *(int *)(param_1 + 0xcec8) = iVar1 + 1;
  wcscpy_s(param_1 + iVar1 * 0x20c + 0x6666,0x104,param_1);
  uVar3 = Obf_DecodeFieldValue();
  std::bad_alloc::ctor_dtor(uVar3);
  iVar1 = *(int *)(param_1 + 0xcec8);
  *(int *)(param_1 + 0xcec8) = iVar1 + 1;
  wcscpy_s(param_1 + iVar1 * 0x20c + 0x6666,0x104,param_1);
  if (param_1 != (wchar_t *)0x0) {
    LVar4 = InterlockedDecrement((LONG *)(param_1 + -2));
    if (LVar4 == 0) {
      Mem_FreeOrRelease(param_1 + -2,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0074ac90  Class_EnumerateNames

/* AI name (med): enumerates list copying wide names, capped at 0x104 */

void Class_EnumerateNames(int param_1)

{
  int iVar1;
  wchar_t *_Src;
  int iVar2;
  
  iVar2 = 0;
  *(undefined4 *)(param_1 + 0xcd7c) = 0;
  if ((DAT_0127905c != 0) && (iVar1 = Vec_SizeInDwords(), 0 < iVar1)) {
    do {
      iVar1 = Vec_GetElemPtrChecked(iVar2);
      _Src = (wchar_t *)Obf_DecodeFieldValue();
      wcscpy_s((wchar_t *)(*(int *)(param_1 + 0xcd7c) * 0x418 + 4 + param_1),0x104,_Src);
      *(undefined4 *)(param_1 + 0xccb4 + *(int *)(param_1 + 0xcd7c) * 4) =
           *(undefined4 *)(iVar1 + 0x84);
      *(int *)(param_1 + 0xcd7c) = *(int *)(param_1 + 0xcd7c) + 1;
      iVar2 = iVar2 + 1;
      iVar1 = Vec_SizeInDwords();
    } while (iVar2 < iVar1);
  }
  return;
}



// 0074ad20  Config_BuildNameList

/* AI guess (low): Config_BuildNameList - builds wide-string name list from config entries
   AI name (med): Builds wide-string name list from config entries */

void Config_BuildNameList(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined1 uVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  void *pvVar6;
  undefined4 *puVar7;
  wchar_t *pwVar8;
  wchar_t *pwVar9;
  float10 fVar10;
  undefined4 local_4b4;
  wchar_t *local_4b0;
  int local_4ac;
  wchar_t *local_4a8;
  undefined1 local_4a2;
  undefined1 local_4a1;
  undefined4 *local_4a0;
  undefined4 *local_49c;
  undefined4 local_498;
  wchar_t *local_494;
  void *local_490;
  int local_48c;
  wchar_t local_488 [31];
  undefined2 local_44a;
  undefined4 local_440;
  undefined4 local_43c;
  undefined4 local_438 [263];
  uint local_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00e52186;
  local_14 = ExceptionList;
  local_1c = DAT_01106d90 ^ (uint)&local_4b4;
  uVar4 = DAT_01106d90 ^ (uint)(local_488 + -0x1c);
  ExceptionList = &local_14;
  param_1[0x1061] = 0;
  *(undefined1 *)(param_1 + 0x1062) = 0;
  if ((DAT_01278c34 != 0) && (DAT_019401c8 == 7)) {
    local_490 = (void *)0x0;
    local_48c = 0;
    local_49c = (undefined4 *)0x0;
    local_498 = 0;
    local_c = 1;
    std::bad_alloc::ctor_dtor(&local_490,&local_49c);
    param_1[0x1061] = local_48c;
    if (0 < local_48c) {
      local_4b0 = (wchar_t *)(param_1 + 0x10eb);
      local_4a8 = (wchar_t *)(-0x48a8 - (int)param_1);
      local_4ac = 0;
      local_4b4 = (undefined4 *)0x0;
      puVar7 = param_1 + 0x122a;
      puVar1 = param_1;
      do {
        wcscpy_s((wchar_t *)(puVar1 + 1),0x104,*(wchar_t **)((int)local_4b4 + (int)local_490));
        puVar1[0x106] = 1;
        local_494 = *(wchar_t **)((int)local_4b4 + (int)local_490);
        memset(local_488,0,0x40);
        wcsncpy_s(local_488,0x20,local_494,0x1f);
        local_44a = 0;
        uVar2 = PartyUser_MatchesName(local_488);
        *(undefined1 *)((int)puVar7 + -0x71f) = uVar2;
        iVar5 = local_4ac + (int)local_49c;
        if (iVar5 == 0) {
          local_4a0 = (undefined4 *)0x0;
        }
        else {
          local_4a0 = (undefined4 *)(iVar5 + 0x48);
        }
        *(undefined4 *)(local_4b0 + 0x22) = *local_4a0;
        *(undefined4 *)(local_4b0 + 0x24) = local_4a0[1];
        *(undefined1 *)local_4b0 = 0;
        local_494 = (wchar_t *)Cast_ToPartyUser(iVar5);
        fVar10 = (float10)Timer_GetPerfCounterSeconds();
        local_4b4 = local_4b4 + 1;
        *(bool *)puVar7 = fVar10 - (float10)*(double *)((int)local_494 + 0x140) < (float10)1;
        puVar7 = (undefined4 *)((int)puVar7 + 1);
        local_4ac = local_4ac + 0x50;
        local_4b0 = local_4b0 + 0x28;
        puVar1 = puVar1 + 0x106;
      } while ((int)local_4a8 + (int)puVar7 < (int)param_1[0x1061]);
    }
    cVar3 = Net_IsLoggedInUser(uVar4);
    if (cVar3 != '\0') {
      *(undefined1 *)(param_1 + 0x1062) = 1;
    }
    if (local_49c != (undefined4 *)0x0) {
      Mem_FreeOrRelease(local_49c,DAT_011e86d8);
    }
    local_c = 0xffffffff;
    if (local_490 != (void *)0x0) {
      iVar5 = (int)local_490 + -4;
      _eh_vector_destructor_iterator_(local_490,4,*(int *)((int)local_490 + -4),StrBuf_Release);
      Mem_FreeOrRelease(iVar5,DAT_011e86d8);
    }
  }
  local_494 = (wchar_t *)0x0;
  if (0 < param_1[0x1061] + -1) {
    local_4a8 = (wchar_t *)(param_1 + 1);
    local_4b4 = param_1 + 0x10fc;
    pvVar6 = (void *)(1 - (int)param_1);
    local_49c = param_1;
    local_490 = pvVar6;
    do {
      local_4ac = (int)local_49c + (int)pvVar6;
      if (local_4ac < (int)param_1[0x1061]) {
        local_4b0 = local_4a8 + 0x20c;
        local_4a0 = local_4b4 + 0x14;
        do {
          if ((*(char *)((int)param_1 + local_4ac + 0x4189) != '\0') ||
             ((*(char *)((int)local_49c + 0x4189) == '\0' &&
              (iVar5 = _wcsicmp(local_4a8,local_4b0), 0 < iVar5)))) {
            pwVar8 = local_4a8;
            puVar7 = local_438;
            for (iVar5 = 0x106; iVar5 != 0; iVar5 = iVar5 + -1) {
              *puVar7 = *(undefined4 *)pwVar8;
              pwVar8 = pwVar8 + 2;
              puVar7 = puVar7 + 1;
            }
            local_4a2 = *(undefined1 *)((int)local_49c + 0x4189);
            puVar7 = (undefined4 *)(-(uint)(local_4b4 != (undefined4 *)0x48) & (uint)local_4b4);
            local_440 = *puVar7;
            local_43c = puVar7[1];
            local_4a1 = *(undefined1 *)(local_49c + 0x122a);
            pwVar8 = local_4b0;
            pwVar9 = local_4a8;
            for (iVar5 = 0x106; iVar5 != 0; iVar5 = iVar5 + -1) {
              *(undefined4 *)pwVar9 = *(undefined4 *)pwVar8;
              pwVar8 = pwVar8 + 2;
              pwVar9 = pwVar9 + 2;
            }
            *(undefined1 *)((int)local_49c + 0x4189) =
                 *(undefined1 *)((int)param_1 + local_4ac + 0x4189);
            puVar7 = (undefined4 *)(-(uint)(local_4a0 != (undefined4 *)0x48) & (uint)local_4a0);
            *local_4b4 = *puVar7;
            local_4b4[1] = puVar7[1];
            *(undefined1 *)(local_4b4 + -0x11) = 0;
            *(undefined1 *)(local_49c + 0x122a) = *(undefined1 *)((int)param_1 + local_4ac + 0x48a8)
            ;
            puVar7 = local_438;
            pwVar8 = local_4b0;
            for (iVar5 = 0x106; iVar5 != 0; iVar5 = iVar5 + -1) {
              *(undefined4 *)pwVar8 = *puVar7;
              puVar7 = puVar7 + 1;
              pwVar8 = pwVar8 + 2;
            }
            *(undefined1 *)((int)param_1 + local_4ac + 0x4189) = local_4a2;
            *local_4a0 = local_440;
            local_4a0[1] = local_43c;
            *(undefined1 *)(local_4a0 + -0x11) = 0;
            *(undefined1 *)((int)param_1 + local_4ac + 0x48a8) = local_4a1;
          }
          local_4b0 = local_4b0 + 0x20c;
          local_4ac = local_4ac + 1;
          local_4a0 = local_4a0 + 0x14;
        } while (local_4ac < (int)param_1[0x1061]);
        pvVar6 = local_490;
      }
      local_49c = (undefined4 *)((int)local_49c + 1);
      local_4a8 = local_4a8 + 0x20c;
      local_494 = (wchar_t *)((int)local_494 + 1);
      local_4b4 = local_4b4 + 0x14;
    } while ((int)local_494 < param_1[0x1061] + -1);
  }
  ExceptionList = local_14;
  __security_check_cookie(local_1c ^ (uint)&local_4b4);
  return;
}



// 0074b160  Net_DispatchMessageByType

/* AI guess (low): Net_DispatchMessageByType - switch on message type, dispatches to handlers
   AI name (med): Switch on message type, dispatches handlers */

void Net_DispatchMessageByType(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  int local_4;
  
  puVar4 = param_1;
  switch(*param_1) {
  case 0:
    if (DAT_0127905c != (int *)0x0) {
      (**(code **)(*DAT_0127905c + 0x290))(param_1);
      Adept::PlayerIdentifier::ctor_dtor();
      return;
    }
    break;
  case 1:
    (**(code **)(*DAT_01277b7c + 0x90))();
    Wrap_Fwd_00745e50(puVar4);
    return;
  case 2:
  case 4:
  case 5:
  case 9:
    break;
  case 3:
    if (DAT_0127905c != (int *)0x0) {
      PlayerList_CopyNames(param_1);
      return;
    }
    break;
  case 6:
    Session_BuildPlayerRoster(param_1);
    return;
  case 7:
    param_1[2] = 0;
    if (((uint)param_1[1] < 4) && (local_4 = param_1[1], (&DAT_0153cdc0)[local_4] != 0)) {
      iVar5 = Cache_GetOrCreateEntry(&local_4);
      puVar4[2] = *(undefined4 *)(iVar5 + 0x10);
      return;
    }
    break;
  case 8:
    iVar5 = (**(code **)(*DAT_01277b7c + 0x90))();
    puVar3 = puVar4 + 1;
    puVar6 = puVar3;
    for (iVar1 = 100; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar6 = 0;
      puVar6 = puVar6 + 1;
    }
    if (*(int *)(iVar5 + 0x94) == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(iVar5 + 0x98) - *(int *)(iVar5 + 0x94) >> 2;
    }
    iVar2 = 0;
    puVar4[0x65] = iVar1;
    if (0 < iVar1) {
      do {
        *puVar3 = *(undefined4 *)(*(int *)(iVar5 + 0x94) + iVar2 * 4);
        iVar2 = iVar2 + 1;
        puVar3 = puVar3 + 1;
      } while (iVar2 < (int)puVar4[0x65]);
    }
    break;
  case 10:
    param_1[2] = DAT_01277b7c[0x6e];
    return;
  case 0xb:
    iVar5 = 0;
    do {
      puVar4 = puVar4 + 1;
      if ((&DAT_0153cdc0)[iVar5] == 0) {
        *puVar4 = 0;
      }
      else {
        param_1 = (undefined4 *)iVar5;
        iVar1 = Cache_GetOrCreateEntry(&param_1);
        *puVar4 = *(undefined4 *)(iVar1 + 0xc4);
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < 4);
    return;
  case 0xc:
    Config_BuildNameList(param_1);
    return;
  default:
    goto switchD_0074b172_default;
  }
switchD_0074b172_default:
  return;
}



// 0074b320  Players_InitAppearanceTable

/* AI name (med): initializes nine player slots from table */

void Players_InitAppearanceTable(int param_1)

{
  undefined4 ***pppuVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 **ppuVar4;
  int iVar5;
  undefined4 **ppuVar6;
  undefined4 *puVar7;
  undefined4 ***pppuVar8;
  undefined4 ***local_44;
  undefined4 **ppuStack_40;
  int *local_2c;
  undefined1 *local_28;
  undefined1 ***local_1c;
  undefined4 **local_18;
  undefined1 ***local_14 [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e521c8;
  local_c = ExceptionList;
  ppuStack_40 = (undefined4 **)(DAT_01106d90 ^ (uint)(local_14 + -10));
  ExceptionList = &local_c;
  local_28 = (undefined1 *)(param_1 + 0x108);
  local_2c = &DAT_0153cdc0;
  pppuVar8 = (undefined4 ***)(param_1 + 0xa4);
  puVar7 = (undefined4 *)(param_1 + 0x14);
  do {
    if (*local_2c == 0) {
      puVar7[8] = 2;
      puVar7[0xc] = 2;
      puVar7[0x10] = 0x32;
      puVar7[0x14] = 0x32;
      puVar7[-4] = 1;
      *puVar7 = 1;
      puVar7[4] = 0;
      puVar7[0x18] = 1;
      puVar7[0x1c] = 1;
      puVar7[0x20] = 0;
      if (((undefined1 ****)pppuVar8 != local_14) && (*pppuVar8 != (undefined4 **)0x0)) {
        local_44 = (undefined4 ***)DAT_011e86d8;
        Mem_FreeOrRelease(*pppuVar8);
        pppuVar8[1] = (undefined4 **)0x0;
        *pppuVar8 = (undefined4 **)0x0;
      }
      pppuVar1 = pppuVar8 + 8;
      if (((undefined1 ****)pppuVar1 != local_14) && (*pppuVar1 != (undefined4 **)0x0)) {
        local_44 = (undefined4 ***)DAT_011e86d8;
        Mem_FreeOrRelease(*pppuVar1);
        pppuVar8[9] = (undefined4 **)0x0;
        *pppuVar1 = (undefined4 **)0x0;
      }
      puVar7[0x34] = 0;
      puVar7[0x38] = 0;
      local_28[-4] = 1;
      *local_28 = 0;
      local_28[4] = 1;
      local_28[8] = 1;
      local_4 = 0xffffffff;
    }
    else {
      local_1c = (undefined1 ***)(local_28 + (-0x108 - param_1));
      local_44 = &local_1c;
      local_14[0] = local_1c;
      iVar3 = Cache_GetOrCreateEntry();
      puVar7[-4] = *(undefined4 *)(iVar3 + 0x18);
      *puVar7 = *(undefined4 *)(iVar3 + 0x20);
      puVar7[4] = *(undefined4 *)(iVar3 + 0x24);
      puVar7[8] = *(undefined4 *)(iVar3 + 0x3c);
      puVar7[0xc] = *(undefined4 *)(iVar3 + 0x40);
      puVar7[0x10] = *(undefined4 *)(iVar3 + 0x44);
      puVar7[0x14] = *(undefined4 *)(iVar3 + 0x48);
      puVar7[0x18] = *(undefined4 *)(iVar3 + 0x28);
      puVar7[0x1c] = *(undefined4 *)(iVar3 + 0x30);
      puVar7[0x20] = *(undefined4 *)(iVar3 + 0x34);
      if (pppuVar8 != (undefined4 ***)(iVar3 + 0xa4)) {
        ppuVar4 = *(undefined4 ***)(iVar3 + 0xa8);
        if ((int)ppuVar4 < 1) {
          if (*pppuVar8 != (undefined4 **)0x0) {
            local_44 = (undefined4 ***)DAT_011e86d8;
            Mem_FreeOrRelease(*pppuVar8);
            pppuVar8[1] = (undefined4 **)0x0;
            *pppuVar8 = (undefined4 **)0x0;
          }
        }
        else {
          ppuVar6 = *(undefined4 ***)(iVar3 + 0xa4);
          if (ppuVar4 != pppuVar8[1]) {
            if (*pppuVar8 != (undefined4 **)0x0) {
              local_44 = (undefined4 ***)DAT_011e86d8;
              Mem_FreeOrRelease(*pppuVar8);
            }
            pppuVar8[1] = ppuVar4;
            local_44 = (undefined4 ***)&DAT_011e86e0;
            ppuVar4 = (undefined4 **)
                      std::bad_alloc::ctor_dtor
                                (-(uint)((int)(ZEXT48(ppuVar4) * 8 >> 0x20) != 0) |
                                 (uint)(ZEXT48(ppuVar4) * 8));
            *pppuVar8 = ppuVar4;
          }
          iVar5 = 0;
          if (0 < (int)pppuVar8[1]) {
            do {
              ppuVar4 = *pppuVar8;
              ppuVar4[iVar5 * 2] = ppuVar6[iVar5 * 2];
              ppuVar4[iVar5 * 2 + 1] = ppuVar6[iVar5 * 2 + 1];
              iVar5 = iVar5 + 1;
            } while (iVar5 < (int)pppuVar8[1]);
          }
        }
      }
      pppuVar1 = pppuVar8 + 8;
      if (pppuVar1 != (undefined4 ***)(iVar3 + 0xac)) {
        local_18 = *(undefined4 ***)(iVar3 + 0xb0);
        if ((int)local_18 < 1) {
          if (*pppuVar1 != (undefined4 **)0x0) {
            local_44 = (undefined4 ***)DAT_011e86d8;
            Mem_FreeOrRelease(*pppuVar1);
            pppuVar8[9] = (undefined4 **)0x0;
            *pppuVar1 = (undefined4 **)0x0;
          }
        }
        else {
          ppuVar4 = *(undefined4 ***)(iVar3 + 0xac);
          if (local_18 != pppuVar8[9]) {
            if (*pppuVar1 != (undefined4 **)0x0) {
              local_44 = (undefined4 ***)DAT_011e86d8;
              Mem_FreeOrRelease(*pppuVar1);
            }
            pppuVar8[9] = local_18;
            local_44 = (undefined4 ***)&DAT_011e86e0;
            ppuVar6 = (undefined4 **)
                      std::bad_alloc::ctor_dtor
                                (-(uint)((int)(ZEXT48(local_18) * 8 >> 0x20) != 0) |
                                 (uint)(ZEXT48(local_18) * 8));
            *pppuVar1 = ppuVar6;
          }
          iVar5 = 0;
          if (0 < (int)pppuVar8[9]) {
            do {
              ppuVar6 = *pppuVar1;
              ppuVar6[iVar5 * 2] = ppuVar4[iVar5 * 2];
              ppuVar6[iVar5 * 2 + 1] = ppuVar4[iVar5 * 2 + 1];
              iVar5 = iVar5 + 1;
            } while (iVar5 < (int)pppuVar8[9]);
          }
        }
      }
      puVar7[0x34] = *(undefined4 *)(iVar3 + 0xb4);
      local_18 = &local_44;
      puVar7[0x38] = *(undefined4 *)(iVar3 + 0xb8);
      local_44 = (undefined4 ***)local_14[0];
      uVar2 = Getter_CheckSlotFlag0xA3();
      local_28[-4] = uVar2;
      *local_28 = *(undefined1 *)(iVar3 + 0x38);
      local_28[4] = *(undefined1 *)(iVar3 + 0x39);
      local_28[8] = *(undefined1 *)(iVar3 + 0x3a);
    }
    local_2c = local_2c + 1;
    local_28 = local_28 + 1;
    puVar7 = puVar7 + 1;
    pppuVar8 = pppuVar8 + 2;
  } while ((int)(local_28 + (-0x108 - param_1)) < 4);
  ExceptionList = local_c;
  return;
}



// 0074b650  Profile_InitGenericDefaults

/* AI name (high): uses generic_profile string, sets four entries */

void Profile_InitGenericDefaults(int param_1)

{
  ParamErrorBase *pPVar1;
  int iVar2;
  undefined4 uVar3;
  LONG LVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined1 *puVar7;
  uint *puVar8;
  undefined1 auStackY_c0 [128];
  int iStack_24;
  undefined4 *puStack_1c;
  uint uStack_18;
  uint uStack_14;
  uint uStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e52208;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  pPVar1 = (ParamErrorBase *)
           (**(code **)(*DAT_01277b7c + 0x90))(DAT_01106d90 ^ (uint)(auStackY_c0 + 0x8c));
  iVar2 = Connect::ParamErrorBase::ctor_dtor(pPVar1,0);
  puStack_1c = (undefined4 *)0x0;
  uStack_18 = 0;
  uStack_4 = 0;
  Vec8_CopyAssign(iVar2 + 100);
  uStack_4._0_1_ = 1;
  uVar3 = WString_Assign(L"generic_profile");
  uStack_4._0_1_ = 2;
  iVar2 = Node_FindChildByName(uVar3);
  uStack_4 = CONCAT31(uStack_4._1_3_,1);
  if ((iStack_24 != 0) && (LVar4 = InterlockedDecrement((LONG *)(iStack_24 + -4)), LVar4 == 0)) {
    Mem_FreeOrRelease(iStack_24 + -4,DAT_011e86d8);
  }
  if (((iVar2 != 0) && (&puStack_1c != (undefined4 **)(iVar2 + 0xac))) &&
     (uVar6 = *(uint *)(iVar2 + 0xb0), 0 < (int)uVar6)) {
    puVar5 = *(undefined4 **)(iVar2 + 0xac);
    uStack_18 = uVar6;
    puStack_1c = (undefined4 *)
                 std::bad_alloc::ctor_dtor
                           (-(uint)((int)((ulonglong)uVar6 * 8 >> 0x20) != 0) |
                            (uint)((ulonglong)uVar6 * 8),&DAT_011e86e0);
    if (0 < (int)uStack_18) {
      iVar2 = (int)puVar5 - (int)puStack_1c;
      puVar5 = puStack_1c;
      uVar6 = uStack_18;
      do {
        *puVar5 = *(undefined4 *)(iVar2 + (int)puVar5);
        puVar5[1] = *(undefined4 *)(iVar2 + 4 + (int)puVar5);
        puVar5 = puVar5 + 2;
        uVar6 = uVar6 - 1;
      } while (uVar6 != 0);
    }
  }
  puVar7 = (undefined1 *)(param_1 + 0x108);
  puVar5 = (undefined4 *)(param_1 + 0x14);
  puVar8 = (uint *)(param_1 + 200);
  iStack_24 = 4;
  do {
    puVar5[8] = 2;
    puVar5[0xc] = 2;
    puVar5[0x10] = 0x32;
    puVar5[0x14] = 0x32;
    puVar5[-4] = 1;
    *puVar5 = 1;
    puVar5[4] = 0;
    puVar5[0x18] = 1;
    puVar5[0x1c] = 1;
    puVar5[0x20] = 0;
    puVar5[0x34] = 0;
    puVar5[0x38] = 0;
    if (puVar8 + -9 != &uStack_14) {
      if ((int)uStack_10 < 1) {
        if (puVar8[-9] != 0) {
          Mem_FreeOrRelease(puVar8[-9],DAT_011e86d8);
          puVar8[-8] = 0;
          puVar8[-9] = 0;
        }
      }
      else {
        if (uStack_10 != puVar8[-8]) {
          if (puVar8[-9] != 0) {
            Mem_FreeOrRelease(puVar8[-9],DAT_011e86d8);
          }
          puVar8[-8] = uStack_10;
          uVar6 = std::bad_alloc::ctor_dtor
                            (-(uint)((int)((ulonglong)uStack_10 * 8 >> 0x20) != 0) |
                             (uint)((ulonglong)uStack_10 * 8),&DAT_011e86e0);
          puVar8[-9] = uVar6;
        }
        iVar2 = 0;
        if (0 < (int)puVar8[-8]) {
          do {
            uVar6 = puVar8[-9];
            *(undefined4 *)(uVar6 + iVar2 * 8) = *(undefined4 *)(uStack_14 + iVar2 * 8);
            *(undefined4 *)(uVar6 + 4 + iVar2 * 8) = *(undefined4 *)(uStack_14 + 4 + iVar2 * 8);
            iVar2 = iVar2 + 1;
          } while (iVar2 < (int)puVar8[-8]);
        }
      }
    }
    if ((undefined4 **)(puVar8 + -1) != &puStack_1c) {
      if ((int)uStack_18 < 1) {
        if (puVar8[-1] != 0) {
          Mem_FreeOrRelease(puVar8[-1],DAT_011e86d8);
          *puVar8 = 0;
          puVar8[-1] = 0;
        }
      }
      else {
        if (uStack_18 != *puVar8) {
          if (puVar8[-1] != 0) {
            Mem_FreeOrRelease(puVar8[-1],DAT_011e86d8);
          }
          *puVar8 = uStack_18;
          uVar6 = std::bad_alloc::ctor_dtor
                            (-(uint)((int)((ulonglong)uStack_18 * 8 >> 0x20) != 0) |
                             (uint)((ulonglong)uStack_18 * 8),&DAT_011e86e0);
          puVar8[-1] = uVar6;
        }
        iVar2 = 0;
        if (0 < (int)*puVar8) {
          do {
            uVar6 = puVar8[-1];
            *(undefined4 *)(uVar6 + iVar2 * 8) = puStack_1c[iVar2 * 2];
            *(undefined4 *)(uVar6 + 4 + iVar2 * 8) = puStack_1c[iVar2 * 2 + 1];
            iVar2 = iVar2 + 1;
          } while (iVar2 < (int)*puVar8);
        }
      }
    }
    puVar7[-4] = 1;
    *puVar7 = 0;
    puVar7[4] = 1;
    puVar7[8] = 1;
    puVar5 = puVar5 + 1;
    puVar8 = puVar8 + 2;
    puVar7 = puVar7 + 1;
    iStack_24 = iStack_24 + -1;
  } while (iStack_24 != 0);
  if (uStack_14 != 0) {
    Mem_FreeOrRelease(uStack_14,DAT_011e86d8);
  }
  if (puStack_1c != (undefined4 *)0x0) {
    Mem_FreeOrRelease(puStack_1c,DAT_011e86d8);
  }
  ExceptionList = local_c;
  return;
}



// 0074b970  Class_SetStateIndex

/* AI guess (low): Class_SetStateIndex - stores state index, selects offset, calls slot 0x30
   AI name (med): Stores state index, calls slot 0x30 */

void Class_SetStateIndex(int param_1)

{
  int iVar1;
  int *in_ECX;
  int aiStack_14 [5];
  
  iVar1 = in_ECX[9];
  in_ECX[8] = param_1;
  aiStack_14[1] = 0;
  aiStack_14[2] = 1;
  aiStack_14[3] = 3;
  aiStack_14[4] = 6;
  if (param_1 <= iVar1) {
    iVar1 = 0;
  }
  in_ECX[10] = aiStack_14[param_1] + iVar1;
  aiStack_14[0] = 0x74b9b2;
  (**(code **)(*in_ECX + 0x30))();
  return;
}



// 0074ba70  Stub_NoOp

/* AI name (high): empty function body */

void Stub_NoOp(void)

{
  return;
}



// 0074bba0  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e52239;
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



// 0074bf80  Table_ContainsHandleKey

/* AI name (med): Scans global table for entry matching handle key */

undefined1 Table_ContainsHandleKey(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  piVar3 = &DAT_0153cdc0;
  do {
    iVar1 = *piVar3;
    if (iVar1 != 0) {
      if (param_1 == 0) {
        piVar2 = (int *)0x0;
      }
      else {
        piVar2 = (int *)(param_1 + 0x48);
      }
      if ((*(int *)(iVar1 + 0x50) == *piVar2) && (*(int *)(iVar1 + 0x54) == piVar2[1])) {
        return 1;
      }
    }
    piVar3 = piVar3 + 1;
    if (0x153cdcf < (int)piVar3) {
      return 0;
    }
  } while( true );
}



// 0074bfd0  Obj_IsReadyState

/* AI guess (low): Obj_IsReadyState - Returns 1 when state field is set and mode equals 3
   AI name (med): Returns 1 when state set and mode equals 3 */

undefined4 Obj_IsReadyState(void)

{
  int in_ECX;
  
  if ((*(int *)(in_ECX + 0x68) == 0) || (*(int *)(in_ECX + 0xc) != 3)) {
    return 0;
  }
  return 1;
}



// 0074c010  Net_GetConnectionStateCode

/* AI guess (low): Net_GetConnectionStateCode - returns connection state code from global states
   AI name (med): Returns connection state code from globals */

char Net_GetConnectionStateCode(void)

{
  int iVar1;
  int *in_ECX;
  char cVar2;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  cVar2 = '\0';
  if (DAT_0193e588 != 0) {
    if (DAT_0193e530 == 0) {
      return '\x01';
    }
    if (DAT_0193e530 == 1) {
      iVar1 = (**(code **)(*in_ECX + 0x90))();
      cVar2 = '\x02';
      if (((DAT_0193e588 != 0) && (DAT_0193e52c == 3)) && (cVar2 = '\a', iVar1 != 0)) {
        iVar1 = Obj_GetSubobjectAt0xFB8();
        if (iVar1 != 0) {
          uStack_8 = *(undefined4 *)(iVar1 + 0x20);
          uStack_4 = *(undefined4 *)(iVar1 + 0x24);
          iVar1 = Table_GetValueByKey(&uStack_8);
          if ((iVar1 != 0) && (*(char *)(iVar1 + 0x41) != '\0')) {
            return '\x04';
          }
        }
      }
    }
    else if (DAT_0193e530 == 2) {
      cVar2 = (DAT_01942c0c != '\0') * '\b' + '\x01';
    }
  }
  return cVar2;
}



// 0074c0d0  Table_LookupIdValue_4

/* AI name (med): Table lookup by low 16 bits of key */

undefined4 Table_LookupIdValue_4(void)

{
  uint *in_ECX;
  
  if ((&g_HandleTable_check)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&g_HandleTable)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 0074c120  Session_ReportStop

/* AI guess (low): Session_ReportStop - reports session event when enumeration active
   AI name (med): Reports session event when enumeration active */

void Session_ReportStop(undefined4 param_1)

{
  int iVar1;
  int *in_ECX;
  int iVar2;
  
  iVar1 = *in_ECX;
  iVar2 = 0;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= in_ECX[1])) {
    iVar2 = Timer_SerializeTimestamps(0x6c);
    if (iVar2 != 0) {
      w_strnlen(iVar2,param_1);
    }
  }
  Obj_ShutdownAndFree(iVar2);
  return;
}



// 0074c210  CopyRangeQwords

/* AI name (med): Copies 8-byte pair range to destination */

void CopyRangeQwords(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 2) {
    *param_1 = *param_3;
    param_1[1] = param_3[1];
  }
  return;
}



// 0074c240  std::bad_alloc::ctor_dtor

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
    if ((uint)(0xffffffff / ZEXT48(param_1)) < 0x10) {
      param_1 = (char *)0x0;
      std::exception::exception((exception *)local_c,&param_1);
      local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
    }
  }
  iVar1 = Mem_AllocWithTlsHeap((int)pcVar2 << 4,DAT_011e86d8);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_01101c68,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 0074c3a0  Copy_QwordPairs

/* AI guess (low): Copy_QwordPairs - Copies 16-byte pairs from range to output
   AI name (med): Copies 16-byte pairs from range to output */

void Copy_QwordPairs(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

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



// 0074c410  Netlib::Moniker::ctor_dtor

void __thiscall
Netlib::Moniker::ctor_dtor
          (Moniker *this,undefined4 param_2,undefined4 *param_3,undefined4 *param_4,
          undefined4 *param_5,undefined4 *param_6,undefined4 *param_7,undefined4 *param_8,
          undefined4 *param_9,undefined4 *param_10,undefined4 *param_11)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  char *pcVar4;
  
  uVar1 = DAT_0193e164;
  *(undefined4 *)(this->name + 4) = param_2;
  *(undefined4 *)this->name = uVar1;
  this->name[8] = '\0';
  this->name[9] = '\0';
  this->name[10] = '\0';
  this->name[0xb] = '\0';
  this->vftable = PCNetwork::GameUserCreateRequestMessage::vftable;
  if (param_3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = param_3 + 0x12;
  }
  *(undefined4 *)(this[1].name + 0x10) = *puVar3;
  *(undefined4 *)(this[1].name + 0x14) = puVar3[1];
  *(undefined ***)(this->name + 0xc) = vftable;
  pcVar4 = this->name + 0x10;
  for (iVar2 = 0x10; param_3 = param_3 + 1, iVar2 != 0; iVar2 = iVar2 + -1) {
    *(undefined4 *)pcVar4 = *param_3;
    pcVar4 = pcVar4 + 4;
  }
  *(undefined ***)(this->name + 0xc) = UserIdentifier::vftable;
  if (param_4 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = param_4 + 0x11;
  }
  uVar1 = *puVar3;
  *(undefined ***)(this[1].name + 0x18) = vftable;
  *(undefined4 *)(this[2].name + 0x18) = uVar1;
  pcVar4 = this[1].name + 0x1c;
  for (iVar2 = 0x10; param_4 = param_4 + 1, iVar2 != 0; iVar2 = iVar2 + -1) {
    *(undefined4 *)pcVar4 = *param_4;
    pcVar4 = pcVar4 + 4;
  }
  *(undefined ***)(this[1].name + 0x18) = DyconetConnectionIndex::vftable;
  *(undefined4 *)(this[2].name + 0x1c) = *param_5;
  pcVar4 = this[2].name + 0x20;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *(undefined4 *)pcVar4 = *param_6;
    param_6 = param_6 + 1;
    pcVar4 = pcVar4 + 4;
  }
  *(undefined4 *)(this[3].name + 0x1c) = *param_7;
  if (param_8 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = param_8 + 0x11;
  }
  *(undefined4 *)(this[4].name + 0x20) = *puVar3;
  *(undefined ***)(this[3].name + 0x20) = vftable;
  pcVar4 = this[3].name + 0x24;
  for (iVar2 = 0x10; param_8 = param_8 + 1, iVar2 != 0; iVar2 = iVar2 + -1) {
    *(undefined4 *)pcVar4 = *param_8;
    pcVar4 = pcVar4 + 4;
  }
  *(undefined ***)(this[3].name + 0x20) = PCNetwork::RaceIdentifier::vftable;
  *(undefined4 *)(this[4].name + 0x24) = *param_9;
  *(undefined4 *)(this[4].name + 0x28) = *param_10;
  if (param_11 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = param_11 + 0x12;
  }
  *(undefined4 *)(this[5].name + 0x30) = *puVar3;
  *(undefined4 *)(this[5].name + 0x34) = puVar3[1];
  *(undefined ***)(this[4].name + 0x2c) = vftable;
  pcVar4 = this[4].name + 0x30;
  for (iVar2 = 0x10; param_11 = param_11 + 1, iVar2 != 0; iVar2 = iVar2 + -1) {
    *(undefined4 *)pcVar4 = *param_11;
    pcVar4 = pcVar4 + 4;
  }
  *(undefined ***)(this[4].name + 0x2c) = DyconetConnectionIdentifier::vftable;
  return;
}



// 0074c560  Netlib::Moniker::ctor_dtor

void __thiscall
Netlib::Moniker::ctor_dtor
          (Moniker *this,undefined4 param_2,undefined4 *param_3,undefined4 *param_4,
          undefined4 *param_5,undefined4 *param_6,undefined4 *param_7)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  char *pcVar4;
  
  uVar1 = DAT_0193f774;
  *(undefined4 *)(this->name + 4) = param_2;
  *(undefined4 *)this->name = uVar1;
  this->name[8] = '\0';
  this->name[9] = '\0';
  this->name[10] = '\0';
  this->name[0xb] = '\0';
  this->vftable = PCNetwork::PartyUserCreateRequestMessage::vftable;
  if (param_3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = param_3 + 0x12;
  }
  *(undefined4 *)(this[1].name + 0x10) = *puVar3;
  *(undefined4 *)(this[1].name + 0x14) = puVar3[1];
  *(undefined ***)(this->name + 0xc) = vftable;
  pcVar4 = this->name + 0x10;
  for (iVar2 = 0x10; param_3 = param_3 + 1, iVar2 != 0; iVar2 = iVar2 + -1) {
    *(undefined4 *)pcVar4 = *param_3;
    pcVar4 = pcVar4 + 4;
  }
  *(undefined ***)(this->name + 0xc) = UserIdentifier::vftable;
  if (param_4 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = param_4 + 0x11;
  }
  uVar1 = *puVar3;
  *(undefined ***)(this[1].name + 0x18) = vftable;
  *(undefined4 *)(this[2].name + 0x18) = uVar1;
  pcVar4 = this[1].name + 0x1c;
  for (iVar2 = 0x10; param_4 = param_4 + 1, iVar2 != 0; iVar2 = iVar2 + -1) {
    *(undefined4 *)pcVar4 = *param_4;
    pcVar4 = pcVar4 + 4;
  }
  *(undefined ***)(this[1].name + 0x18) = DyconetConnectionIndex::vftable;
  *(undefined4 *)(this[2].name + 0x1c) = *param_5;
  pcVar4 = this[2].name + 0x20;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *(undefined4 *)pcVar4 = *param_6;
    param_6 = param_6 + 1;
    pcVar4 = pcVar4 + 4;
  }
  *(undefined4 *)(this[3].name + 0x1c) = *param_7;
  return;
}



// 0074c620  App_StartupInit

/* AI name (high): startup logs "application-state", "loading game state", "Startup" */

void App_StartupInit(void)

{
  LPCRITICAL_SECTION lpCriticalSection;
  char cVar1;
  LONG LVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  int *piVar5;
  int iVar6;
  undefined1 auStackY_c4 [128];
  int iStack_24;
  int local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  LPCRITICAL_SECTION p_Stack_14;
  undefined *puStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5229c;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar5 = DAT_01953fa0;
  local_20 = in_ECX;
  if (DAT_01953fa0 == (int *)0x0) {
    CritSect_EnterAddRef(DAT_01106d90 ^ (uint)(auStackY_c4 + 0x8c));
    if (DAT_01953fa0 == (int *)0x0) {
      if ((DAT_01953f9c & 1) == 0) {
        DAT_01953f9c = DAT_01953f9c | 1;
        local_4 = 0;
        LockFreeList_Push(1,"application-state");
        local_4 = 0xffffffff;
      }
      DAT_01953fa0 = &DAT_01953f90;
    }
    piVar5 = DAT_01953fa0;
    CritSection_ReleaseRef();
  }
  iVar3 = *piVar5;
  if ((((*(char *)(iVar3 + 9) != '\0') || (*(char *)(iVar3 + 10) != '\0')) ||
      (*(char *)(iVar3 + 0xb) != '\0')) && (*(int *)(iVar3 + 0x6c) <= piVar5[1])) {
    Log_PrintFormatted(piVar5,"loading game state");
  }
  AK::SoundEngine::RenderAudio_dup();
  local_4._0_1_ = 1;
  local_4._1_3_ = 0;
  std::bad_alloc::ctor_dtor();
  Net_ResetRetryState_006326c0(30000);
  Audio_SetField138AndRender(16000);
  if (DAT_01953f8c == (int *)0x0) {
    CritSect_EnterAddRef();
    if ((DAT_01953f9c & 2) == 0) {
      DAT_01953f9c = DAT_01953f9c | 2;
      local_4._0_1_ = 2;
      std::bad_alloc::ctor_dtor(0,"resource");
      local_4._0_1_ = 1;
    }
    DAT_01953f8c = &DAT_01953f84;
    CritSection_ReleaseRef();
  }
  iVar3 = *DAT_01953f8c;
  if ((((*(char *)(iVar3 + 9) != '\0') || (*(char *)(iVar3 + 10) != '\0')) ||
      (*(char *)(iVar3 + 0xb) != '\0')) && (*(int *)(iVar3 + 0x6c) <= DAT_01953f8c[1])) {
    String_AssignCStr("Startup");
    iVar3 = *DAT_01953f8c;
    iVar6 = 0;
    local_4._0_1_ = 3;
    if ((((*(char *)(iVar3 + 9) != '\0') || (*(char *)(iVar3 + 10) != '\0')) ||
        (*(char *)(iVar3 + 0xb) != '\0')) && (*(int *)(iVar3 + 0x6c) <= DAT_01953f8c[1])) {
      iVar6 = Timer_SerializeTimestamps(0x6c);
      if (iVar6 != 0) {
        w_strnlen(iVar6,&iStack_24);
      }
    }
    Obj_ShutdownAndFree(iVar6);
    local_4._0_1_ = 1;
    if (iStack_24 != 0) {
      LVar2 = InterlockedDecrement((LONG *)(iStack_24 + -4));
      if (LVar2 == 0) {
        Mem_FreeOrRelease(iStack_24 + -4,DAT_011e86d8);
      }
    }
  }
  *(undefined4 *)(in_ECX + 0x20) = 0;
  (**(code **)(*DAT_0126deec + 4))();
  *(undefined8 *)(in_ECX + 0x268) = *(undefined8 *)(DAT_0126deec + 0xc);
  *(undefined1 *)(DAT_012790c4 + 0x128) = 1;
  (**(code **)(*DAT_0127905c + 0x94))();
  piVar5 = DAT_01942c1c;
  if (DAT_01942c1c != (int *)0x0) {
    lpCriticalSection = (LPCRITICAL_SECTION)(DAT_01942c1c + 0x9b);
    p_Stack_14 = lpCriticalSection;
    EnterCriticalSection(lpCriticalSection);
    local_4._0_1_ = 4;
    iVar3 = (**(code **)(*piVar5 + 0x60))();
    local_4._0_1_ = 1;
    LeaveCriticalSection(lpCriticalSection);
    if (iVar3 == 0) {
      puStack_10 = &DAT_01277ba4;
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01277ba4);
      local_4._0_1_ = 5;
      uVar4 = Table_LookupByKey16();
      Setup_InitPointDefaults(uVar4);
      local_4._0_1_ = 1;
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01277ba4);
    }
    in_ECX = local_20;
  }
  (**(code **)(*DAT_01279680 + 0x40))();
  if (DAT_0193e588 == 7) {
    cVar1 = Obj_GetFlagAF8();
    if (cVar1 != '\0') {
      uStack_1c = 3;
      Wrap_AuthorizeUserSlot(&uStack_1c);
      uStack_18 = 2;
      Wrap_AuthorizeRecordType2(&uStack_18);
    }
    if (DAT_0193e52c == 1) {
      DAT_0193f671 = 1;
    }
  }
  if (*(char *)(in_ECX + 0x1e8) != '\0') {
    *(undefined1 *)(DAT_01277b7c + 0x291) = 1;
  }
  local_4 = 0xffffffff;
  Network_CheckLockHoldTime();
  ExceptionList = local_c;
  return;
}



// 0074c950  Frame_UpdateTimeTrack

/* Source: e.cpp
   AI name (high): timetrack string, timing counters update */

void Frame_UpdateTimeTrack(char param_1,char param_2)

{
  undefined8 uVar1;
  bool bVar2;
  char cVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  int *in_ECX;
  int iVar7;
  bool bVar8;
  bool bVar9;
  float10 fVar10;
  float10 fVar11;
  float fVar12;
  float fVar13;
  undefined1 auStack_5a [78];
  void *local_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  iStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e522ec;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  w_QueryPerformanceCounter(DAT_01106d90 ^ (uint)(auStack_5a + -0x12));
  fVar10 = (float10)Math_ScaleInt64ToFloat();
  in_ECX[0x88] = in_ECX[0x88] + 1;
  cVar3 = Net_CheckClientLagGate();
  if (cVar3 == '\0') {
    if (DAT_01942c78 != '\0') {
      DAT_01942c78 = '\0';
      *(undefined8 *)(DAT_0126deec + 0x38) = 0x3ff0000000000000;
    }
  }
  else {
    DAT_01942c78 = '\x01';
    *(undefined8 *)(DAT_0126deec + 0x38) = 0x3f50624de0000000;
  }
  Anim_UpdateDampedValue();
  Anim_UpdateDampedValue();
  iVar7 = DAT_01279074;
  AK::SoundEngine::RenderAudio_dup();
  iStack_4 = 0;
  NetState_GetPairOrDefault();
  bVar8 = DAT_0193e588 != 7;
  if ((DAT_0193f480 == 0) || (bVar2 = true, DAT_0193f480 == 1)) {
    bVar2 = false;
  }
  if (!bVar8) {
    puVar4 = (undefined4 *)Timer_GetTickStamp();
    piVar6 = DAT_01953fc4;
    bVar9 = DAT_01953fc4 == (int *)0x0;
    *(undefined4 *)(iVar7 + 0x134) = *puVar4;
    if (bVar9) {
      CritSect_EnterAddRef();
      if (DAT_01953fc4 == (int *)0x0) {
        if ((DAT_01953fc0 & 1) == 0) {
          DAT_01953fc0 = DAT_01953fc0 | 1;
          iStack_4._0_1_ = 1;
          LockFreeList_Push(0,"timetrack");
          iStack_4 = (uint)iStack_4._1_3_ << 8;
        }
        DAT_01953fc4 = &DAT_01953fb4;
      }
      piVar6 = DAT_01953fc4;
      CritSection_ReleaseRef();
    }
    iVar5 = *piVar6;
    if ((((*(char *)(iVar5 + 9) != '\0') || (*(char *)(iVar5 + 10) != '\0')) ||
        (*(char *)(iVar5 + 0xb) != '\0')) && (*(int *)(iVar5 + 0x6c) <= piVar6[1])) {
      Log_PrintFormatted(piVar6,&DAT_00f27f54,*(undefined4 *)(iVar7 + 0x134));
    }
  }
  iStack_4 = 0xffffffff;
  Network_CheckLockHoldTime();
  uVar1 = *(undefined8 *)(DAT_0126deec + 0x30);
  fVar12 = (float)*(double *)(DAT_01279928 + 0x40);
  fVar13 = (float)*(double *)(DAT_0126deec + 0x40);
  Cheats_CheckSpeedHack();
  fVar11 = (float10)Timer_GetPerfCounterSeconds();
  GameClient_UpdatePlayerTransforms((double)fVar11);
  Timer_UpdateFrameStats_0070d540();
  TlsGetValue(DAT_01268dec);
  if ((bVar8) || (bVar2)) {
    Counter_LeaveFlagged();
    do {
      WaitForSingleObject(DAT_0126b684,0xffffffff);
    } while (0 < DAT_0126b688);
    Flags_NotifyWithBit10();
    Obj_PulseFlag0x40();
  }
  else {
    if ((*(int *)(DAT_0126deec + 0x14) == 0) && (1 < in_ECX[0x8e])) {
      iVar7 = 0;
      if (0 < in_ECX[0x18]) {
        do {
          Blend_DecayChannelTimers(iVar7);
          iVar7 = iVar7 + 1;
        } while (iVar7 < in_ECX[0x18]);
      }
      Counter_LeaveFlagged();
      do {
        WaitForSingleObject(DAT_0126b684,0xffffffff);
      } while (0 < DAT_0126b688);
      Flags_NotifyWithBit10();
      if (param_1 != '\0') {
        Timer_AccumulateAndTrigger();
        AudioBus_ReleaseChannels();
        iVar7 = 0;
        do {
          iVar5 = Class_GetSlotValue();
          if ((iVar5 != 0) && (cVar3 = Tree_IsAncestorOf(), cVar3 != '\0')) {
            piVar6 = (int *)Handle_ResolveSlotE();
            (**(code **)(*piVar6 + 0x38))(fVar12,fVar13);
          }
          iVar7 = iVar7 + 1;
        } while (iVar7 < 4);
        (**(code **)(*in_ECX + 200))();
      }
      if (param_2 != '\0') {
        iVar7 = 0;
        do {
          iVar5 = Class_GetSlotValue();
          if ((iVar5 != 0) && (cVar3 = Tree_IsAncestorOf(), cVar3 != '\0')) {
            hkCdPointCollector::ctor_dtor(fVar12,fVar13);
          }
          iVar7 = iVar7 + 1;
        } while (iVar7 < 4);
      }
      Obj_PulseFlag0x40();
    }
    else {
      InterlockedDecrement(&DAT_0126b688);
      do {
        WaitForSingleObject(DAT_0126b684,0xffffffff);
      } while (0 < DAT_0126b688);
      if (param_1 != '\0') {
        Timer_AccumulateAndTrigger();
        AudioBus_ReleaseChannels();
        iVar7 = 0;
        do {
          iVar5 = Class_GetSlotValue();
          if ((iVar5 != 0) && (cVar3 = Tree_IsAncestorOf(), cVar3 != '\0')) {
            piVar6 = (int *)Handle_ResolveSlotE();
            (**(code **)(*piVar6 + 0x38))(fVar12,fVar13);
          }
          iVar7 = iVar7 + 1;
        } while (iVar7 < 4);
        (**(code **)(*in_ECX + 200))();
      }
      if (param_2 != '\0') {
        iVar7 = 0;
        do {
          iVar5 = Class_GetSlotValue();
          if ((iVar5 != 0) && (cVar3 = Tree_IsAncestorOf(), cVar3 != '\0')) {
            Table_LookupIdValue_4();
            hkCdPointCollector::ctor_dtor(fVar12,fVar13);
          }
          iVar7 = iVar7 + 1;
        } while (iVar7 < 4);
      }
    }
    if (in_ECX[7] < 1) {
      Class_RunWithFlagSet();
    }
    Sound_ProcessPendingVoice();
  }
  AK::SoundEngine::RenderAudio_dup();
  iVar7 = DAT_0127905c;
  iStack_4 = 2;
  if (DAT_0193e588 == 7) {
    iVar5 = Obj_GetSubobjectAt0xFB8();
    bVar8 = *(int *)(iVar5 + 4) == 0;
    if ((*(int *)(iVar7 + 0xa8) != 9) ||
       (((*(int *)(iVar5 + 4) == 2 && (cVar3 = Obj_GetFlagAF8(), cVar3 == '\0')) ||
        (*(char *)(iVar7 + 0xe0) == '\0')))) goto LAB_0074ced2;
  }
  bVar8 = true;
LAB_0074ced2:
  if (((in_ECX[0x8b] == 0) && (bVar8)) && (in_ECX[0x36] == in_ECX[0x35])) {
    piVar6 = DAT_01953fb0;
    if (DAT_01953fb0 == (int *)0x0) {
      CritSect_EnterAddRef();
      if (DAT_01953fb0 == (int *)0x0) {
        if ((DAT_01953fc0 & 2) == 0) {
          DAT_01953fc0 = DAT_01953fc0 | 2;
          iStack_4._0_1_ = 3;
          LockFreeList_Push(0,"applicationstate");
          iStack_4 = CONCAT31(iStack_4._1_3_,2);
        }
        DAT_01953fb0 = &DAT_01953fa4;
      }
      piVar6 = DAT_01953fb0;
      CritSection_ReleaseRef();
    }
    iVar7 = *piVar6;
    if ((((*(char *)(iVar7 + 9) != '\0') || (*(char *)(iVar7 + 10) != '\0')) ||
        (*(char *)(iVar7 + 0xb) != '\0')) && (*(int *)(iVar7 + 0x6c) <= piVar6[1])) {
      Log_PrintFormatted(piVar6,"Requesting s_postGameState from %s at line:%d",".\\GameState.cpp",
                         0x57a);
    }
    (**(code **)(*in_ECX + 0xb4))();
  }
  iStack_4 = 0xffffffff;
  Network_CheckLockHoldTime();
  *(undefined8 *)(in_ECX + 0x9a) = uVar1;
  w_QueryPerformanceCounter();
  fVar11 = (float10)Math_ScaleInt64ToFloat();
  fVar10 = (float10)Math_FalloffOver75((double)((fVar11 - (float10)(double)fVar10) * (float10)1000.0
                                               ));
  in_ECX[0x137] = (int)(float)fVar10;
  ExceptionList = local_c;
  return;
}



// 0074d060  Mem_CopyBackward16

/* AI name (med): Copies 16-byte records backward from range */

void Mem_CopyBackward16(int param_1,int param_2,undefined8 *param_3)

{
  for (; param_1 != param_2; param_2 = param_2 + -0x10) {
    param_3[-2] = *(undefined8 *)(param_2 + -0x10);
    param_3[-1] = *(undefined8 *)(param_2 + -8);
    param_3 = param_3 + -2;
  }
  return;
}



// 0074d0a0  Array_FillPairs

/* AI name (med): Copies 8-byte pairs into array */

void Array_FillPairs(undefined8 *param_1,int param_2,undefined8 *param_3)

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



// 0074d160  Heap_SiftDownWithCompare

/* AI name (med): sift-down step of heap with comparator */

void Heap_SiftDownWithCompare
               (int param_1,int param_2,int param_3,undefined8 param_4,undefined8 param_5,
               code *param_6)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  int iVar4;
  
  if (param_3 < param_2) {
    do {
      iVar4 = (param_2 + -1) / 2;
      puVar3 = (undefined8 *)(iVar4 * 0x10 + param_1);
      cVar1 = (*param_6)(*puVar3,puVar3[1],param_4,param_5);
      if (cVar1 == '\0') break;
      puVar2 = (undefined8 *)(param_2 * 0x10 + param_1);
      *puVar2 = *puVar3;
      puVar2[1] = puVar3[1];
      param_2 = iVar4;
    } while (param_3 < iVar4);
  }
  puVar3 = (undefined8 *)(param_2 * 0x10 + param_1);
  *puVar3 = param_4;
  puVar3[1] = param_5;
  return;
}



// 0074d210  Array_RotateBlocks16

/* AI name (med): Block rotation in place using gcd cycle over 16-byte elements */

void Array_RotateBlocks16(int param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined8 **ppuVar11;
  int iVar12;
  undefined8 *puVar13;
  undefined8 *local_8;
  undefined8 *local_4;
  
  iVar8 = (int)param_3 - param_1 >> 4;
  iVar12 = (int)param_2 - param_1 >> 4;
  iVar10 = iVar12;
  iVar7 = iVar8;
  while (iVar3 = iVar10, iVar3 != 0) {
    iVar10 = iVar7 % iVar3;
    iVar7 = iVar3;
  }
  if ((iVar7 < iVar8) && (0 < iVar7)) {
    puVar13 = (undefined8 *)(iVar7 * 0x10 + param_1);
    do {
      uVar1 = *puVar13;
      uVar2 = puVar13[1];
      if (puVar13 + iVar12 * 2 == param_3) {
        puVar9 = &param_1;
      }
      else {
        param_2 = puVar13 + iVar12 * 2;
        puVar9 = &param_2;
      }
      puVar6 = (undefined8 *)*puVar9;
      puVar5 = puVar13;
      while (puVar4 = puVar6, puVar4 != puVar13) {
        *puVar5 = *puVar4;
        iVar10 = (int)param_3 - (int)puVar4 >> 4;
        puVar5[1] = puVar4[1];
        if (iVar12 < iVar10) {
          local_8 = puVar4 + iVar12 * 2;
          ppuVar11 = &local_8;
        }
        else {
          ppuVar11 = &local_4;
          local_4 = (undefined8 *)(iVar12 * 0x10 + iVar10 * -0x10 + param_1);
        }
        puVar5 = puVar4;
        puVar6 = *ppuVar11;
      }
      iVar7 = iVar7 + -1;
      puVar13 = puVar13 + -2;
      *puVar5 = uVar1;
      puVar5[1] = uVar2;
    } while (0 < iVar7);
  }
  return;
}



// 0074d300  Netlib::Moniker::ctor_dtor

Moniker * __thiscall Netlib::Moniker::ctor_dtor(Moniker *this,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  Moniker *pMVar3;
  char *pcVar4;
  
  if (param_2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = param_2 + 0x12;
  }
  *(undefined4 *)this[1].name = *puVar2;
  *(undefined4 *)(this[1].name + 4) = puVar2[1];
  this->vftable = vftable;
  iVar1 = 0x10;
  puVar2 = param_2;
  pMVar3 = this;
  while( true ) {
    pMVar3 = (Moniker *)pMVar3->name;
    puVar2 = puVar2 + 1;
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    *(undefined4 *)pMVar3 = *puVar2;
  }
  this->vftable = UserIdentifier::vftable;
  if (param_2 == (undefined4 *)0xffffffb0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = param_2 + 0x26;
  }
  *(undefined4 *)(this[2].name + 0xc) = *puVar2;
  *(undefined4 *)(this[2].name + 0x10) = puVar2[1];
  *(undefined ***)(this[1].name + 8) = vftable;
  puVar2 = param_2 + 0x15;
  pcVar4 = this[1].name + 0xc;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *(undefined4 *)pcVar4 = *puVar2;
    puVar2 = puVar2 + 1;
    pcVar4 = pcVar4 + 4;
  }
  *(undefined ***)(this[1].name + 8) = UserIdentifier::vftable;
  *(undefined ***)(this[2].name + 0x14) = vftable;
  puVar2 = param_2 + 0x29;
  pcVar4 = this[2].name + 0x18;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *(undefined4 *)pcVar4 = *puVar2;
    puVar2 = puVar2 + 1;
    pcVar4 = pcVar4 + 4;
  }
  *(undefined ***)(this[2].name + 0x14) = KeyPair::vftable;
  *(undefined8 *)(this[3].name + 0x14) = *(undefined8 *)(param_2 + 0x39);
  *(undefined2 *)(this[3].name + 0x1c) = *(undefined2 *)(param_2 + 0x3b);
  *(undefined8 *)(this[3].name + 0x1e) = *(undefined8 *)((int)param_2 + 0xee);
  *(undefined8 *)(this[3].name + 0x26) = *(undefined8 *)((int)param_2 + 0xf6);
  *(undefined2 *)(this[3].name + 0x2e) = *(undefined2 *)((int)param_2 + 0xfe);
  ctor_dtor((Moniker *)(this[3].name + 0x30),param_2 + 0x40);
  this[6].name[0x1c] = *(char *)(param_2 + 0x6e);
  return this;
}



// 0074d410  UserIdentifier_CreateAlt

/* WARNING: Removing unreachable block (ram,0x0074d451) */
/* AI name (med): allocates 0x208 identifier and sets fields */

void UserIdentifier_CreateAlt(void)

{
  UserIdentifier *pUVar1;
  int iVar2;
  undefined4 *unaff_retaddr;
  
  pUVar1 = (UserIdentifier *)(**(code **)(*DAT_0153caa8 + 0xc))(0x208);
  if (pUVar1 == (UserIdentifier *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = Netlib::UserIdentifier::ctor_dtor(pUVar1);
  }
  *(undefined4 *)(iVar2 + 0xd0) = 2;
  *(undefined4 *)(iVar2 + 0x120) = uRam0000008f;
  *(undefined4 *)(iVar2 + 0x124) = uRam00000093;
  *(undefined1 *)(iVar2 + 0xdc) = 0;
  *(undefined4 *)(iVar2 + 0x1fc) = *unaff_retaddr;
  return;
}



// 0074d480  Net_CreateUserIdentifierB

/* WARNING: Removing unreachable block (ram,0x0074d4c1) */
/* AI name (med): Allocates 0x2F0 UserIdentifier, sets type 1 */

void Net_CreateUserIdentifierB(void)

{
  UserIdentifier *pUVar1;
  int iVar2;
  
  pUVar1 = (UserIdentifier *)(**(code **)(*DAT_0153caa8 + 0xc))(0x2f0);
  if (pUVar1 == (UserIdentifier *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = Netlib::UserIdentifier::ctor_dtor(pUVar1);
  }
  *(undefined4 *)(iVar2 + 0xd0) = 1;
  *(undefined4 *)(iVar2 + 0x120) = uRam00000080;
  *(undefined4 *)(iVar2 + 0x124) = uRam00000084;
  *(undefined1 *)(iVar2 + 0xdc) = 0;
  return;
}



// 0074d4e0  Net_CreateUserIdentifierType9

/* WARNING: Removing unreachable block (ram,0x0074d521) */
/* AI name (med): allocates 0x2F0 identifier with type nine */

void Net_CreateUserIdentifierType9(void)

{
  UserIdentifier *pUVar1;
  int iVar2;
  undefined4 *puVar3;
  int unaff_retaddr;
  
  pUVar1 = (UserIdentifier *)(**(code **)(*DAT_0153caa8 + 0xc))(0x2f0);
  if (pUVar1 == (UserIdentifier *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = Netlib::UserIdentifier::ctor_dtor(pUVar1);
  }
  *(undefined4 *)(iVar2 + 0xd0) = 9;
  *(undefined4 *)(iVar2 + 0x120) = uRam00000080;
  *(undefined4 *)(iVar2 + 0x124) = uRam00000084;
  *(undefined1 *)(iVar2 + 0xdc) = 0;
  if (unaff_retaddr == 0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = (undefined4 *)(unaff_retaddr + 0x48);
  }
  *(undefined4 *)(iVar2 + 0x2e8) = *puVar3;
  *(undefined4 *)(iVar2 + 0x2ec) = puVar3[1];
  *(undefined1 *)(iVar2 + 0x2a4) = 0;
  return;
}



// 0074d570  UserIdentifier_Create

/* WARNING: Removing unreachable block (ram,0x0074d5b1) */
/* AI name (high): Allocates and constructs Netlib user identifier */

void UserIdentifier_Create(void)

{
  UserIdentifier *pUVar1;
  int iVar2;
  
  pUVar1 = (UserIdentifier *)(**(code **)(*DAT_0153caa8 + 0xc))(0x208);
  if (pUVar1 == (UserIdentifier *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = Netlib::UserIdentifier::ctor_dtor(pUVar1);
  }
  *(undefined4 *)(iVar2 + 0xd0) = 1;
  *(undefined4 *)(iVar2 + 0x120) = uRam00000080;
  *(undefined4 *)(iVar2 + 0x124) = uRam00000084;
  *(undefined1 *)(iVar2 + 0xdc) = 0;
  return;
}



// 0074d5d0  Netlib::DyconetConnectionIdentifier::ctor_dtor

void __thiscall Netlib::DyconetConnectionIdentifier::ctor_dtor(DyconetConnectionIdentifier *this)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_260 [2];
  undefined1 auStack_25e [2];
  int iStack_25c;
  undefined4 uStack_258;
  uint uStack_254;
  int iStack_250;
  undefined4 uStack_24c;
  undefined4 uStack_248;
  undefined4 uStack_244;
  int iStack_240;
  undefined4 uStack_23c;
  undefined **ppuStack_238;
  char cStack_234;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined **ppuStack_1e8;
  undefined1 uStack_1e4;
  undefined4 uStack_1a4;
  Moniker aMStack_1a0 [5];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e5231b;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)auStack_260;
  ExceptionList = &local_c;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStack_260 + -0x10));
  uStack_4 = 0;
  if ((DAT_0193e588 == 7) && (DAT_0193f658 != 0)) {
    w_timeGetTime(&iStack_25c);
    iVar2 = DAT_0193f658;
    iVar6 = *(int *)(this[4].base.name + 0x2c);
    if (((iVar6 == 0) && (*(int *)(this[4].base.name + 0x30) == -0x80000000)) ||
       (uStack_248 = 0, 499 < (uint)(iStack_25c - iVar6))) {
      iStack_250 = DAT_0193f658;
      State_MapSlotToIndex(&iStack_240);
      if (iStack_240 != *(int *)(iVar2 + 0xb2c)) {
        Net_SendHiveTransactionRequest(iStack_240);
        *(int *)(this[4].base.name + 0x2c) = iStack_25c;
        *(undefined4 *)(this[4].base.name + 0x30) = uStack_258;
      }
      iVar2 = Obj_GetNestedPtrPlus8();
      iVar6 = *(int *)(iVar2 + 0x54);
      while (iVar6 != iVar2 + 0x60) {
        iVar3 = __RTDynamicCast(*(undefined4 *)(iVar6 + 0x50),0,&User::RTTI_Type_Descriptor,
                                &PCNetwork::GameUser::RTTI_Type_Descriptor,0);
        iVar6 = *(int *)(iVar6 + 0x54);
        if (*(char *)(iVar3 + 0x1f5) != '\0') {
          cVar1 = Table_ContainsHandleKey(iVar3 + 0x58);
          if (cVar1 == '\0') {
            uVar4 = Net_CreateUserIdentifierB(iVar3 + 0x58);
            DyconetHiveTransactionRequestMessage::ctor_dtor
                      ((DyconetHiveTransactionRequestMessage *)&DAT_0193e520,uVar4);
            *(int *)(this[4].base.name + 0x2c) = iStack_25c;
            *(undefined4 *)(this[4].base.name + 0x30) = uStack_258;
          }
        }
      }
      if (this[6].base.name[4] == '\0') {
        uStack_254 = 0;
LAB_0074d732:
        if (3 < uStack_254) goto LAB_0074da5b;
        iVar6 = (&DAT_0153cdc0)[uStack_254];
        if (iVar6 != 0) {
          iVar2 = iVar6 + 8;
          cVar1 = Wrap_Call_0065bc70(iVar2);
          if (cVar1 == '\0') {
            iVar3 = Cache_GetOrCreateEntry(&uStack_254);
            uStack_244 = *(undefined4 *)(iVar3 + 0x10);
            uStack_23c = *(undefined4 *)(iVar3 + 0xc4);
            uStack_1a4 = 0x80000000;
            uStack_1e4 = 0;
            ppuStack_1e8 = PCNetwork::RaceIdentifier::vftable;
            cVar1 = Query_IsListEmpty();
            if (cVar1 == '\0') {
              iVar3 = (**(code **)((int)(this->base).vftable + 0x90))();
              iVar5 = Obj_GetSubobjectAt0xFB8();
              if (iVar3 != 0) {
                uStack_24c = *(undefined4 *)(iVar5 + 0x20);
                uStack_248 = *(undefined4 *)(iVar5 + 0x24);
                iVar3 = Table_GetValueByKey(&uStack_24c);
                if ((iVar3 != 0) && (*(char *)(iVar3 + 0x41) != '\0')) {
                  uStack_1f4 = 0;
                  cStack_234 = '\0';
                  ppuStack_238 = PCNetwork::RaceIdentifier::vftable;
                  Obj_CopyStateFrom(&ppuStack_238);
                }
              }
            }
            uVar4 = *(undefined4 *)(DAT_0193f1c8 + 0xb08);
            cVar1 = Obj_HasActiveSubobjFlag();
            if (cVar1 == '\0') {
              uStack_1f0 = 0;
              uStack_1ec = 0x80000000;
              ppuStack_238 = vftable;
              cStack_234 = cVar1;
              if (DAT_019401c8 == 7) {
                Obj_CopyInitFields(DAT_01940e08 + 0x48);
              }
              Moniker::ctor_dtor(aMStack_1a0,uVar4,iVar2,iStack_250 + 0x98,iVar6 + 0xb94,
                                 iVar6 + 0x58,iVar6 + 0x98,&ppuStack_1e8,&uStack_244,&uStack_23c,
                                 &ppuStack_238);
              Net_SerializeAndSendBitstream(aMStack_1a0);
            }
            *(int *)(this[4].base.name + 0x2c) = iStack_25c;
            *(undefined4 *)(this[4].base.name + 0x30) = uStack_258;
            uStack_254 = uStack_254 + 1;
            goto LAB_0074d732;
          }
          iVar3 = Net_CastUserToGameUser(iVar2);
          if (*(int *)(iVar6 + 0x98) != *(int *)(iVar3 + 0x134)) {
            uVar4 = UserIdentifier_CreateAlt(iVar2,iVar6 + 0x98);
            DyconetHiveTransactionRequestMessage::ctor_dtor
                      ((DyconetHiveTransactionRequestMessage *)&DAT_0193e520,uVar4);
            *(int *)(this[4].base.name + 0x2c) = iStack_25c;
            *(undefined4 *)(this[4].base.name + 0x30) = uStack_258;
          }
          cVar1 = Query_IsListEmpty();
          if (cVar1 != '\0') {
            uStack_1f0 = 0;
            uStack_1ec = 0x80000000;
            cStack_234 = '\0';
            ppuStack_238 = vftable;
            if (DAT_019401c8 == 7) {
              Obj_CopyInitFields(DAT_01940e08 + 0x48);
            }
            cVar1 = NetAddr_Equals(&ppuStack_238);
            if (cVar1 != '\0') {
              uVar4 = Net_CreateUserIdentifierType9(iVar2,&ppuStack_238);
              DyconetHiveTransactionRequestMessage::ctor_dtor
                        ((DyconetHiveTransactionRequestMessage *)&DAT_0193e520,uVar4);
              *(int *)(this[4].base.name + 0x2c) = iStack_25c;
              *(undefined4 *)(this[4].base.name + 0x30) = uStack_258;
            }
            goto LAB_0074da4f;
          }
          if ((((*(int *)(iVar3 + 0x1d4) == -0x80000000) && ((&DAT_0153cdc0)[uStack_254] != 0)) &&
              (iVar6 = Cache_GetOrCreateEntry(&uStack_254), iVar6 != 0)) &&
             (DAT_0127905c != (RaceIdentifier *)0x0)) {
            PCNetwork::RaceIdentifier::ctor_dtor
                      (DAT_0127905c,&ppuStack_238,*(undefined4 *)(iVar6 + 200));
            uVar4 = Net_CreateUserIdentifier(iVar2,&ppuStack_238);
            DyconetHiveTransactionRequestMessage::ctor_dtor
                      ((DyconetHiveTransactionRequestMessage *)&DAT_0193e520,uVar4);
            *(undefined4 *)(this[4].base.name + 0x30) = uStack_258;
            *(int *)(this[4].base.name + 0x2c) = iStack_25c;
            uStack_254 = uStack_254 + 1;
            goto LAB_0074d732;
          }
        }
LAB_0074da4f:
        uStack_254 = uStack_254 + 1;
        goto LAB_0074d732;
      }
    }
  }
LAB_0074da5b:
  uStack_4 = 0xffffffff;
  Network_CheckLockHoldTime();
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)auStack_260);
  return;
}



// 0074db80  Sort_CompareSwapThree

/* AI name (med): compare-and-swap network over three 16-byte items */

void Sort_CompareSwapThree
               (undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,code *param_4)

{
  undefined8 uVar1;
  undefined4 uVar2;
  char cVar3;
  
  cVar3 = (*param_4)(*param_2,param_2[1],*param_1,param_1[1]);
  if (cVar3 != '\0') {
    uVar1 = *param_2;
    *param_2 = *param_1;
    *param_1 = uVar1;
    uVar2 = *(undefined4 *)(param_2 + 1);
    *(undefined4 *)(param_2 + 1) = *(undefined4 *)(param_1 + 1);
    *(undefined4 *)(param_1 + 1) = uVar2;
  }
  cVar3 = (*param_4)(*param_3,param_3[1],*param_2,param_2[1]);
  if (cVar3 != '\0') {
    uVar1 = *param_3;
    *param_3 = *param_2;
    *param_2 = uVar1;
    uVar2 = *(undefined4 *)(param_3 + 1);
    *(undefined4 *)(param_3 + 1) = *(undefined4 *)(param_2 + 1);
    *(undefined4 *)(param_2 + 1) = uVar2;
  }
  cVar3 = (*param_4)(*param_2,param_2[1],*param_1,param_1[1]);
  if (cVar3 != '\0') {
    uVar1 = *param_2;
    *param_2 = *param_1;
    *param_1 = uVar1;
    uVar2 = *(undefined4 *)(param_2 + 1);
    *(undefined4 *)(param_2 + 1) = *(undefined4 *)(param_1 + 1);
    *(undefined4 *)(param_1 + 1) = uVar2;
  }
  return;
}



// 0074dc90  Heap_SiftDownPairs

/* AI guess (low): Unk_CallsOne_0074dc90 - Calls one helper, no strings
   AI guess (low): Wrap_Fwd_0074dc90 - Calls one helper, no strings
   AI name (med): Sift-down over 16-byte pairs with compare callback */

void Heap_SiftDownPairs(int param_1,int param_2,int param_3,undefined8 param_4,undefined8 param_5,
                       code *param_6)

{
  undefined8 uVar1;
  char cVar2;
  undefined8 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = param_2 * 2 + 2;
  iVar6 = param_2;
  if (iVar5 < param_3) {
    iVar4 = param_2;
    do {
      uVar1 = *(undefined8 *)(iVar5 * 0x10 + -0x10 + param_1);
      puVar3 = (undefined8 *)(iVar5 * 0x10 + param_1);
      cVar2 = (*param_6)(*puVar3,(int)puVar3[1],(int)((ulonglong)puVar3[1] >> 0x20),(int)uVar1,
                         (int)((ulonglong)uVar1 >> 0x20),(int)puVar3[-1],
                         (int)((ulonglong)puVar3[-1] >> 0x20));
      iVar6 = iVar5;
      if (cVar2 != '\0') {
        iVar6 = iVar5 + -1;
      }
      puVar3 = (undefined8 *)(iVar4 * 0x10 + param_1);
      *puVar3 = *(undefined8 *)(iVar6 * 0x10 + param_1);
      iVar5 = iVar6 * 2 + 2;
      puVar3[1] = *(undefined8 *)(iVar6 * 0x10 + param_1 + 8);
      iVar4 = iVar6;
    } while (iVar5 < param_3);
  }
  if (iVar5 == param_3) {
    puVar3 = (undefined8 *)(iVar6 * 0x10 + param_1);
    *puVar3 = *(undefined8 *)(param_3 * 0x10 + -0x10 + param_1);
    puVar3[1] = *(undefined8 *)(param_3 * 0x10 + param_1 + -8);
    iVar6 = param_3 + -1;
  }
  Heap_SiftDownWithCompare
            (param_1,iVar6,param_2,(int)param_4,(int)((ulonglong)param_4 >> 0x20),(int)param_5,
             (int)((ulonglong)param_5 >> 0x20),param_6);
  return;
}



// 0074de10  Worker_Loop

/* AI name (med): Loop with Sleep and object helpers */

void Worker_Loop(char param_1)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  code *pcVar5;
  LPCRITICAL_SECTION p_Var6;
  int in_ECX;
  int *piVar7;
  float10 fVar8;
  float10 fVar9;
  undefined1 auStack_5a [70];
  void *local_14;
  undefined1 *puStack_10;
  undefined4 uStack_c;
  
  uStack_c = 0xffffffff;
  puStack_10 = &LAB_00e52378;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  fVar8 = (float10)Timer_GetPerfCounterSeconds(DAT_01106d90 ^ (uint)(auStack_5a + -0xe));
  cVar2 = Global_IsNotSet();
  while (cVar2 == '\0') {
    Registry_AnyMatchLocked(0x3f800000);
    Sleep(1000);
    fVar9 = (float10)Timer_GetPerfCounterSeconds();
    if ((float10)(double)(fVar8 + (float10)60.0) < fVar9) break;
    cVar2 = Global_IsNotSet();
  }
  if (*(int *)(in_ECX + 0x230) != 0) {
    std::bad_alloc::ctor_dtor();
  }
  iVar3 = 0;
  piVar7 = DAT_01279a68;
  do {
    if (*(int *)(iVar3 + piVar7[2]) < 1) {
      *(undefined4 *)(iVar3 + *piVar7) = 0;
      piVar7 = DAT_01279a68;
    }
    iVar3 = iVar3 + 4;
  } while (iVar3 < 0x16c);
  if (DAT_01279c18 != 0) {
    Sync_ResetTwoLockedLists();
    cVar2 = *(char *)(DAT_01279c18 + 0x61);
    while (cVar2 != '\0') {
      Sleep(5);
      cVar2 = *(char *)(DAT_01279c18 + 0x61);
    }
  }
  if (DAT_01279c1c != 0) {
    Class_ResetSlotTables();
  }
  piVar7 = DAT_01279074;
  Cache_ReclaimStaleNodes();
  iVar3 = Cache_FindNextEntry();
  while (iVar3 != 0) {
    Pool_ReleaseNodes();
    TestNode_SetFlagAndUpdate();
    iVar3 = Cache_FindNextEntry();
  }
  List_UnlinkAll();
  Init_FillFourSlots();
  Cache_ReclaimStaleNodes();
  iVar3 = Cache_FindNextEntry();
  while (iVar3 != 0) {
    Pool_ReleaseNodes();
    TestNode_SetFlagAndUpdate();
    iVar3 = Cache_FindNextEntry();
  }
  List_UnlinkAll();
  Cache_ReclaimStaleNodes();
  iVar3 = Cache_FindNextEntry();
  while (iVar3 != 0) {
    Pool_ReleaseNodes();
    TestNode_SetFlagAndUpdate();
    iVar3 = Cache_FindNextEntry();
  }
  List_UnlinkAll();
  iVar3 = DAT_01279050;
  puVar1 = *(undefined4 **)(DAT_01279050 + 0x44);
  if (puVar1 != (undefined4 *)0x0) {
    RingBuffer_UpdateSignal();
  }
  if (*(int *)(iVar3 + 0x48) != 0) {
    SetEvent(*(HANDLE *)(*(int *)(iVar3 + 0x48) + 0x1c));
    WaitForSingleObject((HANDLE)*puVar1,0xffffffff);
  }
  if (DAT_012790c4 != (int *)0x0) {
    (**(code **)(*DAT_012790c4 + 0x1c))();
  }
  iVar3 = Global_GetDat01959DE8();
  if (iVar3 != 0) {
    piVar4 = (int *)Global_GetDat01959DE8();
    (**(code **)(*piVar4 + 0x1c))();
  }
  Wrap_GlobalVtbl0x1c();
  piVar4 = DAT_01279898;
  iVar3 = DAT_01279898[9];
  DAT_01279898[8] = 1;
  if (0 < iVar3) {
    iVar3 = 0;
  }
  piVar4[10] = iVar3;
  (**(code **)(*piVar4 + 0x30))();
  if (*(char *)((int)piVar7 + 0x10d) == '\0') {
    pcVar5 = *(code **)(*piVar7 + 0x70);
  }
  else {
    pcVar5 = *(code **)(*piVar7 + 0x78);
  }
  (*pcVar5)();
  (**(code **)(*piVar7 + 0x84))();
  if (param_1 != '\0') {
    Network_Shutdown();
  }
  List_ClearLocked();
  if (DAT_01942c1c != (int *)0x0) {
    (**(code **)(*DAT_01942c1c + 100))();
    Stub_EmptyB();
  }
  if (*(int *)(in_ECX + 0x134) != 0) {
    p_Var6 = (LPCRITICAL_SECTION)(DAT_0126de9c + 4);
    EnterCriticalSection(p_Var6);
    uStack_c = 0;
    Class_RemoveCallbackEntry(*(undefined4 *)(in_ECX + 0x134));
    *(undefined4 *)(in_ECX + 0x134) = 0;
    LeaveCriticalSection(p_Var6);
  }
  p_Var6 = (LPCRITICAL_SECTION)(DAT_0126de9c + 4);
  EnterCriticalSection(p_Var6);
  uStack_c = 1;
  Class_RemoveCallbackEntry(*(undefined4 *)(in_ECX + 0x144));
  *(undefined4 *)(in_ECX + 0x144) = 0;
  LeaveCriticalSection(p_Var6);
  p_Var6 = (LPCRITICAL_SECTION)(DAT_0126de9c + 4);
  EnterCriticalSection(p_Var6);
  uStack_c = 2;
  Class_RemoveCallbackEntry(*(undefined4 *)(in_ECX + 0x140));
  *(undefined4 *)(in_ECX + 0x140) = 0;
  LeaveCriticalSection(p_Var6);
  p_Var6 = (LPCRITICAL_SECTION)(DAT_0126de9c + 4);
  EnterCriticalSection(p_Var6);
  uStack_c = 3;
  Class_RemoveCallbackEntry(*(undefined4 *)(in_ECX + 0x13c));
  *(undefined4 *)(in_ECX + 0x13c) = 0;
  LeaveCriticalSection(p_Var6);
  p_Var6 = (LPCRITICAL_SECTION)(DAT_0126de9c + 4);
  EnterCriticalSection(p_Var6);
  uStack_c = 4;
  Class_RemoveCallbackEntry(*(undefined4 *)(in_ECX + 0x138));
  *(undefined4 *)(in_ECX + 0x138) = 0;
  uStack_c = 0xffffffff;
  LeaveCriticalSection(p_Var6);
  if (DAT_01942c18 != 0) {
    Lock_ReleaseHandleCS();
  }
  Class_ReleaseCachedField();
  *(undefined4 *)(in_ECX + 0x238) = 0;
  if (DAT_01279c18 != 0) {
    *(undefined1 *)(DAT_01279c18 + 0x60) = 0;
  }
  if (DAT_01279c1c != 0) {
    *(undefined1 *)(DAT_01279c1c + 0xa048) = 0;
  }
  ExceptionList = local_14;
  return;
}



// 0074e2c0  Party_TickAndSendHive

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Party_TickAndSendHive - audio tick then party and hive message sends
   AI name (med): Audio tick, then party and hive message sends */

void Party_TickAndSendHive(void)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int *in_ECX;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined1 auStack_1e4 [4];
  int aiStack_1e0 [2];
  int *local_1d8;
  int iStack_1d4;
  Moniker aMStack_1d0 [6];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e523ab;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)auStack_1e4;
  ExceptionList = &local_c;
  local_1d8 = in_ECX;
  AK::SoundEngine::RenderAudio_dup();
  iVar6 = DAT_01279fd8;
  uStack_4 = 0;
  iStack_1d4 = DAT_01279fd8;
  if (*(uint *)(DAT_01279fd8 + 0x2d0) < 4) {
    FUN_0068cdb0();
    Obj_SetField718();
    if (DAT_019401c8 == 0) {
      aiStack_1e0[1] = 1;
      cVar2 = Gate_CheckPlayerState();
      if ((((cVar2 != '\0') && (*(uint *)(DAT_0153cb1c + 0xc) < 3)) &&
          (*(int *)(DAT_0153cb1c + 0xc) != 2)) &&
         (((*(uint *)(iVar6 + 0x1c) < 4 && (*(char *)(*(int *)(iVar6 + 0x1c) + 5 + iVar6) != '\0'))
          && (*(char *)(DAT_0153cb1c + 0x10) == '\0')))) {
        aiStack_1e0[1] = 1;
        aiStack_1e0[0] = *(int *)(iVar6 + 0x1c);
        Netlib::Moniker::ctor_dtor
                  ((Moniker *)&DAT_01940160,aiStack_1e0,aiStack_1e0 + 1,&PTR_vftable_01101d1c);
      }
    }
    if ((DAT_019401c8 == 7) && (DAT_01940f60 != 0)) {
      aiStack_1e0[0] = DAT_01940f60;
      iVar3 = Obj_GetNestedPtrPlus8();
      iVar7 = *(int *)(iVar3 + 0x54);
      if (iVar7 != iVar3 + 0x60) {
        do {
          iVar4 = __RTDynamicCast(*(undefined4 *)(iVar7 + 0x50),0,
                                  &Netlib::User::RTTI_Type_Descriptor,
                                  &PCNetwork::PartyUser::RTTI_Type_Descriptor);
          iVar7 = *(int *)(iVar7 + 0x54);
          if ((*(char *)(iVar4 + 0x150) != '\0') &&
             (cVar2 = Table_ContainsHandleKey(), cVar2 == '\0')) {
            UserIdentifier_Create();
            Netlib::DyconetHiveTransactionRequestMessage::ctor_dtor
                      ((DyconetHiveTransactionRequestMessage *)&DAT_01940160);
          }
        } while (iVar7 != iVar3 + 0x60);
        in_ECX = local_1d8;
      }
      if ((char)in_ECX[0x7a] == '\0') {
        for (uVar5 = 0; uVar5 < 0x10; uVar5 = uVar5 + 4) {
          iVar7 = *(int *)((int)&DAT_0153cdc0 + uVar5);
          if (iVar7 != 0) {
            cVar2 = Wrap_Call_0065bc70();
            if (cVar2 == '\0') {
              uVar1 = *(undefined4 *)(DAT_01940e08 + 0xb08);
              cVar2 = Obj_HasActiveSubobjFlag();
              if (cVar2 == '\0') {
                Netlib::Moniker::ctor_dtor
                          (aMStack_1d0,uVar1,iVar7 + 8,aiStack_1e0[0] + 0x98,iVar7 + 0xb94,
                           iVar7 + 0x58);
                Net_SerializeAndSendBitstream();
              }
            }
            iVar6 = iStack_1d4;
          }
          in_ECX = local_1d8;
        }
      }
    }
    if ((*(char *)(DAT_0153cb1c + 0x10) != '\0') &&
       (*(char *)(*(int *)(iVar6 + 0x2d0) + 5 + iVar6) != '\0')) {
      Netlib::Moniker::ctor_dtor(aMStack_1d0);
      Netlib::DyconetConnectionIdentifier::ctor_dtor((DyconetConnectionIdentifier *)&DAT_01940160);
      File_ProcessNameCheck();
      DAT_010eea08 = 0;
      _DAT_010eea0c = 0;
      DAT_011b63eb = 0;
      DAT_011b63ea = 0;
    }
    if ((((DAT_0193e588 == 7) && (DAT_0193f324 == '\0')) &&
        ((undefined *)in_ECX[0x35] == &DAT_01942de0)) &&
       ((undefined *)in_ECX[0x36] == &DAT_01942de0)) {
      in_ECX[0x73] = (uint)(DAT_0193e52c == 1);
      (**(code **)(*in_ECX + 0xb4))();
    }
  }
  uStack_4 = 0xffffffff;
  Network_CheckLockHoldTime();
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)auStack_1e4);
  return;
}



// 0074e5f0  Array_IndexStride0x10

/* AI name (med): Computes element address with 0x10 stride */

int Array_IndexStride0x10(int param_1,int param_2,undefined4 param_3)

{
  Array_FillPairs(param_1,param_2,param_3);
  return param_2 * 0x10 + param_1;
}



// 0074e660  Sort_MedianPartition

/* AI name (med): splits 16-byte range by median for sorting */

void Sort_MedianPartition(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = param_3 - param_1 >> 4;
  if (iVar1 < 0x29) {
    Sort_CompareSwapThree();
    return;
  }
  iVar1 = iVar1 + 1;
  iVar2 = (int)(iVar1 + (iVar1 >> 0x1f & 7U)) >> 3;
  iVar1 = iVar2 * 0x10 + param_1;
  Sort_CompareSwapThree(param_1,iVar1,iVar2 * 0x20 + param_1,param_4);
  Sort_CompareSwapThree(param_2 + iVar2 * -0x10,param_2,iVar2 * 0x10 + param_2,param_4);
  iVar3 = param_3 + iVar2 * -0x10;
  Sort_CompareSwapThree(param_3 + iVar2 * -0x20,iVar3,param_3,param_4);
  Sort_CompareSwapThree(iVar1,param_2,iVar3,param_4);
  return;
}



// 0074e700  Sort_HeapBuildPhase

/* AI name (med): Builds heap by sifting down from midpoint */

void Sort_HeapBuildPhase(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = param_2 - param_1 >> 4;
  iVar2 = iVar1 - (param_2 - param_1 >> 0x1f) >> 1;
  if (0 < iVar2) {
    iVar3 = iVar2 * 0x10 + param_1;
    do {
      iVar2 = iVar2 + -1;
      Heap_SiftDownPairs(param_1,iVar2,iVar1,*(undefined8 *)(iVar3 + -0x10),
                         *(undefined8 *)(iVar3 + -8),param_3);
      iVar3 = iVar3 + -0x10;
    } while (0 < iVar2);
  }
  return;
}



// 0074e7e0  Game_UnloadGameState

/* AI name (high): Logs unloading game state, resets audio and sessions */

undefined4 Game_UnloadGameState(undefined *param_1)

{
  int iVar1;
  char cVar2;
  ParamErrorBase *pPVar3;
  undefined4 uVar4;
  int in_ECX;
  int iVar5;
  int *piVar6;
  uint *puVar7;
  undefined1 auStack_1e [2];
  undefined4 local_1c;
  undefined4 uStack_18;
  int *local_14;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e523f6;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar6 = DAT_01953fd8;
  if (DAT_01953fd8 == (int *)0x0) {
    CritSect_EnterAddRef(DAT_01106d90 ^ (uint)(auStack_1e + -0x12));
    if (DAT_01953fd8 == (int *)0x0) {
      if ((DAT_01953fd4 & 1) == 0) {
        DAT_01953fd4 = DAT_01953fd4 | 1;
        local_4 = 0;
        LockFreeList_Push(1,"application-state");
        local_4 = 0xffffffff;
      }
      DAT_01953fd8 = &DAT_01953fc8;
    }
    piVar6 = DAT_01953fd8;
    CritSection_ReleaseRef();
  }
  iVar5 = *piVar6;
  if ((((*(char *)(iVar5 + 9) != '\0') || (*(char *)(iVar5 + 10) != '\0')) ||
      (*(char *)(iVar5 + 0xb) != '\0')) && (*(int *)(iVar5 + 0x6c) <= piVar6[1])) {
    Log_PrintFormatted(piVar6,"unloading game state");
  }
  Session_CreateShadowrun();
  if (DAT_01942c78 != '\0') {
    DAT_01942c78 = '\0';
    *(undefined8 *)(DAT_0126deec + 0x38) = 0x3ff0000000000000;
  }
  puVar7 = (uint *)(in_ECX + 0x40);
  iVar5 = 4;
  do {
    piVar6 = (int *)(&g_HandleTable)[(*puVar7 & 0xffff) * 2];
    local_10 = (&g_HandleTable_check)[(*puVar7 & 0xffff) * 2];
    local_14 = piVar6;
    if ((local_10 == *puVar7) && (piVar6 != (int *)0x0)) {
      cVar2 = Tree_IsAncestorOf(DAT_01942fa4);
      if (cVar2 != '\0') {
        (**(code **)(*piVar6 + 0xb8))(0);
        iVar1 = *piVar6;
        pPVar3 = (ParamErrorBase *)Connect_EnsureInitAndGet(0);
        uVar4 = Connect::ParamErrorBase::ctor_dtor(pPVar3);
        (**(code **)(iVar1 + 0xac))(uVar4);
      }
    }
    puVar7 = puVar7 + 1;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  AK::SoundEngine::RenderAudio_dup();
  local_4 = 1;
  Net_ResetRetryState_006326c0(30000);
  *(undefined1 *)(*(int *)(DAT_01279050 + 0x34) + 0x28) = 1;
  if (*(int *)(DAT_0126deec + 0x14) == 0) {
    Timer_UpdateElapsed();
  }
  local_1c = 1;
  if (((DAT_0193e588 != 0) && (DAT_0193f324 == '\0')) &&
     ((DAT_0193f671 = 0, param_1 == &DAT_01942da0 || (param_1 == &DAT_01942d20)))) {
    local_1c = 0;
  }
  Worker_Loop(local_1c);
  Session_ResetState(0,0);
  Subsystems_ShutdownAll();
  if ((DAT_0193e588 == 7) && (cVar2 = Obj_GetFlagAF8(), cVar2 != '\0')) {
    uStack_18 = 1;
    Wrap_AuthorizeUserSlot(&uStack_18);
  }
  *(undefined4 *)(in_ECX + 0x4dc) = 0x3f800000;
  *(undefined1 *)(DAT_01277b7c + 0x291) = 0;
  Lists_ClearLocked();
  local_4 = 0xffffffff;
  Network_CheckLockHoldTime();
  (**(code **)(*DAT_01279074 + 0x24))();
  ExceptionList = local_c;
  return 1;
}



// 0074ea60  Vector_ResetB

/* AI name (med): frees buffer and zeroes size fields */

void Vector_ResetB(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
    Mem_FreeOrRelease(*(int *)(in_ECX + 4),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  return;
}



// 0074ea90  Struct_CopyVectors

/* AI guess (low): Struct_CopyVectors - Copies two 8-byte vectors
   AI name (med): Copies two 8-byte vectors */

void Struct_CopyVectors(undefined4 *param_1,undefined8 *param_2,undefined8 *param_3)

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



// 0074eae0  Wrap_ForwardToCopyPairRange

/* AI guess (low): Wrap_ForwardThreeArgs2 - forwards three arguments to FUN_0074c3a0
   AI name (med): Forwards three args to Copy_QwordPairs */

void Wrap_ForwardToCopyPairRange(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Copy_QwordPairs(param_1,param_2,param_3);
  return;
}



// 0074eb10  Pairs_IntrosortRange

/* AI name (med): Introsort over pairs with comparator callback */

void Pairs_IntrosortRange(undefined4 *param_1,undefined8 *param_2,undefined8 *param_3,code *param_4)

{
  undefined8 uVar1;
  undefined4 uVar2;
  char cVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *local_18;
  undefined8 *puStack_14;
  
  puVar4 = param_2 + (((int)param_3 - (int)param_2 >> 4) - ((int)param_3 - (int)param_2 >> 0x1f) >>
                     1) * 2;
  Sort_MedianPartition(param_2,puVar4,param_3 + -2,param_4);
  local_18 = puVar4 + 2;
  while (((param_2 < puVar4 &&
          (cVar3 = (*param_4)(puVar4[-2],puVar4[-1],*puVar4,puVar4[1]), cVar3 == '\0')) &&
         (cVar3 = (*param_4)(*puVar4,puVar4[1],puVar4[-2],puVar4[-1]), cVar3 == '\0'))) {
    puVar4 = puVar4 + -2;
  }
  if (local_18 < param_3) {
    do {
      cVar3 = (*param_4)(*local_18,local_18[1],*puVar4,puVar4[1]);
      if ((cVar3 != '\0') ||
         (cVar3 = (*param_4)(*puVar4,puVar4[1],*local_18,local_18[1]), cVar3 != '\0')) break;
      local_18 = local_18 + 2;
    } while (local_18 < param_3);
  }
  puVar6 = local_18;
  puVar7 = puVar4;
  puVar9 = local_18;
  puStack_14 = puVar4;
  do {
    if (puVar9 < param_3) {
      do {
        cVar3 = (*param_4)(*puVar7,puVar7[1],*puVar9,puVar9[1]);
        if (cVar3 == '\0') {
          cVar3 = (*param_4)(*puVar9,puVar9[1],*puVar7,puVar7[1]);
          if (cVar3 != '\0') break;
          uVar1 = *puVar6;
          *puVar6 = *puVar9;
          *puVar9 = uVar1;
          uVar2 = *(undefined4 *)(puVar6 + 1);
          *(undefined4 *)(puVar6 + 1) = *(undefined4 *)(puVar9 + 1);
          puVar6 = puVar6 + 2;
          *(undefined4 *)(puVar9 + 1) = uVar2;
        }
        puVar9 = puVar9 + 2;
      } while (puVar9 < param_3);
      puVar4 = puStack_14;
      local_18 = puVar6;
    }
    puVar5 = puVar4;
    if (param_2 < puVar4) {
      puVar6 = puVar7;
      do {
        puVar5 = puVar4 + -2;
        cVar3 = (*param_4)(*puVar5,puVar4[-1],*puVar6,puVar6[1]);
        puVar7 = puVar6;
        if (cVar3 == '\0') {
          cVar3 = (*param_4)(*puVar6,puVar6[1],*puVar5,puVar4[-1]);
          if (cVar3 != '\0') break;
          uVar1 = puVar6[-2];
          puVar7 = puVar6 + -2;
          *puVar7 = *puVar5;
          *puVar5 = uVar1;
          uVar2 = *(undefined4 *)(puVar6 + -1);
          *(undefined4 *)(puVar6 + -1) = *(undefined4 *)(puVar4 + -1);
          *(undefined4 *)(puVar4 + -1) = uVar2;
        }
        puStack_14 = puStack_14 + -2;
        puVar6 = puVar7;
        puVar4 = puVar5;
      } while (param_2 < puStack_14);
      puVar5 = puStack_14;
      puVar6 = local_18;
    }
    if (puVar5 == param_2) {
      if (puVar9 == param_3) {
        *param_1 = puVar7;
        param_1[1] = puVar6;
        return;
      }
      if (puVar6 != puVar9) {
        uVar1 = *puVar7;
        *puVar7 = *puVar6;
        *puVar6 = uVar1;
        uVar2 = *(undefined4 *)(puVar7 + 1);
        *(undefined4 *)(puVar7 + 1) = *(undefined4 *)(puVar6 + 1);
        *(undefined4 *)(puVar6 + 1) = uVar2;
      }
      uVar1 = *puVar7;
      *puVar7 = *puVar9;
      *puVar9 = uVar1;
      uVar2 = *(undefined4 *)(puVar7 + 1);
      *(undefined4 *)(puVar7 + 1) = *(undefined4 *)(puVar9 + 1);
      local_18 = puVar6 + 2;
      *(undefined4 *)(puVar9 + 1) = uVar2;
      puVar4 = puVar5;
      puVar6 = local_18;
      puVar7 = puVar7 + 2;
      puVar9 = puVar9 + 2;
    }
    else {
      puVar4 = puVar5 + -2;
      puStack_14 = puVar4;
      if (puVar9 == param_3) {
        puVar8 = puVar7 + -2;
        if (puVar4 != puVar8) {
          uVar1 = *puVar4;
          *puVar4 = *puVar8;
          *puVar8 = uVar1;
          uVar2 = *(undefined4 *)(puVar5 + -1);
          *(undefined4 *)(puVar5 + -1) = *(undefined4 *)(puVar7 + -1);
          *(undefined4 *)(puVar7 + -1) = uVar2;
        }
        uVar1 = *puVar8;
        local_18 = puVar6 + -2;
        *puVar8 = puVar6[-2];
        *local_18 = uVar1;
        uVar2 = *(undefined4 *)(puVar7 + -1);
        *(undefined4 *)(puVar7 + -1) = *(undefined4 *)(puVar6 + -1);
        *(undefined4 *)(puVar6 + -1) = uVar2;
        puVar6 = local_18;
        puVar7 = puVar8;
      }
      else {
        uVar1 = *puVar9;
        *puVar9 = *puVar4;
        *puVar4 = uVar1;
        uVar2 = *(undefined4 *)(puVar9 + 1);
        *(undefined4 *)(puVar9 + 1) = *(undefined4 *)(puVar5 + -1);
        puVar9 = puVar9 + 2;
        *(undefined4 *)(puVar5 + -1) = uVar2;
      }
    }
  } while( true );
}



// 0074eee0  Sort_PairsWithComparator

/* AI name (med): sorts 8-byte pairs with comparator callback */

void Sort_PairsWithComparator(undefined8 *param_1,undefined8 *param_2,code *param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  char cVar3;
  undefined8 *puVar4;
  
  puVar2 = param_1;
  if (param_1 != param_2) {
    while (puVar2 = puVar2 + 2, puVar2 != param_2) {
      cVar3 = (*param_3)(*puVar2,puVar2[1],*param_1,param_1[1]);
      if (cVar3 == '\0') {
        cVar3 = (*param_3)(*puVar2,puVar2[1],puVar2[-2],puVar2[-1]);
        puVar1 = puVar2;
        if (cVar3 != '\0') {
          do {
            puVar4 = puVar1 + -2;
            cVar3 = (*param_3)(*puVar2,puVar2[1],puVar1[-4],puVar1[-3]);
            puVar1 = puVar4;
          } while (cVar3 != '\0');
          if ((puVar4 != puVar2) && (puVar2 != puVar2 + 2)) {
            Array_RotateBlocks16();
          }
        }
      }
      else if ((param_1 != puVar2) && (puVar2 != puVar2 + 2)) {
        Array_RotateBlocks16();
      }
    }
  }
  return;
}



// 0074f070  Obj_FreeAndReset

/* AI name (med): frees owned buffer, zeroes three fields */

void Obj_FreeAndReset(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
    Mem_FreeOrRelease(*(int *)(in_ECX + 4),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  return;
}



// 0074f0a0  Vector_BuildFromList

/* AI guess (low): Vector_BuildFromList - Length checks, builds vector from list
   AI name (med): Length checks, builds vector from list */

void Vector_BuildFromList(int param_1,uint param_2,undefined8 *param_3)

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
  puStack_c = &LAB_00e52420;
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
      iVar5 = std::bad_alloc::ctor_dtor(uVar6,0);
      local_8 = 0;
      uVar3 = Copy_QwordPairs(*(undefined4 *)(in_ECX + 4),param_1,iVar5);
      uVar3 = Array_IndexStride0x10(uVar3,param_2,&local_24);
      Copy_QwordPairs(param_1,*(undefined4 *)(in_ECX + 8),uVar3);
      iVar2 = *(int *)(in_ECX + 4);
      if (iVar2 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(in_ECX + 8) - iVar2 >> 4;
      }
      if (iVar2 != 0) {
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
      Wrap_ForwardToCopyPairRange(param_1,iVar2,param_2 * 0x10 + param_1);
      local_8 = 2;
      Array_IndexStride0x10
                (*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 4),&local_24);
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_2 * 0x10;
      CopyRangeQwords(param_1,*(int *)(in_ECX + 8) + param_2 * -0x10,&local_24);
      ExceptionList = local_10;
      return;
    }
    iVar5 = iVar2 + param_2 * -0x10;
    uVar3 = Wrap_ForwardToCopyPairRange(iVar5,iVar2,iVar2);
    *(undefined4 *)(in_ECX + 8) = uVar3;
    Mem_CopyBackward16(param_1,iVar5,iVar2);
    CopyRangeQwords(param_1,param_2 * 0x10 + param_1,&local_24);
  }
  ExceptionList = local_10;
  return;
}



// 0074f223  Catch_All@0074f223

void Catch_All_0074f223(void)

{
  int unaff_EBP;
  
  Mem_FreeOrRelease(*(undefined4 *)(unaff_EBP + 0x10),DAT_011e86d8);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 0074f232  Catch_All@0074f232

void Catch_All_0074f232(void)

{
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 0074f300  Sort_HeapSortRange

/* AI name (med): Heap-style sort loop over 16-byte records */

void Sort_HeapSortRange(undefined8 *param_1,int param_2,undefined4 param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  for (param_2 = param_2 - (int)param_1; 1 < param_2 >> 4; param_2 = param_2 + -0x10) {
    uVar1 = *(undefined8 *)((int)param_1 + param_2 + -0x10);
    uVar2 = *(undefined8 *)((int)param_1 + param_2 + -8);
    *(undefined8 *)((int)param_1 + param_2 + -0x10) = *param_1;
    *(undefined8 *)((int)param_1 + param_2 + -8) = param_1[1];
    Heap_SiftDownPairs(param_1,0,param_2 + -0x10 >> 4,uVar1,uVar2,param_3);
  }
  return;
}



// 0074f370  State_SetByFlag

/* AI guess (low): Unk_SetStateByFlag - Calls two state helpers
   AI name (med): Calls two state helpers with flag */

void State_SetByFlag(uint param_1,undefined1 param_2)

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
    Vector_BuildFromList(*(undefined4 *)(in_ECX + 8),param_1 - iVar2,&param_2);
    return;
  }
  if ((iVar2 != 0) && (param_1 < (uint)(*(int *)(in_ECX + 8) - iVar2 >> 4))) {
    Struct_CopyVectors(&param_1,param_1 * 0x10 + iVar2,*(int *)(in_ECX + 8));
  }
  return;
}



// 0074f3f0  Wrap_SetStateByFlag

/* AI guess (low): Wrap_Unk0074f370 - Tiny wrapper around unnamed helper
   AI name (med): Tiny wrapper around state helper */

void Wrap_SetStateByFlag(undefined4 param_1)

{
  uint uStack_4;
  
  State_SetByFlag(param_1,0,(ulonglong)uStack_4 << 0x20);
  return;
}



// 0074f430  Sort_IntrosortRange

/* AI name (high): introsort recursion pattern */

void Sort_IntrosortRange(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int local_8;
  int local_4;
  
  iVar1 = param_2 - param_1 >> 4;
  if (0x20 < iVar1) {
    do {
      if (param_3 < 1) {
        if (0x20 < iVar1) {
          if (0x10 < (int)(param_2 - param_1 & 0xfffffff0U)) {
            Sort_HeapBuildPhase(param_1,param_2,param_4,0,0);
          }
          Sort_HeapSortRange(param_1,param_2,param_4);
          return;
        }
        break;
      }
      Pairs_IntrosortRange(&local_8,param_1,param_2,param_4);
      iVar1 = local_4;
      param_3 = param_3 / 2 + (param_3 / 2) / 2;
      if ((int)(local_8 - param_1 & 0xfffffff0U) < (int)(param_2 - local_4 & 0xfffffff0U)) {
        Sort_IntrosortRange(param_1,local_8,param_3,param_4);
        param_1 = iVar1;
      }
      else {
        Sort_IntrosortRange(local_4,param_2,param_3,param_4);
        param_2 = local_8;
      }
      iVar1 = param_2 - param_1 >> 4;
    } while (0x20 < iVar1);
  }
  if (1 < iVar1) {
    Sort_PairsWithComparator(param_1,param_2,param_4);
  }
  return;
}



// 0074f540  Netlib_ComputeUserScores

/* WARNING: Removing unreachable block (ram,0x0074f80e) */
/* WARNING: Removing unreachable block (ram,0x0074fbdb) */
/* WARNING: Removing unreachable block (ram,0x0074fbe2) */
/* AI guess (low): Netlib_ComputeUserScores - float accumulation over users via RTTI cast
   AI name (med): Float accumulation over users via RTTI cast */

int * Netlib_ComputeUserScores(int *param_1)

{
  float fVar1;
  uint3 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int *in_ECX;
  uint uVar8;
  double *pdVar9;
  double *pdVar10;
  double *pdVar11;
  double dVar12;
  double dVar13;
  undefined1 auStack_5a [2];
  double *pdStack_58;
  int local_54;
  double *pdStack_50;
  double local_40;
  double *local_34;
  uint uStack_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  
  puStack_10 = &LAB_00e52448;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  local_34 = (double *)0x0;
  local_c = 0;
  local_40 = 0.0;
  local_54 = 0;
  (**(code **)(*in_ECX + 0x90))(DAT_01106d90 ^ (uint)(auStack_5a + -0xe));
  iVar3 = Vec_CountDwords();
  State_SetByFlag(iVar3,0,(ulonglong)uStack_1c << 0x20);
  iVar4 = 0;
  if (0 < iVar3) {
    pdVar11 = local_34;
    do {
      *pdVar11 = 1.0;
      pdVar11[1] = (double)CONCAT44(uStack_1c,iVar4);
      iVar4 = iVar4 + 1;
      pdVar11 = pdVar11 + 2;
    } while (iVar4 < iVar3);
  }
  if (DAT_0193e588 == 7) {
    iVar5 = Obj_GetNestedPtrPlus8();
    iVar4 = *(int *)(iVar5 + 0x54);
    while (iVar4 != iVar5 + 0x60) {
      iVar6 = __RTDynamicCast(*(undefined4 *)(iVar4 + 0x50),0,&Netlib::User::RTTI_Type_Descriptor,
                              &PCNetwork::GameUser::RTTI_Type_Descriptor,0);
      iVar4 = *(int *)(iVar4 + 0x54);
      local_54 = local_54 + 1;
      local_40 = local_40 + 1.0;
      uVar8 = *(uint *)(iVar6 + 0x1d8);
      iVar6 = 0;
      if (3 < iVar3) {
        pdStack_58 = (double *)0x20;
        do {
          uVar7 = __allshl();
          if ((uVar7 & uVar8) == 0) {
            pdStack_58[-4] = pdStack_58[-4] + 1.0;
          }
          uVar7 = __allshl();
          if ((uVar7 & uVar8) == 0) {
            pdStack_58[-2] = pdStack_58[-2] + 1.0;
          }
          uVar7 = __allshl();
          if ((uVar7 & uVar8) == 0) {
            *pdStack_58 = *pdStack_58 + 1.0;
          }
          uVar7 = __allshl();
          if ((uVar7 & uVar8) == 0) {
            pdStack_58[2] = pdStack_58[2] + 1.0;
          }
          pdStack_58 = pdStack_58 + 8;
          iVar6 = iVar6 + 4;
        } while (iVar6 < iVar3 + -3);
      }
      if (iVar6 < iVar3) {
        pdVar11 = (double *)(iVar6 * 0x10);
        do {
          uVar7 = __allshl();
          if ((uVar7 & uVar8) == 0) {
            *pdVar11 = *pdVar11 + 1.0;
          }
          iVar6 = iVar6 + 1;
          pdVar11 = pdVar11 + 2;
        } while (iVar6 < iVar3);
      }
    }
    if ((DAT_019401c8 == 7) && (iVar4 = Obj_GetNestedDword200(), local_54 < iVar4)) {
      local_54 = Obj_GetNestedDword200();
    }
    if (local_40 == 0.0) {
      *param_1 = 0;
      param_1[1] = -0x80000000;
      ExceptionList = local_14;
      return param_1;
    }
    iVar4 = 0;
    if (0 < iVar3) {
      do {
        iVar5 = Vec_GetEntryField18();
        if (*(int *)(iVar5 + 0x44) < local_54) {
          *local_34 = 0.0;
        }
        *local_34 = (double)*(float *)(iVar5 + 0x3c) * *local_34;
        iVar4 = iVar4 + 1;
        local_34 = local_34 + 2;
      } while (iVar4 < iVar3);
    }
    iVar4 = Obj_GetSubobjectAt0xFB8();
    iVar5 = 0;
    do {
      iVar6 = *(int *)(iVar4 + 0x38 + iVar5 * 8);
      if ((iVar6 != 0) || (*(int *)(iVar4 + 0x3c + iVar5 * 8) != -0x80000000)) {
        dVar12 = 1.0;
        if (iVar5 == 0) {
          uVar8 = 4;
          dVar13 = local_40;
          while( true ) {
            if ((uVar8 & 1) != 0) {
              dVar12 = dVar12 * dVar13;
            }
            uVar8 = uVar8 >> 1;
            if (uVar8 == 0) break;
            dVar13 = dVar13 * dVar13;
          }
        }
        else if (iVar5 == 1) {
          uVar8 = 3;
          dVar13 = local_40;
          while( true ) {
            if ((uVar8 & 1) != 0) {
              dVar12 = dVar12 * dVar13;
            }
            uVar8 = uVar8 >> 1;
            if (uVar8 == 0) break;
            dVar13 = dVar13 * dVar13;
          }
        }
        else {
          uVar8 = 2;
          dVar13 = local_40;
          if (iVar5 == 2) {
            while( true ) {
              if ((uVar8 & 1) != 0) {
                dVar12 = dVar12 * dVar13;
              }
              uVar8 = uVar8 >> 1;
              if (uVar8 == 0) break;
              dVar13 = dVar13 * dVar13;
            }
          }
          else {
            while( true ) {
              if ((uVar8 & 1) != 0) {
                dVar12 = dVar12 * dVar13;
              }
              uVar8 = uVar8 >> 1;
              if (uVar8 == 0) break;
              dVar13 = dVar13 * dVar13;
            }
          }
        }
        pdVar11 = (double *)(iVar6 * 0x10);
        *pdVar11 = (1.0 / dVar12) * *pdVar11;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < 3);
  }
  Sort_IntrosortRange(0,0,0,&LAB_0074ba90);
  pdVar11 = (double *)0x0;
  iVar4 = 0;
  uVar2 = Rand_NextWord();
  fVar1 = (float)uVar2 * DAT_0126e4b8;
  while (0.99 <= fVar1) {
    iVar4 = iVar4 + 1;
    uVar2 = Rand_NextWord();
    fVar1 = (float)uVar2 * DAT_0126e4b8;
  }
  pdStack_58 = (double *)0x0;
  if (3 < iVar3) {
    pdVar9 = (double *)0x0;
    local_54 = 2;
    pdStack_50 = (double *)0x20;
    pdVar10 = (double *)0x20;
    do {
      if (iVar4 == 0) goto LAB_0074fb44;
      if (pdVar10[-4] != *pdVar9) {
        iVar4 = iVar4 + -1;
        pdVar9 = pdVar10 + -4;
        pdVar11 = pdStack_58;
      }
      if (iVar4 == 0) goto LAB_0074fb44;
      if (pdVar10[-2] != *pdVar9) {
        iVar4 = iVar4 + -1;
        pdVar11 = (double *)(local_54 + -1);
        pdVar9 = pdVar10 + -2;
      }
      if (iVar4 == 0) goto LAB_0074fb44;
      if (*pdVar10 != *pdVar9) {
        iVar4 = iVar4 + -1;
        pdVar9 = pdStack_50;
        pdVar11 = (double *)local_54;
      }
      if (iVar4 == 0) goto LAB_0074fb44;
      if (pdVar10[2] != *pdVar9) {
        iVar4 = iVar4 + -1;
        pdVar11 = (double *)(local_54 + 1);
        pdVar9 = pdVar10 + 2;
      }
      pdStack_58 = (double *)((int)pdStack_58 + 4);
      pdStack_50 = pdStack_50 + 8;
      local_54 = local_54 + 4;
      pdVar10 = pdVar10 + 8;
    } while ((int)pdStack_58 < iVar3 + -3);
  }
  if ((int)pdStack_58 < iVar3) {
    pdVar10 = (double *)((int)pdVar11 << 4);
    pdVar9 = (double *)((int)pdStack_58 << 4);
    do {
      if (iVar4 == 0) break;
      if (*pdVar9 != *pdVar10) {
        iVar4 = iVar4 + -1;
        pdVar10 = pdVar9;
        pdVar11 = pdStack_58;
      }
      pdStack_58 = (double *)((int)pdStack_58 + 1);
      pdVar9 = pdVar9 + 2;
    } while ((int)pdStack_58 < iVar3);
  }
LAB_0074fb44:
  if (iVar3 <= (int)pdVar11) {
    pdVar11 = (double *)0x0;
  }
  iVar4 = (int)pdVar11 + 1;
  if (iVar4 < iVar3) {
    pdVar10 = (double *)(iVar4 * 0x10);
    do {
      if (*pdVar10 != *(double *)((int)pdVar11 * 0x10)) {
        if (pdVar11 != (double *)iVar4) goto LAB_0074fb94;
        break;
      }
      iVar4 = iVar4 + 1;
      pdVar10 = pdVar10 + 2;
    } while (iVar4 < iVar3);
  }
  pdVar11 = (double *)0x0;
  iVar4 = iVar3;
LAB_0074fb94:
  iVar5 = Rand_NextWord();
  iVar4 = iVar5 % (iVar4 - (int)pdVar11) + (int)pdVar11;
  if (iVar4 < 0) {
    iVar4 = 0;
  }
  if (iVar3 <= iVar4) {
    iVar4 = 0;
  }
  if (*(double *)(iVar4 * 0x10) == 0.0) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)((double *)(iVar4 * 0x10) + 1);
  }
  *param_1 = iVar3;
  param_1[1] = iVar3 >> 0x1f;
  ExceptionList = local_14;
  return param_1;
}



// 0074fc00  Session_UpdateRemotePlayers

/* AI guess (low): Session_UpdateRemotePlayers - iterates remote players, dynamic cast and state
   update
   AI name (med): Iterates remote players, dynamic cast, state update */

void Session_UpdateRemotePlayers(void)

{
  int *piVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  int *in_ECX;
  int iVar9;
  float10 fVar10;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined8 uStack_2c;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  void *local_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  iStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e52488;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  AK::SoundEngine::RenderAudio_dup();
  iStack_4 = 0;
  if ((DAT_0193e588 == 7) && ((DAT_0193f480 == 0 || (DAT_0193f480 == 1)))) {
    iVar4 = Obj_GetSubobjectAt0xFB8();
    iVar5 = Obj_GetNestedPtrPlus8();
    if ((in_ECX[0x7b] == 2) &&
       ((cVar3 = Query_IsListEmpty(), cVar3 != '\0' &&
        (iVar9 = *(int *)(iVar5 + 0x54), iVar9 != iVar5 + 0x60)))) {
      do {
        uStack_6c = *(undefined4 *)(iVar9 + 0x50);
        uStack_70 = 0x74fcb7;
        iVar6 = __RTDynamicCast();
        iVar9 = *(int *)(iVar9 + 0x54);
        if ((*(char *)(iVar6 + 0x1f5) != '\0') &&
           (((DAT_0127905c != 0 && (*(int *)(iVar6 + 0x1d4) != -0x80000000)) &&
            (*(int *)(iVar6 + 0x18c) != -0x80000000)))) {
          if (*(char *)(iVar6 + 0x1f6) == '\0') {
            Timer_StartPerfCounter();
          }
          fVar10 = (float10)Timer_ElapsedSeconds();
          uStack_2c = (double)fVar10;
          Obj_IsStateTwo();
          fVar10 = (float10)GetSpeedByFlag();
          if (fVar10 <= (float10)uStack_2c) {
            piVar7 = (int *)Net_CastToGameClient();
            cVar3 = (**(code **)(*piVar7 + 8))();
            if (cVar3 == '\0') {
              Net_BuildHiveTransactionRequest();
            }
          }
        }
      } while (iVar9 != iVar5 + 0x60);
    }
    cVar3 = Obj_GetFlagAF8();
    if (cVar3 != '\0') {
      PCNetwork::TeamIdentifier::ctor_dtor((TeamIdentifier *)&DAT_0193e520);
      cVar3 = Query_IsListEmpty();
      if (cVar3 == '\0') {
        if (((DAT_0193e588 != 0) && (DAT_0193e52c == 1)) &&
           ((*(char *)(iVar4 + 0x178) != '\0' && (*(char *)(iVar4 + 8) == '\0')))) {
          Wrap_AuthorizeFactoryTxn();
          if ((*(uint *)(DAT_01279fd8 + 0x2d0) < 4) &&
             ((&DAT_0153cdc0)[*(int *)(DAT_01279fd8 + 0x2d0)] != 0)) {
            Cache_GetOrCreateEntry();
          }
          Net_SendHiveTransactionRequest();
        }
      }
      else {
        iVar9 = *(int *)(iVar5 + 0x54);
        uStack_2c = 0.0;
        bVar2 = false;
        while (iVar9 != iVar5 + 0x60) {
          uStack_6c = *(undefined4 *)(iVar9 + 0x50);
          uStack_70 = 0x74fdb9;
          iVar6 = __RTDynamicCast();
          iVar9 = *(int *)(iVar9 + 0x54);
          if ((*(int *)(iVar6 + 0x1d4) != -0x80000000) && (*(int *)(iVar6 + 0x18c) != -0x80000000))
          {
            piVar7 = (int *)Net_CastToGameClient();
            cVar3 = (**(code **)(*piVar7 + 8))();
            if ((cVar3 != '\0') &&
               (piVar1 = (int *)((int)&uStack_2c + *(int *)(iVar6 + 0x18c) * 4),
               *piVar1 = *piVar1 + 1, *(char *)((int)piVar7 + 0x1b1) != '\0')) {
              bVar2 = true;
            }
          }
        }
        if ((undefined *)in_ECX[0x35] == &DAT_01942da0) {
          (**(code **)(*in_ECX + 0x90))();
          cVar3 = Class_IsDefaultRange();
          if (cVar3 != '\0') {
            Netlib_ComputeUserScores();
            Wrap_AuthorizeRecordType5Args();
          }
          cVar3 = Class_IsDefaultRange();
          if (cVar3 == '\0') {
            (**(code **)(*in_ECX + 0x90))();
            (**(code **)(DAT_0193e520 + 0x1c))();
            uVar8 = Class_SelectTierValue();
            if (DAT_01942c0c != '\0') {
              uVar8 = 0;
            }
            if ((*(char *)(iVar4 + 8) == '\0') && (*(char *)(iVar4 + 0xc9) == '\0')) {
              PCNetwork::TeamIdentifier::ctor_dtor((TeamIdentifier *)&DAT_0193e520);
              if (((uVar8 <= (uint)uStack_2c) && (uVar8 <= uStack_2c._4_4_)) && (DAT_0193f480 != 1))
              {
                if (DAT_0193f658 != (int *)0x0) {
                  (**(code **)(*DAT_0193f658 + 8))();
                }
                iVar4 = Authority_PickBestServer();
                if (iVar4 != 0) {
                  if (*(char *)(iVar4 + 0x1b0) == '\0') {
                    Migration_BeginRequest_0064d140();
                  }
                  else {
                    Wrap_AuthorizeFactoryTxn();
                  }
                }
              }
            }
            else if ((!bVar2) || (*(char *)(iVar4 + 0xc9) != '\0')) {
              Wrap_AuthorizeFactoryTxn();
            }
          }
          else {
            Netlib_ComputeUserScores();
            cVar3 = Class_IsDefaultRange();
            if (cVar3 == '\0') {
              Wrap_Fwd_00744c60();
              iStack_4._0_1_ = 1;
              Class_ForwardToSubobject90();
              iStack_4._0_1_ = 2;
              Table_GetPairAt(&uStack_70,(uint)uStack_2c,uStack_2c._4_4_);
              Dyconet_CreateHiveRequestMsg();
              RefBuf_ReleaseMember();
              iStack_4 = (uint)iStack_4._1_3_ << 8;
              RefBuf_ReleaseMember();
              uStack_6c = 0x74ff3d;
              _vector_constructor_iterator_(&uStack_24,8,3,(_func_void_ptr_void_ptr *)&LAB_00410420)
              ;
              uStack_1c = *(undefined4 *)(iVar4 + 0x38);
              uStack_14 = *(undefined4 *)(iVar4 + 0x40);
              uStack_18 = *(undefined4 *)(iVar4 + 0x3c);
              uStack_10 = *(undefined4 *)(iVar4 + 0x44);
              uStack_20 = uStack_2c._4_4_;
              uStack_24 = (uint)uStack_2c;
              Wrap_AuthorizeStateObject();
            }
          }
        }
      }
    }
  }
  iStack_4 = 0xffffffff;
  Network_CheckLockHoldTime();
  ExceptionList = local_c;
  return;
}



// 00750130  Netlib::Moniker::ctor_dtor

void __thiscall Netlib::Moniker::ctor_dtor(Moniker *this)

{
  char cVar1;
  char cVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined1 auStack_84 [2];
  undefined1 auStack_82 [2];
  int iStack_80;
  int iStack_7c;
  uint uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  DyconetConnectionIdentifier *local_68;
  int iStack_64;
  undefined **ppuStack_60;
  undefined4 auStack_5c [17];
  undefined4 uStack_18;
  undefined4 uStack_14;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e524c6;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)auStack_84;
  uVar3 = DAT_01106d90 ^ (uint)(auStack_84 + -0x10);
  ExceptionList = &local_c;
  *(int *)(this->name + 0x1c) = *(int *)(this->name + 0x1c) + 1;
  if (*(int *)(this->name + 0x1c) < 100) {
    this[6].name[0x35] = '\0';
  }
  else if (*(int *)(this->name + 0x1c) == 100) {
    this[6].name[0x35] = '\x01';
  }
  local_68 = (DyconetConnectionIdentifier *)this;
  AK::SoundEngine::RenderAudio_dup(uVar3);
  iVar5 = DAT_01277b7c;
  uStack_4 = 0;
  if (DAT_0193e588 == 7) {
    cVar1 = Query_IsListEmpty();
    if (cVar1 == '\0') {
      cVar1 = Obj_IsStateTwo();
      if (cVar1 == '\0') goto LAB_0075028c;
    }
    if (*(char *)(iVar5 + 0xe8) != '\0') {
      for (uVar8 = 0; uVar8 < 4; uVar8 = uVar8 + 1) {
        if (((&DAT_0153cdc0)[uVar8] != 0) && (DAT_01942c0c == '\0')) {
          cVar1 = (**(code **)(*DAT_01279680 + 0x3c))(uVar8,1);
          cVar2 = (**(code **)(*DAT_01279680 + 0x3c))(4,0);
          if ((cVar1 != '\0') && (cVar2 != '\0')) {
            if ((DAT_019401c8 == 7) && (DAT_01940f64 == '\0')) {
              Party_OnLeaderLeft();
              iStack_80 = 0x12;
              (**(code **)(DAT_01940160 + 0x14))(&iStack_80);
            }
            if (DAT_0193f324 == '\0') {
              iStack_80 = 0x12;
              (**(code **)(DAT_0193e520 + 0x14))(&iStack_80);
              break;
            }
          }
        }
      }
    }
  }
LAB_0075028c:
  uStack_4 = 0xffffffff;
  Network_CheckLockHoldTime();
  AK::SoundEngine::RenderAudio_dup(uVar3);
  iVar5 = DAT_0153cb1c;
  uStack_4 = 1;
  iStack_64 = DAT_0153cb1c;
  uStack_6c = Net_GetConnectionStateCode();
  if (*(int *)(iVar5 + 0x14) == 9) {
    iStack_7c = 0;
    do {
      cVar1 = Query_SlotActive(&iStack_7c);
      if ((cVar1 != '\0') && (iVar5 = (&DAT_0153cdc0)[iStack_7c], iVar5 != 0)) {
        if (iVar5 == -8) {
          puVar4 = (undefined4 *)0x0;
        }
        else {
          puVar4 = (undefined4 *)(iVar5 + 0x50);
        }
        uStack_18 = *puVar4;
        uStack_14 = puVar4[1];
        puVar4 = (undefined4 *)(iVar5 + 0xc);
        puVar9 = auStack_5c;
        for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
          *puVar9 = *puVar4;
          puVar4 = puVar4 + 1;
          puVar9 = puVar9 + 1;
        }
        ppuStack_60 = UserIdentifier::vftable;
        Netlib_UserIdentifier_Init(&ppuStack_60,&uStack_6c);
        uVar8 = 0;
        uVar3 = 0;
        uVar7 = 0;
        uStack_70 = 0;
        uStack_78 = 0;
        uStack_74 = 0;
        iStack_80 = 0;
        if (DAT_0193e588 == 7) {
          iStack_80 = Obj_GetNestedDword200();
          iVar5 = (**(code **)(DAT_0193e520 + 0x1c))();
          iStack_80 = iVar5 - iStack_80;
        }
        if (DAT_0127905c != 0) {
          uStack_70 = *(undefined4 *)(DAT_0127905c + 200);
          iVar5 = HandleTable_ResolveIndexed(0);
          uVar3 = *(uint *)(iVar5 + 0x54);
          iVar5 = HandleTable_ResolveIndexed(1);
          uVar8 = *(uint *)(iVar5 + 0x54);
          iVar5 = Class_GetSlotValue(&iStack_7c);
          if (iVar5 != 0) {
            if (*(int *)(iVar5 + 0x128) == 0) {
              uVar7 = uVar8;
              uStack_78 = uVar3;
            }
            else {
              uVar7 = uVar3;
              uStack_78 = uVar8;
            }
            if (uStack_78 < uVar7) {
              uStack_74 = 2;
            }
            else if (uVar7 < uStack_78) {
              uStack_74 = 1;
            }
          }
        }
        Table_SetEntryDirty(1,uStack_74);
        Obj_SetSlotValueDirty(0x2e,uStack_70);
        Obj_SetSlotValueDirty(0x2f,uVar3);
        Obj_SetSlotValueDirty(0x30,uVar8);
        Obj_SetSlotValueDirty(0x31,uStack_78);
        Obj_SetSlotValueDirty(0x32,uVar7);
        Obj_SetSlotValueDirty(0x33,iStack_80);
        this = &local_68->base;
      }
      iStack_7c = iStack_7c + 1;
    } while (iStack_7c < 4);
  }
  uStack_4 = 0xffffffff;
  Network_CheckLockHoldTime();
  Game_TickByState();
  DyconetConnectionIdentifier::ctor_dtor((DyconetConnectionIdentifier *)this);
  Session_UpdateRemotePlayers();
  Party_TickAndSendHive();
  Frame_UpdateTimeTrack(1,1);
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)auStack_84);
  return;
}



// 00750580  Global_ReleaseHandle

/* AI name (med): calls global object destructor and clears pointer */

void Global_ReleaseHandle(void)

{
  if (DAT_01953fdc != (undefined4 *)0x0) {
    (**(code **)*DAT_01953fdc)(1);
  }
  DAT_01953fdc = (undefined4 *)0x0;
  return;
}



// 007505b0  sr::srGameType::vf71

void __thiscall sr::srGameType::vf71(srGameType *this,uint param_2)

{
  if (param_2 < 5) {
    this->field_2cc = param_2;
  }
  return;
}



// 007505d0  Net_FlushIfVersion7

/* AI guess (low): Net_FlushIfVersion7 - Calls flush helper when version flag equals 7
   AI name (med): Calls flush helper when version flag equals 7 */

void Net_FlushIfVersion7(void)

{
  if (DAT_0193e588 == 7) {
    Wrap_AuthorizeTransportObj();
    return;
  }
  return;
}



// 007505f0  Unk_CallIfModeSeven

/* AI name (med): calls helper only when global mode equals seven */

void Unk_CallIfModeSeven(void)

{
  if (DAT_0193e588 == 7) {
    Wrap_AuthorizeRecordType7();
    return;
  }
  return;
}



// 00750610  sr::srGameType::vf6E

void __thiscall sr::srGameType::vf6E(srGameType *this,int param_2)

{
  this->field_2c0 = param_2;
  return;
}



// 00750620  sr::srGameType::vf6F

void __thiscall sr::srGameType::vf6F(srGameType *this,int param_2)

{
  this->field_2c4 = param_2;
  return;
}



// 00750630  sr::srGameType::vf70

void __thiscall sr::srGameType::vf70(srGameType *this,uint param_2)

{
  this->field_2c8 = param_2;
  return;
}



// 00750650  Adept::GameTypeRounds::vf27
// (thunk/external - skipped)

// 00750660  sr::srGameType::vf53

/* WARNING: Type propagation algorithm not settling */

void __thiscall sr::srGameType::vf53(srGameType *this)

{
  char cVar1;
  
  Adept::GameTypeRounds::vf53();
  cVar1 = Gate_QueryIfReady();
  if (cVar1 == '\0') {
    this->field_38d = false;
    (**(code **)((int)(this->base).base.base.base.base.vftable + 0x28c))(1);
  }
  return;
}



// 00750690  sr::srGameType::vf55

/* WARNING: Type propagation algorithm not settling */

void __thiscall sr::srGameType::vf55(srGameType *this)

{
  char cVar1;
  
  Adept::GameTypeRounds::vf55();
  cVar1 = Gate_QueryIfReady();
  if (cVar1 == '\0') {
    this->field_38d = false;
    (**(code **)((int)(this->base).base.base.base.base.vftable + 0x28c))(1);
    AK::SoundEngine::CancelBankCallbackCookie_dup((this->base).base.field_0xe1);
  }
  return;
}



// 007506d0  sr::srGameType::vf5D

void __thiscall sr::srGameType::vf5D(srGameType *this)

{
  (this->base).base.byte_e2 = 0;
  Adept::GameTypeRounds::vf5D();
  return;
}



// 007506e0  sr::srGameType::vfA3

void __thiscall sr::srGameType::vfA3(srGameType *this,char param_2)

{
  int iVar1;
  
  if (param_2 == '\0') {
    if (this->field_38d != false) {
      this->field_38d = false;
      this->field_38c = false;
      Wrap_ConditionalCancelBank(0);
    }
  }
  else if (this->field_38d == false) {
    this->field_38d = true;
    this->field_38c = false;
    iVar1 = 0;
    do {
      Net_ForwardIfConnected(iVar1);
      iVar1 = iVar1 + 1;
    } while (iVar1 < 4);
    Wrap_ConditionalCancelBank(1);
    AK::SoundEngine::CancelBankCallbackCookie_dup(0);
    return;
  }
  return;
}



// 00750750  sr::srGameType::vf2C

void __thiscall sr::srGameType::vf2C(srGameType *this,char param_2)

{
  int iVar1;
  
  if (param_2 == '\0') {
    if (this->field_38c != false) {
      this->field_38c = false;
      this->field_38d = false;
      Wrap_ConditionalCancelBank(0);
    }
  }
  else if (this->field_38c == false) {
    this->field_38c = true;
    this->field_38d = false;
    iVar1 = 0;
    do {
      Net_ForwardIfConnected(iVar1);
      iVar1 = iVar1 + 1;
    } while (iVar1 < 4);
    Wrap_ConditionalCancelBank(1);
    AK::SoundEngine::CancelBankCallbackCookie_dup(0);
    return;
  }
  return;
}



// 007507c0  sr::srGameType::vf72

/* WARNING: Type propagation algorithm not settling */

void __thiscall sr::srGameType::vf72(srGameType *this,undefined4 param_2,undefined4 param_3)

{
  float10 fVar1;
  int iVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e52508;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStack_e + -6));
  uStack_4 = 0;
  if (DAT_0193e588 == 7) {
    iVar2 = (this->base).base.field_c8;
    fVar1 = (float10)(**(code **)((int)(this->base).base.base.base.base.vftable + 300))
                               (param_3,iVar2);
    Wrap_AuthorizeObjCreate4(param_2,(float)fVar1,param_3,iVar2);
  }
  uStack_4 = 0xffffffff;
  Network_CheckLockHoldTime();
  ExceptionList = local_c;
  return;
}



// 00750850  sr::srGameType::vf90

/* WARNING: Type propagation algorithm not settling */

void __thiscall sr::srGameType::vf90(srGameType *this,undefined4 param_2)

{
  void *pvVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  cVar2 = (**(code **)((int)(this->base).base.base.base.base.vftable + 0x1a8))();
  if (cVar2 != '\0') {
    pvVar1 = (this->base).base.base.base.base.vftable;
    uVar7 = 0;
    uVar6 = 0;
    uVar5 = 0;
    uVar4 = 0;
    uVar3 = Class_SetHandle(param_2);
    (**(code **)((int)pvVar1 + 0x248))(uVar3,uVar4,uVar5,uVar6,uVar7);
    (**(code **)((int)(this->base).base.base.base.base.vftable + 0x1a0))();
  }
  return;
}



// 007508a0  sr::srGameType::vf7D

int __thiscall sr::srGameType::vf7D(undefined4 param_1,int param_2)

{
  return *(int *)(param_2 + 0x4e4) + *(int *)(param_2 + 0x4d4) + *(int *)(param_2 + 0x4d0) +
         *(int *)(param_2 + 0x4c8) + *(int *)(param_2 + 0x4c4) + *(int *)(param_2 + 0x4c0) +
         *(int *)(param_2 + 0x4bc) + *(int *)(param_2 + 0x4b8) + *(int *)(param_2 + 0x4ac) +
         *(int *)(param_2 + 0x4a8) + *(int *)(param_2 + 0x4a4) + *(int *)(param_2 + 0x4a0);
}



// 007508f0  sr::srGameType::vf7E

int __thiscall sr::srGameType::vf7E(undefined4 param_1,int param_2)

{
  return *(int *)(param_2 + 0x49c) + *(int *)(param_2 + 0x498) + *(int *)(param_2 + 0x494) +
         *(int *)(param_2 + 0x490) + *(int *)(param_2 + 0x48c) + *(int *)(param_2 + 0x488) +
         *(int *)(param_2 + 0x484);
}



// 00750930  sr::srGameType::vf7F

int __thiscall sr::srGameType::vf7F(undefined4 param_1,int param_2)

{
  return *(int *)(param_2 + 0x4e8) + *(int *)(param_2 + 0x4b4) + *(int *)(param_2 + 0x4b0);
}



// 00750950  sr::srGameType::vf80

int __thiscall sr::srGameType::vf80(undefined4 param_1,int param_2)

{
  return *(int *)(param_2 + 0x4e0) + *(int *)(param_2 + 0x4dc) + *(int *)(param_2 + 0x4d8);
}



// 00750970  sr::srGameType::vf81

int __thiscall sr::srGameType::vf81(undefined4 param_1,int param_2)

{
  return -*(int *)(param_2 + 0x4f4);
}



// 00750980  sr::srGameType::vf82

int __thiscall sr::srGameType::vf82(undefined4 param_1,int param_2)

{
  return -*(int *)(param_2 + 0x4f0);
}



// 00750990  sr::srGameType::vf4B

float10 __thiscall sr::srGameType::vf4B(srGameType *this)

{
  return (float10)this->field_200;
}



// 007509a0  Global_ReleaseHandleC

/* AI name (med): same vtable delete and null pattern as 00536090 */

void Global_ReleaseHandleC(void)

{
  if (DAT_01953fe4 != (undefined4 *)0x0) {
    (**(code **)*DAT_01953fe4)(1);
  }
  DAT_01953fe4 = (undefined4 *)0x0;
  return;
}



// 007509d0  ReleaseGlobalPtr_007509d0

/* AI name (med): releases global object via vtable, nulls pointer */

void ReleaseGlobalPtr_007509d0(void)

{
  if (DAT_01953fe8 != (undefined4 *)0x0) {
    (**(code **)*DAT_01953fe8)(1);
  }
  DAT_01953fe8 = (undefined4 *)0x0;
  return;
}



// 00750c20  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e52539;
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



// 00750cb0  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e52569;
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



// 00750d40  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e52599;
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



// 007510a0  std::bad_alloc::ctor_dtor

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
  iVar1 = Mem_AllocWithTlsHeap((int)pcVar2 * 4,DAT_011e86d8);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_01101c80,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 00751130  std::bad_alloc::ctor_dtor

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
  iVar1 = Mem_AllocWithTlsHeap((int)pcVar2 * 4,DAT_011e86d8);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_01101c80,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 007511c0  std::bad_alloc::ctor_dtor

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
  iVar1 = Mem_AllocWithTlsHeap((int)pcVar2 * 4,DAT_011e86d8);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_01101c80,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 007515e0  Obj_CompareRefPair

/* AI guess (low): Obj_CompareRefPair - compares two stored values to argument
   AI guess (low): Obj_CompareRefPair - Compares two stored values to argument
   AI name (med): Compares two stored values to argument pair */

undefined4 Obj_CompareRefPair(int param_1)

{
  int *piVar1;
  int in_ECX;
  
  if (param_1 == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)(param_1 + 0x48);
  }
  if ((*(int *)(in_ECX + 0x48) == *piVar1) && (*(int *)(in_ECX + 0x4c) == piVar1[1])) {
    return 0;
  }
  return 1;
}



// 00751610  Class_IsTimerElapsed1s

/* AI name (med): compares time delta against 1.0 threshold */

undefined4 Class_IsTimerElapsed1s(void)

{
  int in_ECX;
  
  if (*(double *)(DAT_0126deec + 0x30) - *(double *)(in_ECX + 0x120) < 1.0) {
    return 1;
  }
  return 0;
}



// 00751bd0  Obj_SetSubPtrOrNull

/* AI guess (low): Obj_SetSubPtrOrNull - Sets field from param pointer or zero
   AI name (med): Sets field from parameter pointer or zero */

void Obj_SetSubPtrOrNull(int param_1)

{
  int in_ECX;
  
  if (param_1 == 0) {
    *(undefined4 *)(in_ECX + 0x550) = 0;
    return;
  }
  *(undefined4 *)(in_ECX + 0x550) = *(undefined4 *)(param_1 + 4);
  return;
}



// 00751c00  sr::srGameType::vf49

/* WARNING: Type propagation algorithm not settling */

void __thiscall sr::srGameType::vf49(srGameType *this,undefined4 param_2)

{
  int local_14;
  undefined1 local_10 [16];
  
  Class_SetHandle(0xff);
  this->field_2bc = local_14;
  if ((char)param_2 != '\0') {
    Class_SetHandle(0xff);
    if (DAT_0193e588 == 7) {
      Wrap_AuthorizeTransportObj(0,param_2);
    }
    Class_SetHandle(0xff);
    if ((DAT_0193e588 == 7) && (Wrap_AuthorizeRecordType7(0,param_2), DAT_0193e588 == 7)) {
      w_CoCreateGuid();
      Wrap_AuthorizeDyconetObj(local_10);
    }
  }
  this->field_208 = false;
  (this->base).base.field_0xc6 = 0;
  this->field_2e8 = 0;
  this->field_2ec = 0;
  (this->base).base.base.byte_68 = DAT_011b63eb;
  if ((char)param_2 == '\0') {
    if (DAT_0193e588 != 7) {
      return;
    }
    (**(code **)((int)(this->base).base.base.base.base.vftable + 0x84))();
  }
  Adept::GameTypeRounds::vf49((GameTypeRounds *)this,param_2);
  return;
}



// 00751cf0  sr::srGameType::vf46

/* WARNING: Type propagation algorithm not settling */

void __thiscall sr::srGameType::vf46(srGameType *this)

{
  int iVar1;
  int *piVar2;
  undefined1 auStack_1e [2];
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  void *local_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  iStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e525d6;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStack_1e + -10));
  iStack_4 = 0;
  if ((DAT_0193e588 == 7) && (DAT_0193f672 != '\0')) {
    (**(code **)((int)(this->base).base.base.base.base.vftable + 100))(&uStack_1c);
    piVar2 = DAT_01953ffc;
    if (DAT_01953ffc == (int *)0x0) {
      CritSect_EnterAddRef();
      if (DAT_01953ffc == (int *)0x0) {
        if ((DAT_01953ff8 & 1) == 0) {
          DAT_01953ff8 = DAT_01953ff8 | 1;
          iStack_4._0_1_ = 1;
          LockFreeList_Push(1,"game:status");
          iStack_4 = (uint)iStack_4._1_3_ << 8;
        }
        DAT_01953ffc = &DAT_01953fec;
      }
      piVar2 = DAT_01953ffc;
      CritSection_ReleaseRef();
    }
    iVar1 = *piVar2;
    if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
        (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar2[1])) {
      Log_PrintFormatted(piVar2,
                         "GAMEID#%0I64x%0I64x client going to post game cleanup when still inround "
                         ,uStack_1c,uStack_18,uStack_14,uStack_10);
    }
    GameConn_ResetRoundState();
  }
  gaia::gaiaGameType::vf46(&this->base);
  iStack_4 = 0xffffffff;
  Network_CheckLockHoldTime();
  ExceptionList = local_c;
  return;
}



// 00751e10  Scene_ProcessActiveEntries

/* AI name (med): iterates entries and invokes active-entry handler */

void Scene_ProcessActiveEntries(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *in_ECX;
  int iVar5;
  int iStack_c;
  
  iVar2 = (**(code **)(*in_ECX + 0xd0))();
  iStack_c = 0;
  if (0 < iVar2) {
    do {
      iVar3 = HandleTable_ResolveIndexed(iStack_c);
      if (iVar3 != 0) {
        iVar3 = Pool_ReleaseInactiveNodes();
        iVar5 = 0;
        if (0 < iVar3) {
          do {
            iVar4 = List_GetNthValidEntry(iVar5);
            if ((iVar4 != 0) && (cVar1 = Tree_IsAncestorOf(DAT_01957a30), cVar1 != '\0')) {
              Ui_NotifyRecipientIfReady();
            }
            iVar5 = iVar5 + 1;
          } while (iVar5 < iVar3);
        }
      }
      iStack_c = iStack_c + 1;
    } while (iStack_c < iVar2);
  }
  return;
}



// 00751eb0  Audio_RenderUpdate

/* AI name (med): AK SoundEngine RenderAudio call */

undefined1 Audio_RenderUpdate(void)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *in_ECX;
  int iVar6;
  undefined1 local_11;
  int iStack_c;
  
  local_11 = 0;
  bVar1 = false;
  iVar3 = (**(code **)(*in_ECX + 0xd0))();
  iStack_c = 0;
  if (iVar3 < 1) {
    return 0;
  }
  do {
    HandleTable_ResolveIndexed(iStack_c);
    iVar4 = Pool_ReleaseInactiveNodes();
    if (0 < iVar4) {
      iVar6 = 0;
      do {
        piVar5 = (int *)List_GetNthValidEntry(iVar6);
        if ((piVar5 != (int *)0x0) && (cVar2 = Tree_IsAncestorOf(DAT_01957a30), cVar2 != '\0')) {
          if (bVar1) {
            return 0;
          }
          bVar1 = true;
          cVar2 = (**(code **)(*piVar5 + 0x168))(0);
          if (cVar2 != '\0') {
            local_11 = 1;
          }
          cVar2 = AK::SoundEngine::RenderAudio_dup();
          if (cVar2 != '\0') {
            local_11 = 1;
          }
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < iVar4);
    }
    iStack_c = iStack_c + 1;
  } while (iStack_c < iVar3);
  return local_11;
}



// 00751fa0  sr::srGameType::vf89

/* WARNING: Type propagation algorithm not settling */

void __thiscall sr::srGameType::vf89(srGameType *this)

{
  char cVar1;
  
  if (this->field_298 != false) {
    cVar1 = (**(code **)((int)(this->base).base.base.base.base.vftable + 0x1a8))();
    if ((cVar1 != '\0') && (this->field_254 = this->field_254 + 1, this->field_254 == 1)) {
      if (*(char *)(DAT_01279d80 + 0x178) == '\0') {
        *(undefined1 *)(DAT_01279d80 + 0x178) = 1;
      }
    }
  }
  return;
}



// 00751ff0  sr::srGameType::vf8A

/* WARNING: Type propagation algorithm not settling */

void __thiscall sr::srGameType::vf8A(srGameType *this)

{
  int *piVar1;
  char cVar2;
  
  if (this->field_298 != false) {
    cVar2 = (**(code **)((int)(this->base).base.base.base.base.vftable + 0x1a8))();
    if (cVar2 != '\0') {
      piVar1 = &this->field_254;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        if (*(char *)(DAT_01279d80 + 0x178) != '\0') {
          *(undefined1 *)(DAT_01279d80 + 0x178) = 0;
        }
      }
    }
  }
  return;
}



// 00752030  sr::srGameType::vf14

void __thiscall sr::srGameType::vf14(srGameType *this)

{
  Adept::GameType::vf14();
  if (((this->base).base.base.byte_58 == 0) || (this->obj_378 == (void *)0x0)) {
    return;
  }
  Class_UpdateAndDispatch();
  return;
}



// 00752050  sr::srGameType::vf93

/* WARNING: Type propagation algorithm not settling */

bool __thiscall sr::srGameType::vf93(srGameType *this)

{
  int iVar1;
  
  iVar1 = (**(code **)((int)(this->base).base.base.base.base.vftable + 0x100))();
  if (*(char *)(iVar1 + 0x1f1) == '\0') {
    return (this->base).base.field_a8 != 7;
  }
  return false;
}



// 00752080  sr::srGameType::vf3A

/* WARNING: Type propagation algorithm not settling */

bool __thiscall sr::srGameType::vf3A(srGameType *this,int *param_2)

{
  char cVar1;
  float10 extraout_ST0;
  
  cVar1 = (**(code **)(*param_2 + 0xf8))();
  if ((cVar1 == '\0') && (1.0 < this->field_290)) {
    if ((this->base).base.field_a8 == 2) {
      return true;
    }
    cVar1 = (**(code **)((int)(this->base).base.base.base.base.vftable + 0x1a8))();
    if (cVar1 != '\0') {
      Obj_GetVirtualDelta();
      if (extraout_ST0 <= (float10)this->field_290) {
        cVar1 = HandleTable_QueryObject();
        if (cVar1 == '\0') {
          return *(char *)(DAT_01277b7c + 0x11c) == '\0';
        }
      }
    }
  }
  return false;
}



// 00752110  sr::srGameType::vf2A

undefined1 __thiscall sr::srGameType::vf2A(srGameType *this)

{
  undefined1 uVar1;
  
  if (this->field_38c == false) {
    uVar1 = Adept::GameTypeRounds::vf2A();
    return uVar1;
  }
  return 0;
}



// 00752130  sr::srGameType::vf6D

undefined1 __thiscall sr::srGameType::vf6D(srGameType *this)

{
  undefined1 uVar1;
  
  if (this->field_38c == false) {
    uVar1 = Adept::GameTypeRounds::vf6D();
    return uVar1;
  }
  return 0;
}



// 00752150  sr::srGameType::vf2B

undefined1 __thiscall sr::srGameType::vf2B(srGameType *this)

{
  undefined1 uVar1;
  
  if (this->field_38c == false) {
    uVar1 = Adept::GameTypeRounds::vf2B();
    return uVar1;
  }
  return 0;
}



// 00752170  sr::srGameType::vf78

/* WARNING: Type propagation algorithm not settling */

void __thiscall sr::srGameType::vf78(srGameType *this)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iStack_c;
  
  iVar2 = (**(code **)((int)(this->base).base.base.base.base.vftable + 0xd0))();
  iStack_c = 0;
  if (iVar2 < 1) {
    (this->base).field_118 = 0;
    return;
  }
  do {
    HandleTable_ResolveIndexed(iStack_c);
    iVar3 = Pool_ReleaseInactiveNodes();
    if (0 < iVar3) {
      iVar5 = 0;
      do {
        iVar4 = List_GetNthValidEntry(iVar5);
        if (((iVar4 != 0) && (cVar1 = Tree_IsAncestorOf(DAT_0195a12c), cVar1 != '\0')) &&
           (*(char *)(iVar4 + 0x560) == '\0')) {
          Body_UpdateFromSource();
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < iVar3);
    }
    iStack_c = iStack_c + 1;
  } while (iStack_c < iVar2);
  (this->base).field_118 = 0;
  return;
}



// 00752230  sr::srGameType::vf74

void __thiscall sr::srGameType::vf74(srGameType *this,undefined4 param_2)

{
  int *piVar1;
  double local_8;
  
  this->field_200 = 0.0;
  if (DAT_0193e588 == 7) {
    piVar1 = (int *)Timer_GetTickStamp(&local_8);
    local_8 = (double)*piVar1;
    if (*piVar1 < 0) {
      local_8 = local_8 + 4294967296.0;
    }
    local_8 = local_8 / 1000.0;
    this->field_200 = local_8;
    if (local_8 < (this->base).base.time_d0) {
      (this->base).base.time_d0 = local_8;
    }
  }
  Adept::GameTypeRounds::vf74((GameTypeRounds *)this,param_2);
  if (DAT_0193e588 == 7) {
    Net_SendHiveTransaction((this->base).base.field_a8);
  }
  return;
}



// 007522d0  sr::srGameType::vf58

void __thiscall sr::srGameType::vf58(srGameType *this)

{
  char cVar1;
  
  Adept::GameTypeRounds::vf58();
  if ((this->base).base.base.byte_5b != 0) {
    this->field_209 = true;
    cVar1 = Query_IsListEmpty();
    if (cVar1 != '\0') {
      (this->base).field_148 = 1;
    }
  }
  return;
}



// 00752300  sr::srGameType::vf60

/* WARNING: Type propagation algorithm not settling */

void __thiscall sr::srGameType::vf60(srGameType *this)

{
  if (this->field_38d != false) {
    (**(code **)((int)(this->base).base.base.base.base.vftable + 0x28c))(0);
  }
  return;
}



// 00752320  sr::srGameType::vf4E

/* WARNING: Type propagation algorithm not settling */

void __thiscall sr::srGameType::vf4E(srGameType *this)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  
  Adept::GameTypeRounds::vf4E();
  if (this->field_38d != false) {
    iVar2 = (**(code **)((int)(this->base).base.base.base.base.vftable + 0xd0))();
    iVar5 = 0;
    if (0 < iVar2) {
      do {
        HandleTable_ResolveIndexed(iVar5);
        iVar3 = Pool_ReleaseInactiveNodes();
        iVar6 = 0;
        if (0 < iVar3) {
          do {
            HandleTable_ResolveIndexed(iVar5);
            piVar4 = (int *)List_GetNthValidEntry(iVar6);
            cVar1 = (**(code **)(*piVar4 + 0x4c))();
            if ((cVar1 != '\0') && (cVar1 = Obj_IsReadyForUpdate(), cVar1 != '\0')) {
              (**(code **)((int)(this->base).base.base.base.base.vftable + 0x28c))(0);
            }
            iVar6 = iVar6 + 1;
          } while (iVar6 < iVar3);
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < iVar2);
    }
  }
  return;
}



// 007523d0  sr::srGameType::vf26

/* WARNING: Type propagation algorithm not settling */

void __thiscall sr::srGameType::vf26(srGameType *this,undefined4 param_2)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  undefined4 unaff_ESI;
  int *piVar4;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  void *pvStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e5260e;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (int)register0x00000010 - 0x24U;
  ExceptionList = &local_c;
  Adept::GameTypeRounds::vf26((GameTypeRounds *)this,param_2);
  this->field_208 = false;
  if (this->obj_378 != (int *)0x0) {
    (**(code **)(*(int *)this->obj_378 + 0x1c))(uVar3);
  }
  pcVar1 = *(code **)((int)(this->base).base.base.base.base.vftable + 100);
  this->obj_378 = (void *)0x0;
  (*pcVar1)(&local_1c);
  piVar4 = DAT_01954010;
  if (DAT_01954010 == (int *)0x0) {
    CritSect_EnterAddRef();
    if (DAT_01954010 == (int *)0x0) {
      if ((DAT_0195400c & 1) == 0) {
        DAT_0195400c = DAT_0195400c | 1;
        puStack_8 = (undefined1 *)0x0;
        LockFreeList_Push(1,"srm:gameend");
        puStack_8 = (undefined1 *)0xffffffff;
      }
      DAT_01954010 = &DAT_01954000;
    }
    piVar4 = DAT_01954010;
    CritSection_ReleaseRef();
  }
  iVar2 = *piVar4;
  if ((((*(char *)(iVar2 + 9) != '\0') || (*(char *)(iVar2 + 10) != '\0')) ||
      (*(char *)(iVar2 + 0xb) != '\0')) && (*(int *)(iVar2 + 0x6c) <= piVar4[1])) {
    Log_PrintFormatted(piVar4,"%0I64x%0I64x,%d",unaff_ESI,local_1c,uStack_18,uStack_14,
                       (this->base).base.field_c8);
  }
  ExceptionList = pvStack_10;
  return;
}



// 007524f0  sr::srGameType::vf22

/* WARNING: Type propagation algorithm not settling */

void __thiscall sr::srGameType::vf22(srGameType *this)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  Adept::GameTypeRounds::vf22();
  cVar1 = (**(code **)((int)(this->base).base.base.base.base.vftable + 0x8c))();
  if (cVar1 == '\0') {
    iVar2 = Pool_FindMaxPriority();
    iVar3 = Lookup_FindMatchingHandle(iVar2);
    if ((iVar2 != 0) &&
       (((iVar3 != 0 &&
         ((this->base).base.field_b8 <= *(int *)(iVar2 + 0x54) - *(int *)(iVar3 + 0x54))) ||
        ((this->base).base.field_b0 <= *(int *)(iVar2 + 0x54))))) {
      (**(code **)((int)(this->base).base.base.base.base.vftable + 0x98))(0);
    }
  }
  return;
}



// 00752550  sr::srGameType::vf8F

/* WARNING: Type propagation algorithm not settling */

undefined4 __thiscall sr::srGameType::vf8F(srGameType *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_4;
  
  local_4 = 0;
  iVar1 = (**(code **)((int)(this->base).base.base.base.base.vftable + 0xd0))();
  if (0 < iVar1) {
    do {
      HandleTable_ResolveIndexed(local_4);
      iVar1 = Pool_ReleaseInactiveNodes();
      iVar3 = 0;
      if (0 < iVar1) {
        do {
          iVar2 = List_GetNthValidEntry(iVar3);
          if (*(char *)(iVar2 + 0x239) != '\0') {
            return 1;
          }
          iVar3 = iVar3 + 1;
        } while (iVar3 < iVar1);
      }
      local_4 = local_4 + 1;
      iVar1 = (**(code **)((int)(this->base).base.base.base.base.vftable + 0xd0))();
    } while (local_4 < iVar1);
  }
  return 0;
}



// 007525e0  sr::srGameType::vf44

/* WARNING: Type propagation algorithm not settling */

void __thiscall
sr::srGameType::vf44
          (srGameType *this,undefined4 param_2,int param_3,float *param_4,undefined4 param_5,
          undefined4 param_6)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)((int)(this->base).base.base.base.base.vftable + 0x100))();
  if (**(int **)(DAT_01279d80 + 0x3c0) != 0) {
    if (((param_3 == 1) || (param_3 == 4)) || (param_3 == 3)) {
      iVar2 = 1;
    }
    else {
      iVar2 = 0;
    }
    if (*(char *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x14 + iVar2) != '\0') {
      gaia::AIMap_PositionInfo::ctor_dtor
                (this->cs_block_20c,param_2,param_4,param_5,iVar1 + 0x40,param_3,param_6);
      if ((DAT_01279ce8 & 1) == 0) {
        DAT_01279ce8 = DAT_01279ce8 | 1;
        DAT_01279cdc = 3.4028235e+38;
        DAT_01279ce0 = 3.4028235e+38;
        DAT_01279ce4 = 3.4028235e+38;
      }
      if (((*param_4 == DAT_01279cdc) && (param_4[1] == DAT_01279ce0)) &&
         (param_4[2] == DAT_01279ce4)) {
        Adept::GameType::vf44((GameType *)this,param_2,param_3,param_4,param_5,param_6);
      }
      return;
    }
  }
  Adept::GameType::vf44((GameType *)this,param_2,param_3,param_4,param_5,param_6);
  return;
}



// 00752710  sr::srGameType::vf1F

void __thiscall sr::srGameType::vf1F(undefined4 param_1,int param_2,int param_3)

{
  if (param_2 != 0) {
    *(int *)(param_2 + 0x478) = *(int *)(param_2 + 0x478) + param_3;
  }
  return;
}



// 00752730  sr::srGameType::vf20

void __thiscall sr::srGameType::vf20(undefined4 param_1,int param_2,int param_3)

{
  if (param_2 != 0) {
    *(int *)(param_2 + 0x47c) = *(int *)(param_2 + 0x47c) + param_3;
  }
  return;
}



// 00752750  sr::srGameType::vf1B

undefined4 __thiscall sr::srGameType::vf1B(srGameType *this,int param_2)

{
  char cVar1;
  
  cVar1 = Tree_IsAncestorOf(DAT_01957a30);
  if (((cVar1 == '\0') || (this->field_29a == false)) &&
     ((this->field_2c0 < 1 || (*(int *)(param_2 + 0x128) != this->field_2c4)))) {
    return 0;
  }
  return 1;
}



// 007527a0  sr::srGameType::vf8E

/* WARNING: Type propagation algorithm not settling */

void __thiscall sr::srGameType::vf8E(srGameType *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_4;
  
  local_4 = 0;
  iVar1 = (**(code **)((int)(this->base).base.base.base.base.vftable + 0xd0))();
  if (0 < iVar1) {
    do {
      HandleTable_ResolveIndexed(local_4);
      iVar1 = Pool_ReleaseInactiveNodes();
      iVar3 = 0;
      if (0 < iVar1) {
        do {
          iVar2 = List_GetNthValidEntry(iVar3);
          iVar3 = iVar3 + 1;
          *(undefined4 *)(iVar2 + 0x250) = 0x4479c000;
        } while (iVar3 < iVar1);
      }
      local_4 = local_4 + 1;
      iVar1 = (**(code **)((int)(this->base).base.base.base.base.vftable + 0xd0))();
    } while (local_4 < iVar1);
  }
  return;
}



// 00752830  sr::srGameType::vf1D

void __thiscall sr::srGameType::vf1D(srGameType *this,int param_2)

{
  int iVar1;
  char cVar2;
  
  cVar2 = Tree_IsAncestorOf(DAT_01957a30);
  if ((cVar2 != '\0') && (this->field_29a != false)) {
    *(undefined1 *)(param_2 + 0x1d0) = 1;
  }
  iVar1 = this->field_2c4;
  *(undefined1 *)(param_2 + 0x239) = 0;
  if (*(int *)(param_2 + 0x128) == iVar1) {
    *(undefined1 *)(param_2 + 0x1d0) = 1;
  }
  return;
}



// 00752880  Vec_SizeInDwords

/* AI name (med): returns element count from begin and end */

int Vec_SizeInDwords(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x25c) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 0x260) - *(int *)(in_ECX + 0x25c) >> 2;
}



// 007528a0  Vec_GetElemPtrChecked

/* AI name (med): Bounds-checked index into pointer vector, else null */

undefined4 Vec_GetElemPtrChecked(int param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  if (-1 < param_1) {
    iVar1 = *(int *)(in_ECX + 0x25c);
    if (iVar1 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(in_ECX + 0x260) - iVar1 >> 2;
    }
    if (param_1 < iVar2) {
      return *(undefined4 *)(iVar1 + param_1 * 4);
    }
  }
  return 0;
}



// 007528e0  sr::srGameType::vf65

void __thiscall sr::srGameType::vf65(void)

{
  return;
}



// 007528f0  sr::srGameType::vf5E

/* WARNING: Type propagation algorithm not settling */

void __thiscall sr::srGameType::vf5E(srGameType *this)

{
  code *pcVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  float10 fVar5;
  int iVar6;
  
  Adept::GameTypeRounds::vf5E();
  (**(code **)((int)(this->base).base.base.base.base.vftable + 0x28c))(1);
  iVar2 = Pool_FindMaxPriority();
  if (DAT_01279030 != 0) {
    Audio_PostPlayEventName(this->arr_318[*(int *)(iVar2 + 0x2c)],0);
  }
  fVar5 = (float10)(**(code **)((int)(this->base).base.base.base.base.vftable + 300))();
  pcVar1 = *(code **)((int)(this->base).base.base.base.base.vftable + 300);
  this->field_230 = (double)(fVar5 - (float10)1.0);
  fVar5 = (float10)(*pcVar1)();
  this->field_238 = (double)fVar5;
  pcVar1 = *(code **)((int)(this->base).base.base.base.base.vftable + 0x238);
  this->field_240 = false;
  this->field_241 = false;
  this->field_250 = false;
  (*pcVar1)();
  AK::SoundEngine::CancelBankCallbackCookie_dup((this->base).base.field_0xe1);
  Audio_CallVirt2cAndRender();
  Audio_SetField138AndRender(180000);
  Logger_SetupChannel();
  iVar6 = 0;
  iVar2 = (**(code **)((int)(this->base).base.base.base.base.vftable + 0xd0))();
  if (0 < iVar2) {
    do {
      HandleTable_ResolveIndexed(iVar6);
      iVar2 = Pool_ReleaseInactiveNodes();
      iVar4 = 0;
      if (0 < iVar2) {
        do {
          piVar3 = (int *)List_GetNthValidEntry(iVar4);
          (**(code **)(*piVar3 + 0x78))();
          iVar4 = iVar4 + 1;
        } while (iVar4 < iVar2);
      }
      iVar6 = iVar6 + 1;
      iVar2 = (**(code **)((int)(this->base).base.base.base.base.vftable + 0xd0))();
    } while (iVar6 < iVar2);
  }
  return;
}



// 00752a20  sr::srGameType::vf54

/* WARNING: Type propagation algorithm not settling */

void __thiscall sr::srGameType::vf54(srGameType *this)

{
  byte bVar1;
  char cVar2;
  
  if (DAT_0193e588 == 7) {
    bVar1 = Obj_GetFlagAF8();
    (this->base).base.base.byte_5b = bVar1;
    cVar2 = Team_GetIdentifierIfAvailable();
    if ((cVar2 != '\0') &&
       ((((this->base).base.field_0xc6 != '\0' || (DAT_0193e588 == 0)) || (DAT_0193e52c != 1)))) {
                    /* WARNING: Could not recover jumptable at 0x00752a6d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)((int)(this->base).base.base.base.base.vftable + 0x1a0))();
      return;
    }
  }
  return;
}



// 00752a80  Game_CheckStateMatch

/* AI guess (low): Game_CheckStateMatch - Checks game state flag and per-slot byte value
   AI name (med): Checks game state flag and per-slot byte */

bool Game_CheckStateMatch(int param_1,int *param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined1 auStackY_9c [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e52638;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar2 = *param_2;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStackY_9c + 0x84));
  uStack_4 = 0;
  if (DAT_0193e588 == 7) {
    iVar4 = Obj_GetSubobjectAt0xFB8();
    bVar1 = *(byte *)(iVar4 + 0xb4 + iVar2);
    uStack_4 = 0xffffffff;
    if (bVar1 != 0) {
      uVar3 = *(uint *)(param_1 + 100);
      Network_CheckLockHoldTime();
      ExceptionList = local_c;
      return uVar3 == bVar1;
    }
  }
  uStack_4 = 0xffffffff;
  Network_CheckLockHoldTime();
  ExceptionList = local_c;
  return false;
}



// 00752b30  sr::srGameType::vf96

void __thiscall sr::srGameType::vf96(undefined4 param_1,int param_2,int param_3,int *param_4)

{
  int *piVar1;
  int iStack_34;
  undefined4 local_20;
  OrderFormsrEvent *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e5266b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((param_2 != DAT_01277b08) || (param_3 != DAT_01277b0c)) {
    local_20 = 3;
    iStack_34 = 0x752b89;
    local_1c = (OrderFormsrEvent *)Mem_AllocWithTlsHeap();
    if (local_1c == (OrderFormsrEvent *)0x0) {
      iStack_34 = 0x752b9e;
      std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01101c80,1);
      local_18[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
      iStack_34 = 0x752bb5;
      _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
    }
    iStack_34 = 0;
    local_4 = 0;
    piVar1 = (int *)OrderFormsrEvent::ctor_dtor(local_1c,&param_2,&local_20,3,0,param_4);
    local_4 = 0xffffffff;
    (**(code **)(*piVar1 + 8))();
    param_4 = &iStack_34;
    iStack_34 = param_2;
    Net_SendUpdateIfChanged();
  }
  ExceptionList = local_c;
  return;
}



// 00752c30  sr::srGameType::vf69

void __thiscall sr::srGameType::vf69(srGameType *this)

{
  double dVar1;
  int *piVar2;
  undefined1 auStack_1a [6];
  undefined1 auStack_14 [8];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e52698;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStack_1a + -6));
  uStack_4 = 0;
  if (DAT_0193e588 == 7) {
    GameConn_ResetRoundState();
    piVar2 = (int *)Timer_GetTickStamp(auStack_14);
    dVar1 = (double)*piVar2;
    if (*piVar2 < 0) {
      dVar1 = dVar1 + 4294967296.0;
    }
    this->field_200 = dVar1 / 1000.0;
  }
  uStack_4 = 0xffffffff;
  Network_CheckLockHoldTime();
  ExceptionList = local_c;
  return;
}



// 00752cc0  Obj_IsKindSet3459

/* AI guess (low): Obj_IsKindSet3459 - Switch on kind field values 3,4,5,9
   AI name (med): Switch on kind field values 3,4,5,9 */

int Obj_IsKindSet3459(void)

{
  uint3 uVar1;
  int in_ECX;
  
  uVar1 = (uint3)((uint)*(undefined4 *)(in_ECX + 0xa8) >> 8);
  switch(*(undefined4 *)(in_ECX + 0xa8)) {
  default:
    return (uint)uVar1 << 8;
  case 3:
  case 4:
  case 5:
  case 9:
    return CONCAT31(uVar1,1);
  }
}



// 00752d00  Scene_RefreshFlaggedItems

/* AI guess (low): Scene_RefreshFlaggedItems - Nested loops calling virtual hooks for flagged items
   AI name (med): Nested loops calling virtual hooks on flagged items */

void Scene_RefreshFlaggedItems(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *in_ECX;
  int iVar5;
  int iStack_c;
  
  if (*(char *)((int)in_ECX + 0x5b) != '\0') {
    iVar2 = (**(code **)(*in_ECX + 0xd0))();
    iStack_c = 0;
    if (0 < iVar2) {
      do {
        HandleTable_ResolveIndexed(iStack_c);
        iVar3 = Pool_ReleaseInactiveNodes();
        iVar5 = 0;
        if (0 < iVar3) {
          do {
            iVar4 = List_GetNthValidEntry(iVar5);
            if (*(char *)(iVar4 + 0x23a) != '\0') {
              (**(code **)(*in_ECX + 0x230))
                        (iVar4,*(undefined1 *)(iVar4 + 0x23b),*(undefined1 *)(iVar4 + 0x23c),1);
              cVar1 = (**(code **)(*in_ECX + 0xd4))();
              if (cVar1 == '\0') {
                (**(code **)(*in_ECX + 0x22c))(iVar4,1,0);
                (**(code **)(*in_ECX + 0x22c))(iVar4,0,0);
              }
              (**(code **)(*in_ECX + 0xe4))(0,iVar4);
            }
            iVar5 = iVar5 + 1;
          } while (iVar5 < iVar3);
        }
        iStack_c = iStack_c + 1;
      } while (iStack_c < iVar2);
    }
  }
  return;
}



// 00752df0  sr::srGameType::vf4A

/* WARNING: Type propagation algorithm not settling */

void __thiscall sr::srGameType::vf4A(srGameType *this)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iStack_4;
  
  Adept::GameTypeRounds::vf4A();
  if ((this->base).base.field_c8 == 0) {
    std::bad_alloc::ctor_dtor();
  }
  Scene_RefreshFlaggedItems();
  (**(code **)((int)(this->base).base.base.base.base.vftable + 0x84))();
  iStack_4 = 0;
  iVar1 = (**(code **)((int)(this->base).base.base.base.base.vftable + 0xd0))();
  if (0 < iVar1) {
    do {
      HandleTable_ResolveIndexed(iStack_4);
      iVar1 = Pool_ReleaseInactiveNodes();
      iVar3 = 0;
      if (0 < iVar1) {
        do {
          piVar2 = (int *)List_GetNthValidEntry(iVar3);
          (**(code **)(*piVar2 + 0x7c))();
          iVar3 = iVar3 + 1;
        } while (iVar3 < iVar1);
      }
      iStack_4 = iStack_4 + 1;
      iVar1 = (**(code **)((int)(this->base).base.base.base.base.vftable + 0xd0))();
    } while (iStack_4 < iVar1);
  }
  return;
}



// 00752ea0  Scene_NotifyAllObjects

/* AI name (med): Loops objects calling vtable slot 0x148 */

void Scene_NotifyAllObjects(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *in_ECX;
  int iVar4;
  int iVar5;
  
  iVar1 = (**(code **)(*in_ECX + 0xd0))();
  iVar4 = 0;
  if (0 < iVar1) {
    do {
      HandleTable_ResolveIndexed(iVar4);
      iVar2 = Pool_ReleaseInactiveNodes();
      iVar5 = 0;
      if (0 < iVar2) {
        do {
          piVar3 = (int *)List_GetNthValidEntry(iVar5);
          if ((char)piVar3[0x8e] == '\0') {
            (**(code **)(*piVar3 + 0x148))(param_1);
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < iVar2);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar1);
  }
  return;
}



// 00752f20  ForEach_CallVirtualUpdate

/* AI guess (low): ForEach_CallVirtualUpdate - nested loops calling virtual slot 0x14c on items
   AI name (med): Nested loops calling virtual slot 0x14c */

void ForEach_CallVirtualUpdate(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *in_ECX;
  int iVar4;
  int iVar5;
  
  iVar1 = (**(code **)(*in_ECX + 0xd0))();
  iVar4 = 0;
  if (0 < iVar1) {
    do {
      HandleTable_ResolveIndexed(iVar4);
      iVar2 = Pool_ReleaseInactiveNodes();
      iVar5 = 0;
      if (0 < iVar2) {
        do {
          piVar3 = (int *)List_GetNthValidEntry(iVar5);
          if (((piVar3 != (int *)0x0) && (*(char *)((int)piVar3 + 0x221) == '\0')) &&
             (*(char *)((int)piVar3 + 0x21a) == '\0')) {
            (**(code **)(*piVar3 + 0x14c))();
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < iVar2);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar1);
  }
  return;
}



// 00752fb0  Scene_ForEachCallVtable150

/* AI name (med): nested loops invoke vtable slot 0x150 on children */

void Scene_ForEachCallVtable150(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *in_ECX;
  int iVar4;
  int iVar5;
  
  iVar1 = (**(code **)(*in_ECX + 0xd0))();
  iVar4 = 0;
  if (0 < iVar1) {
    do {
      HandleTable_ResolveIndexed(iVar4);
      iVar2 = Pool_ReleaseInactiveNodes();
      iVar5 = 0;
      if (0 < iVar2) {
        do {
          piVar3 = (int *)List_GetNthValidEntry(iVar5);
          if (piVar3 != (int *)0x0) {
            (**(code **)(*piVar3 + 0x150))();
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < iVar2);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar1);
  }
  return;
}



// 00753030  Iter_ForEachPlayerSlot

/* AI guess (low): Iter_ForEachPlayerSlot - nested loops calling per-slot handler
   AI name (med): Nested loops calling per-slot handler */

void Iter_ForEachPlayerSlot(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *in_ECX;
  int iVar4;
  int iVar5;
  
  iVar1 = (**(code **)(*in_ECX + 0xd0))();
  iVar4 = 0;
  if (0 < iVar1) {
    do {
      HandleTable_ResolveIndexed(iVar4);
      iVar2 = Pool_ReleaseInactiveNodes();
      iVar5 = 0;
      if (0 < iVar2) {
        do {
          iVar3 = List_GetNthValidEntry(iVar5);
          if (iVar3 != 0) {
            Stub_NoOp_0077BD60(param_1);
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < iVar2);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar1);
  }
  return;
}



// 007530b0  Dtor_DeletingWrapper_7530b0

/* AI name (med): base teardown then delete if flag set */

void Dtor_DeletingWrapper_7530b0(byte param_1)

{
  undefined4 in_ECX;
  
  Obj_DestroyMember24();
  if ((param_1 & 1) != 0) {
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00753120  Entities_AddToField244

/* AI guess (low): Entities_AddToField244 - adds value to field for all entities
   AI name (med): Adds value to field for all entities */

void Entities_AddToField244(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = Pool_ReleaseInactiveNodes();
  iVar3 = 0;
  if (0 < iVar1) {
    do {
      iVar2 = List_GetNthValidEntry(iVar3);
      if (iVar2 != 0) {
        *(int *)(iVar2 + 0x244) = *(int *)(iVar2 + 0x244) + param_2;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
  return;
}



// 007531b0  Entries_ResetCounters

/* AI name (med): Loops entries clearing two counter fields */

void Entries_ResetCounters(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = Pool_ReleaseInactiveNodes();
  iVar3 = 0;
  if (0 < iVar1) {
    do {
      iVar2 = List_GetNthValidEntry(iVar3);
      if (iVar2 != 0) {
        *(undefined4 *)(iVar2 + 0x244) = 0;
        *(undefined4 *)(iVar2 + 0x248) = 0;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
  return;
}



// 00753200  Session_AdjustPlayerTimers

/* AI name (med): Applies time delta to player entries */

void Session_AdjustPlayerTimers(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *in_ECX;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piStack_4;
  
  piStack_4 = in_ECX;
  iVar2 = (**(code **)(*in_ECX + 0xd0))();
  iVar7 = 0;
  if (0 < iVar2) {
    do {
      uVar3 = HandleTable_ResolveIndexed(iVar7);
      Entries_ResetCounters(uVar3);
      iVar7 = iVar7 + 1;
    } while (iVar7 < iVar2);
  }
  if (((((DAT_0193e588 != 7) || (cVar1 = Query_StateEqualsOne(), cVar1 == '\0')) ||
       (3 < *(uint *)(DAT_01279fd8 + 0x2d0))) ||
      ((piStack_4 = *(int **)(DAT_01279fd8 + 0x2d0), (&DAT_0153cdc0)[(int)piStack_4] == 0 ||
       (iVar7 = Cache_GetOrCreateEntry(&piStack_4), *(char *)(iVar7 + 0x104) != '\0')))) &&
     (iVar7 = Pool_FindMaxPriority(), iVar7 != 0)) {
    iVar7 = *(int *)(iVar7 + 0x54);
    iVar6 = 0;
    if (0 < iVar2) {
      while (iVar4 = HandleTable_ResolveIndexed(iVar6), iVar7 <= *(int *)(iVar4 + 0x54)) {
        iVar6 = iVar6 + 1;
        if (iVar2 <= iVar6) {
          return;
        }
      }
      iVar2 = *(int *)(iVar4 + 0x54);
      iVar6 = in_ECX[0xcb];
      iVar4 = Pool_ReleaseInactiveNodes();
      iVar8 = 0;
      if (0 < iVar4) {
        do {
          iVar5 = List_GetNthValidEntry(iVar8);
          if (iVar5 != 0) {
            *(int *)(iVar5 + 0x244) = *(int *)(iVar5 + 0x244) + (iVar7 - iVar2) * iVar6;
          }
          iVar8 = iVar8 + 1;
        } while (iVar8 < iVar4);
      }
    }
  }
  return;
}



// 007532f0  Calc_SafeDivideByField330

/* AI guess (low): Calc_SafeDivideByField330 - divides field by counter, zero check
   AI name (med): Divides field by counter with zero check */

int Calc_SafeDivideByField330(int param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x330) == 0) {
    return 0;
  }
  return *(int *)(param_1 + 0x244) / *(int *)(in_ECX + 0x330);
}



// 00753310  Calc_ScaledWithNeighborDelta

/* AI guess (low): Calc_ScaledWithNeighborDelta - scales value with neighbour table delta
   AI name (med): Scales value with neighbour table delta */

int Calc_ScaledWithNeighborDelta(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *in_ECX;
  int iVar4;
  
  iVar4 = 0;
  cVar1 = (**(code **)(*in_ECX + 0x1a8))();
  if (cVar1 == '\0') {
    return 0;
  }
  if (in_ECX[0xcd] != 0) {
    iVar4 = (*(int *)(param_1 + 0x244) / in_ECX[0xcd]) * in_ECX[0xce];
  }
  iVar2 = Table_FindLevelEntry(param_1 + 0x128);
  iVar3 = Pool_FindMaxPriority();
  if (((iVar3 != 0) && (iVar3 != iVar2)) &&
     (iVar2 = *(int *)(iVar3 + 0x54) - *(int *)(iVar2 + 0x54), 0 < iVar2)) {
    iVar2 = iVar2 + -1;
    if (4 < iVar2) {
      iVar2 = 4;
    }
    iVar4 = iVar4 + in_ECX[iVar2 + 0xd4];
  }
  return iVar4;
}



// 007533c0  sr::srGameType::vf4C

float10 __thiscall sr::srGameType::vf4C(srGameType *this)

{
  int iVar1;
  float10 fVar2;
  undefined1 auStack_16 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e526c8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((this->base).base.field_a8 == 7) {
    AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStack_16 + -6));
    uStack_4 = 0;
    if (DAT_0193e588 == 7) {
      iVar1 = Obj_GetSubobjectAt0xFB8();
      if ((*(char *)(iVar1 + 0xc9) != '\0') ||
         (*(int *)(iVar1 + 0x174) == (this->base).base.field_c8 + -1)) {
        fVar2 = (float10)Adept::GameTypeRounds::vf4C((GameTypeRounds *)this);
        uStack_4 = 0xffffffff;
        Network_CheckLockHoldTime();
        ExceptionList = local_c;
        return (float10)(double)(fVar2 + (float10)10.0);
      }
    }
    uStack_4 = 0xffffffff;
    Network_CheckLockHoldTime();
  }
  fVar2 = (float10)Adept::GameTypeRounds::vf4C((GameTypeRounds *)this);
  ExceptionList = local_c;
  return fVar2;
}



// 00753490  Table_PickRandomEntry

/* AI name (med): random index modulo count into table, default fallback */

void Table_PickRandomEntry(undefined4 *param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  int iVar4;
  
  uVar1 = DAT_01277b0c;
  if (*param_2 == 0) {
    iVar4 = *(int *)(in_ECX + 0x94);
    if ((iVar4 != 0) && (*(int *)(in_ECX + 0x98) - iVar4 >> 3 != 0)) {
      if (iVar4 == 0) {
        iVar4 = 0;
        iVar2 = Rand_NextWord();
        iVar3 = *(int *)(in_ECX + 0x94);
      }
      else {
        iVar4 = *(int *)(in_ECX + 0x98) - iVar4 >> 3;
        iVar2 = Rand_NextWord();
        iVar3 = *(int *)(in_ECX + 0x94);
      }
LAB_0075352e:
      uVar1 = *(undefined4 *)(iVar3 + (iVar2 % iVar4) * 8);
      param_1[1] = *(undefined4 *)(iVar3 + 4 + (iVar2 % iVar4) * 8);
      *param_1 = uVar1;
      return;
    }
  }
  else {
    iVar4 = *(int *)(in_ECX + 0xa4);
    if ((iVar4 != 0) && (*(int *)(in_ECX + 0xa8) - iVar4 >> 3 != 0)) {
      if (iVar4 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(in_ECX + 0xa8) - iVar4 >> 3;
      }
      iVar2 = Rand_NextWord();
      iVar3 = *(int *)(in_ECX + 0xa4);
      goto LAB_0075352e;
    }
  }
  *param_1 = DAT_01277b08;
  param_1[1] = uVar1;
  return;
}



// 00753550  Obj_SetFlagAndNotify

/* AI guess (low): Obj_SetFlagAndNotify - Calls notify helper when global enabled, sets flag
   AI name (med): Notify helper when global enabled, sets flag */

void Obj_SetFlagAndNotify(void)

{
  int in_ECX;
  
  if (DAT_01279030 != 0) {
    Audio_PostPlayEventName(*(undefined4 *)(in_ECX + 0xc),0);
    *(undefined1 *)(in_ECX + 0x19) = 1;
  }
  return;
}



// 007535d0  Handle_LookupValue

/* AI name (med): table lookup returns value when handle matches */

undefined4 Handle_LookupValue(void)

{
  uint *in_ECX;
  
  if ((&g_HandleTable_check)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&g_HandleTable)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 00753650  TableRef_ReleaseEntry
// (thunk/external - skipped)

// 00753660  HandleTable_LookupB

/* AI name (med): Returns table entry for handle if valid */

undefined4 HandleTable_LookupB(void)

{
  uint *in_ECX;
  
  if ((&g_HandleTable_check)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&g_HandleTable)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 00753b00  Array_CopyFillRange

/* AI name (med): Copies source value across range of dwords */

void Array_CopyFillRange(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// 00753b20  Array_FillDwords

/* AI name (med): Fills dword range with a single value */

void Array_FillDwords(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// 00753b40  Array_FillRange

/* AI name (med): fills range with one value */

void Array_FillRange(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// 00753ce0  Array_CopyDwordRangeC

/* AI name (med): Copies dword range to destination when non-null */

void Array_CopyDwordRangeC(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
    }
    param_3 = param_3 + 1;
  }
  return;
}



// 00753d10  Copy_DwordRange

/* AI name (med): copies dword range to destination, skips null */

void Copy_DwordRange(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
    }
    param_3 = param_3 + 1;
  }
  return;
}



// 00753e40  Get_Vec4FromFields

/* AI name (med): Copies four dwords from object fields to output */

void Get_Vec4FromFields(undefined4 *param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  *param_1 = *(undefined4 *)(in_ECX + 0xb8);
  param_1[1] = *(undefined4 *)(in_ECX + 0xbc);
  uVar1 = *(undefined4 *)(in_ECX + 0xc4);
  param_1[2] = *(undefined4 *)(in_ECX + 0xc0);
  param_1[3] = uVar1;
  return;
}



// 00753e70  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e52714;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01101c80,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::srGameType");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01953fdc = ctor_dtor(local_24,DAT_01279c44,0x11,0xa6,0x22,&DAT_00f47f20,0,0,0);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00753f70  sr::srGameType::vf02

void __thiscall sr::srGameType::vf02(srGameType *this,int *param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int unaff_EDI;
  undefined1 auStackY_2e0 [128];
  uint *puVar3;
  
  gaia::gaiaGameType::vf02(&this->base,param_2,param_3);
  iVar1 = 0;
  if (*(int *)(param_3 + 0xc) < 1) {
    puVar3 = &this->field_218;
    (**(code **)(*param_2 + 0x1c))(puVar3,8);
    (**(code **)(*param_2 + 0x1c))(&this->field_268,4);
    (**(code **)(*param_2 + 0x1c))((int)register0x00000010 + -8,4);
    if (0 < unaff_EDI) {
      do {
        Serialize_WriteRange(param_2,param_3);
        iVar1 = iVar1 + 1;
      } while (iVar1 < unaff_EDI);
    }
    (**(code **)(*param_2 + 0x1c))((int)register0x00000010 + -0x10,4);
    iVar1 = 0;
    if (0 < (int)puVar3) {
      do {
        Serialize_WriteRange(param_2,param_3);
        iVar1 = iVar1 + 1;
      } while (iVar1 < (int)puVar3);
    }
    (**(code **)(*param_2 + 0x1c))(&this->field_2d8,8);
    (**(code **)(*param_2 + 0x1c))(&this->field_2e0,8);
    (**(code **)(*param_2 + 0x1c))(&this->field_150,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_154,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_158,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_15c,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_160,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_164,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_0x168,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_0x16c,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_0x170,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_0x174,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_0x178,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_0x17c,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_0x180,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_198,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_19c,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_0x1a0,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_184,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_188,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_18c,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_190,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_0x194,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_1b4,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_1b8,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_1bc,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_1a4,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_1a8,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_1ac,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_1b0,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_290,8);
    (**(code **)(*param_2 + 0x1c))(&this->field_298,1);
    (**(code **)(*param_2 + 0x1c))(&this->field_299,1);
    (**(code **)(*param_2 + 0x1c))(&this->field_1d8,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_1dc,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_1e0,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_1e4,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_29a,1);
    (**(code **)(*param_2 + 0x1c))(&this->field_29c,1);
    (**(code **)(*param_2 + 0x1c))(&this->field_1c8,8);
    (**(code **)(*param_2 + 0x1c))(&this->field_1d0,8);
    (**(code **)(*param_2 + 0x1c))(&this->field_29b,1);
    (**(code **)(*param_2 + 0x1c))(&this->field_2a0,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_2a4,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_2a8,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_2ac,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_2b0,1);
    (**(code **)(*param_2 + 0x1c))(&this->field_2b4,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_2b8,4);
    Archive_WriteWString(param_2,this->arr_2f0);
    Archive_WriteWString(param_2,this->arr_2f0 + 1);
    Archive_WriteWString(param_2,this->arr_2f8);
    Archive_WriteWString(param_2,this->arr_2f8 + 1);
    Archive_WriteWString(param_2,this->arr_300);
    Archive_WriteWString(param_2,this->arr_300 + 1);
    Archive_WriteWString(param_2,this->arr_308);
    Archive_WriteWString(param_2,this->arr_308 + 1);
    Archive_WriteWString(param_2,this->arr_310);
    Archive_WriteWString(param_2,this->arr_310 + 1);
    Archive_WriteWString(param_2,this->arr_318);
    Archive_WriteWString(param_2,this->arr_318 + 1);
    Archive_WriteWString(param_2,&this->buf_320);
    Archive_WriteWString(param_2,&this->buf_324);
    (**(code **)(*param_2 + 0x1c))(&this->field_368,8);
    (**(code **)(*param_2 + 0x1c))(&this->field_370,8);
    (**(code **)(*param_2 + 0x1c))(&this->field_32c,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_330,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_334,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_338,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_33c,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_340,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_348,8);
    piVar2 = &this->field_350;
    iVar1 = 5;
    do {
      (**(code **)(*param_2 + 0x1c))(piVar2,4);
      piVar2 = piVar2 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    (**(code **)(*param_2 + 0x1c))(&this->field_1f8,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_26c,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_270,1);
    (**(code **)(*param_2 + 0x1c))(&this->field_274,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_278,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_27c,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_280,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_284,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_288,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_28c,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_1c1,1);
    (**(code **)(*param_2 + 0x1c))(&this->field_1c4,4);
  }
  return;
}



// 00754630  sr::srGameType::vf40

undefined4 __thiscall sr::srGameType::vf40(srGameType *this)

{
  uint uVar1;
  
  uVar1 = this->hdl_210 & 0xffff;
  if ((&g_HandleTable_check)[uVar1 * 2] == this->hdl_210) {
    return (&g_HandleTable)[uVar1 * 2];
  }
  return 0;
}



// 00754680  Adept::PlayerIdentifier::ctor_dtor

void __thiscall
Adept::PlayerIdentifier::ctor_dtor
          (PlayerIdentifier *this,int param_2,int param_3,int param_4,int param_5,undefined4 param_6
          ,int param_7,undefined4 param_8,undefined4 param_9)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  bool bVar9;
  undefined1 auStack_5e [2];
  undefined **local_5c;
  undefined1 local_58;
  undefined4 local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  uVar3 = param_6;
  iVar6 = param_3;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e52772;
  local_c = ExceptionList;
  if ((param_3 < (int)this[1].nonce_hi) && (-1 < param_3)) {
    return;
  }
  ExceptionList = &local_c;
  if (((char)param_5 == '\0') || (param_3 < 0)) {
    bVar9 = false;
    if (*(int *)(param_7 + 0x48) == 0) {
      if (*(int *)(param_7 + 0x4c) == -0x80000000) {
        *(int *)(param_2 + 0x474) = *(int *)(param_2 + 0x474) + param_4;
        Input_AdjustCounterByMode(param_3,param_6,param_9);
        if (iVar6 == 0) {
          ExceptionList = local_c;
          return;
        }
        piVar8 = DAT_01954044;
        if (DAT_01954044 == (int *)0x0) {
          CritSect_EnterAddRef();
          if (DAT_01954044 == (int *)0x0) {
            if ((DAT_01954040 & 1) == 0) {
              DAT_01954040 = DAT_01954040 | 1;
              local_4 = 0;
              LockFreeList_Push(1,"srm:receivemoney");
              local_4 = 0xffffffff;
            }
            DAT_01954044 = &DAT_01954034;
          }
          piVar8 = DAT_01954044;
          CritSection_ReleaseRef();
        }
        iVar5 = *piVar8;
        if (((*(char *)(iVar5 + 9) == '\0') && (*(char *)(iVar5 + 10) == '\0')) &&
           (*(char *)(iVar5 + 0xb) == '\0')) {
          ExceptionList = local_c;
          return;
        }
        if (piVar8[1] < *(int *)(iVar5 + 0x6c)) {
          ExceptionList = local_c;
          return;
        }
        puVar4 = (undefined4 *)ScoreReason_Log(&param_4,uVar3);
        local_4 = 1;
        Log_PrintFormatted(piVar8,"%S,%S,%d,%d",*(undefined4 *)(param_2 + 0x224),*puVar4,iVar6,
                           param_8);
        goto LAB_00754acb;
      }
      goto LAB_007547e2;
    }
  }
  else {
LAB_007547e2:
    bVar9 = *(int *)(param_7 + 0x48) == 0;
  }
  if ((bVar9) && (*(int *)(param_7 + 0x4c) == -0x80000000)) {
    iVar5 = HandleTable_ResolvePtr(DAT_01106d90 ^ (uint)(auStack_5e + -0x12));
    if ((iVar5 != 0) && (iVar5 = HandleTable_ResolvePtr(), iVar5 != 0)) {
      param_5 = Table_GetEntryIfValidB();
      goto LAB_00754834;
    }
  }
  else {
    param_5 = List_FindByKeyPair(param_7);
LAB_00754834:
    if (param_5 != 0) {
      uVar1 = this[1].nonce_hi;
      iVar7 = (int)((float)this[1].userIdentifier.base.vftable * (float)iVar6);
      iVar5 = iVar7 % (int)uVar1;
      if ((float)(int)uVar1 * 0.5 <= (float)iVar5) {
        iVar5 = uVar1 - iVar5;
      }
      else {
        iVar5 = -iVar5;
      }
      iVar7 = iVar7 + iVar5;
      iVar6 = iVar6 - iVar7;
      iVar5 = param_4 / 2;
      *(int *)(param_2 + 0x474) = *(int *)(param_2 + 0x474) + iVar5;
      Input_AdjustCounterByMode(iVar6,param_6,param_9);
      if (param_3 != 0) {
        piVar8 = DAT_01954030;
        if (DAT_01954030 == (int *)0x0) {
          CritSect_EnterAddRef();
          if (DAT_01954030 == (int *)0x0) {
            if ((DAT_01954040 & 2) == 0) {
              DAT_01954040 = DAT_01954040 | 2;
              local_4 = 2;
              LockFreeList_Push(1,"srm:receivemoney");
              local_4 = 0xffffffff;
            }
            DAT_01954030 = &DAT_01954024;
          }
          piVar8 = DAT_01954030;
          CritSection_ReleaseRef();
        }
        iVar2 = *piVar8;
        if ((((*(char *)(iVar2 + 9) != '\0') || (*(char *)(iVar2 + 10) != '\0')) ||
            (*(char *)(iVar2 + 0xb) != '\0')) && (*(int *)(iVar2 + 0x6c) <= piVar8[1])) {
          puVar4 = (undefined4 *)ScoreReason_Log(&param_3,param_6);
          local_4 = 3;
          Log_PrintFormatted(piVar8,"%S,%S,%d,%d",*(undefined4 *)(param_2 + 0x224),*puVar4,iVar6,
                             param_8);
          local_4 = 0xffffffff;
          StrBuf_Release();
        }
      }
      local_14 = 0;
      local_10 = 0x80000000;
      local_58 = 0;
      local_5c = vftable;
      ctor_dtor(this,param_5,iVar7,iVar5,1,1,&local_5c,0,param_9);
      ExceptionList = local_c;
      return;
    }
  }
  uVar3 = param_6;
  *(int *)(param_2 + 0x474) = *(int *)(param_2 + 0x474) + param_4;
  Input_AdjustCounterByMode(iVar6,param_6,param_9);
  if (iVar6 == 0) {
    ExceptionList = local_c;
    return;
  }
  piVar8 = DAT_01954020;
  if (DAT_01954020 == (int *)0x0) {
    CritSect_EnterAddRef();
    if (DAT_01954020 == (int *)0x0) {
      if ((DAT_01954040 & 4) == 0) {
        DAT_01954040 = DAT_01954040 | 4;
        local_4 = 4;
        LockFreeList_Push(1,"srm:receivemoney");
        local_4 = 0xffffffff;
      }
      DAT_01954020 = &DAT_01954014;
    }
    piVar8 = DAT_01954020;
    CritSection_ReleaseRef();
  }
  iVar5 = *piVar8;
  if (((*(char *)(iVar5 + 9) == '\0') && (*(char *)(iVar5 + 10) == '\0')) &&
     (*(char *)(iVar5 + 0xb) == '\0')) {
    ExceptionList = local_c;
    return;
  }
  if (piVar8[1] < *(int *)(iVar5 + 0x6c)) {
    ExceptionList = local_c;
    return;
  }
  puVar4 = (undefined4 *)ScoreReason_Log(&param_7,uVar3);
  local_4 = 5;
  Log_PrintFormatted(piVar8,"%S,%S,%d,%d",*(undefined4 *)(param_2 + 0x224),*puVar4,iVar6,param_8);
LAB_00754acb:
  StrBuf_Release();
  ExceptionList = local_c;
  return;
}



// 00754af0  Srm_ReceiveMoney

/* AI name (high): Log text srm receivemoney with fields */

void Srm_ReceiveMoney(undefined4 param_1,int param_2,int param_3,undefined4 param_4,
                     undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  iVar3 = param_2;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e527a6;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (((char)param_4 == '\0') || (param_2 < 0)) {
    iVar4 = List_FindByKeyPair(param_1);
    uVar2 = param_5;
    if (iVar4 != 0) {
      *(int *)(iVar4 + 0x474) = *(int *)(iVar4 + 0x474) + param_3;
      Input_AdjustCounterByMode(iVar3,param_5,param_8);
      if (iVar3 != 0) {
        piVar6 = DAT_01954058;
        if (DAT_01954058 == (int *)0x0) {
          CritSect_EnterAddRef();
          if (DAT_01954058 == (int *)0x0) {
            if ((DAT_01954054 & 1) == 0) {
              DAT_01954054 = DAT_01954054 | 1;
              local_4 = 0;
              LockFreeList_Push(1,"srm:receivemoney");
              local_4 = 0xffffffff;
            }
            DAT_01954058 = &DAT_01954048;
          }
          piVar6 = DAT_01954058;
          CritSection_ReleaseRef();
        }
        iVar1 = *piVar6;
        if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
            (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar6[1])) {
          puVar5 = (undefined4 *)ScoreReason_Log(&param_1,uVar2);
          local_4 = 1;
          Log_PrintFormatted(piVar6,"%S,%S,%d,%d",*(undefined4 *)(iVar4 + 0x224),*puVar5,iVar3,
                             param_7);
          StrBuf_Release();
        }
      }
    }
  }
  else {
    iVar3 = List_FindByKeyPair(param_1);
    if (iVar3 != 0) {
      Adept::PlayerIdentifier::ctor_dtor();
    }
  }
  ExceptionList = local_c;
  return;
}



// 00754c70  SoundEngine_ProcessCallbacks

/* AI guess (low): SoundEngine_ProcessCallbacks - Dispatches audio callbacks with RTTI cast
   AI name (med): Dispatches audio callbacks with RTTI cast */

int SoundEngine_ProcessCallbacks(uint param_1,int *param_2)

{
  char cVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int *in_ECX;
  int iVar8;
  uint uVar9;
  undefined1 auStack_2a [14];
  uint auStack_1c [4];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e527e0;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStack_2a + -0x12);
  ExceptionList = &local_c;
  AK::SoundEngine::RenderAudio_dup(uVar3);
  iVar8 = 0;
  uStack_4 = 0;
  iVar4 = Obj_GetSubobjectAt0xFB8();
  auStack_1c[2] = *(undefined4 *)(iVar4 + 0xa4);
  auStack_1c[3] = *(undefined4 *)(iVar4 + 0xa8);
  uStack_4 = 0xffffffff;
  Network_CheckLockHoldTime();
  *param_2 = 0;
  if (((in_ECX[0x42] != DAT_01277b08) || (in_ECX[0x43] != DAT_01277b0c)) ||
     ((char)in_ECX[0x40] != '\0')) {
    uVar5 = (**(code **)(*in_ECX + 0xd0))();
    auStack_1c[0] = 0;
    auStack_1c[1] = 0;
    AK::SoundEngine::RenderAudio_dup(uVar3);
    uStack_4 = 1;
    if ((DAT_0193ebec == '\0') && (DAT_0193ebf6 == '\0')) {
      uStack_4 = 0xffffffff;
      Network_CheckLockHoldTime();
    }
    else {
      iVar6 = Obj_GetNestedPtrPlus8();
      iVar4 = *(int *)(iVar6 + 0x54);
      while (iVar4 != iVar6 + 0x60) {
        iVar7 = __RTDynamicCast(*(undefined4 *)(iVar4 + 0x50),0,&Netlib::User::RTTI_Type_Descriptor,
                                &PCNetwork::GameUser::RTTI_Type_Descriptor,0);
        iVar4 = *(int *)(iVar4 + 0x54);
        Net_CastToGameClient(iVar7 + 0xa8);
        if (*(int *)(iVar7 + 0x18c) != -0x80000000) {
          auStack_1c[*(int *)(iVar7 + 0x18c)] = auStack_1c[*(int *)(iVar7 + 0x18c)] + 1;
        }
      }
      uVar3 = (**(code **)(DAT_0193e520 + 0x1c))();
      cVar1 = Query_IsListEmpty();
      cVar2 = Obj_IsStateTwo();
      uStack_4 = 0xffffffff;
      Network_CheckLockHoldTime();
      if (cVar2 == '\0') {
        if (cVar1 == '\0') {
          if (((auStack_1c[param_1 + 2] < 10) && (auStack_1c[param_1 + 2] != 1)) ||
             ((char)in_ECX[0x40] != '\0')) {
            uVar9 = 0;
            if (uVar5 != 0) {
              do {
                HandleTable_ResolveIndexed(uVar9);
                iVar8 = iVar8 + auStack_1c[uVar9];
                uVar9 = uVar9 + 1;
              } while (uVar9 < uVar5);
            }
            iVar8 = uVar3 - iVar8;
            uVar9 = 0;
            if (uVar5 != 0) {
              do {
                if (((auStack_1c[uVar9 + 2] < 10) && (auStack_1c[uVar9 + 2] != 1)) ||
                   ((char)in_ECX[0x40] != '\0')) {
                  iVar4 = uVar3 / uVar5 - auStack_1c[uVar9];
                  if (iVar4 < 0) {
                    iVar4 = 0;
                  }
                  HandleTable_ResolveIndexed(uVar9);
                  if (auStack_1c[uVar9 + 2] == 0) {
                    iVar6 = iVar4;
                  }
                  else {
                    iVar6 = auStack_1c[uVar9 + 2] - 1;
                    if (((char)in_ECX[0x40] != '\0') && (uVar9 == param_1)) {
                      *param_2 = iVar4 - iVar6;
                    }
                  }
                  if (iVar6 < 0) {
                    iVar6 = 0;
                  }
                  if (((iVar8 < iVar6) || (iVar4 < iVar6)) && (iVar6 = iVar8, iVar4 <= iVar8)) {
                    iVar6 = iVar4;
                  }
                  iVar8 = iVar8 - iVar6;
                  if (uVar9 == param_1) {
                    ExceptionList = local_c;
                    return iVar6;
                  }
                }
                uVar9 = uVar9 + 1;
              } while (uVar9 < uVar5);
            }
          }
        }
        else {
          uVar3 = auStack_1c[param_1];
          uVar5 = auStack_1c[1 - param_1];
          in_ECX[0x52] = 1;
          if ((int)uVar3 < (int)uVar5) {
            ExceptionList = local_c;
            return uVar5 - uVar3;
          }
        }
      }
    }
  }
  ExceptionList = local_c;
  return 0;
}



// 00755000  sr::srGameType::vf59

void __thiscall sr::srGameType::vf59(srGameType *this)

{
  LONG LVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  int *piVar4;
  int local_14;
  undefined1 local_10 [4];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e52808;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  Adept::GameTypeRounds::vf59((GameTypeRounds *)this,DAT_01106d90 ^ (uint)&local_14);
  WString_Assign(&DAT_00f0d35c);
  local_4 = 0;
  Class_SetHandle(0xfe);
  piVar4 = &local_14;
  puVar3 = local_10;
  uVar2 = 0x59;
  Global_GetDat01959DE8(0x59,puVar3,piVar4);
  Scene_CullExpiredEntries(uVar2,puVar3,piVar4);
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 007550a0  sr::srGameType::vf52

/* WARNING: Type propagation algorithm not settling */

void __thiscall sr::srGameType::vf52(srGameType *this)

{
  code *pcVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  char cVar5;
  int iVar6;
  int *piVar7;
  float10 fVar8;
  
  Adept::GameTypeRounds::vf52();
  pcVar1 = *(code **)((int)(this->base).base.base.base.base.vftable + 300);
  this->field_20a = false;
  fVar8 = (float10)(*pcVar1)();
  (**(code **)((int)(this->base).base.base.base.base.vftable + 0x84))();
  iVar4 = DAT_0193f658;
  if ((this->base).base.base.byte_5b == 0) {
    return;
  }
  bVar3 = true;
  if (DAT_0193e588 == 7) {
    Obj_GetSubobjectAt0xFB8();
    iVar6 = Obj_GetNestedPtrPlusD0();
    iVar2 = *(int *)(iVar6 + 0xbc);
    while (iVar2 != iVar6 + 0xc4) {
      piVar7 = (int *)__RTDynamicCast(*(undefined4 *)(iVar2 + 0xb8),0,
                                      &Netlib::DyconetClient::RTTI_Type_Descriptor,
                                      &PCNetwork::GameClient::RTTI_Type_Descriptor,0);
      iVar2 = *(int *)(iVar2 + 0xbc);
      cVar5 = (**(code **)(*piVar7 + 8))();
      if (((cVar5 != '\0') && (piVar7[0x2cb] == 5)) && (piVar7[0x2cc] != 6)) {
        bVar3 = false;
      }
    }
    if (((double)fVar8 - *(double *)(iVar4 + 3000) <= 5.0) && (!bVar3)) {
      return;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x007551a1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)(this->base).base.base.base.base.vftable + 0x1a0))();
  return;
}



// 007551b0  Class_FindPairMatch

/* AI guess (low): Class_FindPairMatch - searches list for entry matching two ids
   AI name (med): Searches list for entry matching two ids */

int Class_FindPairMatch(int param_1,int param_2)

{
  int iVar1;
  int in_ECX;
  int *piVar2;
  
  piVar2 = *(int **)(in_ECX + 0x25c);
  while( true ) {
    if (piVar2 == *(int **)(in_ECX + 0x260)) {
      return 0;
    }
    iVar1 = *piVar2;
    if ((param_1 == *(int *)(iVar1 + 0x10)) && (param_2 == *(int *)(iVar1 + 0x14))) break;
    if ((param_1 == *(int *)(iVar1 + 0x18)) && (param_2 == *(int *)(iVar1 + 0x1c))) {
      return iVar1;
    }
    piVar2 = piVar2 + 1;
  }
  return iVar1;
}



// 00755200  Class_GetLookupField48

/* AI guess (low): Class_GetLookupField48 - lookup returns field at offset 0x48
   AI name (med): Lookup returns field at offset 0x48 */

undefined4 Class_GetLookupField48(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = Class_FindPairMatch(*param_1,param_1[1]);
  if (iVar1 == 0) {
    return 0;
  }
  return *(undefined4 *)(iVar1 + 0x48);
}



// 00755230  sr::srGameType::vf66

void __thiscall sr::srGameType::vf66(srGameType *this)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined1 auStack_1c [2];
  undefined1 auStack_1a [2];
  undefined1 auStack_18 [4];
  int iStack_14;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e52840;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)auStack_1c;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_1c + -0x10);
  ExceptionList = &local_c;
  if ((this->base).base.base.byte_5b != 0) {
    AK::SoundEngine::RenderAudio_dup(uVar2);
    uStack_4 = 0;
    if (DAT_0193e588 == 7) {
      iVar3 = Obj_GetNestedPtrPlus8();
      if (iVar3 != 0) {
        iVar6 = *(int *)(iVar3 + 0x54);
        iStack_14 = iVar3 + 0x60;
        if (iVar6 != iStack_14) {
          do {
            iVar3 = __RTDynamicCast(*(undefined4 *)(iVar6 + 0x50),0,
                                    &Netlib::User::RTTI_Type_Descriptor,
                                    &PCNetwork::GameUser::RTTI_Type_Descriptor,0);
            iVar6 = *(int *)(iVar6 + 0x54);
            piVar4 = (int *)Pool_FindMatchingEntry(iVar3 + 0x58);
            if (piVar4 != (int *)0x0) {
              if (iVar3 == -0x148) {
                piVar5 = (int *)0x0;
              }
              else {
                piVar5 = (int *)(iVar3 + 0x18c);
              }
              if (*piVar5 != -0x80000000) {
                Class_SetHandle(*piVar5);
                (**(code **)(*piVar4 + 0x8c))(auStack_18);
                (**(code **)(*piVar4 + 0x88))(auStack_1c);
              }
            }
          } while (iVar6 != iStack_14);
        }
      }
    }
    uStack_4 = 0xffffffff;
    Network_CheckLockHoldTime();
  }
  AK::SoundEngine::RenderAudio_dup(uVar2);
  uStack_4 = 1;
  if ((DAT_019401c8 == 7) && (DAT_0193e588 == 7)) {
    uVar2 = Obj_GetNestedDword200();
    if (1 < uVar2) {
      iVar6 = Obj_GetNestedPtrPlus8();
      iVar3 = *(int *)(iVar6 + 0x54);
      bVar1 = false;
      if (iVar3 != iVar6 + 0x60) {
        do {
          iVar7 = __RTDynamicCast(*(undefined4 *)(iVar3 + 0x50),0,
                                  &Netlib::User::RTTI_Type_Descriptor,
                                  &PCNetwork::PartyUser::RTTI_Type_Descriptor,0);
          if (iVar7 == 0) goto LAB_0075542c;
          uVar8 = Wrap_Tree_FindValueOrZero
                            (iVar7 + 0x58,0,&Netlib::User::RTTI_Type_Descriptor,
                             &PCNetwork::GameUser::RTTI_Type_Descriptor,0);
          iVar7 = __RTDynamicCast(uVar8);
          if (iVar7 == 0) goto LAB_0075542c;
          iVar3 = *(int *)(iVar3 + 0x54);
          if (*(int *)(iVar7 + 0x18c) != DAT_011b63f4) {
            bVar1 = true;
          }
        } while (iVar3 != iVar6 + 0x60);
        if (bVar1) {
          if (DAT_01941768 == '\0') {
            std::bad_alloc::ctor_dtor(0,0x3e);
            DAT_01941768 = '\x01';
          }
          goto LAB_0075542c;
        }
      }
      if (DAT_01941768 != '\0') {
        std::bad_alloc::ctor_dtor(0,0x3d);
      }
      DAT_01941768 = '\0';
    }
  }
LAB_0075542c:
  uStack_4 = 0xffffffff;
  Network_CheckLockHoldTime();
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)auStack_1c);
  return;
}



// 00755460  PlayerList_CopyNames

/* WARNING: Removing unreachable block (ram,0x007555f1) */
/* WARNING: Removing unreachable block (ram,0x007555ff) */
/* AI name (med): copies wide player name slots into list */

void PlayerList_CopyNames(uint *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *in_ECX;
  uint *puVar4;
  int iVar5;
  wchar_t *_Dst;
  uint *puVar6;
  wchar_t *_Dst_00;
  undefined1 auStack_16 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e52880;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStack_16 + -0x12));
  uStack_4 = 0;
  if (DAT_0193e588 == 7) {
    iVar2 = Obj_GetSubobjectAt0xFB8();
    *(undefined1 *)(param_1 + 0x6765) = 1;
    iVar5 = 0;
    puVar4 = param_1 + 3;
    puVar6 = (uint *)(iVar2 + 0xac);
    do {
      puVar4[-2] = puVar6[-2];
      *puVar4 = *puVar6;
      puVar4[2] = (uint)*(byte *)(iVar2 + 0xb4 + iVar5);
      iVar5 = iVar5 + 1;
      puVar6 = puVar6 + 1;
      puVar4 = puVar4 + 1;
    } while (iVar5 < 2);
    uStack_4 = 0xffffffff;
    Network_CheckLockHoldTime();
    iVar2 = (**(code **)(*DAT_01277b7c + 0x90))();
    if (iVar2 != 0) {
      _Dst = (wchar_t *)(param_1 + 0x665f);
      iVar2 = 2;
      _Dst_00 = _Dst;
      do {
        wcscpy_s(_Dst_00,0x104,L"");
        _Dst_00 = _Dst_00 + 0x104;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
      iVar2 = (**(code **)(*in_ECX + 0xd0))();
      if (0 < iVar2) {
        iVar2 = 0;
        do {
          param_1 = param_1 + 1;
          uStack_4 = 1;
          if (9 < *param_1) {
            uVar3 = Obf_DecodeFieldValue();
            std::bad_alloc::ctor_dtor(uVar3);
          }
          uVar3 = Obf_DecodeFieldValue();
          std::bad_alloc::ctor_dtor(uVar3);
          cVar1 = Str_IsBlankWide();
          if (cVar1 == '\0') {
            wcscpy_s(_Dst,0x104,(wchar_t *)0x0);
          }
          uStack_4 = 0xffffffff;
          iVar2 = iVar2 + 1;
          _Dst = _Dst + 0x104;
          iVar5 = (**(code **)(*in_ECX + 0xd0))();
        } while (iVar2 < iVar5);
      }
    }
  }
  else {
    uStack_4 = 0xffffffff;
    Network_CheckLockHoldTime();
  }
  ExceptionList = local_c;
  return;
}



// 00755650  sr::srGameType::vf19

undefined4 * __thiscall sr::srGameType::vf19(undefined4 param_1,undefined4 *param_2)

{
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e528a8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStack_e + -6));
  uStack_4 = 0;
  if (DAT_0193e588 == 7) {
    Obj_GetSubobjectAt0xFB8();
    Get_Vec4FromFields(param_2);
  }
  else {
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
  }
  uStack_4 = 0xffffffff;
  Network_CheckLockHoldTime();
  ExceptionList = local_c;
  return param_2;
}



// 007556d0  Obj_CheckActiveAndUpdate

/* AI guess (low): Obj_CheckActiveAndUpdate - Checks conditions, calls vtable 0x25C, compares
   AI name (med): Checks conditions, vtable 0x25C, compares */

undefined1 Obj_CheckActiveAndUpdate(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *in_ECX;
  
  if ((((param_1 != 0) && (cVar1 = Tree_IsAncestorOf(DAT_019579e8), cVar1 != '\0')) &&
      (iVar2 = Slots_GetCurrentPtr(), iVar2 != 0)) && (iVar2 = HandleTable_Lookup(), iVar2 != 0)) {
    (**(code **)(*in_ECX + 0x25c))(0);
    iVar3 = HandleTable_Lookup();
    if (iVar3 == iVar2) {
      return 1;
    }
  }
  return (char)in_ECX[0xa7];
}



// 00755730  Class_LookupToggleBits

/* AI guess (low): Class_LookupToggleBits - lookup returns xor-blended flag bits
   AI name (med): Lookup returns xor-blended flag bits */

uint Class_LookupToggleBits(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  int *piVar5;
  
  uVar2 = *(uint *)(in_ECX + 0x37c) & 0xffff;
  iVar4 = (&g_HandleTable)[uVar2 * 2];
  if ((&g_HandleTable_check)[uVar2 * 2] != *(int *)(in_ECX + 0x37c)) {
    iVar4 = 0;
  }
  uVar2 = *(uint *)(iVar4 + 0x10);
  if (param_1 - 10U < 10) {
    iVar3 = 0;
    if (0 < *(int *)(iVar4 + 0x44)) {
      piVar5 = *(int **)(iVar4 + 0x40);
      do {
        if (*piVar5 == param_1) {
          uVar1 = (*(int **)(iVar4 + 0x40))[iVar3 * 3 + 1];
          return ~uVar2 & uVar1 | ~uVar1 & uVar2;
        }
        iVar3 = iVar3 + 1;
        piVar5 = piVar5 + 3;
      } while (iVar3 < *(int *)(iVar4 + 0x44));
    }
  }
  else {
    iVar3 = 0;
    if (0 < *(int *)(iVar4 + 0x4c)) {
      piVar5 = *(int **)(iVar4 + 0x48);
      do {
        if (*piVar5 == param_1) {
          uVar1 = (*(int **)(iVar4 + 0x48))[iVar3 * 3 + 1];
          return ~uVar2 & uVar1 | ~uVar1 & uVar2;
        }
        iVar3 = iVar3 + 1;
        piVar5 = piVar5 + 3;
      } while (iVar3 < *(int *)(iVar4 + 0x4c));
      return 0xffffffff;
    }
  }
  return 0xffffffff;
}



// 00755820  Table_FindFlagsForPair

/* AI name (med): searches pair table, returns masked flags */

uint Table_FindFlagsForPair(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  int *piVar4;
  
  uVar1 = *(uint *)(in_ECX + 0x37c) & 0xffff;
  iVar3 = (&g_HandleTable)[uVar1 * 2];
  if ((&g_HandleTable_check)[uVar1 * 2] != *(int *)(in_ECX + 0x37c)) {
    iVar3 = 0;
  }
  iVar2 = 0;
  if (0 < *(int *)(iVar3 + 0x54)) {
    piVar4 = *(int **)(iVar3 + 0x50);
    do {
      if ((*piVar4 == param_1) && (piVar4[1] == param_2)) {
        uVar1 = (*(int **)(iVar3 + 0x50))[iVar2 * 6 + 2];
        return ~*(uint *)(iVar3 + 0x10) & uVar1 | ~uVar1 & *(uint *)(iVar3 + 0x10);
      }
      iVar2 = iVar2 + 1;
      piVar4 = piVar4 + 6;
    } while (iVar2 < *(int *)(iVar3 + 0x54));
  }
  return 0xffffffff;
}



// 007558c0  Table_FindEntryMaskedValue

/* AI name (med): searches entry table by key pair, returns masked value */

uint Table_FindEntryMaskedValue(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  int *piVar4;
  
  uVar1 = *(uint *)(in_ECX + 0x37c) & 0xffff;
  iVar3 = (&g_HandleTable)[uVar1 * 2];
  if ((&g_HandleTable_check)[uVar1 * 2] != *(int *)(in_ECX + 0x37c)) {
    iVar3 = 0;
  }
  iVar2 = 0;
  if (0 < *(int *)(iVar3 + 0x54)) {
    piVar4 = *(int **)(iVar3 + 0x50);
    do {
      if ((*piVar4 == param_1) && (piVar4[1] == param_2)) {
        uVar1 = (*(int **)(iVar3 + 0x50))[iVar2 * 6 + 3];
        return ~*(uint *)(iVar3 + 0x10) & uVar1 | ~uVar1 & *(uint *)(iVar3 + 0x10);
      }
      iVar2 = iVar2 + 1;
      piVar4 = piVar4 + 6;
    } while (iVar2 < *(int *)(iVar3 + 0x54));
  }
  return 0xffffffff;
}



// 00755960  sr::srGameType::vf84

int __thiscall sr::srGameType::vf84(srGameType *this,int *param_2)

{
  int *piVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;
  byte bVar7;
  int local_14;
  uint local_10;
  int local_8;
  int iStack_4;
  
  piVar1 = param_2;
  uVar3 = this->hdl_37c & 0xffff;
  local_10 = (&g_HandleTable)[uVar3 * 2];
  if (((&g_HandleTable_check)[uVar3 * 2] != this->hdl_37c) || (local_10 == 0)) {
    return 0;
  }
  local_14 = Class_SumActiveSlotCounts(local_10);
  iVar4 = HandleTable_ResolvePtr();
  if (iVar4 == 0) {
    bVar2 = 0;
    param_2 = (int *)((uint)param_2._1_3_ << 8);
    do {
      (**(code **)(*piVar1 + 0x154))(&local_8,param_2,1);
      if ((local_8 != DAT_01277b08) || (iStack_4 != DAT_01277b0c)) {
        iVar4 = Table_FindMaskedPairValue(local_8,iStack_4);
        local_14 = local_14 + iVar4;
      }
      bVar2 = bVar2 + 1;
      param_2 = (int *)CONCAT31(param_2._1_3_,bVar2);
    } while (bVar2 < 4);
    return local_14;
  }
  param_2 = (int *)((uint)param_2._1_3_ << 8);
  do {
    puVar5 = (uint *)Table_GetSlotPtr(param_2);
    if (puVar5 != (uint *)0x0) {
      local_10 = (&g_HandleTable)[(*puVar5 & 0xffff) * 2];
      if (((&g_HandleTable_check)[(*puVar5 & 0xffff) * 2] == *puVar5) && (local_10 != 0)) {
        iVar4 = Table_FindMaskedPairValue
                          (*(undefined4 *)(local_10 + 0x20),*(undefined4 *)(local_10 + 0x24));
        local_14 = local_14 + iVar4;
      }
    }
    bVar2 = (char)param_2 + 1;
    param_2 = (int *)CONCAT31(param_2._1_3_,bVar2);
  } while (bVar2 < 4);
  iVar4 = 0;
  do {
    bVar2 = Table_ReadFlagByte(iVar4);
    bVar7 = 0;
    local_10 = local_10 & 0xffffff00;
    if (bVar2 != 0) {
      do {
        iVar6 = HandleTable_ResolveIndexed2(iVar4,local_10);
        if (iVar6 != 0) {
          iVar6 = Table_FindMaskedPairValue
                            (*(undefined4 *)(iVar6 + 0x20),*(undefined4 *)(iVar6 + 0x24));
          local_14 = local_14 + iVar6;
        }
        bVar7 = bVar7 + 1;
        local_10 = CONCAT31(local_10._1_3_,bVar7);
      } while (bVar7 < bVar2);
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 < 7);
  return local_14;
}



// 00755b40  Adept::PlayerIdentifier::ctor_dtor

void __thiscall Adept::PlayerIdentifier::ctor_dtor(PlayerIdentifier *this,int param_2,int param_3)

{
  wchar_t *_Src;
  int *piVar1;
  int local_98;
  wchar_t local_94 [31];
  undefined2 local_56;
  undefined **local_54;
  undefined1 local_50;
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)&local_98;
  local_98 = param_2;
  if ((DAT_01953fe1 == '\0') && (0 < param_3)) {
    do {
      Random_GenerateNonZeroToken();
      local_50 = 0;
      local_54 = vftable;
      _Src = (wchar_t *)Pool_PickRandomSlot();
      memset(local_94,0,0x40);
      wcsncpy_s(local_94,0x20,_Src,0x1f);
      local_56 = 0;
      piVar1 = (int *)Connect::ParamErrorBase::ctor_dtor
                                (*(ParamErrorBase **)(local_98 + 0x2c),&local_54,local_94,
                                 this->field_b4 + 0x15,*(ParamErrorBase **)(local_98 + 0x2c));
      (**(code **)(*piVar1 + 0xe0))(1);
      (**(code **)((int)(this->base).vftable + 0x230))(piVar1,0,0,1);
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  __security_check_cookie(local_4 ^ (uint)&local_98);
  return;
}



// 00755c40  Pick_LowestCostEntity

/* AI name (med): selects lowest-cost entity and dispatches it */

void Pick_LowestCostEntity(undefined4 param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *in_ECX;
  int iVar5;
  int iVar6;
  int *piVar7;
  int local_14;
  
  if ((DAT_01953fe1 == '\0') && (local_14 = 0, 0 < param_2)) {
    do {
      iVar6 = 0x7fffffff;
      piVar7 = (int *)0x0;
      iVar2 = Pool_ReleaseInactiveNodes();
      iVar5 = 0;
      if (iVar2 < 1) {
        return;
      }
      do {
        piVar3 = (int *)List_GetNthValidEntry(iVar5);
        cVar1 = (**(code **)(*piVar3 + 0x80))();
        if (cVar1 == '\0') {
          iVar4 = (**(code **)(*in_ECX + 0x20c))(piVar3);
          if (iVar4 < iVar6) {
            iVar6 = iVar4;
            piVar7 = piVar3;
          }
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < iVar2);
      if (piVar7 == (int *)0x0) {
        return;
      }
      piVar3 = (int *)(&g_HandleTable)[(piVar7[0x47] & 0xffffU) * 2];
      if (((&g_HandleTable_check)[(piVar7[0x47] & 0xffffU) * 2] == piVar7[0x47]) &&
         (piVar3 != (int *)0x0)) {
        Class_NotifyHandleSlots();
        (**(code **)(*piVar3 + 0x54))();
        (**(code **)(*piVar7 + 0xb0))(piVar3);
      }
      (**(code **)(*piVar7 + 0x1c))();
      local_14 = local_14 + 1;
    } while (local_14 < param_2);
  }
  return;
}



// 00755d60  Entities_ScanNameMatch

/* AI guess (low): Entities_ScanNameMatch - scans entities comparing name strings
   AI name (med): Scans entities comparing name strings */

void Entities_ScanNameMatch(int param_1)

{
  ushort uVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  ushort *puVar5;
  ushort *puVar6;
  uint uVar7;
  int *in_ECX;
  uint uVar8;
  bool bVar9;
  int local_4;
  
  local_4 = 0;
  iVar3 = (**(code **)(*in_ECX + 0xd0))();
  if (0 < iVar3) {
    do {
      HandleTable_ResolveIndexed(local_4);
      uVar8 = 0;
      iVar3 = Pool_ReleaseInactiveNodes();
      if (iVar3 != 0) {
        do {
          piVar4 = (int *)List_GetNthValidEntry(uVar8);
          cVar2 = (**(code **)(*piVar4 + 0x80))();
          if (cVar2 == '\0') {
            puVar5 = *(ushort **)(param_1 + 0x224);
            puVar6 = (ushort *)piVar4[0x89];
            if (puVar5 != (ushort *)0x0) {
              if (puVar6 == (ushort *)0x0) goto LAB_00755e13;
              do {
                uVar1 = *puVar5;
                bVar9 = uVar1 < *puVar6;
                if (uVar1 != *puVar6) {
LAB_00755dfe:
                  puVar6 = (ushort *)((1 - (uint)bVar9) - (uint)(bVar9 != 0));
                  goto joined_r0x00755e0a;
                }
                if (uVar1 == 0) break;
                uVar1 = puVar5[1];
                bVar9 = uVar1 < puVar6[1];
                if (uVar1 != puVar6[1]) goto LAB_00755dfe;
                puVar5 = puVar5 + 2;
                puVar6 = puVar6 + 2;
              } while (uVar1 != 0);
              puVar6 = (ushort *)0x0;
            }
joined_r0x00755e0a:
            if (puVar6 == (ushort *)0x0) {
              Obj_SetNameFromWString();
            }
          }
LAB_00755e13:
          uVar8 = uVar8 + 1;
          uVar7 = Pool_ReleaseInactiveNodes();
        } while (uVar8 < uVar7);
      }
      local_4 = local_4 + 1;
      iVar3 = (**(code **)(*in_ECX + 0xd0))();
    } while (local_4 < iVar3);
  }
  return;
}



// 00755e50  Players_ForEachSquad

/* AI name (med): iterates players and calls per-squad helpers */

void Players_ForEachSquad(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  PlayerIdentifier *pPVar4;
  int in_ECX;
  int iVar5;
  int local_c;
  
  uVar2 = *(uint *)(in_ECX + 0x37c) & 0xffff;
  iVar1 = (&g_HandleTable)[uVar2 * 2];
  if (((&g_HandleTable_check)[uVar2 * 2] == *(int *)(in_ECX + 0x37c)) && (iVar1 != 0)) {
    local_c = 0;
    do {
      HandleTable_ResolveIndexed(local_c);
      iVar3 = Pool_ReleaseInactiveNodes();
      iVar5 = 0;
      if (0 < iVar3) {
        do {
          pPVar4 = (PlayerIdentifier *)List_GetNthValidEntry(iVar5);
          Adept::PlayerIdentifier::ctor_dtor(pPVar4,iVar1);
          iVar5 = iVar5 + 1;
        } while (iVar5 < iVar3);
      }
      local_c = local_c + 1;
    } while (local_c < 2);
  }
  return;
}



// 00755f00  sr::srGameType::vf4D

/* WARNING: Type propagation algorithm not settling */

void __thiscall sr::srGameType::vf4D(srGameType *this)

{
  bool bVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  float10 fVar7;
  double dVar8;
  
  fVar7 = (float10)(**(code **)((int)(this->base).base.base.base.base.vftable + 300))();
  this->field_20a = false;
  if (DAT_0193e588 == 7) {
    Obj_GetSubobjectAt0xFB8();
    (**(code **)((int)(this->base).base.base.base.base.vftable + 0x84))();
    iVar4 = Obj_GetNestedPtrPlusD0();
    iVar6 = *(int *)(iVar4 + 0xbc);
    iVar2 = DAT_0193f658;
    while (DAT_0193f658 = iVar2, iVar6 != iVar4 + 0xc4) {
      piVar5 = (int *)__RTDynamicCast(*(undefined4 *)(iVar6 + 0xb8),0,
                                      &Netlib::DyconetClient::RTTI_Type_Descriptor,
                                      &PCNetwork::GameClient::RTTI_Type_Descriptor,0);
      iVar6 = *(int *)(iVar6 + 0xbc);
      cVar3 = (**(code **)(*piVar5 + 8))();
      iVar2 = DAT_0193f658;
      if (((cVar3 != '\0') && (piVar5[0x2cc] != 1)) && (piVar5[0x2cb] != 5)) {
        this->field_20a = true;
        iVar2 = DAT_0193f658;
      }
    }
    if ((this->base).base.base.byte_5b != 0) {
      bVar1 = true;
      iVar4 = Obj_GetNestedPtrPlusD0();
      iVar6 = *(int *)(iVar4 + 0xbc);
      if (iVar6 != iVar4 + 0xc4) {
        do {
          piVar5 = (int *)__RTDynamicCast(*(undefined4 *)(iVar6 + 0xb8),0,
                                          &Netlib::DyconetClient::RTTI_Type_Descriptor,
                                          &PCNetwork::GameClient::RTTI_Type_Descriptor,0);
          iVar6 = *(int *)(iVar6 + 0xbc);
          cVar3 = (**(code **)(*piVar5 + 8))();
          if ((cVar3 != '\0') && (piVar5[0x2cc] != 1)) {
            if (piVar5[0x2cb] != 5) {
              this->field_20a = true;
            }
            bVar1 = false;
          }
          dVar8 = 15.0;
          if ((this->base).base.field_c8 == 0) {
            dVar8 = 30.0;
          }
          if (dVar8 < (double)fVar7 - *(double *)(iVar2 + 3000)) {
            bVar1 = true;
          }
        } while (iVar6 != iVar4 + 0xc4);
        if (!bVar1) {
          return;
        }
      }
      (**(code **)((int)(this->base).base.base.base.base.vftable + 0x1a0))();
    }
  }
  return;
}



// 00756120  sr::srGameTypeSound::ctor_dtor

void __thiscall sr::srGameTypeSound::ctor_dtor(srGameTypeSound *this)

{
  LONG LVar1;
  
  (this->base).vftable = vftable;
  if (this->wstr_0c != (void *)0x0) {
    LVar1 = InterlockedDecrement((LONG *)((int)this->wstr_0c + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease((int)this->wstr_0c + -4,DAT_011e86d8);
    }
  }
  Pool_ReleaseSlotLocked();
  return;
}



// 00756160  sr::srGameTypeSound::vf01

void __thiscall
sr::srGameTypeSound::vf01(srGameTypeSound *this,int *param_2,uint *param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_4;
  uVar1 = Table_FindIndexBinary(param_3,DAT_01953fe8);
  Stub_NoOp_46d8a0(param_2,uVar1,iVar2);
  if (*(int *)(param_4 + 0xc) < 1) {
    Stream_ReadWString(param_2,&this->wstr_0c);
    (**(code **)(*param_2 + 0x18))(&this->field_14,4);
    (**(code **)(*param_2 + 0x18))(&this->byte_18,1);
    (**(code **)(*param_2 + 0x18))(&this->field_10,4);
    if (0xfffff < (*param_3 & 0xfff00000)) {
      (**(code **)(*param_2 + 0x18))(&this->field_1c,4);
    }
  }
  return;
}



// 00756200  sr::srGameTypeSound::vf02

void __thiscall sr::srGameTypeSound::vf02(srGameTypeSound *this,int *param_2,int param_3)

{
  Serialize_WriteSizeWord(param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    Archive_WriteWString(param_2,&this->wstr_0c);
    (**(code **)(*param_2 + 0x1c))(&this->field_14,4);
    (**(code **)(*param_2 + 0x1c))(&this->byte_18,1);
    (**(code **)(*param_2 + 0x1c))(&this->field_10,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_1c,4);
  }
  return;
}



// 00756430  Vec_FreeAndZeroHeader

/* AI name (med): frees buffer, zeroes header */

void Vec_FreeAndZeroHeader(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
    Mem_FreeOrRelease(*(int *)(in_ECX + 4),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  return;
}



// 007564c0  Wrap_FatalFreeC

/* AI guess (low): Wrap_FatalFreeC - Calls fatal free helper
   AI name (med): Calls fatal free helper */

void Wrap_FatalFreeC(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
    Mem_FreeOrRelease(*(int *)(in_ECX + 4),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  return;
}



// 00756570  Vec4_CopyBackward

/* AI name (med): copies 4-byte elements backward into destination */

void Vec4_CopyBackward(int param_1,int param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_2 = param_2 + -4) {
    param_3 = param_3 + -1;
    *param_3 = *(undefined4 *)(param_2 + -4);
  }
  return;
}



// 007565a0  w_memmove_s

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



// 007565d0  w_memmove_s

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



// 00756610  Struct_CopyTriplePtr

/* AI guess (low): Struct_CopyTriplePtr2 - Copies three pointer values
   AI name (med): Copies three pointer values */

void Struct_CopyTriplePtr(undefined4 *param_1,int param_2,undefined4 *param_3)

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



// 00756760  Array_CopyRange4

/* AI name (med): Copies 4-byte elements in loop */

void Array_CopyRange4(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
    }
    param_3 = param_3 + 1;
  }
  return;
}



// 00756790  Mem_CopyDwordRange_00756790

/* AI name (med): copies dword range to output pointer */

void Mem_CopyDwordRange_00756790(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
    }
    param_3 = param_3 + 1;
  }
  return;
}



// 007567c0  w_Ordinal_5020

uint w_Ordinal_5020(void)

{
  int in_ECX;
  uint uVar1;
  undefined1 local_4 [4];
  
  if (*(char *)(in_ECX + 0x444) == '\0') {
    return ~*(uint *)(in_ECX + 0x440) & *(uint *)(in_ECX + 0x454) |
           ~*(uint *)(in_ECX + 0x454) & *(uint *)(in_ECX + 0x440);
  }
  uVar1 = *(uint *)(in_ECX + 0x44c);
  Ordinal_5020(uVar1,*(undefined4 *)(in_ECX + 0x450),local_4);
  return uVar1;
}



// 00756800  Mask_SetFlagsAndNotify

/* AI name (med): updates mask bits and calls notify helper */

void Mask_SetFlagsAndNotify(uint param_1)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x444) == '\0') {
    *(uint *)(in_ECX + 0x454) =
         ~param_1 & *(uint *)(in_ECX + 0x440) | ~*(uint *)(in_ECX + 0x440) & param_1;
    *(uint *)(in_ECX + 0x480) = param_1;
    return;
  }
  Ordinal_5021(*(undefined4 *)(in_ECX + 0x44c),*(undefined4 *)(in_ECX + 0x450),param_1);
  *(uint *)(in_ECX + 0x480) = param_1;
  return;
}



// 00756860  Lookup_GetRefAt0x48

/* AI guess (low): Lookup_GetRefAt0x48 - finds entry and returns its field
   AI name (med): Finds entry, returns its field */

undefined4 Lookup_GetRefAt0x48(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)(**(code **)(*param_1 + 0xc0))();
  iVar2 = Class_FindPairMatch(*puVar1,puVar1[1]);
  if (iVar2 == 0) {
    return 0;
  }
  return *(undefined4 *)(iVar2 + 0x48);
}



// 00756920  Event_DispatchPendingTimers

/* AI name (med): walks pending timers and dispatches matching events */

void Event_DispatchPendingTimers(void)

{
  int *piVar1;
  int iVar2;
  int *in_ECX;
  int *piVar3;
  float10 fVar4;
  undefined4 uVar5;
  
  piVar1 = (int *)in_ECX[0x7c];
  piVar3 = (int *)in_ECX[0x7b];
  do {
    if (piVar3 == piVar1) {
      return;
    }
    iVar2 = *piVar3;
    if (((*(char *)(iVar2 + 0x19) == '\0') && (*(int *)(iVar2 + 0x10) == in_ECX[0x2a])) &&
       ((*(int *)(iVar2 + 0x1c) == -1 || (*(int *)(iVar2 + 0x1c) == in_ECX[0x32])))) {
      if (*(char *)(iVar2 + 0x18) == '\0') {
        fVar4 = (float10)(**(code **)(*in_ECX + 0x130))();
        if ((fVar4 <= (float10)*(float *)(iVar2 + 0x14)) && (DAT_01279030 != 0)) {
          uVar5 = *(undefined4 *)(iVar2 + 0xc);
          goto LAB_007569b2;
        }
      }
      else {
        fVar4 = (float10)Obj_GetVirtualDelta();
        if (((float10)*(float *)(iVar2 + 0x14) <= fVar4) && (DAT_01279030 != 0)) {
          uVar5 = *(undefined4 *)(iVar2 + 0xc);
LAB_007569b2:
          Audio_PostPlayEventName(uVar5,0);
          *(undefined1 *)(iVar2 + 0x19) = 1;
        }
      }
    }
    piVar3 = piVar3 + 1;
  } while( true );
}



// 00756a00  sr::srGameType::vf91

uint __thiscall sr::srGameType::vf91(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = List_FindByKeyPair(param_2);
  if (*(char *)(iVar1 + 0x444) == '\0') {
    return ~*(uint *)(iVar1 + 0x440) & *(uint *)(iVar1 + 0x454) |
           ~*(uint *)(iVar1 + 0x454) & *(uint *)(iVar1 + 0x440);
  }
  uVar2 = *(uint *)(iVar1 + 0x450);
  Ordinal_5020(*(undefined4 *)(iVar1 + 0x44c),uVar2,&param_2);
  return uVar2;
}



// 00756a50  Adept::PlayerIdentifier::ctor_dtor

void __thiscall
Adept::PlayerIdentifier::ctor_dtor
          (PlayerIdentifier *this,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined1 auStack_66 [90];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e528e6;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (param_2 != 0) {
    iVar3 = Pool_ReleaseInactiveNodes(DAT_01106d90 ^ (uint)(auStack_66 + -0x12));
    iVar2 = param_3;
    param_2 = 0;
    if (0 < iVar3) {
      do {
        iVar4 = List_GetNthValidEntry(param_2);
        if ((((iVar4 != 0) && (*(char *)(iVar4 + 0x21a) == '\0')) &&
            (((int)this[1].nonce_hi <= iVar2 || (iVar2 < 0)))) &&
           (Input_AdjustCounterByMode(iVar2,param_4,param_5), iVar2 != 0)) {
          piVar6 = DAT_01954044;
          if (DAT_01954044 == (int *)0x0) {
            CritSect_EnterAddRef();
            if (DAT_01954044 == (int *)0x0) {
              if ((DAT_01954040 & 1) == 0) {
                DAT_01954040 = DAT_01954040 | 1;
                local_4 = 0;
                LockFreeList_Push(1,"srm:receivemoney");
                local_4 = 0xffffffff;
              }
              DAT_01954044 = &DAT_01954034;
            }
            piVar6 = DAT_01954044;
            CritSection_ReleaseRef();
          }
          iVar1 = *piVar6;
          if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
              (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar6[1])) {
            puVar5 = (undefined4 *)ScoreReason_Log(&param_3,param_4);
            local_4 = 1;
            Log_PrintFormatted(piVar6,"%S,%S,%d,%d",*(undefined4 *)(iVar4 + 0x224),*puVar5,iVar2,0);
            local_4 = 0xffffffff;
            StrBuf_Release();
          }
        }
        param_2 = param_2 + 1;
      } while (param_2 < iVar3);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00756c20  sr::srGameType::vf79

/* WARNING: Type propagation algorithm not settling */

void __thiscall sr::srGameType::vf79(srGameType *this)

{
  code *pcVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  wchar_t *_Src;
  int *piVar7;
  uint uVar8;
  undefined4 unaff_EDI;
  undefined4 ****ppppuStack_d4;
  undefined4 ***pppuStack_d0;
  uint uVar9;
  undefined4 uStack_bc;
  undefined4 ***pppuStack_b8;
  undefined1 uStack_b2;
  char cStack_b1;
  wchar_t ***apppwStack_b0 [13];
  undefined2 uStack_7a;
  undefined **ppuStack_78;
  undefined1 uStack_74;
  uint uStack_28;
  void *pvStack_24;
  int iStack_1c;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  iStack_4 = -1;
  puStack_8 = &LAB_00e5291b;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&uStack_bc;
  pppuStack_d0 = (undefined4 ***)(DAT_01106d90 ^ (uint)(apppwStack_b0 + -7));
  ExceptionList = &local_c;
  ppppuStack_d4 = (undefined4 ****)0x756c62;
  AK::SoundEngine::RenderAudio_dup();
  iStack_4 = 0;
  if (DAT_0193e588 == 7) {
    ppppuStack_d4 = (undefined4 ****)0x756c80;
    cVar2 = Obj_GetFlagAF8();
    uStack_b2 = 1;
    if (cVar2 == '\0') goto LAB_00756c89;
  }
  else {
LAB_00756c89:
    uStack_b2 = 0;
  }
  ppppuStack_d4 = (undefined4 ****)0x756c98;
  cVar2 = Query_IsListEmpty();
  ppppuStack_d4 = (undefined4 ****)apppwStack_b0;
  cStack_b1 = cVar2;
  Net_AveragePingAllUsers();
  ppppuStack_d4 = (undefined4 ****)0x756cb7;
  iVar3 = Obj_GetSubobjectAt0xFB8();
  ppppuStack_d4 = (undefined4 ****)apppwStack_b0[0];
  uVar4 = State_GetKind();
  ppppuStack_d4 = (undefined4 ****)0x0;
  if (*(int *)(DAT_01279348 + 0x84) == 5) {
    Class_SetHandle();
    if (cVar2 == '\0') {
      ppppuStack_d4 = &pppuStack_b8;
      (**(code **)(*DAT_01277b7c + 0x88))(*(undefined4 *)(iVar3 + 0xac));
      cVar2 = uStack_bc._3_1_;
    }
    else {
      ppppuStack_d4 = &pppuStack_b8;
      (**(code **)(*DAT_01277b7c + 0x88))(uVar4);
    }
  }
  else {
    Class_SetHandle();
    ppppuStack_d4 = &pppuStack_b8;
    (**(code **)(*DAT_01277b7c + 0x88))(*(undefined4 *)(DAT_01279348 + 0x84));
  }
  if (*(int *)(DAT_01279348 + 0x88) == 5) {
    Class_SetHandle(1);
    if (cVar2 != '\0') {
      (**(code **)(*DAT_01277b7c + 0x88))(uVar4,apppwStack_b0 + -4);
      goto LAB_00756db2;
    }
    uVar4 = *(undefined4 *)(iVar3 + 0xb0);
  }
  else {
    Class_SetHandle(1);
    uVar4 = *(undefined4 *)(DAT_01279348 + 0x88);
  }
  (**(code **)(*DAT_01277b7c + 0x88))(uVar4,apppwStack_b0 + -4);
LAB_00756db2:
  Class_SetHandle(0xfe);
  (**(code **)(*DAT_01277b7c + 0x88))(5,apppwStack_b0 + -6);
  iStack_1c = -1;
  Network_CheckLockHoldTime();
  if (((char)((uint)unaff_EDI >> 0x10) != '\0') && (this->field_208 == false)) {
    pcVar1 = *(code **)((int)(this->base).base.base.base.base.vftable + 0x100);
    this->field_208 = true;
    (*pcVar1)();
    Obj_FlushIfPending();
    Connect::ParamErrorBase::ctor_dtor((ParamErrorBase *)this);
    if ((this->base).field_128 != (void *)0x0) {
      Bitset_ClearRange();
    }
    uVar5 = (**(code **)((int)(this->base).base.base.base.base.vftable + 0xd0))();
    uVar9 = 0;
    if (uVar5 != 0) {
      do {
        uVar6 = SoundEngine_ProcessCallbacks(uVar9,&pppuStack_d0);
        iVar3 = HandleTable_ResolveIndexed(uVar9);
        uStack_bc = (int)pppuStack_d0 + uVar6;
        uVar8 = 0;
        if (uStack_bc != 0) {
          do {
            Random_GenerateNonZeroToken();
            uStack_74 = 0;
            ppuStack_78 = Adept::PlayerIdentifier::vftable;
            _Src = (wchar_t *)Pool_PickRandomSlot();
            memset(&pppuStack_b8,0,0x40);
            wcsncpy_s((wchar_t *)&pppuStack_b8,0x20,_Src,0x1f);
            uStack_7a = 0;
            piVar7 = (int *)Connect::ParamErrorBase::ctor_dtor
                                      ((ParamErrorBase *)&pppuStack_b8,&ppuStack_78,
                                       (ParamErrorBase *)&pppuStack_b8,&(this->base).field_108,
                                       *(undefined4 *)(iVar3 + 0x2c));
            if (uVar8 < uVar6) {
              (**(code **)(*piVar7 + 0xe0))(1);
              if ((char)piVar7[0x111] == '\0') {
                piVar7[0x115] = piVar7[0x110];
              }
              else {
                Ordinal_5021(piVar7[0x113],piVar7[0x114],0);
              }
              piVar7[0x120] = 0;
              Class_UpdateCounterAndClamp(1);
            }
            else {
              *(undefined1 *)(piVar7 + 0x158) = 1;
            }
            uVar8 = uVar8 + 1;
          } while (uVar8 < uStack_bc);
        }
        uVar9 = uVar9 + 1;
      } while (uVar9 < uVar5);
    }
  }
  ExceptionList = pvStack_24;
  __security_check_cookie(uStack_28 ^ (uint)&ppppuStack_d4);
  return;
}



// 00756fa0  sr::srGameType::vf92

/* WARNING: Type propagation algorithm not settling */

void __thiscall
sr::srGameType::vf92
          (srGameType *this,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
          undefined4 param_6)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  LONG LVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  undefined4 uStack_180;
  int iStack_170;
  int iStack_16c;
  int local_168;
  int iStack_164;
  int iStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined **ppuStack_14c;
  undefined1 uStack_148;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined **ppuStack_fc;
  undefined1 uStack_f8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined **ppuStack_ac;
  undefined1 uStack_a8;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined **ppuStack_5c;
  undefined1 uStack_58;
  undefined4 uStack_14;
  undefined4 uStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e529c2;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar7 = 0;
  local_168 = 0;
  iVar3 = (**(code **)((int)(this->base).base.base.base.base.vftable + 0xd0))
                    (DAT_01106d90 ^ (int)register0x00000010 - 400U);
  if (0 < iVar3) {
    do {
      iVar3 = HandleTable_ResolveIndexed(iVar7);
      cVar2 = Cache_IsEntryTypeTwo(param_2);
      if (cVar2 == '\0') {
        iVar3 = Pool_ReleaseInactiveNodes();
        uStack_180 = 0;
        if (0 < iVar3) {
          do {
            uStack_b4 = 0;
            uStack_b0 = 0x80000000;
            uStack_f8 = 0;
            ppuStack_fc = Adept::PlayerIdentifier::vftable;
            iVar7 = List_GetNthValidEntry(uStack_180);
            iVar7 = List_FindByKeyPair(iVar7 + 0x10);
            if ((iVar7 != 0) && (Input_AdjustCounterByMode(param_4,param_6,0), param_4 != 0)) {
              piVar8 = DAT_01954058;
              if (DAT_01954058 == (int *)0x0) {
                CritSect_EnterAddRef();
                if (DAT_01954058 == (int *)0x0) {
                  if ((DAT_01954054 & 1) == 0) {
                    DAT_01954054 = DAT_01954054 | 1;
                    uStack_4 = 0x11;
                    LockFreeList_Push(1,"srm:receivemoney");
                    uStack_4 = 0xffffffff;
                  }
                  DAT_01954058 = &DAT_01954048;
                }
                piVar8 = DAT_01954058;
                CritSection_ReleaseRef();
              }
              iVar6 = *piVar8;
              if ((((*(char *)(iVar6 + 9) != '\0') || (*(char *)(iVar6 + 10) != '\0')) ||
                  (*(char *)(iVar6 + 0xb) != '\0')) && (*(int *)(iVar6 + 0x6c) <= piVar8[1])) {
                puVar4 = (undefined4 *)ScoreReason_Log(&iStack_164,param_6);
                uStack_4 = 0x12;
                Log_PrintFormatted(piVar8,"%S,%S,%d,%d",*(undefined4 *)(iVar7 + 0x224),*puVar4,
                                   param_4,0);
                uStack_4 = 0xffffffff;
                if ((iStack_164 != 0) &&
                   (LVar5 = InterlockedDecrement((LONG *)(iStack_164 + -4)), LVar5 == 0)) {
                  Mem_FreeOrRelease(iStack_164 + -4,DAT_011e86d8);
                }
              }
            }
            uStack_14 = 0;
            uStack_10 = 0x80000000;
            uStack_58 = 0;
            ppuStack_5c = Adept::PlayerIdentifier::vftable;
            iVar6 = List_GetNthValidEntry(uStack_180);
            iVar7 = this->field_198;
            iVar6 = List_FindByKeyPair(iVar6 + 0x10);
            if ((iVar6 != 0) && (Input_AdjustCounterByMode(iVar7,0x16,0), iVar7 != 0)) {
              piVar8 = DAT_01954058;
              if (DAT_01954058 == (int *)0x0) {
                CritSect_EnterAddRef();
                if (DAT_01954058 == (int *)0x0) {
                  if ((DAT_01954054 & 1) == 0) {
                    DAT_01954054 = DAT_01954054 | 1;
                    uStack_4 = 0x19;
                    LockFreeList_Push(1,"srm:receivemoney");
                    uStack_4 = 0xffffffff;
                  }
                  DAT_01954058 = &DAT_01954048;
                }
                piVar8 = DAT_01954058;
                CritSection_ReleaseRef();
              }
              iVar1 = *piVar8;
              if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
                  (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar8[1])) {
                puVar4 = (undefined4 *)ScoreReason_Log(&iStack_170,0x16);
                uStack_4 = 0x1a;
                Log_PrintFormatted(piVar8,"%S,%S,%d,%d",*(undefined4 *)(iVar6 + 0x224),*puVar4,iVar7
                                   ,0);
                uStack_4 = 0xffffffff;
                if ((iStack_170 != 0) &&
                   (LVar5 = InterlockedDecrement((LONG *)(iStack_170 + -4)), LVar5 == 0)) {
                  Mem_FreeOrRelease(iStack_170 + -4,DAT_011e86d8);
                }
              }
            }
            uStack_180 = uStack_180 + 1;
          } while (uStack_180 < iVar3);
        }
      }
      else {
        *(int *)(iVar3 + 0x54) = *(int *)(iVar3 + 0x54) + 1;
        *(int *)(iVar3 + 0x58) = (this->base).base.field_c8;
        (**(code **)((int)(this->base).base.base.base.base.vftable + 100))(&uStack_15c);
        piVar8 = DAT_0195406c;
        if (DAT_0195406c == (int *)0x0) {
          CritSect_EnterAddRef();
          if (DAT_0195406c == (int *)0x0) {
            if ((DAT_01954068 & 1) == 0) {
              DAT_01954068 = DAT_01954068 | 1;
              uStack_4 = 0;
              LockFreeList_Push(1,"srm:teamwins");
              uStack_4 = 0xffffffff;
            }
            DAT_0195406c = &DAT_0195405c;
          }
          piVar8 = DAT_0195406c;
          CritSection_ReleaseRef();
        }
        iVar7 = *piVar8;
        if ((((*(char *)(iVar7 + 9) != '\0') || (*(char *)(iVar7 + 10) != '\0')) ||
            (*(char *)(iVar7 + 0xb) != '\0')) && (*(int *)(iVar7 + 0x6c) <= piVar8[1])) {
          Log_PrintFormatted(piVar8,"%0I64x%0I64x,%d,%d,%d",uStack_15c,uStack_158,uStack_154,
                             uStack_150,(this->base).base.field_c8,*(undefined4 *)(iVar3 + 0x54),
                             *(undefined4 *)(iVar3 + 0x2c));
        }
        iVar3 = Pool_ReleaseInactiveNodes();
        uStack_180 = 0;
        if (0 < iVar3) {
          do {
            uStack_64 = 0;
            uStack_60 = 0x80000000;
            uStack_a8 = 0;
            ppuStack_ac = Adept::PlayerIdentifier::vftable;
            iVar7 = List_GetNthValidEntry(uStack_180);
            iVar7 = List_FindByKeyPair(iVar7 + 0x10);
            if ((iVar7 != 0) && (Input_AdjustCounterByMode(param_3,param_5,1), param_3 != 0)) {
              piVar8 = DAT_01954058;
              if (DAT_01954058 == (int *)0x0) {
                CritSect_EnterAddRef();
                if (DAT_01954058 == (int *)0x0) {
                  if ((DAT_01954054 & 1) == 0) {
                    DAT_01954054 = DAT_01954054 | 1;
                    uStack_4 = 1;
                    LockFreeList_Push(1,"srm:receivemoney");
                    uStack_4 = 0xffffffff;
                  }
                  DAT_01954058 = &DAT_01954048;
                }
                piVar8 = DAT_01954058;
                CritSection_ReleaseRef();
              }
              iVar6 = *piVar8;
              if ((((*(char *)(iVar6 + 9) != '\0') || (*(char *)(iVar6 + 10) != '\0')) ||
                  (*(char *)(iVar6 + 0xb) != '\0')) && (*(int *)(iVar6 + 0x6c) <= piVar8[1])) {
                puVar4 = (undefined4 *)ScoreReason_Log(&iStack_16c,param_5);
                uStack_4 = 2;
                Log_PrintFormatted(piVar8,"%S,%S,%d,%d",*(undefined4 *)(iVar7 + 0x224),*puVar4,
                                   param_3,0);
                uStack_4 = 0xffffffff;
                if ((iStack_16c != 0) &&
                   (LVar5 = InterlockedDecrement((LONG *)(iStack_16c + -4)), LVar5 == 0)) {
                  Mem_FreeOrRelease(iStack_16c + -4,DAT_011e86d8);
                }
              }
            }
            uStack_104 = 0;
            uStack_100 = 0x80000000;
            uStack_148 = 0;
            ppuStack_14c = Adept::PlayerIdentifier::vftable;
            iVar6 = List_GetNthValidEntry(uStack_180);
            iVar7 = this->field_198;
            iVar6 = List_FindByKeyPair(iVar6 + 0x10);
            if ((iVar6 != 0) && (Input_AdjustCounterByMode(iVar7,0x16,0), iVar7 != 0)) {
              piVar8 = DAT_01954058;
              if (DAT_01954058 == (int *)0x0) {
                CritSect_EnterAddRef();
                if (DAT_01954058 == (int *)0x0) {
                  if ((DAT_01954054 & 1) == 0) {
                    DAT_01954054 = DAT_01954054 | 1;
                    uStack_4 = 9;
                    LockFreeList_Push(1,"srm:receivemoney");
                    uStack_4 = 0xffffffff;
                  }
                  DAT_01954058 = &DAT_01954048;
                }
                piVar8 = DAT_01954058;
                CritSection_ReleaseRef();
              }
              iVar1 = *piVar8;
              if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
                  (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar8[1])) {
                puVar4 = (undefined4 *)ScoreReason_Log(&iStack_160,0x16);
                uStack_4 = 10;
                Log_PrintFormatted(piVar8,"%S,%S,%d,%d",*(undefined4 *)(iVar6 + 0x224),*puVar4,iVar7
                                   ,0);
                uStack_4 = 0xffffffff;
                if ((iStack_160 != 0) &&
                   (LVar5 = InterlockedDecrement((LONG *)(iStack_160 + -4)), LVar5 == 0)) {
                  Mem_FreeOrRelease(iStack_160 + -4,DAT_011e86d8);
                }
              }
            }
            uStack_180 = uStack_180 + 1;
          } while (uStack_180 < iVar3);
        }
      }
      iVar7 = local_168 + 1;
      local_168 = iVar7;
      iVar3 = (**(code **)((int)(this->base).base.base.base.base.vftable + 0xd0))();
    } while (iVar7 < iVar3);
  }
  ExceptionList = local_c;
  return;
}



// 007576c0  PCNetwork::RaceIdentifier::ctor_dtor

void __thiscall
PCNetwork::RaceIdentifier::ctor_dtor
          (RaceIdentifier *this,undefined4 *param_2,int param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = *(int **)&this->field_0x25c;
  iVar3 = 0;
  while( true ) {
    if (piVar2 == *(int **)&this->field_0x260) {
      param_2[0x11] = 0x80000000;
      *param_2 = vftable;
      *(undefined1 *)(param_2 + 1) = 0;
      return;
    }
    iVar1 = *piVar2;
    if (((param_3 == *(int *)(iVar1 + 0x10)) && (param_4 == *(int *)(iVar1 + 0x14))) ||
       ((param_3 == *(int *)(iVar1 + 0x18) && (param_4 == *(int *)(iVar1 + 0x1c))))) break;
    piVar2 = piVar2 + 1;
    iVar3 = iVar3 + 1;
  }
  param_2[0x11] = iVar3;
  *param_2 = vftable;
  *(undefined1 *)(param_2 + 1) = 0;
  return;
}



// 00757740  PCNetwork::RaceIdentifier::ctor_dtor

void __thiscall
PCNetwork::RaceIdentifier::ctor_dtor(RaceIdentifier *this,undefined4 *param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)&this->field_0x25c;
  iVar2 = 0;
  while( true ) {
    if (piVar1 == *(int **)&this->field_0x260) {
      param_2[0x11] = 0x80000000;
      *param_2 = vftable;
      *(undefined1 *)(param_2 + 1) = 0;
      return;
    }
    if (*(int *)(*piVar1 + 0x84) == param_3) break;
    piVar1 = piVar1 + 1;
    iVar2 = iVar2 + 1;
  }
  param_2[0x11] = iVar2;
  *param_2 = vftable;
  *(undefined1 *)(param_2 + 1) = 0;
  return;
}



// 007577b0  Lookup_CopyPair78

/* AI guess (low): Lookup_CopyPair78 - copies two dwords from looked-up record at 0x78
   AI name (med): Copies two dwords from record at 0x78 */

undefined4 * Lookup_CopyPair78(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = Class_FindPairMatch(param_2,param_3);
  uVar1 = *(undefined4 *)(iVar2 + 0x78);
  param_1[1] = *(undefined4 *)(iVar2 + 0x7c);
  *param_1 = uVar1;
  return param_1;
}



// 007577e0  Obj_LookupAndCall

/* AI guess (low): Obj_LookupAndCall - Looks up table entry and invokes helper
   AI name (med): Looks up table entry, invokes helper */

void Obj_LookupAndCall(int param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = *(uint *)(param_1 + 0x1c) & 0xffff;
  iVar2 = (&g_HandleTable)[uVar1 * 2];
  if ((&g_HandleTable_check)[uVar1 * 2] != *(int *)(param_1 + 0x1c)) {
    iVar2 = 0;
  }
  Class_FindPairMatch(*(undefined4 *)(iVar2 + 0x10),*(undefined4 *)(iVar2 + 0x14));
  return;
}



// 00757840  sr::srGameType::vf8B

void __thiscall sr::srGameType::vf8B(srGameType *this,int *param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  uint3 uVar2;
  char cVar3;
  int iVar4;
  undefined4 local_10;
  int local_c;
  int local_8;
  int local_4;
  
  piVar1 = param_2;
  cVar3 = Tree_IsAncestorOf();
  if (cVar3 == '\0') goto LAB_00757922;
  local_c = this->field_2dc;
  local_8 = this->field_2e0;
  local_10 = this->field_2d8;
  local_4 = this->field_2e4;
  uVar2 = param_2._1_3_;
  param_2 = (int *)(CONCAT31(param_2._1_3_,-((char)param_3 != '\0')) & 0xffffff03);
  if ((param_4 != 0) && (iVar4 = Obj_LookupAndCall(param_4), iVar4 != 0)) {
    if (*(int *)(iVar4 + 0x58) == DAT_01277b08) {
      if (*(int *)(iVar4 + 0x5c) != DAT_01277b0c) goto LAB_007578ca;
    }
    else {
LAB_007578ca:
      param_2 = (int *)((uint)uVar2 << 8);
      local_10 = *(int *)(iVar4 + 0x58);
      local_c = *(int *)(iVar4 + 0x5c);
    }
    if (*(int *)(iVar4 + 0x60) == DAT_01277b08) {
      if (*(int *)(iVar4 + 100) == DAT_01277b0c) goto LAB_007578ee;
    }
    local_8 = *(int *)(iVar4 + 0x60);
    local_4 = *(int *)(iVar4 + 100);
  }
LAB_007578ee:
  (**(code **)(*piVar1 + 0x144))(&local_10,0,0,param_2,param_3);
  (**(code **)(*piVar1 + 0x144))((int)register0x00000010 + -0x1c,0,0,1,param_3);
LAB_00757922:
  return;
}



// 00757930  sr::srGameType::vf36

undefined1 __thiscall sr::srGameType::vf36(srGameType *this,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  OrderFormWeapon *pOVar3;
  int *piVar4;
  undefined1 uVar5;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  uVar5 = 0;
  if (*(char *)(DAT_01279074 + 0x10d) == '\0') {
    return 0;
  }
  cVar1 = Tree_IsAncestorOf(DAT_019579e8);
  if (cVar1 == '\0') {
    return 0;
  }
  local_10 = this->field_2d8;
  local_8 = this->field_2e0;
  local_c = this->field_2dc;
  local_4 = this->field_2e4;
  iVar2 = Obj_LookupAndCall(param_2);
  if (iVar2 != 0) {
    if ((*(int *)(iVar2 + 0x58) != DAT_01277b08) || (*(int *)(iVar2 + 0x5c) != DAT_01277b0c)) {
      local_10 = *(int *)(iVar2 + 0x58);
      local_c = *(int *)(iVar2 + 0x5c);
    }
    if ((*(int *)(iVar2 + 0x60) != DAT_01277b08) || (*(int *)(iVar2 + 100) != DAT_01277b0c)) {
      local_8 = *(int *)(iVar2 + 0x60);
      local_4 = *(int *)(iVar2 + 100);
    }
  }
  if ((local_10 != DAT_01277b08) || (local_c != DAT_01277b0c)) {
    pOVar3 = (OrderFormWeapon *)std::bad_alloc::ctor_dtor(0x70,&DAT_01942e4c);
    if (pOVar3 == (OrderFormWeapon *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)OrderFormWeapon::ctor_dtor
                                (pOVar3,&local_10,1,0,0,0,param_2,OrderFormWeapon_AddCallback);
    }
    Obj_SetLinkAndFlag(param_2,0);
    (**(code **)(*piVar4 + 8))();
    uVar5 = 1;
  }
  if ((local_8 == DAT_01277b08) && (local_4 == DAT_01277b0c)) {
    return uVar5;
  }
  pOVar3 = (OrderFormWeapon *)std::bad_alloc::ctor_dtor(0x70,&DAT_01942e4c);
  if (pOVar3 == (OrderFormWeapon *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)OrderFormWeapon::ctor_dtor
                              (pOVar3,&local_8,1,0,0,0,param_2,OrderFormWeapon_AddCallback);
  }
  Obj_SetLinkAndFlag(param_2,1);
  (**(code **)(*piVar4 + 8))();
  return 1;
}



// 00757ac0  sr::srGameType::vf39

void __thiscall sr::srGameType::vf39(undefined4 param_1,int param_2,int *param_3)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  undefined4 *puVar4;
  uint *puVar5;
  
  if (param_2 == 0) {
    if (param_3 == (int *)0x0) {
      return;
    }
    puVar4 = (undefined4 *)(**(code **)(*param_3 + 0xc0))();
    iVar3 = Class_FindPairMatch(*puVar4,puVar4[1]);
  }
  else {
    iVar3 = Obj_LookupAndCall(param_2);
  }
  if (iVar3 != 0) {
    uVar1 = *(uint *)(iVar3 + 0x3c);
    if (uVar1 != 0xffffffff) {
      if (uVar1 < 9) {
        std::bad_alloc::ctor_dtor(param_3,uVar1,1,0);
      }
      else {
        std::bad_alloc::ctor_dtor(param_3,uVar1,1,0);
      }
    }
    uVar1 = *(uint *)(iVar3 + 0x40);
    if (uVar1 != 0xffffffff) {
      if (uVar1 < 9) {
        std::bad_alloc::ctor_dtor(param_3,uVar1,1,1);
      }
      else {
        std::bad_alloc::ctor_dtor(param_3,uVar1,1,1);
      }
    }
    uVar1 = *(uint *)(iVar3 + 0x44);
    if (uVar1 != 0xffffffff) {
      if (uVar1 < 9) {
        std::bad_alloc::ctor_dtor(param_3,uVar1,1,2);
      }
      else {
        std::bad_alloc::ctor_dtor(param_3,uVar1,1,2);
      }
    }
    puVar2 = *(uint **)(iVar3 + 0x30);
    for (puVar5 = *(uint **)(iVar3 + 0x2c); puVar5 != puVar2; puVar5 = puVar5 + 1) {
      uVar1 = *puVar5;
      if (uVar1 < 9) {
        std::bad_alloc::ctor_dtor(param_3,uVar1,1,0xffffffff);
      }
      else {
        std::bad_alloc::ctor_dtor(param_3,uVar1,1,0xffffffff);
      }
    }
  }
  return;
}



// 00757bb0  sr::srGameType::vf5C

/* WARNING: Type propagation algorithm not settling */

void __thiscall sr::srGameType::vf5C(srGameType *this)

{
  double *pdVar1;
  void *pvVar2;
  int *piVar3;
  char cVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  TypeDescriptor *pTVar10;
  undefined4 *puVar11;
  undefined **ppuStack_90;
  undefined4 auStack_8c [15];
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  TypeDescriptor *pTStack_44;
  TypeDescriptor *pTStack_40;
  int *piStack_3c;
  uint uStack_38;
  uint uStack_34;
  int local_20;
  int iStack_1c;
  undefined1 *puStack_18;
  uint uStack_14;
  void *local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e529fe;
  local_c = ExceptionList;
  local_10 = (void *)(DAT_01106d90 ^ (uint)&local_20);
  uStack_34 = DAT_01106d90 ^ (uint)(auStack_8c + 0x17);
  ExceptionList = &local_c;
  uStack_38 = 0x757be9;
  Adept::GameTypeRounds::vf5C();
  *(undefined4 *)(DAT_01279074 + 0x158) = 0;
  local_20 = 0;
  uStack_38 = 0x757c07;
  iVar5 = (**(code **)((int)(this->base).base.base.base.base.vftable + 0xd0))();
  if (0 < iVar5) {
    do {
      uStack_38 = local_20;
      piStack_3c = (int *)0x757c17;
      HandleTable_ResolveIndexed();
      uStack_38 = 0x757c21;
      iVar5 = Pool_ReleaseInactiveNodes();
      iVar9 = 0;
      if (0 < iVar5) {
        do {
          piStack_3c = (int *)0x757c38;
          uStack_38 = iVar9;
          piVar6 = (int *)List_GetNthValidEntry();
          uStack_38 = 0x757c41;
          (**(code **)(*piVar6 + 0x74))();
          iVar9 = iVar9 + 1;
        } while (iVar9 < iVar5);
      }
      iVar9 = local_20 + 1;
      uStack_38 = 0x757c5f;
      local_20 = iVar9;
      iVar5 = (**(code **)((int)(this->base).base.base.base.base.vftable + 0xd0))();
    } while (iVar9 < iVar5);
  }
  if ((this->base).base.base.byte_5b != 0) {
    uStack_38 = 0x757c70;
    Players_ForEachSquad();
    uStack_38 = 0x757c7c;
    (**(code **)((int)(this->base).base.base.base.base.vftable + 0x26c))();
  }
  pdVar1 = &(this->base).base.time_80;
  uStack_38 = (uint)(1.0 < *pdVar1 || *pdVar1 == 1.0);
  piStack_3c = (int *)0x757ca0;
  (**(code **)((int)(this->base).base.base.base.base.vftable + 0x28c))();
  if (DAT_0193e588 == 7) {
    piStack_3c = (int *)0x757cb7;
    cVar4 = Obj_IsValidStateFlags();
    if (cVar4 != '\0') {
      piStack_3c = (int *)0x757cc9;
      cVar4 = Obj_GetFlagAF8();
      if (cVar4 == '\0') {
        piVar6 = &DAT_0153cdc0;
        do {
          if (*piVar6 != 0) {
            piStack_3c = (int *)0x757e32;
            Flag_SetPendingTrue();
          }
          piVar6 = piVar6 + 1;
        } while ((int)piVar6 < 0x153cdd0);
      }
      else {
        pTVar10 = DAT_01954080;
        if (DAT_01954080 == (TypeDescriptor *)0x0) {
          piStack_3c = (int *)0x757ce0;
          CritSect_EnterAddRef();
          if (DAT_01954080 == (TypeDescriptor *)0x0) {
            if ((DAT_0195407c & 1) == 0) {
              DAT_0195407c = DAT_0195407c | 1;
              piStack_3c = (int *)0xf320d8;
              pTStack_40 = (TypeDescriptor *)0x1;
              puStack_8 = (undefined1 *)0x0;
              pTStack_44 = (TypeDescriptor *)0x757d15;
              LockFreeList_Push();
              puStack_8 = (undefined1 *)0xffffffff;
            }
            DAT_01954080 = (TypeDescriptor *)&DAT_01954070;
          }
          pTVar10 = DAT_01954080;
          piStack_3c = (int *)0x757d28;
          CritSection_ReleaseRef();
        }
        pvVar2 = pTVar10->pVFTable;
        if ((((*(char *)((int)pvVar2 + 9) != '\0') || (*(char *)((int)pvVar2 + 10) != '\0')) ||
            (*(char *)((int)pvVar2 + 0xb) != '\0')) &&
           (*(int *)((int)pvVar2 + 0x6c) <= (int)pTVar10->spare)) {
          piStack_3c = (int *)(this->base).base.field_c8;
          pTStack_40 = (TypeDescriptor *)0xf48044;
          uStack_48 = 0x757d56;
          pTStack_44 = pTVar10;
          Log_PrintFormatted();
        }
        piStack_3c = (int *)0x757d6d;
        iStack_1c = Obj_GetNestedPtrPlus8();
        iVar5 = *(int *)(iStack_1c + 0x54);
        iStack_1c = iStack_1c + 0x60;
        if (iVar5 != iStack_1c) {
          do {
            uStack_4c = *(undefined4 *)(iVar5 + 0x50);
            piStack_3c = (int *)0x0;
            pTStack_40 = &PCNetwork::GameUser::RTTI_Type_Descriptor;
            pTStack_44 = &Netlib::User::RTTI_Type_Descriptor;
            uStack_48 = 0;
            uStack_50 = 0x757d96;
            iVar9 = __RTDynamicCast();
            iVar5 = *(int *)(iVar5 + 0x54);
            pTStack_40 = (TypeDescriptor *)0x757dab;
            piStack_3c = (int *)(iVar9 + 0x58);
            piVar6 = (int *)Pool_FindMatchingEntry();
            if (piVar6 != (int *)0x0) {
              piStack_3c = (int *)0x757dbb;
              cVar4 = (**(code **)(*piVar6 + 0xf8))();
              if (cVar4 == '\0') {
                pTStack_40 = *(TypeDescriptor **)(iVar9 + 0x18c);
                piStack_3c = (int *)(uint)(pTStack_40 == (TypeDescriptor *)this->field_2c8);
                puStack_18 = (undefined1 *)&ppuStack_90;
                if (iVar9 + 0x58 == 0) {
                  puVar7 = (undefined4 *)0x0;
                }
                else {
                  puVar7 = (undefined4 *)(iVar9 + 0xa0);
                }
                uStack_48 = *puVar7;
                pTStack_44 = (TypeDescriptor *)puVar7[1];
                puVar7 = (undefined4 *)(iVar9 + 0x5c);
                puVar11 = auStack_8c;
                for (iVar8 = 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
                  *puVar11 = *puVar7;
                  puVar7 = puVar7 + 1;
                  puVar11 = puVar11 + 1;
                }
                ppuStack_90 = Netlib::UserIdentifier::vftable;
                Wrap_Skill_ReportPlayerScore();
              }
            }
          } while (iVar5 != iStack_1c);
        }
      }
    }
    if (DAT_0193f324 == '\0') {
      piStack_3c = (int *)0x757e50;
      GameConn_EndRound();
    }
  }
  local_20 = 0;
  do {
    piStack_3c = &local_20;
    pTStack_40 = (TypeDescriptor *)0x757e68;
    cVar4 = Query_SlotActive();
    if (cVar4 != '\0') {
      uStack_4c = (&DAT_0153cdc0)[local_20];
      piStack_3c = (int *)0x0;
      pTStack_40 = &SrLocalUser::RTTI_Type_Descriptor;
      pTStack_44 = &Netlib::LocalUser::RTTI_Type_Descriptor;
      uStack_48 = 0;
      uStack_50 = 0x757e8f;
      iVar5 = __RTDynamicCast();
      pTStack_40 = (TypeDescriptor *)0x757ea2;
      piStack_3c = (int *)(iVar5 + 8U);
      cVar4 = Wrap_Call_0065bc70();
      if (cVar4 != '\0') {
        pTStack_40 = (TypeDescriptor *)0x757eb1;
        piStack_3c = (int *)(iVar5 + 8U);
        iVar5 = Net_CastUserToGameUser();
        piStack_3c = *(int **)(iVar5 + 0x18c);
        pTStack_40 = (TypeDescriptor *)0x757ec1;
        iVar9 = HandleTable_ResolveIndexed();
        piStack_3c = (int *)(1 - *(int *)(iVar5 + 0x18c));
        pTStack_40 = (TypeDescriptor *)0x757ed8;
        iVar5 = HandleTable_ResolveIndexed();
        piVar6 = *(int **)(iVar9 + 0x54);
        piVar3 = *(int **)(iVar5 + 0x54);
        if (piVar3 < piVar6) {
          piStack_3c = (int *)0x1;
        }
        else {
          piStack_3c = (int *)(-(uint)(piVar6 < piVar3) & 2);
        }
        pTStack_40 = (TypeDescriptor *)0x1;
        pTStack_44 = (TypeDescriptor *)0x757ef8;
        Table_SetEntryDirty();
        piStack_3c = (int *)(this->base).base.field_c8;
        pTStack_40 = (TypeDescriptor *)0x2e;
        pTStack_44 = (TypeDescriptor *)0x757f08;
        Obj_SetSlotValueDirty();
        pTStack_40 = (TypeDescriptor *)0x2c;
        pTStack_44 = (TypeDescriptor *)0x757f12;
        piStack_3c = piVar6;
        Obj_SetSlotValueDirty();
        pTStack_40 = (TypeDescriptor *)0x2d;
        pTStack_44 = (TypeDescriptor *)0x757f1c;
        piStack_3c = piVar3;
        Obj_SetSlotValueDirty();
      }
    }
    local_20 = local_20 + 1;
  } while (local_20 < 4);
  ExceptionList = local_10;
  __security_check_cookie(uStack_14 ^ (uint)(auStack_8c + 0x1a));
  return;
}



// 00757f50  sr::srGameType::vf21

/* WARNING: Type propagation algorithm not settling */

void __thiscall sr::srGameType::vf21(srGameType *this)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  float10 fVar8;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e52a3e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (DAT_0193e588 == 7) {
    iVar6 = Obj_GetSubobjectAt0xFB8(DAT_01106d90 ^ (int)register0x00000010 - 0x2cU);
    (this->base).base.field_c8 = *(int *)(iVar6 + 0x50);
    (this->base).base.byte_c5 = *(byte *)(iVar6 + 0x54);
    (this->base).base.byte_c4 = *(byte *)(iVar6 + 0x55);
    puVar2 = *(undefined4 **)(iVar6 + 0x74);
    puVar3 = (undefined4 *)*puVar2;
    while (puVar3 != puVar2) {
      HandleTable_ResolveIndexed();
      Obj_SetField0x54FromPtr();
      if (*(char *)((int)puVar3 + 0x15) == '\0') {
        puVar4 = (undefined4 *)puVar3[2];
        if (*(char *)((int)puVar4 + 0x15) == '\0') {
          cVar1 = *(char *)((int)*puVar4 + 0x15);
          puVar3 = puVar4;
          puVar4 = (undefined4 *)*puVar4;
          while (cVar1 == '\0') {
            cVar1 = *(char *)((int)*puVar4 + 0x15);
            puVar3 = puVar4;
            puVar4 = (undefined4 *)*puVar4;
          }
        }
        else {
          cVar1 = *(char *)((int)puVar3[1] + 0x15);
          puVar5 = (undefined4 *)puVar3[1];
          puVar4 = puVar3;
          while ((puVar3 = puVar5, cVar1 == '\0' && (puVar4 == (undefined4 *)puVar3[2]))) {
            cVar1 = *(char *)((int)puVar3[1] + 0x15);
            puVar5 = (undefined4 *)puVar3[1];
            puVar4 = puVar3;
          }
        }
      }
    }
    puVar2 = *(undefined4 **)(iVar6 + 0x68);
    puVar3 = (undefined4 *)*puVar2;
    while (puVar3 != puVar2) {
      piVar7 = (int *)List_FindByKeyPair();
      if (piVar7 != (int *)0x0) {
        (**(code **)(*piVar7 + 0x68))();
      }
      if (*(char *)((int)puVar3 + 0x149) == '\0') {
        puVar4 = (undefined4 *)puVar3[2];
        if (*(char *)((int)puVar4 + 0x149) == '\0') {
          cVar1 = *(char *)((int)*puVar4 + 0x149);
          puVar3 = puVar4;
          puVar4 = (undefined4 *)*puVar4;
          while (cVar1 == '\0') {
            cVar1 = *(char *)((int)*puVar4 + 0x149);
            puVar3 = puVar4;
            puVar4 = (undefined4 *)*puVar4;
          }
        }
        else {
          cVar1 = *(char *)((int)puVar3[1] + 0x149);
          puVar5 = (undefined4 *)puVar3[1];
          puVar4 = puVar3;
          while ((puVar3 = puVar5, cVar1 == '\0' && (puVar4 == (undefined4 *)puVar3[2]))) {
            cVar1 = *(char *)((int)puVar3[1] + 0x149);
            puVar5 = (undefined4 *)puVar3[1];
            puVar4 = puVar3;
          }
        }
      }
    }
    puVar2 = *(undefined4 **)(iVar6 + 0x5c);
    puVar3 = (undefined4 *)*puVar2;
    while (puVar3 != puVar2) {
      piVar7 = (int *)List_FindByKeyPair();
      if (piVar7 != (int *)0x0) {
        (**(code **)(*piVar7 + 0x70))();
      }
      if (*(char *)((int)puVar3 + 0x79) == '\0') {
        puVar4 = (undefined4 *)puVar3[2];
        if (*(char *)((int)puVar4 + 0x79) == '\0') {
          cVar1 = *(char *)((int)*puVar4 + 0x79);
          puVar3 = puVar4;
          puVar4 = (undefined4 *)*puVar4;
          while (cVar1 == '\0') {
            cVar1 = *(char *)((int)*puVar4 + 0x79);
            puVar3 = puVar4;
            puVar4 = (undefined4 *)*puVar4;
          }
        }
        else {
          cVar1 = *(char *)((int)puVar3[1] + 0x79);
          puVar5 = (undefined4 *)puVar3[1];
          puVar4 = puVar3;
          while ((puVar3 = puVar5, cVar1 == '\0' && (puVar4 == (undefined4 *)puVar3[2]))) {
            cVar1 = *(char *)((int)puVar3[1] + 0x79);
            puVar5 = (undefined4 *)puVar3[1];
            puVar4 = puVar3;
          }
        }
      }
    }
    (**(code **)((int)(this->base).base.base.base.base.vftable + 100))();
    piVar7 = DAT_01954094;
    if (DAT_01954094 == (int *)0x0) {
      CritSect_EnterAddRef();
      if (DAT_01954094 == (int *)0x0) {
        if ((DAT_01954090 & 1) == 0) {
          DAT_01954090 = DAT_01954090 | 1;
          uStack_4 = 0;
          LockFreeList_Push(0,"game:status");
          uStack_4 = 0xffffffff;
        }
        DAT_01954094 = &DAT_01954084;
      }
      piVar7 = DAT_01954094;
      CritSection_ReleaseRef();
    }
    iVar6 = *piVar7;
    if ((((*(char *)(iVar6 + 9) != '\0') || (*(char *)(iVar6 + 10) != '\0')) ||
        (*(char *)(iVar6 + 0xb) != '\0')) && (*(int *)(iVar6 + 0x6c) <= piVar7[1])) {
      fVar8 = (float10)(**(code **)((int)(this->base).base.base.base.base.vftable + 300))();
      Log_PrintFormatted(piVar7,"GAMEID#%0I64x%0I64x apply core game type data at %10.2f ",uStack_1c
                         ,uStack_18,uStack_14,uStack_10,(double)fVar8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 007581e0  sr::srGameType::vfA0

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void __thiscall
sr::srGameType::vfA0
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4,
          ushort param_5,undefined4 param_6)

{
  ushort uVar1;
  undefined1 auStack_4054 [4];
  uint local_4050;
  NetMessage local_404c;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e52a76;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)auStack_4054;
  ExceptionList = &local_c;
  Adept::NetMessage::ctor_dtor(&local_404c,0x37);
  local_4 = 0;
  Netlib::Bitstream::vf03(&local_404c.base,0);
  if (local_404c.base.field_04 == 2) {
    Wrap_BitstreamReadU64IfZero(param_2);
  }
  else {
    Thunk_0065D2F0(param_2);
  }
  if (local_404c.base.field_04 == 2) {
    Wrap_BitstreamReadU64IfZero(param_3);
  }
  else {
    Thunk_0065D2F0(param_3);
  }
  uVar1 = param_5;
  local_4050 = (uint)param_5;
  BitWriter_WriteBits(&local_4050,0x10);
  Wrap_BitstreamWrite32(L"damageType",param_6);
  if (((byte)uVar1 >> 4 & 1) != 0) {
    if (local_404c.base.field_04 == 2) {
      BitReader_Read16(&param_4);
    }
    else {
      BitStream_Write16Bits(&param_4);
    }
  }
  Netlib::Bitstream::vf04(&local_404c.base);
  AK::SoundEngine::RenderAudio_dup();
  local_4._0_1_ = 1;
  Netlib_BroadcastWrapperMessage(&local_404c);
  Net_SendMessageChecked(&local_404c);
  local_4 = (uint)local_4._1_3_ << 8;
  Network_CheckLockHoldTime();
  local_4 = 0xffffffff;
  Netlib::Bitstream::ctor_dtor(&local_404c.base);
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)auStack_4054);
  return;
}



// 00758370  Adept::PlayerIdentifier::ctor_dtor

void __thiscall
Adept::PlayerIdentifier::ctor_dtor
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  char *pcVar8;
  float *pfVar9;
  int *piVar10;
  uint uVar11;
  undefined4 uVar12;
  bool bVar13;
  float10 fVar14;
  undefined4 uVar15;
  int *piVar16;
  int *piVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined1 *puVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  undefined4 local_14c;
  int local_148;
  uint local_144;
  int *local_140;
  int local_13c;
  int iStack_138;
  int local_134;
  undefined4 local_130;
  undefined1 auStack_12c [4];
  undefined1 auStack_128 [4];
  undefined1 auStack_124 [4];
  undefined1 auStack_120 [4];
  undefined1 auStack_11c [4];
  undefined1 auStack_118 [4];
  undefined1 auStack_114 [4];
  undefined1 auStack_110 [4];
  undefined1 auStack_10c [4];
  undefined1 auStack_108 [4];
  undefined1 auStack_104 [4];
  undefined1 auStack_100 [4];
  undefined1 auStack_fc [4];
  undefined1 auStack_f8 [4];
  undefined1 auStack_f4 [4];
  undefined1 auStack_f0 [4];
  undefined1 auStack_ec [4];
  undefined1 auStack_e8 [4];
  undefined1 auStack_e4 [4];
  undefined1 auStack_e0 [4];
  int local_dc;
  float fStack_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  undefined1 auStack_c8 [12];
  undefined1 auStack_bc [12];
  undefined **local_b0;
  undefined1 local_ac;
  int local_68;
  int local_64;
  undefined **local_60;
  undefined1 local_5c;
  int local_18;
  int local_14;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e52b8c;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_14c;
  ExceptionList = &local_c;
  Spew_WriteRecord(0,DAT_01942c94,param_3,"Notification of player death",
                   DAT_01106d90 ^ (uint)(auStack_12c + -0x30));
  if ((((DAT_0127905c == (int *)0x0) || (*(char *)((int)DAT_0127905c + 0x59) == '\0')) ||
      (iVar3 = Global_GetDat01959DE8(), iVar3 == 0)) || (DAT_01959e38 == 0)) goto LAB_007591cc;
  local_18 = 0;
  local_68 = 0;
  local_130 = 0;
  local_144 = 0;
  local_148 = 0;
  local_14 = -0x80000000;
  local_5c = 0;
  local_60 = vftable;
  local_64 = -0x80000000;
  local_ac = 0;
  local_b0 = vftable;
  if (*(int *)(param_4 + 4) == 2) {
    Wrap_BitstreamReadU64IfZero(&local_60);
  }
  else {
    Thunk_0065D2F0(&local_60);
  }
  if (*(int *)(param_4 + 4) == 2) {
    Wrap_BitstreamReadU64IfZero(&local_b0);
  }
  else {
    Thunk_0065D2F0(&local_b0);
  }
  BitStream_ReadBitsU16(&local_144,0x10);
  Bitstream_ReadWord32Out(L"damageType",&local_148);
  if (((byte)local_144 >> 4 & 1) != 0) {
    Netlib_DispatchByState(L"minion",&local_130);
  }
  uVar12 = 0;
  local_13c = 0;
  local_140 = (int *)0x0;
  if ((local_18 != 0) || (local_14 != -0x80000000)) {
    local_13c = Class_ValidateAndGet(&local_60);
  }
  iVar3 = local_13c;
  if ((local_68 != 0) || (local_64 != -0x80000000)) {
    piVar4 = (int *)Class_ValidateAndGet(&local_b0);
    local_140 = piVar4;
    iVar5 = List_FindByKeyPair(&local_b0);
    if ((iVar5 != 0) && (((byte)local_144 >> 5 & 1) == 0)) {
      *(int *)(iVar5 + 0x468) = *(int *)(iVar5 + 0x468) + 1;
      *(undefined4 *)(iVar5 + 0x464) = 0;
    }
    if (piVar4 != (int *)0x0) {
      uVar11 = (uint)(local_148 == 0x14);
      Global_GetDat01959DE8(piVar4,iVar3,uVar11);
      AI_FindNearestTargetDistance(piVar4,iVar3,uVar11);
      iVar3 = HandleTable_ResolveE();
      uVar12 = *(undefined4 *)(iVar3 + 0x338);
    }
  }
  piVar4 = (int *)List_FindByKeyPair(&local_b0);
  piVar6 = (int *)List_FindByKeyPair(&local_60);
  if (DAT_01942c0c != '\0') {
    if (local_148 == 0x14) {
      if (piVar6 != (int *)0x0) {
        bVar13 = piVar6 == piVar4;
LAB_0075865d:
        if (!bVar13) {
LAB_0075865f:
          piVar6[0x118] = piVar6[0x118] + 1;
          piVar6[0x119] = piVar6[0x119] + 1;
        }
      }
    }
    else if (local_148 == 4) {
      bVar13 = piVar4 == piVar6;
LAB_00758659:
      if (!bVar13) {
        bVar13 = piVar6 == (int *)0x0;
        goto LAB_0075865d;
      }
    }
    else {
      if (((local_144 & 1) != 0) ||
         ((bVar2 = (byte)local_144 >> 3 & 1, bVar2 != 0 && (((byte)local_144 >> 5 & 1) == 0))))
      goto LAB_00758670;
      if (local_148 == 2) {
LAB_00758657:
        bVar13 = piVar4 == (int *)0x0;
        goto LAB_00758659;
      }
      if (((byte)local_144 >> 4 & 1) == 0) {
        if (((((byte)local_144 >> 5 & 1) == 0) || (bVar2 != 0)) && (((byte)local_144 >> 2 & 1) != 0)
           ) goto LAB_00758657;
      }
      else if ((piVar4 != (int *)0x0) && (piVar6 != (int *)0x0)) {
        local_134 = 0;
        Table_GetEntryField4(local_130);
        if (((byte)local_144 >> 5 & 1) == 0) goto LAB_0075865f;
      }
    }
  }
LAB_00758670:
  local_134 = 0;
  do {
    local_dc = local_134;
    local_14c = (int *)Class_GetSlotValue(&local_dc);
    if ((local_14c != (int *)0x0) && (cVar1 = (**(code **)(*local_14c + 0x80))(), cVar1 != '\0')) {
      IdTable_LookupValue();
      if (local_148 == 0x14) {
        if ((piVar6 != (int *)0x0) && (piVar6 != piVar4)) {
          piVar6[0x118] = piVar6[0x118] + 1;
          piVar6[0x119] = piVar6[0x119] + 1;
        }
        if (((byte)local_144 >> 5 & 1) == 0) {
          if (piVar4 == (int *)0x0) goto LAB_00758e31;
          if (piVar6 == (int *)0x0) {
            WString_Assign(&DAT_00f0d35c);
            puVar23 = auStack_fc;
            uVar21 = 0;
            uVar20 = 0;
            uVar19 = 0xffffffff;
            uVar18 = 0xffffffff;
            uVar15 = 0x62;
            uStack_4 = 2;
            piVar10 = piVar4;
            piVar16 = piVar4;
            uVar25 = uVar12;
            iVar3 = local_148;
            piVar17 = piVar4;
            Global_GetDat01959DE8
                      (0x62,piVar4,piVar4,0xffffffff,uVar12,0xffffffff,0,local_148,0,puVar23,piVar4)
            ;
            Event_BuildAndDispatch
                      (uVar15,piVar10,piVar16,uVar18,uVar25,uVar19,uVar20,iVar3,uVar21,puVar23,
                       piVar17);
          }
          else {
            WString_Assign(&DAT_00f0d35c);
            puVar23 = auStack_104;
            uVar21 = 0;
            uVar20 = 0;
            uVar19 = 0xffffffff;
            uVar18 = 0xffffffff;
            uVar15 = 0x7c;
            uStack_4 = 1;
            piVar10 = piVar4;
            piVar16 = piVar6;
            uVar25 = uVar12;
            iVar3 = local_148;
            piVar17 = piVar4;
            Global_GetDat01959DE8
                      (0x7c,piVar4,piVar6,0xffffffff,uVar12,0xffffffff,0,local_148,0,puVar23,piVar4)
            ;
            Event_BuildAndDispatch
                      (uVar15,piVar10,piVar16,uVar18,uVar25,uVar19,uVar20,iVar3,uVar21,puVar23,
                       piVar17);
          }
        }
        else {
          WString_Assign(&DAT_00f0d35c);
          puVar23 = auStack_f0;
          uVar21 = 0;
          uVar20 = 0;
          uVar19 = 0xffffffff;
          uVar18 = 0xffffffff;
          uVar15 = 0x7a;
          uStack_4 = 0;
          piVar10 = piVar4;
          piVar16 = piVar4;
          uVar25 = uVar12;
          iVar3 = local_148;
          piVar17 = piVar4;
          Global_GetDat01959DE8
                    (0x7a,piVar4,piVar4,0xffffffff,uVar12,0xffffffff,0,local_148,0,puVar23,piVar4);
          Event_BuildAndDispatch
                    (uVar15,piVar10,piVar16,uVar18,uVar25,uVar19,uVar20,iVar3,uVar21,puVar23,piVar17
                    );
        }
LAB_00758e2c:
        uStack_4 = 0xffffffff;
        StrBuf_Release();
      }
      else {
        if (local_148 == 4) {
          if ((piVar4 == piVar6) || (piVar6 == (int *)0x0)) {
            WString_Assign(&DAT_00f0d35c);
            puVar23 = auStack_e4;
            uVar21 = 0;
            uVar20 = 0;
            uVar19 = 0xffffffff;
            uVar18 = 0xffffffff;
            uVar15 = 0x61;
            uStack_4 = 5;
            piVar10 = piVar4;
            piVar16 = piVar4;
            uVar25 = uVar12;
            iVar3 = local_148;
            piVar17 = piVar4;
            Global_GetDat01959DE8
                      (0x61,piVar4,piVar4,0xffffffff,uVar12,0xffffffff,0,local_148,0,puVar23,piVar4)
            ;
            Event_BuildAndDispatch
                      (uVar15,piVar10,piVar16,uVar18,uVar25,uVar19,uVar20,iVar3,uVar21,puVar23,
                       piVar17);
          }
          else {
            piVar6[0x118] = piVar6[0x118] + 1;
            piVar6[0x119] = piVar6[0x119] + 1;
            if (piVar6[0x119] == *(int *)(DAT_01959e38 + 0x28)) {
              WString_Assign(&DAT_00f0d35c);
              puVar23 = auStack_e0;
              uVar21 = 0;
              uVar20 = 0;
              uVar19 = 0xffffffff;
              uVar18 = 0xffffffff;
              uVar15 = 2;
              uStack_4 = 3;
              piVar10 = piVar4;
              piVar16 = piVar6;
              uVar25 = uVar12;
              iVar3 = local_148;
              piVar17 = piVar4;
              Global_GetDat01959DE8
                        (2,piVar4,piVar6,0xffffffff,uVar12,0xffffffff,0,local_148,0,puVar23,piVar4);
              Event_BuildAndDispatch
                        (uVar15,piVar10,piVar16,uVar18,uVar25,uVar19,uVar20,iVar3,uVar21,puVar23,
                         piVar17);
              uStack_4 = 0xffffffff;
              StrBuf_Release();
            }
            WString_Assign(&DAT_00f0d35c);
            puVar23 = auStack_120;
            uVar21 = 0;
            uVar20 = 0;
            uVar19 = 0xffffffff;
            uVar18 = 0xffffffff;
            uVar15 = 0x61;
            uStack_4 = 4;
            piVar10 = piVar4;
            piVar16 = piVar6;
            uVar25 = uVar12;
            iVar3 = local_148;
            piVar17 = piVar4;
            Global_GetDat01959DE8
                      (0x61,piVar4,piVar6,0xffffffff,uVar12,0xffffffff,0,local_148,0,puVar23,piVar4)
            ;
            Event_BuildAndDispatch
                      (uVar15,piVar10,piVar16,uVar18,uVar25,uVar19,uVar20,iVar3,uVar21,puVar23,
                       piVar17);
          }
          goto LAB_00758e2c;
        }
        if ((local_144 & 1) == 0) {
          bVar2 = (byte)local_144 >> 3 & 1;
          if ((bVar2 == 0) || (((byte)local_144 >> 5 & 1) != 0)) {
            if (local_148 == 2) {
              if (piVar4 != (int *)0x0) {
                if (piVar6 == (int *)0x0) {
                  WString_Assign(&DAT_00f0d35c);
                  puVar23 = auStack_108;
                  uVar22 = 0;
                  uVar21 = 0;
                  uVar20 = 0xffffffff;
                  uVar19 = 0xffffffff;
                  uVar18 = 0;
                  uVar15 = 0x6a;
                  uStack_4 = 10;
                  piVar10 = piVar4;
                  uVar25 = uVar12;
                  iVar3 = local_148;
                  piVar16 = piVar4;
                  Global_GetDat01959DE8
                            (0x6a,piVar4,0,0xffffffff,uVar12,0xffffffff,0,local_148,0,puVar23,piVar4
                            );
                  Event_BuildAndDispatch
                            (uVar15,piVar10,uVar18,uVar19,uVar25,uVar20,uVar21,iVar3,uVar22,puVar23,
                             piVar16);
                }
                else {
                  WString_Assign(&DAT_00f0d35c);
                  puVar23 = auStack_110;
                  uVar21 = 0;
                  uVar20 = 0;
                  uVar19 = 0xffffffff;
                  uVar18 = 0xffffffff;
                  uVar15 = 0x60;
                  uStack_4 = 8;
                  piVar10 = piVar4;
                  piVar16 = piVar6;
                  uVar25 = uVar12;
                  iVar3 = local_148;
                  piVar17 = piVar4;
                  Global_GetDat01959DE8
                            (0x60,piVar4,piVar6,0xffffffff,uVar12,0xffffffff,0,local_148,0,puVar23,
                             piVar4);
                  Event_BuildAndDispatch
                            (uVar15,piVar10,piVar16,uVar18,uVar25,uVar19,uVar20,iVar3,uVar21,puVar23
                             ,piVar17);
                  uStack_4 = 0xffffffff;
                  StrBuf_Release();
                  piVar6[0x118] = piVar6[0x118] + 1;
                  piVar6[0x119] = piVar6[0x119] + 1;
                  if (piVar6[0x119] != *(int *)(DAT_01959e38 + 0x28)) goto LAB_00758e31;
                  WString_Assign(&DAT_00f0d35c);
                  uVar24 = 0;
                  puVar23 = auStack_f4;
                  uVar22 = 0;
                  uVar21 = 0;
                  uVar20 = 0;
                  uVar19 = 0xffffffff;
                  uVar18 = 0xffffffff;
                  uVar15 = 2;
                  uStack_4 = 9;
                  piVar10 = piVar4;
                  piVar16 = piVar6;
                  uVar25 = uVar12;
                  Global_GetDat01959DE8
                            (2,piVar4,piVar6,0xffffffff,uVar12,0xffffffff,0,0,0,puVar23,0);
                  Event_BuildAndDispatch
                            (uVar15,piVar10,piVar16,uVar18,uVar25,uVar19,uVar20,uVar21,uVar22,
                             puVar23,uVar24);
                }
                goto LAB_00758e2c;
              }
            }
            else if (((byte)local_144 >> 4 & 1) == 0) {
              if ((((byte)local_144 >> 5 & 1) == 0) || (bVar2 != 0)) {
                if ((((byte)local_144 >> 2 & 1) != 0) &&
                   ((piVar4 != (int *)0x0 && (piVar6 != (int *)0x0)))) {
                  piVar6[0x118] = piVar6[0x118] + 1;
                  piVar6[0x119] = piVar6[0x119] + 1;
                  if (local_148 == 0x13) {
                    pcVar8 = (char *)Lookup_FindPtrByHandle(local_13c);
                    if (*pcVar8 == '\0') {
                      WString_Assign(&DAT_00f0d35c);
                      puVar23 = auStack_128;
                      uVar21 = 0;
                      uVar20 = 0;
                      uVar19 = 0xffffffff;
                      uVar18 = 0xffffffff;
                      uVar15 = 0x6f;
                      uStack_4 = 0xf;
                      piVar10 = piVar4;
                      piVar16 = piVar6;
                      uVar25 = uVar12;
                      iVar3 = local_148;
                      piVar17 = piVar4;
                      Global_GetDat01959DE8
                                (0x6f,piVar4,piVar6,0xffffffff,uVar12,0xffffffff,0,local_148,0,
                                 puVar23,piVar4);
                      Event_BuildAndDispatch
                                (uVar15,piVar10,piVar16,uVar18,uVar25,uVar19,uVar20,iVar3,uVar21,
                                 puVar23,piVar17);
                    }
                    else {
                      WString_Assign(&DAT_00f0d35c);
                      puVar23 = auStack_124;
                      uVar21 = 0;
                      uVar20 = 0;
                      uVar19 = 0xffffffff;
                      uVar18 = 0xffffffff;
                      uVar15 = 1;
                      uStack_4 = 0x10;
                      piVar10 = piVar4;
                      piVar16 = piVar6;
                      uVar25 = uVar12;
                      iVar3 = local_148;
                      piVar17 = piVar4;
                      Global_GetDat01959DE8
                                (1,piVar4,piVar6,0xffffffff,uVar12,0xffffffff,0,local_148,0,puVar23,
                                 piVar4);
                      Event_BuildAndDispatch
                                (uVar15,piVar10,piVar16,uVar18,uVar25,uVar19,uVar20,iVar3,uVar21,
                                 puVar23,piVar17);
                    }
                  }
                  else if ((char)(byte)local_144 < '\0') {
                    WString_Assign(&DAT_00f0d35c);
                    puVar23 = auStack_11c;
                    uVar21 = 0;
                    uVar20 = 0;
                    uVar19 = 0xffffffff;
                    uVar18 = 0xffffffff;
                    uVar15 = 0x70;
                    uStack_4 = 0x11;
                    piVar10 = piVar4;
                    piVar16 = piVar6;
                    uVar25 = uVar12;
                    iVar3 = local_148;
                    piVar17 = piVar4;
                    Global_GetDat01959DE8
                              (0x70,piVar4,piVar6,0xffffffff,uVar12,0xffffffff,0,local_148,0,puVar23
                               ,piVar4);
                    Event_BuildAndDispatch
                              (uVar15,piVar10,piVar16,uVar18,uVar25,uVar19,uVar20,iVar3,uVar21,
                               puVar23,piVar17);
                  }
                  else {
                    WString_Assign(&DAT_00f0d35c);
                    puVar23 = auStack_114;
                    uVar21 = 0;
                    uVar20 = 0;
                    uVar19 = 0xffffffff;
                    uVar18 = 0xffffffff;
                    uVar15 = 1;
                    uStack_4 = 0x12;
                    piVar10 = piVar4;
                    piVar16 = piVar6;
                    uVar25 = uVar12;
                    iVar3 = local_148;
                    piVar17 = piVar4;
                    Global_GetDat01959DE8
                              (1,piVar4,piVar6,0xffffffff,uVar12,0xffffffff,0,local_148,0,puVar23,
                               piVar4);
                    Event_BuildAndDispatch
                              (uVar15,piVar10,piVar16,uVar18,uVar25,uVar19,uVar20,iVar3,uVar21,
                               puVar23,piVar17);
                  }
                  uStack_4 = 0xffffffff;
                  StrBuf_Release();
                  if (piVar6[0x119] == *(int *)(DAT_01959e38 + 0x28)) {
                    WString_Assign(&DAT_00f0d35c);
                    uVar24 = 0;
                    puVar23 = auStack_10c;
                    uVar22 = 0;
                    uVar21 = 0;
                    uVar20 = 0;
                    uVar19 = 0xffffffff;
                    uVar18 = 0xffffffff;
                    uVar15 = 2;
                    uStack_4 = 0x13;
                    piVar10 = piVar4;
                    piVar16 = piVar6;
                    uVar25 = uVar12;
                    Global_GetDat01959DE8
                              (2,piVar4,piVar6,0xffffffff,uVar12,0xffffffff,0,0,0,puVar23,0);
                    Event_BuildAndDispatch
                              (uVar15,piVar10,piVar16,uVar18,uVar25,uVar19,uVar20,uVar21,uVar22,
                               puVar23,uVar24);
                    goto LAB_00758e2c;
                  }
                }
              }
              else if (piVar6 != (int *)0x0) {
                WString_Assign(&DAT_00f0d35c);
                puVar23 = auStack_f8;
                uVar21 = 0;
                uVar20 = 0;
                uVar19 = 0xffffffff;
                uVar18 = 0xffffffff;
                uVar15 = 0x5d;
                uStack_4 = 0xe;
                piVar10 = local_140;
                iVar3 = local_13c;
                uVar25 = uVar12;
                iVar5 = local_148;
                piVar16 = local_140;
                Global_GetDat01959DE8
                          (0x5d,local_140,local_13c,0xffffffff,uVar12,0xffffffff,0,local_148,0,
                           puVar23,local_140);
                Order_ResolveAndForward
                          (uVar15,piVar10,iVar3,uVar18,uVar25,uVar19,uVar20,iVar5,uVar21,puVar23,
                           piVar16);
                goto LAB_00758e2c;
              }
            }
            else if ((piVar4 != (int *)0x0) && (piVar6 != (int *)0x0)) {
              iStack_138 = 0;
              piVar10 = (int *)Table_GetEntryField4(local_130);
              if (((byte)local_144 >> 5 & 1) == 0) {
                piVar6[0x118] = piVar6[0x118] + 1;
                piVar6[0x119] = piVar6[0x119] + 1;
              }
              if (piVar6[0x119] == *(int *)(DAT_01959e38 + 0x28)) {
                WString_Assign(&DAT_00f0d35c);
                uVar24 = 0;
                puVar23 = auStack_12c;
                uVar22 = 0;
                uVar21 = 0;
                uVar20 = 0;
                uVar19 = 0xffffffff;
                uVar18 = 0xffffffff;
                uVar15 = 2;
                uStack_4 = 0xb;
                piVar16 = piVar4;
                piVar17 = piVar6;
                uVar25 = uVar12;
                Global_GetDat01959DE8(2,piVar4,piVar6,0xffffffff,uVar12,0xffffffff,0,0,0,puVar23,0);
                Event_BuildAndDispatch
                          (uVar15,piVar16,piVar17,uVar18,uVar25,uVar19,uVar20,uVar21,uVar22,puVar23,
                           uVar24);
                uStack_4 = 0xffffffff;
                StrBuf_Release();
              }
              if (piVar10 == (int *)0x0) {
                WString_Assign(&DAT_00f0d35c);
                puVar23 = auStack_e8;
                uVar21 = 0;
                uVar20 = 0;
                uVar19 = 0xffffffff;
                uVar18 = 0xffffffff;
                uVar15 = 0x5f;
                uStack_4 = 0xd;
                piVar10 = piVar4;
                piVar16 = piVar6;
                uVar25 = uVar12;
                iVar3 = local_148;
                piVar17 = piVar4;
                Global_GetDat01959DE8
                          (0x5f,piVar4,piVar6,0xffffffff,uVar12,0xffffffff,0,local_148,0,puVar23,
                           piVar4);
                Event_BuildAndDispatch
                          (uVar15,piVar10,piVar16,uVar18,uVar25,uVar19,uVar20,iVar3,uVar21,puVar23,
                           piVar17);
              }
              else {
                puVar7 = (undefined4 *)(**(code **)(*piVar10 + 0x24))();
                WString_Assign(*puVar7);
                puVar23 = auStack_100;
                uVar21 = 0;
                uVar20 = 0;
                uVar19 = 0xffffffff;
                uVar18 = 0xffffffff;
                uVar15 = 0x5e;
                uStack_4 = 0xc;
                piVar10 = piVar4;
                piVar16 = piVar6;
                uVar25 = uVar12;
                iVar3 = local_148;
                piVar17 = piVar4;
                Global_GetDat01959DE8
                          (0x5e,piVar4,piVar6,0xffffffff,uVar12,0xffffffff,0,local_148,0,puVar23,
                           piVar4);
                Event_BuildAndDispatch
                          (uVar15,piVar10,piVar16,uVar18,uVar25,uVar19,uVar20,iVar3,uVar21,puVar23,
                           piVar17);
              }
              goto LAB_00758e2c;
            }
          }
          else if ((piVar4 != (int *)0x0) && (piVar6 != (int *)0x0)) {
            WString_Assign(&DAT_00f0d35c);
            puVar23 = auStack_ec;
            uVar21 = 0;
            uVar20 = 0;
            uVar19 = 0xffffffff;
            uVar18 = 0xffffffff;
            uVar15 = 1;
            uStack_4 = 7;
            piVar10 = piVar4;
            piVar16 = piVar6;
            uVar25 = uVar12;
            iVar3 = local_148;
            piVar17 = piVar4;
            Global_GetDat01959DE8
                      (1,piVar4,piVar6,0xffffffff,uVar12,0xffffffff,0,local_148,0,puVar23,piVar4);
            Event_BuildAndDispatch
                      (uVar15,piVar10,piVar16,uVar18,uVar25,uVar19,uVar20,iVar3,uVar21,puVar23,
                       piVar17);
            goto LAB_00758e2c;
          }
        }
        else if (piVar6 != (int *)0x0) {
          WString_Assign(&DAT_00f0d35c);
          puVar23 = auStack_118;
          uVar21 = 0;
          uVar20 = 0;
          uVar19 = 0xffffffff;
          uVar18 = 0xffffffff;
          uVar15 = 1;
          uStack_4 = 6;
          piVar10 = piVar6;
          piVar16 = piVar6;
          uVar25 = uVar12;
          iVar3 = local_148;
          piVar17 = piVar4;
          Global_GetDat01959DE8
                    (1,piVar6,piVar6,0xffffffff,uVar12,0xffffffff,0,local_148,0,puVar23,piVar4);
          Event_BuildAndDispatch
                    (uVar15,piVar10,piVar16,uVar18,uVar25,uVar19,uVar20,iVar3,uVar21,puVar23,piVar17
                    );
          goto LAB_00758e2c;
        }
      }
LAB_00758e31:
      if ((local_14c == piVar6) && (((byte)local_144 >> 2 & 1) != 0)) {
        if (((byte)local_144 >> 4 & 1) != 0) {
          iVar3 = *piVar6;
          uVar25 = 0x10;
LAB_0075914e:
          (**(code **)(iVar3 + 0xd0))(uVar25);
          goto LAB_00759156;
        }
        if (piVar4 != (int *)0x0) {
          cVar1 = (**(code **)(*piVar4 + 0x80))();
          if (cVar1 == '\0') goto LAB_00759156;
          if ((local_140 == (int *)0x0) || ((char)local_140[0x262] == '\0')) {
            (**(code **)(*local_14c + 0xd0))(9);
          }
          iVar3 = local_148;
          if (local_148 == 0x14) {
            uVar25 = Handle_QueryField438();
            switch(uVar25) {
            case 1:
              iVar3 = 0x19;
              break;
            case 2:
              iVar3 = 8;
              break;
            case 3:
              iVar3 = 0xc;
              break;
            case 4:
              iVar3 = 0x13;
              break;
            case 5:
              iVar3 = 0xb;
              break;
            case 6:
              iVar3 = 6;
              break;
            case 7:
              iVar3 = 7;
              break;
            case 8:
              iVar3 = 0x16;
            }
          }
          switch(iVar3) {
          case 2:
            uVar25 = 0x13;
            break;
          default:
            goto LAB_00758f3b;
          case 4:
          case 0x17:
            uVar25 = 0x12;
            break;
          case 5:
            uVar25 = 0x1d;
            break;
          case 6:
            uVar25 = 0x1c;
            break;
          case 7:
            uVar25 = 0x1a;
            break;
          case 0xb:
            uVar25 = 0x18;
            break;
          case 0xc:
            uVar25 = 0x1b;
            break;
          case 0x13:
            uVar25 = 0x16;
            break;
          case 0x16:
            uVar25 = 0x19;
            break;
          case 0x19:
            uVar25 = 0x17;
          }
          (**(code **)(*local_14c + 0xd0))(uVar25);
LAB_00758f3b:
          if (local_140 == (int *)0x0) {
            piVar10 = local_14c;
          }
          else {
            iVar3 = (**(code **)(*local_140 + 300))();
            piVar10 = local_14c;
            if (iVar3 == 1) {
              (**(code **)(*local_14c + 0xd0))(0xf);
            }
            else if (iVar3 == 2) {
              (**(code **)(*local_14c + 0xd0))(0xd);
            }
            else if (iVar3 == 3) {
              (**(code **)(*local_14c + 0xd0))(0xe);
            }
          }
          cVar1 = HandleTable_QueryObject();
          if (cVar1 != '\0') {
            (**(code **)(*piVar10 + 0xd0))(0x21);
          }
          if (local_13c != 0) {
            cVar1 = Class_GetFlag2C(0x10);
            if (cVar1 != '\0') {
              (**(code **)(*piVar10 + 0xd0))(0x15);
            }
            if (local_148 == 0x14) {
              (**(code **)(*piVar10 + 0xd0))(8);
            }
          }
          cVar1 = (**(code **)(*piVar6 + 0x80))();
          if ((cVar1 != '\0') && (cVar1 = (**(code **)(*piVar4 + 0x80))(), cVar1 != '\0')) {
            iVar3 = Obj_GetStateOrDefaultTwo();
            iVar5 = Obj_GetStateOrDefaultTwo();
            if (((iVar3 == 0) && (iVar5 == 1)) || ((iVar5 == 0 && (iVar3 == 1)))) {
              (**(code **)(*local_14c + 0xd0))(0x22);
            }
          }
          if (((local_140 != (int *)0x0) && (((byte)local_144 >> 6 & 1) != 0)) &&
             (iStack_138 = (**(code **)(*DAT_0127905c + 0x278))(local_140 + 0x20), iStack_138 != 0))
          {
            iVar3 = *local_140;
            uVar25 = Handle_ResolveObject();
            iVar3 = (**(code **)(iVar3 + 0x124))(uVar25);
            pfVar9 = (float *)Pool_PopVec3(auStack_c8);
            fStack_d4 = *pfVar9 - *(float *)(iVar3 + 0x24);
            fStack_d0 = pfVar9[1] - *(float *)(iVar3 + 0x28);
            fStack_cc = pfVar9[2] - *(float *)(iVar3 + 0x2c);
            fVar14 = (float10)w__CIsqrt();
            fStack_d8 = (float)fVar14;
            Bounds_ComputeMaxExtent(auStack_bc);
            fVar14 = (float10)w__CIsqrt();
            if ((float10)fStack_d8 - fVar14 < (float10)10.0) {
              iVar3 = *local_14c;
              uVar25 = 0x20;
              goto LAB_0075914e;
            }
          }
          goto LAB_00759156;
        }
      }
      else {
LAB_00759156:
        piVar10 = local_140;
        if ((((piVar4 != (int *)0x0) && (piVar6 != (int *)0x0)) &&
            ((local_13c != 0 &&
             ((local_140 != (int *)0x0 && (cVar1 = Table_IsEntryActive(), cVar1 != '\0')))))) &&
           (cVar1 = (**(code **)(*piVar4 + 0x80))(), cVar1 != '\0')) {
          Obj_SetSubPtrOrNull(piVar10);
        }
      }
      piVar10 = (int *)List_FindByKeyPair(&local_b0);
      if (local_14c == piVar10) {
        (**(code **)(*local_14c + 0xd0))(10);
      }
    }
    local_134 = local_134 + 1;
  } while (local_134 < 4);
LAB_007591cc:
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_14c);
  return;
}



// 00759260  Adept::PlayerIdentifier::ctor_dtor

void __thiscall Adept::PlayerIdentifier::ctor_dtor(PlayerIdentifier *this)

{
  char cVar1;
  int iVar2;
  undefined **local_50;
  undefined1 local_4c;
  undefined4 local_8;
  undefined4 local_4;
  
  cVar1 = Tree_IsAncestorOf(DAT_019579e8);
  if (cVar1 != '\0') {
    iVar2 = Table_GetEntryIfValidB();
    if (iVar2 != 0) {
      local_8 = 0;
      local_4c = 0;
      local_4 = 0x80000000;
      local_50 = vftable;
      ctor_dtor(this,iVar2,*(undefined4 *)(this[1].base.name + 0x28),0,1,0xf,&local_50,0,1);
    }
  }
  return;
}



// 007592d0  sr::srGameType::vf83

/* WARNING: Type propagation algorithm not settling */

int __thiscall sr::srGameType::vf83(srGameType *this,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined1 uStack00000000;
  
  iVar1 = (**(code **)((int)(this->base).base.base.base.base.vftable + 0x210))(param_2);
  if ((char)param_2[0x111] == '\0') {
    _uStack00000000 = ~param_2[0x110] & param_2[0x115] | ~param_2[0x115] & param_2[0x110];
  }
  else {
    Ordinal_5020(param_2[0x113],param_2[0x114],&uStack00000000);
  }
  puVar2 = (undefined4 *)(**(code **)(*param_2 + 0xc0))();
  iVar3 = Class_FindPairMatch(*puVar2,puVar2[1]);
  if (iVar3 == 0) {
    return (iVar1 + _uStack00000000) - this->field_268;
  }
  return ((iVar1 + _uStack00000000) - this->field_268) - *(int *)(iVar3 + 0x48);
}



// 00759380  sr::srGameType::vf88

void __thiscall sr::srGameType::vf88(srGameType *this,float param_2,float *param_3)

{
  float fVar1;
  int iVar2;
  float *pfVar3;
  char cVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  int *piVar9;
  float10 fVar10;
  undefined1 auStack_62 [86];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  pfVar3 = param_3;
  iVar2 = (int)param_2;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e52bd6;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (((*(char *)(param_3 + 0x2a) == '\0') && (*(char *)((int)param_3 + 0xa9) == '\0')) &&
     ((param_3[0x14] != 0.0 || (param_3[0x15] != -0.0)))) {
    uVar5 = HandleTable_ResolveE(DAT_01106d90 ^ (uint)(auStack_62 + -0x12));
    cVar4 = Accessor_GetByte0x9ca(uVar5);
    if (cVar4 == '\0') {
      fVar1 = *pfVar3;
      fVar10 = (float10)Prop_ReadFloat0x29c();
      param_2 = (float)((float10)fVar1 / fVar10);
      if (this->field_1bc <= param_2) {
        iVar6 = List_FindByKeyPair(pfVar3 + 2);
        iVar7 = Table_GetEntryIfValidB();
        cVar4 = Cache_IsEntryTypeTwo(iVar2 + 0x80);
        if ((cVar4 != '\0') && (iVar6 != iVar7)) {
          iVar2 = this->field_1b8;
          if ((this->field_19c <= iVar2) || (iVar2 < 0)) {
            Input_AdjustCounterByMode(iVar2,0x1a,1);
            if (iVar2 != 0) {
              piVar9 = DAT_01954044;
              if (DAT_01954044 == (int *)0x0) {
                CritSect_EnterAddRef();
                if (DAT_01954044 == (int *)0x0) {
                  if ((DAT_01954040 & 1) == 0) {
                    DAT_01954040 = DAT_01954040 | 1;
                    local_4 = 0;
                    LockFreeList_Push(1,"srm:receivemoney");
                    local_4 = 0xffffffff;
                  }
                  DAT_01954044 = &DAT_01954034;
                }
                piVar9 = DAT_01954044;
                CritSection_ReleaseRef();
              }
              iVar7 = *piVar9;
              if ((((*(char *)(iVar7 + 9) != '\0') || (*(char *)(iVar7 + 10) != '\0')) ||
                  (*(char *)(iVar7 + 0xb) != '\0')) && (*(int *)(iVar7 + 0x6c) <= piVar9[1])) {
                puVar8 = (undefined4 *)ScoreReason_Log(&param_2,0x1a);
                local_4 = 1;
                Log_PrintFormatted(piVar9,"%S,%S,%d,%d",*(undefined4 *)(iVar6 + 0x224),*puVar8,iVar2
                                   ,0);
                StrBuf_Release();
              }
            }
          }
          *(undefined1 *)(param_3 + 0x2a) = 1;
        }
      }
    }
  }
  ExceptionList = local_c;
  return;
}



// 00759580  Entity_RefreshBindings

/* AI guess (low): Entity_RefreshBindings - updates bindings then runs state check
   AI name (med): Updates bindings then runs state check */

void Entity_RefreshBindings(int *param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = Obj_LookupAndCall(param_2);
  if (((*(int *)(iVar2 + 0x68) != DAT_01277b08) || (*(int *)(iVar2 + 0x6c) != DAT_01277b0c)) &&
     (iVar3 = 0, 0 < *(int *)(iVar2 + 0x4c))) {
    do {
      (**(code **)(*param_1 + 0x138))(iVar2 + 0x68,0,7);
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(iVar2 + 0x4c));
  }
  if (((*(int *)(iVar2 + 0x4c) != 0) && (iVar3 = Obj_GetSlotState(), iVar3 == 3)) &&
     (cVar1 = Slot_CheckUnassigned(*(undefined4 *)(iVar2 + 0x88)), cVar1 != '\0')) {
    Wrap_Fwd_00721990(*(undefined4 *)(iVar2 + 0x88),0xffffffff,0xffffffff,0);
  }
  return;
}



// 00759610  Loop_ApplyToMatchedEntities

/* AI guess (low): Loop_ApplyToMatchedEntities - loops entities and applies helper when table entry
   matches
   AI name (med): Loops entities, applies helper on table match */

void Loop_ApplyToMatchedEntities(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *in_ECX;
  uint uVar4;
  int iVar5;
  int iStack_14;
  
  iVar1 = (**(code **)(*in_ECX + 0xd0))();
  iStack_14 = 0;
  if (0 < iVar1) {
    do {
      HandleTable_ResolveIndexed(iStack_14);
      iVar2 = Pool_ReleaseInactiveNodes();
      iVar5 = 0;
      if (0 < iVar2) {
        do {
          iVar3 = List_GetNthValidEntry(iVar5);
          if (((iVar3 != 0) &&
              (uVar4 = *(uint *)(iVar3 + 0x11c) & 0xffff,
              (&g_HandleTable_check)[uVar4 * 2] == *(int *)(iVar3 + 0x11c))) &&
             ((&g_HandleTable)[uVar4 * 2] != 0)) {
            Entity_RefreshBindings(iVar3,(&g_HandleTable)[uVar4 * 2]);
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < iVar2);
      }
      iStack_14 = iStack_14 + 1;
    } while (iStack_14 < iVar1);
  }
  return;
}



// 007596f0  sr::srGameType::vf8C

/* WARNING: Type propagation algorithm not settling */

undefined4 __thiscall
sr::srGameType::vf8C(srGameType *this,int param_2,char param_3,char param_4,char param_5)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  cVar1 = (**(code **)((int)(this->base).base.base.base.base.vftable + 0x1ac))();
  if ((cVar1 != '\0') && (param_5 == '\0')) {
    *(undefined1 *)(param_2 + 0x23a) = 1;
    *(char *)(param_2 + 0x23b) = param_3;
    *(char *)(param_2 + 0x23c) = param_4;
    return 1;
  }
  *(undefined1 *)(param_2 + 0x23a) = 0;
  *(undefined1 *)(param_2 + 0x23b) = 0;
  *(undefined1 *)(param_2 + 0x23c) = 0;
  Table_FindLevelEntry(param_2 + 0x128);
  if (param_3 == '\0') {
    if (param_4 == '\0') {
      Mask_SetFlagsAndNotify(0);
      Class_UpdateCounterAndClamp(0);
      iVar2 = (this->base).base.field_c8;
      goto LAB_007597c2;
    }
  }
  else if (param_4 == '\0') {
    iVar2 = (this->base).base.field_c8 - *(int *)(param_2 + 0x21c);
    goto LAB_007597c2;
  }
  uVar3 = (**(code **)((int)(this->base).base.base.base.base.vftable + 0x210))(param_2);
  Obj_ResetSubsystems();
  Input_AdjustCounterByMode(uVar3,0x22,0);
  iVar2 = (this->base).base.field_c8 - *(int *)(param_2 + 0x21c);
LAB_007597c2:
  Input_AdjustCounterByMode(this->field_198 * iVar2,0x22,0);
  return 1;
}



// 007597e0  sr::srGameTypeRaceData::vf02

void __thiscall sr::srGameTypeRaceData::vf02(srGameTypeRaceData *this,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 *puStack_58;
  int iStack_54;
  undefined1 *puStack_50;
  int iStack_4c;
  uint *puStack_48;
  undefined4 uStack_44;
  uint *puStack_40;
  undefined4 uStack_3c;
  int *piStack_38;
  undefined1 *puStack_34;
  uint *puStack_30;
  undefined4 uStack_2c;
  uint *puStack_28;
  undefined4 uStack_24;
  uint *puStack_20;
  undefined4 uStack_1c;
  byte *pbStack_18;
  void **ppvStack_14;
  
  ppvStack_14 = (void **)param_3;
  pbStack_18 = (byte *)param_2;
  uStack_1c = 0x7597f5;
  Serialize_WriteSizeWord();
  iVar1 = 0;
  if (*(int *)(param_3 + 0xc) < 1) {
    ppvStack_14 = &this->ptr_20;
    pbStack_18 = (byte *)param_2;
    uStack_1c = 0x75980a;
    Stream_WritePairArray();
    ppvStack_14 = (void **)0x1;
    pbStack_18 = &this->byte_8c;
    uStack_1c = 0x75981f;
    (**(code **)(*param_2 + 0x1c))();
    uStack_1c = 4;
    puStack_20 = &this->field_48;
    uStack_24 = 0x75982e;
    (**(code **)(*param_2 + 0x1c))();
    uStack_24 = 8;
    puStack_28 = &this->field_10;
    uStack_2c = 0x75983d;
    (**(code **)(*param_2 + 0x1c))();
    uStack_2c = 8;
    puStack_30 = &this->field_18;
    puStack_34 = (undefined1 *)0x75984c;
    (**(code **)(*param_2 + 0x1c))();
    puStack_34 = &this->field_0x38;
    piStack_38 = param_2;
    uStack_3c = 0x759856;
    Stream_WriteU32();
    puStack_34 = (undefined1 *)0x4;
    piStack_38 = (int *)&this->field_0x84;
    uStack_3c = 0x75986b;
    (**(code **)(*param_2 + 0x1c))();
    uStack_3c = 8;
    puStack_40 = &this->field_58;
    uStack_44 = 0x75987a;
    (**(code **)(*param_2 + 0x1c))();
    uStack_44 = 8;
    puStack_48 = &this->field_60;
    iStack_4c = 0x759889;
    (**(code **)(*param_2 + 0x1c))();
    iStack_4c = 4;
    puStack_50 = &this->field_0x3c;
    iStack_54 = 0x759898;
    (**(code **)(*param_2 + 0x1c))();
    iStack_54 = 4;
    puStack_58 = &this->field_0x40;
    (**(code **)(*param_2 + 0x1c))();
    puVar3 = &this->field_0x44;
    (**(code **)(*param_2 + 0x1c))(puVar3,4);
    if (this->vec4_begin == (void *)0x0) {
      iStack_4c = 0;
    }
    else {
      iStack_4c = (int)this->vec4_end - (int)this->vec4_begin >> 2;
    }
    (**(code **)(*param_2 + 0x1c))(&iStack_4c,4);
    iVar2 = 0;
    if (0 < iStack_54) {
      do {
        (**(code **)(*param_2 + 0x1c))((void *)((int)this->vec4_begin + iVar2 * 4),4);
        iVar2 = iVar2 + 1;
      } while (iVar2 < iStack_54);
    }
    if (this->vec8_begin == (void *)0x0) {
      puStack_50 = (undefined1 *)0x0;
    }
    else {
      puStack_50 = (undefined1 *)((int)this->vec8_end - (int)this->vec8_begin >> 3);
    }
    (**(code **)(*param_2 + 0x1c))(&puStack_50,4);
    iVar2 = 0;
    if (0 < (int)puStack_58) {
      do {
        (**(code **)(*param_2 + 0x1c))((void *)((int)this->vec8_begin + iVar2 * 8),8);
        iVar2 = iVar2 + 1;
      } while (iVar2 < (int)puStack_58);
    }
    if (this->vec8b_begin == (void *)0x0) {
      puStack_58 = (undefined1 *)0x0;
    }
    else {
      puStack_58 = (undefined1 *)((int)this->vec8b_end - (int)this->vec8b_begin >> 3);
    }
    (**(code **)(*param_2 + 0x1c))(&puStack_58,4);
    if (0 < (int)puVar3) {
      do {
        (**(code **)(*param_2 + 0x1c))((void *)((int)this->vec8b_begin + iVar1 * 8),8);
        iVar1 = iVar1 + 1;
      } while (iVar1 < (int)puVar3);
    }
    (**(code **)(*param_2 + 0x1c))(&this->field_68,8);
    (**(code **)(*param_2 + 0x1c))(&this->field_70,8);
    (**(code **)(*param_2 + 0x1c))(&this->field_4c,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_50,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_88,4);
    (**(code **)(*param_2 + 0x1c))(&this->field_78,8);
    Stream_WriteString(param_2,&this->refbuf_80);
  }
  return;
}



// 00759a30  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  ClassData *pCVar1;
  LONG LVar2;
  int local_24 [2];
  ClassData *local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e52c24;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01101c80,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"sr::srGameTypeSound");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01268cf0,0x11,0x29c,1,&DAT_00f47f60);
  pCVar1->vftable = Connect::NodeClassData::vftable;
  pCVar1[1].vftable = &LAB_007560d0;
  DAT_01953fe8 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00759b30  sr::srGameTypeSound::vf00

srGameTypeSound * __thiscall sr::srGameTypeSound::vf00(srGameTypeSound *this,byte param_2)

{
  LONG LVar1;
  
  (this->base).vftable = vftable;
  if (this->wstr_0c != (void *)0x0) {
    LVar1 = InterlockedDecrement((LONG *)((int)this->wstr_0c + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease((int)this->wstr_0c + -4,DAT_011e86d8);
    }
  }
  Pool_ReleaseSlotLocked();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00759bc0  Wrap_FatalFreeD

/* AI guess (low): Wrap_FatalFreeD - Calls fatal free helper
   AI name (med): Calls fatal free helper */

void Wrap_FatalFreeD(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
    Mem_FreeOrRelease(*(int *)(in_ECX + 4),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  return;
}



// 00759c00  Obj_DeleteOnlyD

/* AI guess (low): Obj_DeleteOnlyD - Conditional free via FUN_00466680
   AI name (med): Conditional free via FUN_00466680 */

void Obj_DeleteOnlyD(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
    Mem_FreeOrRelease(*(int *)(in_ECX + 4),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  return;
}



// 00759e20  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void *param_1)

{
  int iVar1;
  gaiaGameType *in_ECX;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e52d1e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  gaia::gaiaGameType::ctor_dtor(in_ECX,param_1);
  (in_ECX->base).base.base.base.vftable = sr::srGameType::vftable;
  *(undefined4 *)&in_ECX[1].base.time_78 = 0;
  *(undefined4 *)((int)&in_ECX[1].base.time_78 + 4) = 0;
  *(undefined4 *)&in_ECX[1].base.time_80 = 0;
  *(undefined4 *)((int)&in_ECX[1].base.time_80 + 4) = 0;
  *(undefined4 *)((int)&in_ECX[1].base.time_98 + 4) = 0;
  *(undefined4 *)&in_ECX[1].base.time_a0 = 0;
  *(undefined4 *)((int)&in_ECX[1].base.time_a0 + 4) = 0;
  in_ECX[1].base.field_c0 = 0;
  in_ECX[1].base.field_c8 = 0;
  *(undefined4 *)&in_ECX[1].base.field_0xcc = 0;
  in_ECX[1].field_10c = 0;
  in_ECX[1].field_110 = 0;
  in_ECX[1].field_114 = 0;
  local_4 = 2;
  Class_SetHandle(0xff);
  Class_SetHandle(0xff);
  Class_SetHandle(0xff);
  in_ECX[2].base.base.field_38 = 0.0;
  *(undefined4 *)&in_ECX[2].base.base.field_0x3c = 0;
  in_ECX[2].base.base.field_40 = 0;
  in_ECX[2].base.base.handles_44 = (void *)0x0;
  _eh_vector_constructor_iterator_
            (&in_ECX[2].base.base.field_50,4,2,(_func_void_void_ptr *)&LAB_00410480,StrBuf_Release);
  local_4._0_1_ = 3;
  _eh_vector_constructor_iterator_
            (&in_ECX[2].base.base.byte_58,4,2,(_func_void_void_ptr *)&LAB_00410480,StrBuf_Release);
  local_4._0_1_ = 4;
  _eh_vector_constructor_iterator_
            (&in_ECX[2].base.base.field_60,4,2,(_func_void_void_ptr *)&LAB_00410480,StrBuf_Release);
  local_4._0_1_ = 5;
  _eh_vector_constructor_iterator_
            (&in_ECX[2].base.base.byte_68,4,2,(_func_void_void_ptr *)&LAB_00410480,StrBuf_Release);
  local_4._0_1_ = 6;
  _eh_vector_constructor_iterator_
            (&in_ECX[2].base.time_70,4,2,(_func_void_void_ptr *)&LAB_00410480,StrBuf_Release);
  local_4._0_1_ = 7;
  _eh_vector_constructor_iterator_
            (&in_ECX[2].base.time_78,4,2,(_func_void_void_ptr *)&LAB_00410480,StrBuf_Release);
  *(undefined4 *)&in_ECX[2].base.time_80 = 0;
  *(undefined4 *)((int)&in_ECX[2].base.time_80 + 4) = 0;
  in_ECX[2].base.field_c8 = 0;
  *(undefined4 *)&in_ECX[2].base.field_0xcc = 0;
  *(undefined4 *)&in_ECX[2].base.time_d0 = 0;
  *(undefined4 *)((int)&in_ECX[2].base.time_d0 + 4) = 0;
  *(undefined4 *)((int)&in_ECX[2].base.time_d8 + 4) = 0;
  local_4 = CONCAT31(local_4._1_3_,0xb);
  Vec_SyncEndFromBegin();
  in_ECX[1].field_128 = (void *)0x3e800000;
  *(undefined4 *)&in_ECX[1].field_0x12c = 0x3f000000;
  in_ECX[1].field_130 = 0x3f400000;
  in_ECX[1].field_134 = 0x3f800000;
  in_ECX[1].field_138 = (void *)0x3f800000;
  *(undefined4 *)&in_ECX[1].field_0x11c = 0x3e99999a;
  in_ECX[2].base.field_a8 = 0;
  in_ECX[2].base.field_ac = 0x3ff00000;
  *(undefined4 *)&in_ECX[2].base.time_d8 = 0;
  *(undefined1 *)((int)&in_ECX[1].base.field_b8 + 1) = 0;
  in_ECX[1].field_124 = 0;
  *(undefined4 *)&in_ECX[1].field_0x13c = 10;
  *(undefined1 *)&in_ECX[1].field_120 = 0;
  *(undefined4 *)((int)&in_ECX[2].base.time_88 + 4) = 0;
  *(undefined4 *)&in_ECX[2].base.time_90 = 1;
  *(undefined4 *)((int)&in_ECX[2].base.time_90 + 4) = 1;
  *(undefined4 *)&in_ECX[2].base.time_98 = 1;
  *(undefined4 *)((int)&in_ECX[2].base.time_98 + 4) = 1;
  *(undefined4 *)&in_ECX[2].base.time_a0 = 1;
  in_ECX[2].base.field_b0 = 0;
  in_ECX[2].base.byte_b4 = 0;
  in_ECX[2].base.byte_b5 = 0;
  *(undefined2 *)&in_ECX[2].base.field_0xb6 = 0;
  in_ECX[2].base.field_b8 = 0;
  in_ECX[2].base.field_bc = 0;
  in_ECX[2].base.field_c0 = 0;
  *(undefined4 *)((int)&in_ECX[1].base.time_88 + 4) = 0x40800000;
  *(undefined4 *)((int)&in_ECX[1].base.time_90 + 4) = 0x40000000;
  in_ECX[1].base.field_a8 = 0x41200000;
  *(undefined4 *)&in_ECX[1].base.time_88 = 2;
  *(undefined4 *)&in_ECX[1].base.time_90 = 1;
  in_ECX[1].field_118 = 0;
  *(undefined4 *)&in_ECX[1].field_0x104 = 0;
  in_ECX[2].base.byte_e0 = 0;
  *(undefined4 *)&in_ECX[1].base.base.field_0x4c = 5;
  *(undefined1 *)&in_ECX[1].base.time_70 = 0;
  in_ECX[1].field_140 = 0;
  in_ECX[1].field_144 = 0;
  *(undefined1 *)&in_ECX[1].field_148 = 0;
  *(undefined1 *)((int)&in_ECX[1].field_148 + 1) = 0;
  *(undefined1 *)((int)&in_ECX[1].field_148 + 2) = 0;
  *(undefined1 *)((int)&in_ECX[1].field_148 + 3) = 0;
  *(undefined1 *)&in_ECX[1].field_14c = 1;
  in_ECX[1].base.field_c8 = DAT_01277b08;
  *(undefined4 *)&in_ECX[1].base.field_0xcc = DAT_01277b0c;
  in_ECX[2].base.base.base.base.vftable = (void *)0x0;
  *(undefined4 *)&in_ECX[2].base.base.base.base.field_0x4 = 0;
  in_ECX[2].base.base.base.base.id_08 = 0;
  *(undefined4 *)&in_ECX[2].base.base.base.field_0xc = 0;
  iVar1 = Mem_AllocWithTlsHeap(0x2c,DAT_01942e4c);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01101c80,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  iVar1 = ::w_InitializeCriticalSection();
  in_ECX[1].base.field_bc = iVar1;
  Class_SetHandle(0xff);
  in_ECX[2].base.base.field_1c = param_1;
  in_ECX[2].base.base.field_20 = 0;
  Class_SetHandle(0xff);
  in_ECX[2].base.base.handles_24 = param_1;
  *(undefined4 *)&in_ECX[2].base.base.byte_2c = 0;
  Class_SetHandle(0xff);
  in_ECX[2].base.base.base.vec_end = (void *)0x40800000;
  in_ECX[2].base.base.base.vec_capacity = (void *)0x41700000;
  *(undefined8 *)&in_ECX[2].field_0xf0 = 0x4014000000000000;
  in_ECX[2].base.base.count_28 = (int)param_1;
  *(undefined1 *)&in_ECX[2].base.base.base.vec_begin = 1;
  *(undefined4 *)((int)&in_ECX[1].base.base.field_50 + 4) = 0;
  in_ECX[1].base.base.byte_58 = 0;
  in_ECX[1].base.base.byte_59 = 0;
  in_ECX[1].base.base.byte_5a = 0;
  in_ECX[1].base.base.byte_5b = 0;
  *(undefined4 *)&in_ECX[1].base.base.byte_5c = 0;
  in_ECX[1].base.base.field_60 = 0;
  *(undefined1 *)&in_ECX[1].base.field_b8 = 0;
  *(undefined1 *)((int)&in_ECX[2].base.dbl_e8 + 4) = 0;
  *(undefined1 *)((int)&in_ECX[2].base.dbl_e8 + 5) = 0;
  (in_ECX->base).field_0xc6 = 0;
  in_ECX[2].base.base.count_48 = 0;
  *(undefined4 *)&in_ECX[2].base.base.field_0x4c = 0;
  in_ECX[1].base.field_b0 = 0;
  in_ECX[1].base.byte_b4 = 0;
  in_ECX[1].base.byte_b5 = 0;
  *(undefined2 *)&in_ECX[1].base.field_0xb6 = 0;
  *(undefined1 *)((int)&in_ECX[1].base.time_70 + 1) = 1;
  *(undefined4 *)((int)&in_ECX[1].base.time_70 + 4) = 1;
  ExceptionList = local_c;
  return;
}



// 0075a2c0  sr::srGameType::vf85

undefined4 __thiscall sr::srGameType::vf85(void)

{
  return 0;
}



// 0075a2d0  sr::srGameType::vf86

void __thiscall sr::srGameType::vf86(void)

{
  return;
}



// 0075a2e0  sr::srGameType::vf87

undefined1 __thiscall sr::srGameType::vf87(void)

{
  return 0;
}



// 0075a2f0  sr::srGameType::vf1E

void __thiscall sr::srGameType::vf1E(void)

{
  return;
}



// 0075a300  sr::srGameType::vf3B

uint * __thiscall sr::srGameType::vf3B(srGameType *this)

{
  return &this->field_218;
}



// 0075a310  sr::srGameType::vf2E

float10 __thiscall sr::srGameType::vf2E(srGameType *this)

{
  return (float10)this->field_2a0;
}



// 0075a320  sr::srGameType::vf2F

uint __thiscall sr::srGameType::vf2F(srGameType *this)

{
  return this->field_2a4;
}



// 0075a330  sr::srGameType::vf30

float10 __thiscall sr::srGameType::vf30(srGameType *this)

{
  return (float10)this->field_2a8;
}



// 0075a340  sr::srGameType::vf31

float10 __thiscall sr::srGameType::vf31(srGameType *this)

{
  return (float10)this->field_2ac;
}



// 0075a350  sr::srGameType::vf94

undefined1 __thiscall sr::srGameType::vf94(srGameType *this)

{
  return this->field_2b0;
}



// 0075a360  sr::srGameType::vf95

float10 __thiscall sr::srGameType::vf95(srGameType *this)

{
  int iVar1;
  
  iVar1 = (this->base).base.field_a8;
  if ((iVar1 == 3) || (iVar1 == 4)) {
    return (float10)this->field_2b4;
  }
  return (float10)this->field_2b8;
}



// 0075a380  sr::srGameType::vf98

undefined1 __thiscall sr::srGameType::vf98(void)

{
  return 0;
}



// 0075a390  sr::srGameType::vf9C

undefined1 __thiscall sr::srGameType::vf9C(void)

{
  return 0;
}



// 0075a3a0  sr::srGameType::vf9D

undefined1 __thiscall sr::srGameType::vf9D(void)

{
  return 1;
}



// 0075a3b0  sr::srGameType::vf9F

undefined1 __thiscall sr::srGameType::vf9F(void)

{
  return 0;
}



// 0075a3c0  sr::srGameType::vfA1

undefined1 __thiscall sr::srGameType::vfA1(void)

{
  return 0;
}



// 0075a3d0  sr::srGameType::vfA2

undefined4 __thiscall sr::srGameType::vfA2(void)

{
  return 0;
}



// 0075a3e0  sr::srGameType::vf45

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void __thiscall sr::srGameType::vf45(srGameType *this,undefined4 *param_2)

{
  uint uVar1;
  LONG LVar2;
  int iVar3;
  LONG *lpAddend;
  undefined4 uStack_666c;
  int *local_6668;
  uint local_6664;
  Stream local_6660;
  ParamErrorBase aPStack_6628 [12];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  iStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e52d61;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&uStack_666c;
  ExceptionList = &local_c;
  uVar1 = this->hdl_210 & 0xffff;
  local_6668 = (int *)(&g_HandleTable)[uVar1 * 2];
  local_6664 = (&g_HandleTable_check)[uVar1 * 2];
  if ((local_6664 == this->hdl_210) && (local_6668 != (int *)0x0)) {
    (**(code **)(*local_6668 + 0x1c))(DAT_01106d90 ^ (uint)&aPStack_6628[-1].field_0x7fa);
  }
  IO::Resource::ctor_dtor((Resource *)&local_6660,*param_2,0,1);
  iStack_4 = 0;
  if ((local_6660._44_4_ == 0) || (local_6660.field_18 == 0)) {
    uStack_666c = 0;
    iStack_4 = 1;
    FormatWideStringAlloc(&uStack_666c,L"Map data file %hs not found",*param_2);
    if (uStack_666c == 0) goto LAB_0075a565;
    lpAddend = (LONG *)(uStack_666c + -4);
    LVar2 = InterlockedDecrement(lpAddend);
    if (LVar2 != 0) goto LAB_0075a565;
  }
  else {
    Sync_LockedDispatch(1);
    Connect::ParamErrorBase::ctor_dtor(aPStack_6628);
    iStack_4._0_1_ = 2;
    iVar3 = IO_ConstructStreamAndCall(&local_6660.field_20,aPStack_6628,4,DAT_01959e18);
    if (iVar3 == 0) {
      this->hdl_210 = 0;
    }
    else {
      this->hdl_210 = *(uint *)(iVar3 + 4);
    }
    (this->base).base.base.byte_5c = 1;
    iStack_4 = (uint)iStack_4._1_3_ << 8;
    aPStack_6628[0].vftable = Connect::ParamErrorBase::vftable;
    if (aPStack_6628[0].field_04 == (void *)0x0) goto LAB_0075a565;
    lpAddend = (LONG *)((int)aPStack_6628[0].field_04 + -4);
    _eh_vector_destructor_iterator_
              (aPStack_6628[0].field_04,4,*(int *)((int)aPStack_6628[0].field_04 + -4),
               StrBuf_Release);
  }
  Mem_FreeOrRelease(lpAddend,DAT_011e86d8);
LAB_0075a565:
  iStack_4 = 0xffffffff;
  IO::Stream::ctor_dtor(&local_6660);
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&uStack_666c);
  return;
}



// 0075a5b0  sr::srGameType::vf25

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Type propagation algorithm not settling */

void __thiscall sr::srGameType::vf25(srGameType *this)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  char cVar5;
  uint uVar6;
  int *piVar7;
  void *pvVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  undefined1 auStack_66f4 [2];
  undefined1 auStack_66f2 [6];
  int iStack_66ec;
  int iStack_66e8;
  int iStack_66e0;
  int iStack_66dc;
  int iStack_66d8;
  uint uStack_66d4;
  int local_66d0;
  undefined4 local_66cc;
  undefined4 uStack_66c8;
  undefined4 uStack_66c4;
  undefined4 uStack_66c0;
  int iStack_66b8;
  undefined1 local_66b0 [4];
  srGameType *local_66ac;
  int iStack_66a8;
  ParamErrorBase aPStack_66a0 [12];
  uint uStack_88;
  uint local_84;
  void *pvStack_50;
  void *local_4c;
  undefined1 *puStack_48;
  undefined4 uStack_44;
  
  uStack_44 = 0xffffffff;
  puStack_48 = &LAB_00e52db7;
  local_4c = ExceptionList;
  local_84 = DAT_01106d90 ^ (uint)auStack_66f4;
  uVar6 = DAT_01106d90 ^ (uint)(auStack_66f4 + -0xc);
  ExceptionList = &local_4c;
  bVar1 = (this->base).base.base.byte_68;
  (this->base).base.byte_e2 = 0;
  local_66ac = this;
  if (bVar1 != 0) {
    local_66d0 = DAT_01279074 + 0x9c;
    local_66cc = 0;
    Cache_ReclaimStaleNodes(uVar6);
    piVar7 = (int *)Cache_FindNextEntry();
    while (piVar7 != (int *)0x0) {
      Pool_ReleaseNodes();
      cVar5 = Tree_IsAncestorOf(DAT_01957a30);
      if ((cVar5 != '\0') && (piVar7[0x4a] != 0)) {
        Class_SetHandle(0);
        (**(code **)(*piVar7 + 0x8c))(local_66b0);
      }
      piVar7 = (int *)Cache_FindNextEntry();
    }
  }
  Lock_FlushUnderCriticalSection();
  iStack_66e0 = this->field_368;
  iStack_66dc = this->field_36c;
  (this->base).base.field_0xc6 = 0;
  uVar6 = this->hdl_210 & 0xffff;
  iStack_66d8 = (&g_HandleTable)[uVar6 * 2];
  uStack_66d4 = (&g_HandleTable_check)[uVar6 * 2];
  if (uStack_66d4 == this->hdl_210) {
    iVar9 = iStack_66d8;
  }
  else {
    iVar9 = 0;
  }
  if ((*(int *)(iVar9 + 0x178) != DAT_01277b08) || (*(int *)(iVar9 + 0x17c) != DAT_01277b0c)) {
    iStack_66e0 = *(int *)(iVar9 + 0x178);
    iStack_66dc = *(int *)(iVar9 + 0x17c);
  }
  if ((iStack_66e0 != DAT_01277b08) || (iStack_66dc != DAT_01277b0c)) {
    if (DAT_01959e38 != (int *)0x0) {
      (**(code **)(*DAT_01959e38 + 0x1c))();
    }
    Connect::ParamErrorBase::ctor_dtor(aPStack_66a0);
    uStack_44 = 0;
    pvVar8 = (void *)IO_ConstructStreamAndCall(&iStack_66e0,aPStack_66a0,4,DAT_01959e3c);
    this->obj_378 = pvVar8;
    if (aPStack_66a0[0].field_0c != 0) {
      this->obj_378 = (void *)0x0;
    }
    uStack_44 = 0xffffffff;
    aPStack_66a0[0].vftable = Connect::ParamErrorBase::vftable;
    if (aPStack_66a0[0].field_04 != (void *)0x0) {
      _eh_vector_destructor_iterator_
                (aPStack_66a0[0].field_04,4,*(int *)((int)aPStack_66a0[0].field_04 + -4),
                 StrBuf_Release);
      Mem_FreeOrRelease((int)aPStack_66a0[0].field_04 + -4,DAT_011e86d8);
    }
  }
  gaia::gaiaGameType::vf25(&this->base);
  if (DAT_0193e588 == 7) {
    iVar9 = Obj_GetSubobjectAt0xFB8();
    Game_SetClientPhase(*(undefined4 *)(iVar9 + 0x8c),(double)*(float *)(iVar9 + 0x90),0,0);
  }
  (**(code **)((int)(this->base).base.base.base.base.vftable + 100))(&uStack_66c8);
  piVar7 = DAT_019540b8;
  if (DAT_019540b8 == (int *)0x0) {
    CritSect_EnterAddRef();
    if (DAT_019540b8 == (int *)0x0) {
      if ((DAT_019540b4 & 1) == 0) {
        DAT_019540b4 = DAT_019540b4 | 1;
        puStack_48 = (undefined1 *)0x1;
        LockFreeList_Push();
        puStack_48 = (undefined1 *)0xffffffff;
      }
      DAT_019540b8 = &DAT_019540a8;
    }
    piVar7 = DAT_019540b8;
    CritSection_ReleaseRef();
  }
  iVar9 = *piVar7;
  if ((((*(char *)(iVar9 + 9) != '\0') || (*(char *)(iVar9 + 10) != '\0')) ||
      (*(char *)(iVar9 + 0xb) != '\0')) && (*(int *)(iVar9 + 0x6c) <= piVar7[1])) {
    Log_PrintFormatted(piVar7,"%0I64x%0I64x",local_66cc,uStack_66c8,uStack_66c4,uStack_66c0);
  }
  iStack_66a8 = DAT_01277b7c;
  if ((*(int *)(DAT_01277b7c + 0x140) != 0) && (iStack_66b8 = DAT_0127905c, DAT_0127905c != 0)) {
    iStack_66e8 = 0;
    iVar9 = DAT_0127905c;
    do {
      iVar10 = HandleTable_ResolveIndexed(iStack_66e8);
      local_66ac = (srGameType *)(iVar10 + 0x1c);
      iStack_66dc = Pool_ReleaseInactiveNodes();
      iStack_66ec = 0;
      if (0 < iStack_66dc) {
        do {
          iVar10 = List_GetNthValidEntry(iStack_66ec);
          piVar7 = DAT_019540a4;
          if (DAT_019540a4 == (int *)0x0) {
            CritSect_EnterAddRef();
            if (DAT_019540a4 == (int *)0x0) {
              if ((DAT_019540b4 & 2) == 0) {
                DAT_019540b4 = DAT_019540b4 | 2;
                puStack_48 = (undefined1 *)0x2;
                LockFreeList_Push();
                puStack_48 = (undefined1 *)0xffffffff;
              }
              DAT_019540a4 = &DAT_01954098;
            }
            piVar7 = DAT_019540a4;
            CritSection_ReleaseRef();
          }
          iVar4 = iStack_66b8;
          iVar2 = *piVar7;
          if ((((*(char *)(iVar2 + 9) != '\0') || (*(char *)(iVar2 + 10) != '\0')) ||
              (*(char *)(iVar2 + 0xb) != '\0')) && (*(int *)(iVar2 + 0x6c) <= piVar7[1])) {
            uVar3 = *(undefined4 *)(iVar10 + 0x224);
            uVar11 = Obf_DecodeFieldValue
                               (*(undefined4 *)(iVar10 + 0x3a0),*(undefined4 *)(iVar9 + 200),
                                *(undefined4 *)(iVar10 + 0x128),
                                *(undefined4 *)(*(int *)(iStack_66a8 + 0x140) + 0xb0));
            Log_PrintFormatted(piVar7,"%0I64x%0I64x,%S,%S,%d,%d,%d,%s",local_66cc,uStack_66c8,
                               uStack_66c4,uStack_66c0,uVar3,uVar11);
            iVar9 = iVar4;
          }
          iStack_66ec = iStack_66ec + 1;
        } while (iStack_66ec < iStack_66dc);
      }
      iStack_66e8 = iStack_66e8 + 1;
    } while (iStack_66e8 < 2);
  }
  ExceptionList = pvStack_50;
  __security_check_cookie(uStack_88 ^ (uint)(auStack_66f4 + -4));
  return;
}



// 0075aa30  sr::srGameType::vf57

/* WARNING: Type propagation algorithm not settling */

void __thiscall sr::srGameType::vf57(srGameType *this)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uStack_50;
  int iStack_4c;
  undefined4 uStack_40;
  int iStack_3c;
  uint uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  void *pvStack_10;
  void *local_c;
  undefined1 *puStack_8;
  int *piStack_4;
  
  piStack_4 = (int *)0xffffffff;
  puStack_8 = &LAB_00e52e0c;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  gaia::gaiaGameType::vf57(&this->base,DAT_01106d90 ^ (int)register0x00000010 - 0x60U);
  piVar5 = this->vec_1f0_end;
  piVar9 = this->vec_1ec_begin;
  this->field_20a = false;
  for (; piVar9 != piVar5; piVar9 = piVar9 + 1) {
    *(undefined1 *)(*piVar9 + 0x19) = 0;
  }
  if ((this->base).base.base.byte_5b != 0) {
    if (this->field_298 != false) {
      Scene_ProcessActiveEntries();
    }
    Loop_ApplyToMatchedEntities();
  }
  Scene_NotifyAllObjects(1);
  iVar3 = (**(code **)((int)(this->base).base.base.base.base.vftable + 0xd0))();
  uStack_50 = 0;
  if (0 < iVar3) {
    do {
      HandleTable_ResolveIndexed(uStack_50);
      iVar4 = Pool_ReleaseInactiveNodes();
      iStack_4c = 0;
      if (0 < iVar4) {
        do {
          HandleTable_ResolveIndexed(uStack_50);
          piVar5 = (int *)List_GetNthValidEntry(iStack_4c);
          std::bad_alloc::ctor_dtor();
          *(undefined1 *)(piVar5 + 0x74) = 0;
          Wrap_Call007813E0();
          cVar2 = (**(code **)(*piVar5 + 0x4c))();
          if (cVar2 != '\0') {
            uVar6 = this->hdl_210 & 0xffff;
            iStack_3c = (&g_HandleTable)[uVar6 * 2];
            uStack_38 = (&g_HandleTable_check)[uVar6 * 2];
            if (uStack_38 == this->hdl_210) {
              iVar7 = iStack_3c;
            }
            else {
              iVar7 = 0;
            }
            if (*(char *)(iVar7 + 0x1f2) == '\0') {
              (**(code **)(*piVar5 + 0xe4))();
            }
          }
          (**(code **)((int)(this->base).base.base.base.base.vftable + 100))(&uStack_2c);
          piVar9 = DAT_019540dc;
          if (DAT_019540dc == (int *)0x0) {
            CritSect_EnterAddRef();
            if (DAT_019540dc == (int *)0x0) {
              if ((DAT_019540d8 & 1) == 0) {
                DAT_019540d8 = DAT_019540d8 | 1;
                piStack_4 = DAT_019540dc;
                LockFreeList_Push(1,"srm:playerroundstart");
                piStack_4 = (int *)0xffffffff;
              }
              DAT_019540dc = &DAT_019540cc;
            }
            piVar9 = DAT_019540dc;
            CritSection_ReleaseRef();
          }
          iVar7 = *piVar9;
          if ((((*(char *)(iVar7 + 9) != '\0') || (*(char *)(iVar7 + 10) != '\0')) ||
              (*(char *)(iVar7 + 0xb) != '\0')) && (*(int *)(iVar7 + 0x6c) <= piVar9[1])) {
            iVar7 = (this->base).base.field_c8;
            iVar1 = piVar5[0x89];
            uVar10 = uStack_2c;
            uVar11 = uStack_28;
            uVar12 = uStack_24;
            uVar13 = uStack_20;
            uVar8 = Stats_GetCounterByIndex(0);
            Log_PrintFormatted(piVar9,"%S,%d,%0I64x%0I64x,%d",iVar1,uVar8,uVar10,uVar11,uVar12,
                               uVar13,iVar7);
          }
          iStack_4c = iStack_4c + 1;
        } while (iStack_4c < iVar4);
      }
      uStack_50 = uStack_50 + 1;
    } while (uStack_50 < iVar3);
  }
  if (DAT_0193e588 == 7) {
    Class_LogRoundStart();
  }
  piVar5 = DAT_01277b7c;
  if (((this->base).base.field_c8 == 0) && ((this->base).base.base.byte_68 != 0)) {
    iVar3 = Obj_GetSubobjectAt0xFB8();
    uStack_34 = *(undefined4 *)(iVar3 + 0x20);
    uStack_30 = *(undefined4 *)(iVar3 + 0x24);
    (**(code **)(*piVar5 + 0x90))();
    iVar3 = Table_GetValueById(&uStack_34);
    if ((*(char *)(iVar3 + 0x42) != '\0') && (*(int *)(iVar3 + 0x48) == 4)) {
      uStack_40 = *(undefined4 *)(DAT_01279fd8 + 0x2d0);
      Query_ValidatedHandle(&uStack_40);
      piVar5 = (int *)Map_CheckRangeNonEmpty(0x10);
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 0xa4))(0);
        (**(code **)(*piVar5 + 0xa0))(0);
      }
    }
  }
  (**(code **)((int)(this->base).base.base.base.base.vftable + 100))(&uStack_1c);
  piVar5 = DAT_019540c8;
  if (DAT_019540c8 == (int *)0x0) {
    CritSect_EnterAddRef();
    if (DAT_019540c8 == (int *)0x0) {
      if ((DAT_019540d8 & 2) == 0) {
        DAT_019540d8 = DAT_019540d8 | 2;
        puStack_8 = (undefined1 *)0x1;
        LockFreeList_Push(1,"srm:roundstart");
        puStack_8 = (undefined1 *)0xffffffff;
      }
      DAT_019540c8 = &DAT_019540bc;
    }
    piVar5 = DAT_019540c8;
    CritSection_ReleaseRef();
  }
  iVar3 = *piVar5;
  if ((((*(char *)(iVar3 + 9) != '\0') || (*(char *)(iVar3 + 10) != '\0')) ||
      (*(char *)(iVar3 + 0xb) != '\0')) && (*(int *)(iVar3 + 0x6c) <= piVar5[1])) {
    Log_PrintFormatted(piVar5,"%0I64x%0I64x,%d",uStack_20,uStack_1c,uStack_18,uStack_14,
                       (this->base).base.field_c8);
  }
  ExceptionList = pvStack_10;
  return;
}



// 0075ade0  Game_SetStateTransition

/* AI guess (low): Game_SetStateTransition - Applies state transition with vtable calls, flags
   AI name (med): State transition with vtable calls and flags */

void Game_SetStateTransition
               (int param_1,undefined4 param_2,undefined4 param_3,char param_4,undefined4 param_5)

{
  char cVar1;
  int *in_ECX;
  
  if ((char)param_2 != '\0') {
    Stub_NoOp_0077BD60(1);
  }
  if (param_4 != '\0') {
    *(undefined1 *)(param_1 + 0x23c) = (undefined1)param_3;
    *(undefined1 *)(param_1 + 0x23a) = 1;
    *(char *)(param_1 + 0x23b) = (char)param_2;
    (**(code **)(*in_ECX + 0xe4))(0,param_1);
    return;
  }
  if (in_ECX[0x32] == 0) {
    Mask_SetFlagsAndNotify(0);
    Class_UpdateCounterAndClamp(1);
  }
  else {
    (**(code **)(*in_ECX + 0x230))(param_1,param_2,param_3,1);
  }
  cVar1 = (**(code **)(*in_ECX + 0xd4))();
  if (cVar1 == '\0') {
    Obj_LookupAndCall(param_5);
    (**(code **)(*in_ECX + 0x22c))(param_1,1,param_5);
    (**(code **)(*in_ECX + 0x22c))(param_1,0,param_5);
    if ((in_ECX[0x2a] == 1) || (in_ECX[0x2a] == 2)) {
      (**(code **)(*in_ECX + 0xd8))(param_5);
    }
  }
  (**(code **)(*in_ECX + 0xe4))(param_5,param_1);
  if (in_ECX[0x2a] == 2) {
    Entity_RefreshBindings(param_1,param_5);
  }
  return;
}



// 0075aee0  Pool_SumNodeCounts

/* AI name (med): walks node list summing count field */

int Pool_SumNodeCounts(void)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  Cache_ReclaimStaleNodes();
  iVar1 = Cache_FindNextEntry();
  while (iVar1 != 0) {
    Pool_ReleaseNodes();
    iVar2 = iVar2 + *(int *)(iVar1 + 0x45c);
    iVar1 = Cache_FindNextEntry();
  }
  return iVar2;
}



// 0075af70  Cache_CountUnsettledEntries

/* AI guess (low): Unk_Calls_480c70_0075af70 - Updates children via helpers
   AI guess (low): Entities_UpdateChildren - Updates children via helpers, cache walk
   AI name (med): Counts cache entries failing threshold and virtual check */

int Cache_CountUnsettledEntries(void)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int local_24;
  
  local_24 = 0;
  Cache_ReclaimStaleNodes();
  iVar3 = Cache_FindNextEntry();
  if (iVar3 == 0) {
    return 0;
  }
  do {
    Pool_ReleaseNodes();
    uVar4 = *(uint *)(iVar3 + 0x11c) & 0xffff;
    piVar1 = (int *)(&g_HandleTable)[uVar4 * 2];
    if (((&g_HandleTable_check)[uVar4 * 2] == *(int *)(iVar3 + 0x11c)) && (piVar1 != (int *)0x0)) {
      uVar5 = (&g_HandleTable)[(piVar1[7] & 0xffffU) * 2];
      if ((&g_HandleTable_check)[(piVar1[7] & 0xffffU) * 2] != piVar1[7]) {
        uVar5 = 0;
      }
      cVar2 = Obj_IsValueBelowThreshold(uVar5);
      if ((cVar2 == '\0') && (cVar2 = (**(code **)(*piVar1 + 0x9c))(), cVar2 == '\0')) {
        local_24 = local_24 + 1;
      }
    }
    iVar3 = Cache_FindNextEntry();
  } while (iVar3 != 0);
  return local_24;
}



// 0075b080  Wrap_0075af70

/* AI name (med): Calls FUN_0075af70 after FUN_004e7010 */

undefined4 Wrap_0075af70(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = Table_FindLevelEntry(param_1);
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = Cache_CountUnsettledEntries(iVar1);
  return uVar2;
}



// 0075b0b0  List_CountMatching

/* AI name (med): Counts list items passing predicate */

int List_CountMatching(int param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  
  if (param_1 == 0) {
    return 0;
  }
  iVar3 = 0;
  Cache_ReclaimStaleNodes();
  piVar2 = (int *)Cache_FindNextEntry();
  while (piVar2 != (int *)0x0) {
    Pool_ReleaseNodes();
    if ((*(char *)((int)piVar2 + 0x21a) == '\0') &&
       (cVar1 = (**(code **)(*piVar2 + 0x80))(), cVar1 != '\0')) {
      iVar3 = iVar3 + 1;
    }
    piVar2 = (int *)Cache_FindNextEntry();
  }
  return iVar3;
}



// 0075b130  Lookup_GetRefByIdChain

/* AI guess (low): Lookup_GetRefByIdChain - resolves id then calls helper
   AI name (med): Resolves id then calls helper */

undefined4 Lookup_GetRefByIdChain(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = Table_FindLevelEntry(param_1);
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = List_CountMatching(iVar1);
  return uVar2;
}



// 0075b160  Sum_TwoSlotSizes

/* AI guess (low): Sum_TwoSlotSizes - sums sizes over two slots
   AI name (med): Sums sizes over two slots */

int Sum_TwoSlotSizes(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  iVar3 = 0;
  do {
    iVar1 = HandleTable_ResolveIndexed(iVar3);
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = List_CountMatching(iVar1);
    iVar3 = iVar3 + 1;
    iVar2 = iVar2 + iVar1;
  } while (iVar3 < 2);
  return iVar2;
}



// 0075b1a0  List_CountInactiveEntries

/* AI name (med): iterates list, counts entries with flag zero */

int List_CountInactiveEntries(void)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  Cache_ReclaimStaleNodes();
  iVar1 = Cache_FindNextEntry();
  while (iVar1 != 0) {
    Pool_ReleaseNodes();
    if (*(char *)(iVar1 + 0x21a) == '\0') {
      iVar2 = iVar2 + 1;
    }
    iVar1 = Cache_FindNextEntry();
  }
  return iVar2;
}



// 0075b210  Wrap_LookupAndQuery

/* AI guess (low): Wrap_LookupAndQuery - looks up object by id, forwards to query helper
   AI name (med): Looks up object by id, forwards to query */

undefined4 Wrap_LookupAndQuery(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = Table_FindLevelEntry(param_1);
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = List_CountInactiveEntries(iVar1);
  return uVar2;
}



// 0075b240  Iter_CountInactiveEntries

/* AI name (med): counts entries failing virtual predicate */

int Iter_CountInactiveEntries(void)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = 0;
  Cache_ReclaimStaleNodes();
  piVar2 = (int *)Cache_FindNextEntry();
  while (piVar2 != (int *)0x0) {
    Pool_ReleaseNodes();
    cVar1 = (**(code **)(*piVar2 + 0x80))();
    if (cVar1 == '\0') {
      iVar3 = iVar3 + 1;
    }
    piVar2 = (int *)Cache_FindNextEntry();
  }
  return iVar3;
}



// 0075b2e0  Find_UniqueMatchingEntry

/* AI name (med): Returns single entry matching predicate; zero if multiple */

int Find_UniqueMatchingEntry(void)

{
  int iVar1;
  undefined4 uVar2;
  int *in_ECX;
  int iVar3;
  int iVar4;
  
  if ((char)in_ECX[0xb4] == '\0') {
    return 0;
  }
  iVar3 = 0;
  iVar4 = 0;
  iVar1 = (**(code **)(*in_ECX + 0xd0))();
  if (0 < iVar1) {
    do {
      uVar2 = HandleTable_ResolveIndexed(iVar4);
      iVar1 = Cache_CountUnsettledEntries(uVar2);
      if (iVar1 != 0) {
        if (iVar3 != 0) {
          return 0;
        }
        iVar3 = HandleTable_ResolveIndexed(iVar4);
      }
      iVar4 = iVar4 + 1;
      iVar1 = (**(code **)(*in_ECX + 0xd0))();
    } while (iVar4 < iVar1);
  }
  return iVar3;
}



// 0075b350  sr::srGameType::vf3D

/* WARNING: Type propagation algorithm not settling */

void __thiscall sr::srGameType::vf3D(srGameType *this,int param_2,undefined4 param_3)

{
  float fVar1;
  srGameType *psVar2;
  char cVar3;
  char cVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;
  LONG LVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  short sVar14;
  float fVar15;
  undefined1 auStack_270 [2];
  char local_26e;
  char cStack_26d;
  srGameType *local_26c;
  int local_268;
  int local_264;
  int local_260;
  float fStack_25c;
  int local_258;
  undefined4 *puStack_254;
  int iStack_250;
  int local_24c;
  undefined1 auStack_248 [4];
  float fStack_244;
  undefined **ppuStack_240;
  undefined1 uStack_23c;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined **ppuStack_1f0;
  undefined1 uStack_1ec;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined **ppuStack_1a0;
  undefined1 uStack_19c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined **ppuStack_150;
  undefined1 uStack_14c;
  int iStack_108;
  int iStack_104;
  undefined **local_100;
  undefined1 local_fc;
  int local_b8;
  int local_b4;
  undefined **ppuStack_b0;
  undefined1 uStack_ac;
  int iStack_68;
  int iStack_64;
  Moniker local_60;
  int iStack_18;
  int iStack_14;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e52e62;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)auStack_270;
  uVar5 = DAT_01106d90 ^ (uint)(auStack_270 + -0x10);
  ExceptionList = &local_c;
  local_260 = param_2;
  local_26c = this;
  if ((((this->base).base.base.byte_5b != 0) && (param_2 != 0)) &&
     (cVar3 = Tree_IsAncestorOf(DAT_019579e8), cVar3 != '\0')) {
    local_24c = 0;
    uVar6 = HandleTable_ResolveE(uVar5);
    iVar7 = Table_GetEntryIfValidB();
    local_b8 = 0;
    local_b4 = -0x80000000;
    local_fc = 0;
    local_100 = Adept::PlayerIdentifier::vftable;
    if (iVar7 != 0) {
      Obj_CopyStateFrom(iVar7 + 0x10);
    }
    Netlib::Moniker::ctor_dtor(&local_60,param_2 + 0xe90);
    local_258 = List_FindByKeyPair(&local_60);
    local_268 = 0;
    local_26e = '\0';
    local_264 = 0;
    if ((char)param_3 == '\0') {
      if (iVar7 == 0) {
        cVar3 = Accessor_GetByte0x9ca(uVar6);
        if (cVar3 == '\0') goto LAB_0075bd0c;
        local_268 = this->field_160;
        local_26e = '\x01';
        local_264 = 8;
        iVar7 = HandleTable_ResolvePtr();
        if (iVar7 != 0) {
          local_24c = Table_GetEntryIfValidB();
        }
      }
      else {
        cVar3 = IsDefaultSentinelState();
        if (cVar3 == '\0') {
          local_268 = this->field_15c;
          local_264 = 7;
        }
        else if (*(int *)(iVar7 + 0x234) == 0) {
          local_268 = this->field_154;
          local_264 = 5;
        }
        else {
          local_268 = this->field_158;
          local_264 = 6;
        }
      }
    }
    else {
      local_268 = this->field_164;
      local_264 = 9;
    }
    (**(code **)((int)(this->base).base.base.base.base.vftable + 0x218))
              (param_2,&local_268,param_3,&local_264);
    if (((local_258 != 0) && ((char)param_3 == '\0')) &&
       ((cVar3 = Obj_CompareRefPair(&local_100), cVar3 != '\0' && (local_26e == '\0')))) {
      cVar3 = Cache_IsEntryTypeTwo(param_2 + 0x80);
      if (cVar3 == '\0') {
        uStack_1f8 = 0;
        uStack_1f4 = 0x80000000;
        uStack_23c = 0;
        ppuStack_240 = Adept::PlayerIdentifier::vftable;
        Srm_ReceiveMoney(&local_60,this->field_150,0,1,4,&ppuStack_240,
                         *(undefined4 *)(param_2 + 0xf38),0);
      }
      else {
        uStack_158 = 0;
        uStack_154 = 0x80000000;
        uStack_19c = 0;
        ppuStack_1a0 = Adept::PlayerIdentifier::vftable;
        iVar11 = (int)((float)this->field_150 * this->field_1b4);
        iVar7 = List_FindByKeyPair(&local_60);
        if ((iVar7 != 0) && (Input_AdjustCounterByMode(iVar11,0x1b,0), iVar11 != 0)) {
          piVar10 = DAT_01954058;
          if (DAT_01954058 == (int *)0x0) {
            CritSect_EnterAddRef();
            if (DAT_01954058 == (int *)0x0) {
              if ((DAT_01954054 & 1) == 0) {
                DAT_01954054 = DAT_01954054 | 1;
                uStack_4 = 0;
                LockFreeList_Push(1,"srm:receivemoney");
                uStack_4 = 0xffffffff;
              }
              DAT_01954058 = &DAT_01954048;
            }
            piVar10 = DAT_01954058;
            CritSection_ReleaseRef();
          }
          iVar12 = *piVar10;
          if ((((*(char *)(iVar12 + 9) != '\0') || (*(char *)(iVar12 + 10) != '\0')) ||
              (*(char *)(iVar12 + 0xb) != '\0')) && (*(int *)(iVar12 + 0x6c) <= piVar10[1])) {
            puVar8 = (undefined4 *)ScoreReason_Log(auStack_248,0x1b);
            uStack_4 = 1;
            Log_PrintFormatted(piVar10,"%S,%S,%d,%d",*(undefined4 *)(iVar7 + 0x224),*puVar8,iVar11,0
                              );
            uStack_4 = 0xffffffff;
            StrBuf_Release();
          }
        }
      }
    }
    puStack_254 = *(undefined4 **)(param_2 + 0xe80);
    for (puVar8 = (undefined4 *)*puStack_254; puVar8 != puStack_254; puVar8 = (undefined4 *)*puVar8)
    {
      if ((puVar8[0x16] == 0) && (puVar8[0x17] == -0x80000000)) {
        puVar8[2] = 0;
      }
    }
    fStack_244 = *(float *)(param_2 + 0xe88);
    while( true ) {
      iVar13 = local_260;
      psVar2 = local_26c;
      iVar12 = 0;
      iVar7 = 0;
      iVar11 = -0x80000000;
      ppuStack_150 = Adept::PlayerIdentifier::vftable;
      ppuStack_b0 = Adept::PlayerIdentifier::vftable;
      iStack_108 = 0;
      iStack_104 = -0x80000000;
      iStack_68 = 0;
      iStack_64 = -0x80000000;
      puVar8 = (undefined4 *)**(undefined4 **)(local_260 + 0xe80);
      cVar3 = '\0';
      fVar15 = 0.0;
      cStack_26d = '\0';
      if (puVar8 == puStack_254) break;
      do {
        if (0.0 < (float)puVar8[2]) {
          if ((iVar7 == 0) && (iVar11 == -0x80000000)) {
            if (puVar8 == (undefined4 *)0xfffffff0) {
              piVar10 = (int *)0x0;
            }
            else {
              piVar10 = puVar8 + 0x16;
            }
            iVar7 = *piVar10;
            iVar11 = piVar10[1];
            cStack_26d = *(char *)((int)puVar8 + 0xb1);
            cVar3 = *(char *)((int)puVar8 + 0xb2);
            if (puVar8 == (undefined4 *)0xffffffa0) {
              piVar10 = (int *)0x0;
            }
            else {
              piVar10 = puVar8 + 0x2a;
            }
            iStack_68 = *piVar10;
            iStack_64 = piVar10[1];
            iVar12 = puVar8[0x2e];
            iStack_108 = iVar7;
            iStack_104 = iVar11;
          }
          if (puVar8 == (undefined4 *)0xfffffff0) {
            piVar10 = (int *)0x0;
          }
          else {
            piVar10 = puVar8 + 0x16;
          }
          if ((((iVar7 == *piVar10) && (iVar11 == piVar10[1])) &&
              (cStack_26d == *(char *)((int)puVar8 + 0xb1))) &&
             (cVar3 == *(char *)((int)puVar8 + 0xb2))) {
            if (puVar8 == (undefined4 *)0xffffffa0) {
              piVar10 = (int *)0x0;
            }
            else {
              piVar10 = puVar8 + 0x2a;
            }
            if (((iStack_68 == *piVar10) && (iStack_64 == piVar10[1])) && (iVar12 == puVar8[0x2e]))
            {
              fVar1 = (float)puVar8[2];
              puVar8[2] = 0;
              fVar15 = fVar1 + fVar15;
              iVar11 = iStack_104;
              iVar7 = iStack_108;
            }
          }
        }
        uStack_ac = 0;
        uStack_14c = 0;
        puVar8 = (undefined4 *)*puVar8;
      } while (puVar8 != puStack_254);
      if ((iVar7 == 0) && (iVar11 == -0x80000000)) break;
      fStack_25c = fVar15 / fStack_244;
      if (cStack_26d != '\0') {
        fStack_25c = *(float *)&local_26c->field_0x168 * fStack_25c;
      }
      if (cVar3 == '\0') {
        iVar7 = local_268;
      }
      else {
        iVar7 = (**(code **)((int)(local_26c->base).base.base.base.base.vftable + 0x214))();
      }
      iVar11 = psVar2->field_19c;
      iVar13 = (int)((float)iVar7 * fStack_25c + 0.5);
      iVar7 = iVar13 % iVar11;
      if ((double)iVar11 * 0.5 <= (double)iVar7) {
        iVar7 = iVar11 - iVar7;
      }
      else {
        iVar7 = -iVar7;
      }
      iVar13 = iVar13 + iVar7;
      iVar7 = List_FindByKeyPair(&ppuStack_150);
      if (iVar7 != 0) {
        cVar4 = Cache_IsEntryTypeTwo(local_260 + 0x80);
        cVar3 = cStack_26d;
        if (cVar4 == '\0') {
          uVar6 = 0;
          if (cStack_26d == '\0') {
            iVar11 = local_264;
            if (local_264 == 9) {
              uVar6 = 1;
            }
          }
          else {
            iVar11 = 10;
          }
          Adept::PlayerIdentifier::ctor_dtor
                    ((PlayerIdentifier *)local_26c,iVar7,iVar13,0,1,iVar11,&ppuStack_b0,iVar12,uVar6
                    );
          if ((cVar3 == '\0') && ((char)param_3 == '\0')) {
            *(float *)(iVar7 + 0x46c) = fStack_25c + *(float *)(iVar7 + 0x46c);
          }
        }
        else {
          if ((iStack_108 == local_b8) && (iStack_104 == local_b4)) {
            iVar11 = 0;
          }
          else if (local_26e == '\0') {
            iVar11 = (int)(local_26c->field_1b4 * (float)iVar13);
          }
          else {
            iVar11 = 0;
          }
          uStack_1a8 = 0;
          uStack_1a4 = 0x80000000;
          uStack_1ec = 0;
          ppuStack_1f0 = Adept::PlayerIdentifier::vftable;
          if (((local_26c->field_19c <= iVar11) || (iVar11 < 0)) &&
             (Input_AdjustCounterByMode(iVar11,0x19,0), iVar11 != 0)) {
            piVar10 = DAT_01954044;
            if (DAT_01954044 == (int *)0x0) {
              CritSect_EnterAddRef();
              if (DAT_01954044 == (int *)0x0) {
                if ((DAT_01954040 & 1) == 0) {
                  DAT_01954040 = DAT_01954040 | 1;
                  uStack_4 = 8;
                  LockFreeList_Push(1,"srm:receivemoney");
                  uStack_4 = 0xffffffff;
                }
                DAT_01954044 = &DAT_01954034;
              }
              piVar10 = DAT_01954044;
              CritSection_ReleaseRef();
            }
            iVar12 = *piVar10;
            if ((((*(char *)(iVar12 + 9) != '\0') || (*(char *)(iVar12 + 10) != '\0')) ||
                (*(char *)(iVar12 + 0xb) != '\0')) && (*(int *)(iVar12 + 0x6c) <= piVar10[1])) {
              puVar8 = (undefined4 *)ScoreReason_Log(&iStack_250,0x19);
              uStack_4 = 9;
              Log_PrintFormatted(piVar10,"%S,%S,%d,%d",*(undefined4 *)(iVar7 + 0x224),*puVar8,iVar11
                                 ,0);
              uStack_4 = 0xffffffff;
              if ((iStack_250 != 0) &&
                 (LVar9 = InterlockedDecrement((LONG *)(iStack_250 + -4)), LVar9 == 0)) {
                Mem_FreeOrRelease(iStack_250 + -4,DAT_011e86d8);
              }
            }
          }
        }
      }
    }
    uStack_ac = 0;
    uStack_14c = 0;
    if ((char)param_3 == '\0') {
      uVar5 = 0;
      if (((local_b8 == iStack_18) && (local_b4 == iStack_14)) &&
         ((iStack_18 != 0 || (iStack_14 != -0x80000000)))) {
        uVar5 = 1;
      }
      sVar14 = -1;
      if (*(short *)(local_260 + 0xf3c) != -1) {
        uVar5 = uVar5 | 0x10;
        sVar14 = *(short *)(local_260 + 0xf3c);
      }
      cVar3 = Check_SubobjectReady();
      if (cVar3 != '\0') {
        uVar5 = uVar5 | 0x40;
      }
      if (local_258 != 0) {
        cVar3 = Cache_IsEntryTypeTwo(iVar13 + 0x80);
        if (cVar3 == '\0') {
          uVar5 = uVar5 | 4;
        }
        else {
          uVar5 = uVar5 | 8;
        }
      }
      if ((*(int *)(iVar13 + 0x2d0) == 10) || (*(int *)(iVar13 + 0x2d0) == 1)) {
        uVar5 = uVar5 | 0x80;
      }
      if (local_26e == '\0') {
        (**(code **)((int)(local_26c->base).base.base.base.base.vftable + 0x280))
                  (&local_60,&local_100,sVar14,uVar5,*(undefined4 *)(iVar13 + 0xf38));
      }
      else if (local_24c == 0) {
        (**(code **)((int)(local_26c->base).base.base.base.base.vftable + 0x280))
                  (&local_60,&local_100,sVar14,uVar5 | 0x20,*(undefined4 *)(iVar13 + 0xf38));
      }
      else {
        (**(code **)((int)(local_26c->base).base.base.base.base.vftable + 0x280))
                  (&local_60,local_24c + 0x10,sVar14,uVar5 | 0x20,*(undefined4 *)(iVar13 + 0xf38));
      }
    }
    Obj_ResetAllFields();
  }
LAB_0075bd0c:
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)auStack_270);
  return;
}



// 0075bd40  Adept::PlayerIdentifier::ctor_dtor

void __thiscall Adept::PlayerIdentifier::ctor_dtor(PlayerIdentifier *this,undefined4 *param_2)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  float10 fVar9;
  double dVar10;
  undefined1 auStack_ac [4];
  float fStack_a8;
  PlayerIdentifier *local_a4;
  int iStack_a0;
  int iStack_9c;
  int iStack_98;
  int iStack_94;
  int iStack_90;
  undefined1 auStack_8c [4];
  int iStack_88;
  int iStack_84;
  int *piStack_80;
  undefined4 *local_7c;
  double local_78 [3];
  undefined **ppuStack_60;
  undefined1 uStack_5c;
  int iStack_18;
  int iStack_14;
  uint local_c;
  
  local_c = DAT_01106d90 ^ (uint)auStack_ac;
  local_7c = param_2;
  local_78[0] = 0.0;
  local_78[1] = 0.0;
  local_a4 = this;
  iStack_9c = (**(code **)((int)(this->base).vftable + 0xd0))();
  fStack_a8 = 0.0;
  if (0 < iStack_9c) {
    do {
      iVar3 = HandleTable_ResolveIndexed(fStack_a8);
      iStack_a0 = *(int *)(iVar3 + 0x2c);
      iVar3 = Pool_ReleaseInactiveNodes();
      iVar7 = 0;
      if (0 < iVar3) {
        do {
          iVar4 = List_GetNthValidEntry(iVar7);
          if (iVar4 != 0) {
            fVar9 = (float10)List_SumDoubleField();
            local_78[iStack_a0] = (double)(fVar9 + (float10)local_78[iStack_a0]);
          }
          iVar7 = iVar7 + 1;
        } while (iVar7 < iVar3);
      }
      fStack_a8 = (float)((int)fStack_a8 + 1);
    } while ((int)fStack_a8 < iStack_9c);
  }
  iStack_84 = *(int *)(local_a4[1].base.name + 0x24);
  iStack_94 = *(int *)(local_a4[1].base.name + 0x20);
  iStack_a0 = 0;
  if (0 < iStack_9c) {
    do {
      iVar3 = iStack_a0;
      iVar7 = HandleTable_ResolveIndexed(iStack_a0);
      local_78[2] = local_78[*(int *)(iVar7 + 0x2c)];
      if (local_78[2] != 0.0) {
        iStack_90 = iVar7 + 0x1c;
        iStack_88 = Pool_ReleaseInactiveNodes();
        iStack_98 = 0;
        if (0 < iStack_88) {
          do {
            iVar3 = iStack_98;
            iVar7 = List_GetNthValidEntry(iStack_98);
            if (iVar7 != 0) {
              piStack_80 = *(int **)(iVar7 + 0x1e8);
              while( true ) {
                iStack_18 = 0;
                iStack_14 = -0x80000000;
                ppuStack_60 = vftable;
                piVar6 = (int *)**(int **)(iVar7 + 0x1e8);
                bVar1 = false;
                dVar10 = 0.0;
                if (piVar6 == piStack_80) break;
                do {
                  if (*(double *)(piVar6 + 2) != 0.0) {
                    if (!bVar1) {
                      bVar1 = true;
                      if (piVar6 == (int *)0xfffffff0) {
                        piVar5 = (int *)0x0;
                      }
                      else {
                        piVar5 = piVar6 + 0x16;
                      }
                      iStack_18 = *piVar5;
                      iStack_14 = piVar5[1];
                    }
                    if (piVar6 == (int *)0xfffffff0) {
                      piVar5 = (int *)0x0;
                    }
                    else {
                      piVar5 = piVar6 + 0x16;
                    }
                    if ((iStack_18 == *piVar5) && (iStack_14 == piVar5[1])) {
                      dVar10 = *(double *)(piVar6 + 2) + dVar10;
                      piVar6[2] = 0;
                      piVar6[3] = 0;
                    }
                  }
                  uStack_5c = 0;
                  piVar6 = (int *)*piVar6;
                } while (piVar6 != piStack_80);
                if (!bVar1) break;
                fStack_a8 = (float)(dVar10 / local_78[2]);
                Class_SetHandle(*local_7c);
                cVar2 = Cache_IsEntryTypeTwo(auStack_8c);
                if (cVar2 == '\0') {
                  uVar8 = 0xe;
                  iVar3 = iStack_84;
                }
                else {
                  uVar8 = 0xd;
                  iVar3 = iStack_94;
                }
                iVar4 = (int)((float)iVar3 * fStack_a8 + 0.5);
                iVar3 = iVar4 % (int)local_a4[1].nonce_hi;
                if ((float)(int)local_a4[1].nonce_hi * 0.5 <= (float)iVar3) {
                  iVar3 = local_a4[1].nonce_hi - iVar3;
                }
                else {
                  iVar3 = -iVar3;
                }
                ctor_dtor(local_a4,iVar7,iVar3 + iVar4,0,1,uVar8,&ppuStack_60,0,
                          (int)(fStack_a8 * 100.0));
              }
              uStack_5c = 0;
              iVar3 = iStack_98;
            }
            iStack_98 = iVar3 + 1;
          } while (iStack_98 < iStack_88);
          iVar3 = iStack_a0;
        }
      }
      iStack_a0 = iVar3 + 1;
    } while (iStack_a0 < iStack_9c);
  }
  __security_check_cookie(local_c ^ (uint)auStack_ac);
  return;
}



// 0075c070  Adept::PlayerIdentifier::ctor_dtor

void __thiscall Adept::PlayerIdentifier::ctor_dtor(PlayerIdentifier *this)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  float10 fVar8;
  float fVar9;
  float fStack_74;
  int iStack_70;
  int iStack_6c;
  float fStack_68;
  int *piStack_64;
  int iStack_60;
  int iStack_5c;
  int iStack_58;
  undefined **ppuStack_54;
  undefined1 uStack_50;
  int iStack_c;
  int iStack_8;
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)&fStack_74;
  iStack_58 = (**(code **)((int)(this->base).vftable + 0xd0))();
  iStack_6c = 0;
  if (0 < iStack_58) {
    do {
      iStack_5c = HandleTable_ResolveIndexed(iStack_6c);
      iStack_5c = iStack_5c + 0x1c;
      fStack_74 = 0.0;
      iStack_70 = Pool_ReleaseInactiveNodes();
      iVar7 = 0;
      if (0 < iStack_70) {
        do {
          iVar3 = List_GetNthValidEntry(iVar7);
          if (iVar3 != 0) {
            fVar8 = (float10)List_SumWeightValues();
            fStack_74 = (float)(fVar8 + (float10)fStack_74);
          }
          iVar7 = iVar7 + 1;
        } while (iVar7 < iStack_70);
      }
      if ((0.0001 < ABS(fStack_74)) && (iStack_60 = 0, 0 < iStack_70)) {
        do {
          iVar7 = iStack_60;
          iVar3 = List_GetNthValidEntry(iStack_60);
          if (iVar3 != 0) {
            piStack_64 = *(int **)(iVar3 + 500);
            while( true ) {
              iStack_c = 0;
              iStack_8 = -0x80000000;
              ppuStack_54 = vftable;
              piVar5 = (int *)**(int **)(iVar3 + 500);
              bVar2 = false;
              fVar9 = 0.0;
              fStack_68 = 0.0;
              if (piVar5 == piStack_64) break;
              do {
                fStack_68 = fVar9;
                if ((float)piVar5[2] != 0.0) {
                  if (!bVar2) {
                    bVar2 = true;
                    if (piVar5 == (int *)0xfffffff0) {
                      piVar4 = (int *)0x0;
                    }
                    else {
                      piVar4 = piVar5 + 0x16;
                    }
                    iStack_c = *piVar4;
                    iStack_8 = piVar4[1];
                  }
                  if (piVar5 == (int *)0xfffffff0) {
                    piVar4 = (int *)0x0;
                  }
                  else {
                    piVar4 = piVar5 + 0x16;
                  }
                  if ((iStack_c == *piVar4) && (iStack_8 == piVar4[1])) {
                    fStack_68 = (float)piVar5[2] + fVar9;
                    piVar5[2] = 0;
                  }
                }
                uStack_50 = 0;
                piVar5 = (int *)*piVar5;
                fVar9 = fStack_68;
              } while (piVar5 != piStack_64);
              if (!bVar2) break;
              uVar1 = this[1].nonce_hi;
              iVar6 = (int)((float)*(int *)(this[1].base.name + 0x2c) * (fStack_68 / fStack_74) +
                           0.5);
              iVar7 = iVar6 % (int)uVar1;
              if ((float)(int)uVar1 * 0.5 <= (float)iVar7) {
                iVar7 = uVar1 - iVar7;
              }
              else {
                iVar7 = -iVar7;
              }
              ctor_dtor(this,iVar3,iVar7 + iVar6,0,1,0x10,&ppuStack_54,0,
                        (int)((fStack_68 / fStack_74) * 100.0));
              Input_AdjustCounterByMode(0,0x25,(int)fStack_68);
            }
            uStack_50 = 0;
            iVar7 = iStack_60;
          }
          iStack_60 = iVar7 + 1;
        } while (iStack_60 < iStack_70);
      }
      iStack_6c = iStack_6c + 1;
    } while (iStack_6c < iStack_58);
  }
  __security_check_cookie(local_4 ^ (uint)&fStack_74);
  return;
}



// 0075c300  Scene_ForEachNotifyChild

/* AI guess (low): Scene_ForEachNotifyChild - iterates objects and applies callback when predicate
   true
   AI name (med): Iterates objects, callback when predicate true */

void Scene_ForEachNotifyChild
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  
  Cache_ReclaimStaleNodes();
  piVar2 = (int *)Cache_FindNextEntry();
  if (piVar2 != (int *)0x0) {
    do {
      Pool_ReleaseNodes();
      iVar3 = param_1 + 0x128;
      (**(code **)(*piVar2 + 0x154))(param_1 + 0x128);
      cVar1 = Cache_IsEntryTypeTwo(iVar3);
      if (cVar1 != '\0') {
        Event_QueueDeferredParams(param_2,param_3,param_4,param_5);
      }
      piVar2 = (int *)Cache_FindNextEntry();
    } while (piVar2 != (int *)0x0);
  }
  return;
}



// 0075c3a0  sr::srGameType::vf8D

/* WARNING: Type propagation algorithm not settling */

undefined4 __thiscall sr::srGameType::vf8D(srGameType *this,int *param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int local_18;
  uint local_14;
  uint local_10;
  int local_c;
  int local_8 [2];
  
  if ((int)param_2 < this->field_28c) {
    return 0;
  }
  local_8[0] = 0;
  local_8[1] = 0;
  local_10 = 0;
  local_c = 0;
  if ((this->field_28c != 0) && (local_c = List_CountInactiveEntries(param_3), local_c == 0)) {
    return 0;
  }
  param_2 = local_8;
  local_14 = 0;
  do {
    iVar4 = 0;
    iVar1 = HandleTable_ResolveIndexed(local_14);
    if (iVar1 == param_3) {
      local_10 = local_14;
    }
    iVar1 = Pool_ReleaseInactiveNodes();
    if (0 < iVar1) {
      local_18 = *param_2;
      do {
        uVar2 = List_GetNthValidEntry(iVar4);
        iVar3 = (**(code **)((int)(this->base).base.base.base.base.vftable + 0x20c))(uVar2);
        local_18 = local_18 + iVar3;
        iVar4 = iVar4 + 1;
      } while (iVar4 < iVar1);
      *param_2 = local_18;
    }
    param_2 = param_2 + 1;
    local_14 = local_14 + 1;
  } while ((int)local_14 < 2);
  if (this->field_28c == 0) {
    local_10 = (uint)(local_8[1] <= local_8[0]);
    param_3 = HandleTable_ResolveIndexed(local_10);
    local_c = List_CountInactiveEntries(param_3);
    if (local_c == 0) {
      return 0;
    }
  }
  if (local_8[1 - local_10] <= local_8[local_10]) {
    return 0;
  }
  local_c = (int)((float)(local_8[1 - local_10] - local_8[local_10]) * this->field_288) / local_c;
  iVar1 = this->field_19c;
  iVar4 = local_c % iVar1;
  if ((float)iVar1 * 0.5 <= (float)iVar4) {
    iVar4 = iVar1 - iVar4;
  }
  else {
    iVar4 = -iVar4;
  }
  Adept::PlayerIdentifier::ctor_dtor((PlayerIdentifier *)this,param_3,iVar4 + local_c,0x20,0);
  return 1;
}



// 0075c540  sr::srGameType::vf77

void __thiscall sr::srGameType::vf77(srGameType *this)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined1 auStackY_c8 [128];
  int iVar6;
  uint *puStack_28;
  uint auStack_24 [4];
  uint uStack_14;
  uint uStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e52e98;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  gaia::gaiaGameType::vf77(&this->base,DAT_01106d90 ^ (uint)(auStackY_c8 + 0x8c));
  if (this->field_209 == false) {
    ExceptionList = local_c;
    return;
  }
  AK::SoundEngine::RenderAudio_dup();
  iVar5 = 0;
  uStack_4 = 0;
  if (DAT_0193f324 != '\0') goto LAB_0075c82e;
  puStack_28 = (uint *)&this->field_0x384;
  this->field_209 = false;
  do {
    uVar2 = HandleTable_ResolveIndexed(iVar5);
    uVar3 = List_CountInactiveEntries(uVar2);
    auStack_24[iVar5 + 2] = uVar3;
    uVar4 = Iter_CountInactiveEntries(uVar2);
    iVar6 = (this->base).base.field_c8;
    auStack_24[iVar5] = uVar4;
    auStack_24[iVar5 + 4] = uVar3 - uVar4;
    if (iVar6 == 0) {
      *puStack_28 = uVar3;
    }
    puStack_28 = puStack_28 + 1;
    iVar5 = iVar5 + 1;
  } while (iVar5 < 2);
  cVar1 = Query_IsListEmpty();
  if ((cVar1 == '\0') && (cVar1 = Obj_IsStateTwo(), cVar1 == '\0')) {
    cVar1 = Query_StateEqualsOne();
    if (cVar1 != '\0') {
      if ((this->base).base.field_c8 != 0) {
        puStack_28 = (uint *)&this->field_0x384;
        iVar5 = 0;
        do {
          uVar2 = HandleTable_ResolveIndexed(iVar5);
          if (*puStack_28 < auStack_24[iVar5 + 2]) {
            Pick_LowestCostEntity(uVar2,auStack_24[iVar5 + 2] - *puStack_28);
          }
          puStack_28 = puStack_28 + 1;
          iVar5 = iVar5 + 1;
        } while (iVar5 < 2);
      }
      uVar3 = auStack_24[3] + auStack_24[2];
      uVar4 = (**(code **)(DAT_0193e520 + 0x1c))();
      if (uVar4 < uVar3) {
        iVar5 = (**(code **)(DAT_0193e520 + 0x1c))();
        iVar5 = uVar3 - iVar5;
        if (auStack_24[3] < auStack_24[2]) {
          iVar6 = iVar5;
          uVar2 = HandleTable_ResolveIndexed(0);
          Pick_LowestCostEntity(uVar2,iVar6);
          uVar3 = iVar5 - auStack_24[0];
          if (0 < (int)uVar3) goto LAB_0075c76a;
        }
        else {
          iVar6 = iVar5;
          uVar2 = HandleTable_ResolveIndexed(1);
          Pick_LowestCostEntity(uVar2,iVar6);
          uVar3 = iVar5 - auStack_24[1];
          if (0 < (int)uVar3) {
            uVar2 = 0;
            goto LAB_0075c76c;
          }
        }
      }
    }
  }
  else if (uStack_10 < uStack_14) {
    uVar3 = auStack_24[0];
    uVar2 = HandleTable_ResolveIndexed(0);
    Pick_LowestCostEntity(uVar2,uVar3);
    if (uStack_14 < auStack_24[1] + uStack_10) {
      uVar3 = (auStack_24[1] - uStack_14) + uStack_10;
LAB_0075c76a:
      uVar2 = 1;
LAB_0075c76c:
      uVar2 = HandleTable_ResolveIndexed(uVar2);
      Pick_LowestCostEntity(uVar2,uVar3);
    }
  }
  else if (uStack_14 < uStack_10) {
    uVar3 = auStack_24[1];
    uVar2 = HandleTable_ResolveIndexed(1);
    Pick_LowestCostEntity(uVar2,uVar3);
    if (uStack_10 < auStack_24[0] + uStack_14) {
      uVar3 = (auStack_24[0] - uStack_10) + uStack_14;
      uVar2 = 0;
      goto LAB_0075c76c;
    }
  }
  else if (uStack_14 == uStack_10) {
    uVar3 = auStack_24[0];
    uVar2 = HandleTable_ResolveIndexed(0);
    Pick_LowestCostEntity(uVar2,uVar3);
    uVar3 = auStack_24[1];
    goto LAB_0075c76a;
  }
  if ((DAT_0193ebec != '\0') || (DAT_0193ebf6 != '\0')) {
    cVar1 = Query_IsListEmpty();
    if (cVar1 == '\0') {
      if (0 < (this->base).base.field_c8) {
        puStack_28 = (uint *)&this->field_0x384;
        iVar5 = 0;
        do {
          uVar2 = HandleTable_ResolveIndexed(iVar5);
          uVar3 = List_CountInactiveEntries(uVar2);
          Iter_CountInactiveEntries(uVar2);
          if (uVar3 < *puStack_28) {
            Adept::PlayerIdentifier::ctor_dtor((PlayerIdentifier *)this,uVar2,*puStack_28 - uVar3);
          }
          puStack_28 = puStack_28 + 1;
          iVar5 = iVar5 + 1;
        } while (iVar5 < 2);
      }
    }
    else if (uStack_10 < uStack_14) {
      iVar5 = (uStack_14 - auStack_24[1]) - uStack_10;
      uVar2 = HandleTable_ResolveIndexed(1);
      Adept::PlayerIdentifier::ctor_dtor((PlayerIdentifier *)this,uVar2,iVar5);
    }
    else if (uStack_14 < uStack_10) {
      iVar5 = (uStack_10 - auStack_24[0]) - uStack_14;
      uVar2 = HandleTable_ResolveIndexed(0);
      Adept::PlayerIdentifier::ctor_dtor((PlayerIdentifier *)this,uVar2,iVar5);
    }
  }
LAB_0075c82e:
  uStack_4 = 0xffffffff;
  Network_CheckLockHoldTime();
  ExceptionList = local_c;
  return;
}



// 0075c860  Obj_ResetOwnedBuffer

/* AI name (med): Frees owned buffer at +4 and zeroes fields */

void Obj_ResetOwnedBuffer(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
    Mem_FreeOrRelease(*(int *)(in_ECX + 4),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  return;
}



// 0075c890  Wrap_CallAndOffsetPointer

/* AI guess (low): Wrap_CallAndOffsetPointer - calls helper and returns base plus scaled offset
   AI name (med): Calls helper, returns base plus scaled offset */

int Wrap_CallAndOffsetPointer(int param_1,int param_2,undefined4 param_3)

{
  Struct_CopyTriplePtr(param_1,param_2,param_3);
  return param_1 + param_2 * 4;
}



// 0075c930  w_memmove_s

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



// 0075c970  w_memmove_s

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



// 0075ca50  sr::srGameType::vf13

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Type propagation algorithm not settling */

void __thiscall sr::srGameType::vf13(srGameType *this)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  code *pcVar7;
  int iVar8;
  int iVar9;
  undefined8 local_6638;
  undefined1 local_6630 [8];
  ParamErrorBase local_6628 [12];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e52ecb;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_6638;
  ExceptionList = &local_c;
  Adept::GameTypeRounds::vf13((GameTypeRounds *)this,DAT_01106d90 ^ (uint)(local_6630 + -0x18));
  this->field_200 = 0.0;
  if (DAT_0193e588 == 7) {
    piVar2 = (int *)Timer_GetTickStamp(local_6630);
    local_6638 = (double)*piVar2;
    if (*piVar2 < 0) {
      local_6638 = local_6638 + 4294967296.0;
    }
    local_6638 = local_6638 / 1000.0;
    this->field_200 = local_6638;
    if (local_6638 < (this->base).base.time_d0) {
      (this->base).base.time_d0 = local_6638;
    }
  }
  Noop_Void_2();
  if ((this->base).base.base.byte_58 != 0) {
    iVar3 = HandleTable_LookupB();
    if (iVar3 == 0) {
      Connect::ParamErrorBase::ctor_dtor(local_6628);
      local_4 = 0;
      uVar4 = IO_ConstructStreamAndCall(&this->field_218,local_6628,4,DAT_01959558);
      Handle_AssignNodeRef(uVar4);
      local_4 = 0xffffffff;
      local_6628[0].vftable = Connect::ParamErrorBase::vftable;
      if (local_6628[0].field_04 != (void *)0x0) {
        _eh_vector_destructor_iterator_
                  (local_6628[0].field_04,4,*(int *)((int)local_6628[0].field_04 + -4),
                   StrBuf_Release);
        Mem_FreeOrRelease((int)local_6628[0].field_04 + -4,DAT_011e86d8);
      }
    }
    Event_DispatchPendingTimers();
    if (this->obj_378 != (void *)0x0) {
      Obj_ShutdownAndRelease();
    }
    iVar8 = 0;
    iVar9 = 0;
    iVar3 = (**(code **)((int)(this->base).base.base.base.base.vftable + 0xd0))();
    if (0 < iVar3) {
      do {
        uVar4 = HandleTable_ResolveIndexed(iVar9);
        iVar3 = List_CountInactiveEntries(uVar4);
        if (iVar3 != 0) {
          iVar8 = iVar8 + 1;
        }
        iVar9 = iVar9 + 1;
        iVar3 = (**(code **)((int)(this->base).base.base.base.base.vftable + 0xd0))();
      } while (iVar9 < iVar3);
    }
    iVar3 = (**(code **)((int)(this->base).base.base.base.base.vftable + 0xd0))();
    if (iVar8 == iVar3) {
      this->field_2d0 = true;
    }
    iVar3 = Pool_FindMaxPriority();
    iVar8 = Lookup_FindMatchingHandle(iVar3);
    if (((iVar3 != 0) && (iVar8 != 0)) &&
       ((this->base).base.field_b8 + -1 <= *(int *)(iVar3 + 0x54) - *(int *)(iVar8 + 0x54))) {
      (this->base).base.byte_c4 = 1;
    }
  }
  if ((((this->base).base.base.byte_58 != 0) && ((this->base).base.base.byte_5b != 0)) &&
     (this->field_298 != false)) {
    cVar1 = (**(code **)((int)(this->base).base.base.base.base.vftable + 0x1a8))();
    if (cVar1 == '\0') {
LAB_0075cc74:
      if (this->field_328 == false) goto LAB_0075cc90;
      pcVar7 = *(code **)((int)(this->base).base.base.base.base.vftable + 0x228);
      this->field_328 = false;
    }
    else {
      cVar1 = Audio_RenderUpdate();
      if (cVar1 == '\0') goto LAB_0075cc74;
      if (this->field_328 != false) goto LAB_0075cc90;
      pcVar7 = *(code **)((int)(this->base).base.base.base.base.vftable + 0x224);
      this->field_328 = true;
    }
    (*pcVar7)();
  }
LAB_0075cc90:
  if ((DAT_0193e588 == 0) || ((this->base).base.field_0xc6 != '\0')) goto LAB_0075cdc5;
  (this->base).base.field_0xc6 = 1;
  iVar3 = Pool_FindMaxPriority();
  iVar8 = Lookup_FindMatchingHandle(iVar3);
  if ((iVar3 == 0) || (iVar8 == 0)) {
LAB_0075ccee:
    this->field_2e8 = this->field_2e8 + 1;
  }
  else {
    iVar9 = Pool_ReleaseInactiveNodes();
    iVar5 = Pool_ReleaseInactiveNodes();
    if (iVar9 != iVar5) goto LAB_0075ccee;
    this->field_2e8 = 0;
  }
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = Pool_ReleaseInactiveNodes();
  }
  if (iVar8 == 0) {
    iVar8 = 0;
  }
  else {
    iVar8 = Pool_ReleaseInactiveNodes();
  }
  piVar2 = DAT_01277b7c;
  iVar9 = Obj_GetSubobjectAt0xFB8();
  local_6638 = *(double *)(iVar9 + 0x20);
  (**(code **)(*piVar2 + 0x90))();
  cVar1 = Query_IsListEmpty();
  if (cVar1 == '\0') {
    cVar1 = Obj_IsStateTwo();
    if (cVar1 != '\0') goto LAB_0075cd6f;
    iVar9 = Table_GetValueByKey(&local_6638);
  }
  else {
LAB_0075cd6f:
    iVar9 = Vec_GetEntryField18(&local_6638);
  }
  if ((iVar9 == 0) || (iVar9 = *(int *)(iVar9 + 0x44), 0xf < iVar9)) {
    uVar6 = 0xc;
  }
  else if (iVar9 < 0xc) {
    if (iVar9 < 8) {
      uVar6 = iVar9 / 2 + 1;
    }
    else {
      uVar6 = 6;
    }
  }
  else {
    uVar6 = 8;
  }
  if ((uint)(iVar3 + iVar8) < uVar6) {
    this->field_2ec = this->field_2ec + 1;
  }
  else {
    this->field_2ec = 0;
  }
LAB_0075cdc5:
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_6638);
  return;
}



// 0075cdf0  sr::srGameType::vf5A

/* WARNING: Type propagation algorithm not settling */

void __thiscall sr::srGameType::vf5A(srGameType *this)

{
  int iVar1;
  undefined4 unaff_ESI;
  int *piVar2;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  void *pvStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e52f0e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  Adept::GameTypeRounds::vf5A((GameTypeRounds *)this,DAT_01106d90 ^ (int)register0x00000010 - 0x24U)
  ;
  if ((this->base).base.base.byte_5b != 0) {
    Adept::PlayerIdentifier::ctor_dtor((PlayerIdentifier *)this);
  }
  (**(code **)((int)(this->base).base.base.base.base.vftable + 100))(&local_1c);
  piVar2 = DAT_019540f0;
  if (DAT_019540f0 == (int *)0x0) {
    CritSect_EnterAddRef();
    if (DAT_019540f0 == (int *)0x0) {
      if ((DAT_019540ec & 1) == 0) {
        DAT_019540ec = DAT_019540ec | 1;
        puStack_8 = (undefined1 *)0x0;
        LockFreeList_Push(1,"srm:roundend");
        puStack_8 = (undefined1 *)0xffffffff;
      }
      DAT_019540f0 = &DAT_019540e0;
    }
    piVar2 = DAT_019540f0;
    CritSection_ReleaseRef();
  }
  iVar1 = *piVar2;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar2[1])) {
    Log_PrintFormatted(piVar2,"%0I64x%0I64x,%d",unaff_ESI,local_1c,uStack_18,uStack_14,
                       (this->base).base.field_c8);
  }
  iVar1 = this->field_254;
  while (0 < iVar1) {
    (**(code **)((int)(this->base).base.base.base.base.vftable + 0x228))();
    iVar1 = this->field_254;
  }
  if (DAT_01268d40 != 0) {
    Spooler_AllocBuffer(0);
  }
  ExceptionList = pvStack_10;
  return;
}



// 0075cf20  sr::srGameType::vf6C

/* WARNING: Type propagation algorithm not settling */

uint __thiscall sr::srGameType::vf6C(srGameType *this)

{
  int *piVar1;
  code *pcVar2;
  void *pvVar3;
  char cVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 unaff_EDI;
  float10 fVar11;
  undefined4 *puVar12;
  undefined4 uVar13;
  undefined4 uStack_c;
  undefined1 auStack_8 [8];
  
  uVar8 = this->field_2cc;
  cVar4 = Iter_AnyFlagSet();
  if (cVar4 == '\0') {
    cVar4 = (**(code **)((int)(this->base).base.base.base.base.vftable + 0x1a8))();
    if (cVar4 != '\0') {
      fVar11 = (float10)(**(code **)((int)(this->base).base.base.base.base.vftable + 0x130))();
      if ((float10)0 < fVar11) {
        if ((this->base).base.field_a8 == 4) {
          cVar4 = (**(code **)((int)(this->base).base.base.base.base.vftable + 0x27c))();
          if (cVar4 == '\0') goto LAB_0075d0b3;
        }
LAB_0075cf99:
        fVar11 = (float10)Obj_GetVirtualDelta();
        if (((float10)10.0 <= fVar11) || ((this->base).base.field_a8 == 4)) {
          cVar4 = (**(code **)((int)(this->base).base.base.base.base.vftable + 0x68))(0);
          if (cVar4 == '\0') {
            iVar5 = Find_UniqueMatchingEntry();
            if (iVar5 != 0) {
              cVar4 = (**(code **)((int)(this->base).base.base.base.base.vftable + 0x23c))();
              if ((cVar4 == '\0') &&
                 ((this->field_2c0 < 1 || (this->field_2c4 == *(int *)(iVar5 + 0x2c))))) {
                pcVar2 = *(code **)((int)(this->base).base.base.base.base.vftable + 200);
                piVar1 = (int *)(iVar5 + 0x2c);
                iVar5 = *piVar1;
                this->field_2bc = iVar5;
                uStack_c = 0;
                piVar6 = (int *)(*pcVar2)(auStack_8 + -8);
                if (iVar5 == *piVar6) {
                  (**(code **)((int)(this->base).base.base.base.base.vftable + 0x130))();
                  iVar7 = Math_RoundDoubleToInt64();
                  iVar5 = this->field_19c;
                  iVar7 = iVar7 * this->field_18c;
                  if (this->field_190 < iVar7) {
                    iVar7 = this->field_190;
                  }
                  iVar10 = iVar7 % iVar5;
                  if ((float)iVar5 * 0.5 <= (float)iVar10) {
                    iVar10 = iVar5 - iVar10;
                  }
                  else {
                    iVar10 = -iVar10;
                  }
                  (**(code **)((int)(this->base).base.base.base.base.vftable + 0x130))();
                  uVar8 = Math_RoundDoubleToInt64();
                  uVar13 = 0x15;
                  iVar10 = iVar10 + iVar7;
                  puVar12 = &uStack_c;
                  uVar9 = (**(code **)((int)(this->base).base.base.base.base.vftable + 200))
                                    (puVar12,iVar10,0x15);
                  uVar9 = Table_FindLevelEntry(uVar9);
                  Adept::PlayerIdentifier::ctor_dtor
                            ((PlayerIdentifier *)this,uVar9,puVar12,iVar10,uVar13);
                  (**(code **)((int)(this->base).base.base.base.base.vftable + 0x248))
                            (piVar1,unaff_EDI,0,0x14,0x14);
                }
                else {
                  uVar8 = 0x11;
                  (**(code **)((int)(this->base).base.base.base.base.vftable + 0x248))
                            (piVar1,this->field_184,0,0x11,0x11);
                }
                (**(code **)((int)(this->base).base.base.base.base.vftable + 0x1a0))();
              }
            }
          }
        }
        return uVar8;
      }
      if ((this->base).base.field_a8 != 4) {
        cVar4 = (**(code **)((int)(this->base).base.base.base.base.vftable + 0x27c))();
        if (cVar4 != '\0') {
          Obj_CallVirtual1C8();
          goto LAB_0075cf99;
        }
      }
LAB_0075d0b3:
      pvVar3 = (this->base).base.base.base.base.vftable;
      uVar9 = (**(code **)((int)pvVar3 + 200))(auStack_8,this->field_188,0,0x13,0x13);
      (**(code **)((int)pvVar3 + 0x248))(uVar9);
      (**(code **)((int)(this->base).base.base.base.base.vftable + 0x1a0))();
      return 4;
    }
  }
  return uVar8;
}



// 0075d180  Vec_ClearAndFree

/* AI name (med): Frees array buffer and zeroes begin/end/cap */

void Vec_ClearAndFree(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
    Mem_FreeOrRelease(*(int *)(in_ECX + 4),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  return;
}



// 0075d1b0  Fill_DwordCopyRange

/* AI name (med): copies dword value count times, returns end pointer */

undefined4 * Fill_DwordCopyRange(undefined4 *param_1,int param_2,undefined4 *param_3)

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



// 0075d1e0  Mem_FillDwordsReturnEnd

/* AI name (med): fills count dwords with value, returns end pointer */

undefined4 * Mem_FillDwordsReturnEnd(undefined4 *param_1,int param_2,undefined4 *param_3)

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



// 0075d210  Vec_InsertRange

/* AI name (med): std vector insert with reserve and move */

void Vec_InsertRange(int param_1,uint param_2,undefined4 *param_3)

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
      uVar2 = Fill_DwordCopyRange(uVar2,param_2,&param_3);
      w_memmove_s(param_1,*(undefined4 *)(in_ECX + 8),uVar2);
      iVar5 = *(int *)(in_ECX + 4);
      if (iVar5 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = *(int *)(in_ECX + 8) - iVar5 >> 2;
      }
      if (iVar5 != 0) {
        Mem_FreeOrRelease(iVar5,DAT_011e86d8);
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
      Fill_DwordCopyRange(*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 2),
                          &param_3);
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + iVar5;
      Array_FillDwords(param_1,*(int *)(in_ECX + 8) + param_2 * -4,&param_3);
      return;
    }
    iVar3 = iVar1 + param_2 * -4;
    uVar2 = w_memmove_s(iVar3,iVar1,iVar1);
    *(undefined4 *)(in_ECX + 8) = uVar2;
    w_memmove_s(param_1,iVar3,iVar1);
    Array_FillDwords(param_1,iVar5 + param_1,&param_3);
  }
  return;
}



// 0075d3d0  Vector_InsertRangeMemmove

/* AI name (med): inserts range using memmove and growth */

void Vector_InsertRangeMemmove(int param_1,uint param_2,undefined4 *param_3)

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
      uVar2 = Mem_FillDwordsReturnEnd(uVar2,param_2,&param_3);
      w_memmove_s(param_1,*(undefined4 *)(in_ECX + 8),uVar2);
      iVar5 = *(int *)(in_ECX + 4);
      if (iVar5 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = *(int *)(in_ECX + 8) - iVar5 >> 2;
      }
      if (iVar5 != 0) {
        Mem_FreeOrRelease(iVar5,DAT_011e86d8);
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
      Mem_FillDwordsReturnEnd
                (*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 2),&param_3);
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + iVar5;
      Array_FillRange(param_1,*(int *)(in_ECX + 8) + param_2 * -4,&param_3);
      return;
    }
    iVar3 = iVar1 + param_2 * -4;
    uVar2 = w_memmove_s(iVar3,iVar1,iVar1);
    *(undefined4 *)(in_ECX + 8) = uVar2;
    w_memmove_s(param_1,iVar3,iVar1);
    Array_FillRange(param_1,iVar5 + param_1,&param_3);
  }
  return;
}



// 0075d5c0  Thunk_00753D10

/* AI name (med): Forwards three arguments to 00753D10 */

void Thunk_00753D10(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Copy_DwordRange(param_1,param_2,param_3);
  return;
}



// 0075d650  Vec_ReserveDwords

/* AI name (med): Reserves capacity for dword array; length check */

void Vec_ReserveDwords(uint param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  uint extraout_EDX;
  uint uVar4;
  int iVar5;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e52f30;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uVar4 = param_1;
  if (0x3fffffff < param_1) {
    std::length_error::ctor_dtor();
    uVar4 = extraout_EDX;
  }
  iVar5 = 0;
  if (*(int *)(in_ECX + 4) == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4) >> 2;
  }
  if (uVar2 < uVar4) {
    iVar3 = std::bad_alloc::ctor_dtor(uVar4,0);
    local_8 = 0;
    Array_CopyDwordRangeC(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8),iVar3);
    iVar1 = *(int *)(in_ECX + 4);
    if (iVar1 != 0) {
      iVar5 = *(int *)(in_ECX + 8) - iVar1 >> 2;
      Mem_FreeOrRelease(iVar1,DAT_011e86d8);
    }
    *(uint *)(in_ECX + 0xc) = iVar3 + param_1 * 4;
    *(int *)(in_ECX + 8) = iVar3 + iVar5 * 4;
    *(int *)(in_ECX + 4) = iVar3;
  }
  ExceptionList = local_10;
  return;
}



// 0075d719  Catch_All@0075d719

void Catch_All_0075d719(void)

{
  int unaff_EBP;
  
  Mem_FreeOrRelease(*(undefined4 *)(unaff_EBP + -0x18),DAT_011e86d8);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 0075d740  Wrap_0075d210

/* AI name (med): Forwards to FUN_0075d210 */

void Wrap_0075d210(int *param_1,int param_2,undefined4 param_3)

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
  Vec_InsertRange(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// 0075d790  Vec_GetIndexedIteratorB

/* AI name (med): vector iterator from pointer */

void Vec_GetIndexedIteratorB(int *param_1,int param_2,undefined4 param_3)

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
  Vector_InsertRangeMemmove(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// 0075d7e0  Vec_InsertFillDwordN

/* AI name (med): Vector insert/grow of n dword elements */

void Vec_InsertFillDwordN(int param_1,uint param_2,uint *param_3)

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
  puStack_c = &LAB_00e52f50;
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
      uVar3 = Copy_DwordRange(*(undefined4 *)(in_ECX + 4),param_1,iVar1);
      uVar3 = Wrap_CallAndOffsetPointer(uVar3,param_2,&param_3);
      param_3 = (uint *)((uint)param_3 & 0xffffff00);
      Copy_DwordRange(param_1,*(undefined4 *)(in_ECX + 8),uVar3);
      iVar2 = *(int *)(in_ECX + 4);
      if (iVar2 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(in_ECX + 8) - iVar2 >> 2;
      }
      if (iVar2 != 0) {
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
      Thunk_00753D10(param_1,iVar2,uVar5 * 4 + param_1);
      local_8 = 2;
      Wrap_CallAndOffsetPointer
                (*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 2),&param_3);
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + uVar5 * 4;
      Array_CopyFillRange(param_1,*(int *)(in_ECX + 8) + uVar5 * -4,&param_3);
      ExceptionList = local_10;
      return;
    }
    iVar1 = iVar2 + uVar5 * -4;
    uVar3 = Thunk_00753D10(iVar1,iVar2,iVar2);
    *(undefined4 *)(in_ECX + 8) = uVar3;
    Vec4_CopyBackward(param_1,iVar1,iVar2);
    Array_CopyFillRange(param_1,uVar5 * 4 + param_1,&param_3);
  }
  ExceptionList = local_10;
  return;
}



// 0075d958  Catch_All@0075d958

void Catch_All_0075d958(void)

{
  int unaff_EBP;
  
  Mem_FreeOrRelease(*(undefined4 *)(unaff_EBP + -0x18),DAT_011e86d8);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 0075d967  Catch_All@0075d967

void Catch_All_0075d967(void)

{
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 0075daa0  std::bad_alloc::ctor_dtor

int * std::bad_alloc::ctor_dtor(void)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  int *in_ECX;
  uint uVar6;
  uint uVar7;
  undefined **local_c [3];
  
  iVar1 = Mem_AllocWithTlsHeap(0x2c,DAT_01942e4c);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_01101c80,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  piVar2 = (int *)Tree_InitThreeSentinels();
  *piVar2 = in_ECX[0x32];
  *(undefined1 *)(piVar2 + 1) = *(undefined1 *)((int)in_ECX + 0xc5);
  *(char *)((int)piVar2 + 5) = (char)in_ECX[0x31];
  uVar3 = (**(code **)(*in_ECX + 0xd0))();
  uVar6 = 0;
  if (uVar3 != 0) {
    do {
      uVar4 = HandleTable_ResolveIndexed(uVar6);
      Exception_CopyAndRethrow(uVar6,uVar4);
      uVar6 = uVar6 + 1;
    } while (uVar6 < uVar3);
  }
  uVar6 = 0;
  if (uVar3 != 0) {
    do {
      HandleTable_ResolveIndexed(uVar6);
      uVar5 = Pool_ReleaseInactiveNodes();
      uVar7 = 0;
      if (uVar5 != 0) {
        do {
          HandleTable_ResolveIndexed(uVar6);
          uVar4 = List_GetNthValidEntry(uVar7);
          PlayerId_CopyFrom(uVar4);
          uVar7 = uVar7 + 1;
        } while (uVar7 < uVar5);
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < uVar3);
  }
  return piVar2;
}



// 0075dba0  sr::srGameTypeRaceData::ctor_dtor

srGameTypeRaceData * __thiscall
sr::srGameTypeRaceData::ctor_dtor(srGameTypeRaceData *this,undefined4 param_2)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e52fb5;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  Obj_SetField8(param_2);
  (this->base).vftable = vftable;
  this->field_10 = 0;
  this->field_14 = 0;
  this->field_18 = 0;
  this->field_1c = 0;
  this->ptr_20 = (void *)0x0;
  this->field_24 = 0;
  this->vec4_begin = (void *)0x0;
  this->vec4_end = (void *)0x0;
  this->vec4_capacity = (void *)0x0;
  local_4 = 2;
  Obf_StoreEncodedValue(0);
  this->field_58 = 0;
  this->field_5c = 0;
  this->field_60 = 0;
  this->field_64 = 0;
  this->field_68 = 0;
  this->field_6c = 0;
  this->field_70 = 0;
  this->field_74 = 0;
  this->field_78 = 0;
  this->field_7c = 0;
  this->refbuf_80 = (void *)0x0;
  this->vec8_begin = (void *)0x0;
  this->vec8_end = (void *)0x0;
  this->vec8_capacity = (void *)0x0;
  this->vec8b_begin = (void *)0x0;
  this->vec8b_end = (void *)0x0;
  this->vec8b_capacity = (void *)0x0;
  this->byte_8c = 1;
  this->field_88 = 1;
  this->field_48 = 0;
  this->field_4c = 0;
  this->field_50 = 0;
  ExceptionList = local_c;
  return this;
}



// 0075dc80  sr::srGameTypeRaceData::vf0E

void __thiscall sr::srGameTypeRaceData::vf0E(srGameTypeRaceData *this,uint *param_2,int *param_3)

{
  uint uVar1;
  
  if (*param_3 == 0) {
    uVar1 = this->field_14;
    *param_2 = this->field_10;
    param_2[1] = uVar1;
    return;
  }
  uVar1 = this->field_1c;
  *param_2 = this->field_18;
  param_2[1] = uVar1;
  return;
}



// 0075dcf0  sr::srGameTypeRaceData::ctor_dtor

void __thiscall sr::srGameTypeRaceData::ctor_dtor(srGameTypeRaceData *this)

{
  uint uVar1;
  LONG LVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e52fee;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -10);
  ExceptionList = &local_c;
  (this->base).vftable = vftable;
  local_4 = 2;
  if (this->vec8b_begin != (void *)0x0) {
    Mem_FreeOrRelease(this->vec8b_begin,DAT_011e86d8);
  }
  this->vec8b_begin = (void *)0x0;
  this->vec8b_end = (void *)0x0;
  this->vec8b_capacity = (void *)0x0;
  if (this->vec8_begin != (void *)0x0) {
    Mem_FreeOrRelease(this->vec8_begin,DAT_011e86d8);
  }
  this->vec8_begin = (void *)0x0;
  this->vec8_end = (void *)0x0;
  this->vec8_capacity = (void *)0x0;
  if (this->refbuf_80 != (void *)0x0) {
    LVar2 = InterlockedDecrement((LONG *)((int)this->refbuf_80 + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease((int)this->refbuf_80 + -4,DAT_011e86d8);
    }
  }
  Obj_ClearPoisonAAAA_004eaa00(uVar1);
  if (this->vec4_begin != (void *)0x0) {
    Mem_FreeOrRelease(this->vec4_begin,DAT_011e86d8);
  }
  this->vec4_begin = (void *)0x0;
  this->vec4_end = (void *)0x0;
  this->vec4_capacity = (void *)0x0;
  if (this->ptr_20 != (void *)0x0) {
    Mem_FreeOrRelease(this->ptr_20,DAT_011e86d8);
  }
  local_4 = 0xffffffff;
  Pool_ReleaseSlotLocked();
  ExceptionList = local_c;
  return;
}



// 0075de10  Vec_ResizeToCount

/* AI name (med): Length check, reallocates to requested count */

void Vec_ResizeToCount(uint param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  uint extraout_EDX;
  uint uVar4;
  int iVar5;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e53010;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uVar4 = param_1;
  if (0x3fffffff < param_1) {
    std::length_error::ctor_dtor();
    uVar4 = extraout_EDX;
  }
  iVar5 = 0;
  if (*(int *)(in_ECX + 4) == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4) >> 2;
  }
  if (uVar2 < uVar4) {
    iVar3 = std::bad_alloc::ctor_dtor(uVar4,0);
    local_8 = 0;
    Array_CopyRange4(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8),iVar3);
    iVar1 = *(int *)(in_ECX + 4);
    if (iVar1 != 0) {
      iVar5 = *(int *)(in_ECX + 8) - iVar1 >> 2;
      Mem_FreeOrRelease(iVar1,DAT_011e86d8);
    }
    *(uint *)(in_ECX + 0xc) = iVar3 + param_1 * 4;
    *(int *)(in_ECX + 8) = iVar3 + iVar5 * 4;
    *(int *)(in_ECX + 4) = iVar3;
  }
  ExceptionList = local_10;
  return;
}



// 0075ded9  Catch_All@0075ded9

void Catch_All_0075ded9(void)

{
  int unaff_EBP;
  
  Mem_FreeOrRelease(*(undefined4 *)(unaff_EBP + -0x18),DAT_011e86d8);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 0075df50  Vec_ReserveDwords

/* AI name (high): reserves capacity for 4-byte elements */

void Vec_ReserveDwords(uint param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  uint extraout_EDX;
  uint uVar4;
  int iVar5;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e53030;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uVar4 = param_1;
  if (0x3fffffff < param_1) {
    std::length_error::ctor_dtor();
    uVar4 = extraout_EDX;
  }
  iVar5 = 0;
  if (*(int *)(in_ECX + 4) == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4) >> 2;
  }
  if (uVar2 < uVar4) {
    iVar3 = std::bad_alloc::ctor_dtor(uVar4,0);
    local_8 = 0;
    Mem_CopyDwordRange_00756790(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8),iVar3);
    iVar1 = *(int *)(in_ECX + 4);
    if (iVar1 != 0) {
      iVar5 = *(int *)(in_ECX + 8) - iVar1 >> 2;
      Mem_FreeOrRelease(iVar1,DAT_011e86d8);
    }
    *(uint *)(in_ECX + 0xc) = iVar3 + param_1 * 4;
    *(int *)(in_ECX + 8) = iVar3 + iVar5 * 4;
    *(int *)(in_ECX + 4) = iVar3;
  }
  ExceptionList = local_10;
  return;
}



// 0075e019  Catch_All@0075e019

void Catch_All_0075e019(void)

{
  int unaff_EBP;
  
  Mem_FreeOrRelease(*(undefined4 *)(unaff_EBP + -0x18),DAT_011e86d8);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 0075e090  Vec_InsertFillDwordWrap

/* AI guess (low): Unk_Calls_d7e0_0075e090 - Calls helper with parameter
   AI guess (low): Vec_InsertFillDwordWrap - Calls helper with parameter, fill insert
   AI name (med): Calls fill-insert helper and recomputes element pointer */

void Vec_InsertFillDwordWrap(int *param_1,int param_2,undefined4 param_3)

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
  Vec_InsertFillDwordN(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}


