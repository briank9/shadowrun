// Ghidra decompile of Shadowrun.exe - chunk 25

// 00690ee0  PCNetwork::PartyDestinationResponseMessage::ctor_dtor

void PCNetwork::PartyDestinationResponseMessage::ctor_dtor(int *param_1)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int in_ECX;
  int *piVar7;
  undefined1 auStack_22 [2];
  undefined **ppuStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  int iStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e48adc;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar3 = Obj_GetNestedPtrPlus8(DAT_01106d90 ^ (uint)(auStack_22 + -0x12));
  iVar5 = *(int *)(iVar3 + 0x54);
  do {
    if (iVar5 == iVar3 + 0x60) {
      ExceptionList = local_c;
      return;
    }
    iVar4 = __RTDynamicCast(*(undefined4 *)(iVar5 + 0x50),0,&Netlib::User::RTTI_Type_Descriptor,
                            &PartyUser::RTTI_Type_Descriptor,0);
    iVar5 = *(int *)(iVar5 + 0x54);
    if (iVar4 == -0x58) {
      piVar7 = (int *)0x0;
    }
    else {
      piVar7 = (int *)(iVar4 + 0xa0);
    }
  } while ((*(int *)(in_ECX + 0x10e8) != *piVar7) || (*(int *)(in_ECX + 0x10ec) != piVar7[1]));
  iVar4 = iVar4 + 0xa8;
  cVar2 = Wrap_ListScanForKey(iVar4);
  if (cVar2 != '\0') {
    iVar5 = Thunk_FUN_0065a760(iVar4);
    uVar1 = *(undefined4 *)(iVar5 + 0xb08);
    cVar2 = Obj_HasActiveSubobjFlag();
    if (cVar2 == '\0') {
      piVar7 = DAT_0193f850;
      if (DAT_0193f850 == (int *)0x0) {
        CritSect_EnterAddRef();
        if (DAT_0193f850 == (int *)0x0) {
          if ((DAT_0193f84c & 1) == 0) {
            DAT_0193f84c = DAT_0193f84c | 1;
            uStack_4 = 0;
            LockFreeList_Push(1,"party");
            uStack_4 = 0xffffffff;
          }
          DAT_0193f850 = &DAT_0193f840;
        }
        piVar7 = DAT_0193f850;
        CritSection_ReleaseRef();
      }
      iVar5 = *piVar7;
      if ((((*(char *)(iVar5 + 9) != '\0') || (*(char *)(iVar5 + 10) != '\0')) ||
          (*(char *)(iVar5 + 0xb) != '\0')) && (*(int *)(iVar5 + 0x6c) <= piVar7[1])) {
        puVar6 = (undefined4 *)Thunk_FUN_0065a760(iVar4);
        if (*(char *)(puVar6 + 1) == '\0') {
          (**(code **)*puVar6)();
        }
        Log_PrintFormatted(piVar7,
                           "Authority sending party destination response of %s to leader at %s",
                           (&PTR_s_authority_ok_010ff94c)[*param_1],puVar6 + 1);
      }
      iStack_10 = *param_1;
      uStack_1c = DAT_0193f76c;
      uStack_14 = 0;
      ppuStack_20 = vftable;
      uStack_18 = uVar1;
      Net_SerializeAndSendBitstream(&ppuStack_20);
    }
    else {
      piVar7 = DAT_0193f83c;
      if (DAT_0193f83c == (int *)0x0) {
        CritSect_EnterAddRef();
        if (DAT_0193f83c == (int *)0x0) {
          if ((DAT_0193f84c & 2) == 0) {
            DAT_0193f84c = DAT_0193f84c | 2;
            uStack_4 = 1;
            LockFreeList_Push(2,"party");
            uStack_4 = 0xffffffff;
          }
          DAT_0193f83c = &DAT_0193f830;
        }
        piVar7 = DAT_0193f83c;
        CritSection_ReleaseRef();
      }
      iVar5 = *piVar7;
      if ((((*(char *)(iVar5 + 9) != '\0') || (*(char *)(iVar5 + 10) != '\0')) ||
          (*(char *)(iVar5 + 0xb) != '\0')) && (*(int *)(iVar5 + 0x6c) <= piVar7[1])) {
        puVar6 = (undefined4 *)Thunk_FUN_0065a760(iVar4);
        if (*(char *)(puVar6 + 1) == '\0') {
          (**(code **)*puVar6)();
        }
        Log_PrintFormatted(piVar7,
                           "Message pipe to leader is stopped; unable to send party destination response of %s to leader at %s"
                           ,(&PTR_s_authority_ok_010ff94c)[*param_1],puVar6 + 1);
      }
    }
  }
  ExceptionList = local_c;
  return;
}



// 00691140  Netlib::Moniker::ctor_dtor

void Netlib::Moniker::ctor_dtor(undefined4 *param_1)

{
  undefined4 *in_ECX;
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  *in_ECX = vftable;
  iVar1 = 0x10;
  puVar2 = param_1;
  puVar3 = in_ECX;
  while( true ) {
    puVar3 = puVar3 + 1;
    puVar2 = puVar2 + 1;
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    *puVar3 = *puVar2;
  }
  *in_ECX = KeyPair::vftable;
  *(undefined8 *)(in_ECX + 0x11) = *(undefined8 *)(param_1 + 0x11);
  *(undefined2 *)(in_ECX + 0x13) = *(undefined2 *)(param_1 + 0x13);
  *(undefined8 *)((int)in_ECX + 0x4e) = *(undefined8 *)((int)param_1 + 0x4e);
  *(undefined8 *)((int)in_ECX + 0x56) = *(undefined8 *)((int)param_1 + 0x56);
  *(undefined2 *)((int)in_ECX + 0x5e) = *(undefined2 *)((int)param_1 + 0x5e);
  ctor_dtor(param_1 + 0x18);
  if (param_1 == (undefined4 *)0xfffffee8) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = param_1 + 0x58;
  }
  in_ECX[0x58] = *puVar2;
  in_ECX[0x59] = puVar2[1];
  in_ECX[0x46] = vftable;
  puVar2 = param_1 + 0x47;
  puVar3 = in_ECX + 0x47;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  in_ECX[0x46] = UserIdentifier::vftable;
  *(undefined1 *)(in_ECX + 0x5a) = *(undefined1 *)(param_1 + 0x5a);
  in_ECX[0x5b] = param_1[0x5b];
  *(undefined1 *)(in_ECX + 0x5c) = *(undefined1 *)(param_1 + 0x5c);
  return;
}



// 00691210  Party_FindUserAndCheckState

/* AI name (med): Finds PartyUser by id, checks its state flag */

bool Party_FindUserAndCheckState(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  int *piVar5;
  int unaff_EBX;
  
  iVar2 = Obj_GetNestedPtrPlus8();
  iVar4 = *(int *)(iVar2 + 0x54);
  do {
    if (iVar4 == iVar2 + 0x60) {
      return false;
    }
    iVar3 = __RTDynamicCast(*(undefined4 *)(iVar4 + 0x50),0,&Netlib::User::RTTI_Type_Descriptor,
                            &PCNetwork::PartyUser::RTTI_Type_Descriptor,0);
    iVar4 = *(int *)(iVar4 + 0x54);
    if (iVar3 == -0x58) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = (int *)(iVar3 + 0xa0);
    }
  } while ((*(int *)(in_ECX + 0x10e8) != *piVar5) || (*(int *)(in_ECX + 0x10ec) != piVar5[1]));
  cVar1 = Wrap_ListScanForKey(iVar3 + 0xa8);
  if (cVar1 == '\0') {
    return false;
  }
  iVar4 = Thunk_FUN_0065a760(iVar3 + 0xa8);
  return iVar4 == unaff_EBX;
}



// 006912e0  Netlib::Moniker::ctor_dtor

void Netlib::Moniker::ctor_dtor(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int in_ECX;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined1 auStack_64 [2];
  undefined1 auStack_62 [6];
  undefined1 auStack_5c [68];
  undefined4 uStack_18;
  undefined4 uStack_14;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e48b08;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)auStack_64;
  ExceptionList = &local_c;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStack_64 + -0x10));
  uStack_4 = 0;
  iVar1 = Obj_GetNestedPtrPlus8();
  iVar5 = *(int *)(iVar1 + 0x54);
  do {
    if (iVar5 == iVar1 + 0x60) {
      auStack_5c[0] = 0;
      uStack_18 = 0;
      uStack_14 = 0x80000000;
      param_1[0x12] = 0;
      param_1[0x13] = 0x80000000;
      puVar3 = (undefined4 *)auStack_5c;
      goto LAB_00691394;
    }
    iVar2 = __RTDynamicCast(*(undefined4 *)(iVar5 + 0x50),0,&User::RTTI_Type_Descriptor,
                            &PCNetwork::PartyUser::RTTI_Type_Descriptor,0);
    iVar5 = *(int *)(iVar5 + 0x54);
    if (in_ECX == -0xdb8) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)(in_ECX + 0xdfc);
    }
  } while (*(int *)(iVar2 + 0xec) != *piVar4);
  if (iVar2 == -0x58) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = (undefined4 *)(iVar2 + 0xa0);
  }
  param_1[0x12] = *puVar3;
  param_1[0x13] = puVar3[1];
  *param_1 = vftable;
  puVar3 = (undefined4 *)(iVar2 + 0x5c);
LAB_00691394:
  puVar6 = param_1;
  for (iVar5 = 0x10; puVar6 = puVar6 + 1, iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar6 = *puVar3;
    puVar3 = puVar3 + 1;
  }
  uStack_4 = 0xffffffff;
  *param_1 = UserIdentifier::vftable;
  Network_CheckLockHoldTime();
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)auStack_64);
  return;
}



// 00691400  Netlib::UserIdentifier::ctor_dtor

void Netlib::UserIdentifier::ctor_dtor
               (undefined4 param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  char cVar5;
  uint uVar6;
  undefined4 uVar7;
  int *piVar8;
  int in_ECX;
  char *pcVar9;
  undefined4 **ppuVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  undefined4 local_24c;
  undefined4 *local_248;
  undefined4 *local_244;
  undefined1 auStack_240 [8];
  undefined **local_238;
  undefined1 local_234;
  undefined4 local_1f0;
  undefined4 local_1ec;
  undefined1 local_1e8 [80];
  undefined1 auStack_198 [392];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e48b4c;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_24c;
  uVar6 = DAT_01106d90 ^ (uint)(auStack_240 + -0x1c);
  ExceptionList = &local_c;
  local_24c = param_3;
  *(undefined4 *)(in_ECX + 0x165c) = 0x80000000;
  *(undefined4 *)(in_ECX + 0x1658) = 0;
  *(undefined1 *)(in_ECX + 0x1614) = 0;
  *(undefined1 *)(in_ECX + 0x1608) = 0;
  local_1f0 = 0;
  local_234 = 0;
  uVar3 = *(undefined4 *)(*(int *)(in_ECX + 0xca8) + 0xb08);
  local_1ec = 0x80000000;
  local_248 = param_2;
  local_238 = vftable;
  cVar5 = Obj_HasActiveSubobjFlag(uVar6);
  if (cVar5 == '\0') {
    piVar8 = DAT_0193f874;
    if (DAT_0193f874 == (int *)0x0) {
      CritSect_EnterAddRef();
      if (DAT_0193f874 == (int *)0x0) {
        if ((DAT_0193f870 & 1) == 0) {
          DAT_0193f870 = DAT_0193f870 | 1;
          local_4 = 0;
          LockFreeList_Push(1,"party");
          local_4 = 0xffffffff;
        }
        DAT_0193f874 = &DAT_0193f864;
      }
      piVar8 = DAT_0193f874;
      CritSection_ReleaseRef();
    }
    iVar4 = *piVar8;
    if ((((*(char *)(iVar4 + 9) != '\0') || (*(char *)(iVar4 + 10) != '\0')) ||
        (*(char *)(iVar4 + 0xb) != '\0')) && (*(int *)(iVar4 + 0x6c) <= piVar8[1])) {
      puVar11 = *(undefined4 **)(in_ECX + 0xca8);
      local_244 = puVar11 + 1;
      if (*(char *)(puVar11 + 1) == '\0') {
        (**(code **)*puVar11)();
      }
      if (*(char *)(param_2 + 1) == '\0') {
        (**(code **)*param_2)();
      }
      pcVar9 = (char *)(local_24c + 1);
      if (*pcVar9 == '\0') {
        (**(code **)*local_24c)();
      }
      Log_PrintFormatted(piVar8,
                         "Leader sending party destination request to join game at %s, key %s, to authority at %s"
                         ,pcVar9,local_248 + 1,local_244);
      param_2 = local_248;
    }
    uVar12 = 0;
    ppuVar10 = &local_244;
    local_244 = (undefined4 *)0x1;
    puVar11 = local_24c;
    uVar7 = Moniker::ctor_dtor(local_1e8);
    Moniker::ctor_dtor(uVar3,uVar7,ppuVar10,param_1,param_2,puVar11,uVar12,param_4);
    Net_SerializeAndSendBitstream(auStack_198);
    *(undefined1 *)(in_ECX + 0x15fd) = 1;
    piVar8 = (int *)w_timeGetTime(auStack_240);
    *(int *)(in_ECX + 0x15e0) = *piVar8 + 10000;
    *(undefined4 *)(in_ECX + 0x15e4) = 0;
  }
  else {
    piVar8 = DAT_0193f860;
    if (DAT_0193f860 == (int *)0x0) {
      CritSect_EnterAddRef();
      if (DAT_0193f860 == (int *)0x0) {
        if ((DAT_0193f870 & 2) == 0) {
          DAT_0193f870 = DAT_0193f870 | 2;
          local_4 = 1;
          LockFreeList_Push(2,"party");
          local_4 = 0xffffffff;
        }
        DAT_0193f860 = &DAT_0193f854;
      }
      piVar8 = DAT_0193f860;
      CritSection_ReleaseRef();
    }
    iVar4 = *piVar8;
    if ((((*(char *)(iVar4 + 9) != '\0') || (*(char *)(iVar4 + 10) != '\0')) ||
        (*(char *)(iVar4 + 0xb) != '\0')) && (*(int *)(iVar4 + 0x6c) <= piVar8[1])) {
      puVar11 = *(undefined4 **)(in_ECX + 0xca8);
      if (*(char *)(puVar11 + 1) == '\0') {
        (**(code **)*puVar11)();
      }
      puVar1 = local_248 + 1;
      if (*(char *)(local_248 + 1) == '\0') {
        (**(code **)*local_248)();
      }
      puVar2 = local_24c + 1;
      if (*(char *)(local_24c + 1) == '\0') {
        (**(code **)*local_24c)();
      }
      Log_PrintFormatted(piVar8,
                         "Message pipe to authority is stopped; leader unable to send party destination request to join game at %s, key %s, to authority at %s"
                         ,puVar2,puVar1,puVar11 + 1);
    }
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_24c);
  return;
}



// 006916f0  PCNetwork::PartyConnection::vf1C

void PCNetwork::PartyConnection::vf1C
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 *param_6,undefined4 *param_7,undefined4 param_8,
               undefined4 *param_9)

{
  int iVar1;
  undefined4 *puVar2;
  int in_ECX;
  int *piVar3;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e48b8e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar3 = DAT_0193f888;
  if (DAT_0193f888 == (int *)0x0) {
    CritSect_EnterAddRef(DAT_01106d90 ^ (int)register0x00000010 - 0x1cU);
    if (DAT_0193f888 == (int *)0x0) {
      if ((DAT_0193f884 & 1) == 0) {
        DAT_0193f884 = DAT_0193f884 | 1;
        local_4 = 0;
        LockFreeList_Push(1,"party");
        local_4 = 0xffffffff;
      }
      DAT_0193f888 = &DAT_0193f878;
    }
    piVar3 = DAT_0193f888;
    CritSection_ReleaseRef();
  }
  iVar1 = *piVar3;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar3[1])) {
    if (*(char *)(param_9 + 1) == '\0') {
      (**(code **)*param_9)();
    }
    if (*(char *)(param_7 + 1) == '\0') {
      (**(code **)*param_7)();
    }
    if (*(char *)(param_6 + 1) == '\0') {
      (**(code **)*param_6)();
    }
    Log_PrintFormatted(piVar3,"Directly joining party at %s, key %s, using %u slots keyed by %s",
                       param_6 + 1,param_7 + 1,param_8,param_9 + 1);
  }
  if (param_9 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = param_9 + 0x12;
  }
  *(undefined4 *)(in_ECX + 0x15c8) = *puVar2;
  *(undefined4 *)(in_ECX + 0x15cc) = puVar2[1];
  *(undefined1 *)(in_ECX + 0x1584) = 0;
  Netlib::DyconetConnection::vf00
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0);
  Ctor_ResetNetState();
  ExceptionList = local_c;
  return;
}



// 00691860  PortAddr_DtorCookie

/* AI name (med): Address destructor with interlocked release */

void PortAddr_DtorCookie(int param_1)

{
  char cVar1;
  LONG LVar2;
  undefined1 local_98 [2];
  undefined1 auStack_96 [102];
  int iStack_30;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e48bbb;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)local_98;
  ExceptionList = &local_c;
  cVar1 = Obj_GetFlagAF8(DAT_01106d90 ^ (uint)(local_98 + -8));
  if (cVar1 != '\0') {
    Netlib::PortAddress::ctor_dtor();
    local_4 = 0;
    cVar1 = (**(code **)(*DAT_01277b7c + 0xb0))(*(undefined2 *)(param_1 + 0x68),local_98);
    if (cVar1 != '\0') {
      Messenger_SendAndLog(local_98,param_1 + 0x18);
    }
    if (iStack_30 != 0) {
      LVar2 = InterlockedDecrement((LONG *)(iStack_30 + -4));
      if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(iStack_30 + -4,DAT_011e86d8);
      }
    }
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)local_98);
  return;
}



// 00691940  Netlib::KeyPair::ctor_dtor

void Netlib::KeyPair::ctor_dtor(int param_1)

{
  short sVar1;
  int iVar2;
  char cVar3;
  undefined1 uVar4;
  short sVar5;
  uint uVar6;
  undefined4 uVar7;
  int in_ECX;
  undefined *puVar8;
  int *piVar9;
  char *pcVar10;
  undefined *puVar11;
  undefined4 local_2cc;
  undefined4 uStack_2c8;
  char *local_2c4;
  uint local_2c0;
  int local_2bc;
  undefined **local_2b8;
  undefined1 local_2b4;
  undefined1 local_274;
  undefined1 local_26a;
  undefined **local_258;
  undefined1 local_254;
  undefined **local_214;
  undefined1 local_210;
  undefined1 local_1d0;
  undefined4 local_1a8;
  undefined4 local_1a4;
  undefined1 auStack_1a0 [400];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e48c52;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_2cc;
  uVar6 = DAT_01106d90 ^ (int)register0x00000010 - 0x2dcU;
  ExceptionList = &local_c;
  local_2cc = param_1;
  piVar9 = DAT_0193f8fc;
  local_2bc = in_ECX;
  if (DAT_0193f8fc == (int *)0x0) {
    CritSect_EnterAddRef(uVar6);
    if (DAT_0193f8fc == (int *)0x0) {
      if ((DAT_0193f8f8 & 1) == 0) {
        DAT_0193f8f8 = DAT_0193f8f8 | 1;
        local_4 = 0;
        LockFreeList_Push(1,"party");
        local_4 = 0xffffffff;
      }
      DAT_0193f8fc = &DAT_0193f8ec;
    }
    piVar9 = DAT_0193f8fc;
    CritSection_ReleaseRef();
  }
  iVar2 = *piVar9;
  if ((((*(char *)(iVar2 + 9) != '\0') || (*(char *)(iVar2 + 10) != '\0')) ||
      (*(char *)(iVar2 + 0xb) != '\0')) && (*(int *)(iVar2 + 0x6c) <= piVar9[1])) {
    local_2c4 = "from invite";
    if (*(char *)(param_1 + 0xbc) == '\0') {
      local_2c4 = "via join";
    }
    local_2c0 = *(uint *)(param_1 + 0xc0);
    if (*(char *)(param_1 + 0x6c) == '\0') {
      (*(code *)**(undefined4 **)(param_1 + 0x68))();
    }
    uVar7 = *(undefined4 *)(local_2cc + 0xb8);
    iVar2 = local_2cc + 0x1c;
    if (*(char *)(local_2cc + 0x1c) == '\0') {
      (*(code *)**(undefined4 **)(local_2cc + 0x18))();
    }
    Log_PrintFormatted(piVar9,
                       "Received PartyJoinReserve message from %s, requesting %u slots on behalf of %s, %s, sequence number %u"
                       ,iVar2,uVar7,param_1 + 0x6c,local_2c4,local_2c0);
    param_1 = local_2cc;
  }
  iVar2 = local_2bc;
  local_2b4 = 0;
  local_2b8 = vftable;
  local_274 = 1;
  local_26a = 1;
  local_254 = 0;
  local_258 = NetworkTrunkPortAddress::vftable;
  local_214 = NetworkAddress::vftable;
  local_1d0 = 1;
  local_210 = 0;
  local_1a8 = 4;
  local_1a4 = 0x80000000;
  local_2c4 = (char *)((uint)local_2c4 & 0xffffff00);
  local_2c0 = local_2c0 & 0xffffff00;
  cVar3 = Obj_GetFlagAF8();
  if (cVar3 == '\0') {
    uStack_2c8 = 3;
    piVar9 = DAT_0193f898;
    if (DAT_0193f898 == (int *)0x0) {
      CritSect_EnterAddRef(uVar6);
      if (DAT_0193f898 == (int *)0x0) {
        if ((DAT_0193f8f8 & 0x40) == 0) {
          DAT_0193f8f8 = DAT_0193f8f8 | 0x40;
          local_4 = 6;
          LockFreeList_Push(1,"party");
          local_4 = 0xffffffff;
        }
        DAT_0193f898 = &DAT_0193f88c;
      }
      piVar9 = DAT_0193f898;
      CritSection_ReleaseRef();
    }
    iVar2 = *piVar9;
    if ((((*(char *)(iVar2 + 9) != '\0') || (*(char *)(iVar2 + 10) != '\0')) ||
        (*(char *)(iVar2 + 0xb) != '\0')) && (*(int *)(iVar2 + 0x6c) <= piVar9[1])) {
      Log_PrintFormatted(piVar9,"Not authority, returning %s",PTR_s_not_authority_010ff934);
    }
    goto LAB_00691cf2;
  }
  if ((*(char *)(iVar2 + 0x12dc) == '\0') && (*(char *)(param_1 + 0xbc) == '\0')) {
    if (DAT_0193e588 == 7) {
      cVar3 = Query_IsListEmpty();
      if (cVar3 == '\0') {
        cVar3 = Obj_IsStateTwo();
        if (cVar3 == '\0') goto LAB_00691c08;
      }
      uStack_2c8 = 0;
      Record_CopyFields(&DAT_0193efb8);
      Copy_StateFromSource(&DAT_0193f01c);
      local_2c4 = (char *)CONCAT31(local_2c4._1_3_,1);
      uVar4 = FUN_0040f8e0();
      local_2c0 = CONCAT31(local_2c0._1_3_,uVar4);
      puVar8 = DAT_0193f8e8;
      if (DAT_0193f8e8 == (undefined *)0x0) {
        CritSect_EnterAddRef();
        if (DAT_0193f8e8 == (undefined *)0x0) {
          if ((DAT_0193f8f8 & 2) == 0) {
            DAT_0193f8f8 = DAT_0193f8f8 | 2;
            local_4 = 1;
            LockFreeList_Push(1,"party");
            local_4 = 0xffffffff;
          }
          DAT_0193f8e8 = &DAT_0193f8dc;
        }
        puVar8 = DAT_0193f8e8;
        CritSection_ReleaseRef();
      }
      cVar3 = Obj_HasPendingWork();
      if (cVar3 != '\0') {
        uVar7 = Obj_ReleaseIfUnset(PTR_s_okay_to_join_010ff928);
        uVar7 = Obj_ReleaseIfUnset(uVar7);
        Log_PrintFormatted(puVar8,
                           "Party is closed, join via presence, in public match (or dedicated server): game %s, key %s, returning %s"
                           ,uVar7);
      }
    }
    else {
LAB_00691c08:
      uStack_2c8 = 1;
    }
    goto LAB_00691cf2;
  }
  iVar2 = *(int *)(iVar2 + 0xf60);
  if ((iVar2 != 0) && (iVar2 != 1)) {
    uStack_2c8 = 4;
    piVar9 = DAT_0193f8a8;
    if (DAT_0193f8a8 == (int *)0x0) {
      CritSect_EnterAddRef(uVar6);
      if (DAT_0193f8a8 == (int *)0x0) {
        if ((DAT_0193f8f8 & 0x20) == 0) {
          DAT_0193f8f8 = DAT_0193f8f8 | 0x20;
          local_4 = 5;
          LockFreeList_Push(1,"party");
          local_4 = 0xffffffff;
        }
        DAT_0193f8a8 = &DAT_0193f89c;
      }
      piVar9 = DAT_0193f8a8;
      CritSection_ReleaseRef();
    }
    iVar2 = *piVar9;
    if ((((*(char *)(iVar2 + 9) != '\0') || (*(char *)(iVar2 + 10) != '\0')) ||
        (*(char *)(iVar2 + 0xb) != '\0')) && (*(int *)(iVar2 + 0x6c) <= piVar9[1])) {
      Log_PrintFormatted(piVar9,"Migration in progress, returning %s",
                         PTR_s_migration_in_progress_010ff938);
    }
    goto LAB_00691cf2;
  }
  iVar2 = *(int *)(param_1 + 0xb8);
  sVar1 = *(short *)(param_1 + 0xc4);
  sVar5 = Checksum_XorFourShorts();
  if (sVar1 == sVar5) {
    if (iVar2 == 0) {
LAB_00691d6d:
      uStack_2c8 = 0;
      if (DAT_0193e588 == 7) {
        Record_CopyFields(&DAT_0193efb8);
        Copy_StateFromSource(&DAT_0193f01c);
        uVar4 = Query_IsListEmpty();
        local_2c4 = (char *)CONCAT31(local_2c4._1_3_,uVar4);
        uVar4 = FUN_0040f8e0();
        local_2c0 = CONCAT31(local_2c0._1_3_,uVar4);
        puVar8 = DAT_0193f8c8;
        if (DAT_0193f8c8 == (undefined *)0x0) {
          CritSect_EnterAddRef();
          if (DAT_0193f8c8 == (undefined *)0x0) {
            if ((DAT_0193f8f8 & 8) == 0) {
              DAT_0193f8f8 = DAT_0193f8f8 | 8;
              local_4 = 3;
              LockFreeList_Push(1,"party");
              local_4 = 0xffffffff;
            }
            DAT_0193f8c8 = &DAT_0193f8bc;
          }
          puVar8 = DAT_0193f8c8;
          CritSection_ReleaseRef();
        }
        cVar3 = Obj_HasPendingWork();
        if (cVar3 != '\0') {
          uVar7 = Obj_ReleaseIfUnset(PTR_s_okay_to_join_010ff928);
          uVar7 = Obj_ReleaseIfUnset(uVar7);
          Log_PrintFormatted(puVar8,"Success, in game %s, key %s, returning %s",uVar7);
        }
      }
      else {
        puVar8 = DAT_0193f8b8;
        if (DAT_0193f8b8 == (undefined *)0x0) {
          CritSect_EnterAddRef();
          if (DAT_0193f8b8 == (undefined *)0x0) {
            if ((DAT_0193f8f8 & 0x10) == 0) {
              DAT_0193f8f8 = DAT_0193f8f8 | 0x10;
              local_4 = 4;
              LockFreeList_Push(1,"party");
              local_4 = 0xffffffff;
            }
            DAT_0193f8b8 = &DAT_0193f8ac;
          }
          puVar8 = DAT_0193f8b8;
          CritSection_ReleaseRef();
        }
        cVar3 = Obj_HasPendingWork();
        if (cVar3 != '\0') {
          pcVar10 = "Success, not in a game, returning %s";
          puVar11 = PTR_s_okay_to_join_010ff928;
          goto LAB_00691ce5;
        }
      }
    }
    else {
      cVar3 = Net_ReserveSlotsForClient(iVar2,local_2cc + 0x68);
      if (cVar3 != '\0') goto LAB_00691d6d;
      uStack_2c8 = 1;
      puVar8 = DAT_0193f8d8;
      if (DAT_0193f8d8 == (undefined *)0x0) {
        CritSect_EnterAddRef();
        if (DAT_0193f8d8 == (undefined *)0x0) {
          if ((DAT_0193f8f8 & 4) == 0) {
            DAT_0193f8f8 = DAT_0193f8f8 | 4;
            local_4 = 2;
            LockFreeList_Push(1,"party");
            local_4 = 0xffffffff;
          }
          DAT_0193f8d8 = &DAT_0193f8cc;
        }
        puVar8 = DAT_0193f8d8;
        CritSection_ReleaseRef();
      }
      cVar3 = Obj_HasPendingWork();
      if (cVar3 == '\0') goto LAB_00691cee;
      pcVar10 = "Failed to reserve requested number of slots, returning %s";
      puVar11 = PTR_s_session_full_010ff92c;
LAB_00691ce5:
      Log_PrintFormatted(puVar8,pcVar10,puVar11);
    }
  }
  else {
    uStack_2c8 = 2;
  }
LAB_00691cee:
  param_1 = local_2cc;
LAB_00691cf2:
  Moniker::ctor_dtor(&uStack_2c8,&local_2b8,&local_258,*(undefined1 *)(local_2bc + 0x12dc),local_2c4
                     ,local_2c0,*(undefined4 *)(param_1 + 0xc0));
  Messenger_SendAndLog(auStack_1a0,param_1 + 0x18);
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_2cc);
  return;
}



// 00692030  Party_HandleKickRequest

/* AI name (high): logs PartyRequestKickMessage kick request text */

void Party_HandleKickRequest(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  char cVar3;
  uint uVar4;
  int *piVar5;
  char *pcVar6;
  undefined4 *puVar7;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e48cb8;
  local_c = ExceptionList;
  uVar4 = DAT_01106d90 ^ (uint)(auStack_e + -0x12);
  ExceptionList = &local_c;
  piVar5 = DAT_0193f940;
  if (DAT_0193f940 == (int *)0x0) {
    CritSect_EnterAddRef(uVar4);
    if (DAT_0193f940 == (int *)0x0) {
      if ((DAT_0193f93c & 1) == 0) {
        DAT_0193f93c = DAT_0193f93c | 1;
        local_4 = 0;
        LockFreeList_Push(1,"party");
        local_4 = 0xffffffff;
      }
      DAT_0193f940 = &DAT_0193f930;
    }
    piVar5 = DAT_0193f940;
    CritSection_ReleaseRef();
  }
  iVar1 = *piVar5;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar5[1])) {
    if (*(char *)(param_1 + 0x14) == '\0') {
      (*(code *)**(undefined4 **)(param_1 + 0x10))();
    }
    puVar7 = *(undefined4 **)(*(int *)(param_1 + 8) + 0x8080);
    if (*(char *)(puVar7 + 1) == '\0') {
      (**(code **)*puVar7)();
    }
    Log_PrintFormatted(piVar5,
                       "Received PartyRequestKickMessage message from %s, requesting we kick %s",
                       puVar7 + 1,param_1 + 0x14);
  }
  cVar3 = Party_FindUserAndCheckState(*(undefined4 *)(*(int *)(param_1 + 8) + 0x8080));
  if (cVar3 == '\0') {
    piVar5 = DAT_0193f90c;
    if (DAT_0193f90c == (int *)0x0) {
      CritSect_EnterAddRef(uVar4);
      if (DAT_0193f90c == (int *)0x0) {
        if ((DAT_0193f93c & 8) == 0) {
          DAT_0193f93c = DAT_0193f93c | 8;
          local_4 = 3;
          LockFreeList_Push(2,"party");
          local_4 = 0xffffffff;
        }
        DAT_0193f90c = &DAT_0193f900;
      }
      piVar5 = DAT_0193f90c;
      CritSection_ReleaseRef();
    }
    iVar1 = *piVar5;
    if (((*(char *)(iVar1 + 9) == '\0') && (*(char *)(iVar1 + 10) == '\0')) &&
       (*(char *)(iVar1 + 0xb) == '\0')) {
      ExceptionList = local_c;
      return;
    }
    if (piVar5[1] < *(int *)(iVar1 + 0x6c)) {
      ExceptionList = local_c;
      return;
    }
    puVar2 = *(undefined4 **)(*(int *)(param_1 + 8) + 0x8080);
    puVar7 = puVar2 + 1;
    if (*(char *)(puVar2 + 1) == '\0') {
      (**(code **)*puVar2)();
    }
    pcVar6 = "Received a PartyRequestKickMessage from %s, who is not the party leader";
  }
  else {
    cVar3 = Obj_GetFlagAF8();
    if (cVar3 == '\0') {
      piVar5 = DAT_0193f91c;
      if (DAT_0193f91c == (int *)0x0) {
        CritSect_EnterAddRef(uVar4);
        if (DAT_0193f91c == (int *)0x0) {
          if ((DAT_0193f93c & 4) == 0) {
            DAT_0193f93c = DAT_0193f93c | 4;
            local_4 = 2;
            LockFreeList_Push(2,"party");
            local_4 = 0xffffffff;
          }
          DAT_0193f91c = &DAT_0193f910;
        }
        piVar5 = DAT_0193f91c;
        CritSection_ReleaseRef();
      }
      iVar1 = *piVar5;
      if (((*(char *)(iVar1 + 9) == '\0') && (*(char *)(iVar1 + 10) == '\0')) &&
         (*(char *)(iVar1 + 0xb) == '\0')) {
        ExceptionList = local_c;
        return;
      }
      if (piVar5[1] < *(int *)(iVar1 + 0x6c)) {
        ExceptionList = local_c;
        return;
      }
      Log_PrintFormatted(piVar5,"Non-authority received PartyRequestKickMessage");
      ExceptionList = local_c;
      return;
    }
    Netlib::RequestLeaveMessage::ctor_dtor((undefined4 *)(param_1 + 0x10));
    piVar5 = DAT_0193f92c;
    if (DAT_0193f92c == (int *)0x0) {
      CritSect_EnterAddRef();
      if (DAT_0193f92c == (int *)0x0) {
        if ((DAT_0193f93c & 2) == 0) {
          DAT_0193f93c = DAT_0193f93c | 2;
          local_4 = 1;
          LockFreeList_Push(1,"party");
          local_4 = 0xffffffff;
        }
        DAT_0193f92c = &DAT_0193f920;
      }
      piVar5 = DAT_0193f92c;
      CritSection_ReleaseRef();
    }
    iVar1 = *piVar5;
    if (((*(char *)(iVar1 + 9) == '\0') && (*(char *)(iVar1 + 10) == '\0')) &&
       (*(char *)(iVar1 + 0xb) == '\0')) {
      ExceptionList = local_c;
      return;
    }
    if (piVar5[1] < *(int *)(iVar1 + 0x6c)) {
      ExceptionList = local_c;
      return;
    }
    puVar7 = (undefined4 *)(param_1 + 0x14);
    if (*(char *)(param_1 + 0x14) == '\0') {
      (*(code *)**(undefined4 **)(param_1 + 0x10))();
    }
    pcVar6 = "Sent leave request to %s";
  }
  Log_PrintFormatted(piVar5,pcVar6,puVar7);
  ExceptionList = local_c;
  return;
}



// 00692330  Party_HandleInformKick

/* AI name (high): logs "received party inform kick message for gamertag" */

void Party_HandleInformKick(int param_1)

{
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  int iVar5;
  ushort *puVar6;
  int iVar7;
  ushort *puVar8;
  int *piVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  bool bVar12;
  undefined4 auStack_60 [10];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  TypeDescriptor *pTStack_2c;
  TypeDescriptor *pTStack_28;
  ushort *puStack_24;
  uint uStack_20;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e48cee;
  local_c = ExceptionList;
  uStack_20 = DAT_01106d90 ^ (uint)(auStack_60 + 0x11);
  ExceptionList = &local_c;
  piVar9 = DAT_0193f954;
  if (DAT_0193f954 == (int *)0x0) {
    puStack_24 = (ushort *)0x692365;
    CritSect_EnterAddRef();
    if (DAT_0193f954 == (int *)0x0) {
      if ((DAT_0193f950 & 1) == 0) {
        DAT_0193f950 = DAT_0193f950 | 1;
        puStack_24 = (ushort *)0xf3c3c8;
        pTStack_28 = (TypeDescriptor *)0x1;
        local_4 = 0;
        pTStack_2c = (TypeDescriptor *)0x69239a;
        LockFreeList_Push();
        local_4 = 0xffffffff;
      }
      DAT_0193f954 = &DAT_0193f944;
    }
    piVar9 = DAT_0193f954;
    puStack_24 = (ushort *)0x6923ad;
    CritSection_ReleaseRef();
  }
  iVar5 = *piVar9;
  if ((((*(char *)(iVar5 + 9) != '\0') || (*(char *)(iVar5 + 10) != '\0')) ||
      (*(char *)(iVar5 + 0xb) != '\0')) && (*(int *)(iVar5 + 0x6c) <= piVar9[1])) {
    uVar2 = *(undefined4 *)(in_ECX + 0x6f8);
    puVar10 = (undefined4 *)(param_1 + 0x10);
    puVar11 = auStack_60;
    for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar11 = *puVar10;
      puVar10 = puVar10 + 1;
      puVar11 = puVar11 + 1;
    }
    Log_PrintFormatted(piVar9,"%s: received party inform kick message for gamertag %s",uVar2);
  }
  pTStack_28 = (TypeDescriptor *)0x5;
  pTStack_2c = (TypeDescriptor *)0x692402;
  puStack_24 = (ushort *)(param_1 + 0x10);
  Ring_PushNamedEntry();
  puStack_24 = (ushort *)0x692409;
  iVar3 = Obj_GetNestedPtrPlus8();
  iVar5 = *(int *)(iVar3 + 0x54);
  do {
    if (iVar5 == iVar3 + 0x60) {
      ExceptionList = local_c;
      return;
    }
    uStack_34 = *(undefined4 *)(iVar5 + 0x50);
    puStack_24 = (ushort *)0x0;
    pTStack_28 = &PCNetwork::PartyUser::RTTI_Type_Descriptor;
    pTStack_2c = &Netlib::User::RTTI_Type_Descriptor;
    uStack_30 = 0;
    uStack_38 = 0x69242a;
    iVar4 = __RTDynamicCast();
    iVar5 = *(int *)(iVar5 + 0x54);
    puVar6 = (ushort *)(iVar4 + 0xf4);
    puVar8 = (ushort *)(param_1 + 0x10);
    do {
      uVar1 = *puVar6;
      bVar12 = uVar1 < *puVar8;
      if (uVar1 != *puVar8) {
LAB_0069245e:
        iVar7 = (1 - (uint)bVar12) - (uint)(bVar12 != 0);
        goto LAB_00692463;
      }
      if (uVar1 == 0) break;
      uVar1 = puVar6[1];
      bVar12 = uVar1 < puVar8[1];
      if (uVar1 != puVar8[1]) goto LAB_0069245e;
      puVar6 = puVar6 + 2;
      puVar8 = puVar8 + 2;
    } while (uVar1 != 0);
    iVar7 = 0;
LAB_00692463:
    if (iVar7 == 0) {
      *(undefined1 *)(iVar4 + 0x151) = 1;
      ExceptionList = local_c;
      return;
    }
  } while( true );
}



// 00692490  Netlib::MessengerMessageClass<PCNetwork::PartyStatusRequestMessage>::vf02

int * Netlib::MessengerMessageClass<PCNetwork::PartyStatusRequestMessage>::vf02(void)

{
  int *piVar1;
  int in_ECX;
  int unaff_EBX;
  
  piVar1 = (int *)(**(code **)(*DAT_0153caa8 + 0xc))(0x70,0x71);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1[1] = in_ECX;
    piVar1[2] = 0;
    piVar1[3] = -0x80000000;
    piVar1[4] = 0;
    piVar1[5] = -0x80000000;
    *(undefined1 *)(piVar1 + 7) = 0;
    piVar1[6] = (int)PortAddress::vftable;
    piVar1[0x17] = -0x80000000;
    piVar1[0x18] = 0;
    piVar1[0x19] = -0x80000000;
    *piVar1 = (int)PCNetwork::PartyStatusRequestMessage::vftable;
  }
  (**(code **)(*piVar1 + 0x10))(unaff_EBX);
  if (*(char *)(unaff_EBX + 0x31) == '\0') {
    return piVar1;
  }
  (**(code **)(*DAT_0153caa8 + 0x10))(piVar1,0x71);
  return (int *)0x0;
}



// 00692520  Netlib::MessengerMessageClass<PCNetwork::PartyJoinReserveMessage>::vf02

int * Netlib::MessengerMessageClass<PCNetwork::PartyJoinReserveMessage>::vf02(void)

{
  int *piVar1;
  int in_ECX;
  int unaff_EBX;
  
  piVar1 = (int *)(**(code **)(*DAT_0153caa8 + 0xc))(200,0x73);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1[1] = in_ECX;
    piVar1[2] = 0;
    piVar1[3] = -0x80000000;
    piVar1[4] = 0;
    piVar1[5] = -0x80000000;
    *(undefined1 *)(piVar1 + 7) = 0;
    piVar1[6] = (int)PortAddress::vftable;
    piVar1[0x17] = -0x80000000;
    piVar1[0x18] = 0;
    piVar1[0x19] = -0x80000000;
    *piVar1 = (int)PCNetwork::PartyJoinReserveMessage::vftable;
    piVar1[0x2c] = 0;
    piVar1[0x2d] = -0x80000000;
    *(undefined1 *)(piVar1 + 0x1b) = 0;
    piVar1[0x1a] = (int)DyconetConnectionIdentifier::vftable;
  }
  (**(code **)(*piVar1 + 0x10))(unaff_EBX);
  if (*(char *)(unaff_EBX + 0x31) == '\0') {
    return piVar1;
  }
  (**(code **)(*DAT_0153caa8 + 0x10))(piVar1,0x73);
  return (int *)0x0;
}



// 006925d0  Netlib::MessengerMessageClass<PCNetwork::PartyJoinResponseMessage>::vf02

int * Netlib::MessengerMessageClass<PCNetwork::PartyJoinResponseMessage>::vf02(void)

{
  int iVar1;
  int *piVar2;
  undefined4 in_ECX;
  int unaff_ESI;
  
  iVar1 = (**(code **)(*DAT_0153caa8 + 0xc))(400,0x74);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)KeyPair::ctor_dtor(in_ECX);
  }
  (**(code **)(*piVar2 + 0x10))(unaff_ESI);
  if (*(char *)(unaff_ESI + 0x31) == '\0') {
    return piVar2;
  }
  (**(code **)(*DAT_0153caa8 + 0x10))(piVar2,0x74);
  return (int *)0x0;
}



// 00692640  Netlib::MessengerMessageClass<PCNetwork::PartyMemberJoinAcknowledgeMessage>::vf02

int * Netlib::MessengerMessageClass<PCNetwork::PartyMemberJoinAcknowledgeMessage>::vf02(void)

{
  int *piVar1;
  int in_ECX;
  int unaff_EBX;
  
  piVar1 = (int *)(**(code **)(*DAT_0153caa8 + 0xc))(0x68,0x79);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1[1] = in_ECX;
    piVar1[2] = 0;
    piVar1[3] = -0x80000000;
    piVar1[4] = 0;
    piVar1[5] = -0x80000000;
    *(undefined1 *)(piVar1 + 7) = 0;
    piVar1[6] = (int)PortAddress::vftable;
    piVar1[0x17] = -0x80000000;
    piVar1[0x18] = 0;
    piVar1[0x19] = -0x80000000;
    *piVar1 = (int)PCNetwork::PartyMemberJoinAcknowledgeMessage::vftable;
  }
  (**(code **)(*piVar1 + 0x10))(unaff_EBX);
  if (*(char *)(unaff_EBX + 0x31) == '\0') {
    return piVar1;
  }
  (**(code **)(*DAT_0153caa8 + 0x10))(piVar1,0x79);
  return (int *)0x0;
}



// 006926d0  Netlib::PipeMessageClass<PCNetwork::PartyRequestKickMessage>::vf01

int * Netlib::PipeMessageClass<PCNetwork::PartyRequestKickMessage>::vf01(void)

{
  int *piVar1;
  int in_ECX;
  undefined4 unaff_ESI;
  int unaff_retaddr;
  
  piVar1 = (int *)(**(code **)(*DAT_0153caa8 + 0xc))(0x58,0x76);
  if (piVar1 == (int *)0x0) {
    (**(code **)(iRam00000000 + 4))(unaff_ESI);
    return (int *)0x0;
  }
  piVar1[3] = 0;
  piVar1[1] = in_ECX;
  piVar1[2] = unaff_retaddr;
  *piVar1 = (int)PCNetwork::PartyRequestKickMessage::vftable;
  piVar1[0x15] = -0x80000000;
  *(undefined1 *)(piVar1 + 5) = 0;
  piVar1[4] = (int)DyconetConnectionIndex::vftable;
  (**(code **)(*piVar1 + 4))(unaff_ESI);
  return piVar1;
}



// 00692750  Netlib::PipeMessageClass<PCNetwork::PartyDestinationRequestMessage>::vf01

int * Netlib::PipeMessageClass<PCNetwork::PartyDestinationRequestMessage>::vf01(void)

{
  int iVar1;
  int *piVar2;
  undefined4 in_ECX;
  undefined4 unaff_ESI;
  undefined4 unaff_retaddr;
  
  iVar1 = (**(code **)(*DAT_0153caa8 + 0xc))(0x188,0x77);
  if (iVar1 == 0) {
    (**(code **)(iRam00000000 + 4))(unaff_ESI);
    return (int *)0x0;
  }
  piVar2 = (int *)UserIdentifier::ctor_dtor(in_ECX,unaff_retaddr);
  (**(code **)(*piVar2 + 4))(unaff_ESI);
  return piVar2;
}



// 006927b0  Netlib::PipeMessageClass<PCNetwork::PartyUserCreateRequestMessage>::vf01

int * Netlib::PipeMessageClass<PCNetwork::PartyUserCreateRequestMessage>::vf01(void)

{
  int iVar1;
  int *piVar2;
  undefined4 in_ECX;
  undefined4 unaff_ESI;
  undefined4 unaff_retaddr;
  
  iVar1 = (**(code **)(*DAT_0153caa8 + 0xc))(0xf0,0x70);
  if (iVar1 == 0) {
    (**(code **)(iRam00000000 + 4))(unaff_ESI);
    return (int *)0x0;
  }
  piVar2 = (int *)UserIdentifier::ctor_dtor(in_ECX,unaff_retaddr);
  (**(code **)(*piVar2 + 4))(unaff_ESI);
  return piVar2;
}



// 006928f0  Net_DispatchByState

/* AI name (med): Dispatches to handler by state value 2 */

void Net_DispatchByState(undefined4 param_1)

{
  int in_ECX;
  undefined4 uStack_4;
  
  if (*(int *)(in_ECX + 4) == 2) {
    uStack_4 = in_ECX;
    BitStream_ReadBool((int)&uStack_4 + 3);
    if (uStack_4._3_1_ == '\0') {
      Obj_ResetSubsystems(param_1);
      return;
    }
  }
  else {
    Obj_CheckReadyThenReset(param_1);
  }
  return;
}



// 00692930  RefVector_SetElementAt

/* AI name (med): Grows pointer array, releases old ref, stores new ref */

void RefVector_SetElementAt(int *param_1)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  void *pvVar5;
  uint *puVar6;
  LONG LVar7;
  int *in_ECX;
  uint uVar8;
  uint *puVar9;
  
  uVar3 = in_ECX[1];
  uVar1 = uVar3 + 1;
  if (uVar1 != uVar3) {
    if ((int)uVar1 < 1) {
      pvVar5 = (void *)*in_ECX;
      if (pvVar5 != (void *)0x0) {
        _eh_vector_destructor_iterator_(pvVar5,4,*(int *)((int)pvVar5 + -4),StrBuf_Release);
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease((int)pvVar5 + -4,DAT_011e86d8);
      }
      *in_ECX = 0;
    }
    else {
      uVar8 = -(uint)((int)((ulonglong)uVar1 * 4 >> 0x20) != 0) | (uint)((ulonglong)uVar1 * 4);
      puVar6 = (uint *)std::bad_alloc::ctor_dtor
                                 (-(uint)(0xfffffffb < uVar8) | uVar8 + 4,&DAT_011e86e0);
      if (puVar6 == (uint *)0x0) {
        puVar9 = (uint *)0x0;
      }
      else {
        puVar9 = puVar6 + 1;
        *puVar6 = uVar1;
        _eh_vector_constructor_iterator_
                  (puVar9,4,uVar1,(_func_void_void_ptr *)&LAB_00410480,StrBuf_Release);
      }
      if (*in_ECX != 0) {
        uVar8 = in_ECX[1];
        if ((int)uVar1 < in_ECX[1]) {
          uVar8 = uVar1;
        }
        while (uVar8 != 0) {
          iVar4 = *in_ECX;
          uVar8 = uVar8 - 1;
          if ((puVar9[uVar8] != 0) &&
             (LVar7 = InterlockedDecrement((LONG *)(puVar9[uVar8] - 4)), LVar7 == 0)) {
                    /* WARNING: Subroutine does not return */
            Mem_FreeOrRelease(puVar9[uVar8] - 4,DAT_011e86d8);
          }
          uVar1 = *(uint *)(iVar4 + uVar8 * 4);
          puVar9[uVar8] = uVar1;
          if (uVar1 != 0) {
            InterlockedIncrement((LONG *)(uVar1 - 4));
          }
        }
        pvVar5 = (void *)*in_ECX;
        if (pvVar5 != (void *)0x0) {
          _eh_vector_destructor_iterator_(pvVar5,4,*(int *)((int)pvVar5 + -4),StrBuf_Release);
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease((int)pvVar5 + -4,DAT_011e86d8);
        }
      }
      *in_ECX = (int)puVar9;
    }
    in_ECX[1] = uVar3 + 1;
  }
  piVar2 = (int *)(*in_ECX + uVar3 * 4);
  if ((*piVar2 != 0) && (LVar7 = InterlockedDecrement((LONG *)(*piVar2 + -4)), LVar7 == 0)) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*piVar2 + -4,DAT_011e86d8);
  }
  iVar4 = *param_1;
  *piVar2 = iVar4;
  if (iVar4 == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00692ab8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  InterlockedIncrement((LONG *)(iVar4 + -4));
  return;
}



// 00692da0  PhaseChange_CreateAndLog

/* AI name (med): allocates phase object, logs PhaseChangeMessage format */

int PhaseChange_CreateAndLog
              (int param_1,char *param_2,undefined4 *param_3,int *param_4,char param_5)

{
  undefined *puVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  void *unaff_EBX;
  int *piVar5;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  pcVar3 = param_2;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e48d1e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar5 = DAT_0193f968;
  if (DAT_0193f968 == (int *)0x0) {
    CritSect_EnterAddRef(DAT_01106d90 ^ (uint)(auStack_e + -0x12));
    if (DAT_0193f968 == (int *)0x0) {
      if ((DAT_0193f964 & 1) == 0) {
        DAT_0193f964 = DAT_0193f964 | 1;
        local_4 = 0;
        LockFreeList_Push(1,"party");
        local_4 = 0xffffffff;
      }
      DAT_0193f968 = &DAT_0193f958;
    }
    piVar5 = DAT_0193f968;
    CritSection_ReleaseRef();
  }
  iVar4 = *piVar5;
  if ((((*(char *)(iVar4 + 9) != '\0') || (*(char *)(iVar4 + 10) != '\0')) ||
      (*(char *)(iVar4 + 0xb) != '\0')) && (*(int *)(iVar4 + 0x6c) <= piVar5[1])) {
    param_2 = "true";
    if (param_5 == '\0') {
      param_2 = "false";
    }
    puVar1 = (&PTR_s_Public_010f55bc)[*param_4];
    if (*(char *)(param_3 + 1) == '\0') {
      (**(code **)*param_3)();
    }
    if (pcVar3[4] == '\0') {
      (*(code *)**(undefined4 **)pcVar3)();
    }
    Log_PrintFormatted(piVar5,"PhaseChangeMessage(%s, %s, %s, %s, %s)",
                       (&PTR_s_normal_011000a8)[param_1],pcVar3 + 4,param_3 + 1,puVar1,param_2);
  }
  iVar4 = (**(code **)(*DAT_0153caa8 + 0xc))(0x378,0x38);
  if (iVar4 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = Netlib::KeyPair::ctor_dtor();
  }
  *(undefined4 *)(iVar4 + 0xd0) = 1;
  *(undefined4 *)(iVar4 + 0x250) = local_4;
  *(undefined1 *)(iVar4 + 600) = 0;
  *(undefined8 *)(iVar4 + 0x298) = *(undefined8 *)(pcVar3 + 0x44);
  *(undefined2 *)(iVar4 + 0x2a0) = *(undefined2 *)(pcVar3 + 0x4c);
  *(undefined8 *)(iVar4 + 0x2a2) = *(undefined8 *)(pcVar3 + 0x4e);
  *(undefined8 *)(iVar4 + 0x2aa) = *(undefined8 *)(pcVar3 + 0x56);
  *(undefined2 *)(iVar4 + 0x2b2) = *(undefined2 *)(pcVar3 + 0x5e);
  Copy_StateFromSource(param_1);
  uVar2 = *(undefined4 *)param_2;
  *(undefined1 *)(iVar4 + 0x370) = param_3._0_1_;
  *(undefined4 *)(iVar4 + 0x36c) = uVar2;
  ExceptionList = unaff_EBX;
  return iVar4;
}



// 00692f80  CreateKeyPair

/* AI name (med): allocates Netlib KeyPair object, sets defaults */

void CreateKeyPair(void)

{
  int iVar1;
  
  iVar1 = (**(code **)(*DAT_0153caa8 + 0xc))(0x378);
  if (iVar1 == 0) {
    uRam000000d0 = 2;
    uRam00000371 = 0x38;
    return;
  }
  iVar1 = Netlib::KeyPair::ctor_dtor();
  *(undefined4 *)(iVar1 + 0xd0) = 2;
  *(undefined1 *)(iVar1 + 0x371) = 0x38;
  return;
}



// 00692fe0  PCNetwork::PartyStatusRequestMessage::vf02

void PCNetwork::PartyStatusRequestMessage::vf02(void)

{
  undefined4 in_ECX;
  
  PortAddr_DtorCookie(in_ECX);
  return;
}



// 00692ff0  Member_ReleaseRefAt68Delete

/* AI name (med): refcount release at +0x68, optional delete */

void Member_ReleaseRefAt68Delete(byte param_1)

{
  LONG LVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x68) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 0x68) + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*(int *)(in_ECX + 0x68) + -4,DAT_011e86d8);
    }
  }
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))();
  }
  return;
}



// 00693040  PCNetwork::PartyJoinReserveMessage::vf02

void PCNetwork::PartyJoinReserveMessage::vf02(void)

{
  undefined4 in_ECX;
  
  Netlib::KeyPair::ctor_dtor(in_ECX);
  return;
}



// 00693050  PCNetwork::PartyJoinResponseMessage::vf04

void PCNetwork::PartyJoinResponseMessage::vf04(int param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = param_1;
  Netlib::MessengerMessage::vf04(param_1);
  if (*(int *)(iVar1 + 4) == 2) {
    BitStream_ReadBitsChecked(in_ECX + 0x68,3);
  }
  else {
    Bitstream_WriteBits(in_ECX + 0x68,3);
  }
  Net_SendOrQueue(in_ECX + 0x6c);
  if (*(int *)(iVar1 + 4) == 2) {
    BitStream_ReadBool(&param_1);
    if ((char)param_1 == '\0') {
      Obj_ResetSubsystems(in_ECX + 0xcc);
    }
  }
  else {
    Obj_CheckReadyThenReset(in_ECX + 0xcc);
  }
  if (*(int *)(iVar1 + 4) == 2) {
    BitStream_ReadBool(in_ECX + 0x184);
  }
  else {
    Bitset_AppendBit(in_ECX + 0x184);
  }
  if (*(int *)(iVar1 + 4) == 2) {
    BitStream_ReadBool(in_ECX + 0x185);
  }
  else {
    Bitset_AppendBit(in_ECX + 0x185);
  }
  if (*(int *)(iVar1 + 4) == 2) {
    BitStream_ReadBool(in_ECX + 0x186);
  }
  else {
    Bitset_AppendBit(in_ECX + 0x186);
  }
  if (*(int *)(iVar1 + 4) == 2) {
    Bitstream_ReadDword(in_ECX + 0x188);
    return;
  }
  BitWriter_Flush32(in_ECX + 0x188);
  return;
}



// 00693130  PCNetwork::PartyDestinationRequestMessage::vf02_dup

void PCNetwork::PartyDestinationRequestMessage::vf02_dup(void)

{
  int in_ECX;
  
  __RTDynamicCast(*(undefined4 *)(*(int *)(*(int *)(in_ECX + 8) + 0x8080) + 0x44),0,
                  &Netlib::DyconetConnection::RTTI_Type_Descriptor,
                  &PartyConnection::RTTI_Type_Descriptor,0);
  Party_HandleKickRequest(in_ECX);
  return;
}



// 00693160  PCNetwork::PartyUserCreateRequestMessage::vf01

void PCNetwork::PartyUserCreateRequestMessage::vf01(int param_1)

{
  int in_ECX;
  
  Netlib::Message::vf01(param_1);
  if (*(int *)(param_1 + 4) == 2) {
    Thunk_BitstreamReadU64();
  }
  else {
    Wrap_ShiftU64Pair(in_ECX + 0x10);
  }
  if (*(int *)(param_1 + 4) == 2) {
    Wrap_0062ed70(in_ECX + 0x60);
  }
  else {
    Wrap_WriteBitsCode5(in_ECX + 0x60);
  }
  if (*(int *)(param_1 + 4) == 2) {
    Wrap_CallFlag3_0062f780(in_ECX + 0xa8);
  }
  else {
    Wrap_SetMode3(in_ECX + 0xa8);
  }
  if (*(int *)(param_1 + 4) == 2) {
    Bitstream_Read16x32(in_ECX + 0xac);
    Class_ConditionalAdd(in_ECX + 0xec);
    return;
  }
  Bitstream_Write16x32(in_ECX + 0xac);
  Class_ConditionalAdd(in_ECX + 0xec);
  return;
}



// 00693200  PCNetwork::PartyDestinationRequestMessage::vf02_dup

void PCNetwork::PartyDestinationRequestMessage::vf02_dup(void)

{
  int in_ECX;
  
  __RTDynamicCast(*(undefined4 *)(*(int *)(*(int *)(in_ECX + 8) + 0x8080) + 0x44),0,
                  &Netlib::DyconetConnection::RTTI_Type_Descriptor,
                  &PartyConnection::RTTI_Type_Descriptor,0);
  Party_HandleInformKick(in_ECX);
  return;
}



// 00693230  Factory_CreateNetworkAddress

/* WARNING: Removing unreachable block (ram,0x00693271) */
/* AI name (med): Allocates NetworkAddress object and sets defaults */

void Factory_CreateNetworkAddress(void)

{
  int iVar1;
  byte unaff_retaddr;
  
  iVar1 = (**(code **)(*DAT_0153caa8 + 0xc))(0x128);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = Netlib::NetworkAddress::ctor_dtor();
  }
  *(undefined4 *)(iVar1 + 0xd0) = 0;
  *(undefined4 *)(iVar1 + 0x118) = uRam0000007c;
  *(undefined1 *)(iVar1 + 0xd8) = 0;
  *(undefined4 *)(iVar1 + 0x120) = 0x3f;
  *(int *)(iVar1 + 0x11c) = 1 << (unaff_retaddr & 0x1f);
  return;
}



// 006932a0  Netlib_CreateUserIdentifier

/* AI name (high): Allocates 0x208 UserIdentifier, copies address fields */

void Netlib_CreateUserIdentifier
               (int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
               undefined4 param_5)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int unaff_EBX;
  int unaff_retaddr;
  
  iVar1 = (**(code **)(*DAT_0153caa8 + 0xc))(0x208,0x38);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = Netlib::UserIdentifier::ctor_dtor();
  }
  *(undefined4 *)(iVar1 + 0xd0) = 0;
  if (unaff_EBX == 0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)(unaff_EBX + 0x48);
  }
  *(undefined4 *)(iVar1 + 0x120) = *puVar2;
  *(undefined4 *)(iVar1 + 0x124) = puVar2[1];
  *(undefined1 *)(iVar1 + 0xdc) = 0;
  if (unaff_retaddr == 0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)(unaff_retaddr + 0x44);
  }
  *(undefined4 *)(iVar1 + 0x16c) = *puVar2;
  *(undefined1 *)(iVar1 + 300) = 0;
  if (param_1 == 0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)(param_1 + 0x44);
  }
  *(undefined4 *)(iVar1 + 0x1b4) = *puVar2;
  *(undefined1 *)(iVar1 + 0x174) = 0;
  *(undefined4 *)(iVar1 + 0x1b8) = *param_2;
  puVar2 = (undefined4 *)(iVar1 + 0x1bc);
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar2 = *param_3;
    param_3 = param_3 + 1;
    puVar2 = puVar2 + 1;
  }
  *(undefined4 *)(iVar1 + 0x1fc) = *param_4;
  *(undefined4 *)(iVar1 + 0x200) = param_5;
  return;
}



// 00693370  Netlib::UserIdentifier::ctor_dtor

void Netlib::UserIdentifier::ctor_dtor(int param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *in_ECX;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 local_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e48d72;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (int)register0x00000010 - 0x24U;
  ExceptionList = &local_c;
  KeyPair::ctor_dtor(param_1,0);
  local_4 = 0;
  *in_ECX = PCNetwork::PartyConnection::vftable;
  KeyPair::ctor_dtor(uVar1);
  *(undefined1 *)(in_ECX + 0x49d) = 0;
  in_ECX[0x49c] = vftable;
  in_ECX[0x4b1] = 0;
  in_ECX[0x4b2] = 0;
  in_ECX[0x4b5] = 0;
  in_ECX[0x4b6] = 0;
  *(undefined1 *)(in_ECX + 0x4b9) = 0;
  in_ECX[0x4b8] = KeyPair::vftable;
  *(undefined1 *)(in_ECX + 0x4c9) = 1;
  *(undefined1 *)((int)in_ECX + 0x132e) = 1;
  *(undefined1 *)(in_ECX + 0x4d3) = 0;
  in_ECX[0x4d2] = KeyPair::vftable;
  *(undefined1 *)(in_ECX + 0x4e3) = 1;
  *(undefined1 *)((int)in_ECX + 0x1396) = 1;
  *(undefined1 *)(in_ECX + 0x4eb) = 0;
  in_ECX[0x4ea] = NetworkTrunkPortAddress::vftable;
  *(undefined1 *)(in_ECX + 0x50c) = 1;
  *(undefined1 *)(in_ECX + 0x4fc) = 0;
  in_ECX[0x4fb] = NetworkAddress::vftable;
  in_ECX[0x516] = 4;
  in_ECX[0x517] = 0x80000000;
  *(undefined1 *)(in_ECX + 0x519) = 0;
  in_ECX[0x518] = KeyPair::vftable;
  *(undefined1 *)(in_ECX + 0x529) = 1;
  *(undefined1 *)((int)in_ECX + 0x14ae) = 1;
  *(undefined1 *)(in_ECX + 0x531) = 0;
  in_ECX[0x530] = NetworkTrunkPortAddress::vftable;
  in_ECX[0x541] = NetworkAddress::vftable;
  *(undefined1 *)(in_ECX + 0x552) = 1;
  *(undefined1 *)(in_ECX + 0x542) = 0;
  in_ECX[0x55c] = 4;
  in_ECX[0x55d] = 0x80000000;
  in_ECX[0x573] = 0x80000000;
  in_ECX[0x572] = 0;
  *(undefined1 *)(in_ECX + 0x561) = 0;
  in_ECX[0x560] = DyconetConnectionIdentifier::vftable;
  in_ECX[0x575] = 0x80000000;
  in_ECX[0x574] = 0;
  in_ECX[0x577] = 0x80000000;
  in_ECX[0x576] = 0;
  in_ECX[0x579] = 0x80000000;
  in_ECX[0x578] = 0;
  in_ECX[0x57a] = 2;
  in_ECX[0x57b] = 3;
  in_ECX[0x597] = 0x80000000;
  in_ECX[0x596] = 0;
  *(undefined1 *)(in_ECX + 0x585) = 0;
  in_ECX[0x584] = vftable;
  in_ECX[0x4af] = 0x80000000;
  *(undefined1 *)(in_ECX + 0x582) = 0;
  in_ECX[0x4ae] = 0;
  *(undefined1 *)(in_ECX + 0x4b7) = 0;
  in_ECX[0x4d0] = 0;
  in_ECX[0x580] = 0;
  in_ECX[0x581] = 0;
  local_4 = CONCAT31(local_4._1_3_,3);
  if (in_ECX[0x4b2] == 0x14) {
LAB_00693621:
    Ctor_ResetNetState();
    ExceptionList = local_c;
    return;
  }
  local_14 = (void *)std::bad_alloc::ctor_dtor(0x550,&DAT_011e86e0);
  if (local_14 == (void *)0x0) {
    local_14 = (void *)0x0;
  }
  else {
    _vector_constructor_iterator_(local_14,0x44,0x14,Str_CopyWideClear);
  }
  if (in_ECX[0x4b1] == 0) {
    in_ECX[0x4b1] = local_14;
    in_ECX[0x4b2] = 0x14;
    goto LAB_00693621;
  }
  param_1 = in_ECX[0x4b2];
  if (param_1 < 0x15) {
    if (param_1 == 0) goto LAB_006935fe;
  }
  else {
    param_1 = 0x14;
  }
  iVar4 = param_1 * 0x44;
  do {
    param_1 = param_1 + -1;
    iVar5 = iVar4 + -0x44;
    puVar2 = (undefined4 *)(in_ECX[0x4b1] + iVar5);
    *(undefined4 *)(iVar5 + (int)local_14) = *(undefined4 *)(in_ECX[0x4b1] + iVar5);
    puVar6 = (undefined4 *)(iVar4 + -0x40 + (int)local_14);
    for (iVar3 = 0x10; puVar2 = puVar2 + 1, iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar6 = *puVar2;
      puVar6 = puVar6 + 1;
    }
    iVar4 = iVar5;
  } while (param_1 != 0);
LAB_006935fe:
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(in_ECX[0x4b1],DAT_011e86d8);
}



// 00693640  PCNetwork::PartyConnection::vf1B

undefined1 PCNetwork::PartyConnection::vf1B(void)

{
  return 1;
}



// 00693650  PCNetwork::PartyConnection::ctor_dtor

void PCNetwork::PartyConnection::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e48dc2;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -10);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  local_4 = 0;
  if (in_ECX[0x4b2] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x4b1],DAT_011e86d8);
  }
  if (in_ECX[0x4b5] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x4b5],DAT_011e86d8);
  }
  if (in_ECX[0x4b1] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x4b1],DAT_011e86d8);
  }
  local_4 = 0;
  ::Stub_NoOp(uVar1);
  local_4 = 0xffffffff;
  Netlib::DyconetConnection::ctor_dtor();
  ExceptionList = local_c;
  return;
}



// 00693710  Net_IsLoggedInUser

/* AI name (med): compares moniker with stored user id */

undefined1 Net_IsLoggedInUser(void)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  undefined1 uVar3;
  undefined1 auStack_5e [2];
  undefined1 auStack_5c [80];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e48de8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStack_5e + -10));
  uVar3 = 0;
  uStack_4 = 0;
  if (*(int *)(in_ECX + 0x68) == 7) {
    iVar1 = Netlib::Moniker::ctor_dtor(auStack_5c);
    if ((*(int *)(iVar1 + 0x48) != 0) || (*(int *)(iVar1 + 0x4c) != -0x80000000)) {
      iVar1 = Netlib::Moniker::ctor_dtor(auStack_5c);
      if (iVar1 == 0) {
        piVar2 = (int *)0x0;
      }
      else {
        piVar2 = (int *)(iVar1 + 0x48);
      }
      if ((*(int *)(in_ECX + 0x10e8) == *piVar2) && (*(int *)(in_ECX + 0x10ec) == piVar2[1])) {
        uVar3 = 1;
      }
      uStack_4 = 0xffffffff;
      Network_CheckLockHoldTime();
      ExceptionList = local_c;
      return uVar3;
    }
  }
  uStack_4 = 0xffffffff;
  Network_CheckLockHoldTime();
  ExceptionList = local_c;
  return 0;
}



// 006937e0  Registry_AppendNamedEntry

/* AI name (med): appends entry with 31-char wide name */

void Registry_AppendNamedEntry(int param_1,wchar_t *param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  int in_ECX;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  wchar_t *pwVar7;
  undefined4 *puVar8;
  int *piVar9;
  void *local_4c;
  wchar_t local_40 [31];
  undefined2 local_2;
  
  if (param_1 != 0) {
    uVar6 = *(uint *)(in_ECX + 0x12d8);
    uVar1 = uVar6 + 1;
    if (uVar1 != uVar6) {
      if ((int)uVar1 < 1) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x12d4),DAT_011e86d8);
      }
      local_4c = (void *)std::bad_alloc::ctor_dtor
                                   (-(uint)((int)((ulonglong)uVar1 * 0x44 >> 0x20) != 0) |
                                    (uint)((ulonglong)uVar1 * 0x44),&DAT_011e86e0);
      if (local_4c == (void *)0x0) {
        local_4c = (void *)0x0;
      }
      else {
        _vector_constructor_iterator_(local_4c,0x44,uVar1,Str_CopyWideClear);
      }
      if (*(int *)(in_ECX + 0x12d4) != 0) {
        uVar6 = *(uint *)(in_ECX + 0x12d8);
        if ((int)uVar1 < (int)*(uint *)(in_ECX + 0x12d8)) {
          uVar6 = uVar1;
        }
        if (uVar6 != 0) {
          iVar4 = uVar6 * 0x44;
          do {
            iVar5 = iVar4 + -0x44;
            puVar2 = (undefined4 *)(*(int *)(in_ECX + 0x12d4) + iVar5);
            *(undefined4 *)(iVar5 + (int)local_4c) =
                 *(undefined4 *)(*(int *)(in_ECX + 0x12d4) + iVar5);
            uVar6 = uVar6 - 1;
            puVar8 = (undefined4 *)(iVar4 + -0x40 + (int)local_4c);
            for (iVar3 = 0x10; puVar2 = puVar2 + 1, iVar3 != 0; iVar3 = iVar3 + -1) {
              *puVar8 = *puVar2;
              puVar8 = puVar8 + 1;
            }
            iVar4 = iVar5;
          } while (uVar6 != 0);
        }
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x12d4),DAT_011e86d8);
      }
      *(void **)(in_ECX + 0x12d4) = local_4c;
      *(uint *)(in_ECX + 0x12d8) = uVar6 + 1;
    }
    memset(local_40,0,0x40);
    wcsncpy_s(local_40,0x20,param_2,0x1f);
    piVar9 = (int *)(*(int *)(in_ECX + 0x12d4) + uVar6 * 0x44);
    local_2 = 0;
    *piVar9 = param_1;
    pwVar7 = local_40;
    for (iVar4 = 0x10; piVar9 = piVar9 + 1, iVar4 != 0; iVar4 = iVar4 + -1) {
      *piVar9 = *(int *)pwVar7;
      pwVar7 = pwVar7 + 2;
    }
  }
  return;
}



// 00693950  PCNetwork::PartyConnection::vf04

void PCNetwork::PartyConnection::vf04(void)

{
  int iVar1;
  uint uVar2;
  int in_ECX;
  int *piVar3;
  int *piVar4;
  bool bVar5;
  undefined4 uVar6;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  piVar3 = DAT_0193f99c;
  piVar4 = DAT_0193f988;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e48e3a;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x14U;
  ExceptionList = &local_c;
  if (*(int *)(in_ECX + 0x80) == 7) {
    bVar5 = DAT_0193f99c == (int *)0x0;
    *(undefined4 *)(in_ECX + 0x12c0) = 2;
    if (bVar5) {
      CritSect_EnterAddRef(uVar2);
      if (DAT_0193f99c == (int *)0x0) {
        if ((DAT_0193f998 & 1) == 0) {
          DAT_0193f998 = DAT_0193f998 | 1;
          local_4 = 0;
          LockFreeList_Push(1,"party");
          local_4 = 0xffffffff;
        }
        DAT_0193f99c = &DAT_0193f98c;
      }
      piVar3 = DAT_0193f99c;
      CritSection_ReleaseRef();
    }
    iVar1 = *piVar3;
    if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
        (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar3[1])) {
      Log_PrintFormatted(piVar3,"Failed to join party due to party full");
    }
    if (*(int *)(in_ECX + 0x68) != 7) {
      ExceptionList = local_c;
      return;
    }
    uVar6 = 2;
  }
  else if (*(int *)(in_ECX + 0x80) == 6) {
    piVar4 = DAT_0193f978;
    if (DAT_0193f978 == (int *)0x0) {
      CritSect_EnterAddRef(uVar2);
      if (DAT_0193f978 == (int *)0x0) {
        if ((DAT_0193f998 & 4) == 0) {
          DAT_0193f998 = DAT_0193f998 | 4;
          local_4 = 2;
          LockFreeList_Push(1,"party");
          local_4 = 0xffffffff;
        }
        DAT_0193f978 = &DAT_0193f96c;
      }
      piVar4 = DAT_0193f978;
      CritSection_ReleaseRef();
    }
    iVar1 = *piVar4;
    if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
        (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar4[1])) {
      Log_PrintFormatted(piVar4,"join party succeeded");
    }
    if (*(int *)(in_ECX + 0x68) != 7) {
      ExceptionList = local_c;
      return;
    }
    uVar6 = 1;
  }
  else {
    bVar5 = DAT_0193f988 == (int *)0x0;
    *(undefined4 *)(in_ECX + 0x12c0) = 3;
    if (bVar5) {
      CritSect_EnterAddRef(uVar2);
      if (DAT_0193f988 == (int *)0x0) {
        if ((DAT_0193f998 & 2) == 0) {
          DAT_0193f998 = DAT_0193f998 | 2;
          local_4 = 1;
          LockFreeList_Push(1,"party");
          local_4 = 0xffffffff;
        }
        DAT_0193f988 = &DAT_0193f97c;
      }
      piVar4 = DAT_0193f988;
      CritSection_ReleaseRef();
    }
    iVar1 = *piVar4;
    if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
        (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar4[1])) {
      Log_PrintFormatted(piVar4,"Failed to join party");
    }
    if (*(int *)(in_ECX + 0x68) != 7) {
      ExceptionList = local_c;
      return;
    }
    uVar6 = 3;
  }
  uVar6 = Factory_CreateNetworkAddress(in_ECX + 0xdb8,uVar6);
  Netlib::DyconetHiveTransactionRequestMessage::ctor_dtor(uVar6);
  ExceptionList = local_c;
  return;
}



// 00693b80  Party_JoinGameFullCheck

/* AI name (med): Party join, logs game-full failure */

void Party_JoinGameFullCheck(int param_1)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  int *in_ECX;
  int *piVar5;
  int *piVar6;
  bool bVar7;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  piVar5 = DAT_0193f9d0;
  piVar6 = DAT_0193f9bc;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e48e8a;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (int)register0x00000010 - 0x18U;
  ExceptionList = &local_c;
  if (param_1 == 7) {
    bVar7 = DAT_0193f9d0 == (int *)0x0;
    in_ECX[0x4b0] = 4;
    local_10 = in_ECX;
    if (bVar7) {
      CritSect_EnterAddRef(uVar3);
      if (DAT_0193f9d0 == (int *)0x0) {
        if ((DAT_0193f9cc & 1) == 0) {
          DAT_0193f9cc = DAT_0193f9cc | 1;
          local_4 = 0;
          LockFreeList_Push(1,"party");
          local_4 = 0xffffffff;
        }
        DAT_0193f9d0 = &DAT_0193f9c0;
      }
      piVar5 = DAT_0193f9d0;
      CritSection_ReleaseRef();
    }
    iVar1 = *piVar5;
    if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
        (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar5[1])) {
      Log_PrintFormatted(piVar5,"failed to join game due to game full");
    }
    if (in_ECX[0x1a] == 7) {
      uVar4 = Factory_CreateNetworkAddress(in_ECX + 0x36e,4);
      Netlib::DyconetHiveTransactionRequestMessage::ctor_dtor(uVar4);
      cVar2 = Net_IsLoggedInUser();
      if (cVar2 == '\0') {
        param_1 = 5;
        (**(code **)(*in_ECX + 0x14))(&param_1);
        ExceptionList = local_10;
        return;
      }
    }
  }
  else if (param_1 == 6) {
    piVar6 = DAT_0193f9ac;
    if (DAT_0193f9ac == (int *)0x0) {
      CritSect_EnterAddRef(uVar3);
      if (DAT_0193f9ac == (int *)0x0) {
        if ((DAT_0193f9cc & 4) == 0) {
          DAT_0193f9cc = DAT_0193f9cc | 4;
          local_4 = 2;
          LockFreeList_Push(1,"party");
          local_4 = 0xffffffff;
        }
        DAT_0193f9ac = &DAT_0193f9a0;
      }
      piVar6 = DAT_0193f9ac;
      CritSection_ReleaseRef();
    }
    iVar1 = *piVar6;
    if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
        (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar6[1])) {
      Log_PrintFormatted(piVar6,"game joined");
    }
    if (in_ECX[0x1a] == 7) {
      uVar4 = Factory_CreateNetworkAddress(in_ECX + 0x36e,1);
      Netlib::DyconetHiveTransactionRequestMessage::ctor_dtor(uVar4);
    }
  }
  else {
    bVar7 = DAT_0193f9bc == (int *)0x0;
    in_ECX[0x4b0] = 5;
    if (bVar7) {
      CritSect_EnterAddRef(uVar3);
      if (DAT_0193f9bc == (int *)0x0) {
        if ((DAT_0193f9cc & 2) == 0) {
          DAT_0193f9cc = DAT_0193f9cc | 2;
          local_4 = 1;
          LockFreeList_Push(1,"party");
          local_4 = 0xffffffff;
        }
        DAT_0193f9bc = &DAT_0193f9b0;
      }
      piVar6 = DAT_0193f9bc;
      CritSection_ReleaseRef();
    }
    iVar1 = *piVar6;
    if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
        (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar6[1])) {
      Log_PrintFormatted(piVar6,"failed to join game");
    }
    if (in_ECX[0x1a] == 7) {
      uVar4 = Factory_CreateNetworkAddress(in_ECX + 0x36e,5);
      Netlib::DyconetHiveTransactionRequestMessage::ctor_dtor(uVar4);
      cVar2 = Net_IsLoggedInUser();
      if (cVar2 == '\0') {
        local_10 = (void *)0x8;
        (**(code **)(*in_ECX + 0x14))(&local_10);
        ExceptionList = local_10;
        return;
      }
    }
  }
  ExceptionList = local_c;
  return;
}



// 00693e40  Party_SendAuthorityResponse

/* AI name (med): sends response and logs authority connectivity message */

void Party_SendAuthorityResponse(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  char cVar4;
  undefined4 uVar5;
  int in_ECX;
  int *piVar6;
  char *pcVar7;
  undefined *puVar8;
  undefined1 local_c8 [2];
  undefined1 auStack_c6 [78];
  undefined1 local_78 [104];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e48ecc;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)local_c8;
  ExceptionList = &local_c;
  uVar1 = *(undefined4 *)(*(int *)(in_ECX + 0xca8) + 0xb08);
  cVar4 = Obj_HasActiveSubobjFlag(DAT_01106d90 ^ (uint)(local_c8 + -0xc));
  if (cVar4 == '\0') {
    piVar6 = param_1;
    uVar5 = Netlib::Moniker::ctor_dtor(local_c8);
    Netlib::Moniker::ctor_dtor(uVar1,uVar5,piVar6);
    Net_SerializeAndSendBitstream(local_78);
    piVar6 = DAT_0193f9f4;
    if (DAT_0193f9f4 == (int *)0x0) {
      CritSect_EnterAddRef();
      if (DAT_0193f9f4 == (int *)0x0) {
        if ((DAT_0193f9f0 & 1) == 0) {
          DAT_0193f9f0 = DAT_0193f9f0 | 1;
          local_4 = 0;
          LockFreeList_Push(1,"party");
          local_4 = 0xffffffff;
        }
        DAT_0193f9f4 = &DAT_0193f9e4;
      }
      piVar6 = DAT_0193f9f4;
      CritSection_ReleaseRef();
    }
    iVar2 = *piVar6;
    if ((((*(char *)(iVar2 + 9) == '\0') && (*(char *)(iVar2 + 10) == '\0')) &&
        (*(char *)(iVar2 + 0xb) == '\0')) || (piVar6[1] < *(int *)(iVar2 + 0x6c)))
    goto LAB_00694018;
    puVar3 = *(undefined4 **)(in_ECX + 0xca8);
    if (*(char *)(puVar3 + 1) == '\0') {
      (**(code **)*puVar3)();
    }
    puVar8 = (&PTR_s_good_party_connectivity_010ff968)[*param_1];
    pcVar7 = "Sent %s response to authority at %s";
  }
  else {
    piVar6 = DAT_0193f9e0;
    if (DAT_0193f9e0 == (int *)0x0) {
      CritSect_EnterAddRef();
      if (DAT_0193f9e0 == (int *)0x0) {
        if ((DAT_0193f9f0 & 2) == 0) {
          DAT_0193f9f0 = DAT_0193f9f0 | 2;
          local_4 = 1;
          LockFreeList_Push(2,"party");
          local_4 = 0xffffffff;
        }
        DAT_0193f9e0 = &DAT_0193f9d4;
      }
      piVar6 = DAT_0193f9e0;
      CritSection_ReleaseRef();
    }
    iVar2 = *piVar6;
    if ((((*(char *)(iVar2 + 9) == '\0') && (*(char *)(iVar2 + 10) == '\0')) &&
        (*(char *)(iVar2 + 0xb) == '\0')) || (piVar6[1] < *(int *)(iVar2 + 0x6c)))
    goto LAB_00694018;
    puVar3 = *(undefined4 **)(in_ECX + 0xca8);
    if (*(char *)(puVar3 + 1) == '\0') {
      (**(code **)*puVar3)();
    }
    puVar8 = (&PTR_s_good_party_connectivity_010ff968)[*param_1];
    pcVar7 = "Message pipe to authority is stopped; unable to send %s response to authority at %s";
  }
  Log_PrintFormatted(piVar6,pcVar7,puVar8,puVar3 + 1);
LAB_00694018:
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)local_c8);
  return;
}



// 00694050  Party_BeginJoinWithLog

/* AI name (high): Logs party join request then sends join message */

void Party_BeginJoinWithLog(int *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 uVar6;
  int in_ECX;
  char *pcVar7;
  undefined *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  undefined4 local_20c;
  undefined4 *local_208;
  int *local_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined1 auStack_1f8 [8];
  undefined1 auStack_1f0 [8];
  undefined1 auStack_1e8 [80];
  undefined1 auStack_198 [392];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e48f92;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_20c;
  uVar3 = DAT_01106d90 ^ (uint)(auStack_1f8 + -0x24);
  ExceptionList = &local_c;
  local_204 = param_1;
  local_208 = param_2;
  local_20c = param_3;
  piVar5 = DAT_0193fa98;
  if (DAT_0193fa98 == (int *)0x0) {
    CritSect_EnterAddRef(uVar3);
    if (DAT_0193fa98 == (int *)0x0) {
      if ((DAT_0193fa94 & 1) == 0) {
        DAT_0193fa94 = DAT_0193fa94 | 1;
        local_4 = 0;
        LockFreeList_Push(1,"party");
        local_4 = 0xffffffff;
      }
      DAT_0193fa98 = &DAT_0193fa88;
    }
    piVar5 = DAT_0193fa98;
    CritSection_ReleaseRef();
  }
  iVar1 = *piVar5;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar5[1])) {
    if (*(char *)(param_2 + 1) == '\0') {
      (**(code **)*param_2)();
    }
    pcVar7 = (char *)(local_20c + 1);
    if (*pcVar7 == '\0') {
      (**(code **)*local_20c)();
    }
    Log_PrintFormatted(piVar5,"Joining %s party at %s, key %s",(&PTR_s_Public_010f55bc)[*local_204],
                       pcVar7,param_2 + 1);
    param_2 = local_208;
  }
  if (*(int *)(in_ECX + 0x68) == 7) {
    if ((*(char *)(in_ECX + 0xadc) == '\0') && (*(char *)(in_ECX + 0xae6) == '\0')) {
      cVar2 = Id_IsEqualEitherKey(param_2);
      if (cVar2 != '\0') {
        piVar5 = DAT_0193fa74;
        if (DAT_0193fa74 == (int *)0x0) {
          CritSect_EnterAddRef();
          if (DAT_0193fa74 == (int *)0x0) {
            if ((DAT_0193fa94 & 4) == 0) {
              DAT_0193fa94 = DAT_0193fa94 | 4;
              local_4 = 2;
              LockFreeList_Push(1,"party");
              local_4 = 0xffffffff;
            }
            DAT_0193fa74 = &DAT_0193fa68;
          }
          piVar5 = DAT_0193fa74;
          CritSection_ReleaseRef();
        }
        iVar1 = *piVar5;
        if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
            (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar5[1])) {
          Log_PrintFormatted(piVar5,"Already a member of the requested party!");
        }
        goto LAB_00694831;
      }
    }
    cVar2 = Net_IsLoggedInUser();
    if (cVar2 != '\0') {
      uVar3 = Obj_GetNestedDword200();
      if (1 < uVar3) {
        if ((*(char *)(in_ECX + 0x15fd) == '\0') &&
           ((*(int *)(in_ECX + 0x68) != 7 || (*(int *)(in_ECX + 0x1148) == 0)))) {
          uVar6 = *(undefined4 *)(*(int *)(in_ECX + 0xca8) + 0xb08);
          cVar2 = Obj_HasActiveSubobjFlag();
          if (cVar2 == '\0') {
            puVar8 = DAT_0193fa64;
            if (DAT_0193fa64 == (undefined *)0x0) {
              CritSect_EnterAddRef();
              if (DAT_0193fa64 == (undefined *)0x0) {
                if ((DAT_0193fa94 & 0x10) == 0) {
                  DAT_0193fa94 = DAT_0193fa94 | 0x10;
                  local_4 = 4;
                  LockFreeList_Push(1,"party");
                  local_4 = 0xffffffff;
                }
                DAT_0193fa64 = &DAT_0193fa58;
              }
              puVar8 = DAT_0193fa64;
              CritSection_ReleaseRef();
            }
            cVar2 = Obj_HasPendingWork();
            if (cVar2 != '\0') {
              uVar4 = Obj_ReleaseIfUnset();
              Log_PrintFormatted(puVar8,
                                 "Leader sending party destination request to authority at %s",uVar4
                                );
            }
            uVar12 = 0;
            puVar9 = &uStack_1fc;
            uStack_1fc = 0;
            piVar5 = local_204;
            puVar10 = local_208;
            puVar11 = local_20c;
            uVar4 = Netlib::Moniker::ctor_dtor(auStack_1e8);
            Netlib::Moniker::ctor_dtor(uVar6,uVar4,puVar9,piVar5,puVar10,puVar11,param_4,uVar12);
            Net_SerializeAndSendBitstream(auStack_198);
            *(undefined1 *)(in_ECX + 0x15fd) = 1;
            piVar5 = (int *)w_timeGetTime(auStack_1f0);
            *(int *)(in_ECX + 0x15e0) = *piVar5 + 10000;
            *(undefined4 *)(in_ECX + 0x15e4) = 0;
          }
          else {
            puVar8 = DAT_0193fa54;
            if (DAT_0193fa54 == (undefined *)0x0) {
              CritSect_EnterAddRef();
              if (DAT_0193fa54 == (undefined *)0x0) {
                if ((DAT_0193fa94 & 0x20) == 0) {
                  DAT_0193fa94 = DAT_0193fa94 | 0x20;
                  local_4 = 5;
                  LockFreeList_Push(2,"party");
                  local_4 = 0xffffffff;
                }
                DAT_0193fa54 = &DAT_0193fa48;
              }
              puVar8 = DAT_0193fa54;
              CritSection_ReleaseRef();
            }
            cVar2 = Obj_HasPendingWork();
            if (cVar2 != '\0') {
              uVar6 = Obj_ReleaseIfUnset();
              Log_PrintFormatted(puVar8,
                                 "Message pipe to authority is stopped; unable to send destination request to authority at %s"
                                 ,uVar6);
            }
          }
        }
        else {
          puVar8 = DAT_0193fa44;
          if (DAT_0193fa44 == (undefined *)0x0) {
            CritSect_EnterAddRef();
            if (DAT_0193fa44 == (undefined *)0x0) {
              if ((DAT_0193fa94 & 8) == 0) {
                DAT_0193fa94 = DAT_0193fa94 | 8;
                local_4 = 3;
                LockFreeList_Push(1,"party");
                local_4 = 0xffffffff;
              }
              DAT_0193fa44 = &DAT_0193fa38;
            }
            puVar8 = DAT_0193fa44;
            CritSection_ReleaseRef();
          }
          cVar2 = Obj_HasPendingWork();
          if (cVar2 != '\0') {
            Log_PrintFormatted(puVar8,"Already processing an invitation; ignoring this join request"
                              );
          }
        }
        goto LAB_00694831;
      }
    }
    if ((*(byte *)(in_ECX + 0x1344) & 8) != 0) {
      piVar5 = DAT_0193fa34;
      if (DAT_0193fa34 == (int *)0x0) {
        CritSect_EnterAddRef();
        if (DAT_0193fa34 == (int *)0x0) {
          if ((DAT_0193fa94 & 0x40) == 0) {
            DAT_0193fa94 = DAT_0193fa94 | 0x40;
            local_4 = 6;
            LockFreeList_Push(1,"party");
            local_4 = 0xffffffff;
          }
          DAT_0193fa34 = &DAT_0193fa28;
        }
        piVar5 = DAT_0193fa34;
        CritSection_ReleaseRef();
      }
      iVar1 = *piVar5;
      if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
          (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar5[1])) {
        Log_PrintFormatted(piVar5,
                           "Individual in the process of validating the leader\'s invite; responding to authority as leaving party to handle new join request"
                          );
      }
      *(undefined1 *)(in_ECX + 0x15fc) = 1;
      uStack_200 = 5;
      Party_SendAuthorityResponse(&uStack_200);
      if ((*(byte *)(in_ECX + 0x1344) & 1) != 0) {
        Net_UnregisterKeyLogged(in_ECX + 0x1348);
      }
      if ((*(byte *)(in_ECX + 0x1344) & 2) != 0) {
        Net_UnregisterKeyLogged(in_ECX + 0x1460);
      }
      *(undefined4 *)(in_ECX + 0x1344) = 0;
    }
    if ((*(byte *)(in_ECX + 0x1344) & 4) == 0) {
      cVar2 = sr::TreeOfLife::vf34_dup(param_2);
      if (cVar2 == '\0') {
        puVar8 = DAT_0193fa04;
        if (DAT_0193fa04 == (undefined *)0x0) {
          CritSect_EnterAddRef();
          if (DAT_0193fa04 == (undefined *)0x0) {
            if ((DAT_0193fa94 & 0x200) == 0) {
              DAT_0193fa94 = DAT_0193fa94 | 0x200;
              local_4 = 9;
              LockFreeList_Push(2,"party");
              local_4 = 0xffffffff;
            }
            DAT_0193fa04 = &DAT_0193f9f8;
          }
          puVar8 = DAT_0193fa04;
          CritSection_ReleaseRef();
        }
        cVar2 = Obj_HasPendingWork();
        if (cVar2 != '\0') {
          Log_PrintFormatted(puVar8,"Individual failed to register new party\'s key pair");
        }
        *(undefined4 *)(in_ECX + 0x12c0) = 3;
      }
      else {
        puVar8 = DAT_0193fa14;
        if (DAT_0193fa14 == (undefined *)0x0) {
          CritSect_EnterAddRef();
          if (DAT_0193fa14 == (undefined *)0x0) {
            if ((DAT_0193fa94 & 0x100) == 0) {
              DAT_0193fa94 = DAT_0193fa94 | 0x100;
              local_4 = 8;
              LockFreeList_Push(1,"party");
              local_4 = 0xffffffff;
            }
            DAT_0193fa14 = &DAT_0193fa08;
          }
          puVar8 = DAT_0193fa14;
          CritSection_ReleaseRef();
        }
        cVar2 = Obj_HasPendingWork();
        if (cVar2 != '\0') {
          Log_PrintFormatted(puVar8,"Individual beginning to contact new party");
        }
        *(undefined1 *)(in_ECX + 0x15f0) = (undefined1)param_4;
        *(undefined4 *)(in_ECX + 0x15e8) = 0;
        Record_CopyFields(param_2);
        Copy_StateFromSource(local_20c);
        *(undefined4 *)(in_ECX + 0x1344) = 5;
        piVar5 = (int *)w_timeGetTime(auStack_1f8);
        *(int *)(in_ECX + 0x15d0) = *piVar5 + 0x1194;
        *(undefined4 *)(in_ECX + 0x15d4) = 0;
      }
    }
    else {
      piVar5 = DAT_0193fa24;
      if (DAT_0193fa24 == (int *)0x0) {
        CritSect_EnterAddRef();
        if (DAT_0193fa24 == (int *)0x0) {
          if ((DAT_0193fa94 & 0x80) == 0) {
            DAT_0193fa94 = DAT_0193fa94 | 0x80;
            local_4 = 7;
            LockFreeList_Push(1,"party");
            local_4 = 0xffffffff;
          }
          DAT_0193fa24 = &DAT_0193fa18;
        }
        piVar5 = DAT_0193fa24;
        CritSection_ReleaseRef();
      }
      iVar1 = *piVar5;
      if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
          (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar5[1])) {
        Log_PrintFormatted(piVar5,"Already processing an invitation; ignoring this new join request"
                          );
      }
    }
  }
  else {
    piVar5 = DAT_0193fa84;
    if (DAT_0193fa84 == (int *)0x0) {
      CritSect_EnterAddRef(uVar3);
      if (DAT_0193fa84 == (int *)0x0) {
        if ((DAT_0193fa94 & 2) == 0) {
          DAT_0193fa94 = DAT_0193fa94 | 2;
          local_4 = 1;
          LockFreeList_Push(3,"party");
          local_4 = 0xffffffff;
        }
        DAT_0193fa84 = &DAT_0193fa78;
      }
      piVar5 = DAT_0193fa84;
      CritSection_ReleaseRef();
    }
    iVar1 = *piVar5;
    if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
        (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar5[1])) {
      Log_PrintFormatted(piVar5,
                         "PartyConnection::JoinParty was called when not connected.  This is bad!");
    }
  }
LAB_00694831:
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_20c);
  return;
}



// 00694860  Netlib::DyconetConnectionIdentifier::ctor_dtor

void Netlib::DyconetConnectionIdentifier::ctor_dtor(int param_1)

{
  int iVar1;
  uint uVar2;
  int *in_ECX;
  int *piVar3;
  undefined4 uStack_9c;
  undefined1 **ppuStack_98;
  char *pcStack_94;
  int iStack_90;
  undefined ***pppuStack_8c;
  undefined4 uStack_88;
  int *local_74;
  undefined1 *puStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined **ppuStack_60;
  undefined1 uStack_5c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e48fdc;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_74;
  uStack_88 = DAT_01106d90 ^ (int)register0x00000010 - 0x84U;
  ExceptionList = &local_c;
  local_74 = in_ECX;
  if (*(char *)(param_1 + 0x1b8) == '\0') {
    piVar3 = DAT_0193faa8;
    if (DAT_0193faa8 == (int *)0x0) {
      pppuStack_8c = (undefined ***)0x694973;
      CritSect_EnterAddRef();
      if (DAT_0193faa8 == (int *)0x0) {
        if ((DAT_0193fab8 & 2) == 0) {
          DAT_0193fab8 = DAT_0193fab8 | 2;
          pppuStack_8c = (undefined ***)0xf33e98;
          iStack_90 = 1;
          local_4 = 1;
          pcStack_94 = (char *)0x6949ae;
          LockFreeList_Push();
          local_4 = 0xffffffff;
        }
        DAT_0193faa8 = &DAT_0193fa9c;
      }
      piVar3 = DAT_0193faa8;
      pppuStack_8c = (undefined ***)0x6949c4;
      CritSection_ReleaseRef();
    }
    iVar1 = *piVar3;
    if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
        (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar3[1])) {
      if (*(char *)(param_1 + 0xa4) == '\0') {
        pppuStack_8c = (undefined ***)0x6949f5;
        (*(code *)**(undefined4 **)(param_1 + 0xa0))();
      }
      if (*(char *)(param_1 + 0x104) == '\0') {
        pppuStack_8c = (undefined ***)0x694a0a;
        (*(code *)**(undefined4 **)(param_1 + 0x100))();
      }
      pcStack_94 = "Attempting to join party at %s via presence, key %s";
      goto LAB_00694a11;
    }
  }
  else {
    piVar3 = DAT_0193fabc;
    if (DAT_0193fabc == (int *)0x0) {
      pppuStack_8c = (undefined ***)0x6948bc;
      CritSect_EnterAddRef();
      if (DAT_0193fabc == (int *)0x0) {
        if ((DAT_0193fab8 & 1) == 0) {
          DAT_0193fab8 = DAT_0193fab8 | 1;
          pppuStack_8c = (undefined ***)0xf33e98;
          iStack_90 = 1;
          local_4 = 0;
          pcStack_94 = (char *)0x6948f4;
          LockFreeList_Push();
          local_4 = 0xffffffff;
        }
        DAT_0193fabc = &DAT_0193faac;
      }
      piVar3 = DAT_0193fabc;
      pppuStack_8c = (undefined ***)0x69490a;
      CritSection_ReleaseRef();
    }
    iVar1 = *piVar3;
    if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
        (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar3[1])) {
      if (*(char *)(param_1 + 0xa4) == '\0') {
        pppuStack_8c = (undefined ***)0x694943;
        (*(code *)**(undefined4 **)(param_1 + 0xa0))();
      }
      if (*(char *)(param_1 + 0x104) == '\0') {
        pppuStack_8c = (undefined ***)0x694958;
        (*(code *)**(undefined4 **)(param_1 + 0x100))();
      }
      pcStack_94 = "Received invitation to party at %s, key %s";
LAB_00694a11:
      pppuStack_8c = (undefined ***)(param_1 + 0xa4);
      iStack_90 = param_1 + 0x104;
      uStack_9c = 0x694a17;
      ppuStack_98 = (undefined1 **)piVar3;
      Log_PrintFormatted();
      in_ECX = local_74;
    }
  }
  if (in_ECX[0x1a] == 7) {
    pppuStack_8c = (undefined ***)0x694a2f;
    uVar2 = Obj_GetNestedDword200();
    if ((1 < uVar2) || (DAT_0193e588 == 7)) {
      pppuStack_8c = (undefined ***)(uint)*(byte *)(param_1 + 0x1b8);
      iStack_90 = param_1 + 0x100;
      pcStack_94 = (char *)(param_1 + 0xa0);
      ppuStack_98 = &puStack_70;
      puStack_70 = (undefined1 *)0x1;
      uStack_9c = 0x694a66;
      Party_BeginJoinWithLog();
      goto LAB_00694aec;
    }
  }
  iVar1 = DAT_01279fd8;
  uStack_18 = 0;
  uStack_14 = 0x80000000;
  uStack_5c = 0;
  ppuStack_60 = vftable;
  pppuStack_8c = (undefined ***)0x694a9c;
  Random_GenerateNonZeroToken();
  pppuStack_8c = &ppuStack_60;
  iStack_90 = 1;
  pcStack_94 = (char *)(param_1 + 0xa0);
  ppuStack_98 = (undefined1 **)(param_1 + 0x100);
  puStack_70 = (undefined1 *)&uStack_9c;
  uStack_5c = 0;
  uStack_6c = 1;
  uStack_64 = 1;
  uStack_9c = 1;
  uStack_68 = *(undefined4 *)(iVar1 + 0x1c);
  (**(code **)(*in_ECX + 0x70))(&uStack_68,&uStack_64,&uStack_6c,in_ECX[0x1c6]);
LAB_00694aec:
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_74);
  return;
}



// 00694b10  Session_CheckReadyState

/* AI guess (low): Session_CheckReadyState - Timer and flag checks gate session readiness
   AI name (med): timer and flag checks gate session readiness */

undefined4 Session_CheckReadyState(void)

{
  char cVar1;
  uint *puVar2;
  int in_ECX;
  undefined1 local_8 [8];
  
  if (*(char *)(in_ECX + 0x15fd) != '\0') {
    puVar2 = (uint *)w_timeGetTime(local_8);
    if (*(uint *)(in_ECX + 0x15e0) < *puVar2) {
      *(undefined1 *)(in_ECX + 0x15fd) = 0;
    }
  }
  if (*(int *)(in_ECX + 0x68) != 0) {
    cVar1 = Net_IsLoggedInUser();
    if ((((cVar1 == '\0') || (*(char *)(in_ECX + 0x15fd) != '\0')) ||
        (*(int *)(in_ECX + 0x1344) != 0)) || (*(int *)(in_ECX + 0x1148) != 0)) {
      return 0;
    }
  }
  return 1;
}



// 00694b80  Netlib_CreateKeyPairTxn

/* AI guess (low): Audio_CreateKeyPairMessage - allocates key pair, builds transaction message
   AI name (med): allocates key pair object, builds transaction request */

void Netlib_CreateKeyPairTxn(void)

{
  int iVar1;
  void *unaff_ESI;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e49018;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStack_e + -10));
  uStack_4 = 0;
  iVar1 = (**(code **)(*DAT_0153caa8 + 0xc))(0x378,0x38);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = Netlib::KeyPair::ctor_dtor();
  }
  *(undefined4 *)(iVar1 + 0xd0) = 0;
  Obj_CopyFromPeerRecord(uStack_4);
  Netlib::DyconetHiveTransactionRequestMessage::ctor_dtor(iVar1);
  local_c = (void *)0xffffffff;
  Network_CheckLockHoldTime();
  ExceptionList = unaff_ESI;
  return;
}



// 00694c30  Server_LogOpenStatus

/* AI name (med): logs server type, open state, public flag */

void Server_LogOpenStatus(int param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *in_ECX;
  char *pcVar5;
  undefined *puVar6;
  undefined4 uVar7;
  int *piStack_a8;
  int *piStack_a4;
  int *piStack_a0;
  int *piStack_9c;
  undefined1 **ppuStack_98;
  undefined4 uStack_94;
  char *local_80;
  char *local_7c;
  char *local_78;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 *puStack_38;
  undefined1 auStack_34 [8];
  undefined1 auStack_2c [8];
  undefined1 auStack_24 [8];
  undefined1 auStack_1c [8];
  undefined1 auStack_14 [8];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e49132;
  local_c = ExceptionList;
  uStack_94 = DAT_01106d90 ^ (uint)(auStack_34 + -0x5c);
  ExceptionList = &local_c;
  piVar3 = DAT_0193fbc0;
  if (DAT_0193fbc0 == (int *)0x0) {
    ppuStack_98 = (undefined1 **)0x694c6e;
    CritSect_EnterAddRef();
    if (DAT_0193fbc0 == (int *)0x0) {
      if ((DAT_0193fbbc & 1) == 0) {
        DAT_0193fbbc = DAT_0193fbbc | 1;
        ppuStack_98 = (undefined1 **)0xf33e98;
        piStack_9c = (int *)0x1;
        local_4 = 0;
        piStack_a0 = (int *)0x694ca6;
        LockFreeList_Push();
        local_4 = 0xffffffff;
      }
      DAT_0193fbc0 = &DAT_0193fbb0;
    }
    piVar3 = DAT_0193fbc0;
    ppuStack_98 = (undefined1 **)0x694cb8;
    CritSection_ReleaseRef();
  }
  iVar2 = *piVar3;
  if ((((*(char *)(iVar2 + 9) != '\0') || (*(char *)(iVar2 + 10) != '\0')) ||
      (*(char *)(iVar2 + 0xb) != '\0')) && (*(int *)(iVar2 + 0x6c) <= piVar3[1])) {
    local_80 = "dedicated server";
    if (*(char *)(param_1 + 0x186) == '\0') {
      local_80 = "standard server";
    }
    local_7c = "open";
    if (*(char *)(param_1 + 0x184) == '\0') {
      local_7c = "closed";
    }
    local_78 = "public";
    if (*(char *)(param_1 + 0x185) == '\0') {
      local_78 = "non-public";
    }
    uVar7 = *(undefined4 *)(param_1 + 0x188);
    if (*(char *)(param_1 + 0x70) == '\0') {
      ppuStack_98 = (undefined1 **)0x694d4e;
      (*(code *)**(undefined4 **)(param_1 + 0x6c))();
    }
    if (*(char *)(param_1 + 0xd0) == '\0') {
      ppuStack_98 = (undefined1 **)0x694d67;
      (*(code *)**(undefined4 **)(param_1 + 0xcc))();
    }
    puVar6 = (&PTR_s_okay_to_join_010ff928)[*(int *)(param_1 + 0x68)];
    if (*(char *)(param_1 + 0x1c) == '\0') {
      ppuStack_98 = (undefined1 **)0x694d87;
      (*(code *)**(undefined4 **)(param_1 + 0x18))();
    }
    piStack_9c = (int *)local_80;
    piStack_a0 = (int *)local_7c;
    piStack_a8 = (int *)(param_1 + 0xd0);
    piStack_a4 = (int *)(param_1 + 0x70);
    ppuStack_98 = (undefined1 **)uVar7;
    Log_PrintFormatted(piVar3,
                       "Received PartyJoinResponse message from %s, response is %s, %s game at %s, key %s, %s, %s, sequence number %u"
                       ,param_1 + 0x1c,puVar6,local_78);
  }
  if (*(int *)(param_1 + 0x188) != in_ECX[0x580]) {
    piVar3 = DAT_0193facc;
    if (DAT_0193facc == (int *)0x0) {
      ppuStack_98 = (undefined1 **)0x6959c5;
      CritSect_EnterAddRef();
      if (DAT_0193facc == (int *)0x0) {
        if ((DAT_0193fbbc & 0x8000) == 0) {
          DAT_0193fbbc = DAT_0193fbbc | 0x8000;
          ppuStack_98 = (undefined1 **)0xf33e98;
          piStack_9c = (int *)0x2;
          local_4 = 0xf;
          piStack_a0 = (int *)0x695a00;
          LockFreeList_Push();
          local_4 = 0xffffffff;
        }
        DAT_0193facc = &DAT_0193fac0;
      }
      piVar3 = DAT_0193facc;
      ppuStack_98 = (undefined1 **)0x695a12;
      CritSection_ReleaseRef();
    }
    iVar2 = *piVar3;
    if (((*(char *)(iVar2 + 9) == '\0') && (*(char *)(iVar2 + 10) == '\0')) &&
       (*(char *)(iVar2 + 0xb) == '\0')) {
      ExceptionList = local_c;
      return;
    }
    if (piVar3[1] < *(int *)(iVar2 + 0x6c)) {
      ExceptionList = local_c;
      return;
    }
    ppuStack_98 = (undefined1 **)in_ECX[0x580];
    piStack_9c = (int *)0xf3c898;
    piStack_a4 = (int *)0x695a40;
    piStack_a0 = piVar3;
    Log_PrintFormatted();
    ExceptionList = local_c;
    return;
  }
  if ((*(byte *)(in_ECX + 0x4d1) & 1) == 0) {
    piVar3 = DAT_0193fadc;
    if (DAT_0193fadc == (int *)0x0) {
      ppuStack_98 = (undefined1 **)0x695932;
      CritSect_EnterAddRef();
      if (DAT_0193fadc == (int *)0x0) {
        if ((DAT_0193fbbc & 0x4000) == 0) {
          DAT_0193fbbc = DAT_0193fbbc | 0x4000;
          ppuStack_98 = (undefined1 **)0xf33e98;
          piStack_9c = (int *)0x2;
          local_4 = 0xe;
          piStack_a0 = (int *)0x69596d;
          LockFreeList_Push();
          local_4 = 0xffffffff;
        }
        DAT_0193fadc = &DAT_0193fad0;
      }
      piVar3 = DAT_0193fadc;
      ppuStack_98 = (undefined1 **)0x69597f;
      CritSection_ReleaseRef();
    }
    iVar2 = *piVar3;
    if (((*(char *)(iVar2 + 9) == '\0') && (*(char *)(iVar2 + 10) == '\0')) &&
       (*(char *)(iVar2 + 0xb) == '\0')) {
      ExceptionList = local_c;
      return;
    }
    if (piVar3[1] < *(int *)(iVar2 + 0x6c)) {
      ExceptionList = local_c;
      return;
    }
    ppuStack_98 = (undefined1 **)0xf3c8c8;
    piStack_a0 = (int *)0x6959ae;
    piStack_9c = piVar3;
    Log_PrintFormatted();
    ExceptionList = local_c;
    return;
  }
  in_ECX[0x580] = in_ECX[0x580] + 1;
  ppuStack_98 = (undefined1 **)(in_ECX + 0x4d2);
  piStack_9c = (int *)0x694df7;
  Net_UnregisterKeyLogged();
  if (*(int *)(param_1 + 0x68) != 0) {
    piVar3 = DAT_0193faec;
    if (DAT_0193faec == (int *)0x0) {
      ppuStack_98 = (undefined1 **)0x695847;
      CritSect_EnterAddRef();
      if (DAT_0193faec == (int *)0x0) {
        if ((DAT_0193fbbc & 0x2000) == 0) {
          DAT_0193fbbc = DAT_0193fbbc | 0x2000;
          ppuStack_98 = (undefined1 **)0xf33e98;
          piStack_9c = (int *)0x1;
          local_4 = 0xd;
          piStack_a0 = (int *)0x695882;
          LockFreeList_Push();
          local_4 = 0xffffffff;
        }
        DAT_0193faec = &DAT_0193fae0;
      }
      piVar3 = DAT_0193faec;
      ppuStack_98 = (undefined1 **)0x695894;
      CritSection_ReleaseRef();
    }
    iVar2 = *piVar3;
    if ((((*(char *)(iVar2 + 9) != '\0') || (*(char *)(iVar2 + 10) != '\0')) ||
        (*(char *)(iVar2 + 0xb) != '\0')) && (*(int *)(iVar2 + 0x6c) <= piVar3[1])) {
      ppuStack_98 = (undefined1 **)0xf3c908;
      piStack_a0 = (int *)0x6958bb;
      piStack_9c = piVar3;
      Log_PrintFormatted();
    }
    if ((*(byte *)(in_ECX + 0x4d1) & 8) == 0) {
      in_ECX[0x4b0] = 2;
      in_ECX[0x4d1] = 0;
      ExceptionList = local_c;
      return;
    }
    ppuStack_98 = (undefined1 **)0x6958ce;
    cVar1 = Obj_GetFlagAF8();
    if (cVar1 == '\0') {
      ppuStack_98 = &puStack_38;
      puStack_38 = (undefined1 *)0x1;
      piStack_9c = (int *)0x695903;
      Party_SendAuthorityResponse();
      in_ECX[0x4d1] = 0;
      ExceptionList = local_c;
      return;
    }
    ppuStack_98 = (undefined1 **)&uStack_3c;
    uStack_3c = 2;
    piStack_9c = (int *)0x6958e6;
    PCNetwork::PartyDestinationResponseMessage::ctor_dtor();
    in_ECX[0x4d1] = 0;
    ExceptionList = local_c;
    return;
  }
  if ((*(byte *)(in_ECX + 0x4d1) & 8) != 0) {
    in_ECX[0x4d1] = 0;
    ppuStack_98 = (undefined1 **)0x694e1c;
    cVar1 = Obj_GetFlagAF8();
    if (cVar1 == '\0') {
      puVar6 = DAT_0193fb3c;
      if (DAT_0193fb3c == (undefined *)0x0) {
        ppuStack_98 = (undefined1 **)0x695433;
        CritSect_EnterAddRef();
        if (DAT_0193fb3c == (undefined *)0x0) {
          if ((DAT_0193fbbc & 0x100) == 0) {
            DAT_0193fbbc = DAT_0193fbbc | 0x100;
            ppuStack_98 = (undefined1 **)0xf33e98;
            piStack_9c = (int *)0x1;
            local_4 = 8;
            piStack_a0 = (int *)0x69546e;
            LockFreeList_Push();
            local_4 = 0xffffffff;
          }
          DAT_0193fb3c = &DAT_0193fb30;
        }
        puVar6 = DAT_0193fb3c;
        ppuStack_98 = (undefined1 **)0x695480;
        CritSection_ReleaseRef();
      }
      ppuStack_98 = (undefined1 **)0x695487;
      cVar1 = Obj_HasPendingWork();
      if (cVar1 != '\0') {
        ppuStack_98 = (undefined1 **)0xf3c9a0;
        piStack_a0 = (int *)0x695496;
        piStack_9c = (int *)puVar6;
        Log_PrintFormatted();
      }
      ppuStack_98 = (undefined1 **)&uStack_48;
      uStack_48 = 0;
      piStack_9c = (int *)0x6954a9;
      Party_SendAuthorityResponse();
      ExceptionList = local_c;
      return;
    }
    ppuStack_98 = (undefined1 **)(param_1 + 0x6c);
    piVar3 = in_ECX + 0x518;
    piStack_9c = (int *)0x694e35;
    Record_CopyFields();
    ppuStack_98 = (undefined1 **)(param_1 + 0xcc);
    piStack_9c = (int *)0x694e49;
    Copy_StateFromSource();
    *(undefined1 *)(in_ECX + 0x55e) = *(undefined1 *)(param_1 + 0x186);
    if ((*(char *)(param_1 + 0x184) == '\0') && ((char)in_ECX[0x57c] == '\0')) {
      if (*(char *)(param_1 + 0x185) == '\0') {
        puVar6 = DAT_0193fb8c;
        if (DAT_0193fb8c == (undefined *)0x0) {
          ppuStack_98 = (undefined1 **)0x695066;
          CritSect_EnterAddRef();
          if (DAT_0193fb8c == (undefined *)0x0) {
            if ((DAT_0193fbbc & 2) == 0) {
              DAT_0193fbbc = DAT_0193fbbc | 2;
              ppuStack_98 = (undefined1 **)0xf33e98;
              piStack_9c = (int *)0x1;
              local_4 = 1;
              piStack_a0 = (int *)0x69509c;
              LockFreeList_Push();
              local_4 = 0xffffffff;
            }
            DAT_0193fb8c = &DAT_0193fb80;
          }
          puVar6 = DAT_0193fb8c;
          ppuStack_98 = (undefined1 **)0x6950b2;
          CritSection_ReleaseRef();
        }
        ppuStack_98 = (undefined1 **)0x6950b9;
        cVar1 = Obj_HasPendingWork();
        if (cVar1 != '\0') {
          ppuStack_98 = (undefined1 **)0xf3cab0;
          piStack_a0 = (int *)0x6950c8;
          piStack_9c = (int *)puVar6;
          Log_PrintFormatted();
        }
        ppuStack_98 = (undefined1 **)&uStack_64;
        uStack_64 = 2;
        piStack_9c = (int *)0x6950db;
        PCNetwork::PartyDestinationResponseMessage::ctor_dtor();
        ExceptionList = local_c;
        return;
      }
      in_ECX[0x57a] = 1;
      in_ECX[0x57b] = -(uint)(*(char *)(param_1 + 0x186) != '\0') & 2;
    }
    ppuStack_98 = (undefined1 **)0x694e97;
    cVar1 = FUN_004089b0();
    if (cVar1 == '\0') {
      ppuStack_98 = (undefined1 **)0x694ea6;
      cVar1 = Obj_IsActiveState();
      if (cVar1 == '\0') {
        if ((DAT_0193e588 == 7) || ((DAT_0193e588 != 0 && (DAT_0193f324 != '\0')))) {
          piStack_9c = (int *)0x694ed8;
          ppuStack_98 = (undefined1 **)piVar3;
          cVar1 = Id_IsEqualEitherKey();
          if (cVar1 != '\0') {
            pcVar5 = DAT_0193fbac;
            if (DAT_0193fbac == (char *)0x0) {
              ppuStack_98 = (undefined1 **)0x694eef;
              CritSect_EnterAddRef();
              if (DAT_0193fbac == (char *)0x0) {
                if ((DAT_0193fbbc & 4) == 0) {
                  DAT_0193fbbc = DAT_0193fbbc | 4;
                  ppuStack_98 = (undefined1 **)0xf33e98;
                  piStack_9c = (int *)0x1;
                  local_4 = 2;
                  piStack_a0 = (int *)0x694f27;
                  LockFreeList_Push();
                  local_4 = 0xffffffff;
                }
                DAT_0193fbac = &DAT_0193fba0;
              }
              pcVar5 = DAT_0193fbac;
              ppuStack_98 = (undefined1 **)0x694f3d;
              CritSection_ReleaseRef();
            }
            ppuStack_98 = (undefined1 **)0x694f44;
            cVar1 = Obj_HasPendingWork();
            if (cVar1 != '\0') {
              ppuStack_98 = (undefined1 **)0x694f52;
              ppuStack_98 = (undefined1 **)Obj_ReleaseIfUnset();
              piStack_9c = (int *)0xf3cb3c;
              piStack_a4 = (int *)0x694f5e;
              piStack_a0 = (int *)pcVar5;
              Log_PrintFormatted();
            }
            if (in_ECX[0x57a] == 0) {
              puVar6 = DAT_0193fb9c;
              if (DAT_0193fb9c == (undefined *)0x0) {
                ppuStack_98 = (undefined1 **)0x694f82;
                CritSect_EnterAddRef();
                if (DAT_0193fb9c == (undefined *)0x0) {
                  if ((DAT_0193fbbc & 8) == 0) {
                    DAT_0193fbbc = DAT_0193fbbc | 8;
                    ppuStack_98 = (undefined1 **)0xf33e98;
                    piStack_9c = (int *)0x1;
                    local_4 = 3;
                    piStack_a0 = (int *)0x694fb6;
                    LockFreeList_Push();
                    local_4 = 0xffffffff;
                  }
                  DAT_0193fb9c = &DAT_0193fb90;
                }
                puVar6 = DAT_0193fb9c;
                ppuStack_98 = (undefined1 **)0x694fcc;
                CritSection_ReleaseRef();
              }
              ppuStack_98 = (undefined1 **)0x694fd3;
              cVar1 = Obj_HasPendingWork();
              if (cVar1 != '\0') {
                ppuStack_98 = (undefined1 **)0x694fe2;
                ppuStack_98 = (undefined1 **)Obj_ReleaseIfUnset();
                piStack_9c = (int *)0x694fee;
                piStack_9c = (int *)Obj_ReleaseIfUnset();
                piStack_a0 = (int *)0xf3caf8;
                piStack_a8 = (int *)0x694ffa;
                piStack_a4 = (int *)puVar6;
                Log_PrintFormatted();
              }
              ppuStack_98 = (undefined1 **)0x695004;
              iVar2 = Obj_GetNestedDword200();
              ppuStack_98 = (undefined1 **)auStack_34;
              in_ECX[0x57d] = iVar2 + -1;
              in_ECX[0x57e] = 0;
              piStack_9c = (int *)0x69501f;
              piVar3 = (int *)w_timeGetTime();
              piStack_9c = (int *)0x0;
              piStack_a0 = &uStack_60;
              in_ECX[0x574] = *piVar3 + 6000;
              in_ECX[0x575] = 0;
              uStack_60 = 3;
              uVar7 = 1;
              piStack_a8 = in_ECX + 0x4d2;
              piStack_a4 = in_ECX + 0x4ea;
            }
            else {
              puVar6 = DAT_0193fb7c;
              if (DAT_0193fb7c == (undefined *)0x0) {
                ppuStack_98 = (undefined1 **)0x6950ef;
                CritSect_EnterAddRef();
                if (DAT_0193fb7c == (undefined *)0x0) {
                  if ((DAT_0193fbbc & 0x10) == 0) {
                    DAT_0193fbbc = DAT_0193fbbc | 0x10;
                    ppuStack_98 = (undefined1 **)0xf33e98;
                    piStack_9c = (int *)0x1;
                    local_4 = 4;
                    piStack_a0 = (int *)0x69512a;
                    LockFreeList_Push();
                    local_4 = 0xffffffff;
                  }
                  DAT_0193fb7c = &DAT_0193fb70;
                }
                puVar6 = DAT_0193fb7c;
                ppuStack_98 = (undefined1 **)0x695140;
                CritSection_ReleaseRef();
              }
              ppuStack_98 = (undefined1 **)0x695147;
              cVar1 = Obj_HasPendingWork();
              if (cVar1 != '\0') {
                ppuStack_98 = (undefined1 **)0x695152;
                ppuStack_98 = (undefined1 **)Obj_ReleaseIfUnset();
                piStack_9c = (int *)0x69515a;
                piStack_9c = (int *)Obj_ReleaseIfUnset();
                piStack_a0 = (int *)0xf3ca68;
                piStack_a8 = (int *)0x695166;
                piStack_a4 = (int *)puVar6;
                Log_PrintFormatted();
              }
              ppuStack_98 = (undefined1 **)0x695170;
              iVar2 = Obj_GetNestedDword200();
              ppuStack_98 = (undefined1 **)auStack_2c;
              in_ECX[0x57d] = iVar2 + -1;
              in_ECX[0x57e] = 0;
              piStack_9c = (int *)0x69518b;
              piVar4 = (int *)w_timeGetTime();
              in_ECX[0x574] = *piVar4 + 6000;
              in_ECX[0x575] = 0;
              piStack_9c = (int *)(uint)*(byte *)(in_ECX + 0x55e);
              piStack_a0 = &uStack_5c;
              uStack_5c = 3;
              uVar7 = 2;
              piStack_a8 = piVar3;
              piStack_a4 = in_ECX + 0x530;
            }
            ppuStack_98 = (undefined1 **)PhaseChange_CreateAndLog(uVar7);
            piStack_9c = (int *)0x6951c7;
            Dyconet_AuthorizeTransaction();
            ppuStack_98 = (undefined1 **)&uStack_58;
            uStack_58 = 0;
            piStack_9c = (int *)0x6951db;
            PCNetwork::PartyDestinationResponseMessage::ctor_dtor();
            ExceptionList = local_c;
            return;
          }
        }
        piStack_9c = (int *)0x6951eb;
        ppuStack_98 = (undefined1 **)piVar3;
        cVar1 = sr::TreeOfLife::vf34_dup();
        if (cVar1 == '\0') {
          puVar6 = DAT_0193fb5c;
          if (DAT_0193fb5c == (undefined *)0x0) {
            ppuStack_98 = (undefined1 **)0x6952af;
            CritSect_EnterAddRef();
            if (DAT_0193fb5c == (undefined *)0x0) {
              if ((DAT_0193fbbc & 0x40) == 0) {
                DAT_0193fbbc = DAT_0193fbbc | 0x40;
                ppuStack_98 = (undefined1 **)0xf33e98;
                piStack_9c = (int *)0x2;
                local_4 = 6;
                piStack_a0 = (int *)0x6952ea;
                LockFreeList_Push();
                local_4 = 0xffffffff;
              }
              DAT_0193fb5c = &DAT_0193fb50;
            }
            puVar6 = DAT_0193fb5c;
            ppuStack_98 = (undefined1 **)0x695300;
            CritSection_ReleaseRef();
          }
          ppuStack_98 = (undefined1 **)0x695307;
          cVar1 = Obj_HasPendingWork();
          if (cVar1 != '\0') {
            ppuStack_98 = (undefined1 **)0xf3ca08;
            piStack_a0 = (int *)0x695316;
            piStack_9c = (int *)puVar6;
            Log_PrintFormatted();
          }
          ppuStack_98 = (undefined1 **)&uStack_54;
          uStack_54 = 5;
          piStack_9c = (int *)0x69532d;
          PCNetwork::PartyDestinationResponseMessage::ctor_dtor();
          ExceptionList = local_c;
          return;
        }
        puVar6 = DAT_0193fb6c;
        if (DAT_0193fb6c == (undefined *)0x0) {
          ppuStack_98 = (undefined1 **)0x695202;
          CritSect_EnterAddRef();
          if (DAT_0193fb6c == (undefined *)0x0) {
            if ((DAT_0193fbbc & 0x20) == 0) {
              DAT_0193fbbc = DAT_0193fbbc | 0x20;
              ppuStack_98 = (undefined1 **)0xf33e98;
              piStack_9c = (int *)0x1;
              local_4 = 5;
              piStack_a0 = (int *)0x69523d;
              LockFreeList_Push();
              local_4 = 0xffffffff;
            }
            DAT_0193fb6c = &DAT_0193fb60;
          }
          puVar6 = DAT_0193fb6c;
          ppuStack_98 = (undefined1 **)0x695253;
          CritSection_ReleaseRef();
        }
        ppuStack_98 = (undefined1 **)0x69525a;
        cVar1 = Obj_HasPendingWork();
        if (cVar1 != '\0') {
          ppuStack_98 = (undefined1 **)0xf3ca3c;
          piStack_a0 = (int *)0x695269;
          piStack_9c = (int *)puVar6;
          Log_PrintFormatted();
        }
        ppuStack_98 = (undefined1 **)auStack_24;
        in_ECX[0x4d1] = 10;
        piStack_9c = (int *)0x695280;
        piVar3 = (int *)w_timeGetTime();
        in_ECX[0x574] = *piVar3 + 0x1194;
        in_ECX[0x575] = 0;
        ExceptionList = local_c;
        return;
      }
    }
    puVar6 = DAT_0193fb4c;
    if (DAT_0193fb4c == (undefined *)0x0) {
      ppuStack_98 = (undefined1 **)0x695343;
      CritSect_EnterAddRef();
      if (DAT_0193fb4c == (undefined *)0x0) {
        if ((DAT_0193fbbc & 0x80) == 0) {
          DAT_0193fbbc = DAT_0193fbbc | 0x80;
          ppuStack_98 = (undefined1 **)0xf33e98;
          piStack_9c = (int *)0x1;
          local_4 = 7;
          piStack_a0 = (int *)0x69537e;
          LockFreeList_Push();
          local_4 = 0xffffffff;
        }
        DAT_0193fb4c = &DAT_0193fb40;
      }
      puVar6 = DAT_0193fb4c;
      ppuStack_98 = (undefined1 **)0x695394;
      CritSection_ReleaseRef();
    }
    ppuStack_98 = (undefined1 **)0x69539b;
    cVar1 = Obj_HasPendingWork();
    if (cVar1 != '\0') {
      ppuStack_98 = (undefined1 **)0xf3c9dc;
      piStack_a0 = (int *)0x6953aa;
      piStack_9c = (int *)puVar6;
      Log_PrintFormatted();
    }
    ppuStack_98 = (undefined1 **)0x6953b4;
    iVar2 = Obj_GetNestedDword200();
    ppuStack_98 = (undefined1 **)auStack_1c;
    in_ECX[0x57d] = iVar2 + -1;
    in_ECX[0x57e] = 0;
    piStack_9c = (int *)0x6953cd;
    piVar3 = (int *)w_timeGetTime();
    piStack_9c = (int *)0x0;
    piStack_a0 = &uStack_50;
    piStack_a4 = in_ECX + 0x4ea;
    piStack_a8 = in_ECX + 0x4d2;
    in_ECX[0x574] = *piVar3 + 6000;
    in_ECX[0x575] = 0;
    uStack_50 = 3;
    ppuStack_98 = (undefined1 **)PhaseChange_CreateAndLog(1);
    piStack_9c = (int *)0x69540f;
    Dyconet_AuthorizeTransaction();
    ppuStack_98 = (undefined1 **)&uStack_4c;
    uStack_4c = 0;
    piStack_9c = (int *)0x69541f;
    PCNetwork::PartyDestinationResponseMessage::ctor_dtor();
    ExceptionList = local_c;
    return;
  }
  ppuStack_98 = (undefined1 **)(param_1 + 0x6c);
  in_ECX[0x4d1] = 0;
  piStack_9c = (int *)0x6954c9;
  Record_CopyFields();
  ppuStack_98 = (undefined1 **)(param_1 + 0xcc);
  piStack_9c = (int *)0x6954dd;
  Copy_StateFromSource();
  *(undefined1 *)(in_ECX + 0x55e) = *(undefined1 *)(param_1 + 0x186);
  if ((*(char *)(param_1 + 0x184) == '\0') && ((char)in_ECX[0x57c] == '\0')) {
    if (*(char *)(param_1 + 0x185) == '\0') {
      puVar6 = DAT_0193fb1c;
      if (DAT_0193fb1c == (undefined *)0x0) {
        ppuStack_98 = (undefined1 **)0x695631;
        CritSect_EnterAddRef();
        if (DAT_0193fb1c == (undefined *)0x0) {
          if ((DAT_0193fbbc & 0x200) == 0) {
            DAT_0193fbbc = DAT_0193fbbc | 0x200;
            ppuStack_98 = (undefined1 **)0xf33e98;
            piStack_9c = (int *)0x1;
            local_4 = 9;
            piStack_a0 = (int *)0x69566c;
            LockFreeList_Push();
            local_4 = 0xffffffff;
          }
          DAT_0193fb1c = &DAT_0193fb10;
        }
        puVar6 = DAT_0193fb1c;
        ppuStack_98 = (undefined1 **)0x695682;
        CritSection_ReleaseRef();
      }
      ppuStack_98 = (undefined1 **)0x695689;
      cVar1 = Obj_HasPendingWork();
      if (cVar1 != '\0') {
        ppuStack_98 = (undefined1 **)0xf3cab0;
        piStack_a0 = (int *)0x695698;
        piStack_9c = (int *)puVar6;
        Log_PrintFormatted();
      }
      in_ECX[0x4b0] = 2;
      ExceptionList = local_c;
      return;
    }
    in_ECX[0x57a] = 1;
  }
  if (((char)in_ECX[0x529] == '\0') && (*(char *)((int)in_ECX + 0x14ae) == '\0')) {
    ppuStack_98 = (undefined1 **)0x69552d;
    cVar1 = Obj_IsActiveState();
    if (cVar1 == '\0') {
      if ((DAT_0193e588 == 7) || ((DAT_0193e588 != 0 && (DAT_0193f324 != '\0')))) {
        piStack_9c = (int *)0x695557;
        ppuStack_98 = (undefined1 **)(in_ECX + 0x518);
        cVar1 = Id_IsEqualEitherKey();
        if (cVar1 != '\0') goto LAB_00695732;
      }
      piStack_9c = (int *)0x69556a;
      ppuStack_98 = (undefined1 **)(in_ECX + 0x518);
      cVar1 = sr::TreeOfLife::vf34_dup();
      if (cVar1 == '\0') {
        puVar6 = DAT_0193fb0c;
        if (DAT_0193fb0c == (undefined *)0x0) {
          ppuStack_98 = (undefined1 **)0x6956b9;
          CritSect_EnterAddRef();
          if (DAT_0193fb0c == (undefined *)0x0) {
            if ((DAT_0193fbbc & 0x800) == 0) {
              DAT_0193fbbc = DAT_0193fbbc | 0x800;
              ppuStack_98 = (undefined1 **)0xf33e98;
              piStack_9c = (int *)0x2;
              local_4 = 0xb;
              piStack_a0 = (int *)0x6956f4;
              LockFreeList_Push();
              local_4 = 0xffffffff;
            }
            DAT_0193fb0c = &DAT_0193fb00;
          }
          puVar6 = DAT_0193fb0c;
          ppuStack_98 = (undefined1 **)0x69570a;
          CritSection_ReleaseRef();
        }
        ppuStack_98 = (undefined1 **)0x695711;
        cVar1 = Obj_HasPendingWork();
        if (cVar1 != '\0') {
          ppuStack_98 = (undefined1 **)0xf3ca08;
          piStack_a0 = (int *)0x695720;
          piStack_9c = (int *)puVar6;
          Log_PrintFormatted();
        }
        in_ECX[0x4b0] = 3;
        ExceptionList = local_c;
        return;
      }
      puVar6 = DAT_0193fb2c;
      if (DAT_0193fb2c == (undefined *)0x0) {
        ppuStack_98 = (undefined1 **)0x695581;
        CritSect_EnterAddRef();
        if (DAT_0193fb2c == (undefined *)0x0) {
          if ((DAT_0193fbbc & 0x400) == 0) {
            DAT_0193fbbc = DAT_0193fbbc | 0x400;
            ppuStack_98 = (undefined1 **)0xf33e98;
            piStack_9c = (int *)0x1;
            local_4 = 10;
            piStack_a0 = (int *)0x6955bc;
            LockFreeList_Push();
            local_4 = 0xffffffff;
          }
          DAT_0193fb2c = &DAT_0193fb20;
        }
        puVar6 = DAT_0193fb2c;
        ppuStack_98 = (undefined1 **)0x6955d2;
        CritSection_ReleaseRef();
      }
      ppuStack_98 = (undefined1 **)0x6955d9;
      cVar1 = Obj_HasPendingWork();
      if (cVar1 != '\0') {
        ppuStack_98 = (undefined1 **)0xf3ca3c;
        piStack_a0 = (int *)0x6955e8;
        piStack_9c = (int *)puVar6;
        Log_PrintFormatted();
      }
      ppuStack_98 = (undefined1 **)auStack_14;
      in_ECX[0x4d1] = 6;
      piStack_9c = (int *)0x695602;
      piVar3 = (int *)w_timeGetTime();
      in_ECX[0x574] = *piVar3 + 0x1194;
      in_ECX[0x575] = 0;
      ExceptionList = local_c;
      return;
    }
  }
LAB_00695732:
  if (in_ECX[0x57a] == 0) {
    ppuStack_98 = (undefined1 **)(in_ECX[0x380] + 0x48);
    piStack_9c = (int *)0x695756;
    Obj_CopyInitFields();
    piVar3 = DAT_0193fafc;
    if (DAT_0193fafc == (int *)0x0) {
      ppuStack_98 = (undefined1 **)0x695765;
      CritSect_EnterAddRef();
      if (DAT_0193fafc == (int *)0x0) {
        if ((DAT_0193fbbc & 0x1000) == 0) {
          DAT_0193fbbc = DAT_0193fbbc | 0x1000;
          ppuStack_98 = (undefined1 **)0xf33e98;
          piStack_9c = (int *)0x1;
          local_4 = 0xc;
          piStack_a0 = (int *)0x6957a0;
          LockFreeList_Push();
          local_4 = 0xffffffff;
        }
        DAT_0193fafc = (int *)&DAT_0193faf0;
      }
      piVar3 = DAT_0193fafc;
      ppuStack_98 = (undefined1 **)0x6957b6;
      CritSection_ReleaseRef();
    }
    ppuStack_98 = (undefined1 **)0x6957bd;
    cVar1 = Obj_HasPendingWork();
    if (cVar1 != '\0') {
      ppuStack_98 = (undefined1 **)0x6957c8;
      ppuStack_98 = (undefined1 **)Obj_ReleaseIfUnset();
      piStack_9c = (int *)0x6957d4;
      piStack_9c = (int *)Obj_ReleaseIfUnset();
      piStack_a0 = (int *)0x6957e0;
      piStack_a0 = (int *)Obj_ReleaseIfUnset();
      piStack_a4 = (int *)0xf3c948;
      piStack_a8 = piVar3;
      Log_PrintFormatted();
    }
    piStack_9c = (int *)0x1;
    piStack_a0 = in_ECX + 0x4d2;
    piStack_a4 = in_ECX + 0x4ea;
    puStack_38 = (undefined1 *)&piStack_a8;
    uStack_44 = 1;
    uStack_40 = 1;
    piStack_a8 = (int *)0x1;
    ppuStack_98 = (undefined1 **)(in_ECX + 0x560);
    (**(code **)(*in_ECX + 0x70))(in_ECX + 2,&uStack_40,&uStack_44,in_ECX[0x1c6]);
  }
  ExceptionList = local_c;
  return;
}



// 00695a60  Party_ProcessStateUpdate

/* AI name (med): Handles party state logging and per-slot update branches */

void Party_ProcessStateUpdate(int param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *in_ECX;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e491e2;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar3 = DAT_0193fc54;
  if (DAT_0193fc54 == (int *)0x0) {
    CritSect_EnterAddRef();
    if (DAT_0193fc54 == (int *)0x0) {
      if ((DAT_0193fc50 & 1) == 0) {
        DAT_0193fc50 = DAT_0193fc50 | 1;
        local_4 = 0;
        LockFreeList_Push();
        local_4 = 0xffffffff;
      }
      DAT_0193fc54 = &DAT_0193fc44;
    }
    piVar3 = DAT_0193fc54;
    CritSection_ReleaseRef();
  }
  iVar2 = *piVar3;
  if ((((*(char *)(iVar2 + 9) != '\0') || (*(char *)(iVar2 + 10) != '\0')) ||
      (*(char *)(iVar2 + 0xb) != '\0')) && (*(int *)(iVar2 + 0x6c) <= piVar3[1])) {
    if (*(char *)(param_1 + 0x1c) == '\0') {
      (*(code *)**(undefined4 **)(param_1 + 0x18))();
    }
    Log_PrintFormatted(piVar3);
  }
  if (*(int *)(param_1 + 0x70) == in_ECX[0x581]) {
    if ((*(byte *)(in_ECX + 0x4d1) & 2) == 0) {
      piVar3 = DAT_0193fbe0;
      if (DAT_0193fbe0 == (int *)0x0) {
        CritSect_EnterAddRef();
        if (DAT_0193fbe0 == (int *)0x0) {
          if ((DAT_0193fc50 & 0x80) == 0) {
            DAT_0193fc50 = DAT_0193fc50 | 0x80;
            local_4 = 7;
            LockFreeList_Push();
            local_4 = 0xffffffff;
          }
          DAT_0193fbe0 = &DAT_0193fbd4;
        }
        piVar3 = DAT_0193fbe0;
        CritSection_ReleaseRef();
      }
      iVar2 = *piVar3;
      if ((((*(char *)(iVar2 + 9) != '\0') || (*(char *)(iVar2 + 10) != '\0')) ||
          (*(char *)(iVar2 + 0xb) != '\0')) && (*(int *)(iVar2 + 0x6c) <= piVar3[1])) {
        Log_PrintFormatted();
      }
    }
    else {
      in_ECX[0x581] = in_ECX[0x581] + 1;
      Net_UnregisterKeyLogged();
      if (*(int *)(param_1 + 0x68) == 0) {
        if ((*(byte *)(in_ECX + 0x4d1) & 8) == 0) {
          Obj_CopyInitFields();
          if (in_ECX[0x57a] == 0) {
            if (DAT_0193fc10 == (undefined *)0x0) {
              CritSect_EnterAddRef();
              if (DAT_0193fc10 == (undefined *)0x0) {
                if ((DAT_0193fc50 & 0x10) == 0) {
                  DAT_0193fc50 = DAT_0193fc50 | 0x10;
                  local_4 = 4;
                  LockFreeList_Push();
                  local_4 = 0xffffffff;
                }
                DAT_0193fc10 = &DAT_0193fc04;
              }
              CritSection_ReleaseRef();
            }
            cVar1 = Obj_HasPendingWork();
            if (cVar1 != '\0') {
              Obj_ReleaseIfUnset();
              Obj_ReleaseIfUnset();
              Obj_ReleaseIfUnset();
              Log_PrintFormatted();
            }
            uStack_30 = 1;
            uStack_2c = 1;
            (**(code **)(*in_ECX + 0x70))(in_ECX + 2,&uStack_2c,&uStack_30,in_ECX[0x1c6]);
            in_ECX[0x4d1] = 0;
          }
          else {
            if (DAT_0193fc00 == (undefined *)0x0) {
              CritSect_EnterAddRef();
              if (DAT_0193fc00 == (undefined *)0x0) {
                if ((DAT_0193fc50 & 0x20) == 0) {
                  DAT_0193fc50 = DAT_0193fc50 | 0x20;
                  local_4 = 5;
                  LockFreeList_Push();
                  local_4 = 0xffffffff;
                }
                DAT_0193fc00 = &DAT_0193fbf4;
              }
              CritSection_ReleaseRef();
            }
            cVar1 = Obj_HasPendingWork();
            if (cVar1 != '\0') {
              Obj_ReleaseIfUnset();
              Obj_ReleaseIfUnset();
              Obj_ReleaseIfUnset();
              Log_PrintFormatted();
            }
            if (DAT_0193e588 == 7) {
              uStack_28 = 0x14;
              (**(code **)(DAT_0193e520 + 0x14))();
            }
            *(undefined1 *)(in_ECX + 0x55e) = *(undefined1 *)(param_1 + 0x6c);
            in_ECX[0x4d1] = 0x20;
          }
        }
        else {
          cVar1 = Obj_GetFlagAF8();
          if (cVar1 == '\0') {
            if (DAT_0193fc20 == (undefined *)0x0) {
              CritSect_EnterAddRef();
              if (DAT_0193fc20 == (undefined *)0x0) {
                if ((DAT_0193fc50 & 8) == 0) {
                  DAT_0193fc50 = DAT_0193fc50 | 8;
                  local_4 = 3;
                  LockFreeList_Push();
                  local_4 = 0xffffffff;
                }
                DAT_0193fc20 = &DAT_0193fc14;
              }
              CritSection_ReleaseRef();
            }
            cVar1 = Obj_HasPendingWork();
            if (cVar1 != '\0') {
              Log_PrintFormatted();
            }
            Party_SendAuthorityResponse();
            in_ECX[0x4d1] = 0;
          }
          else if (in_ECX[0x57a] == 0) {
            if (DAT_0193fc40 == (undefined *)0x0) {
              CritSect_EnterAddRef();
              if (DAT_0193fc40 == (undefined *)0x0) {
                if ((DAT_0193fc50 & 2) == 0) {
                  DAT_0193fc50 = DAT_0193fc50 | 2;
                  local_4 = 1;
                  LockFreeList_Push();
                  local_4 = 0xffffffff;
                }
                DAT_0193fc40 = &DAT_0193fc34;
              }
              CritSection_ReleaseRef();
            }
            cVar1 = Obj_HasPendingWork();
            if (cVar1 != '\0') {
              Obj_ReleaseIfUnset();
              Obj_ReleaseIfUnset();
              Log_PrintFormatted();
            }
            iVar2 = Obj_GetNestedDword200();
            in_ECX[0x57d] = iVar2 + -1;
            in_ECX[0x57e] = 0;
            piVar3 = (int *)w_timeGetTime();
            in_ECX[0x574] = *piVar3 + 6000;
            in_ECX[0x575] = 0;
            PhaseChange_CreateAndLog(1);
            Dyconet_AuthorizeTransaction();
            PCNetwork::PartyDestinationResponseMessage::ctor_dtor();
            in_ECX[0x4d1] = 0;
          }
          else {
            if (DAT_0193fc30 == (undefined *)0x0) {
              CritSect_EnterAddRef();
              if (DAT_0193fc30 == (undefined *)0x0) {
                if ((DAT_0193fc50 & 4) == 0) {
                  DAT_0193fc50 = DAT_0193fc50 | 4;
                  local_4 = 2;
                  LockFreeList_Push();
                  local_4 = 0xffffffff;
                }
                DAT_0193fc30 = &DAT_0193fc24;
              }
              CritSection_ReleaseRef();
            }
            cVar1 = Obj_HasPendingWork();
            if (cVar1 != '\0') {
              Obj_ReleaseIfUnset();
              Obj_ReleaseIfUnset();
              Log_PrintFormatted();
            }
            iVar2 = Obj_GetNestedDword200();
            in_ECX[0x57d] = iVar2 + -1;
            in_ECX[0x57e] = 0;
            piVar3 = (int *)w_timeGetTime();
            in_ECX[0x574] = *piVar3 + 6000;
            in_ECX[0x575] = 0;
            PhaseChange_CreateAndLog(2);
            Dyconet_AuthorizeTransaction();
            PCNetwork::PartyDestinationResponseMessage::ctor_dtor();
            in_ECX[0x4d1] = 0;
          }
        }
      }
      else {
        piVar3 = DAT_0193fbf0;
        if (DAT_0193fbf0 == (int *)0x0) {
          CritSect_EnterAddRef();
          if (DAT_0193fbf0 == (int *)0x0) {
            if ((DAT_0193fc50 & 0x40) == 0) {
              DAT_0193fc50 = DAT_0193fc50 | 0x40;
              local_4 = 6;
              LockFreeList_Push();
              local_4 = 0xffffffff;
            }
            DAT_0193fbf0 = &DAT_0193fbe4;
          }
          piVar3 = DAT_0193fbf0;
          CritSection_ReleaseRef();
        }
        iVar2 = *piVar3;
        if ((((*(char *)(iVar2 + 9) != '\0') || (*(char *)(iVar2 + 10) != '\0')) ||
            (*(char *)(iVar2 + 0xb) != '\0')) && (*(int *)(iVar2 + 0x6c) <= piVar3[1])) {
          Log_PrintFormatted();
        }
        if ((*(byte *)(in_ECX + 0x4d1) & 8) == 0) {
          in_ECX[0x4b0] = 4;
          in_ECX[0x4d1] = 0;
        }
        else {
          cVar1 = Obj_GetFlagAF8();
          if (cVar1 == '\0') {
            uStack_20 = 3;
            Party_SendAuthorityResponse();
            in_ECX[0x4d1] = 0;
          }
          else {
            uStack_24 = 4;
            PCNetwork::PartyDestinationResponseMessage::ctor_dtor();
            in_ECX[0x4d1] = 0;
          }
        }
      }
    }
  }
  else {
    piVar3 = DAT_0193fbd0;
    if (DAT_0193fbd0 == (int *)0x0) {
      CritSect_EnterAddRef();
      if (DAT_0193fbd0 == (int *)0x0) {
        if ((DAT_0193fc50 & 0x100) == 0) {
          DAT_0193fc50 = DAT_0193fc50 | 0x100;
          local_4 = 8;
          LockFreeList_Push();
          local_4 = 0xffffffff;
        }
        DAT_0193fbd0 = &DAT_0193fbc4;
      }
      piVar3 = DAT_0193fbd0;
      CritSection_ReleaseRef();
    }
    iVar2 = *piVar3;
    if ((((*(char *)(iVar2 + 9) != '\0') || (*(char *)(iVar2 + 10) != '\0')) ||
        (*(char *)(iVar2 + 0xb) != '\0')) && (*(int *)(iVar2 + 0x6c) <= piVar3[1])) {
      Log_PrintFormatted();
    }
  }
  ExceptionList = local_c;
  return;
}



// 00696270  Party_HandleDestinationRequest

/* AI name (high): Handles PartyDestinationRequestMessage and logs details */

void Party_HandleDestinationRequest(char *param_1)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int in_ECX;
  undefined *puVar7;
  undefined4 *puVar8;
  char *pcVar9;
  undefined1 auStack_3a [10];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined1 auStack_1c [8];
  undefined1 auStack_14 [8];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  iVar5 = (int)param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e492c2;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStack_3a + -0x12);
  ExceptionList = &local_c;
  piVar6 = DAT_0193fd28;
  if (DAT_0193fd28 == (int *)0x0) {
    CritSect_EnterAddRef(uVar3);
    if (DAT_0193fd28 == (int *)0x0) {
      if ((DAT_0193fd24 & 1) == 0) {
        DAT_0193fd24 = DAT_0193fd24 | 1;
        local_4 = 0;
        LockFreeList_Push(1,"party");
        local_4 = 0xffffffff;
      }
      DAT_0193fd28 = &DAT_0193fd18;
    }
    piVar6 = DAT_0193fd28;
    CritSection_ReleaseRef();
  }
  iVar1 = *piVar6;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar6[1])) {
    pcVar9 = (char *)((int)param_1 + 0x180);
    param_1 = "from invite";
    if (*pcVar9 == '\0') {
      param_1 = "via join";
    }
    if (*(char *)(iVar5 + 0x6c) == '\0') {
      (*(code *)**(undefined4 **)(iVar5 + 0x68))();
    }
    if (*(char *)(iVar5 + 0xcc) == '\0') {
      (*(code *)**(undefined4 **)(iVar5 + 200))();
    }
    puVar7 = (&PTR_s_party_010ff940)[*(int *)(iVar5 + 0x60)];
    puVar8 = *(undefined4 **)(*(int *)(iVar5 + 8) + 0x8080);
    if (*(char *)(puVar8 + 1) == '\0') {
      (**(code **)*puVar8)();
    }
    Log_PrintFormatted(piVar6,
                       "Received PartyDestinationRequestMessage message from %s, destination is %s at %s, key %s, %s"
                       ,puVar8 + 1,puVar7,iVar5 + 0xcc,iVar5 + 0x6c,param_1);
  }
  cVar2 = Party_FindUserAndCheckState(*(undefined4 *)(*(int *)(iVar5 + 8) + 0x8080));
  if (cVar2 == '\0') {
    piVar6 = DAT_0193fc64;
    if (DAT_0193fc64 == (int *)0x0) {
      CritSect_EnterAddRef(uVar3);
      if (DAT_0193fc64 == (int *)0x0) {
        if ((DAT_0193fd24 & 0x1000) == 0) {
          DAT_0193fd24 = DAT_0193fd24 | 0x1000;
          local_4 = 0xc;
          LockFreeList_Push(2,"party");
          local_4 = 0xffffffff;
        }
        DAT_0193fc64 = &DAT_0193fc58;
      }
      piVar6 = DAT_0193fc64;
      CritSection_ReleaseRef();
    }
    iVar1 = *piVar6;
    if (((*(char *)(iVar1 + 9) == '\0') && (*(char *)(iVar1 + 10) == '\0')) &&
       (*(char *)(iVar1 + 0xb) == '\0')) {
      ExceptionList = local_c;
      return;
    }
    if (piVar6[1] < *(int *)(iVar1 + 0x6c)) {
      ExceptionList = local_c;
      return;
    }
    puVar8 = *(undefined4 **)(*(int *)(iVar5 + 8) + 0x8080);
    if (*(char *)(puVar8 + 1) == '\0') {
      (**(code **)*puVar8)();
    }
    Log_PrintFormatted(piVar6,
                       "Received a PartyDestinationRequestMessage from %s, who is not the party leader"
                       ,puVar8 + 1);
    ExceptionList = local_c;
    return;
  }
  cVar2 = Obj_GetFlagAF8();
  if (cVar2 == '\0') {
    piVar6 = DAT_0193fc74;
    if (DAT_0193fc74 == (int *)0x0) {
      CritSect_EnterAddRef(uVar3);
      if (DAT_0193fc74 == (int *)0x0) {
        if ((DAT_0193fd24 & 0x800) == 0) {
          DAT_0193fd24 = DAT_0193fd24 | 0x800;
          local_4 = 0xb;
          LockFreeList_Push(2,"party");
          local_4 = 0xffffffff;
        }
        DAT_0193fc74 = &DAT_0193fc68;
      }
      piVar6 = DAT_0193fc74;
      CritSection_ReleaseRef();
    }
    iVar5 = *piVar6;
    if (((*(char *)(iVar5 + 9) == '\0') && (*(char *)(iVar5 + 10) == '\0')) &&
       (*(char *)(iVar5 + 0xb) == '\0')) {
      ExceptionList = local_c;
      return;
    }
    if (piVar6[1] < *(int *)(iVar5 + 0x6c)) {
      ExceptionList = local_c;
      return;
    }
    Log_PrintFormatted(piVar6,"Non-authority received PartyDestinationRequestMessage");
    ExceptionList = local_c;
    return;
  }
  if (*(char *)(in_ECX + 0xe04) == '\0') {
    if ((*(uint *)(in_ECX + 0x1344) & 4) == 0) {
      if ((*(uint *)(in_ECX + 0x1344) & 1) != 0) {
        puVar7 = DAT_0193fd14;
        if (DAT_0193fd14 == (undefined *)0x0) {
          CritSect_EnterAddRef(uVar3);
          if (DAT_0193fd14 == (undefined *)0x0) {
            if ((DAT_0193fd24 & 8) == 0) {
              DAT_0193fd24 = DAT_0193fd24 | 8;
              local_4 = 3;
              LockFreeList_Push(1,"party");
              local_4 = 0xffffffff;
            }
            DAT_0193fd14 = &DAT_0193fd08;
          }
          puVar7 = DAT_0193fd14;
          CritSection_ReleaseRef();
        }
        cVar2 = Obj_HasPendingWork();
        if (cVar2 != '\0') {
          uVar4 = Obj_ReleaseIfUnset();
          uVar4 = Obj_ReleaseIfUnset(uVar4);
          Log_PrintFormatted(puVar7,
                             "Authority was already in the process of contacting a party at %s, key %s; unregistering old key"
                             ,uVar4);
        }
        Net_UnregisterKeyLogged(in_ECX + 0x1348);
      }
      if ((*(byte *)(in_ECX + 0x1344) & 2) != 0) {
        puVar7 = DAT_0193fd04;
        if (DAT_0193fd04 == (undefined *)0x0) {
          CritSect_EnterAddRef();
          if (DAT_0193fd04 == (undefined *)0x0) {
            if ((DAT_0193fd24 & 0x10) == 0) {
              DAT_0193fd24 = DAT_0193fd24 | 0x10;
              local_4 = 4;
              LockFreeList_Push(1,"party");
              local_4 = 0xffffffff;
            }
            DAT_0193fd04 = &DAT_0193fcf8;
          }
          puVar7 = DAT_0193fd04;
          CritSection_ReleaseRef();
        }
        cVar2 = Obj_HasPendingWork();
        if (cVar2 != '\0') {
          uVar4 = Obj_ReleaseIfUnset();
          uVar4 = Obj_ReleaseIfUnset(uVar4);
          Log_PrintFormatted(puVar7,
                             "Authority was already in the process of contacting a game at %s, key %s; unregistering old key"
                             ,uVar4);
        }
        Net_UnregisterKeyLogged(in_ECX + 0x1460);
      }
      *(undefined4 *)(in_ECX + 0x1344) = 0;
      iVar1 = *(int *)(iVar5 + 0x60);
      *(int *)(in_ECX + 0x15e8) = iVar1;
      *(undefined4 *)(in_ECX + 0x15ec) = *(undefined4 *)(iVar5 + 100);
      if (iVar1 == 0) {
        *(undefined1 *)(in_ECX + 0x15f0) = *(undefined1 *)(iVar5 + 0x180);
        Record_CopyFields(iVar5 + 0x68);
        Copy_StateFromSource(iVar5 + 200);
        cVar2 = sr::TreeOfLife::vf34_dup(in_ECX + 0x1348);
        if (cVar2 != '\0') {
          puVar7 = DAT_0193fcf4;
          if (DAT_0193fcf4 == (undefined *)0x0) {
            CritSect_EnterAddRef();
            if (DAT_0193fcf4 == (undefined *)0x0) {
              if ((DAT_0193fd24 & 0x20) == 0) {
                DAT_0193fd24 = DAT_0193fd24 | 0x20;
                local_4 = 5;
                LockFreeList_Push(1,"party");
                local_4 = 0xffffffff;
              }
              DAT_0193fcf4 = &DAT_0193fce8;
            }
            puVar7 = DAT_0193fcf4;
            CritSection_ReleaseRef();
          }
          cVar2 = Obj_HasPendingWork();
          if (cVar2 != '\0') {
            Log_PrintFormatted(puVar7,"Beginning to contact new party");
          }
          *(undefined4 *)(in_ECX + 0x1344) = 9;
          goto LAB_006969aa;
        }
        puVar7 = DAT_0193fce4;
        if (DAT_0193fce4 == (undefined *)0x0) {
          CritSect_EnterAddRef();
          if (DAT_0193fce4 == (undefined *)0x0) {
            if ((DAT_0193fd24 & 0x40) == 0) {
              DAT_0193fd24 = DAT_0193fd24 | 0x40;
              local_4 = 6;
              LockFreeList_Push(2,"party");
              local_4 = 0xffffffff;
            }
            DAT_0193fce4 = &DAT_0193fcd8;
          }
          puVar7 = DAT_0193fce4;
          CritSection_ReleaseRef();
        }
        cVar2 = Obj_HasPendingWork();
        if (cVar2 != '\0') {
          Log_PrintFormatted(puVar7,"Unable to register new party key pair");
        }
        puVar8 = &uStack_30;
        uStack_30 = 3;
      }
      else {
        *(undefined1 *)(in_ECX + 0x138c) = 1;
        *(undefined1 *)(in_ECX + 0x1396) = 1;
        Obj_InitDefaults_0x88();
        iVar1 = in_ECX + 0x1460;
        Record_CopyFields(iVar5 + 0x68);
        Copy_StateFromSource(iVar5 + 200);
        *(undefined1 *)(in_ECX + 0x1578) = *(undefined1 *)(iVar5 + 0x181);
        if (((DAT_0193e588 == 7) || ((DAT_0193e588 != 0 && (DAT_0193f324 != '\0')))) &&
           (cVar2 = Id_IsEqualEitherKey(iVar1), cVar2 != '\0')) {
          puVar7 = DAT_0193fcd4;
          if (DAT_0193fcd4 == (undefined *)0x0) {
            CritSect_EnterAddRef();
            if (DAT_0193fcd4 == (undefined *)0x0) {
              if ((DAT_0193fd24 & 0x80) == 0) {
                DAT_0193fd24 = DAT_0193fd24 | 0x80;
                local_4 = 7;
                LockFreeList_Push(1,"party");
                local_4 = 0xffffffff;
              }
              DAT_0193fcd4 = &DAT_0193fcc8;
            }
            puVar7 = DAT_0193fcd4;
            CritSection_ReleaseRef();
          }
          cVar2 = Obj_HasPendingWork();
          if (cVar2 != '\0') {
            uVar4 = Obj_ReleaseIfUnset();
            Log_PrintFormatted(puVar7,"Already connected to game with that key at %s",uVar4);
          }
          puVar7 = DAT_0193fcc4;
          if (DAT_0193fcc4 == (undefined *)0x0) {
            CritSect_EnterAddRef();
            if (DAT_0193fcc4 == (undefined *)0x0) {
              if ((DAT_0193fd24 & 0x100) == 0) {
                DAT_0193fd24 = DAT_0193fd24 | 0x100;
                local_4 = 8;
                LockFreeList_Push(1,"party");
                local_4 = 0xffffffff;
              }
              DAT_0193fcc4 = &DAT_0193fcb8;
            }
            puVar7 = DAT_0193fcc4;
            CritSection_ReleaseRef();
          }
          cVar2 = Obj_HasPendingWork();
          if (cVar2 != '\0') {
            uVar4 = Obj_ReleaseIfUnset();
            uVar4 = Obj_ReleaseIfUnset(uVar4);
            Log_PrintFormatted(puVar7,
                               "Directing members to begin contacting the new game at %s, key %s",
                               uVar4);
          }
          iVar5 = Obj_GetNestedDword200();
          *(int *)(in_ECX + 0x15f4) = iVar5 + -1;
          *(undefined4 *)(in_ECX + 0x15f8) = 0;
          piVar6 = (int *)w_timeGetTime(auStack_1c);
          *(int *)(in_ECX + 0x15d0) = *piVar6 + 6000;
          *(undefined4 *)(in_ECX + 0x15d4) = 0;
          uStack_2c = 3;
          uVar4 = PhaseChange_CreateAndLog
                            (2,iVar1,in_ECX + 0x14c0,&uStack_2c,*(undefined1 *)(in_ECX + 0x1578));
          Dyconet_AuthorizeTransaction(uVar4);
          puVar8 = &uStack_28;
          uStack_28 = 0;
        }
        else {
          cVar2 = sr::TreeOfLife::vf34_dup(iVar1);
          if (cVar2 != '\0') {
            puVar7 = DAT_0193fcb4;
            if (DAT_0193fcb4 == (undefined *)0x0) {
              CritSect_EnterAddRef();
              if (DAT_0193fcb4 == (undefined *)0x0) {
                if ((DAT_0193fd24 & 0x200) == 0) {
                  DAT_0193fd24 = DAT_0193fd24 | 0x200;
                  local_4 = 9;
                  LockFreeList_Push(1,"party");
                  local_4 = 0xffffffff;
                }
                DAT_0193fcb4 = &DAT_0193fca8;
              }
              puVar7 = DAT_0193fcb4;
              CritSection_ReleaseRef();
            }
            cVar2 = Obj_HasPendingWork();
            if (cVar2 != '\0') {
              Log_PrintFormatted(puVar7,"Beginning to contact new game");
            }
            *(undefined4 *)(in_ECX + 0x1344) = 10;
            goto LAB_006969aa;
          }
          puVar7 = DAT_0193fca4;
          if (DAT_0193fca4 == (undefined *)0x0) {
            CritSect_EnterAddRef();
            if (DAT_0193fca4 == (undefined *)0x0) {
              if ((DAT_0193fd24 & 0x400) == 0) {
                DAT_0193fd24 = DAT_0193fd24 | 0x400;
                local_4 = 10;
                LockFreeList_Push(2,"party");
                local_4 = 0xffffffff;
              }
              DAT_0193fca4 = &DAT_0193fc98;
            }
            puVar7 = DAT_0193fca4;
            CritSection_ReleaseRef();
          }
          cVar2 = Obj_HasPendingWork();
          if (cVar2 != '\0') {
            Log_PrintFormatted(puVar7,"Unable to register new game key pair");
          }
          puVar8 = &uStack_24;
          uStack_24 = 5;
        }
      }
      PCNetwork::PartyDestinationResponseMessage::ctor_dtor(puVar8);
LAB_006969aa:
      piVar6 = (int *)w_timeGetTime(auStack_14);
      *(int *)(in_ECX + 0x15d0) = *piVar6 + 0x1194;
      *(undefined4 *)(in_ECX + 0x15d4) = 0;
      ExceptionList = local_c;
      return;
    }
    puVar7 = DAT_0193fc84;
    if (DAT_0193fc84 == (undefined *)0x0) {
      CritSect_EnterAddRef(uVar3);
      if (DAT_0193fc84 == (undefined *)0x0) {
        if ((DAT_0193fd24 & 4) == 0) {
          DAT_0193fd24 = DAT_0193fd24 | 4;
          local_4 = 2;
          LockFreeList_Push(1,"party");
          local_4 = 0xffffffff;
        }
        DAT_0193fc84 = &DAT_0193fc78;
      }
      puVar7 = DAT_0193fc84;
      CritSection_ReleaseRef();
    }
    cVar2 = Obj_HasPendingWork();
    if (cVar2 == '\0') goto LAB_00696aa9;
    pcVar9 = "Authority is already processing a personal invite; refusing request";
  }
  else {
    puVar7 = DAT_0193fc94;
    if (DAT_0193fc94 == (undefined *)0x0) {
      CritSect_EnterAddRef(uVar3);
      if (DAT_0193fc94 == (undefined *)0x0) {
        if ((DAT_0193fd24 & 2) == 0) {
          DAT_0193fd24 = DAT_0193fd24 | 2;
          local_4 = 1;
          LockFreeList_Push(1,"party");
          local_4 = 0xffffffff;
        }
        DAT_0193fc94 = &DAT_0193fc88;
      }
      puVar7 = DAT_0193fc94;
      CritSection_ReleaseRef();
    }
    cVar2 = Obj_HasPendingWork();
    if (cVar2 == '\0') goto LAB_00696aa9;
    pcVar9 = "Authority is in the process of leaving the dyconet; refusing request";
  }
  Log_PrintFormatted(puVar7,pcVar9);
LAB_00696aa9:
  uStack_20 = 1;
  PCNetwork::PartyDestinationResponseMessage::ctor_dtor(&uStack_20);
  ExceptionList = local_c;
  return;
}



// 00696c00  Party_HandleDestinationResponse

/* AI name (high): party destination response log, leader/non-leader branches */

void Party_HandleDestinationResponse(int param_1)

{
  int iVar1;
  undefined *puVar2;
  undefined4 *puVar3;
  char cVar4;
  uint uVar5;
  int in_ECX;
  int *piVar6;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4930a;
  local_c = ExceptionList;
  uVar5 = DAT_01106d90 ^ (uint)(auStack_e + -0x12);
  ExceptionList = &local_c;
  piVar6 = DAT_0193fd5c;
  if (DAT_0193fd5c == (int *)0x0) {
    CritSect_EnterAddRef(uVar5);
    if (DAT_0193fd5c == (int *)0x0) {
      if ((DAT_0193fd58 & 1) == 0) {
        DAT_0193fd58 = DAT_0193fd58 | 1;
        local_4 = 0;
        LockFreeList_Push(1,"party");
        local_4 = 0xffffffff;
      }
      DAT_0193fd5c = &DAT_0193fd4c;
    }
    piVar6 = DAT_0193fd5c;
    CritSection_ReleaseRef();
  }
  iVar1 = *piVar6;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar6[1])) {
    puVar2 = (&PTR_s_authority_ok_010ff94c)[*(int *)(param_1 + 0x10)];
    puVar3 = *(undefined4 **)(*(int *)(param_1 + 8) + 0x8080);
    if (*(char *)(puVar3 + 1) == '\0') {
      (**(code **)*puVar3)();
    }
    Log_PrintFormatted(piVar6,
                       "Received PartyDestinationResponseMessage message from %s, response is %s",
                       puVar3 + 1,puVar2);
  }
  if (*(int *)(*(int *)(param_1 + 8) + 0x8080) == *(int *)(in_ECX + 0xca8)) {
    cVar4 = Net_IsLoggedInUser();
    if (cVar4 == '\0') {
      piVar6 = DAT_0193fd48;
      if (DAT_0193fd48 == (int *)0x0) {
        CritSect_EnterAddRef(uVar5);
        if (DAT_0193fd48 == (int *)0x0) {
          if ((DAT_0193fd58 & 2) == 0) {
            DAT_0193fd58 = DAT_0193fd58 | 2;
            local_4 = 1;
            LockFreeList_Push(2,"party");
            local_4 = 0xffffffff;
          }
          DAT_0193fd48 = &DAT_0193fd3c;
        }
        piVar6 = DAT_0193fd48;
        CritSection_ReleaseRef();
      }
      iVar1 = *piVar6;
      if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
          (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar6[1])) {
        Log_PrintFormatted(piVar6,"Non-leader received PartyDestinationResponseMessage");
      }
    }
    else {
      switch(*(undefined4 *)(param_1 + 0x10)) {
      case 1:
        *(undefined4 *)(in_ECX + 0x12c0) = 1;
        *(undefined1 *)(in_ECX + 0x15fd) = 0;
        break;
      case 2:
        *(undefined4 *)(in_ECX + 0x12c0) = 2;
        *(undefined1 *)(in_ECX + 0x15fd) = 0;
        break;
      case 3:
        *(undefined4 *)(in_ECX + 0x12c0) = 3;
        *(undefined1 *)(in_ECX + 0x15fd) = 0;
        break;
      case 4:
        *(undefined4 *)(in_ECX + 0x12c0) = 4;
        *(undefined1 *)(in_ECX + 0x15fd) = 0;
        break;
      case 5:
        *(undefined4 *)(in_ECX + 0x12c0) = 5;
      default:
        *(undefined1 *)(in_ECX + 0x15fd) = 0;
      }
    }
  }
  else {
    piVar6 = DAT_0193fd38;
    if (DAT_0193fd38 == (int *)0x0) {
      CritSect_EnterAddRef(uVar5);
      if (DAT_0193fd38 == (int *)0x0) {
        if ((DAT_0193fd58 & 4) == 0) {
          DAT_0193fd58 = DAT_0193fd58 | 4;
          local_4 = 2;
          LockFreeList_Push(2,"party");
          local_4 = 0xffffffff;
        }
        DAT_0193fd38 = &DAT_0193fd2c;
      }
      piVar6 = DAT_0193fd38;
      CritSection_ReleaseRef();
    }
    iVar1 = *piVar6;
    if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
        (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar6[1])) {
      puVar3 = *(undefined4 **)(*(int *)(param_1 + 8) + 0x8080);
      if (*(char *)(puVar3 + 1) == '\0') {
        (**(code **)*puVar3)();
      }
      Log_PrintFormatted(piVar6,
                         "Leader received PartyDestinationResponseMessage from %s, who is not the party authority"
                         ,puVar3 + 1);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00696ee0  Netlib::KeyPair::ctor_dtor

void Netlib::KeyPair::ctor_dtor(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  int in_ECX;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  bool bVar10;
  undefined1 *puVar11;
  int iVar12;
  char *pcVar13;
  undefined4 local_254;
  undefined *local_250;
  undefined4 uStack_24c;
  undefined4 uStack_248;
  undefined1 auStack_244 [4];
  undefined **ppuStack_240;
  undefined1 uStack_23c;
  undefined1 uStack_1fc;
  undefined1 uStack_1f2;
  undefined **ppuStack_1e0;
  undefined1 uStack_1dc;
  undefined1 uStack_19c;
  undefined1 uStack_192;
  undefined1 auStack_180 [184];
  undefined1 auStack_c8 [184];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e493f2;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_254;
  ExceptionList = &local_c;
  piVar5 = DAT_0193fe30;
  if (DAT_0193fe30 == (int *)0x0) {
    CritSect_EnterAddRef(DAT_01106d90 ^ (uint)(auStack_244 + -0x20));
    if (DAT_0193fe30 == (int *)0x0) {
      if ((DAT_0193fe2c & 1) == 0) {
        DAT_0193fe2c = DAT_0193fe2c | 1;
        local_4 = 0;
        LockFreeList_Push(1,"party");
        local_4 = 0xffffffff;
      }
      DAT_0193fe30 = &DAT_0193fe20;
    }
    piVar5 = DAT_0193fe30;
    CritSection_ReleaseRef();
  }
  iVar12 = *piVar5;
  if ((((*(char *)(iVar12 + 9) != '\0') || (*(char *)(iVar12 + 10) != '\0')) ||
      (*(char *)(iVar12 + 0xb) != '\0')) && (*(int *)(iVar12 + 0x6c) <= piVar5[1])) {
    local_254 = param_1 + 0x14;
    if (*(char *)(param_1 + 0x14) == '\0') {
      (*(code *)**(undefined4 **)(param_1 + 0x10))();
    }
    local_250 = (&PTR_s_good_party_connectivity_010ff968)[*(int *)(param_1 + 0x60)];
    puVar1 = *(undefined4 **)(*(int *)(param_1 + 8) + 0x8080);
    if (*(char *)(puVar1 + 1) == '\0') {
      (**(code **)*puVar1)();
    }
    Log_PrintFormatted(piVar5,
                       "Received PartyMemberResponseMessage message from %s, response is %s from user %s"
                       ,puVar1 + 1,local_250,local_254);
  }
  local_254 = *(int *)(in_ECX + 0x1148);
  iVar4 = Obj_GetNestedPtrPlus8();
  iVar12 = param_1 + 0x10;
  puVar11 = auStack_244;
  local_250 = (undefined *)iVar12;
  Obj_GetNestedPtrPlus8(puVar11,iVar12);
  piVar5 = (int *)List_FindNodeByKey48(puVar11,iVar12);
  if (*piVar5 == iVar4 + 0x60) {
    piVar5 = DAT_0193fd6c;
    if (DAT_0193fd6c == (int *)0x0) {
      CritSect_EnterAddRef();
      if (DAT_0193fd6c == (int *)0x0) {
        if ((DAT_0193fe2c & 0x1000) == 0) {
          DAT_0193fe2c = DAT_0193fe2c | 0x1000;
          local_4 = 0xc;
          LockFreeList_Push(2,"party");
          local_4 = 0xffffffff;
        }
        DAT_0193fd6c = &DAT_0193fd60;
      }
      piVar5 = DAT_0193fd6c;
      CritSection_ReleaseRef();
    }
    iVar12 = *piVar5;
    if ((((*(char *)(iVar12 + 9) == '\0') && (*(char *)(iVar12 + 10) == '\0')) &&
        (*(char *)(iVar12 + 0xb) == '\0')) || (piVar5[1] < *(int *)(iVar12 + 0x6c)))
    goto LAB_0069783d;
    pcVar13 = "Received a PartyMemberResponseMessage from someone who is not a party member";
  }
  else {
    cVar3 = Obj_GetFlagAF8();
    puVar7 = DAT_0193fe1c;
    puVar8 = DAT_0193fe0c;
    puVar9 = DAT_0193fddc;
    if (cVar3 != '\0') {
      uVar2 = *(uint *)(in_ECX + 0x15f8);
      if ((uVar2 < *(uint *)(in_ECX + 0x15f4)) &&
         (((local_254 == 1 || (local_254 == 2)) || (local_254 == 4)))) {
        iVar12 = *(int *)(param_1 + 0x60);
        if (iVar12 == 5) {
          bVar10 = DAT_0193fe1c == (undefined *)0x0;
          *(uint *)(in_ECX + 0x15f4) = *(uint *)(in_ECX + 0x15f4) - 1;
          if (bVar10) {
            CritSect_EnterAddRef();
            if (DAT_0193fe1c == (undefined *)0x0) {
              if ((DAT_0193fe2c & 2) == 0) {
                DAT_0193fe2c = DAT_0193fe2c | 2;
                local_4 = 1;
                LockFreeList_Push(1,"party");
                local_4 = 0xffffffff;
              }
              DAT_0193fe1c = &DAT_0193fe10;
            }
            puVar7 = DAT_0193fe1c;
            CritSection_ReleaseRef();
          }
          cVar3 = Obj_HasPendingWork();
          if (cVar3 != '\0') {
            Log_PrintFormatted(puVar7,
                               "Now expecting one less response for the remainder of the process; after this is considered, %u of %u have responded"
                               ,*(undefined4 *)(in_ECX + 0x15f8),*(undefined4 *)(in_ECX + 0x15f4));
          }
          goto LAB_0069783d;
        }
        if (local_254 == 1) {
          if (iVar12 == 0) {
            bVar10 = DAT_0193fe0c == (undefined *)0x0;
            *(uint *)(in_ECX + 0x15f8) = uVar2 + 1;
            if (bVar10) {
              CritSect_EnterAddRef();
              if (DAT_0193fe0c == (undefined *)0x0) {
                if ((DAT_0193fe2c & 4) == 0) {
                  DAT_0193fe2c = DAT_0193fe2c | 4;
                  local_4 = 2;
                  LockFreeList_Push(1,"party");
                  local_4 = 0xffffffff;
                }
                DAT_0193fe0c = &DAT_0193fe00;
              }
              puVar8 = DAT_0193fe0c;
              CritSection_ReleaseRef();
            }
            cVar3 = Obj_HasPendingWork();
            if (cVar3 != '\0') {
              Log_PrintFormatted(puVar8,
                                 "Received positive response for party connectivity; %u of %u have responded"
                                 ,*(undefined4 *)(in_ECX + 0x15f8),*(undefined4 *)(in_ECX + 0x15f4))
              ;
            }
          }
          else if (iVar12 == 1) {
            uStack_1dc = 0;
            ppuStack_1e0 = vftable;
            uStack_19c = 1;
            uStack_192 = 1;
            NetworkAddress::ctor_dtor();
            uStack_24c = 3;
            uVar6 = PhaseChange_CreateAndLog(0,&ppuStack_1e0,auStack_180,&uStack_24c,0);
            Dyconet_AuthorizeTransaction(uVar6);
            puVar9 = DAT_0193fdfc;
            if (DAT_0193fdfc == (undefined *)0x0) {
              CritSect_EnterAddRef();
              if (DAT_0193fdfc == (undefined *)0x0) {
                if ((DAT_0193fe2c & 8) == 0) {
                  DAT_0193fe2c = DAT_0193fe2c | 8;
                  local_4 = 3;
                  LockFreeList_Push(1,"party");
                  local_4 = 0xffffffff;
                }
                DAT_0193fdfc = &DAT_0193fdf0;
              }
              puVar9 = DAT_0193fdfc;
              CritSection_ReleaseRef();
            }
            cVar3 = Obj_HasPendingWork();
            if (cVar3 != '\0') {
              Log_PrintFormatted(puVar9,
                                 "Received negative response for party connectivity, stopping the move; %u of %u have responded"
                                 ,*(undefined4 *)(in_ECX + 0x15f8),*(undefined4 *)(in_ECX + 0x15f4))
              ;
            }
          }
          else {
            puVar9 = DAT_0193fdec;
            if (DAT_0193fdec == (undefined *)0x0) {
              CritSect_EnterAddRef();
              if (DAT_0193fdec == (undefined *)0x0) {
                if ((DAT_0193fe2c & 0x10) == 0) {
                  DAT_0193fe2c = DAT_0193fe2c | 0x10;
                  local_4 = 4;
                  LockFreeList_Push(2,"party");
                  local_4 = 0xffffffff;
                }
                DAT_0193fdec = &DAT_0193fde0;
              }
              puVar9 = DAT_0193fdec;
              CritSection_ReleaseRef();
            }
            cVar3 = Obj_HasPendingWork();
            if (cVar3 != '\0') {
              Log_PrintFormatted(puVar9,"Unexpected response during phase %s",
                                 PTR_s_members_contact_new_party_011000ac);
            }
          }
          goto LAB_0069783d;
        }
        if (local_254 == 2) {
          if (iVar12 == 2) {
            bVar10 = DAT_0193fddc == (undefined *)0x0;
            *(uint *)(in_ECX + 0x15f8) = uVar2 + 1;
            if (bVar10) {
              CritSect_EnterAddRef();
              if (DAT_0193fddc == (undefined *)0x0) {
                if ((DAT_0193fe2c & 0x20) == 0) {
                  DAT_0193fe2c = DAT_0193fe2c | 0x20;
                  local_4 = 5;
                  LockFreeList_Push(1,"party");
                  local_4 = 0xffffffff;
                }
                DAT_0193fddc = &DAT_0193fdd0;
              }
              puVar9 = DAT_0193fddc;
              CritSection_ReleaseRef();
            }
            cVar3 = Obj_HasPendingWork();
            if (cVar3 != '\0') {
              Log_PrintFormatted(puVar9,
                                 "Received positive response for game connectivity; %u of %u have responded"
                                 ,*(undefined4 *)(in_ECX + 0x15f8),*(undefined4 *)(in_ECX + 0x15f4))
              ;
            }
          }
          else if (iVar12 == 3) {
            uStack_23c = 0;
            ppuStack_240 = vftable;
            uStack_1fc = 1;
            uStack_1f2 = 1;
            NetworkAddress::ctor_dtor();
            uStack_248 = 3;
            uVar6 = PhaseChange_CreateAndLog(0,&ppuStack_240,auStack_c8,&uStack_248,0);
            Dyconet_AuthorizeTransaction(uVar6);
            puVar9 = DAT_0193fdcc;
            if (DAT_0193fdcc == (undefined *)0x0) {
              CritSect_EnterAddRef();
              if (DAT_0193fdcc == (undefined *)0x0) {
                if ((DAT_0193fe2c & 0x40) == 0) {
                  DAT_0193fe2c = DAT_0193fe2c | 0x40;
                  local_4 = 6;
                  LockFreeList_Push(1,"party");
                  local_4 = 0xffffffff;
                }
                DAT_0193fdcc = &DAT_0193fdc0;
              }
              puVar9 = DAT_0193fdcc;
              CritSection_ReleaseRef();
            }
            cVar3 = Obj_HasPendingWork();
            if (cVar3 != '\0') {
              Log_PrintFormatted(puVar9,
                                 "Received negative response for game connectivity, stopping the move; %u of %u have responded"
                                 ,*(undefined4 *)(in_ECX + 0x15f8),*(undefined4 *)(in_ECX + 0x15f4))
              ;
            }
          }
          else {
            puVar9 = DAT_0193fdbc;
            if (DAT_0193fdbc == (undefined *)0x0) {
              CritSect_EnterAddRef();
              if (DAT_0193fdbc == (undefined *)0x0) {
                if ((DAT_0193fe2c & 0x80) == 0) {
                  DAT_0193fe2c = DAT_0193fe2c | 0x80;
                  local_4 = 7;
                  LockFreeList_Push(2,"party");
                  local_4 = 0xffffffff;
                }
                DAT_0193fdbc = &DAT_0193fdb0;
              }
              puVar9 = DAT_0193fdbc;
              CritSection_ReleaseRef();
            }
            cVar3 = Obj_HasPendingWork();
            if (cVar3 != '\0') {
              Log_PrintFormatted(puVar9,"Unexpected response during phase %s",
                                 PTR_s_members_contact_new_game_011000b0);
            }
          }
          goto LAB_0069783d;
        }
        if (local_254 != 4) goto LAB_0069783d;
        cVar3 = Net_MatchesAddress(local_250);
        piVar5 = DAT_0193fdac;
        if (cVar3 == '\0') {
          piVar5 = DAT_0193fd9c;
          if (DAT_0193fd9c == (int *)0x0) {
            CritSect_EnterAddRef();
            if (DAT_0193fd9c == (int *)0x0) {
              if ((DAT_0193fe2c & 0x200) == 0) {
                DAT_0193fe2c = DAT_0193fe2c | 0x200;
                local_4 = 9;
                LockFreeList_Push(2,"party");
                local_4 = 0xffffffff;
              }
              DAT_0193fd9c = (int *)&DAT_0193fd90;
            }
            piVar5 = DAT_0193fd9c;
            CritSection_ReleaseRef();
          }
          cVar3 = Obj_HasPendingWork();
          if (cVar3 == '\0') goto LAB_0069783d;
          pcVar13 = "Received game join response from someone other than the leader";
        }
        else {
          bVar10 = DAT_0193fdac == (int *)0x0;
          *(undefined4 *)(in_ECX + 0x15f8) = 1;
          if (bVar10) {
            CritSect_EnterAddRef();
            if (DAT_0193fdac == (int *)0x0) {
              if ((DAT_0193fe2c & 0x100) == 0) {
                DAT_0193fe2c = DAT_0193fe2c | 0x100;
                local_4 = 8;
                LockFreeList_Push(1,"party");
                local_4 = 0xffffffff;
              }
              DAT_0193fdac = (int *)&DAT_0193fda0;
            }
            piVar5 = DAT_0193fdac;
            CritSection_ReleaseRef();
          }
          cVar3 = Obj_HasPendingWork();
          if (cVar3 == '\0') goto LAB_0069783d;
          pcVar13 = "Received affirmitive game join response from leader";
        }
        goto LAB_00697834;
      }
    }
    cVar3 = Obj_GetFlagAF8();
    if (cVar3 != '\0') {
      piVar5 = DAT_0193fd8c;
      if (DAT_0193fd8c == (int *)0x0) {
        CritSect_EnterAddRef();
        if (DAT_0193fd8c == (int *)0x0) {
          if ((DAT_0193fe2c & 0x400) == 0) {
            DAT_0193fe2c = DAT_0193fe2c | 0x400;
            local_4 = 10;
            LockFreeList_Push(2,"party");
            local_4 = 0xffffffff;
          }
          DAT_0193fd8c = &DAT_0193fd80;
        }
        piVar5 = DAT_0193fd8c;
        CritSection_ReleaseRef();
      }
      iVar12 = *piVar5;
      if ((((*(char *)(iVar12 + 9) != '\0') || (*(char *)(iVar12 + 10) != '\0')) ||
          (*(char *)(iVar12 + 0xb) != '\0')) && (*(int *)(iVar12 + 0x6c) <= piVar5[1])) {
        Log_PrintFormatted(piVar5,
                           "Authority received PartyMemberResponseMessage at an unexpected time, phase %s, %u of %u responded"
                           ,(&PTR_s_normal_011000a8)[local_254],*(undefined4 *)(in_ECX + 0x15f8),
                           *(undefined4 *)(in_ECX + 0x15f4));
      }
      goto LAB_0069783d;
    }
    piVar5 = DAT_0193fd7c;
    if (DAT_0193fd7c == (int *)0x0) {
      CritSect_EnterAddRef();
      if (DAT_0193fd7c == (int *)0x0) {
        if ((DAT_0193fe2c & 0x800) == 0) {
          DAT_0193fe2c = DAT_0193fe2c | 0x800;
          local_4 = 0xb;
          LockFreeList_Push(2,"party");
          local_4 = 0xffffffff;
        }
        DAT_0193fd7c = &DAT_0193fd70;
      }
      piVar5 = DAT_0193fd7c;
      CritSection_ReleaseRef();
    }
    iVar12 = *piVar5;
    if ((((*(char *)(iVar12 + 9) == '\0') && (*(char *)(iVar12 + 10) == '\0')) &&
        (*(char *)(iVar12 + 0xb) == '\0')) || (piVar5[1] < *(int *)(iVar12 + 0x6c)))
    goto LAB_0069783d;
    pcVar13 = "Non-authority received PartyMemberResponseMessage";
  }
LAB_00697834:
  Log_PrintFormatted(piVar5,pcVar13);
LAB_0069783d:
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_254);
  return;
}



// 00697870  Party_SendCreateRequest

/* AI name (med): party connection user creation request, log string */

void Party_SendCreateRequest(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  int *piVar3;
  undefined1 *puVar4;
  undefined1 local_58 [2];
  undefined1 auStack_56 [66];
  int local_14;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4942e;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)local_58;
  ExceptionList = &local_c;
  piVar3 = DAT_0193fe44;
  if (DAT_0193fe44 == (int *)0x0) {
    CritSect_EnterAddRef(DAT_01106d90 ^ (uint)(local_58 + -0xc));
    if (DAT_0193fe44 == (int *)0x0) {
      if ((DAT_0193fe40 & 1) == 0) {
        DAT_0193fe40 = DAT_0193fe40 | 1;
        local_4 = 0;
        LockFreeList_Push(1,"party-connection");
        local_4 = 0xffffffff;
      }
      DAT_0193fe44 = &DAT_0193fe34;
    }
    piVar3 = DAT_0193fe44;
    CritSection_ReleaseRef();
  }
  iVar1 = *piVar3;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar3[1])) {
    Log_PrintFormatted(piVar3,"%s: received party user create request",
                       *(undefined4 *)(in_ECX + 0x6f8));
  }
  puVar4 = local_58;
  Obj_GetNestedDword8(puVar4);
  Netlib::Moniker::ctor_dtor(puVar4);
  if (((*(int *)(in_ECX + 0xf60) == 0) || (*(int *)(in_ECX + 0xf60) == 1)) &&
     (local_14 != -0x80000000)) {
    uVar2 = Netlib_CreateUserIdentifier
                      (param_1 + 0x10,local_58,param_1 + 0x60,param_1 + 0xa8,param_1 + 0xac,
                       param_1 + 0xec,0);
    Dyconet_AuthorizeTransaction(uVar2);
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)local_58);
  return;
}



// 006979b0  Audio_ProcessFrame

/* AI name (med): AK sound engine calls with state checks */

undefined1 Audio_ProcessFrame(void)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  int in_ECX;
  int unaff_retaddr;
  undefined1 auStack_5e [2];
  undefined1 auStack_5c [76];
  void *pvStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e49468;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStack_5e + -10));
  uStack_4 = 0;
  cVar1 = Net_IsLoggedInUser();
  if (cVar1 != '\0') {
    uStack_4 = 0xffffffff;
    Network_CheckLockHoldTime();
    ExceptionList = local_c;
    return 1;
  }
  iVar3 = Netlib::Moniker::ctor_dtor(auStack_5c);
  if ((*(int *)(iVar3 + 0x48) == 0) && (*(int *)(iVar3 + 0x4c) == -0x80000000)) {
    uStack_4 = 0xffffffff;
    Network_CheckLockHoldTime();
    ExceptionList = local_c;
    return 0;
  }
  iVar3 = Cast_ToPartyUser(in_ECX + 0x10a0);
  iVar3 = Thunk_FUN_0065a760(iVar3 + 0xa8);
  if (*(int *)(unaff_retaddr + 0xd0) == 1) {
    iVar3 = in_ECX + 0xafc;
  }
  else {
    iVar3 = iVar3 + 0xe4;
  }
  uVar2 = Obj_CompareSessionRecords(iVar3);
  puStack_8 = (undefined1 *)0xffffffff;
  Network_CheckLockHoldTime();
  ExceptionList = pvStack_10;
  return uVar2;
}



// 00697ac0  PCNetwork::PartyUserCreateRequestMessage::vf02

void PCNetwork::PartyUserCreateRequestMessage::vf02(void)

{
  int in_ECX;
  
  __RTDynamicCast(*(undefined4 *)(*(int *)(*(int *)(in_ECX + 8) + 0x8080) + 0x44),0,
                  &Netlib::DyconetConnection::RTTI_Type_Descriptor,
                  &PartyConnection::RTTI_Type_Descriptor,0);
  Party_SendCreateRequest(in_ECX);
  return;
}



// 00697af0  Netlib::MessengerMessageClass<PCNetwork::PartyStatusResponseMessage>::vf02

int * Netlib::MessengerMessageClass<PCNetwork::PartyStatusResponseMessage>::vf02(void)

{
  int iVar1;
  void *pvVar2;
  int *piVar3;
  LONG LVar4;
  undefined4 in_ECX;
  void *pvVar5;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  iStack_4 = -1;
  puStack_8 = &LAB_00e4949b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  pvVar5 = (void *)0x72;
  pvVar2 = (void *)(**(code **)(*DAT_0153caa8 + 0xc))
                             (0x88,0x72,DAT_01106d90 ^ (uint)(auStack_e + -10));
  local_c = (void *)0x0;
  if (pvVar2 == (void *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)PortAddress::ctor_dtor(in_ECX);
  }
  iVar1 = iStack_4;
  local_c = (void *)0xffffffff;
  (**(code **)(*piVar3 + 0x10))(iStack_4);
  if (*(char *)(iVar1 + 0x31) == '\0') {
    ExceptionList = pvVar2;
    return piVar3;
  }
  if (piVar3[0x1a] != 0) {
    LVar4 = InterlockedDecrement((LONG *)(piVar3[0x1a] + -4));
    if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(piVar3[0x1a] + -4,DAT_011e86d8);
    }
  }
  (**(code **)(*DAT_0153caa8 + 0x10))(piVar3,0x72);
  ExceptionList = pvVar5;
  return (int *)0x0;
}



// 00697be0  Vec0x50_PushBack

/* AI name (med): Grows vector of 0x50-byte records and appends entry */

void Vec0x50_PushBack(int param_1)

{
  uint uVar1;
  void *pvVar2;
  undefined1 *puVar4;
  undefined1 *puVar3;
  int iVar5;
  int *in_ECX;
  undefined4 *puVar6;
  uint uVar7;
  
  uVar7 = in_ECX[1];
  uVar1 = uVar7 + 1;
  if (uVar1 != uVar7) {
    if ((int)uVar1 < 1) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
    }
    pvVar2 = (void *)std::bad_alloc::ctor_dtor
                               (-(uint)((int)((ulonglong)uVar1 * 0x50 >> 0x20) != 0) |
                                (uint)((ulonglong)uVar1 * 0x50),&DAT_011e86e0);
    if (pvVar2 == (void *)0x0) {
      pvVar2 = (void *)0x0;
    }
    else {
      _vector_constructor_iterator_(pvVar2,0x50,uVar1,(_func_void_ptr_void_ptr *)&LAB_00401078);
    }
    if (*in_ECX != 0) {
      uVar7 = in_ECX[1];
      if ((int)uVar1 < in_ECX[1]) {
        uVar7 = uVar1;
      }
      if (uVar7 != 0) {
        puVar4 = (undefined1 *)(uVar7 * 0x50 + 4 + (int)pvVar2);
        do {
          puVar3 = puVar4 + -0x50;
          uVar7 = uVar7 - 1;
          if (puVar3 + *in_ECX + (-4 - (int)pvVar2) == (undefined1 *)0x0) {
            puVar6 = (undefined4 *)0x0;
          }
          else {
            puVar6 = (undefined4 *)(puVar3 + *in_ECX + (-4 - (int)pvVar2) + 0x48);
          }
          *(undefined4 *)(puVar4 + -0xc) = *puVar6;
          *(undefined4 *)(puVar4 + -8) = puVar6[1];
          *puVar3 = 0;
          puVar4 = puVar3;
        } while (uVar7 != 0);
      }
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
    }
    *in_ECX = (int)pvVar2;
    in_ECX[1] = uVar1;
  }
  iVar5 = uVar7 * 0x50 + *in_ECX;
  if (param_1 == 0) {
    puVar6 = (undefined4 *)0x0;
  }
  else {
    puVar6 = (undefined4 *)(param_1 + 0x48);
  }
  *(undefined4 *)(iVar5 + 0x48) = *puVar6;
  *(undefined4 *)(iVar5 + 0x4c) = puVar6[1];
  *(undefined1 *)(iVar5 + 4) = 0;
  return;
}



// 00697cf0  Vec_ResizeRecords0x44

/* AI name (med): resizes vector of 0x44-byte records */

void Vec_ResizeRecords0x44(int param_1,uint param_2)

{
  void *pvVar1;
  undefined4 *puVar2;
  int *in_ECX;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  
  if (param_2 != in_ECX[1]) {
    if ((int)param_2 < 1) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
    }
    if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
    }
    in_ECX[1] = param_2;
    pvVar1 = (void *)std::bad_alloc::ctor_dtor
                               (-(uint)((int)((ulonglong)param_2 * 0x44 >> 0x20) != 0) |
                                (uint)((ulonglong)param_2 * 0x44),&DAT_011e86e0);
    if (pvVar1 == (void *)0x0) {
      *in_ECX = 0;
    }
    else {
      _vector_constructor_iterator_(pvVar1,0x44,param_2,Str_CopyWideClear);
      *in_ECX = (int)pvVar1;
    }
  }
  iVar5 = 0;
  if (0 < in_ECX[1]) {
    iVar4 = 0;
    do {
      puVar2 = (undefined4 *)(*in_ECX + iVar4);
      *puVar2 = *(undefined4 *)(iVar4 + param_1);
      iVar5 = iVar5 + 1;
      puVar6 = (undefined4 *)(iVar4 + 4 + param_1);
      for (iVar3 = 0x10; puVar2 = puVar2 + 1, iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar2 = *puVar6;
        puVar6 = puVar6 + 1;
      }
      iVar4 = iVar4 + 0x44;
    } while (iVar5 < in_ECX[1]);
  }
  return;
}



// 00697db0  PCNetwork::PartyStatusResponseMessage::vf03

void PCNetwork::PartyStatusResponseMessage::vf03(void)

{
  LONG LVar1;
  int in_ECX;
  
  if (in_ECX != 0) {
    if (*(int *)(in_ECX + 0x68) != 0) {
      LVar1 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 0x68) + -4));
      if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(*(int *)(in_ECX + 0x68) + -4,DAT_011e86d8);
      }
    }
    (**(code **)(*DAT_0153caa8 + 0x10))();
  }
  return;
}



// 00697e00  PCNetwork::PartyJoinResponseMessage::vf02

void PCNetwork::PartyJoinResponseMessage::vf02(void)

{
  undefined4 in_ECX;
  
  Server_LogOpenStatus(in_ECX);
  return;
}



// 00697e10  PCNetwork::PartyDestinationRequestMessage::vf02

void PCNetwork::PartyDestinationRequestMessage::vf02(void)

{
  int in_ECX;
  
  __RTDynamicCast(*(undefined4 *)(*(int *)(*(int *)(in_ECX + 8) + 0x8080) + 0x44),0,
                  &Netlib::DyconetConnection::RTTI_Type_Descriptor,
                  &PartyConnection::RTTI_Type_Descriptor,0);
  Party_HandleDestinationRequest(in_ECX);
  return;
}



// 00697e40  PCNetwork::PartyDestinationRequestMessage::vf02_dup

void PCNetwork::PartyDestinationRequestMessage::vf02_dup(void)

{
  int in_ECX;
  
  __RTDynamicCast(*(undefined4 *)(*(int *)(*(int *)(in_ECX + 8) + 0x8080) + 0x44),0,
                  &Netlib::DyconetConnection::RTTI_Type_Descriptor,
                  &PartyConnection::RTTI_Type_Descriptor,0);
  Party_HandleDestinationResponse(in_ECX);
  return;
}



// 00697e70  PCNetwork::PartyDestinationRequestMessage::vf02_dup

void PCNetwork::PartyDestinationRequestMessage::vf02_dup(void)

{
  int in_ECX;
  
  __RTDynamicCast(*(undefined4 *)(*(int *)(*(int *)(in_ECX + 8) + 0x8080) + 0x44),0,
                  &Netlib::DyconetConnection::RTTI_Type_Descriptor,
                  &PartyConnection::RTTI_Type_Descriptor,0);
  Netlib::KeyPair::ctor_dtor(in_ECX);
  return;
}



// 00697ea0  PCNetwork::PartyConnection::vf03

void PCNetwork::PartyConnection::vf03(byte param_1)

{
  ctor_dtor();
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))();
  }
  return;
}



// 00697ed0  std::bad_alloc::ctor_dtor

undefined4 std::bad_alloc::ctor_dtor(int *param_1,int *param_2)

{
  uint uVar1;
  uint *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  LONG LVar7;
  void *pvVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  int iVar11;
  uint uVar12;
  undefined4 *puVar13;
  uint uVar14;
  int iVar15;
  int iStack_2c;
  undefined **appuStack_28 [4];
  undefined **appuStack_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e494c8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar4 = Obj_GetNestedPtrPlus8(DAT_01106d90 ^ (uint)(appuStack_18 + -9));
  iVar15 = *(int *)(iVar4 + 0x54);
  if (param_1[1] != 0) {
    pvVar8 = (void *)*param_1;
    if (pvVar8 != (void *)0x0) {
      _eh_vector_destructor_iterator_(pvVar8,4,*(int *)((int)pvVar8 + -4),StrBuf_Release);
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease((int)pvVar8 + -4,DAT_011e86d8);
    }
    *param_1 = 0;
    param_1[1] = 0;
  }
  if (param_2[1] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*param_2,DAT_011e86d8);
  }
  if (iVar15 != iVar4 + 0x60) {
    do {
      iVar5 = __RTDynamicCast(*(undefined4 *)(iVar15 + 0x50),0,&Netlib::User::RTTI_Type_Descriptor,
                              &PCNetwork::PartyUser::RTTI_Type_Descriptor,0);
      iVar15 = *(int *)(iVar15 + 0x54);
      WString_Assign(iVar5 + 0xf4);
      uVar14 = param_1[1];
      uVar1 = uVar14 + 1;
      uStack_4 = 0;
      if (uVar1 != uVar14) {
        if ((int)uVar1 < 1) {
          pvVar8 = (void *)*param_1;
          if (pvVar8 != (void *)0x0) {
            _eh_vector_destructor_iterator_(pvVar8,4,*(int *)((int)pvVar8 + -4),StrBuf_Release);
                    /* WARNING: Subroutine does not return */
            Mem_FreeOrRelease((int)pvVar8 + -4,DAT_011e86d8);
          }
          *param_1 = 0;
        }
        else {
          uVar12 = -(uint)((int)((ulonglong)uVar1 * 4 >> 0x20) != 0) | (uint)((ulonglong)uVar1 * 4);
          puVar6 = (uint *)Mem_AllocWithTlsHeap
                                     (-(uint)(0xfffffffb < uVar12) | uVar12 + 4,DAT_011e86e0);
          if (puVar6 == (uint *)0x0) {
            std::exception::exception((exception *)appuStack_18,&PTR_s_bad_allocation_010ff988,1);
            appuStack_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
            _CxxThrowException(appuStack_18,(ThrowInfo *)&DAT_01050758);
          }
          puVar2 = puVar6 + 1;
          *puVar6 = uVar1;
          _eh_vector_constructor_iterator_
                    (puVar2,4,uVar1,(_func_void_void_ptr *)&LAB_00410480,StrBuf_Release);
          if (*param_1 != 0) {
            uVar12 = param_1[1];
            if ((int)uVar1 < param_1[1]) {
              uVar12 = uVar1;
            }
            while (uVar12 != 0) {
              iVar11 = *param_1;
              uVar12 = uVar12 - 1;
              if ((puVar2[uVar12] != 0) &&
                 (LVar7 = InterlockedDecrement((LONG *)(puVar2[uVar12] - 4)), LVar7 == 0)) {
                    /* WARNING: Subroutine does not return */
                Mem_FreeOrRelease(puVar2[uVar12] - 4,DAT_011e86d8);
              }
              uVar1 = *(uint *)(iVar11 + uVar12 * 4);
              puVar2[uVar12] = uVar1;
              if (uVar1 != 0) {
                InterlockedIncrement((LONG *)(uVar1 - 4));
              }
            }
            pvVar8 = (void *)*param_1;
            if (pvVar8 != (void *)0x0) {
              _eh_vector_destructor_iterator_(pvVar8,4,*(int *)((int)pvVar8 + -4),StrBuf_Release);
                    /* WARNING: Subroutine does not return */
              Mem_FreeOrRelease((int)pvVar8 + -4,DAT_011e86d8);
            }
          }
          *param_1 = (int)puVar2;
        }
        param_1[1] = uVar14 + 1;
      }
      piVar3 = (int *)(*param_1 + uVar14 * 4);
      if ((*piVar3 != 0) && (LVar7 = InterlockedDecrement((LONG *)(*piVar3 + -4)), LVar7 == 0)) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(*piVar3 + -4,DAT_011e86d8);
      }
      *piVar3 = iStack_2c;
      if (iStack_2c != 0) {
        InterlockedIncrement((LONG *)(iStack_2c + -4));
      }
      uStack_4 = 0xffffffff;
      if ((iStack_2c != 0) && (LVar7 = InterlockedDecrement((LONG *)(iStack_2c + -4)), LVar7 == 0))
      {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(iStack_2c + -4,DAT_011e86d8);
      }
      uVar14 = param_2[1];
      uVar1 = uVar14 + 1;
      if (uVar1 != uVar14) {
        if ((int)uVar1 < 1) {
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease(*param_2,DAT_011e86d8);
        }
        pvVar8 = (void *)Mem_AllocWithTlsHeap
                                   (-(uint)((int)((ulonglong)uVar1 * 0x50 >> 0x20) != 0) |
                                    (uint)((ulonglong)uVar1 * 0x50),DAT_011e86e0);
        if (pvVar8 == (void *)0x0) {
          std::exception::exception((exception *)appuStack_18,&PTR_s_bad_allocation_010ff988,1);
          appuStack_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
          _CxxThrowException(appuStack_18,(ThrowInfo *)&DAT_01050758);
        }
        _vector_constructor_iterator_(pvVar8,0x50,uVar1,(_func_void_ptr_void_ptr *)&LAB_00401078);
        if (*param_2 != 0) {
          uVar14 = param_2[1];
          if ((int)uVar1 < param_2[1]) {
            uVar14 = uVar1;
          }
          if (uVar14 != 0) {
            puVar9 = (undefined1 *)(uVar14 * 0x50 + 4 + (int)pvVar8);
            do {
              puVar10 = puVar9 + -0x50;
              uVar14 = uVar14 - 1;
              if (puVar10 + *param_2 + (-4 - (int)pvVar8) == (undefined1 *)0x0) {
                puVar13 = (undefined4 *)0x0;
              }
              else {
                puVar13 = (undefined4 *)(puVar10 + *param_2 + (-4 - (int)pvVar8) + 0x48);
              }
              *(undefined4 *)(puVar9 + -0xc) = *puVar13;
              *(undefined4 *)(puVar9 + -8) = puVar13[1];
              *puVar10 = 0;
              puVar9 = puVar10;
            } while (uVar14 != 0);
          }
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease(*param_2,DAT_011e86d8);
        }
        *param_2 = (int)pvVar8;
        param_2[1] = uVar1;
      }
      iVar11 = uVar14 * 0x50 + *param_2;
      if (iVar5 == -0x58) {
        puVar13 = (undefined4 *)0x0;
      }
      else {
        puVar13 = (undefined4 *)(iVar5 + 0xa0);
      }
      *(undefined4 *)(iVar11 + 0x48) = *puVar13;
      *(undefined4 *)(iVar11 + 0x4c) = puVar13[1];
      *(undefined1 *)(iVar11 + 4) = 0;
    } while (iVar15 != iVar4 + 0x60);
  }
  ExceptionList = local_c;
  return *(undefined4 *)(iVar4 + 0xc0);
}



// 00698310  Net_UpdatePartyUsers

/* AI name (med): iterates users with PartyUser RTTI */

void Net_UpdatePartyUsers(ushort *param_1)

{
  ushort uVar1;
  char cVar2;
  int iVar3;
  ushort *puVar4;
  int iVar5;
  undefined4 *puVar6;
  int in_ECX;
  ushort *puVar7;
  int iVar8;
  int *piVar9;
  bool bVar10;
  undefined1 auStack_194 [2];
  undefined1 auStack_192 [2];
  ushort *local_190;
  int iStack_18c;
  undefined1 auStack_188 [284];
  undefined1 uStack_6c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  iStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e49514;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)auStack_194;
  ExceptionList = &local_c;
  local_190 = param_1;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStack_194 + -0xc));
  iStack_4 = 0;
  cVar2 = PartyUser_MatchesName(param_1);
  if (cVar2 == '\0') {
    if ((*(int *)(in_ECX + 0xf60) == 0) || (*(int *)(in_ECX + 0xf60) == 1)) {
      iStack_18c = Obj_GetNestedPtrPlus8();
      iVar8 = *(int *)(iStack_18c + 0x54);
      iStack_18c = iStack_18c + 0x60;
      if (iVar8 != iStack_18c) {
        do {
          iVar3 = __RTDynamicCast(*(undefined4 *)(iVar8 + 0x50),0,
                                  &Netlib::User::RTTI_Type_Descriptor,
                                  &PCNetwork::PartyUser::RTTI_Type_Descriptor,0);
          iVar8 = *(int *)(iVar8 + 0x54);
          puVar7 = (ushort *)(iVar3 + 0xf4);
          puVar4 = local_190;
          do {
            uVar1 = *puVar4;
            bVar10 = uVar1 < *puVar7;
            if (uVar1 != *puVar7) {
LAB_00698406:
              iVar5 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
              goto LAB_0069840b;
            }
            if (uVar1 == 0) break;
            uVar1 = puVar4[1];
            bVar10 = uVar1 < puVar7[1];
            if (uVar1 != puVar7[1]) goto LAB_00698406;
            puVar4 = puVar4 + 2;
            puVar7 = puVar7 + 2;
          } while (uVar1 != 0);
          iVar5 = 0;
LAB_0069840b:
          if (iVar5 == 0) {
            Netlib::UserIdentifier::ctor_dtor();
            iStack_4._0_1_ = 1;
            Obj_CopyFromPeerRecord(in_ECX + 0xf88);
            if (iVar3 == -0x58) {
              puVar6 = (undefined4 *)0x0;
            }
            else {
              puVar6 = (undefined4 *)(iVar3 + 0xa0);
            }
            uStack_28 = *puVar6;
            uStack_24 = puVar6[1];
            uStack_6c = 0;
            Netlib_CreateKeyPairTxn(auStack_188);
            piVar9 = DAT_0193fe58;
            if (DAT_0193fe58 == (int *)0x0) {
              CritSect_EnterAddRef();
              if (DAT_0193fe58 == (int *)0x0) {
                if ((DAT_0193fe54 & 1) == 0) {
                  DAT_0193fe54 = DAT_0193fe54 | 1;
                  iStack_4._0_1_ = 2;
                  LockFreeList_Push(1,"party");
                  iStack_4._0_1_ = 1;
                }
                DAT_0193fe58 = &DAT_0193fe48;
              }
              piVar9 = DAT_0193fe58;
              CritSection_ReleaseRef();
            }
            iVar8 = *piVar9;
            if ((((*(char *)(iVar8 + 9) != '\0') || (*(char *)(iVar8 + 10) != '\0')) ||
                (*(char *)(iVar8 + 0xb) != '\0')) && (*(int *)(iVar8 + 0x6c) <= piVar9[1])) {
              Log_PrintFormatted(piVar9,"%s promoted to leader",local_190);
            }
            iStack_4 = (uint)iStack_4._1_3_ << 8;
            Stub_NoOp();
            break;
          }
        } while (iVar8 != iStack_18c);
      }
    }
    else {
      Registry_AppendNamedEntry(6,param_1);
    }
  }
  iStack_4 = 0xffffffff;
  Network_CheckLockHoldTime();
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)auStack_194);
  return;
}



// 00698540  PCNetwork::PartyInformKickMessage::ctor_dtor

void PCNetwork::PartyInformKickMessage::ctor_dtor(ushort *param_1)

{
  ushort uVar1;
  undefined4 uVar2;
  ushort *puVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  ushort *puVar7;
  int in_ECX;
  int iVar8;
  ushort *puVar9;
  int *piVar10;
  undefined4 *puVar11;
  bool bVar12;
  char *pcVar13;
  undefined1 auStack_d0 [2];
  undefined1 auStack_ce [2];
  int local_cc;
  ushort *local_c8;
  int iStack_c4;
  int iStack_c0;
  int iStack_bc;
  undefined **ppuStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 auStack_a8 [16];
  undefined1 auStack_68 [88];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  iStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e49593;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)auStack_d0;
  ExceptionList = &local_c;
  local_c8 = param_1;
  local_cc = in_ECX;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStack_d0 + -0x10));
  iStack_4 = 0;
  cVar4 = PartyUser_MatchesName(param_1);
  if (cVar4 == '\0') {
    if ((*(int *)(in_ECX + 0xf60) == 0) || (*(int *)(in_ECX + 0xf60) == 1)) {
      iStack_bc = Obj_GetNestedPtrPlus8();
      iVar8 = *(int *)(iStack_bc + 0x54);
      iStack_bc = iStack_bc + 0x60;
      if (iVar8 != iStack_bc) {
        do {
          iVar5 = __RTDynamicCast(*(undefined4 *)(iVar8 + 0x50),0,
                                  &Netlib::User::RTTI_Type_Descriptor,
                                  &PartyUser::RTTI_Type_Descriptor,0);
          iStack_c4 = *(int *)(iVar8 + 0x54);
          iVar8 = iVar5 + 0xa8;
          iStack_c0 = iVar8;
          cVar4 = Wrap_ListScanForKey(iVar8);
          if (cVar4 != '\0') {
            iVar6 = Thunk_FUN_0065a760(iVar8);
            uVar2 = *(undefined4 *)(iVar6 + 0xb08);
            cVar4 = Obj_HasActiveSubobjFlag();
            if (cVar4 == '\0') {
              uStack_b4 = DAT_0193f778;
              uStack_ac = 0;
              ppuStack_b8 = vftable;
              puVar9 = local_c8;
              puVar11 = auStack_a8;
              for (iVar8 = 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
                *puVar11 = *(undefined4 *)puVar9;
                puVar9 = puVar9 + 2;
                puVar11 = puVar11 + 1;
              }
              uStack_b0 = uVar2;
              Net_SerializeAndSendBitstream(&ppuStack_b8);
              piVar10 = DAT_0193fe9c;
              if (DAT_0193fe9c == (int *)0x0) {
                CritSect_EnterAddRef();
                if (DAT_0193fe9c == (int *)0x0) {
                  if ((DAT_0193fe98 & 1) == 0) {
                    DAT_0193fe98 = DAT_0193fe98 | 1;
                    iStack_4._0_1_ = 1;
                    LockFreeList_Push(1,"party");
                    iStack_4 = (uint)iStack_4._1_3_ << 8;
                  }
                  DAT_0193fe9c = &DAT_0193fe8c;
                }
                piVar10 = DAT_0193fe9c;
                CritSection_ReleaseRef();
              }
              iVar8 = *piVar10;
              if ((((*(char *)(iVar8 + 9) != '\0') || (*(char *)(iVar8 + 10) != '\0')) ||
                  (*(char *)(iVar8 + 0xb) != '\0')) && (*(int *)(iVar8 + 0x6c) <= piVar10[1])) {
                Log_PrintFormatted(piVar10,"Kick notice for %s send to %s",local_c8,iVar5 + 0xf4);
              }
              iVar8 = iStack_c0;
            }
            in_ECX = local_cc;
          }
          puVar3 = local_c8;
          puVar9 = (ushort *)(iVar5 + 0xf4);
          puVar7 = local_c8;
          do {
            uVar1 = *puVar7;
            bVar12 = uVar1 < *puVar9;
            if (uVar1 != *puVar9) {
LAB_00698746:
              iVar5 = (1 - (uint)bVar12) - (uint)(bVar12 != 0);
              goto LAB_0069874b;
            }
            if (uVar1 == 0) break;
            uVar1 = puVar7[1];
            bVar12 = uVar1 < puVar9[1];
            if (uVar1 != puVar9[1]) goto LAB_00698746;
            puVar7 = puVar7 + 2;
            puVar9 = puVar9 + 2;
          } while (uVar1 != 0);
          iVar5 = 0;
LAB_0069874b:
          if (iVar5 == 0) {
            cVar4 = Obj_GetFlagAF8();
            if (cVar4 == '\0') {
              uVar2 = *(undefined4 *)(*(int *)(in_ECX + 0xca8) + 0xb08);
              cVar4 = Obj_HasActiveSubobjFlag();
              if (cVar4 == '\0') {
                Netlib::Moniker::ctor_dtor(uVar2,iVar8);
                Net_SerializeAndSendBitstream(auStack_68);
                piVar10 = DAT_0193fe78;
                if (DAT_0193fe78 == (int *)0x0) {
                  CritSect_EnterAddRef();
                  if (DAT_0193fe78 == (int *)0x0) {
                    if ((DAT_0193fe98 & 4) == 0) {
                      DAT_0193fe98 = DAT_0193fe98 | 4;
                      iStack_4._0_1_ = 3;
                      LockFreeList_Push(1,"party");
                      iStack_4 = (uint)iStack_4._1_3_ << 8;
                    }
                    DAT_0193fe78 = &DAT_0193fe6c;
                  }
                  piVar10 = DAT_0193fe78;
                  CritSection_ReleaseRef();
                }
                iVar8 = *piVar10;
                if ((((*(char *)(iVar8 + 9) != '\0') || (*(char *)(iVar8 + 10) != '\0')) ||
                    (*(char *)(iVar8 + 0xb) != '\0')) && (*(int *)(iVar8 + 0x6c) <= piVar10[1])) {
                  pcVar13 = "Kick action sent to authority; %s will be asked to leave";
LAB_0069892d:
                  Log_PrintFormatted(piVar10,pcVar13,puVar3);
                }
              }
              else {
                piVar10 = DAT_0193fe68;
                if (DAT_0193fe68 == (int *)0x0) {
                  CritSect_EnterAddRef();
                  if (DAT_0193fe68 == (int *)0x0) {
                    if ((DAT_0193fe98 & 8) == 0) {
                      DAT_0193fe98 = DAT_0193fe98 | 8;
                      iStack_4._0_1_ = 4;
                      LockFreeList_Push(2,"party");
                      iStack_4 = (uint)iStack_4._1_3_ << 8;
                    }
                    DAT_0193fe68 = &DAT_0193fe5c;
                  }
                  piVar10 = DAT_0193fe68;
                  CritSection_ReleaseRef();
                }
                iVar8 = *piVar10;
                if ((((*(char *)(iVar8 + 9) != '\0') || (*(char *)(iVar8 + 10) != '\0')) ||
                    (*(char *)(iVar8 + 0xb) != '\0')) && (*(int *)(iVar8 + 0x6c) <= piVar10[1])) {
                  pcVar13 = "Leader has no connectivity to the authority; unable to kick %s";
                  goto LAB_0069892d;
                }
              }
            }
            else {
              Netlib::RequestLeaveMessage::ctor_dtor(iVar8);
              piVar10 = DAT_0193fe88;
              if (DAT_0193fe88 == (int *)0x0) {
                CritSect_EnterAddRef();
                if (DAT_0193fe88 == (int *)0x0) {
                  if ((DAT_0193fe98 & 2) == 0) {
                    DAT_0193fe98 = DAT_0193fe98 | 2;
                    iStack_4._0_1_ = 2;
                    LockFreeList_Push(1,"party");
                    iStack_4 = (uint)iStack_4._1_3_ << 8;
                  }
                  DAT_0193fe88 = &DAT_0193fe7c;
                }
                piVar10 = DAT_0193fe88;
                CritSection_ReleaseRef();
              }
              iVar8 = *piVar10;
              if ((((*(char *)(iVar8 + 9) != '\0') || (*(char *)(iVar8 + 10) != '\0')) ||
                  (*(char *)(iVar8 + 0xb) != '\0')) && (*(int *)(iVar8 + 0x6c) <= piVar10[1])) {
                pcVar13 = "%s has been asked to leave";
                goto LAB_0069892d;
              }
            }
          }
          if (iStack_c4 == iStack_bc) break;
          iVar8 = iStack_c4;
        } while( true );
      }
    }
    else {
      Registry_AppendNamedEntry(5,param_1);
    }
  }
  iStack_4 = 0xffffffff;
  Network_CheckLockHoldTime();
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)auStack_d0);
  return;
}



// 00698980  Network_OnAuthorityChanged

/* AI name (high): Logs game authority change, rebuilds hive transaction state */

void Network_OnAuthorityChanged(void)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  int *piVar4;
  undefined *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined1 auStack_568 [2];
  undefined1 auStack_566 [78];
  undefined1 local_518 [80];
  undefined1 local_4c8 [80];
  undefined1 local_478 [284];
  undefined1 local_35c;
  undefined4 local_318;
  undefined4 local_314;
  undefined1 local_300 [376];
  undefined1 local_188 [376];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4961b;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)auStack_568;
  ExceptionList = &local_c;
  if ((*(char *)(in_ECX + 0x1269) != *(char *)(in_ECX + 0x12dc)) &&
     ((*(int *)(in_ECX + 0xf60) == 0 || (*(int *)(in_ECX + 0xf60) == 1)))) {
    uVar2 = CreateKeyPair(*(char *)(in_ECX + 0x12dc),DAT_01106d90 ^ (uint)(auStack_568 + -0xc));
    Netlib::DyconetHiveTransactionRequestMessage::ctor_dtor(uVar2);
  }
  if ((((*(char *)(in_ECX + 0x12dd) != '\0') && (DAT_0193e588 == 7)) &&
      ((DAT_0193f480 == 0 || (DAT_0193f480 == 1)))) && (DAT_0193e52c == 1)) {
    puVar5 = DAT_0193fed0;
    if (DAT_0193fed0 == (undefined *)0x0) {
      CritSect_EnterAddRef();
      if (DAT_0193fed0 == (undefined *)0x0) {
        if ((DAT_0193fecc & 1) == 0) {
          DAT_0193fecc = DAT_0193fecc | 1;
          local_4 = 0;
          LockFreeList_Push(1,"party");
          local_4 = 0xffffffff;
        }
        DAT_0193fed0 = &DAT_0193fec0;
      }
      puVar5 = DAT_0193fed0;
      CritSection_ReleaseRef();
    }
    cVar1 = Obj_HasPendingWork();
    if (cVar1 != '\0') {
      uVar2 = Obj_ReleaseIfUnset();
      uVar2 = Obj_ReleaseIfUnset(uVar2);
      Log_PrintFormatted(puVar5,"Game authority changed to %s, key %s",uVar2);
    }
    Netlib::UserIdentifier::ctor_dtor();
    local_4 = 1;
    uVar2 = Netlib::Moniker::ctor_dtor(local_4c8);
    Obj_CopyPairFromSource(uVar2);
    puVar7 = &DAT_0193f01c;
    puVar6 = &DAT_0193efb8;
    uVar2 = FUN_0040f8e0(&DAT_0193efb8,&DAT_0193f01c);
    Obj_InitFromSnapshot(DAT_0193e530,uVar2,puVar6,puVar7);
    Netlib_CreateKeyPairTxn(local_300);
    *(undefined1 *)(in_ECX + 0x12dd) = 0;
    local_4 = 0xffffffff;
    Stub_NoOp();
  }
  if ((*(char *)(in_ECX + 0x10f0) != '\0') && (DAT_0193e588 == 0)) {
    piVar4 = DAT_0193febc;
    if (DAT_0193febc == (int *)0x0) {
      CritSect_EnterAddRef();
      if (DAT_0193febc == (int *)0x0) {
        if ((DAT_0193fecc & 2) == 0) {
          DAT_0193fecc = DAT_0193fecc | 2;
          local_4 = 2;
          LockFreeList_Push(1,"party");
          local_4 = 0xffffffff;
        }
        DAT_0193febc = &DAT_0193feb0;
      }
      piVar4 = DAT_0193febc;
      CritSection_ReleaseRef();
    }
    iVar3 = *piVar4;
    if ((((*(char *)(iVar3 + 9) != '\0') || (*(char *)(iVar3 + 10) != '\0')) ||
        (*(char *)(iVar3 + 0xb) != '\0')) && (*(int *)(iVar3 + 0x6c) <= piVar4[1])) {
      Log_PrintFormatted(piVar4,"Party leader has left the game, updating party state");
    }
    Netlib::UserIdentifier::ctor_dtor();
    local_4 = 3;
    iVar3 = Netlib::Moniker::ctor_dtor(local_518);
    if (iVar3 == 0) {
      puVar6 = (undefined4 *)0x0;
    }
    else {
      puVar6 = (undefined4 *)(iVar3 + 0x48);
    }
    local_318 = *puVar6;
    local_314 = puVar6[1];
    local_35c = 0;
    Netlib_CreateKeyPairTxn(local_478);
    local_4 = 0xffffffff;
    Stub_NoOp();
  }
  if (((DAT_0193e588 == 7) && (DAT_0193f324 == '\0')) && (DAT_0193e52c == 1)) {
    if (*(char *)(in_ECX + 0x10f0) != '\0') {
      cVar1 = Obj_CompareKeyFieldsDiffer(in_ECX + 0xf88);
      if (cVar1 == '\0') goto LAB_00698db3;
    }
    puVar5 = DAT_0193feac;
    if (DAT_0193feac == (undefined *)0x0) {
      CritSect_EnterAddRef();
      if (DAT_0193feac == (undefined *)0x0) {
        if ((DAT_0193fecc & 4) == 0) {
          DAT_0193fecc = DAT_0193fecc | 4;
          local_4 = 4;
          LockFreeList_Push(1,"party");
          local_4 = 0xffffffff;
        }
        DAT_0193feac = &DAT_0193fea0;
      }
      puVar5 = DAT_0193feac;
      CritSection_ReleaseRef();
    }
    cVar1 = Obj_HasPendingWork();
    if (cVar1 != '\0') {
      if (DAT_0193efbc == '\0') {
        (*(code *)*DAT_0193efb8)();
      }
      if (DAT_0193f020 == '\0') {
        (*(code *)*DAT_0193f01c)();
      }
      Log_PrintFormatted(puVar5,"Party leader has joined game at %s, key %s, updating party state",
                         &DAT_0193f020,&DAT_0193efbc);
    }
    Netlib::UserIdentifier::ctor_dtor();
    local_4 = 5;
    uVar2 = Netlib::Moniker::ctor_dtor(auStack_568);
    Obj_CopyPairFromSource(uVar2);
    puVar7 = &DAT_0193f01c;
    puVar6 = &DAT_0193efb8;
    uVar2 = FUN_0040f8e0(&DAT_0193efb8,&DAT_0193f01c);
    Obj_InitFromSnapshot(DAT_0193e530,uVar2,puVar6,puVar7);
    Netlib_CreateKeyPairTxn(local_188);
    Party_JoinGameFullCheck(6);
    local_4 = 0xffffffff;
    Stub_NoOp();
  }
LAB_00698db3:
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)auStack_568);
  return;
}



// 00698ec0  Party_OnLeaderLeft

/* AI name (high): Log text promoted to leader after leader left */

void Party_OnLeaderLeft(void)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *in_ECX;
  undefined *puVar6;
  undefined1 auStack_92 [2];
  undefined4 uStack_90;
  wchar_t awStack_8c [31];
  undefined2 uStack_4e;
  undefined1 auStack_4c [64];
  void *local_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  iStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e49669;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStack_92 + -0xe));
  iStack_4 = 0;
  if (in_ECX[0x1a] == 7) {
    if ((in_ECX[0x3d8] == 0) || (in_ECX[0x3d8] == 1)) {
      cVar2 = Net_IsLoggedInUser();
      if ((cVar2 == '\0') || (uVar3 = Obj_GetNestedDword200(), uVar3 < 2)) {
LAB_00698faa:
        if ((char)in_ECX[0x381] == '\0') {
          uStack_90 = 0xf;
          (**(code **)(*in_ECX + 0x14))(&uStack_90);
        }
        Ctor_ResetNetState();
      }
      else {
        iVar4 = Obj_GetNestedPtrPlus8();
        iVar1 = *(int *)(iVar4 + 0x54);
        do {
          if (iVar1 == iVar4 + 0x60) goto LAB_00698faa;
          iVar5 = __RTDynamicCast(*(undefined4 *)(iVar1 + 0x50),0,
                                  &Netlib::User::RTTI_Type_Descriptor,
                                  &PCNetwork::PartyUser::RTTI_Type_Descriptor,0);
          iVar1 = *(int *)(iVar1 + 0x54);
        } while (*(char *)(iVar5 + 0x150) != '\0');
        Net_UpdatePartyUsers(iVar5 + 0xf4);
        Str_CopyWideName32(&DAT_00f0d35c);
        Registry_AppendNamedEntry(4,auStack_4c);
        puVar6 = DAT_0193fee4;
        if (DAT_0193fee4 == (undefined *)0x0) {
          CritSect_EnterAddRef();
          if (DAT_0193fee4 == (undefined *)0x0) {
            if ((DAT_0193fee0 & 1) == 0) {
              DAT_0193fee0 = DAT_0193fee0 | 1;
              iStack_4._0_1_ = 1;
              LockFreeList_Push(1,"party");
              iStack_4 = (uint)iStack_4._1_3_ << 8;
            }
            DAT_0193fee4 = &DAT_0193fed4;
          }
          puVar6 = DAT_0193fee4;
          CritSection_ReleaseRef();
        }
        cVar2 = Obj_HasPendingWork();
        if (cVar2 != '\0') {
          Log_PrintFormatted(puVar6,"%s promoted to leader due to previous leader leaving",
                             iVar5 + 0xf4);
        }
      }
    }
    else {
      memset(awStack_8c,0,0x40);
      wcsncpy_s(awStack_8c,0x20,L"",0x1f);
      uStack_4e = 0;
      Registry_AppendNamedEntry(4,awStack_8c);
    }
  }
  iStack_4 = 0xffffffff;
  Network_CheckLockHoldTime();
  ExceptionList = local_c;
  return;
}



// 006990a0  Vector_CopyStride44

/* AI name (med): copies 0x44-byte element vector with constructors */

void Vector_CopyStride44(int *param_1)

{
  uint uVar1;
  int iVar2;
  void *pvVar3;
  undefined4 *puVar4;
  int *in_ECX;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  uVar1 = param_1[1];
  if ((int)uVar1 < 1) {
    return;
  }
  iVar2 = *param_1;
  in_ECX[1] = uVar1;
  pvVar3 = (void *)std::bad_alloc::ctor_dtor
                             (-(uint)((int)((ulonglong)uVar1 * 0x44 >> 0x20) != 0) |
                              (uint)((ulonglong)uVar1 * 0x44),&DAT_011e86e0);
  if (pvVar3 == (void *)0x0) {
    pvVar3 = (void *)0x0;
  }
  else {
    _vector_constructor_iterator_(pvVar3,0x44,uVar1,Str_CopyWideClear);
  }
  *in_ECX = (int)pvVar3;
  iVar7 = 0;
  if (0 < in_ECX[1]) {
    iVar6 = 0;
    do {
      puVar4 = (undefined4 *)(*in_ECX + iVar6);
      *puVar4 = *(undefined4 *)(iVar6 + iVar2);
      iVar7 = iVar7 + 1;
      puVar8 = (undefined4 *)(iVar6 + 4 + iVar2);
      for (iVar5 = 0x10; puVar4 = puVar4 + 1, iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar4 = *puVar8;
        puVar8 = puVar8 + 1;
      }
      iVar6 = iVar6 + 0x44;
    } while (iVar7 < in_ECX[1]);
  }
  return;
}



// 00699150  PCNetwork::PartyConnection::vf06

void PCNetwork::PartyConnection::vf06(void)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  int *in_ECX;
  undefined4 unaff_EBX;
  int *piVar7;
  int iVar8;
  undefined *puVar9;
  undefined ***pppuVar10;
  char *pcVar11;
  int *piStack_bd0;
  undefined ***pppuStack_bcc;
  int *piStack_bc8;
  int *piStack_bc4;
  uint *puStack_bc0;
  undefined4 uStack_bbc;
  undefined1 auStack_ba8 [3];
  char cStack_ba5;
  uint uStack_ba4;
  int iStack_ba0;
  uint uStack_b9c;
  int *piStack_b98;
  undefined4 uStack_b94;
  undefined4 uStack_b90;
  undefined4 uStack_b8c;
  undefined4 uStack_b88;
  undefined4 uStack_b84;
  undefined4 uStack_b80;
  undefined4 uStack_b7c;
  int aiStack_b78 [14];
  undefined4 uStack_b40;
  undefined4 uStack_b3c;
  undefined4 uStack_b38;
  int aiStack_b34 [6];
  int iStack_b1c;
  undefined1 auStack_b18 [80];
  undefined1 auStack_ac8 [80];
  undefined1 auStack_a78 [80];
  undefined1 auStack_a28 [80];
  undefined1 auStack_9d8 [80];
  undefined1 auStack_988 [72];
  undefined4 uStack_940;
  undefined4 uStack_93c;
  undefined4 uStack_938;
  undefined1 auStack_930 [72];
  undefined4 uStack_8e8;
  undefined4 uStack_8e4;
  undefined4 uStack_8e0;
  undefined **ppuStack_8d8;
  undefined1 uStack_8d4;
  undefined1 uStack_894;
  undefined1 uStack_88a;
  undefined **ppuStack_878;
  undefined1 uStack_874;
  undefined1 uStack_834;
  undefined1 uStack_82a;
  undefined **ppuStack_818;
  undefined1 uStack_814;
  undefined1 uStack_7d4;
  undefined1 uStack_7ca;
  undefined **ppuStack_7b8;
  undefined1 uStack_7b4;
  undefined1 uStack_774;
  undefined1 uStack_76a;
  undefined1 auStack_758 [80];
  undefined1 auStack_708 [80];
  undefined1 auStack_6b8 [80];
  undefined1 auStack_668 [104];
  int aiStack_600 [46];
  int aiStack_548 [46];
  int aiStack_490 [50];
  int aiStack_3c8 [46];
  undefined1 auStack_310 [376];
  int aiStack_198 [46];
  int aiStack_e0 [52];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  iStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e49905;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)auStack_ba8;
  uStack_bbc = DAT_01106d90 ^ (uint)(auStack_ba8 + -0x10);
  ExceptionList = &local_c;
  puStack_bc0 = (uint *)0x699192;
  AK::SoundEngine::RenderAudio_dup();
  iStack_4 = 0;
  puStack_bc0 = (uint *)0x6991a4;
  Netlib::DyconetConnection::vf06();
  if (((in_ECX[0x1a] != 7) || (*(int *)(in_ECX[0x2a5] + 0x340) == 1)) ||
     ((char)in_ECX[0x381] != '\0')) goto LAB_0069b6c0;
  puStack_bc0 = (uint *)0x6991d5;
  uStack_b9c = Obj_GetNestedDword200();
  puStack_bc0 = (uint *)0x6991e0;
  Session_ModifyTimerAdjusted();
  puStack_bc0 = (uint *)auStack_a78;
  piStack_bc4 = (int *)0x6991ef;
  iVar5 = Netlib::Moniker::ctor_dtor();
  if (((*(int *)(iVar5 + 0x48) == 0) && (*(int *)(iVar5 + 0x4c) == -0x80000000)) ||
     ((in_ECX[0x3d8] != 0 && (in_ECX[0x3d8] != 1)))) goto LAB_0069b6c0;
  if (*(char *)(in_ECX[0x2a5] + 0x20c) == '\0') {
    puStack_bc0 = (uint *)0x699229;
    Net_StartSessionReport_00634930();
  }
  if (0 < in_ECX[0x4b6]) {
    piStack_bc4 = (int *)0x69924a;
    puStack_bc0 = (uint *)(in_ECX + 0x4b5);
    Vector_CopyStride44();
    iStack_4._0_1_ = 1;
    if (in_ECX[0x4b6] != 0) {
      piStack_bc4 = (int *)in_ECX[0x4b5];
      puStack_bc0 = (uint *)DAT_011e86d8;
                    /* WARNING: Subroutine does not return */
      piStack_bc8 = (int *)&UNK_00699267;
      Mem_FreeOrRelease();
    }
    if (iStack_b1c != 0) {
      iVar5 = aiStack_b34[5] + 4;
      iVar8 = iStack_b1c;
      do {
        iVar1 = *(int *)(iVar5 + -4);
        if (iVar1 == 4) {
          puStack_bc0 = (uint *)0x6992bd;
          Party_OnLeaderLeft();
        }
        else {
          puStack_bc0 = (uint *)iVar5;
          if (iVar1 == 5) {
            piStack_bc4 = (int *)0x6992b4;
            PartyInformKickMessage::ctor_dtor();
          }
          else if (iVar1 == 6) {
            piStack_bc4 = (int *)0x6992aa;
            Net_UpdatePartyUsers();
          }
        }
        iVar5 = iVar5 + 0x44;
        iVar8 = iVar8 + -1;
      } while (iVar8 != 0);
    }
    iStack_4 = (uint)iStack_4._1_3_ << 8;
    unaff_EBX = 0;
    if (aiStack_b34[5] != 0) {
      puStack_bc0 = (uint *)DAT_011e86d8;
      piStack_bc4 = (int *)aiStack_b34[5];
                    /* WARNING: Subroutine does not return */
      piStack_bc8 = (int *)0x6992dd;
      Mem_FreeOrRelease();
    }
  }
  if ((in_ECX[0x43a] == 0) && (in_ECX[0x43b] == -0x80000000)) {
    puStack_bc0 = (uint *)auStack_ac8;
    piStack_bc4 = (int *)0x699307;
    puStack_bc0 = (uint *)Netlib::Moniker::ctor_dtor();
    piStack_bc4 = (int *)0x69930f;
    Class_InitFromSource48();
  }
  cVar4 = *(char *)(in_ECX[0x380] + 0x1b1);
  cStack_ba5 = cVar4;
  if (cVar4 != '\0') {
    puStack_bc0 = (uint *)(in_ECX + 0x428);
    piStack_bc4 = (int *)0x699335;
    cVar3 = Wrap_Call_0065bc70();
    if (cVar3 == '\0') {
      puStack_bc0 = (uint *)auStack_b18;
      piStack_bc4 = (int *)0x69934c;
      puStack_bc0 = (uint *)Netlib::Moniker::ctor_dtor();
      piStack_bc4 = (int *)0x699354;
      Obj_CopyPairFromSourceB();
      piStack_bc4 = (int *)0x699361;
      puStack_bc0 = (uint *)(in_ECX + 0x3e2);
      Netlib::Moniker::ctor_dtor();
      puStack_bc0 = (uint *)auStack_9d8;
      iStack_4._0_1_ = 2;
      piStack_bc4 = (int *)0x699378;
      puStack_bc0 = (uint *)Netlib::Moniker::ctor_dtor();
      piStack_bc4 = (int *)0x699385;
      Obj_CopyPairFromSource();
      puStack_bc0 = (uint *)auStack_310;
      piStack_bc4 = (int *)0x699394;
      Netlib_CreateKeyPairTxn();
      puVar9 = DAT_0194015c;
      if (DAT_0194015c == (undefined *)0x0) {
        puStack_bc0 = (uint *)0x6993a3;
        CritSect_EnterAddRef();
        if (DAT_0194015c == (undefined *)0x0) {
          if ((DAT_01940158 & 1) == 0) {
            DAT_01940158 = DAT_01940158 | 1;
            puStack_bc0 = (uint *)0xf33e98;
            piStack_bc4 = (int *)0x1;
            iStack_4._0_1_ = 3;
            piStack_bc8 = (int *)0x6993d8;
            LockFreeList_Push();
            iStack_4._0_1_ = 2;
          }
          DAT_0194015c = &DAT_0194014c;
        }
        puVar9 = DAT_0194015c;
        puStack_bc0 = (uint *)0x6993eb;
        CritSection_ReleaseRef();
      }
      puStack_bc0 = (uint *)0x6993f2;
      cVar3 = Obj_HasPendingWork();
      if (cVar3 != '\0') {
        puStack_bc0 = (uint *)0xf3e22c;
        piStack_bc8 = (int *)0x699401;
        piStack_bc4 = (int *)puVar9;
        Log_PrintFormatted();
      }
      iStack_4 = (uint)iStack_4._1_3_ << 8;
      puStack_bc0 = (uint *)0x699418;
      ::Stub_NoOp();
    }
  }
  piStack_bc4 = (int *)0x69942c;
  puStack_bc0 = (uint *)(in_ECX + 0x428);
  cVar3 = Pos_IsDifferent();
  if (cVar3 != '\0') {
    piStack_bc4 = (int *)0x699438;
    puStack_bc0 = (uint *)(in_ECX + 0x428);
    Obj_CopyStateFrom();
    if ((1 < uStack_b9c) && ((char)in_ECX[0x381] == '\0')) {
      piStack_bc4 = (int *)0x699450;
      puStack_bc0 = (uint *)(in_ECX + 0x49c);
      iVar5 = Cast_ToPartyUser();
      puStack_bc0 = (uint *)(iVar5 + 0xf4);
      piStack_bc4 = (int *)0x3;
      piStack_bc8 = (int *)0x69945f;
      Ring_PushNamedEntry();
    }
  }
  if (in_ECX[0x4d1] == 0x20) {
    if (DAT_0193e588 == 0) {
      if (uStack_b9c < 2) {
        piVar7 = DAT_01940138;
        if (DAT_01940138 == (int *)0x0) {
          puStack_bc0 = (uint *)0x699542;
          CritSect_EnterAddRef();
          if (DAT_01940138 == (int *)0x0) {
            if ((DAT_01940158 & 4) == 0) {
              DAT_01940158 = DAT_01940158 | 4;
              puStack_bc0 = (uint *)0xf33e98;
              piStack_bc4 = (int *)0x1;
              iStack_4._0_1_ = 5;
              piStack_bc8 = (int *)0x699577;
              LockFreeList_Push();
              iStack_4 = (uint)iStack_4._1_3_ << 8;
            }
            DAT_01940138 = (int *)&DAT_0194012c;
          }
          piVar7 = DAT_01940138;
          puStack_bc0 = (uint *)0x69958a;
          CritSection_ReleaseRef();
        }
        puStack_bc0 = (uint *)0x699591;
        uVar6 = Obj_HasPendingWork();
        if ((char)uVar6 != '\0') {
          puStack_bc0 = (uint *)0x6995a0;
          puStack_bc0 = (uint *)Obj_ReleaseIfUnset();
          piStack_bc4 = (int *)0x6995ac;
          piStack_bc4 = (int *)Obj_ReleaseIfUnset();
          piStack_bc8 = (int *)0x6995b8;
          piStack_bc8 = (int *)Obj_ReleaseIfUnset();
          pppuStack_bcc = (undefined ***)0xf3e180;
          piStack_bd0 = piVar7;
          uVar6 = Log_PrintFormatted();
        }
      }
      else {
        piVar7 = DAT_01940148;
        if (DAT_01940148 == (int *)0x0) {
          puStack_bc0 = (uint *)0x699493;
          CritSect_EnterAddRef();
          if (DAT_01940148 == (int *)0x0) {
            if ((DAT_01940158 & 2) == 0) {
              DAT_01940158 = DAT_01940158 | 2;
              puStack_bc0 = (uint *)0xf33e98;
              piStack_bc4 = (int *)0x1;
              iStack_4._0_1_ = 4;
              piStack_bc8 = (int *)0x6994c8;
              LockFreeList_Push();
              iStack_4 = (uint)iStack_4._1_3_ << 8;
            }
            DAT_01940148 = (int *)&DAT_0194013c;
          }
          piVar7 = DAT_01940148;
          puStack_bc0 = (uint *)0x6994db;
          CritSection_ReleaseRef();
        }
        puStack_bc0 = (uint *)0x6994e2;
        cVar4 = Obj_HasPendingWork();
        if (cVar4 != '\0') {
          puStack_bc0 = (uint *)0x6994f1;
          puStack_bc0 = (uint *)Obj_ReleaseIfUnset();
          piStack_bc4 = (int *)0x6994fd;
          piStack_bc4 = (int *)Obj_ReleaseIfUnset();
          piStack_bc8 = (int *)0x699509;
          piStack_bc8 = (int *)Obj_ReleaseIfUnset();
          pppuStack_bcc = (undefined ***)0xf3e1c8;
          piStack_bd0 = piVar7;
          Log_PrintFormatted();
        }
        puStack_bc0 = (uint *)(aiStack_b78 + 9);
        aiStack_b78[9] = 0x14;
        piStack_bc4 = (int *)0x69952e;
        uVar6 = (**(code **)(*in_ECX + 0x14))();
      }
      puStack_bc0 = (uint *)CONCAT31((int3)((uint)uVar6 >> 8),(char)in_ECX[0x55e]);
      piStack_bc4 = in_ECX + 0x560;
      pppuStack_bcc = (undefined ***)(in_ECX + 0x518);
      piStack_bd0 = in_ECX + 0x530;
      uStack_b80 = 1;
      piStack_bc8 = (int *)0x1;
      aiStack_b78[0xd] = -(uint)((char)in_ECX[0x55e] != '\0') & 2;
      Adept_NetworkInit(in_ECX + 2,&uStack_b80,aiStack_b78 + 0xd,in_ECX[0x4d0]);
      *(undefined1 *)(in_ECX + 0x529) = 1;
      *(undefined1 *)((int)in_ECX + 0x14ae) = 1;
      puStack_bc0 = (uint *)0x69962f;
      Obj_InitDefaults_0x88();
      *(undefined1 *)(in_ECX + 0x55e) = 0;
      in_ECX[0x4d1] = 0;
    }
    goto LAB_0069b6c0;
  }
  puStack_bc0 = (uint *)0x69964c;
  cVar3 = Net_IsLoggedInUser();
  if (cVar3 == '\0') {
    puStack_bc0 = (uint *)0x69965e;
    Party_UpdateLeaveGame();
  }
  else {
    puStack_bc0 = (uint *)0x699657;
    Network_OnAuthorityChanged();
  }
  if (DAT_0193e588 == 7) {
    puStack_bc0 = (uint *)0x699671;
    cVar3 = Query_IsListEmpty();
    if (cVar3 == '\0') {
      puStack_bc0 = (uint *)0x69967f;
      cVar3 = Obj_IsStateTwo();
      if (cVar3 == '\0') goto LAB_006996a1;
    }
    puStack_bc0 = (uint *)0x69968e;
    cVar3 = Obj_IsBit9Clear();
    if (cVar3 == '\0') {
      puStack_bc0 = (uint *)0x1;
      piStack_bc4 = (int *)0x69969f;
      Flags_SetBit0x200();
    }
  }
  else {
LAB_006996a1:
    iVar5 = in_ECX[0x4b7];
    puStack_bc0 = (uint *)0x6996b2;
    cVar4 = Obj_IsBit9Clear();
    if (cVar4 != (char)iVar5) {
      piStack_bc4 = (int *)0x6996c2;
      puStack_bc0 = (uint *)CONCAT31((int3)((uint)unaff_EBX >> 8),(char)iVar5);
      Flags_SetBit0x200();
    }
    cVar4 = cStack_ba5;
  }
  puStack_bc0 = &uStack_ba4;
  piStack_bc4 = (int *)0x6996d0;
  w_timeGetTime();
  iVar5 = in_ECX[0x452];
  if (cVar4 == '\0') {
    if (iVar5 != 1) {
      if (iVar5 == 2) {
        if ((*(byte *)(in_ECX + 0x4d1) & 4) == 0) {
          piVar7 = in_ECX + 0x518;
          piStack_bc4 = (int *)0x69a6a7;
          puStack_bc0 = (uint *)(in_ECX + 0x453);
          cVar4 = Obj_CompareKeyFieldsDiffer();
          if (cVar4 == '\0') {
            puStack_bc0 = (uint *)(in_ECX + 0x46b);
            piStack_bc4 = (int *)0x69a6bd;
            cVar4 = Record_IsChanged();
            if (cVar4 == '\0') goto LAB_0069a509;
          }
          pppuVar10 = DAT_01940004;
          if (DAT_01940004 == (undefined ***)0x0) {
            puStack_bc0 = (uint *)0x69a6d4;
            CritSect_EnterAddRef();
            if (DAT_01940004 == (undefined ***)0x0) {
              if ((DAT_01940158 & 0x100000) == 0) {
                DAT_01940158 = DAT_01940158 | 0x100000;
                puStack_bc0 = (uint *)0xf33e98;
                piStack_bc4 = (int *)0x1;
                iStack_4._0_1_ = 0x17;
                piStack_bc8 = (int *)0x69a70c;
                LockFreeList_Push();
                iStack_4 = (uint)iStack_4._1_3_ << 8;
              }
              DAT_01940004 = (undefined ***)&DAT_0193fff8;
            }
            pppuVar10 = DAT_01940004;
            puStack_bc0 = (uint *)0x69a71f;
            CritSection_ReleaseRef();
          }
          puStack_bc0 = (uint *)0x69a726;
          cVar4 = Obj_HasPendingWork();
          if (cVar4 != '\0') {
            puStack_bc0 = (uint *)0x69a731;
            puStack_bc0 = (uint *)Obj_ReleaseIfUnset();
            piStack_bc4 = (int *)0x69a73d;
            piStack_bc4 = (int *)Obj_ReleaseIfUnset();
            piStack_bc8 = (int *)0xf3da84;
            piStack_bd0 = (int *)0x69a749;
            pppuStack_bcc = pppuVar10;
            Log_PrintFormatted();
          }
          if ((*(byte *)(in_ECX + 0x4d1) & 1) != 0) {
            pppuVar10 = DAT_0193fff4;
            if (DAT_0193fff4 == (undefined ***)0x0) {
              puStack_bc0 = (uint *)0x69a768;
              CritSect_EnterAddRef();
              if (DAT_0193fff4 == (undefined ***)0x0) {
                if ((DAT_01940158 & 0x200000) == 0) {
                  DAT_01940158 = DAT_01940158 | 0x200000;
                  puStack_bc0 = (uint *)0xf33e98;
                  piStack_bc4 = (int *)0x1;
                  iStack_4._0_1_ = 0x18;
                  piStack_bc8 = (int *)0x69a7a0;
                  LockFreeList_Push();
                  iStack_4 = (uint)iStack_4._1_3_ << 8;
                }
                DAT_0193fff4 = (undefined ***)&DAT_0193ffe8;
              }
              pppuVar10 = DAT_0193fff4;
              puStack_bc0 = (uint *)0x69a7b3;
              CritSection_ReleaseRef();
            }
            puStack_bc0 = (uint *)0x69a7ba;
            cVar4 = Obj_HasPendingWork();
            if (cVar4 != '\0') {
              puStack_bc0 = (uint *)0x69a7c9;
              puStack_bc0 = (uint *)Obj_ReleaseIfUnset();
              piStack_bc4 = (int *)0x69a7d5;
              piStack_bc4 = (int *)Obj_ReleaseIfUnset();
              piStack_bc8 = (int *)0xf3dbf0;
              piStack_bd0 = (int *)0x69a7e1;
              pppuStack_bcc = pppuVar10;
              Log_PrintFormatted();
            }
            puStack_bc0 = (uint *)(in_ECX + 0x4d2);
            piStack_bc4 = (int *)0x69a7f5;
            Net_UnregisterKeyLogged();
          }
          if ((*(byte *)(in_ECX + 0x4d1) & 2) != 0) {
            pppuVar10 = DAT_0193ffe4;
            if (DAT_0193ffe4 == (undefined ***)0x0) {
              puStack_bc0 = (uint *)0x69a811;
              CritSect_EnterAddRef();
              if (DAT_0193ffe4 == (undefined ***)0x0) {
                if ((DAT_01940158 & 0x400000) == 0) {
                  DAT_01940158 = DAT_01940158 | 0x400000;
                  puStack_bc0 = (uint *)0xf33e98;
                  piStack_bc4 = (int *)0x1;
                  iStack_4._0_1_ = 0x19;
                  piStack_bc8 = (int *)0x69a849;
                  LockFreeList_Push();
                  iStack_4 = (uint)iStack_4._1_3_ << 8;
                }
                DAT_0193ffe4 = (undefined ***)&DAT_0193ffd8;
              }
              pppuVar10 = DAT_0193ffe4;
              puStack_bc0 = (uint *)0x69a85c;
              CritSection_ReleaseRef();
            }
            puStack_bc0 = (uint *)0x69a863;
            cVar4 = Obj_HasPendingWork();
            if (cVar4 != '\0') {
              puStack_bc0 = (uint *)0x69a86e;
              puStack_bc0 = (uint *)Obj_ReleaseIfUnset();
              piStack_bc4 = (int *)0x69a87a;
              piStack_bc4 = (int *)Obj_ReleaseIfUnset();
              piStack_bc8 = (int *)0xf3db90;
              piStack_bd0 = (int *)0x69a886;
              pppuStack_bcc = pppuVar10;
              Log_PrintFormatted();
            }
            piStack_bc4 = (int *)0x69a894;
            puStack_bc0 = (uint *)piVar7;
            Net_UnregisterKeyLogged();
          }
          in_ECX[0x4d1] = 0;
          piStack_bc4 = (int *)0x69a8a6;
          puStack_bc0 = (uint *)(in_ECX + 0x453);
          Record_CopyFields();
          puStack_bc0 = (uint *)(in_ECX + 0x46b);
          piStack_bc4 = (int *)0x69a8b8;
          Copy_StateFromSource();
          *(char *)(in_ECX + 0x55e) = (char)in_ECX[0x49a];
          if ((DAT_0193e588 != 7) && ((DAT_0193e588 == 0 || (DAT_0193f324 == '\0')))) {
LAB_0069a986:
            piStack_bc4 = (int *)0x69a991;
            puStack_bc0 = (uint *)piVar7;
            cVar4 = sr::TreeOfLife::vf34_dup();
            if (cVar4 == '\0') {
              puVar9 = DAT_0193ffc4;
              if (DAT_0193ffc4 == (undefined *)0x0) {
                puStack_bc0 = (uint *)0x69a9b3;
                CritSect_EnterAddRef();
                if (DAT_0193ffc4 == (undefined *)0x0) {
                  if ((DAT_01940158 & 0x1000000) == 0) {
                    DAT_01940158 = DAT_01940158 | 0x1000000;
                    puStack_bc0 = (uint *)0xf33e98;
                    piStack_bc4 = (int *)0x2;
                    iStack_4._0_1_ = 0x1b;
                    piStack_bc8 = (int *)0x69a9eb;
                    LockFreeList_Push();
                    iStack_4 = (uint)iStack_4._1_3_ << 8;
                  }
                  DAT_0193ffc4 = &DAT_0193ffb8;
                }
                puVar9 = DAT_0193ffc4;
                puStack_bc0 = (uint *)0x69a9fe;
                CritSection_ReleaseRef();
              }
              puStack_bc0 = (uint *)0x69aa05;
              cVar4 = Obj_HasPendingWork();
              if (cVar4 != '\0') {
                puStack_bc0 = (uint *)0xf3da18;
                piStack_bc8 = (int *)0x69aa14;
                piStack_bc4 = (int *)puVar9;
                Log_PrintFormatted();
              }
              aiStack_b78[0] = 3;
              puStack_bc0 = (uint *)aiStack_b78;
              goto LAB_0069a502;
            }
            in_ECX[0x4d1] = 10;
            goto LAB_0069a466;
          }
          piStack_bc4 = (int *)0x69a8ee;
          puStack_bc0 = (uint *)piVar7;
          cVar4 = Id_IsEqualEitherKey();
          if (cVar4 == '\0') goto LAB_0069a986;
          piVar7 = DAT_0193ffd4;
          if (DAT_0193ffd4 == (int *)0x0) {
            puStack_bc0 = (uint *)0x69a905;
            CritSect_EnterAddRef();
            if (DAT_0193ffd4 == (int *)0x0) {
              if ((DAT_01940158 & 0x800000) == 0) {
                DAT_01940158 = DAT_01940158 | 0x800000;
                puStack_bc0 = (uint *)0xf33e98;
                piStack_bc4 = (int *)0x1;
                iStack_4._0_1_ = 0x1a;
                piStack_bc8 = (int *)0x69a93d;
                LockFreeList_Push();
                iStack_4 = (uint)iStack_4._1_3_ << 8;
              }
              DAT_0193ffd4 = (int *)&DAT_0193ffc8;
            }
            piVar7 = DAT_0193ffd4;
            puStack_bc0 = (uint *)0x69a950;
            CritSection_ReleaseRef();
          }
          puStack_bc0 = (uint *)0x69a957;
          cVar4 = Obj_HasPendingWork();
          if (cVar4 != '\0') {
            puStack_bc0 = (uint *)0x69a965;
            puStack_bc0 = (uint *)Obj_ReleaseIfUnset();
            piStack_bc4 = (int *)0xf3da4c;
            pppuStack_bcc = (undefined ***)0x69a971;
            piStack_bc8 = piVar7;
            Log_PrintFormatted();
          }
          puStack_bc0 = (uint *)(aiStack_b78 + 10);
          aiStack_b78[10] = 2;
LAB_0069a502:
          piStack_bc4 = (int *)0x69a509;
          Party_SendAuthorityResponse();
          goto LAB_0069a509;
        }
        if ((char)in_ECX[0x57f] == '\0') {
          puVar9 = DAT_01940014;
          if (DAT_01940014 == (undefined *)0x0) {
            puStack_bc0 = (uint *)0x69a609;
            CritSect_EnterAddRef();
            if (DAT_01940014 == (undefined *)0x0) {
              if ((DAT_01940158 & 0x80000) == 0) {
                DAT_01940158 = DAT_01940158 | 0x80000;
                puStack_bc0 = (uint *)0xf33e98;
                piStack_bc4 = (int *)0x1;
                iStack_4._0_1_ = 0x16;
                piStack_bc8 = (int *)0x69a641;
                LockFreeList_Push();
                iStack_4 = (uint)iStack_4._1_3_ << 8;
              }
              DAT_01940014 = &DAT_01940008;
            }
            puVar9 = DAT_01940014;
            puStack_bc0 = (uint *)0x69a654;
            CritSection_ReleaseRef();
          }
          puStack_bc0 = (uint *)0x69a65b;
          cVar3 = Obj_HasPendingWork();
          if (cVar3 != '\0') {
            puStack_bc0 = (uint *)0xf3dac0;
            piStack_bc8 = (int *)0x69a66a;
            piStack_bc4 = (int *)puVar9;
            Log_PrintFormatted();
          }
          puStack_bc0 = (uint *)(aiStack_b34 + 1);
          *(undefined1 *)(in_ECX + 0x57f) = 1;
          aiStack_b34[1] = 5;
          piStack_bc4 = (int *)0x69a68e;
          Party_SendAuthorityResponse();
        }
      }
      else if (iVar5 == 3) {
        if ((*(byte *)(in_ECX + 0x4d1) & 4) == 0) {
          piVar7 = DAT_0193ffa4;
          if (DAT_0193ffa4 == (int *)0x0) {
            puStack_bc0 = (uint *)0x69aae9;
            CritSect_EnterAddRef();
            if (DAT_0193ffa4 == (int *)0x0) {
              if ((DAT_01940158 & 0x4000000) == 0) {
                DAT_01940158 = DAT_01940158 | 0x4000000;
                puStack_bc0 = (uint *)0xf33e98;
                piStack_bc4 = (int *)0x1;
                iStack_4._0_1_ = 0x1d;
                piStack_bc8 = (int *)0x69ab21;
                LockFreeList_Push();
                iStack_4 = (uint)iStack_4._1_3_ << 8;
              }
              DAT_0193ffa4 = (int *)&DAT_0193ff98;
            }
            piVar7 = DAT_0193ffa4;
            puStack_bc0 = (uint *)0x69ab34;
            CritSection_ReleaseRef();
          }
          puStack_bc0 = (uint *)0x69ab3b;
          cVar3 = Obj_HasPendingWork();
          if (cVar3 != '\0') {
            puStack_bc0 = (uint *)0x69ab4d;
            puStack_bc0 = (uint *)Obj_ReleaseIfUnset();
            piStack_bc4 = (int *)0x69ab59;
            piStack_bc4 = (int *)Obj_ReleaseIfUnset();
            piStack_bc8 = (int *)0x69ab65;
            piStack_bc8 = (int *)Obj_ReleaseIfUnset();
            pppuStack_bcc = (undefined ***)0xf3d9b0;
            piStack_bd0 = piVar7;
            Log_PrintFormatted();
          }
          puStack_bc0 = (uint *)(in_ECX[0x32a] + 0x48);
          piStack_bc4 = (int *)0x69ab8b;
          Obj_CopyInitFields();
          if ((*(byte *)(in_ECX + 0x4d1) & 1) != 0) {
            pppuVar10 = DAT_0193ff94;
            if (DAT_0193ff94 == (undefined ***)0x0) {
              puStack_bc0 = (uint *)0x69aba7;
              CritSect_EnterAddRef();
              if (DAT_0193ff94 == (undefined ***)0x0) {
                if ((DAT_01940158 & 0x8000000) == 0) {
                  DAT_01940158 = DAT_01940158 | 0x8000000;
                  puStack_bc0 = (uint *)0xf33e98;
                  piStack_bc4 = (int *)0x1;
                  iStack_4._0_1_ = 0x1e;
                  piStack_bc8 = (int *)0x69abdf;
                  LockFreeList_Push();
                  iStack_4 = (uint)iStack_4._1_3_ << 8;
                }
                DAT_0193ff94 = (undefined ***)&DAT_0193ff88;
              }
              pppuVar10 = DAT_0193ff94;
              puStack_bc0 = (uint *)0x69abf2;
              CritSection_ReleaseRef();
            }
            puStack_bc0 = (uint *)0x69abf9;
            cVar3 = Obj_HasPendingWork();
            if (cVar3 != '\0') {
              puStack_bc0 = (uint *)0x69ac08;
              puStack_bc0 = (uint *)Obj_ReleaseIfUnset();
              piStack_bc4 = (int *)0x69ac14;
              piStack_bc4 = (int *)Obj_ReleaseIfUnset();
              piStack_bc8 = (int *)0xf3dbf0;
              piStack_bd0 = (int *)0x69ac20;
              pppuStack_bcc = pppuVar10;
              Log_PrintFormatted();
            }
            puStack_bc0 = (uint *)(in_ECX + 0x4d2);
            piStack_bc4 = (int *)0x69ac34;
            Net_UnregisterKeyLogged();
          }
          if ((*(byte *)(in_ECX + 0x4d1) & 2) != 0) {
            pppuVar10 = DAT_0193ff84;
            if (DAT_0193ff84 == (undefined ***)0x0) {
              puStack_bc0 = (uint *)0x69ac50;
              CritSect_EnterAddRef();
              if (DAT_0193ff84 == (undefined ***)0x0) {
                if ((DAT_01940158 & 0x10000000) == 0) {
                  DAT_01940158 = DAT_01940158 | 0x10000000;
                  puStack_bc0 = (uint *)0xf33e98;
                  piStack_bc4 = (int *)0x1;
                  iStack_4._0_1_ = 0x1f;
                  piStack_bc8 = (int *)0x69ac88;
                  LockFreeList_Push();
                  iStack_4 = (uint)iStack_4._1_3_ << 8;
                }
                DAT_0193ff84 = (undefined ***)&DAT_0193ff78;
              }
              pppuVar10 = DAT_0193ff84;
              puStack_bc0 = (uint *)0x69ac9b;
              CritSection_ReleaseRef();
            }
            puStack_bc0 = (uint *)0x69aca2;
            cVar3 = Obj_HasPendingWork();
            if (cVar3 != '\0') {
              puStack_bc0 = (uint *)0x69acb1;
              puStack_bc0 = (uint *)Obj_ReleaseIfUnset();
              piStack_bc4 = (int *)0x69acbd;
              piStack_bc4 = (int *)Obj_ReleaseIfUnset();
              piStack_bc8 = (int *)0xf3db90;
              piStack_bd0 = (int *)0x69acc9;
              pppuStack_bcc = pppuVar10;
              Log_PrintFormatted();
            }
            puStack_bc0 = (uint *)(in_ECX + 0x518);
            piStack_bc4 = (int *)0x69acdd;
            Net_UnregisterKeyLogged();
          }
          puStack_bc0 = (uint *)0x69ace9;
          Netlib::PortAddress::ctor_dtor();
          iVar5 = *(int *)(in_ECX[0x32a] + 0xb04);
          puStack_bc0 = *(uint **)(iVar5 + 0x15c);
          piStack_bc4 = *(int **)(iVar5 + 0x158);
          piStack_bc8 = *(int **)(iVar5 + 0x160);
          pppuStack_bcc = (undefined ***)0x69ad16;
          Netlib::PortAddress::ctor_dtor();
          puStack_bc0 = (uint *)auStack_758;
          piStack_bc4 = (int *)auStack_668;
          piStack_bc8 = (int *)0x69ad30;
          Messenger_SendAndLog();
          piStack_bc4 = (int *)0x1;
          piStack_bc8 = in_ECX + 0x453;
          pppuStack_bcc = (undefined ***)(in_ECX + 0x46b);
          piStack_b98 = (int *)&piStack_bd0;
          aiStack_b78[3] = 1;
          piStack_bd0 = (int *)0x1;
          puStack_bc0 = (uint *)(in_ECX + 0x560);
          (**(code **)(*in_ECX + 0x70))(in_ECX + 2,aiStack_b78 + 3,in_ECX + 0x499,in_ECX[0x1c6]);
        }
        else if ((char)in_ECX[0x57f] == '\0') {
          puVar9 = DAT_0193ffb4;
          if (DAT_0193ffb4 == (undefined *)0x0) {
            puStack_bc0 = (uint *)0x69aa5a;
            CritSect_EnterAddRef();
            if (DAT_0193ffb4 == (undefined *)0x0) {
              if ((DAT_01940158 & 0x2000000) == 0) {
                DAT_01940158 = DAT_01940158 | 0x2000000;
                puStack_bc0 = (uint *)0xf33e98;
                piStack_bc4 = (int *)0x1;
                iStack_4._0_1_ = 0x1c;
                piStack_bc8 = (int *)0x69aa92;
                LockFreeList_Push();
                iStack_4 = (uint)iStack_4._1_3_ << 8;
              }
              DAT_0193ffb4 = &DAT_0193ffa8;
            }
            puVar9 = DAT_0193ffb4;
            puStack_bc0 = (uint *)0x69aaa5;
            CritSection_ReleaseRef();
          }
          puStack_bc0 = (uint *)0x69aaac;
          cVar3 = Obj_HasPendingWork();
          if (cVar3 != '\0') {
            puStack_bc0 = (uint *)0xf3dac0;
            piStack_bc8 = (int *)0x69aabb;
            piStack_bc4 = (int *)puVar9;
            Log_PrintFormatted();
          }
          puStack_bc0 = (uint *)(aiStack_b78 + 1);
          *(undefined1 *)(in_ECX + 0x57f) = 1;
          aiStack_b78[1] = 5;
          piStack_bc4 = (int *)0x69aad5;
          Party_SendAuthorityResponse();
        }
      }
      else if (iVar5 == 4) {
        puStack_bc0 = (uint *)0x69ad8b;
        cVar3 = Net_IsLoggedInUser();
        if (cVar3 != '\0') {
          if ((*(byte *)(in_ECX + 0x4d1) & 1) != 0) {
            pppuVar10 = DAT_0193ff74;
            if (DAT_0193ff74 == (undefined ***)0x0) {
              puStack_bc0 = (uint *)0x69adaf;
              CritSect_EnterAddRef();
              if (DAT_0193ff74 == (undefined ***)0x0) {
                if ((DAT_01940158 & 0x20000000) == 0) {
                  DAT_01940158 = DAT_01940158 | 0x20000000;
                  puStack_bc0 = (uint *)0xf33e98;
                  piStack_bc4 = (int *)0x1;
                  iStack_4._0_1_ = 0x20;
                  piStack_bc8 = (int *)0x69ade7;
                  LockFreeList_Push();
                  iStack_4 = (uint)iStack_4._1_3_ << 8;
                }
                DAT_0193ff74 = (undefined ***)&DAT_0193ff68;
              }
              pppuVar10 = DAT_0193ff74;
              puStack_bc0 = (uint *)0x69adfa;
              CritSection_ReleaseRef();
            }
            puStack_bc0 = (uint *)0x69ae01;
            cVar3 = Obj_HasPendingWork();
            if (cVar3 != '\0') {
              puStack_bc0 = (uint *)0x69ae10;
              puStack_bc0 = (uint *)Obj_ReleaseIfUnset();
              piStack_bc4 = (int *)0x69ae1c;
              piStack_bc4 = (int *)Obj_ReleaseIfUnset();
              piStack_bc8 = (int *)0xf3d950;
              piStack_bd0 = (int *)0x69ae28;
              pppuStack_bcc = pppuVar10;
              Log_PrintFormatted();
            }
            puStack_bc0 = (uint *)(in_ECX + 0x4d2);
            piStack_bc4 = (int *)0x69ae3c;
            Net_UnregisterKeyLogged();
          }
          if ((*(byte *)(in_ECX + 0x4d1) & 2) != 0) {
            pppuVar10 = DAT_0193ff64;
            if (DAT_0193ff64 == (undefined ***)0x0) {
              puStack_bc0 = (uint *)0x69ae58;
              CritSect_EnterAddRef();
              if (DAT_0193ff64 == (undefined ***)0x0) {
                if ((DAT_01940158 & 0x40000000) == 0) {
                  DAT_01940158 = DAT_01940158 | 0x40000000;
                  puStack_bc0 = (uint *)0xf33e98;
                  piStack_bc4 = (int *)0x1;
                  iStack_4._0_1_ = 0x21;
                  piStack_bc8 = (int *)0x69ae90;
                  LockFreeList_Push();
                  iStack_4 = (uint)iStack_4._1_3_ << 8;
                }
                DAT_0193ff64 = (undefined ***)&DAT_0193ff58;
              }
              pppuVar10 = DAT_0193ff64;
              puStack_bc0 = (uint *)0x69aea3;
              CritSection_ReleaseRef();
            }
            puStack_bc0 = (uint *)0x69aeaa;
            cVar3 = Obj_HasPendingWork();
            if (cVar3 != '\0') {
              puStack_bc0 = (uint *)0x69aeb9;
              puStack_bc0 = (uint *)Obj_ReleaseIfUnset();
              piStack_bc4 = (int *)0x69aec5;
              piStack_bc4 = (int *)Obj_ReleaseIfUnset();
              piStack_bc8 = (int *)0xf3d8f0;
              piStack_bd0 = (int *)0x69aed1;
              pppuStack_bcc = pppuVar10;
              Log_PrintFormatted();
            }
            puStack_bc0 = (uint *)(in_ECX + 0x518);
            piStack_bc4 = (int *)0x69aee5;
            Net_UnregisterKeyLogged();
          }
          in_ECX[0x4d1] = 0;
          if (DAT_0193e588 == 7) {
            puStack_bc0 = (uint *)(in_ECX + 0x453);
            piStack_bc4 = (int *)0x69af0d;
            cVar3 = Obj_CompareKeyFieldsDiffer();
            if (cVar3 != '\0') {
              pppuVar10 = DAT_0193ff54;
              if (DAT_0193ff54 == (undefined ***)0x0) {
                puStack_bc0 = (uint *)0x69af24;
                CritSect_EnterAddRef();
                if (DAT_0193ff54 == (undefined ***)0x0) {
                  if ((DAT_01940158 & 0x80000000) == 0) {
                    DAT_01940158 = DAT_01940158 | 0x80000000;
                    puStack_bc0 = (uint *)0xf33e98;
                    piStack_bc4 = (int *)0x1;
                    iStack_4._0_1_ = 0x22;
                    piStack_bc8 = (int *)0x69af5c;
                    LockFreeList_Push();
                    iStack_4 = (uint)iStack_4._1_3_ << 8;
                  }
                  DAT_0193ff54 = (undefined ***)&DAT_0193ff48;
                }
                pppuVar10 = DAT_0193ff54;
                puStack_bc0 = (uint *)0x69af6f;
                CritSection_ReleaseRef();
              }
              puStack_bc0 = (uint *)0x69af76;
              cVar3 = Obj_HasPendingWork();
              if (cVar3 != '\0') {
                puStack_bc0 = (uint *)0x69af84;
                puStack_bc0 = (uint *)Obj_ReleaseIfUnset();
                piStack_bc4 = (int *)0x69af8f;
                piStack_bc4 = (int *)Obj_ReleaseIfUnset();
                piStack_bc8 = (int *)0xf3d8c8;
                piStack_bd0 = (int *)0x69af9b;
                pppuStack_bcc = pppuVar10;
                Log_PrintFormatted();
              }
              puStack_bc0 = (uint *)(aiStack_b78 + 5);
              aiStack_b78[5] = 0x13;
              piStack_bc4 = (int *)0x69afbb;
              (**(code **)(DAT_0193e520 + 0x14))();
            }
          }
          if (DAT_0193e588 == 0) {
            piVar7 = DAT_0193ff44;
            if (DAT_0193ff44 == (int *)0x0) {
              puStack_bc0 = (uint *)0x69afd7;
              CritSect_EnterAddRef();
              if (DAT_0193ff44 == (int *)0x0) {
                if ((DAT_01940024 & 1) == 0) {
                  DAT_01940024 = DAT_01940024 | 1;
                  puStack_bc0 = (uint *)0xf33e98;
                  piStack_bc4 = (int *)0x1;
                  iStack_4._0_1_ = 0x23;
                  piStack_bc8 = (int *)0x69b00c;
                  LockFreeList_Push();
                  iStack_4 = (uint)iStack_4._1_3_ << 8;
                }
                DAT_0193ff44 = (int *)&DAT_0193ff38;
              }
              piVar7 = DAT_0193ff44;
              puStack_bc0 = (uint *)0x69b01f;
              CritSection_ReleaseRef();
            }
            puStack_bc0 = (uint *)0x69b026;
            cVar3 = Obj_HasPendingWork();
            if (cVar3 != '\0') {
              puStack_bc0 = (uint *)0x69b038;
              puStack_bc0 = (uint *)Obj_ReleaseIfUnset();
              piStack_bc4 = (int *)0x69b044;
              piStack_bc4 = (int *)Obj_ReleaseIfUnset();
              piStack_bc8 = (int *)0x69b050;
              piStack_bc8 = (int *)Obj_ReleaseIfUnset();
              pppuStack_bcc = (undefined ***)0xf3d860;
              piStack_bd0 = piVar7;
              Log_PrintFormatted();
            }
            puStack_bc0 = (uint *)(in_ECX[0x32a] + 0x48);
            piStack_bc4 = (int *)0x69b076;
            Obj_CopyInitFields();
            puStack_bc0 = (uint *)(aiStack_b78 + 7);
            aiStack_b78[7] = 4;
            piStack_bc4 = (int *)0x69b08a;
            Party_SendAuthorityResponse();
            piStack_b98 = (int *)CONCAT31(piStack_b98._1_3_,(char)in_ECX[0x49a]);
            puStack_bc0 = (uint *)piStack_b98;
            piStack_bc8 = (int *)0x1;
            pppuStack_bcc = (undefined ***)(in_ECX + 0x453);
            piStack_bd0 = in_ECX + 0x46b;
            aiStack_b78[0xb] = 1;
            piStack_bc4 = in_ECX + 0x560;
            Adept_NetworkInit(in_ECX + 2,aiStack_b78 + 0xb,in_ECX + 0x499,in_ECX[0x4d0]);
            *(undefined1 *)(in_ECX + 0x529) = 1;
            *(undefined1 *)((int)in_ECX + 0x14ae) = 1;
            puStack_bc0 = (uint *)0x69b0f3;
            Obj_InitDefaults_0x88();
            *(undefined1 *)(in_ECX + 0x55e) = 0;
          }
        }
      }
      goto LAB_0069a50d;
    }
    if ((*(byte *)(in_ECX + 0x4d1) & 4) != 0) {
      if ((char)in_ECX[0x57f] == '\0') {
        puVar9 = DAT_01940078;
        if (DAT_01940078 == (undefined *)0x0) {
          puStack_bc0 = (uint *)0x69a1a1;
          CritSect_EnterAddRef();
          if (DAT_01940078 == (undefined *)0x0) {
            if ((DAT_01940158 & 0x4000) == 0) {
              DAT_01940158 = DAT_01940158 | 0x4000;
              puStack_bc0 = (uint *)0xf33e98;
              piStack_bc4 = (int *)0x1;
              iStack_4._0_1_ = 0x11;
              piStack_bc8 = (int *)0x69a1d9;
              LockFreeList_Push();
              iStack_4 = (uint)iStack_4._1_3_ << 8;
            }
            DAT_01940078 = &DAT_0194006c;
          }
          puVar9 = DAT_01940078;
          puStack_bc0 = (uint *)0x69a1ec;
          CritSection_ReleaseRef();
        }
        puStack_bc0 = (uint *)0x69a1f3;
        cVar3 = Obj_HasPendingWork();
        if (cVar3 != '\0') {
          puStack_bc0 = (uint *)0xf3dc90;
          piStack_bc8 = (int *)0x69a202;
          piStack_bc4 = (int *)puVar9;
          Log_PrintFormatted();
        }
        puStack_bc0 = &uStack_b40;
        *(undefined1 *)(in_ECX + 0x57f) = 1;
        uStack_b40 = 5;
        piStack_bc4 = (int *)0x69a223;
        Party_SendAuthorityResponse();
      }
      goto LAB_0069a50d;
    }
    piStack_bc4 = (int *)0x69a23c;
    puStack_bc0 = (uint *)(in_ECX + 0x453);
    cVar4 = Obj_CompareKeyFieldsDiffer();
    if (cVar4 == '\0') {
      puStack_bc0 = (uint *)(in_ECX + 0x46b);
      piStack_bc4 = (int *)0x69a252;
      cVar4 = Record_IsChanged();
      if (cVar4 != '\0') goto LAB_0069a25a;
    }
    else {
LAB_0069a25a:
      pppuVar10 = DAT_01940068;
      if (DAT_01940068 == (undefined ***)0x0) {
        puStack_bc0 = (uint *)0x69a269;
        CritSect_EnterAddRef();
        if (DAT_01940068 == (undefined ***)0x0) {
          if ((DAT_01940158 & 0x8000) == 0) {
            DAT_01940158 = DAT_01940158 | 0x8000;
            puStack_bc0 = (uint *)0xf33e98;
            piStack_bc4 = (int *)0x1;
            iStack_4._0_1_ = 0x12;
            piStack_bc8 = (int *)0x69a2a1;
            LockFreeList_Push();
            iStack_4 = (uint)iStack_4._1_3_ << 8;
          }
          DAT_01940068 = (undefined ***)&DAT_0194005c;
        }
        pppuVar10 = DAT_01940068;
        puStack_bc0 = (uint *)0x69a2b4;
        CritSection_ReleaseRef();
      }
      puStack_bc0 = (uint *)0x69a2bb;
      cVar4 = Obj_HasPendingWork();
      if (cVar4 != '\0') {
        puStack_bc0 = (uint *)0x69a2c6;
        puStack_bc0 = (uint *)Obj_ReleaseIfUnset();
        piStack_bc4 = (int *)0x69a2d2;
        piStack_bc4 = (int *)Obj_ReleaseIfUnset();
        piStack_bc8 = (int *)0xf3dc50;
        piStack_bd0 = (int *)0x69a2de;
        pppuStack_bcc = pppuVar10;
        Log_PrintFormatted();
      }
      if ((*(byte *)(in_ECX + 0x4d1) & 1) != 0) {
        pppuVar10 = DAT_01940058;
        if (DAT_01940058 == (undefined ***)0x0) {
          puStack_bc0 = (uint *)0x69a2fd;
          CritSect_EnterAddRef();
          if (DAT_01940058 == (undefined ***)0x0) {
            if ((DAT_01940158 & 0x10000) == 0) {
              DAT_01940158 = DAT_01940158 | 0x10000;
              puStack_bc0 = (uint *)0xf33e98;
              piStack_bc4 = (int *)0x1;
              iStack_4._0_1_ = 0x13;
              piStack_bc8 = (int *)0x69a335;
              LockFreeList_Push();
              iStack_4 = (uint)iStack_4._1_3_ << 8;
            }
            DAT_01940058 = (undefined ***)&DAT_0194004c;
          }
          pppuVar10 = DAT_01940058;
          puStack_bc0 = (uint *)0x69a348;
          CritSection_ReleaseRef();
        }
        puStack_bc0 = (uint *)0x69a34f;
        cVar4 = Obj_HasPendingWork();
        if (cVar4 != '\0') {
          puStack_bc0 = (uint *)0x69a35a;
          puStack_bc0 = (uint *)Obj_ReleaseIfUnset();
          piStack_bc4 = (int *)0x69a366;
          piStack_bc4 = (int *)Obj_ReleaseIfUnset();
          piStack_bc8 = (int *)0xf3dbf0;
          piStack_bd0 = (int *)0x69a372;
          pppuStack_bcc = pppuVar10;
          Log_PrintFormatted();
        }
        piStack_bc4 = (int *)0x69a380;
        puStack_bc0 = (uint *)(in_ECX + 0x4d2);
        Net_UnregisterKeyLogged();
      }
      if ((*(byte *)(in_ECX + 0x4d1) & 2) != 0) {
        pppuVar10 = DAT_01940048;
        if (DAT_01940048 == (undefined ***)0x0) {
          puStack_bc0 = (uint *)0x69a39c;
          CritSect_EnterAddRef();
          if (DAT_01940048 == (undefined ***)0x0) {
            if ((DAT_01940158 & 0x20000) == 0) {
              DAT_01940158 = DAT_01940158 | 0x20000;
              puStack_bc0 = (uint *)0xf33e98;
              piStack_bc4 = (int *)0x1;
              iStack_4._0_1_ = 0x14;
              piStack_bc8 = (int *)0x69a3d4;
              LockFreeList_Push();
              iStack_4 = (uint)iStack_4._1_3_ << 8;
            }
            DAT_01940048 = (undefined ***)&DAT_0194003c;
          }
          pppuVar10 = DAT_01940048;
          puStack_bc0 = (uint *)0x69a3e7;
          CritSection_ReleaseRef();
        }
        puStack_bc0 = (uint *)0x69a3ee;
        cVar4 = Obj_HasPendingWork();
        if (cVar4 != '\0') {
          puStack_bc0 = (uint *)0x69a3fd;
          puStack_bc0 = (uint *)Obj_ReleaseIfUnset();
          piStack_bc4 = (int *)0x69a409;
          piStack_bc4 = (int *)Obj_ReleaseIfUnset();
          piStack_bc8 = (int *)0xf3db90;
          piStack_bd0 = (int *)0x69a415;
          pppuStack_bcc = pppuVar10;
          Log_PrintFormatted();
        }
        puStack_bc0 = (uint *)(in_ECX + 0x518);
        piStack_bc4 = (int *)0x69a429;
        Net_UnregisterKeyLogged();
      }
      in_ECX[0x4d1] = 0;
      piStack_bc4 = (int *)0x69a43b;
      puStack_bc0 = (uint *)(in_ECX + 0x453);
      Record_CopyFields();
      puStack_bc0 = (uint *)(in_ECX + 0x46b);
      piStack_bc4 = (int *)0x69a44d;
      Copy_StateFromSource();
      piStack_bc4 = (int *)0x69a458;
      puStack_bc0 = (uint *)(in_ECX + 0x4d2);
      cVar4 = sr::TreeOfLife::vf34_dup();
      if (cVar4 == '\0') {
        puVar9 = DAT_01940038;
        if (DAT_01940038 == (undefined *)0x0) {
          puStack_bc0 = (uint *)0x69a491;
          CritSect_EnterAddRef();
          if (DAT_01940038 == (undefined *)0x0) {
            if ((DAT_01940158 & 0x40000) == 0) {
              DAT_01940158 = DAT_01940158 | 0x40000;
              puStack_bc0 = (uint *)0xf33e98;
              piStack_bc4 = (int *)0x2;
              iStack_4._0_1_ = 0x15;
              piStack_bc8 = (int *)0x69a4c9;
              LockFreeList_Push();
              iStack_4 = (uint)iStack_4._1_3_ << 8;
            }
            DAT_01940038 = &DAT_0194002c;
          }
          puVar9 = DAT_01940038;
          puStack_bc0 = (uint *)0x69a4dc;
          CritSection_ReleaseRef();
        }
        puStack_bc0 = (uint *)0x69a4e3;
        cVar4 = Obj_HasPendingWork();
        if (cVar4 != '\0') {
          puStack_bc0 = (uint *)0xf3db60;
          piStack_bc8 = (int *)0x69a4f2;
          piStack_bc4 = (int *)puVar9;
          Log_PrintFormatted();
        }
        aiStack_b78[8] = 1;
        puStack_bc0 = (uint *)(aiStack_b78 + 8);
        goto LAB_0069a502;
      }
      in_ECX[0x4d1] = 9;
LAB_0069a466:
      in_ECX[0x574] = uStack_ba4 + 0x1194;
      in_ECX[0x575] = 0;
    }
LAB_0069a509:
    cVar4 = cStack_ba5;
  }
  else if (iVar5 == 1) {
    if (in_ECX[0x57e] == in_ECX[0x57d]) {
      puStack_bc0 = (uint *)0x69970e;
      cVar4 = FUN_004089b0();
      if (cVar4 == '\0') {
        puStack_bc0 = (uint *)0x699723;
        cVar4 = Obj_IsActiveState();
        if (cVar4 != '\0') goto LAB_006997f5;
        puVar9 = DAT_01940128;
        if (DAT_01940128 == (undefined *)0x0) {
          puStack_bc0 = (uint *)0x69973a;
          CritSect_EnterAddRef();
          if (DAT_01940128 == (undefined *)0x0) {
            if ((DAT_01940158 & 8) == 0) {
              DAT_01940158 = DAT_01940158 | 8;
              puStack_bc0 = (uint *)0xf33e98;
              piStack_bc4 = (int *)0x1;
              iStack_4._0_1_ = 6;
              piStack_bc8 = (int *)0x69976f;
              LockFreeList_Push();
              iStack_4 = (uint)iStack_4._1_3_ << 8;
            }
            DAT_01940128 = &DAT_0194011c;
          }
          puVar9 = DAT_01940128;
          puStack_bc0 = (uint *)0x699782;
          CritSection_ReleaseRef();
        }
        puStack_bc0 = (uint *)0x699789;
        cVar4 = Obj_HasPendingWork();
        if (cVar4 != '\0') {
          puStack_bc0 = (uint *)0x699794;
          puStack_bc0 = (uint *)Obj_ReleaseIfUnset();
          piStack_bc4 = (int *)0x69979c;
          piStack_bc4 = (int *)Obj_ReleaseIfUnset();
          piStack_bc8 = (int *)0xf3e128;
          piStack_bd0 = (int *)0x6997a8;
          pppuStack_bcc = (undefined ***)puVar9;
          Log_PrintFormatted();
        }
        in_ECX[0x57e] = 0;
        in_ECX[0x574] = uStack_ba4 + 6000;
        piStack_bc4 = aiStack_b34;
        in_ECX[0x575] = 0;
        aiStack_b34[0] = 3;
        piStack_bd0 = (int *)0x2;
        pppuStack_bcc = (undefined ***)(in_ECX + 0x518);
        piStack_bc8 = in_ECX + 0x530;
      }
      else {
LAB_006997f5:
        puVar9 = DAT_01940118;
        if (DAT_01940118 == (undefined *)0x0) {
          puStack_bc0 = (uint *)0x699804;
          CritSect_EnterAddRef();
          if (DAT_01940118 == (undefined *)0x0) {
            if ((DAT_01940158 & 0x10) == 0) {
              DAT_01940158 = DAT_01940158 | 0x10;
              puStack_bc0 = (uint *)0xf33e98;
              piStack_bc4 = (int *)0x1;
              iStack_4._0_1_ = 7;
              piStack_bc8 = (int *)0x699839;
              LockFreeList_Push();
              iStack_4 = (uint)iStack_4._1_3_ << 8;
            }
            DAT_01940118 = &DAT_0194010c;
          }
          puVar9 = DAT_01940118;
          puStack_bc0 = (uint *)0x69984c;
          CritSection_ReleaseRef();
        }
        puStack_bc0 = (uint *)0x699853;
        cVar4 = Obj_HasPendingWork();
        if (cVar4 != '\0') {
          puStack_bc0 = (uint *)0x699862;
          puStack_bc0 = (uint *)Obj_ReleaseIfUnset();
          piStack_bc4 = (int *)0x69986e;
          piStack_bc4 = (int *)Obj_ReleaseIfUnset();
          piStack_bc8 = (int *)0xf3e0b0;
          piStack_bd0 = (int *)0x69987a;
          pppuStack_bcc = (undefined ***)puVar9;
          Log_PrintFormatted();
        }
        in_ECX[0x57e] = 0;
        in_ECX[0x575] = 0;
        piStack_bc4 = in_ECX + 0x57b;
        piStack_bc8 = in_ECX + 0x4ea;
        in_ECX[0x574] = uStack_ba4 + 6000;
        pppuStack_bcc = (undefined ***)(in_ECX + 0x4d2);
        piStack_bd0 = (int *)0x3;
      }
LAB_006997e0:
      puStack_bc0 = (uint *)0x0;
      puStack_bc0 = (uint *)PhaseChange_CreateAndLog();
      piStack_bc4 = (int *)0x6997f0;
      Dyconet_AuthorizeTransaction();
      goto LAB_0069a509;
    }
    if ((uint)in_ECX[0x574] < uStack_ba4) {
      pppuVar10 = DAT_01940108;
      if (DAT_01940108 == (undefined ***)0x0) {
        puStack_bc0 = (uint *)0x6998da;
        CritSect_EnterAddRef();
        if (DAT_01940108 == (undefined ***)0x0) {
          if ((DAT_01940158 & 0x20) == 0) {
            DAT_01940158 = DAT_01940158 | 0x20;
            puStack_bc0 = (uint *)0xf33e98;
            piStack_bc4 = (int *)0x1;
            iStack_4._0_1_ = 8;
            piStack_bc8 = (int *)0x69990f;
            LockFreeList_Push();
            iStack_4 = (uint)iStack_4._1_3_ << 8;
          }
          DAT_01940108 = (undefined ***)&DAT_019400fc;
        }
        pppuVar10 = DAT_01940108;
        puStack_bc0 = (uint *)0x699922;
        CritSection_ReleaseRef();
      }
      puStack_bc0 = (uint *)0x699929;
      cVar3 = Obj_HasPendingWork();
      if (cVar3 != '\0') {
        puStack_bc0 = (uint *)in_ECX[0x57d];
        piStack_bc4 = (int *)in_ECX[0x57e];
        piStack_bc8 = (int *)0xf3e038;
        piStack_bd0 = (int *)0x699946;
        pppuStack_bcc = pppuVar10;
        Log_PrintFormatted();
      }
      uStack_8d4 = 0;
      ppuStack_8d8 = Netlib::KeyPair::vftable;
      uStack_894 = 1;
      uStack_88a = 1;
      puStack_bc0 = (uint *)0x699978;
      Netlib::NetworkAddress::ctor_dtor();
      puStack_bc0 = (uint *)0x0;
      piStack_bc4 = &uStack_b84;
      piStack_bc8 = aiStack_548;
      pppuStack_bcc = &ppuStack_8d8;
      piStack_bd0 = (int *)0x0;
      uStack_b84 = 3;
      puStack_bc0 = (uint *)PhaseChange_CreateAndLog();
      piStack_bc4 = (int *)0x6999aa;
      Dyconet_AuthorizeTransaction();
      puStack_bc0 = (uint *)(aiStack_b34 + 2);
      aiStack_b34[2] = 3;
      piStack_bc4 = (int *)0x6999c0;
      PartyDestinationResponseMessage::ctor_dtor();
    }
  }
  else if (iVar5 == 2) {
    if (in_ECX[0x57e] == in_ECX[0x57d]) {
      if (in_ECX[0x57a] == 0) {
        puVar9 = DAT_019400f8;
        if (DAT_019400f8 == (undefined *)0x0) {
          puStack_bc0 = (uint *)0x6999fc;
          CritSect_EnterAddRef();
          if (DAT_019400f8 == (undefined *)0x0) {
            if ((DAT_01940158 & 0x40) == 0) {
              DAT_01940158 = DAT_01940158 | 0x40;
              puStack_bc0 = (uint *)0xf33e98;
              piStack_bc4 = (int *)0x1;
              iStack_4._0_1_ = 9;
              piStack_bc8 = (int *)0x699a31;
              LockFreeList_Push();
              iStack_4 = (uint)iStack_4._1_3_ << 8;
            }
            DAT_019400f8 = &DAT_019400ec;
          }
          puVar9 = DAT_019400f8;
          puStack_bc0 = (uint *)0x699a44;
          CritSection_ReleaseRef();
        }
        puStack_bc0 = (uint *)0x699a4b;
        cVar3 = Obj_HasPendingWork();
        if (cVar3 != '\0') {
          puStack_bc0 = (uint *)0x699a5a;
          puStack_bc0 = (uint *)Obj_ReleaseIfUnset();
          piStack_bc4 = (int *)0x699a66;
          piStack_bc4 = (int *)Obj_ReleaseIfUnset();
          piStack_bc8 = (int *)0xf3dfd8;
          piStack_bd0 = (int *)0x699a72;
          pppuStack_bcc = (undefined ***)puVar9;
          Log_PrintFormatted();
        }
        puStack_bc0 = (uint *)0x0;
        in_ECX[0x57e] = 0;
        in_ECX[0x574] = uStack_ba4 + 6000;
        piStack_bc4 = in_ECX + 0x57b;
        in_ECX[0x575] = 0;
        piStack_bc8 = in_ECX + 0x4ea;
        pppuStack_bcc = (undefined ***)(in_ECX + 0x4d2);
        piStack_bd0 = (int *)0x3;
      }
      else {
        puStack_bc0 = (uint *)0x699aba;
        cVar3 = Net_IsLoggedInUser();
        if (cVar3 != '\0') {
          piVar7 = DAT_019400e8;
          if (DAT_019400e8 == (int *)0x0) {
            puStack_bc0 = (uint *)0x699ad1;
            CritSect_EnterAddRef();
            if (DAT_019400e8 == (int *)0x0) {
              if ((DAT_01940158 & 0x80) == 0) {
                DAT_01940158 = DAT_01940158 | 0x80;
                puStack_bc0 = (uint *)0xf33e98;
                piStack_bc4 = (int *)0x1;
                iStack_4._0_1_ = 10;
                piStack_bc8 = (int *)0x699b09;
                LockFreeList_Push();
                iStack_4 = (uint)iStack_4._1_3_ << 8;
              }
              DAT_019400e8 = (int *)&DAT_019400dc;
            }
            piVar7 = DAT_019400e8;
            puStack_bc0 = (uint *)0x699b1c;
            CritSection_ReleaseRef();
          }
          puStack_bc0 = (uint *)0x699b23;
          cVar4 = Obj_HasPendingWork();
          if (cVar4 != '\0') {
            puStack_bc0 = (uint *)0x699b35;
            puStack_bc0 = (uint *)Obj_ReleaseIfUnset();
            piStack_bc4 = (int *)0x699b41;
            piStack_bc4 = (int *)Obj_ReleaseIfUnset();
            piStack_bc8 = (int *)0x699b4d;
            piStack_bc8 = (int *)Obj_ReleaseIfUnset();
            pppuStack_bcc = (undefined ***)0xf3df48;
            piStack_bd0 = piVar7;
            Log_PrintFormatted();
          }
          puStack_bc0 = (uint *)(in_ECX[0x32a] + 0x48);
          piStack_bc4 = (int *)0x699b73;
          Obj_CopyInitFields();
          puStack_bc0 = (uint *)(uint)*(byte *)(in_ECX + 0x55e);
          piStack_bc8 = (int *)0x1;
          pppuStack_bcc = (undefined ***)(in_ECX + 0x518);
          piStack_bd0 = in_ECX + 0x530;
          uStack_b7c = 1;
          piStack_bc4 = in_ECX + 0x560;
          Adept_NetworkInit(in_ECX + 2,&uStack_b7c,in_ECX + 0x57b,in_ECX[0x4d0]);
          *(undefined1 *)(in_ECX + 0x529) = 1;
          *(undefined1 *)((int)in_ECX + 0x14ae) = 1;
          puStack_bc0 = (uint *)0x699bc5;
          Obj_InitDefaults_0x88();
          *(undefined1 *)(in_ECX + 0x55e) = 0;
          uStack_874 = 0;
          ppuStack_878 = Netlib::KeyPair::vftable;
          uStack_834 = 1;
          uStack_82a = 1;
          puStack_bc0 = (uint *)0x699bfb;
          Netlib::NetworkAddress::ctor_dtor();
          piStack_bc4 = aiStack_b34 + 4;
          piStack_bc8 = aiStack_198;
          pppuStack_bcc = &ppuStack_878;
          aiStack_b34[4] = 3;
          piStack_bd0 = (int *)0x0;
          goto LAB_006997e0;
        }
        puVar9 = DAT_019400d8;
        if (DAT_019400d8 == (undefined *)0x0) {
          puStack_bc0 = (uint *)0x699c36;
          CritSect_EnterAddRef();
          if (DAT_019400d8 == (undefined *)0x0) {
            if ((DAT_01940158 & 0x100) == 0) {
              DAT_01940158 = DAT_01940158 | 0x100;
              puStack_bc0 = (uint *)0xf33e98;
              piStack_bc4 = (int *)0x1;
              iStack_4._0_1_ = 0xb;
              piStack_bc8 = (int *)0x699c6e;
              LockFreeList_Push();
              iStack_4 = (uint)iStack_4._1_3_ << 8;
            }
            DAT_019400d8 = &DAT_019400cc;
          }
          puVar9 = DAT_019400d8;
          puStack_bc0 = (uint *)0x699c81;
          CritSection_ReleaseRef();
        }
        puStack_bc0 = (uint *)0x699c88;
        cVar3 = Obj_HasPendingWork();
        if (cVar3 != '\0') {
          puStack_bc0 = (uint *)0x699c97;
          puStack_bc0 = (uint *)Obj_ReleaseIfUnset();
          piStack_bc4 = (int *)0x699ca3;
          piStack_bc4 = (int *)Obj_ReleaseIfUnset();
          piStack_bc8 = (int *)0xf3dee8;
          piStack_bd0 = (int *)0x699caf;
          pppuStack_bcc = (undefined ***)puVar9;
          Log_PrintFormatted();
        }
        in_ECX[0x57e] = 0;
        in_ECX[0x574] = uStack_ba4 + 6000;
        in_ECX[0x575] = 0;
        puStack_bc0 = (uint *)(uint)*(byte *)(in_ECX + 0x55e);
        piStack_bc4 = in_ECX + 0x57b;
        piStack_bc8 = in_ECX + 0x530;
        pppuStack_bcc = (undefined ***)(in_ECX + 0x518);
        piStack_bd0 = (int *)0x4;
      }
LAB_0069a15a:
      puStack_bc0 = (uint *)PhaseChange_CreateAndLog();
      piStack_bc4 = (int *)0x69a16a;
      Dyconet_AuthorizeTransaction();
    }
    else if ((uint)in_ECX[0x574] < uStack_ba4) {
      pppuVar10 = DAT_019400c8;
      if (DAT_019400c8 == (undefined ***)0x0) {
        puStack_bc0 = (uint *)0x699d16;
        CritSect_EnterAddRef();
        if (DAT_019400c8 == (undefined ***)0x0) {
          if ((DAT_01940158 & 0x200) == 0) {
            DAT_01940158 = DAT_01940158 | 0x200;
            puStack_bc0 = (uint *)0xf33e98;
            piStack_bc4 = (int *)0x1;
            iStack_4._0_1_ = 0xc;
            piStack_bc8 = (int *)0x699d4e;
            LockFreeList_Push();
            iStack_4 = (uint)iStack_4._1_3_ << 8;
          }
          DAT_019400c8 = (undefined ***)&DAT_019400bc;
        }
        pppuVar10 = DAT_019400c8;
        puStack_bc0 = (uint *)0x699d61;
        CritSection_ReleaseRef();
      }
      puStack_bc0 = (uint *)0x699d68;
      cVar3 = Obj_HasPendingWork();
      if (cVar3 != '\0') {
        puStack_bc0 = (uint *)in_ECX[0x57d];
        piStack_bc4 = (int *)in_ECX[0x57e];
        piStack_bc8 = (int *)0xf3de68;
        piStack_bd0 = (int *)0x699d85;
        pppuStack_bcc = pppuVar10;
        Log_PrintFormatted();
      }
      uStack_7b4 = 0;
      ppuStack_7b8 = Netlib::KeyPair::vftable;
      uStack_774 = 1;
      uStack_76a = 1;
      puStack_bc0 = (uint *)0x699db7;
      Netlib::NetworkAddress::ctor_dtor();
      puStack_bc0 = (uint *)0x0;
      piStack_bc4 = &uStack_b38;
      piStack_bc8 = aiStack_3c8;
      pppuStack_bcc = &ppuStack_7b8;
      piStack_bd0 = (int *)0x0;
      uStack_b38 = 3;
      puStack_bc0 = (uint *)PhaseChange_CreateAndLog();
      piStack_bc4 = (int *)0x699dee;
      Dyconet_AuthorizeTransaction();
      puStack_bc0 = (uint *)(aiStack_b78 + 2);
      aiStack_b78[2] = 5;
      piStack_bc4 = (int *)0x699dfe;
      PartyDestinationResponseMessage::ctor_dtor();
    }
  }
  else if (iVar5 == 3) {
    if (in_ECX[0x57e] == in_ECX[0x57d]) {
LAB_00699e34:
      pppuVar10 = DAT_019400b8;
      if (DAT_019400b8 == (undefined ***)0x0) {
        puStack_bc0 = (uint *)0x699e43;
        CritSect_EnterAddRef();
        if (DAT_019400b8 == (undefined ***)0x0) {
          if ((DAT_01940158 & 0x400) == 0) {
            DAT_01940158 = DAT_01940158 | 0x400;
            puStack_bc0 = (uint *)0xf33e98;
            piStack_bc4 = (int *)0x1;
            iStack_4._0_1_ = 0xd;
            piStack_bc8 = (int *)0x699e7b;
            LockFreeList_Push();
            iStack_4 = (uint)iStack_4._1_3_ << 8;
          }
          DAT_019400b8 = (undefined ***)&DAT_019400ac;
        }
        pppuVar10 = DAT_019400b8;
        puStack_bc0 = (uint *)0x699e8e;
        CritSection_ReleaseRef();
      }
      puStack_bc0 = (uint *)0x699e95;
      cVar3 = Obj_HasPendingWork();
      if (cVar3 != '\0') {
        puStack_bc0 = (uint *)0x699ea8;
        puStack_bc0 = (uint *)Obj_ReleaseIfUnset();
        piStack_bc4 = (int *)0x699eb4;
        piStack_bc4 = (int *)Obj_ReleaseIfUnset();
        piStack_bc8 = (int *)0xf3de00;
        piStack_bd0 = (int *)0x699ec0;
        pppuStack_bcc = pppuVar10;
        Log_PrintFormatted();
      }
    }
    else {
      if (uStack_ba4 <= (uint)in_ECX[0x574]) goto LAB_0069a50d;
      if (in_ECX[0x57e] == in_ECX[0x57d]) goto LAB_00699e34;
      puVar9 = DAT_019400a8;
      if (DAT_019400a8 == (undefined *)0x0) {
        puStack_bc0 = (uint *)0x699ed7;
        CritSect_EnterAddRef();
        if (DAT_019400a8 == (undefined *)0x0) {
          if ((DAT_01940158 & 0x800) == 0) {
            DAT_01940158 = DAT_01940158 | 0x800;
            puStack_bc0 = (uint *)0xf33e98;
            piStack_bc4 = (int *)0x1;
            iStack_4._0_1_ = 0xe;
            piStack_bc8 = (int *)0x699f0f;
            LockFreeList_Push();
            iStack_4 = (uint)iStack_4._1_3_ << 8;
          }
          DAT_019400a8 = &DAT_0194009c;
        }
        puVar9 = DAT_019400a8;
        puStack_bc0 = (uint *)0x699f22;
        CritSection_ReleaseRef();
      }
      puStack_bc0 = (uint *)0x699f29;
      cVar3 = Obj_HasPendingWork();
      if (cVar3 != '\0') {
        puStack_bc0 = (uint *)in_ECX[0x57d];
        piStack_bc4 = (int *)in_ECX[0x57e];
        piStack_bc8 = (int *)0x699f46;
        piStack_bc8 = (int *)Obj_ReleaseIfUnset();
        pppuStack_bcc = (undefined ***)0x699f52;
        pppuStack_bcc = (undefined ***)Obj_ReleaseIfUnset();
        piStack_bd0 = (int *)0xf3dd80;
        Log_PrintFormatted(puVar9);
      }
    }
    puStack_bc0 = (uint *)(in_ECX[0x32a] + 0x48);
    piStack_bc4 = (int *)0x699f78;
    Obj_CopyInitFields();
    piStack_bc4 = (int *)0x1;
    piStack_bc8 = in_ECX + 0x4d2;
    pppuStack_bcc = (undefined ***)(in_ECX + 0x4ea);
    piStack_b98 = (int *)&piStack_bd0;
    aiStack_b78[0xc] = 1;
    aiStack_b78[4] = 1;
    piStack_bd0 = (int *)0x1;
    puStack_bc0 = (uint *)(in_ECX + 0x560);
    (**(code **)(*in_ECX + 0x70))(in_ECX + 2,aiStack_b78 + 4,aiStack_b78 + 0xc,in_ECX[0x1c6]);
  }
  else if (iVar5 == 4) {
    if (in_ECX[0x57e] == 1) {
      pppuVar10 = DAT_01940098;
      if (DAT_01940098 == (undefined ***)0x0) {
        puStack_bc0 = (uint *)0x699fec;
        CritSect_EnterAddRef();
        if (DAT_01940098 == (undefined ***)0x0) {
          if ((DAT_01940158 & 0x1000) == 0) {
            DAT_01940158 = DAT_01940158 | 0x1000;
            puStack_bc0 = (uint *)0xf33e98;
            piStack_bc4 = (int *)0x1;
            iStack_4._0_1_ = 0xf;
            piStack_bc8 = (int *)0x69a024;
            LockFreeList_Push();
            iStack_4 = (uint)iStack_4._1_3_ << 8;
          }
          DAT_01940098 = (undefined ***)&DAT_0194008c;
        }
        pppuVar10 = DAT_01940098;
        puStack_bc0 = (uint *)0x69a037;
        CritSection_ReleaseRef();
      }
      puStack_bc0 = (uint *)0x69a03e;
      cVar3 = Obj_HasPendingWork();
      if (cVar3 != '\0') {
        puStack_bc0 = (uint *)0x69a051;
        puStack_bc0 = (uint *)Obj_ReleaseIfUnset();
        piStack_bc4 = (int *)0x69a05d;
        piStack_bc4 = (int *)Obj_ReleaseIfUnset();
        piStack_bc8 = (int *)0xf3dd3c;
        piStack_bd0 = (int *)0x69a069;
        pppuStack_bcc = pppuVar10;
        Log_PrintFormatted();
      }
    }
    else if ((uint)in_ECX[0x574] < uStack_ba4) {
      puVar9 = DAT_01940088;
      if (DAT_01940088 == (undefined *)0x0) {
        puStack_bc0 = (uint *)0x69a090;
        CritSect_EnterAddRef();
        if (DAT_01940088 == (undefined *)0x0) {
          if ((DAT_01940158 & 0x2000) == 0) {
            DAT_01940158 = DAT_01940158 | 0x2000;
            puStack_bc0 = (uint *)0xf33e98;
            piStack_bc4 = (int *)0x1;
            iStack_4._0_1_ = 0x10;
            piStack_bc8 = (int *)0x69a0c8;
            LockFreeList_Push();
            iStack_4 = (uint)iStack_4._1_3_ << 8;
          }
          DAT_01940088 = &DAT_0194007c;
        }
        puVar9 = DAT_01940088;
        puStack_bc0 = (uint *)0x69a0db;
        CritSection_ReleaseRef();
      }
      puStack_bc0 = (uint *)0x69a0e2;
      cVar3 = Obj_HasPendingWork();
      if (cVar3 != '\0') {
        puStack_bc0 = (uint *)0xf3dcf8;
        piStack_bc8 = (int *)0x69a0f1;
        piStack_bc4 = (int *)puVar9;
        Log_PrintFormatted();
      }
      puStack_bc0 = (uint *)(aiStack_b34 + 3);
      aiStack_b34[3] = 5;
      piStack_bc4 = (int *)0x69a10a;
      PartyDestinationResponseMessage::ctor_dtor();
    }
    uStack_814 = 0;
    ppuStack_818 = Netlib::KeyPair::vftable;
    uStack_7d4 = 1;
    uStack_7ca = 1;
    puStack_bc0 = (uint *)0x69a139;
    Netlib::NetworkAddress::ctor_dtor();
    puStack_bc0 = (uint *)0x0;
    piStack_bc4 = aiStack_b78 + 6;
    piStack_bc8 = aiStack_600;
    pppuStack_bcc = &ppuStack_818;
    aiStack_b78[6] = 3;
    piStack_bd0 = (int *)0x0;
    goto LAB_0069a15a;
  }
LAB_0069a50d:
  uVar2 = in_ECX[0x4d1];
  if (uVar2 == 0) goto LAB_0069b6c0;
  if ((uVar2 & 1) == 0) {
    if ((uVar2 & 2) == 0) goto LAB_0069b6c0;
    if ((uint)in_ECX[0x574] < uStack_ba4) {
      pppuVar10 = DAT_0193ff14;
      if (DAT_0193ff14 == (undefined ***)0x0) {
        puStack_bc0 = (uint *)0x69b3a8;
        CritSect_EnterAddRef();
        if (DAT_0193ff14 == (undefined ***)0x0) {
          if ((DAT_01940024 & 0x10) == 0) {
            DAT_01940024 = DAT_01940024 | 0x10;
            puStack_bc0 = (uint *)0xf33e98;
            piStack_bc4 = (int *)0x1;
            iStack_4._0_1_ = 0x27;
            piStack_bc8 = (int *)0x69b3dd;
            LockFreeList_Push();
            iStack_4 = (uint)iStack_4._1_3_ << 8;
          }
          DAT_0193ff14 = (undefined ***)&DAT_0193ff08;
        }
        pppuVar10 = DAT_0193ff14;
        puStack_bc0 = (uint *)0x69b3f0;
        CritSection_ReleaseRef();
      }
      puStack_bc0 = (uint *)0x69b3f7;
      cVar3 = Obj_HasPendingWork();
      if (cVar3 != '\0') {
        puStack_bc0 = (uint *)0x69b406;
        puStack_bc0 = (uint *)Obj_ReleaseIfUnset();
        piStack_bc4 = (int *)0x69b412;
        piStack_bc4 = (int *)Obj_ReleaseIfUnset();
        piStack_bc8 = (int *)0xf3d774;
        piStack_bd0 = (int *)0x69b41e;
        pppuStack_bcc = pppuVar10;
        Log_PrintFormatted();
      }
      if ((*(byte *)(in_ECX + 0x4d1) & 4) == 0) {
        if (cVar4 == '\0') {
          puStack_bc0 = &uStack_b88;
          uStack_b88 = 3;
          piStack_bc4 = (int *)0x69b464;
          Party_SendAuthorityResponse();
        }
        else {
          puStack_bc0 = &uStack_b8c;
          uStack_b8c = 5;
          piStack_bc4 = (int *)0x69b44e;
          PartyDestinationResponseMessage::ctor_dtor();
        }
      }
      else {
        in_ECX[0x4b0] = 5;
      }
      puStack_bc0 = (uint *)(in_ECX + 0x518);
      piStack_bc4 = (int *)0x69b475;
      Net_UnregisterKeyLogged();
      in_ECX[0x581] = in_ECX[0x581] + 1;
      in_ECX[0x4d1] = 0;
      goto LAB_0069b6c0;
    }
    puStack_bc0 = (uint *)0x69b498;
    cVar3 = Class_IsDefaultRange();
    if ((cVar3 == '\0') && (uStack_b94 = 0, uStack_ba4 - in_ECX[0x576] < 0x65)) goto LAB_0069b6c0;
    in_ECX[0x576] = uStack_ba4;
    in_ECX[0x577] = iStack_ba0;
    puStack_bc0 = (uint *)0x69b4c6;
    Netlib::TrunkPortAddress::ctor_dtor();
    puStack_bc0 = (uint *)auStack_988;
    piStack_bc4 = in_ECX + 0x529;
    piStack_bc8 = in_ECX + 0x530;
    pppuStack_bcc = (undefined ***)0x69b4ea;
    piStack_b98 = piStack_bc8;
    cVar3 = Obj_CopyLookupFields();
    if (cVar3 == '\0') {
      pppuVar10 = DAT_0193ff04;
      if (DAT_0193ff04 == (undefined ***)0x0) {
        puStack_bc0 = (uint *)0x69b501;
        CritSect_EnterAddRef();
        if (DAT_0193ff04 == (undefined ***)0x0) {
          if ((DAT_01940024 & 0x20) == 0) {
            DAT_01940024 = DAT_01940024 | 0x20;
            puStack_bc0 = (uint *)0xf33e98;
            piStack_bc4 = (int *)0x2;
            iStack_4._0_1_ = 0x28;
            piStack_bc8 = (int *)0x69b536;
            LockFreeList_Push();
            iStack_4 = (uint)iStack_4._1_3_ << 8;
          }
          DAT_0193ff04 = (undefined ***)&DAT_0193fef8;
        }
        pppuVar10 = DAT_0193ff04;
        puStack_bc0 = (uint *)0x69b549;
        CritSection_ReleaseRef();
      }
      puStack_bc0 = (uint *)0x69b550;
      cVar4 = Obj_HasPendingWork();
      if (cVar4 != '\0') {
        puStack_bc0 = (uint *)0x69b563;
        puStack_bc0 = (uint *)Obj_ReleaseIfUnset();
        piStack_bc4 = (int *)0x69b56b;
        piStack_bc4 = (int *)Obj_ReleaseIfUnset();
        piStack_bc8 = (int *)0xf3d728;
        piStack_bd0 = (int *)0x69b577;
        pppuStack_bcc = pppuVar10;
        Log_PrintFormatted();
      }
      goto LAB_0069b6c0;
    }
    if ((*(byte *)(in_ECX + 0x4d1) & 4) == 0) {
      iVar5 = in_ECX[0x32a];
      piVar7 = (int *)(-(uint)(cVar4 != '\0') & uStack_b9c);
    }
    else {
      iVar5 = in_ECX[0x380];
      piVar7 = (int *)0x1;
    }
    puStack_bc0 = (uint *)(iVar5 + 0x48);
    piStack_bc4 = (int *)0x69b5b4;
    Obj_CopyInitFields();
    puStack_bc0 = (uint *)auStack_a28;
    piStack_bc4 = (int *)0x69b5c3;
    iVar5 = Netlib::Moniker::ctor_dtor();
    piStack_bc4 = *(int **)(iVar5 + 0x48);
    puStack_bc0 = *(uint **)(iVar5 + 0x4c);
    piStack_bc8 = (int *)0x69b5d6;
    piStack_bc8 = (int *)Checksum_XorFourShorts();
    pppuStack_bcc = (undefined ***)in_ECX[0x581];
    piStack_bd0 = piVar7;
    Netlib::Moniker::ctor_dtor(in_ECX + 0x560);
    puStack_bc0 = (uint *)uStack_93c;
    piStack_bc4 = (int *)uStack_940;
    piStack_bc8 = (int *)uStack_938;
    pppuStack_bcc = (undefined ***)0x69b610;
    Netlib::PortAddress::ctor_dtor();
    puStack_bc0 = (uint *)auStack_708;
    piStack_bc4 = aiStack_e0;
    piStack_bc8 = (int *)0x69b62a;
    Messenger_SendAndLog();
    puVar9 = DAT_0193fef4;
    if (DAT_0193fef4 == (undefined *)0x0) {
      puStack_bc0 = (uint *)0x69b639;
      CritSect_EnterAddRef();
      if (DAT_0193fef4 == (undefined *)0x0) {
        if ((DAT_01940024 & 0x40) == 0) {
          DAT_01940024 = DAT_01940024 | 0x40;
          puStack_bc0 = (uint *)0xf33e98;
          piStack_bc4 = (int *)0x1;
          iStack_4._0_1_ = 0x29;
          piStack_bc8 = (int *)0x69b66e;
          LockFreeList_Push();
          iStack_4 = (uint)iStack_4._1_3_ << 8;
        }
        DAT_0193fef4 = &DAT_0193fee8;
      }
      puVar9 = DAT_0193fef4;
      puStack_bc0 = (uint *)0x69b681;
      CritSection_ReleaseRef();
    }
    puStack_bc0 = (uint *)0x69b688;
    cVar4 = Obj_HasPendingWork();
    if (cVar4 == '\0') goto LAB_0069b6c0;
    puStack_bc0 = (uint *)in_ECX[0x581];
    piStack_bc4 = (int *)0x69b69a;
    piStack_bc4 = (int *)Obj_ReleaseIfUnset();
    pppuStack_bcc = (undefined ***)0x69b6a7;
    piStack_bc8 = piVar7;
    pppuStack_bcc = (undefined ***)Obj_ReleaseIfUnset();
    piStack_bd0 = (int *)0x69b6b1;
    piStack_bd0 = (int *)Obj_ReleaseIfUnset();
    pcVar11 = 
    "Sent game join reserve to %s, key %s, reserving %u slots keyed by %s, sequence number %u";
  }
  else {
    if ((uint)in_ECX[0x574] < uStack_ba4) {
      pppuVar10 = DAT_01940028;
      if (DAT_01940028 == (undefined ***)0x0) {
        puStack_bc0 = (uint *)0x69a542;
        CritSect_EnterAddRef();
        if (DAT_01940028 == (undefined ***)0x0) {
          if ((DAT_01940024 & 2) == 0) {
            DAT_01940024 = DAT_01940024 | 2;
            puStack_bc0 = (uint *)0xf33e98;
            piStack_bc4 = (int *)0x1;
            iStack_4._0_1_ = 0x24;
            piStack_bc8 = (int *)0x69a577;
            LockFreeList_Push();
            iStack_4 = (uint)iStack_4._1_3_ << 8;
          }
          DAT_01940028 = (undefined ***)&DAT_01940018;
        }
        pppuVar10 = DAT_01940028;
        puStack_bc0 = (uint *)0x69a58a;
        CritSection_ReleaseRef();
      }
      puStack_bc0 = (uint *)0x69a591;
      cVar3 = Obj_HasPendingWork();
      if (cVar3 != '\0') {
        puStack_bc0 = (uint *)0x69a5a0;
        puStack_bc0 = (uint *)Obj_ReleaseIfUnset();
        piStack_bc4 = (int *)0x69a5ac;
        piStack_bc4 = (int *)Obj_ReleaseIfUnset();
        piStack_bc8 = (int *)0xf3db28;
        piStack_bd0 = (int *)0x69a5b8;
        pppuStack_bcc = pppuVar10;
        Log_PrintFormatted();
      }
      if ((*(byte *)(in_ECX + 0x4d1) & 4) == 0) {
        if (cVar4 == '\0') {
          puStack_bc0 = &uStack_b3c;
          uStack_b3c = 1;
          piStack_bc4 = (int *)0x69b133;
          Party_SendAuthorityResponse();
        }
        else {
          puStack_bc0 = &uStack_b90;
          uStack_b90 = 3;
          piStack_bc4 = (int *)0x69b117;
          PartyDestinationResponseMessage::ctor_dtor();
        }
      }
      else {
        in_ECX[0x4b0] = 3;
      }
      in_ECX[0x580] = in_ECX[0x580] + 1;
      puStack_bc0 = (uint *)(in_ECX + 0x4d2);
      piStack_bc4 = (int *)0x69b14b;
      Net_UnregisterKeyLogged();
      in_ECX[0x4d1] = 0;
      goto LAB_0069b6c0;
    }
    puStack_bc0 = (uint *)0x69b167;
    cVar3 = Class_IsDefaultRange();
    if ((cVar3 == '\0') && (uStack_b94 = 0, uStack_ba4 - in_ECX[0x576] < 0x65)) goto LAB_0069b6c0;
    in_ECX[0x577] = iStack_ba0;
    in_ECX[0x576] = uStack_ba4;
    puStack_bc0 = (uint *)0x69b195;
    Netlib::TrunkPortAddress::ctor_dtor();
    puStack_bc0 = (uint *)auStack_930;
    piStack_bc4 = in_ECX + 0x4e3;
    piStack_bc8 = in_ECX + 0x4ea;
    pppuStack_bcc = (undefined ***)0x69b1b9;
    piStack_b98 = piStack_bc8;
    cVar3 = Obj_CopyLookupFields();
    if (cVar3 == '\0') {
      pppuVar10 = DAT_0193ff34;
      if (DAT_0193ff34 == (undefined ***)0x0) {
        puStack_bc0 = (uint *)0x69b1d0;
        CritSect_EnterAddRef();
        if (DAT_0193ff34 == (undefined ***)0x0) {
          if ((DAT_01940024 & 4) == 0) {
            DAT_01940024 = DAT_01940024 | 4;
            puStack_bc0 = (uint *)0xf33e98;
            piStack_bc4 = (int *)0x2;
            iStack_4._0_1_ = 0x25;
            piStack_bc8 = (int *)0x69b205;
            LockFreeList_Push();
            iStack_4 = (uint)iStack_4._1_3_ << 8;
          }
          DAT_0193ff34 = (undefined ***)&DAT_0193ff28;
        }
        pppuVar10 = DAT_0193ff34;
        puStack_bc0 = (uint *)0x69b218;
        CritSection_ReleaseRef();
      }
      puStack_bc0 = (uint *)0x69b21f;
      cVar4 = Obj_HasPendingWork();
      if (cVar4 != '\0') {
        puStack_bc0 = (uint *)0x69b232;
        puStack_bc0 = (uint *)Obj_ReleaseIfUnset();
        piStack_bc4 = (int *)0x69b23a;
        piStack_bc4 = (int *)Obj_ReleaseIfUnset();
        piStack_bc8 = (int *)0xf3d810;
        piStack_bd0 = (int *)0x69b246;
        pppuStack_bcc = pppuVar10;
        Log_PrintFormatted();
      }
      goto LAB_0069b6c0;
    }
    if ((*(byte *)(in_ECX + 0x4d1) & 4) == 0) {
      iVar5 = in_ECX[0x32a];
      piVar7 = (int *)(-(uint)(cVar4 != '\0') & uStack_b9c);
    }
    else {
      iVar5 = in_ECX[0x380];
      piVar7 = (int *)0x1;
    }
    puStack_bc0 = (uint *)(iVar5 + 0x48);
    piStack_bc4 = (int *)0x69b283;
    Obj_CopyInitFields();
    puStack_bc0 = (uint *)0x69b28e;
    puStack_bc0 = (uint *)Checksum_XorFourShorts();
    piStack_bc4 = (int *)in_ECX[0x580];
    piStack_bc8 = (int *)(uint)*(byte *)(in_ECX + 0x57c);
    piStack_bd0 = in_ECX + 0x560;
    pppuStack_bcc = (undefined ***)piVar7;
    Netlib::Moniker::ctor_dtor();
    puStack_bc0 = (uint *)uStack_8e4;
    piStack_bc4 = (int *)uStack_8e8;
    piStack_bc8 = (int *)uStack_8e0;
    pppuStack_bcc = (undefined ***)0x69b2d0;
    Netlib::PortAddress::ctor_dtor();
    puStack_bc0 = (uint *)auStack_6b8;
    piStack_bc4 = aiStack_490;
    piStack_bc8 = (int *)0x69b2ea;
    Messenger_SendAndLog();
    puVar9 = DAT_0193ff24;
    if (DAT_0193ff24 == (undefined *)0x0) {
      puStack_bc0 = (uint *)0x69b2f9;
      CritSect_EnterAddRef();
      if (DAT_0193ff24 == (undefined *)0x0) {
        if ((DAT_01940024 & 8) == 0) {
          DAT_01940024 = DAT_01940024 | 8;
          puStack_bc0 = (uint *)0xf33e98;
          piStack_bc4 = (int *)0x1;
          iStack_4._0_1_ = 0x26;
          piStack_bc8 = (int *)0x69b32e;
          LockFreeList_Push();
          iStack_4 = (uint)iStack_4._1_3_ << 8;
        }
        DAT_0193ff24 = &DAT_0193ff18;
      }
      puVar9 = DAT_0193ff24;
      puStack_bc0 = (uint *)0x69b341;
      CritSection_ReleaseRef();
    }
    puStack_bc0 = (uint *)0x69b348;
    cVar4 = Obj_HasPendingWork();
    if (cVar4 == '\0') goto LAB_0069b6c0;
    puStack_bc0 = (uint *)in_ECX[0x580];
    piStack_bc4 = (int *)0x69b35e;
    piStack_bc4 = (int *)Obj_ReleaseIfUnset();
    pppuStack_bcc = (undefined ***)0x69b36b;
    piStack_bc8 = piVar7;
    pppuStack_bcc = (undefined ***)Obj_ReleaseIfUnset();
    piStack_bd0 = (int *)0x69b375;
    piStack_bd0 = (int *)Obj_ReleaseIfUnset();
    pcVar11 = 
    "Sent party join reserve to %s, key %s, reserving %u slots keyed by %s, sequence number %u";
  }
  Log_PrintFormatted(puVar9,pcVar11);
LAB_0069b6c0:
  iStack_4 = 0xffffffff;
  puStack_bc0 = (uint *)0x69b6d0;
  Network_CheckLockHoldTime();
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)auStack_ba8);
  return;
}



// 0069b700  w__vswprintf_c_l

void w__vswprintf_c_l(wchar_t *param_1,wchar_t *param_2,char param_3)

{
  size_t in_EDX;
  
  _vswprintf_c_l(param_1,in_EDX,param_2,(_locale_t)0x0,&param_3);
  return;
}



// 0069b760  Netlib_SerializeBitsByState

/* AI guess (low): Mode_DispatchOnState - dispatches to one of two handlers by state value
   AI name (med): reads or writes bits depending on state value */

void Netlib_SerializeBitsByState(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 2) {
    BitStream_ReadBitsChecked(param_2,param_3);
    return;
  }
  Bitstream_WriteBits(param_2,param_3);
  return;
}



// 0069b8a0  PCNetwork::GameUser::ctor_dtor

void PCNetwork::GameUser::ctor_dtor(void)

{
  int iVar1;
  uint uVar2;
  undefined4 *in_ECX;
  int *piVar3;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_00e49956;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_e + -0xe);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  local_4 = 0;
  Class_LogPlayerDropped();
  if ((*(char *)((int)in_ECX + 0x1f5) == '\0') && (DAT_01278d08 != 0)) {
    VoiceMgr_UnregisterRemoteTalker(in_ECX);
  }
  piVar3 = DAT_019417d4;
  if (DAT_019417d4 == (int *)0x0) {
    CritSect_EnterAddRef(uVar2);
    if (DAT_019417d4 == (int *)0x0) {
      if ((DAT_019417d0 & 1) == 0) {
        DAT_019417d0 = DAT_019417d0 | 1;
        local_4._0_1_ = 1;
        LockFreeList_Push(1,"game-user");
        local_4 = (uint)local_4._1_3_ << 8;
      }
      DAT_019417d4 = &DAT_019417c4;
    }
    piVar3 = DAT_019417d4;
    CritSection_ReleaseRef();
  }
  iVar1 = *piVar3;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar3[1])) {
    if (*(char *)(in_ECX + 0x17) == '\0') {
      (**(code **)in_ECX[0x16])();
    }
    Log_PrintFormatted(piVar3,"game user removed: %s GTAG#%S",in_ECX + 0x17,in_ECX + 0x3d);
  }
  local_4 = 0xffffffff;
  Netlib::User::ctor_dtor();
  ExceptionList = local_c;
  return;
}



// 0069b9c0  Obj_ClearFlags1F1

/* AI guess (low): Obj_ClearFlags1F1 - clears three flag bytes
   AI name (med): clears three flag bytes at 0x1f1, 0x1f2, 0x1f6 */

void Obj_ClearFlags1F1(void)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x1f1) = 0;
  *(undefined1 *)(in_ECX + 0x1f2) = 0;
  *(undefined1 *)(in_ECX + 0x1f6) = 0;
  return;
}



// 0069b9e0  Timer_StartPerfCounter

/* AI name (high): QueryPerformanceCounter start time stored */

void Timer_StartPerfCounter(void)

{
  int in_ECX;
  float10 fVar1;
  undefined8 local_8;
  
  *(undefined1 *)(in_ECX + 0x1f6) = 1;
  local_8 = w_QueryPerformanceCounter();
  fVar1 = (float10)Math_ScaleInt64ToFloat(&local_8);
  *(double *)(in_ECX + 0x1e8) = (double)fVar1;
  return;
}



// 0069ba20  Timer_ElapsedSeconds

/* AI name (med): QueryPerformanceCounter then float conversion */

float10 Timer_ElapsedSeconds(void)

{
  int in_ECX;
  float10 fVar1;
  undefined8 local_8;
  
  local_8 = w_QueryPerformanceCounter();
  fVar1 = (float10)Math_ScaleInt64ToFloat(&local_8);
  return fVar1 - (float10)*(double *)(in_ECX + 0x1e8);
}



// 0069bab0  PCNetwork::GameUserTransaction::vf03

void PCNetwork::GameUserTransaction::vf03(int param_1)

{
  undefined4 in_ECX;
  
  __RTDynamicCast(*(undefined4 *)(param_1 + 0x30),0,&Netlib::DyconetConnection::RTTI_Type_Descriptor
                  ,&GameConnection::RTTI_Type_Descriptor,0);
  ::Stub_Empty(in_ECX);
  return;
}



// 0069bae0  PCNetwork::GameUserTransaction::vf04

void PCNetwork::GameUserTransaction::vf04(int param_1)

{
  undefined4 in_ECX;
  
  __RTDynamicCast(*(undefined4 *)(param_1 + 0x30),0,&Netlib::DyconetConnection::RTTI_Type_Descriptor
                  ,&GameConnection::RTTI_Type_Descriptor,0);
  GameUser_TryAdd(in_ECX);
  return;
}



// 0069bc30  Netlib::DyconetConnectionIdentifier::ctor_dtor

void Netlib::DyconetConnectionIdentifier::ctor_dtor(undefined4 *param_1)

{
  undefined4 uVar1;
  int in_ECX;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if (in_ECX == -0x2a0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)(in_ECX + 0x2e8);
  }
  uVar1 = puVar2[1];
  param_1[0x12] = *puVar2;
  param_1[0x13] = uVar1;
  puVar4 = (undefined4 *)(in_ECX + 0x2a4);
  puVar2 = param_1;
  for (iVar3 = 0x10; puVar2 = puVar2 + 1, iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar2 = *puVar4;
    puVar4 = puVar4 + 1;
  }
  *param_1 = vftable;
  return;
}



// 0069bc70  PCNetwork::GameUser::vf00

void PCNetwork::GameUser::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 0069bca0  Net_CheckTeamBalance

/* AI guess (low): Thunk_CleanupPair - Calls two cleanup helpers then deallocator
   AI name (med): counts users per team, compares against current team */

undefined4 Net_CheckTeamBalance(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int in_ECX;
  
  cVar1 = Query_IsListEmpty();
  if ((cVar1 == '\0') || (*(int *)(in_ECX + 0x18c) == -0x80000000)) {
    return 1;
  }
  uVar2 = (**(code **)(*DAT_0127905c + 0xd0))();
  iVar3 = std::bad_alloc::ctor_dtor
                    (-(uint)((int)((ulonglong)uVar2 * 4 >> 0x20) != 0) |
                     (uint)((ulonglong)uVar2 * 4));
  Net_CountUsersByTeam(iVar3,uVar2);
  uVar4 = 0;
  if (uVar2 != 0) {
    while ((uVar4 == *(uint *)(in_ECX + 0x18c) ||
           (*(uint *)(iVar3 + *(uint *)(in_ECX + 0x18c) * 4) <= *(uint *)(iVar3 + uVar4 * 4)))) {
      uVar4 = uVar4 + 1;
      if (uVar2 <= uVar4) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(iVar3,DAT_011e86d8);
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(iVar3,DAT_011e86d8);
}



// 0069bf50  Netlib_CheckAndDispatchState

/* AI guess (low): Net_CheckAndDispatch - checks state flag then dispatches action
   AI name (med): checks state flag then dispatches action */

void Netlib_CheckAndDispatchState(int param_1)

{
  int iVar1;
  int in_ECX;
  undefined4 uStack_4;
  
  iVar1 = param_1;
  if (*(int *)(in_ECX + 4) == 2) {
    uStack_4 = in_ECX;
    BitStream_ReadBool((int)&uStack_4 + 3);
    if (uStack_4._3_1_ == '\0') {
      Wrap_Call0062ED50(param_1);
      return;
    }
  }
  else {
    param_1 = CONCAT31(param_1._1_3_,*(int *)(param_1 + 0x44) == -0x80000000);
    Bitset_AppendBit(&param_1);
    if ((char)param_1 == '\0') {
      Wrap_Call0062EB30(iVar1);
    }
  }
  return;
}



// 0069bfb0  Net_CreateUserIdentifier

/* WARNING: Removing unreachable block (ram,0x0069bff1) */
/* AI name (med): Allocates 0x2F0 UserIdentifier, sets type 2 */

void Net_CreateUserIdentifier(void)

{
  int iVar1;
  int unaff_retaddr;
  
  iVar1 = (**(code **)(*DAT_0153caa8 + 0xc))(0x2f0);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = Netlib::UserIdentifier::ctor_dtor();
  }
  *(undefined4 *)(iVar1 + 0xd0) = 2;
  *(undefined4 *)(iVar1 + 0x120) = uRam00000080;
  *(undefined4 *)(iVar1 + 0x124) = uRam00000084;
  *(undefined1 *)(iVar1 + 0xdc) = 0;
  if (unaff_retaddr == 0) {
    *(undefined4 *)(iVar1 + 0x250) = uRam00000000;
    *(undefined1 *)(iVar1 + 0x210) = 0;
    return;
  }
  *(undefined4 *)(iVar1 + 0x250) = *(undefined4 *)(unaff_retaddr + 0x44);
  *(undefined1 *)(iVar1 + 0x210) = 0;
  return;
}



// 0069c040  PCNetwork::GameUser::vf01

void PCNetwork::GameUser::vf01(void)

{
  int in_ECX;
  
  Netlib_UserCtor(in_ECX + 0x58,in_ECX + 0xc,in_ECX + 0xa8,in_ECX + 0xf0,in_ECX + 0xf4,
                  in_ECX + 0x134,*(undefined4 *)(in_ECX + 0x138),in_ECX + 0x148,in_ECX + 400,
                  in_ECX + 0x1d8,in_ECX + 0x1dc,*(undefined1 *)(in_ECX + 500),
                  *(undefined1 *)(in_ECX + 0x1f1),*(undefined1 *)(in_ECX + 0x1f2),in_ECX + 0x1f8,
                  *(undefined1 *)(in_ECX + 499));
  return;
}



// 0069c0c0  Net_SendDyconetHiveRequest

/* AI name (high): dyconet hive transaction request message */

void Net_SendDyconetHiveRequest(undefined4 param_1)

{
  char cVar1;
  undefined4 uVar2;
  int in_ECX;
  
  cVar1 = Net_CheckTeamBalance();
  if (cVar1 != '\0') {
    uVar2 = Net_CreateUserIdentifier(in_ECX + 0x58,param_1);
    Netlib::DyconetHiveTransactionRequestMessage::ctor_dtor(uVar2);
  }
  return;
}



// 0069c0f0  PCNetwork::GameUserTransaction::vf01

void PCNetwork::GameUserTransaction::vf01(int param_1)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  
  Netlib::Transaction::vf01(param_1);
  piVar1 = (int *)(in_ECX + 0xd0);
  if (*(int *)(param_1 + 4) == 2) {
    Init_ZeroAndWrap(piVar1);
  }
  else {
    Wrap_WriteBitsField_0062eb30(piVar1);
  }
  if (*(int *)(param_1 + 4) == 2) {
    Thunk_BitstreamReadU64();
  }
  else {
    Wrap_ShiftU64Pair(in_ECX + 0xd8);
  }
  if (*piVar1 == 0) {
    if (*(int *)(param_1 + 4) == 2) {
      Wrap_0062ed70(in_ECX + 0x170);
    }
    else {
      Wrap_WriteBitsCode5(in_ECX + 0x170);
    }
    if (*(int *)(param_1 + 4) == 2) {
      Wrap_CallFlag3_0062f780(in_ECX + 0x1b8);
    }
    else {
      Wrap_SetMode3(in_ECX + 0x1b8);
    }
    if (*(int *)(param_1 + 4) == 2) {
      Bitstream_Read16x32(in_ECX + 0x1bc);
    }
    else {
      Bitstream_Write16x32(in_ECX + 0x1bc);
    }
    Class_ConditionalAdd(in_ECX + 0x1fc);
    if (*(int *)(param_1 + 4) == 2) {
      BitStream_ReadBitsChecked(in_ECX + 0x200,0x20);
    }
    else {
      Bitstream_WriteBits(in_ECX + 0x200,0x20);
    }
    if (*(int *)(param_1 + 4) == 2) {
      Obj_ResetSubobject(in_ECX + 0x128);
    }
    else {
      Class_ResetSubobject(in_ECX + 0x128);
    }
  }
  iVar2 = *piVar1;
  if (((iVar2 == 0) || (iVar2 == 2)) || (iVar2 == 10)) {
    Netlib_CheckAndDispatchState(in_ECX + 0x20c);
  }
  if ((*piVar1 == 0) || (*piVar1 == 3)) {
    Net_TryDispatchByState(in_ECX + 0x254);
  }
  if ((*piVar1 == 0) || (*piVar1 == 4)) {
    if (*(int *)(param_1 + 4) == 2) {
      BitStream_ReadBool(in_ECX + 0x29c);
    }
    else {
      Bitset_AppendBit(in_ECX + 0x29c);
    }
  }
  if ((*piVar1 == 0) || (*piVar1 == 0xb)) {
    if (*(int *)(param_1 + 4) == 2) {
      BitStream_ReadBool(in_ECX + 0x29f);
    }
    else {
      Bitset_AppendBit(in_ECX + 0x29f);
    }
  }
  if ((*piVar1 == 0) || (*piVar1 == 5)) {
    if (*(int *)(param_1 + 4) == 2) {
      BitStream_ReadBool(in_ECX + 0x29d);
    }
    else {
      Bitset_AppendBit(in_ECX + 0x29d);
    }
  }
  if ((*piVar1 == 0) || (*piVar1 == 7)) {
    if (*(int *)(param_1 + 4) == 2) {
      Obj_ForwardByState(in_ECX + 0x204);
    }
    else {
      Wrap_CallByModeFlag20(in_ECX + 0x204);
    }
  }
  if ((*piVar1 == 0) || (*piVar1 == 8)) {
    if (*(int *)(param_1 + 4) == 2) {
      Wrap_DispatchType3(in_ECX + 0x208);
    }
    else {
      Wrap_SendCode3Variant(in_ECX + 0x208);
    }
  }
  if ((*piVar1 == 0) || (*piVar1 == 6)) {
    if (*(int *)(param_1 + 4) == 2) {
      BitStream_ReadBool(in_ECX + 0x29e);
    }
    else {
      Bitset_AppendBit(in_ECX + 0x29e);
    }
  }
  if ((*piVar1 == 0) || (*piVar1 == 9)) {
    Msg_WriteFlagAndQueue(in_ECX + 0x2a0);
  }
  return;
}



// 0069c320  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(undefined4 *param_1,int param_2)

{
  uint *puVar1;
  int *piVar2;
  size_t sVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  undefined **ppuVar7;
  LONG LVar8;
  void *pvVar9;
  undefined4 *in_ECX;
  byte *pbVar10;
  byte *pbVar11;
  undefined **ppuVar12;
  int iVar13;
  int iVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  undefined **local_d4;
  int local_d0;
  undefined **local_cc;
  undefined4 local_c8;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined **local_a0 [3];
  byte local_94 [132];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4998b;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_d4;
  ExceptionList = &local_c;
  memset(local_94,0,0x82);
  local_cc = *(undefined ***)(param_2 + 0x48);
  local_c8 = *(undefined4 *)(param_2 + 0x4c);
  Crypto_DeriveKey32(&local_cc,8,&local_c0);
  w__vswprintf_c_l(local_94,L"%08x%08x%08x%08x%08x%08x%08x%08x",local_c0,local_bc,local_b8,local_b4,
                   local_b0,local_ac,local_a8,local_a4);
  iVar13 = 0;
  if (0 < (int)in_ECX[4]) {
    do {
      sVar3 = wcsnlen(*(wchar_t **)(in_ECX[3] + iVar13 * 4),0x7fffffff);
      if (0x40 < (int)sVar3) {
        sVar3 = 0x40;
      }
      pbVar11 = *(byte **)(iVar13 * 4 + in_ECX[3]);
      pbVar10 = local_94;
      for (uVar4 = sVar3 * 2; 3 < uVar4; uVar4 = uVar4 - 4) {
        if (*(int *)pbVar11 != *(int *)pbVar10) goto LAB_0069c438;
        pbVar10 = pbVar10 + 4;
        pbVar11 = pbVar11 + 4;
      }
      if (uVar4 == 0) {
LAB_0069c495:
        iVar5 = 0;
      }
      else {
LAB_0069c438:
        iVar14 = (uint)*pbVar11 - (uint)*pbVar10;
        if (iVar14 == 0) {
          if (uVar4 == 1) goto LAB_0069c495;
          iVar14 = (uint)pbVar11[1] - (uint)pbVar10[1];
          if (iVar14 == 0) {
            if (uVar4 == 2) goto LAB_0069c495;
            iVar14 = (uint)pbVar11[2] - (uint)pbVar10[2];
            if (iVar14 == 0) {
              if ((uVar4 == 3) || (iVar14 = (uint)pbVar11[3] - (uint)pbVar10[3], iVar14 == 0))
              goto LAB_0069c495;
            }
          }
        }
        iVar5 = 1;
        if (iVar14 < 1) {
          iVar5 = -1;
        }
      }
      if (iVar5 == 0) {
        ctor_dtor(local_94);
        puVar16 = (undefined4 *)(in_ECX[1] + iVar13 * 0x40);
        goto LAB_0069c7e9;
      }
      iVar13 = iVar13 + 1;
    } while (iVar13 < (int)in_ECX[4]);
  }
  if ((int)in_ECX[4] < 100) {
    WString_Assign(local_94);
    ppuVar12 = (undefined **)in_ECX[4];
    ppuVar7 = (undefined **)((int)ppuVar12 + 1);
    local_4 = 0;
    local_cc = ppuVar12;
    if (ppuVar7 != ppuVar12) {
      if ((int)ppuVar7 < 1) {
        pvVar9 = (void *)in_ECX[3];
        if (pvVar9 != (void *)0x0) {
          _eh_vector_destructor_iterator_(pvVar9,4,*(int *)((int)pvVar9 + -4),StrBuf_Release);
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease((int)pvVar9 + -4,DAT_011e86d8);
        }
        in_ECX[3] = 0;
      }
      else {
        uVar4 = -(uint)((int)(ZEXT48(ppuVar7) * 4 >> 0x20) != 0) | (uint)(ZEXT48(ppuVar7) * 4);
        puVar6 = (uint *)Mem_AllocWithTlsHeap(-(uint)(0xfffffffb < uVar4) | uVar4 + 4,DAT_011e86e0);
        if (puVar6 == (uint *)0x0) {
          std::exception::exception((exception *)&local_cc,&PTR_s_bad_allocation_010fffc0,1);
          local_cc = vftable;
                    /* WARNING: Subroutine does not return */
          _CxxThrowException(&local_cc,(ThrowInfo *)&DAT_01050758);
        }
        puVar1 = puVar6 + 1;
        *puVar6 = (uint)ppuVar7;
        _eh_vector_constructor_iterator_
                  (puVar1,4,(int)ppuVar7,(_func_void_void_ptr *)&LAB_00410480,StrBuf_Release);
        if (in_ECX[3] != 0) {
          local_d4 = ppuVar7;
          if ((int)in_ECX[4] <= (int)ppuVar7) {
            local_d4 = (undefined **)in_ECX[4];
          }
          if (local_d4 != (undefined **)0x0) {
            do {
              iVar13 = in_ECX[3];
              ppuVar7 = (undefined **)((int)local_d4 - 1);
              local_d4 = ppuVar7;
              if ((puVar1[(int)ppuVar7] != 0) &&
                 (LVar8 = InterlockedDecrement((LONG *)(puVar1[(int)ppuVar7] - 4)), LVar8 == 0)) {
                    /* WARNING: Subroutine does not return */
                Mem_FreeOrRelease(puVar1[(int)ppuVar7] - 4,DAT_011e86d8);
              }
              uVar4 = *(uint *)(iVar13 + (int)ppuVar7 * 4);
              puVar1[(int)ppuVar7] = uVar4;
              if (uVar4 != 0) {
                InterlockedIncrement((LONG *)(uVar4 - 4));
              }
            } while (local_d4 != (undefined **)0x0);
            ppuVar12 = local_cc;
          }
          pvVar9 = (void *)in_ECX[3];
          if (pvVar9 != (void *)0x0) {
            _eh_vector_destructor_iterator_(pvVar9,4,*(int *)((int)pvVar9 + -4),StrBuf_Release);
                    /* WARNING: Subroutine does not return */
            Mem_FreeOrRelease((int)pvVar9 + -4,DAT_011e86d8);
          }
        }
        in_ECX[3] = puVar1;
      }
      in_ECX[4] = (int)ppuVar12 + 1;
    }
    piVar2 = (int *)(in_ECX[3] + (int)ppuVar12 * 4);
    if ((*piVar2 != 0) && (LVar8 = InterlockedDecrement((LONG *)(*piVar2 + -4)), LVar8 == 0)) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*piVar2 + -4,DAT_011e86d8);
    }
    *piVar2 = local_d0;
    if (local_d0 != 0) {
      InterlockedIncrement((LONG *)(local_d0 + -4));
    }
    local_4 = 0xffffffff;
    if ((local_d0 != 0) && (LVar8 = InterlockedDecrement((LONG *)(local_d0 + -4)), LVar8 == 0)) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_d0 + -4,DAT_011e86d8);
    }
    local_cc = (undefined **)in_ECX[2];
    ppuVar7 = (undefined **)((int)local_cc + 1);
    if (ppuVar7 != local_cc) {
      if ((int)ppuVar7 < 1) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(in_ECX[1],DAT_011e86d8);
      }
      pvVar9 = (void *)Mem_AllocWithTlsHeap
                                 (-(uint)((int)(ZEXT48(ppuVar7) * 0x40 >> 0x20) != 0) |
                                  (uint)(ZEXT48(ppuVar7) * 0x40),DAT_011e86e0);
      if (pvVar9 == (void *)0x0) {
        std::exception::exception((exception *)local_a0,&PTR_s_bad_allocation_010fffc0,1);
        local_a0[0] = vftable;
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(local_a0,(ThrowInfo *)&DAT_01050758);
      }
      _vector_constructor_iterator_
                (pvVar9,0x40,(int)ppuVar7,(_func_void_ptr_void_ptr *)&LAB_00401474);
      if (in_ECX[1] != 0) {
        ppuVar12 = (undefined **)in_ECX[2];
        if ((int)ppuVar7 < (int)in_ECX[2]) {
          ppuVar12 = ppuVar7;
        }
        if (ppuVar12 != (undefined **)0x0) {
          iVar13 = (int)ppuVar12 << 6;
          do {
            iVar13 = iVar13 + -0x40;
            ppuVar12 = (undefined **)((int)ppuVar12 - 1);
            puVar16 = (undefined4 *)(in_ECX[1] + iVar13);
            puVar15 = (undefined4 *)(iVar13 + (int)pvVar9);
            for (iVar14 = 0x10; iVar14 != 0; iVar14 = iVar14 + -1) {
              *puVar15 = *puVar16;
              puVar16 = puVar16 + 1;
              puVar15 = puVar15 + 1;
            }
          } while (ppuVar12 != (undefined **)0x0);
        }
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(in_ECX[1],DAT_011e86d8);
      }
      in_ECX[1] = pvVar9;
      in_ECX[2] = (int)local_cc + 1;
    }
    puVar16 = (undefined4 *)((int)local_cc * 0x40 + in_ECX[1]);
LAB_0069c7e9:
    for (iVar13 = 0x10; iVar13 != 0; iVar13 = iVar13 + -1) {
      *puVar16 = *param_1;
      param_1 = param_1 + 1;
      puVar16 = puVar16 + 1;
    }
  }
  else {
    if (99 < (uint)in_ECX[5]) {
      in_ECX[5] = 0;
    }
    ctor_dtor(local_94);
    puVar16 = (undefined4 *)(in_ECX[5] * 0x40 + in_ECX[1]);
    for (iVar13 = 0x10; iVar13 != 0; iVar13 = iVar13 + -1) {
      *puVar16 = *param_1;
      param_1 = param_1 + 1;
      puVar16 = puVar16 + 1;
    }
    in_ECX[5] = in_ECX[5] + 1;
  }
  (**(code **)*in_ECX)();
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_d4);
  return;
}



// 0069c830  Netlib::Moniker::ctor_dtor

void Netlib::Moniker::ctor_dtor
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
               undefined4 *param_9,undefined4 *param_10,undefined4 *param_11,undefined4 *param_12,
               undefined1 *param_13,undefined1 param_14,undefined1 param_15,undefined4 *param_16,
               undefined1 param_17)

{
  undefined4 uVar1;
  uint uVar2;
  int *piVar3;
  undefined4 *in_ECX;
  undefined4 *puVar4;
  int iVar5;
  bool bVar6;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e499d6;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_e + -0x12);
  ExceptionList = &local_c;
  UserIdentifier::ctor_dtor(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  puVar4 = (undefined4 *)0x0;
  local_4 = 0;
  *in_ECX = PCNetwork::GameUser::vftable;
  if (param_9 != (undefined4 *)0x0) {
    puVar4 = param_9 + 0x11;
  }
  in_ECX[99] = *puVar4;
  in_ECX[0x52] = vftable;
  puVar4 = in_ECX + 0x53;
  for (iVar5 = 0x10; param_9 = param_9 + 1, iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar4 = *param_9;
    puVar4 = puVar4 + 1;
  }
  in_ECX[0x52] = PCNetwork::TeamIdentifier::vftable;
  if (param_10 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4 = param_10 + 0x11;
  }
  in_ECX[0x75] = *puVar4;
  in_ECX[100] = vftable;
  puVar4 = in_ECX + 0x65;
  for (iVar5 = 0x10; param_10 = param_10 + 1, iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar4 = *param_10;
    puVar4 = puVar4 + 1;
  }
  in_ECX[100] = PCNetwork::RaceIdentifier::vftable;
  in_ECX[0x76] = *param_11;
  in_ECX[0x77] = *param_12;
  *(undefined1 *)((int)in_ECX + 0x1f1) = param_14;
  *(undefined1 *)((int)in_ECX + 0x1f2) = param_15;
  *(undefined1 *)(in_ECX + 0x7c) = 0;
  *(undefined1 *)((int)in_ECX + 499) = param_17;
  *(undefined1 *)(in_ECX + 0x7d) = *param_13;
  *(undefined1 *)((int)in_ECX + 0x1f6) = 0;
  if (param_16 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4 = param_16 + 0x12;
  }
  in_ECX[0x90] = *puVar4;
  uVar1 = puVar4[1];
  in_ECX[0x7e] = vftable;
  in_ECX[0x91] = uVar1;
  puVar4 = in_ECX + 0x7f;
  for (iVar5 = 0x10; param_16 = param_16 + 1, iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar4 = *param_16;
    puVar4 = puVar4 + 1;
  }
  in_ECX[0x7e] = DyconetConnectionIdentifier::vftable;
  in_ECX[0x78] = &DAT_0193e520;
  if (param_4 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)(param_4 + 0x44);
  }
  bVar6 = *(int *)(DAT_0193f320 + 0xdc) == *piVar3;
  *(bool *)((int)in_ECX + 0x1f5) = bVar6;
  if ((!bVar6) && (DAT_01278d08 != 0)) {
    VoiceMgr_RegisterRemoteTalker(param_1,in_ECX);
  }
  AK::SoundEngine::RenderAudio_dup();
  std::bad_alloc::ctor_dtor(param_6,param_3);
  piVar3 = DAT_019417e8;
  if (DAT_019417e8 == (int *)0x0) {
    CritSect_EnterAddRef(uVar2);
    if (DAT_019417e8 == (int *)0x0) {
      if ((DAT_019417e4 & 1) == 0) {
        DAT_019417e4 = DAT_019417e4 | 1;
        local_4._0_1_ = 1;
        LockFreeList_Push(1,"game-user");
        local_4 = (uint)local_4._1_3_ << 8;
      }
      DAT_019417e8 = &DAT_019417d8;
    }
    piVar3 = DAT_019417e8;
    CritSection_ReleaseRef();
  }
  iVar5 = *piVar3;
  if ((((*(char *)(iVar5 + 9) != '\0') || (*(char *)(iVar5 + 10) != '\0')) ||
      (*(char *)(iVar5 + 0xb) != '\0')) && (*(int *)(iVar5 + 0x6c) <= piVar3[1])) {
    uVar1 = in_ECX[0x4d];
    if (*(char *)(in_ECX + 0x17) == '\0') {
      (**(code **)in_ECX[0x16])();
    }
    Log_PrintFormatted(piVar3,"game user added: %s GTAG#%S skill%d",in_ECX + 0x17,in_ECX + 0x3d,
                       uVar1);
  }
  ExceptionList = local_c;
  return;
}



// 0069cab0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int param_1)

{
  undefined1 uVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  int in_ECX;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined *puVar11;
  undefined *puVar12;
  bool bVar13;
  char *pcVar14;
  undefined1 local_c9;
  undefined **local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined **local_bc [3];
  int local_b0;
  undefined **local_ac;
  undefined4 local_a8 [17];
  undefined4 local_64;
  undefined4 local_60;
  undefined1 auStack_5c [80];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e49a90;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(local_bc + -8);
  ExceptionList = &local_c;
  List_FindNodeByKey48(&local_c8,param_1 + 0xd8);
  puVar12 = DAT_01941858;
  puVar8 = DAT_01941838;
  puVar9 = DAT_01941828;
  puVar10 = DAT_01941818;
  puVar11 = DAT_01941808;
  if (*(int *)(param_1 + 0xd0) == 0) {
    local_b0 = Mem_AllocWithTlsHeap(0x248,DAT_011e86d8);
    if (local_b0 == 0) {
      std::exception::exception((exception *)local_bc,&PTR_s_bad_allocation_010fffc0,1);
      local_bc[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_bc,(ThrowInfo *)&DAT_01050758);
    }
    local_c9 = *(undefined1 *)(param_1 + 0x29e);
    local_c8 = (undefined **)CONCAT31(local_c8._1_3_,*(undefined1 *)(param_1 + 0x29f));
    local_4 = 0;
    if (param_1 == -0x2a0) {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      puVar5 = (undefined4 *)(param_1 + 0x2e8);
    }
    local_64 = *puVar5;
    local_60 = puVar5[1];
    local_c0 = *(undefined4 *)(param_1 + 0x208);
    uVar1 = *(undefined1 *)(param_1 + 0x29d);
    puVar5 = (undefined4 *)(param_1 + 0x2a4);
    puVar7 = local_a8;
    for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar7 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar7 = puVar7 + 1;
    }
    local_c4 = *(undefined4 *)(param_1 + 0x204);
    local_ac = Netlib::DyconetConnectionIdentifier::vftable;
    Netlib::Moniker::ctor_dtor
              (*(undefined4 *)(in_ECX + 0x25c),param_1 + 0x128,param_1 + 0xd8,param_1 + 0x170,
               param_1 + 0x1b8,param_1 + 0x1bc,param_1 + 0x1fc,*(undefined4 *)(param_1 + 0x200),
               param_1 + 0x20c,param_1 + 0x254,&local_c4,&local_c0,&local_c9,
               *(undefined1 *)(param_1 + 0x29c),uVar1,&local_ac,local_c8);
    ExceptionList = local_c;
    return;
  }
  puVar5 = (undefined4 *)local_c8[0x14];
  switch(*(int *)(param_1 + 0xd0)) {
  case 1:
    if (puVar5 == (undefined4 *)0x0) {
      ExceptionList = local_c;
      return;
    }
    (**(code **)*puVar5)(1);
    ExceptionList = local_c;
    return;
  case 2:
  case 10:
    Copy_Field0x44AndClearFlag(param_1 + 0x20c);
    Game_ReleaseSoundAndAI(puVar5,uVar3);
    puVar12 = DAT_0194187c;
    if (DAT_0194187c == (undefined *)0x0) {
      CritSect_EnterAddRef();
      if (DAT_0194187c == (undefined *)0x0) {
        if ((DAT_01941878 & 1) == 0) {
          DAT_01941878 = DAT_01941878 | 1;
          local_4 = 1;
          LockFreeList_Push(1,"game-user");
          local_4 = 0xffffffff;
        }
        DAT_0194187c = &DAT_0194186c;
      }
      puVar12 = DAT_0194187c;
      CritSection_ReleaseRef();
    }
    cVar2 = Obj_HasPendingWork();
    if (cVar2 == '\0') {
      ExceptionList = local_c;
      return;
    }
    uVar4 = Obj_ReleaseIfUnset();
    uVar4 = Obj_ReleaseIfUnset(uVar4);
    pcVar14 = "game user team changed: %s %s";
    break;
  case 3:
    Obj_CopyStateFrom(param_1 + 0x254);
    Game_ReleaseSoundAndAI(puVar5,uVar3);
    puVar12 = DAT_01941868;
    if (DAT_01941868 == (undefined *)0x0) {
      CritSect_EnterAddRef();
      if (DAT_01941868 == (undefined *)0x0) {
        if ((DAT_01941878 & 2) == 0) {
          DAT_01941878 = DAT_01941878 | 2;
          local_4 = 2;
          LockFreeList_Push(1,"game-user");
          local_4 = 0xffffffff;
        }
        DAT_01941868 = &DAT_0194185c;
      }
      puVar12 = DAT_01941868;
      CritSection_ReleaseRef();
    }
    cVar2 = Obj_HasPendingWork();
    if (cVar2 == '\0') {
      ExceptionList = local_c;
      return;
    }
    uVar4 = Obj_ReleaseIfUnset();
    uVar4 = Obj_ReleaseIfUnset(uVar4);
    pcVar14 = "game user race changed: %s %s";
    break;
  case 4:
    bVar13 = DAT_01941858 == (undefined *)0x0;
    *(undefined1 *)((int)puVar5 + 0x1f1) = *(undefined1 *)(param_1 + 0x29c);
    if (bVar13) {
      CritSect_EnterAddRef();
      if (DAT_01941858 == (undefined *)0x0) {
        if ((DAT_01941878 & 4) == 0) {
          DAT_01941878 = DAT_01941878 | 4;
          local_4 = 3;
          LockFreeList_Push(1,"game-user");
          local_4 = 0xffffffff;
        }
        DAT_01941858 = &DAT_0194184c;
      }
      puVar12 = DAT_01941858;
      CritSection_ReleaseRef();
    }
    cVar2 = Obj_HasPendingWork();
    if (cVar2 == '\0') {
      ExceptionList = local_c;
      return;
    }
    uVar4 = Obj_ReleaseIfUnset(*(undefined1 *)((int)puVar5 + 0x1f1));
    pcVar14 = "game user biped loaded changed: %s, biped loaded %d";
    break;
  case 5:
    bVar13 = DAT_01941838 == (undefined *)0x0;
    *(undefined1 *)((int)puVar5 + 0x1f2) = *(undefined1 *)(param_1 + 0x29d);
    if (bVar13) {
      CritSect_EnterAddRef();
      if (DAT_01941838 == (undefined *)0x0) {
        if ((DAT_01941878 & 0x10) == 0) {
          DAT_01941878 = DAT_01941878 | 0x10;
          local_4 = 5;
          LockFreeList_Push(1,"game-user");
          local_4 = 0xffffffff;
        }
        DAT_01941838 = &DAT_0194182c;
      }
      puVar8 = DAT_01941838;
      CritSection_ReleaseRef();
    }
    cVar2 = Obj_HasPendingWork();
    if (cVar2 == '\0') {
      ExceptionList = local_c;
      return;
    }
    uVar4 = Obj_ReleaseIfUnset(*(undefined1 *)((int)puVar5 + 0x1f2));
    pcVar14 = "game user biped loaded changed: %s, biped bound %d";
    puVar12 = puVar8;
    break;
  case 6:
    bVar13 = DAT_01941808 == (undefined *)0x0;
    *(undefined1 *)(puVar5 + 0x7d) = *(undefined1 *)(param_1 + 0x29e);
    if (bVar13) {
      CritSect_EnterAddRef();
      if (DAT_01941808 == (undefined *)0x0) {
        if ((DAT_01941878 & 0x80) == 0) {
          DAT_01941878 = DAT_01941878 | 0x80;
          local_4 = 8;
          LockFreeList_Push(1,"game-user");
          local_4 = 0xffffffff;
        }
        DAT_01941808 = &DAT_019417fc;
      }
      puVar11 = DAT_01941808;
      CritSection_ReleaseRef();
    }
    cVar2 = Obj_HasPendingWork();
    if (cVar2 == '\0') {
      ExceptionList = local_c;
      return;
    }
    uVar4 = Obj_ReleaseIfUnset(*(undefined1 *)(puVar5 + 0x7d));
    pcVar14 = "game user spectator desire changed: %s, desires spectator %d";
    puVar12 = puVar11;
    break;
  case 7:
    bVar13 = DAT_01941828 == (undefined *)0x0;
    puVar5[0x76] = *(undefined4 *)(param_1 + 0x204);
    if (bVar13) {
      CritSect_EnterAddRef();
      if (DAT_01941828 == (undefined *)0x0) {
        if ((DAT_01941878 & 0x20) == 0) {
          DAT_01941878 = DAT_01941878 | 0x20;
          local_4 = 6;
          LockFreeList_Push(1,"game-user");
          local_4 = 0xffffffff;
        }
        DAT_01941828 = &DAT_0194181c;
      }
      puVar9 = DAT_01941828;
      CritSection_ReleaseRef();
    }
    cVar2 = Obj_HasPendingWork();
    if (cVar2 == '\0') {
      ExceptionList = local_c;
      return;
    }
    uVar4 = Obj_ReleaseIfUnset(puVar5[0x76]);
    pcVar14 = "game user map preferences changed: %s, %d";
    puVar12 = puVar9;
    break;
  case 8:
    bVar13 = DAT_01941818 == (undefined *)0x0;
    puVar5[0x77] = *(undefined4 *)(param_1 + 0x208);
    if (bVar13) {
      CritSect_EnterAddRef();
      if (DAT_01941818 == (undefined *)0x0) {
        if ((DAT_01941878 & 0x40) == 0) {
          DAT_01941878 = DAT_01941878 | 0x40;
          local_4 = 7;
          LockFreeList_Push(1,"game-user");
          local_4 = 0xffffffff;
        }
        DAT_01941818 = &DAT_0194180c;
      }
      puVar10 = DAT_01941818;
      CritSection_ReleaseRef();
    }
    cVar2 = Obj_HasPendingWork();
    if (cVar2 == '\0') {
      ExceptionList = local_c;
      return;
    }
    uVar4 = Obj_ReleaseIfUnset(puVar5[0x77]);
    pcVar14 = "game user size preferences changed: %s, %d";
    puVar12 = puVar10;
    break;
  case 9:
    uVar4 = Netlib::DyconetConnectionIdentifier::ctor_dtor(auStack_5c);
    Obj_CopyInitFields(uVar4);
    puVar12 = DAT_019417f8;
    if (DAT_019417f8 == (undefined *)0x0) {
      CritSect_EnterAddRef();
      if (DAT_019417f8 == (undefined *)0x0) {
        if ((DAT_01941878 & 0x100) == 0) {
          DAT_01941878 = DAT_01941878 | 0x100;
          local_4 = 9;
          LockFreeList_Push(1,"game-user");
          local_4 = 0xffffffff;
        }
        DAT_019417f8 = &DAT_019417ec;
      }
      puVar12 = DAT_019417f8;
      CritSection_ReleaseRef();
    }
    cVar2 = Obj_HasPendingWork();
    if (cVar2 == '\0') {
      ExceptionList = local_c;
      return;
    }
    uVar4 = Obj_ReleaseIfUnset();
    uVar4 = Obj_ReleaseIfUnset(uVar4);
    pcVar14 = "game user party changed: %s, changed to party connection %s";
    break;
  case 0xb:
    *(undefined1 *)((int)puVar5 + 499) = *(undefined1 *)(param_1 + 0x29f);
    Game_ReleaseSoundAndAI(puVar5,uVar3);
    puVar12 = DAT_01941848;
    if (DAT_01941848 == (undefined *)0x0) {
      CritSect_EnterAddRef();
      if (DAT_01941848 == (undefined *)0x0) {
        if ((DAT_01941878 & 8) == 0) {
          DAT_01941878 = DAT_01941878 | 8;
          local_4 = 4;
          LockFreeList_Push(1,"game-user");
          local_4 = 0xffffffff;
        }
        DAT_01941848 = &DAT_0194183c;
      }
      puVar12 = DAT_01941848;
      CritSection_ReleaseRef();
    }
    cVar2 = Obj_HasPendingWork();
    if (cVar2 == '\0') {
      ExceptionList = local_c;
      return;
    }
    uVar4 = Obj_ReleaseIfUnset(*(undefined1 *)((int)puVar5 + 499));
    pcVar14 = "game user fever changed: %s, fever %d";
    break;
  default:
    goto LAB_0069d1d6;
  }
  Log_PrintFormatted(puVar12,pcVar14,uVar4);
LAB_0069d1d6:
  ExceptionList = local_c;
  return;
}



// 0069d220  PCNetwork::GameUserTransaction::vf02

void PCNetwork::GameUserTransaction::vf02(void)

{
  undefined4 in_ECX;
  
  std::bad_alloc::ctor_dtor(in_ECX);
  return;
}



// 0069d230  Counter_DecrementIfPositive

/* AI name (med): Decrements counter at +0xc when nonzero */

void Counter_DecrementIfPositive(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xc) != 0) {
    *(int *)(in_ECX + 0xc) = *(int *)(in_ECX + 0xc) + -1;
  }
  return;
}



// 0069d240  FUN_0069d240

/* AI guess (low): Unk_IncField0x0C - increments field at offset 0x0C
   AI guess (low): Unk_IncField0x0C - Increments field at offset 0x0C; structural only */

void FUN_0069d240(void)

{
  int in_ECX;
  
  *(int *)(in_ECX + 0xc) = *(int *)(in_ECX + 0xc) + 1;
  return;
}



// 0069d250  Class_HasEntries

/* AI name (med): returns true when count at 0x0C is positive */

bool Class_HasEntries(void)

{
  int in_ECX;
  
  return 0 < *(int *)(in_ECX + 0xc);
}



// 0069d360  Mem_FreeWithHeapDesc

/* AI name (med): Frees pointer via 00466680 with heap descriptor */

void Mem_FreeWithHeapDesc(undefined4 param_1)

{
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(param_1,DAT_0193e158);
}



// 0069d380  w_InitializeCriticalSection

void w_InitializeCriticalSection(void)

{
  undefined4 *in_ECX;
  
  in_ECX[3] = 0;
  *in_ECX = 1;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 6));
  return;
}



// 0069d3b0  Obj_IncrementCounter

/* AI name (high): increments counter at offset 0x0c */

void Obj_IncrementCounter(void)

{
  int in_ECX;
  
  *(int *)(in_ECX + 0xc) = *(int *)(in_ECX + 0xc) + 1;
  return;
}



// 0069d3c0  CS_CallWithLock

/* AI name (high): EnterCriticalSection, invokes callback with member, LeaveCriticalSection */

void CS_CallWithLock(code *param_1,undefined4 param_2)

{
  int in_ECX;
  undefined4 *local_8;
  undefined4 local_4;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x18));
  local_8 = (undefined4 *)(in_ECX + 0x10);
  local_4 = *local_8;
  (*param_1)(&local_8,param_2);
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x18));
  return;
}



// 0069d400  Class_ReleaseAndReportNonNull

/* AI name (med): locks, releases held object if present */

bool Class_ReleaseAndReportNonNull(void)

{
  int iVar1;
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x18));
  iVar1 = *(int *)(in_ECX + 0x10);
  if (iVar1 != 0) {
    Buf_ResetAndCopyAppend(iVar1);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x18));
  return iVar1 != 0;
}



// 0069d440  Class_FindByName

/* AI name (med): locks list and finds entry matching name */

undefined4 Class_FindByName(char *param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  int in_ECX;
  undefined4 uVar2;
  int iVar3;
  char cVar4;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x18);
  uVar2 = 0;
  EnterCriticalSection(lpCriticalSection);
  iVar3 = *(int *)(in_ECX + 0x10);
  if (iVar3 != 0) {
    while( true ) {
      if (*(char *)(iVar3 + 0x164) == '\0') {
        iVar1 = Mem_CompareBytesN_00636b90(iVar3 + 0x166,param_1 + 2,8);
        cVar4 = iVar1 == 0;
      }
      else {
        cVar4 = *param_1;
      }
      if (cVar4 != '\0') break;
      if (iVar3 == 0) goto LAB_0069d4b6;
      iVar3 = *(int *)(iVar3 + 4);
      if (iVar3 == 0) {
        LeaveCriticalSection(lpCriticalSection);
        return 0;
      }
    }
    Buf_ResetAndCopyAppend(iVar3);
    uVar2 = 1;
  }
LAB_0069d4b6:
  LeaveCriticalSection(lpCriticalSection);
  return uVar2;
}



// 0069d4d0  CritList_FindNodeCall

/* AI guess (low): CriticalSection_LockedCall - Helper call under critical section
   AI name (med): locks list, finds node by key, calls handler */

undefined4 CritList_FindNodeCall(int param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  int in_ECX;
  undefined4 uVar2;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x18);
  uVar2 = 0;
  EnterCriticalSection(lpCriticalSection);
  iVar1 = *(int *)(in_ECX + 0x10);
  if (iVar1 != 0) {
    while (*(int *)(iVar1 + 8) != param_1) {
      iVar1 = *(int *)(iVar1 + 4);
      if (iVar1 == 0) {
        LeaveCriticalSection(lpCriticalSection);
        return 0;
      }
    }
    Buf_ResetAndCopyAppend(iVar1);
    uVar2 = 1;
  }
  LeaveCriticalSection(lpCriticalSection);
  return uVar2;
}



// 0069d530  Cache_FindOrCreateEntry

/* AI name (med): Locks cache, finds or creates 0x1E8 entry */

void Cache_FindOrCreateEntry(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  short *psVar3;
  int *in_ECX;
  int *piVar4;
  int *piVar5;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e49acb;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (int)register0x00000010 - 0x1cU;
  ExceptionList = &local_c;
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 6));
  piVar5 = (int *)in_ECX[4];
  do {
    if (piVar5 == (int *)0x0) {
      iVar2 = Mem_AllocWithTlsHeap(0x1e8,DAT_0193e158);
      piVar5 = (int *)0x0;
      local_4 = 0;
      if (iVar2 != 0) {
        piVar5 = (int *)Netlib_ConnectionInit(param_1,param_2,*in_ECX);
      }
      local_4 = 0xffffffff;
      if (in_ECX[5] == 0) {
        in_ECX[4] = (int)piVar5;
      }
      else {
        *(int **)(in_ECX[5] + 4) = piVar5;
        *piVar5 = in_ECX[5];
      }
      in_ECX[5] = (int)piVar5;
      iVar2 = Timer_GetMilliseconds(uVar1);
      piVar5[0x76] = iVar2;
LAB_0069d60d:
      psVar3 = (short *)(param_1 + 0x1b0);
      piVar5 = piVar5 + 0x79;
      piVar4 = in_ECX + 1;
      iVar2 = 4;
      do {
        *(bool *)piVar5 = *psVar3 == (short)*piVar4;
        psVar3 = psVar3 + 1;
        piVar4 = (int *)((int)piVar4 + 2);
        piVar5 = (int *)((int)piVar5 + 1);
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
      *in_ECX = *in_ECX + 1;
      LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 6));
      ExceptionList = local_c;
      return;
    }
    if (param_1 == -0xc0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)(param_1 + 0x108);
    }
    if ((piVar5[0x46] == *piVar4) && (piVar5[0x47] == piVar4[1])) {
      iVar2 = Timer_GetMilliseconds(uVar1);
      piVar5[0x76] = iVar2;
      Obj_ResetAndSetSnapshot(param_1,param_2);
      goto LAB_0069d60d;
    }
    piVar5 = (int *)piVar5[1];
  } while( true );
}



// 0069d660  Obj_ScalarDeletingDtorB

/* AI name (med): calls cleanup helper then frees object when flag set */

void Obj_ScalarDeletingDtorB(byte param_1)

{
  undefined4 in_ECX;
  
  Dtor_FreeSelf();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_0193e158);
  }
  return;
}



// 0069d690  Vector_ClearBuffer

/* AI name (med): frees buffer via helper and zeroes members */

void Vector_ClearBuffer(void)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = *in_ECX;
  if (iVar1 != 0) {
    Dtor_FreeSelf();
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(iVar1,DAT_0193e158);
  }
  in_ECX[1] = 0;
  *in_ECX = 0;
  return;
}



// 0069d6d0  Counter_DecLockedCall

/* AI name (med): Decrements counter then runs callee under critical section */

void Counter_DecLockedCall(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xc) != 0) {
    *(int *)(in_ECX + 0xc) = *(int *)(in_ECX + 0xc) + -1;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x18));
  Vector_ClearBuffer();
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x18));
  return;
}



// 0069d700  CritList_PruneExpired

/* AI guess (low): Unk_LockedCall_0069d700 - Helper call under critical section with fatal check
   AI name (med): frees list entries older than 10 seconds */

void CritList_PruneExpired(void)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xc) != 0) {
    uVar3 = Timer_GetMilliseconds();
    EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x18));
    piVar2 = *(int **)(in_ECX + 0x10);
    while (piVar1 = piVar2, piVar1 != (int *)0x0) {
      piVar2 = (int *)piVar1[1];
      if (piVar1[0x76] + 10000U < uVar3) {
        if (*(int **)(in_ECX + 0x10) == piVar1) {
          *(int *)(in_ECX + 0x10) = piVar1[1];
        }
        if (*(int **)(in_ECX + 0x14) == piVar1) {
          *(int *)(in_ECX + 0x14) = *piVar1;
        }
        if (*piVar1 != 0) {
          *(int *)(*piVar1 + 4) = piVar1[1];
        }
        if ((int *)piVar1[1] != (int *)0x0) {
          *(int *)piVar1[1] = *piVar1;
        }
        *piVar1 = 0;
        piVar1[1] = 0;
        Dtor_FreeSelf();
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(piVar1,DAT_0193e158);
      }
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x18));
  }
  return;
}



// 0069d7b0  CriticalSection_DestroyOwner

/* AI name (med): decrements count, locks, deletes critical section */

void CriticalSection_DestroyOwner(void)

{
  LPCRITICAL_SECTION lpCriticalSection;
  uint uVar1;
  int in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e49afb;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -10);
  ExceptionList = &local_c;
  local_4 = 0;
  if (*(int *)(in_ECX + 0xc) != 0) {
    *(int *)(in_ECX + 0xc) = *(int *)(in_ECX + 0xc) + -1;
  }
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x18);
  EnterCriticalSection(lpCriticalSection);
  Vector_ClearBuffer(uVar1);
  LeaveCriticalSection(lpCriticalSection);
  DeleteCriticalSection(lpCriticalSection);
  ExceptionList = local_c;
  return;
}



// 0069d820  Obj_SetStateFromPair

/* AI guess (low): Obj_SetStateFromPair - locks, decrements counter, copies two dwords
   AI name (med): locks, clears buffer, copies two dwords */

void Obj_SetStateFromPair(undefined4 *param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xc) != 0) {
    *(int *)(in_ECX + 0xc) = *(int *)(in_ECX + 0xc) + -1;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x18));
  Vector_ClearBuffer();
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x18));
  *(undefined4 *)(in_ECX + 4) = *param_1;
  *(undefined4 *)(in_ECX + 8) = param_1[1];
  return;
}



// 0069d8a0  Netlib::DyconetIdentifier::vf00

void Netlib::DyconetIdentifier::vf00(void)

{
  int in_ECX;
  
  if ((*(int *)(in_ECX + 0x48) == 0) && (*(int *)(in_ECX + 0x4c) == -0x80000000)) {
    w__vsnprintf_s();
    return;
  }
  w__vsnprintf_s();
  return;
}



// 0069d8e0  Stub_ReturnFalse

/* AI guess (low): Stub_ReturnFalse_0069d8e0 - returns constant 0
   AI name (high): returns constant zero */

undefined1 Stub_ReturnFalse(void)

{
  return 0;
}



// 0069d900  Adept_NetworkInit

/* AI guess (low): Adept_NetworkInit - Network init sequence with Adept virtual call
   AI name (med): lazy singleton init, network virtual calls, returns 0x3ec */

undefined4 Adept_NetworkInit(undefined4 param_1,undefined4 param_2,undefined4 param_3,void *param_4)

{
  int iVar1;
  int *piVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e49b2e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar2 = DAT_01941890;
  if (DAT_01941890 == (int *)0x0) {
    CritSect_EnterAddRef();
    if (DAT_01941890 == (int *)0x0) {
      if ((DAT_0194188c & 1) == 0) {
        DAT_0194188c = DAT_0194188c | 1;
        local_4 = 0;
        LockFreeList_Push();
        local_4 = 0xffffffff;
      }
      DAT_01941890 = &DAT_01941880;
    }
    piVar2 = DAT_01941890;
    CritSection_ReleaseRef();
  }
  iVar1 = *piVar2;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar2[1])) {
    Singleton_GetLazy();
    Log_PrintFormatted();
  }
  (*(code *)*DAT_0193e520)(param_1,param_2,param_3);
  Net_StopSessionEnum();
  Adept::Network::vf04();
  ExceptionList = param_4;
  return 0x3ec;
}



// 0069da20  Netlib::KeyPair::ctor_dtor

void Netlib::KeyPair::ctor_dtor
               (undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined **ppuVar1;
  int iVar2;
  undefined ***pppuVar3;
  undefined4 local_3e8;
  undefined ***pppuStack_3e4;
  undefined ***pppuStack_3e0;
  char *pcStack_3dc;
  undefined ***pppuStack_3d8;
  undefined4 uStack_3d4;
  undefined4 local_3c0;
  undefined4 local_3bc;
  undefined4 local_3b8;
  undefined1 *local_3b4;
  undefined **local_3b0;
  undefined1 local_3ac;
  undefined8 local_36c;
  undefined2 local_364;
  undefined8 local_362;
  undefined8 local_35a;
  undefined2 local_352;
  undefined **local_350;
  undefined1 local_34c;
  undefined4 local_308;
  undefined4 local_304;
  undefined **local_300;
  undefined1 local_2fc;
  undefined4 local_2b8;
  undefined4 local_2b4;
  undefined **local_2b0;
  undefined1 local_2ac;
  undefined **local_26c;
  undefined1 local_268;
  undefined1 local_228;
  undefined4 local_200;
  undefined4 local_1fc;
  undefined1 local_1f8 [20];
  undefined1 local_1e4 [336];
  undefined8 local_94;
  undefined2 local_8c;
  undefined8 local_8a;
  undefined8 local_82;
  undefined2 local_7a;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e49b69;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_3c0;
  uStack_3d4 = DAT_01106d90 ^ (int)register0x00000010 - 0x3d0U;
  ExceptionList = &local_c;
  local_3c0 = param_1;
  local_3b8 = param_3;
  local_2b8 = 0;
  local_2b4 = 0x80000000;
  local_2fc = 0;
  local_300 = DyconetIdentifier::vftable;
  local_2ac = 0;
  local_2b0 = NetworkTrunkPortAddress::vftable;
  local_26c = NetworkAddress::vftable;
  local_228 = 1;
  local_268 = 0;
  local_200 = 4;
  local_1fc = 0x80000000;
  local_3ac = 0;
  local_3b0 = vftable;
  local_36c = CONCAT71(local_36c._1_7_,1);
  local_362 = CONCAT71(local_362._1_7_,1);
  if (*param_2 != 1) {
    pppuStack_3d8 = (undefined ***)0x69db12;
    Netlib_KeyPair_Dtor();
    pppuStack_3d8 = (undefined ***)local_1f8;
    pcStack_3dc = (char *)param_4;
    local_4 = 0;
    pppuStack_3e0 = (undefined ***)0x69db2a;
    iVar2 = Class_FindByName();
    if (iVar2 == 0) {
      local_4 = 0xffffffff;
      pppuStack_3d8 = (undefined ***)0x69dcd2;
      Dtor_FreeSelf();
    }
    else {
      pppuStack_3d8 = (undefined ***)local_1e4;
      pcStack_3dc = (char *)0x69db46;
      Copy_StateFromSource();
      local_36c = local_94;
      local_364 = local_8c;
      local_362 = local_8a;
      local_3ac = 0;
      local_35a = local_82;
      local_352 = local_7a;
      local_4 = 0xffffffff;
      pppuStack_3d8 = (undefined ***)0x69dbaa;
      Dtor_FreeSelf();
      pppuVar3 = DAT_019418a4;
      if (DAT_019418a4 == (undefined ***)0x0) {
        pppuStack_3d8 = (undefined ***)0x69dbb9;
        CritSect_EnterAddRef();
        if (DAT_019418a4 == (undefined ***)0x0) {
          if ((DAT_019418a0 & 1) == 0) {
            DAT_019418a0 = DAT_019418a0 | 1;
            pppuStack_3d8 = (undefined ***)0xf31928;
            pcStack_3dc = (char *)0x1;
            local_4 = 1;
            pppuStack_3e0 = (undefined ***)0x69dbf0;
            LockFreeList_Push();
            local_4 = 0xffffffff;
          }
          DAT_019418a4 = (undefined ***)&DAT_01941894;
        }
        pppuVar3 = DAT_019418a4;
        pppuStack_3d8 = (undefined ***)0x69dc02;
        CritSection_ReleaseRef();
      }
      ppuVar1 = *pppuVar3;
      if ((((*(char *)((int)ppuVar1 + 9) != '\0') || (*(char *)((int)ppuVar1 + 10) != '\0')) ||
          (*(char *)((int)ppuVar1 + 0xb) != '\0')) && ((int)ppuVar1[0x1b] <= (int)pppuVar3[1])) {
        pppuStack_3d8 = (undefined ***)0x69dc20;
        iVar2 = Singleton_GetLazy();
        pppuStack_3d8 = *(undefined ****)(iVar2 + 4);
        pcStack_3dc = "%s starting up as party client";
        pppuStack_3e4 = (undefined ***)0x69dc2f;
        pppuStack_3e0 = pppuVar3;
        Log_PrintFormatted();
      }
      local_308 = 0;
      local_304 = 0x80000000;
      local_34c = 0;
      local_350 = DyconetConnectionIdentifier::vftable;
      pppuStack_3d8 = (undefined ***)0x69dc62;
      Random_GenerateNonZeroToken();
      pppuStack_3d8 = &local_350;
      pcStack_3dc = (char *)0x1;
      pppuStack_3e0 = &local_3b0;
      pppuStack_3e4 = &local_2b0;
      local_3b4 = (undefined1 *)&local_3e8;
      local_34c = 0;
      local_3bc = 1;
      local_3e8 = 1;
      (**(code **)(DAT_01940160 + 0x70))(local_3c0,param_2,&local_3bc,local_3b8);
    }
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_3c0);
  return;
}



// 0069dd10  Netlib::NetworkAddress::ctor_dtor

void Netlib::NetworkAddress::ctor_dtor
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4,
               undefined1 *param_5)

{
  int iVar1;
  int *piVar2;
  undefined4 local_1a0;
  undefined ***pppuStack_19c;
  int *piStack_198;
  char *pcStack_194;
  undefined ***pppuStack_190;
  undefined4 uStack_18c;
  undefined1 *local_178;
  undefined4 local_174;
  undefined4 local_170;
  char local_16c [4];
  undefined **local_168;
  undefined1 local_164;
  undefined4 local_120;
  undefined4 local_11c;
  undefined **local_118;
  undefined1 local_114;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined **local_c8;
  undefined1 local_c4;
  undefined **local_84;
  undefined1 local_80;
  undefined1 local_40;
  uint uStack_34;
  void *pvStack_30;
  undefined4 local_18;
  undefined4 local_14;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e49bae;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_178;
  uStack_18c = DAT_01106d90 ^ (uint)(local_16c + -0x1c);
  ExceptionList = &local_c;
  local_178 = param_5;
  pppuStack_190 = (undefined ***)&DAT_010f55fc;
  pcStack_194 = local_16c;
  local_170 = param_3;
  local_cc = 0x80000000;
  local_14 = 0x80000000;
  piStack_198 = param_4;
  local_d0 = 0;
  local_114 = 0;
  local_118 = DyconetIdentifier::vftable;
  local_c4 = 0;
  local_c8 = NetworkTrunkPortAddress::vftable;
  local_84 = vftable;
  local_40 = 1;
  local_80 = 0;
  local_18 = 4;
  local_16c[0] = '\x01';
  local_16c[1] = '\0';
  local_16c[2] = '\0';
  local_16c[3] = '\0';
  pppuStack_19c = (undefined ***)0x69ddfa;
  PlayerState_CopyFrom();
  piVar2 = DAT_019418b8;
  if (DAT_019418b8 == (int *)0x0) {
    pppuStack_190 = (undefined ***)0x69de09;
    CritSect_EnterAddRef();
    if (DAT_019418b8 == (int *)0x0) {
      if ((DAT_019418b4 & 1) == 0) {
        DAT_019418b4 = DAT_019418b4 | 1;
        pppuStack_190 = (undefined ***)0xf31928;
        pcStack_194 = (char *)0x1;
        local_4 = 0;
        piStack_198 = (int *)0x69de3d;
        LockFreeList_Push();
        local_4 = 0xffffffff;
      }
      DAT_019418b8 = &DAT_019418a8;
    }
    piVar2 = DAT_019418b8;
    pppuStack_190 = (undefined ***)0x69de53;
    CritSection_ReleaseRef();
  }
  iVar1 = *piVar2;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar2[1])) {
    pppuStack_190 = (undefined ***)0x69de71;
    iVar1 = Singleton_GetLazy();
    pppuStack_190 = *(undefined ****)(iVar1 + 4);
    pcStack_194 = "%s starting up as party client";
    pppuStack_19c = (undefined ***)0x69de80;
    piStack_198 = piVar2;
    Log_PrintFormatted();
  }
  local_120 = 0;
  local_11c = 0x80000000;
  local_164 = 0;
  local_168 = DyconetConnectionIdentifier::vftable;
  pppuStack_190 = (undefined ***)0x69dea4;
  Random_GenerateNonZeroToken();
  pppuStack_190 = &local_168;
  pcStack_194 = (char *)0x1;
  piStack_198 = (int *)local_178;
  pppuStack_19c = &local_c8;
  local_178 = (undefined1 *)&local_1a0;
  local_164 = 0;
  local_174 = 1;
  local_1a0 = 1;
  (**(code **)(DAT_01940160 + 0x70))(param_1,param_2,&local_174,local_170);
  ExceptionList = pvStack_30;
  local_1a0 = 0x69df13;
  __security_check_cookie(uStack_34 ^ (uint)&pppuStack_19c);
  return;
}



// 0069dfa0  PCNetwork::GameClient::ctor_dtor

void PCNetwork::GameClient::ctor_dtor(void)

{
  int iVar1;
  uint uVar2;
  undefined4 *in_ECX;
  int *piVar3;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_00e49bf6;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_e + -0x12);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  local_4 = 0;
  AK::SoundEngine::CancelBankCallbackCookie_dup();
  if (*(char *)(in_ECX + 0x6c) != '\0') {
    *(undefined4 *)(in_ECX[0x2eb] + 0x1138) = 0;
  }
  if (*(char *)((int)in_ECX + 0x1b1) != '\0') {
    *(undefined4 *)(in_ECX[0x2eb] + 0x113c) = 0;
  }
  piVar3 = DAT_019418d0;
  if (DAT_019418d0 == (int *)0x0) {
    CritSect_EnterAddRef(uVar2);
    if (DAT_019418d0 == (int *)0x0) {
      if ((DAT_019418cc & 1) == 0) {
        DAT_019418cc = DAT_019418cc | 1;
        local_4._0_1_ = 1;
        LockFreeList_Push(1,"gameClient");
        local_4 = (uint)local_4._1_3_ << 8;
      }
      DAT_019418d0 = &DAT_019418c0;
    }
    piVar3 = DAT_019418d0;
    CritSection_ReleaseRef();
  }
  iVar1 = *piVar3;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar3[1])) {
    if (*(char *)(in_ECX + 0x3a) == '\0') {
      (**(code **)in_ECX[0x39])();
    }
    Log_PrintFormatted(piVar3,"game client removed: trunk %s",in_ECX + 0x3a);
  }
  local_4 = 0xffffffff;
  Netlib::DyconetClient::ctor_dtor();
  ExceptionList = local_c;
  return;
}



// 0069e0c0  Wrap_CheckElapsedMs

/* AI guess (low): Thunk_ForwardG - single tail call to FUN_0066c940
   AI name (high): single tail call to timer check */

void Wrap_CheckElapsedMs(void)

{
  Timer_CheckElapsedMs();
  return;
}



// 0069e130  PCNetwork::GameClientTransaction::vf03

void PCNetwork::GameClientTransaction::vf03(int param_1)

{
  undefined4 in_ECX;
  
  __RTDynamicCast(*(undefined4 *)(param_1 + 0x30),0,&Netlib::DyconetConnection::RTTI_Type_Descriptor
                  ,&GameConnection::RTTI_Type_Descriptor,0);
  ::Stub_Empty(in_ECX);
  return;
}



// 0069e160  PCNetwork::GameClientTransaction::vf04

void PCNetwork::GameClientTransaction::vf04(int param_1)

{
  undefined4 in_ECX;
  
  __RTDynamicCast(*(undefined4 *)(param_1 + 0x30),0,&Netlib::DyconetConnection::RTTI_Type_Descriptor
                  ,&GameConnection::RTTI_Type_Descriptor,0);
  Net_AuthorizeGameClient(in_ECX);
  return;
}



// 0069e260  PCNetwork::GameClient::vf02

uint PCNetwork::GameClient::vf02(void)

{
  int in_ECX;
  
  return *(uint *)(in_ECX + 0xb28) & 1;
}



// 0069e2a0  PCNetwork::GameClient::ctor_dtor

void PCNetwork::GameClient::ctor_dtor
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *in_ECX;
  int *piVar5;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e49c36;
  local_c = ExceptionList;
  uVar4 = DAT_01106d90 ^ (uint)(auStack_e + -0x12);
  ExceptionList = &local_c;
  Netlib::Moniker::ctor_dtor(param_1,param_2,param_3,param_5,param_6,param_4,param_7,param_8,0,0);
  *in_ECX = vftable;
  in_ECX[0x2cb] = 7;
  local_4 = 0;
  in_ECX[0x2cc] = 10;
  ::w_memset(in_ECX + 0x2cd,0,0x78,uVar4);
  in_ECX[0x2ca] = 0;
  in_ECX[0x2cb] = 0;
  in_ECX[0x2cc] = 0;
  in_ECX[0x2ed] = 0;
  in_ECX[0x2eb] = param_1;
  in_ECX[0x2ec] = *(undefined4 *)(param_1 + 0x6fc);
  if (*(char *)(in_ECX + 0x6c) != '\0') {
    *(undefined4 **)(param_1 + 0x1138) = in_ECX;
  }
  if (*(char *)((int)in_ECX + 0x1b1) != '\0') {
    *(undefined4 **)(in_ECX[0x2eb] + 0x113c) = in_ECX;
  }
  AK::SoundEngine::CancelBankCallbackCookie_dup();
  piVar5 = DAT_019418e4;
  if (DAT_019418e4 == (int *)0x0) {
    CritSect_EnterAddRef();
    if (DAT_019418e4 == (int *)0x0) {
      if ((DAT_019418e0 & 1) == 0) {
        DAT_019418e0 = DAT_019418e0 | 1;
        local_4._0_1_ = 1;
        LockFreeList_Push(1,"gameClient");
        local_4 = (uint)local_4._1_3_ << 8;
      }
      DAT_019418e4 = &DAT_019418d4;
    }
    piVar5 = DAT_019418e4;
    CritSection_ReleaseRef();
  }
  iVar3 = *piVar5;
  if ((((*(char *)(iVar3 + 9) != '\0') || (*(char *)(iVar3 + 10) != '\0')) ||
      (*(char *)(iVar3 + 0xb) != '\0')) && (*(int *)(iVar3 + 0x6c) <= piVar5[1])) {
    uVar1 = *(undefined1 *)((int)in_ECX + 0x1b1);
    uVar2 = *(undefined1 *)(in_ECX + 0x6c);
    if (*(char *)(param_4 + 1) == '\0') {
      (**(code **)*param_4)();
    }
    Log_PrintFormatted(piVar5,"game client added: trunk %s server %d local %d",param_4 + 1,uVar1,
                       uVar2);
  }
  ExceptionList = local_c;
  return;
}



// 0069e450  PCNetwork::GameClient::vf01

void PCNetwork::GameClient::vf01(byte param_1)

{
  ctor_dtor();
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))();
  }
  return;
}



// 0069e480  State_IsReadyOrFinished

/* AI guess (low): State_IsReadyOrFinished - returns bool from state object fields
   AI name (med): returns bool from state object fields */

undefined1 State_IsReadyOrFinished(void)

{
  int iVar1;
  char cVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0xbac);
  if (*(int *)(iVar1 + 0xc) == 3) {
    return 1;
  }
  if (*(int *)(iVar1 + 0xc) == 0) {
    if (*(char *)(in_ECX + 0x1b1) != '\0') {
      return 1;
    }
  }
  else {
    if ((*(char *)(iVar1 + 0x6cc) == '\0') && (*(char *)(iVar1 + 0x6d6) == '\0')) {
      return *(undefined1 *)(in_ECX + 0x1b1);
    }
    cVar2 = Query_IsListEmpty();
    if ((cVar2 == '\0') && (cVar2 = Net_IsLoggedInUser(), cVar2 != '\0')) {
      return 1;
    }
  }
  return 0;
}



// 0069e4e0  PCNetwork::GameClientTransaction::vf01

void PCNetwork::GameClientTransaction::vf01(int param_1)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  undefined4 uVar3;
  
  Netlib::Transaction::vf01(param_1);
  piVar1 = (int *)(in_ECX + 0xd0);
  if (*(int *)(param_1 + 4) == 2) {
    BitStream_ReadBitsChecked(piVar1,3);
  }
  else {
    Bitstream_WriteBits(piVar1,3);
  }
  if (*(int *)(param_1 + 4) == 2) {
    Wrap_0062ed70(in_ECX + 0xd4);
  }
  else {
    Wrap_WriteBitsCode5(in_ECX + 0xd4);
  }
  iVar2 = *piVar1;
  if (iVar2 == 0) {
    if (*(int *)(param_1 + 4) == 2) {
      BitStream_ReadBitsChecked(in_ECX + 0x120,5);
      iVar2 = in_ECX + 0x11c;
      uVar3 = 5;
    }
    else {
      Bitstream_WriteBits(in_ECX + 0x120,5);
      iVar2 = in_ECX + 0x11c;
      uVar3 = 5;
    }
  }
  else if (iVar2 == 1) {
    iVar2 = in_ECX + 0x124;
    uVar3 = 3;
  }
  else {
    if (iVar2 != 2) {
      return;
    }
    iVar2 = in_ECX + 0x128;
    uVar3 = 4;
  }
  if (*(int *)(param_1 + 4) == 2) {
    BitStream_ReadBitsChecked(iVar2,uVar3);
    return;
  }
  Bitstream_WriteBits(iVar2,uVar3);
  return;
}



// 0069e5a0  Net_ReportStatusFlags

/* AI name (high): Compares status bits, logs network status strings */

void Net_ReportStatusFlags(int param_1)

{
  int iVar1;
  char cVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  undefined *puVar7;
  void *unaff_EBX;
  uint uVar8;
  int *piVar9;
  bool bVar10;
  char *pcVar11;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e49cc2;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  cVar2 = Wrap_ListScanForKey(param_1 + 0xd4,DAT_01106d90 ^ (int)register0x00000010 - 0x1cU);
  if (cVar2 == '\0') {
    ExceptionList = unaff_EBX;
    return;
  }
  uVar4 = Thunk_FUN_0065a760(param_1 + 0xd4,0,&Netlib::DyconetClient::RTTI_Type_Descriptor,
                             &PCNetwork::GameClient::RTTI_Type_Descriptor,0);
  piVar5 = (int *)__RTDynamicCast(uVar4);
  piVar6 = DAT_01941904;
  piVar9 = DAT_019418f4;
  iVar1 = *(int *)(param_1 + 0xd0);
  if (iVar1 == 0) {
    uVar8 = (piVar5[0x2ca] ^ *(uint *)(param_1 + 0x11c)) & *(uint *)(param_1 + 0x120);
    if (uVar8 == 0) {
      ExceptionList = unaff_EBX;
      return;
    }
    piVar5[0x2ca] = piVar5[0x2ca] ^ uVar8;
    if ((uVar8 & 1) != 0) {
      puVar7 = DAT_01941958;
      if (DAT_01941958 == (undefined *)0x0) {
        CritSect_EnterAddRef();
        if (DAT_01941958 == (undefined *)0x0) {
          if ((DAT_01941954 & 1) == 0) {
            DAT_01941954 = DAT_01941954 | 1;
            puStack_8 = (undefined1 *)0x0;
            LockFreeList_Push(1,"network:status");
            puStack_8 = (undefined1 *)0xffffffff;
          }
          DAT_01941958 = &DAT_01941948;
        }
        puVar7 = DAT_01941958;
        CritSection_ReleaseRef();
      }
      cVar2 = Obj_HasPendingWork();
      if (cVar2 != '\0') {
        uVar3 = (**(code **)(*piVar5 + 8))();
        uVar4 = Obj_ReleaseIfUnset(uVar3);
        Log_PrintFormatted(puVar7,"%s: ready=%d",uVar4);
      }
    }
    if ((uVar8 & 2) != 0) {
      puVar7 = DAT_01941944;
      if (DAT_01941944 == (undefined *)0x0) {
        CritSect_EnterAddRef();
        if (DAT_01941944 == (undefined *)0x0) {
          if ((DAT_01941954 & 2) == 0) {
            DAT_01941954 = DAT_01941954 | 2;
            puStack_8 = (undefined1 *)0x1;
            LockFreeList_Push(1,"network:status");
            puStack_8 = (undefined1 *)0xffffffff;
          }
          DAT_01941944 = &DAT_01941938;
        }
        puVar7 = DAT_01941944;
        CritSection_ReleaseRef();
      }
      cVar2 = Obj_HasPendingWork();
      if (cVar2 != '\0') {
        uVar4 = Obj_ReleaseIfUnset((byte)((uint)piVar5[0x2ca] >> 1) & 1);
        Log_PrintFormatted(puVar7,"%s: loaded=%d",uVar4);
      }
    }
    if ((uVar8 & 4) != 0) {
      puVar7 = DAT_01941934;
      if (DAT_01941934 == (undefined *)0x0) {
        CritSect_EnterAddRef();
        if (DAT_01941934 == (undefined *)0x0) {
          if ((DAT_01941954 & 4) == 0) {
            DAT_01941954 = DAT_01941954 | 4;
            puStack_8 = (undefined1 *)0x2;
            LockFreeList_Push(1,"network:status");
            puStack_8 = (undefined1 *)0xffffffff;
          }
          DAT_01941934 = &DAT_01941928;
        }
        puVar7 = DAT_01941934;
        CritSection_ReleaseRef();
      }
      cVar2 = Obj_HasPendingWork();
      if (cVar2 != '\0') {
        uVar4 = Obj_ReleaseIfUnset((byte)((uint)piVar5[0x2ca] >> 2) & 1);
        Log_PrintFormatted(puVar7,"%s: map loaded=%d",uVar4);
      }
    }
    if ((uVar8 & 8) != 0) {
      puVar7 = DAT_01941924;
      if (DAT_01941924 == (undefined *)0x0) {
        CritSect_EnterAddRef();
        if (DAT_01941924 == (undefined *)0x0) {
          if ((DAT_01941954 & 8) == 0) {
            DAT_01941954 = DAT_01941954 | 8;
            puStack_8 = (undefined1 *)0x3;
            LockFreeList_Push(1,"network:status");
            puStack_8 = (undefined1 *)0xffffffff;
          }
          DAT_01941924 = &DAT_01941918;
        }
        puVar7 = DAT_01941924;
        CritSection_ReleaseRef();
      }
      cVar2 = Obj_HasPendingWork();
      if (cVar2 != '\0') {
        uVar4 = Obj_ReleaseIfUnset((byte)((uint)piVar5[0x2ca] >> 3) & 1);
        Log_PrintFormatted(puVar7,"%s: running=%d",uVar4);
      }
    }
    if ((uVar8 & 0x10) == 0) {
      ExceptionList = unaff_EBX;
      return;
    }
    piVar9 = DAT_01941914;
    if (DAT_01941914 == (int *)0x0) {
      CritSect_EnterAddRef();
      if (DAT_01941914 == (int *)0x0) {
        if ((DAT_01941954 & 0x10) == 0) {
          DAT_01941954 = DAT_01941954 | 0x10;
          puStack_8 = (undefined1 *)0x4;
          LockFreeList_Push(1,"network:status");
          puStack_8 = (undefined1 *)0xffffffff;
        }
        DAT_01941914 = (int *)&DAT_01941908;
      }
      piVar9 = DAT_01941914;
      CritSection_ReleaseRef();
    }
    cVar2 = Obj_HasPendingWork();
    if (cVar2 == '\0') {
      ExceptionList = unaff_EBX;
      return;
    }
    puVar7 = (undefined *)(uint)((byte)((uint)piVar5[0x2ca] >> 4) & 1);
    piVar6 = (int *)Obj_ReleaseIfUnset(puVar7);
    pcVar11 = "%s: primed=%d";
  }
  else if (iVar1 == 1) {
    bVar10 = DAT_01941904 == (int *)0x0;
    piVar5[0x2cb] = *(int *)(param_1 + 0x124);
    piVar9 = piVar6;
    if (bVar10) {
      CritSect_EnterAddRef();
      if (DAT_01941904 == (int *)0x0) {
        if ((DAT_01941954 & 0x20) == 0) {
          DAT_01941954 = DAT_01941954 | 0x20;
          puStack_8 = (undefined1 *)0x5;
          LockFreeList_Push(1,"network:status");
          puStack_8 = (undefined1 *)0xffffffff;
        }
        DAT_01941904 = &DAT_019418f8;
      }
      piVar9 = DAT_01941904;
      CritSection_ReleaseRef();
    }
    iVar1 = *piVar9;
    if (((*(char *)(iVar1 + 9) == '\0') && (*(char *)(iVar1 + 10) == '\0')) &&
       (*(char *)(iVar1 + 0xb) == '\0')) {
      ExceptionList = unaff_EBX;
      return;
    }
    if (piVar9[1] < *(int *)(iVar1 + 0x6c)) {
      ExceptionList = unaff_EBX;
      return;
    }
    puVar7 = (&PTR_s_unknown_01100010)[piVar5[0x2cb]];
    piVar6 = piVar5 + 1;
    if ((char)piVar5[1] == '\0') {
      (**(code **)*piVar5)();
    }
    pcVar11 = "%s: srApplicationState=%s";
  }
  else {
    if (iVar1 != 2) {
      ExceptionList = unaff_EBX;
      return;
    }
    bVar10 = DAT_019418f4 == (int *)0x0;
    piVar5[0x2cc] = *(int *)(param_1 + 0x128);
    if (bVar10) {
      CritSect_EnterAddRef();
      if (DAT_019418f4 == (int *)0x0) {
        if ((DAT_01941954 & 0x40) == 0) {
          DAT_01941954 = DAT_01941954 | 0x40;
          puStack_8 = (undefined1 *)0x6;
          LockFreeList_Push(1,"network:status");
          puStack_8 = (undefined1 *)0xffffffff;
        }
        DAT_019418f4 = (int *)&DAT_019418e8;
      }
      piVar9 = DAT_019418f4;
      CritSection_ReleaseRef();
    }
    cVar2 = Obj_HasPendingWork();
    if (cVar2 == '\0') {
      ExceptionList = unaff_EBX;
      return;
    }
    puVar7 = (&PTR_DAT_01100030)[piVar5[0x2cc]];
    piVar6 = (int *)Obj_ReleaseIfUnset(puVar7);
    pcVar11 = "%s: gameTypeRoundPhase=%s";
  }
  Log_PrintFormatted(piVar9,pcVar11,piVar6,puVar7);
  ExceptionList = unaff_EBX;
  return;
}



// 0069ea70  PCNetwork::GameClientTransaction::vf02

void PCNetwork::GameClientTransaction::vf02(void)

{
  undefined4 in_ECX;
  
  Net_ReportStatusFlags(in_ECX);
  return;
}



// 0069ea80  Netlib_CreateNetworkAddress

/* WARNING: Removing unreachable block (ram,0x0069eac1) */
/* AI name (high): Constructs Netlib::NetworkAddress, sets default fields */

void Netlib_CreateNetworkAddress(void)

{
  int iVar1;
  undefined4 unaff_retaddr;
  
  iVar1 = (**(code **)(*DAT_0153caa8 + 0xc))(0x130);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = Netlib::NetworkAddress::ctor_dtor();
  }
  *(undefined4 *)(iVar1 + 0xd0) = 0;
  *(undefined4 *)(iVar1 + 0x118) = uRam0000007c;
  *(undefined1 *)(iVar1 + 0xd8) = 0;
  *(undefined4 *)(iVar1 + 0x120) = 0x1f;
  *(undefined4 *)(iVar1 + 0x11c) = unaff_retaddr;
  return;
}



// 0069eaf0  NetAddr_CtorB

/* WARNING: Removing unreachable block (ram,0x0069eb31) */
/* AI name (med): Constructs or destroys NetworkAddress object */

void NetAddr_CtorB(char param_1)

{
  int iVar1;
  uint uVar2;
  byte unaff_retaddr;
  
  iVar1 = (**(code **)(*DAT_0153caa8 + 0xc))(0x130);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = Netlib::NetworkAddress::ctor_dtor();
  }
  *(undefined4 *)(iVar1 + 0xd0) = 0;
  *(undefined4 *)(iVar1 + 0x118) = uRam0000007c;
  uVar2 = 1 << (unaff_retaddr & 0x1f);
  *(undefined1 *)(iVar1 + 0xd8) = 0;
  *(uint *)(iVar1 + 0x120) = uVar2;
  *(uint *)(iVar1 + 0x11c) = -(uint)(param_1 != '\0') & uVar2;
  return;
}



// 0069eb70  NetworkAddress_Create

/* WARNING: Removing unreachable block (ram,0x0069ebb1) */
/* AI name (med): allocates 0x130 NetworkAddress, sets fields */

void NetworkAddress_Create(void)

{
  int iVar1;
  undefined4 *unaff_retaddr;
  
  iVar1 = (**(code **)(*DAT_0153caa8 + 0xc))(0x130);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = Netlib::NetworkAddress::ctor_dtor();
  }
  *(undefined4 *)(iVar1 + 0xd0) = 1;
  *(undefined4 *)(iVar1 + 0x118) = uRam0000007c;
  *(undefined1 *)(iVar1 + 0xd8) = 0;
  *(undefined4 *)(iVar1 + 0x124) = *unaff_retaddr;
  return;
}



// 0069ebd0  NetAddr_Create

/* WARNING: Removing unreachable block (ram,0x0069ec11) */
/* AI name (med): allocates 0x130 object, inits network address */

void NetAddr_Create(void)

{
  int iVar1;
  undefined4 *unaff_retaddr;
  
  iVar1 = (**(code **)(*DAT_0153caa8 + 0xc))(0x130);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = Netlib::NetworkAddress::ctor_dtor();
  }
  *(undefined4 *)(iVar1 + 0xd0) = 2;
  *(undefined4 *)(iVar1 + 0x118) = uRam0000007c;
  *(undefined1 *)(iVar1 + 0xd8) = 0;
  *(undefined4 *)(iVar1 + 0x128) = *unaff_retaddr;
  return;
}



// 0069ec30  PCNetwork::GameClient::vf03

void PCNetwork::GameClient::vf03(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  Netlib::DyconetClient::vf03(param_1);
  iVar1 = in_ECX + 0x98;
  param_1 = Netlib_CreateNetworkAddress(iVar1,*(undefined4 *)(in_ECX + 0xb28));
  List_AppendNodeAlloc18(&param_1);
  param_1 = NetworkAddress_Create(iVar1,in_ECX + 0xb2c);
  List_AppendNodeAlloc18(&param_1);
  param_1 = NetAddr_Create(iVar1,in_ECX + 0xb30);
  List_AppendNodeAlloc18(&param_1);
  return;
}



// 0069ecb0  Net_BuildHiveTransactionRequest

/* AI name (med): builds DyconetHive transaction request message */

void Net_BuildHiveTransactionRequest(undefined4 param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = NetAddr_CtorB(in_ECX + 0x98,0,param_1);
  Netlib::DyconetHiveTransactionRequestMessage::ctor_dtor(uVar1);
  return;
}



// 0069ece0  Wrap_AuthorizeNetAddrType4

/* AI guess (low): Obj_QueueFromField98 - calls queue helper then release helper
   AI name (med): creates net address type 4 then authorizes transaction */

void Wrap_AuthorizeNetAddrType4(undefined4 param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = NetAddr_CtorB(in_ECX + 0x98,4,param_1);
  Dyconet_AuthorizeTransaction(uVar1);
  return;
}



// 0069ed10  Wrap_AuthorizeNetAddrType1

/* AI guess (low): Unk_Calls_69eaf0_0069ed10 - Calls init helper chain
   AI name (med): creates net address type 1 then authorizes transaction */

void Wrap_AuthorizeNetAddrType1(undefined4 param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = NetAddr_CtorB(in_ECX + 0x98,1,param_1);
  Dyconet_AuthorizeTransaction(uVar1);
  return;
}



// 0069ed40  Netlib_HiveTxnRequest_Create2

/* AI name (med): Creates hive transaction request, variant */

void Netlib_HiveTxnRequest_Create2(undefined4 param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = NetAddr_CtorB(in_ECX + 0x98,1,param_1);
  Netlib::DyconetHiveTransactionRequestMessage::ctor_dtor(uVar1);
  return;
}



// 0069ed70  Wrap_AuthorizeNetAddrType2

/* AI guess (low): Wrap_EnqueueThenB460 - calls helper then shared B460 routine
   AI name (med): creates net address type 2 then authorizes transaction */

void Wrap_AuthorizeNetAddrType2(undefined4 param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = NetAddr_CtorB(in_ECX + 0x98,2,param_1);
  Dyconet_AuthorizeTransaction(uVar1);
  return;
}



// 0069eda0  Net_SendHiveTransactionRequest

/* AI name (med): Builds and sends Netlib hive transaction request */

void Net_SendHiveTransactionRequest(undefined4 param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = NetAddr_CtorB(in_ECX + 0x98,2,param_1);
  Netlib::DyconetHiveTransactionRequestMessage::ctor_dtor(uVar1);
  return;
}



// 0069edd0  Net_SendHiveRequestType3

/* AI name (med): builds hive request type 3 and sends */

void Net_SendHiveRequestType3(undefined4 param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = NetAddr_CtorB(in_ECX + 0x98,3,param_1);
  Dyconet_AuthorizeTransaction(uVar1);
  return;
}



// 0069ee00  Dyconet_CreateHiveTransactionRequest

/* AI name (high): creates DyconetHiveTransactionRequestMessage */

void Dyconet_CreateHiveTransactionRequest(undefined4 param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = NetAddr_CtorB(in_ECX + 0x98,3,param_1);
  Netlib::DyconetHiveTransactionRequestMessage::ctor_dtor(uVar1);
  return;
}



// 0069ee30  Net_SendHiveTransactionRequest

/* AI name (med): creates hive transaction request message */

void Net_SendHiveTransactionRequest(undefined1 param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = NetworkAddress_Create(in_ECX + 0x98,&param_1);
  Netlib::DyconetHiveTransactionRequestMessage::ctor_dtor(uVar1);
  return;
}



// 0069ee60  Net_SendHiveTransaction

/* AI name (med): builds and sends hive transaction message */

void Net_SendHiveTransaction(undefined1 param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = NetAddr_Create(in_ECX + 0x98,&param_1);
  Netlib::DyconetHiveTransactionRequestMessage::ctor_dtor(uVar1);
  return;
}



// 0069ee90  Net_SendByState

/* AI name (med): Chooses send helper by state value 2 */

void Net_SendByState(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 2) {
    Bits_SignExtendFromWidth(param_2,param_3);
    return;
  }
  Bits_MaskLowAndStore(param_2,param_3);
  return;
}



// 0069f160  PCNetwork::GameStateTransaction::vf03

void PCNetwork::GameStateTransaction::vf03(int param_1)

{
  undefined4 in_ECX;
  
  __RTDynamicCast(*(undefined4 *)(param_1 + 0x30),0,&Netlib::DyconetConnection::RTTI_Type_Descriptor
                  ,&GameConnection::RTTI_Type_Descriptor,0);
  ::Stub_Empty(in_ECX);
  return;
}



// 0069f190  PCNetwork::GameStateTransaction::vf04

void PCNetwork::GameStateTransaction::vf04(int param_1)

{
  undefined4 in_ECX;
  
  __RTDynamicCast(*(undefined4 *)(param_1 + 0x30),0,&Netlib::DyconetConnection::RTTI_Type_Descriptor
                  ,&GameConnection::RTTI_Type_Descriptor,0);
  Stub_ReturnTrue(in_ECX);
  return;
}



// 0069f1c0  Stub_ReturnVoid

/* AI guess (low): Unk_Stub_0069f1c0 - Tiny body, no callees
   AI name (high): empty body, no callees */

void Stub_ReturnVoid(void)

{
  return;
}



// 0069f240  Netlib_SerializeBits3

/* AI guess (low): Unk_CallsPair_0069f240 - Calls two helpers, no strings
   AI name (med): reads or writes three bits depending on mode */

void Netlib_SerializeBits3(undefined4 param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 2) {
    BitStream_ReadBitsChecked(param_1,3);
    return;
  }
  Bitstream_WriteBits(param_1,3);
  return;
}



// 0069f270  Netlib_SerializeBits3B

/* AI guess (low): BitWriter_WriteModeBits - writes three bits, choosing helper by mode
   AI name (med): duplicate of Netlib_SerializeBits3 */

void Netlib_SerializeBits3B(undefined4 param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 2) {
    BitStream_ReadBitsChecked(param_1,3);
    return;
  }
  Bitstream_WriteBits(param_1,3);
  return;
}



// 0069f2a0  Netlib_ForwardByState0x65D930

/* AI guess (low): Dispatch_ByStateTo0x65D930 - Calls 0065D930 when state 2, else thunk 0065D250
   AI name (med): calls 0065D930 when state 2, else 0065D250 */

void Netlib_ForwardByState0x65D930(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 2) {
    BitReader_Fetch32(param_2);
    return;
  }
  BitWriter_Flush32(param_2);
  return;
}



// 0069f2c0  Netlib_DispatchBoolByState

/* AI guess (low): Net_DispatchByState_0069f2c0 - branches on state value to one of two helpers
   AI name (med): reads or appends a bool depending on state */

void Netlib_DispatchBoolByState(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 2) {
    BitStream_ReadBool(param_2);
    return;
  }
  Bitset_AppendBit(param_2);
  return;
}



// 0069f360  Class_CopyBoundsOut

/* AI name (med): Copies four fields to output array */

void Class_CopyBoundsOut(undefined4 *param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  *param_1 = *(undefined4 *)(in_ECX + 0x170);
  param_1[1] = *(undefined4 *)(in_ECX + 0x174);
  uVar1 = *(undefined4 *)(in_ECX + 0x17c);
  param_1[2] = *(undefined4 *)(in_ECX + 0x178);
  param_1[3] = uVar1;
  return;
}



// 0069f390  Netlib::UserIdentifier::ctor_dtor

void Netlib::UserIdentifier::ctor_dtor(undefined4 *param_1)

{
  undefined4 uVar1;
  int in_ECX;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if (in_ECX == -400) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)(in_ECX + 0x1d8);
  }
  uVar1 = puVar2[1];
  param_1[0x12] = *puVar2;
  param_1[0x13] = uVar1;
  puVar4 = (undefined4 *)(in_ECX + 0x194);
  puVar2 = param_1;
  for (iVar3 = 0x10; puVar2 = puVar2 + 1, iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar2 = *puVar4;
    puVar4 = puVar4 + 1;
  }
  *param_1 = vftable;
  return;
}



// 0069f3d0  Netlib::UserIdentifier::ctor_dtor

void Netlib::UserIdentifier::ctor_dtor(undefined4 *param_1)

{
  undefined4 uVar1;
  int in_ECX;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if (in_ECX == -0x1e0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)(in_ECX + 0x228);
  }
  uVar1 = puVar2[1];
  param_1[0x12] = *puVar2;
  param_1[0x13] = uVar1;
  puVar4 = (undefined4 *)(in_ECX + 0x1e4);
  puVar2 = param_1;
  for (iVar3 = 0x10; puVar2 = puVar2 + 1, iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar2 = *puVar4;
    puVar4 = puVar4 + 1;
  }
  *param_1 = vftable;
  return;
}



// 0069f490  Netlib_CheckPriorityDispatch

/* AI guess (low): Dispatch_StateOrPriority - Dispatches by state value with priority compare
   AI name (med): state dispatch with compare against 9 */

void Netlib_CheckPriorityDispatch(uint *param_1)

{
  uint *puVar1;
  int in_ECX;
  undefined4 uStack_4;
  
  puVar1 = param_1;
  if (*(int *)(in_ECX + 4) == 2) {
    uStack_4 = in_ECX;
    BitStream_ReadBool((int)&uStack_4 + 3);
    if (uStack_4._3_1_ == '\0') {
      Wrap_ReadBits4(param_1);
      return;
    }
  }
  else {
    param_1 = (uint *)CONCAT31(param_1._1_3_,9 < *param_1);
    Bitset_AppendBit(&param_1);
    if ((char)param_1 == '\0') {
      Wrap_WriteBits4(puVar1);
    }
  }
  return;
}



// 0069f4f0  Netlib_CheckPriorityDispatchB

/* AI guess (low): Unk_ConditionalRelease - Calls helpers, conditional release
   AI name (med): state dispatch with compare against 5 */

void Netlib_CheckPriorityDispatchB(uint *param_1)

{
  uint *puVar1;
  int in_ECX;
  undefined4 uStack_4;
  
  puVar1 = param_1;
  if (*(int *)(in_ECX + 4) == 2) {
    uStack_4 = in_ECX;
    BitStream_ReadBool((int)&uStack_4 + 3);
    if (uStack_4._3_1_ == '\0') {
      Wrap_ReadBits3(param_1);
      return;
    }
  }
  else {
    param_1 = (uint *)CONCAT31(param_1._1_3_,5 < *param_1);
    Bitset_AppendBit(&param_1);
    if ((char)param_1 == '\0') {
      Wrap_0065d700B(puVar1);
    }
  }
  return;
}



// 0069f550  PCNetwork::GameStateTransaction::vf01

void PCNetwork::GameStateTransaction::vf01(uint param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  int in_ECX;
  int iVar3;
  int iVar4;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uVar2 = param_1;
  Netlib::Transaction::vf01(param_1);
  puVar1 = (undefined4 *)(in_ECX + 0xd0);
  if (*(int *)(uVar2 + 4) == 2) {
    Netlib_InitFieldWidth5(puVar1);
  }
  else {
    Wrap_WriteBitsCode5_0062eb40(puVar1);
  }
  switch(*puVar1) {
  case 0:
    if (*(int *)(uVar2 + 4) == 2) {
      BitStream_ReadBool(in_ECX + 0x189);
    }
    else {
      Bitset_AppendBit(in_ECX + 0x189);
    }
    if (*(int *)(uVar2 + 4) == 2) {
      BitReader_Fetch32(in_ECX + 0x184);
      return;
    }
    BitWriter_Flush32(in_ECX + 0x184);
    return;
  case 1:
    if (*(int *)(uVar2 + 4) == 2) {
      Bitstream_ReadU64(in_ECX + 0xe0);
    }
    else {
      Math_ShiftU64Pair(in_ECX + 0xe0);
    }
    if (*(int *)(uVar2 + 4) == 2) {
      Class_QueryAndApplyFirst(in_ECX + 0xe8);
    }
    else {
      Stream_WriteString(in_ECX + 0xe8);
    }
    if (*(int *)(uVar2 + 4) == 2) {
      Class_QueryAndApplyFirst(in_ECX + 0xec);
      Msg_ReadFlagOrResetBuf(in_ECX + 0xf0);
      return;
    }
    Stream_WriteString(in_ECX + 0xec);
  case 5:
    Msg_ReadFlagOrResetBuf(in_ECX + 0xf0);
    return;
  case 2:
    Netlib_SerializeBits3(in_ECX + 0xd4);
    return;
  case 3:
    Netlib_SerializeBits3B(in_ECX + 0xd8);
    return;
  case 4:
    if (*(int *)(uVar2 + 4) == 3) {
      Adept::PlayerIdentifier::ctor_dtor(uVar2);
      return;
    }
    Adept::PlayerIdentifier::ctor_dtor(uVar2);
    return;
  case 6:
    if (*(int *)(uVar2 + 4) == 3) {
      param_1 = *(uint *)(in_ECX + 0x140);
      if (2 < param_1) {
        param_1 = 2;
      }
      Netlib_SerializeBitsByState(L"respawnTeam",&param_1,2);
    }
    else {
      param_1 = 2;
      Netlib_SerializeBitsByState(L"respawnTeam",&param_1,2);
      if (param_1 == 2) {
        Class_SetHandle(0xff);
        *(undefined4 *)(in_ECX + 0x140) = uStack_14;
      }
    }
    Netlib_SerializeBitsByState(L"respawnCount",in_ECX + 0x13c,5);
    return;
  case 7:
    if (*(int *)(uVar2 + 4) == 3) {
      param_1 = *(uint *)(in_ECX + 0x144);
      if (2 < param_1) {
        param_1 = 2;
      }
      Netlib_SerializeBitsByState(L"winTeam",&param_1,2);
    }
    else {
      Netlib_SerializeBitsByState(L"winTeam",&param_1,2);
      if (param_1 == 2) {
        Class_SetHandle(0xff);
        *(undefined4 *)(in_ECX + 0x144) = uStack_10;
      }
      else {
        Class_SetHandle(param_1);
        *(undefined4 *)(in_ECX + 0x144) = uStack_c;
      }
    }
    Netlib_SerializeBitsByState(L"winReason",in_ECX + 0x148,4);
    return;
  case 8:
    Netlib_SerializeBitsByState(L"gamephase",in_ECX + 0x14c,4);
    Netlib_ForwardByState0x65D930(L"phaseStartTime",in_ECX + 0x180);
    Netlib_DispatchBoolByState(L"roundReset",in_ECX + 0x18a);
    Netlib_SerializeBitsByState(L"roundCount",in_ECX + 0x150,4);
    return;
  case 9:
    if (*(int *)(uVar2 + 4) == 2) {
      BitReader_ReadBits64(&uStack_8,0x40);
      *(undefined4 *)(in_ECX + 0x174) = uStack_4;
      *(undefined4 *)(in_ECX + 0x170) = uStack_8;
      BitReader_ReadBits64(&uStack_8,0x40);
      *(undefined4 *)(in_ECX + 0x178) = uStack_8;
      *(undefined4 *)(in_ECX + 0x17c) = uStack_4;
      return;
    }
    uStack_8 = *(undefined4 *)(in_ECX + 0x170);
    uStack_4 = *(undefined4 *)(in_ECX + 0x174);
    Bitstream_WriteBits64(&uStack_8,0x40);
    uStack_8 = *(undefined4 *)(in_ECX + 0x178);
    uStack_4 = *(undefined4 *)(in_ECX + 0x17c);
    Bitstream_WriteBits64(&uStack_8,0x40);
    return;
  case 10:
    Net_SendByState(L"botIndex",in_ECX + 0x168,2);
    Netlib_CheckPriorityDispatch(in_ECX + 0x15c);
    return;
  case 0xb:
    Net_SendByState(L"botIndex",in_ECX + 0x168,2);
    Netlib_CheckPriorityDispatchB(in_ECX + 0x160);
    return;
  case 0xc:
  case 0x11:
    iVar3 = in_ECX + 0x188;
    goto LAB_0069f59b;
  case 0xd:
    Netlib_SerializeBitsByState(L"lastGameLineageVictories",in_ECX + 0x154,3);
    Netlib_SerializeBitsByState(L"lastGameCorpVictories",in_ECX + 0x158,3);
    return;
  case 0xe:
    iVar4 = in_ECX + 0xf8;
    iVar3 = 3;
    do {
      Msg_ReadFlagOrResetBuf(iVar4);
      iVar4 = iVar4 + 8;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    return;
  case 0xf:
    if (*(int *)(uVar2 + 4) == 2) {
      BitReader_Fetch32(in_ECX + 0x18c);
    }
    else {
      BitWriter_Flush32(in_ECX + 0x18c);
    }
    if (*(int *)(uVar2 + 4) == 2) {
      Thunk_BitstreamReadU64();
    }
    else {
      Wrap_ShiftU64Pair(in_ECX + 400);
    }
    if (*(int *)(uVar2 + 4) == 2) {
      Thunk_BitstreamReadU64();
      iVar3 = in_ECX + 0x230;
    }
    else {
      Wrap_ShiftU64Pair(in_ECX + 0x1e0);
      iVar3 = in_ECX + 0x230;
    }
    break;
  default:
    goto LAB_0069fa41;
  case 0x12:
    iVar3 = in_ECX + 0x18b;
    break;
  case 0x13:
    Net_SendByState(L"botIndex",in_ECX + 0x168,2);
    iVar3 = in_ECX + 0x164;
LAB_0069f59b:
    if (*(int *)(uVar2 + 4) == 2) {
      Bitstream_ReadBit(iVar3);
      return;
    }
    BitWriter_WriteByte(iVar3);
    return;
  }
  if (*(int *)(uVar2 + 4) == 2) {
    BitStream_ReadBool(iVar3);
    return;
  }
  Bitset_AppendBit(iVar3);
LAB_0069fa41:
  return;
}



// 0069faa0  Obj_InitDefaultFields

/* AI guess (low): Unk_InitAndCall - Allocates and calls FUN_004e8df0
   AI name (med): clears fields, calls list clear and init helpers */

void Obj_InitDefaultFields(void)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = 0;
  *(undefined1 *)(in_ECX + 2) = 0;
  in_ECX[3] = 0;
  *in_ECX = 0;
  List_Clear();
  std::bad_alloc::ctor_dtor(0);
  std::bad_alloc::ctor_dtor(0);
  in_ECX[8] = 0;
  in_ECX[9] = 0x80000000;
  in_ECX[0xc] = 0;
  in_ECX[0xd] = 0x80000000;
  in_ECX[0x1f] = 0;
  Class_SetHandle(0xff);
  in_ECX[0x20] = in_ECX;
  Class_SetHandle(0xff);
  in_ECX[0x22] = 0;
  in_ECX[0x23] = 0;
  *(undefined1 *)(in_ECX + 0x25) = 0;
  in_ECX[0x28] = 0;
  in_ECX[0x27] = 0;
  *(undefined1 *)(in_ECX + 10) = 0;
  *(undefined1 *)((int)in_ECX + 0xc9) = 0;
  *(undefined1 *)(in_ECX + 0x5e) = 0;
  in_ECX[0x21] = in_ECX;
  in_ECX[0x24] = 0;
  in_ECX[0x5d] = 0xffffffff;
  in_ECX[0x2b] = 2;
  in_ECX[0x2c] = 2;
  *(undefined1 *)(in_ECX + 0x32) = 0x10;
  return;
}



// 0069fb80  Game_HandleStatusChange

/* AI name (high): switch on status, logs map changed file names */

void Game_HandleStatusChange(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  char cVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *in_ECX;
  undefined *puVar7;
  bool bVar8;
  undefined4 uStack_c0;
  undefined1 auStack_bc [16];
  undefined1 auStack_ac [80];
  undefined1 auStack_5c [80];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e49d0a;
  local_c = ExceptionList;
  uVar4 = DAT_01106d90 ^ (uint)(auStack_bc + -0x14);
  ExceptionList = &local_c;
  switch(*(undefined4 *)(param_1 + 0xd0)) {
  case 0:
    *(undefined1 *)(in_ECX + 2) = *(undefined1 *)(param_1 + 0x189);
    in_ECX[3] = *(undefined4 *)(param_1 + 0x184);
    break;
  case 1:
    SmartPtr_Assign(param_1 + 0xe8);
    SmartPtr_Assign(param_1 + 0xec);
    uVar5 = *(undefined4 *)(param_1 + 0xe4);
    in_ECX[4] = *(undefined4 *)(param_1 + 0xe0);
    in_ECX[5] = uVar5;
    uVar5 = *(undefined4 *)(param_1 + 0xf4);
    in_ECX[8] = *(undefined4 *)(param_1 + 0xf0);
    in_ECX[9] = uVar5;
    *(undefined1 *)(in_ECX + 10) = 1;
    puVar7 = DAT_01941990;
    if (DAT_01941990 == (undefined *)0x0) {
      CritSect_EnterAddRef();
      if (DAT_01941990 == (undefined *)0x0) {
        if ((DAT_0194198c & 1) == 0) {
          DAT_0194198c = DAT_0194198c | 1;
          uStack_4 = 0;
          LockFreeList_Push(1,"game:status");
          uStack_4 = 0xffffffff;
        }
        DAT_01941990 = &DAT_01941980;
      }
      puVar7 = DAT_01941990;
      CritSection_ReleaseRef();
    }
    cVar3 = Obj_HasPendingWork();
    if (cVar3 != '\0') {
      Log_PrintFormatted(puVar7,"map changed: map resource file=%s, map reference file=%s",in_ECX[6]
                         ,in_ECX[7]);
    }
    break;
  case 2:
    bVar8 = DAT_0194197c == (undefined *)0x0;
    in_ECX[1] = *(undefined4 *)(param_1 + 0xd4);
    if (bVar8) {
      CritSect_EnterAddRef();
      if (DAT_0194197c == (undefined *)0x0) {
        if ((DAT_0194198c & 2) == 0) {
          DAT_0194198c = DAT_0194198c | 2;
          uStack_4 = 1;
          LockFreeList_Push(1,"game:status");
          uStack_4 = 0xffffffff;
        }
        DAT_0194197c = &DAT_01941970;
      }
      CritSection_ReleaseRef();
    }
    cVar3 = Obj_HasPendingWork();
    if (cVar3 != '\0') {
      Log_PrintFormatted();
    }
    break;
  case 3:
    bVar8 = DAT_0194196c == (undefined *)0x0;
    *in_ECX = *(undefined4 *)(param_1 + 0xd8);
    if (bVar8) {
      CritSect_EnterAddRef();
      if (DAT_0194196c == (undefined *)0x0) {
        if ((DAT_0194198c & 4) == 0) {
          DAT_0194198c = DAT_0194198c | 4;
          uStack_4 = 2;
          LockFreeList_Push(1,"game:status");
          uStack_4 = 0xffffffff;
        }
        DAT_0194196c = &DAT_01941960;
      }
      CritSection_ReleaseRef();
    }
    cVar3 = Obj_HasPendingWork();
    if (cVar3 != '\0') {
      Log_PrintFormatted();
    }
    break;
  case 4:
    Obj_CopyAssign(param_1 + 0x110);
    break;
  case 5:
    uVar5 = *(undefined4 *)(param_1 + 0xf4);
    in_ECX[0xc] = *(undefined4 *)(param_1 + 0xf0);
    in_ECX[0xd] = uVar5;
    break;
  case 6:
    in_ECX[0x20] = *(undefined4 *)(param_1 + 0x140);
    uVar5 = *(undefined4 *)(param_1 + 0x13c);
    in_ECX[0x1f] = uVar5;
    piVar2 = DAT_0127905c;
    if (DAT_0127905c != (int *)0x0) {
      (**(code **)(*DAT_0127905c + 0x1b8))(uVar5);
      (**(code **)(*piVar2 + 0x1bc))(in_ECX[0x20]);
    }
    break;
  case 7:
    in_ECX[0x21] = *(undefined4 *)(param_1 + 0x144);
    in_ECX[0x22] = *(undefined4 *)(param_1 + 0x148);
    piVar2 = DAT_0127905c;
    if (DAT_0127905c != (int *)0x0) {
      (**(code **)(*DAT_0127905c + 0x1c0))(in_ECX[0x21]);
      (**(code **)(*piVar2 + 0x1c4))(in_ECX[0x22]);
    }
    break;
  case 8:
    uVar5 = *(undefined4 *)(param_1 + 0x14c);
    in_ECX[0x23] = uVar5;
    in_ECX[0x24] = *(undefined4 *)(param_1 + 0x180);
    *(undefined1 *)(in_ECX + 0x25) = *(undefined1 *)(param_1 + 0x18a);
    uVar1 = *(undefined4 *)(param_1 + 0x150);
    in_ECX[0x26] = uVar1;
    if (DAT_0127905c != (int *)0x0) {
      Game_SetClientPhase(uVar5,(double)(float)in_ECX[0x24],*(undefined1 *)(in_ECX + 0x25),uVar1);
    }
    break;
  case 9:
    uVar5 = Class_CopyBoundsOut(auStack_bc);
    Copy_Vec4Fields(uVar5);
    break;
  case 10:
    in_ECX[*(int *)(param_1 + 0x168) + 0x29] = *(undefined4 *)(param_1 + 0x15c);
    break;
  case 0xb:
    in_ECX[*(int *)(param_1 + 0x168) + 0x2b] = *(undefined4 *)(param_1 + 0x160);
    break;
  case 0xc:
    Class_SetFlagAndNotify(*(undefined1 *)(param_1 + 0x188));
    break;
  case 0xd:
    in_ECX[0x27] = *(undefined4 *)(param_1 + 0x154);
    in_ECX[0x28] = *(undefined4 *)(param_1 + 0x158);
    break;
  case 0xe:
    uVar5 = *(undefined4 *)(param_1 + 0xfc);
    in_ECX[0xe] = *(undefined4 *)(param_1 + 0xf8);
    in_ECX[0xf] = uVar5;
    uVar5 = *(undefined4 *)(param_1 + 0x104);
    in_ECX[0x10] = *(undefined4 *)(param_1 + 0x100);
    in_ECX[0x11] = uVar5;
    uVar5 = *(undefined4 *)(param_1 + 0x10c);
    in_ECX[0x12] = *(undefined4 *)(param_1 + 0x108);
    in_ECX[0x13] = uVar5;
    break;
  case 0xf:
    *(undefined1 *)((int)in_ECX + 0xc9) = 1;
    in_ECX[0x33] = *(undefined4 *)(param_1 + 0x18c);
    uVar5 = Netlib::UserIdentifier::ctor_dtor(auStack_ac);
    Obj_CopyStateFrom(uVar5);
    uVar5 = Netlib::UserIdentifier::ctor_dtor(auStack_5c);
    Obj_CopyStateFrom(uVar5);
    *(undefined1 *)(in_ECX + 0x5c) = *(undefined1 *)(param_1 + 0x230);
    in_ECX[0x5d] = in_ECX[0x26];
    Netlib::UserIdentifier::ctor_dtor(in_ECX + 0x34,in_ECX + 0x48);
    break;
  case 0x10:
    *(undefined1 *)((int)in_ECX + 0xc9) = 0;
    break;
  case 0x11:
    *(undefined1 *)(in_ECX + 0x32) = *(undefined1 *)(param_1 + 0x188);
    break;
  case 0x12:
    cVar3 = *(char *)(param_1 + 0x18b);
    *(char *)(in_ECX + 0x5e) = cVar3;
    if (cVar3 == '\0') {
      *(undefined1 *)(in_ECX + 2) = 0;
    }
    else {
      *(undefined1 *)(in_ECX + 2) = 1;
      in_ECX[3] = 0x40a00000;
    }
    cVar3 = Obj_GetFlagAF8(uVar4);
    if ((((cVar3 != '\0') && (DAT_0193e588 == 7)) && (cVar3 = Class_IsStateActive(), cVar3 == '\0'))
       && (DAT_0193f480 != 1)) {
      uStack_c0 = 0;
      if ((DAT_0193f658 != (int *)0x0) &&
         (cVar3 = (**(code **)(*DAT_0193f658 + 8))(), cVar3 == '\0')) {
        uStack_c0 = 1;
      }
      iVar6 = Authority_PickBestServer(0,uStack_c0);
      if ((iVar6 != 0) && (*(char *)(iVar6 + 0x1b0) == '\0')) {
        Migration_BeginRequest_0064d140(iVar6 + 0x48);
      }
    }
    break;
  case 0x13:
    *(undefined1 *)(*(int *)(param_1 + 0x168) + 0xb4 + (int)in_ECX) =
         *(undefined1 *)(param_1 + 0x164);
  }
  ExceptionList = local_c;
  return;
}



// 006a01c0  PCNetwork::GameStateTransaction::vf02

void PCNetwork::GameStateTransaction::vf02(int param_1)

{
  undefined4 in_ECX;
  
  __RTDynamicCast(*(undefined4 *)(param_1 + 0x25c),0,
                  &Netlib::DyconetConnection::RTTI_Type_Descriptor,
                  &GameConnection::RTTI_Type_Descriptor,0);
  Game_HandleStatusChange(in_ECX);
  return;
}



// 006a0200  Netlib_BuildStatePacket

/* AI name (med): chains many state helpers, allocates packet entries */

void Netlib_BuildStatePacket(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int in_ECX;
  undefined4 unaff_EBX;
  int unaff_EBP;
  int iVar5;
  undefined4 unaff_ESI;
  int local_8;
  undefined4 *local_4;
  
  local_8 = DyconetObj_CreateWithKey(in_ECX + 0xb8);
  iVar2 = param_1;
  List_AppendNodeAlloc18(&local_8);
  param_1 = Session_CreateWithRefs
                      (*(undefined4 *)(in_ECX + 0x10),*(undefined4 *)(in_ECX + 0x14),in_ECX + 0x18,
                       in_ECX + 0x1c,*(undefined4 *)(in_ECX + 0x20),*(undefined4 *)(in_ECX + 0x24));
  List_AppendNodeAlloc18(&param_1);
  param_1 = Factory_NewRecordType2(in_ECX + 4);
  List_AppendNodeAlloc18(&param_1);
  param_1 = Net_CreateUserSlot();
  List_AppendNodeAlloc18(&param_1);
  param_1 = Factory_NewTxnDefault0x238(*(undefined1 *)(in_ECX + 8),*(undefined4 *)(in_ECX + 0xc));
  List_AppendNodeAlloc18(&param_1);
  param_1 = Netlib_CreateConnection(in_ECX + 0x50);
  List_AppendNodeAlloc18(&param_1);
  param_1 = Factory_NewRecordType7(*(undefined4 *)(in_ECX + 0x88),*(undefined4 *)(in_ECX + 0x84));
  List_AppendNodeAlloc18(&param_1);
  param_1 = Net_NewTransportObject(*(undefined4 *)(in_ECX + 0x7c),*(undefined4 *)(in_ECX + 0x80));
  List_AppendNodeAlloc18(&param_1);
  param_1 = Obj_CreateWithRetAddr
                      (*(undefined4 *)(in_ECX + 0x8c),*(undefined4 *)(in_ECX + 0x90),
                       *(undefined1 *)(in_ECX + 0x94),*(undefined4 *)(in_ECX + 0x98));
  List_AppendNodeAlloc18(&param_1);
  param_1 = in_ECX + 0xac;
  iVar5 = 0;
  iVar1 = iVar2 + 0xc;
  do {
    local_4 = (undefined4 *)Factory_NewRecordType10(iVar5,*(undefined4 *)(param_1 + -8));
    local_8 = *(int *)(iVar2 + 0x14);
    puVar3 = (undefined4 *)(**(code **)(*DAT_0153caa8 + 0xc))(0xc,0x18);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      *puVar3 = unaff_EBX;
      puVar3[1] = iVar1;
      puVar3[2] = unaff_EBP;
    }
    *(undefined4 **)(unaff_EBP + 4) = puVar3;
    *(undefined4 **)(iVar2 + 0x14) = puVar3;
    *(int *)(iVar2 + 0x18) = *(int *)(iVar2 + 0x18) + 1;
    unaff_EBX = NetMessage_CreateTypeB(iVar5,*local_4);
    unaff_EBP = *(int *)(iVar2 + 0x14);
    puVar3 = (undefined4 *)(**(code **)(*DAT_0153caa8 + 0xc))(0xc,0x18);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      *puVar3 = local_4;
      puVar3[1] = iVar1;
      puVar3[2] = local_8;
    }
    param_1 = param_1 + 4;
    *(undefined4 **)(local_8 + 4) = puVar3;
    *(undefined4 **)(iVar2 + 0x14) = puVar3;
    *(int *)(iVar2 + 0x18) = *(int *)(iVar2 + 0x18) + 1;
    iVar5 = iVar5 + 1;
  } while (iVar5 < 2);
  uVar4 = (**(code **)(DAT_0193e520 + 0x1c))();
  param_1 = Factory_NewTxnType0xC(uVar4);
  iVar5 = *(int *)(iVar2 + 0x14);
  uVar4 = 0x18;
  puVar3 = (undefined4 *)(**(code **)(*DAT_0153caa8 + 0xc))(0xc);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    *puVar3 = local_4;
    puVar3[1] = iVar1;
    puVar3[2] = iVar5;
  }
  *(undefined4 **)(iVar5 + 4) = puVar3;
  *(undefined4 **)(iVar2 + 0x14) = puVar3;
  *(int *)(iVar2 + 0x18) = *(int *)(iVar2 + 0x18) + 1;
  local_4 = (undefined4 *)
            Net_CreateSession(*(undefined4 *)(in_ECX + 0x9c),*(undefined4 *)(in_ECX + 0xa0));
  iVar5 = *(int *)(iVar2 + 0x14);
  puVar3 = (undefined4 *)(**(code **)(*DAT_0153caa8 + 0xc))(0xc,0x18);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    *puVar3 = unaff_EBX;
    puVar3[1] = iVar1;
    puVar3[2] = iVar5;
  }
  *(undefined4 **)(iVar5 + 4) = puVar3;
  *(undefined4 **)(iVar2 + 0x14) = puVar3;
  *(int *)(iVar2 + 0x18) = *(int *)(iVar2 + 0x18) + 1;
  Net_AllocConnection(*(undefined1 *)(in_ECX + 200));
  iVar5 = *(int *)(iVar2 + 0x14);
  puVar3 = (undefined4 *)(**(code **)(*DAT_0153caa8 + 0xc))(0xc,0x18);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    *puVar3 = unaff_ESI;
    puVar3[1] = iVar1;
    puVar3[2] = iVar5;
  }
  *(undefined4 **)(iVar5 + 4) = puVar3;
  *(undefined4 **)(iVar2 + 0x14) = puVar3;
  *(int *)(iVar2 + 0x18) = *(int *)(iVar2 + 0x18) + 1;
  if (*(char *)(in_ECX + 0xc9) == '\0') {
    Factory_AllocAndInit();
  }
  else {
    Class_CreateObject238
              (*(undefined4 *)(in_ECX + 0xcc),in_ECX + 0xd0,in_ECX + 0x120,
               *(undefined1 *)(in_ECX + 0x170));
  }
  iVar5 = *(int *)(iVar2 + 0x14);
  puVar3 = (undefined4 *)(**(code **)(*DAT_0153caa8 + 0xc))(0xc,0x18);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    *puVar3 = uVar4;
    puVar3[1] = iVar1;
    puVar3[2] = iVar5;
  }
  *(undefined4 **)(iVar5 + 4) = puVar3;
  *(undefined4 **)(iVar2 + 0x14) = puVar3;
  *(int *)(iVar2 + 0x18) = *(int *)(iVar2 + 0x18) + 1;
  uVar4 = Factory_NewTxnType0x12(*(undefined1 *)(in_ECX + 0x178));
  iVar5 = *(int *)(iVar2 + 0x14);
  puVar3 = (undefined4 *)(**(code **)(*DAT_0153caa8 + 0xc))(0xc,0x18);
  if (puVar3 == (undefined4 *)0x0) {
    *(undefined4 *)(iVar5 + 4) = 0;
    *(undefined4 *)(iVar2 + 0x14) = 0;
    *(int *)(iVar2 + 0x18) = *(int *)(iVar2 + 0x18) + 1;
    return;
  }
  *puVar3 = uVar4;
  puVar3[1] = iVar1;
  puVar3[2] = iVar5;
  *(undefined4 **)(iVar5 + 4) = puVar3;
  *(undefined4 **)(iVar2 + 0x14) = puVar3;
  *(int *)(iVar2 + 0x18) = *(int *)(iVar2 + 0x18) + 1;
  return;
}



// 006a0710  PCNetwork::PartyStateTransaction::vf03

void PCNetwork::PartyStateTransaction::vf03(int param_1)

{
  undefined4 in_ECX;
  
  __RTDynamicCast(*(undefined4 *)(param_1 + 0x30),0,&Netlib::DyconetConnection::RTTI_Type_Descriptor
                  ,&PartyConnection::RTTI_Type_Descriptor,0);
  ::Stub_NoOp(in_ECX);
  return;
}



// 006a0740  PCNetwork::PartyStateTransaction::vf04

void PCNetwork::PartyStateTransaction::vf04(int param_1)

{
  undefined4 in_ECX;
  
  __RTDynamicCast(*(undefined4 *)(param_1 + 0x30),0,&Netlib::DyconetConnection::RTTI_Type_Descriptor
                  ,&PartyConnection::RTTI_Type_Descriptor,0);
  Audio_ProcessFrame(in_ECX);
  return;
}



// 006a07c0  Ctor_ResetNetState

/* AI name (med): zeroes state fields and sets sentinel value */

void Ctor_ResetNetState(void)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x168) = 0;
  *(undefined4 *)(in_ECX + 0x160) = 0;
  *(undefined4 *)(in_ECX + 0x164) = 0x80000000;
  *(undefined4 *)(in_ECX + 0x1c0) = 0;
  *(undefined1 *)(in_ECX + 0x2e1) = 0;
  return;
}



// 006a0870  Class_InitFromSource48

/* AI name (med): zeroes fields, copies pair from source offset 0x48 */

void Class_InitFromSource48(int param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x168) = 0;
  *(undefined4 *)(in_ECX + 0x160) = 0;
  *(undefined4 *)(in_ECX + 0x164) = 0x80000000;
  if (param_1 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)(param_1 + 0x48);
  }
  *(undefined4 *)(in_ECX + 0x160) = *puVar1;
  *(undefined4 *)(in_ECX + 0x164) = puVar1[1];
  *(undefined1 *)(in_ECX + 0x11c) = 0;
  *(undefined4 *)(in_ECX + 0x1bc) = 0x80000000;
  *(undefined4 *)(in_ECX + 0x1c0) = 0;
  return;
}



// 006a08d0  Wrap_0068fa40

/* AI name (med): Calls FUN_0068fa40 then FUN_00454d40 */

void Wrap_0068fa40(int param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(param_1 + 0xd0);
  if (iVar1 == 0) {
    Obj_CopyFromPeerRecord(param_1 + 0xd8);
  }
  else {
    if (iVar1 == 1) {
      *(undefined4 *)(in_ECX + 0x1c0) = *(undefined4 *)(param_1 + 0x250);
      *(undefined1 *)(in_ECX + 0x1c8) = 0;
      *(undefined8 *)(in_ECX + 0x208) = *(undefined8 *)(param_1 + 0x298);
      *(undefined2 *)(in_ECX + 0x210) = *(undefined2 *)(param_1 + 0x2a0);
      *(undefined8 *)(in_ECX + 0x212) = *(undefined8 *)(param_1 + 0x2a2);
      *(undefined8 *)(in_ECX + 0x21a) = *(undefined8 *)(param_1 + 0x2aa);
      *(undefined2 *)(in_ECX + 0x222) = *(undefined2 *)(param_1 + 0x2b2);
      Copy_StateFromSource(param_1 + 0x2b4);
      *(undefined4 *)(in_ECX + 0x2dc) = *(undefined4 *)(param_1 + 0x36c);
      *(undefined1 *)(in_ECX + 0x2e0) = *(undefined1 *)(param_1 + 0x370);
      return;
    }
    if (iVar1 == 2) {
      *(undefined1 *)(in_ECX + 0x2e1) = *(undefined1 *)(param_1 + 0x371);
      return;
    }
  }
  return;
}



// 006a0a10  Netlib_CheckPriorityDispatchC

/* AI guess (low): Variant_AssignOrCopy - dispatches assign or copy based on type tag
   AI name (med): state dispatch with compare against 2 */

void Netlib_CheckPriorityDispatchC(uint *param_1)

{
  uint *puVar1;
  int in_ECX;
  undefined4 uStack_4;
  
  puVar1 = param_1;
  if (*(int *)(in_ECX + 4) == 2) {
    uStack_4 = in_ECX;
    BitStream_ReadBool((int)&uStack_4 + 3);
    if (uStack_4._3_1_ == '\0') {
      Init_TypeTag2(param_1);
      return;
    }
  }
  else {
    param_1 = (uint *)CONCAT31(param_1._1_3_,2 < *param_1);
    Bitset_AppendBit(&param_1);
    if ((char)param_1 == '\0') {
      Wrap_WriteBitsCode2_0062fa20(puVar1);
    }
  }
  return;
}



// 006a0a70  PCNetwork::PartyStateTransaction::vf01

void PCNetwork::PartyStateTransaction::vf01(int param_1)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  
  Netlib::Transaction::vf01(param_1);
  piVar1 = (int *)(in_ECX + 0xd0);
  if (*(int *)(param_1 + 4) == 2) {
    Init_ZeroAndWrap(piVar1);
  }
  else {
    Wrap_WriteBitsField_0062eb30(piVar1);
  }
  iVar2 = *piVar1;
  if (iVar2 == 0) {
    if (*(int *)(param_1 + 4) == 3) {
      Session_ConfigureByRole(param_1);
      return;
    }
    Session_ConfigureByRoleB(param_1);
    return;
  }
  if (iVar2 == 1) {
    if ((*(int *)(param_1 + 4) == 3) || (*(int *)(param_1 + 4) != 2)) {
      Bitstream_WriteBits(in_ECX + 0x250,3);
    }
    else {
      BitStream_ReadBitsChecked(in_ECX + 0x250,3);
    }
    Net_SendOrQueue(in_ECX + 0x254);
    Net_DispatchByState(in_ECX + 0x2b4);
    Netlib_CheckPriorityDispatchC(in_ECX + 0x36c);
    iVar2 = in_ECX + 0x370;
  }
  else {
    if (iVar2 != 2) {
      return;
    }
    iVar2 = in_ECX + 0x371;
  }
  if (*(int *)(param_1 + 4) == 2) {
    BitStream_ReadBool(iVar2);
    return;
  }
  Bitset_AppendBit(iVar2);
  return;
}



// 006a0ba0  PCNetwork::PartyStateTransaction::vf02

void PCNetwork::PartyStateTransaction::vf02(int param_1)

{
  undefined4 in_ECX;
  
  __RTDynamicCast(*(undefined4 *)(param_1 + 0x25c),0,
                  &Netlib::DyconetConnection::RTTI_Type_Descriptor,
                  &PartyConnection::RTTI_Type_Descriptor,0);
  Wrap_0068fa40(in_ECX);
  return;
}



// 006a0be0  Netlib_CreateSessionState

/* AI name (med): Allocates session keypair state and initializes subsystems */

void Netlib_CreateSessionState(void)

{
  int iVar1;
  int in_ECX;
  undefined4 uStack_4;
  
  iVar1 = (**(code **)(*DAT_0153caa8 + 0xc))(0x378,0x38);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = Netlib::KeyPair::ctor_dtor();
  }
  *(undefined4 *)(iVar1 + 0xd0) = 0;
  Obj_CopyFromPeerRecord(in_ECX);
  List_AppendNodeAlloc18((int)register0x00000010 + -0xc);
  uStack_4 = PhaseChange_CreateAndLog
                       (*(undefined4 *)(in_ECX + 0x1c0),in_ECX + 0x1c4,in_ECX + 0x224,in_ECX + 0x2dc
                        ,*(undefined1 *)(in_ECX + 0x2e0));
  List_AppendNodeAlloc18(&uStack_4);
  uStack_4 = CreateKeyPair(*(undefined1 *)(in_ECX + 0x2e1));
  List_AppendNodeAlloc18(&uStack_4);
  return;
}



// 006a0d20  PCNetwork::PartyClientTransaction::vf03

void PCNetwork::PartyClientTransaction::vf03(void)

{
  return;
}



// 006a0d30  PCNetwork::PartyClientTransaction::vf04

void PCNetwork::PartyClientTransaction::vf04(int param_1)

{
  undefined4 in_ECX;
  
  __RTDynamicCast(*(undefined4 *)(param_1 + 0x30),0,&Netlib::DyconetConnection::RTTI_Type_Descriptor
                  ,&PartyConnection::RTTI_Type_Descriptor,0);
  Obj_InitChildAtOffset0xD4(in_ECX);
  return;
}



// 006a0d80  PCNetwork::PartyClient::ctor_dtor

void PCNetwork::PartyClient::ctor_dtor
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
               undefined4 param_5,undefined4 param_6,uint param_7,undefined4 param_8)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 *in_ECX;
  int *piVar4;
  bool bVar5;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e49d46;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStack_e + -0x12);
  ExceptionList = &local_c;
  Netlib::Moniker::ctor_dtor(param_1,param_2,param_3,param_5,param_6,param_4,param_7,param_8,0,0);
  in_ECX[0x2cb] = param_1;
  piVar4 = DAT_019419ac;
  bVar5 = DAT_019419ac == (int *)0x0;
  local_4 = 0;
  *in_ECX = vftable;
  in_ECX[0x2ca] = 0;
  if (bVar5) {
    CritSect_EnterAddRef(uVar3);
    if (DAT_019419ac == (int *)0x0) {
      if ((DAT_019419a8 & 1) == 0) {
        DAT_019419a8 = DAT_019419a8 | 1;
        local_4._0_1_ = 1;
        LockFreeList_Push(1,"PartyClient");
        local_4 = (uint)local_4._1_3_ << 8;
      }
      DAT_019419ac = &DAT_0194199c;
    }
    piVar4 = DAT_019419ac;
    CritSection_ReleaseRef();
  }
  iVar2 = *piVar4;
  if ((((*(char *)(iVar2 + 9) != '\0') || (*(char *)(iVar2 + 10) != '\0')) ||
      (*(char *)(iVar2 + 0xb) != '\0')) && (*(int *)(iVar2 + 0x6c) <= piVar4[1])) {
    uVar1 = *(undefined1 *)(in_ECX + 0x6c);
    if (*(char *)(param_4 + 1) == '\0') {
      (**(code **)*param_4)();
    }
    Log_PrintFormatted(piVar4,"Party client added: trunk %s server %d local %d",param_4 + 1,
                       param_7 & 0xff,uVar1);
  }
  ExceptionList = local_c;
  return;
}



// 006a0eb0  PCNetwork::PartyClient::ctor_dtor

void PCNetwork::PartyClient::ctor_dtor(void)

{
  int iVar1;
  uint uVar2;
  undefined4 *in_ECX;
  int *piVar3;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_00e49d86;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_e + -0xe);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  local_4 = 0;
  piVar3 = DAT_019419c0;
  if (DAT_019419c0 == (int *)0x0) {
    CritSect_EnterAddRef(uVar2);
    if (DAT_019419c0 == (int *)0x0) {
      if ((DAT_019419bc & 1) == 0) {
        DAT_019419bc = DAT_019419bc | 1;
        local_4._0_1_ = 1;
        LockFreeList_Push(1,"PartyClient");
        local_4 = (uint)local_4._1_3_ << 8;
      }
      DAT_019419c0 = &DAT_019419b0;
    }
    piVar3 = DAT_019419c0;
    CritSection_ReleaseRef();
  }
  iVar1 = *piVar3;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar3[1])) {
    if (*(char *)(in_ECX + 0x3a) == '\0') {
      (**(code **)in_ECX[0x39])();
    }
    Log_PrintFormatted(piVar3,"Party client removed: trunk %s",in_ECX + 0x3a);
  }
  local_4 = 0xffffffff;
  Netlib::DyconetClient::ctor_dtor();
  ExceptionList = local_c;
  return;
}



// 006a0fa0  Party_ApplyClientState

/* AI name (high): client state applied log, maps state to index */

void Party_ApplyClientState(int param_1)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  void *unaff_EBX;
  int *piVar5;
  bool bVar6;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e49dbe;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  cVar2 = Wrap_ListScanForKey(param_1 + 0xd4,DAT_01106d90 ^ (int)register0x00000010 - 0x18U);
  if (cVar2 != '\0') {
    uVar3 = Thunk_FUN_0065a760(param_1 + 0xd4,0,&Netlib::DyconetClient::RTTI_Type_Descriptor,
                               &PCNetwork::PartyClient::RTTI_Type_Descriptor,0);
    iVar4 = __RTDynamicCast(uVar3);
    piVar5 = DAT_019419d4;
    if (*(int *)(param_1 + 0xd0) == 0) {
      iVar1 = *(int *)(param_1 + 0x11c);
      uVar3 = 0;
      if (iVar1 == 2) {
        uVar3 = 1;
      }
      else if (iVar1 == 4) {
        uVar3 = 2;
      }
      else if (iVar1 == 8) {
        uVar3 = 3;
      }
      else if (iVar1 == 0x10) {
        uVar3 = 4;
      }
      else if (iVar1 == 0x20) {
        uVar3 = 5;
      }
      bVar6 = DAT_019419d4 == (int *)0x0;
      *(undefined4 *)(iVar4 + 0xb28) = uVar3;
      if (bVar6) {
        CritSect_EnterAddRef();
        if (DAT_019419d4 == (int *)0x0) {
          if ((DAT_019419d0 & 1) == 0) {
            DAT_019419d0 = DAT_019419d0 | 1;
            puStack_8 = (undefined1 *)0x0;
            LockFreeList_Push(1,"party");
            puStack_8 = (undefined1 *)0xffffffff;
          }
          DAT_019419d4 = &DAT_019419c4;
        }
        piVar5 = DAT_019419d4;
        CritSection_ReleaseRef();
      }
      iVar4 = *piVar5;
      if ((((*(char *)(iVar4 + 9) != '\0') || (*(char *)(iVar4 + 10) != '\0')) ||
          (*(char *)(iVar4 + 0xb) != '\0')) && (*(int *)(iVar4 + 0x6c) <= piVar5[1])) {
        Log_PrintFormatted(piVar5,"Client State %d applied",uVar3);
      }
    }
  }
  ExceptionList = unaff_EBX;
  return;
}



// 006a10f0  PCNetwork::PartyClientTransaction::vf02

void PCNetwork::PartyClientTransaction::vf02(void)

{
  undefined4 in_ECX;
  
  Party_ApplyClientState(in_ECX);
  return;
}



// 006a1130  PCNetwork::PartyClient::vf01

void PCNetwork::PartyClient::vf01(byte param_1)

{
  ctor_dtor();
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_0153caa8 + 0x10))();
  }
  return;
}



// 006a1160  PCNetwork::PartyClientTransaction::vf01

void PCNetwork::PartyClientTransaction::vf01(int param_1)

{
  int *piVar1;
  int in_ECX;
  
  Netlib::Transaction::vf01(param_1);
  piVar1 = (int *)(in_ECX + 0xd0);
  if (*(int *)(param_1 + 4) == 2) {
    BitStream_ReadBitsChecked(piVar1,3);
  }
  else {
    Bitstream_WriteBits(piVar1,3);
  }
  if (*(int *)(param_1 + 4) == 2) {
    Wrap_0062ed70(in_ECX + 0xd4);
  }
  else {
    Wrap_WriteBitsCode5(in_ECX + 0xd4);
  }
  if (*piVar1 == 0) {
    if (*(int *)(param_1 + 4) == 2) {
      BitStream_ReadBitsChecked(in_ECX + 0x120,6);
    }
    else {
      Bitstream_WriteBits(in_ECX + 0x120,6);
    }
    if (*(int *)(param_1 + 4) == 2) {
      BitStream_ReadBitsChecked(in_ECX + 0x11c,6);
      return;
    }
    Bitstream_WriteBits(in_ECX + 0x11c,6);
  }
  return;
}



// 006a1200  PCNetwork::PartyClient::vf03

void PCNetwork::PartyClient::vf03(undefined4 param_1)

{
  int in_ECX;
  
  Netlib::DyconetClient::vf03(param_1);
  param_1 = Factory_CreateNetworkAddress(in_ECX + 0x98,*(undefined4 *)(in_ECX + 0xb28));
  List_AppendNodeAlloc18(&param_1);
  return;
}



// 006a1330  PCNetwork::PartyUserTransaction::vf03

void PCNetwork::PartyUserTransaction::vf03(void)

{
  return;
}



// 006a1340  PCNetwork::PartyUserTransaction::vf04

void PCNetwork::PartyUserTransaction::vf04(int param_1)

{
  undefined4 in_ECX;
  
  __RTDynamicCast(*(undefined4 *)(param_1 + 0x30),0,&Netlib::DyconetConnection::RTTI_Type_Descriptor
                  ,&PartyConnection::RTTI_Type_Descriptor,0);
  Party_AuthorizeTransaction(in_ECX);
  return;
}



// 006a1370  PCNetwork::PartyUser::ctor_dtor

void PCNetwork::PartyUser::ctor_dtor(void)

{
  int iVar1;
  uint uVar2;
  undefined4 *in_ECX;
  int *piVar3;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_00e49df6;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_e + -0xe);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  local_4 = 0;
  if ((*(char *)(in_ECX + 0x54) == '\0') && (DAT_01278d08 != 0)) {
    VoiceMgr_UnregisterRemoteTalker(in_ECX);
  }
  if (((*(char *)((int)in_ECX + 0x151) == '\0') && (*(int *)(in_ECX[0x53] + 0x68) == 7)) &&
     (*(char *)(in_ECX[0x53] + 0xe04) == '\0')) {
    Ring_PushNamedEntry(2,in_ECX + 0x3d);
  }
  piVar3 = DAT_019419ec;
  if (DAT_019419ec == (int *)0x0) {
    CritSect_EnterAddRef(uVar2);
    if (DAT_019419ec == (int *)0x0) {
      if ((DAT_019419e8 & 1) == 0) {
        DAT_019419e8 = DAT_019419e8 | 1;
        local_4._0_1_ = 1;
        LockFreeList_Push(1,"party:status");
        local_4 = (uint)local_4._1_3_ << 8;
      }
      DAT_019419ec = &DAT_019419dc;
    }
    piVar3 = DAT_019419ec;
    CritSection_ReleaseRef();
  }
  iVar1 = *piVar3;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar3[1])) {
    if (*(char *)(in_ECX + 0x17) == '\0') {
      (**(code **)in_ECX[0x16])();
    }
    Log_PrintFormatted(piVar3,"party user removed: %s GTAG#%S",in_ECX + 0x17,in_ECX + 0x3d);
  }
  local_4 = 0xffffffff;
  Netlib::User::ctor_dtor();
  ExceptionList = local_c;
  return;
}



// 006a14c0  PCNetwork::PartyUser::ctor_dtor

void PCNetwork::PartyUser::ctor_dtor
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  undefined4 uVar2;
  char cVar3;
  uint uVar4;
  undefined4 *in_ECX;
  int *piVar5;
  bool bVar6;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e49e36;
  local_c = ExceptionList;
  uVar4 = DAT_01106d90 ^ (uint)(auStack_e + -0x12);
  ExceptionList = &local_c;
  Netlib::UserIdentifier::ctor_dtor(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8)
  ;
  local_4 = 0;
  *in_ECX = vftable;
  in_ECX[0x53] = &DAT_01940160;
  if (param_4 == 0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = (int *)(param_4 + 0x44);
  }
  bVar6 = *(int *)(DAT_01940f60 + 0xdc) == *piVar5;
  *(undefined1 *)((int)in_ECX + 0x151) = 0;
  *(bool *)(in_ECX + 0x54) = bVar6;
  if ((!bVar6) && (DAT_01278d08 != 0)) {
    VoiceMgr_RegisterRemoteTalker(param_1,in_ECX);
  }
  if (*(int *)(in_ECX[0x53] + 0x68) == 7) {
    cVar3 = PartyUser_MatchesName(param_6);
    if (cVar3 == '\0') {
      Ring_PushNamedEntry(1,param_6);
    }
  }
  piVar5 = DAT_01941a00;
  if (DAT_01941a00 == (int *)0x0) {
    CritSect_EnterAddRef(uVar4);
    if (DAT_01941a00 == (int *)0x0) {
      if ((DAT_019419fc & 1) == 0) {
        DAT_019419fc = DAT_019419fc | 1;
        local_4._0_1_ = 1;
        LockFreeList_Push(1,"party:status");
        local_4 = (uint)local_4._1_3_ << 8;
      }
      DAT_01941a00 = &DAT_019419f0;
    }
    piVar5 = DAT_01941a00;
    CritSection_ReleaseRef();
  }
  iVar1 = *piVar5;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar5[1])) {
    uVar2 = in_ECX[0x4d];
    if (*(char *)(in_ECX + 0x17) == '\0') {
      (**(code **)in_ECX[0x16])();
    }
    Log_PrintFormatted(piVar5,"party user added: %s GTAG#%S skill=%d",in_ECX + 0x17,in_ECX + 0x3d,
                       uVar2);
  }
  ExceptionList = local_c;
  return;
}



// 006a1650  PCNetwork::PartyUser::vf00

void PCNetwork::PartyUser::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 006a1680  PCNetwork::PartyUser::vf01

void PCNetwork::PartyUser::vf01(void)

{
  int in_ECX;
  
  Netlib_CreateUserIdentifier
            (in_ECX + 0x58,in_ECX + 0xc,in_ECX + 0xa8,in_ECX + 0xf0,in_ECX + 0xf4,in_ECX + 0x134,
             *(undefined4 *)(in_ECX + 0x138));
  return;
}



// 006a16c0  PCNetwork::PartyUserTransaction::vf01

void PCNetwork::PartyUserTransaction::vf01(int param_1)

{
  int *piVar1;
  int in_ECX;
  
  Netlib::Transaction::vf01(param_1);
  piVar1 = (int *)(in_ECX + 0xd0);
  if (*(int *)(param_1 + 4) == 2) {
    Init_ZeroAndWrap(piVar1);
  }
  else {
    Wrap_WriteBitsField_0062eb30(piVar1);
  }
  if (*(int *)(param_1 + 4) == 2) {
    Thunk_BitstreamReadU64();
  }
  else {
    Wrap_ShiftU64Pair(in_ECX + 0xd8);
  }
  if (*piVar1 == 0) {
    if (*(int *)(param_1 + 4) == 2) {
      Wrap_0062ed70(in_ECX + 0x170);
    }
    else {
      Wrap_WriteBitsCode5(in_ECX + 0x170);
    }
    if (*(int *)(param_1 + 4) == 2) {
      Wrap_CallFlag3_0062f780(in_ECX + 0x1b8);
    }
    else {
      Wrap_SetMode3(in_ECX + 0x1b8);
    }
    if (*(int *)(param_1 + 4) == 2) {
      Bitstream_Read16x32(in_ECX + 0x1bc);
    }
    else {
      Bitstream_Write16x32(in_ECX + 0x1bc);
    }
    Class_ConditionalAdd(in_ECX + 0x1fc);
    if (*(int *)(param_1 + 4) == 2) {
      BitStream_ReadBitsChecked(in_ECX + 0x200,0x20);
    }
    else {
      Bitstream_WriteBits(in_ECX + 0x200,0x20);
    }
    if (*(int *)(param_1 + 4) == 2) {
      Obj_ResetSubobject(in_ECX + 0x128);
      return;
    }
    Class_ResetSubobject(in_ECX + 0x128);
  }
  return;
}



// 006a17b0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int in_ECX;
  undefined4 local_18;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  iVar2 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e49e6b;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (int)register0x00000010 - 0x24U;
  ExceptionList = &local_c;
  iVar1 = param_1 + 0xd8;
  List_FindNodeByKey48(&param_1,iVar1);
  if (*(int *)(iVar2 + 0xd0) != 0) {
    if ((*(int *)(iVar2 + 0xd0) == 1) && (*(undefined4 **)(param_1 + 0x50) != (undefined4 *)0x0)) {
      (**(code **)**(undefined4 **)(param_1 + 0x50))(1,uVar3);
    }
    ExceptionList = local_c;
    return;
  }
  iVar4 = Mem_AllocWithTlsHeap(0x158,DAT_011e86d8);
  if (iVar4 == 0) {
    std::exception::exception((exception *)&local_18,&PTR_s_bad_allocation_01100108,1);
    local_18 = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(&local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  param_1 = iVar4;
  PCNetwork::PartyUser::ctor_dtor
            (*(undefined4 *)(in_ECX + 0x25c),iVar2 + 0x128,iVar1,iVar2 + 0x170,iVar2 + 0x1b8,
             iVar2 + 0x1bc,iVar2 + 0x1fc,*(undefined4 *)(iVar2 + 0x200));
  ExceptionList = local_c;
  return;
}



// 006a18d0  PCNetwork::PartyUserTransaction::vf02

void PCNetwork::PartyUserTransaction::vf02(void)

{
  undefined4 in_ECX;
  
  std::bad_alloc::ctor_dtor(in_ECX);
  return;
}



// 006a18e0  Stub_NoOp

/* AI guess (low): Stub_NoOp - Empty function body
   AI name (high): empty body */

void Stub_NoOp(void)

{
  return;
}



// 006a1a30  Session_ConfigureByRole

/* AI guess (low): Session_ConfigureByRole - Sets network state by role, updates subsystems
   AI name (med): sets network state by role, updates subsystems */

void Session_ConfigureByRole(int param_1)

{
  char *pcVar1;
  int in_ECX;
  
  pcVar1 = (char *)(in_ECX + 0x168);
  if (*(int *)(param_1 + 4) == 2) {
    BitStream_ReadBool(pcVar1);
  }
  else {
    Bitset_AppendBit(pcVar1);
  }
  if (*(int *)(param_1 + 4) == 2) {
    Thunk_BitstreamReadU64();
  }
  else {
    Wrap_ShiftU64Pair(in_ECX + 0x118);
  }
  if (*pcVar1 != '\0') {
    if (*(int *)(param_1 + 4) == 2) {
      Init_TypeTag2(in_ECX + 0x16c);
    }
    else {
      Wrap_WriteBitsCode2_0062fa20(in_ECX + 0x16c);
    }
    if (*(int *)(param_1 + 4) == 2) {
      BitStream_ReadBool(in_ECX + 0x170);
    }
    else {
      Bitset_AppendBit(in_ECX + 0x170);
    }
    if (*(int *)(param_1 + 4) == 2) {
      Obj_ResetSubsystems(in_ECX + 0x60);
    }
    else {
      Obj_ResetSubobjects(in_ECX + 0x60);
    }
    if (*(int *)(param_1 + 4) == 2) {
      Obj_CleanupSubobjectsB(in_ECX);
      return;
    }
    Obj_ResetSubobjectsA(in_ECX);
  }
  return;
}



// 006a1af0  Session_ConfigureByRoleB

/* AI guess (low): Mode_ApplyTransition - Branches on mode value across several helpers
   AI name (med): duplicate of Session_ConfigureByRole */

void Session_ConfigureByRoleB(int param_1)

{
  char *pcVar1;
  int in_ECX;
  
  pcVar1 = (char *)(in_ECX + 0x168);
  if (*(int *)(param_1 + 4) == 2) {
    BitStream_ReadBool(pcVar1);
  }
  else {
    Bitset_AppendBit(pcVar1);
  }
  if (*(int *)(param_1 + 4) == 2) {
    Thunk_BitstreamReadU64();
  }
  else {
    Wrap_ShiftU64Pair(in_ECX + 0x118);
  }
  if (*pcVar1 != '\0') {
    if (*(int *)(param_1 + 4) == 2) {
      Init_TypeTag2(in_ECX + 0x16c);
    }
    else {
      Wrap_WriteBitsCode2_0062fa20(in_ECX + 0x16c);
    }
    if (*(int *)(param_1 + 4) == 2) {
      BitStream_ReadBool(in_ECX + 0x170);
    }
    else {
      Bitset_AppendBit(in_ECX + 0x170);
    }
    if (*(int *)(param_1 + 4) == 2) {
      Obj_ResetSubsystems(in_ECX + 0x60);
    }
    else {
      Obj_ResetSubobjects(in_ECX + 0x60);
    }
    if (*(int *)(param_1 + 4) == 2) {
      Obj_CleanupSubobjectsB(in_ECX);
      return;
    }
    Obj_ResetSubobjectsA(in_ECX);
  }
  return;
}



// 006a1bb0  PCNetworkManager::PCNetworkManager

void PCNetworkManager::PCNetworkManager(void)

{
  Spew_WriteRecord(1,DAT_012791e4,0,"%s\t%s\t%s\t%s\t%s","MessageType","MessageName","InBytes",
                   "OutBytes","Guarenteed");
  Spew_WriteRecord(2,DAT_012791e4,0,
                   "%s\t%s\t%s\t%s\t%s\t%s\t%s\t%s\t%s\t%s\t%s\t%s\t%s\t%s\t%s\t%s\t%s\t%s\t%s\t%s\t%s\t%s\t%s\t%s"
                   ,"Que Count","Que Bytes","LatencyMS","ThroughputBps","PeakThroughputBps",
                   "GuarenteedSentBytes","GuarenteedSentPackets","NonGuarenteedSentBytes",
                   "NonGuarenteedSentPackets","RetriedBytes","RetriedPackets","DroppedBytes",
                   "DroppedPackets","HighPriCount","HighPriTimeoutCount","NormalPriCount",
                   "NormalPriTimeoutCount","LowPriCount","LowPriTimeoutCount",
                   "GuarenteedReceivedBytes","GuarenteedReceivedPackets",
                   "NonGuarenteedReceivedBytes","NonGuarenteedReceivedPackets","MessagesReceived");
  Spew_WriteRecord(3,DAT_012791e4,0,"%s\t%s","ConnectionID","Bytes Per Second");
  Spew_WriteRecord(0,DAT_012791f0,0,"PCNetworkManager::PCNetworkManager");
  return;
}



// 006a1e40  Tree_AdvanceIterator

/* AI name (med): walks tree links to successor node */

void Tree_AdvanceIterator(void)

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



// 006a1ea0  RbTree_IteratorStepNextC

/* AI name (med): Tree iterator increment, flag offset 0x149 */

void RbTree_IteratorStepNextC(void)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *in_ECX;
  
  piVar2 = (int *)*in_ECX;
  if (*(char *)((int)piVar2 + 0x149) != '\0') {
    *in_ECX = piVar2[2];
    return;
  }
  iVar3 = *piVar2;
  if (*(char *)(iVar3 + 0x149) == '\0') {
    cVar1 = *(char *)(*(int *)(iVar3 + 8) + 0x149);
    iVar4 = *(int *)(iVar3 + 8);
    while (cVar1 == '\0') {
      cVar1 = *(char *)(*(int *)(iVar4 + 8) + 0x149);
      iVar3 = iVar4;
      iVar4 = *(int *)(iVar4 + 8);
    }
    *in_ECX = iVar3;
    return;
  }
  piVar2 = (int *)piVar2[1];
  cVar1 = *(char *)((int)piVar2 + 0x149);
  while ((cVar1 == '\0' && (*in_ECX == *piVar2))) {
    *in_ECX = (int)piVar2;
    piVar2 = (int *)piVar2[1];
    cVar1 = *(char *)((int)piVar2 + 0x149);
  }
  if (*(char *)(*in_ECX + 0x149) == '\0') {
    *in_ECX = (int)piVar2;
  }
  return;
}



// 006a1f20  Tree_IterNext

/* AI name (med): Advances tree iterator skipping sentinel nodes */

void Tree_IterNext(void)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *in_ECX;
  
  piVar2 = (int *)*in_ECX;
  if (*(char *)((int)piVar2 + 0x79) != '\0') {
    *in_ECX = piVar2[2];
    return;
  }
  iVar3 = *piVar2;
  if (*(char *)(iVar3 + 0x79) == '\0') {
    cVar1 = *(char *)(*(int *)(iVar3 + 8) + 0x79);
    iVar4 = *(int *)(iVar3 + 8);
    while (cVar1 == '\0') {
      cVar1 = *(char *)(*(int *)(iVar4 + 8) + 0x79);
      iVar3 = iVar4;
      iVar4 = *(int *)(iVar4 + 8);
    }
    *in_ECX = iVar3;
    return;
  }
  piVar2 = (int *)piVar2[1];
  cVar1 = *(char *)((int)piVar2 + 0x79);
  while ((cVar1 == '\0' && (*in_ECX == *piVar2))) {
    *in_ECX = (int)piVar2;
    piVar2 = (int *)piVar2[1];
    cVar1 = *(char *)((int)piVar2 + 0x79);
  }
  if (*(char *)(*in_ECX + 0x79) == '\0') {
    *in_ECX = (int)piVar2;
  }
  return;
}



// 006a20d0  Cmp_TimestampLess

/* AI name (med): 64-bit compare of fields at +0x48 */

undefined4 Cmp_TimestampLess(int param_1,int param_2)

{
  uint *puVar1;
  uint *puVar2;
  
  if (param_2 == 0) {
    puVar2 = (uint *)0x0;
  }
  else {
    puVar2 = (uint *)(param_2 + 0x48);
  }
  if (param_1 == 0) {
    puVar1 = (uint *)0x0;
  }
  else {
    puVar1 = (uint *)(param_1 + 0x48);
  }
  if ((puVar2[1] < puVar1[1]) || ((puVar2[1] <= puVar1[1] && (*puVar2 <= *puVar1)))) {
    return 0;
  }
  return 1;
}



// 006a2150  Tree_FindLowerBoundKey

/* AI name (med): Tree lower-bound search by 64-bit key */

undefined4 * Tree_FindLowerBoundKey(int param_1)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int in_ECX;
  undefined4 *puVar4;
  uint *puVar5;
  uint *puVar6;
  
  puVar3 = (undefined4 *)(*(undefined4 **)(in_ECX + 4))[1];
  cVar1 = *(char *)((int)puVar3 + 0x79);
  puVar2 = *(undefined4 **)(in_ECX + 4);
  while (cVar1 == '\0') {
    if (param_1 == 0) {
      puVar6 = (uint *)0x0;
    }
    else {
      puVar6 = (uint *)(param_1 + 0x48);
    }
    if (puVar3 == (undefined4 *)0xfffffff0) {
      puVar5 = (uint *)0x0;
    }
    else {
      puVar5 = puVar3 + 0x16;
    }
    if ((puVar6[1] < puVar5[1]) || ((puVar6[1] <= puVar5[1] && (*puVar6 <= *puVar5)))) {
      puVar4 = (undefined4 *)*puVar3;
    }
    else {
      puVar4 = (undefined4 *)puVar3[2];
      puVar3 = puVar2;
    }
    puVar2 = puVar3;
    puVar3 = puVar4;
    cVar1 = *(char *)((int)puVar4 + 0x79);
  }
  return puVar2;
}



// 006a21b0  Map_FindLowerBoundById

/* AI name (med): Tree walk for first node not less than key */

undefined4 * Map_FindLowerBoundById(int param_1)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int in_ECX;
  undefined4 *puVar4;
  uint *puVar5;
  uint *puVar6;
  
  puVar3 = (undefined4 *)(*(undefined4 **)(in_ECX + 4))[1];
  cVar1 = *(char *)((int)puVar3 + 0x149);
  puVar2 = *(undefined4 **)(in_ECX + 4);
  while (cVar1 == '\0') {
    if (param_1 == 0) {
      puVar6 = (uint *)0x0;
    }
    else {
      puVar6 = (uint *)(param_1 + 0x48);
    }
    if (puVar3 == (undefined4 *)0xfffffff0) {
      puVar5 = (uint *)0x0;
    }
    else {
      puVar5 = puVar3 + 0x16;
    }
    if ((puVar6[1] < puVar5[1]) || ((puVar6[1] <= puVar5[1] && (*puVar6 <= *puVar5)))) {
      puVar4 = (undefined4 *)*puVar3;
    }
    else {
      puVar4 = (undefined4 *)puVar3[2];
      puVar3 = puVar2;
    }
    puVar2 = puVar3;
    puVar3 = puVar4;
    cVar1 = *(char *)((int)puVar4 + 0x149);
  }
  return puVar2;
}



// 006a2240  Wrap_TreeAdvanceIter

/* AI guess (low): Wrap_ResetRenderState - thin wrapper around reset helper
   AI name (med): thin wrapper around tree iterator advance */

void Wrap_TreeAdvanceIter(void)

{
  Tree_AdvanceIterator();
  return;
}



// 006a2250  Wrap_RbTreeStepNext

/* AI guess (low): Wrap_Call006A1EA0 - tail-calls FUN_006a1ea0
   AI name (med): tail-calls RbTree iterator step */

void Wrap_RbTreeStepNext(void)

{
  RbTree_IteratorStepNextC();
  return;
}



// 006a2260  Wrap_TreeIterNext

/* AI guess (low): Wrap_CallA1F20 - tail-calls FUN_006a1f20 only
   AI name (med): tail-calls tree iterator next */

void Wrap_TreeIterNext(void)

{
  Tree_IterNext();
  return;
}



// 006a2370  Netlib::Moniker::ctor_dtor

void Netlib::Moniker::ctor_dtor(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *in_ECX;
  undefined4 *puVar1;
  int iVar2;
  
  if (param_1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = param_1 + 0x12;
  }
  in_ECX[0x12] = *puVar1;
  in_ECX[0x13] = puVar1[1];
  *in_ECX = vftable;
  iVar2 = 0x10;
  puVar1 = in_ECX;
  while( true ) {
    puVar1 = puVar1 + 1;
    param_1 = param_1 + 1;
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    *puVar1 = *param_1;
  }
  *in_ECX = Adept::PlayerIdentifier::vftable;
  in_ECX[0x14] = *param_2;
  in_ECX[0x15] = param_2[1];
  in_ECX[0x16] = param_2[2];
  in_ECX[0x17] = param_2[3];
  in_ECX[0x18] = param_2[4];
  in_ECX[0x19] = param_2[5];
  return;
}



// 006a23e0  Wrap_TreeAdvanceIterB

/* AI guess (low): Wrap_ForwardTo6a1e40 - Forwards to FUN_006a1e40
   AI name (med): duplicate of Wrap_TreeAdvanceIter */

void Wrap_TreeAdvanceIterB(void)

{
  Tree_AdvanceIterator();
  return;
}



// 006a23f0  Wrap_RbTreeStepNextB

/* AI guess (low): Wrap_Forward_006a23f0 - Calls single helper, no other work
   AI name (med): duplicate of Wrap_RbTreeStepNext */

void Wrap_RbTreeStepNextB(void)

{
  RbTree_IteratorStepNextC();
  return;
}



// 006a2400  Wrap_TreeIterNextB

/* AI guess (low): Thunk_Unk_006a1f20 - Single forwarding call to another function
   AI name (med): duplicate of Wrap_TreeIterNext */

void Wrap_TreeIterNextB(void)

{
  Tree_IterNext();
  return;
}



// 006a24d0  Netlib_SerializeMaskedFields

/* AI guess (low): Unk_CleanupTwo - Calls three helpers on member
   AI name (med): masks and stores many fields; body truncated */

void Netlib_SerializeMaskedFields(int param_1)

{
  int iVar1;
  undefined4 *in_ECX;
  undefined4 local_4;
  
  iVar1 = param_1;
  local_4 = *in_ECX;
  Bits_MaskLowAndStore(&local_4,0x18);
  param_1 = in_ECX[1];
  Bits_MaskLowAndStore(&param_1,0x10);
  param_1 = in_ECX[2];
  Bits_MaskLowAndStore(&param_1,8);
  if (*(int *)(iVar1 + 4) == 2) {
    BitReader_Fetch32(in_ECX + 3);
  }
  else {
    BitWriter_Flush32(in_ECX + 3);
  }
  param_1 = in_ECX[4];
  Bits_MaskLowAndStore(&param_1,0x10);
  param_1 = in_ECX[5];
  Bits_MaskLowAndStore(&param_1,8);
  param_1 = in_ECX[6];
  Bits_MaskLowAndStore(&param_1,0x20);
  param_1 = in_ECX[7];
  Bits_MaskLowAndStore(&param_1,0x20);
  param_1 = in_ECX[8];
  Bits_MaskLowAndStore(&param_1,0x20);
  param_1 = in_ECX[9];
  Bits_MaskLowAndStore(&param_1,0x18);
  param_1 = in_ECX[10];
  Bits_MaskLowAndStore(&param_1,0x18);
  param_1 = in_ECX[0xb];
  Bits_MaskLowAndStore(&param_1,0x18);
  param_1 = in_ECX[0xc];
  Bits_MaskLowAndStore(&param_1,0x18);
  param_1 = in_ECX[0xd];
  Bits_MaskLowAndStore(&param_1,0x18);
  param_1 = in_ECX[0xe];
  Bits_MaskLowAndStore(&param_1,0x18);
  param_1 = in_ECX[0xf];
  Bits_MaskLowAndStore(&param_1,0x18);
  param_1 = in_ECX[0x10];
  Bits_MaskLowAndStore(&param_1,0x18);
  param_1 = in_ECX[0x11];
  Bits_MaskLowAndStore(&param_1,0x18);
  param_1 = in_ECX[0x12];
  Bits_MaskLowAndStore(&param_1,0x18);
  param_1 = in_ECX[0x13];
  Bits_MaskLowAndStore(&param_1,0x18);
  param_1 = in_ECX[0x14];
  Bits_MaskLowAndStore(&param_1,0x18);
  param_1 = in_ECX[0x15];
  Bits_MaskLowAndStore(&param_1,0x18);
  param_1 = in_ECX[0x16];
  Bits_MaskLowAndStore(&param_1,0x18);
  param_1 = in_ECX[0x17];
  Bits_MaskLowAndStore(&param_1,0x18);
  param_1 = in_ECX[0x18];
  Bits_MaskLowAndStore(&param_1,0x18);
  param_1 = in_ECX[0x19];
  Bits_MaskLowAndStore(&param_1,0x18);
  param_1 = in_ECX[0x1a];
  Bits_MaskLowAndStore(&param_1,0x18);
  param_1 = in_ECX[0x1b];
  Bits_MaskLowAndStore(&param_1,0x18);
  param_1 = in_ECX[0x1c];
  Bits_MaskLowAndStore(&param_1,0x18);
  param_1 = in_ECX[0x1d];
  Bits_MaskLowAndStore(&param_1,0x18);
  param_1 = in_ECX[0x1e];
  Bits_MaskLowAndStore(&param_1,0x18);
  param_1 = in_ECX[0x1f];
  Bits_MaskLowAndStore(&param_1,0x18);
  param_1 = in_ECX[0x20];
  Bits_MaskLowAndStore(&param_1,0x18);
  param_1 = in_ECX[0x21];
  Bits_MaskLowAndStore(&param_1,0x18);
  param_1 = in_ECX[0x22];
  Bits_MaskLowAndStore(&param_1,0x18);
  param_1 = in_ECX[0x23];
  Bits_MaskLowAndStore(&param_1,0x18);
  param_1 = in_ECX[0x24];
  Bits_MaskLowAndStore(&param_1,0x18);
  param_1 = in_ECX[0x25];
  Bits_MaskLowAndStore(&param_1,0x18);
  param_1 = in_ECX[0x26];
  Bits_MaskLowAndStore(&param_1,0x18);
  if (*(int *)(iVar1 + 4) == 2) {
    BitStream_ReadBool(in_ECX + 0x27);
  }
  else {
    Bitset_AppendBit(in_ECX + 0x27);
  }
  if (*(int *)(iVar1 + 4) == 2) {
    BitStream_ReadBool((int)in_ECX + 0x9d);
  }
  else {
    Bitset_AppendBit((int)in_ECX + 0x9d);
  }
  if (*(int *)(iVar1 + 4) == 2) {
    BitStream_ReadBool((int)in_ECX + 0x9e);
  }
  else {
    Bitset_AppendBit((int)in_ECX + 0x9e);
  }
  param_1 = in_ECX[0x28];
  Bits_MaskLowAndStore(&param_1,0x10);
  param_1 = in_ECX[0x29];
  Bits_MaskLowAndStore(&param_1,0x10);
  param_1 = in_ECX[0x2a];
  Bits_MaskLowAndStore(&param_1,0x10);
  param_1 = in_ECX[0x2b];
  Bits_MaskLowAndStore(&param_1,0x10);
  param_1 = in_ECX[0x2c];
  Bits_MaskLowAndStore(&param_1,0x10);
  param_1 = in_ECX[0x2d];
  Bits_MaskLowAndStore(&param_1,0x10);
  param_1 = in_ECX[0x2e];
  Bits_MaskLowAndStore(&param_1,0x10);
  param_1 = in_ECX[0x2f];
  Bits_MaskLowAndStore(&param_1,0x10);
  param_1 = in_ECX[0x30];
  Bits_MaskLowAndStore(&param_1,0x10);
  param_1 = in_ECX[0x31];
  Bits_MaskLowAndStore(&param_1,0x10);
  param_1 = in_ECX[0x32];
  Bits_MaskLowAndStore(&param_1,0x10);
  param_1 = in_ECX[0x33];
  Bits_MaskLowAndStore(&param_1,0x10);
  param_1 = in_ECX[0x34];
  Bits_MaskLowAndStore(&param_1,0x10);
  param_1 = in_ECX[0x35];
  Bits_MaskLowAndStore(&param_1,0x10);
  param_1 = in_ECX[0x36];
  Bits_MaskLowAndStore(&param_1,0x10);
  param_1 = in_ECX[0x37];
  Bits_MaskLowAndStore(&param_1,0x10);
  param_1 = in_ECX[0x38];
  Bits_MaskLowAndStore(&param_1,0x10);
  param_1 = in_ECX[0x39];
  Bits_MaskLowAndStore(&param_1,0x10);
  return;
}



// 006a2a30  Serialize_ReadFieldTable

/* AI name (med): reads long run of typed fields from stream */

void Serialize_ReadFieldTable(int param_1)

{
  int in_ECX;
  
  Bits_SignExtendFromWidth(in_ECX,0x18);
  Bits_SignExtendFromWidth(in_ECX + 4,0x10);
  Bits_SignExtendFromWidth(in_ECX + 8,8);
  if (*(int *)(param_1 + 4) == 2) {
    BitReader_Fetch32(in_ECX + 0xc);
  }
  else {
    BitWriter_Flush32(in_ECX + 0xc);
  }
  Bits_SignExtendFromWidth(in_ECX + 0x10,0x10);
  Bits_SignExtendFromWidth(in_ECX + 0x14,8);
  Bits_SignExtendFromWidth(in_ECX + 0x18,0x20);
  Bits_SignExtendFromWidth(in_ECX + 0x1c,0x20);
  Bits_SignExtendFromWidth(in_ECX + 0x20,0x20);
  Bits_SignExtendFromWidth(in_ECX + 0x24,0x18);
  Bits_SignExtendFromWidth(in_ECX + 0x28,0x18);
  Bits_SignExtendFromWidth(in_ECX + 0x2c,0x18);
  Bits_SignExtendFromWidth(in_ECX + 0x30,0x18);
  Bits_SignExtendFromWidth(in_ECX + 0x34,0x18);
  Bits_SignExtendFromWidth(in_ECX + 0x38,0x18);
  Bits_SignExtendFromWidth(in_ECX + 0x3c,0x18);
  Bits_SignExtendFromWidth(in_ECX + 0x40,0x18);
  Bits_SignExtendFromWidth(in_ECX + 0x44,0x18);
  Bits_SignExtendFromWidth(in_ECX + 0x48,0x18);
  Bits_SignExtendFromWidth(in_ECX + 0x4c,0x18);
  Bits_SignExtendFromWidth(in_ECX + 0x50,0x18);
  Bits_SignExtendFromWidth(in_ECX + 0x54,0x18);
  Bits_SignExtendFromWidth(in_ECX + 0x58,0x18);
  Bits_SignExtendFromWidth(in_ECX + 0x5c,0x18);
  Bits_SignExtendFromWidth(in_ECX + 0x60,0x18);
  Bits_SignExtendFromWidth(in_ECX + 100,0x18);
  Bits_SignExtendFromWidth(in_ECX + 0x68,0x18);
  Bits_SignExtendFromWidth(in_ECX + 0x6c,0x18);
  Bits_SignExtendFromWidth(in_ECX + 0x70,0x18);
  Bits_SignExtendFromWidth(in_ECX + 0x74,0x18);
  Bits_SignExtendFromWidth(in_ECX + 0x78,0x18);
  Bits_SignExtendFromWidth(in_ECX + 0x7c,0x18);
  Bits_SignExtendFromWidth(in_ECX + 0x80,0x18);
  Bits_SignExtendFromWidth(in_ECX + 0x84,0x18);
  Bits_SignExtendFromWidth(in_ECX + 0x88,0x18);
  Bits_SignExtendFromWidth(in_ECX + 0x8c,0x18);
  Bits_SignExtendFromWidth(in_ECX + 0x90,0x18);
  Bits_SignExtendFromWidth(in_ECX + 0x94,0x18);
  Bits_SignExtendFromWidth(in_ECX + 0x98,0x18);
  if (*(int *)(param_1 + 4) == 2) {
    BitStream_ReadBool(in_ECX + 0x9c);
  }
  else {
    Bitset_AppendBit(in_ECX + 0x9c);
  }
  if (*(int *)(param_1 + 4) == 2) {
    BitStream_ReadBool(in_ECX + 0x9d);
  }
  else {
    Bitset_AppendBit(in_ECX + 0x9d);
  }
  if (*(int *)(param_1 + 4) == 2) {
    BitStream_ReadBool(in_ECX + 0x9e);
  }
  else {
    Bitset_AppendBit(in_ECX + 0x9e);
  }
  Bits_SignExtendFromWidth(in_ECX + 0xa0,0x10);
  Bits_SignExtendFromWidth(in_ECX + 0xa4,0x10);
  Bits_SignExtendFromWidth(in_ECX + 0xa8,0x10);
  Bits_SignExtendFromWidth(in_ECX + 0xac,0x10);
  Bits_SignExtendFromWidth(in_ECX + 0xb0,0x10);
  Bits_SignExtendFromWidth(in_ECX + 0xb4,0x10);
  Bits_SignExtendFromWidth(in_ECX + 0xb8,0x10);
  Bits_SignExtendFromWidth(in_ECX + 0xbc,0x10);
  Bits_SignExtendFromWidth(in_ECX + 0xc0,0x10);
  Bits_SignExtendFromWidth(in_ECX + 0xc4,0x10);
  Bits_SignExtendFromWidth(in_ECX + 200,0x10);
  Bits_SignExtendFromWidth(in_ECX + 0xcc,0x10);
  Bits_SignExtendFromWidth(in_ECX + 0xd0,0x10);
  Bits_SignExtendFromWidth(in_ECX + 0xd4,0x10);
  Bits_SignExtendFromWidth(in_ECX + 0xd8,0x10);
  Bits_SignExtendFromWidth(in_ECX + 0xdc,0x10);
  Bits_SignExtendFromWidth(in_ECX + 0xe0,0x10);
  Bits_SignExtendFromWidth(in_ECX + 0xe4,0x10);
  return;
}



// 006a2e90  Adept::PlayerIdentifier::ctor_dtor

void Adept::PlayerIdentifier::ctor_dtor(int param_1)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int *in_ECX;
  int local_58;
  undefined **local_54;
  undefined1 local_50;
  undefined4 local_c;
  undefined4 local_8;
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)&local_58;
  local_58 = *in_ECX;
  Bits_MaskLowAndStore(&local_58,8);
  if (*(int *)(param_1 + 4) == 2) {
    BitStream_ReadBool(in_ECX + 1);
  }
  else {
    Bitset_AppendBit(in_ECX + 1);
  }
  if (*(int *)(param_1 + 4) == 2) {
    BitStream_ReadBool((int)in_ECX + 5);
  }
  else {
    Bitset_AppendBit((int)in_ECX + 5);
  }
  local_58 = in_ECX[10];
  Bitstream_WriteBits(&local_58,4);
  puVar2 = (undefined4 *)in_ECX[9];
  puVar3 = (undefined4 *)*puVar2;
  while (puVar3 != puVar2) {
    local_58 = puVar3[3];
    Bits_MaskLowAndStore(&local_58,3);
    Wrap_MaskLowAndStore8(param_1,puVar3 + 4);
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
  puVar2 = (undefined4 *)in_ECX[6];
  puVar3 = (undefined4 *)*puVar2;
  while (puVar3 != puVar2) {
    if (*(int *)(param_1 + 4) == 2) {
      Wrap_BitstreamReadU64IfZero(puVar3 + 4);
    }
    else {
      Thunk_0065D2F0(puVar3 + 4);
    }
    Netlib_SerializeMaskedFields(param_1);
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
  local_50 = 0;
  local_54 = vftable;
  local_c = 0;
  local_8 = 0x80000000;
  if (*(int *)(param_1 + 4) == 2) {
    Wrap_BitstreamReadU64IfZero(&local_54);
  }
  else {
    Thunk_0065D2F0(&local_54);
  }
  puVar2 = (undefined4 *)in_ECX[3];
  puVar3 = (undefined4 *)*puVar2;
  while (puVar3 != puVar2) {
    if (*(int *)(param_1 + 4) == 2) {
      Wrap_BitstreamReadU64IfZero(puVar3 + 4);
    }
    else {
      Thunk_0065D2F0(puVar3 + 4);
    }
    if (*(int *)(param_1 + 4) == 2) {
      Bitstream_ReadU64(puVar3 + 0x18);
    }
    else {
      Math_ShiftU64Pair(puVar3 + 0x18);
    }
    if (*(int *)(param_1 + 4) == 2) {
      Bitstream_ReadU64(puVar3 + 0x1a);
    }
    else {
      Math_ShiftU64Pair(puVar3 + 0x1a);
    }
    if (*(int *)(param_1 + 4) == 2) {
      Bitstream_ReadU64(puVar3 + 0x1c);
    }
    else {
      Math_ShiftU64Pair(puVar3 + 0x1c);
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
  local_50 = 0;
  local_54 = vftable;
  local_c = 0;
  local_8 = 0x80000000;
  if (*(int *)(param_1 + 4) == 2) {
    Wrap_BitstreamReadU64IfZero(&local_54);
    __security_check_cookie(local_4 ^ (uint)&local_58);
    return;
  }
  Thunk_0065D2F0(&local_54);
  __security_check_cookie(local_4 ^ (uint)&local_58);
  return;
}



// 006a3170  std::length_error::ctor_dtor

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
  puStack_8 = &LAB_00e49e99;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (0x2762760 < *(uint *)(in_ECX + 8)) {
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
  cVar1 = *(char *)(piVar5[1] + 0x78);
  piVar7 = piVar5;
  while (cVar1 == '\0') {
    piVar6 = piVar7 + 1;
    piVar2 = (int *)*piVar6;
    piVar3 = (int *)piVar2[1];
    if (piVar2 == (int *)*piVar3) {
      iVar4 = piVar3[2];
      if (*(char *)(iVar4 + 0x78) == '\0') {
        *(undefined1 *)(piVar2 + 0x1e) = 1;
        *(undefined1 *)(iVar4 + 0x78) = 1;
        *(undefined1 *)(*(int *)(*piVar6 + 4) + 0x78) = 0;
        piVar7 = *(int **)(*piVar6 + 4);
      }
      else {
        if (piVar7 == (int *)piVar2[2]) {
          List_RelinkNode(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x78) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x78) = 0;
        RbTree_RotateNodeD(*(undefined4 *)(piVar7[1] + 4));
      }
    }
    else {
      iVar4 = *piVar3;
      if (*(char *)(iVar4 + 0x78) == '\0') {
        *(undefined1 *)(piVar2 + 0x1e) = 1;
        *(undefined1 *)(iVar4 + 0x78) = 1;
        *(undefined1 *)(*(int *)(*piVar6 + 4) + 0x78) = 0;
        piVar7 = *(int **)(*piVar6 + 4);
      }
      else {
        if (piVar7 == (int *)*piVar2) {
          RbTree_RotateNodeD(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x78) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x78) = 0;
        iVar4 = *(int *)(piVar7[1] + 4);
        piVar2 = *(int **)(iVar4 + 8);
        *(int *)(iVar4 + 8) = *piVar2;
        if (*(char *)(*piVar2 + 0x79) == '\0') {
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
    cVar1 = *(char *)(piVar7[1] + 0x78);
  }
  *(undefined1 *)(*(int *)(*(int *)(in_ECX + 4) + 4) + 0x78) = 1;
  *param_1 = piVar5;
  ExceptionList = local_c;
  return;
}



// 006a3360  std::length_error::ctor_dtor

void std::length_error::ctor_dtor
               (undefined4 *param_1,char param_2,undefined4 *param_3,undefined4 param_4)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int in_ECX;
  int iVar6;
  int *piVar7;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e49ec9;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (&UNK_00d20d1e < *(undefined **)(in_ECX + 8)) {
    std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
    basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_50,"map/set<T> too long");
    local_4 = 0;
    logic_error::ctor_dtor(local_50);
    local_34[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_34,(ThrowInfo *)&DAT_010509d0);
  }
  piVar4 = (int *)bad_alloc::ctor_dtor
                            (*(undefined4 *)(in_ECX + 4),param_3,*(undefined4 *)(in_ECX + 4),param_4
                             ,0);
  *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + 1;
  if (param_3 == *(undefined4 **)(in_ECX + 4)) {
    (*(undefined4 **)(in_ECX + 4))[1] = piVar4;
    **(undefined4 **)(in_ECX + 4) = piVar4;
    *(int **)(*(int *)(in_ECX + 4) + 8) = piVar4;
  }
  else if (param_2 == '\0') {
    param_3[2] = piVar4;
    if (param_3 == *(undefined4 **)(*(int *)(in_ECX + 4) + 8)) {
      *(int **)(*(int *)(in_ECX + 4) + 8) = piVar4;
    }
  }
  else {
    *param_3 = piVar4;
    if (param_3 == (undefined4 *)**(int **)(in_ECX + 4)) {
      **(int **)(in_ECX + 4) = (int)piVar4;
    }
  }
  cVar1 = *(char *)(piVar4[1] + 0x148);
  piVar7 = piVar4;
  do {
    if (cVar1 != '\0') {
      *(undefined1 *)(*(int *)(*(int *)(in_ECX + 4) + 4) + 0x148) = 1;
      *param_1 = piVar4;
      ExceptionList = local_c;
      return;
    }
    piVar5 = piVar7 + 1;
    piVar2 = (int *)*piVar5;
    piVar3 = (int *)piVar2[1];
    if (piVar2 == (int *)*piVar3) {
      iVar6 = piVar3[2];
      if (*(char *)(iVar6 + 0x148) == '\0') {
LAB_006a3498:
        *(undefined1 *)(piVar2 + 0x52) = 1;
        *(undefined1 *)(iVar6 + 0x148) = 1;
        *(undefined1 *)(*(int *)(*piVar5 + 4) + 0x148) = 0;
        piVar7 = *(int **)(*piVar5 + 4);
      }
      else {
        if (piVar7 == (int *)piVar2[2]) {
          Tree_RelinkNodeRight(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x148) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x148) = 0;
        Tree_RotateNode(*(undefined4 *)(piVar7[1] + 4));
      }
    }
    else {
      iVar6 = *piVar3;
      if (*(char *)(iVar6 + 0x148) == '\0') goto LAB_006a3498;
      if (piVar7 == (int *)*piVar2) {
        Tree_RotateNode(piVar2);
        piVar7 = piVar2;
      }
      *(undefined1 *)(piVar7[1] + 0x148) = 1;
      *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x148) = 0;
      iVar6 = *(int *)(piVar7[1] + 4);
      piVar2 = *(int **)(iVar6 + 8);
      *(int *)(iVar6 + 8) = *piVar2;
      if (*(char *)(*piVar2 + 0x149) == '\0') {
        *(int *)(*piVar2 + 4) = iVar6;
      }
      piVar2[1] = *(int *)(iVar6 + 4);
      if (iVar6 == *(int *)(*(int *)(in_ECX + 4) + 4)) {
        *(int **)(*(int *)(in_ECX + 4) + 4) = piVar2;
      }
      else {
        piVar3 = *(int **)(iVar6 + 4);
        if (iVar6 == *piVar3) {
          *piVar3 = (int)piVar2;
        }
        else {
          piVar3[2] = (int)piVar2;
        }
      }
      *piVar2 = iVar6;
      *(int **)(iVar6 + 4) = piVar2;
    }
    cVar1 = *(char *)(piVar7[1] + 0x148);
  } while( true );
}



// 006a3560  std::length_error::ctor_dtor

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
  puStack_8 = &LAB_00e49ef9;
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
          List_MoveNodeToFront(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x14) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x14) = 0;
        Tree_RotateNode(*(undefined4 *)(piVar7[1] + 4));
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
          Tree_RotateNode(piVar2);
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



// 006a3750  Tree_FindInsertByPair

/* AI name (med): tree search by pair key, length_error path */

void Tree_FindInsertByPair(undefined4 *param_1,undefined4 *param_2)

{
  char cVar1;
  bool bVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint *puVar7;
  int in_ECX;
  uint *puVar8;
  undefined4 local_4;
  
  iVar4 = (int)param_2;
  puVar6 = (undefined4 *)(*(undefined4 **)(in_ECX + 4))[1];
  cVar1 = *(char *)((int)puVar6 + 0x79);
  bVar2 = true;
  local_4 = 1;
  puVar3 = *(undefined4 **)(in_ECX + 4);
  while (cVar1 == '\0') {
    if (puVar6 == (undefined4 *)0xfffffff0) {
      puVar8 = (uint *)0x0;
    }
    else {
      puVar8 = puVar6 + 0x16;
    }
    if (param_2 == (undefined4 *)0x0) {
      puVar7 = (uint *)0x0;
    }
    else {
      puVar7 = (uint *)((int)param_2 + 0x48);
    }
    if ((puVar8[1] < puVar7[1]) || ((puVar8[1] <= puVar7[1] && (*puVar8 <= *puVar7)))) {
      puVar5 = (undefined4 *)puVar6[2];
      bVar2 = false;
      local_4 = 0;
    }
    else {
      puVar5 = (undefined4 *)*puVar6;
      bVar2 = true;
      local_4 = 1;
    }
    puVar3 = puVar6;
    puVar6 = puVar5;
    cVar1 = *(char *)((int)puVar5 + 0x79);
  }
  param_2 = puVar3;
  if (bVar2) {
    if (puVar3 == (undefined4 *)**(int **)(in_ECX + 4)) {
      local_4 = 1;
      goto LAB_006a37ce;
    }
    Tree_IterNext();
  }
  if (iVar4 == 0) {
    puVar8 = (uint *)0x0;
  }
  else {
    puVar8 = (uint *)(iVar4 + 0x48);
  }
  if (param_2 == (undefined4 *)0xfffffff0) {
    puVar7 = (uint *)0x0;
  }
  else {
    puVar7 = param_2 + 0x16;
  }
  if ((puVar8[1] < puVar7[1]) || ((puVar8[1] <= puVar7[1] && (*puVar8 <= *puVar7)))) {
    *param_1 = param_2;
    *(undefined1 *)(param_1 + 1) = 0;
    return;
  }
LAB_006a37ce:
  puVar6 = (undefined4 *)std::length_error::ctor_dtor(&param_2,local_4,puVar3,iVar4);
  *param_1 = *puVar6;
  *(undefined1 *)(param_1 + 1) = 1;
  return;
}



// 006a3840  Tree_InsertOrFindPair

/* AI name (med): Inserts or finds node by two-part key */

void Tree_InsertOrFindPair(undefined4 *param_1,undefined4 *param_2)

{
  char cVar1;
  bool bVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint *puVar7;
  int in_ECX;
  uint *puVar8;
  undefined4 local_4;
  
  iVar4 = (int)param_2;
  puVar6 = (undefined4 *)(*(undefined4 **)(in_ECX + 4))[1];
  cVar1 = *(char *)((int)puVar6 + 0x149);
  bVar2 = true;
  local_4 = 1;
  puVar3 = *(undefined4 **)(in_ECX + 4);
  while (cVar1 == '\0') {
    if (puVar6 == (undefined4 *)0xfffffff0) {
      puVar8 = (uint *)0x0;
    }
    else {
      puVar8 = puVar6 + 0x16;
    }
    if (param_2 == (undefined4 *)0x0) {
      puVar7 = (uint *)0x0;
    }
    else {
      puVar7 = (uint *)((int)param_2 + 0x48);
    }
    if ((puVar8[1] < puVar7[1]) || ((puVar8[1] <= puVar7[1] && (*puVar8 <= *puVar7)))) {
      puVar5 = (undefined4 *)puVar6[2];
      bVar2 = false;
      local_4 = 0;
    }
    else {
      puVar5 = (undefined4 *)*puVar6;
      bVar2 = true;
      local_4 = 1;
    }
    puVar3 = puVar6;
    puVar6 = puVar5;
    cVar1 = *(char *)((int)puVar5 + 0x149);
  }
  param_2 = puVar3;
  if (bVar2) {
    if (puVar3 == (undefined4 *)**(int **)(in_ECX + 4)) {
      local_4 = 1;
      goto LAB_006a38c3;
    }
    RbTree_IteratorStepNextC();
  }
  if (iVar4 == 0) {
    puVar8 = (uint *)0x0;
  }
  else {
    puVar8 = (uint *)(iVar4 + 0x48);
  }
  if (param_2 == (undefined4 *)0xfffffff0) {
    puVar7 = (uint *)0x0;
  }
  else {
    puVar7 = param_2 + 0x16;
  }
  if ((puVar8[1] < puVar7[1]) || ((puVar8[1] <= puVar7[1] && (*puVar8 <= *puVar7)))) {
    *param_1 = param_2;
    *(undefined1 *)(param_1 + 1) = 0;
    return;
  }
LAB_006a38c3:
  puVar6 = (undefined4 *)std::length_error::ctor_dtor(&param_2,local_4,puVar3,iVar4);
  *param_1 = *puVar6;
  *(undefined1 *)(param_1 + 1) = 1;
  return;
}



// 006a3940  Tree_FindLowerBoundAssign

/* AI guess (low): Vec_AssignFromRange - Length check then range assign
   AI name (med): tree lower-bound search, throws length error on miss */

void Tree_FindLowerBoundAssign(undefined4 *param_1,int *param_2)

{
  undefined4 uVar1;
  bool bVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int in_ECX;
  
  piVar3 = param_2;
  puVar5 = *(undefined4 **)(in_ECX + 4);
  bVar2 = true;
  if (*(char *)((int)puVar5[1] + 0x15) == '\0') {
    puVar4 = (undefined4 *)puVar5[1];
    do {
      puVar5 = puVar4;
      bVar2 = *param_2 < (int)puVar5[3];
      if (bVar2) {
        puVar4 = (undefined4 *)*puVar5;
      }
      else {
        puVar4 = (undefined4 *)puVar5[2];
      }
    } while (*(char *)((int)puVar4 + 0x15) == '\0');
  }
  param_2 = puVar5;
  if (bVar2) {
    if (puVar5 == (undefined4 *)**(int **)(in_ECX + 4)) {
      puVar5 = (undefined4 *)std::length_error::ctor_dtor(&param_2,1,puVar5,piVar3);
      uVar1 = *puVar5;
      *(undefined1 *)(param_1 + 1) = 1;
      *param_1 = uVar1;
      return;
    }
    Tree_AdvanceIterator();
  }
  if (param_2[3] < *piVar3) {
    puVar5 = (undefined4 *)std::length_error::ctor_dtor(&param_2,bVar2,puVar5,piVar3);
    *param_1 = *puVar5;
    *(undefined1 *)(param_1 + 1) = 1;
    return;
  }
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = param_2;
  return;
}



// 006a3a00  Map_FindInsertPositionB

/* AI name (med): Tree insert position search with comparisons */

undefined4 * Map_FindInsertPositionB(undefined4 *param_1,int *param_2,undefined4 param_3)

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
    cVar3 = Cmp_TimestampLess(param_3,param_2 + 4);
    if (cVar3 != '\0') {
      std::length_error::ctor_dtor(param_1,1,param_2,param_3);
      return param_1;
    }
  }
  else if (param_2 == piVar1) {
    iVar2 = piVar1[2];
    cVar3 = Cmp_TimestampLess(iVar2 + 0x10,param_3);
    if (cVar3 != '\0') {
      std::length_error::ctor_dtor(param_1,0,iVar2,param_3);
      return param_1;
    }
  }
  else {
    cVar3 = Cmp_TimestampLess(param_3,param_2 + 4);
    if (cVar3 != '\0') {
      Tree_IterNext();
      cVar3 = Cmp_TimestampLess(param_2 + 4,param_3);
      if (cVar3 != '\0') {
        if (*(char *)(param_2[2] + 0x79) == '\0') {
          std::length_error::ctor_dtor(param_1,1,param_2,param_3);
          return param_1;
        }
        std::length_error::ctor_dtor(param_1,0,param_2,param_3);
        return param_1;
      }
    }
    cVar3 = Cmp_TimestampLess(param_2 + 4,param_3);
    if (cVar3 != '\0') {
      Tree_IterNextB();
      if (param_2 != *(int **)(in_ECX + 4)) {
        cVar3 = Cmp_TimestampLess(param_3,param_2 + 4);
        if (cVar3 == '\0') goto LAB_006a3b7b;
      }
      if (*(char *)(param_2[2] + 0x79) == '\0') {
        std::length_error::ctor_dtor(param_1,1,param_2,param_3);
        return param_1;
      }
      std::length_error::ctor_dtor(param_1,0,param_2,param_3);
      return param_1;
    }
  }
LAB_006a3b7b:
  puVar4 = (undefined4 *)Tree_FindInsertByPair(local_8,param_3);
  *param_1 = *puVar4;
  return param_1;
}



// 006a3ba0  RbTree_InsertHint

/* AI name (med): map insert with hint, handles duplicate keys */

undefined4 * RbTree_InsertHint(undefined4 *param_1,int *param_2,undefined4 param_3)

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
    cVar3 = Cmp_TimestampLess(param_3,param_2 + 4);
    if (cVar3 != '\0') {
      std::length_error::ctor_dtor(param_1,1,param_2,param_3);
      return param_1;
    }
  }
  else if (param_2 == piVar1) {
    iVar2 = piVar1[2];
    cVar3 = Cmp_TimestampLess(iVar2 + 0x10,param_3);
    if (cVar3 != '\0') {
      std::length_error::ctor_dtor(param_1,0,iVar2,param_3);
      return param_1;
    }
  }
  else {
    cVar3 = Cmp_TimestampLess(param_3,param_2 + 4);
    if (cVar3 != '\0') {
      RbTree_IteratorStepNextC();
      cVar3 = Cmp_TimestampLess(param_2 + 4,param_3);
      if (cVar3 != '\0') {
        if (*(char *)(param_2[2] + 0x149) == '\0') {
          std::length_error::ctor_dtor(param_1,1,param_2,param_3);
          return param_1;
        }
        std::length_error::ctor_dtor(param_1,0,param_2,param_3);
        return param_1;
      }
    }
    cVar3 = Cmp_TimestampLess(param_2 + 4,param_3);
    if (cVar3 != '\0') {
      Tree_IteratorDecrement();
      if (param_2 != *(int **)(in_ECX + 4)) {
        cVar3 = Cmp_TimestampLess(param_3,param_2 + 4);
        if (cVar3 == '\0') goto LAB_006a3d21;
      }
      if (*(char *)(param_2[2] + 0x149) == '\0') {
        std::length_error::ctor_dtor(param_1,1,param_2,param_3);
        return param_1;
      }
      std::length_error::ctor_dtor(param_1,0,param_2,param_3);
      return param_1;
    }
  }
LAB_006a3d21:
  puVar4 = (undefined4 *)Tree_InsertOrFindPair(local_8,param_3);
  *param_1 = *puVar4;
  return param_1;
}



// 006a3d40  Map_FindInsertPosRanged

/* AI name (med): Tree search on ranged key, length_error on duplicate */

undefined4 * Map_FindInsertPosRanged(undefined4 *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int in_ECX;
  undefined1 local_8 [8];
  
  if (*(int *)(in_ECX + 8) == 0) {
    std::length_error::ctor_dtor(param_1,1,*(undefined4 *)(in_ECX + 4),param_3);
    return param_1;
  }
  piVar1 = *(int **)(in_ECX + 4);
  if (param_2 == (int *)*piVar1) {
    if (*param_3 < param_2[3]) {
      std::length_error::ctor_dtor(param_1,1,param_2,param_3);
      return param_1;
    }
  }
  else if (param_2 == piVar1) {
    if (*(int *)(piVar1[2] + 0xc) < *param_3) {
      std::length_error::ctor_dtor(param_1,0,piVar1[2],param_3);
      return param_1;
    }
  }
  else {
    iVar2 = *param_3;
    iVar3 = param_2[3];
    iVar4 = iVar3 - iVar2;
    if (iVar2 < iVar3) {
      Tree_AdvanceIterator();
      if (param_2[3] < iVar2) {
        if (*(char *)(param_2[2] + 0x15) == '\0') {
          std::length_error::ctor_dtor(param_1,1,param_2,param_3);
          return param_1;
        }
        std::length_error::ctor_dtor(param_1,0,param_2,param_3);
        return param_1;
      }
      iVar3 = param_2[3];
      iVar4 = iVar3 - iVar2;
    }
    if (SBORROW4(iVar3,iVar2) != iVar4 < 0) {
      Tree_IterNext();
      if ((param_2 == *(int **)(in_ECX + 4)) || (iVar2 < param_2[3])) {
        if (*(char *)(param_2[2] + 0x15) == '\0') {
          std::length_error::ctor_dtor(param_1,1,param_2,param_3);
          return param_1;
        }
        std::length_error::ctor_dtor(param_1,0,param_2,param_3);
        return param_1;
      }
    }
  }
  puVar5 = (undefined4 *)Tree_FindLowerBoundAssign(local_8,param_3);
  *param_1 = *puVar5;
  return param_1;
}



// 006a3eb0  Obj_DestroyMember24

/* AI guess (low): Obj_DestroyMember24 - Destroys member at offset 0x24 then frees it
   AI name (med): erases node at member 0x24 then frees it */

void Obj_DestroyMember24(void)

{
  int in_ECX;
  undefined1 local_10 [4];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e49f36;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 1;
  List_EraseNode(local_10,**(undefined4 **)(in_ECX + 0x24),*(undefined4 **)(in_ECX + 0x24));
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x24),DAT_011e86d8);
}



// 006a3f90  Map_FindOrInsertByKey

/* AI name (med): Finds node by key at +0x48, else inserts via callee */

int Map_FindOrInsertByKey(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int in_ECX;
  uint *puVar4;
  uint *puVar5;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined1 local_6c [108];
  
  iVar1 = Tree_FindLowerBoundKey(param_1);
  if (iVar1 != *(int *)(in_ECX + 4)) {
    if (iVar1 == -0x10) {
      puVar5 = (uint *)0x0;
    }
    else {
      puVar5 = (uint *)(iVar1 + 0x58);
    }
    if (param_1 == 0) {
      puVar4 = (uint *)0x0;
    }
    else {
      puVar4 = (uint *)(param_1 + 0x48);
    }
    if ((puVar5[1] < puVar4[1]) || ((puVar5[1] <= puVar4[1] && (*puVar5 <= *puVar4)))) {
      return iVar1 + 0x60;
    }
  }
  local_84 = 0;
  local_80 = 0;
  local_7c = 0;
  local_78 = 0;
  local_74 = 0;
  local_70 = 0;
  uVar2 = Netlib::Moniker::ctor_dtor(param_1,&local_84);
  piVar3 = (int *)Map_FindInsertPositionB(local_6c,iVar1,uVar2);
  return *piVar3 + 0x60;
}



// 006a4040  Adept::PlayerIdentifier::ctor_dtor

int Adept::PlayerIdentifier::ctor_dtor(undefined4 *param_1)

{
  int iVar1;
  uint *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  int in_ECX;
  uint *puVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined1 local_22c [4];
  undefined **local_228;
  undefined4 local_224 [17];
  undefined4 local_1e0;
  undefined4 local_1dc;
  undefined4 local_1d8 [58];
  undefined4 local_f0 [59];
  
  iVar1 = Map_FindLowerBoundById(param_1);
  if (iVar1 != *(int *)(in_ECX + 4)) {
    if (iVar1 == -0x10) {
      puVar5 = (uint *)0x0;
    }
    else {
      puVar5 = (uint *)(iVar1 + 0x58);
    }
    if (param_1 == (undefined4 *)0x0) {
      puVar2 = (uint *)0x0;
    }
    else {
      puVar2 = param_1 + 0x12;
    }
    if ((puVar5[1] < puVar2[1]) || ((puVar5[1] <= puVar2[1] && (*puVar5 <= *puVar2)))) {
      return iVar1 + 0x60;
    }
  }
  memset(local_f0,0,0xe8);
  if (param_1 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = param_1 + 0x12;
  }
  local_1e0 = *puVar3;
  local_1dc = puVar3[1];
  puVar3 = local_224;
  for (iVar6 = 0x10; param_1 = param_1 + 1, iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar3 = *param_1;
    puVar3 = puVar3 + 1;
  }
  local_228 = vftable;
  puVar3 = local_f0;
  puVar7 = local_1d8;
  for (iVar6 = 0x3a; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar7 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar7 = puVar7 + 1;
  }
  piVar4 = (int *)RbTree_InsertHint(local_22c,iVar1,&local_228);
  return *piVar4 + 0x60;
}



// 006a4120  Map_FindOrInsertInt

/* AI name (med): tree lookup by int key, inserts if absent */

undefined4 * Map_FindOrInsertInt(int *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  int in_ECX;
  undefined4 *puVar4;
  int local_8 [2];
  
  puVar4 = *(undefined4 **)(in_ECX + 4);
  if (*(char *)((int)puVar4[1] + 0x15) == '\0') {
    puVar1 = (undefined4 *)puVar4[1];
    do {
      if ((int)puVar1[3] < *param_1) {
        puVar2 = (undefined4 *)puVar1[2];
      }
      else {
        puVar2 = (undefined4 *)*puVar1;
        puVar4 = puVar1;
      }
      puVar1 = puVar2;
    } while (*(char *)((int)puVar2 + 0x15) == '\0');
  }
  if ((puVar4 == *(undefined4 **)(in_ECX + 4)) || (*param_1 < (int)puVar4[3])) {
    local_8[0] = *param_1;
    local_8[1] = 0;
    piVar3 = (int *)Map_FindInsertPosRanged(&param_1,puVar4,local_8);
    return (undefined4 *)(*piVar3 + 0x10);
  }
  return puVar4 + 4;
}



// 006a4190  PlayerId_CopyFrom

/* AI name (med): Copies player identifier fields from source object */

void PlayerId_CopyFrom(int *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  
  puVar1 = (undefined4 *)(**(code **)(*param_1 + 100))();
  puVar2 = (undefined4 *)(**(code **)(*param_1 + 0x6c))();
  puVar3 = (undefined4 *)Adept::PlayerIdentifier::ctor_dtor(param_1 + 4);
  puVar4 = puVar1;
  for (iVar5 = 0x3a; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar3 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar3 = puVar3 + 1;
  }
  if (puVar2 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(puVar1,DAT_011e86d8);
  }
  puVar4 = (undefined4 *)Map_FindOrInsertByKey(param_1 + 4);
  *puVar4 = *puVar2;
  puVar4[1] = puVar2[1];
  puVar4[2] = puVar2[2];
  puVar4[3] = puVar2[3];
  puVar4[4] = puVar2[4];
  puVar4[5] = puVar2[5];
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(puVar2,DAT_011e86d8);
}



// 006a4230  Exception_CopyAndRethrow

/* AI guess (low): Exception_CopyRethrow - copies exception payload and rethrows
   AI name (med): copies exception payload and rethrows */

void Exception_CopyAndRethrow(undefined1 param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = (undefined4 *)std::bad_alloc::ctor_dtor();
  uVar1 = *puVar2;
  puVar3 = (undefined4 *)Map_FindOrInsertInt(&param_1);
  *puVar3 = uVar1;
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(puVar2,DAT_011e86d8);
}



// 006a4270  Adept::PlayerIdentifier::ctor_dtor

void Adept::PlayerIdentifier::ctor_dtor(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int in_ECX;
  undefined1 local_60 [4];
  int local_5c [2];
  undefined **local_54;
  undefined1 local_50;
  int local_c;
  int local_8;
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_60;
  Bits_SignExtendFromWidth(in_ECX,8);
  if (*(int *)(param_1 + 4) == 2) {
    BitStream_ReadBool(in_ECX + 4);
  }
  else {
    Bitset_AppendBit(in_ECX + 4);
  }
  if (*(int *)(param_1 + 4) == 2) {
    BitStream_ReadBool(in_ECX + 5);
  }
  else {
    Bitset_AppendBit(in_ECX + 5);
  }
  local_5c[0] = 0;
  BitStream_ReadBitsChecked(local_5c,4);
  if (local_5c[0] != 0) {
    local_5c[1] = 0;
    Bits_SignExtendFromWidth(local_5c + 1,3);
    puVar2 = (undefined4 *)std::bad_alloc::ctor_dtor(param_1);
    uVar1 = *puVar2;
    puVar3 = (undefined4 *)Map_FindOrInsertInt(local_5c + 1);
    *puVar3 = uVar1;
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(puVar2,DAT_011e86d8);
  }
  while( true ) {
    local_c = 0;
    local_8 = -0x80000000;
    local_50 = 0;
    local_54 = vftable;
    if (*(int *)(param_1 + 4) == 2) {
      Wrap_BitstreamReadU64IfZero(local_5c + 2);
    }
    else {
      Thunk_0065D2F0(local_5c + 2);
    }
    if ((local_c == 0) && (local_8 == -0x80000000)) break;
    iVar4 = param_1;
    ctor_dtor(local_5c + 2);
    Serialize_ReadFieldTable(iVar4);
  }
  while( true ) {
    local_c = 0;
    local_8 = -0x80000000;
    local_50 = 0;
    local_54 = vftable;
    if (*(int *)(param_1 + 4) == 2) {
      Wrap_BitstreamReadU64IfZero(local_5c + 2);
    }
    else {
      Thunk_0065D2F0(local_5c + 2);
    }
    if ((local_c == 0) && (local_8 == -0x80000000)) break;
    iVar4 = Map_FindOrInsertByKey(local_5c + 2);
    if (*(int *)(param_1 + 4) == 2) {
      Bitstream_ReadU64(iVar4);
    }
    else {
      Math_ShiftU64Pair(iVar4);
    }
    if (*(int *)(param_1 + 4) == 2) {
      Bitstream_ReadU64(iVar4 + 8);
    }
    else {
      Math_ShiftU64Pair(iVar4 + 8);
    }
    if (*(int *)(param_1 + 4) == 2) {
      Bitstream_ReadU64(iVar4 + 0x10);
    }
    else {
      Math_ShiftU64Pair(iVar4 + 0x10);
    }
  }
  __security_check_cookie(local_4 ^ (uint)local_60);
  return;
}



// 006a4460  Wrap_Call0062EB40

/* AI guess (low): Wrap_Unk_0062eb40 - calls 0062eb40 on either branch
   AI name (med): calls 0062EB40 on either branch of null check */

void Wrap_Call0062EB40(int param_1)

{
  if (param_1 == 0) {
    Wrap_WriteBitsCode5_0062eb40();
    return;
  }
  Wrap_WriteBitsCode5_0062eb40();
  return;
}



// 006a4480  Wrap_Call0062ED70

/* AI guess (low): Wrap_Forward_62ed70 - Forwards to FUN_0062ed70
   AI name (med): calls 0062ED70 on either branch of null check */

void Wrap_Call0062ED70(int param_1)

{
  if (param_1 == 0) {
    Netlib_InitFieldWidth5();
    return;
  }
  Netlib_InitFieldWidth5();
  return;
}



// 006a44a0  Wrap_Call0062EB30

/* AI guess (low): Cleanup_CallIfNonNull - calls 0062eb30 in both branches on null check
   AI name (med): calls 0062EB30 on either branch of null check */

void Wrap_Call0062EB30(int param_1)

{
  if (param_1 == 0) {
    Wrap_WriteBitsField_0062eb30();
    return;
  }
  Wrap_WriteBitsField_0062eb30();
  return;
}



// 006a44c0  Wrap_Call0062ED50

/* AI guess (low): Thunk_ForwardResetCall - Calls FUN_0062ed50 on both branches
   AI name (med): calls 0062ED50 on either branch of null check */

void Wrap_Call0062ED50(int param_1)

{
  if (param_1 == 0) {
    Init_ZeroAndWrap();
    return;
  }
  Init_ZeroAndWrap();
  return;
}



// 006a44e0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  int iVar1;
  undefined **local_c [3];
  
  iVar1 = Mem_AllocWithTlsHeap(0x60,DAT_01941a14);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_0110012c,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  DAT_01941a58 = Ring_InitBuffers();
  return;
}



// 006a4540  Obj_DestroyCritSectFree

/* AI guess (low): Obj_WrapCleanupAndFree - Calls helper cleanup, frees object when bit 0 set
   AI name (med): destroys critical section, frees object when bit 0 set */

void Obj_DestroyCritSectFree(byte param_1)

{
  undefined4 in_ECX;
  
  Obj_DestroyCriticalSection();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 006a4570  Crt_RegisterOnExit

/* AI name (med): Encodes pointer and registers exit handler (truncated) */

int Crt_RegisterOnExit(PVOID param_1)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = DAT_01941a0c + 1;
  bVar2 = DAT_01941a0c == 0;
  DAT_01941a0c = iVar1;
  if (bVar2) {
    DAT_01941a08 = EncodePointer(param_1);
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
    std::bad_alloc::ctor_dtor(0);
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
  return DAT_01941a0c;
}



// 006a4780  Subsystem_ShutdownRefcounted

/* AI name (med): Decrements refcount and shuts down subsystems at zero */

int Subsystem_ShutdownRefcounted(void)

{
  int iVar1;
  
  DAT_01941a0c = DAT_01941a0c + -1;
  if (DAT_01941a0c == 0) {
    Singleton_ReleaseD();
    Singleton_Release01941a60();
    Lists_ClearLocked();
    iVar1 = DAT_01941a58;
    if (DAT_01941a58 != 0) {
      Obj_DestroyCriticalSection();
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(iVar1,DAT_011e86d8);
    }
    Global_ReleaseSlot1941a64();
    Global_ReleaseSlot1941a68();
    Global_ReleaseSingleton_01941A6C();
    Singleton_ReleaseDestroyE();
    Singleton_ReleaseE();
    Global_ReleaseSlot1941a78();
    Global_ReleaseComObjD();
    Global_ReleaseSlot1941a80();
    Global_ReleaseObjectE();
    Global_ReleaseSlot941a90();
    Global_ReleaseObject_006be4d0();
    Global_ReleaseSlot19420bc();
    Singleton_Destroy5();
    Global_ReleaseDtor_4();
    Global_ReleaseSingleton();
    Global_ReleaseInstanceD();
    Shutdown_ReleaseDat01941a18();
    Global_ReleaseSingleton();
    Stub_Noop_B();
    Singleton_DestroyF();
    Global_ReleaseSingleton();
    Shutdown_ReleaseGlobalObj();
    Singleton_Destroy6();
    Global_ReleaseComObjE();
    Global_ReleaseInstance_006c6650();
    Global_ShutdownArrayCleanup();
    ReleaseGlobalPtr_006c6f10();
    Shutdown_ReleaseDat0194212c();
    Global_ReleaseSingleton_1942130();
    Singleton_Release01942138();
    Singleton_Release_C();
    Shutdown_ReleaseGlobalsPair();
    Global_ReleaseAndClearI();
    Global_ReleaseDualPointers_006cfe70();
    ReleaseGlobalPtr_006d18c0();
    Shutdown_ReleaseGlobalsPair2();
    Global_ReleaseDualPointers_006d48e0();
    Global_ReleaseSingletonB();
    Singleton_Release01942174();
    Singleton_Release_D();
    Cleanup_DeleteGlobalObj_194217c();
    Global_ReleaseSingleton();
    Global_ReleaseSingleton_01942184();
    Global_ReleaseObj01942188();
    Global_ReleaseObject_1942190();
    Global_ReleaseObjectC();
    Global_ReleaseAndNull_D();
    Singleton_DestroyG();
    Global_ReleasePtr_019421a0();
    Singleton_ReleaseAndClear();
    Global_ReleaseSingleton_19421a8();
    Global_ReleaseInstance_006dfea0();
    Singleton_Release019421b0();
    Singleton_Destroy7();
    Global_ReleaseSingleton_019421B8();
    Singleton_Release_E();
    Global_ReleaseSingleton_019421c0();
    Global_ReleaseAndNull_E();
    Global_ReleaseObj19421c8();
    Fatal_FreeGlobal();
    Global_ReleaseAndClearJ();
    Global_ReleaseSingletonE();
    Singleton_Release_F();
    Shutdown_ReleaseGlobalObj();
    Global_ReleaseSlot19427b0();
    Global_ReleaseSlot19427c0();
    Global_ReleaseAndClearK();
    Global_ReleaseObj_019427b8();
    Singleton_ReleaseDAT_019427bc();
    Global_ReleaseInstanceE();
    Global_ReleaseSingletonC();
    Global_ReleaseSingleton();
    Shutdown_ReleaseGlobalObj4();
    Shutdown_ReleaseDat01941a54();
    Global_ReleaseObject_006ec0a0();
    Global_ReleaseSingleton_F();
    ReleaseGlobalPtr_006ec660();
    Global_ReleaseObjectF();
    Global_ReleaseSlot1942c04();
    Global_ReleaseSingleton_006ac050();
    Global_ReleaseSingleton_01941A20();
  }
  return DAT_01941a0c;
}



// 006a4c30  Shutdown_ReleaseDat01941a18

/* AI name (med): releases global via vtable, clears pointer */

void Shutdown_ReleaseDat01941a18(void)

{
  if (DAT_01941a18 != (undefined4 *)0x0) {
    (**(code **)*DAT_01941a18)(1);
  }
  DAT_01941a18 = (undefined4 *)0x0;
  return;
}



// 006a4cc0  Adept::Entity::vf02
// (thunk/external - skipped)

// 006a4ce0  PixelStorm::Event::vf4C

void PixelStorm::Event::vf4C(void)

{
  return;
}



// 006a4cf0  Class_VCallDC_Mode5

/* AI guess (low): Class_SetModeVirt5 - vtable 0xdc call with args 5 and 0
   AI name (med): vtable slot 0xdc called with args 5 and 0 */

void Class_VCallDC_Mode5(void)

{
  int *in_ECX;
  
  (**(code **)(*in_ECX + 0xdc))(5,0);
  return;
}



// 006a4d80  PixelStorm::OrderFormEffect::vf09

void PixelStorm::OrderFormEffect::vf09(undefined4 *param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x8c) = *param_1;
  *(undefined4 *)(in_ECX + 0x90) = param_1[1];
  *(undefined4 *)(in_ECX + 0x94) = param_1[2];
  return;
}



// 006a4db0  PixelStorm::OrderFormEffect::vf0A

void PixelStorm::OrderFormEffect::vf0A(undefined4 *param_1)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0xa8) = 1;
  *(undefined4 *)(in_ECX + 0x9c) = *param_1;
  *(undefined4 *)(in_ECX + 0xa0) = param_1[1];
  *(undefined4 *)(in_ECX + 0xa4) = param_1[2];
  return;
}



// 006a4de0  PixelStorm::OrderFormEffect::vf0C

void PixelStorm::OrderFormEffect::vf0C(void)

{
  return;
}



// 006a4df0  Table_GetValueByKeyAt10

/* AI name (med): Keyed table lookup using word key at offset 0x10 */

undefined4 Table_GetValueByKeyAt10(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x10) & 0xffff;
  if ((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(param_1 + 0x10)) {
    return (&DAT_011e8cf0)[uVar1 * 2];
  }
  return 0;
}



// 006a4ec0  Handle_ResolveSlotC

/* AI name (med): validates handle in global table, returns value */

undefined4 Handle_ResolveSlotC(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 006a4f30  Handle_GetValueIfValid

/* AI name (med): Returns stored value when handle matches */

undefined4 Handle_GetValueIfValid(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 006a4fd0  Handle_ResolveSlotD

/* AI name (med): validates handle in global table, returns value */

undefined4 Handle_ResolveSlotD(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 006a5030  Ptr_AssignNodeValue

/* AI guess (low): Ptr_AssignNodeValue_006a5030 - assigns node value or zero to output
   AI name (med): assigns node value or zero to output */

void Ptr_AssignNodeValue(int param_1)

{
  undefined4 *in_ECX;
  
  if (param_1 == 0) {
    *in_ECX = 0;
    return;
  }
  *in_ECX = *(undefined4 *)(param_1 + 4);
  return;
}



// 006a5050  IdTable_LookupValueC

/* AI name (med): same table lookup as 00441f30 */

undefined4 IdTable_LookupValueC(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 006a50a0  Dtor_FreeBufferPtr

/* AI name (med): frees owned buffer if nonnull */

void Dtor_FreeBufferPtr(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
  }
  return;
}



// 006a50d0  Class_FreeMemberIfSet

/* AI name (med): Frees owned pointer member if nonzero */

void Class_FreeMemberIfSet(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
  }
  return;
}



// 006a5130  IdTable_GetValue_C

/* AI name (med): Handle table lookup with generation check */

undefined4 IdTable_GetValue_C(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 006a5180  Handle_ResolveD

/* AI name (med): same handle table lookup as sibling functions */

undefined4 Handle_ResolveD(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 006a5320  Table_GetValueByKeyAt8

/* AI name (med): Keyed table lookup using word key at offset 8 */

undefined4 Table_GetValueByKeyAt8(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 8) & 0xffff;
  if ((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 8)) {
    return (&DAT_011e8cf0)[uVar1 * 2];
  }
  return 0;
}



// 006a5380  Obj_ReleaseSubobjectFlags

/* AI guess (low): Obj_ReleaseSubobjectFlags - Releases subobject via vtable, clears four flag bytes
   AI name (med): releases subobject via vtable, clears flag bytes */

void Obj_ReleaseSubobjectFlags(void)

{
  int *piVar1;
  char *in_ECX;
  
  if (*in_ECX == '\0') {
    piVar1 = (int *)Handle_GetValueIfValid();
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x1c))();
      in_ECX[8] = '\0';
      in_ECX[9] = '\0';
      in_ECX[10] = '\0';
      in_ECX[0xb] = '\0';
    }
  }
  else {
    *in_ECX = '\0';
    if (*(int **)(in_ECX + 4) != (int *)0x0) {
      (**(code **)(**(int **)(in_ECX + 4) + 4))();
      in_ECX[4] = '\0';
      in_ECX[5] = '\0';
      in_ECX[6] = '\0';
      in_ECX[7] = '\0';
      return;
    }
  }
  return;
}



// 006a5410  Obj_SetFieldFromRefOrNull

/* AI name (med): Sets field 0x16c from param or zero */

void Obj_SetFieldFromRefOrNull(int param_1)

{
  int in_ECX;
  
  if (param_1 == 0) {
    *(undefined4 *)(in_ECX + 0x16c) = 0;
    return;
  }
  *(undefined4 *)(in_ECX + 0x16c) = *(undefined4 *)(param_1 + 4);
  return;
}



// 006a5440  Obj_SetField170FromParam

/* AI name (med): sets field 0x170 from param+4 or zero */

void Obj_SetField170FromParam(int param_1)

{
  int in_ECX;
  
  if (param_1 == 0) {
    *(undefined4 *)(in_ECX + 0x170) = 0;
    return;
  }
  *(undefined4 *)(in_ECX + 0x170) = *(undefined4 *)(param_1 + 4);
  return;
}



// 006a5470  Handle_ResolveAtOffset8

/* AI name (med): Handle table lookup for id at +0x8, object or null */

undefined4 Handle_ResolveAtOffset8(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 8) & 0xffff;
  if ((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 8)) {
    return (&DAT_011e8cf0)[uVar1 * 2];
  }
  return 0;
}



// 006a54c0  Obj_InitSevenFields

/* AI guess (low): Obj_InitSevenFields - sets seven fields from parameters
   AI name (med): sets seven fields from parameters */

void Obj_InitSevenFields(undefined4 param_1,undefined4 *param_2,undefined4 param_3,
                        undefined4 param_4,undefined4 param_5)

{
  undefined4 *in_ECX;
  
  Class_SetHandle(0xff);
  *in_ECX = param_1;
  in_ECX[1] = *param_2;
  in_ECX[2] = param_2[1];
  in_ECX[3] = param_2[2];
  in_ECX[4] = param_3;
  in_ECX[5] = param_4;
  in_ECX[6] = param_5;
  return;
}



// 006a5550  PixelStorm::Event::vf01

void PixelStorm::Event::vf01(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  int in_ECX;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float local_28;
  float local_24;
  
  uVar9 = Table_FindIndexBinary(param_2,DAT_01941a18);
  Adept::Entity::vf01(param_1,uVar9,param_3);
  uVar10 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  iVar11 = (&DAT_011e8cf0)[uVar10 * 2];
  if ((&DAT_011e8cf4)[uVar10 * 2] != *(int *)(in_ECX + 0x1c)) {
    iVar11 = 0;
  }
  *(undefined4 *)(in_ECX + 0x108) = *(undefined4 *)(iVar11 + 0x48);
  *(undefined4 *)(in_ECX + 0x10c) = *(undefined4 *)(iVar11 + 0x4c);
  *(undefined4 *)(in_ECX + 0x120) = *(undefined4 *)(iVar11 + 0x48);
  *(undefined4 *)(in_ECX + 0x124) = *(undefined4 *)(iVar11 + 0x4c);
  *(undefined4 *)(in_ECX + 0x118) = *(undefined4 *)(iVar11 + 0x48);
  *(undefined4 *)(in_ECX + 0x11c) = *(undefined4 *)(iVar11 + 0x4c);
  iVar6 = *(int *)(iVar11 + 0x80);
  fVar12 = 0.0;
  fVar13 = 1.0;
  fVar18 = -1.0;
  if (iVar6 == 0) {
    fVar17 = 0.0;
    fVar16 = 0.0;
    fVar14 = 0.0;
    fVar18 = 0.0;
    local_28 = 0.0;
    local_24 = 0.0;
    fVar15 = 1.0;
    fVar12 = 1.0;
  }
  else if (iVar6 == 1) {
    fVar17 = 0.0;
    fVar16 = 0.0;
    fVar14 = 0.0;
    fVar15 = 0.0;
    local_28 = 0.0;
    local_24 = 1.0;
  }
  else if (iVar6 == 2) {
    fVar17 = 0.0;
    fVar16 = 0.0;
    fVar14 = 0.0;
    fVar15 = 0.0;
    fVar18 = 1.0;
    local_28 = 0.0;
    local_24 = -1.0;
  }
  else {
    fVar18 = *(float *)(iVar11 + 0x74);
    fVar1 = *(float *)(iVar11 + 0x70);
    fVar2 = *(float *)(iVar11 + 0x78);
    fVar3 = *(float *)(iVar11 + 0x7c);
    fVar7 = fVar18 * fVar18;
    fVar12 = fVar2 * fVar2;
    fVar13 = ((fVar1 * fVar1 + fVar3 * fVar3) - fVar7) - fVar12;
    fVar14 = (fVar1 * fVar18 - fVar3 * fVar2) * 2.0;
    local_28 = (fVar3 * fVar18 + fVar2 * fVar1) * 2.0;
    fVar17 = (fVar3 * fVar2 + fVar1 * fVar18) * 2.0;
    fVar8 = fVar3 * fVar3 - fVar1 * fVar1;
    fVar15 = (fVar7 + fVar8) - fVar12;
    local_24 = (fVar2 * fVar18 - fVar3 * fVar1) * 2.0;
    fVar16 = (fVar2 * fVar1 - fVar3 * fVar18) * 2.0;
    fVar18 = (fVar3 * fVar1 + fVar2 * fVar18) * 2.0;
    fVar12 = (fVar8 - fVar7) + fVar12;
  }
  uVar9 = *(undefined4 *)(iVar11 + 100);
  uVar4 = *(undefined4 *)(iVar11 + 0x68);
  uVar5 = *(undefined4 *)(iVar11 + 0x6c);
  *(float *)(in_ECX + 0x90) = fVar13;
  *(float *)(in_ECX + 0x94) = fVar17;
  *(float *)(in_ECX + 0x98) = fVar16;
  *(float *)(in_ECX + 0x9c) = fVar14;
  *(float *)(in_ECX + 0xa0) = fVar15;
  *(float *)(in_ECX + 0xa4) = fVar18;
  *(float *)(in_ECX + 0xb0) = fVar12;
  *(float *)(in_ECX + 0xa8) = local_28;
  *(float *)(in_ECX + 0xac) = local_24;
  *(undefined4 *)(in_ECX + 0xb4) = uVar9;
  *(undefined4 *)(in_ECX + 0xb8) = uVar4;
  *(undefined4 *)(in_ECX + 0xbc) = uVar5;
  *(undefined4 *)(in_ECX + 0xe8) = 0x3f800000;
  return;
}



// 006a5920  PixelStorm::Event::vf2C

void PixelStorm::Event::vf2C(undefined4 param_1)

{
  undefined4 uVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *in_ECX;
  float10 fVar6;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e49f68;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (int)register0x00000010 - 0x1cU;
  ExceptionList = &local_c;
  Adept::Entity::vf2C(param_1);
  if ((char)in_ECX[0x89] != '\0') {
    if (DAT_01279030 != 0) {
      cVar2 = Str_IsBlankWide(uVar3);
      if ((cVar2 == '\0') && (*(char *)((int)in_ECX + 0x165) != '\0')) {
        iVar4 = (**(code **)(*in_ECX + 0x164))();
        if (iVar4 != 0) {
          iVar5 = iVar4;
          fVar6 = (float10)(**(code **)(*in_ECX + 0x16c))(iVar4);
          Audio_SetRtpcIfEnabled(L"scale",(float)fVar6,iVar5);
        }
        param_1 = 0;
        uStack_4 = 0;
        Debug_PrintTypeNameById(&param_1,(uint)in_ECX[0x5d] >> 2 & 0xffff);
        uVar1 = param_1;
        iVar5 = Handle_ResolveObject();
        iVar4 = Sound_PostPlayEvent(in_ECX[0x50],iVar5 + 0x90,iVar4,uVar1);
        if (iVar4 == 0) {
          in_ECX[0x88] = 0;
        }
        else {
          in_ECX[0x88] = *(int *)(iVar4 + 4);
        }
        StrBuf_Release();
      }
    }
    *(undefined1 *)(in_ECX + 0x89) = 0;
  }
  ExceptionList = local_c;
  return;
}



// 006a5a50  PixelStorm::Event::vf59

undefined4 PixelStorm::Event::vf59(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  if ((*(uint *)(in_ECX + 0x28) >> 8 & 1) == 0) {
    return 0;
  }
  uVar1 = Handle_ResolveSelfC();
  return uVar1;
}



// 006a5a70  Tree_LookupIfAncestor

/* AI guess (low): Wrap_Call_00488ca0 - Thin wrapper around one helper
   AI name (med): table lookup, returns value if ancestor check passes */

uint Tree_LookupIfAncestor(void)

{
  char cVar1;
  uint uVar2;
  int in_ECX;
  uint uVar3;
  
  uVar2 = *(uint *)(in_ECX + 0x60) & 0xffff;
  uVar3 = (&DAT_011e8cf0)[uVar2 * 2];
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(in_ECX + 0x60)) {
    uVar3 = 0;
  }
  cVar1 = Tree_IsAncestorOf(DAT_0194210c);
  return -(uint)(cVar1 != '\0') & uVar3;
}



// 006a5ad0  Tree_LookupIfAncestorB

/* AI guess (low): Wrap_488ca0 - Forwards to FUN_00488ca0
   AI name (med): table lookup at 0x100, returns value if ancestor */

int Tree_LookupIfAncestorB(void)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  int in_ECX;
  
  uVar3 = *(uint *)(in_ECX + 0x100) & 0xffff;
  iVar1 = (&DAT_011e8cf0)[uVar3 * 2];
  if ((((&DAT_011e8cf4)[uVar3 * 2] == *(int *)(in_ECX + 0x100)) && (iVar1 != 0)) &&
     (cVar2 = Tree_IsAncestorOf(DAT_0194210c), cVar2 != '\0')) {
    return iVar1;
  }
  return 0;
}



// 006a5b40  Obj_ShutdownVirt

/* AI guess (low): Obj_ShutdownVirt - virtual calls then conditional helper
   AI name (med): virtual calls, notifies handles when ancestor check passes */

void Obj_ShutdownVirt(void)

{
  int iVar1;
  int *in_ECX;
  
  (**(code **)(*in_ECX + 0xdc))(4,0);
  iVar1 = Tree_LookupIfAncestor();
  if (iVar1 != 0) {
    HandleList_NotifyAll();
  }
                    /* WARNING: Could not recover jumptable at 0x006a5b6b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*in_ECX + 0x54))();
  return;
}



// 006a5b70  Obj_SetSourceRefs

/* AI guess (low): Obj_SetSourceRef - copies field from source pointer, sets flag
   AI name (med): copies field from source pointer, sets flag 0x100 */

void Obj_SetSourceRefs(int param_1)

{
  int in_ECX;
  
  if ((param_1 == 0) || (*(uint *)(in_ECX + 0x28) = *(uint *)(in_ECX + 0x28) | 0x100, param_1 == 0))
  {
    *(undefined4 *)(in_ECX + 0xc0) = 0;
  }
  else {
    *(undefined4 *)(in_ECX + 0xc0) = *(undefined4 *)(param_1 + 4);
  }
  if (param_1 == 0) {
    *(undefined4 *)(in_ECX + 0x6c) = 0;
    return;
  }
  *(undefined4 *)(in_ECX + 0x6c) = *(undefined4 *)(param_1 + 4);
  return;
}



// 006a5bb0  Obj_SetFlagAndPtrFields

/* AI guess (low): Obj_SetFlagAndPtrFields - sets flag 0x100 and stores two source fields
   AI name (med): sets flag 0x100, stores two source fields */

void Obj_SetFlagAndPtrFields(int param_1,int param_2)

{
  int in_ECX;
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((param_1 == 0) || (*(uint *)(in_ECX + 0x28) = *(uint *)(in_ECX + 0x28) | 0x100, param_1 == 0))
  {
    *(undefined4 *)(in_ECX + 0xc4) = 0;
  }
  else {
    *(undefined4 *)(in_ECX + 0xc4) = *(undefined4 *)(param_1 + 4);
  }
  if (param_2 != 0) {
    uVar1 = *(undefined4 *)(param_2 + 4);
  }
  *(undefined4 *)(in_ECX + 0xcc) = uVar1;
  return;
}



// 006a5bf0  Class_SetResourceRefs

/* AI guess (low): Class_SetResourceRefs - sets flag bit and two resource fields
   AI name (med): sets flag bit and two resource fields */

void Class_SetResourceRefs(int param_1,int param_2)

{
  int in_ECX;
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((param_1 == 0) || (*(uint *)(in_ECX + 0x28) = *(uint *)(in_ECX + 0x28) | 0x100, param_1 == 0))
  {
    *(undefined4 *)(in_ECX + 200) = 0;
  }
  else {
    *(undefined4 *)(in_ECX + 200) = *(undefined4 *)(param_1 + 4);
  }
  if (param_2 != 0) {
    uVar1 = *(undefined4 *)(param_2 + 4);
  }
  *(undefined4 *)(in_ECX + 0xd0) = uVar1;
  return;
}



// 006a5c30  PixelStorm::Event::vf4D

void PixelStorm::Event::vf4D(int *param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  uint uVar6;
  int iVar7;
  int in_ECX;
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
  
  uVar6 = *(uint *)(param_2 + 0x60) & 0xffff;
  iVar7 = (&DAT_011e8cf0)[uVar6 * 2];
  if ((&DAT_011e8cf4)[uVar6 * 2] != *(int *)(param_2 + 0x60)) {
    iVar7 = 0;
  }
  fVar1 = *(float *)(in_ECX + 0x94);
  fVar2 = *(float *)(in_ECX + 0x90);
  fVar3 = *(float *)(in_ECX + 0x98);
  local_40 = fVar1 * *(float *)(iVar7 + 0x9c) + *(float *)(iVar7 + 0x90) * fVar2 +
             fVar3 * *(float *)(iVar7 + 0xa8);
  fVar4 = *(float *)(in_ECX + 0x9c);
  fVar5 = *(float *)(in_ECX + 0xa0);
  local_34 = fVar5 * *(float *)(iVar7 + 0x9c) + *(float *)(iVar7 + 0x90) * fVar4 +
             *(float *)(in_ECX + 0xa4) * *(float *)(iVar7 + 0xa8);
  local_28 = *(float *)(in_ECX + 0xac) * *(float *)(iVar7 + 0x9c) +
             *(float *)(iVar7 + 0x90) * *(float *)(in_ECX + 0xa8) +
             *(float *)(in_ECX + 0xb0) * *(float *)(iVar7 + 0xa8);
  local_1c = *(float *)(in_ECX + 0xb8) * *(float *)(iVar7 + 0x9c) +
             *(float *)(iVar7 + 0x90) * *(float *)(in_ECX + 0xb4) +
             *(float *)(in_ECX + 0xbc) * *(float *)(iVar7 + 0xa8) + *(float *)(iVar7 + 0xb4);
  local_3c = fVar2 * *(float *)(iVar7 + 0x94) + *(float *)(iVar7 + 0xa0) * fVar1 +
             fVar3 * *(float *)(iVar7 + 0xac);
  local_30 = fVar4 * *(float *)(iVar7 + 0x94) + *(float *)(iVar7 + 0xa0) * fVar5 +
             *(float *)(in_ECX + 0xa4) * *(float *)(iVar7 + 0xac);
  local_24 = *(float *)(in_ECX + 0xa8) * *(float *)(iVar7 + 0x94) +
             *(float *)(iVar7 + 0xa0) * *(float *)(in_ECX + 0xac) +
             *(float *)(in_ECX + 0xb0) * *(float *)(iVar7 + 0xac);
  local_18 = *(float *)(in_ECX + 0xb4) * *(float *)(iVar7 + 0x94) +
             *(float *)(iVar7 + 0xa0) * *(float *)(in_ECX + 0xb8) +
             *(float *)(in_ECX + 0xbc) * *(float *)(iVar7 + 0xac) + *(float *)(iVar7 + 0xb8);
  local_38 = fVar1 * *(float *)(iVar7 + 0xa4) + fVar2 * *(float *)(iVar7 + 0x98) +
             *(float *)(iVar7 + 0xb0) * fVar3;
  local_2c = fVar5 * *(float *)(iVar7 + 0xa4) + fVar4 * *(float *)(iVar7 + 0x98) +
             *(float *)(iVar7 + 0xb0) * *(float *)(in_ECX + 0xa4);
  local_20 = *(float *)(in_ECX + 0xac) * *(float *)(iVar7 + 0xa4) +
             *(float *)(in_ECX + 0xa8) * *(float *)(iVar7 + 0x98) +
             *(float *)(iVar7 + 0xb0) * *(float *)(in_ECX + 0xb0);
  local_14 = *(float *)(in_ECX + 0xb8) * *(float *)(iVar7 + 0xa4) +
             *(float *)(in_ECX + 0xb4) * *(float *)(iVar7 + 0x98) +
             *(float *)(iVar7 + 0xb0) * *(float *)(in_ECX + 0xbc) + *(float *)(iVar7 + 0xbc);
  (**(code **)(*param_1 + 0x58))(&local_40);
  return;
}



// 006a60f0  PixelStorm::Event::vf50

void PixelStorm::Event::vf50(int *param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  uint uVar6;
  int iVar7;
  int in_ECX;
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
  
  uVar6 = *(uint *)(param_2 + 0x60) & 0xffff;
  iVar7 = (&DAT_011e8cf0)[uVar6 * 2];
  if ((&DAT_011e8cf4)[uVar6 * 2] != *(int *)(param_2 + 0x60)) {
    iVar7 = 0;
  }
  fVar1 = *(float *)(in_ECX + 0x94);
  fVar2 = *(float *)(in_ECX + 0x90);
  fVar3 = *(float *)(in_ECX + 0x98);
  local_40 = fVar1 * *(float *)(iVar7 + 0x9c) + *(float *)(iVar7 + 0x90) * fVar2 +
             fVar3 * *(float *)(iVar7 + 0xa8);
  fVar4 = *(float *)(in_ECX + 0x9c);
  fVar5 = *(float *)(in_ECX + 0xa0);
  local_34 = fVar5 * *(float *)(iVar7 + 0x9c) + *(float *)(iVar7 + 0x90) * fVar4 +
             *(float *)(in_ECX + 0xa4) * *(float *)(iVar7 + 0xa8);
  local_28 = *(float *)(in_ECX + 0xac) * *(float *)(iVar7 + 0x9c) +
             *(float *)(iVar7 + 0x90) * *(float *)(in_ECX + 0xa8) +
             *(float *)(in_ECX + 0xb0) * *(float *)(iVar7 + 0xa8);
  local_1c = *(float *)(in_ECX + 0xb8) * *(float *)(iVar7 + 0x9c) +
             *(float *)(iVar7 + 0x90) * *(float *)(in_ECX + 0xb4) +
             *(float *)(in_ECX + 0xbc) * *(float *)(iVar7 + 0xa8) + *(float *)(iVar7 + 0xb4);
  local_3c = fVar2 * *(float *)(iVar7 + 0x94) + *(float *)(iVar7 + 0xa0) * fVar1 +
             fVar3 * *(float *)(iVar7 + 0xac);
  local_30 = fVar4 * *(float *)(iVar7 + 0x94) + *(float *)(iVar7 + 0xa0) * fVar5 +
             *(float *)(in_ECX + 0xa4) * *(float *)(iVar7 + 0xac);
  local_24 = *(float *)(in_ECX + 0xa8) * *(float *)(iVar7 + 0x94) +
             *(float *)(iVar7 + 0xa0) * *(float *)(in_ECX + 0xac) +
             *(float *)(in_ECX + 0xb0) * *(float *)(iVar7 + 0xac);
  local_18 = *(float *)(in_ECX + 0xb4) * *(float *)(iVar7 + 0x94) +
             *(float *)(iVar7 + 0xa0) * *(float *)(in_ECX + 0xb8) +
             *(float *)(in_ECX + 0xbc) * *(float *)(iVar7 + 0xac) + *(float *)(iVar7 + 0xb8);
  local_38 = fVar1 * *(float *)(iVar7 + 0xa4) + fVar2 * *(float *)(iVar7 + 0x98) +
             *(float *)(iVar7 + 0xb0) * fVar3;
  local_2c = fVar5 * *(float *)(iVar7 + 0xa4) + fVar4 * *(float *)(iVar7 + 0x98) +
             *(float *)(iVar7 + 0xb0) * *(float *)(in_ECX + 0xa4);
  local_20 = *(float *)(in_ECX + 0xac) * *(float *)(iVar7 + 0xa4) +
             *(float *)(in_ECX + 0xa8) * *(float *)(iVar7 + 0x98) +
             *(float *)(iVar7 + 0xb0) * *(float *)(in_ECX + 0xb0);
  local_14 = *(float *)(in_ECX + 0xb8) * *(float *)(iVar7 + 0xa4) +
             *(float *)(in_ECX + 0xb4) * *(float *)(iVar7 + 0x98) +
             *(float *)(iVar7 + 0xb0) * *(float *)(in_ECX + 0xbc) + *(float *)(iVar7 + 0xbc);
  (**(code **)(*param_1 + 0x58))(&local_40);
  return;
}



// 006a65b0  PixelStorm::Event::vf4E

void PixelStorm::Event::vf4E(undefined4 param_1,int *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int in_ECX;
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
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  Mat4_MultiplyByLookup(&local_70);
  fVar1 = *(float *)(in_ECX + 0x90);
  fVar2 = *(float *)(in_ECX + 0x94);
  fVar3 = *(float *)(in_ECX + 0x98);
  local_40 = fVar1 * local_70 + fVar2 * local_64 + fVar3 * local_58;
  local_34 = *(float *)(in_ECX + 0xa0) * local_64 + *(float *)(in_ECX + 0x9c) * local_70 +
             *(float *)(in_ECX + 0xa4) * local_58;
  fVar4 = *(float *)(in_ECX + 0xbc);
  local_28 = *(float *)(in_ECX + 0xac) * local_64 + *(float *)(in_ECX + 0xa8) * local_70 +
             *(float *)(in_ECX + 0xb0) * local_58;
  fVar5 = *(float *)(in_ECX + 0xb8);
  fVar6 = *(float *)(in_ECX + 0xb4);
  local_1c = fVar5 * local_64 + fVar6 * local_70 + fVar4 * local_58 + local_4c;
  local_3c = fVar1 * local_6c + fVar2 * local_60 + fVar3 * local_54;
  local_30 = *(float *)(in_ECX + 0xa0) * local_60 + *(float *)(in_ECX + 0x9c) * local_6c +
             *(float *)(in_ECX + 0xa4) * local_54;
  local_24 = *(float *)(in_ECX + 0xac) * local_60 + *(float *)(in_ECX + 0xa8) * local_6c +
             *(float *)(in_ECX + 0xb0) * local_54;
  local_18 = fVar5 * local_60 + fVar6 * local_6c + fVar4 * local_54 + local_48;
  local_38 = fVar1 * local_68 + fVar2 * local_5c + fVar3 * local_50;
  local_2c = *(float *)(in_ECX + 0xa0) * local_5c + *(float *)(in_ECX + 0x9c) * local_68 +
             *(float *)(in_ECX + 0xa4) * local_50;
  local_20 = *(float *)(in_ECX + 0xac) * local_5c + *(float *)(in_ECX + 0xa8) * local_68 +
             *(float *)(in_ECX + 0xb0) * local_50;
  local_14 = fVar5 * local_5c + fVar6 * local_68 + fVar4 * local_50 + local_44;
  (**(code **)(*param_2 + 0x58))(&local_40);
  return;
}



// 006a6970  PixelStorm::Event::vf51

void PixelStorm::Event::vf51(undefined4 param_1,int *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int in_ECX;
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
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  Mat4_MultiplyByLookup(&local_70);
  fVar1 = *(float *)(in_ECX + 0x90);
  fVar2 = *(float *)(in_ECX + 0x94);
  fVar3 = *(float *)(in_ECX + 0x98);
  local_40 = fVar1 * local_70 + fVar2 * local_64 + fVar3 * local_58;
  local_34 = *(float *)(in_ECX + 0xa0) * local_64 + *(float *)(in_ECX + 0x9c) * local_70 +
             *(float *)(in_ECX + 0xa4) * local_58;
  fVar4 = *(float *)(in_ECX + 0xbc);
  local_28 = *(float *)(in_ECX + 0xac) * local_64 + *(float *)(in_ECX + 0xa8) * local_70 +
             *(float *)(in_ECX + 0xb0) * local_58;
  fVar5 = *(float *)(in_ECX + 0xb8);
  fVar6 = *(float *)(in_ECX + 0xb4);
  local_1c = fVar5 * local_64 + fVar6 * local_70 + fVar4 * local_58 + local_4c;
  local_3c = fVar1 * local_6c + fVar2 * local_60 + fVar3 * local_54;
  local_30 = *(float *)(in_ECX + 0xa0) * local_60 + *(float *)(in_ECX + 0x9c) * local_6c +
             *(float *)(in_ECX + 0xa4) * local_54;
  local_24 = *(float *)(in_ECX + 0xac) * local_60 + *(float *)(in_ECX + 0xa8) * local_6c +
             *(float *)(in_ECX + 0xb0) * local_54;
  local_18 = fVar5 * local_60 + fVar6 * local_6c + fVar4 * local_54 + local_48;
  local_38 = fVar1 * local_68 + fVar2 * local_5c + fVar3 * local_50;
  local_2c = *(float *)(in_ECX + 0xa0) * local_5c + *(float *)(in_ECX + 0x9c) * local_68 +
             *(float *)(in_ECX + 0xa4) * local_50;
  local_20 = *(float *)(in_ECX + 0xac) * local_5c + *(float *)(in_ECX + 0xa8) * local_68 +
             *(float *)(in_ECX + 0xb0) * local_50;
  local_14 = fVar5 * local_5c + fVar6 * local_68 + fVar4 * local_50 + local_44;
  (**(code **)(*param_2 + 0x58))(&local_40);
  return;
}



// 006a6d30  PixelStorm::Event::vf4F

void PixelStorm::Event::vf4F(undefined4 param_1,int *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float *pfVar6;
  int in_ECX;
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
  
  pfVar6 = (float *)Class_GetCurrentRowPtr();
  fVar1 = *(float *)(in_ECX + 0x90);
  fVar2 = *(float *)(in_ECX + 0x94);
  fVar3 = *(float *)(in_ECX + 0x98);
  local_40 = *pfVar6 * fVar1 + fVar2 * pfVar6[3] + fVar3 * pfVar6[6];
  fVar4 = *(float *)(in_ECX + 0x9c);
  fVar5 = *(float *)(in_ECX + 0xa0);
  local_34 = fVar5 * pfVar6[3] + *pfVar6 * fVar4 + *(float *)(in_ECX + 0xa4) * pfVar6[6];
  local_28 = *(float *)(in_ECX + 0xac) * pfVar6[3] + *pfVar6 * *(float *)(in_ECX + 0xa8) +
             *(float *)(in_ECX + 0xb0) * pfVar6[6];
  local_1c = *(float *)(in_ECX + 0xb8) * pfVar6[3] + *pfVar6 * *(float *)(in_ECX + 0xb4) +
             *(float *)(in_ECX + 0xbc) * pfVar6[6] + pfVar6[9];
  local_3c = fVar2 * pfVar6[4] + fVar1 * pfVar6[1] + pfVar6[7] * fVar3;
  local_30 = fVar5 * pfVar6[4] + fVar4 * pfVar6[1] + pfVar6[7] * *(float *)(in_ECX + 0xa4);
  local_24 = *(float *)(in_ECX + 0xac) * pfVar6[4] + *(float *)(in_ECX + 0xa8) * pfVar6[1] +
             pfVar6[7] * *(float *)(in_ECX + 0xb0);
  local_18 = *(float *)(in_ECX + 0xb8) * pfVar6[4] + *(float *)(in_ECX + 0xb4) * pfVar6[1] +
             pfVar6[7] * *(float *)(in_ECX + 0xbc) + pfVar6[10];
  local_38 = fVar1 * pfVar6[2] + fVar2 * pfVar6[5] + fVar3 * pfVar6[8];
  local_2c = fVar4 * pfVar6[2] + fVar5 * pfVar6[5] + *(float *)(in_ECX + 0xa4) * pfVar6[8];
  local_20 = *(float *)(in_ECX + 0xa8) * pfVar6[2] + *(float *)(in_ECX + 0xac) * pfVar6[5] +
             *(float *)(in_ECX + 0xb0) * pfVar6[8];
  local_14 = *(float *)(in_ECX + 0xb4) * pfVar6[2] + *(float *)(in_ECX + 0xb8) * pfVar6[5] +
             *(float *)(in_ECX + 0xbc) * pfVar6[8] + pfVar6[0xb];
  (**(code **)(*param_2 + 0x58))(&local_40);
  return;
}



// 006a7140  PixelStorm::Event::vf52

void PixelStorm::Event::vf52(undefined4 param_1,int *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float *pfVar6;
  int in_ECX;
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
  
  pfVar6 = (float *)Class_GetCurrentRowPtr();
  fVar1 = *(float *)(in_ECX + 0x90);
  fVar2 = *(float *)(in_ECX + 0x94);
  fVar3 = *(float *)(in_ECX + 0x98);
  local_40 = *pfVar6 * fVar1 + fVar2 * pfVar6[3] + fVar3 * pfVar6[6];
  fVar4 = *(float *)(in_ECX + 0x9c);
  fVar5 = *(float *)(in_ECX + 0xa0);
  local_34 = fVar5 * pfVar6[3] + *pfVar6 * fVar4 + *(float *)(in_ECX + 0xa4) * pfVar6[6];
  local_28 = *(float *)(in_ECX + 0xac) * pfVar6[3] + *pfVar6 * *(float *)(in_ECX + 0xa8) +
             *(float *)(in_ECX + 0xb0) * pfVar6[6];
  local_1c = *(float *)(in_ECX + 0xb8) * pfVar6[3] + *pfVar6 * *(float *)(in_ECX + 0xb4) +
             *(float *)(in_ECX + 0xbc) * pfVar6[6] + pfVar6[9];
  local_3c = fVar2 * pfVar6[4] + fVar1 * pfVar6[1] + pfVar6[7] * fVar3;
  local_30 = fVar5 * pfVar6[4] + fVar4 * pfVar6[1] + pfVar6[7] * *(float *)(in_ECX + 0xa4);
  local_24 = *(float *)(in_ECX + 0xac) * pfVar6[4] + *(float *)(in_ECX + 0xa8) * pfVar6[1] +
             pfVar6[7] * *(float *)(in_ECX + 0xb0);
  local_18 = *(float *)(in_ECX + 0xb8) * pfVar6[4] + *(float *)(in_ECX + 0xb4) * pfVar6[1] +
             pfVar6[7] * *(float *)(in_ECX + 0xbc) + pfVar6[10];
  local_38 = fVar1 * pfVar6[2] + fVar2 * pfVar6[5] + fVar3 * pfVar6[8];
  local_2c = fVar4 * pfVar6[2] + fVar5 * pfVar6[5] + *(float *)(in_ECX + 0xa4) * pfVar6[8];
  local_20 = *(float *)(in_ECX + 0xa8) * pfVar6[2] + *(float *)(in_ECX + 0xac) * pfVar6[5] +
             *(float *)(in_ECX + 0xb0) * pfVar6[8];
  local_14 = *(float *)(in_ECX + 0xb4) * pfVar6[2] + *(float *)(in_ECX + 0xb8) * pfVar6[5] +
             *(float *)(in_ECX + 0xbc) * pfVar6[8] + pfVar6[0xb];
  (**(code **)(*param_2 + 0x58))(&local_40);
  return;
}



// 006a7550  Math_TransformVecBlock

/* AI guess (low): Math_TransformVecBlock - Large float block transform; body truncated
   AI name (med): large float block transform; body truncated */

void Math_TransformVecBlock(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  float *pfVar9;
  int *in_ECX;
  int *piVar10;
  float fStack_220;
  float fStack_21c;
  float fStack_218;
  float fStack_214;
  float fStack_210;
  float fStack_20c;
  float fStack_208;
  float fStack_204;
  float fStack_200;
  float fStack_1fc;
  float fStack_1f8;
  float fStack_1f4;
  float fStack_1f0;
  float fStack_1ec;
  float fStack_1e8;
  float fStack_1e4;
  float fStack_1e0;
  float fStack_1dc;
  float fStack_1d8;
  float fStack_1d4;
  float fStack_1d0;
  float fStack_1cc;
  float fStack_1c8;
  float fStack_1c4;
  float local_1c0;
  float local_1bc;
  float local_1b8;
  float local_1b4;
  float local_1b0;
  float local_1ac;
  float local_1a8;
  float local_1a4;
  float local_1a0;
  float local_19c;
  float local_198;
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
  float local_164;
  float local_160;
  float local_15c;
  float local_158;
  float local_154;
  float local_150;
  float local_14c;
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
  int iStack_f8;
  int iStack_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float fStack_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  
  piVar10 = (int *)(&DAT_011e8cf0)[(in_ECX[0x18] & 0xffffU) * 2];
  if ((&DAT_011e8cf4)[(in_ECX[0x18] & 0xffffU) * 2] != in_ECX[0x18]) {
    piVar10 = (int *)0x0;
  }
  in_ECX[0x7c] = piVar10[0x2d];
  in_ECX[0x7d] = piVar10[0x2e];
  in_ECX[0x7e] = piVar10[0x2f];
  piVar5 = (int *)Tree_LookupIfAncestorB();
  if (piVar5 != (int *)0x0) {
    in_ECX[0x7f] = piVar5[0x2d];
    in_ECX[0x80] = piVar5[0x2e];
    in_ECX[0x81] = piVar5[0x2f];
  }
  if (((uint)in_ECX[10] >> 8 & 1) != 0) {
    piVar6 = (int *)Handle_ResolveSelfC();
    if (piVar6 == (int *)0x0) {
      iVar7 = IdTable_GetValue_C();
      if (*(char *)(iVar7 + 0x62) == '\0') {
        in_ECX[10] = in_ECX[10] & 0xfffffeff;
        goto LAB_006a861f;
      }
    }
    else {
      iVar7 = (**(code **)(*piVar6 + 0x98))();
      iVar8 = IdTable_GetValue_Dup();
      if (iVar7 != iVar8) {
        iVar7 = Handle_ResolveSlotD();
        iStack_f8 = IdTable_LookupValueC();
        iStack_f4 = Handle_ResolveSlotD();
        iVar8 = IdTable_LookupValueC();
        if (iVar7 == 0) {
          if (iStack_f8 == 0) {
            (**(code **)(*in_ECX + 0x134))(piVar10,piVar6);
          }
          else {
            (**(code **)(*in_ECX + 0x13c))(iStack_f8);
          }
        }
        else {
          (**(code **)(*in_ECX + 0x138))(iVar7);
        }
        if (piVar5 != (int *)0x0) {
          if (iStack_f4 == 0) {
            if (iVar8 == 0) {
              (**(code **)(*in_ECX + 0x140))(piVar5,piVar6);
            }
            else {
              (**(code **)(*in_ECX + 0x148))(iVar8);
            }
          }
          else {
            (**(code **)(*in_ECX + 0x144))(iStack_f4);
          }
        }
        goto LAB_006a861f;
      }
    }
    if (in_ECX[0x1e] == 6) {
      (**(code **)(*in_ECX + 0xdc))(5,0);
    }
    goto LAB_006a861f;
  }
  if ((char)in_ECX[0x82] == '\0') {
    if (*(char *)((int)in_ECX + 0x209) == '\0') goto LAB_006a861f;
    *(undefined1 *)((int)in_ECX + 0x209) = 0;
    Obj_CopyState12(piVar10 + 0x24);
    Obj_CopyState12(in_ECX + 0x24);
    local_160 = local_e4 * local_18c + local_f0 * local_190 + local_d8 * local_188;
    local_154 = local_180 * local_e4 + local_184 * local_f0 + local_17c * local_d8;
    local_148 = local_174 * local_e4 + local_178 * local_f0 + local_170 * local_d8;
    local_13c = local_168 * local_e4 + local_16c * local_f0 + local_164 * local_d8 + local_cc;
    local_15c = local_e0 * local_18c + local_ec * local_190 + local_d4 * local_188;
    local_150 = local_e0 * local_180 + local_ec * local_184 + local_d4 * local_17c;
    local_144 = local_e0 * local_174 + local_ec * local_178 + local_d4 * local_170;
    local_138 = local_e0 * local_168 + local_ec * local_16c + local_d4 * local_164 + local_c8;
    local_158 = local_dc * local_18c + local_e8 * local_190 + local_d0 * local_188;
    local_14c = local_dc * local_180 + local_e8 * local_184 + local_d0 * local_17c;
    local_140 = local_dc * local_174 + local_e8 * local_178 + local_d0 * local_170;
    local_134 = local_dc * local_168 + local_e8 * local_16c + local_d0 * local_164 + local_c4;
    (**(code **)(*piVar10 + 0x58))(&local_160);
    if (piVar5 == (int *)0x0) goto LAB_006a861f;
    Obj_CopyState12(piVar5 + 0x24);
    Obj_CopyState12(in_ECX + 0x24);
    local_160 = fStack_b4 * fStack_1ec + fStack_c0 * fStack_1f0 + fStack_a8 * fStack_1e8;
    local_154 = fStack_1e0 * fStack_b4 + fStack_1e4 * fStack_c0 + fStack_1dc * fStack_a8;
    local_148 = fStack_1d4 * fStack_b4 + fStack_1d8 * fStack_c0 + fStack_1d0 * fStack_a8;
    local_13c = fStack_1c8 * fStack_b4 + fStack_1cc * fStack_c0 + fStack_1c4 * fStack_a8 + fStack_9c
    ;
    local_15c = fStack_b0 * fStack_1ec + fStack_bc * fStack_1f0 + fStack_a4 * fStack_1e8;
    local_150 = fStack_b0 * fStack_1e0 + fStack_bc * fStack_1e4 + fStack_a4 * fStack_1dc;
    local_144 = fStack_b0 * fStack_1d4 + fStack_bc * fStack_1d8 + fStack_a4 * fStack_1d0;
    local_138 = fStack_b0 * fStack_1c8 + fStack_bc * fStack_1cc + fStack_a4 * fStack_1c4 + fStack_98
    ;
    local_158 = fStack_ac * fStack_1ec + fStack_b8 * fStack_1f0 + fStack_a0 * fStack_1e8;
    local_14c = fStack_ac * fStack_1e0 + fStack_b8 * fStack_1e4 + fStack_a0 * fStack_1dc;
    local_140 = fStack_ac * fStack_1d4 + fStack_b8 * fStack_1d8 + fStack_a0 * fStack_1d0;
    local_134 = fStack_ac * fStack_1c8 + fStack_b8 * fStack_1cc + fStack_a0 * fStack_1c4 + fStack_94
    ;
    pfVar9 = &local_160;
  }
  else {
    *(undefined1 *)(in_ECX + 0x82) = 0;
    Obj_CopyState12(piVar10 + 0x24);
    Obj_CopyState12(in_ECX + 0x24);
    fVar1 = (float)in_ECX[0x70];
    fVar2 = (float)in_ECX[0x73];
    fVar3 = (float)in_ECX[0x76];
    local_130 = fVar1 * local_1c0 + fVar2 * local_1bc + fVar3 * local_1b8;
    local_124 = fVar1 * local_1b4 + fVar2 * local_1b0 + fVar3 * local_1ac;
    local_118 = fVar1 * local_1a8 + fVar2 * local_1a4 + fVar3 * local_1a0;
    fVar4 = (float)in_ECX[0x77];
    local_10c = fVar1 * local_19c + fVar2 * local_198 + fVar3 * local_194 + (float)in_ECX[0x79];
    fVar1 = (float)in_ECX[0x74];
    fVar2 = (float)in_ECX[0x71];
    local_12c = fVar1 * local_1bc + fVar2 * local_1c0 + fVar4 * local_1b8;
    local_120 = fVar1 * local_1b0 + fVar2 * local_1b4 + fVar4 * local_1ac;
    local_114 = fVar1 * local_1a4 + fVar2 * local_1a8 + fVar4 * local_1a0;
    fVar3 = (float)in_ECX[0x78];
    local_108 = fVar1 * local_198 + fVar2 * local_19c + fVar4 * local_194 + (float)in_ECX[0x7a];
    fVar1 = (float)in_ECX[0x75];
    fVar2 = (float)in_ECX[0x72];
    local_128 = fVar1 * local_1bc + fVar2 * local_1c0 + fVar3 * local_1b8;
    local_11c = fVar1 * local_1b0 + fVar2 * local_1b4 + fVar3 * local_1ac;
    local_110 = fVar1 * local_1a4 + fVar2 * local_1a8 + fVar3 * local_1a0;
    local_104 = fVar1 * local_198 + fVar2 * local_19c + fVar3 * local_194 + (float)in_ECX[0x7b];
    (**(code **)(*piVar10 + 0x58))(&local_130);
    if (piVar5 == (int *)0x0) goto LAB_006a861f;
    Obj_CopyState12(piVar5 + 0x24);
    Obj_CopyState12(in_ECX + 0x24);
    fVar1 = (float)in_ECX[0x70];
    fVar2 = (float)in_ECX[0x73];
    fVar3 = (float)in_ECX[0x76];
    local_130 = fVar1 * fStack_220 + fVar2 * fStack_21c + fVar3 * fStack_218;
    local_124 = fVar1 * fStack_214 + fVar2 * fStack_210 + fVar3 * fStack_20c;
    local_118 = fVar1 * fStack_208 + fVar2 * fStack_204 + fVar3 * fStack_200;
    fVar4 = (float)in_ECX[0x77];
    local_10c = fVar1 * fStack_1fc + fVar2 * fStack_1f8 + fVar3 * fStack_1f4 + (float)in_ECX[0x79];
    fVar1 = (float)in_ECX[0x74];
    fVar2 = (float)in_ECX[0x71];
    local_12c = fVar1 * fStack_21c + fVar2 * fStack_220 + fVar4 * fStack_218;
    local_120 = fVar1 * fStack_210 + fVar2 * fStack_214 + fVar4 * fStack_20c;
    local_114 = fVar1 * fStack_204 + fVar2 * fStack_208 + fVar4 * fStack_200;
    fVar3 = (float)in_ECX[0x78];
    local_108 = fVar1 * fStack_1f8 + fVar2 * fStack_1fc + fVar4 * fStack_1f4 + (float)in_ECX[0x7a];
    fVar1 = (float)in_ECX[0x75];
    fVar2 = (float)in_ECX[0x72];
    local_128 = fVar1 * fStack_21c + fVar2 * fStack_220 + fVar3 * fStack_218;
    local_11c = fVar1 * fStack_210 + fVar2 * fStack_214 + fVar3 * fStack_20c;
    local_110 = fVar1 * fStack_204 + fVar2 * fStack_208 + fVar3 * fStack_200;
    local_104 = fVar1 * fStack_1f8 + fVar2 * fStack_1fc + fVar3 * fStack_1f4 + (float)in_ECX[0x7b];
    pfVar9 = &local_130;
  }
  (**(code **)(*piVar5 + 0x58))(pfVar9);
LAB_006a861f:
  (**(code **)(*in_ECX + 0x170))((float)*(double *)(DAT_0126deec + 0x40));
  fStack_80 = (float)piVar10[0x2d] - (float)in_ECX[0x7c];
  fStack_7c = (float)piVar10[0x2e] - (float)in_ECX[0x7d];
  fStack_78 = (float)piVar10[0x2f] - (float)in_ECX[0x7e];
  in_ECX[0x7c] = (int)fStack_80;
  in_ECX[0x7d] = (int)fStack_7c;
  in_ECX[0x7e] = (int)fStack_78;
  if (piVar5 != (int *)0x0) {
    fStack_8c = (float)piVar5[0x2d] - (float)in_ECX[0x7f];
    fStack_88 = (float)piVar5[0x2e] - (float)in_ECX[0x80];
    fStack_84 = (float)piVar5[0x2f] - (float)in_ECX[0x81];
    in_ECX[0x7f] = (int)fStack_8c;
    in_ECX[0x80] = (int)fStack_88;
    in_ECX[0x81] = (int)fStack_84;
  }
  if (((&DAT_011e8cf4)[(piVar10[4] & 0xffffU) * 2] == piVar10[4]) &&
     ((int *)(&DAT_011e8cf0)[(piVar10[4] & 0xffffU) * 2] != (int *)0x0)) {
    (**(code **)(*(int *)(&DAT_011e8cf0)[(piVar10[4] & 0xffffU) * 2] + 0xbc))();
  }
  in_ECX[10] = in_ECX[10] | 4;
  return;
}



// 006a87c0  Transform_MultiplyAffine3x4

/* AI name (med): Multiplies member 3x4 transform by input matrix rows */

void Transform_MultiplyAffine3x4(float *param_1)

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
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  int in_ECX;
  
  fVar1 = *param_1;
  fVar2 = param_1[3];
  fVar3 = *(float *)(in_ECX + 0x90);
  fVar4 = *(float *)(in_ECX + 0x94);
  fVar5 = param_1[6];
  fVar6 = param_1[7];
  fVar7 = param_1[1];
  fVar8 = param_1[9];
  fVar9 = param_1[4];
  fVar10 = *(float *)(in_ECX + 0x9c);
  fVar11 = *(float *)(in_ECX + 0xa8);
  fVar12 = *(float *)(in_ECX + 0xb4);
  fVar13 = *(float *)(in_ECX + 0xb8);
  fVar14 = param_1[10];
  fVar15 = param_1[8];
  fVar16 = param_1[2];
  fVar17 = param_1[5];
  fVar18 = *(float *)(in_ECX + 0x9c);
  fVar19 = *(float *)(in_ECX + 0xa0);
  fVar20 = *(float *)(in_ECX + 0xa8);
  fVar21 = *(float *)(in_ECX + 0xac);
  fVar22 = param_1[0xb];
  *(float *)(in_ECX + 0x90) = fVar1 * fVar3 + fVar2 * fVar4 + fVar5 * *(float *)(in_ECX + 0x98);
  *(float *)(in_ECX + 0x94) = fVar7 * fVar3 + fVar9 * fVar4 + fVar6 * *(float *)(in_ECX + 0x98);
  *(float *)(in_ECX + 0x98) = fVar16 * fVar3 + fVar17 * fVar4 + fVar15 * *(float *)(in_ECX + 0x98);
  *(float *)(in_ECX + 0x9c) =
       *(float *)(in_ECX + 0x9c) * fVar1 + *(float *)(in_ECX + 0xa0) * fVar2 +
       *(float *)(in_ECX + 0xa4) * fVar5;
  *(float *)(in_ECX + 0xa0) =
       fVar7 * fVar10 + fVar9 * *(float *)(in_ECX + 0xa0) + fVar6 * *(float *)(in_ECX + 0xa4);
  *(float *)(in_ECX + 0xa4) = fVar16 * fVar18 + fVar17 * fVar19 + fVar15 * *(float *)(in_ECX + 0xa4)
  ;
  *(float *)(in_ECX + 0xa8) =
       *(float *)(in_ECX + 0xa8) * fVar1 + *(float *)(in_ECX + 0xac) * fVar2 +
       *(float *)(in_ECX + 0xb0) * fVar5;
  *(float *)(in_ECX + 0xac) =
       fVar7 * fVar11 + fVar9 * *(float *)(in_ECX + 0xac) + fVar6 * *(float *)(in_ECX + 0xb0);
  *(float *)(in_ECX + 0xb0) = fVar16 * fVar20 + fVar17 * fVar21 + fVar15 * *(float *)(in_ECX + 0xb0)
  ;
  *(float *)(in_ECX + 0xb4) =
       *(float *)(in_ECX + 0xb4) * fVar1 + *(float *)(in_ECX + 0xb8) * fVar2 +
       *(float *)(in_ECX + 0xbc) * fVar5 + fVar8;
  *(float *)(in_ECX + 0xb8) =
       fVar7 * fVar12 + fVar9 * fVar13 + fVar6 * *(float *)(in_ECX + 0xbc) + fVar14;
  *(float *)(in_ECX + 0xbc) =
       fVar16 * fVar12 + fVar17 * fVar13 + fVar15 * *(float *)(in_ECX + 0xbc) + fVar22;
  return;
}



// 006a8be0  Physics_RayCastAlongDirection

/* AI name (med): Havok ray cast along direction, updates position on hit */

undefined4 Physics_RayCastAlongDirection(float *param_1,undefined4 param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  bool bVar5;
  int iVar6;
  char cVar7;
  float10 fVar8;
  undefined1 auStack_142 [26];
  float local_128;
  float local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  undefined1 local_110 [16];
  undefined1 local_100 [16];
  undefined1 local_f0 [212];
  void *local_1c;
  undefined1 *puStack_18;
  uint local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e49fa6;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  fVar1 = *param_1;
  fVar2 = param_1[1];
  fVar3 = param_1[2];
  fVar4 = param_1[3];
  local_128 = param_1[4];
  local_124 = param_1[5];
  local_120 = param_1[6];
  if (99 < DAT_01941a1c) goto LAB_006a8e43;
  Struct_CopyWithZeroTail(local_110,&local_128,DAT_01106d90 ^ (uint)(auStack_142 + -0xe));
  local_11c = local_128 + fVar1 * fVar4;
  local_118 = local_124 + fVar2 * fVar4;
  local_114 = local_120 + fVar3 * fVar4;
  Struct_CopyWithZeroTail(local_100,&local_11c);
  DAT_01941a1c = DAT_01941a1c + 1;
  Havok::ClosestHitCollector::ctor_dtor(DAT_01941a04,0,local_110,local_100);
  iVar6 = DAT_012790c4;
  local_14 = 0;
  Sync_WaitCountZero();
  local_14 = CONCAT31(local_14._1_3_,1);
  if (iVar6 == 0) {
LAB_006a8d82:
    bVar5 = false;
  }
  else {
    cVar7 = Havok::AdeptWorldRayCaster::ctor_dtor(local_f0);
    if (cVar7 == '\0') goto LAB_006a8d82;
    bVar5 = true;
  }
  local_14 = local_14 & 0xffffff00;
  w_InterlockedExchangeAdd();
  if (bVar5) {
    Vec3_TransformAndNormalize(param_2);
    fVar8 = (float10)Math_SqrtScaledByField_0060baf0();
    *param_1 = fVar1;
    param_1[3] = (float)fVar8;
    param_1[1] = fVar2;
    param_1[2] = fVar3;
    param_1[4] = local_128;
    param_1[5] = local_124;
    param_1[6] = local_120;
    local_14 = 0xffffffff;
    Havok::BaseRayCaster::ctor_dtor();
    ExceptionList = local_1c;
    return 1;
  }
  local_14 = 0xffffffff;
  Havok::BaseRayCaster::ctor_dtor();
LAB_006a8e43:
  *param_1 = fVar1;
  param_1[1] = fVar2;
  param_1[2] = fVar3;
  param_1[3] = fVar4;
  param_1[4] = local_128;
  param_1[5] = local_124;
  param_1[6] = local_120;
  ExceptionList = local_1c;
  return 0;
}



// 006a8eb0  Handle_IsValidAndOpen

/* AI name (med): Validates handle table entry and open state flag */

undefined4 Handle_IsValidAndOpen(void)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  uint uVar3;
  
  iVar2 = Tree_LookupIfAncestor();
  if ((iVar2 == 0) || (cVar1 = List_ProbeEntriesVirtual(), cVar1 == '\0')) {
    uVar3 = **(uint **)(in_ECX + 0x20c) & 0xffff;
    if (((&DAT_011e8cf4)[uVar3 * 2] != **(uint **)(in_ECX + 0x20c)) ||
       (((&DAT_011e8cf0)[uVar3 * 2] == 0 || (*(char *)((&DAT_011e8cf0)[uVar3 * 2] + 0x31) == '\0')))
       ) {
      return 0;
    }
  }
  return 1;
}



// 006a8f20  Class_ToggleActiveSubobject

/* AI guess (low): Class_ToggleActiveSubobject - toggles state flag, calls virtual slot 0xdc
   AI name (med): toggles state flag, calls virtual slot 0xdc */

void Class_ToggleActiveSubobject(void)

{
  int *piVar1;
  char *in_ECX;
  char unaff_SI;
  
  if (*in_ECX == '\0') {
    piVar1 = (int *)Handle_ResolveAtOffset8();
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xdc))(5,0);
      if (unaff_SI != '\0') {
        in_ECX[8] = '\0';
        in_ECX[9] = '\0';
        in_ECX[10] = '\0';
        in_ECX[0xb] = '\0';
      }
    }
  }
  else {
    *in_ECX = '\0';
    if (*(int **)(in_ECX + 4) != (int *)0x0) {
      (**(code **)(**(int **)(in_ECX + 4) + 4))();
      in_ECX[4] = '\0';
      in_ECX[5] = '\0';
      in_ECX[6] = '\0';
      in_ECX[7] = '\0';
      return;
    }
  }
  return;
}



// 006a8f70  PixelStorm::OrderFormEffect::ctor_dtor

void PixelStorm::OrderFormEffect::ctor_dtor(void)

{
  undefined4 *in_ECX;
  undefined1 auStack_26 [10];
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e49fd8;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  Adept::OrderForm::ctor_dtor(DAT_01106d90 ^ (uint)(auStack_26 + -10));
  *in_ECX = vftable;
  in_ECX[0x18] = 0;
  in_ECX[0x19] = 0;
  in_ECX[0x1a] = 0;
  in_ECX[0x1b] = 0;
  in_ECX[0x1c] = 0;
  in_ECX[0x1d] = 0;
  in_ECX[0x1e] = 0;
  local_14 = 0;
  in_ECX[0x1f] = 0;
  Class_SetHandle(0xff);
  in_ECX[0x22] = 3;
  in_ECX[0x1f] = 0;
  *(undefined1 *)((int)in_ECX + 0x83) = 0;
  in_ECX[0x2d] = 0;
  in_ECX[0x2e] = 0;
  in_ECX[0x2c] = 0x3f800000;
  in_ECX[0x2f] = 0;
  in_ECX[0x31] = 0;
  in_ECX[0x30] = 0x3f800000;
  in_ECX[0x32] = 0;
  in_ECX[0x33] = 0;
  in_ECX[0x34] = 0x3f800000;
  in_ECX[0x35] = 0;
  in_ECX[0x36] = 0;
  in_ECX[0x37] = 0;
  *(undefined1 *)((int)in_ECX + 0xa9) = 0;
  in_ECX[0x26] = 0x3f800000;
  *(undefined1 *)(in_ECX + 0x2a) = 0;
  if ((DAT_0127904c & 1) == 0) {
    DAT_0127904c = DAT_0127904c | 1;
    DAT_01279040 = 0;
    DAT_01279044 = 0;
    DAT_01279048 = 0;
  }
  in_ECX[0x27] = DAT_01279040;
  in_ECX[0x28] = DAT_01279044;
  in_ECX[0x29] = DAT_01279048;
  ExceptionList = local_1c;
  return;
}



// 006a90f0  PixelStorm::OrderFormEffect::vf05

undefined1 PixelStorm::OrderFormEffect::vf05(void)

{
  return 1;
}



// 006a9100  PixelStorm::OrderFormEffect::vf06

void PixelStorm::OrderFormEffect::vf06
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
               undefined4 param_9)

{
  int *in_ECX;
  
  (**(code **)(*in_ECX + 0x1c))
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,0,param_8,param_9);
  return;
}



// 006a9140  PixelStorm::OrderFormEffect::vf0B

void PixelStorm::OrderFormEffect::vf0B(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x98) = param_1;
  return;
}



// 006a9170  PixelStorm::OrderFormEffect::vf00

void PixelStorm::OrderFormEffect::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  Adept::OrderForm::ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 006a91a0  PixelStorm::OrderFormEffect::ctor_dtor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void PixelStorm::OrderFormEffect::ctor_dtor
               (undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined4 *in_ECX;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e4a008;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  Adept::OrderForm::ctor_dtor(param_1,param_3,param_4,param_5,param_6,param_7,param_8);
  *in_ECX = vftable;
  in_ECX[0x18] = 0;
  in_ECX[0x19] = 0;
  in_ECX[0x1a] = 0;
  in_ECX[0x1b] = 0;
  in_ECX[0x1c] = 0;
  in_ECX[0x1d] = 0;
  in_ECX[0x1e] = 0;
  local_14 = 0;
  in_ECX[0x1f] = 0;
  Class_SetHandle(0xff);
  in_ECX[0x22] = 3;
  *(undefined1 *)((int)in_ECX + 0x83) = 0;
  in_ECX[0x2d] = 0;
  in_ECX[0x2e] = 0;
  in_ECX[0x2c] = 0x3f800000;
  in_ECX[0x2f] = 0;
  in_ECX[0x31] = 0;
  in_ECX[0x30] = 0x3f800000;
  in_ECX[0x32] = 0;
  in_ECX[0x33] = 0;
  in_ECX[0x34] = 0x3f800000;
  in_ECX[0x35] = 0;
  in_ECX[0x36] = 0;
  in_ECX[0x37] = 0;
  *(undefined1 *)((int)in_ECX + 0xa9) = 0;
  in_ECX[0x22] = *param_2;
  if ((_DAT_01279324 & 1) == 0) {
    _DAT_01279324 = _DAT_01279324 | 1;
    DAT_01279318 = 0;
    DAT_0127931c = 0;
    DAT_01279320 = 0;
  }
  in_ECX[0x23] = DAT_01279318;
  in_ECX[0x24] = DAT_0127931c;
  in_ECX[0x25] = DAT_01279320;
  in_ECX[0x26] = 0x3f800000;
  *(undefined1 *)(in_ECX + 0x2a) = 0;
  if ((DAT_0127904c & 1) == 0) {
    DAT_0127904c = DAT_0127904c | 1;
    DAT_01279040 = 0;
    DAT_01279044 = 0;
    DAT_01279048 = 0;
  }
  in_ECX[0x27] = DAT_01279040;
  in_ECX[0x28] = DAT_01279044;
  in_ECX[0x29] = DAT_01279048;
  ExceptionList = local_1c;
  return;
}



// 006a93a0  Class_ReleaseOwnedPair

/* AI name (med): frees owned pointer and releases refcounted member */

void Class_ReleaseOwnedPair(void)

{
  LONG LVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x28) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*(int *)(in_ECX + 0x28),DAT_011e86d8);
  }
  if (*(int *)(in_ECX + 0x10) != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 0x10) + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*(int *)(in_ECX + 0x10) + -4,DAT_011e86d8);
    }
  }
  return;
}



// 006a93f0  PixelStorm::Event::vf24

void PixelStorm::Event::vf24(undefined4 param_1)

{
  uint uVar1;
  int *piVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x60) & 0xffff;
  piVar2 = (int *)(&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x60)) {
    piVar2 = (int *)0x0;
  }
  (**(code **)(*piVar2 + 0x58))(param_1);
  piVar2 = (int *)Tree_LookupIfAncestorB();
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x58))(param_1);
  }
  return;
}



// 006a9460  PixelStorm::Event::vf2E

int * PixelStorm::Event::vf2E(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int *in_ECX;
  
  Adept::Entity::vf2E(param_1,param_2);
  if (((&DAT_011e8cf4)[(in_ECX[0x30] & 0xffffU) * 2] == in_ECX[0x30]) &&
     ((int *)(&DAT_011e8cf0)[(in_ECX[0x30] & 0xffffU) * 2] != (int *)0x0)) {
    piVar1 = (int *)(**(code **)(*(int *)(&DAT_011e8cf0)[(in_ECX[0x30] & 0xffffU) * 2] + 0x98))();
    uVar2 = Handle_ResolveObject();
    piVar3 = (int *)Table_GetValueByKeyAt10(uVar2);
    if ((piVar1 != (int *)0x0) && (piVar1 != piVar3)) {
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 0x3c))(uVar2);
      }
      (**(code **)(*piVar1 + 0x38))(uVar2);
    }
  }
  piVar1 = (int *)(**(code **)(*in_ECX + 0x98))();
  iVar4 = Tree_LookupIfAncestorB();
  if (((iVar4 != 0) && (piVar1 != (int *)0x0)) &&
     (piVar3 = (int *)Table_GetValueByKeyAt10(iVar4), piVar1 != piVar3)) {
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x3c))(iVar4);
    }
    (**(code **)(*piVar1 + 0x38))(iVar4);
  }
  return piVar1;
}



// 006a9680  Obj_SetFieldsFromArray7

/* AI guess (low): Str_SetFieldsFromArray - copies seven fields from parameter array
   AI name (med): copies seven fields from parameter array into global block */

void Obj_SetFieldsFromArray7(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = DAT_01279d88;
  *(undefined4 *)(DAT_01279d88 + 8) = param_2;
  *(undefined4 *)(iVar1 + 4) = 0xf;
  *(undefined4 *)(iVar1 + 0xc) = param_3;
  *(undefined4 *)(iVar1 + 0x10) = *param_1;
  *(undefined4 *)(iVar1 + 0x14) = param_1[1];
  *(undefined4 *)(iVar1 + 0x18) = param_1[2];
  *(undefined4 *)(iVar1 + 0x1c) = param_1[3];
  *(undefined4 *)(iVar1 + 0x20) = param_1[4];
  *(undefined4 *)(iVar1 + 0x24) = param_1[5];
  *(undefined4 *)(iVar1 + 0x28) = param_1[6];
  return;
}



// 006a9700  PixelStorm::Event::ctor_dtor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void PixelStorm::Event::ctor_dtor(undefined4 param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  void *pvVar5;
  undefined4 *in_ECX;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined1 auStack_32 [22];
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e4a07e;
  local_1c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_32 + -0xe);
  ExceptionList = &local_1c;
  Adept::Entity::ctor_dtor(param_1);
  *in_ECX = vftable;
  in_ECX[0x30] = 0;
  in_ECX[0x31] = 0;
  in_ECX[0x32] = 0;
  in_ECX[0x33] = 0;
  in_ECX[0x34] = 0;
  in_ECX[0x35] = 0;
  in_ECX[0x36] = 0;
  in_ECX[0x40] = 0;
  in_ECX[0x42] = 0;
  in_ECX[0x43] = 0;
  in_ECX[0x44] = 0;
  in_ECX[0x45] = 0;
  in_ECX[0x46] = 0;
  in_ECX[0x47] = 0;
  in_ECX[0x48] = 0;
  in_ECX[0x49] = 0;
  in_ECX[0x4a] = 0;
  in_ECX[0x4b] = 0;
  in_ECX[0x4c] = 0;
  in_ECX[0x4d] = 0;
  in_ECX[0x4e] = 0;
  in_ECX[0x4f] = 0;
  in_ECX[0x50] = 0;
  in_ECX[0x58] = 0;
  in_ECX[0x5b] = 0;
  in_ECX[0x5c] = 0;
  in_ECX[0x5d] = 3;
  in_ECX[0x83] = 0;
  in_ECX[0x84] = 0;
  in_ECX[0x88] = 0;
  in_ECX[0x5a] = 0;
  local_14 = 5;
  if ((_DAT_01279ac0 & 1) == 0) {
    _DAT_01279ac0 = _DAT_01279ac0 | 1;
    DAT_01279ab0 = 0;
    DAT_01279ab4 = 0;
    DAT_01279ab8 = 0;
    DAT_01279abc = 0x3f800000;
  }
  in_ECX[0x54] = DAT_01279ab0;
  in_ECX[0x55] = DAT_01279ab4;
  in_ECX[0x56] = DAT_01279ab8;
  in_ECX[0x57] = DAT_01279abc;
  *(undefined1 *)((int)in_ECX + 0x20a) = 0;
  in_ECX[0x24] = 0x3f800000;
  in_ECX[0x25] = 0;
  in_ECX[0x26] = 0;
  in_ECX[0x27] = 0;
  in_ECX[0x28] = 0x3f800000;
  in_ECX[0x29] = 0;
  in_ECX[0x2a] = 0;
  in_ECX[0x2b] = 0;
  in_ECX[0x2c] = 0x3f800000;
  in_ECX[0x2d] = 0;
  in_ECX[0x2e] = 0;
  in_ECX[0x2f] = 0;
  memset(in_ECX + 0x5e,0,0x40);
  *(undefined1 *)(in_ECX + 0x82) = 0;
  *(undefined1 *)((int)in_ECX + 0x209) = 1;
  in_ECX[0x42] = DAT_01277b08;
  in_ECX[0x43] = DAT_01277b0c;
  in_ECX[0x44] = DAT_01277b08;
  in_ECX[0x45] = DAT_01277b0c;
  if ((DAT_0127904c & 1) == 0) {
    DAT_0127904c = DAT_0127904c | 1;
    DAT_01279040 = 0;
    DAT_01279044 = 0;
    DAT_01279048 = 0;
  }
  in_ECX[0x7c] = DAT_01279040;
  in_ECX[0x7d] = DAT_01279044;
  in_ECX[0x7e] = DAT_01279048;
  if ((DAT_0127904c & 1) == 0) {
    DAT_0127904c = DAT_0127904c | 1;
    DAT_01279040 = 0;
    DAT_01279044 = 0;
    DAT_01279048 = 0;
  }
  in_ECX[0x7f] = DAT_01279040;
  in_ECX[0x80] = DAT_01279044;
  in_ECX[0x81] = DAT_01279048;
  if (in_ECX[0x4d] != 4) {
    if (in_ECX[0x4c] != 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(in_ECX[0x4c],DAT_011e86d8);
    }
    in_ECX[0x4d] = 4;
    uVar2 = std::bad_alloc::ctor_dtor(4,&DAT_011e86e0,uVar1);
    in_ECX[0x4c] = uVar2;
  }
  iVar3 = 0;
  if (0 < (int)in_ECX[0x4d]) {
    do {
      *(undefined1 *)(iVar3 + in_ECX[0x4c]) = 0;
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)in_ECX[0x4d]);
  }
  in_ECX[0x3f] = 0xfffffffe;
  if (in_ECX[0x4f] != 4) {
    if (in_ECX[0x4e] != 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(in_ECX[0x4e],DAT_011e86d8);
    }
    in_ECX[0x4f] = 4;
    uVar2 = std::bad_alloc::ctor_dtor(4,&DAT_011e86e0,uVar1);
    in_ECX[0x4e] = uVar2;
  }
  iVar3 = 0;
  if (0 < (int)in_ECX[0x4f]) {
    do {
      *(undefined1 *)(iVar3 + in_ECX[0x4e]) = 0;
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)in_ECX[0x4f]);
  }
  if (in_ECX[0x36] != 4) {
    iVar3 = std::bad_alloc::ctor_dtor(0x30,&DAT_011e86e0,uVar1);
    if (in_ECX[0x35] != 0) {
      iVar8 = in_ECX[0x36];
      if (iVar8 < 5) {
        if (iVar8 == 0) goto LAB_006a9b4e;
      }
      else {
        iVar8 = 4;
      }
      puVar6 = (undefined4 *)(iVar3 + 8 + iVar8 * 0xc);
      do {
        puVar7 = puVar6 + -3;
        iVar4 = in_ECX[0x35] + (-8 - iVar3);
        puVar6[-5] = *(undefined4 *)(iVar4 + (int)puVar7);
        iVar8 = iVar8 + -1;
        puVar6[-4] = *(undefined4 *)((int)puVar7 + iVar4 + 4);
        *puVar7 = *(undefined4 *)((int)puVar7 + iVar4 + 8);
        puVar6 = puVar7;
      } while (iVar8 != 0);
LAB_006a9b4e:
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(in_ECX[0x35],DAT_011e86d8);
    }
    in_ECX[0x35] = iVar3;
    in_ECX[0x36] = 4;
  }
  if (in_ECX[0x84] == 4) {
LAB_006a9c15:
    *(undefined1 *)((int)in_ECX + 0x20b) = 0;
    *(undefined1 *)(in_ECX + 0x59) = DAT_01100132;
    *(undefined1 *)((int)in_ECX + 0x165) = DAT_01100130;
    *(undefined1 *)((int)in_ECX + 0x166) = DAT_01100131;
    *(undefined1 *)((int)in_ECX + 0x167) = 0;
    in_ECX[0x3a] = 0x3f800000;
    *(undefined1 *)(in_ECX + 0x3e) = 0;
    *(undefined1 *)(in_ECX + 0x89) = 0;
    ExceptionList = local_1c;
    return;
  }
  pvVar5 = (void *)std::bad_alloc::ctor_dtor(0x10,&DAT_011e86e0);
  if (pvVar5 == (void *)0x0) {
    pvVar5 = (void *)0x0;
  }
  else {
    _vector_constructor_iterator_(pvVar5,4,4,(_func_void_ptr_void_ptr *)&LAB_006a5300);
  }
  if (in_ECX[0x83] == 0) {
    in_ECX[0x83] = pvVar5;
    in_ECX[0x84] = 4;
    goto LAB_006a9c15;
  }
  iVar3 = in_ECX[0x84];
  if (iVar3 < 5) {
    if (iVar3 == 0) goto LAB_006a9bf2;
  }
  else {
    iVar3 = 4;
  }
  do {
    iVar8 = iVar3 * 4;
    iVar3 = iVar3 + -1;
    *(undefined4 *)((int)pvVar5 + iVar3 * 4) = *(undefined4 *)(in_ECX[0x83] + -4 + iVar8);
  } while (iVar3 != 0);
LAB_006a9bf2:
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(in_ECX[0x83],DAT_011e86d8);
}



// 006a9c80  PixelStorm::Event::vf1F

undefined1 PixelStorm::Event::vf1F(void)

{
  return 0;
}



// 006a9c90  PixelStorm::Event::vf53

void PixelStorm::Event::vf53(void)

{
  return;
}



// 006a9ca0  PixelStorm::Event::vf54

void PixelStorm::Event::vf54(void)

{
  return;
}



// 006a9cb0  PixelStorm::Event::vf55

void PixelStorm::Event::vf55(void)

{
  return;
}



// 006a9cc0  PixelStorm::Event::vf56

undefined4 PixelStorm::Event::vf56(void)

{
  return 0;
}



// 006a9cd0  PixelStorm::Event::vf57

float10 PixelStorm::Event::vf57(void)

{
  return (float10)0;
}



// 006a9ce0  PixelStorm::Event::vf58

void PixelStorm::Event::vf58(void)

{
  return;
}



// 006a9cf0  PixelStorm::Event::vf5A

undefined4 PixelStorm::Event::vf5A(void)

{
  return 0;
}



// 006a9d00  PixelStorm::Event::vf5B

float10 PixelStorm::Event::vf5B(void)

{
  int in_ECX;
  
  return (float10)*(float *)(in_ECX + 0xe8);
}



// 006a9d10  PixelStorm::Event::vf5C

void PixelStorm::Event::vf5C(void)

{
  return;
}



// 006a9d20  PixelStorm::Event::ctor_dtor

void PixelStorm::Event::ctor_dtor(void)

{
  uint uVar1;
  int iVar2;
  LONG LVar3;
  undefined4 *in_ECX;
  undefined1 auStack_16 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e4a0ee;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_16 + -0xe);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  local_4 = 5;
  if ((in_ECX[0x1e] - 5 < 2) && (iVar2 = Tree_LookupIfAncestor(uVar1), iVar2 != 0)) {
    HandleList_NotifyAll();
  }
  iVar2 = 0;
  if (0 < (int)in_ECX[0x84]) {
    do {
      uVar1 = *(uint *)(in_ECX[0x83] + iVar2 * 4) & 0xffff;
      if (((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX[0x83] + iVar2 * 4)) &&
         ((int *)(&DAT_011e8cf0)[uVar1 * 2] != (int *)0x0)) {
        (**(code **)(*(int *)(&DAT_011e8cf0)[uVar1 * 2] + 0x1c))();
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)in_ECX[0x84]);
  }
  if (((&DAT_011e8cf4)[(in_ECX[0x88] & 0xffff) * 2] == in_ECX[0x88]) &&
     ((&DAT_011e8cf0)[(in_ECX[0x88] & 0xffff) * 2] != 0)) {
    Audio_PostEventIfValid();
  }
  if (in_ECX[0x83] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x83],DAT_011e86d8);
  }
  if ((in_ECX[0x50] != 0) && (LVar3 = InterlockedDecrement((LONG *)(in_ECX[0x50] + -4)), LVar3 == 0)
     ) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x50] + -4,DAT_011e86d8);
  }
  if (in_ECX[0x4e] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x4e],DAT_011e86d8);
  }
  if (in_ECX[0x4c] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x4c],DAT_011e86d8);
  }
  if (in_ECX[0x35] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x35],DAT_011e86d8);
  }
  local_4 = 0xffffffff;
  Adept::Entity::ctor_dtor();
  ExceptionList = local_c;
  return;
}



// 006a9ed0  Scene_BuildRegionList

/* AI guess (low): Scene_BuildRegionList - Builds region list from transforms, truncated body
   AI name (med): builds region list from transforms; body truncated */

void Scene_BuildRegionList(char param_1,int param_2,undefined1 *param_3,undefined1 *param_4)

{
  float fVar1;
  float fVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  int iVar8;
  int in_ECX;
  float *pfVar9;
  float *pfVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  float fVar15;
  int local_24;
  float *local_14;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4a118;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  Tree_LookupIfAncestor();
  iVar4 = Tree_LookupIfAncestorB();
  if (*(char *)(in_ECX + 0x20a) != '\0') {
    *param_4 = 1;
    ExceptionList = local_c;
    return;
  }
  iVar5 = Handle_ResolveSelfC();
  if ((iVar5 != 0) && (iVar5 = Table_FindLevelEntry(), iVar5 != 0)) {
    *(undefined4 *)(in_ECX + 0x150) = *(undefined4 *)(iVar5 + 0x30);
    *(undefined4 *)(in_ECX + 0x154) = *(undefined4 *)(iVar5 + 0x34);
    *(undefined4 *)(in_ECX + 0x158) = *(undefined4 *)(iVar5 + 0x38);
    *(undefined4 *)(in_ECX + 0x15c) = *(undefined4 *)(iVar5 + 0x3c);
  }
  local_14 = (float *)0x0;
  local_10 = 0;
  local_4 = 0;
  if (param_1 == '\0') {
    pfVar6 = (float *)std::bad_alloc::ctor_dtor();
    if (local_14 != (float *)0x0) {
      if (local_10 < 5) {
        iVar4 = local_10;
        if (local_10 == 0) goto LAB_006aa0d0;
      }
      else {
        iVar4 = 4;
      }
      pfVar10 = pfVar6 + iVar4 * 3 + 2;
      do {
        pfVar9 = pfVar10 + -3;
        pfVar7 = (float *)((-8 - (int)pfVar6) + (int)pfVar9 + (int)local_14);
        iVar4 = iVar4 + -1;
        pfVar10[-5] = *pfVar7;
        pfVar10[-4] = pfVar7[1];
        *pfVar9 = pfVar7[2];
        pfVar10 = pfVar9;
      } while (iVar4 != 0);
LAB_006aa0d0:
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease();
    }
    iVar5 = 0;
    iVar11 = 0;
    local_10 = 4;
    local_24 = 0;
    iVar12 = 0x40;
    iVar13 = 0;
    local_14 = pfVar6;
    do {
      iVar14 = iVar13;
      if ((*(char *)(*(int *)(in_ECX + 0x130) + iVar11) != '\0') &&
         ((iVar4 == 0 || (iVar11 != *(int *)(in_ECX + 0xfc))))) {
        iVar8 = HandleTable_Resolve();
        *(undefined4 *)((int)local_14 + iVar13) = *(undefined4 *)(iVar8 + 0xb4);
        iVar5 = local_24 + 1;
        *(undefined4 *)((int)local_14 + iVar13 + 4) = *(undefined4 *)(iVar8 + 0xb8);
        iVar14 = iVar13 + 0xc;
        *(undefined4 *)((int)local_14 + iVar13 + 8) = *(undefined4 *)(iVar8 + 0xbc);
        local_24 = iVar5;
      }
      iVar12 = iVar12 + 4;
      iVar11 = iVar11 + 1;
      iVar13 = iVar14;
    } while (iVar12 < 0x50);
    if (iVar5 != local_10) {
      if (iVar5 < 1) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease();
      }
      pfVar6 = (float *)std::bad_alloc::ctor_dtor();
      if (local_14 != (float *)0x0) {
        iVar4 = local_10;
        if (local_24 < local_10) {
          iVar4 = local_24;
        }
        if (iVar4 != 0) {
          pfVar10 = pfVar6 + iVar4 * 3 + 2;
          do {
            pfVar9 = pfVar10 + -3;
            pfVar7 = (float *)((-8 - (int)pfVar6) + (int)pfVar9 + (int)local_14);
            iVar4 = iVar4 + -1;
            pfVar10[-5] = *pfVar7;
            pfVar10[-4] = pfVar7[1];
            *pfVar9 = pfVar7[2];
            pfVar10 = pfVar9;
          } while (iVar4 != 0);
        }
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease();
      }
      local_10 = local_24;
      local_14 = pfVar6;
      goto LAB_006aa226;
    }
  }
  else {
    iVar4 = HandleTable_Resolve();
    if (local_10 != 1) {
      pfVar6 = (float *)std::bad_alloc::ctor_dtor();
      if (local_14 != (float *)0x0) {
        if (local_10 < 2) {
          iVar4 = local_10;
          if (local_10 == 0) goto LAB_006aa019;
        }
        else {
          iVar4 = 1;
        }
        pfVar10 = pfVar6 + iVar4 * 3 + 2;
        do {
          pfVar9 = pfVar10 + -3;
          pfVar7 = (float *)((-8 - (int)pfVar6) + (int)pfVar9 + (int)local_14);
          iVar4 = iVar4 + -1;
          pfVar10[-5] = *pfVar7;
          pfVar10[-4] = pfVar7[1];
          *pfVar9 = pfVar7[2];
          pfVar10 = pfVar9;
        } while (iVar4 != 0);
LAB_006aa019:
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease();
      }
      local_10 = 1;
      local_14 = pfVar6;
    }
    *local_14 = *(float *)(iVar4 + 0xb4);
    local_14[1] = *(float *)(iVar4 + 0xb8);
    local_14[2] = *(float *)(iVar4 + 0xbc);
  }
LAB_006aa226:
  if (local_10 != 0) {
    fVar15 = *(float *)(param_2 + 0x24) - *local_14;
    fVar1 = *(float *)(param_2 + 0x28) - local_14[1];
    fVar2 = *(float *)(param_2 + 0x2c) - local_14[2];
    fVar15 = SQRT(fVar15 * fVar15 + fVar1 * fVar1 + fVar2 * fVar2) / 100.0;
    fVar1 = 0.0;
    if ((fVar15 < 0.0) || (fVar1 = 1.0, 1.0 < fVar15)) {
      fVar15 = fVar1;
    }
    *(float *)(in_ECX + 0x188) = fVar15;
    *(undefined4 *)(in_ECX + 0x184) = *(undefined4 *)(DAT_01277b7c + 0xd0);
    if (param_1 == '\0') {
      iVar4 = in_ECX + 0x1f0;
    }
    else {
      iVar4 = in_ECX + 0x1fc;
    }
    cVar3 = FUN_006c2500(&local_14,iVar4,param_2,in_ECX + 0x178);
    if (cVar3 == '\0') {
      *param_4 = 1;
    }
    else {
      *param_3 = 1;
    }
  }
  if (local_14 != (float *)0x0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease();
  }
  ExceptionList = local_c;
  return;
}



// 006aa3c0  PixelStorm::Event::vf2D

undefined4 PixelStorm::Event::vf2D(int param_1,undefined4 param_2,uint param_3)

{
  code *pcVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int *in_ECX;
  undefined4 unaff_EBX;
  float10 fVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  char cStack_b6;
  char cStack_b5;
  float fStack_b4;
  int iStack_b0;
  int iStack_ac;
  int iStack_a8;
  undefined4 uStack_a4;
  float fStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined1 auStack_90 [48];
  undefined1 auStack_60 [92];
  
  if ((param_3 & 0x10) != 0) {
    param_2 = (**(code **)(*in_ECX + 0xb8))(param_2,param_3);
    param_3 = param_3 & 0xffffffef;
  }
  iVar4 = Tree_LookupIfAncestor();
  iStack_b0 = iVar4;
  fStack_b4 = (float)Tree_LookupIfAncestorB();
  if (iVar4 != 0) {
    Mat3x4_CopyFromBlock(iVar4 + 0x90);
  }
  if (fStack_b4 != 0.0) {
    Mat3x4_CopyFromBlock((int)fStack_b4 + 0x90);
  }
  (**(code **)(*in_ECX + 0x150))();
  Math_TransformVecBlock();
  uVar5 = Adept::Entity::vf2D(param_1,param_2,param_3);
  if ((*(byte *)(*(int *)(param_1 + 0xc) + 0x84) & 2) != 0) {
    (**(code **)(*in_ECX + 0xb8))(0,0xffffffdf);
  }
  iStack_ac = *(int *)(param_1 + 8);
  if (((*(char *)((int)in_ECX + 0x20b) == '\0') && (*(int *)(iStack_ac + 0xa8) != 0)) &&
     (0.0 < *(float *)(iStack_ac + 0xb4))) {
    *(undefined1 *)((int)in_ECX + 0x20b) = 1;
    iVar4 = *(int *)(param_1 + 0xc);
    uStack_9c = *(undefined4 *)(iVar4 + 0xb4);
    uVar11 = 0;
    uVar10 = 0;
    uStack_98 = *(undefined4 *)(iVar4 + 0xb8);
    uStack_94 = *(undefined4 *)(iVar4 + 0xbc);
    uVar7 = DAT_01279268;
    uVar6 = Obj_InitSevenFields(*(undefined4 *)(iStack_ac + 0xa8),&uStack_9c,in_ECX[0x20],
                                *(undefined4 *)(iStack_ac + 0xac),*(undefined4 *)(iStack_ac + 0xb4))
    ;
    uVar7 = Obj_SetFieldsFromArray7(uVar6,uVar10,uVar11,uVar7);
    EventDispatcher_Broadcast(uVar7);
  }
  iStack_a8 = in_ECX[0x1e];
  if (iStack_a8 == 4) {
    pcVar1 = *(code **)(*in_ECX + 0x54);
    *(undefined1 *)((int)in_ECX + 0x167) = 0;
    (*pcVar1)();
  }
  else if ((4 < iStack_a8) && (iStack_a8 < 7)) {
    cStack_b5 = '\0';
    cStack_b6 = '\0';
    if ((char)in_ECX[0x59] != '\0') {
      bVar2 = false;
      if ((iStack_b0 != 0) && (*(char *)(iStack_b0 + 0xd4) != -1)) {
        Scene_BuildRegionList(0,auStack_90,&cStack_b5,&cStack_b6);
        bVar2 = true;
      }
      if ((fStack_b4 == 0.0) || (*(char *)((int)fStack_b4 + 0xd4) == -1)) {
        if (!bVar2) {
          cStack_b6 = '\x01';
        }
      }
      else {
        Scene_BuildRegionList(1,auStack_60,&cStack_b5,&cStack_b6);
      }
    }
    if (*(char *)((int)in_ECX + 0x167) == '\0') {
      *(undefined1 *)((int)in_ECX + 0x167) = 1;
      *(undefined8 *)(in_ECX + 0x86) = *(undefined8 *)(DAT_0126deec + 0x30);
    }
    if (((in_ECX[0x4a] != DAT_01277b08) || (in_ECX[0x4b] != DAT_01277b0c)) &&
       (iVar4 = 0, 0 < in_ECX[0x84])) {
      do {
        if (*(char *)(iVar4 + in_ECX[0x4e]) == '\0') {
LAB_006aa716:
          cStack_b6 = '\x01';
        }
        else {
          (**(code **)(*in_ECX + 0x160))(iStack_ac,iVar4);
          iVar8 = Handle_ResolveD();
          if (iVar8 == 0) goto LAB_006aa716;
          fStack_b4 = (float)(*(double *)(DAT_0126deec + 0x30) - *(double *)(in_ECX + 0x86));
          if (ABS(fStack_b4) <= 0.0001) {
            fStack_b4 = 0.0;
          }
          iStack_a8 = (**(code **)(*in_ECX + 0x158))(iVar4);
          fVar9 = (float10)(**(code **)(*in_ECX + 0x15c))(iVar4);
          fStack_a0 = (float)fVar9;
          iStack_b0 = CONCAT31(iStack_b0._1_3_,iStack_a8 == 5);
          cVar3 = Actor_UpdateMovementStep
                            (*(undefined4 *)(param_1 + 0x10),fStack_b4,fStack_a0,uStack_a4,iStack_b0
                            );
          if (cVar3 == '\0') {
            if ((*(char *)(iVar8 + 0x31) == '\0') || ((char)iStack_b0 != '\0')) goto LAB_006aa716;
            *(undefined1 *)((int)in_ECX + 0x167) = 0;
          }
          else if (*(char *)(iVar8 + 0x31) == '\0') {
            cStack_b5 = '\x01';
          }
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < in_ECX[0x84]);
    }
    cVar3 = Str_IsBlankWide();
    if (cVar3 == '\0') {
      iVar4 = Table_LookupValueById();
      if ((iVar4 != 0) || (0.0 < (float)in_ECX[0x5a])) {
        cStack_b5 = '\x01';
      }
      else {
        cStack_b6 = '\x01';
      }
    }
    iVar4 = Tree_LookupIfAncestor();
    if ((((cStack_b5 == '\0') && (cStack_b6 == '\0')) && (cVar3 = Str_IsBlankWide(), cVar3 != '\0'))
       && ((cVar3 = Pair_Equals(&DAT_01277b08), cVar3 != '\0' && (iVar4 == 0)))) {
      cStack_b6 = '\x01';
    }
    uVar7 = Handle_ResolveObject();
    (**(code **)(*in_ECX + 0x130))(&cStack_b5,&cStack_b6,iStack_ac,uVar7);
    if (((char)((uint)unaff_EBX >> 0x18) == '\0') && ((char)((uint)unaff_EBX >> 0x10) != '\0')) {
      (**(code **)(*in_ECX + 0x54))();
    }
    return uVar5;
  }
  return uVar5;
}



// 006aa810  PixelStorm::Event::vf37

void PixelStorm::Event::vf37(int param_1,undefined4 param_2)

{
  int iVar1;
  int in_ECX;
  
  if (param_1 == 4) {
    if (*(int *)(in_ECX + 0x78) == 5) {
      return;
    }
  }
  else if (param_1 == 5) {
    if (*(int *)(in_ECX + 0x78) == 5) {
      return;
    }
    iVar1 = Tree_LookupIfAncestor();
    if (iVar1 != 0) {
      Handles_DispatchVtbl74();
    }
    iVar1 = Table_LookupValueById();
    if (iVar1 != 0) {
      Audio_PostEventIfValid();
      Adept::Entity::vf37(5,param_2);
      return;
    }
  }
  Adept::Entity::vf37(param_1,param_2);
  return;
}



// 006aa890  Vec_RebuildTriplesBuffer

/* AI guess (low): Vec_RebuildTriplesBuffer - rebuilds sorted triple buffer with copies
   AI name (med): rebuilds sorted triple buffer with copies */

void Vec_RebuildTriplesBuffer(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  int in_ECX;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  undefined1 auStackY_bc [128];
  undefined4 *local_14;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4a148;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*(char *)(in_ECX + 0x164) != '\0') {
    iVar1 = Tree_LookupIfAncestor(DAT_01106d90 ^ (uint)(auStackY_bc + 0x8c));
    iVar2 = Tree_LookupIfAncestorB();
    local_14 = (undefined4 *)0x0;
    local_10 = 0;
    local_4 = 0;
    if ((iVar2 != 0) && (*(char *)(iVar2 + 0xd4) != -1)) {
      iVar3 = HandleTable_Resolve();
      if (local_10 != 1) {
        puVar4 = (undefined4 *)std::bad_alloc::ctor_dtor(0xc,&DAT_011e86e0);
        if (local_14 != (undefined4 *)0x0) {
          if ((int)local_10 < 2) {
            uVar9 = local_10;
            if (local_10 == 0) goto LAB_006aa995;
          }
          else {
            uVar9 = 1;
          }
          puVar8 = puVar4 + uVar9 * 3 + 2;
          do {
            puVar7 = puVar8 + -3;
            puVar5 = (undefined4 *)((-8 - (int)puVar4) + (int)puVar7 + (int)local_14);
            uVar9 = uVar9 - 1;
            puVar8[-5] = *puVar5;
            puVar8[-4] = puVar5[1];
            *puVar7 = puVar5[2];
            puVar8 = puVar7;
          } while (uVar9 != 0);
LAB_006aa995:
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease(local_14,DAT_011e86d8);
        }
        local_10 = 1;
        local_14 = puVar4;
      }
      *local_14 = *(undefined4 *)(iVar3 + 0xb4);
      local_14[1] = *(undefined4 *)(iVar3 + 0xb8);
      local_14[2] = *(undefined4 *)(iVar3 + 0xbc);
      Obj_CopyStateSnapshot(&local_14,in_ECX + 0x178);
    }
    if ((iVar1 != 0) && (*(char *)(iVar1 + 0xd4) != -1)) {
      if (local_10 != 4) {
        puVar4 = (undefined4 *)std::bad_alloc::ctor_dtor(0x30,&DAT_011e86e0);
        if (local_14 != (undefined4 *)0x0) {
          if ((int)local_10 < 5) {
            uVar9 = local_10;
            if (local_10 == 0) goto LAB_006aaa7b;
          }
          else {
            uVar9 = 4;
          }
          puVar8 = puVar4 + uVar9 * 3 + 2;
          do {
            puVar7 = puVar8 + -3;
            puVar5 = (undefined4 *)((-8 - (int)puVar4) + (int)puVar7 + (int)local_14);
            uVar9 = uVar9 - 1;
            puVar8[-5] = *puVar5;
            puVar8[-4] = puVar5[1];
            *puVar7 = puVar5[2];
            puVar8 = puVar7;
          } while (uVar9 != 0);
LAB_006aaa7b:
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease(local_14,DAT_011e86d8);
        }
        local_10 = 4;
        local_14 = puVar4;
      }
      uVar9 = 0;
      iVar3 = 0;
      iVar11 = 0x40;
      iVar1 = 0;
      do {
        iVar12 = iVar1;
        if ((*(char *)(*(int *)(in_ECX + 0x130) + iVar3) != '\0') &&
           ((iVar2 == 0 || (iVar3 != *(int *)(in_ECX + 0xfc))))) {
          iVar6 = HandleTable_Resolve();
          *(undefined4 *)((int)local_14 + iVar1) = *(undefined4 *)(iVar6 + 0xb4);
          *(undefined4 *)((int)local_14 + iVar1 + 4) = *(undefined4 *)(iVar6 + 0xb8);
          uVar9 = uVar9 + 1;
          iVar12 = iVar1 + 0xc;
          *(undefined4 *)((int)local_14 + iVar1 + 8) = *(undefined4 *)(iVar6 + 0xbc);
        }
        iVar11 = iVar11 + 4;
        iVar3 = iVar3 + 1;
        iVar1 = iVar12;
      } while (iVar11 < 0x50);
      if (uVar9 != local_10) {
        if ((int)uVar9 < 1) {
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease(local_14,DAT_011e86d8);
        }
        puVar4 = (undefined4 *)
                 std::bad_alloc::ctor_dtor
                           (-(uint)((int)((ulonglong)uVar9 * 0xc >> 0x20) != 0) |
                            (uint)((ulonglong)uVar9 * 0xc),&DAT_011e86e0);
        if (local_14 != (undefined4 *)0x0) {
          uVar10 = local_10;
          if ((int)uVar9 < (int)local_10) {
            uVar10 = uVar9;
          }
          if (uVar10 != 0) {
            puVar8 = puVar4 + uVar10 * 3 + 2;
            do {
              puVar7 = puVar8 + -3;
              puVar5 = (undefined4 *)((-8 - (int)puVar4) + (int)puVar7 + (int)local_14);
              uVar10 = uVar10 - 1;
              puVar8[-5] = *puVar5;
              puVar8[-4] = puVar5[1];
              *puVar7 = puVar5[2];
              puVar8 = puVar7;
            } while (uVar10 != 0);
          }
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease(local_14,DAT_011e86d8);
        }
        local_14 = puVar4;
        local_10 = uVar9;
      }
      Obj_CopyStateSnapshot(&local_14,in_ECX + 0x178);
    }
    if (local_14 != (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14,DAT_011e86d8);
    }
  }
  *(undefined1 *)(in_ECX + 0x224) = 1;
  ExceptionList = local_c;
  return;
}



// 006aac00  PixelStorm::Event::vf1B

void PixelStorm::Event::vf1B(void)

{
  int iVar1;
  int *in_ECX;
  
  Adept::Entity::vf1B();
  iVar1 = Tree_LookupIfAncestor();
  if (iVar1 != 0) {
    HandleList_NotifyAll();
  }
  (**(code **)(*in_ECX + 0xdc))(4,0);
  return;
}



// 006aac30  PixelStorm::OrderFormEffect::vf08

void PixelStorm::OrderFormEffect::vf08(int param_1,int param_2,undefined1 param_3,int param_4)

{
  int in_ECX;
  
  if (param_1 == 0) {
    *(undefined4 *)(in_ECX + 100) = 0;
  }
  else {
    *(undefined4 *)(in_ECX + 100) = *(undefined4 *)(param_1 + 4);
  }
  if (param_2 == 0) {
    *(undefined4 *)(in_ECX + 0x68) = 0;
  }
  else {
    *(undefined4 *)(in_ECX + 0x68) = *(undefined4 *)(param_2 + 4);
  }
  *(undefined1 *)(in_ECX + 0x83) = param_3;
  if (param_4 != 0) {
    Mat3x4_CopyFromBlock(param_4);
    *(undefined1 *)(in_ECX + 0xa9) = 1;
  }
  return;
}



// 006aac90  PixelStorm::OrderFormEffect::vf07

void PixelStorm::OrderFormEffect::vf07
               (int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7,
               int param_8,undefined1 param_9,int param_10)

{
  int in_ECX;
  
  if (param_1 == 0) {
    *(undefined4 *)(in_ECX + 0x60) = 0;
  }
  else {
    *(undefined4 *)(in_ECX + 0x60) = *(undefined4 *)(param_1 + 4);
  }
  if (param_2 == 0) {
    *(undefined4 *)(in_ECX + 100) = 0;
  }
  else {
    *(undefined4 *)(in_ECX + 100) = *(undefined4 *)(param_2 + 4);
  }
  if (param_3 == 0) {
    *(undefined4 *)(in_ECX + 0x68) = 0;
  }
  else {
    *(undefined4 *)(in_ECX + 0x68) = *(undefined4 *)(param_3 + 4);
  }
  if (param_4 == 0) {
    *(undefined4 *)(in_ECX + 0x6c) = 0;
  }
  else {
    *(undefined4 *)(in_ECX + 0x6c) = *(undefined4 *)(param_4 + 4);
  }
  if (param_5 == 0) {
    *(undefined4 *)(in_ECX + 0x74) = 0;
  }
  else {
    *(undefined4 *)(in_ECX + 0x74) = *(undefined4 *)(param_5 + 4);
  }
  if (param_6 == 0) {
    *(undefined4 *)(in_ECX + 0x70) = 0;
  }
  else {
    *(undefined4 *)(in_ECX + 0x70) = *(undefined4 *)(param_6 + 4);
  }
  if (param_7 == 0) {
    *(undefined4 *)(in_ECX + 0x78) = 0;
  }
  else {
    *(undefined4 *)(in_ECX + 0x78) = *(undefined4 *)(param_7 + 4);
  }
  if (param_8 == 0) {
    *(undefined4 *)(in_ECX + 0x7c) = 0;
  }
  else {
    *(undefined4 *)(in_ECX + 0x7c) = *(undefined4 *)(param_8 + 4);
  }
  *(undefined1 *)(in_ECX + 0x83) = param_9;
  if (param_10 != 0) {
    Mat3x4_CopyFromBlock(param_10);
    *(undefined1 *)(in_ECX + 0xa9) = 1;
  }
  return;
}



// 006aad60  Obj_ProcessAndSerialize

/* AI guess (low): Obj_ProcessAndSerialize - processes object with local buffers and flags
   AI name (med): processes object with local buffers and flags */

uint Obj_ProcessAndSerialize(int *param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  LONG LVar4;
  undefined1 *puVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  undefined4 uStack_f4;
  int *apiStack_f0 [5];
  int aiStack_dc [2];
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  int iStack_cc;
  undefined4 uStack_c4;
  int iStack_c0;
  int iStack_bc;
  int iStack_b8;
  int iStack_b4;
  undefined4 auStack_b0 [2];
  int iStack_a8;
  undefined1 auStack_a4 [8];
  int local_9c;
  int local_98;
  int local_94;
  int local_90;
  int local_8c;
  int local_88;
  int local_84;
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34 [2];
  undefined1 auStack_2c [12];
  undefined4 uStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  uStack_14 = 0xffffffff;
  puStack_18 = &LAB_00e4a17b;
  local_1c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(aiStack_dc + -9);
  ExceptionList = &local_1c;
  puVar5 = (undefined1 *)param_1[0x14];
  if (puVar5 != (undefined1 *)0x0) {
    if (param_2 == (int *)0x0) {
      *(undefined4 *)(puVar5 + 8) = 0;
    }
    else {
      *(int *)(puVar5 + 8) = param_2[1];
    }
    *puVar5 = 0;
    *(undefined4 *)(puVar5 + 4) = 0;
  }
  if (param_2 == (int *)0x0) goto LAB_006ab541;
  local_60 = param_1[8];
  local_5c = param_1[9];
  local_58 = param_1[10];
  local_54 = param_1[0xb];
  local_50 = param_1[0xc];
  local_4c = param_1[0xd];
  local_48 = param_1[0xe];
  local_44 = param_1[0xf];
  local_40 = param_1[0x10];
  local_9c = param_1[0x11];
  local_90 = param_1[0x2c];
  local_98 = param_1[0x12];
  local_94 = param_1[0x13];
  local_8c = param_1[0x2d];
  local_88 = param_1[0x2e];
  local_84 = param_1[0x2f];
  local_80 = param_1[0x30];
  local_7c = param_1[0x31];
  local_78 = param_1[0x32];
  local_74 = param_1[0x33];
  local_70 = param_1[0x34];
  local_6c = param_1[0x35];
  local_68 = param_1[0x36];
  local_64 = param_1[0x37];
  local_3c = local_9c;
  local_38 = local_98;
  local_34[0] = local_94;
  (**(code **)(*param_2 + 0xf0))(param_1 + 0x21,uVar1);
  param_2[0x37] = param_1[0x23];
  param_2[0x38] = param_1[0x24];
  param_2[0x39] = param_1[0x25];
  iVar2 = IdTable_GetValue_C();
  piVar3 = (int *)Ctx_FindMatchingOutput(local_34,param_1[0x22],0);
  param_2[0x48] = *piVar3;
  param_2[0x49] = piVar3[1];
  piVar3 = (int *)Ctx_FindMatchingOutput(auStack_2c,param_1[0x22],1);
  param_2[0x46] = *piVar3;
  param_2[0x47] = piVar3[1];
  (**(code **)(*param_1 + 0x30))(param_2,*(undefined1 *)(iVar2 + 0xb8));
  iVar2 = 0;
  uStack_f4 = 0;
  if (0 < param_2[0x4f]) {
    do {
      if (*(char *)(param_2[0x4e] + iVar2) != '\0') {
        uStack_f4 = 1;
        break;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < param_2[0x4f]);
  }
  uStack_d4 = 0;
  uStack_d0 = 0;
  iStack_cc = 0;
  uStack_c4 = 0;
  iStack_c0 = 0;
  iStack_bc = 0;
  iStack_b8 = 0;
  iStack_b4 = 0;
  auStack_b0[0] = 0;
  aiStack_dc[0] = 0x101;
  uStack_20 = 0;
  Packet_FillFromState(param_1[0x22],*(undefined1 *)((int)param_1 + 0x82),uStack_f4,aiStack_dc);
  if ((param_2[0x50] != 0) &&
     (LVar4 = InterlockedDecrement((LONG *)(param_2[0x50] + -4)), LVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(param_2[0x50] + -4,DAT_011e86d8);
  }
  param_2[0x50] = iStack_cc;
  if (iStack_cc != 0) {
    InterlockedIncrement((LONG *)(iStack_cc + -4));
  }
  param_2[0x4b] = iStack_b8;
  param_2[0x4a] = iStack_bc;
  param_2[0x5d] = param_1[0x22];
  (**(code **)(*param_2 + 0x90))(&local_6c);
  *(char *)(param_2 + 0x3e) = (char)param_1[0x2a];
  param_2[0x3b] = param_1[0x27];
  param_2[0x3c] = param_1[0x28];
  param_2[0x3d] = param_1[0x29];
  (**(code **)(*param_2 + 0x14c))(param_1);
  if (*(char *)((int)param_1 + 0xa9) != '\0') {
    Transform_MultiplyAffine3x4(auStack_a4);
  }
  iVar2 = (&DAT_011e8cf0)[(param_1[0x1a] & 0xffffU) * 2];
  iVar6 = 0;
  if ((&DAT_011e8cf4)[(param_1[0x1a] & 0xffffU) * 2] != param_1[0x1a]) {
    iVar2 = 0;
  }
  if (iVar2 != 0) {
    iVar6 = *(int *)(iVar2 + 4);
  }
  param_2[0x5c] = iVar6;
  apiStack_f0[0] = (int *)(&DAT_011e8cf0)[(param_1[0x19] & 0xffffU) * 2];
  if ((&DAT_011e8cf4)[(param_1[0x19] & 0xffffU) * 2] != param_1[0x19]) {
    apiStack_f0[0] = (int *)0x0;
  }
  if (apiStack_f0[0] == (int *)0x0) {
    param_2[0x5b] = 0;
  }
  else {
    param_2[0x5b] = apiStack_f0[0][1];
  }
  param_2[0x3a] = param_1[0x26];
  param_2[0x58] = param_1[0x1f];
  piVar3 = (int *)(&DAT_011e8cf0)[(param_1[0x18] & 0xffffU) * 2];
  if ((&DAT_011e8cf4)[(param_1[0x18] & 0xffffU) * 2] == param_1[0x18]) {
    if (piVar3 == (int *)0x0) goto LAB_006ab24c;
  }
  else {
    piVar3 = (int *)0x0;
LAB_006ab24c:
    if ((*(char *)((int)param_1 + 0x83) != '\0') && (apiStack_f0[0] != (int *)0x0)) {
      piVar3 = (int *)(**(code **)(*apiStack_f0[0] + 0x98))();
    }
  }
  piVar9 = (int *)0x0;
  if ((DAT_012790c4 != 0) &&
     (uVar1 = *(uint *)(DAT_012790c4 + 0x9c) & 0xffff, piVar9 = (int *)(&DAT_011e8cf0)[uVar1 * 2],
     (&DAT_011e8cf4)[uVar1 * 2] != *(int *)(DAT_012790c4 + 0x9c))) {
    piVar9 = (int *)0x0;
  }
  if (piVar3 == (int *)0x0) {
    if (DAT_012790c4 != 0) {
      piVar3 = (int *)(**(code **)(*piVar9 + 0xb0))(auStack_b0);
      if (piVar3 == (int *)0x0) {
        piVar3 = piVar9;
      }
      goto LAB_006ab301;
    }
  }
  else {
LAB_006ab301:
    (**(code **)(*piVar3 + 0x8c))(param_2);
  }
  if (*(char *)((int)param_1 + 0x83) == '\0') {
    (**(code **)(*param_2 + 0x90))(param_1 + 8);
    param_2[10] = param_2[10] & 0xfffffeff;
  }
  else if (apiStack_f0[0] == (int *)0x0) {
    (**(code **)(*param_2 + 0x90))(param_1 + 8);
  }
  else {
    iVar2 = (&DAT_011e8cf0)[(param_1[0x1b] & 0xffffU) * 2];
    if ((&DAT_011e8cf4)[(param_1[0x1b] & 0xffffU) * 2] != param_1[0x1b]) {
      iVar2 = 0;
    }
    iVar6 = (&DAT_011e8cf0)[(param_1[0x1d] & 0xffffU) * 2];
    if ((&DAT_011e8cf4)[(param_1[0x1d] & 0xffffU) * 2] != param_1[0x1d]) {
      iVar6 = 0;
    }
    iVar7 = (&DAT_011e8cf0)[(param_1[0x1c] & 0xffffU) * 2];
    if ((&DAT_011e8cf4)[(param_1[0x1c] & 0xffffU) * 2] != param_1[0x1c]) {
      iVar7 = 0;
    }
    uVar8 = (&DAT_011e8cf0)[(param_1[0x1e] & 0xffffU) * 2];
    if ((&DAT_011e8cf4)[(param_1[0x1e] & 0xffffU) * 2] != param_1[0x1e]) {
      uVar8 = 0;
    }
    if (iVar2 == 0) {
      if (iVar6 == 0) {
        Obj_SetSourceRefs(apiStack_f0[0]);
        Math_TransformVecBlock();
      }
      else {
        Obj_SetSourceRefs(apiStack_f0[0]);
        Class_SetResourceRefs(iVar6,uVar8);
        Math_TransformVecBlock();
      }
    }
    else {
      param_2[10] = param_2[10] | 0x100;
      param_2[0x30] = apiStack_f0[0][1];
      param_2[0x1b] = apiStack_f0[0][1];
      param_2[10] = param_2[10] | 0x100;
      param_2[0x31] = *(int *)(iVar2 + 4);
      if (iVar7 == 0) {
        param_2[0x33] = 0;
        Math_TransformVecBlock();
      }
      else {
        param_2[0x33] = *(int *)(iVar7 + 4);
        Math_TransformVecBlock();
      }
    }
  }
  (**(code **)(*param_2 + 0xb8))(0,0xffffffdf);
  if ((aiStack_dc[0] == 0) && (iStack_b8 != 0 || iStack_b4 != 0)) {
    (**(code **)(*param_2 + 0x154))(&iStack_b8);
  }
  if (iStack_a8 != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(iStack_a8,DAT_011e86d8);
  }
  puVar5 = (undefined1 *)0x0;
  if ((iStack_c0 != 0) &&
     (puVar5 = (undefined1 *)InterlockedDecrement((LONG *)(iStack_c0 + -4)),
     puVar5 == (undefined1 *)0x0)) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(iStack_c0 + -4,DAT_011e86d8);
  }
LAB_006ab541:
  ExceptionList = local_1c;
  return (uint)puVar5 & 0xffffff00;
}



// 006ab5c0  PixelStorm::Event::vf00

void PixelStorm::Event::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 006ab5f0  PixelStorm::Event::vf1C

void PixelStorm::Event::vf1C(void)

{
  char cVar1;
  int iVar2;
  int *in_ECX;
  
  Adept::Entity::vf1C();
  iVar2 = (&DAT_011e8cf0)[(in_ECX[7] & 0xffffU) * 2];
  if ((&DAT_011e8cf4)[(in_ECX[7] & 0xffffU) * 2] != in_ECX[7]) {
    iVar2 = 0;
  }
  if (*(char *)(iVar2 + 0x60) == '\0') {
    (**(code **)(*in_ECX + 0xdc))(4,0);
  }
  else {
    (**(code **)(*in_ECX + 0xdc))(6);
    Vec_RebuildTriplesBuffer();
    if ((((DAT_01279030 != 0) && (cVar1 = Str_IsBlankWide(), cVar1 == '\0')) &&
        (*(char *)((int)in_ECX + 0x165) != '\0')) &&
       ((**(code **)(*DAT_01279074 + 0x58))(), (in_ECX[10] & 0xf8000000U) == 0)) {
      iVar2 = (**(code **)(*in_ECX + 0x168))();
      in_ECX[10] = in_ECX[10] & 0x7ffffffU | iVar2 << 0x1b;
      return;
    }
  }
  return;
}



// 006ab6c0  Connect::ParamErrorBase::ctor_dtor

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void Connect::ParamErrorBase::ctor_dtor(int *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  int in_ECX;
  undefined1 auStack_66b4 [2];
  undefined1 auStack_66b2 [10];
  int local_66a8 [14];
  undefined1 auStack_6670 [48];
  undefined **ppuStack_6640;
  void *pvStack_663c;
  uint local_24;
  void *local_1c;
  undefined1 *puStack_18;
  uint local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e4a1b6;
  local_1c = ExceptionList;
  local_24 = DAT_01106d90 ^ (uint)auStack_66b4;
  uVar3 = DAT_01106d90 ^ (uint)(auStack_66b4 + -0xc);
  ExceptionList = &local_1c;
  iVar1 = param_1[1];
  iVar2 = *param_1;
  if (((iVar2 != DAT_01277b08) || (iVar1 != DAT_01277b0c)) &&
     ((*(int *)(in_ECX + 0x108) != iVar2 || (*(int *)(in_ECX + 0x10c) != iVar1)))) {
    *(int *)(in_ECX + 0x108) = iVar2;
    *(int *)(in_ECX + 0x10c) = iVar1;
    IO::Resource::ctor_dtor(param_1,1,1);
    local_14 = 0;
    (**(code **)(local_66a8[0] + 0xc))(0,uVar3);
    local_66a8[1] = 0xffffffec;
    ctor_dtor();
    local_14 = CONCAT31(local_14._1_3_,1);
    piVar4 = (int *)Serial_CreateObjectFromClass(local_66a8,&ppuStack_6640,4,DAT_012799bc);
    piVar5 = (int *)Handle_ResolveObject();
    if (piVar5 != (int *)0x0) {
      Obj_CopyState12(piVar5 + 0x24);
      (**(code **)(*piVar4 + 0x58))(auStack_6670);
      (**(code **)(*piVar5 + 0x1c))();
    }
    if (piVar4 == (int *)0x0) {
      *(undefined4 *)(in_ECX + 0x60) = 0;
    }
    else {
      *(int *)(in_ECX + 0x60) = piVar4[1];
    }
    piVar4[3] = in_ECX;
    *(uint *)(in_ECX + 0x28) = *(uint *)(in_ECX + 0x28) | 4;
    local_14 = local_14 & 0xffffff00;
    ppuStack_6640 = vftable;
    if (pvStack_663c != (void *)0x0) {
      _eh_vector_destructor_iterator_
                (pvStack_663c,4,*(int *)((int)pvStack_663c + -4),StrBuf_Release);
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease((int)pvStack_663c + -4,DAT_011e86d8);
    }
    local_14 = 0xffffffff;
    IO::Stream::ctor_dtor();
  }
  ExceptionList = local_1c;
  __security_check_cookie(local_24 ^ (uint)auStack_66b4);
  return;
}



// 006ab880  Net_ApplyConnectTarget

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* AI name (med): looks up target, sets address pair, creates resource connection */

void Net_ApplyConnectTarget(int *param_1)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  char cVar4;
  int *piVar5;
  int *piVar6;
  int in_ECX;
  undefined1 auStack_66b4 [2];
  undefined1 auStack_66b2 [6];
  int local_66ac;
  int local_66a8;
  undefined1 auStack_6674 [48];
  undefined1 auStack_6644 [26144];
  uint local_24;
  void *local_1c;
  undefined1 *puStack_18;
  uint local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e4a206;
  local_1c = ExceptionList;
  local_24 = DAT_01106d90 ^ (uint)auStack_66b4;
  ExceptionList = &local_1c;
  local_66ac = Tree_LookupIfAncestor(DAT_01106d90 ^ (uint)(auStack_66b4 + -0xc));
  if (local_66ac != 0) {
    iVar1 = *param_1;
    iVar2 = param_1[1];
    if (((iVar1 != DAT_01277b08) || (iVar2 != DAT_01277b0c)) &&
       ((*(int *)(in_ECX + 0x110) != iVar1 || (*(int *)(in_ECX + 0x114) != iVar2)))) {
      *(int *)(in_ECX + 0x110) = iVar1;
      *(int *)(in_ECX + 0x114) = iVar2;
      Obj_CopyState12(local_66ac + 0x90);
      IO::Resource::ctor_dtor(param_1,1,1);
      local_14 = 0;
      (**(code **)(local_66a8 + 0xc))(0);
      local_66a8 = -0x14;
      Connect::ParamErrorBase::ctor_dtor();
      puStack_18 = (undefined1 *)CONCAT31(puStack_18._1_3_,1);
      piVar5 = (int *)Serial_CreateObjectFromClass(&local_66ac,auStack_6644,4,DAT_012799bc);
      piVar6 = (int *)Handle_ResolveSlotC();
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 0x1c))();
      }
      cVar4 = Tree_IsAncestorOf(DAT_0194210c);
      if (cVar4 == '\0') {
        (**(code **)(*piVar5 + 0x1c))();
      }
      else {
        Flags_SetBitOrClearIdx(0,0xffffffff);
        pcVar3 = *(code **)(*piVar5 + 0x58);
        piVar5[3] = in_ECX;
        (*pcVar3)(auStack_6674);
        *(uint *)(in_ECX + 0x28) = *(uint *)(in_ECX + 0x28) | 4;
        *(int *)(in_ECX + 0x100) = piVar5[1];
        Obj_SetParentFromRef(piVar5);
      }
      local_14 = local_14 & 0xffffff00;
      Connect::ParamErrorBase::ctor_dtor();
      local_14 = 0xffffffff;
      IO::Stream::ctor_dtor();
    }
  }
  ExceptionList = local_1c;
  __security_check_cookie(local_24 ^ (uint)auStack_66b4);
  return;
}



// 006aba40  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  LONG LVar1;
  int local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4a264;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  local_24[2] = Mem_AllocWithTlsHeap(0x50,DAT_012768f0);
  if (local_24[2] == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01100134,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"PixelStorm::Event");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  DAT_01941a18 = Adept::EntityClassData::ctor_dtor
                           (local_24,DAT_01279618,0xb,0x61,5,&DAT_00f3ecc0,0,0,&LAB_006ab560,
                            &LAB_006ab590);
  if (local_24[0] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 006abb40  Global_ReleaseSingleton_01941A20

/* AI name (med): Releases global singleton pointer and clears it */

void Global_ReleaseSingleton_01941A20(void)

{
  if (DAT_01941a20 != (undefined4 *)0x0) {
    (**(code **)*DAT_01941a20)(1);
  }
  DAT_01941a20 = (undefined4 *)0x0;
  return;
}



// 006abb60  Obj_StoreField04

/* AI guess (low): Setter_StoreField04 - Stores parameter into field at offset 4
   AI name (med): stores parameter into field at offset 4 */

void Obj_StoreField04(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 4) = param_1;
  return;
}



// 006abb70  Stub_NoopD

/* AI name (high): empty function */

void Stub_NoopD(void)

{
  return;
}



// 006abb80  Stub_NoOp2

/* AI guess (low): Stub_Empty2 - Empty function body
   AI name (high): empty body */

void Stub_NoOp2(void)

{
  return;
}



// 006abb90  PixelStorm::Function::vf04

void PixelStorm::Function::vf04(void)

{
  undefined4 *in_ECX;
  
  if (in_ECX != (undefined4 *)0x0) {
    (**(code **)*in_ECX)(1);
  }
  return;
}



// 006abc20  PixelStorm::PixyClassData::vf00

void PixelStorm::PixyClassData::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 006abc70  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e4a2a4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01100184,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = puVar1;
  WString_Assign(L"PixelStorm::Pixy");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(local_24,DAT_0126e4c4,0xb,0x73,1,&DAT_00f3eea4);
  *puVar1 = PixelStorm::PixyClassData::vftable;
  puVar1[8] = 0;
  DAT_01941a20 = puVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 006abd70  Stream_WriteFieldDword

/* AI name (med): writes field dword through virtual stream calls */

void Stream_WriteFieldDword(int *param_1)

{
  int *piVar1;
  int in_ECX;
  int aiStack_c [3];
  
  aiStack_c[0] = *(int *)(in_ECX + 4) + 8;
  aiStack_c[1] = 4;
  aiStack_c[2] = 0;
  piVar1 = (int *)(**(code **)(*param_1 + 0x1c))();
  (**(code **)(*piVar1 + 0x1c))(aiStack_c,4);
  return;
}



// 006abdb0  ClassFactory_CreateObject

/* AI name (high): creates object by class id, class error strings */

int * ClassFactory_CreateObject(int *param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined4 unaff_retaddr;
  undefined1 auStack_18 [4];
  undefined4 uStack_8;
  uint uStack_4;
  
  piVar1 = param_1;
  (**(code **)(*param_1 + 0x18))(&param_1);
  piVar4 = param_1;
  iVar3 = Table_LookupHandle(&uStack_4);
  if (iVar3 == 0) {
    if (uStack_4 != 0) {
      Debug_SetByteFormatted
                (unaff_retaddr,L"Cannot find class %d:%d (version=%d), should be derived from %s",
                 uStack_4 >> 0xc & 0xff,uStack_4 & 0xfff,uStack_4 >> 0x14,piVar4[1]);
    }
  }
  else {
    uVar5 = *(uint *)(iVar3 + 8) >> 0x14;
    if (uVar5 < uStack_4 >> 0x14) {
      Debug_SetByteFormatted
                (unaff_retaddr,L"Class %s cannot read version %d, must be <= %d)!",
                 *(undefined4 *)(iVar3 + 4),uStack_4 >> 0x14,uVar5);
    }
    else {
      if (*(code **)(iVar3 + 0x20) != (code *)0x0) {
        piVar4 = (int *)(**(code **)(iVar3 + 0x20))();
        if (piVar4 == (int *)0x0) {
          Debug_SetByteFormatted
                    (unaff_retaddr,L"%s: Couldn\'t allocate a pixy!",*(undefined4 *)(iVar3 + 4));
          return (int *)0x0;
        }
        (**(code **)(*piVar1 + 0x18))(auStack_18 + 0xc,4);
        (**(code **)(*piVar4 + 4))(piVar1,auStack_18 + 0xc,uStack_8);
        (**(code **)(*piVar4 + 0xc))(uStack_8);
        if (0 < *(int *)(uStack_8 + 0xc)) {
          Debug_SetByteFormatted
                    (uStack_8,L"Class %s couldn\'t create a pixy!",*(undefined4 *)(iVar3 + 4));
          return piVar4;
        }
        cVar2 = Tree_IsAncestorOf(iVar3);
        if (cVar2 == '\0') {
          Debug_SetByteFormatted
                    (uStack_8,L"Class %s shouldn\'t build a %s type object",
                     *(undefined4 *)(iVar3 + 4),*(undefined4 *)(piVar4[1] + 4));
        }
        return piVar4;
      }
      Debug_SetByteFormatted
                (unaff_retaddr,L"Class %s need to set its pixy factory",*(undefined4 *)(iVar3 + 4));
    }
  }
  (**(code **)(*piVar1 + 0x18))(auStack_18 + 8,4);
  piVar1[4] = piVar1[4] + 4;
  if ((uint)piVar1[5] < (uint)piVar1[4]) {
    piVar1[5] = piVar1[4];
  }
  return (int *)0x0;
}



// 006abf30  Stream_WriteLengthPrefixed

/* AI name (med): Writes length-prefixed block through stream interface */

void Stream_WriteLengthPrefixed(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *in_ECX;
  undefined1 auStackY_a4 [128];
  
  iVar1 = param_1[4];
  iVar2 = param_1[3];
  (**(code **)(*in_ECX + 8))(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    iVar3 = param_1[4];
    iVar4 = param_1[3];
    (**(code **)(*param_1 + 0xc))((iVar1 - iVar2) + 4);
    (**(code **)(*param_1 + 0x1c))(auStackY_a4 + 0x9c,4);
    (**(code **)(*param_1 + 0xc))(iVar3 - iVar4);
  }
  return;
}



// 006abfd0  IO_OpenResourceAndRead

/* AI name (med): Constructs IO::Resource and Stream, reads via helper */

undefined4 IO_OpenResourceAndRead(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 uVar2;
  undefined1 local_44 [2];
  undefined1 auStack_42 [54];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4a2c8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(local_44 + -4);
  ExceptionList = &local_c;
  IO::Resource::ctor_dtor(param_1,1,1);
  local_4 = 0;
  uVar2 = ClassFactory_CreateObject(local_44,param_2,param_3,uVar1);
  local_4 = 0xffffffff;
  IO::Stream::ctor_dtor();
  ExceptionList = local_c;
  return uVar2;
}



// 006ac050  Global_ReleaseSingleton_006ac050

/* AI name (med): deletes global object via vtable, clears pointer */

void Global_ReleaseSingleton_006ac050(void)

{
  if (DAT_01941a2c != (undefined4 *)0x0) {
    (**(code **)*DAT_01941a2c)(1);
  }
  DAT_01941a2c = (undefined4 *)0x0;
  return;
}



// 006ac080  Wrap_StoreField04

/* AI guess (low): Wrap_Unk006abb60 - single forwarding call
   AI name (med): single forwarding call to Obj_StoreField04 */

void Wrap_StoreField04(undefined4 param_1)

{
  Obj_StoreField04(param_1);
  return;
}



// 006ac0a0  Stub_NoOp3

/* AI guess (low): Stub_Empty3 - Empty function body
   AI name (high): empty body */

void Stub_NoOp3(void)

{
  return;
}



// 006ac0c0  sr::botPlayer::vf01_dup

void sr::botPlayer::vf01_dup(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = Table_FindIndexBinary(param_2,DAT_01941a2c);
  Stub_NoOp2(param_1,uVar1,param_3);
  return;
}



// 006ac0f0  Stream_WriteFieldDword
// (thunk/external - skipped)

// 006ac100  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e4a314;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011001b0,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = puVar1;
  WString_Assign(L"PixelStorm::Curve");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(local_24,DAT_01941a20,0xb,0,1,&DAT_00f3efa4);
  *puVar1 = PixelStorm::PixyClassData::vftable;
  puVar1[8] = 0;
  DAT_01941a2c = puVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 006ac210  Obj_LookupAndInsert

/* AI guess (low): Obj_LookupAndInsert - finds entry, then calls insert helper on success
   AI name (med): finds entry by key, computes entry pointer on success */

int Obj_LookupAndInsert(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = Table_FindEntryByKey(param_1,param_2);
  if (iVar1 == 0) {
    return 0;
  }
  Table_ComputeEntryPtr(param_1,param_3);
  return iVar1;
}



// 006ac280  PixelStorm::Component::vf01

void PixelStorm::Component::vf01(void)

{
  return;
}



// 006ac290  PixelStorm::Component::vf02

void PixelStorm::Component::vf02(void)

{
  return;
}



// 006ac2a0  PixelStorm::Component::vf1E

void PixelStorm::Component::vf1E(undefined4 *param_1)

{
  *param_1 = 0x3f800000;
  param_1[1] = 0xbf800000;
  return;
}



// 006ac2c0  PixelStorm::Component::vf1F

void PixelStorm::Component::vf1F(undefined4 *param_1)

{
  *param_1 = 0x3f800000;
  param_1[1] = 0xbf800000;
  return;
}



// 006ac2e0  Stub_ReturnOne

/* AI guess (low): Stub_ReturnOne_006ac2e0 - Returns constant 1, no side effects
   AI name (high): returns constant one */

undefined1 Stub_ReturnOne(void)

{
  return 1;
}



// 006ac4f0  Sphere_MergeOrCopy

/* AI name (med): Merges two bounding spheres or copies the larger one */

void Sphere_MergeOrCopy(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  float *in_ECX;
  
  fVar2 = *param_2 - *param_1;
  fVar1 = param_2[3];
  fVar3 = SQRT(fVar2 * fVar2 + (param_2[1] - param_1[1]) * (param_2[1] - param_1[1]) +
               (param_2[2] - param_1[2]) * (param_2[2] - param_1[2]));
  fVar2 = param_1[3];
  if ((fVar2 + fVar3 <= fVar1) || (fVar2 == 0.0)) {
    if (in_ECX != param_2) {
      *in_ECX = *param_2;
      in_ECX[1] = param_2[1];
      in_ECX[2] = param_2[2];
      in_ECX[3] = param_2[3];
      in_ECX[4] = param_2[4];
      in_ECX[5] = param_2[5];
      in_ECX[6] = param_2[6];
      in_ECX[7] = param_2[7];
      in_ECX[8] = param_2[8];
      in_ECX[9] = param_2[9];
      in_ECX[10] = param_2[10];
    }
  }
  else {
    if ((fVar2 < fVar1 + fVar3) && (fVar1 != 0.0)) {
      pfVar4 = (float *)Math_GetIdentityQuaternion();
      in_ECX[4] = *pfVar4;
      in_ECX[5] = pfVar4[1];
      in_ECX[6] = pfVar4[2];
      in_ECX[7] = pfVar4[3];
      pfVar4 = (float *)Singleton_GetList();
      in_ECX[8] = *pfVar4;
      in_ECX[9] = pfVar4[1];
      in_ECX[10] = pfVar4[2];
      fVar1 = (((param_2[3] + fVar3) - param_1[3]) * 0.5) / fVar3;
      fVar2 = 1.0 - fVar1;
      *in_ECX = *param_1 * fVar2 + *param_2 * fVar1;
      in_ECX[1] = param_1[1] * fVar2 + param_2[1] * fVar1;
      in_ECX[2] = param_1[2] * fVar2 + fVar1 * param_2[2];
      in_ECX[3] = (param_1[3] + fVar3 + param_2[3]) * 0.5;
      return;
    }
    if (in_ECX != param_1) {
      Class_CopyInlineState(param_1);
      return;
    }
  }
  return;
}



// 006ac770  Interp_BlendSampleWithRadius

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI name (med): Blends two samples by radius and distance */

void Interp_BlendSampleWithRadius(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  float *in_ECX;
  
  fVar2 = *param_2 - *param_1;
  fVar1 = param_2[3];
  fVar3 = SQRT(fVar2 * fVar2 + (param_2[1] - param_1[1]) * (param_2[1] - param_1[1]) +
               (param_2[2] - param_1[2]) * (param_2[2] - param_1[2]));
  fVar2 = param_1[3];
  if ((fVar2 + fVar3 <= fVar1) || (fVar2 <= 0.0)) {
    *in_ECX = *param_2;
    in_ECX[1] = param_2[1];
    in_ECX[2] = param_2[2];
    in_ECX[3] = param_2[3];
    if ((_DAT_01268d20 & 1) == 0) {
      _DAT_01268d20 = _DAT_01268d20 | 1;
      DAT_01268d10 = 0.0;
      DAT_01268d14 = 0.0;
      DAT_01268d18 = 0.0;
      DAT_01268d1c = 1.0;
    }
    in_ECX[4] = DAT_01268d10;
    in_ECX[5] = DAT_01268d14;
    in_ECX[6] = DAT_01268d18;
    in_ECX[7] = DAT_01268d1c;
    if ((DAT_01277a04 & 1) == 0) {
      DAT_01277a04 = DAT_01277a04 | 1;
      DAT_012779f8 = 0.0;
      DAT_012779fc = 0.0;
      DAT_01277a00 = 0.0;
    }
    in_ECX[8] = DAT_012779f8;
    in_ECX[9] = DAT_012779fc;
    in_ECX[10] = DAT_01277a00;
  }
  else {
    if ((fVar2 < fVar1 + fVar3) && (0.0 < fVar1)) {
      pfVar4 = (float *)Math_GetIdentityQuaternion();
      in_ECX[4] = *pfVar4;
      in_ECX[5] = pfVar4[1];
      in_ECX[6] = pfVar4[2];
      in_ECX[7] = pfVar4[3];
      pfVar4 = (float *)Singleton_GetList();
      in_ECX[8] = *pfVar4;
      in_ECX[9] = pfVar4[1];
      in_ECX[10] = pfVar4[2];
      fVar1 = (((param_2[3] + fVar3) - param_1[3]) * 0.5) / fVar3;
      fVar2 = 1.0 - fVar1;
      *in_ECX = *param_1 * fVar2 + *param_2 * fVar1;
      in_ECX[1] = param_1[1] * fVar2 + param_2[1] * fVar1;
      in_ECX[2] = param_1[2] * fVar2 + fVar1 * param_2[2];
      in_ECX[3] = (param_1[3] + fVar3 + param_2[3]) * 0.5;
      return;
    }
    if (in_ECX != param_1) {
      Class_CopyInlineState(param_1);
      return;
    }
  }
  return;
}



// 006acb30  TableRef_ReleaseEntry
// (thunk/external - skipped)

// 006acb40  HandleTable_Lookup

/* AI name (med): resolves handle via 16-bit indexed table (same as 004e6450) */

undefined4 HandleTable_Lookup(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 006acbe0  Handle_ResolveObject

/* AI guess (low): Handle_ResolveObject - Table lookup by handle, returns object pointer
   AI name (med): table lookup by handle, returns object pointer */

undefined4 Handle_ResolveObject(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 006acc30  Table_LookupValueByKey2

/* AI name (med): looks up value by low 16 bits of key */

undefined4 Table_LookupValueByKey2(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 006accc0  TableRef_ReleaseEntry
// (thunk/external - skipped)

// 006accd0  Table_GetEntryIfValid

/* AI name (med): Returns table entry for id when id matches */

undefined4 Table_GetEntryIfValid(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 006acdc0  Grid_GetCellAddress

/* AI name (med): computes cell address from stride and offset */

int Grid_GetCellAddress(int param_1)

{
  int in_ECX;
  
  return *(int *)(in_ECX + 0xe0) +
         ((uint)*(ushort *)(in_ECX + 0x144) * param_1 + (uint)*(byte *)(in_ECX + 0xfc)) * 4;
}



// 006ace80  PixelStorm::Component::vf12

void PixelStorm::Component::vf12(int param_1,int param_2)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  void *_Src;
  int in_ECX;
  uint uVar5;
  void *_Dst;
  int iVar6;
  undefined4 uStack_c;
  
  iVar6 = 0;
  if (0 < *(int *)(in_ECX + 0x148)) {
    do {
      uVar5 = *(uint *)(*(int *)(in_ECX + 0x150) + iVar6 * 4) & 0xffff;
      if (((&DAT_011e8cf4)[uVar5 * 2] == *(int *)(*(int *)(in_ECX + 0x150) + iVar6 * 4)) &&
         ((int *)(&DAT_011e8cf0)[uVar5 * 2] != (int *)0x0)) {
        (**(code **)(*(int *)(&DAT_011e8cf0)[uVar5 * 2] + 0x48))(param_1,param_2);
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < *(int *)(in_ECX + 0x148));
  }
  if (*(short *)(in_ECX + 0x214) != 0) {
    uVar5 = *(uint *)(in_ECX + 0xd4) & 0xffff;
    uStack_c = (&DAT_011e8cf0)[uVar5 * 2];
    if ((&DAT_011e8cf4)[uVar5 * 2] != *(int *)(in_ECX + 0xd4)) {
      uStack_c = 0;
    }
    iVar6 = Obj_RefreshFromSource(param_1,param_2);
    if ((((iVar6 != 0) && (iVar6 = Pool_AllocNextSlot0x38(param_2), iVar6 != 0)) &&
        (iVar3 = Pool_AllocAndCopy64(param_1,0x11,in_ECX + 0x100), iVar3 != 0)) &&
       (cVar2 = Thunk_RegistryForEach(param_1,iVar6), cVar2 != '\0')) {
      Obj_InitOnce(param_1);
      iVar3 = Curve_ComputeSegmentParam(param_1,iVar6);
      uVar1 = **(undefined4 **)(iVar3 + 0x2c);
      iVar4 = Array_ReserveAndAdvance
                        (*(undefined2 *)(in_ECX + 0x144),*(undefined2 *)(in_ECX + 0x214));
      if ((-1 < iVar4) &&
         (iVar6 = Wrap_CreateAndPost(iVar6,in_ECX,uStack_c,iVar3,uVar1), iVar6 != 0)) {
        uVar5 = (uint)*(ushort *)(in_ECX + 0x216);
        param_2 = 0;
        _Src = (void *)Grid_GetCellAddress(uVar5);
        _Dst = (void *)(*(int *)(param_1 + 0x34c) + iVar4 * 4);
        while( true ) {
          if (0.0 < *(float *)((int)_Src + 4)) {
            memcpy_s(_Dst,((uint)*(ushort *)(in_ECX + 0x214) - param_2) *
                          (uint)*(ushort *)(in_ECX + 0x144) * 4,_Src,
                     (uint)*(ushort *)(in_ECX + 0x144) * 4);
            param_2 = param_2 + 1;
            _Dst = (void *)((int)_Dst + (uint)*(ushort *)(in_ECX + 0x144) * 4);
          }
          _Src = (void *)((int)_Src + (uint)*(ushort *)(in_ECX + 0x144) * 4);
          if (uVar5 == *(ushort *)(in_ECX + 0x218)) break;
          uVar5 = uVar5 + 1;
          if (uVar5 == *(ushort *)(in_ECX + 0x140)) {
            uVar5 = 0;
            _Src = (void *)(*(int *)(in_ECX + 0xe0) + (uint)*(byte *)(in_ECX + 0xfc) * 4);
          }
        }
        Slots_AddDwordEntry(param_1,0x37,iVar4);
        Slots_AddDwordEntry(param_1,0x38,param_2);
        Obj_InitOnce(param_1);
      }
    }
  }
  return;
}



// 006ad0f0  PixelStorm::Component::vf13

void PixelStorm::Component::vf13(int param_1,int param_2,undefined4 param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  void *_Src;
  float *pfVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int in_ECX;
  undefined4 *puVar9;
  float fVar10;
  float fVar11;
  float fStack_11c;
  float local_118;
  undefined4 uStack_10c;
  short local_104;
  void *local_fc [2];
  int *local_f4;
  int iStack_f0;
  int iStack_ec;
  undefined4 uStack_e8;
  float local_e4;
  float fStack_e0;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined1 auStack_ac [4];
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
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float fStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  
  pfVar4 = (float *)Table_GetEntryIfPresent(param_1);
  fVar10 = -0.0 - pfVar4[9];
  fVar1 = pfVar4[10];
  fVar2 = pfVar4[0xb];
  local_98 = (pfVar4[3] * fVar10 - pfVar4[4] * fVar1) - pfVar4[5] * fVar2;
  local_94 = (pfVar4[6] * fVar10 - pfVar4[7] * fVar1) - pfVar4[8] * fVar2;
  local_9c = (*pfVar4 * fVar10 - pfVar4[1] * fVar1) - pfVar4[2] * fVar2;
  local_88 = pfVar4[2];
  local_7c = pfVar4[5];
  local_90 = *pfVar4;
  local_70 = pfVar4[8];
  local_84 = pfVar4[3];
  local_78 = pfVar4[6];
  local_a8 = pfVar4[1];
  local_a4 = pfVar4[4];
  local_a0 = pfVar4[7];
  local_6c = pfVar4[9];
  local_68 = pfVar4[10];
  local_64 = pfVar4[0xb];
  uVar5 = *(uint *)(in_ECX + 0xf8) & 0xffff;
  local_fc[0] = (void *)(&DAT_011e8cf0)[uVar5 * 2];
  if ((&DAT_011e8cf4)[uVar5 * 2] != *(int *)(in_ECX + 0xf8)) {
    local_fc[0] = (void *)0x0;
  }
  local_8c = local_a8;
  local_80 = local_a4;
  local_74 = local_a0;
  iVar6 = Table_FindEntryByKey(param_1,0x38);
  if (iVar6 != 0) {
    Table_ComputeEntryPtr(param_1,&local_f4);
  }
  uVar5 = *(uint *)(*(int *)(param_2 + 0x3c) + 0x70) & 0xffff;
  iVar6 = (&DAT_011e8cf4)[uVar5 * 2];
  iVar8 = 0;
  if (iVar6 == *(int *)(*(int *)(param_2 + 0x3c) + 0x70)) {
    iVar8 = (&DAT_011e8cf0)[uVar5 * 2];
  }
  Table_GetIdAndFlag(param_2,param_3,&local_e4);
  uVar5 = *(uint *)(iVar8 + 0x40) & 0xffff;
  iVar7 = (&DAT_011e8cf0)[uVar5 * 2];
  if ((&DAT_011e8cf4)[uVar5 * 2] != *(int *)(iVar8 + 0x40)) {
    iVar7 = 0;
  }
  (**(code **)(*DAT_0127967c + 300))(*(undefined4 *)(iVar7 + 0x44));
  local_104 = (short)iVar6;
  Draw_DispatchPass(param_1,uStack_e8,param_2,uStack_10c,param_3,*(undefined4 *)(in_ECX + 0xd0),
                    *(short *)(in_ECX + 0x142) * local_104,&iStack_f0,*(undefined1 *)(in_ECX + 0xed)
                   );
  if (iStack_f0 != 0) {
    iStack_ec = iStack_f0;
    iVar8 = Table_FindEntryByKey(param_1,0x11);
    if (iVar8 != 0) {
      Index_ToOffset16C(param_1,local_fc);
    }
    _Src = local_fc[0];
    fStack_11c = (float)*(undefined8 *)(param_1 + 0x48);
    fStack_11c = fStack_11c * -1.0;
    local_118 = (float)((ulonglong)*(undefined8 *)(param_1 + 0x48) >> 0x20);
    fVar2 = local_118 * -1.0;
    fVar1 = *(float *)(param_1 + 0x50) * -1.0;
    fVar10 = 1.0;
    fVar11 = 0.0;
    local_118 = 1.0;
    if ((0.95 < fVar2) || (fVar2 < -0.95)) {
      fVar11 = 1.0;
      fVar10 = 0.0;
      local_118 = 0.0;
    }
    fVar10 = fVar2 * 0.0 - fVar1 * fVar10;
    fVar3 = fVar1 * fVar11 - fStack_11c * 0.0;
    fStack_58 = fStack_11c * local_118 - fVar11 * fVar2;
    fStack_d8 = fVar3 * fVar1 - fStack_58 * fVar2;
    fStack_d4 = fStack_58 * fStack_11c - fVar1 * fVar10;
    fStack_d0 = fVar10 * fVar2 - fVar3 * fStack_11c;
    fVar10 = 1.0 / SQRT(fStack_d8 * fStack_d8 + fStack_d4 * fStack_d4 + fStack_d0 * fStack_d0);
    fStack_d8 = fVar10 * fStack_d8;
    fStack_d4 = fVar10 * fStack_d4;
    fStack_d0 = fStack_d0 * fVar10;
    local_e4 = fVar1 * fStack_d4 - fStack_d0 * fVar2;
    fStack_e0 = fStack_d0 * fStack_11c - fVar1 * fStack_d8;
    fStack_dc = fStack_d8 * fVar2 - fStack_11c * fStack_d4;
    uStack_c0 = *(undefined4 *)(param_1 + 0x54);
    uStack_bc = *(undefined4 *)(param_1 + 0x58);
    uStack_b8 = *(undefined4 *)(param_1 + 0x5c);
    fVar1 = 1.0 / SQRT(fStack_e0 * fStack_e0 + local_e4 * local_e4 + fStack_dc * fStack_dc);
    local_e4 = local_e4 * fVar1;
    fStack_e0 = fStack_e0 * fVar1;
    fStack_dc = fStack_dc * fVar1;
    fVar1 = 1.0 / SQRT(fStack_d8 * fStack_d8 + fStack_d4 * fStack_d4 + fStack_d0 * fStack_d0);
    fStack_d8 = fVar1 * fStack_d8;
    fStack_d4 = fVar1 * fStack_d4;
    fStack_d0 = fStack_d0 * fVar1;
    fStack_cc = fStack_d0 * fStack_e0 - fStack_d4 * fStack_dc;
    fStack_c8 = fStack_d8 * fStack_dc - fStack_d0 * local_e4;
    fStack_c4 = fStack_d4 * local_e4 - fStack_d8 * fStack_e0;
    iVar8 = Table_FindEntryByKey(param_1,0x37);
    if (iVar8 != 0) {
      Table_ComputeEntryPtr(param_1,&local_f4);
    }
    puVar9 = (undefined4 *)(*(int *)(param_1 + 0x34c) + *local_f4 * 4);
    memcpy_s(&uStack_54,0x40,_Src,0x40);
    if (0 < iVar6) {
      fStack_11c = (float)iVar6;
      do {
        uStack_54 = *puVar9;
        uStack_50 = puVar9[2];
        Mat_TransformBoxCorners(in_ECX,&uStack_54,&local_a0,auStack_ac,puVar9,&iStack_ec,&local_e4);
        fStack_11c = (float)((int)fStack_11c + -1);
        puVar9 = puVar9 + *(ushort *)(in_ECX + 0x144);
      } while (fStack_11c != 0.0);
    }
    Thunk_VCallAc_Global(param_2);
  }
  return;
}



// 006ad930  PixelStorm::Component::vf1C

void PixelStorm::Component::vf1C(void)

{
  uint *puVar1;
  ushort uVar2;
  int *in_ECX;
  int *piVar3;
  int *unaff_EBX;
  int iVar4;
  uint uVar5;
  int iVar6;
  
  iVar6 = (&DAT_011e8cf0)[(in_ECX[0x3e] & 0xffffU) * 2];
  if ((&DAT_011e8cf4)[(in_ECX[0x3e] & 0xffffU) * 2] != in_ECX[0x3e]) {
    iVar6 = 0;
  }
  if ((short)in_ECX[0x85] != 0) {
    uVar2 = *(ushort *)((int)in_ECX + 0x216);
    uVar5 = (uint)uVar2;
    iVar4 = in_ECX[0x38] + (*(ushort *)(in_ECX + 0x51) * uVar5 + (uint)*(byte *)(in_ECX + 0x3f)) * 4
    ;
    (**(code **)(*in_ECX + 0x7c))(iVar4);
    (**(code **)(*unaff_EBX + 0x40))();
    iVar4 = iVar4 + (uint)*(ushort *)(in_ECX + 0x51) * 4;
    if (uVar2 != *(ushort *)(in_ECX + 0x86)) {
      do {
        uVar5 = uVar5 + 1;
        if ((short)uVar5 == (short)in_ECX[0x50]) {
          uVar5 = 0;
          iVar4 = in_ECX[0x38] + (uint)*(byte *)(in_ECX + 0x3f) * 4;
        }
        (**(code **)(*in_ECX + 0x7c))(iVar4);
        (**(code **)(*unaff_EBX + 0x40))();
        iVar4 = iVar4 + (uint)*(ushort *)(in_ECX + 0x51) * 4;
      } while ((short)uVar5 != (short)in_ECX[0x86]);
    }
  }
  *(short *)((int)in_ECX + 0x216) = (short)in_ECX[0x50];
  *(short *)(in_ECX + 0x86) = (short)in_ECX[0x50];
  *(undefined2 *)(in_ECX + 0x85) = 0;
  uVar5 = *(uint *)(iVar6 + 0x84) & 0xffff;
  piVar3 = (int *)(&DAT_011e8cf0)[uVar5 * 2];
  if ((&DAT_011e8cf4)[uVar5 * 2] != *(int *)(iVar6 + 0x84)) {
    piVar3 = (int *)0x0;
  }
  (**(code **)(*piVar3 + 0x48))();
  iVar6 = 0;
  if (0 < in_ECX[0x52]) {
    do {
      puVar1 = (uint *)(in_ECX[0x54] + iVar6 * 4);
      uVar5 = *puVar1 & 0xffff;
      if (((&DAT_011e8cf4)[uVar5 * 2] == *puVar1) &&
         ((int *)(&DAT_011e8cf0)[uVar5 * 2] != (int *)0x0)) {
        (**(code **)(*(int *)(&DAT_011e8cf0)[uVar5 * 2] + 0x70))();
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < in_ECX[0x52]);
  }
  in_ECX[100] = in_ECX[100] & 0xfffffffe;
  return;
}



// 006adb50  PixelStorm::Component::vf1D

uint PixelStorm::Component::vf1D(void)

{
  uint uVar1;
  uint in_EAX;
  int in_ECX;
  uint uVar2;
  int iVar3;
  
  if (((*(byte *)(in_ECX + 400) & 1) != 0) &&
     (*(float *)(in_ECX + 0x208) <= 1.0 && *(float *)(in_ECX + 0x208) != 1.0)) {
    return in_EAX & 0xffffff00;
  }
  iVar3 = 0;
  if (0 < *(int *)(in_ECX + 0x148)) {
    do {
      uVar2 = *(uint *)(*(int *)(in_ECX + 0x150) + iVar3 * 4) & 0xffff;
      uVar1 = *(uint *)(*(int *)(in_ECX + 0x150) + iVar3 * 4);
      if (((&DAT_011e8cf4)[uVar2 * 2] == uVar1) && ((&DAT_011e8cf0)[uVar2 * 2] != 0)) {
        return uVar1 & 0xffffff00;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(in_ECX + 0x148));
  }
  return (uint)(*(short *)(in_ECX + 0x214) == 0);
}



// 006adb73  Ctx_FindMatchingEntry

/* AI guess (low): Ctx_FindMatchingEntry - Scans list for matching entry or returns flag
   AI name (med): scans list for matching entry or returns flag */

uint Ctx_FindMatchingEntry(void)

{
  uint uVar1;
  int in_ECX;
  uint uVar2;
  int iVar3;
  
  iVar3 = 0;
  if (0 < *(int *)(in_ECX + 0x148)) {
    do {
      uVar2 = *(uint *)(*(int *)(in_ECX + 0x150) + iVar3 * 4) & 0xffff;
      uVar1 = *(uint *)(*(int *)(in_ECX + 0x150) + iVar3 * 4);
      if (((&DAT_011e8cf4)[uVar2 * 2] == uVar1) && ((&DAT_011e8cf0)[uVar2 * 2] != 0)) {
        return uVar1 & 0xffffff00;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(in_ECX + 0x148));
  }
  return (uint)(*(short *)(in_ECX + 0x214) == 0);
}



// 006adce0  PixelStorm::Component::ctor_dtor

void PixelStorm::Component::ctor_dtor(void)

{
  void *pvVar1;
  uint uVar2;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e4a346;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_e + -10);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  pvVar1 = (void *)in_ECX[0x54];
  local_4 = 1;
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar1,4,*(int *)((int)pvVar1 + -4),TableRef_ReleaseEntry);
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
  }
  local_4 = 0;
  TableRef_ReleaseEntry(uVar2);
  local_4 = 0xffffffff;
  Elemental::SortedPrimitive::ctor_dtor();
  ExceptionList = local_c;
  return;
}



// 006add80  Obj_InitFromRecord

/* AI guess (low): Class_ProcessCallFloats - Float helper call on DAT_011e8cf0 table
   AI name (med): copies record fields, sets defaults, resolves handles */

void Obj_InitFromRecord(int param_1)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  ushort uVar4;
  uint uVar5;
  int *in_ECX;
  int iVar6;
  int *piVar7;
  int iVar8;
  
  in_ECX[0x34] = *(int *)(param_1 + 0x4c);
  *(undefined1 *)(in_ECX + 0x33) = *(undefined1 *)(param_1 + 0x53);
  *(undefined1 *)((int)in_ECX + 0xcd) = *(undefined1 *)(param_1 + 0x54);
  in_ECX[0x3d] = 0;
  *(undefined1 *)((int)in_ECX + 0xed) = *(undefined1 *)(param_1 + 0x50);
  bVar1 = *(byte *)(param_1 + 0x51);
  *(byte *)(in_ECX + 0x3b) = bVar1;
  bVar2 = *(byte *)(param_1 + 0x52);
  *(byte *)((int)in_ECX + 0xfd) = bVar2;
  *(ushort *)((int)in_ECX + 0x142) = (ushort)bVar2 * (ushort)bVar1;
  Handle_AssignNodeRef(*(undefined4 *)(param_1 + 0x5c));
  Handle_AssignNodeRef(param_1);
  *(undefined2 *)(in_ECX + 0x50) = *(undefined2 *)(param_1 + 0x88);
  *(undefined2 *)(in_ECX + 0x85) = 0;
  in_ECX[100] = 1;
  if (*(char *)(param_1 + 0x57) != '\0') {
    in_ECX[100] = 3;
  }
  if (*(char *)(param_1 + 0x58) != '\0') {
    in_ECX[100] = in_ECX[100] | 4;
  }
  in_ECX[0x82] = 0;
  in_ECX[0x80] = 0;
  in_ECX[0x81] = -0x40100000;
  in_ECX[0x68] = 0x3f800000;
  in_ECX[0x69] = 0;
  in_ECX[0x6a] = 0;
  in_ECX[0x6b] = 0;
  in_ECX[0x6c] = 0x3f800000;
  in_ECX[0x6d] = 0;
  in_ECX[0x6e] = 0;
  in_ECX[0x6f] = 0;
  in_ECX[0x70] = 0x3f800000;
  in_ECX[0x71] = 0;
  in_ECX[0x72] = 0;
  in_ECX[0x73] = 0;
  in_ECX[0x74] = 0x3f800000;
  in_ECX[0x75] = 0;
  in_ECX[0x76] = 0;
  in_ECX[0x77] = 0;
  in_ECX[0x78] = 0x3f800000;
  in_ECX[0x79] = 0;
  in_ECX[0x7a] = 0;
  in_ECX[0x7b] = 0;
  in_ECX[0x7c] = 0x3f800000;
  in_ECX[0x7d] = 0;
  in_ECX[0x7e] = 0;
  in_ECX[0x7f] = 0;
  *(short *)(in_ECX + 0x86) = (short)in_ECX[0x50];
  *(short *)((int)in_ECX + 0x216) = (short)in_ECX[0x50];
  in_ECX[0x3c] = **(int **)(param_1 + 0x44);
  uVar5 = *(uint *)(param_1 + 0x80) & 0xffff;
  iVar6 = 0;
  if ((&DAT_011e8cf4)[uVar5 * 2] == *(int *)(param_1 + 0x80)) {
    iVar6 = (&DAT_011e8cf0)[uVar5 * 2];
  }
  uVar5 = *(uint *)(param_1 + 0x84) & 0xffff;
  piVar7 = (int *)0x0;
  if ((&DAT_011e8cf4)[uVar5 * 2] == *(int *)(param_1 + 0x84)) {
    piVar7 = (int *)(&DAT_011e8cf0)[uVar5 * 2];
  }
  *(char *)(in_ECX + 0x3f) = (char)piVar7[0x10];
  bVar1 = *(byte *)(iVar6 + 0x59);
  *(ushort *)((int)in_ECX + 0x146) = (ushort)bVar1;
  uVar4 = (ushort)*(byte *)(param_1 + 0x8a) + (ushort)bVar1;
  *(ushort *)(in_ECX + 0x51) = uVar4;
  iVar8 = (uint)uVar4 * (uint)*(ushort *)(in_ECX + 0x50) + (uint)*(byte *)(in_ECX + 0x3f);
  iVar6 = iVar8 * 4;
  if (iVar6 != in_ECX[0x39]) {
    if (iVar8 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(in_ECX[0x38],DAT_011e86d8);
    }
    iVar8 = std::bad_alloc::ctor_dtor(iVar6,&DAT_0127991c);
    if (in_ECX[0x38] != 0) {
      iVar3 = in_ECX[0x39];
      if (iVar6 < in_ECX[0x39]) {
        iVar3 = iVar6;
      }
      while (iVar3 != 0) {
        *(undefined1 *)(iVar3 + -1 + iVar8) = *(undefined1 *)(iVar3 + -1 + in_ECX[0x38]);
        iVar3 = iVar3 + -1;
      }
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(in_ECX[0x38],DAT_011e86d8);
    }
    in_ECX[0x38] = iVar8;
    in_ECX[0x39] = iVar6;
  }
  (**(code **)(*piVar7 + 0x38))();
  uVar4 = 0;
  if ((short)in_ECX[0x50] != 0) {
    do {
      (**(code **)(*in_ECX + 0x78))
                (in_ECX[0x38] +
                 ((uint)uVar4 * (uint)*(ushort *)(in_ECX + 0x51) + (uint)*(byte *)(in_ECX + 0x3f)) *
                 4);
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(ushort *)(in_ECX + 0x50));
  }
  return;
}



// 006ae1a0  PixelStorm::Component::vf1B

void PixelStorm::Component::vf1B(void)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  
  *(uint *)(in_ECX + 400) = *(uint *)(in_ECX + 400) & 0xfffffffd;
  *(undefined4 *)(in_ECX + 0x20c) = 0x49742400;
  uVar2 = *(uint *)(in_ECX + 0xf8) & 0xffff;
  iVar3 = (&DAT_011e8cf0)[uVar2 * 2];
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(in_ECX + 0xf8)) {
    iVar3 = 0;
  }
  iVar4 = 0;
  *(undefined4 *)(in_ECX + 0xf0) = *(undefined4 *)(iVar3 + 0x44);
  if (0 < *(int *)(in_ECX + 0x148)) {
    do {
      puVar1 = (uint *)(*(int *)(in_ECX + 0x150) + iVar4 * 4);
      uVar2 = *puVar1 & 0xffff;
      if (((&DAT_011e8cf4)[uVar2 * 2] == *puVar1) &&
         ((int *)(&DAT_011e8cf0)[uVar2 * 2] != (int *)0x0)) {
        (**(code **)(*(int *)(&DAT_011e8cf0)[uVar2 * 2] + 0x6c))();
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(in_ECX + 0x148));
  }
  return;
}



// 006ae3f0  PixelStorm::Component::ctor_dtor

void PixelStorm::Component::ctor_dtor(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  Elemental::SortedPrimitive::ctor_dtor(param_1);
  *in_ECX = vftable;
  in_ECX[0x3c] = 0;
  in_ECX[0x3e] = 0;
  in_ECX[0x52] = 0;
  in_ECX[0x53] = 0;
  in_ECX[0x54] = 0;
  in_ECX[0x55] = 0;
  memset(in_ECX + 0x40,0,0x40);
  return;
}



// 006ae450  PixelStorm::Component::vf00

void PixelStorm::Component::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 006ae700  Global_ShutdownArrayCleanup

/* AI name (med): Releases singleton, deletes array under critical section */

void Global_ShutdownArrayCleanup(void)

{
  void *pvVar1;
  
  if (DAT_01941a30 != (undefined4 *)0x0) {
    (**(code **)*DAT_01941a30)(1);
  }
  DAT_01941a30 = (undefined4 *)0x0;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01941a38);
  if (DAT_01941a34 == 0) {
    DAT_01941a34 = 0;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01941a38);
    return;
  }
  pvVar1 = *(void **)(DAT_01941a34 + 8);
  if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(DAT_01941a34,DAT_011e86d8);
  }
  _eh_vector_destructor_iterator_(pvVar1,4,*(int *)((int)pvVar1 + -4),TableRef_ReleaseEntry);
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
}



// 006ae780  PixelStorm_CreateComponent

/* AI name (med): Allocates 0x220 object, constructs PixelStorm component */

undefined4 PixelStorm_CreateComponent(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = std::bad_alloc::ctor_dtor(0x220,param_1);
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = PixelStorm::Component::ctor_dtor(DAT_01941a30);
  return uVar2;
}



// 006ae7b0  TestNodeList_Clear

/* AI name (med): locks, releases refs in list, resizes array */

void TestNodeList_Clear(void)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  LONG LVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint *puVar9;
  int *piVar10;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01941a38);
  iVar2 = *DAT_01941a34;
  if (0 < iVar2) {
    iVar8 = 0;
    if (0 < iVar2) {
      do {
        iVar1 = iVar8 * 4;
        uVar6 = *(uint *)(DAT_01941a34[2] + iVar1) & 0xffff;
        if (((&DAT_011e8cf4)[uVar6 * 2] == *(int *)(DAT_01941a34[2] + iVar1)) &&
           ((&DAT_011e8cf0)[uVar6 * 2] != 0)) {
          piVar10 = (int *)(DAT_01941a34[2] + iVar1);
          uVar6 = *(uint *)(DAT_01941a34[2] + iVar1) & 0xffff;
          if (((&DAT_011e8cf4)[uVar6 * 2] == *piVar10) &&
             (((&DAT_011e8cf0)[uVar6 * 2] != 0 &&
              (LVar4 = InterlockedDecrement((LONG *)((&DAT_011e8cf0)[uVar6 * 2] + 0xc)), LVar4 == 0)
              ))) {
            TestNode::vf07();
          }
          *piVar10 = 0;
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 < iVar2);
    }
    piVar10 = DAT_01941a34;
    puVar9 = (uint *)(DAT_01941a34 + 1);
    if ((int)*puVar9 < 0) {
      *puVar9 = 0;
    }
    if (piVar10[3] < 0) {
      uVar6 = *puVar9;
      iVar2 = *piVar10;
      if (uVar6 != piVar10[3]) {
        puVar9 = (uint *)0x0;
        if ((int)uVar6 < 1) {
          pvVar3 = (void *)piVar10[2];
          if (pvVar3 != (void *)0x0) {
            _eh_vector_destructor_iterator_
                      (pvVar3,4,*(int *)((int)pvVar3 + -4),TableRef_ReleaseEntry);
LAB_006ae981:
                    /* WARNING: Subroutine does not return */
            Mem_FreeOrRelease((int)pvVar3 + -4,DAT_011e86d8);
          }
        }
        else {
          uVar7 = -(uint)((int)((ulonglong)uVar6 * 4 >> 0x20) != 0) | (uint)((ulonglong)uVar6 * 4);
          puVar5 = (uint *)std::bad_alloc::ctor_dtor
                                     (-(uint)(0xfffffffb < uVar7) | uVar7 + 4,&DAT_011e86e0);
          if (puVar5 != (uint *)0x0) {
            puVar9 = puVar5 + 1;
            *puVar5 = uVar6;
            _eh_vector_constructor_iterator_
                      (puVar9,4,uVar6,(_func_void_void_ptr *)&LAB_006acdb0,TableRef_ReleaseEntry);
          }
          if (piVar10[2] != 0) {
            if (piVar10[3] <= iVar2) {
              iVar2 = piVar10[3];
            }
            while (iVar2 != 0) {
              Handle_AssignNodeRefChecked(piVar10[2] + (iVar2 + -1) * 4);
              iVar2 = iVar2 + -1;
            }
            pvVar3 = (void *)piVar10[2];
            if (pvVar3 != (void *)0x0) {
              _eh_vector_destructor_iterator_
                        (pvVar3,4,*(int *)((int)pvVar3 + -4),TableRef_ReleaseEntry);
              goto LAB_006ae981;
            }
          }
        }
        piVar10[2] = (int)puVar9;
        piVar10[3] = uVar6;
      }
    }
    *piVar10 = 0;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01941a38);
  return;
}



// 006ae9b0  std::bad_alloc::ctor_dtor

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void std::bad_alloc::ctor_dtor(uint param_1)

{
  int iVar1;
  uint uVar2;
  void *pvVar3;
  code *pcVar4;
  float fVar5;
  float fVar6;
  uint3 uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  uint *puVar13;
  undefined4 uVar14;
  LONG LVar15;
  int in_ECX;
  uint uVar16;
  int iVar17;
  int iVar18;
  float unaff_ESI;
  float10 fVar19;
  float fVar20;
  undefined4 uStack_66f0;
  int local_66ec;
  int local_66e8;
  uint local_66e4;
  uint local_66dc;
  int *piStack_66d4;
  int iStack_66d0;
  uint uStack_66cc;
  int iStack_66c8;
  uint uStack_66c4;
  int *local_66bc;
  undefined4 uStack_66b8;
  int iStack_66b4;
  int iStack_66b0;
  undefined **ppuStack_66ac;
  int iStack_66a8;
  undefined4 uStack_66a4;
  undefined4 uStack_66a0;
  undefined8 uStack_669c;
  undefined4 uStack_6694;
  undefined1 *puStack_6690;
  undefined4 uStack_668c;
  undefined4 uStack_6678;
  undefined1 auStack_6674 [4];
  float fStack_6670;
  undefined1 local_6668 [64];
  undefined **ppuStack_6628;
  void *pvStack_6624;
  int iStack_6620;
  undefined4 uStack_661c;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e4a391;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&uStack_66f0;
  uVar8 = DAT_01106d90 ^ (int)register0x00000010 - 0x6700U;
  ExceptionList = &local_c;
  local_66dc = param_1;
  uVar9 = *(uint *)(in_ECX + 0xf8) & 0xffff;
  local_66e8 = (&DAT_011e8cf0)[uVar9 * 2];
  local_66e4 = (&DAT_011e8cf4)[uVar9 * 2];
  if (local_66e4 == *(uint *)(in_ECX + 0xf8)) {
    local_66ec = local_66e8;
  }
  else {
    local_66ec = 0;
  }
  memcpy_s(local_6668,0x40,(void *)(in_ECX + 0x100),0x40);
  iVar12 = *(int *)(in_ECX + 0xf0);
  if (iVar12 != *(int *)(local_66ec + 0x44)) {
    do {
      iVar12 = *(int *)(iVar12 + 8);
      local_66e8 = iVar12;
      if (*(float *)(in_ECX + 0x208) < *(float *)(iVar12 + 0x10)) break;
      iVar18 = *(int *)(*(int *)(local_66dc + 8) + 4);
      iVar17 = 0;
      if (0 < iVar18) {
        local_66bc = *(int **)(iVar12 + 0x14);
        iVar10 = 0;
        do {
          iVar1 = **(int **)(local_66dc + 8);
          fVar5 = *(float *)(iVar1 + iVar10) - *(float *)(in_ECX + 500);
          fVar6 = *(float *)(iVar1 + 4 + iVar10) - *(float *)(in_ECX + 0x1f8);
          fVar20 = *(float *)(iVar1 + 8 + iVar10) - *(float *)(in_ECX + 0x1fc);
          fVar20 = fVar5 * fVar5 + fVar6 * fVar6 + fVar20 * fVar20;
          if (0.0 <= DAT_011001b4) {
            fVar20 = DAT_011001b4;
          }
          if (((float)local_66bc <= fVar20) && (fVar20 <= *(float *)(iVar12 + 0x18))) {
            fVar19 = (float10)(**(code **)(**(int **)(iVar12 + 0x50) + 0x2c))(in_ECX + 0x100,uVar8);
            if ((float10)0 <= fVar19) {
              ppuStack_6628 = Connect::ParamErrorBase::vftable;
              pvStack_6624 = (void *)0x0;
              iStack_6620 = 0;
              uStack_4 = 0;
              uStack_661c = 0;
              Class_ResetFlags();
              uVar9 = *(uint *)(iVar12 + 0xc) & 0xffff;
              piStack_66d4 = (int *)(&DAT_011e8cf0)[uVar9 * 2];
              iStack_66d0 = (&DAT_011e8cf4)[uVar9 * 2];
              uStack_4 = 1;
              if (iStack_66d0 == *(int *)(iVar12 + 0xc)) {
                piVar11 = piStack_66d4;
              }
              else {
                piVar11 = (int *)0x0;
              }
              piVar11 = (int *)(**(code **)(*piVar11 + 0x38))(&ppuStack_6628);
              local_66bc = piVar11;
              if (0 < iStack_6620) {
                Stub_ReturnVoid();
                iVar12 = Stub_ReturnZero_004811c0(L"failed load, check spew log");
                if (iVar12 != 0) {
                  pcVar4 = (code *)swi(3);
                  (*pcVar4)();
                  return;
                }
              }
              if (piVar11 == (int *)0x0) {
                uVar9 = 0;
                local_66dc = 0;
              }
              else {
                uVar9 = piVar11[1];
                local_66dc = uVar9;
                InterlockedIncrement(piVar11 + 3);
              }
              iVar18 = *(int *)(in_ECX + 0x148);
              iVar12 = iVar18 + 1;
              puStack_8._0_1_ = 2;
              if (*(int *)(in_ECX + 0x14c) < iVar12) {
                *(int *)(in_ECX + 0x14c) = iVar12;
              }
              iStack_66b0 = iVar18;
              if ((*(int *)(in_ECX + 0x154) < iVar12) &&
                 (uVar2 = *(uint *)(in_ECX + 0x14c), local_66e4 = uVar2,
                 uVar2 != *(uint *)(in_ECX + 0x154))) {
                if ((int)uVar2 < 1) {
                  pvVar3 = *(void **)(in_ECX + 0x150);
                  if (pvVar3 != (void *)0x0) {
                    _eh_vector_destructor_iterator_
                              (pvVar3,4,*(int *)((int)pvVar3 + -4),TableRef_ReleaseEntry);
                    /* WARNING: Subroutine does not return */
                    Mem_FreeOrRelease((int)pvVar3 + -4,DAT_011e86d8);
                  }
                  *(undefined4 *)(in_ECX + 0x150) = 0;
                }
                else {
                  uVar16 = -(uint)((int)((ulonglong)uVar2 * 4 >> 0x20) != 0) |
                           (uint)((ulonglong)uVar2 * 4);
                  puVar13 = (uint *)Mem_AllocWithTlsHeap
                                              (-(uint)(0xfffffffb < uVar16) | uVar16 + 4,
                                               DAT_011e86e0);
                  if (puVar13 == (uint *)0x0) {
                    std::exception::exception
                              ((exception *)&ppuStack_66ac,&PTR_s_bad_allocation_011001b8,1);
                    ppuStack_66ac = vftable;
                    /* WARNING: Subroutine does not return */
                    _CxxThrowException(&ppuStack_66ac,(ThrowInfo *)&DAT_01050758);
                  }
                  *puVar13 = uVar2;
                  _eh_vector_constructor_iterator_
                            (puVar13 + 1,4,uVar2,(_func_void_void_ptr *)&LAB_006acdb0,
                             TableRef_ReleaseEntry);
                  if (*(int *)(in_ECX + 0x150) != 0) {
                    iVar12 = *(int *)(in_ECX + 0x154);
                    if (iVar18 < *(int *)(in_ECX + 0x154)) {
                      iVar12 = iVar18;
                    }
                    if (iVar12 != 0) {
                      do {
                        iVar12 = iVar12 + -1;
                        uVar9 = *(uint *)(*(int *)(in_ECX + 0x150) + iVar12 * 4) & 0xffff;
                        uStack_66b8 = (&DAT_011e8cf0)[uVar9 * 2];
                        iStack_66b4 = (&DAT_011e8cf4)[uVar9 * 2];
                        if (iStack_66b4 == *(int *)(*(int *)(in_ECX + 0x150) + iVar12 * 4)) {
                          uVar14 = uStack_66b8;
                        }
                        else {
                          uVar14 = 0;
                        }
                        Handle_AssignNodeRef(uVar14);
                      } while (iVar12 != 0);
                      uVar9 = local_66dc;
                      iVar18 = iStack_66b0;
                    }
                    pvVar3 = *(void **)(in_ECX + 0x150);
                    if (pvVar3 != (void *)0x0) {
                      _eh_vector_destructor_iterator_
                                (pvVar3,4,*(int *)((int)pvVar3 + -4),TableRef_ReleaseEntry);
                    /* WARNING: Subroutine does not return */
                      Mem_FreeOrRelease((int)pvVar3 + -4,DAT_011e86d8);
                    }
                  }
                  *(uint **)(in_ECX + 0x150) = puVar13 + 1;
                }
                *(uint *)(in_ECX + 0x154) = local_66e4;
              }
              uVar2 = local_66dc;
              *(int *)(in_ECX + 0x148) = iVar18 + 1;
              uVar9 = uVar9 & 0xffff;
              iStack_66d0 = (&DAT_011e8cf0)[uVar9 * 2];
              uStack_66cc = (&DAT_011e8cf4)[uVar9 * 2];
              if (uStack_66cc == local_66dc) {
                iVar12 = iStack_66d0;
              }
              else {
                iVar12 = 0;
              }
              Handle_AssignNodeRef(iVar12);
              iStack_66c8 = (&DAT_011e8cf0)[uVar9 * 2];
              uStack_66c4 = (&DAT_011e8cf4)[uVar9 * 2];
              puStack_8 = (undefined1 *)CONCAT31(puStack_8._1_3_,1);
              if (((uStack_66c4 == uVar2) && (iStack_66c8 != 0)) &&
                 (LVar15 = InterlockedDecrement((LONG *)(iStack_66c8 + 0xc)), LVar15 == 0)) {
                TestNode::vf07();
              }
              piVar11 = local_66bc;
              local_66bc[0x3d] = *(int *)(in_ECX + 0xf4);
              *(undefined4 *)(in_ECX + 0xf0) = **(undefined4 **)(in_ECX + 0xf0);
              Mat3x4_CopyFromBlock(local_66ec + 0x20);
              iVar12 = uStack_66f0;
              (**(code **)(**(int **)(uStack_66f0 + 0x70) + 0x2c))(in_ECX + 0x100);
              fVar19 = (float10)(**(code **)(**(int **)(iVar12 + 0x74) + 0x2c))(in_ECX + 0x100);
              uVar7 = Rand_NextWord();
              fStack_6670 = (float)uVar7 * DAT_0126e4b8 * (float)(fVar19 - (float10)unaff_ESI) +
                            unaff_ESI;
              if (0.0 <= fStack_6670) {
                if (1.0 < fStack_6670) {
                  fStack_6670 = 1.0;
                }
              }
              else {
                fStack_6670 = 0.0;
              }
              uStack_66a4 = *(undefined4 *)(local_66e8 + 4);
              iStack_66a8 = in_ECX + 0x1d0;
              uStack_66a0 = *(undefined4 *)(local_66e8 + 8);
              uStack_6694 = *(undefined4 *)(local_66e8 + 0x14);
              uStack_669c = *(undefined8 *)(local_66e8 + 0xc);
              puStack_6690 = auStack_6674;
              uStack_668c = 0;
              uStack_6678 = 0;
              (**(code **)(*piVar11 + 100))(&iStack_66a8);
              uStack_4 = 0xffffffff;
              ppuStack_6628 = Connect::ParamErrorBase::vftable;
              if (pvStack_6624 != (void *)0x0) {
                iVar12 = (int)pvStack_6624 + -4;
                _eh_vector_destructor_iterator_
                          (pvStack_6624,4,*(int *)((int)pvStack_6624 + -4),StrBuf_Release);
                    /* WARNING: Subroutine does not return */
                Mem_FreeOrRelease(iVar12,DAT_011e86d8);
              }
            }
            else {
              *(undefined4 *)(in_ECX + 0xf0) = **(undefined4 **)(in_ECX + 0xf0);
            }
            goto LAB_006af038;
          }
          iVar17 = iVar17 + 1;
          iVar10 = iVar10 + 0xc;
        } while (iVar17 < iVar18);
      }
      *(undefined4 *)(in_ECX + 0xf0) = **(undefined4 **)(in_ECX + 0xf0);
LAB_006af038:
      iVar12 = *(int *)(in_ECX + 0xf0);
    } while (iVar12 != *(int *)(local_66ec + 0x44));
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&uStack_66f0);
  return;
}



// 006af0a0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  undefined4 *puVar1;
  LONG LVar2;
  int local_30 [2];
  undefined4 *local_28;
  undefined **local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4a3e4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_30[1] = 0;
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_24,&PTR_s_bad_allocation_011001b8,1);
    local_24[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_24,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_28 = puVar1;
  WString_Assign(L"PixelStorm::Component");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_30[1] = 1;
  Connect::ClassData::ctor_dtor(local_30,DAT_01279b98,0xb,0x1e,0xb,&DAT_00f3efd8);
  *puVar1 = Connect::NodeClassData::vftable;
  puVar1[8] = PixelStorm_CreateComponent;
  local_4 = 0xffffffff;
  DAT_01941a30 = puVar1;
  if (local_30[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_30[0] + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_30[0] + -4,DAT_011e86d8);
    }
  }
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01941a38);
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x10,DAT_01941a10);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011001b8,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  DAT_01941a34 = puVar1;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01941a38);
  ExceptionList = local_c;
  return;
}



// 006af200  PixelStorm::Component::vf19

void PixelStorm::Component::vf19(undefined4 *param_1)

{
  undefined4 *_Dst;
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
  float *pfVar14;
  uint3 uVar15;
  uint uVar16;
  int iVar17;
  int *piVar18;
  int in_ECX;
  float10 fVar19;
  float fVar20;
  int local_4c;
  
  if (((*(byte *)(in_ECX + 400) & 1) == 0) || (*(double *)(in_ECX + 0x200) == -1.0)) {
    *(undefined8 *)(in_ECX + 0x200) = *(undefined8 *)(DAT_0126deec + 0x30);
  }
  *(uint *)(in_ECX + 400) = *(uint *)(in_ECX + 400) | 1;
  uVar16 = *(uint *)(in_ECX + 0xf8) & 0xffff;
  local_4c = (&DAT_011e8cf0)[uVar16 * 2];
  if ((&DAT_011e8cf4)[uVar16 * 2] != *(int *)(in_ECX + 0xf8)) {
    local_4c = 0;
  }
  if (*(char *)(local_4c + 0x57) != '\0') {
    *(uint *)(in_ECX + 400) = *(uint *)(in_ECX + 400) | 2;
  }
  _Dst = (undefined4 *)(in_ECX + 0x100);
  memcpy_s(_Dst,0x40,(void *)param_1[6],0x40);
  uVar15 = Rand_NextWord();
  fVar20 = (float)uVar15 * DAT_0126e4b8;
  *(float *)(in_ECX + 0x210) = fVar20;
  *(float *)(in_ECX + 0x104) = fVar20;
  *(undefined4 *)(in_ECX + 0x208) = 0;
  fVar19 = (float10)(**(code **)(**(int **)(local_4c + 0x6c) + 0x2c))(_Dst);
  fVar20 = (float)fVar19;
  if (fVar20 < 0.0001) {
    *(undefined4 *)(in_ECX + 0x20c) = 0x3f800000;
    *(undefined4 *)(in_ECX + 0x208) = 0x3f800000;
    *_Dst = 0x3f800000;
    return;
  }
  if (fVar20 < 0.0333333) {
    fVar20 = 0.0333333;
  }
  *(float *)(in_ECX + 0x20c) = 1.0 / fVar20;
  *(undefined4 *)(in_ECX + 0x208) = 0;
  *_Dst = 0;
  pfVar14 = (float *)*param_1;
  fVar20 = *pfVar14;
  fVar1 = pfVar14[3];
  fVar2 = *(float *)(in_ECX + 0x1a0);
  fVar3 = *(float *)(in_ECX + 0x1a4);
  fVar4 = pfVar14[6];
  fVar5 = pfVar14[9];
  fVar6 = pfVar14[4];
  fVar7 = pfVar14[1];
  fVar8 = pfVar14[7];
  fVar9 = pfVar14[10];
  fVar10 = pfVar14[8];
  fVar11 = pfVar14[2];
  fVar12 = pfVar14[5];
  fVar13 = pfVar14[0xb];
  *(float *)(in_ECX + 0x1d0) = fVar20 * fVar2 + fVar1 * fVar3 + fVar4 * *(float *)(in_ECX + 0x1a8);
  *(float *)(in_ECX + 0x1d4) = fVar7 * fVar2 + fVar6 * fVar3 + fVar8 * *(float *)(in_ECX + 0x1a8);
  *(float *)(in_ECX + 0x1d8) = fVar11 * fVar2 + fVar12 * fVar3 + fVar10 * *(float *)(in_ECX + 0x1a8)
  ;
  *(float *)(in_ECX + 0x1dc) =
       *(float *)(in_ECX + 0x1ac) * fVar20 + *(float *)(in_ECX + 0x1b0) * fVar1 +
       *(float *)(in_ECX + 0x1b4) * fVar4;
  *(float *)(in_ECX + 0x1e0) =
       fVar7 * *(float *)(in_ECX + 0x1ac) + fVar6 * *(float *)(in_ECX + 0x1b0) +
       fVar8 * *(float *)(in_ECX + 0x1b4);
  *(float *)(in_ECX + 0x1e4) =
       fVar11 * *(float *)(in_ECX + 0x1ac) + fVar12 * *(float *)(in_ECX + 0x1b0) +
       fVar10 * *(float *)(in_ECX + 0x1b4);
  *(float *)(in_ECX + 0x1e8) =
       *(float *)(in_ECX + 0x1b8) * fVar20 + *(float *)(in_ECX + 0x1bc) * fVar1 +
       *(float *)(in_ECX + 0x1c0) * fVar4;
  *(float *)(in_ECX + 0x1ec) =
       fVar7 * *(float *)(in_ECX + 0x1b8) + fVar6 * *(float *)(in_ECX + 0x1bc) +
       fVar8 * *(float *)(in_ECX + 0x1c0);
  *(float *)(in_ECX + 0x1f0) =
       fVar11 * *(float *)(in_ECX + 0x1b8) + fVar12 * *(float *)(in_ECX + 0x1bc) +
       fVar10 * *(float *)(in_ECX + 0x1c0);
  *(float *)(in_ECX + 500) =
       *(float *)(in_ECX + 0x1c4) * fVar20 + *(float *)(in_ECX + 0x1c8) * fVar1 +
       *(float *)(in_ECX + 0x1cc) * fVar4 + fVar5;
  *(float *)(in_ECX + 0x1f8) =
       fVar7 * *(float *)(in_ECX + 0x1c4) + fVar6 * *(float *)(in_ECX + 0x1c8) +
       fVar8 * *(float *)(in_ECX + 0x1cc) + fVar9;
  *(float *)(in_ECX + 0x1fc) =
       fVar11 * *(float *)(in_ECX + 0x1c4) + fVar12 * *(float *)(in_ECX + 0x1c8) +
       fVar10 * *(float *)(in_ECX + 0x1cc) + fVar13;
  iVar17 = HandleTable_Lookup();
  *(undefined4 *)(in_ECX + 0xf0) = **(undefined4 **)(iVar17 + 0x44);
  std::bad_alloc::ctor_dtor(param_1);
  piVar18 = (int *)Table_LookupValueByKey2();
  (**(code **)(*piVar18 + 0x3c))(_Dst);
  return;
}



// 006af7e0  PixelStorm::Component::vf1A

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint PixelStorm::Component::vf1A(undefined4 *param_1)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  ushort uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  void *pvVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  int iVar17;
  int iVar18;
  char cVar19;
  uint in_EAX;
  int *piVar20;
  int *piVar21;
  uint *puVar22;
  LONG LVar23;
  int *in_ECX;
  float fVar24;
  uint uVar25;
  uint uVar26;
  float unaff_ESI;
  float *pfVar27;
  float10 fVar28;
  float fVar29;
  float fVar30;
  float *pfVar31;
  int iVar32;
  float fStack_2bc;
  float fStack_2b8;
  int *piStack_2b4;
  float fStack_2ac;
  float fStack_2a4;
  float fStack_2a0;
  float fStack_27c;
  float fStack_278;
  float fStack_274;
  float fStack_260;
  float fStack_200;
  float fStack_1fc;
  float fStack_1f8;
  float fStack_1ec;
  float fStack_1e8;
  float fStack_1e4;
  float fStack_1e0;
  float fStack_1dc;
  float fStack_1d8;
  float fStack_1d4;
  float fStack_1d0;
  float fStack_1cc;
  float fStack_1c8;
  float fStack_1c4;
  float fStack_1c0;
  float fStack_1bc;
  float fStack_1b8;
  float fStack_1b4;
  float fStack_1b0;
  int iStack_1ac;
  int iStack_1a8;
  int iStack_1a4;
  int iStack_1a0;
  int iStack_19c;
  int iStack_198;
  int iStack_194;
  int iStack_190;
  float fStack_17c;
  float fStack_178;
  float fStack_174;
  float fStack_170;
  float local_160;
  float local_15c;
  float local_158;
  float local_154;
  float local_150;
  float local_14c;
  float local_148;
  float local_144;
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  float fStack_130;
  float local_120;
  float local_11c;
  float local_118;
  undefined4 local_114;
  int local_110;
  int local_10c;
  int local_108;
  int local_104;
  int local_100;
  int local_fc;
  int local_f8;
  int iStack_f4;
  int iStack_f0;
  int iStack_ec;
  int iStack_e8;
  int iStack_e4;
  int iStack_e0;
  int iStack_dc;
  float fStack_d8;
  float fStack_d4;
  float fStack_d0;
  int iStack_cc;
  int iStack_c8;
  int iStack_c4;
  int iStack_c0;
  int iStack_bc;
  int iStack_b8;
  int iStack_b4;
  int iStack_b0;
  undefined1 auStack_9c [24];
  float *local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined8 local_78;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined1 auStack_5c [8];
  undefined4 local_54;
  
  if ((*(byte *)(in_ECX + 100) & 1) == 0) {
    return in_EAX & 0xffffff00;
  }
  HandleTable_Lookup();
  memcpy_s(in_ECX + 0x40,0x40,(void *)param_1[6],0x40);
  pfVar27 = (float *)*param_1;
  fVar24 = (float)in_ECX[0x68];
  fVar29 = (float)in_ECX[0x69];
  fVar2 = (float)in_ECX[0x6a];
  local_160 = fVar24 * *pfVar27 + fVar29 * pfVar27[3] + fVar2 * pfVar27[6];
  fVar3 = (float)in_ECX[0x6b];
  fVar4 = (float)in_ECX[0x6c];
  local_154 = fVar3 * *pfVar27 + fVar4 * pfVar27[3] + (float)in_ECX[0x6d] * pfVar27[6];
  local_148 = (float)in_ECX[0x6e] * *pfVar27 + (float)in_ECX[0x6f] * pfVar27[3] +
              (float)in_ECX[0x70] * pfVar27[6];
  local_13c = (float)in_ECX[0x71] * *pfVar27 + (float)in_ECX[0x72] * pfVar27[3] +
              (float)in_ECX[0x73] * pfVar27[6] + pfVar27[9];
  local_15c = fVar29 * pfVar27[4] + fVar24 * pfVar27[1] + fVar2 * pfVar27[7];
  local_150 = fVar4 * pfVar27[4] + fVar3 * pfVar27[1] + (float)in_ECX[0x6d] * pfVar27[7];
  local_144 = (float)in_ECX[0x6f] * pfVar27[4] + (float)in_ECX[0x6e] * pfVar27[1] +
              (float)in_ECX[0x70] * pfVar27[7];
  local_138 = (float)in_ECX[0x72] * pfVar27[4] + (float)in_ECX[0x71] * pfVar27[1] +
              (float)in_ECX[0x73] * pfVar27[7] + pfVar27[10];
  local_158 = fVar24 * pfVar27[2] + fVar29 * pfVar27[5] + fVar2 * pfVar27[8];
  local_14c = fVar3 * pfVar27[2] + fVar4 * pfVar27[5] + (float)in_ECX[0x6d] * pfVar27[8];
  local_140 = (float)in_ECX[0x6e] * pfVar27[2] + (float)in_ECX[0x6f] * pfVar27[5] +
              (float)in_ECX[0x70] * pfVar27[8];
  local_134 = (float)in_ECX[0x71] * pfVar27[2] + (float)in_ECX[0x72] * pfVar27[5] +
              (float)in_ECX[0x73] * pfVar27[8] + pfVar27[0xb];
  if ((_DAT_01268d20 & 1) == 0) {
    _DAT_01268d20 = _DAT_01268d20 | 1;
    DAT_01268d10 = 0;
    DAT_01268d14 = 0;
    DAT_01268d18 = 0;
    DAT_01268d1c = 0x3f800000;
  }
  iVar17 = DAT_01268d1c;
  iVar32 = DAT_01268d18;
  iVar10 = DAT_01268d14;
  local_10c = DAT_01268d14;
  local_108 = DAT_01268d18;
  local_110 = DAT_01268d10;
  local_104 = DAT_01268d1c;
  if ((DAT_01277a04 & 1) == 0) {
    DAT_01277a04 = DAT_01277a04 | 1;
    DAT_012779f8 = 0;
    DAT_012779fc = 0;
    DAT_01277a00 = 0;
  }
  local_f8 = DAT_01277a00;
  local_fc = DAT_012779fc;
  local_100 = DAT_012779f8;
  in_ECX[0x5c] = DAT_01268d10;
  in_ECX[0x5d] = iVar10;
  in_ECX[0x5e] = iVar32;
  in_ECX[0x5f] = iVar17;
  in_ECX[0x60] = local_100;
  in_ECX[0x61] = local_fc;
  in_ECX[0x62] = local_f8;
  in_ECX[0x58] = (int)local_13c;
  in_ECX[0x59] = (int)local_138;
  in_ECX[0x5a] = (int)local_134;
  in_ECX[0x5b] = -0x40800000;
  in_ECX[0x40] = in_ECX[0x82];
  local_84 = &local_160;
  in_ECX[0x41] = in_ECX[0x84];
  local_7c = param_1[2];
  local_80 = param_1[1];
  param_1[7] = (float)(*(double *)(DAT_0126deec + 0x30) - *(double *)(in_ECX + 0x80));
  local_78 = *(undefined8 *)(param_1 + 3);
  local_70 = param_1[5];
  local_6c = param_1[6];
  local_68 = param_1[7];
  local_114 = 0xbf800000;
  local_54 = 0;
  local_120 = local_13c;
  local_11c = local_138;
  local_118 = local_134;
  piVar20 = (int *)Table_LookupValueByKey2();
  (**(code **)(*piVar20 + 0x40))(in_ECX + 0x40);
  piVar21 = (int *)Handle_ResolveObject();
  uVar9 = *(ushort *)(in_ECX + 0x50);
  fVar24 = (float)(uint)uVar9;
  fStack_2bc = (float)(uint)uVar9;
  if ((short)in_ECX[0x85] != 0) {
    fStack_2b8 = (float)(uint)*(ushort *)((int)in_ECX + 0x216);
    pfVar27 = (float *)(in_ECX[0x38] +
                       ((uint)*(ushort *)(in_ECX + 0x51) * (int)fStack_2b8 +
                       (uint)*(byte *)(in_ECX + 0x3f)) * 4);
    *(undefined2 *)(in_ECX + 0x85) = 0;
    Obj_CopyState12(in_ECX[0x3d] + 0x90);
    memcpy_s(auStack_5c,0x40,in_ECX + 0x40,0x40);
LAB_006aff15:
    if (pfVar27[1] <= 0.0) {
LAB_006b0f3c:
      (**(code **)(*in_ECX + 0x7c))(pfVar27);
    }
    else {
      fVar29 = (float)param_1[7] * pfVar27[1] + *pfVar27;
      if (1.0 <= fVar29) goto LAB_006b0f3c;
      fVar29 = fVar29 - *pfVar27;
      if (SUB42(fVar24,0) == (short)in_ECX[0x50]) {
        fVar24 = (float)((uint)fStack_2b8 & 0xffff);
      }
      fStack_2bc = (float)((uint)fStack_2b8 & 0xffff);
      *(short *)(in_ECX + 0x85) = (short)in_ECX[0x85] + 1;
      pfVar1 = pfVar27 + 0x11;
      if (((uint)in_ECX[100] >> 2 & 1) == 0) {
        fStack_1c8 = pfVar27[0xd];
        fStack_1c4 = pfVar27[0xe];
        pfVar31 = &fStack_1e0;
        fStack_1c0 = pfVar27[0xf];
        fStack_1e0 = *pfVar1;
        fStack_1dc = pfVar27[0x12];
        fStack_1d8 = pfVar27[0x13];
        (**(code **)(*piVar21 + 0x38))(auStack_5c);
        pfVar27[0xd] = fStack_1e8;
        pfVar27[0xe] = fStack_1e4;
        pfVar27[0xf] = fStack_1e0;
        *pfVar1 = fStack_200;
        pfVar27[0x12] = fStack_1fc;
        pfVar27[0x13] = fStack_1f8;
      }
      else {
        pfVar31 = (float *)param_1[1];
        fVar2 = pfVar31[7];
        fVar3 = pfVar31[10];
        fVar4 = *pfVar31;
        fStack_178 = pfVar31[1];
        fStack_17c = pfVar31[2];
        fStack_200 = pfVar31[5];
        fStack_1fc = pfVar31[8];
        fStack_174 = pfVar31[3];
        fStack_1b0 = pfVar31[4];
        fVar30 = -0.0 - pfVar31[9];
        fVar5 = pfVar31[0xb];
        fVar6 = pfVar31[6];
        fStack_1f8 = (fVar30 * fVar4 - fVar3 * fStack_178) - fVar5 * fStack_17c;
        fVar14 = (fVar30 * fStack_174 - fVar3 * fStack_1b0) - fVar5 * fStack_200;
        fVar15 = (fVar30 * fVar6 - fVar3 * fVar2) - fVar5 * fStack_1fc;
        fVar16 = fStack_178 * pfVar27[5] + fVar4 * pfVar27[4] + fStack_17c * pfVar27[6];
        fStack_1bc = fStack_178 * pfVar27[0xe] + fVar4 * pfVar27[0xd] + fStack_17c * pfVar27[0xf] +
                     fStack_1f8;
        fStack_1b8 = fStack_1b0 * pfVar27[0xe] + fStack_174 * pfVar27[0xd] +
                     fStack_200 * pfVar27[0xf] + fVar14;
        fStack_1b4 = fVar2 * pfVar27[0xe] + fVar6 * pfVar27[0xd] + fStack_1fc * pfVar27[0xf] +
                     fVar15;
        fVar7 = pfVar27[0x12];
        fVar8 = *pfVar1;
        fStack_1d4 = fVar7 * fStack_178 + fVar8 * fVar4 + pfVar27[0x13] * fStack_17c;
        fStack_1d0 = fVar7 * fStack_1b0 + fVar8 * fStack_174 + pfVar27[0x13] * fStack_200;
        fStack_1cc = fVar7 * fVar2 + fVar8 * fVar6 + pfVar27[0x13] * fStack_1fc;
        pfVar31 = &fStack_1d4;
        fStack_170 = fStack_200;
        (**(code **)(*piVar21 + 0x38))(auStack_5c);
        *pfVar1 = fVar15 * fVar30 + fVar14 * unaff_ESI + fStack_1ec * (float)piStack_2b4;
        pfVar27[0x12] = fVar15 * fStack_2bc + fVar14 * fVar24 + fStack_1ec * (float)piVar21;
        pfVar27[0x13] = fVar15 * fStack_2b8 + fVar14 * fVar5 + fStack_1ec * fStack_2ac;
        pfVar27[4] = fVar30 * fStack_278 + unaff_ESI * fStack_27c + (float)piStack_2b4 * fStack_274;
        pfVar27[7] = fVar30 * fVar3 + unaff_ESI * fVar29 + (float)piStack_2b4 * fStack_1fc;
        pfVar27[10] = fVar30 * fStack_260 + unaff_ESI * fVar2 + (float)piStack_2b4 * fVar16;
        pfVar27[0xd] = fStack_1d8 * fVar30 + fStack_1dc * unaff_ESI +
                       fStack_1d4 * (float)piStack_2b4 + (float)piVar20;
        pfVar27[5] = fStack_2bc * fStack_278 + fVar24 * fStack_27c + (float)piVar21 * fStack_274;
        pfVar27[8] = fStack_2bc * fVar3 + fVar24 * fVar29 + (float)piVar21 * fStack_1fc;
        pfVar27[0xb] = fStack_2bc * fStack_260 + fVar24 * fVar2 + (float)piVar21 * fVar16;
        pfVar27[0xe] = fStack_1d8 * fStack_2bc + fStack_1dc * fVar24 + fStack_1d4 * (float)piVar21 +
                       fStack_2a4;
        pfVar27[6] = fStack_2b8 * fStack_278 + fVar5 * fStack_27c + fStack_2ac * fStack_274;
        pfVar27[9] = fStack_2b8 * fVar3 + fVar5 * fVar29 + fStack_2ac * fStack_1fc;
        fVar3 = pfVar27[6];
        pfVar27[0xc] = fStack_2b8 * fStack_260 + fVar5 * fVar2 + fStack_2ac * fVar16;
        fVar2 = pfVar27[4];
        fVar4 = pfVar27[5];
        pfVar27[0xf] = fStack_1d8 * fStack_2b8 + fStack_1dc * fVar5 + fStack_1d4 * fStack_2ac +
                       fStack_2a0;
        fVar5 = 1.0 / SQRT(fVar2 * fVar2 + fVar4 * fVar4 + fVar3 * fVar3);
        pfVar27[4] = fVar2 * fVar5;
        pfVar27[5] = fVar4 * fVar5;
        pfVar27[6] = fVar3 * fVar5;
        fVar2 = pfVar27[7];
        fVar3 = 1.0 / SQRT(fVar2 * fVar2 + pfVar27[8] * pfVar27[8] + pfVar27[9] * pfVar27[9]);
        pfVar27[7] = fVar2 * fVar3;
        pfVar27[8] = fVar3 * pfVar27[8];
        pfVar27[9] = fVar3 * pfVar27[9];
        pfVar27[10] = pfVar27[5] * pfVar27[9] - pfVar27[8] * pfVar27[6];
        pfVar27[0xb] = pfVar27[6] * pfVar27[7] - pfVar27[9] * pfVar27[4];
        pfVar27[0xc] = pfVar27[8] * pfVar27[4] - pfVar27[5] * pfVar27[7];
      }
      (**(code **)((int)*pfVar31 + 0x40))(&local_7c);
      if ((char)piVar21[0x16] != '\0') {
        Matrix_BuildOrthonormalFrame(pfVar1,1,2,0);
      }
      fVar29 = *pfVar27 + fVar29;
      *pfVar27 = fVar29;
      if (1.0 < fVar29) {
        fVar29 = 1.0;
      }
      *pfVar27 = fVar29;
      cVar19 = Tree_IsAncestorOf(DAT_01942114);
      if (cVar19 == '\0') {
        fVar28 = (float10)(**(code **)(**(int **)((int)unaff_ESI + 0x7c) + 0x2c))(auStack_5c);
        pfVar27[0x10] = (float)fVar28;
      }
      else {
        pfVar27[0x10] = 0.1;
      }
      local_13c = pfVar27[0xd];
      local_138 = pfVar27[0xe];
      local_134 = pfVar27[0xf];
      fStack_130 = pfVar27[0x10];
      Interp_BlendSampleWithRadius(in_ECX + 0x58,&local_13c);
      in_ECX[0x5c] = iStack_ec;
      in_ECX[0x5d] = iStack_e8;
      in_ECX[0x5e] = iStack_e4;
      in_ECX[0x5f] = iStack_e0;
      in_ECX[0x60] = iStack_dc;
      in_ECX[0x61] = (int)fStack_d8;
      in_ECX[0x62] = (int)fStack_d4;
      in_ECX[0x58] = local_fc;
      in_ECX[0x59] = local_f8;
      in_ECX[0x5a] = iStack_f4;
      in_ECX[0x5b] = iStack_f0;
    }
    pfVar27 = pfVar27 + *(ushort *)(in_ECX + 0x51);
    if (fStack_2b8._0_2_ != (short)in_ECX[0x86]) {
      fStack_2b8 = (float)((int)fStack_2b8 + 1);
      if (SUB42(fStack_2b8,0) == (short)in_ECX[0x50]) {
        fStack_2b8 = 0.0;
        pfVar27 = (float *)(in_ECX[0x38] + (uint)*(byte *)(in_ECX + 0x3f) * 4);
      }
      goto LAB_006aff15;
    }
    piVar20 = piStack_2b4;
    uVar9 = fStack_2bc._0_2_;
  }
  fStack_2bc._0_2_ = uVar9;
  *(short *)((int)in_ECX + 0x216) = SUB42(fVar24,0);
  *(ushort *)(in_ECX + 0x86) = fStack_2bc._0_2_;
  (**(code **)(*piVar20 + 0x44))(in_ECX + 0x40);
  Mat3x4_CopyFromBlock(&fStack_178);
  std::bad_alloc::ctor_dtor(param_1);
  iVar10 = in_ECX[0x52];
  if (0 < iVar10) {
    Record44_CopyFrom(in_ECX + 0x58);
    iVar32 = 0;
    if (0 < iVar10) {
      do {
        iVar17 = iVar32 * 4;
        uVar25 = *(uint *)(in_ECX[0x54] + iVar17) & 0xffff;
        piVar20 = (int *)(&DAT_011e8cf0)[uVar25 * 2];
        if (((&DAT_011e8cf4)[uVar25 * 2] == *(int *)(in_ECX[0x54] + iVar17)) &&
           (piVar20 != (int *)0x0)) {
          cVar19 = (**(code **)(*piVar20 + 0x68))(auStack_9c);
          if (cVar19 == '\0') {
            EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01941a38);
            piVar20 = DAT_01941a34;
            iVar11 = in_ECX[0x54];
            iVar12 = *DAT_01941a34;
            uVar25 = iVar12 + 1;
            puVar22 = (uint *)(DAT_01941a34 + 1);
            if (DAT_01941a34[1] < (int)uVar25) {
              *puVar22 = uVar25;
            }
            if ((piVar20[3] < (int)uVar25) && (uVar25 = *puVar22, uVar25 != piVar20[3])) {
              if ((int)uVar25 < 1) {
                pvVar13 = (void *)piVar20[2];
                if (pvVar13 != (void *)0x0) {
                  _eh_vector_destructor_iterator_
                            (pvVar13,4,*(int *)((int)pvVar13 + -4),TableRef_ReleaseEntry);
                    /* WARNING: Subroutine does not return */
                  Mem_FreeOrRelease((int *)((int)pvVar13 + -4),DAT_011e86d8);
                }
                piVar20[2] = 0;
              }
              else {
                uVar26 = -(uint)((int)((ulonglong)uVar25 * 4 >> 0x20) != 0) |
                         (uint)((ulonglong)uVar25 * 4);
                puVar22 = (uint *)std::bad_alloc::ctor_dtor
                                            (-(uint)(0xfffffffb < uVar26) | uVar26 + 4,&DAT_011e86e0
                                            );
                if (puVar22 == (uint *)0x0) {
                  puVar22 = (uint *)0x0;
                }
                else {
                  *puVar22 = uVar25;
                  puVar22 = puVar22 + 1;
                  _eh_vector_constructor_iterator_
                            (puVar22,4,uVar25,(_func_void_void_ptr *)&LAB_006acdb0,
                             TableRef_ReleaseEntry);
                }
                if (piVar20[2] != 0) {
                  iVar18 = iVar12;
                  if (piVar20[3] <= iVar12) {
                    iVar18 = piVar20[3];
                  }
                  while (iVar18 != 0) {
                    Handle_AssignNodeRefChecked(piVar20[2] + (iVar18 + -1) * 4);
                    iVar18 = iVar18 + -1;
                  }
                  pvVar13 = (void *)piVar20[2];
                  if (pvVar13 != (void *)0x0) {
                    _eh_vector_destructor_iterator_
                              (pvVar13,4,*(int *)((int)pvVar13 + -4),TableRef_ReleaseEntry);
                    /* WARNING: Subroutine does not return */
                    Mem_FreeOrRelease((int)pvVar13 + -4,DAT_011e86d8);
                  }
                }
                piVar20[2] = (int)puVar22;
              }
              piVar20[3] = uVar25;
            }
            *piVar20 = iVar12 + 1;
            Handle_AssignNodeRefChecked(iVar11 + iVar17);
            puVar22 = (uint *)(in_ECX[0x54] + iVar32 * 4);
            if ((((&DAT_011e8cf4)[(*puVar22 & 0xffff) * 2] == *puVar22) &&
                ((&DAT_011e8cf0)[(*puVar22 & 0xffff) * 2] != 0)) &&
               (LVar23 = InterlockedDecrement
                                   ((LONG *)((&DAT_011e8cf0)[(*puVar22 & 0xffff) * 2] + 0xc)),
               LVar23 == 0)) {
              TestNode::vf07();
            }
            *puVar22 = 0;
            LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01941a38);
          }
          else {
            fStack_d8 = fStack_1b8;
            fStack_d4 = fStack_1b4;
            fStack_d0 = fStack_1b0;
            iStack_cc = iStack_1ac;
            iStack_c8 = iStack_1a8;
            iStack_c4 = iStack_1a4;
            iStack_c0 = iStack_1a0;
            iStack_bc = iStack_19c;
            iStack_b8 = iStack_198;
            iStack_b4 = iStack_194;
            iStack_b0 = iStack_190;
            Sphere_MergeOrCopy(&fStack_d8,piVar20 + 0x58);
          }
        }
        iVar32 = iVar32 + 1;
      } while (iVar32 < iVar10);
    }
    in_ECX[0x5c] = iStack_1a8;
    in_ECX[0x5d] = iStack_1a4;
    in_ECX[0x5e] = iStack_1a0;
    in_ECX[0x5f] = iStack_19c;
    in_ECX[0x60] = iStack_198;
    in_ECX[0x61] = iStack_194;
    in_ECX[0x62] = iStack_190;
    in_ECX[0x58] = (int)fStack_1b8;
    in_ECX[0x59] = (int)fStack_1b4;
    in_ECX[0x5a] = (int)fStack_1b0;
    in_ECX[0x5b] = iStack_1ac;
  }
  *(undefined8 *)(in_ECX + 0x80) = *(undefined8 *)(DAT_0126deec + 0x30);
  fVar24 = (float)in_ECX[0x83] * (float)param_1[7] + (float)in_ECX[0x82];
  in_ECX[0x82] = (int)fVar24;
  if (1.0 <= fVar24) {
    in_ECX[0x82] = 0x3f800000;
    if (((uint)in_ECX[100] >> 1 & 1) != 0) {
      (**(code **)(*in_ECX + 100))(param_1);
      return in_ECX[100] & 1;
    }
    cVar19 = (**(code **)(*in_ECX + 0x74))();
    if (cVar19 != '\0') {
      (**(code **)(*in_ECX + 0x70))();
    }
  }
  return in_ECX[100] & 1;
}



// 006b14d0  Shutdown_ReleaseDat01941a54

/* AI name (med): releases global via vtable, clears pointer */

void Shutdown_ReleaseDat01941a54(void)

{
  if (DAT_01941a54 != (undefined4 *)0x0) {
    (**(code **)*DAT_01941a54)(1);
  }
  DAT_01941a54 = (undefined4 *)0x0;
  return;
}



// 006b1530  PixelStorm::Function::ctor_dtor

void PixelStorm::Function::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  uint uVar2;
  int *piVar3;
  undefined1 auStackY_a0 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e4a408;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStackY_a0 + 0x84);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  local_4 = 0;
  if (in_ECX[2] != 0) {
    uVar2 = 0;
    piVar3 = in_ECX + 3;
    do {
      if ((int *)*piVar3 == (int *)0x0) break;
      (**(code **)(*(int *)*piVar3 + 0x10))(uVar1);
      uVar2 = uVar2 + 1;
      piVar3 = piVar3 + 1;
    } while (uVar2 < 4);
  }
  local_4 = 0xffffffff;
  Stub_NoopD();
  ExceptionList = local_c;
  return;
}



// 006b15c0  Obj_ReleaseEntries

/* AI name (med): Calls vtable release on each entry, clears slots */

void Obj_ReleaseEntries(void)

{
  int in_ECX;
  int *piVar1;
  undefined4 *puVar2;
  
  if (*(int *)(in_ECX + 8) != 0) {
    piVar1 = *(int **)(in_ECX + 0xc);
    puVar2 = (undefined4 *)(in_ECX + 0xc);
    do {
      (**(code **)(*piVar1 + 0x10))();
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
      piVar1 = piVar1 + 2;
    } while (piVar1 != (int *)0x0);
    *(undefined4 *)(in_ECX + 8) = 0;
  }
  return;
}



// 006b1640  PixelStorm::Function::vf03

void PixelStorm::Function::vf03(void)

{
  return;
}



// 006b1650  PixelStorm::Function::vf05

undefined4 PixelStorm::Function::vf05(void)

{
  return 0;
}



// 006b1660  PixelStorm::Function::vf06

undefined4 PixelStorm::Function::vf06(void)

{
  return 0;
}



// 006b1670  PixelStorm::Function::vf07

void PixelStorm::Function::vf07(void)

{
  return;
}



// 006b1680  PixelStorm::Function::vf08

void PixelStorm::Function::vf08(void)

{
  return;
}



// 006b16b0  std::bad_alloc::ctor_dtor

undefined4 * std::bad_alloc::ctor_dtor(void)

{
  undefined4 *puVar1;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4a43b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x1c,DAT_01941a28);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011001e0,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  Obj_StoreField04(DAT_01941a54);
  *puVar1 = PixelStorm::Function::vftable;
  puVar1[2] = 0;
  *(undefined8 *)(puVar1 + 3) = 0;
  *(undefined8 *)(puVar1 + 5) = 0;
  ExceptionList = local_c;
  return puVar1;
}



// 006b1760  PixelStorm::Function::vf00

void PixelStorm::Function::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 006b1790  PixelStorm::Function::vf0B

float10 PixelStorm::Function::vf0B(int param_1)

{
  byte bVar1;
  int in_ECX;
  byte *pbVar2;
  undefined4 *puVar3;
  int *piVar4;
  float10 fVar5;
  float local_c;
  int local_8;
  
  puVar3 = (undefined4 *)(in_ECX + 0xc);
  piVar4 = (int *)*puVar3;
  local_c = 0.0;
  pbVar2 = (byte *)(in_ECX + 8);
  local_8 = 4;
  do {
    bVar1 = *pbVar2;
    pbVar2 = pbVar2 + 1;
    fVar5 = (float10)(**(code **)(*piVar4 + 0x2c))(*(undefined4 *)(param_1 + (bVar1 & 0x1f) * 4));
    bVar1 = bVar1 >> 5;
    puVar3 = puVar3 + 1;
    if ((bVar1 & 3) == 0) {
      local_c = (float)fVar5 + local_c;
    }
    else if ((bVar1 & 3) == 1) {
      local_c = (float)fVar5 * local_c;
    }
    local_8 = local_8 + -1;
    if (local_8 != 0) {
      piVar4 = (int *)*puVar3;
    }
  } while ((piVar4 != (int *)0x0) && (local_8 != 0));
  return (float10)local_c;
}



// 006b1850  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e4a484;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011001e0,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = puVar1;
  WString_Assign(L"PixelStorm::Function");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(local_24,DAT_01941a20,0xb,0x5d,1,&DAT_00f3f0a0);
  *puVar1 = PixelStorm::PixyClassData::vftable;
  puVar1[8] = ctor_dtor;
  DAT_01941a54 = puVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 006b1950  PixelStorm::Function::vf01

void PixelStorm::Function::vf01(int *param_1,int *param_2,int param_3)

{
  byte *pbVar1;
  int *piVar2;
  undefined4 uVar3;
  int in_ECX;
  int iVar4;
  undefined4 *puVar5;
  byte *pbVar6;
  int *piStack_20;
  undefined1 *puStack_1c;
  int iStack_18;
  undefined1 local_4 [4];
  
  iStack_18 = param_3;
  puStack_1c = (undefined1 *)DAT_01941a54;
  piStack_20 = param_2;
  puStack_1c = (undefined1 *)Table_FindIndexBinary();
  piStack_20 = param_1;
  Stub_NoOp2();
  if (*(int *)(param_3 + 0xc) < 1) {
    iStack_18 = 4;
    puStack_1c = local_4;
    piStack_20 = (int *)0x6b1998;
    (**(code **)(*param_1 + 0x18))();
    piStack_20 = (int *)0x1;
    pbVar1 = (byte *)(in_ECX + 8);
    pbVar6 = pbVar1;
    piVar2 = (int *)(**(code **)(*param_1 + 0x18))(pbVar1);
    piVar2 = (int *)(**(code **)(*piVar2 + 0x18))(in_ECX + 9);
    piVar2 = (int *)(**(code **)(*piVar2 + 0x18))(in_ECX + 10,1);
    (**(code **)(*piVar2 + 0x18))(in_ECX + 0xb,1);
    *pbVar1 = *pbVar1 & 0x9f;
    (**(code **)(*param_1 + 0x18))(&piStack_20,4);
    if (*(int *)pbVar1 != 0) {
      iVar4 = 0;
      puVar5 = (undefined4 *)(in_ECX + 0xc);
      do {
        uVar3 = ClassFactory_CreateObject(param_1,pbVar6,DAT_01941a2c);
        *puVar5 = uVar3;
        iVar4 = iVar4 + 1;
        puVar5 = puVar5 + 1;
      } while (iVar4 < 1);
    }
  }
  return;
}



// 006b1a30  PixelStorm::Function::vf02

void PixelStorm::Function::vf02(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int in_ECX;
  int iVar4;
  int iVar5;
  int *piStack_20;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  int *piStack_14;
  
  iVar2 = param_2;
  piVar1 = param_1;
  piStack_14 = param_1;
  puStack_18 = (undefined4 *)0x6b1a44;
  Stream_WriteFieldDword();
  if (*(int *)(iVar2 + 0xc) < 1) {
    piStack_14 = (int *)0x4;
    puStack_18 = &param_1;
    param_1 = (int *)0x1;
    uStack_1c = 0x6b1a67;
    (**(code **)(*piVar1 + 0x1c))();
    uStack_1c = 1;
    piStack_20 = (int *)(in_ECX + 8);
    piVar3 = (int *)(**(code **)(*piVar1 + 0x1c))();
    iVar5 = in_ECX + 9;
    piVar3 = (int *)(**(code **)(*piVar3 + 0x1c))(iVar5,1);
    piVar3 = (int *)(**(code **)(*piVar3 + 0x1c))(in_ECX + 10,1);
    (**(code **)(*piVar3 + 0x1c))(in_ECX + 0xb,1);
    piStack_20 = (int *)0x0;
    if (*(int *)(in_ECX + 8) != 0) {
      piVar3 = (int *)(in_ECX + 0xc);
      do {
        if (*piVar3 == 0) break;
        piStack_20 = (int *)((int)piStack_20 + 1);
        piVar3 = piVar3 + 1;
      } while (piStack_20 < (int *)0x4);
    }
    (**(code **)(*piVar1 + 0x1c))(&piStack_20,4);
    iVar4 = 0;
    if (0 < iVar5) {
      do {
        Stream_WriteLengthPrefixed(piVar1,iVar2);
        iVar4 = iVar4 + 1;
      } while (iVar4 < iVar5);
    }
  }
  return;
}



// 006b1b00  PixelStorm::Function::vf09

undefined4 PixelStorm::Function::vf09(undefined4 param_1)

{
  String_AssignCStr("<empty>");
  return param_1;
}



// 006b1b30  PixelStorm::Function::vf0A

undefined4 PixelStorm::Function::vf0A(int param_1)

{
  LONG LVar1;
  
  if (param_1 == 0) {
    return 0;
  }
  LVar1 = InterlockedDecrement((LONG *)(param_1 + -4));
  if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease((LONG *)(param_1 + -4),DAT_011e86d8);
  }
  return 0;
}



// 006b20f0  Mat4_FromPackedFloats

/* AI name (med): copies 11 floats into 4x4 matrix layout */

void Mat4_FromPackedFloats(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  uVar1 = param_1[2];
  in_ECX[3] = 0;
  in_ECX[2] = uVar1;
  in_ECX[4] = param_1[3];
  in_ECX[5] = param_1[4];
  uVar1 = param_1[5];
  in_ECX[7] = 0;
  in_ECX[6] = uVar1;
  in_ECX[8] = param_1[6];
  in_ECX[9] = param_1[7];
  uVar1 = param_1[8];
  in_ECX[0xb] = 0;
  in_ECX[10] = uVar1;
  in_ECX[0xc] = param_1[9];
  in_ECX[0xd] = param_1[10];
  uVar1 = param_1[0xb];
  in_ECX[0xf] = 0x3f800000;
  in_ECX[0xe] = uVar1;
  return;
}



// 006b2170  Obj_FreeMember8

/* AI guess (low): Obj_FreeMember8 - Frees member pointer at +0x8 when non-null
   AI name (med): frees member pointer at offset 8 when non-null */

void Obj_FreeMember8(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*(int *)(in_ECX + 8),DAT_011e86d8);
  }
  return;
}



// 006b2190  List_ClearAndFree

/* AI name (med): Clears list nodes and frees list sentinel */

void List_ClearAndFree(void)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  
  piVar1 = *(int **)(in_ECX + 4);
  iVar2 = *piVar1;
  *piVar1 = (int)piVar1;
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  if (iVar2 != *(int *)(in_ECX + 4)) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(iVar2,DAT_011e86d8);
  }
  return;
}



// 006b23f0  Obj_DestroyAndFree_006b23f0

/* AI name (med): cleanup helper then frees owned object */

void Obj_DestroyAndFree_006b23f0(void)

{
  int in_ECX;
  
  List_ClearAndFree();
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// 006b2460  List_ClearHeadAndFree

/* AI name (med): Unlinks all nodes, resets count, frees old head */

void List_ClearHeadAndFree(void)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  
  piVar1 = *(int **)(in_ECX + 4);
  iVar2 = *piVar1;
  *piVar1 = (int)piVar1;
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  if (iVar2 != *(int *)(in_ECX + 4)) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(iVar2,DAT_011e86d8);
  }
  return;
}



// 006b2720  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  int iVar1;
  undefined **local_c [3];
  
  iVar1 = Mem_AllocWithTlsHeap(0xc,DAT_01941a14);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_01100228,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  *(int *)iVar1 = iVar1;
  if ((int *)(iVar1 + 4) != (int *)0x0) {
    *(int *)(iVar1 + 4) = iVar1;
  }
  return;
}



// 006b2770  Class_DestroyMember4

/* AI name (med): Helper call then frees member at +4 */

void Class_DestroyMember4(void)

{
  int in_ECX;
  
  List_ClearHeadAndFree();
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// 006b2790  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  int iVar1;
  undefined **local_c [3];
  
  iVar1 = Mem_AllocWithTlsHeap(0xc,DAT_01941a14);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_01100228,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  *(int *)iVar1 = iVar1;
  if ((int *)(iVar1 + 4) != (int *)0x0) {
    *(int *)(iVar1 + 4) = iVar1;
  }
  return;
}



// 006b27e0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0xc,DAT_01941a14);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_01100228,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  *puVar1 = param_1;
  if (puVar1 + 1 != (undefined4 *)0x0) {
    puVar1[1] = param_2;
  }
  if (puVar1 + 2 != (undefined4 *)0x0) {
    puVar1[2] = *param_3;
  }
  return;
}



// 006b2850  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(uint param_1)

{
  int in_ECX;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4a4a9;
  local_c = ExceptionList;
  if (0x3fffffffU - *(int *)(in_ECX + 8) < param_1) {
    ExceptionList = &local_c;
    std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
    basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_50,"list<T> too long");
    local_4 = 0;
    logic_error::ctor_dtor(local_50);
    local_34[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_34,(ThrowInfo *)&DAT_010509d0);
  }
  *(uint *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_1;
  return;
}



// 006b28f0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0xc,DAT_01941a14);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_01100228,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  *puVar1 = param_1;
  if (puVar1 + 1 != (undefined4 *)0x0) {
    puVar1[1] = param_2;
  }
  if (puVar1 + 2 != (undefined4 *)0x0) {
    puVar1[2] = *param_3;
  }
  return;
}



// 006b2960  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(uint param_1)

{
  int in_ECX;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4a4d9;
  local_c = ExceptionList;
  if (0x3fffffffU - *(int *)(in_ECX + 8) < param_1) {
    ExceptionList = &local_c;
    std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
    basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_50,"list<T> too long");
    local_4 = 0;
    logic_error::ctor_dtor(local_50);
    local_34[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_34,(ThrowInfo *)&DAT_010509d0);
  }
  *(uint *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_1;
  return;
}



// 006b2a00  Lists_ClearLocked

/* AI name (med): Under critical section, clears two node lists */

void Lists_ClearLocked(void)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x44));
  piVar1 = (int *)**(int **)(in_ECX + 0x1c);
  if (piVar1 != *(int **)(in_ECX + 0x1c)) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*(undefined4 *)(piVar1[2] + 4),DAT_01941a14);
  }
  piVar1 = *(int **)(in_ECX + 0x1c);
  iVar2 = *piVar1;
  *piVar1 = (int)piVar1;
  *(int *)(*(int *)(in_ECX + 0x1c) + 4) = *(int *)(in_ECX + 0x1c);
  *(undefined4 *)(in_ECX + 0x20) = 0;
  if (iVar2 != *(int *)(in_ECX + 0x1c)) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(iVar2,DAT_011e86d8);
  }
  piVar1 = (int *)**(int **)(in_ECX + 0x10);
  if (piVar1 != *(int **)(in_ECX + 0x10)) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*(undefined4 *)(piVar1[2] + 4),DAT_01941a14);
  }
  piVar1 = *(int **)(in_ECX + 0x10);
  iVar2 = *piVar1;
  *piVar1 = (int)piVar1;
  *(int *)(*(int *)(in_ECX + 0x10) + 4) = *(int *)(in_ECX + 0x10);
  *(undefined4 *)(in_ECX + 0x14) = 0;
  if (iVar2 != *(int *)(in_ECX + 0x10)) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(iVar2,DAT_011e86d8);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x44));
  return;
}



// 006b2b10  List_FindActiveByKey

/* AI name (med): locks list and searches for active entry by key */

undefined1 List_FindActiveByKey(int param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int *piVar1;
  int iVar2;
  int *piVar3;
  int in_ECX;
  undefined1 uVar4;
  
  uVar4 = 0;
  if ((*(int *)(in_ECX + 8) == 0) || (*(char *)(DAT_01277b7c + 0xe0) != '\0')) {
    return 0;
  }
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x44);
  EnterCriticalSection(lpCriticalSection);
  piVar1 = *(int **)(in_ECX + 4);
  piVar3 = (int *)*piVar1;
  if (piVar3 != piVar1) {
    while (((iVar2 = piVar3[2], iVar2 == 0 || (*(char *)(iVar2 + 0x228) == '\0')) ||
           (*(int *)(*(int *)(iVar2 + 0x26c) + 300) != param_1))) {
      piVar3 = (int *)*piVar3;
      if (piVar3 == piVar1) {
        LeaveCriticalSection(lpCriticalSection);
        return 0;
      }
    }
    uVar4 = 1;
  }
  LeaveCriticalSection(lpCriticalSection);
  return uVar4;
}



// 006b2ba0  Timing_UpdateFrameDelta

/* AI name (med): QueryPerformanceCounter frame timing, sets scale factor */

undefined1 Timing_UpdateFrameDelta(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int *piVar7;
  int in_ECX;
  float10 extraout_ST0;
  float fVar8;
  double dVar9;
  int **ppiVar10;
  undefined4 uVar11;
  int *piStack_1bc;
  int *piStack_1b8;
  char *pcStack_1b4;
  int *piStack_1b0;
  int *piStack_1ac;
  char *pcStack_1a8;
  int *piStack_1a4;
  undefined1 uStack_181;
  undefined1 auStack_17c [7];
  undefined1 local_175;
  int *local_174;
  int local_170;
  uint local_16c;
  char *local_168;
  void *local_164;
  int local_160;
  uint local_15c;
  int local_158;
  void *pvStack_154;
  undefined8 local_150;
  int *local_144;
  int local_140;
  undefined4 uStack_138;
  undefined1 auStack_10c [228];
  void *pvStack_28;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e4a50b;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  local_175 = 0;
  if ((*(int *)(in_ECX + 8) != 0) && (*(char *)(DAT_01277b7c + 0xe0) == '\0')) {
    local_144 = (int *)DAT_0127967c[1];
    local_158 = in_ECX;
    if (param_2 == 0) {
      local_150 = (double)w_QueryPerformanceCounter();
      Math_ScaleInt64ToFloat();
      local_150 = (double)extraout_ST0;
      dVar9 = local_150 - *(double *)(in_ECX + 0x28);
      *(double *)(in_ECX + 0x28) = (double)extraout_ST0;
      if (0.0344828 <= dVar9) {
        if (0.0416667 <= dVar9) {
          fVar8 = 0.0;
        }
        else {
          fVar8 = (float)((1.0 / dVar9 - 24.0) / 5.0);
        }
      }
      else {
        fVar8 = 1.0;
      }
      *(float *)(in_ECX + 0x30) = fVar8;
    }
    if (*(int *)(in_ECX + 8) != 0) {
      local_150 = (double)CONCAT44(local_150._4_4_,(LPCRITICAL_SECTION)(in_ECX + 0x44));
      EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x44));
      local_14 = 0;
      if (*(int *)(in_ECX + 0x38) < 0) {
        *(undefined4 *)(in_ECX + 0x38) = 0;
      }
      if ((int)*(void **)(in_ECX + 0x40) < 0) {
        local_164 = *(void **)(in_ECX + 0x38);
        iVar1 = *(int *)(in_ECX + 0x34);
        if (local_164 != *(void **)(in_ECX + 0x40)) {
          if ((int)local_164 < 1) {
                    /* WARNING: Subroutine does not return */
            Mem_FreeOrRelease();
          }
          iVar4 = std::bad_alloc::ctor_dtor();
          if (*(int *)(in_ECX + 0x3c) != 0) {
            iVar3 = *(int *)(in_ECX + 0x40);
            if (iVar1 < *(int *)(in_ECX + 0x40)) {
              iVar3 = iVar1;
            }
            while (iVar3 != 0) {
              *(undefined4 *)(iVar4 + (iVar3 + -1) * 4) =
                   *(undefined4 *)(*(int *)(in_ECX + 0x3c) + -4 + iVar3 * 4);
              iVar3 = iVar3 + -1;
            }
                    /* WARNING: Subroutine does not return */
            Mem_FreeOrRelease();
          }
          *(int *)(in_ECX + 0x3c) = iVar4;
          *(void **)(in_ECX + 0x40) = local_164;
        }
      }
      *(undefined4 *)(in_ECX + 0x34) = 0;
      local_174 = (int *)**(int **)(in_ECX + 4);
      if (local_174 != *(int **)(in_ECX + 4)) {
        do {
          local_164 = (void *)local_174[2];
          if ((local_164 != (void *)0x0) && (*(char *)((int)local_164 + 0x228) != '\0')) {
            local_160 = *(int *)(in_ECX + 0x34);
            iVar1 = local_160 + 1;
            if (*(int *)(in_ECX + 0x38) < iVar1) {
              *(int *)(in_ECX + 0x38) = iVar1;
            }
            if ((*(int *)(in_ECX + 0x40) < iVar1) &&
               (iVar1 = *(int *)(in_ECX + 0x38), iVar1 != *(int *)(in_ECX + 0x40))) {
              if (iVar1 < 1) {
                    /* WARNING: Subroutine does not return */
                Mem_FreeOrRelease();
              }
              iVar4 = std::bad_alloc::ctor_dtor();
              if (*(int *)(in_ECX + 0x3c) != 0) {
                iVar1 = *(int *)(in_ECX + 0x40);
                if (local_160 < *(int *)(in_ECX + 0x40)) {
                  iVar1 = local_160;
                }
                while (iVar1 != 0) {
                  *(undefined4 *)(iVar4 + (iVar1 + -1) * 4) =
                       *(undefined4 *)(*(int *)(in_ECX + 0x3c) + -4 + iVar1 * 4);
                  iVar1 = iVar1 + -1;
                }
                    /* WARNING: Subroutine does not return */
                Mem_FreeOrRelease();
              }
              *(int *)(in_ECX + 0x3c) = iVar4;
              *(int *)(in_ECX + 0x40) = iVar1;
            }
            *(int *)(in_ECX + 0x34) = local_160 + 1;
            *(void **)(*(int *)(in_ECX + 0x3c) + local_160 * 4) = local_164;
          }
          local_174 = (int *)*local_174;
        } while (local_174 != (int *)*(int *)(in_ECX + 4));
      }
      local_14 = 0xffffffff;
      LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x44));
      local_140 = Pool_AllocNextSlot0x38();
      if (local_140 != 0) {
        Obj_InitOnce();
        local_160 = 0;
        if (0 < *(int *)(in_ECX + 0x34)) {
          do {
            iVar1 = *(int *)(*(int *)(in_ECX + 0x3c) + local_160 * 4);
            if (*(int *)(*(int *)(iVar1 + 0x26c) + 0x130) == 3) {
              local_15c = (*(int *)(iVar1 + 0x278) - *(int *)(iVar1 + 0x270)) / 0x30;
              if ((*(uint *)(iVar1 + 0x278) < *(uint *)(iVar1 + 0x27c)) &&
                 (iVar4 = (int)(*(int *)(iVar1 + 0x280) - *(uint *)(iVar1 + 0x27c)) / 0x30,
                 -1 < iVar4)) {
                uVar5 = iVar4 + local_15c;
              }
              else {
                uVar5 = local_15c;
              }
              local_16c = local_15c;
              if (uVar5 < 4) {
                local_16c = 0;
              }
            }
            else {
              local_16c = (uint)*(ushort *)(iVar1 + 0x130);
            }
            if ((*(int *)(*(int *)(iVar1 + 0x26c) + 300) == param_2) && (local_16c != 0)) {
              local_168 = (char *)Table_LookupByHandle();
              Registry_ForEachEntry();
              iVar4 = Entity_CheckVersionMismatch();
              if ((iVar4 != 0) && (iVar4 = Curve_ComputeSegmentParam(), iVar4 != 0)) {
                piStack_1a4 = (int *)local_140;
                pcStack_1a8 = (char *)0x6b2f9c;
                local_170 = Script_BuildParamList();
                if (local_170 != 0) {
                  Obj_InitOnce();
                  local_15c = **(uint **)(*(int *)(local_170 + 0x40) + 0x24);
                  if (local_15c != 0) {
                    HandleTable_Lookup();
                    piStack_1a4 = (int *)0x6b2fe7;
                    Table_GetIdAndFlag();
                    Table_LookupByKeyWord();
                    (**(code **)(*DAT_0127967c + 300))();
                    piVar2 = *(int **)(*(int *)((int)local_174 + 0x40) + 0x18);
                    pcStack_1a8 = (char *)0x6b301f;
                    piStack_1a4 = piVar2;
                    uVar6 = (**(code **)(*piVar2 + 0x28))();
                    pcStack_1a8 = "COLORMULTIPLIER";
                    piStack_1ac = (int *)0x0;
                    pcStack_1b4 = (char *)0x6b3032;
                    piStack_1b0 = piVar2;
                    local_150._4_4_ = uVar6;
                    uVar6 = (**(code **)(*piVar2 + 0x28))();
                    pcStack_1b4 = "CAMERAPOS";
                    local_150 = (double)CONCAT44(local_150._4_4_,uVar6);
                    piStack_1b8 = (int *)0x0;
                    piStack_1bc = piVar2;
                    uVar6 = (**(code **)(*piVar2 + 0x28))();
                    local_150 = (double)CONCAT44(uVar6,(undefined4)local_150);
                    piVar7 = piVar2;
                    local_164 = (void *)(**(code **)(*piVar2 + 0x28))(piVar2,0,"WORLDVIEWMATRIX");
                    local_168 = (char *)(**(code **)(*piVar2 + 0x28))(piVar2,0,"RIGHTNOW");
                    uVar11 = 0;
                    pcStack_1b4 = (char *)(**(code **)(*piVar2 + 0x28))
                                                    (piVar2,0,"PARENTTOWORLDMATRIX");
                    pcStack_1a8 = (char *)(**(code **)(*piVar2 + 0x28))(piVar2,0,"STARTPOS");
                    (**(code **)(*piVar2 + 0x28))(piVar2,0,"UVMULTIPLIERS");
                    pcStack_1a8 = (char *)(**(code **)(*piVar2 + 0x28))(piVar2,0,&DAT_00f3f124);
                    (**(code **)(*piVar2 + 0x88))(piVar2,piStack_1ac,iVar1 + 0x230);
                    (**(code **)(*piVar2 + 0x78))
                              (piVar2,pcStack_1b4,*(undefined4 *)(param_1 + 0x228));
                    (**(code **)(*piVar2 + 0x88))(piVar2,piStack_1bc,iVar1 + 0x240);
                    pcStack_1b4 = *(char **)(param_1 + 0x54);
                    piStack_1b0 = *(int **)(param_1 + 0x58);
                    piStack_1ac = *(int **)(param_1 + 0x5c);
                    pcStack_1a8 = (char *)0x3f800000;
                    (**(code **)(*piVar2 + 0x88))(piVar2,piStack_1b8,&pcStack_1b4);
                    (**(code **)(*piVar2 + 0x78))
                              (piVar2,piVar7,(float)*(double *)(DAT_0126deec + 0x30));
                    Matrix4_CopyFrom(*(undefined4 *)(param_1 + 0x220));
                    ppiVar10 = &piStack_1bc;
                    uVar6 = Mat3x4_CopyFrom(auStack_17c);
                    uVar6 = Mat44_Multiply(auStack_10c,uVar6,ppiVar10);
                    Matrix4_CopyFrom(uVar6);
                    (**(code **)(*piVar2 + 0x98))(piVar2,uVar11,(int)&local_150 + 4);
                    if ((local_168 != (char *)0x0) &&
                       (piVar7 = (int *)Handle_ResolveSelfC(), piVar7 != (int *)0x0)) {
                      (**(code **)(*piVar7 + 0x8c))();
                      Mat4_FromPackedFloats();
                      pcStack_1a8 = (char *)0x6b321f;
                      piStack_1a4 = piVar2;
                      (**(code **)(*piVar2 + 0x98))();
                    }
                    uVar5 = local_16c;
                    local_175 = 1;
                    if (*(int *)(*(int *)(iVar1 + 0x26c) + 0x130) == 3) {
                      piStack_1a4 = (int *)0x6b324d;
                      (**(code **)(*local_144 + 0xe4))();
                      piStack_1a4 = (int *)(*(int *)(iVar1 + 0x26c) + 0xc0);
                      pcStack_1a8 = (char *)uStack_138;
                      piStack_1b0 = (int *)0x6b326a;
                      piStack_1ac = piVar2;
                      (**(code **)(*piVar2 + 0x88))();
                      piStack_1b0 = (int *)(iVar1 + 0x250);
                      pcStack_1b4 = local_168;
                      piStack_1bc = (int *)0x6b3281;
                      piStack_1b8 = piVar2;
                      (**(code **)(*piVar2 + 0x88))();
                      iVar4 = 0;
                      if ((*(uint *)(iVar1 + 0x278) < *(uint *)(iVar1 + 0x27c)) &&
                         (iVar4 = (int)(*(int *)(iVar1 + 0x280) - *(uint *)(iVar1 + 0x27c)) / 0x30,
                         iVar4 < 0)) {
                        iVar4 = 0;
                      }
                      pvStack_154 = (void *)0x0;
                      piStack_1a4 = *(int **)(*(int *)(iVar1 + 0x26c) + 0x158);
                      pcStack_1a8 = (char *)0x0;
                      piStack_1ac = (int *)local_15c;
                      piStack_1b0 = (int *)local_170;
                      pcStack_1b4 = (char *)local_174;
                      piStack_1b8 = (int *)param_1;
                      piStack_1bc = (int *)0x6b32ea;
                      Draw_DispatchPass();
                      local_174 = (int *)((uint)local_174 & 0xffffff00);
                      if (pvStack_154 != (void *)0x0) {
                        if (iVar4 != 0) {
                          piStack_1a4 = (int *)0x6b3316;
                          memcpy(pvStack_154,*(void **)(iVar1 + 0x27c),iVar4 * 0x30);
                        }
                        piStack_1a4 = (int *)0x6b3340;
                        memcpy((void *)(iVar4 * 0x30 + (int)pvStack_154),
                               (void *)(*(int *)(iVar1 + 0x270) + 0x60),local_16c * 0x30);
LAB_006b33a2:
                        pcStack_1a8 = (char *)0x6b33a7;
                        piStack_1a4 = (int *)local_170;
                        Thunk_VCallAc_Global();
                      }
                    }
                    else {
                      local_164 = (void *)0x0;
                      piStack_1a4 = *(int **)(*(int *)(iVar1 + 0x26c) + 0x158);
                      pcStack_1a8 = (char *)0x0;
                      piStack_1ac = (int *)local_15c;
                      piStack_1b0 = (int *)local_170;
                      pcStack_1b4 = (char *)local_174;
                      piStack_1b8 = (int *)param_1;
                      piStack_1bc = (int *)0x6b3379;
                      Draw_DispatchPass();
                      local_174 = (int *)((uint)local_174 & 0xffffff00);
                      if (local_164 != (void *)0x0) {
                        piStack_1a4 = (int *)0x6b339d;
                        memcpy(local_164,*(void **)(iVar1 + 0x270),uVar5 * 0x30);
                        goto LAB_006b33a2;
                      }
                    }
                    in_ECX = local_158;
                  }
                }
              }
            }
            local_160 = local_160 + 1;
          } while (local_160 < *(int *)(in_ECX + 0x34));
        }
        piStack_1a4 = (int *)0x6b33d8;
        (**(code **)(*local_144 + 0xe4))();
        piStack_1a4 = (int *)0x6b33e5;
        (**(code **)(*DAT_0127967c + 0x24))();
        ExceptionList = pvStack_28;
        return uStack_181;
      }
    }
  }
  ExceptionList = local_1c;
  return 0;
}



// 006b3410  List_UnlinkNode

/* AI name (med): Unlinks node from doubly linked list */

void List_UnlinkNode(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  piVar2 = (int *)**(int **)(in_ECX + 4);
  do {
    while( true ) {
      piVar1 = piVar2;
      if (piVar1 == *(int **)(in_ECX + 4)) {
        return;
      }
      if (piVar1[2] == *param_1) break;
      piVar2 = (int *)*piVar1;
    }
    piVar2 = (int *)*piVar1;
  } while (piVar1 == *(int **)(in_ECX + 4));
  *(int **)piVar1[1] = (int *)*piVar1;
  *(int *)(*piVar1 + 4) = piVar1[1];
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(piVar1,DAT_011e86d8);
}



// 006b3560  Obj_InitWithAllocDefault

/* AI guess (low): Obj_InitWithAllocDefault - Allocates helper object, zeroes count field
   AI name (med): allocates helper object, zeroes count field */

void Obj_InitWithAllocDefault(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 006b3580  Obj_DestroyAndFreeField4

/* AI guess (low): Obj_DestroyAndFreeField4 - calls helper then frees field 4
   AI name (med): calls list clear then frees field 4 */

void Obj_DestroyAndFreeField4(void)

{
  int in_ECX;
  
  List_ClearHeadAndFree();
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// 006b35e0  Alloc_CheckedCtor

/* AI guess (low): Alloc_CheckedCtor - Allocation with bad_alloc constructor check
   AI name (med): allocation with bad_alloc constructor check */

void Alloc_CheckedCtor(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 006b3600  Obj_DestroyAndFree

/* AI name (med): calls cleanup then frees member */

void Obj_DestroyAndFree(void)

{
  int in_ECX;
  
  List_ClearAndFree();
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// 006b3660  Ring_InitBuffers

/* AI name (med): Allocates buffers, critical section, sizes 0x200 */

void Ring_InitBuffers(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  undefined1 auStackY_ac [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4a564;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar2 = std::bad_alloc::ctor_dtor(DAT_01106d90 ^ (uint)(auStackY_ac + 0x8c));
  *(undefined4 *)(in_ECX + 4) = uVar2;
  *(undefined4 *)(in_ECX + 8) = 0;
  local_4 = 0;
  uVar2 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 0x10) = uVar2;
  *(undefined4 *)(in_ECX + 0x14) = 0;
  local_4._0_1_ = 1;
  uVar2 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 0x1c) = uVar2;
  *(undefined4 *)(in_ECX + 0x20) = 0;
  *(undefined4 *)(in_ECX + 0x34) = 0;
  *(undefined4 *)(in_ECX + 0x38) = 0;
  *(undefined4 *)(in_ECX + 0x3c) = 0;
  *(undefined4 *)(in_ECX + 0x40) = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x44));
  local_4 = CONCAT31(local_4._1_3_,4);
  if (0x200 < *(int *)(in_ECX + 0x34)) {
    *(undefined4 *)(in_ECX + 0x34) = 0x200;
  }
  if (*(int *)(in_ECX + 0x40) < 0x201) {
LAB_006b3748:
    *(undefined4 *)(in_ECX + 0x38) = 0x200;
    *(undefined8 *)(in_ECX + 0x28) = 0;
    ExceptionList = local_c;
    return;
  }
  iVar3 = std::bad_alloc::ctor_dtor(0x800,&DAT_01941a14);
  if (*(int *)(in_ECX + 0x3c) == 0) {
    *(int *)(in_ECX + 0x3c) = iVar3;
    *(undefined4 *)(in_ECX + 0x40) = 0x200;
    goto LAB_006b3748;
  }
  iVar4 = *(int *)(in_ECX + 0x40);
  if (iVar4 < 0x201) {
    if (iVar4 == 0) goto LAB_006b3733;
  }
  else {
    iVar4 = 0x200;
  }
  do {
    iVar1 = iVar4 * 4;
    iVar4 = iVar4 + -1;
    *(undefined4 *)(iVar3 + iVar4 * 4) = *(undefined4 *)(*(int *)(in_ECX + 0x3c) + -4 + iVar1);
  } while (iVar4 != 0);
LAB_006b3733:
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x3c),DAT_011e86d8);
}



// 006b3770  Obj_DestroyCriticalSection

/* AI name (med): deletes critical section, frees owned buffers */

void Obj_DestroyCriticalSection(void)

{
  int in_ECX;
  
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x44));
  if (*(int *)(in_ECX + 0x3c) == 0) {
    List_ClearAndFree();
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x1c),DAT_011e86d8);
  }
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(*(int *)(in_ECX + 0x3c),DAT_011e86d8);
}



// 006b3800  Netlib_RebuildSlotArrays

/* AI name (med): Rebuilds 0x30 and 0xc stride slot arrays under lock */

void Netlib_RebuildSlotArrays(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  uint *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  int in_ECX;
  undefined4 *puVar8;
  int local_1c;
  uint *local_18;
  LPCRITICAL_SECTION local_14;
  LPCRITICAL_SECTION local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4a588;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_14 = (LPCRITICAL_SECTION)(in_ECX + 0x44);
  local_10 = local_14;
  EnterCriticalSection(local_14);
  iVar2 = param_1;
  piVar1 = *(int **)(in_ECX + 0x1c);
  piVar3 = (int *)*piVar1;
  local_4 = 0;
  if (piVar3 != piVar1) {
    do {
      puVar4 = (uint *)piVar3[2];
      if (*puVar4 == (uint)*(ushort *)(param_1 + 0x130)) {
        local_18 = puVar4;
        if (piVar3 != piVar1) {
          *(int *)piVar3[1] = *piVar3;
          *(int *)(*piVar3 + 4) = piVar3[1];
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease(piVar3,DAT_011e86d8);
        }
        if (puVar4 != (uint *)0x0) goto LAB_006b391f;
        break;
      }
      piVar3 = (int *)*piVar3;
    } while (piVar3 != piVar1);
  }
  puVar4 = (uint *)Mem_AllocWithTlsHeap(0xc,DAT_01941a14);
  *puVar4 = (uint)*(ushort *)(iVar2 + 0x130);
  local_18 = puVar4;
  uVar5 = Mem_AllocWithTlsHeap((uint)*(ushort *)(iVar2 + 0x130) * 0x30,DAT_01941a14);
  puVar4[1] = uVar5;
  uVar5 = Mem_AllocWithTlsHeap((uint)*(ushort *)(iVar2 + 0x130) * 0xc,DAT_01941a14);
  puVar4[2] = uVar5;
  memset((void *)puVar4[1],0,(uint)*(ushort *)(iVar2 + 0x130) * 0x30);
  memset((void *)puVar4[2],0,(uint)*(ushort *)(iVar2 + 0x130) * 0xc);
LAB_006b391f:
  uVar5 = puVar4[1];
  puVar6 = (undefined4 *)puVar4[2];
  *(uint *)(iVar2 + 0x27c) = uVar5;
  *(uint *)(iVar2 + 0x278) = uVar5;
  local_1c = 0;
  if (*(short *)(iVar2 + 0x130) != 0) {
    puVar8 = (undefined4 *)(uVar5 + 0x18);
    do {
      local_1c = local_1c + 1;
      puVar8[1] = 0;
      *puVar8 = 0;
      puVar8[5] = 0;
      *puVar6 = 0;
      puVar6[1] = 0x42c80000;
      *(undefined1 *)(puVar6 + 2) = 0;
      puVar8 = puVar8 + 0xc;
      puVar6 = puVar6 + 3;
    } while (local_1c < (int)(uint)*(ushort *)(iVar2 + 0x130));
  }
  *(uint *)(iVar2 + 0x270) = puVar4[1];
  *(uint *)(iVar2 + 0x274) = (uint)*(ushort *)(iVar2 + 0x130) * 0x30 + puVar4[1];
  *(uint *)(iVar2 + 0x284) = puVar4[2];
  iVar2 = *(int *)(in_ECX + 0x10);
  iVar7 = std::bad_alloc::ctor_dtor(iVar2,*(undefined4 *)(iVar2 + 4),&local_18);
  std::length_error::ctor_dtor(1);
  *(int *)(iVar2 + 4) = iVar7;
  **(int **)(iVar7 + 4) = iVar7;
  iVar2 = *(int *)(in_ECX + 4);
  iVar7 = std::bad_alloc::ctor_dtor(iVar2,*(undefined4 *)(iVar2 + 4),&param_1);
  std::length_error::ctor_dtor(1);
  *(int *)(iVar2 + 4) = iVar7;
  **(int **)(iVar7 + 4) = iVar7;
  LeaveCriticalSection(local_14);
  ExceptionList = local_c;
  return;
}



// 006b3a20  Party_RemoveEntriesByKey

/* AI name (med): removes matching list entries under critical section */

void Party_RemoveEntriesByKey(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  LPCRITICAL_SECTION lpCriticalSection;
  int local_18;
  LPCRITICAL_SECTION local_14;
  LPCRITICAL_SECTION local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4a5b8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x44);
  local_14 = lpCriticalSection;
  local_10 = lpCriticalSection;
  EnterCriticalSection(lpCriticalSection);
  piVar1 = *(int **)(in_ECX + 4);
  piVar2 = (int *)*piVar1;
  iVar4 = 0;
  local_4 = 0;
  if (piVar2 != piVar1) {
    do {
      if (piVar2[2] == param_1) {
        iVar4 = iVar4 + 1;
      }
      piVar2 = (int *)*piVar2;
    } while (piVar2 != piVar1);
    if (iVar4 != 0) {
      piVar1 = *(int **)(in_ECX + 0x10);
      piVar2 = (int *)*piVar1;
      if (piVar2 != piVar1) {
        do {
          iVar4 = piVar2[2];
          if (*(int *)(iVar4 + 4) == *(int *)(param_1 + 0x270)) {
            local_18 = iVar4;
            if (piVar2 != *(int **)(in_ECX + 0x10)) {
              *(int *)piVar2[1] = *piVar2;
              *(int *)(*piVar2 + 4) = piVar2[1];
                    /* WARNING: Subroutine does not return */
              Mem_FreeOrRelease(piVar2,DAT_011e86d8);
            }
            iVar4 = *(int *)(in_ECX + 0x1c);
            iVar3 = std::bad_alloc::ctor_dtor(iVar4,*(undefined4 *)(iVar4 + 4),&local_18);
            std::length_error::ctor_dtor(1);
            *(int *)(iVar4 + 4) = iVar3;
            **(int **)(iVar3 + 4) = iVar3;
            lpCriticalSection = local_14;
            break;
          }
          piVar2 = (int *)*piVar2;
        } while (piVar2 != piVar1);
      }
      List_UnlinkNode(&param_1);
    }
  }
  LeaveCriticalSection(lpCriticalSection);
  ExceptionList = local_c;
  return;
}



// 006b3bb0  Rand_ScaledFloat

/* AI guess (low): Get_ScaledValue - scales helper result by global float constant
   AI name (med): scales random helper result by global float constant */

float10 Rand_ScaledFloat(void)

{
  uint3 uVar1;
  
  uVar1 = Rand_LaggedFibonacci();
  return (float10)((float)uVar1 * DAT_01942798);
}



// 006b3bd0  Singleton_ReleaseD

/* AI guess (low): Singleton_ReleaseD - Deletes global object via vtable and clears pointer
   AI name (med): deletes global object via vtable, clears pointer */

void Singleton_ReleaseD(void)

{
  if (DAT_01941a5c != (undefined4 *)0x0) {
    (**(code **)*DAT_01941a5c)(1);
  }
  DAT_01941a5c = (undefined4 *)0x0;
  return;
}



// 006b3c00  PixelStorm::HighCapacityComponent::vf01

void PixelStorm::HighCapacityComponent::vf01(void)

{
  return;
}



// 006b3c10  PixelStorm::HighCapacityComponent::vf02

void PixelStorm::HighCapacityComponent::vf02(void)

{
  return;
}



// 006b3c20  PixelStorm::HighCapacityComponent::vf13

void PixelStorm::HighCapacityComponent::vf13(void)

{
  return;
}



// 006b3c50  Struct_CopyAssignMixed

/* AI name (med): Copy-assign of dwords and bytes from source */

void Struct_CopyAssignMixed(undefined4 *param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  in_ECX[3] = param_1[3];
  in_ECX[4] = param_1[4];
  in_ECX[5] = param_1[5];
  in_ECX[6] = param_1[6];
  in_ECX[7] = param_1[7];
  in_ECX[8] = param_1[8];
  in_ECX[9] = param_1[9];
  *(undefined1 *)(in_ECX + 10) = *(undefined1 *)(param_1 + 10);
  *(undefined1 *)((int)in_ECX + 0x29) = *(undefined1 *)((int)param_1 + 0x29);
  *(undefined1 *)((int)in_ECX + 0x2a) = *(undefined1 *)((int)param_1 + 0x2a);
  *(undefined1 *)((int)in_ECX + 0x2b) = *(undefined1 *)((int)param_1 + 0x2b);
  in_ECX[0xb] = param_1[0xb];
  return;
}



// 006b3cc0  PixelStorm::HighCapacityComponent::vf1C

void PixelStorm::HighCapacityComponent::vf1C(void)

{
  int in_ECX;
  
  if ((*(byte *)(in_ECX + 0x180) & 1) != 0) {
    Party_RemoveEntriesByKey(in_ECX);
  }
  *(uint *)(in_ECX + 0x180) = *(uint *)(in_ECX + 0x180) & 0xfffffffe;
  *(undefined1 *)(in_ECX + 0x260) = 0;
  *(undefined2 *)(in_ECX + 0x206) = *(undefined2 *)(in_ECX + 0x130);
  *(undefined2 *)(in_ECX + 0x208) = *(undefined2 *)(in_ECX + 0x130);
  *(undefined2 *)(in_ECX + 0x204) = 0;
  return;
}



// 006b3d10  PixelStorm::HighCapacityComponent::vf12

void PixelStorm::HighCapacityComponent::vf12(void)

{
  return;
}



// 006b3d20  PixelStorm_UpdateFromBakedModule

/* AI name (med): RTTI cast to BakedModule, computes blend and resets fields */

void PixelStorm_UpdateFromBakedModule(int param_1)

{
  int iVar1;
  float fVar2;
  uint3 uVar3;
  undefined4 uVar4;
  int in_ECX;
  
  uVar4 = __RTDynamicCast(param_1,0,&PixelStorm::BakedModule::RTTI_Type_Descriptor,
                          &PixelStorm::HighCapacityRenderer::RTTI_Type_Descriptor,0);
  *(undefined4 *)(in_ECX + 0x26c) = uVar4;
  uVar3 = Rand_NextWord();
  iVar1 = *(int *)(in_ECX + 0x26c);
  fVar2 = (*(float *)(iVar1 + 0xe4) - *(float *)(iVar1 + 0xe0)) * (float)uVar3 * DAT_0126e4b8 +
          *(float *)(iVar1 + 0xe0);
  *(float *)(in_ECX + 0x220) = fVar2;
  if (fVar2 <= 0.0) {
    *(undefined1 *)(in_ECX + 0x228) = 1;
  }
  else {
    *(undefined1 *)(in_ECX + 0x228) = 0;
  }
  *(undefined4 *)(in_ECX + 0x224) = 0;
  *(undefined4 *)(in_ECX + 0x210) = *(undefined4 *)(iVar1 + 0xd4);
  *(undefined4 *)(in_ECX + 0x214) = *(undefined4 *)(iVar1 + 0xd8);
  *(undefined4 *)(in_ECX + 0x218) = *(undefined4 *)(iVar1 + 0xdc);
  if (*(char *)(param_1 + 0x4f) == '\0') {
    *(uint *)(in_ECX + 0x180) = *(uint *)(in_ECX + 0x180) & 0xfffffffd;
    *(undefined1 *)(in_ECX + 0x260) = 0;
  }
  else {
    *(uint *)(in_ECX + 0x180) = *(uint *)(in_ECX + 0x180) | 2;
    *(undefined1 *)(in_ECX + 0x260) = 1;
  }
  *(undefined4 *)(in_ECX + 0x21c) = 0;
  *(undefined4 *)(in_ECX + 0x1f8) = 0;
  *(undefined2 *)(in_ECX + 0x204) = 0;
  *(undefined8 *)(in_ECX + 0x1f0) = 0xbff0000000000000;
  *(undefined4 *)(in_ECX + 400) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x194) = 0;
  *(undefined4 *)(in_ECX + 0x198) = 0;
  *(undefined4 *)(in_ECX + 0x19c) = 0;
  *(undefined4 *)(in_ECX + 0x1a0) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x1a4) = 0;
  *(undefined4 *)(in_ECX + 0x1a8) = 0;
  *(undefined4 *)(in_ECX + 0x1ac) = 0;
  *(undefined4 *)(in_ECX + 0x1b0) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x1b4) = 0;
  *(undefined4 *)(in_ECX + 0x1b8) = 0;
  *(undefined4 *)(in_ECX + 0x1bc) = 0;
  *(undefined4 *)(in_ECX + 0x1c0) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x1c4) = 0;
  *(undefined4 *)(in_ECX + 0x1c8) = 0;
  *(undefined4 *)(in_ECX + 0x1cc) = 0;
  *(undefined4 *)(in_ECX + 0x1d0) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x1d4) = 0;
  *(undefined4 *)(in_ECX + 0x1d8) = 0;
  *(undefined4 *)(in_ECX + 0x1dc) = 0;
  *(undefined4 *)(in_ECX + 0x1e0) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x1e4) = 0;
  *(undefined4 *)(in_ECX + 0x1e8) = 0;
  *(undefined4 *)(in_ECX + 0x1ec) = 0;
  iVar1 = *(int *)(in_ECX + 0x26c);
  *(undefined2 *)(in_ECX + 0x130) = *(undefined2 *)(iVar1 + 0x60);
  *(undefined4 *)(in_ECX + 0x230) = *(undefined4 *)(iVar1 + 0xa0);
  *(undefined4 *)(in_ECX + 0x234) = *(undefined4 *)(iVar1 + 0xa4);
  *(undefined4 *)(in_ECX + 0x238) = *(undefined4 *)(iVar1 + 0xa8);
  *(undefined4 *)(in_ECX + 0x23c) = *(undefined4 *)(iVar1 + 0xac);
  iVar1 = *(int *)(in_ECX + 0x26c);
  *(undefined4 *)(in_ECX + 0x240) = *(undefined4 *)(iVar1 + 0xb0);
  *(undefined4 *)(in_ECX + 0x244) = *(undefined4 *)(iVar1 + 0xb4);
  *(undefined4 *)(in_ECX + 0x248) = *(undefined4 *)(iVar1 + 0xb8);
  *(undefined4 *)(in_ECX + 0x24c) = *(undefined4 *)(iVar1 + 0xbc);
  *(float *)(in_ECX + 0x268) = (float)*(int *)(*(int *)(in_ECX + 0x26c) + 0x134);
  *(undefined4 *)(in_ECX + 0x264) = *(undefined4 *)(*(int *)(in_ECX + 0x26c) + 0x140);
  return;
}



// 006b4010  IdTable_LookupValueD

/* AI name (med): same table lookup as 00441f30 */

undefined4 IdTable_LookupValueD(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 006b4080  w_InterlockedIncrement

void w_InterlockedIncrement(int param_1)

{
  undefined4 *in_ECX;
  
  if (param_1 == 0) {
    *in_ECX = 0;
    return;
  }
  *in_ECX = *(undefined4 *)(param_1 + 4);
  InterlockedIncrement((LONG *)(param_1 + 0xc));
  return;
}



// 006b40b0  TableRef_ReleaseEntry
// (thunk/external - skipped)

// 006b4190  Class_FreeOwnedPtr8

/* AI name (med): frees pointer at +8 */

void Class_FreeOwnedPtr8(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*(int *)(in_ECX + 8),DAT_011e86d8);
  }
  return;
}



// 006b41b0  Buf_FreeField8

/* AI guess (low): Buf_FreeField8 - frees pointer at offset 8
   AI name (med): frees pointer at offset 8 */

void Buf_FreeField8(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*(int *)(in_ECX + 8),DAT_011e86d8);
  }
  return;
}



// 006b41d0  PixelStorm::HighCapacityComponent::vf19

void PixelStorm::HighCapacityComponent::vf19(undefined4 *param_1)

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
  int iVar14;
  float *pfVar15;
  uint3 uVar16;
  int in_ECX;
  float fVar17;
  
  if (((*(byte *)(in_ECX + 0x180) & 1) == 0) || (*(double *)(in_ECX + 0x1f0) == -1.0)) {
    *(undefined8 *)(in_ECX + 0x1f0) = *(undefined8 *)(DAT_0126deec + 0x30);
  }
  iVar14 = *(int *)(in_ECX + 0x26c);
  *(uint *)(in_ECX + 0x180) = *(uint *)(in_ECX + 0x180) | 1;
  if (*(char *)(iVar14 + 0x15c) == '\0') {
    fVar17 = 1.0;
    if (*(char *)(iVar14 + 0x15d) != '\0') {
      fVar17 = *(float *)(iVar14 + 0xf4) * *(float *)(DAT_01941a58 + 0x30) +
               *(float *)(iVar14 + 0xf8);
    }
    fVar17 = *(float *)(in_ECX + 0x214) * fVar17 + *(float *)(in_ECX + 0x21c);
  }
  else {
    uVar16 = Rand_LaggedFibonacci();
    if (*(float *)(in_ECX + 0x214) <= (float)uVar16 * DAT_01942798) goto LAB_006b42d5;
    fVar17 = 1.0;
  }
  *(float *)(in_ECX + 0x21c) = fVar17;
LAB_006b42d5:
  *(float *)(in_ECX + 0x1fc) = 1.0 / *(float *)(in_ECX + 0x210);
  *(undefined4 *)(in_ECX + 0x1f8) = 0;
  *(undefined4 *)(in_ECX + 0xf0) = 0;
  if (*(int *)(in_ECX + 0x278) == 0) {
    *(undefined4 *)(in_ECX + 0x278) = *(undefined4 *)(in_ECX + 0x270);
  }
  pfVar15 = (float *)*param_1;
  fVar17 = *pfVar15;
  fVar1 = pfVar15[3];
  fVar2 = *(float *)(in_ECX + 400);
  fVar3 = *(float *)(in_ECX + 0x194);
  fVar4 = pfVar15[6];
  fVar5 = pfVar15[7];
  fVar6 = pfVar15[1];
  fVar7 = pfVar15[9];
  fVar8 = pfVar15[4];
  fVar9 = pfVar15[10];
  fVar10 = pfVar15[8];
  fVar11 = pfVar15[2];
  fVar12 = pfVar15[5];
  fVar13 = pfVar15[0xb];
  *(float *)(in_ECX + 0x1c0) = fVar17 * fVar2 + fVar1 * fVar3 + fVar4 * *(float *)(in_ECX + 0x198);
  *(float *)(in_ECX + 0x1c4) = fVar6 * fVar2 + fVar8 * fVar3 + fVar5 * *(float *)(in_ECX + 0x198);
  *(float *)(in_ECX + 0x1c8) = fVar11 * fVar2 + fVar12 * fVar3 + fVar10 * *(float *)(in_ECX + 0x198)
  ;
  *(float *)(in_ECX + 0x1cc) =
       *(float *)(in_ECX + 0x19c) * fVar17 + *(float *)(in_ECX + 0x1a0) * fVar1 +
       *(float *)(in_ECX + 0x1a4) * fVar4;
  *(float *)(in_ECX + 0x1d0) =
       fVar6 * *(float *)(in_ECX + 0x19c) + fVar8 * *(float *)(in_ECX + 0x1a0) +
       fVar5 * *(float *)(in_ECX + 0x1a4);
  *(float *)(in_ECX + 0x1d4) =
       fVar11 * *(float *)(in_ECX + 0x19c) + fVar12 * *(float *)(in_ECX + 0x1a0) +
       fVar10 * *(float *)(in_ECX + 0x1a4);
  *(float *)(in_ECX + 0x1d8) =
       *(float *)(in_ECX + 0x1a8) * fVar17 + *(float *)(in_ECX + 0x1ac) * fVar1 +
       *(float *)(in_ECX + 0x1b0) * fVar4;
  *(float *)(in_ECX + 0x1dc) =
       fVar6 * *(float *)(in_ECX + 0x1a8) + fVar8 * *(float *)(in_ECX + 0x1ac) +
       fVar5 * *(float *)(in_ECX + 0x1b0);
  *(float *)(in_ECX + 0x1e0) =
       fVar11 * *(float *)(in_ECX + 0x1a8) + fVar12 * *(float *)(in_ECX + 0x1ac) +
       fVar10 * *(float *)(in_ECX + 0x1b0);
  *(float *)(in_ECX + 0x1e4) =
       *(float *)(in_ECX + 0x1b4) * fVar17 + *(float *)(in_ECX + 0x1b8) * fVar1 +
       *(float *)(in_ECX + 0x1bc) * fVar4 + fVar7;
  *(float *)(in_ECX + 0x1e8) =
       fVar6 * *(float *)(in_ECX + 0x1b4) + fVar8 * *(float *)(in_ECX + 0x1b8) +
       fVar5 * *(float *)(in_ECX + 0x1bc) + fVar9;
  *(float *)(in_ECX + 0x1ec) =
       fVar11 * *(float *)(in_ECX + 0x1b4) + fVar12 * *(float *)(in_ECX + 0x1b8) +
       fVar10 * *(float *)(in_ECX + 0x1bc) + fVar13;
  return;
}



// 006b4740  PixelStorm::HighCapacityComponent::vf1A

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * PixelStorm::HighCapacityComponent::vf1A(int param_1)

{
  void *pvVar1;
  int iVar2;
  float fVar3;
  undefined2 uVar4;
  int iVar5;
  char cVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  int *in_ECX;
  uint uVar11;
  int *piVar12;
  int *piVar13;
  float10 fVar14;
  float fVar15;
  int iStack_100;
  int *piStack_d0;
  int iStack_cc;
  int iStack_c8;
  int *piStack_c4;
  int *piStack_c0;
  undefined2 uStack_ac;
  int iStack_a4;
  int iStack_a0;
  int iStack_9c;
  float fStack_94;
  float fStack_90;
  float local_8c;
  int iStack_88;
  int iStack_84;
  int iStack_74;
  undefined1 auStack_58 [8];
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  int local_2c;
  undefined4 local_28;
  void *local_24;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  uStack_14 = 0xffffffff;
  puStack_18 = &LAB_00e4a5eb;
  local_1c = ExceptionList;
  if ((*(byte *)(in_ECX + 0x60) & 1) == 0) {
    return &iStack_100;
  }
  iVar2 = in_ECX[0x4f];
  local_50 = *(undefined4 *)(iVar2 + 0x90);
  local_4c = *(undefined4 *)(iVar2 + 0x94);
  local_48 = *(undefined4 *)(iVar2 + 0x98);
  local_44 = *(undefined4 *)(iVar2 + 0x9c);
  local_40 = *(undefined4 *)(iVar2 + 0xa0);
  local_3c = *(undefined4 *)(iVar2 + 0xa4);
  local_38 = *(undefined4 *)(iVar2 + 0xa8);
  local_34 = *(undefined4 *)(iVar2 + 0xac);
  local_30 = *(undefined4 *)(iVar2 + 0xb0);
  iVar9 = *(int *)(iVar2 + 0xb4);
  local_28 = *(undefined4 *)(iVar2 + 0xb8);
  pvVar1 = *(void **)(iVar2 + 0xbc);
  if ((_DAT_01268d20 & 1) == 0) {
    _DAT_01268d20 = _DAT_01268d20 | 1;
    DAT_01268d10 = 0;
    DAT_01268d14 = 0;
    DAT_01268d18 = 0;
    DAT_01268d1c = 0x3f800000;
  }
  iVar5 = DAT_01268d14;
  iVar2 = DAT_01268d10;
  ExceptionList = &local_1c;
  local_2c = iVar9;
  local_24 = pvVar1;
  piVar7 = (int *)IdTable_LookupValueD();
  (**(code **)(*piVar7 + 0x3c))();
  in_ECX[0x58] = (int)pvVar1;
  in_ECX[0x59] = iStack_74;
  in_ECX[0x5a] = iVar2;
  in_ECX[0x5b] = iVar5;
  in_ECX[0x5c] = (int)fStack_94;
  in_ECX[0x5d] = (int)fStack_90;
  in_ECX[0x5e] = (int)local_8c;
  in_ECX[0x54] = iStack_88;
  in_ECX[0x55] = iStack_84;
  in_ECX[0x56] = iVar9;
  in_ECX[0x57] = (int)SQRT(fStack_90 * fStack_90 + fStack_94 * fStack_94 + local_8c * local_8c);
  if ((*(int *)(in_ECX[0x9b] + 0x134) == 0) || (*(int *)(in_ECX[0x9b] + 0x140) == 0))
  goto LAB_006b523e;
  iStack_100 = 0x6b4a08;
  memcpy_s(in_ECX + 0x3c,0x40,*(void **)(param_1 + 0x18),0x40);
  in_ECX[0x3c] = in_ECX[0x7e];
  in_ECX[0x3d] = in_ECX[0x80];
  *(float *)(param_1 + 0x1c) =
       (float)(*(double *)(DAT_0126deec + 0x30) - *(double *)(in_ECX + 0x7c));
  *(undefined8 *)(in_ECX + 0x7c) = *(undefined8 *)(DAT_0126deec + 0x30);
  if ((char)in_ECX[0x8a] == '\0') {
    fVar15 = *(float *)(param_1 + 0x1c) + (float)in_ECX[0x89];
    in_ECX[0x89] = (int)fVar15;
    if (fVar15 < (float)in_ECX[0x88]) {
      *(undefined2 *)(in_ECX + 0x81) = 1;
      goto LAB_006b523e;
    }
    *(undefined1 *)(in_ECX + 0x8a) = 1;
  }
  iVar9 = in_ECX[0x9b];
  in_ECX[0x90] = *(int *)(iVar9 + 0xb0);
  in_ECX[0x91] = *(int *)(iVar9 + 0xb4);
  in_ECX[0x92] = *(int *)(iVar9 + 0xb8);
  in_ECX[0x93] = *(int *)(iVar9 + 0xbc);
  if (*(float *)(*(int *)(param_1 + 0x18) + 0x2c) <= 0.5) {
    if (0.5 < *(float *)(*(int *)(param_1 + 0x18) + 0x34)) {
      iVar9 = in_ECX[0x9b];
      in_ECX[0x90] = (int)(*(float *)(iVar9 + 0x80) * (float)in_ECX[0x90]);
      in_ECX[0x91] = (int)(*(float *)(iVar9 + 0x84) * (float)in_ECX[0x91]);
      in_ECX[0x92] = (int)(*(float *)(iVar9 + 0x88) * (float)in_ECX[0x92]);
      fVar15 = *(float *)(iVar9 + 0x8c);
      goto LAB_006b4bee;
    }
  }
  else {
    iVar9 = in_ECX[0x9b];
    in_ECX[0x90] = (int)(*(float *)(iVar9 + 0x70) * (float)in_ECX[0x90]);
    in_ECX[0x91] = (int)(*(float *)(iVar9 + 0x74) * (float)in_ECX[0x91]);
    in_ECX[0x92] = (int)(*(float *)(iVar9 + 0x78) * (float)in_ECX[0x92]);
    fVar15 = *(float *)(iVar9 + 0x7c);
LAB_006b4bee:
    in_ECX[0x93] = (int)(fVar15 * (float)in_ECX[0x93]);
  }
  iVar9 = in_ECX[0x9b];
  fVar15 = 1.0;
  if (*(char *)(iVar9 + 0x15d) != '\0') {
    fVar15 = *(float *)(iVar9 + 0xf4) * *(float *)(DAT_01941a58 + 0x30) + *(float *)(iVar9 + 0xf8);
  }
  fVar15 = (float)in_ECX[0x86] * *(float *)(param_1 + 0x1c) * fVar15 + (float)in_ECX[0x87];
  in_ECX[0x87] = (int)fVar15;
  if ((*(int *)(iVar9 + 0x130) == 3) && (1.0 < fVar15)) {
    in_ECX[0x87] = 0x3f800000;
  }
  if (1.0 <= (float)in_ECX[0x7e]) {
    in_ECX[0x87] = 0;
  }
  fVar15 = (float)*(double *)(DAT_0126deec + 0x30);
  iStack_c8 = (int)(float)in_ECX[0x87];
  in_ECX[0x87] = (int)((float)in_ECX[0x87] - (float)iStack_c8);
  uVar4 = 0;
  uStack_ac = 0;
  in_ECX[0xa3] = *(int *)(param_1 + 0x30);
  w_InterlockedIncrement();
  piStack_d0 = (int *)in_ECX[0x9c];
  local_1c = (void *)0x0;
  in_ECX[0xa2] = 0;
  if (piStack_d0 != (int *)0x0) {
    uVar11 = (uint)*(ushort *)(in_ECX + 0x4c);
    piVar13 = (int *)in_ECX[0xa1];
    piStack_c0 = piStack_d0 + 0x20;
    piVar7 = piVar13 + uVar11 * 3;
    piStack_c4 = piVar13 + 0x20;
    piVar12 = piStack_d0 + uVar11 * 0xc;
    iStack_cc = 0;
    uStack_ac = uVar4;
    if (*(int *)(in_ECX[0x9b] + 0x130) == 3) {
      iStack_a4 = 0;
      iStack_a0 = 0;
      iStack_9c = 0;
      if (uVar11 != 0) {
        piVar10 = piStack_d0 + 0x10;
        do {
          if (piStack_c0 < piVar12) {
            piStack_c0 = piStack_c0 + 0x20;
          }
          if (piStack_c4 < piVar7) {
            piStack_c4 = piStack_c4 + 0x20;
          }
          fVar3 = (float)piVar13[1] * (fVar15 - (float)piVar10[-10]);
          if (fVar3 <= 1.0) {
            if ((*(int *)(in_ECX[0x9b] + 0x138) + -1) * *(int *)(in_ECX[0x9b] + 0x134) < *piVar13) {
              *piVar13 = 0;
            }
            uStack_ac = 1;
            piVar10[-6] = *(int *)(in_ECX[0x99] +
                                  ((int)((float)in_ECX[0x9a] * fVar3) + *piVar13) * 4);
            in_ECX[0xa2] = iStack_cc + -2;
            *(undefined1 *)(piVar13 + 2) = 1;
            in_ECX[0xa0] = (int)piStack_d0;
          }
          else {
            if ((char)piVar13[2] != '\0') {
              in_ECX[0x9f] = (int)(piVar10 + 8);
              *(undefined1 *)(piVar13 + 2) = 0;
            }
            piVar8 = (int *)IdTable_LookupValueD();
            if ((iStack_c8 != 0) &&
               ((piStack_d0 == (int *)in_ECX[0x9e] || ((int *)in_ECX[0xa0] == (int *)in_ECX[0x9e])))
               ) {
              HandleTable_AddRef();
              iStack_100 = in_ECX[0x9b];
              (**(code **)(*piVar8 + 0x38))(auStack_58,fVar15);
              iVar9 = Rand_LaggedFibonacci();
              *piVar13 = (iVar9 % (*(int *)(in_ECX[0x9b] + 0x138) + -1)) *
                         *(int *)(in_ECX[0x9b] + 0x134);
              fVar14 = (float10)Rand_ScaledFloat();
              iStack_c8 = iStack_c8 + -1;
              piVar10[-5] = (int)(float)fVar14;
              if (*(char *)((int)in_ECX + 0x229) == '\0') {
                *(undefined1 *)((int)in_ECX + 0x229) = 1;
                in_ECX[0x94] = *piStack_d0;
                in_ECX[0x95] = piVar10[-0xf];
                in_ECX[0x96] = piVar10[-0xe];
              }
              piVar8 = piStack_d0;
              if (iStack_cc == *(ushort *)(in_ECX + 0x4c) - 2) {
                Struct_CopyAssignMixed();
                piVar8 = (int *)(in_ECX[0x9c] + 0x60);
              }
              in_ECX[0x9e] = (int)piVar8;
            }
          }
          piVar10[-0xd] = iStack_a4;
          piVar10[-0xc] = iStack_a0;
          piVar10[-0xb] = iStack_9c;
          piVar10[-1] = iStack_a4;
          *piVar10 = iStack_a0;
          piVar10[1] = iStack_9c;
          piVar10[6] = piVar10[-6];
          iStack_a4 = *piStack_d0;
          iStack_a0 = piVar10[-0xf];
          iStack_9c = piVar10[-0xe];
          iStack_cc = iStack_cc + 2;
          piStack_d0 = piStack_d0 + 0x18;
          piVar10 = piVar10 + 0x18;
          piVar13 = piVar13 + 6;
        } while (iStack_cc < (int)(uint)*(ushort *)(in_ECX + 0x4c));
      }
    }
    else if (uVar11 != 0) {
      do {
        if (piStack_c0 < piVar12) {
          piStack_c0 = piStack_c0 + 0x20;
        }
        if (piStack_c4 < piVar7) {
          piStack_c4 = piStack_c4 + 0x20;
        }
        fVar3 = (float)piVar13[1] * (fVar15 - (float)piStack_d0[6]);
        if (fVar3 <= 1.0) {
          if ((*(int *)(in_ECX[0x9b] + 0x138) + -1) * *(int *)(in_ECX[0x9b] + 0x134) < *piVar13) {
            *piVar13 = 0;
          }
          uStack_ac = 1;
          piStack_d0[10] =
               *(int *)(in_ECX[0x99] + ((int)((float)in_ECX[0x9a] * fVar3) + *piVar13) * 4);
        }
        else {
          piVar10 = (int *)IdTable_LookupValueD();
          if (iStack_c8 != 0) {
            HandleTable_AddRef();
            iStack_100 = in_ECX[0x9b];
            (**(code **)(*piVar10 + 0x38))(auStack_58,fVar15);
            iVar9 = Rand_LaggedFibonacci();
            *piVar13 = (iVar9 % (*(int *)(in_ECX[0x9b] + 0x138) + -1)) *
                       *(int *)(in_ECX[0x9b] + 0x134);
            fVar14 = (float10)Rand_ScaledFloat();
            iStack_c8 = iStack_c8 + -1;
            piStack_d0[0xb] = (int)(float)fVar14;
          }
        }
        iStack_cc = iStack_cc + 1;
        piStack_d0 = piStack_d0 + 0xc;
        piVar13 = piVar13 + 3;
      } while (iStack_cc < (int)(uint)*(ushort *)(in_ECX + 0x4c));
    }
  }
  local_1c = (void *)0xffffffff;
  TableRef_ReleaseEntry();
  *(undefined2 *)(in_ECX + 0x81) = uStack_ac;
  fVar15 = (float)in_ECX[0x7f] * *(float *)(param_1 + 0x1c) + (float)in_ECX[0x7e];
  in_ECX[0x7e] = (int)fVar15;
  if (1.0 <= fVar15) {
    in_ECX[0x7e] = 0x3f800000;
    if (((uint)in_ECX[0x60] >> 1 & 1) == 0) {
      cVar6 = (**(code **)(*in_ECX + 0x74))();
      if (cVar6 != '\0') {
        (**(code **)(*in_ECX + 0x70))();
      }
    }
    else {
      (**(code **)(*in_ECX + 100))();
    }
  }
LAB_006b523e:
  ExceptionList = local_24;
  return (int *)(in_ECX[0x60] & 1);
}



// 006b54e0  PixelStorm::HighCapacityComponent::ctor_dtor

void PixelStorm::HighCapacityComponent::ctor_dtor(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  BakedComponent::ctor_dtor(param_1);
  *in_ECX = vftable;
  in_ECX[0xa4] = 0;
  in_ECX[0xa5] = 0;
  in_ECX[0xa6] = 0;
  in_ECX[0xa7] = 0;
  in_ECX[0xa8] = 0;
  in_ECX[0xa9] = 0;
  in_ECX[0xaa] = 0;
  in_ECX[0xab] = 0;
  in_ECX[0xac] = 0;
  in_ECX[0xad] = 0;
  in_ECX[0xae] = 0;
  in_ECX[0xaf] = 0;
  in_ECX[0x9c] = 0;
  in_ECX[0xa1] = 0;
  in_ECX[0xa3] = 0;
  in_ECX[0xb0] = 0;
  in_ECX[0xa2] = 0;
  *(undefined1 *)((int)in_ECX + 0x229) = 0;
  in_ECX[0x9e] = 0;
  in_ECX[0x9f] = 0;
  in_ECX[0x88] = 0;
  return;
}



// 006b5580  PixelStorm::HighCapacityComponent::ctor_dtor

void PixelStorm::HighCapacityComponent::ctor_dtor(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  void *pvVar5;
  int iVar6;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e4a642;
  local_c = ExceptionList;
  uVar4 = DAT_01106d90 ^ (uint)(auStack_e + -0x12);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  local_4 = 3;
  Party_RemoveEntriesByKey(in_ECX);
  if ((int)in_ECX[0xa5] < 0) {
    in_ECX[0xa5] = 0;
  }
  if ((int)in_ECX[0xa7] < 0) {
    uVar1 = in_ECX[0xa5];
    iVar2 = in_ECX[0xa4];
    if (uVar1 != in_ECX[0xa7]) {
      if ((int)uVar1 < 1) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(in_ECX[0xa6],DAT_011e86d8);
      }
      pvVar5 = (void *)std::bad_alloc::ctor_dtor
                                 (-(uint)((int)((ulonglong)uVar1 * 4 >> 0x20) != 0) |
                                  (uint)((ulonglong)uVar1 * 4),&DAT_011e86e0,uVar4);
      if (pvVar5 == (void *)0x0) {
        pvVar5 = (void *)0x0;
      }
      else {
        _vector_constructor_iterator_(pvVar5,4,uVar1,(_func_void_ptr_void_ptr *)&LAB_006a5020);
      }
      if (in_ECX[0xa6] != 0) {
        iVar6 = in_ECX[0xa7];
        if (iVar2 < (int)in_ECX[0xa7]) {
          iVar6 = iVar2;
        }
        while (iVar6 != 0) {
          iVar2 = (iVar6 + -1) * 4;
          *(undefined4 *)(iVar2 + (int)pvVar5) = *(undefined4 *)(in_ECX[0xa6] + iVar2);
          iVar6 = iVar6 + -1;
        }
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(in_ECX[0xa6],DAT_011e86d8);
      }
      in_ECX[0xa6] = pvVar5;
      in_ECX[0xa7] = uVar1;
    }
  }
  in_ECX[0xa4] = 0;
  if ((int)in_ECX[0xad] < 0) {
    in_ECX[0xad] = 0;
  }
  if ((int)in_ECX[0xaf] < 0) {
    uVar1 = in_ECX[0xad];
    iVar2 = in_ECX[0xac];
    if (uVar1 != in_ECX[0xaf]) {
      if ((int)uVar1 < 1) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(in_ECX[0xae],DAT_011e86d8);
      }
      iVar6 = std::bad_alloc::ctor_dtor
                        (-(uint)((int)((ulonglong)uVar1 * 4 >> 0x20) != 0) |
                         (uint)((ulonglong)uVar1 * 4),&DAT_011e86e0,uVar4);
      if (in_ECX[0xae] != 0) {
        iVar3 = in_ECX[0xaf];
        if (iVar2 < (int)in_ECX[0xaf]) {
          iVar3 = iVar2;
        }
        while (iVar3 != 0) {
          *(undefined4 *)(iVar6 + (iVar3 + -1) * 4) = *(undefined4 *)(in_ECX[0xae] + -4 + iVar3 * 4)
          ;
          iVar3 = iVar3 + -1;
        }
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(in_ECX[0xae],DAT_011e86d8);
      }
      in_ECX[0xae] = iVar6;
      in_ECX[0xaf] = uVar1;
    }
  }
  in_ECX[0xac] = 0;
  in_ECX[0xa3] = 0;
  if (in_ECX[0xae] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0xae],DAT_011e86d8);
  }
  if (in_ECX[0xaa] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0xaa],DAT_011e86d8);
  }
  if (in_ECX[0xa6] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0xa6],DAT_011e86d8);
  }
  local_4 = 0xffffffff;
  BakedComponent::ctor_dtor();
  ExceptionList = local_c;
  return;
}



// 006b57f0  Alloc_HighCapacityComponent

/* AI name (med): allocates 0x2d0 bytes then component ctor */

undefined4 Alloc_HighCapacityComponent(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = std::bad_alloc::ctor_dtor(0x2d0,param_1);
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = PixelStorm::HighCapacityComponent::ctor_dtor(DAT_01941a5c);
  return uVar2;
}



// 006b5820  PixelStorm::HighCapacityComponent::vf00

void PixelStorm::HighCapacityComponent::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 006b5850  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e4a684;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_0110022c,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = puVar1;
  WString_Assign(L"PixelStorm::HighCapacityComponent");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(local_24,DAT_01941a84,0xb,0xa1,0xb,&DAT_00f3f1d4);
  *puVar1 = Connect::NodeClassData::vftable;
  puVar1[8] = Alloc_HighCapacityComponent;
  DAT_01941a5c = puVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 006b5960  Singleton_Release01941a60

/* AI guess (low): Singleton_Release01941a60 - Releases global object if set, clears pointer
   AI name (med): releases global object if set, clears pointer */

void Singleton_Release01941a60(void)

{
  if (DAT_01941a60 != (undefined4 *)0x0) {
    (**(code **)*DAT_01941a60)(1);
  }
  DAT_01941a60 = (undefined4 *)0x0;
  return;
}



// 006b5990  PixelStorm::HighCapacityRenderer::vf0F

undefined4 PixelStorm::HighCapacityRenderer::vf0F(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 in_ECX;
  
  uVar1 = Alloc_HighCapacityComponent(4);
  PixelStorm_UpdateFromBakedModule(in_ECX,param_1);
  Netlib_RebuildSlotArrays(uVar1);
  return uVar1;
}



// 006b59c0  PixelStorm::HighCapacityRenderer::vf12

void PixelStorm::HighCapacityRenderer::vf12(void)

{
  return;
}



// 006b59d0  PixelStorm::HighCapacityRenderer::vf13

void PixelStorm::HighCapacityRenderer::vf13(void)

{
  return;
}



// 006b59f0  TableRef_ReleaseEntry
// (thunk/external - skipped)

// 006b5a00  PixelStorm::HighCapacityRenderer::vf02

void PixelStorm::HighCapacityRenderer::vf02(int *param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  int iVar3;
  int iVar4;
  
  BakedModule::vf02(param_1,param_2);
  if (*(int *)(param_2 + 0xc) < 1) {
    piVar1 = (int *)(**(code **)(*param_1 + 0x1c))(in_ECX + 0xd4,4);
    piVar1 = (int *)(**(code **)(*piVar1 + 0x1c))(in_ECX + 0xd8,4);
    piVar1 = (int *)(**(code **)(*piVar1 + 0x1c))(in_ECX + 0xdc,4);
    piVar1 = (int *)(**(code **)(*piVar1 + 0x1c))(in_ECX + 0xa0,4);
    piVar1 = (int *)(**(code **)(*piVar1 + 0x1c))(in_ECX + 0xa4,4);
    piVar1 = (int *)(**(code **)(*piVar1 + 0x1c))(in_ECX + 0xa8,4);
    piVar1 = (int *)(**(code **)(*piVar1 + 0x1c))(in_ECX + 0x114,4);
    piVar1 = (int *)(**(code **)(*piVar1 + 0x1c))(in_ECX + 0x118,4);
    piVar1 = (int *)(**(code **)(*piVar1 + 0x1c))(in_ECX + 0x11c,4);
    piVar1 = (int *)(**(code **)(*piVar1 + 0x1c))(in_ECX + 0x120,4);
    piVar1 = (int *)(**(code **)(*piVar1 + 0x1c))(in_ECX + 0x124,4);
    piVar1 = (int *)(**(code **)(*piVar1 + 0x1c))(in_ECX + 0x128,4);
    piVar1 = (int *)(**(code **)(*piVar1 + 0x1c))(in_ECX + 0xb0,4);
    iVar4 = in_ECX + 0xb4;
    piVar1 = (int *)(**(code **)(*piVar1 + 0x1c))(iVar4,4);
    piVar1 = (int *)(**(code **)(*piVar1 + 0x1c))(in_ECX + 0xb8,4);
    (**(code **)(*piVar1 + 0x1c))(in_ECX + 0xbc,4);
    piVar1 = (int *)(in_ECX + 0x134);
    piVar2 = (int *)(**(code **)(*param_1 + 0x1c))(piVar1,4);
    (**(code **)(*piVar2 + 0x1c))(in_ECX + 0x138,4);
    if (0 < *(int *)(in_ECX + 0x138) * *piVar1 * 4) {
      iVar3 = 0;
      do {
        piVar2 = (int *)(**(code **)(*param_1 + 0x1c))(*(int *)(in_ECX + 0x140) + 2 + iVar3,1);
        piVar2 = (int *)(**(code **)(*piVar2 + 0x1c))(*(int *)(in_ECX + 0x140) + 1 + iVar3,1);
        piVar2 = (int *)(**(code **)(*piVar2 + 0x1c))(*(int *)(in_ECX + 0x140) + iVar3,1);
        (**(code **)(*piVar2 + 0x1c))(*(int *)(in_ECX + 0x140) + 3 + iVar3,1);
        iVar3 = iVar3 + 4;
      } while (iVar3 < *(int *)(in_ECX + 0x138) * *piVar1 * 4);
    }
    Serialize_WriteRange(param_1,iVar4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 300,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0x15e,1);
    piVar1 = (int *)(**(code **)(*param_1 + 0x1c))(in_ECX + 0x70,4);
    piVar1 = (int *)(**(code **)(*piVar1 + 0x1c))(in_ECX + 0x74,4);
    piVar1 = (int *)(**(code **)(*piVar1 + 0x1c))(in_ECX + 0x78,4);
    piVar1 = (int *)(**(code **)(*piVar1 + 0x1c))(in_ECX + 0x7c,4);
    piVar1 = (int *)(**(code **)(*piVar1 + 0x1c))(in_ECX + 0x80,4);
    piVar1 = (int *)(**(code **)(*piVar1 + 0x1c))(in_ECX + 0x84,4);
    piVar1 = (int *)(**(code **)(*piVar1 + 0x1c))(in_ECX + 0x88,4);
    (**(code **)(*piVar1 + 0x1c))(in_ECX + 0x8c,4);
    piVar1 = (int *)(**(code **)(*param_1 + 0x1c))(in_ECX + 0xe0,4);
    (**(code **)(*piVar1 + 0x1c))(in_ECX + 0xe4,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xd0,4);
    piVar1 = (int *)(**(code **)(*param_1 + 0x1c))(in_ECX + 0x130,4);
    piVar1 = (int *)(**(code **)(*piVar1 + 0x1c))(in_ECX + 0xc0,4);
    (**(code **)(*piVar1 + 0x1c))(in_ECX + 0xc4,4);
    (**(code **)(*param_1 + 0x1c))(in_ECX + 0xf8,4);
  }
  return;
}



// 006b5d90  PixelStorm::HighCapacityRenderer::vf01

void PixelStorm::HighCapacityRenderer::vf01(int *param_1,uint *param_2,int param_3)

{
  float *pfVar1;
  float *pfVar2;
  int *piVar3;
  float fVar4;
  short sVar5;
  int *piVar6;
  int *piVar7;
  undefined4 uVar8;
  int in_ECX;
  int iVar9;
  uint *puVar10;
  undefined4 uVar11;
  undefined1 auStack_6 [6];
  
  BakedModule::vf01(param_1,param_2,param_3);
  if (*(int *)(param_3 + 0xc) < 1) {
    piVar6 = (int *)(**(code **)(*param_1 + 0x18))(in_ECX + 0xd4,4);
    piVar6 = (int *)(**(code **)(*piVar6 + 0x18))(in_ECX + 0xd8,4);
    (**(code **)(*piVar6 + 0x18))(in_ECX + 0xdc,4);
    if ((*param_2 & 0xfff00000) < 0x200000) {
      iVar9 = 0xc;
      do {
        (**(code **)(*param_1 + 0x18))(auStack_6 + -0xe,4);
        iVar9 = iVar9 + -1;
      } while (iVar9 != 0);
    }
    piVar6 = (int *)(**(code **)(*param_1 + 0x18))(in_ECX + 0xa0,4);
    piVar6 = (int *)(**(code **)(*piVar6 + 0x18))(in_ECX + 0xa4,4);
    piVar6 = (int *)(**(code **)(*piVar6 + 0x18))(in_ECX + 0xa8,4);
    piVar6 = (int *)(**(code **)(*piVar6 + 0x18))(in_ECX + 0x114,4);
    piVar6 = (int *)(**(code **)(*piVar6 + 0x18))(in_ECX + 0x118,4);
    pfVar1 = (float *)(in_ECX + 0x11c);
    piVar6 = (int *)(**(code **)(*piVar6 + 0x18))(pfVar1,4);
    pfVar2 = (float *)(in_ECX + 0x120);
    piVar6 = (int *)(**(code **)(*piVar6 + 0x18))(pfVar2,4);
    piVar6 = (int *)(**(code **)(*piVar6 + 0x18))(in_ECX + 0x124,4);
    piVar6 = (int *)(**(code **)(*piVar6 + 0x18))(in_ECX + 0x128,4);
    piVar6 = (int *)(**(code **)(*piVar6 + 0x18))(in_ECX + 0xb0,4);
    uVar11 = 4;
    puVar10 = (uint *)(in_ECX + 0xb4);
    piVar6 = (int *)(**(code **)(*piVar6 + 0x18))(puVar10,4);
    piVar6 = (int *)(**(code **)(*piVar6 + 0x18))(in_ECX + 0xb8,4);
    (**(code **)(*piVar6 + 0x18))(in_ECX + 0xbc,4);
    if ((*(float *)(in_ECX + 0xd8) < 1.0) && (0.0 < *(float *)(in_ECX + 0xd8))) {
      *(undefined1 *)(in_ECX + 0x15c) = 1;
    }
    fVar4 = (float)*(int *)(*(int *)(DAT_01279898 + 8) + 0x104);
    if (*(int *)(*(int *)(DAT_01279898 + 8) + 0x104) < 0) {
      fVar4 = fVar4 + 4.2949673e+09;
    }
    fVar4 = fVar4 / 1280.0;
    *pfVar1 = fVar4 * *pfVar1;
    *pfVar2 = *pfVar2 * fVar4;
    piVar6 = (int *)(in_ECX + 0x134);
    *(float *)(in_ECX + 0x124) = *(float *)(in_ECX + 0x124) * fVar4;
    *(float *)(in_ECX + 0x128) = fVar4 * *(float *)(in_ECX + 0x128);
    piVar7 = (int *)(**(code **)(*param_1 + 0x18))(piVar6,4);
    piVar3 = (int *)(in_ECX + 0x138);
    (**(code **)(*piVar7 + 0x18))(piVar3,4);
    uVar8 = Mem_AllocWithTlsHeap(*piVar3 * *piVar6 * 4,DAT_01941a14);
    *(undefined4 *)(in_ECX + 0x140) = uVar8;
    iVar9 = 0;
    if (0 < *piVar3 * *piVar6 * 4) {
      do {
        (**(code **)(*param_1 + 0x18))(*(int *)(in_ECX + 0x140) + iVar9,1);
        iVar9 = iVar9 + 1;
      } while (iVar9 < *piVar3 * *piVar6 * 4);
    }
    uVar11 = Serial_CreateObjectFromClass(param_1,uVar11,4,DAT_019421c8);
    Handle_AssignNodeRef(uVar11);
    if (0x2fffff < (*puVar10 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))(in_ECX + 300,4);
    }
    if (0x3fffff < (*puVar10 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x15e,1);
    }
    if (0x4fffff < (*puVar10 & 0xfff00000)) {
      piVar6 = (int *)(**(code **)(*param_1 + 0x18))(in_ECX + 0x70,4);
      piVar6 = (int *)(**(code **)(*piVar6 + 0x18))(in_ECX + 0x74,4);
      piVar6 = (int *)(**(code **)(*piVar6 + 0x18))(in_ECX + 0x78,4);
      piVar6 = (int *)(**(code **)(*piVar6 + 0x18))(in_ECX + 0x7c,4);
      piVar6 = (int *)(**(code **)(*piVar6 + 0x18))(in_ECX + 0x80,4);
      piVar6 = (int *)(**(code **)(*piVar6 + 0x18))(in_ECX + 0x84,4);
      piVar6 = (int *)(**(code **)(*piVar6 + 0x18))(in_ECX + 0x88,4);
      (**(code **)(*piVar6 + 0x18))(in_ECX + 0x8c,4);
    }
    if (0x5fffff < (*puVar10 & 0xfff00000)) {
      piVar6 = (int *)(**(code **)(*param_1 + 0x18))(in_ECX + 0xe0,4);
      (**(code **)(*piVar6 + 0x18))(in_ECX + 0xe4,4);
    }
    if ((*puVar10 & 0xfff00000) < 0x700000) {
      *(undefined4 *)(in_ECX + 0xd0) = 0;
    }
    else {
      (**(code **)(*param_1 + 0x18))(in_ECX + 0xd0,4);
    }
    if (0x7fffff < (*puVar10 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))(in_ECX + 0x130,4);
      piVar6 = (int *)(**(code **)(*param_1 + 0x18))(in_ECX + 0xc0,4);
      (**(code **)(*piVar6 + 0x18))(in_ECX + 0xc4,4);
    }
    if (0x8fffff < (*puVar10 & 0xfff00000)) {
      (**(code **)(*param_1 + 0x18))((float *)(in_ECX + 0xf8),4);
      fVar4 = *(float *)(in_ECX + 0xf8);
      if (1.0 <= fVar4) {
        *(undefined1 *)(in_ECX + 0x15d) = 0;
      }
      else {
        *(float *)(in_ECX + 0xf4) = 1.0 - fVar4;
        *(undefined1 *)(in_ECX + 0x15d) = 1;
      }
    }
    sVar5 = (short)(longlong)
                   ROUND((*(float *)(in_ECX + 0xd8) + *(float *)(in_ECX + 0xdc) +
                         *(float *)(in_ECX + 0xd8) * (float)*(byte *)(in_ECX + 0x4f)) *
                         *(float *)(in_ECX + 0x118) + 3.0);
    if (*(int *)(in_ECX + 0x130) == 3) {
      *(undefined4 *)(in_ECX + 0x158) = 5;
      sVar5 = sVar5 * 2;
    }
    *(short *)(in_ECX + 0x60) = sVar5;
  }
  return;
}



// 006b6290  PixelStorm::HighCapacityRenderer::ctor_dtor

void PixelStorm::HighCapacityRenderer::ctor_dtor(undefined4 param_1)

{
  uint uVar1;
  undefined4 uVar2;
  LONG LVar3;
  undefined4 *in_ECX;
  undefined1 auStackY_ac [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4a6c4;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStackY_ac + 0x88);
  ExceptionList = &local_c;
  BakedModule::ctor_dtor(param_1);
  *in_ECX = vftable;
  in_ECX[0x52] = 0;
  local_4 = 1;
  uVar2 = std::bad_alloc::ctor_dtor(uVar1);
  in_ECX[0x54] = uVar2;
  in_ECX[0x55] = 0;
  local_4 = CONCAT31(local_4._1_3_,2);
  if ((((&DAT_011e8cf4)[(in_ECX[0x14] & 0xffff) * 2] == in_ECX[0x14]) &&
      ((&DAT_011e8cf0)[(in_ECX[0x14] & 0xffff) * 2] != 0)) &&
     (LVar3 = InterlockedDecrement((LONG *)((&DAT_011e8cf0)[(in_ECX[0x14] & 0xffff) * 2] + 0xc)),
     LVar3 == 0)) {
    TestNode::vf07();
  }
  in_ECX[0x14] = 0;
  in_ECX[0x3e] = 0x3f000000;
  in_ECX[0x3d] = 0x3f000000;
  in_ECX[0x30] = 0x3f800000;
  in_ECX[0x31] = 0x3f800000;
  in_ECX[0x34] = 0x3f800000;
  in_ECX[0x2c] = 0x3f800000;
  in_ECX[0x2d] = 0x3f800000;
  in_ECX[0x2e] = 0x3f800000;
  in_ECX[0x2f] = 0x3f800000;
  in_ECX[0x1c] = 0x3f800000;
  in_ECX[0x1d] = 0x3f800000;
  in_ECX[0x1e] = 0x3f800000;
  in_ECX[0x1f] = 0x3f800000;
  in_ECX[0x20] = 0x3f800000;
  in_ECX[0x21] = 0x3f800000;
  in_ECX[0x22] = 0x3f800000;
  in_ECX[0x23] = 0x3f800000;
  in_ECX[0x35] = 0x3f800000;
  in_ECX[0x3a] = 0x3f800000;
  in_ECX[0x3b] = 0x3f800000;
  in_ECX[0x3c] = 0x3f800000;
  in_ECX[0x40] = 0x3f800000;
  in_ECX[0x44] = 0x3f800000;
  in_ECX[0x45] = 0x3f800000;
  in_ECX[0x38] = 0;
  in_ECX[0x39] = 0;
  in_ECX[0x41] = 0;
  in_ECX[0x47] = 0x40a00000;
  in_ECX[0x56] = 1;
  *(undefined2 *)(in_ECX + 0x18) = 1;
  in_ECX[0x50] = 0;
  in_ECX[0x4d] = 0;
  in_ECX[0x4e] = 0;
  *(undefined1 *)((int)in_ECX + 0x15d) = 1;
  in_ECX[0x4b] = 0;
  in_ECX[0x4c] = 2;
  in_ECX[0x36] = 0x41a00000;
  in_ECX[0x37] = 0x41200000;
  in_ECX[0x3f] = 0xbf800000;
  in_ECX[0x42] = 0x41200000;
  in_ECX[0x43] = 0xbf800000;
  in_ECX[0x29] = 0xc11cf5c3;
  in_ECX[0x46] = 0x41200000;
  in_ECX[0x48] = 0x41200000;
  in_ECX[0x49] = 0x41a00000;
  in_ECX[0x4a] = 0x42480000;
  *(undefined1 *)((int)in_ECX + 0x15e) = 0;
  *(undefined1 *)(in_ECX + 0x57) = 0;
  ExceptionList = local_c;
  return;
}



// 006b6510  PixelStorm::HighCapacityRenderer::ctor_dtor

void PixelStorm::HighCapacityRenderer::ctor_dtor(void)

{
  uint uVar1;
  LONG LVar2;
  undefined4 *in_ECX;
  undefined1 auStack_16 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e4a704;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_16 + -10);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  local_4 = 2;
  if (in_ECX[0x50] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x50],DAT_01941a14);
  }
  if ((((&DAT_011e8cf4)[(in_ECX[0x14] & 0xffff) * 2] == in_ECX[0x14]) &&
      ((&DAT_011e8cf0)[(in_ECX[0x14] & 0xffff) * 2] != 0)) &&
     (LVar2 = InterlockedDecrement((LONG *)((&DAT_011e8cf0)[(in_ECX[0x14] & 0xffff) * 2] + 0xc)),
     LVar2 == 0)) {
    TestNode::vf07();
  }
  in_ECX[0x14] = 0;
  List_ClearHeadAndFree(uVar1);
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(in_ECX[0x54],DAT_011e86d8);
}



// 006b6640  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e4a744;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011002e0,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = puVar1;
  WString_Assign(L"PixelStorm::HighCapacityRenderer");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(local_24,DAT_01941a74,0xb,0x9e,9,&DAT_00f3f2b4);
  *puVar1 = Connect::NodeClassData::vftable;
  puVar1[8] = &LAB_006b6610;
  DAT_01941a60 = puVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 006b6740  PixelStorm::HighCapacityRenderer::vf00

void PixelStorm::HighCapacityRenderer::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 006b6770  Global_ReleaseSlot1941a64

/* AI guess (low): Global_ReleaseSlot1941a64 - Calls release on global slot and nulls it
   AI name (med): releases global slot object and nulls it */

void Global_ReleaseSlot1941a64(void)

{
  if (DAT_01941a64 != (undefined4 *)0x0) {
    (**(code **)*DAT_01941a64)(1);
  }
  DAT_01941a64 = (undefined4 *)0x0;
  return;
}



// 006b67a0  PixelStorm::BakedInstance::vf01

void PixelStorm::BakedInstance::vf01(void)

{
  return;
}



// 006b67b0  PixelStorm::BakedInstance::vf02

void PixelStorm::BakedInstance::vf02(void)

{
  return;
}



// 006b67f0  Table_LookupByLow16C

/* AI name (med): same low-16 table lookup pattern as 005392c0 */

undefined4 Table_LookupByLow16C(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 006b6870  PixelStorm::BakedInstance::vf12

void PixelStorm::BakedInstance::vf12(void)

{
  return;
}



// 006b6880  PixelStorm::BakedInstance::vf14

void PixelStorm::BakedInstance::vf14(void)

{
  return;
}



// 006b6890  PixelStorm::BakedInstance::vf15

void PixelStorm::BakedInstance::vf15(void)

{
  return;
}



// 006b68a0  PixelStorm::BakedInstance::vf13

void PixelStorm::BakedInstance::vf13(void)

{
  return;
}



// 006b68b0  PixelStorm::BakedInstance::vf0E

float10 PixelStorm::BakedInstance::vf0E(void)

{
  int in_ECX;
  
  return (float10)*(float *)(in_ECX + 200);
}



// 006b68c0  PixelStorm::BakedInstance::vf0F

undefined4 PixelStorm::BakedInstance::vf0F(void)

{
  return 0;
}



// 006b68d0  PixelStorm::BakedInstance::vf18

void PixelStorm::BakedInstance::vf18(void)

{
  return;
}



// 006b68e0  PixelStorm::BakedInstance::ctor_dtor

void PixelStorm::BakedInstance::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e4a768;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  local_4 = 0;
  TableRef_ReleaseEntry(uVar1);
  local_4 = 0xffffffff;
  LayerInstance::ctor_dtor();
  ExceptionList = local_c;
  return;
}



// 006b6950  PixelStorm::BakedInstance::vf19

void PixelStorm::BakedInstance::vf19(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  int *piVar3;
  
  uVar1 = *(uint *)(in_ECX + 0x120) & 0xffff;
  piVar3 = (int *)(&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x120)) {
    piVar3 = (int *)0x0;
  }
  iVar2 = Pool_AllocNextSlot0x38(param_2);
  if (iVar2 != 0) {
    Mat4_TransformAndClip(param_1,param_3);
    Obj_InitOnce(param_1);
    (**(code **)(*piVar3 + 0x48))(param_1,iVar2);
  }
  return;
}



// 006b69e0  PixelStorm::BakedInstance::vf1B

void PixelStorm::BakedInstance::vf1B(void)

{
  uint uVar1;
  int *piVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x120) & 0xffff;
  piVar2 = (int *)(&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x120)) {
    piVar2 = (int *)0x0;
  }
  piVar2[0x4f] = *(int *)(in_ECX + 0xe0);
                    /* WARNING: Could not recover jumptable at 0x006b6a3e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar2 + 100))();
  return;
}



// 006b6a40  PixelStorm::BakedInstance::vf1C

void PixelStorm::BakedInstance::vf1C(undefined4 param_1)

{
  uint uVar1;
  int in_ECX;
  int *piVar2;
  
  uVar1 = *(uint *)(in_ECX + 0x120) & 0xffff;
  piVar2 = (int *)(&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x120)) {
    piVar2 = (int *)0x0;
  }
  (**(code **)(*piVar2 + 0x68))(param_1);
  *(int *)(in_ECX + 0xf0) = piVar2[0x54];
  *(int *)(in_ECX + 0xf4) = piVar2[0x55];
  *(int *)(in_ECX + 0xf8) = piVar2[0x56];
  *(int *)(in_ECX + 0xfc) = piVar2[0x57];
  *(int *)(in_ECX + 0x100) = piVar2[0x58];
  *(int *)(in_ECX + 0x104) = piVar2[0x59];
  *(int *)(in_ECX + 0x108) = piVar2[0x5a];
  *(int *)(in_ECX + 0x10c) = piVar2[0x5b];
  *(int *)(in_ECX + 0x110) = piVar2[0x5c];
  *(int *)(in_ECX + 0x114) = piVar2[0x5d];
  *(int *)(in_ECX + 0x118) = piVar2[0x5e];
  return;
}



// 006b6b30  PixelStorm::BakedInstance::vf1D

void PixelStorm::BakedInstance::vf1D(void)

{
  uint uVar1;
  int in_ECX;
  int *piVar2;
  
  uVar1 = *(uint *)(in_ECX + 0x120) & 0xffff;
  piVar2 = (int *)(&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x120)) {
    piVar2 = (int *)0x0;
  }
                    /* WARNING: Could not recover jumptable at 0x006b6b7e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar2 + 0x6c))();
  return;
}



// 006b6b80  PixelStorm::BakedInstance::vf1E

void PixelStorm::BakedInstance::vf1E(void)

{
  uint uVar1;
  int in_ECX;
  int *piVar2;
  
  uVar1 = *(uint *)(in_ECX + 0x120) & 0xffff;
  piVar2 = (int *)(&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x120)) {
    piVar2 = (int *)0x0;
  }
                    /* WARNING: Could not recover jumptable at 0x006b6bce. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar2 + 0x70))();
  return;
}



// 006b6bd0  PixelStorm::BakedInstance::vf1F

void PixelStorm::BakedInstance::vf1F(void)

{
  uint uVar1;
  int in_ECX;
  int *piVar2;
  
  uVar1 = *(uint *)(in_ECX + 0x120) & 0xffff;
  piVar2 = (int *)(&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x120)) {
    piVar2 = (int *)0x0;
  }
                    /* WARNING: Could not recover jumptable at 0x006b6c1e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar2 + 0x74))();
  return;
}



// 006b6c20  PixelStorm::BakedInstance::vf20

void PixelStorm::BakedInstance::vf20(void)

{
  int in_ECX;
  
  if ((&DAT_011e8cf4)[(*(uint *)(in_ECX + 0x120) & 0xffff) * 2] == *(int *)(in_ECX + 0x120)) {
    Stub_ReturnOneB();
    return;
  }
  Stub_ReturnOneB();
  return;
}



// 006b6c80  PixelStorm::BakedInstance::vf21

uint PixelStorm::BakedInstance::vf21(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x120) & 0xffff;
  if ((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x120)) {
    return *(uint *)((&DAT_011e8cf0)[uVar1 * 2] + 0x180) >> 1 & 1;
  }
  return uRam00000180 >> 1 & 1;
}



// 006b6d10  PixelStorm::BakedInstance::ctor_dtor

undefined4 * PixelStorm::BakedInstance::ctor_dtor(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)std::bad_alloc::ctor_dtor(0x130,param_1);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  LayerInstance::ctor_dtor(DAT_01941a64);
  *puVar1 = vftable;
  puVar1[0x48] = 0;
  return puVar1;
}



// 006b6d50  PixelStorm::BakedInstance::vf00

void PixelStorm::BakedInstance::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 006b6d80  PixelStorm::BakedInstance::vf1A

void PixelStorm::BakedInstance::vf1A(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  LayerInstance::vf1A(param_1,param_2,param_3);
  uVar1 = (**(code **)(*param_1 + 0x3c))(param_3);
  Handle_AssignNodeRef(uVar1);
  return;
}



// 006b6dc0  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e4a7b4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01100324,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = puVar1;
  WString_Assign(L"PixelStorm::BakedInstance");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(local_24,DAT_01941a70,0xb,0x87,0xb,&DAT_00f3f36c);
  *puVar1 = Connect::NodeClassData::vftable;
  puVar1[8] = PixelStorm::BakedInstance::ctor_dtor;
  DAT_01941a64 = puVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 006b6ec0  Global_ReleaseSlot1941a68

/* AI guess (low): Global_ReleaseSlot1941a68 - Calls release on global slot and nulls it
   AI name (med): releases global slot object and nulls it */

void Global_ReleaseSlot1941a68(void)

{
  if (DAT_01941a68 != (undefined4 *)0x0) {
    (**(code **)*DAT_01941a68)(1);
  }
  DAT_01941a68 = (undefined4 *)0x0;
  return;
}



// 006b6f00  PixelStorm::TracerInstance::vf01

void PixelStorm::TracerInstance::vf01(void)

{
  return;
}



// 006b6f10  PixelStorm::TracerInstance::vf02

void PixelStorm::TracerInstance::vf02(void)

{
  return;
}



// 006b6f20  PixelStorm::TracerInstance::vf19

void PixelStorm::TracerInstance::vf19(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *in_ECX;
  
  if (((char)in_ECX[0x58] == '\0') && (iVar1 = Pool_AllocNextSlot0x38(param_2), iVar1 != 0)) {
    Mat4_TransformAndClip(param_1,param_3);
    Obj_InitOnce(param_1);
    (**(code **)(*in_ECX + 0x48))(param_1,iVar1);
  }
  return;
}



// 006b6f70  PixelStorm::TracerInstance::vf1D

void PixelStorm::TracerInstance::vf1D(void)

{
  return;
}



// 006b6f80  PixelStorm::TracerInstance::vf1E

void PixelStorm::TracerInstance::vf1E(void)

{
  return;
}



// 006b6f90  PixelStorm::TracerInstance::vf1F

undefined1 PixelStorm::TracerInstance::vf1F(void)

{
  return 0;
}



// 006b6fa0  PixelStorm::TracerInstance::vf20

undefined1 PixelStorm::TracerInstance::vf20(void)

{
  return 0;
}



// 006b6fb0  PixelStorm::TracerInstance::vf21

undefined1 PixelStorm::TracerInstance::vf21(void)

{
  return 0;
}



// 006b6fd0  Color_PackRgbaFromFloats

/* AI name (med): packs four float channels to 0xAARRGGBB or samples texture */

uint Color_PackRgbaFromFloats(float *param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
  
  if (*(int *)(in_ECX + 0x14) == 0) {
    fVar3 = (float10)(**(code **)(**(int **)(in_ECX + 0x24) + 0x2c))(param_1);
    fVar4 = (float10)(**(code **)(**(int **)(in_ECX + 0x30) + 0x2c))(param_1);
    fVar5 = (float10)(**(code **)(**(int **)(in_ECX + 0x28) + 0x2c))(param_1);
    fVar6 = (float10)(**(code **)(**(int **)(in_ECX + 0x2c) + 0x2c))(param_1);
    return (uint)(longlong)ROUND(fVar6 * (float10)255.0) & 0xff |
           ((uint)(longlong)ROUND(fVar5 * (float10)255.0) & 0xff |
           ((int)(longlong)ROUND(fVar4 * (float10)255.0) << 8 |
           (uint)(longlong)ROUND(fVar3 * (float10)255.0) & 0xff) << 8) << 8;
  }
  iVar1 = (int)((float)*(int *)(in_ECX + 8) * *param_1) * 4;
  iVar2 = iVar1 + *(int *)(in_ECX + 0x1c);
  return CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(iVar1 + *(int *)(in_ECX + 0x1c)),
                                    *(undefined1 *)(iVar2 + 1)),*(undefined1 *)(iVar2 + 2)),
                  *(undefined1 *)(iVar2 + 3));
}



// 006b7120  PixelStorm::TracerInstance::vf00

void PixelStorm::TracerInstance::vf00(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  LayerInstance::ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 006b7150  PixelStorm::TracerInstance::vf1B

void PixelStorm::TracerInstance::vf1B(int param_1)

{
  uint3 uVar1;
  int in_ECX;
  
  memcpy_s((undefined4 *)(in_ECX + 0x120),0x40,*(void **)(param_1 + 0x18),0x40);
  uVar1 = Rand_NextWord();
  *(float *)(in_ECX + 0x168) = (float)uVar1 * DAT_0126e4b8;
  *(undefined4 *)(in_ECX + 0x120) = 0;
  *(undefined4 *)(in_ECX + 0x164) = 0;
  return;
}



// 006b71c0  Handle_LookupObject

/* AI name (med): looks up object in handle table by id */

undefined4 Handle_LookupObject(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 006b7210  PixelStorm::TracerInstance::ctor_dtor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void PixelStorm::TracerInstance::ctor_dtor(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  LayerInstance::ctor_dtor(param_1);
  *in_ECX = vftable;
  memset(in_ECX + 0x48,0,0x40);
  *(undefined1 *)(in_ECX + 0x58) = 1;
  in_ECX[0x59] = 0;
  in_ECX[0x5a] = 0;
  if ((DAT_0127904c & 1) == 0) {
    DAT_0127904c = DAT_0127904c | 1;
    DAT_01279040 = 0;
    DAT_01279044 = 0;
    DAT_01279048 = 0;
  }
  in_ECX[0x5b] = DAT_01279040;
  in_ECX[0x5c] = DAT_01279044;
  in_ECX[0x5d] = DAT_01279048;
  if ((_DAT_01279324 & 1) == 0) {
    _DAT_01279324 = _DAT_01279324 | 1;
    DAT_01279318 = 0;
    DAT_0127931c = 0;
    DAT_01279320 = 0;
  }
  in_ECX[0x5e] = DAT_01279318;
  in_ECX[0x5f] = DAT_0127931c;
  in_ECX[0x60] = DAT_01279320;
  in_ECX[0x61] = 0;
  in_ECX[0x62] = 0;
  in_ECX[99] = 0;
  return;
}



// 006b7320  PixelStorm::TracerInstance::vf1A

int PixelStorm::TracerInstance::vf1A(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  
  LayerInstance::vf1A(param_1,param_2,param_3);
  iVar3 = *(int *)(in_ECX + 0xe0);
  uVar1 = *(undefined4 *)(iVar3 + 0xa0);
  uVar2 = *(undefined4 *)(iVar3 + 0xa4);
  *(undefined4 *)(in_ECX + 0x178) = *(undefined4 *)(iVar3 + 0x9c);
  *(undefined4 *)(in_ECX + 0x17c) = uVar1;
  *(undefined4 *)(in_ECX + 0x180) = uVar2;
  return iVar3 + 0x90;
}



// 006b7390  PixelStorm::TracerInstance::vf12

void PixelStorm::TracerInstance::vf12(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int in_ECX;
  
  uVar3 = *(uint *)(in_ECX + 0xe4) & 0xffff;
  iVar6 = (&DAT_011e8cf0)[uVar3 * 2];
  if ((&DAT_011e8cf4)[uVar3 * 2] != *(int *)(in_ECX + 0xe4)) {
    iVar6 = 0;
  }
  iVar4 = Pool_AllocNextSlot0x38(param_2);
  if ((iVar4 != 0) && (iVar5 = Pool_AllocAndCopy64(param_1,0x11,in_ECX + 0x120), iVar5 != 0)) {
    uVar1 = *(undefined4 *)(iVar6 + 0x48);
    iVar6 = Obj_RefreshFromSource(param_1,iVar4);
    if ((iVar6 != 0) && (cVar2 = Thunk_RegistryForEach(param_1,iVar4), cVar2 != '\0')) {
      Obj_InitOnce(param_1);
      iVar6 = Curve_ComputeSegmentParam(param_1,iVar4);
      iVar6 = Wrap_CreateAndPost(iVar4,in_ECX,uVar1,iVar6,**(undefined4 **)(iVar6 + 0x2c));
      if (iVar6 != 0) {
        Obj_InitOnce(param_1);
      }
    }
  }
  return;
}



// 006b7470  PixelStorm::TracerInstance::vf13

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void PixelStorm::TracerInstance::vf13(int param_1,int param_2,undefined4 param_3)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  undefined4 *puVar6;
  float *pfVar7;
  uint uVar8;
  int iVar9;
  float fVar10;
  int in_ECX;
  int iVar11;
  int iVar12;
  float unaff_ESI;
  int unaff_EDI;
  float10 fVar13;
  float fVar14;
  float fVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  float fVar18;
  undefined4 *local_54;
  float *local_50 [2];
  float local_48;
  float local_44;
  float fStack_40;
  float fStack_30;
  float fStack_2c;
  float fStack_24;
  
  uVar8 = *(uint *)(in_ECX + 0xe4) & 0xffff;
  local_48 = (float)(&DAT_011e8cf0)[uVar8 * 2];
  local_44 = (float)(&DAT_011e8cf4)[uVar8 * 2];
  if (local_44 == (float)*(int *)(in_ECX + 0xe4)) {
    iVar12 = (int)local_48;
  }
  else {
    iVar12 = 0;
  }
  iVar9 = Table_FindEntryByKey(param_1,0x11);
  if (iVar9 != 0) {
    Index_ToOffset16C(param_1,&local_54);
  }
  puVar6 = local_54;
  *local_54 = *(undefined4 *)(in_ECX + 0x164);
  iVar9 = *(int *)(param_2 + 0x3c);
  local_54[1] = *(undefined4 *)(in_ECX + 0x168);
  uVar8 = *(uint *)(iVar9 + 0x70) & 0xffff;
  local_48 = (float)(&DAT_011e8cf0)[uVar8 * 2];
  local_44 = (float)(&DAT_011e8cf4)[uVar8 * 2];
  iVar11 = 0;
  if (local_44 == (float)*(int *)(iVar9 + 0x70)) {
    iVar11 = (int)local_48;
  }
  Table_GetIdAndFlag(param_2,param_3,local_50);
  uVar8 = *(uint *)(iVar11 + 0x40) & 0xffff;
  local_48 = (float)(&DAT_011e8cf0)[uVar8 * 2];
  local_44 = (float)(&DAT_011e8cf4)[uVar8 * 2];
  if (local_44 == (float)*(int *)(iVar11 + 0x40)) {
    iVar9 = (int)local_48;
  }
  else {
    iVar9 = 0;
  }
  (**(code **)(*DAT_0127967c + 300))(*(undefined4 *)(iVar9 + 0x44));
  Draw_DispatchPass(param_1,local_54,param_2,iVar11,param_3,4,6,local_50,
                    *(undefined1 *)(iVar12 + 0x58));
  pfVar7 = local_50[0];
  if (local_50[0] == (float *)0x0) {
    return;
  }
  (**(code **)(**(int **)(iVar12 + 100) + 0x2c))(puVar6);
  puVar17 = puVar6;
  fVar13 = (float10)(**(code **)(**(int **)(iVar12 + 0x60) + 0x2c))();
  fVar10 = (float)(fVar13 * (float10)0.5);
  fVar13 = (float10)(**(code **)(**(int **)(iVar12 + 0x68) + 0x2c))(puVar6);
  if (fVar13 <= (float10)0) {
    fVar10 = *(float *)(unaff_EDI + 0x18c);
  }
  fVar18 = *(float *)(unaff_EDI + 0x188);
  fVar14 = fVar18 - fVar10;
  if (fVar18 - fVar10 <= 0.0) {
    fVar14 = 0.0;
  }
  fVar10 = *(float *)(unaff_EDI + 0x17c);
  fVar1 = *(float *)(unaff_EDI + 0x180);
  fVar2 = *(float *)(unaff_EDI + 0x178);
  local_48 = fVar2 * fVar18 + *(float *)(unaff_EDI + 0x16c);
  local_44 = fVar10 * fVar18 + *(float *)(unaff_EDI + 0x170);
  fStack_40 = fVar1 * fVar18 + *(float *)(unaff_EDI + 0x174);
  fVar18 = fVar2 * fVar14 + *(float *)(unaff_EDI + 0x16c);
  local_54 = (undefined4 *)(fVar10 * fVar14 + *(float *)(unaff_EDI + 0x170));
  pfVar3 = (float *)(fVar1 * fVar14 + *(float *)(unaff_EDI + 0x174));
  fVar14 = local_48 - *(float *)(param_1 + 0x54);
  fVar4 = local_44 - *(float *)(param_1 + 0x58);
  fStack_30 = fStack_40 - *(float *)(param_1 + 0x5c);
  fVar5 = 1.0 / SQRT(fVar4 * fVar4 + fVar14 * fVar14 + fStack_30 * fStack_30);
  fStack_30 = fStack_30 * fVar5;
  fStack_2c = fStack_30 * fVar10 - fVar4 * fVar5 * fVar1;
  fVar15 = fVar1 * fVar14 * fVar5 - fStack_30 * fVar2;
  fStack_24 = fVar4 * fVar5 * fVar2 - fVar10 * fVar14 * fVar5;
  fVar14 = fStack_2c * fStack_2c + fVar15 * fVar15 + fStack_24 * fStack_24;
  if (0.0001 < ABS(fVar14 - 0.0)) {
    fVar10 = 1.0 / SQRT(fVar14);
    fVar14 = fStack_2c * fVar10;
    fVar15 = fVar15 * fVar10;
    fVar10 = fStack_24 * fVar10;
  }
  else {
    if ((_DAT_01279958 & 1) == 0) {
      _DAT_01279958 = _DAT_01279958 | 1;
      DAT_0127994c = 0.0;
      DAT_01279950 = 1.0;
      DAT_01279954 = 0.0;
    }
    fVar14 = fVar10 * DAT_01279954 - fVar1 * DAT_01279950;
    fVar4 = fVar2 * DAT_01279950 - fVar10 * DAT_0127994c;
    fVar15 = fVar1 * DAT_0127994c - fVar2 * DAT_01279954;
    fVar10 = fVar14 * fVar14 + fVar15 * fVar15 + fVar4 * fVar4;
    if (ABS(fVar10 - 0.0) <= 0.0001) {
      fVar15 = 0.0;
      fVar14 = 1.0;
      fVar10 = 0.0;
    }
    else {
      fVar10 = 1.0 / SQRT(fVar10);
      fVar14 = fVar10 * fVar14;
      fVar15 = fVar10 * fVar15;
      fVar10 = fVar10 * fVar4;
    }
  }
  fVar14 = fVar14 * unaff_ESI;
  fVar10 = fVar10 * unaff_ESI;
  fVar15 = fVar15 * unaff_ESI;
  *local_50[0] = local_48 - fVar14;
  local_50[0][1] = local_44 - fVar15;
  local_50[0][2] = fStack_40 - fVar10;
  local_50[0][6] = local_48 + fVar14;
  local_50[0][7] = local_44 + fVar15;
  local_50[0][8] = fStack_40 + fVar10;
  local_50[0][0xc] = fVar18 + fVar14;
  local_50[0][0xd] = (float)local_54 + fVar15;
  local_50[0][0xe] = (float)pfVar3 + fVar10;
  local_50[0][0x12] = local_50[0][0xc];
  local_50[0][0x13] = local_50[0][0xd];
  local_50[0][0x14] = local_50[0][0xe];
  local_50[0][0x18] = fVar18 - fVar14;
  local_50[0][0x19] = (float)local_54 - fVar15;
  local_50[0][0x1a] = (float)pfVar3 - fVar10;
  local_50[0][0x1e] = *local_50[0];
  local_50[0][0x1f] = local_50[0][1];
  local_50[0][0x20] = local_50[0][2];
  local_50[0] = pfVar3;
  fVar10 = (float)Color_PackRgbaFromFloats(puVar6);
  pfVar7[3] = fVar10;
  pfVar7[9] = fVar10;
  pfVar7[0xf] = pfVar7[3];
  pfVar7[0x15] = pfVar7[3];
  pfVar7[0x1b] = pfVar7[3];
  pfVar7[0x21] = pfVar7[3];
  puVar16 = puVar6;
  (**(code **)(**(int **)(iVar12 + 0x70) + 0x2c))();
  (**(code **)(**(int **)(iVar12 + 0x74) + 0x2c))(puVar6);
  fVar13 = (float10)(**(code **)(**(int **)(iVar12 + 0x78) + 0x2c))(puVar6);
  fVar10 = (float)fVar13;
  fVar13 = (float10)(**(code **)(**(int **)(iVar12 + 0x7c) + 0x2c))(puVar6);
  fVar18 = (float)fVar13;
  if ((*(int **)(iVar12 + 0x80))[2] != 0) {
    (**(code **)(**(int **)(iVar12 + 0x80) + 0x2c))(puVar6);
    fVar13 = (float10)_CIfmod();
    puVar16 = (undefined4 *)(float)fVar13;
    fVar13 = (float10)_CIfmod();
    puVar17 = (undefined4 *)(float)fVar13;
  }
  pfVar7[4] = fVar10;
  pfVar7[5] = (float)puVar17;
  pfVar7[0xb] = (float)puVar17;
  pfVar7[10] = (float)puVar16 + fVar10;
  pfVar7[0x10] = (float)puVar16 + fVar10;
  pfVar7[0x11] = fVar18 + (float)puVar17;
  pfVar7[0x16] = pfVar7[0x10];
  pfVar7[0x17] = pfVar7[0x11];
  pfVar7[0x1c] = fVar10;
  pfVar7[0x1d] = fVar18 + (float)puVar17;
  pfVar7[0x22] = pfVar7[4];
  pfVar7[0x23] = pfVar7[5];
  Thunk_VCallAc_Global(param_2);
  return;
}



// 006b7dc0  PixelStorm::TracerInstance::vf1C

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 PixelStorm::TracerInstance::vf1C(int param_1)

{
  undefined4 *_Dst;
  undefined4 uVar1;
  undefined4 uVar2;
  float fVar3;
  float fVar4;
  double dVar5;
  int iVar6;
  float fVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  uint uVar12;
  int in_ECX;
  int iVar13;
  float10 fVar14;
  float10 extraout_ST0;
  float fVar15;
  undefined1 local_71;
  float fStack_70;
  float fStack_68;
  float fStack_64;
  
  _Dst = (undefined4 *)(in_ECX + 0x120);
  memcpy_s(_Dst,0x40,*(void **)(param_1 + 0x18),0x40);
  uVar12 = *(uint *)(in_ECX + 0xe4) & 0xffff;
  iVar13 = (&DAT_011e8cf0)[uVar12 * 2];
  if ((&DAT_011e8cf4)[uVar12 * 2] != *(int *)(in_ECX + 0xe4)) {
    iVar13 = 0;
  }
  iVar6 = *(int *)(in_ECX + 0xe0);
  dVar5 = *(double *)(DAT_0126deec + 0x30);
  fVar15 = *(float *)(iVar6 + 0x9c);
  uVar1 = *(undefined4 *)(iVar6 + 0xa0);
  uVar2 = *(undefined4 *)(iVar6 + 0xa4);
  fVar3 = *(float *)(iVar6 + 0xb8);
  fVar4 = *(float *)(iVar6 + 0xbc);
  local_71 = 1;
  if (*(char *)(in_ECX + 0x160) == '\0') {
    fVar15 = *(float *)(iVar6 + 0xb4) - *(float *)(in_ECX + 0x16c);
    fVar3 = fVar3 - *(float *)(in_ECX + 0x170);
    fVar4 = fVar4 - *(float *)(in_ECX + 0x174);
    fVar7 = SQRT(fVar3 * fVar3 + fVar15 * fVar15 + fVar4 * fVar4);
    *(float *)(in_ECX + 0x18c) = fVar7;
    if (fVar7 <= 0.0001) goto LAB_006b7faa;
    fVar7 = 1.0 / fVar7;
    fVar15 = fVar7 * fVar15;
    *(float *)(in_ECX + 0x17c) = fVar3 * fVar7;
    *(float *)(in_ECX + 0x180) = fVar4 * fVar7;
  }
  else {
    *(float *)(in_ECX + 0x16c) = *(float *)(iVar6 + 0xb4);
    *(float *)(in_ECX + 0x170) = fVar3;
    *(float *)(in_ECX + 0x174) = fVar4;
    *(undefined4 *)(in_ECX + 0x17c) = uVar1;
    *(undefined4 *)(in_ECX + 0x180) = uVar2;
  }
  *(float *)(in_ECX + 0x178) = fVar15;
LAB_006b7faa:
  if (*(char *)(in_ECX + 0x160) == '\0') {
    fVar14 = (float10)(**(code **)(**(int **)(iVar13 + 0x6c) + 0x2c))(_Dst);
    fVar15 = (float)(*(double *)(DAT_0126deec + 0x30) - (double)*(float *)(in_ECX + 0x184)) /
             (float)fVar14 + *(float *)(in_ECX + 0x164);
    *(float *)(in_ECX + 0x164) = fVar15;
    if (1.0 <= fVar15) {
      *(undefined4 *)(in_ECX + 0x164) = 0x3f800000;
    }
    *_Dst = *(undefined4 *)(in_ECX + 0x164);
    *(undefined4 *)(in_ECX + 0x124) = *(undefined4 *)(in_ECX + 0x168);
    (**(code **)(**(int **)(iVar13 + 100) + 0x2c))(_Dst);
    fVar14 = (float10)(**(code **)(**(int **)(iVar13 + 0x60) + 0x2c))(_Dst);
    fStack_70 = (float)fVar14;
    (**(code **)(**(int **)(iVar13 + 0x68) + 0x2c))(_Dst);
    if ((float)extraout_ST0 <= 0.0) {
      fStack_70 = *(float *)(in_ECX + 0x18c);
      *(float *)(in_ECX + 0x188) = fStack_70;
    }
    else {
      fVar15 = (float)extraout_ST0 * fStack_68 + *(float *)(in_ECX + 0x188);
      *(float *)(in_ECX + 0x188) = fVar15;
      if (*(float *)(in_ECX + 0x18c) <= fVar15) {
        *(float *)(in_ECX + 0x188) = *(float *)(in_ECX + 0x18c);
        local_71 = 0;
      }
    }
    fVar15 = *(float *)(in_ECX + 0x188);
    fVar3 = fVar15 - fStack_70;
    if (fVar15 - fStack_70 <= 0.0) {
      fVar3 = 0.0;
    }
    if ((_DAT_01268d20 & 1) == 0) {
      _DAT_01268d20 = _DAT_01268d20 | 1;
      DAT_01268d10 = 0;
      DAT_01268d14 = 0;
      DAT_01268d18 = 0;
      DAT_01268d1c = 0x3f800000;
    }
    uVar8 = DAT_01268d1c;
    uVar2 = DAT_01268d18;
    uVar1 = DAT_01268d14;
    if ((DAT_01277a04 & 1) == 0) {
      DAT_01277a04 = DAT_01277a04 | 1;
      DAT_012779f8 = 0;
      DAT_012779fc = 0;
      DAT_01277a00 = 0;
    }
    uVar11 = DAT_01277a00;
    uVar10 = DAT_012779fc;
    uVar9 = DAT_012779f8;
    fVar4 = fStack_70 * 0.5;
    if (fStack_70 * 0.5 <= fStack_64 * 0.5) {
      fVar4 = fStack_64 * 0.5;
    }
    *(undefined4 *)(in_ECX + 0x100) = DAT_01268d10;
    *(undefined4 *)(in_ECX + 0x104) = uVar1;
    *(undefined4 *)(in_ECX + 0x108) = uVar2;
    *(undefined4 *)(in_ECX + 0x10c) = uVar8;
    *(undefined4 *)(in_ECX + 0x110) = uVar9;
    *(undefined4 *)(in_ECX + 0x114) = uVar10;
    *(undefined4 *)(in_ECX + 0x118) = uVar11;
    *(float *)(in_ECX + 0xf0) =
         (*(float *)(in_ECX + 0x178) * fVar3 + *(float *)(in_ECX + 0x16c) +
         *(float *)(in_ECX + 0x178) * fVar15 + *(float *)(in_ECX + 0x16c)) * 0.5;
    *(float *)(in_ECX + 0xf4) =
         (*(float *)(in_ECX + 0x17c) * fVar3 + *(float *)(in_ECX + 0x170) +
         *(float *)(in_ECX + 0x17c) * fVar15 + *(float *)(in_ECX + 0x170)) * 0.5;
    *(float *)(in_ECX + 0xf8) =
         (*(float *)(in_ECX + 0x180) * fVar3 + *(float *)(in_ECX + 0x174) +
         *(float *)(in_ECX + 0x180) * fVar15 + *(float *)(in_ECX + 0x174)) * 0.5;
    *(float *)(in_ECX + 0xfc) = fVar4;
  }
  *(float *)(in_ECX + 0x184) = (float)dVar5;
  *(undefined1 *)(in_ECX + 0x160) = 0;
  return local_71;
}



// 006b83b0  Tracer_CreateInstance

/* AI name (med): allocates 400 bytes then constructs TracerInstance */

undefined4 Tracer_CreateInstance(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = std::bad_alloc::ctor_dtor(400,param_1);
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = PixelStorm::TracerInstance::ctor_dtor(DAT_01941a68);
  return uVar2;
}



// 006b83e0  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e4a7f4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01100378,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = puVar1;
  WString_Assign(L"PixelStorm::TracerInstance");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(local_24,DAT_01941a70,0xb,0x81,0xb,&DAT_00f3f430);
  *puVar1 = Connect::NodeClassData::vftable;
  puVar1[8] = Tracer_CreateInstance;
  DAT_01941a68 = puVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 006b84e0  Global_ReleaseSingleton_01941A6C

/* AI name (med): Releases global singleton pointer and clears it */

void Global_ReleaseSingleton_01941A6C(void)

{
  if (DAT_01941a6c != (undefined4 *)0x0) {
    (**(code **)*DAT_01941a6c)(1);
  }
  DAT_01941a6c = (undefined4 *)0x0;
  return;
}



// 006b8510  PixelStorm::ParticleSystemInstance::vf01

void PixelStorm::ParticleSystemInstance::vf01(void)

{
  return;
}



// 006b8520  PixelStorm::ParticleSystemInstance::vf02

void PixelStorm::ParticleSystemInstance::vf02(void)

{
  return;
}



// 006b8570  PixelStorm::ParticleSystemInstance::ctor_dtor

void PixelStorm::ParticleSystemInstance::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e4a818;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  local_4 = 0;
  TableRef_ReleaseEntry(uVar1);
  local_4 = 0xffffffff;
  LayerInstance::ctor_dtor();
  ExceptionList = local_c;
  return;
}



// 006b85e0  PixelStorm::ParticleSystemInstance::vf19

void PixelStorm::ParticleSystemInstance::vf19(undefined4 param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  int *piVar4;
  
  uVar2 = *(uint *)(in_ECX + 0x120) & 0xffff;
  piVar4 = (int *)(&DAT_011e8cf0)[uVar2 * 2];
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(in_ECX + 0x120)) {
    piVar4 = (int *)0x0;
  }
  if ((((param_3 != 0) && (iVar3 = HandleTable_Lookup(), iVar3 != 0)) &&
      (iVar3 = Handle_ResolveObject(), iVar3 != 0)) &&
     (cVar1 = Tree_IsAncestorOf(DAT_019427c0), cVar1 != '\0')) {
    param_3 = 0;
  }
  iVar3 = Pool_AllocNextSlot0x38(param_2);
  if ((iVar3 != 0) && (cVar1 = Mat4_TransformAndClip(param_1,param_3), cVar1 != '\0')) {
    Obj_InitOnce(param_1);
    (**(code **)(*piVar4 + 0x48))(param_1,iVar3);
  }
  return;
}



// 006b86b0  PixelStorm::ParticleSystemInstance::vf1B

void PixelStorm::ParticleSystemInstance::vf1B(void)

{
  uint uVar1;
  int *piVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x120) & 0xffff;
  piVar2 = (int *)(&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x120)) {
    piVar2 = (int *)0x0;
  }
  piVar2[0x3d] = *(int *)(in_ECX + 0xe0);
                    /* WARNING: Could not recover jumptable at 0x006b870e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar2 + 100))();
  return;
}



// 006b8710  PixelStorm::ParticleSystemInstance::vf1C

void PixelStorm::ParticleSystemInstance::vf1C(undefined4 param_1)

{
  uint uVar1;
  int in_ECX;
  int *piVar2;
  
  uVar1 = *(uint *)(in_ECX + 0x120) & 0xffff;
  piVar2 = (int *)(&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x120)) {
    piVar2 = (int *)0x0;
  }
  (**(code **)(*piVar2 + 0x68))(param_1);
  *(int *)(in_ECX + 0xf0) = piVar2[0x58];
  *(int *)(in_ECX + 0xf4) = piVar2[0x59];
  *(int *)(in_ECX + 0xf8) = piVar2[0x5a];
  *(int *)(in_ECX + 0xfc) = piVar2[0x5b];
  *(int *)(in_ECX + 0x100) = piVar2[0x5c];
  *(int *)(in_ECX + 0x104) = piVar2[0x5d];
  *(int *)(in_ECX + 0x108) = piVar2[0x5e];
  *(int *)(in_ECX + 0x10c) = piVar2[0x5f];
  *(int *)(in_ECX + 0x110) = piVar2[0x60];
  *(int *)(in_ECX + 0x114) = piVar2[0x61];
  *(int *)(in_ECX + 0x118) = piVar2[0x62];
  return;
}



// 006b8800  PixelStorm::ParticleSystemInstance::vf1D

void PixelStorm::ParticleSystemInstance::vf1D(void)

{
  uint uVar1;
  int in_ECX;
  int *piVar2;
  
  uVar1 = *(uint *)(in_ECX + 0x120) & 0xffff;
  piVar2 = (int *)(&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x120)) {
    piVar2 = (int *)0x0;
  }
                    /* WARNING: Could not recover jumptable at 0x006b884e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar2 + 0x6c))();
  return;
}



// 006b8850  PixelStorm::ParticleSystemInstance::vf1E

void PixelStorm::ParticleSystemInstance::vf1E(void)

{
  uint uVar1;
  int in_ECX;
  int *piVar2;
  
  uVar1 = *(uint *)(in_ECX + 0x120) & 0xffff;
  piVar2 = (int *)(&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x120)) {
    piVar2 = (int *)0x0;
  }
                    /* WARNING: Could not recover jumptable at 0x006b889e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar2 + 0x70))();
  return;
}



// 006b88a0  PixelStorm::ParticleSystemInstance::vf1F

void PixelStorm::ParticleSystemInstance::vf1F(void)

{
  uint uVar1;
  int in_ECX;
  int *piVar2;
  
  uVar1 = *(uint *)(in_ECX + 0x120) & 0xffff;
  piVar2 = (int *)(&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x120)) {
    piVar2 = (int *)0x0;
  }
                    /* WARNING: Could not recover jumptable at 0x006b88ee. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar2 + 0x74))();
  return;
}



// 006b88f0  PixelStorm::ParticleSystemInstance::vf20

void PixelStorm::ParticleSystemInstance::vf20(void)

{
  int in_ECX;
  
  if ((&DAT_011e8cf4)[(*(uint *)(in_ECX + 0x120) & 0xffff) * 2] == *(int *)(in_ECX + 0x120)) {
    ::Stub_ReturnOne();
    return;
  }
  ::Stub_ReturnOne();
  return;
}



// 006b8950  PixelStorm::ParticleSystemInstance::vf21

uint PixelStorm::ParticleSystemInstance::vf21(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x120) & 0xffff;
  if ((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 0x120)) {
    return *(uint *)((&DAT_011e8cf0)[uVar1 * 2] + 400) >> 1 & 1;
  }
  return uRam00000190 >> 1 & 1;
}



// 006b89c0  PixelStorm::ParticleSystemInstance::ctor_dtor

undefined4 * PixelStorm::ParticleSystemInstance::ctor_dtor(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)std::bad_alloc::ctor_dtor(0x130,param_1);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  LayerInstance::ctor_dtor(DAT_01941a6c);
  *puVar1 = vftable;
  puVar1[0x48] = 0;
  return puVar1;
}



// 006b8a00  PixelStorm::ParticleSystemInstance::vf00

void PixelStorm::ParticleSystemInstance::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 006b8a30  PixelStorm::ParticleSystemInstance::vf1A

void PixelStorm::ParticleSystemInstance::vf1A(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int *piVar3;
  
  LayerInstance::vf1A(param_1,param_2,param_3);
  uVar1 = *(uint *)(param_1 + 0x48) & 0xffff;
  piVar3 = (int *)(&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(param_1 + 0x48)) {
    piVar3 = (int *)0x0;
  }
  uVar2 = (**(code **)(*piVar3 + 0x38))(param_3);
  Handle_AssignNodeRef(uVar2);
  return;
}



// 006b8ab0  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e4a864;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011003a4,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = puVar1;
  WString_Assign(L"PixelStorm::ParticleSystemInstance");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(local_24,DAT_01941a70,0xb,0x79,0xb,&DAT_00f3f4fc);
  *puVar1 = Connect::NodeClassData::vftable;
  puVar1[8] = PixelStorm::ParticleSystemInstance::ctor_dtor;
  DAT_01941a6c = puVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 006b8bb0  Singleton_ReleaseDestroyE

/* AI name (med): releases global object via virtual slot */

void Singleton_ReleaseDestroyE(void)

{
  if (DAT_01941a70 != (undefined4 *)0x0) {
    (**(code **)*DAT_01941a70)(1);
  }
  DAT_01941a70 = (undefined4 *)0x0;
  return;
}



// 006b8be0  PixelStorm::LayerInstance::vf01

void PixelStorm::LayerInstance::vf01(void)

{
  return;
}



// 006b8bf0  PixelStorm::LayerInstance::vf02

void PixelStorm::LayerInstance::vf02(void)

{
  return;
}



// 006b8c00  PixelStorm::LayerInstance::vf19

void PixelStorm::LayerInstance::vf19(void)

{
  return;
}



// 006b8c10  PixelStorm::LayerInstance::vf1B

void PixelStorm::LayerInstance::vf1B(void)

{
  return;
}



// 006b8c20  PixelStorm::LayerInstance::vf1C

undefined1 PixelStorm::LayerInstance::vf1C(void)

{
  return 1;
}



// 006b8c30  PixelStorm::LayerInstance::vf1D

void PixelStorm::LayerInstance::vf1D(void)

{
  return;
}



// 006b8c40  PixelStorm::LayerInstance::vf1E

void PixelStorm::LayerInstance::vf1E(void)

{
  return;
}



// 006b8c50  PixelStorm::LayerInstance::vf1F

undefined1 PixelStorm::LayerInstance::vf1F(void)

{
  return 0;
}



// 006b8c60  PixelStorm::LayerInstance::vf20

undefined1 PixelStorm::LayerInstance::vf20(void)

{
  return 1;
}



// 006b8c70  PixelStorm::LayerInstance::vf21

undefined1 PixelStorm::LayerInstance::vf21(void)

{
  return 1;
}



// 006b8ca0  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e4a8a4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011003d8,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = puVar1;
  WString_Assign(L"PixelStorm::LayerInstance");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(local_24,DAT_01279b18,0xb,0x76,0xb,&DAT_00f3f5d8);
  *puVar1 = Connect::NodeClassData::vftable;
  puVar1[8] = 0;
  DAT_01941a70 = puVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 006b8da0  PixelStorm::LayerInstance::ctor_dtor

void PixelStorm::LayerInstance::ctor_dtor(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  Reset_RenderState(param_1);
  *in_ECX = vftable;
  in_ECX[0x39] = 0;
  return;
}



// 006b8dd0  PixelStorm::LayerInstance::ctor_dtor

void PixelStorm::LayerInstance::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e4a8c8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  local_4 = 0;
  TableRef_ReleaseEntry(uVar1);
  local_4 = 0xffffffff;
  Class_ShutdownAndCleanup();
  ExceptionList = local_c;
  return;
}



// 006b8e60  PixelStorm::LayerInstance::vf00

void PixelStorm::LayerInstance::vf00(byte param_1)

{
  undefined4 in_ECX;
  
  ctor_dtor();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 006b8e90  PixelStorm::LayerInstance::vf1A

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void PixelStorm::LayerInstance::vf1A(undefined4 param_1,undefined4 param_2)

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
  int in_ECX;
  
  if ((DAT_01277a04 & 1) == 0) {
    DAT_01277a04 = DAT_01277a04 | 1;
    DAT_012779f8 = 0;
    DAT_012779fc = 0;
    DAT_01277a00 = 0;
  }
  uVar6 = DAT_01277a00;
  uVar5 = DAT_012779fc;
  uVar4 = DAT_012779f8;
  if ((_DAT_01268d20 & 1) == 0) {
    _DAT_01268d20 = _DAT_01268d20 | 1;
    DAT_01268d10 = 0;
    DAT_01268d14 = 0;
    DAT_01268d18 = 0;
    DAT_01268d1c = 0x3f800000;
  }
  uVar3 = DAT_01268d1c;
  uVar2 = DAT_01268d18;
  uVar1 = DAT_01268d10;
  if ((_DAT_01279260 & 1) == 0) {
    _DAT_01279260 = _DAT_01279260 | 1;
    DAT_01279250 = 0;
    DAT_01279254 = 0;
    DAT_01279258 = 0;
    DAT_0127925c = 0;
  }
  uVar10 = DAT_0127925c;
  uVar9 = DAT_01279258;
  uVar8 = DAT_01279254;
  uVar7 = DAT_01279250;
  *(undefined4 *)(in_ECX + 0x104) = DAT_01268d14;
  *(undefined4 *)(in_ECX + 0x100) = uVar1;
  *(undefined4 *)(in_ECX + 0x108) = uVar2;
  *(undefined4 *)(in_ECX + 0x10c) = uVar3;
  *(undefined4 *)(in_ECX + 0x110) = uVar4;
  *(undefined4 *)(in_ECX + 0x114) = uVar5;
  *(undefined4 *)(in_ECX + 0x118) = uVar6;
  *(undefined4 *)(in_ECX + 0xf0) = uVar7;
  *(undefined4 *)(in_ECX + 0xf4) = uVar8;
  *(undefined4 *)(in_ECX + 0xf8) = uVar9;
  *(undefined4 *)(in_ECX + 0xfc) = uVar10;
  Handle_AssignNodeRef(param_1);
  *(undefined4 *)(in_ECX + 0xe0) = param_2;
  return;
}



// 006b9030  Singleton_ReleaseE

/* AI guess (low): Singleton_ReleaseE - Deletes global object via vtable and clears pointer
   AI name (med): deletes global object via vtable, clears pointer */

void Singleton_ReleaseE(void)

{
  if (DAT_01941a74 != (undefined4 *)0x0) {
    (**(code **)*DAT_01941a74)(1);
  }
  DAT_01941a74 = (undefined4 *)0x0;
  return;
}



// 006b9060  PixelStorm::HighCapacityRenderer::vf0E

int * PixelStorm::HighCapacityRenderer::vf0E(void)

{
  int *piVar1;
  
  piVar1 = (int *)BakedInstance::ctor_dtor(4);
  (**(code **)(*piVar1 + 0x68))();
  return piVar1;
}


