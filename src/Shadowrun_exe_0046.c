// Ghidra decompile of Shadowrun.exe - chunk 46

// 0098b380  AK::SoundEngine::SetListenerPosition

/* enum AKRESULT __cdecl AK::SoundEngine::SetListenerPosition(struct AkListenerPosition const
   &,unsigned long) */

AKRESULT __cdecl AK::SoundEngine::SetListenerPosition(AkListenerPosition *param_1,ulong param_2)

{
  AKRESULT AVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 local_3c [2];
  undefined2 local_3a;
  ulong local_38;
  undefined4 local_34 [13];
  
                    /* 0x58b380  45
                       ?SetListenerPosition@SoundEngine@AK@@YA?AW4AKRESULT@@ABUAkListenerPosition@@K@Z
                        */
  local_3a = 9;
  local_38 = param_2;
  puVar3 = local_34;
  for (iVar2 = 0xc; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *(undefined4 *)param_1;
    param_1 = param_1 + 4;
    puVar3 = puVar3 + 1;
  }
  AVar1 = Wwise::Lock_WriteWordAndCall(local_3c,0x38);
  return AVar1;
}



// 0098b3c0  AK::SoundEngine::SetListenerSpatialization

/* enum AKRESULT __cdecl AK::SoundEngine::SetListenerSpatialization(unsigned long,bool,struct
   AkSpeakerVolumes *) */

AKRESULT __cdecl
AK::SoundEngine::SetListenerSpatialization(ulong param_1,bool param_2,AkSpeakerVolumes *param_3)

{
  AKRESULT AVar1;
  undefined1 local_3c [2];
  undefined2 local_3a;
  ulong local_38;
  bool local_34;
  undefined1 local_33;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
                    /* 0x58b3c0  46
                       ?SetListenerSpatialization@SoundEngine@AK@@YA?AW4AKRESULT@@K_NPAUAkSpeakerVolumes@@@Z
                        */
  local_38 = param_1;
  local_33 = param_3 != (AkSpeakerVolumes *)0x0;
  local_3a = 10;
  local_34 = param_2;
  if ((bool)local_33) {
    local_30 = *(undefined4 *)param_3;
    local_2c = *(undefined4 *)(param_3 + 4);
    local_28 = *(undefined4 *)(param_3 + 8);
    local_24 = *(undefined4 *)(param_3 + 0xc);
    local_20 = *(undefined4 *)(param_3 + 0x10);
    local_1c = *(undefined4 *)(param_3 + 0x14);
  }
  AVar1 = Wwise::Lock_WriteWordAndCall(local_3c,0x24);
  return AVar1;
}



// 0098b430  AK::SoundEngine::SetRTPCValue

/* enum AKRESULT __cdecl AK::SoundEngine::SetRTPCValue(unsigned long,float,unsigned long) */

AKRESULT __cdecl AK::SoundEngine::SetRTPCValue(ulong param_1,float param_2,ulong param_3)

{
  AKRESULT AVar1;
  undefined1 local_3c [2];
  undefined2 local_3a;
  ulong local_38;
  float local_34;
  ulong local_30;
  
                    /* 0x58b430  51  ?SetRTPCValue@SoundEngine@AK@@YA?AW4AKRESULT@@KMK@Z */
  local_38 = param_1;
  local_34 = param_2;
  local_3a = 2;
  local_30 = param_3;
  AVar1 = Wwise::Lock_WriteWordAndCall(local_3c,0x10);
  return AVar1;
}



// 0098b470  AK::SoundEngine::SetSwitch

/* enum AKRESULT __cdecl AK::SoundEngine::SetSwitch(unsigned long,unsigned long,unsigned long) */

AKRESULT __cdecl AK::SoundEngine::SetSwitch(ulong param_1,ulong param_2,ulong param_3)

{
  AKRESULT AVar1;
  undefined1 local_3c [2];
  undefined2 local_3a;
  ulong local_38;
  ulong local_34;
  ulong local_30;
  
                    /* 0x58b470  55  ?SetSwitch@SoundEngine@AK@@YA?AW4AKRESULT@@KKK@Z */
  local_38 = param_3;
  local_34 = param_1;
  local_3a = 4;
  local_30 = param_2;
  AVar1 = Wwise::Lock_WriteWordAndCall(local_3c,0x10);
  return AVar1;
}



// 0098b4b0  Wwise::Msg_BuildTagAndSend

/* AI guess (low): Msg_BuildTagAndSend - Builds three-value message, sends via helper
   AI name (med): builds three-value tagged message, sends via helper */

void Wwise::Msg_BuildTagAndSend(undefined4 param_1,undefined4 param_2,undefined1 param_3)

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
  Lock_WriteWordAndCall(local_3c,0x10);
  return;
}



// 0098b4f0  AK::SoundEngine::RTPCNameToID

/* unsigned long __cdecl AK::SoundEngine::RTPCNameToID(wchar_t const *) */

ulong __cdecl AK::SoundEngine::RTPCNameToID(wchar_t *param_1)

{
  ulong uVar1;
  
                    /* 0x58b4f0  34  ?RTPCNameToID@SoundEngine@AK@@YAKPB_W@Z */
  if (((DAT_0195ae2c == 0) || (*(int *)(DAT_0195ae2c + 0x2fc) == 0)) ||
     (uVar1 = Wwise::Wrap_StrHashLookup(param_1), uVar1 == 0xffffffff)) {
    Wwise::Cmd_QueueAndSignal(0x44c);
    Wwise::Log_PostMonitorWideMsg(L"Unknown RTPC name : ",param_1);
    return 0xffffffff;
  }
  return uVar1;
}



// 0098b530  AK::SoundEngine::SwitchGroupNameToID

/* unsigned long __cdecl AK::SoundEngine::SwitchGroupNameToID(wchar_t const *) */

ulong __cdecl AK::SoundEngine::SwitchGroupNameToID(wchar_t *param_1)

{
  ulong uVar1;
  
                    /* 0x58b530  60  ?SwitchGroupNameToID@SoundEngine@AK@@YAKPB_W@Z */
  if (((DAT_0195ae2c == 0) || (*(int *)(DAT_0195ae2c + 0x308) == 0)) ||
     (uVar1 = Wwise::Wrap_StrHashLookup(param_1), uVar1 == 0xffffffff)) {
    Wwise::Cmd_QueueAndSignal(0x44c);
    Wwise::Log_PostMonitorWideMsg(L"Unknown switch group name : ",param_1);
    return 0xffffffff;
  }
  return uVar1;
}



// 0098b570  AK::SoundEngine::StateGroupNameToID

/* unsigned long __cdecl AK::SoundEngine::StateGroupNameToID(wchar_t const *) */

ulong __cdecl AK::SoundEngine::StateGroupNameToID(wchar_t *param_1)

{
  ulong uVar1;
  
                    /* 0x58b570  57  ?StateGroupNameToID@SoundEngine@AK@@YAKPB_W@Z */
  if (((DAT_0195ae2c == 0) || (*(int *)(DAT_0195ae2c + 0x304) == 0)) ||
     (uVar1 = Wwise::Wrap_StrHashLookup(param_1), uVar1 == 0xffffffff)) {
    Wwise::Cmd_QueueAndSignal(0x44c);
    Wwise::Log_PostMonitorWideMsg(L"Unknown state group name : ",param_1);
    return 0xffffffff;
  }
  return uVar1;
}



// 0098b5b0  AK::SoundEngine::EnvNameToID

/* unsigned long __cdecl AK::SoundEngine::EnvNameToID(wchar_t const *) */

ulong __cdecl AK::SoundEngine::EnvNameToID(wchar_t *param_1)

{
  ulong uVar1;
  
                    /* 0x58b5b0  9  ?EnvNameToID@SoundEngine@AK@@YAKPB_W@Z */
  if (DAT_0195ae50 == 0) {
    return 0xffffffff;
  }
  uVar1 = Wwise::Env_FindByNameOrError(param_1);
  return uVar1;
}



// 0098b5d0  Wwise::Msg_SendTaggedValue

/* AI guess (low): Msg_SendTaggedValue - builds tagged 0x10 record and sends it
   AI guess (low): Msg_SendTaggedValue - Builds tagged 0x10 record and sends it
   AI name (med): builds tagged 0x10 record and sends it */

void Wwise::Msg_SendTaggedValue(undefined4 param_1)

{
  undefined1 local_3c [2];
  undefined2 local_3a;
  undefined4 local_38;
  
  local_3a = 0x10;
  local_38 = param_1;
  Lock_WriteWordAndCall(local_3c,8);
  return;
}



// 0098b600  Wwise::Msg_SendCode0x11

/* AI name (med): Builds message with code 0x11 and sends */

void Wwise::Msg_SendCode0x11(undefined4 param_1)

{
  undefined1 local_3c [2];
  undefined2 local_3a;
  undefined4 local_38;
  
  local_3a = 0x11;
  local_38 = param_1;
  Lock_WriteWordAndCall(local_3c,8);
  return;
}



// 0098b630  AK::SoundEngine::SetGameObjectEnvironmentsValues

/* enum AKRESULT __cdecl AK::SoundEngine::SetGameObjectEnvironmentsValues(unsigned long,struct
   AkEnvironmentValue *,unsigned long) */

AKRESULT __cdecl
AK::SoundEngine::SetGameObjectEnvironmentsValues
          (ulong param_1,AkEnvironmentValue *param_2,ulong param_3)

{
  AKRESULT AVar1;
  uint uVar2;
  int iVar3;
  AkEnvironmentValue *pAVar4;
  undefined1 local_3c [2];
  undefined2 local_3a;
  ulong local_38;
  ulong local_34;
  AkEnvironmentValue local_30 [48];
  
                    /* 0x58b630  44
                       ?SetGameObjectEnvironmentsValues@SoundEngine@AK@@YA?AW4AKRESULT@@KPAUAkEnvironmentValue@@K@Z
                        */
  local_38 = param_1;
  local_34 = param_3;
  local_3a = 0xb;
  pAVar4 = local_30;
  for (uVar2 = param_3 * 0xc >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
    *(undefined4 *)pAVar4 = *(undefined4 *)param_2;
    param_2 = param_2 + 4;
    pAVar4 = pAVar4 + 4;
  }
  for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
    *pAVar4 = *param_2;
    param_2 = param_2 + 1;
    pAVar4 = pAVar4 + 1;
  }
  AVar1 = Wwise::Lock_WriteWordAndCall(local_3c,0x3c);
  return AVar1;
}



// 0098b680  AK::SoundEngine::SetGameObjectDryLevelValue

/* enum AKRESULT __cdecl AK::SoundEngine::SetGameObjectDryLevelValue(unsigned long,float) */

AKRESULT __cdecl AK::SoundEngine::SetGameObjectDryLevelValue(ulong param_1,float param_2)

{
  AKRESULT AVar1;
  undefined1 local_3c [2];
  undefined2 local_3a;
  ulong local_38;
  float local_34;
  
                    /* 0x58b680  43
                       ?SetGameObjectDryLevelValue@SoundEngine@AK@@YA?AW4AKRESULT@@KM@Z */
  local_34 = param_2;
  local_3a = 0xc;
  local_38 = param_1;
  AVar1 = Wwise::Lock_WriteWordAndCall(local_3c,0xc);
  return AVar1;
}



// 0098b6b0  AK::SoundEngine::SetEnvironmentVolume

/* enum AKRESULT __cdecl AK::SoundEngine::SetEnvironmentVolume(unsigned long,float) */

AKRESULT __cdecl AK::SoundEngine::SetEnvironmentVolume(ulong param_1,float param_2)

{
  AKRESULT AVar1;
  undefined1 local_3c [2];
  undefined2 local_3a;
  ulong local_38;
  float local_34;
  
                    /* 0x58b6b0  42  ?SetEnvironmentVolume@SoundEngine@AK@@YA?AW4AKRESULT@@KM@Z */
  local_34 = param_2;
  local_3a = 0xd;
  local_38 = param_1;
  AVar1 = Wwise::Lock_WriteWordAndCall(local_3c,0xc);
  return AVar1;
}



// 0098b6e0  AK::SoundEngine::BypassEnvironment

/* enum AKRESULT __cdecl AK::SoundEngine::BypassEnvironment(unsigned long,bool) */

AKRESULT __cdecl AK::SoundEngine::BypassEnvironment(ulong param_1,bool param_2)

{
  AKRESULT AVar1;
  undefined1 local_3c [2];
  undefined2 local_3a;
  ulong local_38;
  bool local_34;
  
                    /* 0x58b6e0  1  ?BypassEnvironment@SoundEngine@AK@@YA?AW4AKRESULT@@K_N@Z */
  local_34 = param_2;
  local_3a = 0xe;
  local_38 = param_1;
  AVar1 = Wwise::Lock_WriteWordAndCall(local_3c,0xc);
  return AVar1;
}



// 0098b710  AK::SoundEngine::SetObjectObstructionAndOcclusion

/* enum AKRESULT __cdecl AK::SoundEngine::SetObjectObstructionAndOcclusion(unsigned long,unsigned
   long,float,float) */

AKRESULT __cdecl
AK::SoundEngine::SetObjectObstructionAndOcclusion
          (ulong param_1,ulong param_2,float param_3,float param_4)

{
  AKRESULT AVar1;
  undefined1 local_3c [2];
  undefined2 local_3a;
  ulong local_38;
  ulong local_34;
  float local_30;
  float local_2c;
  
                    /* 0x58b710  48
                       ?SetObjectObstructionAndOcclusion@SoundEngine@AK@@YA?AW4AKRESULT@@KKMM@Z */
  local_34 = param_2;
  local_38 = param_1;
  local_3a = 0xf;
  local_30 = param_3;
  local_2c = param_4;
  AVar1 = Wwise::Lock_WriteWordAndCall(local_3c,0x14);
  return AVar1;
}



// 0098b760  AK::SoundEngine::CancelEventCallbackCookie

/* void __cdecl AK::SoundEngine::CancelEventCallbackCookie(void *) */

void __cdecl AK::SoundEngine::CancelEventCallbackCookie(void *param_1)

{
                    /* 0x58b760  4  ?CancelEventCallbackCookie@SoundEngine@AK@@YAXPAX@Z */
  if (DAT_0195ae54 != 0) {
    Wwise::Table_ClearEntriesById(param_1);
  }
  return;
}



// 0098b780  AK::SoundEngine::CancelEventCallback

/* void __cdecl AK::SoundEngine::CancelEventCallback(unsigned long) */

void __cdecl AK::SoundEngine::CancelEventCallback(ulong param_1)

{
                    /* 0x58b780  3  ?CancelEventCallback@SoundEngine@AK@@YAXK@Z */
  if (DAT_0195ae54 != 0) {
    Wwise::Obj_ClearFlagByKey(param_1);
  }
  return;
}



// 0098b7a0  AK::SoundEngine::EventNameToID

/* unsigned long __cdecl AK::SoundEngine::EventNameToID(wchar_t const *) */

ulong __cdecl AK::SoundEngine::EventNameToID(wchar_t *param_1)

{
  ulong uVar1;
  
                    /* 0x58b7a0  10  ?EventNameToID@SoundEngine@AK@@YAKPB_W@Z */
  if ((DAT_0195ae3c == 0) || (uVar1 = Wwise::Table_LockedScanStrHash(param_1), uVar1 == 0xffffffff))
  {
    Wwise::Log_PostMonitorWideMsg(L"Unknown Event name : ",param_1);
    return 0xffffffff;
  }
  return uVar1;
}



// 0098b7d0  AK::SoundEngine::GetSourcePlayPosition

/* enum AKRESULT __cdecl AK::SoundEngine::GetSourcePlayPosition(unsigned long,long *) */

AKRESULT __cdecl AK::SoundEngine::GetSourcePlayPosition(ulong param_1,long *param_2)

{
  AKRESULT AVar1;
  
                    /* 0x58b7d0  18  ?GetSourcePlayPosition@SoundEngine@AK@@YA?AW4AKRESULT@@KPAJ@Z
                        */
  if (param_2 == (long *)0x0) {
    return 0x1f;
  }
  AVar1 = Wwise::Net_QueryLatencyEstimate(param_1,param_2);
  return AVar1;
}



// 0098b7f0  AK::SoundEngine::RegisterGameObj

/* enum AKRESULT __cdecl AK::SoundEngine::RegisterGameObj(unsigned long) */

AKRESULT __cdecl AK::SoundEngine::RegisterGameObj(ulong param_1)

{
  AKRESULT AVar1;
  undefined1 local_3c [2];
  undefined2 local_3a;
  ulong local_38;
  undefined4 local_34;
  
                    /* 0x58b7f0  36  ?RegisterGameObj@SoundEngine@AK@@YA?AW4AKRESULT@@K@Z */
  if (param_1 == 0) {
    return 2;
  }
  local_38 = param_1;
  local_3a = 5;
  local_34 = 0;
  AVar1 = Wwise::Lock_WriteWordAndCall(local_3c,0xc);
  return AVar1;
}



// 0098b830  AK::SoundEngine::RegisterGameObj

/* enum AKRESULT __cdecl AK::SoundEngine::RegisterGameObj(unsigned long,char const *) */

AKRESULT __cdecl AK::SoundEngine::RegisterGameObj(ulong param_1,char *param_2)

{
  AKRESULT AVar1;
  undefined1 local_3c [2];
  undefined2 local_3a;
  ulong local_38;
  undefined4 local_34;
  
                    /* 0x58b830  37  ?RegisterGameObj@SoundEngine@AK@@YA?AW4AKRESULT@@KPBD@Z */
  if (param_1 == 0) {
    return 2;
  }
  local_3a = 5;
  local_38 = param_1;
  if (param_2 == (char *)0x0) {
    local_34 = 0;
  }
  else {
    local_34 = Wwise::Thunk_CopyStringToPacket(param_1,param_2);
  }
  AVar1 = Wwise::Lock_WriteWordAndCall(local_3c,0xc);
  return AVar1;
}



// 0098b890  AK::SoundEngine::UnregisterGameObj

/* enum AKRESULT __cdecl AK::SoundEngine::UnregisterGameObj(unsigned long) */

AKRESULT __cdecl AK::SoundEngine::UnregisterGameObj(ulong param_1)

{
  AKRESULT AVar1;
  undefined1 local_3c [2];
  undefined2 local_3a;
  ulong local_38;
  
                    /* 0x58b890  69  ?UnregisterGameObj@SoundEngine@AK@@YA?AW4AKRESULT@@K@Z */
  if (param_1 == 0) {
    return 2;
  }
  local_38 = param_1;
  local_3a = 6;
  AVar1 = Wwise::Lock_WriteWordAndCall(local_3c,8);
  return AVar1;
}



// 0098b8d0  AK::SoundEngine::UnregisterAllGameObj

/* enum AKRESULT __cdecl AK::SoundEngine::UnregisterAllGameObj(void) */

AKRESULT __cdecl AK::SoundEngine::UnregisterAllGameObj(void)

{
  AKRESULT AVar1;
  undefined1 local_3c [2];
  undefined2 local_3a;
  undefined4 local_38;
  
                    /* 0x58b8d0  68  ?UnregisterAllGameObj@SoundEngine@AK@@YA?AW4AKRESULT@@XZ */
  local_3a = 6;
  local_38 = 0xffffffff;
  AVar1 = Wwise::Lock_WriteWordAndCall(local_3c,8);
  return AVar1;
}



// 0098b920  AK::SoundEngine::ClearBanks

/* enum AKRESULT __cdecl AK::SoundEngine::ClearBanks(void) */

AKRESULT __cdecl AK::SoundEngine::ClearBanks(void)

{
  AKRESULT AVar1;
  
                    /* 0x58b920  6  ?ClearBanks@SoundEngine@AK@@YA?AW4AKRESULT@@XZ */
  if (DAT_0195ae3c == 0) {
    return 2;
  }
  AVar1 = Wwise::Sound_UnloadAllBanks();
  return AVar1;
}



// 0098b940  AK::SoundEngine::SetBankLoadIOSettings

/* enum AKRESULT __cdecl AK::SoundEngine::SetBankLoadIOSettings(float,signed char) */

AKRESULT __cdecl AK::SoundEngine::SetBankLoadIOSettings(float param_1,char param_2)

{
  AKRESULT AVar1;
  undefined3 in_stack_00000009;
  
                    /* 0x58b940  41  ?SetBankLoadIOSettings@SoundEngine@AK@@YA?AW4AKRESULT@@MC@Z */
  AVar1 = 2;
  if (DAT_0195ae3c != 0) {
    AVar1 = Wwise::Class_SetValueAndKind(param_1,_param_2);
  }
  return AVar1;
}



// 0098b9a0  Wwise::Wrap_QueueRemoveById

/* AI guess (low): Wrap_00997b90 - Calls FUN_00997b90 only
   AI name (med): Forwards to 00997b90; queue removal by id */

void Wwise::Wrap_QueueRemoveById
               (undefined4 param_1,char param_2,undefined4 param_3,undefined4 param_4,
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



// 0098ba10  AK::SoundEngine::LoadBank

/* enum AKRESULT __cdecl AK::SoundEngine::LoadBank(wchar_t const *,void (__cdecl*)(unsigned
   long,enum AkBankStatus,long,void *),void *,long,unsigned long &) */

AKRESULT __cdecl
AK::SoundEngine::LoadBank
          (wchar_t *param_1,_func_void_ulong_AkBankStatus_long_void_ptr *param_2,void *param_3,
          long param_4,ulong *param_5)

{
  AKRESULT AVar1;
  int iVar2;
  ulong *puVar3;
  ulong *puVar4;
  ulong auStack_48 [5];
  undefined4 uStack_34;
  wchar_t *pwStack_30;
  ulong *puStack_2c;
  ulong local_20;
  _func_void_ulong_AkBankStatus_long_void_ptr *local_1c;
  void *local_18;
  long local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
                    /* 0x58ba10  27
                       ?LoadBank@SoundEngine@AK@@YA?AW4AKRESULT@@PB_WP6AXKW4AkBankStatus@@JPAX@Z2JAAK@Z
                        */
  if (DAT_0195ae3c == 0) {
    return 2;
  }
  puStack_2c = param_5;
  pwStack_30 = param_1;
  uStack_34 = 0x98ba30;
  AVar1 = Wwise::Map_GetOrCreateWideId();
  if (AVar1 == 1) {
    local_20 = *param_5;
    local_18 = param_3;
    local_10 = 0;
    local_c = 0;
    local_8 = 0;
    local_4 = 0;
    local_14 = param_4;
    local_1c = param_2;
    puVar3 = &local_20;
    puVar4 = auStack_48;
    for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    AVar1 = Wwise::Queue_RemoveEntriesById();
  }
  return AVar1;
}



// 0098ba90  AK::SoundEngine::LoadBank

/* enum AKRESULT __cdecl AK::SoundEngine::LoadBank(unsigned long,void (__cdecl*)(unsigned long,enum
   AkBankStatus,long,void *),void *,long,unsigned long &) */

AKRESULT __cdecl
AK::SoundEngine::LoadBank
          (ulong param_1,_func_void_ulong_AkBankStatus_long_void_ptr *param_2,void *param_3,
          long param_4,ulong *param_5)

{
  AKRESULT AVar1;
  int iVar2;
  ulong *puVar3;
  ulong *puVar4;
  ulong auStack_48 [7];
  undefined4 uStack_2c;
  ulong local_20;
  _func_void_ulong_AkBankStatus_long_void_ptr *local_1c;
  void *local_18;
  long local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  ulong local_4;
  
                    /* 0x58ba90  23
                       ?LoadBank@SoundEngine@AK@@YA?AW4AKRESULT@@KP6AXKW4AkBankStatus@@JPAX@Z1JAAK@Z
                        */
  uStack_2c = 0x98baa0;
  local_20 = Wwise::Id_AllocNextTagged();
  *param_5 = local_20;
  local_10 = 0;
  local_14 = param_4;
  local_1c = param_2;
  local_c = 0;
  local_8 = 0;
  local_18 = param_3;
  local_4 = param_1;
  puVar3 = &local_20;
  puVar4 = auStack_48;
  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  AVar1 = Wwise::Queue_RemoveEntriesById();
  return AVar1;
}



// 0098bb00  AK::SoundEngine::LoadBank

/* enum AKRESULT __cdecl AK::SoundEngine::LoadBank(void *,unsigned long,void (__cdecl*)(unsigned
   long,enum AkBankStatus,long,void *),void *,long,unsigned long &) */

AKRESULT __cdecl
AK::SoundEngine::LoadBank
          (void *param_1,ulong param_2,_func_void_ulong_AkBankStatus_long_void_ptr *param_3,
          void *param_4,long param_5,ulong *param_6)

{
  AKRESULT AVar1;
  int iVar2;
  ulong *puVar3;
  ulong *puVar4;
  ulong auStack_48 [7];
  undefined4 uStack_2c;
  ulong local_20;
  _func_void_ulong_AkBankStatus_long_void_ptr *local_1c;
  void *local_18;
  long local_14;
  undefined4 local_10;
  void *local_c;
  ulong local_8;
  undefined4 local_4;
  
                    /* 0x58bb00  25
                       ?LoadBank@SoundEngine@AK@@YA?AW4AKRESULT@@PAXKP6AXKW4AkBankStatus@@J0@Z0JAAK@Z
                        */
  uStack_2c = 0x98bb10;
  local_20 = Wwise::NextIdWithHighBit();
  *param_6 = local_20;
  local_14 = param_5;
  local_10 = 0;
  local_1c = param_3;
  local_18 = param_4;
  local_4 = 0;
  local_c = param_1;
  local_8 = param_2;
  puVar3 = &local_20;
  puVar4 = auStack_48;
  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  AVar1 = Wwise::Queue_RemoveEntriesById();
  return AVar1;
}



// 0098bb70  AK::SoundEngine::UnloadBank

/* enum AKRESULT __cdecl AK::SoundEngine::UnloadBank(wchar_t const *,void (__cdecl*)(unsigned
   long,enum AkBankStatus,long,void *),void *) */

AKRESULT __cdecl
AK::SoundEngine::UnloadBank
          (wchar_t *param_1,_func_void_ulong_AkBankStatus_long_void_ptr *param_2,void *param_3)

{
  int iVar1;
  _func_void_ulong_AkBankStatus_long_void_ptr **pp_Var2;
  undefined4 *puVar3;
  undefined4 auStack_4c [5];
  undefined4 uStack_38;
  wchar_t *pwStack_34;
  _func_void_ulong_AkBankStatus_long_void_ptr **pp_Stack_30;
  _func_void_ulong_AkBankStatus_long_void_ptr *local_24;
  _func_void_ulong_AkBankStatus_long_void_ptr *local_20 [2];
  void *local_18;
  undefined4 local_14;
  AKRESULT local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
                    /* 0x58bb70  67
                       ?UnloadBank@SoundEngine@AK@@YA?AW4AKRESULT@@PB_WP6AXKW4AkBankStatus@@JPAX@Z2@Z
                        */
  local_24 = (_func_void_ulong_AkBankStatus_long_void_ptr *)0x0;
  if (DAT_0195ae3c == 0) {
    return 2;
  }
  pp_Stack_30 = &local_24;
  pwStack_34 = param_1;
  uStack_38 = 0x98bb94;
  local_10 = Wwise::Map_GetOrCreateWideId();
  if (local_10 == 1) {
    local_20[1] = param_2;
    local_c = 0;
    local_8 = 0;
    local_4 = 0;
    local_20[0] = local_24;
    local_18 = param_3;
    local_14 = 0xffffffff;
    pp_Var2 = local_20;
    puVar3 = auStack_4c;
    for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *pp_Var2;
      pp_Var2 = pp_Var2 + 1;
      puVar3 = puVar3 + 1;
    }
    local_10 = Wwise::Queue_RemoveEntriesById();
  }
  return local_10;
}



// 0098bc00  AK::SoundEngine::UnloadBank

/* enum AKRESULT __cdecl AK::SoundEngine::UnloadBank(unsigned long,void (__cdecl*)(unsigned
   long,enum AkBankStatus,long,void *),void *) */

AKRESULT __cdecl
AK::SoundEngine::UnloadBank
          (ulong param_1,_func_void_ulong_AkBankStatus_long_void_ptr *param_2,void *param_3)

{
  AKRESULT AVar1;
  int iVar2;
  ulong *puVar3;
  ulong *puVar4;
  ulong auStack_48 [8];
  ulong local_20;
  _func_void_ulong_AkBankStatus_long_void_ptr *local_1c;
  void *local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
                    /* 0x58bc00  65
                       ?UnloadBank@SoundEngine@AK@@YA?AW4AKRESULT@@KP6AXKW4AkBankStatus@@JPAX@Z1@Z
                        */
  local_20 = param_1;
  local_1c = param_2;
  local_18 = param_3;
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  local_10 = 1;
  local_14 = 0xffffffff;
  puVar3 = &local_20;
  puVar4 = auStack_48;
  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  AVar1 = Wwise::Queue_RemoveEntriesById();
  return AVar1;
}



// 0098bc60  AK::SoundEngine::CancelBankCallbackCookie

/* void __cdecl AK::SoundEngine::CancelBankCallbackCookie(void *) */

void __cdecl AK::SoundEngine::CancelBankCallbackCookie(void *param_1)

{
                    /* 0x58bc60  2  ?CancelBankCallbackCookie@SoundEngine@AK@@YAXPAX@Z */
  Wwise::Pool_ReleaseWithLock(param_1);
  return;
}



// 0098bd10  Wwise::Audio_CreateMemoryPools

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI name (high): creates AK memory pools named Default, Lists, AudioLib */

undefined4 Wwise::Audio_CreateMemoryPools(void)

{
  ulong uVar1;
  undefined4 uVar2;
  
  if (DAT_01106dd8 == -1) {
    uVar1 = DAT_0195ae68;
    if (DAT_0195ae68 == 0) {
      uVar1 = 0x1000000;
    }
    DAT_01106dd8 = AK::MemoryMgr::CreatePool((void *)0x0,uVar1,0x40,1,0);
    _DAT_0110c80c = DAT_01106dd8;
    if (DAT_01106dd8 != -1) {
      AK::MemoryMgr::SetPoolName(DAT_01106dd8,L"Default");
    }
  }
  if (DAT_01106dd4 == -1) {
    uVar1 = DAT_0195ae6c;
    if (DAT_0195ae6c == 0) {
      uVar1 = 0x100000;
    }
    DAT_01106dd4 = AK::MemoryMgr::CreatePool((void *)0x0,uVar1,0x20,1,0);
    if (DAT_01106dd4 != -1) {
      AK::MemoryMgr::SetPoolName(DAT_01106dd4,L"Lists");
    }
  }
  if (DAT_01106dd0 == -1) {
    DAT_01106dd0 = AK::MemoryMgr::CreatePool((void *)0x0,0x1040,0x40,1,0);
    if (DAT_01106dd0 != -1) {
      AK::MemoryMgr::SetPoolName(DAT_01106dd0,L"AudioLib");
    }
  }
  if (((DAT_01106dd8 == -1) || (DAT_01106dd4 == -1)) || (uVar2 = 1, DAT_01106dd0 == -1)) {
    uVar2 = 2;
  }
  return uVar2;
}



// 0098bdf0  Wwise::AudioPools_Destroy

/* AI name (high): Destroys three AK memory pools, resets ids */

void Wwise::AudioPools_Destroy(void)

{
  if (DAT_01106dd4 != -1) {
    AK::MemoryMgr::DestroyPool(DAT_01106dd4);
    DAT_01106dd4 = -1;
  }
  if (DAT_01106dd8 != -1) {
    AK::MemoryMgr::DestroyPool(DAT_01106dd8);
    DAT_01106dd8 = -1;
  }
  if (DAT_01106dd0 != -1) {
    AK::MemoryMgr::DestroyPool(DAT_01106dd0);
    DAT_01106dd0 = -1;
  }
  return;
}



// 0098be50  Wwise::Audio_EnsureInitState

/* AI guess (low): Audio_EnsureInitState - checks state, allocates pool, returns status code
   AI name (med): Checks state, allocates pools, starts thread */

char Wwise::Audio_EnsureInitState(undefined4 param_1)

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
    if ((bVar2) || (iVar1 = Obj_ResetCountersAndRetry(), iVar1 != 1)) {
      return '\x02';
    }
    Thread_StartWithEvents();
  }
LAB_0098bec3:
  return bVar2 + '\x01';
}



// 0098bfb0  Wwise::Obj_ZeroFields0x08

/* AI name (med): zeroes seven fields starting at +8 */

void Wwise::Obj_ZeroFields0x08(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  *(undefined4 *)(in_ECX + 0x14) = 0;
  *(undefined4 *)(in_ECX + 0x18) = 0;
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  *(undefined4 *)(in_ECX + 0x20) = 0;
  return;
}



// 0098c110  Wwise::Wait_PollUntilNonZero

/* AI guess (low): Wait_PollUntilNonZero - Sleep(0) loop until lookup returns nonzero
   AI name (med): Sleep(0) polling loop until lookup returns nonzero */

void Wwise::Wait_PollUntilNonZero(int param_1)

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



// 0098c170  AK::SoundEngine::SetRTPCValue

/* enum AKRESULT __cdecl AK::SoundEngine::SetRTPCValue(wchar_t const *,float,unsigned long) */

AKRESULT __cdecl AK::SoundEngine::SetRTPCValue(wchar_t *param_1,float param_2,ulong param_3)

{
  AKRESULT AVar1;
  undefined1 local_3c [2];
  undefined2 local_3a;
  int local_38;
  float local_34;
  ulong local_30;
  
                    /* 0x58c170  52  ?SetRTPCValue@SoundEngine@AK@@YA?AW4AKRESULT@@PB_WMK@Z */
  if ((DAT_0195ae2c != 0) && (*(int *)(DAT_0195ae2c + 0x2fc) != 0)) {
    local_38 = Wwise::Wrap_StrHashLookup(param_1);
    if (local_38 != -1) {
      local_30 = param_3;
      local_3a = 2;
      local_34 = param_2;
      AVar1 = Wwise::Lock_WriteWordAndCall(local_3c,0x10);
      return AVar1;
    }
  }
  Wwise::Cmd_QueueAndSignal(0x44c);
  Wwise::Log_PostMonitorWideMsg(L"Unknown RTPC name : ",param_1);
  return 0xf;
}



// 0098c1f0  AK::SoundEngine::SetState

/* enum AKRESULT __cdecl AK::SoundEngine::SetState(unsigned long,unsigned long) */

AKRESULT __cdecl AK::SoundEngine::SetState(ulong param_1,ulong param_2)

{
  AKRESULT AVar1;
  undefined1 local_3c [2];
  undefined2 local_3a;
  ulong local_38;
  ulong local_34;
  undefined1 local_30;
  
                    /* 0x58c1f0  53  ?SetState@SoundEngine@AK@@YA?AW4AKRESULT@@KK@Z */
  local_34 = param_2;
  local_3a = 3;
  local_38 = param_1;
  local_30 = 0;
  AVar1 = Wwise::Lock_WriteWordAndCall(local_3c,0x10);
  return AVar1;
}



// 0098c230  AK::SoundEngine::LoadBank

/* enum AKRESULT __cdecl AK::SoundEngine::LoadBank(wchar_t const *,long,enum AkBankStatus &,unsigned
   long &) */

AKRESULT __cdecl
AK::SoundEngine::LoadBank(wchar_t *param_1,long param_2,AkBankStatus *param_3,ulong *param_4)

{
  int iVar1;
  AKRESULT AVar2;
  DWORD DVar3;
  ulong *puVar4;
  ulong *puVar5;
  ulong auStackY_5c [4];
  HANDLE local_30;
  AkBankStatus local_2c [2];
  HANDLE *local_24;
  ulong local_20;
  undefined1 *local_1c;
  AkBankStatus *local_18;
  long local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
                    /* 0x58c230  26
                       ?LoadBank@SoundEngine@AK@@YA?AW4AKRESULT@@PB_WJAAW4AkBankStatus@@AAK@Z */
  if (DAT_0195ae3c != 0) {
    iVar1 = Wwise::Map_GetOrCreateWideId();
    if (iVar1 == 1) {
      auStackY_5c[3] = 0x98c260;
      local_30 = CreateEventW((LPSECURITY_ATTRIBUTES)0x0,1,0,(LPCWSTR)0x0);
      if (local_30 != (HANDLE)0x0) {
        local_24 = &local_30;
        local_18 = local_2c;
        local_20 = *param_4;
        local_14 = param_2;
        local_10 = 0;
        local_1c = &LAB_0098b970;
        local_c = 0;
        local_8 = 0;
        local_4 = 0;
        puVar4 = &local_20;
        puVar5 = auStackY_5c;
        for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar5 = *puVar4;
          puVar4 = puVar4 + 1;
          puVar5 = puVar5 + 1;
        }
        AVar2 = Wwise::Queue_RemoveEntriesById();
        if (AVar2 != 1) {
          CloseHandle(local_30);
          return AVar2;
        }
        DVar3 = WaitForSingleObject(local_30,0xffffffff);
        if (DVar3 == 0) {
          *param_3 = local_2c[0];
          AVar2 = 1;
          if (local_2c[0] != 0) {
            CloseHandle(local_30);
            return 2;
          }
        }
        else {
          AVar2 = 2;
          Wwise::Pool_ReleaseWithLock();
        }
        CloseHandle(local_30);
        return AVar2;
      }
    }
  }
  return 2;
}



// 0098c350  AK::SoundEngine::LoadBank

/* enum AKRESULT __cdecl AK::SoundEngine::LoadBank(unsigned long,long,enum AkBankStatus &,unsigned
   long &) */

AKRESULT __cdecl
AK::SoundEngine::LoadBank(ulong param_1,long param_2,AkBankStatus *param_3,ulong *param_4)

{
  ulong uVar1;
  AKRESULT AVar2;
  DWORD DVar3;
  int iVar4;
  ulong *puVar5;
  ulong *puVar6;
  ulong auStackY_58 [4];
  HANDLE local_30;
  AkBankStatus local_2c [2];
  HANDLE *local_24;
  ulong local_20;
  undefined1 *local_1c;
  AkBankStatus *local_18;
  long local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  ulong local_4;
  
                    /* 0x58c350  22
                       ?LoadBank@SoundEngine@AK@@YA?AW4AKRESULT@@KJAAW4AkBankStatus@@AAK@Z */
  uVar1 = Wwise::Id_AllocNextTagged();
  *param_4 = uVar1;
  auStackY_58[3] = 0x98c374;
  local_30 = CreateEventW((LPSECURITY_ATTRIBUTES)0x0,1,0,(LPCWSTR)0x0);
  if (local_30 == (HANDLE)0x0) {
    return 2;
  }
  local_20 = *param_4;
  local_24 = &local_30;
  local_4 = param_1;
  local_14 = param_2;
  local_18 = local_2c;
  local_10 = 0;
  local_1c = &LAB_0098b970;
  local_c = 0;
  local_8 = 0;
  puVar5 = &local_20;
  puVar6 = auStackY_58;
  for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar6 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
  }
  AVar2 = Wwise::Queue_RemoveEntriesById();
  if (AVar2 != 1) {
    CloseHandle(local_30);
    return AVar2;
  }
  DVar3 = WaitForSingleObject(local_30,0xffffffff);
  if (DVar3 == 0) {
    *param_3 = local_2c[0];
    AVar2 = 1;
    if (local_2c[0] != 0) {
      CloseHandle(local_30);
      return 2;
    }
  }
  else {
    AVar2 = 2;
    Wwise::Pool_ReleaseWithLock();
  }
  CloseHandle(local_30);
  return AVar2;
}



// 0098c470  AK::SoundEngine::LoadBank

/* enum AKRESULT __cdecl AK::SoundEngine::LoadBank(void *,unsigned long,long,enum AkBankStatus
   &,unsigned long &) */

AKRESULT __cdecl
AK::SoundEngine::LoadBank
          (void *param_1,ulong param_2,long param_3,AkBankStatus *param_4,ulong *param_5)

{
  ulong uVar1;
  AKRESULT AVar2;
  DWORD DVar3;
  int iVar4;
  ulong *puVar5;
  ulong *puVar6;
  ulong auStackY_58 [4];
  HANDLE local_30;
  AkBankStatus local_2c [2];
  HANDLE *local_24;
  ulong local_20;
  undefined1 *local_1c;
  AkBankStatus *local_18;
  long local_14;
  undefined4 local_10;
  void *local_c;
  ulong local_8;
  undefined4 local_4;
  
                    /* 0x58c470  24
                       ?LoadBank@SoundEngine@AK@@YA?AW4AKRESULT@@PAXKJAAW4AkBankStatus@@AAK@Z */
  uVar1 = Wwise::NextIdWithHighBit();
  *param_5 = uVar1;
  auStackY_58[3] = 0x98c494;
  local_30 = CreateEventW((LPSECURITY_ATTRIBUTES)0x0,1,0,(LPCWSTR)0x0);
  if (local_30 == (HANDLE)0x0) {
    return 2;
  }
  local_20 = *param_5;
  local_24 = &local_30;
  local_14 = param_3;
  local_c = param_1;
  local_18 = local_2c;
  local_8 = param_2;
  local_10 = 0;
  local_1c = &LAB_0098b970;
  local_4 = 0;
  puVar5 = &local_20;
  puVar6 = auStackY_58;
  for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar6 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
  }
  AVar2 = Wwise::Queue_RemoveEntriesById();
  if (AVar2 != 1) {
    CloseHandle(local_30);
    return AVar2;
  }
  DVar3 = WaitForSingleObject(local_30,0xffffffff);
  if (DVar3 == 0) {
    *param_4 = local_2c[0];
    AVar2 = 1;
    if (local_2c[0] != 0) {
      CloseHandle(local_30);
      return 2;
    }
  }
  else {
    AVar2 = 2;
    Wwise::Pool_ReleaseWithLock();
  }
  CloseHandle(local_30);
  return AVar2;
}



// 0098c590  AK::SoundEngine::UnloadBank

/* enum AKRESULT __cdecl AK::SoundEngine::UnloadBank(unsigned long,enum AkBankStatus &,long *) */

AKRESULT __cdecl AK::SoundEngine::UnloadBank(ulong param_1,AkBankStatus *param_2,long *param_3)

{
  DWORD DVar1;
  int iVar2;
  ulong *puVar3;
  AKRESULT AVar4;
  ulong *puVar5;
  ulong auStackY_58 [4];
  HANDLE local_30;
  AkBankStatus local_2c;
  long local_28;
  HANDLE *local_24;
  ulong local_20;
  undefined1 *local_1c;
  AkBankStatus *local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
                    /* 0x58c590  64
                       ?UnloadBank@SoundEngine@AK@@YA?AW4AKRESULT@@KAAW4AkBankStatus@@PAJ@Z */
  auStackY_58[3] = 0x98c5a3;
  local_30 = CreateEventW((LPSECURITY_ATTRIBUTES)0x0,1,0,(LPCWSTR)0x0);
  if (local_30 != (HANDLE)0x0) {
    local_20 = param_1;
    local_18 = &local_2c;
    local_10 = 1;
    local_14 = 0xffffffff;
    local_1c = &LAB_0098b970;
    local_c = 0;
    local_8 = 0;
    local_4 = 0;
    puVar3 = &local_20;
    puVar5 = auStackY_58;
    for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar5 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar5 = puVar5 + 1;
    }
    local_24 = &local_30;
    iVar2 = Wwise::Queue_RemoveEntriesById();
    if (iVar2 == 1) {
      DVar1 = WaitForSingleObject(local_30,0xffffffff);
      if (DVar1 == 0) {
        *param_2 = local_2c;
        if (param_3 != (long *)0x0) {
          *param_3 = local_28;
        }
        AVar4 = 1;
        if (*param_2 != 3) {
          CloseHandle(local_30);
          return 2;
        }
      }
      else {
        AVar4 = 2;
        Wwise::Pool_ReleaseWithLock();
      }
      CloseHandle(local_30);
      return AVar4;
    }
    CloseHandle(local_30);
  }
  return 2;
}



// 0098c6a0  AK::SoundEngine::PostMsgMonitor

/* enum AKRESULT __cdecl AK::SoundEngine::PostMsgMonitor(wchar_t const *) */

AKRESULT __cdecl AK::SoundEngine::PostMsgMonitor(wchar_t *param_1)

{
  int iVar1;
  size_t sVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *local_8;
  undefined4 local_4;
  
                    /* 0x58c6a0  33  ?PostMsgMonitor@SoundEngine@AK@@YA?AW4AKRESULT@@PB_W@Z */
  if ((param_1 == (wchar_t *)0x0) || (DAT_0195aee0 == 0)) {
    return 2;
  }
  sVar2 = wcslen(param_1);
  uVar4 = sVar2 + 1 & 0xffff;
  Wwise::Wait_PollUntilNonZero(uVar4 * 2 + 10);
  if (local_8 != (undefined4 *)0x0) {
    *local_8 = 0x10000;
    local_8[1] = DAT_0195aeec;
    *(short *)(local_8 + 2) = (short)(sVar2 + 1);
    puVar5 = (undefined4 *)((int)local_8 + 10);
    for (uVar3 = uVar4 >> 1; uVar3 != 0; uVar3 = uVar3 - 1) {
      *puVar5 = *(undefined4 *)param_1;
      param_1 = param_1 + 2;
      puVar5 = puVar5 + 1;
    }
    for (uVar4 = uVar4 * 2 & 3; iVar1 = DAT_0195aee0, uVar4 != 0; uVar4 = uVar4 - 1) {
      *(char *)puVar5 = (char)*param_1;
      param_1 = (wchar_t *)((int)param_1 + 1);
      puVar5 = (undefined4 *)((int)puVar5 + 1);
    }
    Wwise::Buffer_AdvanceAllocPointer(local_8,local_4);
    SetEvent(*(HANDLE *)(iVar1 + 0xc));
  }
  return 1;
}



// 0098c740  Wwise::Obj_InitDefaults0x4C

/* AI guess (low): Obj_InitDefaults0x4C - Sets vtable and zeroes fields
   AI guess (low): Obj_InitDefaults0x4C - Sets vtable, zeroes fields
   AI name (med): sets vtable and zeroes fields */

void Wwise::Obj_InitDefaults0x4C(void)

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



// 0098c920  Wwise::Timer_InitFrequency

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI name (high): QueryPerformanceFrequency to ms, resets timer fields */

void Wwise::Timer_InitFrequency(void)

{
  longlong lVar1;
  LARGE_INTEGER local_8;
  
  QueryPerformanceFrequency(&local_8);
  lVar1 = __alldiv(local_8.s.LowPart,local_8.s.HighPart,1000,0);
  DAT_01106de8 = 0;
  _DAT_01106df0 = 0;
  _DAT_01106df4 = 0;
  _DAT_0195aec0 = (float)lVar1;
  _DAT_01106de4 = 0;
  DAT_01106ddc = 0;
  _DAT_01106de0 = 0;
  _DAT_01106df8 = DAT_01106dd4;
  _DAT_01106dec = 0xffffffff;
  return;
}



// 0098c9a0  AK::SoundEngine::UnloadBank

/* enum AKRESULT __cdecl AK::SoundEngine::UnloadBank(wchar_t const *,enum AkBankStatus &,long *) */

AKRESULT __cdecl AK::SoundEngine::UnloadBank(wchar_t *param_1,AkBankStatus *param_2,long *param_3)

{
  int iVar1;
  AKRESULT AVar2;
  ulong local_4;
  
                    /* 0x58c9a0  66
                       ?UnloadBank@SoundEngine@AK@@YA?AW4AKRESULT@@PB_WAAW4AkBankStatus@@PAJ@Z */
  local_4 = 0;
  if (DAT_0195ae3c != 0) {
    iVar1 = Wwise::Map_GetOrCreateWideId(param_1,&local_4);
    if (iVar1 == 1) {
      AVar2 = UnloadBank(local_4,param_2,param_3);
      return AVar2;
    }
  }
  return 2;
}



// 0098c9f0  Wwise::w_InitializeCriticalSection

void Wwise::w_InitializeCriticalSection(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_CriticalObj_Dtor_00f62f18;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[8] = 0xffffffff;
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 9));
  return;
}



// 0098ca50  Wwise::CriticalObj_Dtor

/* AI name (med): Deletes critical section, resets vtable, optional free */

void Wwise::CriticalObj_Dtor(byte param_1)

{
  undefined4 *in_ECX;
  
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 9));
  *in_ECX = &PTR_LAB_00f62e0c;
  if ((param_1 & 1) != 0) {
    Stub_NoOp();
  }
  return;
}



// 0098ca80  Wwise::HashTable_FindAndRef

/* AI name (med): locked hash lookup, bumps match refcount */

PRTL_CRITICAL_SECTION_DEBUG Wwise::HashTable_FindAndRef(_LIST_ENTRY *param_1)

{
  PRTL_CRITICAL_SECTION_DEBUG p_Var1;
  LPCRITICAL_SECTION in_ECX;
  
  EnterCriticalSection(in_ECX);
  p_Var1 = (&in_ECX[1].DebugInfo)[(uint)param_1 % 0x1f];
  do {
    if (p_Var1 == (PRTL_CRITICAL_SECTION_DEBUG)0x0) {
LAB_0098caae:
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
      goto LAB_0098caae;
    }
    p_Var1 = (PRTL_CRITICAL_SECTION_DEBUG)(p_Var1->ProcessLocksList).Flink;
  } while( true );
}



// 0098cae0  Wwise::HashTable_FindAndRef

/* AI name (med): locked hash lookup, increments refcount */

PRTL_CRITICAL_SECTION_DEBUG Wwise::HashTable_FindAndRef(_LIST_ENTRY *param_1)

{
  PRTL_CRITICAL_SECTION_DEBUG p_Var1;
  LPCRITICAL_SECTION in_ECX;
  
  EnterCriticalSection(in_ECX);
  p_Var1 = (&in_ECX[1].DebugInfo)[(uint)param_1 % 0x1f];
  do {
    if (p_Var1 == (PRTL_CRITICAL_SECTION_DEBUG)0x0) {
LAB_0098cb0e:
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
      goto LAB_0098cb0e;
    }
    p_Var1 = (PRTL_CRITICAL_SECTION_DEBUG)(p_Var1->ProcessLocksList).Flink;
  } while( true );
}



// 0098cb40  Wwise::HashTable_FindAndRef

/* AI name (med): Hash bucket lookup, increments reference count */

PRTL_CRITICAL_SECTION_DEBUG Wwise::HashTable_FindAndRef(_LIST_ENTRY *param_1)

{
  PRTL_CRITICAL_SECTION_DEBUG p_Var1;
  LPCRITICAL_SECTION in_ECX;
  
  EnterCriticalSection(in_ECX);
  p_Var1 = (&in_ECX[1].DebugInfo)[(uint)param_1 % 0x1f];
  do {
    if (p_Var1 == (PRTL_CRITICAL_SECTION_DEBUG)0x0) {
LAB_0098cb6e:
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
      goto LAB_0098cb6e;
    }
    p_Var1 = (PRTL_CRITICAL_SECTION_DEBUG)(p_Var1->ProcessLocksList).Flink;
  } while( true );
}



// 0098cba0  Wwise::Hash_LookupLockedRef

/* AI guess (low): Hash_LookupLockedRef - locked hash bucket lookup, increments count
   AI name (med): Locked hash bucket lookup, increments count */

PRTL_CRITICAL_SECTION_DEBUG Wwise::Hash_LookupLockedRef(_LIST_ENTRY *param_1)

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



// 0098cc00  Wwise::HashTable_FindAddRef

/* AI name (med): Locks table, finds node, increments refcount */

PRTL_CRITICAL_SECTION_DEBUG Wwise::HashTable_FindAddRef(_LIST_ENTRY *param_1)

{
  PRTL_CRITICAL_SECTION_DEBUG p_Var1;
  LPCRITICAL_SECTION in_ECX;
  
  EnterCriticalSection(in_ECX);
  p_Var1 = (&in_ECX[1].DebugInfo)[(uint)param_1 % 0x1f];
  do {
    if (p_Var1 == (PRTL_CRITICAL_SECTION_DEBUG)0x0) {
LAB_0098cc2e:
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
      goto LAB_0098cc2e;
    }
    p_Var1 = (PRTL_CRITICAL_SECTION_DEBUG)(p_Var1->ProcessLocksList).Flink;
  } while( true );
}



// 0098cc90  Wwise::Pool_DrainFreeList

/* AI name (med): Drains free list, frees out-of-pool entries */

void Wwise::Pool_DrainFreeList(void)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  while (puVar1 = (undefined4 *)*in_ECX, puVar1 != (undefined4 *)0x0) {
    *in_ECX = *puVar1;
    if (puVar1 == (undefined4 *)in_ECX[1]) {
      in_ECX[1] = 0;
    }
    if ((puVar1 < (undefined4 *)in_ECX[6]) || ((undefined4 *)in_ECX[6] + in_ECX[5] * 0xc <= puVar1))
    {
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



// 0098ccf0  AK::SoundEngine::SwitchNameToID

/* unsigned long __cdecl AK::SoundEngine::SwitchNameToID(unsigned long,wchar_t const *) */

ulong __cdecl AK::SoundEngine::SwitchNameToID(ulong param_1,wchar_t *param_2)

{
  ulong *puVar1;
  ulong *puVar2;
  ulong uVar3;
  
                    /* 0x58ccf0  61  ?SwitchNameToID@SoundEngine@AK@@YAKKPB_W@Z */
  if (DAT_0195ae2c != 0) {
    puVar2 = *(ulong **)(DAT_0195ae2c + 0x31c);
    puVar1 = *(ulong **)(DAT_0195ae2c + 800);
    if (puVar2 != puVar1) {
      do {
        if (*puVar2 == param_1) break;
        puVar2 = puVar2 + 2;
      } while (puVar2 != puVar1);
      if (((puVar2 != puVar1) && (puVar2 != (ulong *)0xfffffffc)) &&
         (uVar3 = Wwise::Wrap_StrHashLookup(param_2), uVar3 != 0xffffffff)) {
        return uVar3;
      }
    }
  }
  Wwise::Cmd_QueueAndSignal(0x44c);
  Wwise::Log_PostMonitorWideMsg(L"Unknown switch name : ",param_2);
  return 0xffffffff;
}



// 0098cd60  AK::SoundEngine::StateNameToID

/* unsigned long __cdecl AK::SoundEngine::StateNameToID(unsigned long,wchar_t const *) */

ulong __cdecl AK::SoundEngine::StateNameToID(ulong param_1,wchar_t *param_2)

{
  ulong *puVar1;
  ulong *puVar2;
  ulong uVar3;
  
                    /* 0x58cd60  58  ?StateNameToID@SoundEngine@AK@@YAKKPB_W@Z */
  if (DAT_0195ae2c != 0) {
    puVar2 = *(ulong **)(DAT_0195ae2c + 0x310);
    puVar1 = *(ulong **)(DAT_0195ae2c + 0x314);
    if (puVar2 != puVar1) {
      do {
        if (*puVar2 == param_1) break;
        puVar2 = puVar2 + 2;
      } while (puVar2 != puVar1);
      if (((puVar2 != puVar1) && (puVar2 != (ulong *)0xfffffffc)) &&
         (uVar3 = Wwise::Wrap_StrHashLookup(param_2), uVar3 != 0xffffffff)) {
        return uVar3;
      }
    }
  }
  Wwise::Cmd_QueueAndSignal(0x44c);
  Wwise::Log_PostMonitorWideMsg(L"Unknown state name : ",param_2);
  return 0xffffffff;
}



// 0098cdd0  AK::SoundEngine::PostEvent

/* unsigned long __cdecl AK::SoundEngine::PostEvent(unsigned long,unsigned long,unsigned long,void
   (__cdecl*)(unsigned long,unsigned long,unsigned long,unsigned long,void *,void *,unsigned
   long),void *,struct AkCustomParamType *) */

ulong __cdecl
AK::SoundEngine::PostEvent
          (ulong param_1,ulong param_2,ulong param_3,
          _func_void_ulong_ulong_ulong_ulong_void_ptr_void_ptr_ulong *param_4,void *param_5,
          AkCustomParamType *param_6)

{
  int iVar1;
  undefined1 local_3c [2];
  undefined2 local_3a;
  int local_38;
  ulong local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  ulong local_20;
  
                    /* 0x58cdd0  29
                       ?PostEvent@SoundEngine@AK@@YAKKKKP6AXKKKKPAX0K@Z0PAUAkCustomParamType@@@Z */
  local_3a = 1;
  if (param_6 == (AkCustomParamType *)0x0) {
    local_30 = 0;
    local_2c = 0;
    local_28 = 0;
  }
  else {
    local_30 = *(undefined4 *)param_6;
    local_2c = *(undefined4 *)(param_6 + 4);
    local_28 = *(undefined4 *)(param_6 + 8);
    local_24 = *(undefined4 *)(param_6 + 0xc);
  }
  local_38 = Wwise::HashTable_FindAndRef(param_1);
  if (local_38 == 0) {
    Wwise::Cmd_QueueAndSignal(0x44c);
  }
  else {
    DAT_0195aeb8 = DAT_0195aeb8 + 1;
    local_34 = param_2;
    local_20 = DAT_0195aeb8;
    iVar1 = Wwise::Lock_WriteWordAndCall(local_3c,0x24);
    if (iVar1 == 1) {
      if ((DAT_0195ae54 == 0) ||
         (iVar1 = Wwise::Sound_QueueEvent(&local_38,param_4,param_5,param_3), iVar1 == 1)) {
        return local_20;
      }
      return 0;
    }
  }
  return 0;
}



// 0098ceb0  AK::SoundEngine::PostEvent

/* unsigned long __cdecl AK::SoundEngine::PostEvent(wchar_t const *,unsigned long,unsigned long,void
   (__cdecl*)(unsigned long,unsigned long,unsigned long,unsigned long,void *,void *,unsigned
   long),void *,struct AkCustomParamType *) */

ulong __cdecl
AK::SoundEngine::PostEvent
          (wchar_t *param_1,ulong param_2,ulong param_3,
          _func_void_ulong_ulong_ulong_ulong_void_ptr_void_ptr_ulong *param_4,void *param_5,
          AkCustomParamType *param_6)

{
  ulong uVar1;
  
                    /* 0x58ceb0  31
                       ?PostEvent@SoundEngine@AK@@YAKPB_WKKP6AXKKKKPAX1K@Z1PAUAkCustomParamType@@@Z
                        */
  if (DAT_0195ae3c != 0) {
    uVar1 = Wwise::Table_LockedScanStrHash(param_1);
    if (uVar1 != 0xffffffff) goto LAB_0098cedb;
  }
  Wwise::Log_PostMonitorWideMsg(L"Unknown Event name : ",param_1);
  uVar1 = 0xffffffff;
LAB_0098cedb:
  uVar1 = PostEvent(uVar1,param_2,param_3,param_4,param_5,param_6);
  return uVar1;
}



// 0098cef0  Wwise::Init_CreateSubsystemChain

/* AI guess (low): Init_CreateSubsystemChain - initializes subsystems in sequence, stores handles
   AI name (med): Initializes subsystems in sequence, stores handles */

char Wwise::Init_CreateSubsystemChain(undefined4 *param_1)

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
      iVar2 = Ctor_RetryZeroAudioObject();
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
            iVar2 = Audio_LockedQuery();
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
            DAT_0195ae50 = Obj_InitDefaults0x4C();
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
                iVar2 = Obj_InitAllocatorPool();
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
                  iVar2 = Wrap_AllocCapacity64();
                  if (iVar2 == 1) goto LAB_0098d079;
                }
              }
            }
            else {
LAB_0098d079:
              if (DAT_0195ae58 == 0) {
                iVar2 = Wrap_AkMalloc_009c7590(0x28,DAT_01106dd0);
                if (iVar2 == 0) {
                  DAT_0195ae58 = 0;
                }
                else {
                  DAT_0195ae58 = w_InitializeCriticalSection();
                  if (DAT_0195ae58 != 0) {
                    iVar2 = Pool_AllocBlock();
                    if (iVar2 == 1) goto LAB_0098d0be;
                  }
                }
              }
              else {
LAB_0098d0be:
                if (DAT_0195ae38 == 0) {
                  iVar2 = Wrap_AkMalloc_009c7590(0xa8,DAT_01106dd0);
                  if (iVar2 == 0) {
                    DAT_0195ae38 = 0;
                  }
                  else {
                    DAT_0195ae38 = Obj_InitVtableAndCounters();
                    if (DAT_0195ae38 != 0) {
                      iVar2 = FUN_009a0b40();
                      if (iVar2 == 1) goto LAB_0098d106;
                    }
                  }
                }
                else {
LAB_0098d106:
                  if (DAT_0195ae40 == 0) {
                    iVar2 = Wrap_AkMalloc_009c7590(0x24,DAT_01106dd0);
                    if (iVar2 == 0) {
                      DAT_0195ae40 = 0;
                    }
                    else {
                      DAT_0195ae40 = Obj_InitDefaultsCtor();
                      if (DAT_0195ae40 != 0) {
                        iVar2 = AK_PoolCreateNamed(DAT_0195ae64);
                        if (iVar2 == 1) goto LAB_0098d14d;
                      }
                    }
                  }
                  else {
LAB_0098d14d:
                    if (DAT_0195ae44 == 0) {
                      iVar2 = Wrap_AkMalloc_009c7590(0x18,DAT_01106dd0);
                      if (iVar2 == 0) {
                        DAT_0195ae44 = 0;
                      }
                      else {
                        DAT_0195ae44 = Obj_InitVtableZero();
                        if (DAT_0195ae44 != 0) {
                          iVar2 = Audio_InitPathPool(DAT_0195ae60);
                          if (iVar2 == 1) goto LAB_0098d191;
                        }
                      }
                    }
                    else {
LAB_0098d191:
                      if (DAT_0195ae34 != 0) goto LAB_0098d1cc;
                      iVar2 = Wrap_AkMalloc_009c7590(0x30,DAT_01106dd0);
                      if (iVar2 == 0) {
                        DAT_0195ae34 = 0;
                      }
                      else {
                        DAT_0195ae34 = Obj_InitVtableAndCounters();
                        if (DAT_0195ae34 != 0) {
                          iVar2 = Wrap_AllocAudio8Bytes();
                          if (iVar2 == 1) goto LAB_0098d1cc;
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
    }
  }
  cVar1 = '\x01';
LAB_0098d1cc:
  if (param_1 != (undefined4 *)0x0) {
    puVar3 = &DAT_0195ae5c;
    for (iVar2 = 7; iVar2 != 0; iVar2 = iVar2 + -1) {
      *param_1 = *puVar3;
      puVar3 = puVar3 + 1;
      param_1 = param_1 + 1;
    }
  }
  return cVar1 + '\x01';
}



// 0098d2e0  Wwise::Pool_FreeAll

/* AI name (med): frees all pool blocks and resets counts */

undefined4 Wwise::Pool_FreeAll(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) != 0) {
    Pool_DrainFreeList();
    puVar1 = *(undefined4 **)(in_ECX + 8);
    while (puVar2 = puVar1, puVar2 != (undefined4 *)0x0) {
      puVar1 = (undefined4 *)*puVar2;
      if ((puVar2 < *(undefined4 **)(in_ECX + 0x18)) ||
         (*(undefined4 **)(in_ECX + 0x18) + *(int *)(in_ECX + 0x14) * 0xc <= puVar2)) {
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



// 0098d360  AK::SoundEngine::Term

/* void __cdecl AK::SoundEngine::Term(void) */

void __cdecl AK::SoundEngine::Term(void)

{
                    /* 0x58d360  63  ?Term@SoundEngine@AK@@YAXXZ */
  if (DAT_0195ae30 != (undefined4 *)0x0) {
    Wwise::Ipc_ShutdownChannel();
  }
  Wwise::Class_ResetLockedState();
  if (DAT_0195ae30 != (undefined4 *)0x0) {
    Wwise::Wrap_ShutdownSevenSubsystems();
    if (DAT_0195ae30 != (undefined4 *)0x0) {
      (**(code **)*DAT_0195ae30)(1);
    }
    MemoryMgr::Free(DAT_01106dd0,DAT_0195ae30);
    DAT_0195ae30 = (undefined4 *)0x0;
  }
  if (DAT_0195ae3c != (undefined4 *)0x0) {
    Wwise::Pool_DestroyAndFree();
    if (DAT_0195ae3c != (undefined4 *)0x0) {
      (**(code **)*DAT_0195ae3c)(1);
    }
    MemoryMgr::Free(DAT_01106dd0,DAT_0195ae3c);
    DAT_0195ae3c = (undefined4 *)0x0;
  }
  if (DAT_0195ae34 != (undefined4 *)0x0) {
    Wwise::Obj_ResetAndFreeBuffer();
    if (DAT_0195ae34 != (undefined4 *)0x0) {
      (**(code **)*DAT_0195ae34)(1);
    }
    MemoryMgr::Free(DAT_01106dd0,DAT_0195ae34);
    DAT_0195ae34 = (undefined4 *)0x0;
  }
  if (DAT_0195ae44 != (undefined4 *)0x0) {
    Wwise::Pool_DestroyAllItems();
    if (DAT_0195ae44 != (undefined4 *)0x0) {
      (**(code **)*DAT_0195ae44)(1);
    }
    MemoryMgr::Free(DAT_01106dd0,DAT_0195ae44);
    DAT_0195ae44 = (undefined4 *)0x0;
  }
  if (DAT_0195ae40 != (undefined4 *)0x0) {
    Wwise::Audio_DestroyPathPools();
    if (DAT_0195ae40 != (undefined4 *)0x0) {
      (**(code **)*DAT_0195ae40)(1);
    }
    MemoryMgr::Free(DAT_01106dd0,DAT_0195ae40);
    DAT_0195ae40 = (undefined4 *)0x0;
  }
  if (DAT_0195ae38 != (undefined4 *)0x0) {
    Wwise::Audio_ResetVoiceSlot();
    if (DAT_0195ae38 != (undefined4 *)0x0) {
      (**(code **)*DAT_0195ae38)(1);
    }
    MemoryMgr::Free(DAT_01106dd0,DAT_0195ae38);
    DAT_0195ae38 = (undefined4 *)0x0;
  }
  if (DAT_0195ae54 != (undefined4 *)0x0) {
    Wwise::List_ReleaseAllThenFlush();
    if (DAT_0195ae54 != (undefined4 *)0x0) {
      (**(code **)*DAT_0195ae54)(1);
    }
    MemoryMgr::Free(DAT_01106dd0,DAT_0195ae54);
    DAT_0195ae54 = (undefined4 *)0x0;
  }
  if (DAT_0195ae58 != (undefined4 *)0x0) {
    Wwise::Pool_ReleaseBufferLocked();
    if (DAT_0195ae58 != (undefined4 *)0x0) {
      (**(code **)*DAT_0195ae58)(1);
    }
    MemoryMgr::Free(DAT_01106dd0,DAT_0195ae58);
    DAT_0195ae58 = (undefined4 *)0x0;
  }
  if (DAT_0195ae50 != (undefined4 *)0x0) {
    Wwise::Audio_ResetPool();
    if (DAT_0195ae50 != (undefined4 *)0x0) {
      (**(code **)*DAT_0195ae50)(1);
    }
    MemoryMgr::Free(DAT_01106dd0,DAT_0195ae50);
    DAT_0195ae50 = (undefined4 *)0x0;
  }
  if (DAT_0195ae4c != (undefined4 *)0x0) {
    Wwise::Audio_DestroyStreamPools();
    if (DAT_0195ae4c != (undefined4 *)0x0) {
      (**(code **)*DAT_0195ae4c)(1);
    }
    MemoryMgr::Free(DAT_01106dd0,DAT_0195ae4c);
    DAT_0195ae4c = (undefined4 *)0x0;
  }
  Wwise::Pool_DestroyBuffers();
  if (DAT_0195ae2c != 0) {
    Wwise::Audio_FreeBuffersAll();
    Wwise::Singleton_ReleaseI();
    DAT_0195ae2c = 0;
  }
  if (DAT_0195ae48 != 0) {
    Wwise::Audio_ShutdownStreamMgr();
  }
  Wwise::Global_FreeAudioBuffer();
  DAT_0195ae48 = 0;
  Wwise::Stub_NoOp_009A7230();
  Wwise::Pool_FreeAll();
  Wwise::AudioPools_Destroy();
  DAT_0195ae7c = 0;
  return;
}



// 0098d620  AK::SoundEngine::SetSwitch

/* enum AKRESULT __cdecl AK::SoundEngine::SetSwitch(wchar_t const *,wchar_t const *,unsigned long)
    */

AKRESULT __cdecl AK::SoundEngine::SetSwitch(wchar_t *param_1,wchar_t *param_2,ulong param_3)

{
  ulong uVar1;
  AKRESULT AVar2;
  undefined1 local_3c [2];
  undefined2 local_3a;
  ulong local_38;
  ulong local_34;
  ulong local_30;
  
                    /* 0x58d620  56  ?SetSwitch@SoundEngine@AK@@YA?AW4AKRESULT@@PB_W0K@Z */
  if (((DAT_0195ae2c == 0) || (*(int *)(DAT_0195ae2c + 0x308) == 0)) ||
     (uVar1 = Wwise::Wrap_StrHashLookup(param_1), uVar1 == 0xffffffff)) {
    Wwise::Cmd_QueueAndSignal(0x44c);
    Wwise::Log_PostMonitorWideMsg(L"Unknown switch group name : ",param_1);
    uVar1 = 0xffffffff;
  }
  local_30 = SwitchNameToID(uVar1,param_2);
  if ((uVar1 == 0xffffffff) || (local_30 == 0xffffffff)) {
    return 0xf;
  }
  local_38 = param_3;
  local_3a = 4;
  local_34 = uVar1;
  AVar2 = Wwise::Lock_WriteWordAndCall(local_3c,0x10);
  return AVar2;
}



// 0098d6c0  AK::SoundEngine::SetState

/* enum AKRESULT __cdecl AK::SoundEngine::SetState(wchar_t const *,wchar_t const *) */

AKRESULT __cdecl AK::SoundEngine::SetState(wchar_t *param_1,wchar_t *param_2)

{
  ulong uVar1;
  AKRESULT AVar2;
  undefined1 local_3c [2];
  undefined2 local_3a;
  ulong local_38;
  ulong local_34;
  undefined1 local_30;
  
                    /* 0x58d6c0  54  ?SetState@SoundEngine@AK@@YA?AW4AKRESULT@@PB_W0@Z */
  if (((DAT_0195ae2c == 0) || (*(int *)(DAT_0195ae2c + 0x304) == 0)) ||
     (uVar1 = Wwise::Wrap_StrHashLookup(param_1), uVar1 == 0xffffffff)) {
    Wwise::Cmd_QueueAndSignal(0x44c);
    Wwise::Log_PostMonitorWideMsg(L"Unknown state group name : ",param_1);
    uVar1 = 0xffffffff;
  }
  local_34 = StateNameToID(uVar1,param_2);
  if ((uVar1 == 0xffffffff) || (local_34 == 0xffffffff)) {
    return 0xf;
  }
  local_3a = 3;
  local_30 = 0;
  local_38 = uVar1;
  AVar2 = Wwise::Lock_WriteWordAndCall(local_3c,0x10);
  return AVar2;
}



// 0098d760  AK::SoundEngine::PostEvent

/* unsigned long __cdecl AK::SoundEngine::PostEvent(unsigned long,unsigned long,struct
   AkCustomParamType *) */

ulong __cdecl AK::SoundEngine::PostEvent(ulong param_1,ulong param_2,AkCustomParamType *param_3)

{
  ulong uVar1;
  
                    /* 0x58d760  30  ?PostEvent@SoundEngine@AK@@YAKKKPAUAkCustomParamType@@@Z */
  uVar1 = PostEvent(param_1,param_2,0,
                    (_func_void_ulong_ulong_ulong_ulong_void_ptr_void_ptr_ulong *)0x0,(void *)0x0,
                    param_3);
  return uVar1;
}



// 0098d780  AK::SoundEngine::PostEvent

/* unsigned long __cdecl AK::SoundEngine::PostEvent(wchar_t const *,unsigned long,struct
   AkCustomParamType *) */

ulong __cdecl AK::SoundEngine::PostEvent(wchar_t *param_1,ulong param_2,AkCustomParamType *param_3)

{
  ulong uVar1;
  
                    /* 0x58d780  32  ?PostEvent@SoundEngine@AK@@YAKPB_WKPAUAkCustomParamType@@@Z */
  if (DAT_0195ae3c != 0) {
    uVar1 = Wwise::Table_LockedScanStrHash(param_1);
    if (uVar1 != 0xffffffff) goto LAB_0098d7ab;
  }
  Wwise::Log_PostMonitorWideMsg(L"Unknown Event name : ",param_1);
  uVar1 = 0xffffffff;
LAB_0098d7ab:
  uVar1 = PostEvent(uVar1,param_2,0,
                    (_func_void_ulong_ulong_ulong_ulong_void_ptr_void_ptr_ulong *)0x0,(void *)0x0,
                    param_3);
  return uVar1;
}



// 0098d7d0  AK::SoundEngine::StopAll

/* void __cdecl AK::SoundEngine::StopAll(void) */

void __cdecl AK::SoundEngine::StopAll(void)

{
  int *piVar1;
  int *piVar2;
  
                    /* 0x58d7d0  59  ?StopAll@SoundEngine@AK@@YAXXZ */
  Wwise::Log_PostMonitorWideMsg(L"Manual request : ",L"Stopping all");
  piVar1 = (int *)Wwise::Obj_AllocAndRegisterHashed(0);
  piVar2 = (int *)Wwise::Class_CreateObject44(0x1020,0);
  Wwise::Id_ResolveStatusCode(piVar2[3]);
  PostEvent(piVar1[3],0xffffffff,0,(_func_void_ulong_ulong_ulong_ulong_void_ptr_void_ptr_ulong *)0x0
            ,(void *)0x0,(AkCustomParamType *)0x0);
  (**(code **)(*piVar1 + 8))();
  (**(code **)(*piVar2 + 8))();
  Wwise::Queue_TryPostSignal();
  return;
}



// 0098d840  AK::SoundEngine::Init

/* enum AKRESULT __cdecl AK::SoundEngine::Init(struct AkInitSettings *,struct AkPlatformInitSettings
   *) */

AKRESULT __cdecl AK::SoundEngine::Init(AkInitSettings *param_1,AkPlatformInitSettings *param_2)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  AkInitSettings *pAVar4;
  AKRESULT AVar5;
  undefined4 *puVar6;
  
                    /* 0x58d840  19
                       ?Init@SoundEngine@AK@@YA?AW4AKRESULT@@PAUAkInitSettings@@PAUAkPlatformInitSettings@@@Z
                        */
  cVar1 = Cpu_HasSse2();
  if (((cVar1 != '\0') && (bVar2 = MemoryMgr::IsInitialized(), bVar2)) &&
     (IAkStreamMgr::m_pStreamMgr != (IAkStreamMgr *)0x0)) {
    if (param_1 == (AkInitSettings *)0x0) {
      GetDefaultInitSettings((AkInitSettings *)&DAT_0195ae5c);
    }
    else {
      pAVar4 = param_1;
      puVar6 = &DAT_0195ae5c;
      for (iVar3 = 7; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar6 = *(undefined4 *)pAVar4;
        pAVar4 = pAVar4 + 4;
        puVar6 = puVar6 + 1;
      }
    }
    AVar5 = 2;
    if (DAT_0195ae7c == '\0') {
      iVar3 = Wwise::Audio_CreateMemoryPools();
      if (iVar3 == 1) {
        AVar5 = Wwise::Init_CreateSubsystemChain(param_1);
        if ((AVar5 == 1) && (AVar5 = Wwise::Audio_EnsureInitState(param_2), AVar5 == 1)) {
          DAT_0195ae7c = 1;
          return 1;
        }
        Term();
      }
      if (DAT_0195ae7c == '\0') {
        Wwise::AudioPools_Destroy();
      }
    }
    return AVar5;
  }
  return 2;
}



// 0098da30  Wwise::Str_WideToAnsiCopy

/* AI name (high): WideCharToMultiByte copy with length clamp */

void Wwise::Str_WideToAnsiCopy(wchar_t *param_1,uint param_2,LPSTR param_3)

{
  size_t sVar1;
  uint cchWideChar;
  
  sVar1 = wcslen(param_1);
  if (sVar1 + 1 < param_2) {
    sVar1 = wcslen(param_1);
    cchWideChar = sVar1 + 1;
  }
  else {
    cchWideChar = param_2;
  }
  WideCharToMultiByte(0,0,param_1,cchWideChar,param_3,param_2,(LPCSTR)0x0,(LPBOOL)0x0);
  return;
}



// 0098da80  Wwise::Chunk_GetSizeByType

/* AI name (med): Maps chunk type to byte size */

int Wwise::Chunk_GetSizeByType(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (iVar1 < 0x40001) {
    if (iVar1 == 0x40000) {
      return param_1[3] * 0x20 + 0x10;
    }
    if (iVar1 < 0x4001) {
      if (iVar1 == 0x4000) {
        return param_1[3] * 0xc + 0x10;
      }
      if (iVar1 < 0x201) {
        if (iVar1 == 0x200) {
          return 0x20;
        }
        if (iVar1 == 1) {
          return 0x50;
        }
        if (iVar1 == 8) {
          return *(ushort *)(param_1 + 5) + 0x16;
        }
      }
      else if (iVar1 == 0x800) {
        return *(ushort *)(param_1 + 4) + 0x12;
      }
    }
    else {
      if (iVar1 == 0x8000) {
        return param_1[2] * 0x1c + 0xc;
      }
      if (iVar1 == 0x10000) {
        return (uint)*(ushort *)(param_1 + 2) * 2 + 10;
      }
      if (iVar1 == 0x20000) {
        return (uint)*(ushort *)(param_1 + 3) * 2 + 0xe;
      }
    }
  }
  else if (iVar1 < 0x800001) {
    if (iVar1 == 0x800000) {
      return param_1[0x3a] * 8 + 0xec;
    }
    if (iVar1 < 0x200001) {
      if (iVar1 == 0x200000) {
        return (uint)*(ushort *)(param_1 + 3) * 0x28 + 0x14;
      }
      if (iVar1 == 0x80000) {
        return param_1[2] * 0xa0 + 0x10;
      }
      if (iVar1 == 0x100000) {
        return 0x34;
      }
    }
    else if (iVar1 == 0x400000) {
      return param_1[2] * 0x3c + 0xc;
    }
  }
  else {
    if (iVar1 == 0x1000000) {
      return param_1[2] * 0x44 + 0xc;
    }
    if (iVar1 == 0x2000000) {
      return *(ushort *)(param_1 + 0x13) + 0x4e;
    }
    if (iVar1 == 0x4000000) {
      return 0x14;
    }
  }
  return 0xf8;
}



// 0098dbc0  Wwise::w_InitializeCriticalSection

void Wwise::w_InitializeCriticalSection(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 8) = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x14));
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x2c));
  return;
}



// 0098dbf0  Wwise::w_DeleteCriticalSection

void Wwise::w_DeleteCriticalSection(void)

{
  int in_ECX;
  
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x2c));
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x14));
  return;
}



// 0098dc70  Wwise::Global_FreeAudioBuffer

/* AI name (med): Frees global AK memory block and nulls it */

void Wwise::Global_FreeAudioBuffer(void)

{
  if (DAT_0195aee0 != (void *)0x0) {
    (*(code *)**(undefined4 **)((int)DAT_0195aee0 + 4))(1);
    AK::MemoryMgr::Free(DAT_01106dd0,DAT_0195aee0);
    DAT_0195aee0 = (void *)0x0;
  }
  return;
}



// 0098dcb0  Wwise::Audio_LogMemoryPools

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* AI name (high): AK MemoryMgr pool names enumerated and reported */

void Wwise::Audio_LogMemoryPools(undefined4 *param_1)

{
  uint uVar1;
  wchar_t *_Str;
  size_t sVar2;
  uint uVar3;
  undefined4 local_c4;
  undefined4 local_c0;
  uint local_bc;
  ushort local_b8;
  wchar_t local_b6 [79];
  uint local_18;
  
  local_18 = 0x98dcc1;
  uVar1 = AK::MemoryMgr::GetMaxPools();
  uVar3 = 0;
  if (uVar1 != 0) {
    do {
      _Str = AK::MemoryMgr::GetPoolName(uVar3);
      if (_Str != (wchar_t *)0x0) {
        local_c4 = 0x20000;
        local_c0 = DAT_0195aeec;
        local_bc = uVar3;
        sVar2 = wcslen(_Str);
        local_b8 = (short)sVar2 + 1;
        if (0x4f < local_b8) {
          local_b8 = 0x50;
        }
        wcsncpy(local_b6,_Str,(uint)local_b8);
        local_18 = local_18 & 0xffff0000;
        (**(code **)*param_1)(&local_c4);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar1);
  }
  return;
}



// 0098dd50  Wwise::Audio_EnumerateStreams

/* AI name (high): AK::IAkStreamMgr enumeration */

void Wwise::Audio_EnumerateStreams(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined1 auStack_fa [6];
  undefined1 auStack_f4 [244];
  
  piVar1 = (int *)(**(code **)(*(int *)AK::IAkStreamMgr::m_pStreamMgr + 4))();
  if (piVar1 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar1 + 8))();
    uVar4 = 0;
    if (iVar2 != 0) {
      do {
        piVar3 = (int *)(**(code **)(*piVar1 + 0xc))(uVar4);
        (**(code **)*piVar3)(auStack_f4);
        (**(code **)(*piVar3 + 8))();
        (**(code **)*param_1)(auStack_fa + -6);
        uVar4 = uVar4 + 1;
      } while (uVar4 < 0x100000);
    }
  }
  return;
}



// 0098dde0  Wwise::Audio_EnumStreamDevices

/* AI name (med): Enumerates stream manager devices via virtual calls */

void Wwise::Audio_EnumStreamDevices(void)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  uint uStack_104;
  int *piStack_100;
  uint uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f0;
  undefined1 auStack_ec [232];
  undefined4 *puStack_4;
  
  piVar1 = (int *)(**(code **)(*(int *)AK::IAkStreamMgr::m_pStreamMgr + 4))();
  if (piVar1 != (int *)0x0) {
    piStack_100 = piVar1;
    uStack_fc = (**(code **)(*piVar1 + 8))();
    uStack_104 = 0;
    if (uStack_fc != 0) {
      do {
        piVar2 = (int *)(**(code **)(*piVar1 + 0xc))(uStack_104);
        uVar3 = (**(code **)(*piVar2 + 0xc))();
        uVar4 = 0;
        uStack_f8 = 0x80000;
        uStack_f0 = 1;
        if (uVar3 != 0) {
          do {
            piVar1 = (int *)(**(code **)(*piVar2 + 0x10))(uVar4);
            uStack_f8 = DAT_0195aeec;
            (**(code **)*piVar1)(auStack_ec);
            (**(code **)(*piVar1 + 0xc))();
            (**(code **)*puStack_4)(&piStack_100);
            uVar4 = uVar4 + 1;
          } while (uVar4 < uVar3);
          piVar1 = piStack_100;
        }
        uStack_104 = uStack_104 + 1;
      } while (uStack_104 < uStack_fc);
    }
  }
  return;
}



// 0098df10  Wwise::Log_PostMonitorWideMsg

/* AI name (high): joins two wide strings and posts sound monitor message */

void Wwise::Log_PostMonitorWideMsg(wchar_t *param_1,wchar_t *param_2)

{
  size_t sVar1;
  size_t sVar2;
  wchar_t local_200 [256];
  
  if ((param_1 != (wchar_t *)0x0) && (param_2 != (wchar_t *)0x0)) {
    sVar1 = wcslen(param_1);
    sVar2 = wcslen(param_2);
    if (sVar1 + sVar2 < 0x100) {
      swprintf(local_200,0x100,L"%ls%ls",param_1,param_2);
      AK::SoundEngine::PostMsgMonitor(local_200);
      return;
    }
    AK::SoundEngine::PostMsgMonitor(L"Error string exceed limit size, could not display error");
  }
  return;
}



// 0098df90  Wwise::Thunk_CopyStringToPacket

/* AI guess (low): Thunk_Unk_00993770 - Single forwarding call to another function
   AI name (med): Forwards to string-to-packet copy helper */

void Wwise::Thunk_CopyStringToPacket(undefined4 param_1,undefined4 param_2)

{
  AK_CopyStringToPacket(param_1,param_2);
  return;
}



// 0098e0d0  Wwise::AK_AllocWithInit

/* AI name (med): Allocates via AK MemoryMgr::Malloc */

undefined4 Wwise::AK_AllocWithInit(int param_1,undefined4 param_2,long param_3)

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



// 0098e3a0  Wwise::Queue_ReadHeadIndexLocked

/* AI name (med): critical section guarded read of head index */

int Wwise::Queue_ReadHeadIndexLocked(void)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  int *in_ECX;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 5);
  EnterCriticalSection(lpCriticalSection);
  if (*in_ECX == in_ECX[3]) {
    iVar1 = in_ECX[2];
    LeaveCriticalSection(lpCriticalSection);
    return iVar1;
  }
  iVar1 = *in_ECX;
  LeaveCriticalSection(lpCriticalSection);
  return iVar1;
}



// 0098e440  Wwise::Registry_EnumerateAndDispatch

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* AI name (med): Walks callback table dispatching named entries */

void Wwise::Registry_EnumerateAndDispatch(undefined4 *param_1)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  undefined4 local_7c;
  undefined4 local_78;
  undefined1 local_74;
  undefined4 local_70;
  ushort local_6c;
  char local_6a [62];
  undefined4 uStack_2c;
  
  uStack_2c = 0x98e453;
  uVar4 = 0;
  puVar2 = DAT_01106e0c;
  while ((puVar2 == (undefined4 *)0x0 && (uVar4 = uVar4 + 1, uVar4 < 0x1f))) {
    puVar2 = (&DAT_01106e0c)[uVar4];
  }
  while (puVar2 != (undefined4 *)0x0) {
    local_7c = 0x800;
    local_74 = 1;
    local_70 = puVar2[1];
    pcVar6 = (char *)(puVar2 + 2);
    pcVar5 = pcVar6;
    do {
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    local_6c = ((short)pcVar5 - ((short)puVar2 + 9)) + 1;
    if (0x3f < local_6c) {
      local_6c = 0x40;
    }
    iVar3 = -(int)pcVar6;
    do {
      cVar1 = *pcVar6;
      pcVar6[(int)(local_6a + iVar3)] = cVar1;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    local_78 = DAT_0195aeec;
    (**(code **)*param_1)(&local_7c);
    puVar2 = (undefined4 *)*puVar2;
    while ((puVar2 == (undefined4 *)0x0 && (uVar4 = uVar4 + 1, uVar4 < 0x1f))) {
      puVar2 = (&DAT_01106e0c)[uVar4];
    }
  }
  return;
}



// 0098e540  Wwise::Scene_ForEachQueuedCall

/* AI name (med): locks section, invokes callback per queued entry */

void Wwise::Scene_ForEachQueuedCall(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(DAT_0195ae4c + 0x18c));
  puVar3 = *(undefined4 **)(DAT_0195ae4c + 0x8c);
  iVar1 = DAT_0195ae4c + 0x8c;
  uVar2 = 0;
  while ((puVar3 == (undefined4 *)0x0 && (uVar2 = uVar2 + 1, uVar2 < 0x1f))) {
    puVar3 = *(undefined4 **)(DAT_0195ae4c + 0x8c + uVar2 * 4);
  }
  if (puVar3 != (undefined4 *)0x0) {
    do {
      local_f8 = 0x2000;
      local_f4 = DAT_0195aeec;
      if (puVar3[2] == 0) {
        local_e8 = 0xffffffff;
      }
      else {
        local_e8 = *(undefined4 *)(puVar3[2] + 0xd0);
      }
      local_f0 = puVar3[1];
      local_ec = puVar3[3];
      (**(code **)*param_1)(&local_f8);
      puVar3 = (undefined4 *)*puVar3;
      while ((puVar3 == (undefined4 *)0x0 && (uVar2 = uVar2 + 1, uVar2 < 0x1f))) {
        puVar3 = *(undefined4 **)(iVar1 + uVar2 * 4);
      }
    } while (puVar3 != (undefined4 *)0x0);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(DAT_0195ae4c + 0x18c));
  return;
}



// 0098e630  Wwise::Pool_FlushEntriesWithCallbacks

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Unable to track spacebase fully for stack */
/* AI guess (low): Pool_FlushEntriesWithCallbacks - Locks two sections, copies entries, invokes
   callbacks
   AI name (med): Locks two sections, copies entries, invokes callbacks */

undefined1 Wwise::Pool_FlushEntriesWithCallbacks(void)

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
  *(undefined4 *)((int)puVar5 + -8) = 0x98e71a;
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)((int)puVar5 + -4));
  return local_5;
}



// 0098e730  Wwise::Thread_MonitorLoop

/* AI name (high): WaitForMultipleObjects loop */

void Wwise::Thread_MonitorLoop(int param_1)

{
  char cVar1;
  DWORD DVar2;
  HANDLE local_8;
  undefined4 local_4;
  
  local_8 = *(HANDLE *)(param_1 + 0x10);
  local_4 = *(undefined4 *)(param_1 + 0xc);
  do {
    while (DVar2 = WaitForMultipleObjects(2,&local_8,0,0xffffffff), DVar2 == 1) {
      if (*(int *)(param_1 + 100) != *(int *)(param_1 + 0x68)) {
        do {
          cVar1 = Pool_FlushEntriesWithCallbacks();
        } while (cVar1 != '\0');
      }
    }
  } while (DVar2 != 0);
  return;
}



// 0098e790  Wwise::Cmd_QueueAndSignal

/* AI name (med): allocates command record, queues it, signals event */

void Wwise::Cmd_QueueAndSignal(undefined4 param_1)

{
  int iVar1;
  undefined4 *local_8;
  undefined4 local_4;
  
  Wait_PollUntilNonZero(0xf8);
  if (local_8 != (undefined4 *)0x0) {
    *local_8 = 0x80000000;
    local_8[1] = DAT_0195aeec;
    local_8[2] = param_1;
    iVar1 = DAT_0195aee0;
    Buffer_AdvanceAllocPointer(local_8,local_4);
    SetEvent(*(HANDLE *)(iVar1 + 0xc));
  }
  return;
}



// 0098e7f0  Wwise::Ipc_PostIntMessage

/* AI name (high): Queues int message and signals event */

void Wwise::Ipc_PostIntMessage(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *local_8;
  undefined4 local_4;
  
  Wait_PollUntilNonZero(0xf8);
  if (local_8 != (undefined4 *)0x0) {
    *local_8 = 0x40000000;
    local_8[1] = DAT_0195aeec;
    local_8[2] = param_1;
    local_8[3] = param_2;
    iVar1 = DAT_0195aee0;
    Buffer_AdvanceAllocPointer(local_8,local_4);
    SetEvent(*(HANDLE *)(iVar1 + 0xc));
  }
  return;
}



// 0098e850  Wwise::Event_AllocQueueAndSignal

/* AI name (med): Allocates 0x50 event record, queues it, signals event handle */

void Wwise::Event_AllocQueueAndSignal
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 in_stack_00000044;
  undefined4 in_stack_00000048;
  undefined4 *local_8;
  undefined4 local_4;
  
  Wait_PollUntilNonZero(0x50);
  if (local_8 != (undefined4 *)0x0) {
    *local_8 = 1;
    local_8[1] = DAT_0195aeec;
    local_8[4] = param_7;
    local_8[3] = param_2;
    local_8[0xe] = param_3;
    local_8[0xf] = param_4;
    local_8[0x10] = param_5;
    local_8[0x11] = param_6;
    local_8[2] = param_1;
    puVar2 = &param_8;
    puVar3 = local_8 + 5;
    for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
    local_8[0x12] = in_stack_00000044;
    local_8[0x13] = in_stack_00000048;
    iVar1 = DAT_0195aee0;
    Buffer_AdvanceAllocPointer(local_8,local_4);
    SetEvent(*(HANDLE *)(iVar1 + 0xc));
  }
  return;
}



// 0098e8f0  Wwise::Event_PostWideString

/* AI name (med): Allocates event node with wide string, signals event */

void Wwise::Event_PostWideString
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,wchar_t *param_4)

{
  int iVar1;
  size_t sVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *local_8;
  undefined4 local_4;
  
  uVar4 = 0;
  if (param_4 != (wchar_t *)0x0) {
    sVar2 = wcslen(param_4);
    uVar4 = sVar2 + 1;
  }
  uVar3 = uVar4 & 0xffff;
  Wait_PollUntilNonZero(uVar3 + 0x16);
  if (local_8 != (undefined4 *)0x0) {
    *local_8 = 8;
    local_8[1] = DAT_0195aeec;
    local_8[3] = param_1;
    local_8[4] = param_2;
    local_8[2] = param_3;
    *(short *)(local_8 + 5) = (short)uVar4;
    if ((short)uVar4 != 0) {
      Str_WideToAnsiCopy(param_4,uVar3 - 1,(int)local_8 + 0x16);
      *(undefined1 *)(uVar3 + 0x15 + (int)local_8) = 0;
    }
    iVar1 = DAT_0195aee0;
    Buffer_AdvanceAllocPointer(local_8,local_4);
    SetEvent(*(HANDLE *)(iVar1 + 0xc));
  }
  return;
}



// 0098e990  Wwise::Msg_QueueAndSignal

/* AI name (med): allocates message, queues, sets event */

void Wwise::Msg_QueueAndSignal(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *local_8;
  undefined4 local_4;
  
  Wait_PollUntilNonZero(0xf8);
  if (local_8 != (undefined4 *)0x0) {
    *local_8 = 2;
    local_8[1] = DAT_0195aeec;
    local_8[2] = param_1;
    local_8[3] = param_2;
    local_8[4] = param_3;
    iVar1 = DAT_0195aee0;
    Buffer_AdvanceAllocPointer(local_8,local_4);
    SetEvent(*(HANDLE *)(iVar1 + 0xc));
  }
  return;
}



// 0098e9f0  Wwise::Cmd_QueueAndSignal2

/* AI name (med): queues command with three parameters, signals event */

void Wwise::Cmd_QueueAndSignal2(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *local_8;
  undefined4 local_4;
  
  Wait_PollUntilNonZero(0xf8);
  if (local_8 != (undefined4 *)0x0) {
    *local_8 = 0x2000;
    local_8[1] = DAT_0195aeec;
    local_8[2] = param_1;
    local_8[3] = param_2;
    local_8[4] = param_3;
    iVar1 = DAT_0195aee0;
    Buffer_AdvanceAllocPointer(local_8,local_4);
    SetEvent(*(HANDLE *)(iVar1 + 0xc));
  }
  return;
}



// 0098ea50  Wwise::Event_PostMessageWithPayload

/* AI name (med): builds message with string payload, signals event */

void Wwise::Event_PostMessageWithPayload(char param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *local_8;
  undefined4 local_4;
  
  pcVar4 = (char *)0x0;
  if (param_3 != 0) {
    pcVar4 = (char *)(param_3 + 8);
    do {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    pcVar4 = pcVar4 + (1 - (param_3 + 9));
  }
  Wait_PollUntilNonZero(((uint)pcVar4 & 0xffff) + 0x12);
  if (local_8 != (undefined4 *)0x0) {
    *local_8 = 0x800;
    local_8[1] = DAT_0195aeec;
    *(char *)(local_8 + 2) = param_1;
    local_8[3] = param_2;
    *(short *)(local_8 + 4) = (short)pcVar4;
    if (param_3 != 0) {
      puVar5 = (undefined4 *)(param_3 + 8);
      puVar6 = (undefined4 *)((int)local_8 + 0x12);
      for (uVar3 = ((uint)pcVar4 & 0xffff) >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
        *puVar6 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar6 = puVar6 + 1;
      }
      for (uVar3 = (uint)pcVar4 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
        *(undefined1 *)puVar6 = *(undefined1 *)puVar5;
        puVar5 = (undefined4 *)((int)puVar5 + 1);
        puVar6 = (undefined4 *)((int)puVar6 + 1);
      }
    }
    iVar2 = DAT_0195aee0;
    Buffer_AdvanceAllocPointer(local_8,local_4);
    SetEvent(*(HANDLE *)(iVar2 + 0xc));
  }
  if (param_1 == '\0') {
    HashTable_EraseKey(param_2);
  }
  else if (param_3 != 0) {
    HashTable_InsertBucket31(param_3);
    return;
  }
  return;
}



// 0098eb20  Wwise::Msg_PostEvent4

/* AI name (med): Allocates message type 4, queues it, signals event */

void Wwise::Msg_PostEvent4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *local_8;
  undefined4 local_4;
  
  Wait_PollUntilNonZero(0xf8);
  if (local_8 != (undefined4 *)0x0) {
    *local_8 = 4;
    local_8[1] = DAT_0195aeec;
    local_8[2] = param_1;
    local_8[4] = param_2;
    local_8[3] = param_3;
    iVar1 = DAT_0195aee0;
    Buffer_AdvanceAllocPointer(local_8,local_4);
    SetEvent(*(HANDLE *)(iVar1 + 0xc));
  }
  return;
}



// 0098eb80  Wwise::Msg_PostEventSeven

/* AI guess (low): Msg_PostEventSeven - Allocates message with seven args, queues, signals; body cut
   AI name (med): Allocates seven-arg message, queues, signals event */

void Wwise::Msg_PostEventSeven
               (undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  undefined4 *local_8;
  undefined4 local_4;
  
  if ((param_2 & 0x40000000) == 0) {
    Wait_PollUntilNonZero(0xf8);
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



// 0098ec10  Wwise::Msg_PostWithEvent

/* AI name (med): allocates 0xf8 message, fills fields, signals event */

void Wwise::Msg_PostWithEvent
               (undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  undefined4 *local_8;
  undefined4 local_4;
  
  if ((param_2 & 0x40000000) == 0) {
    Wait_PollUntilNonZero(0xf8);
    if (local_8 != (undefined4 *)0x0) {
      *local_8 = 0x20;
      local_8[1] = DAT_0195aeec;
      local_8[2] = param_1;
      local_8[3] = param_2;
      local_8[4] = param_3;
      local_8[10] = param_4;
      local_8[6] = param_5;
      local_8[7] = param_6;
      local_8[8] = param_7;
      local_8[9] = param_8;
      iVar1 = DAT_0195aee0;
      Buffer_AdvanceAllocPointer(local_8,local_4);
      SetEvent(*(HANDLE *)(iVar1 + 0xc));
    }
  }
  return;
}



// 0098eca0  Wwise::Queue_PostEventMessage

/* AI name (med): Allocates 0xF8 message, enqueues, signals event */

void Wwise::Queue_PostEventMessage
               (undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  undefined4 *local_8;
  undefined4 local_4;
  
  if ((param_2 & 0x40000000) == 0) {
    Wait_PollUntilNonZero(0xf8);
    if (local_8 != (undefined4 *)0x0) {
      *local_8 = 0x40;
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



// 0098ed30  Wwise::Thread_PostMessage

/* AI name (high): allocates message, SetEvent */

void Wwise::Thread_PostMessage(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *local_8;
  undefined4 local_4;
  
  Wait_PollUntilNonZero(0xf8);
  if (local_8 != (undefined4 *)0x0) {
    *local_8 = 0x80;
    local_8[1] = DAT_0195aeec;
    local_8[2] = param_1;
    local_8[3] = param_2;
    local_8[4] = param_3;
    iVar1 = DAT_0195aee0;
    Buffer_AdvanceAllocPointer(local_8,local_4);
    SetEvent(*(HANDLE *)(iVar1 + 0xc));
  }
  return;
}



// 0098ed90  Wwise::Cmd_QueueAndSignal3

/* AI name (med): queues command with four parameters, signals event */

void Wwise::Cmd_QueueAndSignal3
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *local_8;
  undefined4 local_4;
  
  Wait_PollUntilNonZero(0xf8);
  if (local_8 != (undefined4 *)0x0) {
    *local_8 = 0x1000;
    local_8[2] = param_1;
    local_8[3] = param_2;
    local_8[4] = param_3;
    local_8[5] = param_4;
    iVar1 = DAT_0195aee0;
    Buffer_AdvanceAllocPointer(local_8,local_4);
    SetEvent(*(HANDLE *)(iVar1 + 0xc));
  }
  return;
}



// 0098edf0  Wwise::Event_QueueAndSignal

/* AI name (high): allocates 0xf8 event, fills fields, SetEvent on thread */

void Wwise::Event_QueueAndSignal
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  undefined4 *local_8;
  undefined4 local_4;
  
  Wait_PollUntilNonZero(0xf8);
  if (local_8 != (undefined4 *)0x0) {
    *local_8 = 0x100;
    local_8[1] = DAT_0195aeec;
    local_8[2] = param_1;
    local_8[4] = param_2;
    local_8[3] = param_3;
    local_8[6] = param_5;
    local_8[5] = param_4;
    local_8[7] = param_6;
    iVar1 = DAT_0195aee0;
    Buffer_AdvanceAllocPointer(local_8,local_4);
    SetEvent(*(HANDLE *)(iVar1 + 0xc));
  }
  return;
}



// 0098ee70  Wwise::Msg_PostEventToQueue

/* AI name (med): allocates 0xf8 message, fills, signals event */

void Wwise::Msg_PostEventToQueue
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  undefined4 *local_8;
  undefined4 local_4;
  
  Wait_PollUntilNonZero(0xf8);
  if (local_8 != (undefined4 *)0x0) {
    *local_8 = 0x100;
    local_8[1] = DAT_0195aeec;
    local_8[2] = param_1;
    local_8[4] = param_2;
    local_8[3] = param_3;
    local_8[6] = param_5;
    local_8[5] = param_4;
    local_8[7] = param_6;
    iVar1 = DAT_0195aee0;
    Buffer_AdvanceAllocPointer(local_8,local_4);
    SetEvent(*(HANDLE *)(iVar1 + 0xc));
  }
  return;
}



// 0098eef0  Wwise::Ipc_PostStringMessage

/* AI name (high): Queues wide string message and signals event */

void Wwise::Ipc_PostStringMessage(undefined4 param_1,wchar_t *param_2)

{
  int iVar1;
  size_t sVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *local_8;
  undefined4 local_4;
  
  if ((DAT_0195aee0 != 0) && (param_2 != (wchar_t *)0x0)) {
    sVar2 = wcslen(param_2);
    uVar4 = sVar2 + 1 & 0xffff;
    Wait_PollUntilNonZero(uVar4 * 2 + 0xe);
    if (local_8 != (undefined4 *)0x0) {
      *local_8 = 0x20000;
      local_8[1] = DAT_0195aeec;
      local_8[2] = param_1;
      *(short *)(local_8 + 3) = (short)(sVar2 + 1);
      puVar5 = (undefined4 *)((int)local_8 + 0xe);
      for (uVar3 = uVar4 >> 1; uVar3 != 0; uVar3 = uVar3 - 1) {
        *puVar5 = *(undefined4 *)param_2;
        param_2 = param_2 + 2;
        puVar5 = puVar5 + 1;
      }
      for (uVar4 = uVar4 * 2 & 3; iVar1 = DAT_0195aee0, uVar4 != 0; uVar4 = uVar4 - 1) {
        *(char *)puVar5 = (char)*param_2;
        param_2 = (wchar_t *)((int)param_2 + 1);
        puVar5 = (undefined4 *)((int)puVar5 + 1);
      }
      Buffer_AdvanceAllocPointer(local_8,local_4);
      SetEvent(*(HANDLE *)(iVar1 + 0xc));
    }
  }
  return;
}



// 0098ef90  Wwise::Audio_QueueEventMessage

/* AI name (med): builds event message with string payload, signals event */

void Wwise::Audio_QueueEventMessage
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  char *in_stack_00000044;
  undefined4 *local_8;
  undefined4 local_4;
  
  pcVar3 = in_stack_00000044;
  pcVar4 = (char *)0x0;
  if (in_stack_00000044 != (char *)0x0) {
    pcVar4 = in_stack_00000044;
    do {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    pcVar4 = pcVar4 + (1 - (int)(in_stack_00000044 + 1));
  }
  Wait_PollUntilNonZero(((uint)pcVar4 & 0xffff) + 0x4e);
  if (local_8 != (undefined4 *)0x0) {
    *local_8 = 0x2000000;
    local_8[1] = DAT_0195aeec;
    local_8[4] = param_7;
    local_8[3] = param_2;
    local_8[0xe] = param_3;
    local_8[0xf] = param_4;
    local_8[0x10] = param_5;
    local_8[0x11] = param_6;
    local_8[2] = param_1;
    puVar5 = &param_8;
    puVar6 = local_8 + 5;
    for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar6 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
    }
    local_8[0x12] = 0;
    *(short *)(local_8 + 0x13) = (short)pcVar4;
    if ((short)pcVar4 != 0) {
      iVar2 = 0x4e - (int)pcVar3;
      do {
        cVar1 = *pcVar3;
        pcVar3[(int)local_8 + iVar2] = cVar1;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
    }
    iVar2 = DAT_0195aee0;
    Buffer_AdvanceAllocPointer(local_8,local_4);
    SetEvent(*(HANDLE *)(iVar2 + 0xc));
  }
  return;
}



// 0098f070  Wwise::Alloc_AkMemMalloc

/* AI name (med): Allocates through AK memory manager */

undefined4 Wwise::Alloc_AkMemMalloc(void)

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



// 0098f110  Wwise::Obj_InitCritSecs

/* AI name (med): sets vtables, initializes critical sections */

void Wwise::Obj_InitCritSecs(void)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = &PTR_LAB_00f62e0c;
  *in_ECX = &PTR_LAB_00f63044;
  in_ECX[1] = &PTR_LAB_00f63040;
  in_ECX[8] = 0;
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  in_ECX[0xc] = 0xffffffff;
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xd));
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x13));
  in_ECX[0x1b] = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x1e));
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x24));
  in_ECX[0x2a] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  return;
}



// 0098f190  Wwise::Global_GetOrCreateObj

/* AI name (med): lazily creates global object */

void Wwise::Global_GetOrCreateObj(void)

{
  int iVar1;
  
  if (DAT_0195aee0 == 0) {
    iVar1 = Wrap_AkMalloc_009c7590(0xac,DAT_01106dd0);
    if (iVar1 != 0) {
      DAT_0195aee0 = Obj_InitCritSecs();
      return;
    }
    DAT_0195aee0 = 0;
  }
  return;
}



// 0098f1d0  Wwise::Thread_InitMonitor

/* AI name (high): CreatePool, CreateEventW, CreateThread */

char Wwise::Thread_InitMonitor(void)

{
  HANDLE pvVar1;
  LPVOID in_ECX;
  char cVar2;
  ulong uVar3;
  
  cVar2 = '\x01';
  if (*(int *)((int)in_ECX + 8) != 0) {
    return '\x01';
  }
  uVar3 = DAT_0195ae74;
  if (DAT_0195ae74 == 0) {
    uVar3 = 0x10000;
  }
  DAT_01106e00 = AK::MemoryMgr::CreatePool((void *)0x0,uVar3,0x10000,1,0);
  if (DAT_01106e00 == -1) {
    cVar2 = '\x02';
  }
  else {
    AK_MemoryAlloc(DAT_01106e00,uVar3);
  }
  uVar3 = DAT_0195ae70;
  if (DAT_0195ae70 == 0) {
    uVar3 = 0x40000;
  }
  DAT_01106e04 = AK::MemoryMgr::CreatePool((void *)0x0,uVar3,0x40,1,0);
  if (DAT_01106e04 == -1) {
    return '\x02';
  }
  AK_AllocWithInit(4,0xffffffff,DAT_01106e04);
  Obj_ZeroInit(DAT_01106e04);
  if (cVar2 != '\x01') {
    return cVar2;
  }
  if (DAT_01106e00 != -1) {
    AK::MemoryMgr::SetPoolName(DAT_01106e00,L"Monitor Queue");
  }
  if (DAT_01106e04 != -1) {
    AK::MemoryMgr::SetPoolName(DAT_01106e04,L"Monitor");
  }
  pvVar1 = CreateEventW((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCWSTR)0x0);
  *(HANDLE *)((int)in_ECX + 0xc) = pvVar1;
  pvVar1 = CreateEventW((LPSECURITY_ATTRIBUTES)0x0,1,0,(LPCWSTR)0x0);
  *(HANDLE *)((int)in_ECX + 0x10) = pvVar1;
  pvVar1 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,Thread_MonitorLoop,in_ECX,0,(LPDWORD)0x0);
  *(HANDLE *)((int)in_ECX + 8) = pvVar1;
  return (pvVar1 == (HANDLE)0x0) + '\x01';
}



// 0098f330  Wwise::Pool_AllocNode

/* AI name (med): Pops free node or allocates from memory manager */

int Wwise::Pool_AllocNode(void)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  if (in_ECX[2] != 0) {
LAB_0098f35c:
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
      goto LAB_0098f35c;
    }
  }
  return 0;
}



// 0098f3c0  Wwise::Map_FindOrInsertKey

/* AI name (med): Finds key in list or inserts new pair */

int * Wwise::Map_FindOrInsertKey(int param_1,int param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *in_ECX;
  
  puVar1 = (undefined4 *)*in_ECX;
  do {
    if (puVar1 == (undefined4 *)0x0) {
LAB_0098f3dd:
      piVar2 = (int *)Pool_AllocNode();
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
      goto LAB_0098f3dd;
    }
    puVar1 = (undefined4 *)*puVar1;
  } while( true );
}



// 0098f410  Wwise::Pool_RemoveAndFreeNode

/* AI name (med): unlinks matching node, frees or returns it to free list */

void Wwise::Pool_RemoveAndFreeNode(int param_1)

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



// 0098f490  Wwise::Pool_ReleaseFreeList

/* AI name (med): frees pooled nodes or returns them to free list */

void Wwise::Pool_ReleaseFreeList(void)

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



// 0098f600  Wwise::Stream_UpdateFlagsAndNotify

/* AI name (med): recomputes flags under lock, notifies stream manager */

void Wwise::Stream_UpdateFlagsAndNotify(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x4c));
  Pool_RemoveAndFreeNode(param_1);
  puVar1 = *(undefined4 **)(in_ECX + 0x14);
  *(undefined4 *)(in_ECX + 0xa8) = 0;
  for (; puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)*puVar1) {
    *(uint *)(in_ECX + 0xa8) = *(uint *)(in_ECX + 0xa8) | puVar1[2];
  }
  if (((*(uint *)(in_ECX + 0xa8) & 0x180000) == 0) &&
     (iVar2 = (**(code **)(*(int *)AK::IAkStreamMgr::m_pStreamMgr + 4))(), iVar2 != 0)) {
    piVar3 = (int *)(**(code **)(*(int *)AK::IAkStreamMgr::m_pStreamMgr + 4))();
    (**(code **)(*piVar3 + 4))();
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x4c));
  return;
}



// 0098f680  Wwise::MemPool_Destroy

/* AI name (med): Frees pool chunks and list nodes through memory manager */

undefined4 Wwise::MemPool_Destroy(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) != 0) {
    Pool_ReleaseFreeList();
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



// 0098f6f0  Wwise::Audio_ShutdownStreamMgr

/* AI name (high): signals event, closes handles, destroys AK pools */

void Wwise::Audio_ShutdownStreamMgr(void)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
    SetEvent(*(HANDLE *)(in_ECX + 0x10));
    WaitForSingleObject(*(HANDLE *)(in_ECX + 8),10000);
    CloseHandle(*(HANDLE *)(in_ECX + 8));
    *(undefined4 *)(in_ECX + 8) = 0;
    CloseHandle(*(HANDLE *)(in_ECX + 0xc));
    *(undefined4 *)(in_ECX + 0xc) = 0;
    CloseHandle(*(HANDLE *)(in_ECX + 0x10));
    *(undefined4 *)(in_ECX + 0x10) = 0;
    iVar1 = (**(code **)(*(int *)AK::IAkStreamMgr::m_pStreamMgr + 4))();
    if (iVar1 != 0) {
      piVar2 = (int *)(**(code **)(*(int *)AK::IAkStreamMgr::m_pStreamMgr + 4))();
      (**(code **)(*piVar2 + 4))();
    }
    MemPool_Destroy();
    Class_ReleaseIfSet();
    Audio_FreeBuffer(DAT_01106e00);
    AK::MemoryMgr::DestroyPool(DAT_01106e00);
    AK::MemoryMgr::DestroyPool(DAT_01106e04);
  }
  return;
}



// 0098f7b0  Wwise::Dtor_DeleteFourCriticalSections

/* AI name (high): Deletes four critical sections and resets vtables */

void Wwise::Dtor_DeleteFourCriticalSections(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00f63044;
  in_ECX[1] = &PTR_LAB_00f63040;
  Audio_ShutdownStreamMgr();
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x24));
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x1e));
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x13));
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xd));
  in_ECX[1] = &PTR_LAB_00f62e0c;
  return;
}



// 0098f800  Wwise::Sync_DestroyAndFree

/* AI name (med): DeleteCriticalSection then helper cleanup */

void Wwise::Sync_DestroyAndFree(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00f63044;
  in_ECX[1] = &PTR_LAB_00f63040;
  Audio_ShutdownStreamMgr();
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x24));
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x1e));
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x13));
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xd));
  in_ECX[1] = &PTR_LAB_00f62e0c;
  if ((param_1 & 1) != 0) {
    Stub_NoOp();
  }
  return;
}



// 0098fa00  Wwise::Class_ReleaseRefAndFree

/* AI name (med): decrements refcount, destroys and frees at zero */

void Wwise::Class_ReleaseRefAndFree(void)

{
  int iVar1;
  undefined4 *in_ECX;
  
  iVar1 = in_ECX[0x35];
  in_ECX[0x35] = iVar1 + -1;
  if (iVar1 + -1 < 1) {
    (**(code **)*in_ECX)(1);
    AK::MemoryMgr::Free(DAT_01106dd8,in_ECX);
  }
  return;
}



// 0098fa40  Wwise::w_QueryPerformanceCounter

void Wwise::w_QueryPerformanceCounter(void)

{
  uint *puVar1;
  uint uVar2;
  int in_ECX;
  uint uVar3;
  LARGE_INTEGER local_8;
  
  QueryPerformanceCounter(&local_8);
  uVar3 = local_8.s.LowPart - *(uint *)(in_ECX + 0x10);
  puVar1 = (uint *)(in_ECX + 8);
  uVar2 = *puVar1;
  *puVar1 = *puVar1 + uVar3;
  *(int *)(in_ECX + 0xc) =
       *(int *)(in_ECX + 0xc) +
       ((local_8.s.HighPart - *(int *)(in_ECX + 0x14)) -
       (uint)(local_8.s.LowPart < *(uint *)(in_ECX + 0x10))) + (uint)CARRY4(uVar2,uVar3);
  return;
}



// 0098fa70  Wwise::Queue_TryPostSignal

/* AI name (med): Under lock checks queue, sets event if data */

undefined4 Wwise::Queue_TryPostSignal(void)

{
  bool bVar1;
  int iVar2;
  int in_ECX;
  undefined2 local_3c;
  undefined2 local_3a;
  
  bVar1 = false;
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 4));
  if ((*(int *)(in_ECX + 0x28) != *(int *)(in_ECX + 0x30)) ||
     (*(int *)(in_ECX + 0x2c) != *(int *)(in_ECX + 0x34))) {
    local_3a = 0;
    local_3c = 4;
    iVar2 = Chunks_Append(&local_3c,4);
    if (iVar2 == 1) {
      *(int *)(in_ECX + 0x7c) = *(int *)(in_ECX + 0x7c) + 1;
      bVar1 = true;
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 4));
  if (bVar1) {
    SetEvent(*(HANDLE *)(in_ECX + 0x88));
  }
  return 1;
}



// 0098faf0  Wwise::Lock_WriteWordAndCall

/* AI guess (low): Lock_WriteWordAndCall - locks, calls FUN_00992b20, unlocks
   AI name (med): Locks, calls helper, appends chunk, unlocks */

undefined4 Wwise::Lock_WriteWordAndCall(undefined2 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int in_ECX;
  
  *param_1 = (short)param_2;
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 4));
  uVar1 = Chunks_Append(param_1,param_2);
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 4));
  return uVar1;
}



// 0098fb60  Wwise::Locked_UpdateBridge

/* AI guess (low): Locked_UpdateBridge - Locked update calling three helpers
   AI name (med): Locked update calling registry unregister */

void Wwise::Locked_UpdateBridge(void)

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
    Class_AddToField10((uint)uVar1);
    if (local_3c._2_2_ == 1) {
      Registry_UnregisterEntry(local_20);
      (**(code **)(*local_38 + 8))();
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 4));
  return;
}



// 0098fbf0  Wwise::Ipc_ShutdownChannel

/* AI name (high): Signals event, waits, closes event handles */

void Wwise::Ipc_ShutdownChannel(void)

{
  int in_ECX;
  
  if (*(HANDLE *)(in_ECX + 0x84) != (HANDLE)0x0) {
    SetEvent(*(HANDLE *)(in_ECX + 0x84));
    WaitForSingleObject(DAT_0195aee4,10000);
    CloseHandle(*(HANDLE *)(in_ECX + 0x84));
    *(undefined4 *)(in_ECX + 0x84) = 0;
    CloseHandle(*(HANDLE *)(in_ECX + 0x88));
    *(undefined4 *)(in_ECX + 0x88) = 0;
    CloseHandle(DAT_0195aee4);
    DAT_0195aee4 = (HANDLE)0x0;
  }
  return;
}



// 0098fc70  Wwise::Obj_ReleaseVtableAndFree

/* AI name (med): resets vtable and releases owned object */

void Wwise::Obj_ReleaseVtableAndFree(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *in_ECX;
  
  puVar1 = (undefined4 *)in_ECX[0xd];
  *in_ECX = &PTR_LAB_00f63098;
  in_ECX[1] = &PTR_LAB_00f63094;
  if ((puVar1 != (undefined4 *)0x0) &&
     (iVar2 = puVar1[0x35], puVar1[0x35] = iVar2 + -1, iVar2 + -1 < 1)) {
    (**(code **)*puVar1)(1);
    AK::MemoryMgr::Free(DAT_01106dd8,puVar1);
  }
  in_ECX[1] = &PTR_LAB_00f62e0c;
  return;
}



// 0098fcc0  Wwise::Query_GetSubobjectIdOrNeg1

/* AI guess (low): Query_GetSubobjectId - returns id from subobject or -1
   AI guess (low): Query_GetSubobjectIdOrNeg1 - Returns id from subobject or -1
   AI name (med): returns id from subobject or -1 */

undefined4 Wwise::Query_GetSubobjectIdOrNeg1(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x34) == 0) {
    return 0xffffffff;
  }
  return *(undefined4 *)(*(int *)(in_ECX + 0x34) + 0xd0);
}



// 0098fd90  Wwise::Pool_InitFixedNodes

/* AI name (med): allocates node array and links free nodes */

undefined4 Wwise::Pool_InitFixedNodes(int param_1,undefined4 param_2,long param_3)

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



// 0098ffe0  Wwise::Obj_ResetCountersAndRetry

/* AI guess (low): Obj_ResetCountersAndRetry - Zeroes counters, calls helper, retries once
   AI name (med): zeroes counters, calls pool init, retries once */

void Wwise::Obj_ResetCountersAndRetry(void)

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



// 00990030  Wwise::AudioEvent_Destroy

/* AI name (med): Stops audio event, frees via memory manager */

void Wwise::AudioEvent_Destroy(void *param_1)

{
  undefined4 uVar1;
  
  if (*(int *)((int)param_1 + 0x34) == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = *(undefined4 *)(*(int *)((int)param_1 + 0x34) + 0xd0);
  }
  Queue_PostEventMessage
            (*(undefined4 *)((int)param_1 + 0x28),*(undefined4 *)(*(int *)((int)param_1 + 8) + 0xc),
             uVar1,*(undefined4 *)((int)param_1 + 0x18),*(undefined4 *)((int)param_1 + 0x1c),
             *(undefined4 *)((int)param_1 + 0x20),*(undefined4 *)((int)param_1 + 0x24));
  (**(code **)(**(int **)((int)param_1 + 8) + 0x1c))(param_1);
  if (*(int *)((int)param_1 + 0x28) != 0) {
    Registry_UnregisterEntry(*(int *)((int)param_1 + 0x28));
  }
  (**(code **)(**(int **)((int)param_1 + 8) + 8))();
  (*(code *)**(undefined4 **)((int)param_1 + 4))(1);
  AK::MemoryMgr::Free(DAT_01106dd8,param_1);
  return;
}



// 009900c0  Wwise::Audio_PostEventWithParams

/* AI guess (low): Audio_PostEventWithParams - Builds nine-dword parameter block, posts event
   AI name (med): Builds nine-dword parameter block, posts event */

void Wwise::Audio_PostEventWithParams(int param_1)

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



// 00990150  Wwise::Event_DispatchWithArgs

/* AI name (med): builds argument block and dispatches event */

void Wwise::Event_DispatchWithArgs(int param_1,int param_2,char param_3)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 auStack_5c [9];
  undefined4 uStack_38;
  undefined4 *puStack_34;
  undefined4 local_24 [9];
  
  local_24[0] = 0;
  if (param_3 != '\0') {
    uStack_38 = *(undefined4 *)(*(int *)(param_1 + 8) + 0xc);
    if (*(int *)(param_1 + 0x34) == 0) {
      uVar2 = 0xffffffff;
    }
    else {
      uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x34) + 0xd0);
    }
    puStack_34 = (undefined4 *)0x0;
    puVar4 = local_24;
    puVar5 = auStack_5c;
    for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    Event_AllocQueueAndSignal
              (*(undefined4 *)(param_1 + 0x28),uVar2,*(undefined4 *)(param_1 + 0x18),
               *(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x20),
               *(undefined4 *)(param_1 + 0x24),5);
  }
  iVar3 = *(int *)(*(int *)(param_1 + 8) + 0x14);
  if (iVar3 != 0x4011) {
    if (iVar3 != 0x5011) {
      if (iVar3 == 0x50100) {
        return;
      }
      goto LAB_0099020b;
    }
    puStack_34 = (undefined4 *)0x9901eb;
    cVar1 = Get_Byte0xA0();
    if (cVar1 == '\0') {
      if (param_2 != 0xd) {
        return;
      }
      param_2 = 8;
    }
  }
  puStack_34 = local_24;
  uStack_38 = 0x99020b;
  (**(code **)(**(int **)(param_1 + 8) + 0x30))();
LAB_0099020b:
  uStack_38 = *(undefined4 *)(*(int *)(param_1 + 8) + 0xc);
  if (*(int *)(param_1 + 0x34) == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x34) + 0xd0);
  }
  puStack_34 = (undefined4 *)0x0;
  puVar4 = local_24;
  puVar5 = auStack_5c;
  for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  Event_AllocQueueAndSignal
            (*(undefined4 *)(param_1 + 0x28),uVar2,*(undefined4 *)(param_1 + 0x18),
             *(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x20),
             *(undefined4 *)(param_1 + 0x24),param_2);
  return;
}



// 00990270  Wwise::List_FindByKey

/* AI name (med): Searches two lists for entry with key */

undefined4 Wwise::List_FindByKey(int param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  
  for (puVar1 = *(undefined4 **)(in_ECX + 0x38); puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)*puVar1) {
    if (*(int *)(puVar1[2] + 0x28) == param_1) goto LAB_009902a9;
  }
  puVar1 = *(undefined4 **)(in_ECX + 0x58);
  while( true ) {
    if (puVar1 == (undefined4 *)0x0) {
      return 0;
    }
    if (*(int *)(puVar1[2] + 0x28) == param_1) break;
    puVar1 = (undefined4 *)*puVar1;
  }
LAB_009902a9:
  return puVar1[2];
}



// 009902b0  Wwise::List_ProcessByClass0x5011

/* AI name (med): Iterates two lists, calls handler for type 0x5011 */

void Wwise::List_ProcessByClass0x5011(undefined4 param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  
  for (puVar1 = *(undefined4 **)(in_ECX + 0x38); puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)*puVar1) {
    if (*(int *)(*(int *)(puVar1[2] + 8) + 0x14) == 0x5011) {
      Obj_ClearFieldIfMatch(param_1);
    }
  }
  for (puVar1 = *(undefined4 **)(in_ECX + 0x58); puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)*puVar1) {
    if (*(int *)(*(int *)(puVar1[2] + 8) + 0x14) == 0x5011) {
      Obj_ClearFieldIfMatch(param_1);
    }
  }
  return;
}



// 00990310  Wwise::Obj_InitWithRefParam

/* AI guess (low): Obj_InitWithRefParam - Sets vtables, stores parameter and bumps refcount
   AI guess (low): Obj_InitWithRefParam - Sets vtables, stores parameter, bumps refcount
   AI name (med): sets vtables, stores parameter, bumps refcount */

void Wwise::Obj_InitWithRefParam(int param_1)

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



// 00990340  Wwise::Wrap_ReleaseVtableAndFree

/* AI guess (low): Wrap_98fc70 - Forwards to FUN_0098fc70
   AI guess (low): Wrap_ReleaseVtableAndFree - Forwards to 0098fc70 release
   AI name (med): forwards to vtable release helper */

void Wwise::Wrap_ReleaseVtableAndFree(byte param_1)

{
  Obj_ReleaseVtableAndFree();
  if ((param_1 & 1) != 0) {
    Stub_NoOp();
  }
  return;
}



// 00990360  Wwise::AkPool_AllocNode

/* AI name (med): AK pool allocation pushed onto node list */

undefined4 Wwise::AkPool_AllocNode(void)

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



// 00990430  Wwise::w_DeleteCriticalSection

void Wwise::w_DeleteCriticalSection(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_CritSectObj_Dtor_00f6309c;
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 1));
  *in_ECX = &PTR_LAB_00f62e0c;
  return;
}



// 009904c0  Wwise::FreeList_Insert

/* AI name (med): pool insert with Malloc fallback */

undefined4 Wwise::FreeList_Insert(uint param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  int *in_ECX;
  int *piVar4;
  
  if (in_ECX[2] != 0) {
LAB_009904f4:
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
      goto LAB_009904f4;
    }
  }
  return 2;
}



// 009905c0  Wwise::Stub_Noop_J

/* AI name (high): Empty function body */

void Wwise::Stub_Noop_J(void)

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



// 009905f0  Wwise::Sound_RemoveAndFreeNode

/* AI name (med): Unlinks Wwise node and frees its memory */

void Wwise::Sound_RemoveAndFreeNode(undefined4 param_1,int *param_2,int *param_3,int *param_4)

{
  int iVar1;
  int *unaff_retaddr;
  
  (**(code **)(*(int *)param_2[2] + 8))();
  (**(code **)param_2[1])(1);
  AK::MemoryMgr::Free(DAT_01106dd8,param_2);
  iVar1 = *param_3;
  if (param_3 == (int *)*param_2) {
    *param_2 = iVar1;
  }
  else {
    *param_4 = iVar1;
  }
  if (param_3 == (int *)param_2[1]) {
    param_2[1] = (int)param_4;
  }
  *param_3 = param_2[2];
  param_2[2] = (int)param_3;
  param_2[3] = param_2[3] + -1;
  unaff_retaddr[1] = (int)param_4;
  *unaff_retaddr = iVar1;
  return;
}



// 00990660  Wwise::Obj_InitWithCriticalSection

/* AI name (med): InitializeCriticalSection and zeroes state fields */

void Wwise::Obj_InitWithCriticalSection(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_CritSectObj_Dtor_00f6309c;
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 1));
  in_ECX[7] = 0;
  in_ECX[8] = 0;
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0;
  in_ECX[0xd] = 0;
  in_ECX[0x11] = 0;
  in_ECX[0x12] = 0;
  in_ECX[0x13] = 0;
  in_ECX[0x15] = 0xffffffff;
  in_ECX[0x19] = 0;
  in_ECX[0x1a] = 0;
  in_ECX[0x1b] = 0;
  in_ECX[0x1d] = 0xffffffff;
  in_ECX[0x1e] = 0;
  in_ECX[0x1f] = 0;
  in_ECX[0x20] = 0;
  in_ECX[0x21] = 0;
  in_ECX[0x22] = 0;
  return;
}



// 009906d0  Wwise::CritSectObj_Dtor

/* AI name (med): Sets vtable, deletes critical section, optional free */

void Wwise::CritSectObj_Dtor(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_CritSectObj_Dtor_00f6309c;
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 1));
  *in_ECX = &PTR_LAB_00f62e0c;
  if ((param_1 & 1) != 0) {
    Stub_NoOp();
  }
  return;
}



// 00990710  Wwise::Timer_ExpireListNodes

/* AI name (med): walks timer list, expires nodes by time */

void Wwise::Timer_ExpireListNodes(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int in_ECX;
  
  puVar1 = *(undefined4 **)(in_ECX + 0x38);
  while ((puVar1 != (undefined4 *)0x0 && ((uint)puVar1[1] <= *(uint *)(in_ECX + 0x78)))) {
    uVar2 = puVar1[2];
    if (puVar1 == *(undefined4 **)(in_ECX + 0x38)) {
      *(undefined4 *)(in_ECX + 0x38) = *puVar1;
    }
    else {
      uRam00000000 = *puVar1;
    }
    if (puVar1 == *(undefined4 **)(in_ECX + 0x3c)) {
      *(undefined4 *)(in_ECX + 0x3c) = 0;
    }
    *puVar1 = *(undefined4 *)(in_ECX + 0x40);
    *(int *)(in_ECX + 0x44) = *(int *)(in_ECX + 0x44) + -1;
    *(undefined4 **)(in_ECX + 0x40) = puVar1;
    Event_DispatchWithArgs(uVar2,0xc,0);
    AudioEvent_Destroy(uVar2);
    puVar1 = *(undefined4 **)(in_ECX + 0x38);
  }
  return;
}



// 00990780  Wwise::Audio_ProcessSoundInstance

/* AI name (med): Audio instance timing and sample math, then frees instance */

void Wwise::Audio_ProcessSoundInstance(void *param_1)

{
  undefined4 uVar1;
  void *pvVar2;
  uint uVar3;
  int iVar4;
  int in_ECX;
  uint uVar5;
  
  pvVar2 = param_1;
  Registry_IncrementRefById(*(undefined4 *)((int)param_1 + 0x28));
  (**(code **)(**(int **)((int)pvVar2 + 8) + 4))();
  uVar3 = Counter_GetTotalWithRandom();
  uVar5 = uVar3 >> 10;
  *(uint *)((int)pvVar2 + 0xc) = *(int *)(in_ECX + 0x78) + uVar5;
  *(uint *)((int)pvVar2 + 0x10) = uVar3 + uVar5 * -0x400;
  if (uVar5 == 0) {
    AudioEvent_Destroy(pvVar2);
    return;
  }
  iVar4 = FreeList_Insert(*(undefined4 *)((int)pvVar2 + 0xc),&param_1);
  if (iVar4 != 1) {
    (**(code **)(**(int **)((int)pvVar2 + 8) + 8))();
    (*(code *)**(undefined4 **)((int)pvVar2 + 4))(1);
    AK::MemoryMgr::Free(DAT_01106dd8,pvVar2);
    return;
  }
  if (*(int *)((int)pvVar2 + 0x34) == 0) {
    param_1 = (void *)0xffffffff;
  }
  else {
    param_1 = *(void **)(*(int *)((int)pvVar2 + 0x34) + 0xd0);
  }
  uVar1 = *(undefined4 *)(*(int *)((int)pvVar2 + 8) + 0xc);
  iVar4 = Counter_GetTotalWithRandom
                    (*(undefined4 *)((int)pvVar2 + 0x18),*(undefined4 *)((int)pvVar2 + 0x1c),
                     *(undefined4 *)((int)pvVar2 + 0x20),*(undefined4 *)((int)pvVar2 + 0x24));
  Msg_PostWithEvent(*(undefined4 *)((int)pvVar2 + 0x28),uVar1,param_1,(iVar4 * 1000) / 48000);
  Event_DispatchWithArgs(pvVar2,0xb,0);
  return;
}



// 009908a0  Wwise::Thread_SubmitRequest

/* AI guess (low): Thread_SubmitRequest - helper calls, 9-dword request
   AI name (med): Builds nine-dword request, inserts to free list */

undefined4 Wwise::Thread_SubmitRequest(undefined4 param_1,int param_2,undefined4 param_3)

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



// 00990940  Wwise::Audio_UpdateAndPostEvent

/* AI guess (low): Audio_UpdateAndPostEvent - adds timer delta, posts event via AK helpers
   AI name (med): Adds timer delta, posts event via AK helpers */

undefined4 Wwise::Audio_UpdateAndPostEvent(int param_1)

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



// 009909e0  Wwise::Audio_ReleaseNode

/* AI name (med): Releases audio node via helper and AK vtable */

void Wwise::Audio_ReleaseNode(void)

{
  void *pvVar1;
  int *piVar2;
  int in_ECX;
  int *piVar3;
  
  if ((*(int *)(in_ECX + 0x68) != 0) && (*(int **)(in_ECX + 0x58) != (int *)0x0)) {
    piVar3 = *(int **)(in_ECX + 0x58);
    do {
      pvVar1 = (void *)piVar3[2];
      Event_DispatchWithArgs(pvVar1,0xd,1);
      Registry_UnregisterEntry(*(undefined4 *)((int)pvVar1 + 0x28));
      (**(code **)(**(int **)((int)pvVar1 + 8) + 8))();
      (*(code *)**(undefined4 **)((int)pvVar1 + 4))(1);
      AK::MemoryMgr::Free(DAT_01106dd8,pvVar1);
      piVar2 = (int *)*piVar3;
      if (piVar3 == *(int **)(in_ECX + 0x58)) {
        *(int **)(in_ECX + 0x58) = piVar2;
      }
      else {
        iRam00000000 = *piVar3;
      }
      if (piVar3 == *(int **)(in_ECX + 0x5c)) {
        *(undefined4 *)(in_ECX + 0x5c) = 0;
      }
      *piVar3 = *(int *)(in_ECX + 0x60);
      *(int **)(in_ECX + 0x60) = piVar3;
      *(int *)(in_ECX + 100) = *(int *)(in_ECX + 100) + -1;
      piVar3 = piVar2;
    } while (piVar2 != (int *)0x0);
  }
  return;
}



// 00990a80  Wwise::Class_FreeAllNodesToPool

/* AI name (med): releases list nodes and returns them to pool */

void Wwise::Class_FreeAllNodesToPool(void)

{
  void *pvVar1;
  int *piVar2;
  int in_ECX;
  int *piVar3;
  
  if ((*(int *)(in_ECX + 0x48) != 0) && (*(int **)(in_ECX + 0x38) != (int *)0x0)) {
    piVar3 = *(int **)(in_ECX + 0x38);
    do {
      pvVar1 = (void *)piVar3[2];
      Event_DispatchWithArgs(pvVar1,0xd,0);
      Registry_UnregisterEntry(*(undefined4 *)((int)pvVar1 + 0x28));
      (**(code **)(**(int **)((int)pvVar1 + 8) + 8))();
      (*(code *)**(undefined4 **)((int)pvVar1 + 4))(1);
      AK::MemoryMgr::Free(DAT_01106dd8,pvVar1);
      piVar2 = (int *)*piVar3;
      if (piVar3 == *(int **)(in_ECX + 0x38)) {
        *(int **)(in_ECX + 0x38) = piVar2;
      }
      else {
        iRam00000000 = *piVar3;
      }
      if (piVar3 == *(int **)(in_ECX + 0x3c)) {
        *(undefined4 *)(in_ECX + 0x3c) = 0;
      }
      *piVar3 = *(int *)(in_ECX + 0x40);
      *(int **)(in_ECX + 0x40) = piVar3;
      *(int *)(in_ECX + 0x44) = *(int *)(in_ECX + 0x44) + -1;
      piVar3 = piVar2;
    } while (piVar2 != (int *)0x0);
  }
  return;
}



// 00990b20  Wwise::AK_RemoveEntriesByOwner

/* AI name (med): removes matching entries from two lists, frees them */

undefined4 Wwise::AK_RemoveEntriesByOwner(int param_1)

{
  void *pvVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int in_ECX;
  
  puVar2 = *(undefined4 **)(in_ECX + 0x38);
  puVar4 = (undefined4 *)0x0;
  while (puVar3 = puVar2, puVar3 != (undefined4 *)0x0) {
    pvVar1 = (void *)puVar3[2];
    if (*(int *)(*(int *)((int)pvVar1 + 8) + 0xc) == param_1) {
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
    else {
      puVar2 = (undefined4 *)*puVar3;
      puVar4 = puVar3;
    }
  }
  puVar2 = *(undefined4 **)(in_ECX + 0x58);
  puVar4 = (undefined4 *)0x0;
  while (puVar3 = puVar2, puVar3 != (undefined4 *)0x0) {
    pvVar1 = (void *)puVar3[2];
    if (*(int *)(*(int *)((int)pvVar1 + 8) + 0xc) == param_1) {
      Event_DispatchWithArgs(pvVar1,0xd,1);
      Registry_UnregisterEntry(*(undefined4 *)((int)pvVar1 + 0x28));
      (**(code **)(**(int **)((int)pvVar1 + 8) + 8))();
      (*(code *)**(undefined4 **)((int)pvVar1 + 4))(1);
      AK::MemoryMgr::Free(DAT_01106dd8,pvVar1);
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
    }
    else {
      puVar2 = (undefined4 *)*puVar3;
      puVar4 = puVar3;
    }
  }
  return 1;
}



// 00990c70  Wwise::List_RemoveByOwnerId

/* AI name (med): removes list entries matching id and calls helper */

undefined4 Wwise::List_RemoveByOwnerId(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int in_ECX;
  
  for (puVar2 = *(undefined4 **)(in_ECX + 0x58); puVar2 != (undefined4 *)0x0;
      puVar2 = (undefined4 *)*puVar2) {
    if (param_1 == *(int *)(*(int *)(puVar2[2] + 8) + 0xc)) {
      piVar1 = (int *)(puVar2[2] + 0x30);
      *piVar1 = *piVar1 + 1;
    }
  }
  puVar2 = *(undefined4 **)(in_ECX + 0x38);
  puVar5 = (undefined4 *)0x0;
  while (puVar4 = puVar2, puVar4 != (undefined4 *)0x0) {
    iVar3 = *(int *)(puVar4[2] + 8);
    if (param_1 == *(int *)(iVar3 + 0xc)) {
      Thread_SubmitRequest(*(undefined4 *)(iVar3 + 0x10),puVar4[2],0);
      puVar2 = (undefined4 *)*puVar4;
      if (puVar4 == *(undefined4 **)(in_ECX + 0x38)) {
        *(undefined4 **)(in_ECX + 0x38) = puVar2;
      }
      else {
        *puVar5 = *puVar4;
      }
      if (puVar4 == *(undefined4 **)(in_ECX + 0x3c)) {
        *(undefined4 **)(in_ECX + 0x3c) = puVar5;
      }
      *puVar4 = *(undefined4 *)(in_ECX + 0x40);
      *(undefined4 **)(in_ECX + 0x40) = puVar4;
      *(int *)(in_ECX + 0x44) = *(int *)(in_ECX + 0x44) + -1;
    }
    else {
      puVar2 = (undefined4 *)*puVar4;
      puVar5 = puVar4;
    }
  }
  return 1;
}



// 00990d00  Wwise::Queue_RemoveMatchingNodes

/* AI guess (low): Queue_RemoveMatchingNodes - Walks list removing nodes matching owner, returns to
   pool
   AI name (med): walks list removing nodes matching owner, returns to pool */

undefined4 Wwise::Queue_RemoveMatchingNodes(int param_1)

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
        Audio_UpdateAndPostEvent(iVar1);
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



// 00990d80  Wwise::Sound_RemoveObjectsById

/* AI name (med): Removes sound objects matching id from both lists */

void Wwise::Sound_RemoveObjectsById(int param_1)

{
  void *pvVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int in_ECX;
  
  puVar2 = *(undefined4 **)(in_ECX + 0x38);
  puVar4 = (undefined4 *)0x0;
  while (puVar3 = puVar2, puVar3 != (undefined4 *)0x0) {
    pvVar1 = (void *)puVar3[2];
    if (*(int *)((int)pvVar1 + 0x28) == param_1) {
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
    else {
      puVar2 = (undefined4 *)*puVar3;
      puVar4 = puVar3;
    }
  }
  puVar2 = *(undefined4 **)(in_ECX + 0x58);
  puVar4 = (undefined4 *)0x0;
  while (puVar3 = puVar2, puVar3 != (undefined4 *)0x0) {
    pvVar1 = (void *)puVar3[2];
    if (*(int *)((int)pvVar1 + 0x28) == param_1) {
      Event_DispatchWithArgs(pvVar1,0xd,1);
      Registry_UnregisterEntry(*(undefined4 *)((int)pvVar1 + 0x28));
      (**(code **)(**(int **)((int)pvVar1 + 8) + 8))();
      (*(code *)**(undefined4 **)((int)pvVar1 + 4))(1);
      AK::MemoryMgr::Free(DAT_01106dd8,pvVar1);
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
    }
    else {
      puVar2 = (undefined4 *)*puVar3;
      puVar4 = puVar3;
    }
  }
  return;
}



// 00990ec0  Wwise::Audio_RemoveEntriesForId

/* AI name (med): removes matching sound entries from two lists, frees them */

void Wwise::Audio_RemoveEntriesForId(int param_1)

{
  void *pvVar1;
  undefined4 *puVar2;
  bool bVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int in_ECX;
  
  bVar3 = true;
  puVar2 = *(undefined4 **)(in_ECX + 0x38);
  puVar5 = (undefined4 *)0x0;
  while (puVar4 = puVar2, puVar4 != (undefined4 *)0x0) {
    pvVar1 = (void *)puVar4[2];
    if (*(int *)((int)pvVar1 + 0x28) == param_1) {
      if (bVar3) {
        Event_DispatchWithArgs(pvVar1,0xc,0);
        Registry_UnregisterEntry(*(undefined4 *)((int)pvVar1 + 0x28));
        bVar3 = false;
      }
      else {
        Event_DispatchWithArgs(pvVar1,0xd,0);
        Registry_UnregisterEntry(*(undefined4 *)((int)pvVar1 + 0x28));
      }
      (**(code **)(**(int **)((int)pvVar1 + 8) + 8))();
      (*(code *)**(undefined4 **)((int)pvVar1 + 4))(1);
      AK::MemoryMgr::Free(DAT_01106dd8,pvVar1);
      puVar2 = (undefined4 *)*puVar4;
      if (puVar4 == *(undefined4 **)(in_ECX + 0x38)) {
        *(undefined4 **)(in_ECX + 0x38) = puVar2;
      }
      else {
        *puVar5 = *puVar4;
      }
      if (puVar4 == *(undefined4 **)(in_ECX + 0x3c)) {
        *(undefined4 **)(in_ECX + 0x3c) = puVar5;
      }
      *puVar4 = *(undefined4 *)(in_ECX + 0x40);
      *(undefined4 **)(in_ECX + 0x40) = puVar4;
      *(int *)(in_ECX + 0x44) = *(int *)(in_ECX + 0x44) + -1;
    }
    else {
      puVar2 = (undefined4 *)*puVar4;
      puVar5 = puVar4;
    }
  }
  puVar2 = *(undefined4 **)(in_ECX + 0x58);
  puVar5 = (undefined4 *)0x0;
  while (puVar4 = puVar2, puVar4 != (undefined4 *)0x0) {
    pvVar1 = (void *)puVar4[2];
    if (*(int *)((int)pvVar1 + 0x28) == param_1) {
      if (bVar3) {
        Event_DispatchWithArgs(pvVar1,0xc,1);
        Registry_UnregisterEntry(*(undefined4 *)((int)pvVar1 + 0x28));
        bVar3 = false;
      }
      else {
        Event_DispatchWithArgs(pvVar1,0xd,1);
        Registry_UnregisterEntry(*(undefined4 *)((int)pvVar1 + 0x28));
      }
      (**(code **)(**(int **)((int)pvVar1 + 8) + 8))();
      (*(code *)**(undefined4 **)((int)pvVar1 + 4))(1);
      AK::MemoryMgr::Free(DAT_01106dd8,pvVar1);
      puVar2 = (undefined4 *)*puVar4;
      if (puVar4 == *(undefined4 **)(in_ECX + 0x58)) {
        *(undefined4 **)(in_ECX + 0x58) = puVar2;
      }
      else {
        *puVar5 = *puVar4;
      }
      if (puVar4 == *(undefined4 **)(in_ECX + 0x5c)) {
        *(undefined4 **)(in_ECX + 0x5c) = puVar5;
      }
      *puVar4 = *(undefined4 *)(in_ECX + 0x60);
      *(undefined4 **)(in_ECX + 0x60) = puVar4;
      *(int *)(in_ECX + 100) = *(int *)(in_ECX + 100) + -1;
    }
    else {
      puVar2 = (undefined4 *)*puVar4;
      puVar5 = puVar4;
    }
  }
  return;
}



// 00991060  Wwise::Set_ContainsAndNotify

/* AI guess (low): Set_ContainsAndNotify - searches nested sets by value, notifies on hit
   AI name (med): Searches nested sets by value, notifies on hit */

undefined4 Wwise::Set_ContainsAndNotify(int param_1,int param_2)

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



// 00991130  Wwise::Set_ContainsEntry

/* AI guess (low): Set_ContainsEntry - checks whether one entry belongs to other container
   AI name (med): Checks whether entry belongs to other container */

undefined1 Wwise::Set_ContainsEntry(int param_1,int param_2)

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



// 009911b0  Wwise::ObjList_RemoveAndRecycle

/* AI name (med): unlinks node by id, recycles to free list */

undefined4 Wwise::ObjList_RemoveAndRecycle(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int in_ECX;
  int *piVar6;
  int iVar7;
  
  if (param_1 != 0) {
    puVar5 = *(undefined4 **)(in_ECX + 0x38);
    puVar4 = (undefined4 *)0x0;
    while (puVar3 = puVar5, puVar3 != (undefined4 *)0x0) {
      iVar1 = puVar3[2];
      iVar2 = *(int *)(iVar1 + 8);
      if (iVar1 == param_1) {
        iVar7 = 0;
        if (*(int *)(iVar2 + 0x14) == 0x5011) {
          iVar7 = *(int *)(iVar2 + 0xa8) + -1;
          *(undefined4 *)(iVar2 + 0xa8) = 0;
        }
        Thread_SubmitRequest(*(undefined4 *)(iVar2 + 0x10),iVar1,iVar7);
        if (puVar3 == *(undefined4 **)(in_ECX + 0x38)) {
          *(undefined4 *)(in_ECX + 0x38) = *puVar3;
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
        return 1;
      }
      puVar4 = puVar3;
      puVar5 = (undefined4 *)*puVar3;
    }
    piVar6 = *(int **)(in_ECX + 0x58);
    if (piVar6 != (int *)0x0) {
      while( true ) {
        iVar1 = piVar6[2];
        if (iVar1 == param_1) break;
        piVar6 = (int *)*piVar6;
        if (piVar6 == (int *)0x0) {
          return 1;
        }
      }
      if (*(int *)(*(int *)(iVar1 + 8) + 0x14) == 0x5011) {
        *(int *)(iVar1 + 0x30) = *(int *)(iVar1 + 0x30) + *(int *)(*(int *)(iVar1 + 8) + 0xa8);
        return 1;
      }
      *(int *)(iVar1 + 0x30) = *(int *)(iVar1 + 0x30) + 1;
    }
  }
  return 1;
}



// 009912a0  Wwise::List_RemoveAndFreeEntry

/* AI name (med): removes matching entry from lists, frees memory */

undefined4 Wwise::List_RemoveAndFreeEntry(void *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  int in_ECX;
  int *piVar5;
  int *piVar6;
  undefined1 local_8 [8];
  
  if (param_1 != (void *)0x0) {
    puVar4 = *(undefined4 **)(in_ECX + 0x58);
    puVar2 = (undefined4 *)0x0;
    while (puVar1 = puVar4, puVar1 != (undefined4 *)0x0) {
      if (param_1 == (void *)puVar1[2]) {
        Event_DispatchWithArgs(param_1,0xd,1);
        Registry_UnregisterEntry(*(undefined4 *)((int)param_1 + 0x28));
        Sound_RemoveAndFreeNode(local_8,param_1,in_ECX + 0x58,puVar1,puVar2);
        break;
      }
      puVar2 = puVar1;
      puVar4 = (undefined4 *)*puVar1;
    }
    if (*(int **)(in_ECX + 0x38) != (int *)0x0) {
      piVar3 = *(int **)(in_ECX + 0x38);
      piVar6 = (int *)0x0;
      while (piVar5 = piVar3, param_1 != (void *)piVar5[2]) {
        piVar3 = (int *)*piVar5;
        piVar6 = piVar5;
        if ((int *)*piVar5 == (int *)0x0) {
          return 1;
        }
      }
      Event_DispatchWithArgs(param_1,0xd,0);
      Registry_UnregisterEntry(*(undefined4 *)((int)param_1 + 0x28));
      (**(code **)(**(int **)((int)param_1 + 8) + 8))();
      (*(code *)**(undefined4 **)((int)param_1 + 4))(1);
      AK::MemoryMgr::Free(DAT_01106dd8,param_1);
      if (piVar5 == *(int **)(in_ECX + 0x38)) {
        *(int *)(in_ECX + 0x38) = *piVar5;
      }
      else {
        *piVar6 = *piVar5;
      }
      if (piVar5 == *(int **)(in_ECX + 0x3c)) {
        *(int **)(in_ECX + 0x3c) = piVar6;
      }
      *piVar5 = *(int *)(in_ECX + 0x40);
      *(int **)(in_ECX + 0x40) = piVar5;
      *(int *)(in_ECX + 0x44) = *(int *)(in_ECX + 0x44) + -1;
    }
  }
  return 1;
}



// 009913b0  Wwise::MemPool_DestroyB

/* AI name (med): Second pool teardown, same pattern on other pool */

undefined4 Wwise::MemPool_DestroyB(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) != 0) {
    Stub_Noop_J();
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



// 00991420  Wwise::Wrap_ShutdownSevenSubsystems

/* AI guess (low): Wrap_ShutdownSevenSubsystems - calls seven subsystem routines in sequence
   AI name (med): Calls seven subsystem shutdown routines in sequence */

void Wwise::Wrap_ShutdownSevenSubsystems(void)

{
  Ipc_ShutdownChannel();
  Locked_UpdateBridge();
  Audio_ReleaseNode();
  Class_FreeAllNodesToPool();
  AK_FreeBlockList();
  MemPool_DestroyB();
  MemPool_DestroyB();
  return;
}



// 00991460  Wwise::Audio_ProcessCommandQueue

/* AI name (med): drains action queue, reports invalid game object */

undefined4 Wwise::Audio_ProcessCommandQueue(void)

{
  ushort *puVar1;
  undefined4 *puVar2;
  ushort *puVar3;
  undefined4 *puVar4;
  int in_ECX;
  int iVar5;
  int *piVar6;
  bool bVar7;
  uint local_c;
  uint local_8;
  ushort *local_4;
  
  if (*(int *)(in_ECX + 0x7c) != *(int *)(in_ECX + 0x80)) {
    bVar7 = false;
    EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 4));
    do {
      local_8 = 0;
      local_c = 0;
      puVar1 = (ushort *)Ring_NextEntry(&local_8);
      LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 4));
      do {
        local_4 = puVar1;
        switch(puVar1[1]) {
        case 0:
          iVar5 = *(int *)(in_ECX + 0x80) + 1;
          bVar7 = iVar5 == *(int *)(in_ECX + 0x7c);
          *(int *)(in_ECX + 0x80) = iVar5;
          break;
        case 1:
          Msg_PostEventSeven(*(undefined4 *)(puVar1 + 0xe),
                             *(undefined4 *)(*(int *)(puVar1 + 2) + 0xc),*(undefined4 *)(puVar1 + 4)
                             ,*(undefined4 *)(puVar1 + 6),*(undefined4 *)(puVar1 + 8),
                             *(undefined4 *)(puVar1 + 10),*(undefined4 *)(puVar1 + 0xc));
          puVar4 = (undefined4 *)HashTable_FindAndAddRef(*(undefined4 *)(puVar1 + 4));
          piVar6 = *(int **)(*(int *)(puVar1 + 2) + 0x14);
          if (piVar6 != *(int **)(*(int *)(puVar1 + 2) + 0x18)) {
            do {
              iVar5 = *piVar6;
              if ((*(byte *)(iVar5 + 0x14) & 1) == 0) {
                puVar2 = (undefined4 *)Wrap_AkMalloc_009c7590(0x38,DAT_01106dd8);
                if (puVar2 != (undefined4 *)0x0) {
                  puVar2[1] = &PTR_LAB_00f62e0c;
                  *puVar2 = &PTR_LAB_00f63098;
                  puVar2[1] = &PTR_LAB_00f63094;
                  puVar2[0xd] = 0;
LAB_009915c8:
                  if (puVar2 != (undefined4 *)0x0) {
                    puVar2[2] = iVar5;
                    puVar2[6] = *(undefined4 *)(puVar1 + 6);
                    puVar2[7] = *(undefined4 *)(puVar1 + 8);
                    puVar2[8] = *(undefined4 *)(puVar1 + 10);
                    puVar2[9] = *(undefined4 *)(puVar1 + 0xc);
                    puVar2[10] = *(undefined4 *)(puVar1 + 0xe);
                    Audio_ProcessSoundInstance(puVar2);
                  }
                }
              }
              else if (puVar4 == (undefined4 *)0x0) {
                Log_PostMonitorWideMsg
                          (L"Action not executed: ",L"Invalid or non-registered game object");
              }
              else {
                puVar2 = (undefined4 *)Wrap_AkMalloc_009c7590(0x38,DAT_01106dd8);
                if (puVar2 != (undefined4 *)0x0) {
                  puVar2[1] = &PTR_LAB_00f62e0c;
                  *puVar2 = &PTR_LAB_00f63098;
                  puVar2[1] = &PTR_LAB_00f63094;
                  puVar2[0xd] = puVar4;
                  puVar4[0x35] = puVar4[0x35] + 1;
                  goto LAB_009915c8;
                }
              }
              piVar6 = piVar6 + 1;
            } while (piVar6 != *(int **)(*(int *)(puVar1 + 2) + 0x18));
          }
          if ((puVar4 != (undefined4 *)0x0) &&
             (iVar5 = puVar4[0x35], puVar4[0x35] = iVar5 + -1, iVar5 + -1 < 1)) {
            (**(code **)*puVar4)(1);
            AK::MemoryMgr::Free(DAT_01106dd8,puVar4);
          }
          Registry_UnregisterEntry(*(undefined4 *)(puVar1 + 0xe));
          (**(code **)(**(int **)(puVar1 + 2) + 8))();
          break;
        case 2:
          if (*(int *)(puVar1 + 6) == -1) {
            Unk_LockedCompute(*(undefined4 *)(puVar1 + 2),*(undefined4 *)(puVar1 + 4),0);
          }
          else {
            puVar4 = (undefined4 *)HashTable_FindAndAddRef(*(int *)(puVar1 + 6));
            if (puVar4 != (undefined4 *)0x0) {
              Unk_LockedCompute(*(undefined4 *)(puVar1 + 2),*(undefined4 *)(puVar1 + 4),puVar4);
              goto LAB_00991898;
            }
          }
          break;
        case 3:
          Obj_BuildAndDispatchRecord
                    (*(undefined4 *)(puVar1 + 2),*(undefined4 *)(puVar1 + 4),(char)puVar1[6]);
          break;
        case 4:
          puVar4 = (undefined4 *)HashTable_FindAndAddRef(*(undefined4 *)(puVar1 + 2));
          if (puVar4 != (undefined4 *)0x0) {
            Unk_LockedRegister(*(undefined4 *)(puVar1 + 4),*(undefined4 *)(puVar1 + 6),puVar4);
LAB_00991898:
            iVar5 = puVar4[0x35];
            puVar4[0x35] = iVar5 + -1;
            if (iVar5 + -1 < 1) {
              (**(code **)*puVar4)(1);
              AK::MemoryMgr::Free(DAT_01106dd8,puVar4);
            }
          }
          break;
        case 5:
          Registry_FindOrCreate(*(undefined4 *)(puVar1 + 2),*(undefined4 *)(puVar1 + 4));
          break;
        case 6:
          if (*(int *)(puVar1 + 2) == -1) {
            Bucket_ReleaseAllEntries();
          }
          else {
            Entry_ReleaseRef(*(int *)(puVar1 + 2));
          }
          break;
        case 7:
          Audio_TryAttachSource
                    (*(undefined4 *)(puVar1 + 2),puVar1 + 4,*(undefined4 *)(puVar1 + 0x16));
          break;
        case 8:
          Audio_CheckAndApply(*(undefined4 *)(puVar1 + 2),*(undefined4 *)(puVar1 + 4));
          break;
        case 9:
          Table_SetEntryPlanes(*(undefined4 *)(puVar1 + 2),puVar1 + 4);
          break;
        case 10:
          if (*(char *)((int)puVar1 + 9) == '\0') {
            puVar3 = (ushort *)0x0;
          }
          else {
            puVar3 = puVar1 + 6;
          }
          Table_SetSlotEntry(*(undefined4 *)(puVar1 + 2),(char)puVar1[4],puVar3);
          break;
        case 0xb:
          HashTable_FindAndProcess
                    (*(undefined4 *)(puVar1 + 2),puVar1 + 6,*(undefined4 *)(puVar1 + 4));
          break;
        case 0xc:
          Hash_LookupIdAndCall(*(undefined4 *)(puVar1 + 2),*(undefined4 *)(puVar1 + 4));
          break;
        case 0xd:
          List_SetValueById(*(undefined4 *)(puVar1 + 2),*(undefined4 *)(puVar1 + 4));
          break;
        case 0xe:
          Handles_SetFlagForMatchingOwner(*(undefined4 *)(puVar1 + 2),(char)puVar1[4]);
          break;
        case 0xf:
          Hash_Lookup31(*(undefined4 *)(puVar1 + 2),*(undefined4 *)(puVar1 + 4),
                        *(undefined4 *)(puVar1 + 6),*(undefined4 *)(puVar1 + 8));
          break;
        case 0x10:
          if (*(int *)(puVar1 + 2) == -1) {
            Audio_RemoveHashEntries(0);
          }
          else {
            puVar4 = (undefined4 *)HashTable_FindAndAddRef(*(int *)(puVar1 + 2));
            if (puVar4 != (undefined4 *)0x0) {
              Audio_RemoveHashEntries(puVar4);
              goto LAB_00991898;
            }
          }
          break;
        case 0x11:
          if (*(int *)(puVar1 + 2) == -1) {
            Audio_ProcessAndFree(0);
          }
          else {
            puVar4 = (undefined4 *)HashTable_FindAndAddRef(*(int *)(puVar1 + 2));
            if (puVar4 != (undefined4 *)0x0) {
              Audio_ProcessAndFree(puVar4);
              goto LAB_00991898;
            }
          }
        }
        local_c = local_c + *local_4;
        puVar1 = (ushort *)((int)puVar1 + (uint)*puVar1);
      } while ((local_c < local_8) && (!bVar7));
      EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 4));
      Class_AddToField10(local_c);
    } while (!bVar7);
    LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 4));
  }
  return 1;
}



// 00991970  Wwise::Lists_FilterMoveNodes

/* AI guess (low): Lists_FilterMoveNodes - Walks two lists, flags or moves nodes matching filter
   AI guess (low): Lists_FilterMoveNodes - Walks two lists, flags or moves filtered nodes
   AI name (med): walks two lists, flags or moves filtered nodes */

undefined4 Wwise::Lists_FilterMoveNodes(int param_1,int param_2,char param_3)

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
         (cVar6 = Set_ContainsEntry(param_1,*(undefined4 *)(iVar3 + 0x10)), cVar6 != '\0')) &&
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
         (cVar6 = Set_ContainsEntry(param_1,*(undefined4 *)(iVar3 + 0x10)), cVar6 != '\0')) &&
        (((*(uint *)(iVar3 + 0x14) & 0xff000) != 0x3000 || (param_3 != '\0')))) &&
       (((param_2 == 0 || (param_2 == *(int *)(iVar2 + 0x34))) &&
        (*(uint *)(iVar3 + 0x14) != 0x50100)))) {
      Thread_SubmitRequest(*(undefined4 *)(iVar3 + 0x10),iVar2,0);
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



// 00991aa0  Wwise::List_RemoveMatching0x5011

/* AI name (med): Iterates two lists removing matching 0x5011 entries */

undefined4 Wwise::List_RemoveMatching0x5011(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  char cVar5;
  undefined4 *puVar6;
  int in_ECX;
  undefined1 local_8 [8];
  
  puVar4 = *(undefined4 **)(in_ECX + 0x38);
  puVar6 = (undefined4 *)0x0;
  while (puVar3 = puVar4, puVar3 != (undefined4 *)0x0) {
    iVar1 = puVar3[2];
    iVar2 = *(int *)(iVar1 + 8);
    if ((((param_1 == 0) ||
         (cVar5 = Set_ContainsEntry(param_1,*(undefined4 *)(iVar2 + 0x10)), cVar5 != '\0')) &&
        ((param_2 == 0 || (*(int *)(iVar1 + 0x34) == param_2)))) &&
       ((*(int *)(iVar2 + 0x14) == 0x5011 &&
        (cVar5 = Ctx_ProcessPendingCallbacks(param_1,*(undefined4 *)(iVar1 + 0x34),iVar1),
        cVar5 != '\0')))) {
      Event_DispatchWithArgs(iVar1,0xd,0);
      Registry_UnregisterEntry(*(undefined4 *)(iVar1 + 0x28));
      puVar6 = (undefined4 *)Sound_RemoveAndFreeNode(local_8,iVar1,in_ECX + 0x38,puVar3,puVar6);
      puVar4 = (undefined4 *)*puVar6;
      puVar6 = (undefined4 *)puVar6[1];
    }
    else {
      puVar4 = (undefined4 *)*puVar3;
      puVar6 = puVar3;
    }
  }
  puVar4 = *(undefined4 **)(in_ECX + 0x58);
  puVar6 = (undefined4 *)0x0;
  while (puVar3 = puVar4, puVar3 != (undefined4 *)0x0) {
    iVar1 = puVar3[2];
    iVar2 = *(int *)(iVar1 + 8);
    if ((((param_1 == 0) ||
         (cVar5 = Set_ContainsEntry(param_1,*(undefined4 *)(iVar2 + 0x10)), cVar5 != '\0')) &&
        ((param_2 == 0 || (*(int *)(iVar1 + 0x34) == param_2)))) &&
       ((*(int *)(iVar2 + 0x14) == 0x5011 &&
        (cVar5 = Ctx_ProcessPendingCallbacks(param_1,*(undefined4 *)(iVar1 + 0x34),iVar1),
        cVar5 != '\0')))) {
      Event_DispatchWithArgs(iVar1,0xd,1);
      Registry_UnregisterEntry(*(undefined4 *)(iVar1 + 0x28));
      puVar6 = (undefined4 *)Sound_RemoveAndFreeNode(local_8,iVar1,in_ECX + 0x58,puVar3,puVar6);
      puVar4 = (undefined4 *)*puVar6;
      puVar6 = (undefined4 *)puVar6[1];
    }
    else {
      puVar4 = (undefined4 *)*puVar3;
      puVar6 = puVar3;
    }
  }
  return 1;
}



// 00991c00  Wwise::Audio_RemoveMatchingEvents

/* AI name (med): removes list entries matching filter, frees each entry */

undefined4 Wwise::Audio_RemoveMatchingEvents(int param_1,int param_2)

{
  void *pvVar1;
  int iVar2;
  char cVar3;
  int in_ECX;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  puVar6 = *(undefined4 **)(in_ECX + 0x38);
  puVar4 = (undefined4 *)0x0;
  while (puVar5 = puVar6, puVar5 != (undefined4 *)0x0) {
    pvVar1 = (void *)puVar5[2];
    iVar2 = *(int *)((int)pvVar1 + 8);
    if (((param_1 == 0) ||
        (cVar3 = Set_ContainsEntry(param_1,*(undefined4 *)(iVar2 + 0x10)), cVar3 != '\0')) &&
       (((param_2 == 0 || (*(int *)((int)pvVar1 + 0x34) == param_2)) &&
        (*(int *)(iVar2 + 0x14) != 0x50100)))) {
      Event_DispatchWithArgs(pvVar1,0xd,0);
      Registry_UnregisterEntry(*(undefined4 *)((int)pvVar1 + 0x28));
      (**(code **)(**(int **)((int)pvVar1 + 8) + 8))();
      (*(code *)**(undefined4 **)((int)pvVar1 + 4))(1);
      AK::MemoryMgr::Free(DAT_01106dd8,pvVar1);
      puVar6 = (undefined4 *)*puVar5;
      if (puVar5 == *(undefined4 **)(in_ECX + 0x38)) {
        *(undefined4 **)(in_ECX + 0x38) = puVar6;
      }
      else {
        *puVar4 = *puVar5;
      }
      if (puVar5 == *(undefined4 **)(in_ECX + 0x3c)) {
        *(undefined4 **)(in_ECX + 0x3c) = puVar4;
      }
      *puVar5 = *(undefined4 *)(in_ECX + 0x40);
      *(undefined4 **)(in_ECX + 0x40) = puVar5;
      *(int *)(in_ECX + 0x44) = *(int *)(in_ECX + 0x44) + -1;
    }
    else {
      puVar6 = (undefined4 *)*puVar5;
      puVar4 = puVar5;
    }
  }
  puVar6 = (undefined4 *)0x0;
  if (*(undefined4 **)(in_ECX + 0x58) != (undefined4 *)0x0) {
    puVar4 = *(undefined4 **)(in_ECX + 0x58);
    do {
      pvVar1 = (void *)puVar4[2];
      iVar2 = *(int *)((int)pvVar1 + 8);
      if ((((param_1 == 0) ||
           (cVar3 = Set_ContainsEntry(param_1,*(undefined4 *)(iVar2 + 0x10)), cVar3 != '\0')) &&
          ((param_2 == 0 || (*(int *)((int)pvVar1 + 0x34) == param_2)))) &&
         (*(int *)(iVar2 + 0x14) != 0x50100)) {
        Event_DispatchWithArgs(pvVar1,0xd,1);
        Registry_UnregisterEntry(*(undefined4 *)((int)pvVar1 + 0x28));
        (**(code **)(**(int **)((int)pvVar1 + 8) + 8))();
        (*(code *)**(undefined4 **)((int)pvVar1 + 4))(1);
        AK::MemoryMgr::Free(DAT_01106dd8,pvVar1);
        puVar5 = (undefined4 *)*puVar4;
        if (puVar4 == *(undefined4 **)(in_ECX + 0x58)) {
          *(undefined4 **)(in_ECX + 0x58) = puVar5;
        }
        else {
          *puVar6 = *puVar4;
        }
        if (puVar4 == *(undefined4 **)(in_ECX + 0x5c)) {
          *(undefined4 **)(in_ECX + 0x5c) = puVar6;
        }
        *puVar4 = *(undefined4 *)(in_ECX + 0x60);
        *(undefined4 **)(in_ECX + 0x60) = puVar4;
        *(int *)(in_ECX + 100) = *(int *)(in_ECX + 100) + -1;
      }
      else {
        puVar5 = (undefined4 *)*puVar4;
        puVar6 = puVar4;
      }
      puVar4 = puVar5;
    } while (puVar5 != (undefined4 *)0x0);
  }
  return 1;
}



// 00991db0  Wwise::Obj_FilterAndMoveListEntries

/* AI guess (low): Obj_FilterAndMoveListEntries - walks two lists, filters and moves matching
   entries
   AI guess (low): Obj_FilterAndMoveListEntries - Walks two lists, filters and moves entries
   AI name (med): walks two lists, filters and moves matching entries */

undefined4 Wwise::Obj_FilterAndMoveListEntries(int param_1,undefined4 param_2,char param_3)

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
       ((cVar5 = Set_ContainsAndNotify(iVar3,param_2), cVar5 == '\0' &&
        (*(int *)(iVar3 + 0x14) != 0x50100)))) {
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
       ((cVar5 = Set_ContainsAndNotify(iVar3,param_2), cVar5 != '\0' ||
        (*(int *)(iVar3 + 0x14) == 0x50100)))) {
      puVar1 = (undefined4 *)*puVar4;
      local_4 = puVar4;
    }
    else {
      Thread_SubmitRequest(*(undefined4 *)(iVar3 + 0x10),iVar2,0);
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



// 00991ed0  Wwise::Audio_SetupObjectAndRemove

/* AI guess (low): Unk_SetupAkObject - Sets up object via helpers
   AI name (med): Sets up object via event dispatch and unregister */

undefined4 Wwise::Audio_SetupObjectAndRemove(int param_1,undefined4 param_2)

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
        (cVar4 = Set_ContainsAndNotify(*(undefined4 *)(iVar1 + 8),param_2), cVar4 == '\0')) &&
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
       ((cVar4 = Set_ContainsAndNotify(*(undefined4 *)(iVar1 + 8),param_2), cVar4 == '\0' &&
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



// 00991fe0  Wwise::Voice_RemoveMatchingEntries

/* AI name (med): Walks voice list releasing entries matching filter */

undefined4 Wwise::Voice_RemoveMatchingEntries(int param_1,int param_2,char param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  char cVar5;
  int in_ECX;
  
  puVar2 = *(undefined4 **)(in_ECX + 0x58);
  puVar4 = (undefined4 *)0x0;
  while (puVar3 = puVar2, puVar3 != (undefined4 *)0x0) {
    iVar1 = puVar3[2];
    if (((param_1 == 0) || (cVar5 = Set_ContainsEntry(param_1,puVar3[1]), cVar5 != '\0')) &&
       ((param_2 == 0 || (*(int *)(iVar1 + 0x34) == param_2)))) {
      if ((param_3 == '\0') && (*(int *)(iVar1 + 0x30) != 0)) {
        *(int *)(iVar1 + 0x30) = *(int *)(iVar1 + 0x30) + -1;
        puVar2 = (undefined4 *)*puVar3;
        puVar4 = puVar3;
      }
      else {
        Audio_UpdateAndPostEvent(iVar1);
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
      }
    }
    else {
      puVar2 = (undefined4 *)*puVar3;
      puVar4 = puVar3;
    }
  }
  return 1;
}



// 00992080  Wwise::Audio_ForEachMatching5011

/* AI guess (low): Audio_ForEachMatching5011 - iterates entries matching params, calls helper on
   0x5011
   AI guess (low): Audio_ForEachMatching5011 - Iterates entries matching params, calls helper
   AI name (med): iterates entries, calls helper on type 0x5011 */

undefined4 Wwise::Audio_ForEachMatching5011(int param_1,int param_2)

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
         (cVar4 = Set_ContainsEntry(param_1,*(undefined4 *)(iVar3 + 0x10)), cVar4 != '\0')) &&
        ((param_2 == 0 || (*(int *)(iVar2 + 0x34) == param_2)))) &&
       (*(int *)(iVar3 + 0x14) == 0x5011)) {
      Handle_ReleaseIfFlagged();
    }
  }
  return 1;
}



// 009920f0  Wwise::List_RemoveMatchingEntries

/* AI name (med): removes entries matching filter with callbacks */

undefined4 Wwise::List_RemoveMatchingEntries(int param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  char cVar5;
  int in_ECX;
  
  puVar2 = *(undefined4 **)(in_ECX + 0x58);
  puVar4 = (undefined4 *)0x0;
joined_r0x009920fc:
  do {
    puVar3 = puVar2;
    if (puVar3 == (undefined4 *)0x0) {
      return 1;
    }
    iVar1 = puVar3[2];
    if (((param_1 == 0) || (*(int *)(iVar1 + 0x34) == param_1)) &&
       (cVar5 = Set_ContainsAndNotify(*(undefined4 *)(iVar1 + 8),param_2), cVar5 == '\0')) {
      if ((param_3 != '\0') || (*(int *)(iVar1 + 0x30) == 0)) {
        Audio_UpdateAndPostEvent(iVar1);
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
        goto joined_r0x009920fc;
      }
      *(int *)(iVar1 + 0x30) = *(int *)(iVar1 + 0x30) + -1;
    }
    puVar2 = (undefined4 *)*puVar3;
    puVar4 = puVar3;
  } while( true );
}



// 00992180  Wwise::ObjList_ForEachMatchingType

/* AI guess (low): ObjList_ForEachMatchingType - loops list, calls FUN_009a8980 for type 0x5011
   AI name (med): Loops list, calls helper for type 0x5011 */

undefined4 Wwise::ObjList_ForEachMatchingType(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  char cVar3;
  int in_ECX;
  
  for (puVar1 = *(undefined4 **)(in_ECX + 0x38); puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)*puVar1) {
    iVar2 = *(int *)(puVar1[2] + 8);
    if ((((param_1 == 0) || (*(int *)(puVar1[2] + 0x34) == param_1)) &&
        (cVar3 = Set_ContainsAndNotify(iVar2,param_2), cVar3 == '\0')) &&
       (*(int *)(iVar2 + 0x14) == 0x5011)) {
      Handle_ReleaseIfFlagged();
    }
  }
  return 1;
}



// 009921e0  Wwise::Audio_FindMatchingEntries

/* AI guess (low): Audio_FindMatchingEntries - iterates entries checking match with helper predicate
   AI guess (low): Audio_FindMatchingEntries - Iterates entries, checks match with predicate
   AI name (med): iterates entries, frees those matching predicate */

undefined4 Wwise::Audio_FindMatchingEntries(undefined4 param_1)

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
    cVar5 = Set_ContainsEntry(param_1,*(undefined4 *)(*(int *)((int)pvVar1 + 8) + 0x10));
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



// 009922a0  Wwise::MemoryMgr_FreeBlockAndUnlink

/* AI name (med): Calls MemoryMgr::Free after unlink helpers */

undefined4 Wwise::MemoryMgr_FreeBlockAndUnlink(undefined4 param_1)

{
  void *pvVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  char cVar5;
  int in_ECX;
  
  puVar2 = *(undefined4 **)(in_ECX + 0x58);
  puVar4 = (undefined4 *)0x0;
  while (puVar3 = puVar2, puVar3 != (undefined4 *)0x0) {
    cVar5 = Set_ContainsEntry(param_1,puVar3[1]);
    if (cVar5 == '\0') {
      puVar2 = (undefined4 *)*puVar3;
      puVar4 = puVar3;
    }
    else {
      pvVar1 = (void *)puVar3[2];
      Event_DispatchWithArgs(pvVar1,0xd,1);
      Registry_UnregisterEntry(*(undefined4 *)((int)pvVar1 + 0x28));
      (**(code **)(**(int **)((int)pvVar1 + 8) + 8))();
      (*(code *)**(undefined4 **)((int)pvVar1 + 4))(1);
      AK::MemoryMgr::Free(DAT_01106dd8,pvVar1);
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
    }
  }
  return 1;
}



// 009923f0  Wwise::Sched_RunTimedLoop

/* AI name (high): critical section loop with QueryPerformanceCounter timing */

void Wwise::Sched_RunTimedLoop(void)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  LARGE_INTEGER local_8;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195ae80);
  QueryPerformanceCounter((LARGE_INTEGER *)&DAT_0195aed8);
  Audio_ProcessCommandQueue();
  iVar1 = Audio_GetOrCreateSingleton();
  while (iVar1 != 0) {
    Timer_ExpireListNodes();
    if (DAT_0195ae78 != (code *)0x0) {
      (*DAT_0195ae78)();
    }
    iVar2 = *(int *)(DAT_0195ae30 + 0x78) + 1;
    Class_ApplyToTwoSlots(iVar2);
    ObjList_ForEachTypeOne(iVar2);
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195ae80);
    w_EnterCriticalSection();
    Sound_ProcessCommandQueue();
    w_LeaveCriticalSection();
    iVar1 = Audio_UpdateAndFinish(iVar1);
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195ae80);
    w_EnterCriticalSection();
    Audio_FlushPendingPool();
    w_LeaveCriticalSection();
    *(int *)(DAT_0195ae30 + 0x78) = *(int *)(DAT_0195ae30 + 0x78) + 1;
    DAT_0195aeec = Math_RoundToInt64();
  }
  QueryPerformanceCounter(&local_8);
  bVar3 = CARRY4(DAT_0195aed0,local_8.s.LowPart - DAT_0195aed8);
  DAT_0195aed0 = DAT_0195aed0 + (local_8.s.LowPart - DAT_0195aed8);
  DAT_0195aed4 = DAT_0195aed4 +
                 ((local_8.s.HighPart - DAT_0195aedc) - (uint)(local_8.s.LowPart < DAT_0195aed8)) +
                 (uint)bVar3;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195ae80);
  Profiler_RecordTimedEvent();
  return;
}



// 00992530  Wwise::Thread_MessageLoopWait

/* AI name (med): srand from time, WaitForMultipleObjects loop */

undefined4 Wwise::Thread_MessageLoopWait(int param_1)

{
  bool bVar1;
  uint _Seed;
  DWORD DVar2;
  HANDLE local_8;
  undefined4 local_4;
  
  _Seed = _time32((__time32_t *)0x0);
  srand(_Seed);
  local_8 = *(HANDLE *)(param_1 + 0x88);
  local_4 = *(undefined4 *)(param_1 + 0x84);
  Global_CallVf8();
  DVar2 = 0;
  bVar1 = false;
  do {
    DVar2 = WaitForMultipleObjects(2,&local_8,0,DVar2);
    if (DVar2 == 0) {
LAB_0099258b:
      Sched_RunTimedLoop();
    }
    else if (DVar2 == 1) {
      bVar1 = true;
    }
    else if (DVar2 == 0x102) goto LAB_0099258b;
    DVar2 = 10;
    if (bVar1) {
      return 0;
    }
  } while( true );
}



// 009925b0  Wwise::Thread_StartWithEvents

/* AI name (high): Creates two events and worker thread, sets priority and affinity */

void Wwise::Thread_StartWithEvents(void)

{
  HANDLE pvVar1;
  LPVOID in_ECX;
  
  pvVar1 = CreateEventW((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCWSTR)0x0);
  *(HANDLE *)((int)in_ECX + 0x84) = pvVar1;
  pvVar1 = CreateEventW((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCWSTR)0x0);
  *(HANDLE *)((int)in_ECX + 0x88) = pvVar1;
  DAT_0195aee4 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,Thread_MessageLoopWait,in_ECX,4,
                              (LPDWORD)0x0);
  SetThreadPriority(DAT_0195aee4,DAT_0195afc8);
  if (DAT_0195afcc != 0) {
    SetThreadAffinityMask(DAT_0195aee4,DAT_0195afcc);
  }
  ResumeThread(DAT_0195aee4);
  return;
}



// 00992640  Wwise::AK_MemoryAlloc

/* AI name (high): Wrapper around AK memory manager Malloc */

void Wwise::AK_MemoryAlloc(long param_1,ulong param_2)

{
  void *pvVar1;
  undefined4 *in_ECX;
  
  pvVar1 = AK::MemoryMgr::Malloc(param_1,param_2);
  in_ECX[2] = pvVar1;
  *in_ECX = in_ECX[2];
  in_ECX[1] = in_ECX[2];
  in_ECX[4] = in_ECX[2] + param_2;
  in_ECX[3] = in_ECX[4];
  return;
}



// 00992680  Wwise::Audio_FreeBuffer

/* AI name (med): frees AK memory buffer if set */

void Wwise::Audio_FreeBuffer(long param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
    AK::MemoryMgr::Free(param_1,*(void **)(in_ECX + 8));
    *(undefined4 *)(in_ECX + 8) = 0;
  }
  return;
}



// 009926b0  Wwise::RingBuf_TryReserve

/* AI name (med): critical section, reserves space in ring buffer */

uint Wwise::RingBuf_TryReserve(int param_1)

{
  uint uVar1;
  uint *in_ECX;
  uint uVar2;
  
  uVar2 = param_1 + 4U & 0xfffffffc;
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xb));
  uVar1 = *in_ECX;
  if (in_ECX[1] < uVar1) {
    if ((int)(uVar1 - in_ECX[1]) < (int)uVar2) {
LAB_0099270a:
      LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xb));
      return 0;
    }
  }
  else if ((int)(in_ECX[4] - in_ECX[1]) < (int)uVar2) {
    if (((uVar1 == in_ECX[1]) || (uVar1 != in_ECX[3])) && ((int)uVar2 <= (int)(uVar1 - in_ECX[2])))
    {
      return in_ECX[2];
    }
    goto LAB_0099270a;
  }
  return in_ECX[1];
}



// 00992720  Wwise::Class_AddToField10

/* AI guess (low): Class_AddToField10 - adds parameter to field at offset 0x10
   AI guess (low): Class_AddToField10 - Adds parameter to field at offset 0x10
   AI name (med): adds parameter to field at offset 0x10 */

void Wwise::Class_AddToField10(int param_1)

{
  int in_ECX;
  
  *(int *)(in_ECX + 0x10) = *(int *)(in_ECX + 0x10) + param_1;
  return;
}



// 009927c0  Wwise::Vec8_GrowCapacity

/* AI name (med): reallocates 8-byte element array with more space */

undefined4 Wwise::Vec8_GrowCapacity(int param_1)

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



// 00992850  Wwise::Buffer_AdvanceAllocPointer

/* AI name (med): critical section guarded allocation pointer update */

void Wwise::Buffer_AdvanceAllocPointer(int param_1,int param_2)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x14));
  *(uint *)(in_ECX + 4) = (param_2 + 3U & 0xfffffffc) + param_1;
  if (param_1 == *(int *)(in_ECX + 8)) {
    if (iVar1 != param_1) {
      *(int *)(in_ECX + 0xc) = iVar1;
    }
  }
  else if (*(uint *)(in_ECX + 0xc) < *(uint *)(in_ECX + 4)) {
    *(int *)(in_ECX + 0xc) = *(int *)(in_ECX + 4) + 4;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x14));
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x2c));
  return;
}



// 009928b0  Wwise::FUN_009928b0

/* AI guess (low): Unk_ReturnInt_009928b0 - Returns int, no callees
   AI guess (low): Unk_ReturnIntLeaf_009928B0 - Returns int, no callees
   AI guess (low): Cursor_NextIndexLeaf - returns next int from cursor table, no callees */

int Wwise::FUN_009928b0(void)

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



// 009928f0  Wwise::Ring_NextEntry

/* AI name (med): advances ring iterator over table entries */

int Wwise::Ring_NextEntry(int *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0xc);
  iVar2 = *(int *)(in_ECX + 4);
  uVar4 = *(uint *)(iVar2 + 4 + iVar1 * 8);
  uVar3 = *(uint *)(in_ECX + 0x10);
  if (uVar3 < uVar4) {
    *param_1 = uVar4 - uVar3;
    return *(int *)(iVar2 + iVar1 * 8) + uVar3;
  }
  uVar4 = iVar1 + 1;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  if ((uint)(*(int *)(in_ECX + 8) - iVar2 >> 3) <= uVar4) {
    uVar4 = 0;
  }
  *(uint *)(in_ECX + 0xc) = uVar4;
  *param_1 = *(int *)(iVar2 + 4 + uVar4 * 8);
  return *(int *)(iVar2 + uVar4 * 8);
}



// 00992940  Wwise::MemoryMgr_FreeSimple

/* AI name (med): Calls MemoryMgr::Free */

undefined4 Wwise::MemoryMgr_FreeSimple(void)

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



// 00992980  Wwise::Pool_Take8Byte

/* AI name (med): takes 8-byte slot from pool if capacity remains */

uint Wwise::Pool_Take8Byte(void)

{
  char cVar1;
  uint *in_ECX;
  uint uVar2;
  
  uVar2 = (int)(in_ECX[2] - in_ECX[1]) >> 3;
  if (*in_ECX <= uVar2) {
    cVar1 = Vec8_GrowCapacity(8);
    if ((cVar1 == '\0') || (*in_ECX <= uVar2)) {
      return 0;
    }
  }
  uVar2 = in_ECX[2];
  in_ECX[2] = uVar2 + 8;
  return uVar2;
}



// 009929c0  Wwise::Deque_PushFront

/* AI guess (low): Deque_PushFront - grows and shifts 8-byte ring entries
   AI name (med): Grows and shifts 8-byte ring entries */

int Wwise::Deque_PushFront(int param_1)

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



// 00992a30  Wwise::Mem_PreallocPool

/* AI name (high): AK::MemoryMgr::Malloc loop */

undefined4 Wwise::Mem_PreallocPool(void)

{
  undefined4 *puVar1;
  char cVar2;
  void *pvVar3;
  uint *in_ECX;
  uint uVar4;
  uint uVar5;
  
  uVar4 = 0;
  while( true ) {
    pvVar3 = AK::MemoryMgr::Malloc(DAT_01106dd8,0x800);
    if (pvVar3 == (void *)0x0) {
      return 0x34;
    }
    uVar5 = (int)(in_ECX[2] - in_ECX[1]) >> 3;
    if ((*in_ECX <= uVar5) && ((cVar2 = Vec8_GrowCapacity(8), cVar2 == '\0' || (*in_ECX <= uVar5))))
    break;
    puVar1 = (undefined4 *)in_ECX[2];
    in_ECX[2] = (uint)(puVar1 + 2);
    if (puVar1 == (undefined4 *)0x0) break;
    uVar4 = uVar4 + 1;
    *puVar1 = pvVar3;
    puVar1[1] = 0;
    if (1 < uVar4) {
      return 1;
    }
  }
  AK::MemoryMgr::Free(DAT_01106dd8,pvVar3);
  return 0x34;
}



// 00992ac0  Wwise::AK_FreeBlockList

/* AI name (med): Frees each block in list then the list */

void Wwise::AK_FreeBlockList(void)

{
  void *pvVar1;
  undefined4 *in_ECX;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)in_ECX[1];
  if (puVar2 != (undefined4 *)in_ECX[2]) {
    do {
      AK::MemoryMgr::Free(DAT_01106dd8,(void *)*puVar2);
      puVar2 = puVar2 + 2;
    } while (puVar2 != (undefined4 *)in_ECX[2]);
  }
  pvVar1 = (void *)in_ECX[1];
  if (pvVar1 != (void *)0x0) {
    in_ECX[2] = pvVar1;
    AK::MemoryMgr::Free(DAT_01106dd8,pvVar1);
    in_ECX[1] = 0;
    in_ECX[2] = 0;
    *in_ECX = 0;
  }
  return;
}



// 00992b20  Wwise::Chunks_Append

/* AI name (med): appends data into 2048-byte chunk allocator */

undefined4 Wwise::Chunks_Append(undefined4 *param_1,uint param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  uint uVar3;
  
  if (0x800U - *(int *)(in_ECX + 0x18) < param_2) {
    uVar3 = *(int *)(in_ECX + 0x14) + 1;
    if ((uint)(*(int *)(in_ECX + 8) - *(int *)(in_ECX + 4) >> 3) <= uVar3) {
      uVar3 = 0;
    }
    if (*(uint *)(in_ECX + 0xc) == uVar3) {
      puVar1 = AK::MemoryMgr::Malloc(DAT_01106dd8,0x800);
      if (puVar1 == (undefined4 *)0x0) {
        return 0x34;
      }
      puVar2 = (undefined4 *)Deque_PushFront(uVar3);
      if (puVar2 == (undefined4 *)0x0) {
        AK::MemoryMgr::Free(DAT_01106dd8,puVar1);
        return 0x34;
      }
      *puVar2 = puVar1;
      *(int *)(in_ECX + 0xc) = *(int *)(in_ECX + 0xc) + 1;
    }
    else {
      puVar1 = *(undefined4 **)(*(int *)(in_ECX + 4) + uVar3 * 8);
    }
    *(uint *)(in_ECX + 0x14) = uVar3;
    uVar3 = param_2 >> 2;
    *(uint *)(in_ECX + 0x18) = param_2;
    for (; uVar3 != 0; uVar3 = uVar3 - 1) {
      *puVar1 = *param_1;
      param_1 = param_1 + 1;
      puVar1 = puVar1 + 1;
    }
    for (param_2 = param_2 & 3; param_2 != 0; param_2 = param_2 - 1) {
      *(undefined1 *)puVar1 = *(undefined1 *)param_1;
      param_1 = (undefined4 *)((int)param_1 + 1);
      puVar1 = (undefined4 *)((int)puVar1 + 1);
    }
  }
  else {
    puVar1 = (undefined4 *)
             (*(int *)(*(int *)(in_ECX + 4) + *(int *)(in_ECX + 0x14) * 8) + *(int *)(in_ECX + 0x18)
             );
    for (uVar3 = param_2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
      *puVar1 = *param_1;
      param_1 = param_1 + 1;
      puVar1 = puVar1 + 1;
    }
    for (uVar3 = param_2 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *(undefined1 *)puVar1 = *(undefined1 *)param_1;
      param_1 = (undefined4 *)((int)param_1 + 1);
      puVar1 = (undefined4 *)((int)puVar1 + 1);
    }
    *(int *)(in_ECX + 0x18) = *(int *)(in_ECX + 0x18) + param_2;
  }
  *(undefined4 *)(*(int *)(in_ECX + 4) + 4 + *(int *)(in_ECX + 0x14) * 8) =
       *(undefined4 *)(in_ECX + 0x18);
  return 1;
}



// 00992c10  Wwise::Obj_ZeroInit11

/* AI name (med): zeroes eleven-field record */

void Wwise::Obj_ZeroInit11(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  *(undefined1 *)((int)in_ECX + 0x25) = 0;
  in_ECX[10] = 0;
  return;
}



// 00992c40  Wwise::Stub_NoOp

/* AI name (med): empty body */

void Wwise::Stub_NoOp(void)

{
  return;
}



// 00992c50  Wwise::Obj_InitOnce

/* AI name (med): Initializes object fields once, returns status code */

undefined4 Wwise::Obj_InitOnce(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  in_ECX[10] = param_1;
  if (*(char *)((int)in_ECX + 0x25) == '\0') {
    in_ECX[2] = 0;
    in_ECX[3] = 0;
    *in_ECX = 0;
    in_ECX[1] = 0;
    *(undefined1 *)((int)in_ECX + 0x25) = 1;
    in_ECX[8] = 0x4483126f;
    *(undefined1 *)(in_ECX + 9) = 0x32;
    return 1;
  }
  return 2;
}



// 00992c90  Wwise::Obj_ResetCursorFields

/* AI guess (low): Obj_ResetCursorFields - Resets cursor fields
   AI name (med): resets cursor fields */

void Wwise::Obj_ResetCursorFields(void)

{
  undefined4 *in_ECX;
  
  in_ECX[2] = 0;
  in_ECX[1] = *in_ECX;
  in_ECX[6] = 0;
  return;
}



// 00992ca0  Wwise::Mem_FreeAkBufferReset

/* AI name (med): frees AK memory buffer and zeroes pointer fields */

undefined4 Wwise::Mem_FreeAkBufferReset(void)

{
  undefined4 *in_ECX;
  
  if ((void *)*in_ECX != (void *)0x0) {
    AK::MemoryMgr::Free(DAT_01106dd8,(void *)*in_ECX);
    *in_ECX = 0;
  }
  in_ECX[1] = 0;
  return 1;
}



// 00992cd0  Wwise::Class_SetValueAndKind

/* AI name (med): validates range and stores float value and kind byte */

undefined4 Wwise::Class_SetValueAndKind(float param_1,char param_2)

{
  int in_ECX;
  
  if (((0.0 <= param_1) && (-1 < param_2)) && (param_2 < 'e')) {
    *(char *)(in_ECX + 0x24) = param_2;
    *(float *)(in_ECX + 0x20) = param_1;
    return 1;
  }
  return 0x1f;
}



// 00992d10  Wwise::Stream_LoadWithBuffer

/* AI name (med): Loads stream via stream manager and allocates buffer */

int Wwise::Stream_LoadWithBuffer(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  void *pvVar4;
  int *in_ECX;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined1 local_4;
  
  piVar1 = in_ECX + 7;
  local_14 = 0;
  local_10 = 0;
  local_8 = 0;
  local_c = 0;
  local_4 = 1;
  iVar2 = (**(code **)(*(int *)AK::IAkStreamMgr::m_pStreamMgr + 0x10))(param_1,&local_14,0,piVar1);
  if (iVar2 != 1) {
    local_14 = local_14 & 0xffffff00;
    iVar2 = (**(code **)(*(int *)AK::IAkStreamMgr::m_pStreamMgr + 0x10))
                      (param_1,(int)register0x00000010 + -0x24,0,piVar1);
    if (iVar2 != 1) {
      return iVar2;
    }
  }
  (**(code **)(*(int *)*piVar1 + 8))(param_1);
  uVar3 = (**(code **)(*(int *)*piVar1 + 0xc))();
  in_ECX[4] = uVar3;
  if (uVar3 == 0) {
    return 2;
  }
  if ((uint)in_ECX[3] < uVar3) {
    if ((void *)*in_ECX != (void *)0x0) {
      AK::MemoryMgr::Free(DAT_01106dd8,(void *)*in_ECX);
    }
    uVar3 = in_ECX[4];
    if (uVar3 < 0x8001) {
      uVar3 = 0x8000;
    }
    in_ECX[3] = uVar3;
    pvVar4 = AK::MemoryMgr::Malloc(DAT_01106dd8,uVar3);
    *in_ECX = (int)pvVar4;
  }
  if (*in_ECX == 0) {
    return 0x34;
  }
  return 1;
}



// 00992df0  Wwise::Class_SetTwoFields18

/* AI guess (low): Class_SetTwoFields18 - stores two parameters, returns one
   AI guess (low): Class_SetTwoFields18 - Stores two params, returns one
   AI name (med): stores two parameters, returns one */

undefined4 Wwise::Class_SetTwoFields18(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x18) = param_1;
  *(undefined4 *)(in_ECX + 8) = param_2;
  return 1;
}



// 00992e10  Wwise::Stream_OpenFileIdBuffer

/* AI name (high): FileID format string, buffer allocation */

int Wwise::Stream_OpenFileIdBuffer(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  void *pvVar4;
  int *in_ECX;
  undefined4 local_54;
  WCHAR local_50 [6];
  undefined1 local_44;
  
  piVar1 = in_ECX + 7;
  local_54 = 0;
  local_50[0] = L'\0';
  local_50[1] = L'\0';
  local_50[4] = L'\0';
  local_50[5] = L'\0';
  local_50[2] = L'\0';
  local_50[3] = L'\0';
  local_44 = 1;
  iVar2 = (**(code **)(*(int *)AK::IAkStreamMgr::m_pStreamMgr + 0xc))(param_1,&local_54,0,piVar1);
  if (iVar2 != 1) {
    local_54 = local_54 & 0xffffff00;
    iVar2 = (**(code **)(*(int *)AK::IAkStreamMgr::m_pStreamMgr + 0xc))
                      (param_1,local_50 + -10,0,piVar1);
    if (iVar2 != 1) {
      return iVar2;
    }
  }
  wsprintfW(local_50,L"FileID: %u",param_1);
  (**(code **)(*(int *)*piVar1 + 8))(local_50);
  uVar3 = (**(code **)(*(int *)*piVar1 + 0xc))();
  in_ECX[4] = uVar3;
  if (uVar3 == 0) {
    return 2;
  }
  if ((uint)in_ECX[3] < uVar3) {
    if ((void *)*in_ECX != (void *)0x0) {
      AK::MemoryMgr::Free(DAT_01106dd8,(void *)*in_ECX);
    }
    uVar3 = in_ECX[4];
    if (uVar3 < 0x8001) {
      uVar3 = 0x8000;
    }
    in_ECX[3] = uVar3;
    pvVar4 = AK::MemoryMgr::Malloc(DAT_01106dd8,uVar3);
    *in_ECX = (int)pvVar4;
  }
  if (*in_ECX == 0) {
    return 0x34;
  }
  return 1;
}



// 00992f10  Wwise::Class_ResetHandleField

/* AI guess (low): Class_ResetHandleField - releases handle via vtable and zeroes fields
   AI name (med): Releases handle via vtable, zeroes fields */

undefined4 Wwise::Class_ResetHandleField(void)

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



// 00992f40  Wwise::MemMgr_FreeBuffer

/* AI name (med): frees AK memory buffer, clears pointer */

void Wwise::MemMgr_FreeBuffer(void)

{
  int in_ECX;
  
  if (*(void **)(in_ECX + 0x14) != (void *)0x0) {
    AK::MemoryMgr::Free(DAT_01106dd8,*(void **)(in_ECX + 0x14));
    *(undefined4 *)(in_ECX + 0x14) = 0;
  }
  return;
}



// 00992f70  Wwise::Stream_ReadBytes

/* AI name (med): reads from buffer or stream, error codes */

int Wwise::Stream_ReadBytes(undefined4 *param_1,uint param_2,uint *param_3)

{
  int *piVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  undefined4 *in_ECX;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int local_8;
  int local_4;
  
  *param_3 = 0;
  local_8 = 1;
  if (in_ECX[7] == 0) {
    uVar5 = in_ECX[2];
    if (param_2 < (uint)in_ECX[2]) {
      uVar5 = param_2;
    }
    *param_3 = uVar5;
    in_ECX[2] = in_ECX[2] - uVar5;
    uVar5 = *param_3;
    puVar7 = (undefined4 *)in_ECX[6];
    for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *param_1 = *puVar7;
      puVar7 = puVar7 + 1;
      param_1 = param_1 + 1;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined1 *)param_1 = *(undefined1 *)puVar7;
      puVar7 = (undefined4 *)((int)puVar7 + 1);
      param_1 = (undefined4 *)((int)param_1 + 1);
    }
    in_ECX[6] = in_ECX[6] + *param_3;
  }
  else {
    uVar5 = param_2;
    if (param_2 != 0) {
      do {
        if (*(char *)(in_ECX[10] + 0xdc) != '\0') {
          return 0x35;
        }
        uVar6 = in_ECX[2];
        piVar1 = in_ECX + 2;
        if (uVar6 == 0) {
          uVar6 = in_ECX[4];
          if (uVar5 < (uint)in_ECX[3]) {
            local_8 = ((uint)in_ECX[3] / uVar6) * uVar6;
            fVar2 = (float)local_8;
            if (local_8 < 0) {
              fVar2 = fVar2 + 4.2949673e+09;
            }
            iVar3 = (**(code **)(*(int *)in_ECX[7] + 0x10))
                              (*in_ECX,local_8,1,*(undefined1 *)(in_ECX + 9),
                               fVar2 / (float)in_ECX[8],piVar1);
            if (iVar3 != 1) {
              return iVar3;
            }
            iVar3 = (**(code **)(*(int *)in_ECX[7] + 0x28))();
            if (iVar3 != 1) {
              return 1;
            }
            in_ECX[1] = *in_ECX;
            if (*piVar1 == 0) {
              return local_8;
            }
          }
          else {
            param_2 = (uVar5 / uVar6) * uVar6;
            fVar2 = (float)(int)param_2;
            if ((int)param_2 < 0) {
              fVar2 = fVar2 + 4.2949673e+09;
            }
            iVar3 = (**(code **)(*(int *)in_ECX[7] + 0x10))
                              (param_1,param_2,1,*(undefined1 *)(in_ECX + 9),
                               fVar2 / (float)in_ECX[8],&local_4);
            if ((iVar3 != 1) || (iVar4 = (**(code **)(*(int *)in_ECX[7] + 0x28))(), iVar4 != 1)) {
              return iVar3;
            }
            param_1 = (undefined4 *)((int)param_1 + local_4);
            uVar5 = uVar5 - local_4;
            *param_3 = *param_3 + local_4;
            param_2 = uVar5;
            if ((uint)in_ECX[3] <= uVar5) {
              (**(code **)(*(int *)in_ECX[7] + 0x18))(&param_2);
              return 2;
            }
          }
        }
        else {
          if (uVar5 <= uVar6) {
            uVar6 = uVar5;
          }
          puVar7 = (undefined4 *)in_ECX[1];
          puVar8 = param_1;
          for (uVar5 = uVar6 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
            *puVar8 = *puVar7;
            puVar7 = puVar7 + 1;
            puVar8 = puVar8 + 1;
          }
          for (uVar5 = uVar6 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
            *(undefined1 *)puVar8 = *(undefined1 *)puVar7;
            puVar7 = (undefined4 *)((int)puVar7 + 1);
            puVar8 = (undefined4 *)((int)puVar8 + 1);
          }
          in_ECX[1] = in_ECX[1] + uVar6;
          *param_3 = *param_3 + uVar6;
          param_1 = (undefined4 *)((int)param_1 + uVar6);
          uVar5 = param_2 - uVar6;
          *piVar1 = *piVar1 - uVar6;
          param_2 = uVar5;
        }
        if (uVar5 == 0) {
          return local_8;
        }
      } while( true );
    }
  }
  return 1;
}



// 00993190  Wwise::Stream_ReadChecked

/* AI name (med): reads and checks read result size */

int Wwise::Stream_ReadChecked(undefined4 param_1,int param_2)

{
  int iVar1;
  int local_4;
  
  local_4 = 0;
  iVar1 = Stream_ReadBytes(param_1,param_2,&local_4);
  if ((iVar1 == 1) && (param_2 != local_4)) {
    iVar1 = 0x38;
  }
  return iVar1;
}



// 009931d0  Wwise::Stream_ReadBufferedChunk

/* AI name (med): Reads bytes through buffered stream vtable calls */

uint Wwise::Stream_ReadBufferedChunk(uint param_1,uint *param_2)

{
  uint *puVar1;
  float fVar2;
  uint uVar3;
  int iVar4;
  int *in_ECX;
  uint uVar5;
  int *unaff_EBP;
  char unaff_SI;
  uint local_8 [2];
  
  *param_2 = 0;
  if (in_ECX[7] == 0) {
    uVar3 = in_ECX[2];
    if (param_1 < (uint)in_ECX[2]) {
      uVar3 = param_1;
    }
    *param_2 = uVar3;
    in_ECX[2] = in_ECX[2] - uVar3;
    in_ECX[6] = in_ECX[6] + *param_2;
  }
  else if (param_1 != 0) {
    puVar1 = (uint *)(in_ECX + 2);
    do {
      uVar3 = *puVar1;
      if (uVar3 == 0) {
        if (param_1 <= (uint)in_ECX[3]) {
          iVar4 = ((uint)in_ECX[3] / (uint)in_ECX[4]) * in_ECX[4];
          fVar2 = (float)iVar4;
          if (iVar4 < 0) {
            fVar2 = fVar2 + 4.2949673e+09;
          }
          uVar5 = (uint)*(byte *)(in_ECX + 9);
          uVar3 = (**(code **)(*(int *)in_ECX[7] + 0x10))
                            (*in_ECX,iVar4,1,uVar5,fVar2 / (float)in_ECX[8],puVar1);
          if ((uVar3 != 1) || (iVar4 = (**(code **)(*(int *)in_ECX[7] + 0x28))(), iVar4 != 1)) {
            return uVar3;
          }
          (**(code **)(*(int *)in_ECX[7] + 0x18))(local_8 + -3);
          if ((unaff_SI == '\0') || (param_1 <= *puVar1)) {
            in_ECX[1] = *in_ECX + param_1;
            *unaff_EBP = *unaff_EBP + param_1;
            *puVar1 = *puVar1 - param_1;
            return uVar5;
          }
          return 2;
        }
        uVar3 = (**(code **)(*(int *)in_ECX[7] + 0x1c))(param_1,0,1,local_8);
        if (uVar3 != 1) {
          return uVar3;
        }
        *param_2 = *param_2 + local_8[0];
        uVar3 = local_8[0];
      }
      else {
        if (param_1 <= uVar3) {
          uVar3 = param_1;
        }
        in_ECX[1] = in_ECX[1] + uVar3;
        *param_2 = *param_2 + uVar3;
        *puVar1 = *puVar1 - uVar3;
      }
      param_1 = param_1 - uVar3;
      if (param_1 == 0) {
        return 1;
      }
    } while( true );
  }
  return 1;
}



// 00993340  Wwise::Stream_GetBufferPointer

/* AI name (med): allocates and returns stream buffer */

int Wwise::Stream_GetBufferPointer(uint param_1)

{
  uint uVar1;
  void *pvVar2;
  int iVar3;
  int in_ECX;
  
  uVar1 = param_1;
  if (*(int *)(in_ECX + 0x1c) == 0) {
    uVar1 = *(uint *)(in_ECX + 8);
    if (uVar1 <= param_1) {
      param_1 = uVar1;
    }
    *(uint *)(in_ECX + 8) = uVar1 - param_1;
    iVar3 = *(int *)(in_ECX + 0x18);
    *(uint *)(in_ECX + 0x18) = param_1 + iVar3;
    return iVar3;
  }
  if (param_1 <= *(uint *)(in_ECX + 8)) {
    iVar3 = *(int *)(in_ECX + 4);
    *(uint *)(in_ECX + 4) = iVar3 + param_1;
    *(uint *)(in_ECX + 8) = *(uint *)(in_ECX + 8) - param_1;
    return iVar3;
  }
  pvVar2 = AK::MemoryMgr::Malloc(DAT_01106dd8,param_1);
  *(void **)(in_ECX + 0x14) = pvVar2;
  iVar3 = Stream_ReadBytes(pvVar2,uVar1,&param_1);
  if ((iVar3 == 1) && (param_1 == uVar1)) {
    return *(int *)(in_ECX + 0x14);
  }
  AK::MemoryMgr::Free(DAT_01106dd8,*(void **)(in_ECX + 0x14));
  return 0;
}



// 009934f0  Wwise::StrHash_Lookup

/* AI name (med): Hash bucket lookup of string key */

int Wwise::StrHash_Lookup(uint param_1,ushort *param_2)

{
  int *piVar1;
  int iVar2;
  ushort *puVar3;
  ushort uVar4;
  uint *in_ECX;
  int *piVar5;
  int *piVar6;
  
  if (in_ECX[param_1 % *in_ECX + 1] == 0xffffffff) {
    return -1;
  }
  piVar6 = (int *)((int)in_ECX + in_ECX[param_1 % *in_ECX + 1] + *in_ECX * 4 + 4);
  do {
    piVar1 = piVar6 + 1;
    puVar3 = param_2;
    piVar5 = piVar1;
    if (*param_2 != 0) {
      uVar4 = *param_2;
      do {
        if ((uint)uVar4 != (int)(char)*piVar5) break;
        uVar4 = puVar3[1];
        puVar3 = puVar3 + 1;
        piVar5 = (int *)((int)piVar5 + 1);
      } while (uVar4 != 0);
    }
    if ((uint)*puVar3 == (int)(char)*piVar5) {
      return *piVar6;
    }
    piVar5 = piVar1;
    do {
      iVar2 = *piVar5;
      piVar5 = (int *)((int)piVar5 + 1);
    } while ((char)iVar2 != '\0');
    piVar6 = (int *)((char *)((int)piVar5 + (1 - (int)((int)piVar6 + 5))) + (int)piVar1);
    if (*piVar6 == -1) {
      return -1;
    }
  } while( true );
}



// 00993580  Wwise::Obj_ZeroInit

/* AI name (med): Zeroes object fields, sets first dword */

undefined4 Wwise::Obj_ZeroInit(undefined4 param_1)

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



// 00993640  Wwise::AK_FreeHashBuckets

/* AI name (med): Frees 32 hash bucket chains */

void Wwise::AK_FreeHashBuckets(void)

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



// 00993730  Wwise::Wrap_StrHashLookup

/* AI guess (low): Wrap_009934f0 - Forwards to FUN_009934f0
   AI name (med): Forwards to 009934f0; string hash lookup */

void Wwise::Wrap_StrHashLookup(ushort *param_1)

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



// 00993760  Wwise::Obj_ZeroInit
// (thunk/external - skipped)

// 00993770  Wwise::AK_CopyStringToPacket

/* AI name (med): copies string into allocated sound-engine packet */

void Wwise::AK_CopyStringToPacket(undefined4 param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  void *pvVar4;
  long *in_ECX;
  
  pcVar3 = param_2;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  pvVar4 = AK::MemoryMgr::Malloc(*in_ECX,(ulong)(pcVar3 + (9 - (int)(param_2 + 1))));
  if (pvVar4 == (void *)0x0) {
    return;
  }
  *(undefined4 *)((int)pvVar4 + 4) = param_1;
  iVar2 = 8 - (int)param_2;
  do {
    cVar1 = *param_2;
    param_2[(int)pvVar4 + iVar2] = cVar1;
    param_2 = param_2 + 1;
  } while (cVar1 != '\0');
  return;
}



// 00993810  Wwise::HashTable_InsertBucket31

/* AI name (med): inserts node into 31-bucket hash table */

undefined4 Wwise::HashTable_InsertBucket31(undefined4 *param_1)

{
  int in_ECX;
  
  *param_1 = *(undefined4 *)(in_ECX + 4 + ((uint)param_1[1] % 0x1f) * 4);
  *(undefined4 **)(in_ECX + 4 + ((uint)param_1[1] % 0x1f) * 4) = param_1;
  *(int *)(in_ECX + 0x80) = *(int *)(in_ECX + 0x80) + 1;
  return 1;
}



// 00993840  Wwise::Obj_ReleaseHandle

/* AI name (med): releases handle when set, resets to -1 */

void Wwise::Obj_ReleaseHandle(void)

{
  int *in_ECX;
  
  if (*in_ECX != -1) {
    AK_FreeHashBuckets();
    *in_ECX = -1;
  }
  return;
}



// 009938a0  Wwise::HashTable_EraseKey

/* AI name (med): Finds bucket entry by key, frees it, decrements count */

void Wwise::HashTable_EraseKey(uint param_1)

{
  int *piVar1;
  int *piVar2;
  long *in_ECX;
  int *piVar3;
  
  if ((int *)in_ECX[param_1 % 0x1f + 1] != (int *)0x0) {
    piVar1 = (int *)in_ECX[param_1 % 0x1f + 1];
    piVar3 = (int *)0x0;
    while (piVar2 = piVar1, piVar2[1] != param_1) {
      piVar1 = (int *)*piVar2;
      piVar3 = piVar2;
      if ((int *)*piVar2 == (int *)0x0) {
        return;
      }
    }
    if (piVar3 == (int *)0x0) {
      in_ECX[param_1 % 0x1f + 1] = *piVar2;
    }
    else {
      *piVar3 = *piVar2;
    }
    AK::MemoryMgr::Free(*in_ECX,piVar2);
    in_ECX[0x20] = in_ECX[0x20] + -1;
  }
  return;
}



// 00993900  Wwise::Class_ReleaseIfSet

/* AI name (med): releases resource unless slot is -1 */

void Wwise::Class_ReleaseIfSet(void)

{
  int *in_ECX;
  
  if (*in_ECX != -1) {
    AK_FreeHashBuckets();
    *in_ECX = -1;
  }
  return;
}



// 00993920  Wwise::HashTable_EraseKey
// (thunk/external - skipped)

// 009939c0  Wwise::Env_FindByNameOrError

/* AI name (high): Finds environment by name, reports unknown name error */

int Wwise::Env_FindByNameOrError(undefined4 param_1)

{
  int iVar1;
  
  if (((DAT_0195ae2c == 0) || (*(int *)(DAT_0195ae2c + 0x300) == 0)) ||
     (iVar1 = Wrap_StrHashLookup(param_1), iVar1 == -1)) {
    Cmd_QueueAndSignal(0x44c);
    Log_PostMonitorWideMsg(L"Unknown Environment name : ",param_1);
    return -1;
  }
  return iVar1;
}



// 00993a10  Wwise::Curve_EvaluateKeyedFloat

/* AI name (med): Piecewise keyed curve evaluation over float keys */

float10 Wwise::Curve_EvaluateKeyedFloat(float param_1)

{
  float fVar1;
  float *pfVar2;
  uint uVar3;
  undefined4 *in_ECX;
  uint uVar4;
  float *pfVar5;
  float10 fVar6;
  
  pfVar2 = (float *)*in_ECX;
  if ((pfVar2 != (float *)0x0) && (uVar3 = in_ECX[1], uVar3 != 0)) {
    if (uVar3 == 1) {
      param_1 = pfVar2[1];
    }
    else {
      uVar4 = 0;
      if (uVar3 != 0) {
        pfVar5 = pfVar2;
        while (fVar1 = *pfVar5,
              (NAN(param_1) || NAN(fVar1)) || param_1 < fVar1 == (param_1 == fVar1)) {
          if ((uVar4 < uVar3 - 1) && (param_1 < pfVar5[3])) {
            pfVar5 = pfVar2 + uVar4 * 3;
            if (pfVar2[uVar4 * 3 + 2] == 5.60519e-45) {
              param_1 = (pfVar5[4] - pfVar5[1]) * ((param_1 - *pfVar5) / (pfVar5[3] - *pfVar5)) +
                        pfVar5[1];
            }
            else {
              if (pfVar2[uVar4 * 3 + 2] != 1.26117e-44) {
                fVar6 = (float10)Tween_EvaluateEasing
                                           ((param_1 - *pfVar5) / (pfVar5[3] - *pfVar5),pfVar5[1],
                                            pfVar5[4],pfVar5[2]);
                goto LAB_00993afb;
              }
              param_1 = pfVar5[1];
            }
            goto LAB_00993b01;
          }
          if (uVar4 == uVar3 - 1) {
            fVar6 = (float10)pfVar2[uVar4 * 3 + 1];
            goto LAB_00993afb;
          }
          uVar4 = uVar4 + 1;
          pfVar5 = pfVar5 + 3;
          if (uVar3 <= uVar4) goto LAB_00993b01;
        }
        fVar6 = (float10)pfVar2[uVar4 * 3 + 1];
LAB_00993afb:
        param_1 = (float)fVar6;
      }
    }
  }
LAB_00993b01:
  if (in_ECX[2] == 1) {
    fVar6 = (float10)Wrap_CurveEvalInterp();
    return fVar6;
  }
  if (in_ECX[2] == 2) {
    fVar6 = (float10)Wrap_CurveEvaluateB();
    return fVar6;
  }
  return (float10)param_1;
}



// 00993b40  Wwise::Buf_FreeAndZero

/* AI name (med): frees buffer pointer and zeroes two count fields */

undefined4 Wwise::Buf_FreeAndZero(void)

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



// 00993bb0  Wwise::Pool_InitFreeList

/* AI name (med): Allocates entry pool via MemoryMgr, links free list */

undefined4 Wwise::Pool_InitFreeList(int param_1,undefined4 param_2,long param_3)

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



// 00993e10  Wwise::Obj_InitFieldsAndBuffer

/* AI name (med): zeroes fields and sets buffer with size */

void Wwise::Obj_InitFieldsAndBuffer(void)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x30) = 0;
  *(undefined4 *)(in_ECX + 0x31) = 0;
  Pool_InitFreeList(0x10,0xffffffff,DAT_01106dd4);
  return;
}



// 00993e90  Wwise::Map_LookupPairById

/* AI name (med): Finds entry by id and returns two fields */

undefined4 Wwise::Map_LookupPairById(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int in_ECX;
  
  puVar1 = *(undefined4 **)(in_ECX + 4);
  while( true ) {
    if (puVar1 == (undefined4 *)0x0) {
      *param_3 = 0;
      *param_2 = 0xffffffff;
      return 2;
    }
    if (puVar1[1] == param_1) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  *param_2 = puVar1[2];
  *param_3 = puVar1[3];
  return 1;
}



// 00993ef0  Wwise::Table_RemoveEntryFree

/* AI name (med): Finds matching entry, frees buffer and compacts table */

undefined4 Wwise::Table_RemoveEntryFree(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int in_ECX;
  uint uVar2;
  int *piVar3;
  
  piVar3 = *(int **)(in_ECX + 0x28);
  while( true ) {
    if (piVar3 == *(int **)(in_ECX + 0x2c)) goto LAB_00993f74;
    if (((*piVar3 == param_1) && (piVar3[3] == param_2)) && (piVar3[2] == param_3)) break;
    piVar3 = piVar3 + 7;
  }
  if ((void *)piVar3[4] != (void *)0x0) {
    AK::MemoryMgr::Free(DAT_01106dd8,(void *)piVar3[4]);
    piVar3[4] = 0;
  }
  piVar3[5] = 0;
  piVar3[6] = 0;
  piVar1 = (int *)(*(int *)(in_ECX + 0x2c) + -0x1c);
  if (piVar3 < piVar1) {
    uVar2 = ((uint)((int)piVar1 + (-1 - (int)piVar3)) / 0x1c + 1) * 0x1c >> 2;
    piVar1 = piVar3 + 7;
    for (; uVar2 != 0; uVar2 = uVar2 - 1) {
      *piVar3 = *piVar1;
      piVar1 = piVar1 + 1;
      piVar3 = piVar3 + 1;
    }
  }
  *(int *)(in_ECX + 0x2c) = *(int *)(in_ECX + 0x2c) + -0x1c;
LAB_00993f74:
  Class_LockedForward(param_1,param_2,param_3);
  return 1;
}



// 00993fa0  Wwise::List_SetValueById

/* AI name (med): Finds node by id and sets its value */

undefined4 Wwise::List_SetValueById(int param_1,undefined4 param_2)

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
  puVar1[5] = param_2;
  return 1;
}



// 00993fe0  Wwise::Class_FindValueById

/* AI name (med): list search by id returns stored float value */

float10 Wwise::Class_FindValueById(int param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  
  puVar1 = *(undefined4 **)(in_ECX + 4);
  while( true ) {
    if (puVar1 == (undefined4 *)0x0) {
      return (float10)0.0;
    }
    if (puVar1[1] == param_1) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  return (float10)(float)puVar1[5];
}



// 00994010  Wwise::Handles_SetFlagForMatchingOwner

/* AI guess (low): Wrap_Call_009c9230 - Thin wrapper around one helper
   AI guess (low): Wrap_Call_009C9230 - Thin wrapper around one helper
   AI name (med): finds list node by id, sets byte, notifies owner */

undefined4 Wwise::Handles_SetFlagForMatchingOwner(int param_1,undefined4 param_2)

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
  Handles_NotifyMatchingOwner(param_1,param_2);
  return 1;
}



// 00994050  Wwise::Map_GetFlagForId

/* AI name (med): looks up id in list, returns stored flag or default */

undefined4 Wwise::Map_GetFlagForId(int param_1)

{
  undefined4 *puVar1;
  undefined4 in_EAX;
  undefined3 uVar2;
  int in_ECX;
  
  uVar2 = (undefined3)((uint)in_EAX >> 8);
  if (*(char *)(in_ECX + 0x30) == '\0') {
    for (puVar1 = *(undefined4 **)(in_ECX + 4); uVar2 = 0, puVar1 != (undefined4 *)0x0;
        puVar1 = (undefined4 *)*puVar1) {
      if (puVar1[1] == param_1) {
        return CONCAT31((int3)((uint)puVar1 >> 8),*(undefined1 *)(puVar1 + 4));
      }
    }
  }
  return CONCAT31(uVar2,1);
}



// 00994080  Wwise::Class_GetFlagGatedValue

/* AI guess (low): Class_GetFlagGatedValue - returns helper value only when flag byte set
   AI name (med): Returns curve value only when flag byte set */

float10 Wwise::Class_GetFlagGatedValue(int param_1,int param_2,undefined4 param_3)

{
  int in_ECX;
  float10 fVar1;
  
  if (*(char *)(param_2 + param_1 * 2 + 0x31 + in_ECX) == '\0') {
    return (float10)0.0;
  }
  fVar1 = (float10)Curve_EvaluateKeyedFloat(param_3);
  return fVar1;
}



// 009940c0  Wwise::AkArray_AssignCopy

/* AI name (med): Replaces buffer with malloc copy of input */

undefined4 Wwise::AkArray_AssignCopy(undefined4 *param_1,int param_2,undefined4 param_3)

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



// 00994170  Wwise::Audio_FreeBufferAK

/* AI name (med): Frees AK memory buffer and clears fields */

undefined4 Wwise::Audio_FreeBufferAK(void)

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



// 009941c0  Wwise::Sound_GrowNodePool

/* AI name (med): Allocates pool node and pushes onto free list */

undefined4 Wwise::Sound_GrowNodePool(void)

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



// 00994260  Wwise::Pool_GrowRecordArray

/* AI name (med): reallocates 0x1C-byte record array, copies old records */

undefined4 Wwise::Pool_GrowRecordArray(int param_1)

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



// 00994360  Wwise::Wrap_ForwardFiveArgsReorder

/* AI guess (low): Wrap_Forward_00994360 - forwards five args to helper with reordered parameters
   AI guess (low): Wrap_ForwardFiveArgsReorder - Forwards five args reordered to helper
   AI name (med): forwards five args reordered to array assign helper */

void Wwise::Wrap_ForwardFiveArgsReorder
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  AkArray_AssignCopy(param_4,param_3,param_5);
  return;
}



// 009943c0  Wwise::Pool_AllocNode18

/* AI name (med): allocates 0x18-byte node from free list or heap */

int Wwise::Pool_AllocNode18(void)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  if (in_ECX[2] != 0) {
LAB_009943ec:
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
      goto LAB_009943ec;
    }
  }
  return 0;
}



// 00994430  Wwise::Pool_Alloc1C

/* AI name (med): Allocates 0x1C-byte slot from pool */

uint Wwise::Pool_Alloc1C(void)

{
  uint uVar1;
  char cVar2;
  uint *in_ECX;
  
  uVar1 = (int)(in_ECX[2] - in_ECX[1]) / 0x1c;
  if (*in_ECX <= uVar1) {
    cVar2 = Pool_GrowRecordArray(2);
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



// 00994490  Wwise::Pool_DrainAndFreeNodes_00994490

/* AI name (med): drains node list, frees or returns nodes to pool */

void Wwise::Pool_DrainAndFreeNodes_00994490(void)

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



// 009944f0  Wwise::Pool_RemoveById

/* AI name (med): Removes node by id, frees or recycles */

undefined4 Wwise::Pool_RemoveById(int param_1)

{
  int *piVar1;
  int in_ECX;
  int *piVar2;
  int *piVar3;
  
  piVar3 = *(int **)(in_ECX + 4);
  piVar2 = (int *)0x0;
  if (piVar3 != (int *)0x0) {
    while (piVar3[1] != param_1) {
      piVar1 = (int *)*piVar3;
      piVar2 = piVar3;
      piVar3 = piVar1;
      if (piVar1 == (int *)0x0) {
        return 1;
      }
    }
    if ((int *)piVar3[3] != (int *)0x0) {
      (**(code **)(*(int *)piVar3[3] + 0xc))(&PTR_PTR_0110c808);
    }
    if (piVar3 == *(int **)(in_ECX + 4)) {
      *(int *)(in_ECX + 4) = *piVar3;
    }
    else {
      *piVar2 = *piVar3;
    }
    if (piVar3 == *(int **)(in_ECX + 8)) {
      *(int **)(in_ECX + 8) = piVar2;
    }
    if ((piVar3 < *(int **)(in_ECX + 0x1c)) ||
       (*(int **)(in_ECX + 0x1c) + *(int *)(in_ECX + 0x18) * 6 <= piVar3)) {
      AK::MemoryMgr::Free(*(long *)(in_ECX + 0x20),piVar3);
      *(int *)(in_ECX + 0x10) = *(int *)(in_ECX + 0x10) + -1;
      return 1;
    }
    *piVar3 = *(int *)(in_ECX + 0xc);
    *(int **)(in_ECX + 0xc) = piVar3;
    *(int *)(in_ECX + 0x10) = *(int *)(in_ECX + 0x10) + -1;
  }
  return 1;
}



// 009945a0  Wwise::Class_RegisterResourceEntry

/* AI guess (low): Class_RegisterResourceEntry - creates entry and registers it with helpers
   AI name (med): Creates entry, registers via table helpers */

undefined4
Wwise::Class_RegisterResourceEntry
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
    Net_UpdateEntry(param_1,puVar1);
    return 1;
  }
  uVar2 = AkArray_AssignCopy(param_6,param_7,param_5);
  Net_UpdateEntry(param_1,puVar1);
  return uVar2;
}



// 00994640  Wwise::Pool_FreeAllNodes

/* AI name (high): Frees pool nodes through AK MemoryMgr::Free */

undefined4 Wwise::Pool_FreeAllNodes(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) != 0) {
    Pool_DrainAndFreeNodes_00994490();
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



// 009946b0  Wwise::Audio_ResetPool

/* AI name (med): frees pooled audio buffers and resets */

undefined4 Wwise::Audio_ResetPool(void)

{
  void *pvVar1;
  int in_ECX;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  
  for (puVar3 = *(undefined4 **)(in_ECX + 4); puVar3 != (undefined4 *)0x0;
      puVar3 = (undefined4 *)*puVar3) {
    if ((int *)puVar3[3] != (int *)0x0) {
      (**(code **)(*(int *)puVar3[3] + 0xc))(&PTR_PTR_0110c808);
    }
  }
  Pool_FreeAllNodes();
  iVar2 = *(int *)(in_ECX + 0x28);
  if (iVar2 != *(int *)(in_ECX + 0x2c)) {
    do {
      if (*(void **)(iVar2 + 0x10) != (void *)0x0) {
        AK::MemoryMgr::Free(DAT_01106dd8,*(void **)(iVar2 + 0x10));
        *(undefined4 *)(iVar2 + 0x10) = 0;
      }
      *(undefined4 *)(iVar2 + 0x14) = 0;
      *(undefined4 *)(iVar2 + 0x18) = 0;
      iVar2 = iVar2 + 0x1c;
    } while (iVar2 != *(int *)(in_ECX + 0x2c));
  }
  pvVar1 = *(void **)(in_ECX + 0x28);
  if (pvVar1 != (void *)0x0) {
    *(void **)(in_ECX + 0x2c) = pvVar1;
    AK::MemoryMgr::Free(DAT_01106dd8,pvVar1);
    *(undefined4 *)(in_ECX + 0x28) = 0;
    *(undefined4 *)(in_ECX + 0x2c) = 0;
    *(undefined4 *)(in_ECX + 0x24) = 0;
  }
  puVar3 = (undefined4 *)(in_ECX + 0x38);
  iVar2 = 2;
  do {
    iVar4 = 2;
    do {
      if ((void *)*puVar3 != (void *)0x0) {
        AK::MemoryMgr::Free(DAT_01106dd8,(void *)*puVar3);
        *puVar3 = 0;
      }
      puVar3[1] = 0;
      puVar3[2] = 0;
      puVar3 = puVar3 + 3;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return 1;
}



// 00994780  Wwise::Factory_RegisterAndInit

/* AI guess (low): Factory_RegisterAndInit - creates object, registers and initializes it
   AI name (med): Creates, registers, initializes object via pool */

int Wwise::Factory_RegisterAndInit
              (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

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



// 009948d0  Wwise::Pool_InitFreeList

/* AI name (med): Allocates 8-byte entry pool via MemoryMgr, links free list */

undefined4 Wwise::Pool_InitFreeList(int param_1,undefined4 param_2,long param_3)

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



// 00994a70  Wwise::Obj_ReleaseAndClear

/* AI name (med): Calls release helper when pointer set, then clears it */

void Wwise::Obj_ReleaseAndClear(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
    RefObj_Release();
    *in_ECX = 0;
  }
  return;
}



// 00994c00  Wwise::Pool_ReleaseNode

/* AI name (med): returns node to pool free list or frees block */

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



// 00994cc0  Wwise::TnT__CExecuteScriptRequest_vf00_dup

void Wwise::TnT__CExecuteScriptRequest_vf00_dup(byte param_1)

{
  Obj_CallSlot4IfSet();
  if ((param_1 & 1) != 0) {
    Wrap_FreeWithAllocator();
  }
  return;
}



// 00994cf0  Wwise::Table_ClearEntriesById

/* AI name (med): locks table, clears entries matching id */

void Wwise::Table_ClearEntriesById(int param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x24));
  for (puVar1 = *(undefined4 **)(in_ECX + 4); puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)*puVar1) {
    if (puVar1[0x15] == param_1) {
      puVar1[0x14] = 0;
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x24));
  return;
}



// 00994d30  Wwise::Obj_ClearFlagByKey

/* AI guess (low): Obj_ClearFlagByKey - Finds entry by key under lock, clears flag
   AI name (med): Locked lookup by key, clears flag */

void Wwise::Obj_ClearFlagByKey(int param_1)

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



// 00994d80  Wwise::Lookup_ReadFlagsForId

/* AI name (med): Finds node by id, writes two flag bytes */

void Wwise::Lookup_ReadFlagsForId(int param_1,undefined1 *param_2,undefined1 *param_3)

{
  undefined4 *puVar1;
  int in_ECX;
  
  puVar1 = *(undefined4 **)(in_ECX + 4);
  do {
    if (puVar1 == (undefined4 *)0x0) {
      puVar1 = (undefined4 *)0x0;
LAB_00994d9d:
      *param_2 = 0;
      *param_3 = 0;
      if (puVar1 != (undefined4 *)0x0) {
        if ((puVar1[0x10] != 0) && ((*(byte *)(puVar1 + 0x12) & 2) != 0)) {
          *param_2 = 1;
        }
        if ((*(byte *)(puVar1 + 0x12) & 4) != 0) {
          *param_3 = 1;
        }
      }
      return;
    }
    if (puVar1[2] == *(int *)(param_1 + 0x48)) {
      puVar1 = puVar1 + 4;
      goto LAB_00994d9d;
    }
    puVar1 = (undefined4 *)*puVar1;
  } while( true );
}



// 00994de0  Wwise::Events_DispatchToListenerList

/* AI guess (low): Events_DispatchToListeners - walks listener list, invokes callback and sends
   event
   AI name (med): Walks listeners, invokes callback, sends event */

void Wwise::Events_DispatchToListenerList(int param_1,int param_2)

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



// 00994ea0  Wwise::Map_ContainsLocked

/* AI name (med): Locked search for matching id in list */

bool Wwise::Map_ContainsLocked(int param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 *puVar1;
  int in_ECX;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x24);
  EnterCriticalSection(lpCriticalSection);
  puVar1 = *(undefined4 **)(in_ECX + 4);
  while( true ) {
    if (puVar1 == (undefined4 *)0x0) {
      LeaveCriticalSection(lpCriticalSection);
      return false;
    }
    if (puVar1[2] == param_1) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  LeaveCriticalSection(lpCriticalSection);
  return puVar1 != (undefined4 *)0xfffffff0;
}



// 00994f00  Wwise::Registry_IncrementRefById

/* AI name (med): locked lookup then increment count */

void Wwise::Registry_IncrementRefById(int param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int *piVar1;
  int in_ECX;
  
  if (param_1 != 0) {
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
      if (piVar1 != (int *)0xfffffff0) {
        piVar1[0xc] = piVar1[0xc] + 1;
      }
    }
    LeaveCriticalSection(lpCriticalSection);
  }
  return;
}



// 00994f50  Wwise::Obj_ReleaseOwnedPtr

/* AI name (med): releases owned pointer through helper, clears it */

void Wwise::Obj_ReleaseOwnedPtr(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
    RefObj_Release();
    *in_ECX = 0;
  }
  return;
}



// 00994f70  Wwise::Obj_SetPointerReplace

/* AI guess (low): Obj_SetPointerReplace - Sets pointer, calling helper first if already set
   AI guess (low): Obj_SetPointerReplace - Sets pointer, releasing previous if set
   AI name (med): sets pointer, releasing previous if set */

void Wwise::Obj_SetPointerReplace(int param_1)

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



// 00995040  Wwise::Pool_GrowFreeList

/* AI name (med): allocates one more node into free list */

undefined4 Wwise::Pool_GrowFreeList(void)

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



// 00995080  Wwise::Vector_Resize20

/* AI name (med): reallocates 20-byte element array, moves contents */

undefined4 Wwise::Vector_Resize20(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *in_ECX;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = *in_ECX + param_1;
  puVar2 = AK::MemoryMgr::Malloc(DAT_01106dd8,iVar5 * 0x14);
  if (puVar2 == (undefined4 *)0x0) {
    return 0;
  }
  iVar1 = (in_ECX[2] - in_ECX[1]) / 0x14;
  if (in_ECX[1] != 0) {
    if (iVar1 != 0) {
      iVar6 = 0;
      puVar4 = puVar2;
      param_1 = iVar1;
      do {
        if (puVar4 != (undefined4 *)0x0) {
          Obj_ZeroHeaderFields();
        }
        puVar3 = (undefined4 *)(in_ECX[1] + iVar6);
        *puVar4 = *puVar3;
        puVar4[1] = puVar3[1];
        puVar4[2] = puVar3[2];
        puVar4[3] = puVar3[3];
        puVar4[4] = puVar3[4];
        Obj_CallSlot4IfSet();
        iVar6 = iVar6 + 0x14;
        puVar4 = puVar4 + 5;
        param_1 = param_1 + -1;
      } while (param_1 != 0);
    }
    AK::MemoryMgr::Free(DAT_01106dd8,(void *)in_ECX[1]);
  }
  in_ECX[1] = (int)puVar2;
  *in_ECX = iVar5;
  in_ECX[2] = (int)(puVar2 + iVar1 * 5);
  return CONCAT31((int3)((uint)(puVar2 + iVar1 * 5) >> 8),1);
}



// 00995190  Wwise::Pool8_Alloc

/* AI name (med): free-list pool allocator via AK::MemoryMgr::Malloc */

undefined4 * Wwise::Pool8_Alloc(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *in_ECX;
  
  if (in_ECX[2] != 0) {
LAB_009951bc:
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
      goto LAB_009951bc;
    }
  }
  return (undefined4 *)0x0;
}



// 00995200  Wwise::List_EraseById

/* AI name (med): finds node by id, erases it, returns found code */

undefined4 Wwise::List_EraseById(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *in_ECX;
  int *piVar3;
  
  piVar3 = (int *)0x0;
  piVar2 = (int *)*in_ECX;
  if ((int *)*in_ECX != (int *)0x0) {
    do {
      piVar1 = piVar2;
      piVar2 = piVar1;
      if (piVar1[1] == param_1) break;
      piVar2 = (int *)*piVar1;
      piVar3 = piVar1;
    } while (piVar2 != (int *)0x0);
    if (piVar2 != (int *)0x0) {
      Pool_ReleaseNode(piVar2,piVar3);
      return 1;
    }
  }
  return 2;
}



// 00995280  Wwise::Vec20_AppendSlot

/* AI guess (low): Unk_GetCombinedState - Combines two helper results
   AI name (med): grows vector by 20-byte slot and returns it */

uint Wwise::Vec20_AppendSlot(void)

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



// 009952e0  Wwise::Pool_FreeAllNodes

/* AI name (med): frees list nodes back to pool or allocator */

void Wwise::Pool_FreeAllNodes(void)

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



// 00995330  Wwise::Wwise_Alloc

/* AI name (high): Allocates via AK::MemoryMgr::Malloc */

undefined4 Wwise::Wwise_Alloc(void)

{
  undefined4 *puVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
    return 1;
  }
  if ((*(uint *)(in_ECX + 0x10) <= *(uint *)(in_ECX + 0xc)) ||
     (puVar1 = AK::MemoryMgr::Malloc(*(long *)(in_ECX + 0x1c),0x60), puVar1 == (undefined4 *)0x0)) {
    return 0;
  }
  if (puVar1 != (undefined4 *)0xfffffff8) {
    puVar1[7] = 0;
    puVar1[8] = 0;
    puVar1[9] = 0;
    puVar1[0xb] = 0xffffffff;
  }
  *puVar1 = *(undefined4 *)(in_ECX + 8);
  *(undefined4 **)(in_ECX + 8) = puVar1;
  return 1;
}



// 009953f0  Wwise::Table_ProcessKeyedEntry

/* AI guess (low): Table_ProcessKeyedEntry - under lock, finds keyed entry and calls helper
   AI name (med): Locked keyed entry lookup then helper call */

undefined4 Wwise::Table_ProcessKeyedEntry(int param_1,undefined4 param_2)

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



// 00995460  Wwise::Pool_AllocAndCopy5Dwords

/* AI name (med): allocates from pool and copies five dwords */

void Wwise::Pool_AllocAndCopy5Dwords(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)Vec20_AppendSlot();
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_1;
    puVar1[1] = param_1[1];
    puVar1[2] = param_1[2];
    puVar1[3] = param_1[3];
    puVar1[4] = param_1[4];
  }
  return;
}



// 00995490  Wwise::Pool_FreeAll_995490

/* AI name (med): frees all pool blocks and resets counts */

undefined4 Wwise::Pool_FreeAll_995490(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) != 0) {
    Pool_FreeAllNodes();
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



// 00995500  Wwise::Pool_InitFreeList

/* AI name (high): allocates pool of 0x60 entries via AK MemoryMgr */

undefined4 Wwise::Pool_InitFreeList(int param_1,undefined4 param_2,long param_3)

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
  puVar1 = AK::MemoryMgr::Malloc(param_3,param_1 * 0x60);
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
    puVar2 = puVar1 + 8;
    do {
      if (puVar2 != (undefined4 *)0x18) {
        puVar2[-1] = 0;
        *puVar2 = 0;
        puVar2[1] = 0;
        puVar2[3] = 0xffffffff;
      }
      *puVar1 = puVar2 + 0x10;
      puVar1 = puVar1 + 0x18;
      puVar2 = puVar2 + 0x18;
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)in_ECX[5]);
  }
  puVar1[-0x18] = 0;
  *in_ECX = 0;
  in_ECX[1] = 0;
  return 1;
}



// 00995600  Wwise::List_PopFreeNode

/* AI name (med): pops node from free list and returns payload pointer */

int Wwise::List_PopFreeNode(void)

{
  undefined4 *puVar1;
  char cVar2;
  undefined4 *in_ECX;
  
  cVar2 = Wwise_Alloc();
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
  return in_ECX[1] + 8;
}



// 00995670  Wwise::Wrap_AllocCapacity64

/* AI guess (low): Wrap_AllocCapacity64 - forwards allocation of size 0x40
   AI name (med): Forwards allocation of size 0x40 */

void Wwise::Wrap_AllocCapacity64(void)

{
  Pool_InitFreeList(0x40,0xffffffff,DAT_01106dd4);
  return;
}



// 00995690  Wwise::Session_UpdateMemberStatus

/* AI guess (low): Session_UpdateMemberStatus - Updates session member under critical section
   AI name (med): Updates session member under critical section */

void Wwise::Session_UpdateMemberStatus
               (int param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5)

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
          iVar4 = Factory_Create0x14();
          if (local_50 != 0) {
            RefObj_Release();
          }
          local_50 = iVar4;
          if (iVar4 != 0) {
            iVar4 = Pool_AllocAndCopy5Dwords(param_3);
            if (iVar4 != 0) {
              piVar5 = (int *)Obj_CreateAndInitAux(0x5011,0,&local_50);
              if (piVar5 != (int *)0x0) {
                local_20 = 1;
                local_40 = (undefined1)param_5;
                local_44 = 1;
                Buf_CopyLengthPrefixed(&local_44);
                (**(code **)(*piVar5 + 0x14))(param_4);
                iVar4 = Wrap_AkMalloc_009c7590(0x38,DAT_01106dd8);
                if ((iVar4 != 0) && (iVar4 = Obj_InitWithRefParam(param_1), iVar4 != 0)) {
                  *(undefined4 *)(*(int *)(unaff_EBX + 8) + 8) =
                       *(undefined4 *)(*(int *)(*(int *)(iVar8 + 0x48) + 8) + 8);
                  uVar6 = Get_FlagAndValue(&param_2);
                  Obj_SetOwnedHandleAndFlags(uVar6,param_2,iVar4);
                  uVar6 = Getter_GetFlagAndValueB(&param_2);
                  Obj_SetOwnerLinked(uVar6,param_2,iVar4);
                  Pair_AssignFromPtr(iVar8 + 0x40);
                  *(int **)(iVar4 + 8) = piVar5;
                  *(undefined4 *)(iVar4 + 0x18) = *(undefined4 *)(iVar3 + 0x18);
                  *(undefined4 *)(iVar4 + 0x1c) = *(undefined4 *)(iVar3 + 0x1c);
                  *(undefined4 *)(iVar4 + 0x20) = *(undefined4 *)(iVar3 + 0x20);
                  *(undefined4 *)(iVar4 + 0x24) = *(undefined4 *)(iVar3 + 0x24);
                  *(undefined4 *)(iVar4 + 0x28) = unaff_retaddr;
                  Audio_RemoveEntriesForId(unaff_retaddr);
                  Audio_ProcessSoundInstance(iVar4);
                }
                (**(code **)(*piVar5 + 8))();
              }
              piVar9 = local_4c;
            }
            if (local_50 != 0) {
              RefObj_Release();
            }
          }
        }
      }
      else {
        Sound_RemoveObjectsById(param_1);
        uVar6 = param_4;
        uVar7 = 0;
        for (puVar2 = (undefined4 *)*piVar9; puVar2 != (undefined4 *)0x0;
            puVar2 = (undefined4 *)*puVar2) {
          if (uVar7 < piVar5[7] - 1U) {
            (*(code *)**(undefined4 **)puVar2[1])(2,1);
          }
          else {
            (**(code **)(*(int *)puVar2[1] + 4))(uVar6,param_5,param_3);
          }
          uVar7 = uVar7 + 1;
        }
      }
      piVar9[8] = piVar9[8] + -1;
      lpCriticalSection = local_48;
    }
  }
  LeaveCriticalSection(lpCriticalSection);
  return;
}



// 00995910  Wwise::Pool_FindOrAllocateNode

/* AI guess (low): Pool_FindOrAllocateNode - finds node by key or allocates from free list
   AI name (med): Finds node by key or allocates from free list */

undefined4 * Wwise::Pool_FindOrAllocateNode(int param_1)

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



// 00995990  Wwise::Pool_RemoveNodeByKey

/* AI name (med): Removes list node matching key, frees it or returns to pool */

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
    while (piVar3 = piVar2, piVar3[2] != param_1) {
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
    if ((piVar3 < (int *)in_ECX[6]) || ((int *)in_ECX[6] + in_ECX[5] * 0x18 <= piVar3)) {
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



// 00995a10  Wwise::AKPool_DrainFreeList24

/* AI name (med): drains list and frees 0x18-stride nodes via memory manager */

void Wwise::AKPool_DrainFreeList24(void)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  while (puVar1 = (undefined4 *)*in_ECX, puVar1 != (undefined4 *)0x0) {
    *in_ECX = *puVar1;
    if (puVar1 == (undefined4 *)in_ECX[1]) {
      in_ECX[1] = 0;
    }
    if ((puVar1 < (undefined4 *)in_ECX[6]) || ((undefined4 *)in_ECX[6] + in_ECX[5] * 0x18 <= puVar1)
       ) {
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



// 00995a70  Wwise::Sound_QueueEvent

/* AI name (med): Locked allocation of sound event record */

undefined4
Wwise::Sound_QueueEvent(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  int iVar2;
  int in_ECX;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x24);
  EnterCriticalSection(lpCriticalSection);
  iVar1 = Pool_FindOrAllocateNode(param_1[6]);
  if (iVar1 != 0) {
    iVar2 = Pool_InitFreeList(8,0xffffffff,DAT_01106dd4);
    if (iVar2 == 1) {
      *(undefined4 *)(iVar1 + 0x20) = 1;
      *(undefined4 *)(iVar1 + 0x24) = *(undefined4 *)(*param_1 + 0xc);
      *(int *)(iVar1 + 0x28) = param_1[1];
      *(int *)(iVar1 + 0x30) = param_1[2];
      *(int *)(iVar1 + 0x34) = param_1[3];
      *(int *)(iVar1 + 0x38) = param_1[4];
      *(int *)(iVar1 + 0x3c) = param_1[5];
      *(undefined4 *)(iVar1 + 0x40) = param_2;
      *(undefined4 *)(iVar1 + 0x44) = param_3;
      *(undefined4 *)(iVar1 + 0x48) = param_4;
      LeaveCriticalSection(lpCriticalSection);
      return 1;
    }
    Pool_RemoveNodeByKey(param_1[6]);
  }
  LeaveCriticalSection(lpCriticalSection);
  return 2;
}



// 00995b30  Wwise::Events_DispatchToListenerEntry

/* AI guess (low): Event_DispatchToListeners - Looks up listener entry, invokes callback and sends
   message
   AI name (med): Looks up listener entry, invokes callback, sends */

void Wwise::Events_DispatchToListenerEntry(int param_1,int param_2)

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
      Wrap_LockedVecEraseStride40();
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



// 00995c30  Wwise::Registry_RemoveLocked

/* AI name (med): under critical section, finds entry by id and removes */

void Wwise::Registry_RemoveLocked(int param_1,undefined4 param_2)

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
    if (piVar1 + 4 != (int *)0x0) {
      List_EraseById(param_2);
      Events_DispatchToListenerEntry(param_1,piVar1 + 4);
    }
  }
  LeaveCriticalSection(lpCriticalSection);
  return;
}



// 00995ca0  Wwise::Registry_UnregisterEntry

/* AI name (med): locked list search and decrement */

void Wwise::Registry_UnregisterEntry(int param_1)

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
    if (piVar1 + 4 != (int *)0x0) {
      piVar1[0xc] = piVar1[0xc] + -1;
      Events_DispatchToListenerEntry(param_1,piVar1 + 4);
    }
  }
  LeaveCriticalSection(lpCriticalSection);
  return;
}



// 00995d00  Wwise::Pool_Destroy

/* AI name (med): Frees all nodes and backing block */

undefined4 Wwise::Pool_Destroy(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) != 0) {
    AKPool_DrainFreeList24();
    puVar1 = *(undefined4 **)(in_ECX + 8);
    while (puVar2 = puVar1, puVar2 != (undefined4 *)0x0) {
      puVar1 = (undefined4 *)*puVar2;
      if ((puVar2 < *(undefined4 **)(in_ECX + 0x18)) ||
         (*(undefined4 **)(in_ECX + 0x18) + *(int *)(in_ECX + 0x14) * 0x18 <= puVar2)) {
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



// 00995d70  Wwise::List_ReleaseAllThenFlush

/* AI name (med): releases each list entry then flushes */

void Wwise::List_ReleaseAllThenFlush(void)

{
  int in_ECX;
  int *piVar1;
  
  piVar1 = *(int **)(in_ECX + 4);
  if (piVar1 != (int *)0x0) {
    do {
      Pool_FreeAll_995490();
      piVar1 = (int *)*piVar1;
    } while (piVar1 != (int *)0x0);
  }
  Pool_Destroy();
  return;
}



// 00995e90  Wwise::Table_LookupEntryWithIndex

/* AI guess (low): Table_LookupEntryWithIndex_00995e90 - indexed table lookup with sentinel -1
   handling
   AI guess (low): Table_LookupEntryWithIndex - Indexed table lookup with -1 sentinel
   AI name (med): indexed table lookup with -1 sentinel handling */

int Wwise::Table_LookupEntryWithIndex(int param_1,undefined4 *param_2,undefined1 *param_3)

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



// 00995ee0  Wwise::Thread_ShutdownSignal

/* AI name (high): SetEvent, WaitForSingleObject, CloseHandle sequence */

undefined4 Wwise::Thread_ShutdownSignal(void)

{
  int in_ECX;
  
  if (DAT_0195aef0 == (HANDLE)0x0) {
    return 1;
  }
  if (*(HANDLE *)(in_ECX + 0x68) == (HANDLE)0x0) {
    return 2;
  }
  SetEvent(*(HANDLE *)(in_ECX + 0x68));
  WaitForSingleObject(DAT_0195aef0,10000);
  CloseHandle(DAT_0195aef0);
  DAT_0195aef0 = (HANDLE)0x0;
  CloseHandle(*(HANDLE *)(in_ECX + 0x68));
  *(undefined4 *)(in_ECX + 0x68) = 0;
  CloseHandle(*(HANDLE *)(in_ECX + 0x6c));
  *(undefined4 *)(in_ECX + 0x6c) = 0;
  return 1;
}



// 00995f60  Wwise::Sound_LoadBankHeader

/* AI name (high): parses AKBK/BKHD bank header */

int Wwise::Sound_LoadBankHeader(int *param_1)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  wchar_t *pwVar3;
  int *local_18;
  int local_14;
  int local_10 [4];
  
  local_14 = 0;
  local_10[2] = 0;
  local_10[3] = 0;
  local_10[0] = 0;
  local_18 = (int *)0x0;
  iVar2 = Stream_ReadChecked(&local_14,4);
  if (iVar2 != 1) {
    return iVar2;
  }
  if (local_14 == 0x4b424b41) {
    iVar2 = Stream_ReadChecked(local_10 + 2,8);
    if (iVar2 != 1) {
      return iVar2;
    }
    iVar2 = Stream_ReadChecked(local_10,4);
    if (iVar2 != 1) {
      return iVar2;
    }
    if (local_10[0] == 0x44484b42) {
      local_10[1] = 0;
      iVar2 = Stream_ReadChecked(local_10 + 1,4);
      piVar1 = param_1;
      if (iVar2 != 1) {
        return iVar2;
      }
      iVar2 = Stream_ReadChecked(param_1,0x18);
      if (iVar2 != 1) {
        return iVar2;
      }
      iVar2 = Stream_ReadChecked(&local_18,4);
      if (iVar2 != 1) {
        return iVar2;
      }
      if (local_18 != (int *)0x0) {
        param_1 = (int *)0x0;
        iVar2 = Stream_ReadBufferedChunk(local_18,&param_1);
        if (iVar2 != 1) {
          return iVar2;
        }
        if (param_1 != local_18) {
          return 0x38;
        }
      }
      if (piVar1[2] != 0xe) {
        Log_PostMonitorWideMsg(L"Load bank failed: ",L"Incompatible bank version");
        return 0x40;
      }
      iVar2 = *piVar1;
      if (iVar2 == 0) {
        if (*(char *)(in_ECX + 0x10c) != '\0') {
          return 1;
        }
        pwVar3 = L"The initialization bank is missing";
      }
      else {
        if (iVar2 != 1) {
          return 7;
        }
        if (*(char *)(in_ECX + 0x10c) == '\0') {
          return 1;
        }
        pwVar3 = L"Initialization bank has already been loaded";
      }
      Log_PostMonitorWideMsg(L"Load bank failed: ",pwVar3);
      return 2;
    }
  }
  return 7;
}



// 00996100  Wwise::AK_InitMemoryPool

/* AI name (high): creates AK memory pool, names it, allocates buffer */

AKRESULT Wwise::AK_InitMemoryPool(uint param_1,int param_2,wchar_t *param_3)

{
  int iVar1;
  int iVar2;
  AKRESULT AVar3;
  long lVar4;
  void *pvVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  uint *puVar10;
  uint local_20 [8];
  
  uVar7 = param_1;
  if (param_1 < 0x20) {
    return 0x38;
  }
  AVar3 = Stream_ReadChecked(local_20,0x20);
  iVar2 = param_2;
  if (uVar7 == 0x20) {
    return AVar3;
  }
  uVar7 = uVar7 - 0x20;
  uVar8 = uVar7;
  if (local_20[1] != 0) {
    if (local_20[1] < uVar7) {
      return 0x38;
    }
    uVar8 = local_20[1];
  }
  if (AVar3 != 1) {
    return AVar3;
  }
  iVar1 = *(int *)(param_2 + 0xc);
  puVar9 = local_20;
  puVar10 = (uint *)(param_2 + 0x18);
  for (iVar6 = 8; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar10 = *puVar9;
    puVar9 = puVar9 + 1;
    puVar10 = puVar10 + 1;
  }
  if (iVar1 == -1) {
    lVar4 = AK::MemoryMgr::CreatePool((void *)0x0,uVar8,uVar8,1,0);
    *(long *)(iVar2 + 0xc) = lVar4;
    if (lVar4 != -1) {
      if (param_3 != (wchar_t *)0x0) {
        AK::MemoryMgr::SetPoolName(lVar4,param_3);
      }
      *(undefined1 *)(iVar2 + 0x14) = 1;
      goto LAB_009961bf;
    }
  }
  else {
    AVar3 = AK::MemoryMgr::CheckPoolId(iVar1);
    if (AVar3 != 1) goto LAB_009961d8;
LAB_009961bf:
    pvVar5 = AK::MemoryMgr::Malloc(*(long *)(iVar2 + 0xc),uVar8);
    *(void **)(iVar2 + 8) = pvVar5;
    if (pvVar5 != (void *)0x0) {
      param_1 = 0;
      AVar3 = Stream_ReadBytes(pvVar5,uVar7,&param_1);
      if (AVar3 != 1) {
        return AVar3;
      }
      if (param_1 == uVar7) {
        return 1;
      }
      Cmd_QueueAndSignal(0x1fd);
      return 7;
    }
  }
  AVar3 = 2;
LAB_009961d8:
  Cmd_QueueAndSignal(0x1fe);
  return AVar3;
}



// 00996240  Wwise::Stream_ReadNestedRecords

/* AI guess (low): Stream_ReadNestedRecords - Reads record groups from stream with helpers
   AI name (med): Reads record groups from stream via helpers */

int Wwise::Stream_ReadNestedRecords(int param_1)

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
        iVar4 = Factory_RegisterAndInit(local_24,local_18,iVar1,param_1);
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
            iVar4 = Class_RegisterResourceEntry
                              (local_24,local_8,local_c,local_10,local_14,iVar1,local_28);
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



// 00996400  Wwise::Audio_ReadPackedStreamData

/* AI guess (low): Audio_ReadPackedStreamData - reads stream blocks with memory manager allocs
   AI name (med): Reads stream blocks with memory manager allocs */

int Wwise::Audio_ReadPackedStreamData(int param_1)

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
        Wrap_ForwardFiveArgsReorder(local_c,iVar3,local_8,pvVar2,local_4);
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



// 00996540  Wwise::NextIdWithHighBit

/* AI name (med): Returns incrementing id with top bit set */

uint Wwise::NextIdWithHighBit(void)

{
  uint uVar1;
  
  uVar1 = DAT_01106e8c | 0x80000000;
  DAT_01106e8c = DAT_01106e8c + 1;
  return uVar1;
}



// 00996560  Wwise::Id_AllocNextTagged

/* AI name (med): Returns next counter value with 0x40000000 tag bit */

uint Wwise::Id_AllocNextTagged(void)

{
  uint uVar1;
  
  uVar1 = DAT_01106e8c | 0x40000000;
  DAT_01106e8c = DAT_01106e8c + 1;
  return uVar1;
}



// 009965b0  Wwise::Lookup_FindByKey

/* AI name (med): list search by key, returns payload */

undefined4 * Wwise::Lookup_FindByKey(int param_1)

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



// 00996630  Wwise::Sound_InitIndexedPool

/* AI name (med): Initialises indexed entry pool with links */

undefined4 Wwise::Sound_InitIndexedPool(int param_1,undefined4 param_2,long param_3)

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



// 00996820  Wwise::Pool_InitFreeList36

/* AI name (high): allocates 0x24-stride pool and links free list */

undefined4 Wwise::Pool_InitFreeList36(int param_1,undefined4 param_2,long param_3)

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
  piVar1 = AK::MemoryMgr::Malloc(param_3,param_1 * 0x24);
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
      piVar1 = piVar2 + 9;
      *piVar2 = (int)piVar1;
      uVar3 = uVar3 + 1;
      piVar2 = piVar1;
    } while (uVar3 < (uint)in_ECX[5]);
  }
  piVar1[-9] = 0;
  *in_ECX = 0;
  in_ECX[1] = 0;
  return 1;
}



// 00996d10  Wwise::Vec8_GrowCapacity

/* AI name (med): reallocates 8-byte element array (same as 009927c0) */

undefined4 Wwise::Vec8_GrowCapacity(int param_1)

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



// 00996db0  Wwise::Vec_GrowQword

/* AI name (med): reallocates 8-byte element array with added capacity */

undefined4 Wwise::Vec_GrowQword(int param_1)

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



// 00996ee0  Wwise::Obj_DeleteLocks

/* AI name (med): Deletes four critical sections and resets vtable */

void Wwise::Obj_DeleteLocks(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_Class_DestroyLocks_00f6327c;
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x28));
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x22));
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x1c));
  Stub_NoOp();
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 1));
  *in_ECX = &PTR_LAB_00f62e0c;
  return;
}



// 00996f20  Wwise::Table_LookupUnderLock

/* AI name (med): critical section lookup of entry by key value */

undefined4 Wwise::Table_LookupUnderLock(int param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 *puVar1;
  undefined4 uVar2;
  int in_ECX;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x88);
  EnterCriticalSection(lpCriticalSection);
  puVar1 = *(undefined4 **)(in_ECX + 0x48);
  do {
    if (puVar1 == (undefined4 *)0x0) {
LAB_00996f4b:
      LeaveCriticalSection(lpCriticalSection);
      return 0;
    }
    if (puVar1[1] == param_1) {
      if (puVar1 + 2 != (undefined4 *)0x0) {
        uVar2 = puVar1[2];
        LeaveCriticalSection(lpCriticalSection);
        return uVar2;
      }
      goto LAB_00996f4b;
    }
    puVar1 = (undefined4 *)*puVar1;
  } while( true );
}



// 00996f70  Wwise::Sound_UnloadAllBanks

/* AI name (high): Unloads sound banks via AK SoundEngine UnloadBank */

AKRESULT Wwise::Sound_UnloadAllBanks(void)

{
  int iVar1;
  void *pvVar2;
  undefined4 *puVar3;
  AkBankStatus in_ECX;
  AKRESULT AVar4;
  ulong *puVar5;
  AkBankStatus local_4;
  
  iVar1 = *(int *)(in_ECX + 0x108) - *(int *)(in_ECX + 0x104) >> 3;
  AVar4 = 1;
  if (iVar1 == 0) {
    return 1;
  }
  local_4 = in_ECX;
  pvVar2 = AK::MemoryMgr::Malloc(DAT_01106dd8,iVar1 << 2);
  iVar1 = 0;
  if (pvVar2 == (void *)0x0) {
    return 2;
  }
  puVar3 = *(undefined4 **)(in_ECX + 0x104);
  if (puVar3 != *(undefined4 **)(in_ECX + 0x108)) {
    do {
      *(undefined4 *)((int)pvVar2 + iVar1 * 4) = *puVar3;
      puVar3 = puVar3 + 2;
      iVar1 = iVar1 + 1;
    } while (puVar3 != *(undefined4 **)(in_ECX + 0x108));
    if (0 < iVar1) {
      puVar5 = (ulong *)((int)pvVar2 + iVar1 * 4 + -4);
      do {
        AVar4 = AK::SoundEngine::UnloadBank(*puVar5,&local_4,(long *)0x0);
        if ((AVar4 == 1) && (local_4 != 3)) {
          AVar4 = 2;
          break;
        }
        iVar1 = iVar1 + -1;
        puVar5 = puVar5 + -1;
      } while (0 < iVar1);
    }
  }
  AK::MemoryMgr::Free(DAT_01106dd8,pvVar2);
  return AVar4;
}



// 00997040  Wwise::Table_LockedScanStrHash

/* AI guess (low): Unk_LockedScan_00997040 - Locked list scan with helper
   AI guess (low): Table_LockedScanStrHash - Locked list scan with string hash helper
   AI name (med): locked list scan using string hash lookup */

int Wwise::Table_LockedScanStrHash(ushort *param_1)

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



// 00997120  Wwise::Buffer_FreeAndClear

/* AI name (med): frees memory buffer via MemoryMgr, zeroes */

undefined4 Wwise::Buffer_FreeAndClear(void)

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



// 00997160  Wwise::IntArray_Grow

/* AI name (med): reallocates int array with extra capacity */

undefined4 Wwise::IntArray_Grow(int param_1)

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



// 00997230  Wwise::Buffer_ResetAndFree

/* AI name (med): frees buffer and resets pointers */

undefined4 Wwise::Buffer_ResetAndFree(void)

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



// 00997270  Wwise::Pool_Take4Byte

/* AI name (med): takes 4-byte slot from pool if capacity remains */

uint Wwise::Pool_Take4Byte(void)

{
  char cVar1;
  uint *in_ECX;
  uint uVar2;
  
  uVar2 = (int)(in_ECX[2] - in_ECX[1]) >> 2;
  if (*in_ECX <= uVar2) {
    cVar1 = IntArray_Grow(0x10);
    if ((cVar1 == '\0') || (*in_ECX <= uVar2)) {
      return 0;
    }
  }
  uVar2 = in_ECX[2];
  in_ECX[2] = uVar2 + 4;
  return uVar2;
}



// 009972d0  Wwise::MemPool_PushNodeAlloc

/* AI name (med): Allocates 8-byte node from pool and pushes onto list */

undefined4 Wwise::MemPool_PushNodeAlloc(void)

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



// 00997310  Wwise::Pool_GrowIfUnderLimit

/* AI name (med): allocates pool block when count is under limit */

undefined4 Wwise::Pool_GrowIfUnderLimit(void)

{
  undefined4 *puVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
    return 1;
  }
  if ((*(uint *)(in_ECX + 0xc) < *(uint *)(in_ECX + 0x10)) &&
     (puVar1 = AK::MemoryMgr::Malloc(*(long *)(in_ECX + 0x1c),0x24), puVar1 != (undefined4 *)0x0)) {
    *puVar1 = *(undefined4 *)(in_ECX + 8);
    *(undefined4 **)(in_ECX + 8) = puVar1;
    return 1;
  }
  return 0;
}



// 00997350  Wwise::Pool_ReleaseNode

/* AI name (med): Unlinks node, frees to memory manager or returns to pool */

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
  if ((param_1 < (int *)in_ECX[6]) || ((int *)in_ECX[6] + in_ECX[5] * 9 <= param_1)) {
    AK::MemoryMgr::Free(in_ECX[7],param_1);
    in_ECX[3] = in_ECX[3] + -1;
    return;
  }
  *param_1 = in_ECX[2];
  in_ECX[2] = (int)param_1;
  in_ECX[3] = in_ECX[3] + -1;
  return;
}



// 009973b0  Wwise::Pool8_Allocate

/* AI name (med): returns next 8-byte slot, grows pool when full */

uint Wwise::Pool8_Allocate(void)

{
  char cVar1;
  uint *in_ECX;
  uint uVar2;
  
  uVar2 = (int)(in_ECX[2] - in_ECX[1]) >> 3;
  if (*in_ECX <= uVar2) {
    cVar1 = Vec8_GrowCapacity(8);
    if ((cVar1 == '\0') || (*in_ECX <= uVar2)) {
      return 0;
    }
  }
  uVar2 = in_ECX[2];
  in_ECX[2] = uVar2 + 8;
  return uVar2;
}



// 009973f0  Wwise::Vec_AppendQwordSlot

/* AI guess (low): Wrap_Forward_996db0 - Forwards to FUN_00996db0
   AI guess (low): Wrap_Vec_GrowQword - Forwards to qword vector grow helper
   AI name (med): grows qword vector and returns new slot */

uint Wwise::Vec_AppendQwordSlot(void)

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



// 00997430  Wwise::Pool_AllocNodeIfBelowMax

/* AI name (med): allocates node if below max */

undefined4 Wwise::Pool_AllocNodeIfBelowMax(void)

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



// 009974a0  Wwise::Init_AudioObjectBase

/* AI name (med): sets vtable, fields, calls FUN_009aa450 */

void Wwise::Init_AudioObjectBase(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *in_ECX;
  
  in_ECX[4] = param_2;
  *in_ECX = &PTR_LAB_00f63280;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = param_3;
  *(undefined1 *)(in_ECX + 5) = 0;
  Obj_ResetFields();
  in_ECX[0x12] = 0;
  in_ECX[0x13] = 0;
  in_ECX[0x11] = param_1;
  in_ECX[0x14] = 1;
  return;
}



// 00997520  Wwise::Array_ReleaseObjectsAndFree

/* AI name (med): releases each object then frees array buffer */

void Wwise::Array_ReleaseObjectsAndFree(void)

{
  int *piVar1;
  void *pvVar2;
  int in_ECX;
  int *piVar3;
  
  piVar3 = *(int **)(in_ECX + 0x3c);
  if (piVar3 != *(int **)(in_ECX + 0x40)) {
    do {
      piVar1 = (int *)*piVar3;
      Audio_RemoveMatchingEvents(piVar1[3],0);
      Obj_CallVtbl1cWithRecord(0);
      (**(code **)(*piVar1 + 8))();
      piVar3 = piVar3 + 1;
    } while (piVar3 != *(int **)(in_ECX + 0x40));
  }
  pvVar2 = *(void **)(in_ECX + 0x3c);
  if (pvVar2 != (void *)0x0) {
    *(void **)(in_ECX + 0x40) = pvVar2;
    AK::MemoryMgr::Free(DAT_01106dd8,pvVar2);
    *(undefined4 *)(in_ECX + 0x3c) = 0;
    *(undefined4 *)(in_ECX + 0x40) = 0;
    *(undefined4 *)(in_ECX + 0x38) = 0;
  }
  return;
}



// 00997590  Wwise::Vec_NotifyAndFreeEntries_00997590

/* AI name (med): locked virtual notify over entries then frees buffer */

void Wwise::Vec_NotifyAndFreeEntries_00997590(void)

{
  int *piVar1;
  void *pvVar2;
  int in_ECX;
  undefined4 *puVar3;
  
  puVar3 = *(undefined4 **)(in_ECX + 0x3c);
  if (puVar3 != *(undefined4 **)(in_ECX + 0x40)) {
    do {
      piVar1 = (int *)*puVar3;
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195ae80);
      (**(code **)(*piVar1 + 8))();
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195ae80);
      puVar3 = puVar3 + 1;
    } while (puVar3 != *(undefined4 **)(in_ECX + 0x40));
  }
  pvVar2 = *(void **)(in_ECX + 0x3c);
  if (pvVar2 != (void *)0x0) {
    *(void **)(in_ECX + 0x40) = pvVar2;
    AK::MemoryMgr::Free(DAT_01106dd8,pvVar2);
    *(undefined4 *)(in_ECX + 0x3c) = 0;
    *(undefined4 *)(in_ECX + 0x40) = 0;
    *(undefined4 *)(in_ECX + 0x38) = 0;
  }
  return;
}



// 00997600  Wwise::List_ServiceAndRelease

/* AI name (med): walks entries calling vtable 0xc, releases finished entries */

void Wwise::List_ServiceAndRelease(void)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  int *piVar3;
  
  piVar3 = *(int **)(in_ECX + 0x3c);
  if (piVar3 != *(int **)(in_ECX + 0x40)) {
    do {
      piVar1 = (int *)*piVar3;
      iVar2 = (**(code **)(*piVar1 + 0xc))();
      if (iVar2 == 4) {
        Class_RemoveEntryByKey(*(undefined4 *)(in_ECX + 0x44));
        if ((piVar1[0x37] - piVar1[0x36] & 0xfffffff8U) == 0) {
          Obj_ReleaseOwnedBuffer();
        }
        piVar3 = piVar3 + 1;
      }
      else {
        EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195ae80);
        (**(code **)(*piVar1 + 8))();
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195ae80);
        if (1 < (uint)(*(int *)(in_ECX + 0x40) - *(int *)(in_ECX + 0x3c) >> 2)) {
          *piVar3 = *(int *)(*(int *)(in_ECX + 0x40) + -4);
        }
        *(int *)(in_ECX + 0x40) = *(int *)(in_ECX + 0x40) + -4;
      }
    } while (piVar3 != *(int **)(in_ECX + 0x40));
  }
  return;
}



// 009976a0  Wwise::Obj_InitWithCriticalSections

/* AI name (med): vtable init, critical sections, zero fields */

void Wwise::Obj_InitWithCriticalSections(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_Class_DestroyLocks_00f6327c;
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 1));
  Obj_ZeroInit11();
  in_ECX[0x15] = 0;
  in_ECX[0x16] = 0;
  in_ECX[0x17] = 0;
  in_ECX[0x19] = 0xffffffff;
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x1c));
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x22));
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x28));
  in_ECX[0x31] = 0;
  in_ECX[0x32] = 0;
  in_ECX[0x33] = 0;
  in_ECX[0x35] = 0xffffffff;
  in_ECX[0x36] = 0;
  *(undefined1 *)(in_ECX + 0x37) = 0;
  in_ECX[0x3b] = 0;
  in_ECX[0x3c] = 0;
  in_ECX[0x3d] = 0;
  in_ECX[0x3f] = 0xffffffff;
  in_ECX[0x40] = 0;
  in_ECX[0x41] = 0;
  in_ECX[0x42] = 0;
  *(undefined1 *)(in_ECX + 0x43) = 0;
  *(undefined1 *)((int)in_ECX + 0x10d) = 0;
  in_ECX[0x1a] = 0;
  in_ECX[0x1b] = 0;
  DAT_0195aef0 = 0;
  return;
}



// 00997760  Wwise::Class_DestroyLocks

/* AI name (med): Deletes several critical sections and helper */

void Wwise::Class_DestroyLocks(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_Class_DestroyLocks_00f6327c;
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x28));
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x22));
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x1c));
  Stub_NoOp();
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 1));
  *in_ECX = &PTR_LAB_00f62e0c;
  if ((param_1 & 1) != 0) {
    Stub_NoOp();
  }
  return;
}



// 009977c0  Wwise::Wrap_IntArrayAppend

/* AI guess (low): Wrap_Forward_997160 - Forwards to FUN_00997160
   AI guess (low): Wrap_IntArrayGrow - Forwards to int array grow helper
   AI name (med): appends int to int array via grow helper */

undefined4 * Wwise::Wrap_IntArrayAppend(undefined4 param_1)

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



// 00997810  Wwise::Pool_AllocNode8

/* AI name (med): Takes free node or allocates 8-byte node */

undefined4 * Wwise::Pool_AllocNode8(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *in_ECX;
  
  if (in_ECX[2] != 0) {
LAB_0099783c:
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
      goto LAB_0099783c;
    }
  }
  return (undefined4 *)0x0;
}



// 00997880  Wwise::AK_FreeMemoryPool

/* AI name (high): drains free list via AK MemoryMgr::Free */

void Wwise::AK_FreeMemoryPool(void)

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



// 00997900  Wwise::Pool_AllocNode

/* AI name (med): Takes node from free list or allocates via AK MemoryMgr */

undefined4 * Wwise::Pool_AllocNode(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *in_ECX;
  int iVar3;
  
  if (in_ECX[2] != 0) {
LAB_0099792c:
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
    for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar2 = *param_1;
      param_1 = param_1 + 1;
      puVar2 = puVar2 + 1;
    }
    return (undefined4 *)(iVar1 + 4);
  }
  if ((uint)in_ECX[3] < (uint)in_ECX[4]) {
    puVar2 = AK::MemoryMgr::Malloc(in_ECX[7],0x24);
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = in_ECX[2];
      in_ECX[2] = puVar2;
      goto LAB_0099792c;
    }
  }
  return (undefined4 *)0x0;
}



// 009979d0  Wwise::Map_FindOrInsertPairValue

/* AI guess (low): Wrap_Call_00996d10 - Thin wrapper around one helper
   AI guess (low): Wrap_Call_00996D10 - Thin wrapper; calls 8-byte vector grow
   AI name (med): finds pair by key or appends new pair slot */

int * Wwise::Map_FindOrInsertPairValue(int param_1,int param_2)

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



// 00997a90  Wwise::Pool_AllocNode12

/* AI name (med): takes node from free list or allocates 12 bytes */

int Wwise::Pool_AllocNode12(void)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  if (in_ECX[2] != 0) {
LAB_00997abc:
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
      goto LAB_00997abc;
    }
  }
  return 0;
}



// 00997b00  Wwise::Pool_ReleaseList

/* AI name (med): returns list nodes to pool or frees */

void Wwise::Pool_ReleaseList(void)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  while (puVar1 = (undefined4 *)*in_ECX, puVar1 != (undefined4 *)0x0) {
    *in_ECX = *puVar1;
    if (puVar1 == (undefined4 *)in_ECX[1]) {
      in_ECX[1] = 0;
    }
    if ((puVar1 < (undefined4 *)in_ECX[6]) || ((undefined4 *)in_ECX[6] + in_ECX[5] * 9 <= puVar1)) {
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



// 00997b90  Wwise::Queue_RemoveEntriesById

/* AI name (med): Removes matching entries, frees them, signals event */

int Wwise::Queue_RemoveEntriesById(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int in_ECX;
  int in_stack_00000014;
  int iVar6;
  undefined4 uVar7;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x70));
  if ((in_stack_00000014 == 1) && (*(int *)(in_ECX + 0xd8) == param_1)) {
    *(undefined1 *)(in_ECX + 0xdc) = 1;
  }
  piVar1 = *(int **)(in_ECX + 0xe0);
  piVar3 = (int *)0x0;
  while (piVar2 = piVar1, piVar2 != (int *)0x0) {
    iVar6 = piVar2[1];
    if ((iVar6 == param_1) && (iVar5 = piVar2[5], iVar5 != in_stack_00000014)) {
      if (iVar5 == 0) {
        uVar4 = Table_LookupUnderLock(iVar6);
        iVar6 = piVar2[1];
        uVar7 = 0x1f9;
LAB_00997c2d:
        Event_PostWideString(iVar6,0xffffffff,uVar7,uVar4);
      }
      else if (iVar5 == 1) {
        uVar4 = Table_LookupUnderLock(iVar6);
        iVar6 = piVar2[1];
        uVar7 = 0x1fa;
        goto LAB_00997c2d;
      }
      piVar1 = (int *)*piVar2;
      if (piVar2 == *(int **)(in_ECX + 0xe0)) {
        *(int *)(in_ECX + 0xe0) = *piVar2;
      }
      else {
        *piVar3 = *piVar2;
      }
      if (piVar2 == *(int **)(in_ECX + 0xe4)) {
        *(int **)(in_ECX + 0xe4) = piVar3;
      }
      if ((piVar2 < *(int **)(in_ECX + 0xf8)) ||
         (*(int **)(in_ECX + 0xf8) + *(int *)(in_ECX + 0xf4) * 9 <= piVar2)) {
        AK::MemoryMgr::Free(*(long *)(in_ECX + 0xfc),piVar2);
        *(int *)(in_ECX + 0xec) = *(int *)(in_ECX + 0xec) + -1;
      }
      else {
        *piVar2 = *(int *)(in_ECX + 0xe8);
        *(int **)(in_ECX + 0xe8) = piVar2;
        *(int *)(in_ECX + 0xec) = *(int *)(in_ECX + 0xec) + -1;
      }
    }
    else {
      piVar1 = (int *)*piVar2;
      piVar3 = piVar2;
    }
  }
  iVar5 = Pool_AllocNode(&param_1);
  iVar6 = param_1;
  iVar5 = 2 - (uint)(iVar5 != 0);
  if (iVar5 != 1) goto LAB_00997d04;
  if (in_stack_00000014 == 0) {
    uVar4 = Table_LookupUnderLock(param_1);
    uVar7 = 0x1f5;
LAB_00997cef:
    Event_PostWideString(iVar6,0xffffffff,uVar7,uVar4);
  }
  else if (in_stack_00000014 == 1) {
    uVar4 = Table_LookupUnderLock(param_1);
    uVar7 = 0x1f6;
    goto LAB_00997cef;
  }
  SetEvent(*(HANDLE *)(in_ECX + 0x6c));
LAB_00997d04:
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x70));
  return iVar5;
}



// 00997d20  Wwise::Callback_DispatchIfPending

/* AI name (med): under lock, checks pending entry and invokes callback */

void Wwise::Callback_DispatchIfPending(undefined4 *param_1,undefined4 param_2)

{
  bool bVar1;
  int in_ECX;
  
  if (param_1[1] != 0) {
    bVar1 = true;
    EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xa0));
    if (*(int *)(in_ECX + 0xb8) != 0) {
      do {
      } while (*(int *)(*(int *)(in_ECX + 0xb8) + 4) != param_1[2]);
      param_1[2] = 0;
      bVar1 = false;
    }
    AK_FreeMemoryPool();
    LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xa0));
    if (bVar1) {
      (*(code *)param_1[1])(*param_1,param_2,param_1[3],param_1[2]);
    }
  }
  return;
}



// 00997da0  Wwise::Pool_ReleaseWithLock

/* AI name (med): Locks, clears matching entries and releases node */

void Wwise::Pool_ReleaseWithLock(int param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xa0));
  puVar1 = *(undefined4 **)(in_ECX + 0xe0);
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x70));
  for (; puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)*puVar1) {
    if (puVar1[3] == param_1) {
      puVar1[3] = 0;
      puVar1[2] = 0;
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x70));
  Pool_AllocNode8(param_1);
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xa0));
  return;
}



// 00997e10  Wwise::Bank_Unload

/* AI name (high): unloads bank, rejects init bank while others loaded */

AKRESULT Wwise::Bank_Unload(int param_1,undefined4 param_2,undefined4 param_3)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  AKRESULT AVar4;
  int in_ECX;
  int *piVar5;
  uint uVar6;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 4);
  EnterCriticalSection(lpCriticalSection);
  piVar3 = *(int **)(in_ECX + 0x104);
  if (piVar3 != *(int **)(in_ECX + 0x108)) {
    do {
      if (*piVar3 == param_1) break;
      piVar3 = piVar3 + 2;
    } while (piVar3 != *(int **)(in_ECX + 0x108));
  }
  if (piVar3 == *(int **)(in_ECX + 0x108)) {
    LeaveCriticalSection(lpCriticalSection);
    Cmd_QueueAndSignal(0x1fc);
    iVar1 = param_1;
    uVar2 = Table_LookupUnderLock(param_1);
    Event_PostWideString(iVar1,0xffffffff,0x1fc,uVar2);
    Callback_DispatchIfPending(&param_1,4);
    return 2;
  }
  iVar1 = piVar3[1];
  if ((*(int *)(iVar1 + 0x10) == 1) &&
     (1 < (uint)(*(int *)(in_ECX + 0x108) - *(int *)(in_ECX + 0x104) >> 3))) {
    LeaveCriticalSection(lpCriticalSection);
    Log_PostMonitorWideMsg
              (L"Impossible to unload initialization bank while others banks are still loaded",
               &DAT_00f0d35c);
    iVar1 = param_1;
    uVar2 = Table_LookupUnderLock(param_1);
    Event_PostWideString(iVar1,0xffffffff,0x1fc,uVar2);
    Callback_DispatchIfPending(&param_1,4);
    return 2;
  }
  piVar5 = (int *)(*(int *)(in_ECX + 0x108) + -8);
  if (piVar3 < piVar5) {
    uVar6 = ((uint)((int)piVar5 + (-1 - (int)piVar3)) >> 2 & 0xfffffffe) + 2 & 0x3ffffffe;
    piVar5 = piVar3 + 2;
    for (; uVar6 != 0; uVar6 = uVar6 - 1) {
      *piVar3 = *piVar5;
      piVar5 = piVar5 + 1;
      piVar3 = piVar3 + 1;
    }
  }
  *(int *)(in_ECX + 0x108) = *(int *)(in_ECX + 0x108) + -8;
  LeaveCriticalSection(lpCriticalSection);
  List_ServiceAndRelease();
  *(undefined4 *)(iVar1 + 0x48) = param_2;
  *(undefined4 *)(iVar1 + 0x4c) = param_3;
  piVar3 = (int *)AK_CreateSoundObject(0x51000,0);
  piVar3[9] = iVar1;
  piVar5 = (int *)Obj_AllocAndRegisterHashed(0);
  if (piVar5 == (int *)0x0) {
    (**(code **)(*piVar3 + 8))();
    return 1;
  }
  Id_ResolveStatusCode(piVar3[3]);
  AK::SoundEngine::PostEvent(piVar5[3],0xffffffff,(AkCustomParamType *)0x0);
  (**(code **)(*piVar5 + 8))();
  AVar4 = AK::SoundEngine::RenderAudio();
  (**(code **)(*piVar3 + 8))();
  return AVar4;
}



// 00998030  Wwise::Vec_PushPointer

/* AI name (med): appends pointer to array, checks capacity first */

void Wwise::Vec_PushPointer(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  char cVar2;
  uint uVar3;
  
  uVar3 = *(int *)(param_1 + 0x40) - *(int *)(param_1 + 0x3c) >> 2;
  if (*(uint *)(param_1 + 0x38) <= uVar3) {
    cVar2 = IntArray_Grow(0x10);
    if (cVar2 == '\0') {
      return;
    }
    if (*(uint *)(param_1 + 0x38) <= uVar3) {
      return;
    }
  }
  puVar1 = *(undefined4 **)(param_1 + 0x40);
  *(undefined4 **)(param_1 + 0x40) = puVar1 + 1;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_2;
  }
  return;
}



// 00998080  Wwise::Table_AcquireEntryRef

/* AI name (med): Finds table entry and increments refcount */

int Wwise::Table_AcquireEntryRef(int param_1,int param_2,int *param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int in_ECX;
  
  *param_3 = 0;
  *param_4 = 0;
  piVar3 = *(int **)(in_ECX + 0x104);
  piVar1 = *(int **)(in_ECX + 0x108);
  if (piVar3 != piVar1) {
    do {
      if (*piVar3 == param_1) break;
      piVar3 = piVar3 + 2;
    } while (piVar3 != piVar1);
    if ((piVar3 != piVar1) && (piVar3 + 1 != (int *)0x0)) {
      iVar2 = piVar3[1];
      iVar4 = *(int *)(iVar2 + 8) + param_2 * 0x18;
      *param_4 = *(int *)(iVar4 + 0x14);
      iVar4 = *(int *)(iVar2 + 8) + *(int *)(iVar2 + 0x30) + *(int *)(iVar4 + 0x10);
      *param_3 = iVar4;
      if ((*param_4 != 0) && (iVar4 != 0)) {
        InterlockedIncrement((LONG *)(iVar2 + 0x50));
        return iVar2;
      }
      *param_4 = 0;
      *param_3 = 0;
    }
  }
  return 0;
}



// 00998120  Wwise::Sound_GetOrCreateObject

/* AI name (med): looks up or creates object via cache */

int Wwise::Sound_GetOrCreateObject(int param_1,undefined4 param_2,undefined4 *param_3)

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
  *param_3 = uVar1;
  piVar3 = (int *)HashTable_FindAndRef(uVar1);
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)Hash_InsertObjectInBucket(*param_3);
    if (piVar3 == (int *)0x0) {
      MemMgr_FreeBuffer();
      return 2;
    }
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195ae80);
    iVar4 = Obj_UnpackNibbleFields(puVar2,*(undefined4 *)(param_1 + 4));
    if (iVar4 != 1) {
      (**(code **)(*piVar3 + 8))();
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195ae80);
    if (iVar4 != 1) goto LAB_009981ec;
  }
  Vec_PushPointer(param_2,piVar3);
LAB_009981ec:
  MemMgr_FreeBuffer();
  return iVar4;
}



// 00998210  Wwise::Resource_LoadByIdCheck

/* AI guess (low): Resource_LoadByIdCheck - Looks up resource by id, loads or queues it, returns
   status
   AI name (med): Looks up resource by id, loads or queues it */

int Wwise::Resource_LoadByIdCheck(int param_1,undefined4 param_2,undefined4 param_3)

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
    piVar3 = (int *)Obj_CreateAndRegister(uVar1);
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



// 00998350  Wwise::Stream_LoadAndCacheBuffer

/* AI guess (low): Locked_CallsCritSec - Critical section wraps several helpers
   AI name (med): stream buffer load, hash table cache, header parse */

int Wwise::Stream_LoadAndCacheBuffer(int param_1,undefined4 param_2)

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
    piVar3 = (int *)Obj_CreateWithAlloc(uVar1,1);
    if (piVar3 == (int *)0x0) {
      MemMgr_FreeBuffer();
      return 2;
    }
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195ae80);
    iVar4 = Stream_ParseHeaderChunk(puVar2,*(undefined4 *)(param_1 + 4));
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



// 00998430  Wwise::Sound_LookupOrCreate

/* AI name (med): looks up or creates sound object under critical section */

int Wwise::Sound_LookupOrCreate(int param_1,undefined4 param_2)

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
    piVar3 = (int *)Obj_CreateAndInit140(uVar1);
    if (piVar3 == (int *)0x0) {
      MemMgr_FreeBuffer();
      return 2;
    }
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195ae80);
    iVar4 = Class_DeserializeState(puVar2,*(undefined4 *)(param_1 + 4));
    if (iVar4 != 1) {
      (**(code **)(*piVar3 + 8))();
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195ae80);
    if (iVar4 != 1) goto LAB_009984ef;
  }
  Vec_PushPointer(param_2,piVar3);
LAB_009984ef:
  MemMgr_FreeBuffer();
  return iVar4;
}



// 00998510  Wwise::Resolve_ObjectById

/* AI guess (low): Resolve_ObjectById - looks up id in tables, locks, returns status
   AI name (med): Looks up id in tables under lock, returns status */

int Wwise::Resolve_ObjectById(int param_1,undefined4 param_2)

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
    iVar4 = Net_ReadEntryArrayAndRegistry(puVar2,*(undefined4 *)(param_1 + 4));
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



// 009985f0  Wwise::Bank_LoadById

/* AI name (med): looks up bank by id, loads or queues it */

int Wwise::Bank_LoadById(int param_1,undefined4 param_2)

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
    piVar3 = (int *)Factory_CreateAcObjectInsert(uVar1);
    if (piVar3 == (int *)0x0) {
      MemMgr_FreeBuffer();
      return 2;
    }
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195ae80);
    iVar4 = Net_ReadCountedArray(puVar2,*(undefined4 *)(param_1 + 4));
    if (iVar4 != 1) {
      (**(code **)(*piVar3 + 8))();
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195ae80);
    if (iVar4 != 1) goto LAB_009986af;
  }
  Vec_PushPointer(param_2,piVar3);
LAB_009986af:
  MemMgr_FreeBuffer();
  return iVar4;
}



// 009986d0  Wwise::Resource_LoadOrCreate

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI name (med): Looks up resource, creates and caches under lock */

int Wwise::Resource_LoadOrCreate(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int *piVar3;
  int in_ECX;
  int iVar4;
  
  iVar4 = 1;
  puVar2 = (undefined4 *)Stream_GetBufferPointer(*(undefined4 *)(param_1 + 4));
  if (puVar2 == (undefined4 *)0x0) {
    return 2;
  }
  uVar1 = *puVar2;
  piVar3 = (int *)HashTable_FindAndRef(uVar1);
  if (piVar3 == (int *)0x0) {
    if (*(char *)(in_ECX + 0x10d) == '\0') {
      DAT_0195af50 = 0;
      _DAT_0195af54 = 0;
    }
    piVar3 = (int *)Sound_CreateAndRegisterInstance(uVar1);
    if (piVar3 == (int *)0x0) {
      MemMgr_FreeBuffer();
      return 2;
    }
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195ae80);
    iVar4 = Audio_ParseBankHeader(puVar2,*(undefined4 *)(param_1 + 4));
    if (iVar4 != 1) {
      (**(code **)(*piVar3 + 8))();
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195ae80);
    if (iVar4 != 1) goto LAB_009987b1;
  }
  Vec_PushPointer(param_2,piVar3);
  *(undefined1 *)(in_ECX + 0x10d) = 1;
LAB_009987b1:
  MemMgr_FreeBuffer();
  return iVar4;
}



// 009987d0  Wwise::Resource_LookupOrCreate

/* AI name (med): Looks up resource by id, creates entry if missing */

int Wwise::Resource_LookupOrCreate(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  
  iVar5 = 1;
  puVar3 = (undefined4 *)Stream_GetBufferPointer(*(undefined4 *)(param_1 + 4));
  if (puVar3 == (undefined4 *)0x0) {
    return 2;
  }
  uVar1 = puVar3[1];
  uVar2 = *puVar3;
  piVar4 = (int *)Hash_LookupLockedRef(uVar2);
  if (piVar4 == (int *)0x0) {
    piVar4 = (int *)Dispatch_ByCategoryCode(uVar1,uVar2);
    if (piVar4 == (int *)0x0) {
      MemMgr_FreeBuffer();
      return 2;
    }
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195ae80);
    iVar5 = (**(code **)(*piVar4 + 0x20))(puVar3,*(undefined4 *)(param_1 + 4));
    if (iVar5 != 1) {
      (**(code **)(*piVar4 + 8))();
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195ae80);
    if (iVar5 != 1) goto LAB_0099889e;
  }
  Vec_PushPointer(param_2,piVar4);
LAB_0099889e:
  MemMgr_FreeBuffer();
  return iVar5;
}



// 009988c0  Wwise::Network_HandleMessageType4

/* AI guess (low): Network_HandleMessageType4 - resolves object and calls handler
   AI name (med): Resolves object, calls handler for message type 4 */

int Wwise::Network_HandleMessageType4(int param_1,undefined4 param_2)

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
    piVar3 = (int *)Obj_CreateWithVtable(uVar1);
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



// 009989a0  Wwise::Map_FindOrInsertKeyB

/* AI name (med): Finds key in list or inserts new pair */

int * Wwise::Map_FindOrInsertKeyB(int param_1,int param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *in_ECX;
  
  puVar1 = (undefined4 *)*in_ECX;
  do {
    if (puVar1 == (undefined4 *)0x0) {
LAB_009989bd:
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
      goto LAB_009989bd;
    }
    puVar1 = (undefined4 *)*puVar1;
  } while( true );
}



// 009989f0  Wwise::List_RemoveAndRecycle

/* AI name (med): unlinks matching node and pushes to free list */

void Wwise::List_RemoveAndRecycle(int param_1)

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



// 00998a40  Wwise::Audio_FreeBlock

/* AI name (med): Returns block to AK allocator pool */

undefined4 Wwise::Audio_FreeBlock(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) != 0) {
    AK_FreeMemoryPool();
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



// 00998ab0  Wwise::Sound_FreePoolBlocks

/* AI name (high): Frees AK memory pool blocks and resets counts */

undefined4 Wwise::Sound_FreePoolBlocks(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) != 0) {
    Pool_ReleaseList();
    puVar1 = *(undefined4 **)(in_ECX + 8);
    while (puVar2 = puVar1, puVar2 != (undefined4 *)0x0) {
      puVar1 = (undefined4 *)*puVar2;
      if ((puVar2 < *(undefined4 **)(in_ECX + 0x18)) ||
         (*(undefined4 **)(in_ECX + 0x18) + *(int *)(in_ECX + 0x14) * 9 <= puVar2)) {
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



// 00998b20  Wwise::PairVec_FindOrAppend

/* AI name (med): searches pair vector for key or appends new pair */

int * Wwise::PairVec_FindOrAppend(int param_1,int param_2)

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
    cVar3 = Vec_GrowQword(8);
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



// 00998ba0  Wwise::List_MoveAllToFreeList

/* AI guess (low): Unk_Leaf_00998ba0 - Small leaf, no callees or strings
   AI name (med): moves all list nodes onto free list */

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



// 00998bd0  Wwise::AudioMem_ReleasePools

/* AI name (med): releases audio memory pools under critical section */

void Wwise::AudioMem_ReleasePools(char param_1)

{
  undefined4 uVar1;
  int in_ECX;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if (*(int *)(in_ECX + 0x10) == 1) {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195ae80);
    if (DAT_0195ae2c != 0) {
      Audio_FreeBuffersAll();
    }
    if (DAT_0195ae34 != 0) {
      Table_RemoveAllNestedEntries();
      ObjList_FreeMatchingEntries(1);
    }
    *(undefined1 *)(DAT_0195ae3c + 0x10c) = 0;
    *(undefined1 *)(DAT_0195ae3c + 0x10d) = 0;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195ae80);
  }
  if (*(void **)(in_ECX + 4) != (void *)0x0) {
    AK::MemoryMgr::Free(DAT_01106dd8,*(void **)(in_ECX + 4));
    *(undefined4 *)(in_ECX + 4) = 0;
  }
  if (*(void **)(in_ECX + 8) != (void *)0x0) {
    AK::MemoryMgr::Free(*(long *)(in_ECX + 0xc),*(void **)(in_ECX + 8));
    if (*(char *)(in_ECX + 0x14) != '\0') {
      AK::MemoryMgr::DestroyPool(*(long *)(in_ECX + 0xc));
      *(undefined4 *)(in_ECX + 0xc) = 0xffffffff;
    }
  }
  if (param_1 == '\0') {
    uVar1 = Table_LookupUnderLock(*(undefined4 *)(in_ECX + 0x44));
    Event_PostWideString(*(undefined4 *)(in_ECX + 0x44),0xffffffff,0x1f8,uVar1);
    local_10 = *(undefined4 *)(in_ECX + 0x44);
    local_4 = *(undefined4 *)(in_ECX + 0xc);
    local_c = *(undefined4 *)(in_ECX + 0x48);
    local_8 = *(undefined4 *)(in_ECX + 0x4c);
    Callback_DispatchIfPending(&local_10,3);
  }
  return;
}



// 00998cf0  Wwise::Network_ProcessMessageList

/* AI name (med): dispatches typed messages from stream */

int Wwise::Network_ProcessMessageList(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  uint local_1c;
  int local_18;
  uint local_14;
  undefined4 local_10;
  int local_c;
  
  local_1c = 0;
  iVar2 = Stream_ReadChecked(&local_1c,4);
  if (iVar2 == 1) {
    cVar1 = IntArray_Grow(local_1c);
    iVar2 = 2 - (uint)(cVar1 != '\0');
  }
  local_14 = 0;
  if (local_1c != 0) {
    do {
      if (iVar2 != 1) {
        return iVar2;
      }
      iVar2 = Stream_ReadChecked(&local_10,8);
      if (iVar2 == 1) {
        switch(local_10) {
        case 1:
          local_18 = 0;
          iVar2 = Sound_GetOrCreateObject(&local_10,param_1,&local_18);
          break;
        case 2:
          iVar2 = Resource_LoadByIdCheck(&local_10,param_1,param_2);
          break;
        case 3:
          iVar2 = Resource_LookupOrCreate(&local_10,param_1);
          break;
        case 4:
          iVar2 = Network_HandleMessageType4(&local_10,param_1);
          break;
        case 5:
          iVar2 = Stream_LoadAndCacheBuffer(&local_10,param_1,param_2);
          break;
        case 6:
          iVar2 = Sound_LookupOrCreate(&local_10,param_1,param_2);
          break;
        case 7:
          iVar2 = Bank_LoadById(&local_10,param_1,param_2);
          break;
        case 8:
          iVar2 = Resource_LoadOrCreate(&local_10,param_1);
          break;
        case 9:
          iVar2 = Resolve_ObjectById(&local_10,param_1,param_2);
          break;
        default:
          local_18 = 0;
          Stream_ReadBufferedChunk(local_c,&local_18);
          if (local_18 != local_c) {
            iVar2 = 7;
          }
        }
      }
      local_14 = local_14 + 1;
    } while (local_14 < local_1c);
  }
  return iVar2;
}



// 00998ec0  Wwise::Stream_ReadPairTable

/* AI name (med): Reads count then 8-byte entries via allocator */

int Wwise::Stream_ReadPairTable(int *param_1)

{
  int *piVar1;
  int iVar2;
  void *pvVar3;
  uint local_c;
  undefined4 local_8;
  ulong local_4;
  
  piVar1 = param_1;
  iVar2 = Stream_ReadChecked(&local_c,4);
  if (iVar2 == 1) {
    *param_1 = *param_1 + -4;
    param_1 = (int *)0x0;
    if (local_c != 0) {
      do {
        iVar2 = Stream_ReadChecked(&local_8,8);
        if (iVar2 != 1) {
          return iVar2;
        }
        *piVar1 = *piVar1 + -8;
        pvVar3 = AK::MemoryMgr::Malloc(DAT_01106dd8,local_4);
        if (pvVar3 == (void *)0x0) {
          return 2;
        }
        iVar2 = Stream_ReadChecked(pvVar3,local_4);
        if (iVar2 != 1) {
          AK::MemoryMgr::Free(DAT_01106dd8,pvVar3);
          return iVar2;
        }
        *piVar1 = *piVar1 - local_4;
        iVar2 = PairVec_FindOrAppend(local_8,pvVar3);
        if (iVar2 == 0) {
          AK::MemoryMgr::Free(DAT_01106dd8,pvVar3);
          return 2;
        }
        param_1 = (int *)((int)param_1 + 1);
      } while (param_1 < local_c);
    }
    iVar2 = 1;
  }
  return iVar2;
}



// 00998fc0  Wwise::Bank_ParseChunkRecords

/* AI name (med): Reads chunk headers by type and stores parsed sections */

int Wwise::Bank_ParseChunkRecords(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  undefined4 local_8;
  ulong local_4;
  
  iVar2 = 1;
  if (param_1 != 0) {
    while( true ) {
      iVar1 = param_1;
      if (iVar2 != 1) {
        return iVar2;
      }
      iVar2 = Stream_ReadChecked(&local_8,8);
      if (iVar2 != 1) {
        return iVar2;
      }
      pvVar3 = AK::MemoryMgr::Malloc(DAT_01106dd8,local_4);
      if (pvVar3 == (void *)0x0) break;
      iVar2 = Stream_ReadChecked(pvVar3,local_4);
      param_1 = (iVar1 + -8) - local_4;
      if (iVar2 != 1) {
        return iVar2;
      }
      iVar2 = 1;
      switch(local_8) {
      case 1:
        *(void **)(param_2 + 4) = pvVar3;
        break;
      case 2:
        *(void **)(DAT_0195ae2c + 0x304) = pvVar3;
        iVar2 = Stream_ReadPairTable(&param_1,DAT_0195ae2c + 0x30c);
        break;
      default:
        iVar2 = 2;
        break;
      case 4:
        *(void **)(DAT_0195ae2c + 0x2fc) = pvVar3;
        break;
      case 5:
        *(void **)(DAT_0195ae2c + 0x308) = pvVar3;
        iVar2 = Stream_ReadPairTable(&param_1,DAT_0195ae2c + 0x318);
        break;
      case 7:
        *(void **)(DAT_0195ae2c + 0x300) = pvVar3;
      }
      if (param_1 == 0) {
        return iVar2;
      }
    }
    iVar2 = 2;
  }
  return iVar2;
}



// 00999110  Wwise::Math_PowCalc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI name (med): Calls pow intrinsic with helper data */

int Wwise::Math_PowCalc(int param_1,uint param_2)

{
  char cVar1;
  void *pvVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  ulong uVar6;
  float10 fVar7;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  uint uStack_20;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined1 auStack_8 [8];
  
  iVar5 = 1;
  if (DAT_0195ae34 == 0) {
    return 2;
  }
  if (param_1 != 0) {
    iVar5 = Stream_ReadChecked(&DAT_01107008,4);
    fVar7 = (float10)_CIpow();
    _DAT_01107004 = (float)fVar7;
    uStack_30 = 0;
    if ((iVar5 == 1) && (iVar5 = Stream_ReadChecked(&uStack_30,4), uVar4 = param_2, iVar5 == 1)) {
      uStack_20 = 0;
      if (uStack_30 != 0) {
        while( true ) {
          uVar3 = 0;
          param_1 = 0;
          uStack_28 = 0;
          param_2 = 0;
          uStack_34 = 0;
          iVar5 = Stream_ReadChecked(&param_1,4);
          if ((((iVar5 != 1) || (iVar5 = Stream_ReadChecked(&uStack_28,4), iVar5 != 1)) ||
              (iVar5 = Map_FindOrCreateEntry(param_1), iVar5 != 1)) ||
             ((iVar5 = Map_SetValueByKey(param_1,uStack_28), iVar5 != 1 ||
              (iVar5 = Stream_ReadChecked(&param_2,4), iVar5 != 1)))) break;
          if (param_2 != 0) {
            cVar1 = IntArray_Grow(param_2);
            iVar5 = 2 - (uint)(cVar1 != '\0');
          }
          if (iVar5 != 1) break;
          if (param_2 != 0) {
            do {
              uStack_24 = 0;
              iVar5 = Stream_ReadChecked(&uStack_18,4);
              if (((iVar5 != 1) || (iVar5 = Stream_ReadChecked(auStack_8,8), iVar5 != 1)) ||
                 ((iVar5 = Sound_GetOrCreateObject(auStack_8,uVar4,&uStack_24), iVar5 != 1 ||
                  (iVar5 = Audio_SetStateGroup(param_1,uStack_18,uStack_24), iVar5 != 1))))
              goto LAB_009993aa;
              uVar3 = uVar3 + 1;
            } while (uVar3 < param_2);
          }
          iVar5 = Stream_ReadChecked(&uStack_34,4);
          if (iVar5 != 1) break;
          uVar3 = 0;
          if (uStack_34 != 0) {
            do {
              iVar5 = Stream_ReadChecked(&uStack_c,4);
              if ((((iVar5 != 1) || (iVar5 = Stream_ReadChecked(&uStack_10,4), iVar5 != 1)) ||
                  (iVar5 = Stream_ReadChecked(&uStack_14,4), iVar5 != 1)) ||
                 (iVar5 = Table_CheckPairRelation(param_1,uStack_c,uStack_10,uStack_14,0),
                 iVar5 != 1)) goto LAB_009993aa;
              uVar3 = uVar3 + 1;
            } while (uVar3 < uStack_34);
          }
          uStack_20 = uStack_20 + 1;
          if (uStack_30 <= uStack_20) break;
        }
      }
LAB_009993aa:
      uStack_2c = 0;
      if (((iVar5 == 1) && (iVar5 = Stream_ReadChecked(&uStack_2c,4), iVar5 == 1)) &&
         (uVar4 = 0, uStack_2c != 0)) {
        while( true ) {
          iVar5 = Stream_ReadChecked(&uStack_c,4);
          if (iVar5 != 1) {
            return iVar5;
          }
          iVar5 = Stream_ReadChecked(&param_2,4);
          if (iVar5 != 1) {
            return iVar5;
          }
          iVar5 = Stream_ReadChecked(&param_1,4);
          if (iVar5 != 1) {
            return iVar5;
          }
          iVar5 = 1;
          if (param_1 != 0) {
            uVar6 = param_1 * 0xc;
            pvVar2 = AK::MemoryMgr::Malloc(DAT_01106dd8,uVar6);
            if (pvVar2 == (void *)0x0) {
              return 2;
            }
            iVar5 = Stream_ReadChecked(pvVar2,uVar6);
            if (iVar5 == 1) {
              iVar5 = Audio_RegisterOrUpdateNode(uStack_c,param_2,pvVar2,param_1);
            }
            AK::MemoryMgr::Free(DAT_01106dd8,pvVar2);
          }
          if (iVar5 != 1) break;
          uVar4 = uVar4 + 1;
          if (uStack_2c <= uVar4) {
            return 1;
          }
        }
        return iVar5;
      }
    }
  }
  return iVar5;
}



// 009994c0  Wwise::Str_SetOwnedWide

/* AI name (med): copies wide string into owned buffer, frees old entry */

undefined4 Wwise::Str_SetOwnedWide(int param_1,wchar_t *param_2,undefined4 *param_3)

{
  size_t sVar1;
  wchar_t *_Dest;
  int iVar2;
  
  param_3 = (undefined4 *)*param_3;
  do {
    if (param_3 == (undefined4 *)0x0) {
LAB_009994f6:
      if (param_2 == (wchar_t *)0x0) {
        List_RemoveAndRecycle(param_1);
        return 1;
      }
      sVar1 = wcslen(param_2);
      _Dest = AK::MemoryMgr::Malloc(DAT_01106dd8,sVar1 * 2 + 2);
      if (_Dest != (wchar_t *)0x0) {
        wcscpy(_Dest,param_2);
        iVar2 = Map_FindOrInsertKeyB(param_1,_Dest);
        if (iVar2 != 0) {
          return 1;
        }
        AK::MemoryMgr::Free(DAT_01106dd8,_Dest);
      }
      return 2;
    }
    if (param_3[1] == param_1) {
      if (param_3 + 2 != (undefined4 *)0x0) {
        AK::MemoryMgr::Free(DAT_01106dd8,(void *)param_3[2]);
      }
      goto LAB_009994f6;
    }
    param_3 = (undefined4 *)*param_3;
  } while( true );
}



// 00999580  Wwise::Pool_FreeAllBlocks

/* AI name (high): frees pool blocks via AK memory manager */

undefined4 Wwise::Pool_FreeAllBlocks(void)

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



// 009995f0  Wwise::AkObject_ReleaseAndFree

/* AI name (high): refcount decrement then AK MemoryMgr free */

undefined4 Wwise::AkObject_ReleaseAndFree(undefined4 param_1)

{
  LONG LVar1;
  undefined4 *in_ECX;
  
  LVar1 = InterlockedDecrement(in_ECX + 0x14);
  if (0 < LVar1) {
    return 0;
  }
  AudioMem_ReleasePools(param_1);
  if (in_ECX != (undefined4 *)0x0) {
    (**(code **)*in_ECX)(1);
  }
  AK::MemoryMgr::Free(DAT_01106dd8,in_ECX);
  return 1;
}



// 00999640  Wwise::List_FreeAllNodes

/* AI name (med): Frees every list node then calls cleanup */

void Wwise::List_FreeAllNodes(int *param_1)

{
  param_1 = (int *)*param_1;
  if (param_1 != (int *)0x0) {
    do {
      AK::MemoryMgr::Free(DAT_01106dd8,(void *)param_1[2]);
      param_1 = (int *)*param_1;
    } while (param_1 != (int *)0x0);
  }
  Pool_FreeAllBlocks();
  return;
}



// 00999680  Wwise::Audio_SubmitEventWithDedupe

/* AI guess (low): Audio_SubmitEventWithDedupe - looks up event id, dispatches or posts it
   AI name (med): Looks up event id, dispatches or posts it */

int Wwise::Audio_SubmitEventWithDedupe
              (uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
  Obj_ResetCursorFields();
  if ((int)param_1 < 0) {
    iVar3 = Class_SetTwoFields18(param_6,param_7);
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
        goto LAB_0099990c;
      }
      if (local_20 < 0x474d5454) {
        if (local_20 == 0x474d5453) {
          iVar3 = Math_PowCalc(local_1c,*piVar4);
          goto LAB_009997d7;
        }
        if (local_20 == 0x41544144) {
          iVar3 = AK_InitMemoryPool(local_1c,*piVar4,local_24);
          goto LAB_009997d7;
        }
        if (local_20 == 0x43524948) {
          iVar3 = Network_ProcessMessageList(*piVar4,param_1);
          goto LAB_009997d7;
        }
        if (local_20 == 0x44495453) {
          iVar3 = Bank_ParseChunkRecords(local_1c,*piVar4);
          goto LAB_009997d7;
        }
      }
      else {
        if (local_20 == 0x52505846) {
          iVar3 = Stream_ReadNestedRecords(local_1c);
          goto LAB_009997d7;
        }
        if (local_20 == 0x53564e45) {
          iVar3 = Audio_ReadPackedStreamData(local_1c);
          goto LAB_009997d7;
        }
      }
      Stream_ReadBufferedChunk(local_1c,&param_9);
    } while (param_9 == local_1c);
    iVar3 = 7;
  }
LAB_0099990c:
  Class_ResetHandleField();
  iVar5 = 0xffffffff;
  if (iVar3 == 1) {
    uVar2 = 0x1f7;
    if (local_18[0] == 1) {
      *(undefined1 *)(in_ECX + 0x10c) = 1;
    }
    iVar5 = local_18[3];
  }
  else if (iVar3 == 0x35) {
    uVar2 = 0x1f9;
  }
  else {
    uVar2 = 0x1fb;
    Cmd_QueueAndSignal(0x1fb);
  }
  uVar6 = Table_LookupUnderLock(param_1);
  Event_PostWideString(param_1,iVar5,uVar2,uVar6);
  return iVar3;
}



// 00999980  Wwise::Pool_DestroyRefItems

/* AI name (med): Releases refcounted items and frees array */

undefined4 Wwise::Pool_DestroyRefItems(void)

{
  undefined4 *puVar1;
  void *pvVar2;
  LONG LVar3;
  int in_ECX;
  int iVar4;
  
  iVar4 = *(int *)(in_ECX + 0x104);
  if (iVar4 != *(int *)(in_ECX + 0x108)) {
    do {
      List_ServiceAndRelease();
      Vec_NotifyAndFreeEntries_00997590();
      puVar1 = *(undefined4 **)(iVar4 + 4);
      LVar3 = InterlockedDecrement(puVar1 + 0x14);
      if (LVar3 < 1) {
        AudioMem_ReleasePools(1);
        if (puVar1 != (undefined4 *)0x0) {
          (**(code **)*puVar1)(1);
        }
        AK::MemoryMgr::Free(DAT_01106dd8,puVar1);
      }
      iVar4 = iVar4 + 8;
    } while (iVar4 != *(int *)(in_ECX + 0x108));
  }
  pvVar2 = *(void **)(in_ECX + 0x104);
  if (pvVar2 != (void *)0x0) {
    *(void **)(in_ECX + 0x108) = pvVar2;
    AK::MemoryMgr::Free(DAT_01106dd8,pvVar2);
    *(undefined4 *)(in_ECX + 0x104) = 0;
    *(undefined4 *)(in_ECX + 0x108) = 0;
    *(undefined4 *)(in_ECX + 0x100) = 0;
  }
  return 1;
}



// 00999a30  Wwise::Str_SetOwnedWideLocked

/* AI guess (low): CriticalSection_CallWrapped - locks and forwards call
   AI guess (low): CriticalSection_CallWrapped - Locks, sets wide string, unlocks
   AI name (med): locks critical section, sets owned wide string, unlocks */

undefined4 Wwise::Str_SetOwnedWideLocked(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x88));
  uVar1 = Str_SetOwnedWide(param_1,param_2,in_ECX + 0x48);
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x88));
  return uVar1;
}



// 00999a70  Wwise::Map_GetOrCreateWideId

/* AI name (med): finds wide string id or creates new entry */

int Wwise::Map_GetOrCreateWideId(wchar_t *param_1,int *param_2)

{
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 *puVar1;
  int iVar2;
  int in_ECX;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x88);
  *param_2 = 0;
  EnterCriticalSection(lpCriticalSection);
  puVar1 = *(undefined4 **)(in_ECX + 0x48);
  while( true ) {
    if (puVar1 == (undefined4 *)0x0) {
      *param_2 = DAT_01106e8c;
      iVar2 = *param_2;
      DAT_01106e8c = DAT_01106e8c + 1;
      EnterCriticalSection(lpCriticalSection);
      iVar2 = Str_SetOwnedWide(iVar2,param_1,in_ECX + 0x48);
      LeaveCriticalSection(lpCriticalSection);
      if (iVar2 != 1) {
        *param_2 = 0;
      }
      LeaveCriticalSection(lpCriticalSection);
      return iVar2;
    }
    iVar2 = wcscmp((wchar_t *)puVar1[2],param_1);
    if (iVar2 == 0) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  *param_2 = puVar1[1];
  LeaveCriticalSection(lpCriticalSection);
  return 1;
}



// 00999b30  Wwise::Pool_DestroyAndFree

/* AI guess (low): Pool_DestroyAndFree - Frees pool memory via AK memory manager
   AI name (med): Frees pool memory via AK memory manager */

undefined4 Wwise::Pool_DestroyAndFree(void)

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



// 00999bb0  Wwise::Audio_ProcessQueueEntry

/* WARNING: Removing unreachable block (ram,0x00999ce7) */
/* AI guess (low): Audio_ProcessQueueEntry - Critical-section queue processing with dispatch;
   truncated
   AI name (med): Critical-section queue processing, pool release, bank unload */

int Wwise::Audio_ProcessQueueEntry(void)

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
  iVar2 = Audio_SubmitEventWithDedupe();
  if (iVar2 == 0x45) {
    iVar2 = 1;
  }
  else if (iVar2 == 1) {
    puStackY_44 = (undefined4 *)local_20[0];
    uStackY_48 = 0x999ca4;
    iVar1 = Map_FindOrInsertPairValue();
    if (iVar1 == 0) {
      iVar2 = 2;
    }
  }
  puStackY_44 = (undefined4 *)0x999cb4;
  EnterCriticalSection(lpCriticalSection);
  *(undefined4 *)(in_ECX + 0xd8) = 0;
  *(undefined1 *)(in_ECX + 0xdc) = 0;
  puStackY_44 = (undefined4 *)0x999cd6;
  LeaveCriticalSection(lpCriticalSection);
  puStackY_44 = local_20;
  uStackY_48 = 0x999d1b;
  Callback_DispatchIfPending();
  return iVar2;
}



// 00999d50  Wwise::Thread_WaitTwoHandles

/* AI name (high): Waits on two handles dispatching event one */

undefined4 Wwise::Thread_WaitTwoHandles(int param_1)

{
  DWORD DVar1;
  HANDLE local_8;
  undefined4 local_4;
  
  local_8 = *(HANDLE *)(param_1 + 0x68);
  local_4 = *(undefined4 *)(param_1 + 0x6c);
  DVar1 = WaitForMultipleObjects(2,&local_8,0,0xffffffff);
  while (DVar1 != 0) {
    if (DVar1 == 1) {
      Audio_ProcessQueueEntry();
    }
    DVar1 = WaitForMultipleObjects(2,&local_8,0,0xffffffff);
  }
  return 0;
}



// 00999db0  Wwise::Worker_StartThread

/* AI name (high): creates two events and worker thread via CreateThread */

char Wwise::Worker_StartThread(void)

{
  HANDLE pvVar1;
  LPVOID in_ECX;
  
  if (DAT_0195aef0 == (HANDLE)0x0) {
    pvVar1 = CreateEventW((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCWSTR)0x0);
    *(HANDLE *)((int)in_ECX + 0x6c) = pvVar1;
    pvVar1 = CreateEventW((LPSECURITY_ATTRIBUTES)0x0,1,0,(LPCWSTR)0x0);
    *(HANDLE *)((int)in_ECX + 0x68) = pvVar1;
    DAT_0195aef0 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,Thread_WaitTwoHandles,in_ECX,0,
                                (LPDWORD)0x0);
    return (DAT_0195aef0 == (HANDLE)0x0) + '\x01';
  }
  return '\x02';
}



// 00999e10  Wwise::Obj_InitAllocatorPool

/* AI guess (low): Obj_InitAllocatorPool - initializes pool fields via allocator calls
   AI guess (low): Obj_InitAllocatorPool - Initializes pool fields via allocator calls
   AI name (med): initializes pool via allocator calls, starts worker */

void Wwise::Obj_InitAllocatorPool(void)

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



// 00999ea0  Wwise::Timer_DeltaSeconds

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI name (med): 64-bit tick difference divided by frequency */

float10 Wwise::Timer_DeltaSeconds(uint *param_1,uint *param_2)

{
  return (float10)CONCAT44((param_1[1] - param_2[1]) - (uint)(*param_1 < *param_2),
                           *param_1 - *param_2) / (float10)_DAT_0195aec0;
}



// 00999f60  Wwise::Vec_PopRecord28

/* AI name (med): Pops 0x28-byte record from end of vector */

void Wwise::Vec_PopRecord28(undefined4 *param_1,undefined4 *param_2)

{
  int in_ECX;
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)*param_2;
  puVar1 = (undefined4 *)(*(int *)(in_ECX + 8) + -0x28);
  if (puVar3 < puVar1) {
    uVar2 = ((uint)((int)puVar1 + (-1 - (int)puVar3)) / 0x28 + 1) * 0x28 >> 2;
    puVar1 = puVar3 + 10;
    for (; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar3 = *puVar1;
      puVar1 = puVar1 + 1;
      puVar3 = puVar3 + 1;
    }
  }
  *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + -0x28;
  *param_1 = *param_2;
  return;
}



// 0099a010  Wwise::AK_GrowPool

/* AI name (med): grows node pool and copies existing entries */

undefined4 Wwise::AK_GrowPool(int param_1)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  int iVar4;
  int *in_ECX;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  
  iVar1 = *in_ECX;
  pvVar3 = AK::MemoryMgr::Malloc(DAT_01106dd8,(iVar1 + param_1) * 0x28);
  if (pvVar3 == (void *)0x0) {
    return 0;
  }
  iVar2 = (in_ECX[2] - in_ECX[1]) / 0x28;
  if (in_ECX[1] != 0) {
    if (iVar2 != 0) {
      iVar4 = 0;
      iVar6 = iVar2;
      do {
        puVar7 = (undefined4 *)(in_ECX[1] + iVar4);
        puVar8 = (undefined4 *)(iVar4 + (int)pvVar3);
        iVar4 = iVar4 + 0x28;
        iVar6 = iVar6 + -1;
        for (iVar5 = 10; iVar5 != 0; iVar5 = iVar5 + -1) {
          *puVar8 = *puVar7;
          puVar7 = puVar7 + 1;
          puVar8 = puVar8 + 1;
        }
      } while (iVar6 != 0);
    }
    AK::MemoryMgr::Free(DAT_01106dd8,(void *)in_ECX[1]);
  }
  *in_ECX = iVar1 + param_1;
  in_ECX[1] = (int)pvVar3;
  in_ECX[2] = (int)((int)pvVar3 + iVar2 * 0x28);
  return 1;
}



// 0099a0e0  Wwise::Pool_AllocBlock

/* AI name (med): allocates 0x140 block via AK MemoryMgr under lock */

undefined4 Wwise::Pool_AllocBlock(void)

{
  void *pvVar1;
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x10));
  pvVar1 = AK::MemoryMgr::Malloc(DAT_01106dd8,0x140);
  *(void **)(in_ECX + 8) = pvVar1;
  *(void **)(in_ECX + 0xc) = pvVar1;
  if (pvVar1 != (void *)0x0) {
    *(undefined4 *)(in_ECX + 4) = 8;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x10));
  return 1;
}



// 0099a170  Wwise::Pool_Alloc0x28

/* AI name (med): Allocates 0x28-byte slot from pool */

uint Wwise::Pool_Alloc0x28(void)

{
  uint uVar1;
  char cVar2;
  uint *in_ECX;
  
  uVar1 = (int)(in_ECX[2] - in_ECX[1]) / 0x28;
  if (*in_ECX <= uVar1) {
    cVar2 = AK_GrowPool(1);
    if ((cVar2 == '\0') || (*in_ECX <= uVar1)) {
      return 0;
    }
  }
  uVar1 = in_ECX[2];
  in_ECX[2] = uVar1 + 0x28;
  return uVar1;
}



// 0099a1c0  Wwise::w_InitializeCriticalSection

void Wwise::w_InitializeCriticalSection(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_Obj_DestroyWithCS_00f63324;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 4));
  return;
}



// 0099a1f0  Wwise::w_DeleteCriticalSection

void Wwise::w_DeleteCriticalSection(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_Obj_DestroyWithCS_00f63324;
  in_ECX[3] = in_ECX[2];
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 4));
  *in_ECX = &PTR_LAB_00f62e0c;
  return;
}



// 0099a250  Wwise::Table_FindOrAddEntry

/* AI name (med): Finds entry by key or allocates new one */

int * Wwise::Table_FindOrAddEntry(int param_1)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  piVar2 = *(int **)(in_ECX + 4);
  piVar1 = *(int **)(in_ECX + 8);
  if (piVar2 != piVar1) {
    do {
      if (*piVar2 == param_1) break;
      piVar2 = piVar2 + 10;
    } while (piVar2 != piVar1);
    if ((piVar2 != piVar1) && (piVar2 + 2 != (int *)0x0)) {
      return piVar2 + 2;
    }
  }
  piVar2 = (int *)Pool_Alloc0x28();
  if (piVar2 == (int *)0x0) {
    return (int *)0x0;
  }
  *piVar2 = param_1;
  return piVar2 + 2;
}



// 0099a2a0  Wwise::Vec_EraseStride40

/* AI name (med): erases 0x28-byte element by shifting remaining entries */

int * Wwise::Vec_EraseStride40(int param_1)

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
      piVar4 = piVar4 + 10;
    } while (piVar4 != piVar1);
    if (piVar4 != piVar1) {
      if (piVar4 < piVar1 + -10) {
        uVar2 = (int)(piVar1 + -10) + (-1 - (int)piVar4);
        piVar1 = (int *)(uVar2 * -0x33333333);
        piVar3 = piVar4 + 10;
        for (uVar2 = (uVar2 / 0x28 + 1) * 0x28 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
          *piVar4 = *piVar3;
          piVar3 = piVar3 + 1;
          piVar4 = piVar4 + 1;
        }
      }
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + -0x28;
    }
  }
  return piVar1;
}



// 0099a2f0  Wwise::Sound_FreeBufferAndReset

/* AI guess (low): Sound_FreeBufferAndReset - Frees owned buffer and resets pointers
   AI name (med): frees owned buffer and resets pointers */

undefined4 Wwise::Sound_FreeBufferAndReset(void)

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



// 0099a330  Wwise::Obj_DestroyWithCS

/* AI name (med): resets vtable, deletes critical section, optional free */

void Wwise::Obj_DestroyWithCS(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_Obj_DestroyWithCS_00f63324;
  in_ECX[3] = in_ECX[2];
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 4));
  *in_ECX = &PTR_LAB_00f62e0c;
  if ((param_1 & 1) != 0) {
    Stub_NoOp();
  }
  return;
}



// 0099a370  Wwise::Pool_ReleaseBufferLocked

/* AI name (med): Frees pooled buffer under critical section */

undefined4 Wwise::Pool_ReleaseBufferLocked(void)

{
  void *pvVar1;
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x10));
  pvVar1 = *(void **)(in_ECX + 8);
  if (pvVar1 != (void *)0x0) {
    *(void **)(in_ECX + 0xc) = pvVar1;
    AK::MemoryMgr::Free(DAT_01106dd8,pvVar1);
    *(undefined4 *)(in_ECX + 8) = 0;
    *(undefined4 *)(in_ECX + 0xc) = 0;
    *(undefined4 *)(in_ECX + 4) = 0;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x10));
  return 1;
}



// 0099a3c0  Wwise::Table_FindEntryLocked

/* AI name (med): critical section guarded search of 0x28-byte entries */

int * Wwise::Table_FindEntryLocked(int param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x10);
  EnterCriticalSection(lpCriticalSection);
  piVar2 = *(int **)(in_ECX + 8);
  piVar1 = *(int **)(in_ECX + 0xc);
  if (piVar2 != piVar1) {
    do {
      if (*piVar2 == param_1) break;
      piVar2 = piVar2 + 10;
    } while (piVar2 != piVar1);
    if ((piVar2 != piVar1) && (piVar2 + 2 != (int *)0x0)) {
      LeaveCriticalSection(lpCriticalSection);
      return piVar2 + 2;
    }
  }
  LeaveCriticalSection(lpCriticalSection);
  return (int *)0x0;
}



// 0099a420  Wwise::Table_UpsertWithTimestamp

/* AI name (med): Critical-section upsert of entry, records performance counter */

undefined4 Wwise::Table_UpsertWithTimestamp(int param_1,int *param_2,int param_3)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x10);
  EnterCriticalSection(lpCriticalSection);
  piVar1 = *(int **)(in_ECX + 8);
  piVar2 = *(int **)(in_ECX + 0xc);
  if (piVar1 != piVar2) {
    do {
      if (*piVar1 == param_1) break;
      piVar1 = piVar1 + 10;
    } while (piVar1 != piVar2);
    if ((piVar1 != piVar2) && (piVar2 = piVar1 + 2, piVar2 != (int *)0x0)) {
      if (param_3 != piVar1[8]) goto LAB_0099a4a5;
      goto LAB_0099a465;
    }
  }
  piVar2 = (int *)Table_FindOrAddEntry(param_1);
  if (piVar2 == (int *)0x0) {
LAB_0099a4a5:
    LeaveCriticalSection(lpCriticalSection);
    return 2;
  }
  piVar2[6] = param_3;
LAB_0099a465:
  *piVar2 = *param_2;
  piVar2[1] = param_2[1];
  piVar2[2] = param_2[2];
  piVar2[3] = param_2[3];
  QueryPerformanceCounter((LARGE_INTEGER *)(piVar2 + 4));
  LeaveCriticalSection(lpCriticalSection);
  return 1;
}



// 0099a4c0  Wwise::Net_QueryLatencyEstimate

/* AI name (med): Performance counter latency with critical section */

undefined4 Wwise::Net_QueryLatencyEstimate(int param_1,uint *param_2)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int *piVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  int in_ECX;
  LARGE_INTEGER local_10;
  int local_8;
  int iStack_4;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x10);
  EnterCriticalSection(lpCriticalSection);
  piVar2 = *(int **)(in_ECX + 8);
  piVar1 = *(int **)(in_ECX + 0xc);
  if (piVar2 != piVar1) {
    do {
      if (*piVar2 == param_1) break;
      piVar2 = piVar2 + 10;
    } while (piVar2 != piVar1);
    if ((piVar2 != piVar1) && (piVar2 + 2 != (int *)0x0)) {
      QueryPerformanceCounter(&local_10);
      local_8 = local_10.s.LowPart - piVar2[6];
      iStack_4 = (local_10.s.HighPart - piVar2[7]) - (uint)(local_10.s.LowPart < (uint)piVar2[6]);
      uVar3 = Math_RoundToInt64();
      uVar4 = Math_RoundToInt64();
      if (uVar3 < uVar4) {
        uVar4 = uVar3;
      }
      *param_2 = uVar4;
      LeaveCriticalSection(lpCriticalSection);
      return 1;
    }
  }
  *param_2 = 0;
  LeaveCriticalSection(lpCriticalSection);
  return 2;
}



// 0099a5c0  Wwise::Wrap_LockedVecEraseStride40

/* AI guess (low): Wrap_LockedCall_0099a2a0 - locks critical section, calls helper, returns one
   AI guess (low): Wrap_LockedCall_0099A2A0 - Locks, calls helper, returns one
   AI name (med): locks critical section, erases stride-40 entries */

undefined4 Wwise::Wrap_LockedVecEraseStride40(undefined4 param_1)

{
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x10));
  Vec_EraseStride40(param_1);
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x10));
  return 1;
}



// 0099a660  Wwise::Score_ComputeWithCandidates

/* AI guess (low): Score_ComputeWithCandidates - computes bounded score from candidate list
   AI name (med): Computes bounded score from candidate list, vec3 distance */

uint Wwise::Score_ComputeWithCandidates(int param_1)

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



// 0099a780  Wwise::Handles_ForEachMatchingNotify
// (thunk/external - skipped)

// 0099a790  AK::SoundEngine::CancelBankCallbackCookie_dup
// (thunk/external - skipped)

// 0099a7a0  Wwise::Handles_ForEachMatchingIdApply
// (thunk/external - skipped)

// 0099a7b0  AK::SoundEngine::CancelBankCallbackCookie_dup
// (thunk/external - skipped)

// 0099a7c0  Wwise::Audio_ForEachMatchingId
// (thunk/external - skipped)

// 0099a7d0  AK::SoundEngine::CancelBankCallbackCookie_dup
// (thunk/external - skipped)

// 0099a7e0  Wwise::Handles_ForEachMatchingIdApplyB
// (thunk/external - skipped)

// 0099a7f0  AK::SoundEngine::CancelBankCallbackCookie_dup
// (thunk/external - skipped)

// 0099a800  Wwise::Handles_ForEachMatchingIdNotify
// (thunk/external - skipped)

// 0099a810  Wwise::Wrap_ForwardIfGlobalSet
// (thunk/external - skipped)

// 0099a820  Wwise::Audio_LockedRemoveMatching

/* AI guess (low): Unk_LockedUpdate - Locked call sequence with helpers
   AI name (med): Locked sound entry value lookup and removal */

void Wwise::Audio_LockedRemoveMatching(undefined4 param_1,undefined4 param_2,undefined4 param_3)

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



// 0099a860  Wwise::Lock_CallUnderCriticalSection

/* AI name (med): calls helper while holding critical section */

void Wwise::Lock_CallUnderCriticalSection(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  w_EnterCriticalSection();
  iVar1 = Getter_ActiveCueValue();
  if (iVar1 != 0) {
    Audio_RemoveMatchingEntry(iVar1,param_1,param_2,0);
  }
  w_LeaveCriticalSection();
  return;
}



// 0099a890  Wwise::Audio_PlayEventLocked

/* AI guess (low): Audio_PlayEventLocked - critical section guarded call with event parameters
   AI name (med): Guarded call with event value lookup */

void Wwise::Audio_PlayEventLocked(undefined4 param_1,int param_2)

{
  int iVar1;
  
  w_EnterCriticalSection();
  iVar1 = Sound_GetEntryValueById(param_1);
  if (iVar1 != 0) {
    Audio_PlayEvent(iVar1,*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 8),
                    *(undefined4 *)(param_2 + 0xc),*(undefined4 *)(param_2 + 0x18),
                    *(undefined4 *)(param_2 + 0x10),*(undefined4 *)(param_2 + 0x14),0,0);
  }
  w_LeaveCriticalSection();
  return;
}



// 0099a8e0  Wwise::Wrap_ForwardLockedAudioPlay

/* AI guess (low): Wrap_ForwardLocked_0099a8e0 - Enters critical section, forwards parameters,
   leaves
   AI guess (low): Wrap_ForwardLocked_0099A8E0 - Locks, forwards parameters, unlocks
   AI name (med): locks, plays event with stored params, unlocks */

void Wwise::Wrap_ForwardLockedAudioPlay(int param_1)

{
  int iVar1;
  
  w_EnterCriticalSection();
  iVar1 = Getter_ActiveCueValue();
  if (iVar1 != 0) {
    Audio_PlayEvent(iVar1,*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),
                    *(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x18),
                    *(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14),0,0);
  }
  w_LeaveCriticalSection();
  return;
}



// 0099a920  Wwise::Sync_LockedCallB9C92E0

/* AI name (med): Wide EnterCriticalSection around helper call */

void Wwise::Sync_LockedCallB9C92E0
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  
  w_EnterCriticalSection();
  puVar1 = (undefined4 *)Sound_GetEntryValueById(param_1);
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)(param_2,param_3,param_4);
  }
  w_LeaveCriticalSection();
  return;
}



// 0099a950  Wwise::Global_CallLockedHandler

/* AI name (med): locked handler dispatch with three args */

void Wwise::Global_CallLockedHandler(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  
  w_EnterCriticalSection();
  puVar1 = (undefined4 *)Getter_ActiveCueValue();
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)(param_1,param_2,param_3);
  }
  w_LeaveCriticalSection();
  return;
}



// 0099a980  Wwise::Audio_StopMatchingId
// (thunk/external - skipped)

// 0099a9a0  Wwise::Class_LockedForward

/* AI guess (low): Class_LockedForward - enters critical section, forwards to helper
   AI name (med): Locks, field lookup for id, removes matching entry */

void Wwise::Class_LockedForward(undefined4 param_1,undefined4 param_2,undefined4 param_3)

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



// 0099a9e0  Wwise::Net_UpdateEntry

/* AI guess (low): Net_UpdateEntry - Locks and forwards entry fields to helper
   AI name (med): Locks, forwards entry fields to helper */

void Wwise::Net_UpdateEntry(undefined4 param_1,int param_2)

{
  int iVar1;
  
  w_EnterCriticalSection();
  iVar1 = List_GetFieldForId(param_1);
  if (iVar1 != 0) {
    Audio_PlayEvent(iVar1,*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 0xc),
                    *(undefined4 *)(param_2 + 8),*(undefined4 *)(param_2 + 0x18),
                    *(undefined4 *)(param_2 + 0x10),*(undefined4 *)(param_2 + 0x14),0,0);
  }
  w_LeaveCriticalSection();
  return;
}



// 0099aa60  Wwise::w_EnterCriticalSection

undefined4 Wwise::w_EnterCriticalSection(void)

{
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195af04);
  return 1;
}



// 0099aa80  Wwise::w_LeaveCriticalSection

undefined4 Wwise::w_LeaveCriticalSection(void)

{
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af04);
  return 1;
}



// 0099abb0  Wwise::AK_AllocWithInit2

/* AI name (med): Allocates via AK MemoryMgr::Malloc */

undefined4 Wwise::AK_AllocWithInit2(int param_1,undefined4 param_2,long param_3)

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



// 0099acb0  Wwise::Pool_InitNodes0xC

/* AI name (med): allocates node pool of 0xC-byte entries and links them */

undefined4 Wwise::Pool_InitNodes0xC(int param_1,undefined4 param_2,long param_3)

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



// 0099ad80  Wwise::AK_InitBlockPool

/* AI name (med): initializes block pool with allocator */

undefined4 Wwise::AK_InitBlockPool(int param_1,undefined4 param_2,long param_3)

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
  piVar1 = AK::MemoryMgr::Malloc(param_3,param_1 * 0x14);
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
      piVar1 = piVar2 + 5;
      *piVar2 = (int)piVar1;
      uVar3 = uVar3 + 1;
      piVar2 = piVar1;
    } while (uVar3 < (uint)in_ECX[5]);
  }
  piVar1[-5] = 0;
  *in_ECX = 0;
  in_ECX[1] = 0;
  return 1;
}



// 0099b100  Wwise::Pool_InitStandardPools

/* AI name (med): Initializes several pools and a default record */

int Wwise::Pool_InitStandardPools(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar1 = AK_AllocWithInit2(0x10,0xffffffff,DAT_01106dd8);
  if (iVar1 == 1) {
    DAT_0195aef8 = 0;
    DAT_0195aefc = 0;
    DAT_0195af00 = 0;
    iVar1 = Pool_InitNodes0xC(0x40,0xffffffff,DAT_01106dd4);
    if ((((iVar1 == 1) && (iVar1 = AK_InitBlockPool(0x40,0xffffffff,DAT_01106dd4), iVar1 == 1)) &&
        (iVar1 = Audio_InitSoundEngine(param_1), iVar1 == 1)) &&
       (iVar2 = Registry_FindOrCreate(0,0), iVar2 != 0)) {
      local_20 = 0;
      local_1c = 0;
      local_18 = 0;
      local_14 = 0;
      local_10 = 0;
      local_c = 0;
      local_8 = 0;
      local_4 = 0;
      local_24 = 0;
      SetNineDwordsAndField48(&local_24,0);
    }
  }
  return iVar1;
}



// 0099b1e0  Wwise::Queue_PushLockedTail

/* AI name (high): appends node to tail under critical section */

undefined4 Wwise::Queue_PushLockedTail(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    return 0x1f;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195af04);
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (DAT_0195aefc == 0) {
    DAT_0195aef8 = param_1;
  }
  else {
    *(int *)(DAT_0195aefc + 0xc) = param_1;
  }
  DAT_0195af00 = DAT_0195af00 + 1;
  DAT_0195aefc = param_1;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af04);
  Obj_UpdateRandomSumAndNotify();
  uVar1 = Class_ApplyStateTransition(param_2,param_3 == 1);
  return uVar1;
}



// 0099b270  Wwise::Audio_DispatchByTypeId

/* AI guess (low): Audio_DispatchByTypeId - iterates entries dispatching by op code 3 4 5
   AI name (med): Iterates entries, dispatching by op codes 3, 4, 5 */

undefined4
Wwise::Audio_DispatchByTypeId
          (int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195af04);
  for (iVar1 = DAT_0195aef8; iVar1 != 0; iVar1 = *(int *)(iVar1 + 0xc)) {
    if ((*(int *)(iVar1 + 0x60) == param_2) &&
       ((param_3 == 0 || (*(int *)(iVar1 + 0x80) == param_3)))) {
      if (param_1 == 3) {
        Player_TryStartSequence(param_4);
      }
      else if (param_1 == 4) {
        Player_StartVoiceSynchronized(param_4);
      }
      else if (param_1 == 5) {
        Player_StopVoiceSynchronized(param_4,param_5);
      }
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af04);
  return 1;
}



// 0099b350  Wwise::Voice_StealLowestPriority

/* AI name (med): scans voices, steals lowest priority */

bool Wwise::Voice_StealLowestPriority(char param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195af04);
  iVar5 = 0;
  param_1 = param_1 + '\x01';
  iVar4 = DAT_0195aef8;
  if (DAT_0195aef8 != 0) {
    do {
      if ((((param_2 == 0) || (*(int *)(iVar4 + 0x80) == param_2)) &&
          (cVar2 = *(char *)(iVar4 + 0xb0), cVar2 < param_1)) &&
         ((cVar3 = Node_QueryFlagIfEnabled(param_3), cVar3 != '\0' &&
          ((*(byte *)(iVar4 + 0xad) & 8) == 0)))) {
        iVar5 = iVar4;
        param_1 = cVar2;
      }
      piVar1 = (int *)(iVar4 + 0xc);
      iVar4 = *piVar1;
    } while (*piVar1 != 0);
    if (iVar5 != 0) {
      Player_SetFlag8AndStart();
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af04);
  return iVar5 != 0;
}



// 0099b4e0  Wwise::Pool_AllocNode

/* AI name (med): Allocates pool node from memory manager when available */

undefined4 Wwise::Pool_AllocNode(void)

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



// 0099b580  Wwise::AK_TryGrowPool

/* AI guess (low): AK_TryGrowPool - allocates a pool chunk when under limit
   AI name (med): Allocates pool chunk when under limit */

undefined4 Wwise::AK_TryGrowPool(void)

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



// 0099b620  Wwise::AK_MemoryAllocate

/* AI guess (low): AK_MemoryAllocate - Allocates via AK memory manager
   AI name (high): Allocates via AK memory manager */

undefined4 Wwise::AK_MemoryAllocate(void)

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



// 0099b700  Wwise::Sound_StartPlayback

/* AI name (high): Sound did not start: Priority was too low message */

undefined4 Wwise::Sound_StartPlayback(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 uVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 unaff_EBX;
  undefined4 uVar5;
  undefined4 unaff_retaddr;
  undefined4 uStack_1c;
  undefined4 uStack_4;
  
  uStack_1c = param_3;
  uVar5 = 2;
  uVar1 = Score_ComputeWithCandidates();
  uStack_1c = 0;
  cVar2 = (**(code **)(*param_1 + 100))(uVar1,param_3,1,0);
  if (cVar2 == '\0') {
    uVar5 = 3;
    Log_PostMonitorWideMsg(L"Sound did not start: ",L"Priority was too low.");
  }
  else {
    uStack_1c = 0;
    iVar3 = Wrap_AkMalloc_009c7590(0x148,DAT_01106dd8);
    if ((iVar3 != 0) &&
       (puVar4 = (undefined4 *)
                 Ctor_CriticalSectionObj_009bd310
                           (param_1,unaff_EBX,param_3,unaff_retaddr,uVar1,0,uVar1),
       puVar4 != (undefined4 *)0x0)) {
      iVar3 = Session_JoinOrAttachPlayer(&uStack_1c);
      if (iVar3 == 1) {
        puVar4[0x35] = param_3;
        uVar5 = Queue_PushLockedTail(puVar4,uStack_4,param_2);
        return uVar5;
      }
      (**(code **)*puVar4)(1);
      AK::MemoryMgr::Free(DAT_01106dd8,puVar4);
    }
  }
  (**(code **)(*param_1 + 0x68))(param_3,1,0);
  return uVar5;
}



// 0099b810  Wwise::Sound_StartPlayback

/* AI name (high): Starts sound, logs priority-too-low message */

undefined4
Wwise::Sound_StartPlayback
          (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
          undefined4 param_6)

{
  undefined1 uVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 unaff_EBP;
  int unaff_retaddr;
  
  uVar1 = Score_ComputeWithCandidates(param_3);
  uVar5 = param_3;
  cVar2 = (**(code **)(*param_1 + 100))(uVar1,param_3,1,0,0);
  if (cVar2 == '\0') {
    Log_PostMonitorWideMsg(L"Sound did not start: ",L"Priority was too low.");
  }
  else {
    iVar3 = Wrap_AkMalloc_009c7590(0x1a0,DAT_01106dd8);
    if ((iVar3 != 0) &&
       (puVar4 = (undefined4 *)
                 Ctor_CriticalSectionObjFromParams
                           (param_1,unaff_EBP,param_3,unaff_retaddr,uVar1,param_2,param_5,param_6,
                            uVar1), puVar4 != (undefined4 *)0x0)) {
      iVar3 = Obj_ProcessPendingStates(*(undefined4 *)(unaff_retaddr + 8));
      if (iVar3 == 1) {
        puVar4[0x35] = param_4;
        uVar5 = Queue_PushLockedTail(puVar4,2,param_3);
        return uVar5;
      }
      (**(code **)*puVar4)(1);
      AK::MemoryMgr::Free(DAT_01106dd8,puVar4);
    }
  }
  (**(code **)(*param_1 + 0x68))(param_3,1,0);
  return uVar5;
}



// 0099b920  Wwise::Wrap_DispatchTypeThree

/* AI guess (low): Wrap_CallWithTypeThree - Thin wrapper calling helper with constant type 3
   AI guess (low): Wrap_CallWithTypeThree - Calls helper with constant type 3
   AI name (med): calls dispatch helper with constant type 3 */

void Wwise::Wrap_DispatchTypeThree(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Audio_DispatchByTypeId(3,param_1,param_2,param_3,0);
  return;
}



// 0099b940  Wwise::Registry_ForEachMatchingDispatch

/* AI guess (low): Registry_ForEachMatchingDispatch - locks registry, dispatches to matching entries
   AI name (med): Locks registry, dispatches to matching entries */

undefined4 Wwise::Registry_ForEachMatchingDispatch(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195af04);
  for (iVar1 = DAT_0195aef8; iVar1 != 0; iVar1 = *(int *)(iVar1 + 0xc)) {
    if ((*(int *)(iVar1 + 0x60) == param_1) &&
       ((param_2 == 0 || (*(int *)(iVar1 + 0x80) == param_2)))) {
      Player_StartVoiceSynchronized(param_3);
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af04);
  return 1;
}



// 0099b9a0  Wwise::Lookup_NotifyMatchingEntries

/* AI name (med): Under lock, notifies entries matching key pair */

undefined4
Wwise::Lookup_NotifyMatchingEntries(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195af04);
  for (iVar1 = DAT_0195aef8; iVar1 != 0; iVar1 = *(int *)(iVar1 + 0xc)) {
    if ((*(int *)(iVar1 + 0x60) == param_1) &&
       ((param_2 == 0 || (*(int *)(iVar1 + 0x80) == param_2)))) {
      Player_StopVoiceSynchronized(param_3,param_4);
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af04);
  return 1;
}



// 0099ba80  Wwise::Pool_AllocNode

/* AI name (med): Reuses free-list node or allocates new pool node */

int Wwise::Pool_AllocNode(void)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  if (in_ECX[2] != 0) {
LAB_0099baac:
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
      goto LAB_0099baac;
    }
  }
  return 0;
}



// 0099bb20  Wwise::AK_AllocFromPool

/* AI name (med): allocates node from pool, growing when needed */

int * Wwise::AK_AllocFromPool(int *param_1)

{
  int *piVar1;
  int *in_ECX;
  
  if (in_ECX[2] != 0) {
LAB_0099bb4c:
    if (*in_ECX == 0) {
      in_ECX[1] = in_ECX[2];
    }
    piVar1 = (int *)in_ECX[2];
    in_ECX[2] = *piVar1;
    *piVar1 = *in_ECX;
    in_ECX[3] = in_ECX[3] + 1;
    *in_ECX = (int)piVar1;
    piVar1[1] = *param_1;
    piVar1[2] = param_1[1];
    return piVar1 + 1;
  }
  if ((uint)in_ECX[3] < (uint)in_ECX[4]) {
    piVar1 = AK::MemoryMgr::Malloc(in_ECX[7],0xc);
    if (piVar1 != (int *)0x0) {
      *piVar1 = in_ECX[2];
      in_ECX[2] = (int)piVar1;
      goto LAB_0099bb4c;
    }
  }
  return (int *)0x0;
}



// 0099bb90  Wwise::Pool_AllocNode20

/* AI name (med): takes node from free list or allocates 20 bytes */

int Wwise::Pool_AllocNode20(void)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  if (in_ECX[2] != 0) {
LAB_0099bbbc:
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
    puVar1 = AK::MemoryMgr::Malloc(in_ECX[7],0x14);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = in_ECX[2];
      in_ECX[2] = puVar1;
      goto LAB_0099bbbc;
    }
  }
  return 0;
}



// 0099bc20  Wwise::AK_FreeAllPool3

/* AI name (med): frees pool nodes back to allocator */

void Wwise::AK_FreeAllPool3(void)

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



// 0099bc80  Wwise::Pool_FreeNodeList

/* AI name (med): frees list nodes outside pool block range */

void Wwise::Pool_FreeNodeList(void)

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



// 0099bce0  Wwise::Pool_FreeListDrain

/* AI name (med): drains free list, frees or returns to pool */

void Wwise::Pool_FreeListDrain(void)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  while (puVar1 = (undefined4 *)*in_ECX, puVar1 != (undefined4 *)0x0) {
    *in_ECX = *puVar1;
    if (puVar1 == (undefined4 *)in_ECX[1]) {
      in_ECX[1] = 0;
    }
    if ((puVar1 < (undefined4 *)in_ECX[6]) || ((undefined4 *)in_ECX[6] + in_ECX[5] * 5 <= puVar1)) {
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



// 0099bd40  Wwise::Pool_AllocAndStorePair

/* AI name (med): allocates node and stores two values */

undefined4 Wwise::Pool_AllocAndStorePair(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)Pool_AllocNode();
  if (puVar1 == (undefined4 *)0x0) {
    return 2;
  }
  *puVar1 = param_1;
  puVar1[1] = param_2;
  return 1;
}



// 0099bd70  Wwise::Pool_AllocRecord4Dwords

/* AI guess (low): Pool_AllocRecord4Dwords - Allocates record and stores four dword values
   AI name (med): Allocates record, stores four dwords */

undefined4
Wwise::Pool_AllocRecord4Dwords
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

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



// 0099bdb0  Wwise::Sound_ProcessCommandQueue

/* AI name (high): Dispatches queued sound commands by type then frees */

void Wwise::Sound_ProcessCommandQueue(void)

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = DAT_01106e90;
  if (DAT_01106e90 == (int *)0x0) {
    return;
  }
  do {
    switch(piVar2[1]) {
    case 0:
      Req_PostRecordCodeFromFlag(piVar2[2],0);
      break;
    case 1:
      Req_PostRecordCodeFromFlag(piVar2[2],1);
      break;
    case 2:
      Req_PostRecordCode5(piVar2[2]);
      break;
    case 3:
      Lookup_ProbeRecordCode2(piVar2[2]);
      break;
    case 4:
      Audio_PostRecordCode3(piVar2[2]);
      break;
    case 5:
      Audio_PostRecordCode4(piVar2[2]);
    }
    piVar1 = (int *)*piVar2;
    if (piVar2 == DAT_01106e90) {
      DAT_01106e90 = piVar1;
    }
    else {
      iRam00000000 = *piVar2;
    }
    if (piVar2 == DAT_01106e94) {
      DAT_01106e94 = (int *)0x0;
    }
    if ((piVar2 < DAT_01106ea8) || (DAT_01106ea8 + DAT_01106ea4 * 3 <= piVar2)) {
      AK::MemoryMgr::Free(DAT_01106eac,piVar2);
    }
    else {
      *piVar2 = (int)DAT_01106e98;
      DAT_01106e98 = piVar2;
    }
    DAT_01106e9c = DAT_01106e9c + -1;
    piVar2 = piVar1;
  } while (piVar1 != (int *)0x0);
  Counter_IncrementGlobal();
  return;
}



// 0099bec0  Wwise::MemoryMgr_FreeWrapper

/* AI name (med): Calls MemoryMgr::Free */

void Wwise::MemoryMgr_FreeWrapper(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = (undefined4 *)0x0;
  puVar1 = DAT_01106e90;
  while (puVar3 = puVar1, puVar3 != (undefined4 *)0x0) {
    if (puVar3[2] == param_1) {
      puVar1 = (undefined4 *)*puVar3;
      if (puVar3 == DAT_01106e90) {
        DAT_01106e90 = puVar1;
      }
      else {
        *puVar2 = *puVar3;
      }
      if (puVar3 == DAT_01106e94) {
        DAT_01106e94 = puVar2;
      }
      if ((puVar3 < DAT_01106ea8) || (DAT_01106ea8 + DAT_01106ea4 * 3 <= puVar3)) {
        AK::MemoryMgr::Free(DAT_01106eac,puVar3);
        DAT_01106e9c = DAT_01106e9c + -1;
      }
      else {
        *puVar3 = DAT_01106e98;
        DAT_01106e9c = DAT_01106e9c + -1;
        DAT_01106e98 = puVar3;
      }
    }
    else {
      puVar2 = puVar3;
      puVar1 = (undefined4 *)*puVar3;
    }
  }
  return;
}



// 0099bf60  Wwise::Query_CheckContainsKey

/* AI guess (low): Query_CheckContainsKey - wrapper returning one or two from lookup result
   AI guess (low): Query_CheckContainsKey - Returns one or two from lookup result
   AI name (med): returns one or two from pool lookup result */

int Wwise::Query_CheckContainsKey(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_8;
  undefined4 local_4;
  
  local_4 = param_2;
  local_8 = param_1;
  iVar1 = AK_AllocFromPool(&local_8);
  return 2 - (uint)(iVar1 != 0);
}



// 0099bf90  Wwise::Audio_RemoveEntryByKey

/* AI name (med): locks list, unlinks matching entry, frees node */

undefined4 Wwise::Audio_RemoveEntryByKey(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195af04);
  puVar2 = (undefined4 *)0x0;
  puVar1 = DAT_01106ed0;
  while (puVar3 = puVar1, puVar3 != (undefined4 *)0x0) {
    if (puVar3[2] == param_1) {
      puVar1 = (undefined4 *)*puVar3;
      if (puVar3 == DAT_01106ed0) {
        DAT_01106ed0 = puVar1;
      }
      else {
        *puVar2 = *puVar3;
      }
      if (puVar3 == DAT_01106ed4) {
        DAT_01106ed4 = puVar2;
      }
      if ((puVar3 < DAT_01106ee8) || (DAT_01106ee8 + DAT_01106ee4 * 3 <= puVar3)) {
        AK::MemoryMgr::Free(DAT_01106eec,puVar3);
        DAT_01106edc = DAT_01106edc + -1;
      }
      else {
        *puVar3 = DAT_01106ed8;
        DAT_01106edc = DAT_01106edc + -1;
        DAT_01106ed8 = puVar3;
      }
    }
    else {
      puVar2 = puVar3;
      puVar1 = (undefined4 *)*puVar3;
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af04);
  return 1;
}



// 0099c060  Wwise::AkPool_FreeAllBlocks

/* AI name (med): Frees all pool blocks via AK memory manager */

undefined4 Wwise::AkPool_FreeAllBlocks(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) != 0) {
    AK_FreeAllPool3();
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



// 0099c0d0  Wwise::Pool_FreeAll

/* AI name (med): Frees all pool nodes and buffer, resets counters */

undefined4 Wwise::Pool_FreeAll(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) != 0) {
    Pool_FreeNodeList();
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



// 0099c140  Wwise::Pool_Destroy

/* AI name (high): frees pool blocks via AK MemoryMgr::Free */

undefined4 Wwise::Pool_Destroy(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) != 0) {
    Pool_FreeListDrain();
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



// 0099c1b0  Wwise::Audio_FindOrCreateEntry

/* AI name (med): finds entry by id or allocates tag three entry */

undefined4 Wwise::Audio_FindOrCreateEntry(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = DAT_01106e90;
  do {
    if (puVar1 == (undefined4 *)0x0) {
LAB_0099c1d2:
      uVar2 = 2;
      puVar1 = (undefined4 *)Pool_AllocNode();
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = 3;
        puVar1[1] = param_1;
        uVar2 = 1;
      }
      return uVar2;
    }
    if (puVar1[2] == param_1) {
      if ((puVar1[1] == 0) || (puVar1[1] == 1)) {
        MemoryMgr_FreeWrapper(param_1);
        Thunk_Forward0099bd70(1);
        return 1;
      }
      goto LAB_0099c1d2;
    }
    puVar1 = (undefined4 *)*puVar1;
  } while( true );
}



// 0099c270  Wwise::Wwise_Free

/* AI name (high): Frees via AK::MemoryMgr::Free */

undefined4 Wwise::Wwise_Free(void)

{
  undefined4 *puVar1;
  
  puVar1 = DAT_0195aef8;
  while (puVar1 != (undefined4 *)0x0) {
    DAT_0195aef8 = (undefined4 *)puVar1[3];
    if (DAT_0195aef8 == (undefined4 *)0x0) {
      DAT_0195aef8 = (undefined4 *)0x0;
      DAT_0195aefc = 0;
    }
    DAT_0195af00 = DAT_0195af00 + -1;
    (**(code **)puVar1[2])(0,1);
    MemoryMgr_FreeWrapper(puVar1);
    (**(code **)*puVar1)(1);
    AK::MemoryMgr::Free(DAT_01106dd8,puVar1);
    puVar1 = DAT_0195aef8;
  }
  DAT_0195aef8 = puVar1;
  return 1;
}



// 0099c2e0  Wwise::Class_ResetLockedState

/* AI name (med): locks, resets sub-state, then unlocks */

undefined4 Wwise::Class_ResetLockedState(void)

{
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195af04);
  Audio_ShutdownEngine_009ca110();
  Wwise_Free();
  DAT_0195aef8 = 0;
  DAT_0195aefc = 0;
  DAT_0195af00 = 0;
  AkPool_FreeAllBlocks();
  Pool_Destroy();
  Pool_FreeAll();
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af04);
  return 1;
}



// 0099c340  Wwise::Audio_FlushPendingPool

/* AI name (med): Drains pending pool list, frees via AK memory manager */

void Wwise::Audio_FlushPendingPool(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  puVar1 = DAT_01106eb0;
  do {
    if (DAT_01106ebc == 0) {
      DAT_01106eb0 = puVar1;
      return;
    }
    DAT_01106eb0 = puVar1;
    State_HandleCommand(puVar1[2],puVar1[3],puVar1[4]);
    if (puVar1[2] == 4) {
      iVar4 = DAT_0195aef8;
      iVar5 = 0;
      if (DAT_0195aef8 != 0) {
        do {
          iVar3 = iVar4;
          iVar4 = iVar3;
          if (iVar3 == puVar1[1]) break;
          iVar4 = *(int *)(iVar3 + 0xc);
          iVar5 = iVar3;
        } while (iVar4 != 0);
        if (iVar4 != 0) {
          if (iVar4 == DAT_0195aef8) {
            DAT_0195aef8 = *(int *)(iVar4 + 0xc);
          }
          else {
            *(int *)(iVar5 + 0xc) = *(int *)(iVar4 + 0xc);
          }
          if (iVar4 == DAT_0195aefc) {
            DAT_0195aefc = iVar5;
          }
          DAT_0195af00 = DAT_0195af00 + -1;
        }
      }
      puVar1 = (undefined4 *)puVar1[1];
      if (puVar1 != (undefined4 *)0x0) {
        MemoryMgr_FreeWrapper(puVar1);
        (**(code **)*puVar1)(1);
        AK::MemoryMgr::Free(DAT_01106dd8,puVar1);
      }
    }
    puVar1 = DAT_01106eb0;
    if (DAT_01106eb0 != (undefined4 *)0x0) {
      if (DAT_01106eb0 == DAT_01106eb4) {
        DAT_01106eb4 = (undefined4 *)0x0;
      }
      if ((DAT_01106eb0 < DAT_01106ec8) || (DAT_01106ec8 + DAT_01106ec4 * 5 <= DAT_01106eb0)) {
        DAT_01106eb0 = (undefined4 *)*DAT_01106eb0;
        AK::MemoryMgr::Free(DAT_01106ecc,puVar1);
      }
      else {
        puVar2 = (undefined4 *)*DAT_01106eb0;
        *DAT_01106eb0 = DAT_01106eb8;
        DAT_01106eb0 = puVar2;
        DAT_01106eb8 = puVar1;
      }
      DAT_01106ebc = DAT_01106ebc + -1;
      puVar1 = DAT_01106eb0;
    }
  } while( true );
}



// 0099c530  Wwise::Pool_InitFreeList

/* AI name (med): allocates pool block and links free list */

undefined4 Wwise::Pool_InitFreeList(int param_1,undefined4 param_2,long param_3)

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



// 0099c6a0  Wwise::Wwise_Malloc_B

/* AI name (high): Allocates via AK::MemoryMgr::Malloc */

undefined4 Wwise::Wwise_Malloc_B(int param_1,undefined4 param_2,long param_3)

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



// 0099ca20  Wwise::Vec12_RemoveLast

/* AI name (med): Removes last 0xc-byte element and shifts */

void Wwise::Vec12_RemoveLast(undefined4 *param_1,undefined4 *param_2)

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



// 0099cbd0  Wwise::Audio_GrowEntryArray16

/* AI name (med): reallocates 0x10-stride entry array with copy */

undefined4 Wwise::Audio_GrowEntryArray16(int param_1)

{
  undefined4 *puVar1;
  void *pvVar2;
  int iVar3;
  int *in_ECX;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = *in_ECX + param_1;
  pvVar2 = AK::MemoryMgr::Malloc(DAT_01106dd8,iVar5 * 0x10);
  if (pvVar2 == (void *)0x0) {
    return 0;
  }
  iVar6 = in_ECX[2] - in_ECX[1] >> 4;
  if (in_ECX[1] != 0) {
    if (iVar6 != 0) {
      iVar3 = 0;
      param_1 = iVar6;
      do {
        puVar4 = (undefined4 *)(in_ECX[1] + iVar3);
        puVar1 = (undefined4 *)(iVar3 + (int)pvVar2);
        *puVar1 = *puVar4;
        puVar1[1] = puVar4[1];
        puVar1[2] = puVar4[2];
        puVar1[3] = puVar4[3];
        iVar3 = iVar3 + 0x10;
        param_1 = param_1 + -1;
      } while (param_1 != 0);
    }
    AK::MemoryMgr::Free(DAT_01106dd8,(void *)in_ECX[1]);
  }
  in_ECX[2] = (int)(iVar6 * 0x10 + (int)pvVar2);
  in_ECX[1] = (int)pvVar2;
  *in_ECX = iVar5;
  return 1;
}



// 0099cca0  Wwise::Pool_ReleaseNode_0099cca0

/* AI name (med): unlinks node from list and returns it to pool */

void Wwise::Pool_ReleaseNode_0099cca0(int *param_1,int *param_2)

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



// 0099cd20  Wwise::Array_GrowRecords12

/* AI name (med): Grows 12-byte record array, copies old entries, frees old buffer */

undefined4 Wwise::Array_GrowRecords12(int param_1)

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



// 0099cde0  Wwise::Array8_Grow

/* AI name (med): Grows eight-byte entry array via memory manager */

undefined4 Wwise::Array8_Grow(int param_1)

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



// 0099cf20  Wwise::Wrap_AllocAudio8Bytes

/* AI guess (low): Wrap_AudioReset - forwards to FUN_0099c6a0
   AI guess (low): Wrap_AudioReset - Forwards to 0099c6a0 reset
   AI name (med): allocates 8 bytes via audio allocator wrapper */

void Wwise::Wrap_AllocAudio8Bytes(void)

{
  Wwise_Malloc_B(8,0xffffffff,DAT_01106dd4);
  return;
}



// 0099cf40  Wwise::Sound_StopAllPlaying

/* AI name (med): Under lock calls stop on every active sound object */

undefined4 Wwise::Sound_StopAllPlaying(void)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  undefined4 *puVar3;
  LPCRITICAL_SECTION lpCriticalSection;
  uint uVar4;
  
  puVar3 = *(undefined4 **)(in_ECX + 8);
  if (puVar3 != *(undefined4 **)(in_ECX + 0xc)) {
    do {
      Msg_BuildTagAndSend(*puVar3,0,1);
      puVar3 = puVar3 + 2;
    } while (puVar3 != *(undefined4 **)(in_ECX + 0xc));
  }
  iVar2 = DAT_0195ae2c;
  lpCriticalSection = (LPCRITICAL_SECTION)(DAT_0195ae2c + 4);
  EnterCriticalSection(lpCriticalSection);
  puVar3 = (undefined4 *)(iVar2 + 0x1c);
  piVar1 = (int *)*puVar3;
  uVar4 = 0;
  while ((piVar1 == (int *)0x0 && (uVar4 = uVar4 + 1, uVar4 < 0x1f))) {
    piVar1 = (int *)puVar3[uVar4];
  }
  while (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0xcc))(1);
    piVar1 = (int *)piVar1[2];
    while ((piVar1 == (int *)0x0 && (uVar4 = uVar4 + 1, uVar4 < 0x1f))) {
      piVar1 = (int *)puVar3[uVar4];
    }
  }
  LeaveCriticalSection(lpCriticalSection);
  return 1;
}



// 0099d050  Wwise::Map_NotifyMatchingListeners

/* AI name (med): Walks listener list, notifies matching entries */

undefined4 Wwise::Map_NotifyMatchingListeners(int param_1,int param_2,int param_3)

{
  int in_ECX;
  int *piVar1;
  
  if (param_2 == param_3) {
    return 1;
  }
  piVar1 = *(int **)(in_ECX + 0x10);
  if (piVar1 == (int *)0x0) {
    return 1;
  }
  do {
    if (piVar1[2] == param_1) {
      (**(code **)(*(int *)piVar1[1] + 4))(param_3,0);
    }
    piVar1 = (int *)*piVar1;
  } while (piVar1 != (int *)0x0);
  return 1;
}



// 0099d0e0  Wwise::Vec_EraseValue

/* AI name (med): Finds pointer value in vector and erases it */

void Wwise::Vec_EraseValue(int param_1)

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
      piVar3 = piVar3 + 4;
    } while (piVar3 != piVar2);
    if (piVar3 != piVar2) {
      if (piVar3 < piVar2 + -4) {
        uVar1 = ((uint)((int)(piVar2 + -4) + (-1 - (int)piVar3)) >> 2 & 0xfffffffc) + 4 & 0x3ffffffc
        ;
        piVar2 = piVar3 + 4;
        for (; uVar1 != 0; uVar1 = uVar1 - 1) {
          *piVar3 = *piVar2;
          piVar2 = piVar2 + 1;
          piVar3 = piVar3 + 1;
        }
      }
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + -0x10;
    }
  }
  return;
}



// 0099d220  Wwise::Buf_FreeAndZeroB

/* AI name (med): frees buffer pointer and zeroes fields */

undefined4 Wwise::Buf_FreeAndZeroB(void)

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



// 0099d260  Wwise::Pool_Alloc16

/* AI name (med): pops a 16-byte item from pool, returns pointer */

uint Wwise::Pool_Alloc16(void)

{
  char cVar1;
  uint *in_ECX;
  uint uVar2;
  
  uVar2 = (int)(in_ECX[2] - in_ECX[1]) >> 4;
  if (*in_ECX <= uVar2) {
    cVar1 = Audio_GrowEntryArray16(4);
    if ((cVar1 == '\0') || (*in_ECX <= uVar2)) {
      return 0;
    }
  }
  uVar2 = in_ECX[2];
  in_ECX[2] = uVar2 + 0x10;
  return uVar2;
}



// 0099d300  Wwise::Mem_AllocAkPool

/* AI name (med): AK::MemoryMgr::Malloc allocation wrapper */

undefined4 Wwise::Mem_AllocAkPool(void)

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



// 0099d380  Wwise::Pool_TakeNodeOrFail

/* AI name (med): returns next buffer entry if under limit */

uint Wwise::Pool_TakeNodeOrFail(void)

{
  uint uVar1;
  char cVar2;
  uint *in_ECX;
  
  uVar1 = (int)(in_ECX[2] - in_ECX[1]) / 0xc;
  if (*in_ECX <= uVar1) {
    cVar2 = Array_GrowRecords12(5);
    if ((cVar2 == '\0') || (*in_ECX <= uVar1)) {
      return 0;
    }
  }
  uVar1 = in_ECX[2];
  in_ECX[2] = uVar1 + 0xc;
  return uVar1;
}



// 0099d3d0  Wwise::Pool_Alloc8

/* AI name (med): Allocates 8-byte slot from pool */

uint Wwise::Pool_Alloc8(void)

{
  char cVar1;
  uint *in_ECX;
  uint uVar2;
  
  uVar2 = (int)(in_ECX[2] - in_ECX[1]) >> 3;
  if (*in_ECX <= uVar2) {
    cVar1 = Array8_Grow(8);
    if ((cVar1 == '\0') || (*in_ECX <= uVar2)) {
      return 0;
    }
  }
  uVar2 = in_ECX[2];
  in_ECX[2] = uVar2 + 8;
  return uVar2;
}



// 0099d410  Wwise::Pool_AllocNode12

/* AI name (med): Allocates 12-byte node from pool with cap */

undefined4 Wwise::Pool_AllocNode12(void)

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



// 0099d530  Wwise::Obj_DestroyVtableFree

/* AI name (med): Resets vtable pointer, frees object */

void Wwise::Obj_DestroyVtableFree(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00f62e0c;
  if ((param_1 & 1) != 0) {
    Stub_NoOp();
  }
  return;
}



// 0099d560  Wwise::Obj_InitVtableAndCounters

/* AI name (med): sets vtable pointer and zeroes counters */

void Wwise::Obj_InitVtableAndCounters(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00f63390;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[7] = 0;
  in_ECX[8] = 0;
  in_ECX[9] = 0;
  in_ECX[0xb] = 0xffffffff;
  return;
}



// 0099d5c0  Wwise::Map_SetValueByKey

/* AI name (med): finds key in pair list and sets value slot */

undefined4 Wwise::Map_SetValueByKey(int param_1,undefined4 param_2)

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
    if ((piVar2 != piVar1) && (piVar2 + 1 != (int *)0x0)) {
      *(undefined4 *)(piVar2[1] + 4) = param_2;
      return 1;
    }
  }
  return 0x14;
}



// 0099d640  Wwise::Table_LookupWithDefault

/* AI name (med): Searches pair table for key, else default value */

undefined4 Wwise::Table_LookupWithDefault(int param_1)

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
      return *(undefined4 *)(piVar2[1] + 8);
    }
  }
  return *(undefined4 *)(iRam00000000 + 8);
}



// 0099d680  Wwise::Map_GetOrDefault

/* AI name (med): finds mapped value by key, else default */

undefined4 Wwise::Map_GetOrDefault(int param_1)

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
      return *(undefined4 *)(piVar2[1] + 0xc);
    }
  }
  return *(undefined4 *)(iRam00000000 + 0xc);
}



// 0099d6c0  Wwise::Map_FindNestedValue

/* AI guess (low): Map_FindNestedValue - Two-level map lookup returning value
   AI guess (low): Map_FindNestedValue - Two-level map lookup returns value
   AI name (med): two-level map lookup returning value */

int Wwise::Map_FindNestedValue(int param_1,int param_2)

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



// 0099d720  Wwise::Table_RemoveNestedEntry

/* AI guess (low): Table_RemoveNestedEntry - finds nested entry by two keys, releases it
   AI name (med): Finds nested entry by two keys, releases it */

undefined4 Wwise::Table_RemoveNestedEntry(int param_1,int param_2)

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
      Obj_ClearCounterAndFlag();
      (**(code **)(*piVar3 + 8))();
      Vec_EraseValue(param_2);
      return 1;
    }
  }
  return 0xf;
}



// 0099d820  Wwise::Table_RemoveAllNestedEntries

/* AI guess (low): Wrap_99d720 - Forwards to FUN_0099d720
   AI guess (low): Wrap_NestedRemove - Forwards to nested entry remove
   AI name (med): removes all nested entries for each table pair */

undefined4 Wwise::Table_RemoveAllNestedEntries(void)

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
          Table_RemoveNestedEntry(*puVar3,*(undefined4 *)(*(int *)(iVar1 + 0x14) + iVar2));
          iVar2 = iVar2 + -0x10;
          local_4 = local_4 + -1;
        } while (local_4 != 0);
      }
      puVar3 = puVar3 + 2;
    } while (puVar3 != *(undefined4 **)(in_ECX + 0xc));
  }
  return 1;
}



// 0099d890  Wwise::Pool_FindOrAllocSlot

/* AI name (med): Finds key slot in 16-byte pool, allocates one if absent */

int * Wwise::Pool_FindOrAllocSlot(int param_1)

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
      piVar4 = piVar4 + 4;
    } while (piVar4 != piVar2);
    if ((piVar4 != piVar2) && (piVar4 + 1 != (int *)0x0)) {
      return piVar4 + 1;
    }
  }
  uVar5 = (int)piVar2 - (int)piVar1 >> 4;
  if (*in_ECX <= uVar5) {
    cVar3 = Audio_GrowEntryArray16(4);
    if (cVar3 == '\0') {
      return (int *)0x0;
    }
    if (*in_ECX <= uVar5) {
      return (int *)0x0;
    }
  }
  piVar1 = (int *)in_ECX[2];
  in_ECX[2] = (uint)(piVar1 + 4);
  if (piVar1 == (int *)0x0) {
    return (int *)0x0;
  }
  *piVar1 = param_1;
  return piVar1 + 1;
}



// 0099d900  Wwise::Vec_ClearAndFreeBuffer_0099d900

/* AI name (med): frees buffer and zeroes vector fields */

undefined4 Wwise::Vec_ClearAndFreeBuffer_0099d900(void)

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



// 0099d940  Wwise::Pool_AllocNode

/* AI name (med): Takes node from free list or allocates via AK MemoryMgr */

undefined4 * Wwise::Pool_AllocNode(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *in_ECX;
  
  if (in_ECX[2] != 0) {
LAB_0099d96c:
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
      goto LAB_0099d96c;
    }
  }
  return (undefined4 *)0x0;
}



// 0099d9b0  Wwise::List_FindAndRemoveNode

/* AI name (med): Finds node matching key and removes it */

undefined4 Wwise::List_FindAndRemoveNode(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *in_ECX;
  int *piVar3;
  
  piVar3 = (int *)0x0;
  piVar2 = (int *)*in_ECX;
  if ((int *)*in_ECX != (int *)0x0) {
    do {
      piVar1 = piVar2;
      piVar2 = piVar1;
      if (piVar1[1] == param_1) break;
      piVar2 = (int *)*piVar1;
      piVar3 = piVar1;
    } while (piVar2 != (int *)0x0);
    if (piVar2 != (int *)0x0) {
      Pool_ReleaseNode_0099cca0(piVar2,piVar3);
      return 1;
    }
  }
  return 2;
}



// 0099d9f0  Wwise::Find_PairStride12

/* AI name (med): linear search over pairs */

int * Wwise::Find_PairStride12(int param_1,int param_2)

{
  int *piVar1;
  int in_ECX;
  
  for (piVar1 = *(int **)(in_ECX + 4);
      (piVar1 != *(int **)(in_ECX + 8) && ((*piVar1 != param_1 || (piVar1[1] != param_2))));
      piVar1 = piVar1 + 3) {
  }
  if (piVar1 == *(int **)(in_ECX + 8)) {
    return (int *)0x0;
  }
  return piVar1 + 2;
}



// 0099da30  Wwise::Map_FindOrInsertTriple

/* AI name (med): finds or inserts triple-keyed map entry */

int * Wwise::Map_FindOrInsertTriple(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  piVar2 = *(int **)(in_ECX + 4);
  piVar1 = *(int **)(in_ECX + 8);
  if (piVar2 != piVar1) {
    do {
      if ((*piVar2 == param_1) && (piVar2[1] == param_2)) break;
      piVar2 = piVar2 + 3;
    } while (piVar2 != piVar1);
    if ((piVar2 != piVar1) && (piVar2 = piVar2 + 2, piVar2 != (int *)0x0)) {
      *piVar2 = param_3;
      return piVar2;
    }
  }
  piVar2 = (int *)Pool_TakeNodeOrFail();
  if (piVar2 == (int *)0x0) {
    return (int *)0x0;
  }
  piVar2[1] = param_2;
  *piVar2 = param_1;
  piVar2[2] = param_3;
  return piVar2 + 2;
}



// 0099daf0  Wwise::Buffer_FreeAndClear2

/* AI name (med): frees memory buffer via MemoryMgr, zeroes */

undefined4 Wwise::Buffer_FreeAndClear2(void)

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



// 0099db30  Wwise::PairList_InsertOrUpdate

/* AI name (med): inserts key and value pair, grows via FUN_0099cde0 */

int * Wwise::PairList_InsertOrUpdate(int param_1,int param_2)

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
    cVar3 = Array8_Grow(8);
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



// 0099dbe0  Wwise::Pool_AllocNodeCopy

/* AI name (med): Pops free node and copies eight-byte value */

undefined4 * Wwise::Pool_AllocNodeCopy(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *in_ECX;
  
  if (in_ECX[2] != 0) {
LAB_0099dc0c:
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
      goto LAB_0099dc0c;
    }
  }
  return (undefined4 *)0x0;
}



// 0099dc60  Wwise::Pool_DrainFreeList

/* AI name (med): Frees list nodes back to pool or free list */

void Wwise::Pool_DrainFreeList(void)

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



// 0099dcb0  Wwise::Pool_FlushFreeList

/* AI name (med): drains free list, frees entries outside pool block */

void Wwise::Pool_FlushFreeList(void)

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



// 0099dd10  Wwise::PairList_FindAndDispatch

/* AI guess (low): PairList_FindAndDispatch - searches pair list, dispatches on match
   AI name (med): Searches pair list, dispatches on match */

undefined4 Wwise::PairList_FindAndDispatch(int param_1,undefined4 param_2)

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



// 0099dd60  Wwise::Table_RemoveKeyIfFound

/* AI name (med): Searches key pairs, removes match, else error 0x14 */

undefined4 Wwise::Table_RemoveKeyIfFound(int param_1,undefined4 param_2)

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
      List_FindAndRemoveNode(param_2);
      return 1;
    }
  }
  return 0x14;
}



// 0099ddb0  Wwise::Table_CheckPairRelation

/* AI guess (low): Table_CheckPairRelation - Finds table pair and checks two helper results
   AI guess (low): Table_CheckPairRelation - Finds table pair, checks two helper results
   AI name (med): finds table pair, checks two map insert results */

undefined4
Wwise::Table_CheckPairRelation
          (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,char param_5)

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



// 0099dea0  Wwise::Obj_BuildAndDispatchRecord

/* AI guess (low): Obj_BuildAndDispatchRecord - builds record with float constants and dispatches
   AI name (med): Builds record with float constants, dispatches listeners */

void Wwise::Obj_BuildAndDispatchRecord(int param_1,int param_2,char param_3)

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
        if (puVar6 == (undefined4 *)0x0) {
          local_60 = *(undefined4 *)(iVar2 + 4);
        }
        else {
          local_60 = *puVar6;
        }
      }
      for (piVar5 = *(int **)(iVar2 + 0x14);
          (piVar5 != *(int **)(iVar2 + 0x18) && (*piVar5 != param_2)); piVar5 = piVar5 + 4) {
      }
      bVar4 = false;
      if ((piVar5 == *(int **)(iVar2 + 0x18)) || (piVar5 + 1 == (int *)0x0)) {
        *(undefined4 *)(iVar2 + 0xc) = 0;
      }
      else {
        *(int *)(iVar2 + 0xc) = piVar5[1];
      }
      puVar6 = *(undefined4 **)(iVar2 + 0x1c);
      local_44 = local_60;
      local_28 = local_60;
      local_c = local_60;
      do {
        if (puVar6 == (undefined4 *)0x0) {
          *(int *)(iVar2 + 8) = param_2;
          if (iVar3 != param_2) {
            Msg_QueueAndSignal(param_1,iVar3,param_2);
          }
          return;
        }
        piVar5 = (int *)puVar6[1];
        iVar7 = (**(code **)(*piVar5 + 0xbc))(iVar3);
        if (iVar7 != 0) {
          fVar9 = (float10)Getter_FloatField10();
          local_6c = (float)fVar9;
          local_34 = Get_Field18();
          fVar9 = (float10)Getter_GetFloat0x1C();
          local_18 = (float)fVar9;
          fVar9 = (float10)Obj_GetFloat14();
          local_50 = (float)fVar9;
        }
        (**(code **)(*piVar5 + 200))(param_1);
        iVar7 = (**(code **)(*piVar5 + 0xc0))();
        if (iVar7 != 0) {
          fVar9 = (float10)Getter_FloatField10();
          local_64 = (float)fVar9;
          local_2c = Get_Field18();
          fVar9 = (float10)Getter_GetFloat0x1C();
          local_10 = (float)fVar9;
          fVar9 = (float10)Obj_GetFloat14();
          local_48 = (float)fVar9;
        }
        if ((local_68 == local_64) && (iVar7 = Obj_GetFieldByIndex4(0), iVar7 == 0)) {
          Float_SetIfChanged(local_64);
          bVar4 = true;
        }
        else {
          piStack_70 = piVar5 + 7;
          iVar7 = Obj_GetFieldByIndex4(0);
          if (iVar7 == 0) {
            Float_SetIfChanged(local_68);
            uVar10 = 0;
            bVar4 = true;
            uVar8 = Pool_AcquireEntry(&piStack_70,1,1);
            Obj_SetFieldByIndex4(uVar8,uVar10);
          }
          else {
            Param_SetValueTyped(iVar7,0x10000,local_64,local_60,0);
          }
        }
        if ((local_4c == local_48) && (iVar7 = Obj_GetFieldByIndex4(1), iVar7 == 0)) {
          Obj_SetFloatReturnChanged(local_48);
          bVar4 = true;
        }
        else {
          piStack_54 = piVar5 + 7;
          iVar7 = Obj_GetFieldByIndex4(1);
          if (iVar7 == 0) {
            Obj_SetFloatReturnChanged(local_4c);
            uVar10 = 1;
            bVar4 = true;
            uVar8 = Pool_AcquireEntry(&piStack_54,1,1);
            Obj_SetFieldByIndex4(uVar8,uVar10);
          }
          else {
            Param_SetValueTyped(iVar7,0x80000,local_48,local_44,0);
          }
        }
        if ((local_30 == local_2c) && (iVar7 = Obj_GetFieldByIndex4(2), iVar7 == 0)) {
          Dword_SetIfChanged(local_2c);
          bVar4 = true;
        }
        else {
          piStack_38 = piVar5 + 7;
          iVar7 = Obj_GetFieldByIndex4(2);
          if (iVar7 == 0) {
            Dword_SetIfChanged(local_30);
            uVar10 = 2;
            bVar4 = true;
            uVar8 = Pool_AcquireEntry(&piStack_38,1,1);
            Obj_SetFieldByIndex4(uVar8,uVar10);
          }
          else {
            Param_SetValueTyped(iVar7,0x20000,local_2c,local_28,0);
          }
        }
        if ((local_14 == local_10) && (iVar7 = Obj_GetFieldByIndex4(3), iVar7 == 0)) {
          Obj_SetFloatAt10ReturnChanged(local_10);
          bVar4 = true;
LAB_0099e2b8:
          Wrap_CallVf40();
        }
        else {
          piStack_1c = piVar5 + 7;
          iVar7 = Obj_GetFieldByIndex4(3);
          if (iVar7 == 0) {
            Obj_SetFloatAt10ReturnChanged(local_14);
            uVar10 = 3;
            bVar4 = true;
            uVar8 = Pool_AcquireEntry(&piStack_1c,1,1);
            Obj_SetFieldByIndex4(uVar8,uVar10);
            goto LAB_0099e2b8;
          }
          Param_SetValueTyped(iVar7,0x40000,local_10,local_c,0);
          if (bVar4) goto LAB_0099e2b8;
        }
        puVar6 = (undefined4 *)*puVar6;
      } while( true );
    }
  }
  Cmd_QueueAndSignal(1000);
  return;
}



// 0099e330  Wwise::Audio_SetStateGroup

/* AI name (high): AK SoundEngine SetState with group and state */

undefined4 Wwise::Audio_SetStateGroup(ulong param_1,ulong param_2,undefined4 param_3)

{
  int *piVar1;
  ulong *puVar2;
  undefined4 *puVar3;
  ulong uVar4;
  int in_ECX;
  ulong *puVar5;
  
  if (param_2 == 0) {
    return 0xe;
  }
  piVar1 = (int *)HashTable_FindAndRef(param_3);
  if (piVar1 == (int *)0x0) {
    return 0x10;
  }
  puVar5 = *(ulong **)(in_ECX + 8);
  puVar2 = *(ulong **)(in_ECX + 0xc);
  if (puVar5 != puVar2) {
    do {
      if (*puVar5 == param_1) break;
      puVar5 = puVar5 + 2;
    } while (puVar5 != puVar2);
    if (puVar5 != puVar2) {
      puVar5 = puVar5 + 1;
      goto LAB_0099e39a;
    }
  }
  puVar5 = (ulong *)0x0;
LAB_0099e39a:
  puVar2 = *(ulong **)(*puVar5 + 0x14);
  puVar5 = *(ulong **)(*puVar5 + 0x18);
  if (puVar2 != puVar5) {
    do {
      if (*puVar2 == param_2) break;
      puVar2 = puVar2 + 4;
    } while (puVar2 != puVar5);
    if ((puVar2 != puVar5) && (puVar2 != (ulong *)0xfffffffc)) {
      Table_RemoveNestedEntry(param_1,param_2);
    }
  }
  puVar3 = (undefined4 *)Pool_FindOrAllocSlot(param_2);
  if (puVar3 == (undefined4 *)0x0) {
    (**(code **)(*piVar1 + 8))();
    return 2;
  }
  puVar3[1] = param_3;
  *(byte *)(puVar3 + 2) = *(byte *)(puVar3 + 2) & 0xfe;
  *puVar3 = piVar1;
  Obj_SetIdAndFlagIsZero(0);
  uVar4 = Table_LookupWithDefault(param_1);
  if (uVar4 == param_2) {
    AK::SoundEngine::SetState(param_1,param_2);
  }
  return 1;
}



// 0099e470  Wwise::Pool_AllocNodeResult

/* AI guess (low): Result_MapCodeFromCall - Null check, helper call, maps to result codes
   AI name (med): null check, pool node copy, maps to result codes */

undefined4 Wwise::Pool_AllocNodeResult(int param_1,undefined4 param_2)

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



// 0099e4c0  Wwise::Pool_RemoveNodesByValue

/* AI name (med): removes list nodes matching value, frees */

undefined4 Wwise::Pool_RemoveNodesByValue(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int in_ECX;
  
  puVar1 = *(undefined4 **)(in_ECX + 0x10);
  puVar3 = (undefined4 *)0x0;
  while (puVar2 = puVar1, puVar2 != (undefined4 *)0x0) {
    if (puVar2[1] == param_1) {
      puVar1 = (undefined4 *)*puVar2;
      if (puVar2 == *(undefined4 **)(in_ECX + 0x10)) {
        *(undefined4 **)(in_ECX + 0x10) = puVar1;
      }
      else {
        *puVar3 = *puVar2;
      }
      if (puVar2 == *(undefined4 **)(in_ECX + 0x14)) {
        *(undefined4 **)(in_ECX + 0x14) = puVar3;
      }
      if ((puVar2 < *(undefined4 **)(in_ECX + 0x28)) ||
         (*(undefined4 **)(in_ECX + 0x28) + *(int *)(in_ECX + 0x24) * 3 <= puVar2)) {
        AK::MemoryMgr::Free(*(long *)(in_ECX + 0x2c),puVar2);
        *(int *)(in_ECX + 0x1c) = *(int *)(in_ECX + 0x1c) + -1;
      }
      else {
        *puVar2 = *(undefined4 *)(in_ECX + 0x18);
        *(undefined4 **)(in_ECX + 0x18) = puVar2;
        *(int *)(in_ECX + 0x1c) = *(int *)(in_ECX + 0x1c) + -1;
      }
    }
    else {
      puVar1 = (undefined4 *)*puVar2;
      puVar3 = puVar2;
    }
  }
  return 1;
}



// 0099e550  Wwise::Pool_ClearChunks

/* AI name (med): frees pool chunks via memory manager */

undefined4 Wwise::Pool_ClearChunks(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) != 0) {
    Pool_DrainFreeList();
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



// 0099e5c0  Wwise::Pool_FreeAllNodes

/* AI name (med): frees linked pool nodes and backing block */

undefined4 Wwise::Pool_FreeAllNodes(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) != 0) {
    Pool_FlushFreeList();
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



// 0099e630  Wwise::MemoryMgr_FreeAndCall

/* AI guess (low): MemoryMgr_FreeAndCall - MemoryMgr::Free then one helper
   AI name (med): MemoryMgr Free then one helper */

void Wwise::MemoryMgr_FreeAndCall(void)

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



// 0099e690  Wwise::Map_FindOrCreateEntry

/* AI name (med): finds entry by key, creates 0x48 object */

int Wwise::Map_FindOrCreateEntry(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int in_ECX;
  
  for (piVar1 = *(int **)(in_ECX + 8); (piVar1 != *(int **)(in_ECX + 0xc) && (*piVar1 != param_1));
      piVar1 = piVar1 + 2) {
  }
  if ((piVar1 != *(int **)(in_ECX + 0xc)) && (piVar1 != (int *)0xfffffffc)) {
    return 1;
  }
  puVar2 = (undefined4 *)Wrap_AkMalloc_009c7590(0x48,DAT_01106dd8);
  if (puVar2 == (undefined4 *)0x0) {
    return 2;
  }
  *puVar2 = &PTR_Obj_DestroyVtableFree_00f6338c;
  puVar2[1] = 0;
  puVar2[2] = 0;
  puVar2[3] = 0;
  puVar2[4] = 0;
  puVar2[5] = 0;
  puVar2[6] = 0;
  puVar2[10] = 0;
  puVar2[0xb] = 0;
  puVar2[0xc] = 0;
  puVar2[0xe] = 0xffffffff;
  puVar2[0xf] = 0;
  puVar2[0x10] = 0;
  puVar2[0x11] = 0;
  iVar3 = Pool_InitFreeList(0xc,0xffffffff,DAT_01106dd4);
  if (iVar3 == 1) {
    iVar3 = PairList_InsertOrUpdate(param_1,puVar2);
    if (iVar3 != 0) {
      return 1;
    }
    iVar3 = 2;
  }
  MemoryMgr_FreeAndCall();
  (**(code **)*puVar2)(1);
  AK::MemoryMgr::Free(DAT_01106dd8,puVar2);
  return iVar3;
}



// 0099e830  Wwise::ObjList_FreeMatchingEntries

/* AI name (med): frees entries via AK::MemoryMgr::Free when flagged */

undefined4 Wwise::ObjList_FreeMatchingEntries(char param_1)

{
  undefined4 *puVar1;
  void *pvVar2;
  int iVar3;
  int in_ECX;
  undefined4 *puVar4;
  
  puVar4 = *(undefined4 **)(in_ECX + 8);
  if (puVar4 != *(undefined4 **)(in_ECX + 0xc)) {
    do {
      puVar1 = (undefined4 *)puVar4[1];
      if ((param_1 == '\0') || (puVar1[10] == 0)) {
        pvVar2 = (void *)puVar1[5];
        if (pvVar2 != (void *)0x0) {
          puVar1[6] = pvVar2;
          AK::MemoryMgr::Free(DAT_01106dd8,pvVar2);
          puVar1[5] = 0;
          puVar1[6] = 0;
          puVar1[4] = 0;
        }
        pvVar2 = (void *)puVar1[0x10];
        if (pvVar2 != (void *)0x0) {
          puVar1[0x11] = pvVar2;
          AK::MemoryMgr::Free(DAT_01106dd8,pvVar2);
          puVar1[0x10] = 0;
          puVar1[0x11] = 0;
          puVar1[0xf] = 0;
        }
        Pool_ClearChunks();
        if (puVar1 != (undefined4 *)0x0) {
          (**(code **)*puVar1)(1);
        }
        AK::MemoryMgr::Free(DAT_01106dd8,puVar1);
        iVar3 = *(int *)(in_ECX + 0xc);
        if (1 < (uint)(iVar3 - *(int *)(in_ECX + 8) >> 3)) {
          *puVar4 = *(undefined4 *)(iVar3 + -8);
          puVar4[1] = *(undefined4 *)(iVar3 + -4);
        }
        *(int *)(in_ECX + 0xc) = *(int *)(in_ECX + 0xc) + -8;
      }
      else {
        puVar4 = puVar4 + 2;
      }
    } while (puVar4 != *(undefined4 **)(in_ECX + 0xc));
  }
  return 1;
}



// 0099e900  Wwise::Obj_ResetAndFreeBuffer

/* AI name (med): frees buffer and resets fields */

void Wwise::Obj_ResetAndFreeBuffer(void)

{
  void *pvVar1;
  int in_ECX;
  
  Table_RemoveAllNestedEntries();
  ObjList_FreeMatchingEntries(0);
  pvVar1 = *(void **)(in_ECX + 8);
  if (pvVar1 != (void *)0x0) {
    *(void **)(in_ECX + 0xc) = pvVar1;
    AK::MemoryMgr::Free(DAT_01106dd8,pvVar1);
    *(undefined4 *)(in_ECX + 8) = 0;
    *(undefined4 *)(in_ECX + 0xc) = 0;
    *(undefined4 *)(in_ECX + 4) = 0;
  }
  Pool_FreeAllNodes();
  return;
}



// 0099e970  Wwise::Counter_IncrementByte0x30

/* AI name (med): Increments byte counter at offset 0x30 */

void Wwise::Counter_IncrementByte0x30(int param_1)

{
  *(char *)(param_1 + 0x30) = *(char *)(param_1 + 0x30) + '\x01';
  return;
}



// 0099e980  Wwise::Buffer_InitIfBothNonZero

/* AI guess (low): Wrap_IfNonZeroCall - calls helper if both params nonzero
   AI guess (low): Wrap_IfBothNonZeroCall - Calls helper if both params nonzero
   AI name (med): calls buffer init helper only when both params nonzero */

undefined4
Wwise::Buffer_InitIfBothNonZero
          (undefined4 param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
          undefined4 param_6,undefined4 param_7)

{
  undefined4 uVar1;
  
  uVar1 = 0x1f;
  if ((param_2 != 0) && (param_3 != 0)) {
    uVar1 = Buffer_InitFromPool(param_2,param_3,param_4,param_5,param_6,param_7);
  }
  return uVar1;
}



// 0099e9c0  Wwise::Stream_ReadBlockHeader

/* AI guess (low): Stream_ReadBlockHeader - copies block header fields and runs flag helpers
   AI name (med): Copies block header fields, runs flag helpers */

undefined4 Wwise::Stream_ReadBlockHeader(int param_1,uint *param_2)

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
        Stream_AdvanceCursorWrap();
        *param_2 = (uint)*(ushort *)(param_1 + 0x14);
        param_2[1] = *(uint *)(param_1 + 0xc);
      }
      return uVar2;
    }
    Class_ForEachEntryCall();
  }
  return 2;
}



// 0099ea70  Wwise::Sound_StopIfTypeOne

/* AI guess (low): Audio_StopOnPredicate - returns code 0x26 or 1
   AI guess (low): Audio_StopOnPredicate - Returns code 0x26 or 1
   AI name (med): returns code 0x26 or 1, stops when type is one */

undefined4 Wwise::Sound_StopIfTypeOne(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0x26;
  if (*(int *)(param_1 + 4) == 1) {
    Sound_SetStateTwoAndValue(*(undefined4 *)(DAT_0195ae30 + 0x78));
    uVar1 = 1;
  }
  return uVar1;
}



// 0099eaa0  Wwise::Sound_HandleTypeTwoCommand

/* AI guess (low): Sound_HandleTypeTwoCommand - Forwards type-2 command to subsystem
   AI name (med): forwards type-2 command to subsystem, returns code */

undefined4 Wwise::Sound_HandleTypeTwoCommand(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0x27;
  if (*(int *)(param_1 + 4) == 2) {
    Timer_SetOffsetAndDerivedRate(*(undefined4 *)(DAT_0195ae30 + 0x78));
    uVar1 = 1;
  }
  return uVar1;
}



// 0099ec30  Wwise::AkArray_Grow

/* AI name (high): AK MemoryMgr malloc, copy, free old array */

undefined4 Wwise::AkArray_Grow(int param_1)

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



// 0099ed70  Wwise::Obj_InitVtableZero

/* AI guess (low): Obj_InitVtableZero - sets vtable and zeroes four fields
   AI guess (low): Obj_InitVtableZero - Sets vtable, zeroes four fields
   AI name (med): sets vtable and zeroes four fields */

void Wwise::Obj_InitVtableZero(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00f63394;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  return;
}



// 0099eda0  Wwise::Audio_InitPathPool

/* AI name (high): Creates AK memory pool named Paths and allocates array */

undefined4 Wwise::Audio_InitPathPool(int param_1)

{
  int iVar1;
  long lVar2;
  void *pvVar3;
  int in_ECX;
  
  if (param_1 == 0) {
    param_1 = 0xff;
  }
  *(int *)(in_ECX + 0x10) = param_1;
  lVar2 = AK::MemoryMgr::CreatePool((void *)0x0,param_1 * 0x6c,0x6c,1,0);
  *(long *)(in_ECX + 0x14) = lVar2;
  if (lVar2 == -1) {
    return 2;
  }
  AK::MemoryMgr::SetPoolName(lVar2,L"Paths");
  iVar1 = *(int *)(in_ECX + 0x10);
  if (iVar1 != 0) {
    pvVar3 = AK::MemoryMgr::Malloc(DAT_01106dd4,iVar1 * 4);
    *(void **)(in_ECX + 8) = pvVar3;
    *(void **)(in_ECX + 0xc) = pvVar3;
    if (pvVar3 == (void *)0x0) {
      return 2;
    }
    *(int *)(in_ECX + 4) = iVar1;
  }
  return 1;
}



// 0099ee30  Wwise::ObjList_ForEachTypeOne

/* AI guess (low): ObjList_ForEachTypeOne - loops list, calls FUN_009bf940 for type one
   AI name (med): Loops list, calls helper for type one */

void Wwise::ObjList_ForEachTypeOne(undefined4 param_1)

{
  int in_ECX;
  int *piVar1;
  
  piVar1 = *(int **)(in_ECX + 8);
  if (piVar1 != *(int **)(in_ECX + 0xc)) {
    do {
      if (*(int *)(*piVar1 + 4) == 1) {
        Cursor_EvaluateAndSetTriple(param_1);
      }
      piVar1 = piVar1 + 1;
    } while (piVar1 != *(int **)(in_ECX + 0xc));
  }
  return;
}



// 0099eec0  Wwise::AK_FreeWrapper

/* AI name (med): Calls AK MemoryMgr::Free */

undefined4 Wwise::AK_FreeWrapper(void)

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



// 0099ef60  Wwise::Pool_TakeNextSlot

/* AI guess (low): Pool_TakeNextSlot - returns next slot from array, grows when empty
   AI name (med): Returns next slot from array, grows when empty */

uint Wwise::Pool_TakeNextSlot(void)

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



// 0099eff0  Wwise::Pool_DestroyAllItems

/* AI name (med): Calls item destructors, frees buffers and pool */

void Wwise::Pool_DestroyAllItems(void)

{
  undefined4 *puVar1;
  void *pvVar2;
  int in_ECX;
  undefined4 *puVar3;
  
  if (*(int *)(in_ECX + 0x14) != -1) {
    puVar3 = *(undefined4 **)(in_ECX + 8);
    if (puVar3 != *(undefined4 **)(in_ECX + 0xc)) {
      do {
        puVar1 = (undefined4 *)*puVar3;
        Obj_FreeBuffers2();
        if (puVar1 != (undefined4 *)0x0) {
          (**(code **)*puVar1)(1);
        }
        AK::MemoryMgr::Free(*(long *)(in_ECX + 0x14),puVar1);
        puVar3 = puVar3 + 1;
      } while (puVar3 != *(undefined4 **)(in_ECX + 0xc));
    }
    pvVar2 = *(void **)(in_ECX + 8);
    if (pvVar2 != (void *)0x0) {
      *(void **)(in_ECX + 0xc) = pvVar2;
      AK::MemoryMgr::Free(DAT_01106dd4,pvVar2);
      *(undefined4 *)(in_ECX + 8) = 0;
      *(undefined4 *)(in_ECX + 0xc) = 0;
      *(undefined4 *)(in_ECX + 4) = 0;
    }
    AK::MemoryMgr::DestroyPool(*(long *)(in_ECX + 0x14));
  }
  return;
}



// 0099f070  Wwise::Array_RemoveValueAndFree

/* AI name (med): removes element and frees it */

undefined4 Wwise::Array_RemoveValueAndFree(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int in_ECX;
  int *piVar4;
  
  uVar3 = 0x24;
  for (piVar4 = *(int **)(in_ECX + 8); (piVar4 != *(int **)(in_ECX + 0xc) && (*piVar4 != param_1));
      piVar4 = piVar4 + 1) {
  }
  piVar1 = *(int **)(in_ECX + 0xc);
  if (piVar4 != piVar1) {
    puVar2 = (undefined4 *)*piVar4;
    if (1 < (uint)((int)piVar1 - *(int *)(in_ECX + 8) >> 2)) {
      *piVar4 = piVar1[-1];
    }
    *(int *)(in_ECX + 0xc) = *(int *)(in_ECX + 0xc) + -4;
    Obj_FreeBuffers2();
    if (puVar2 != (undefined4 *)0x0) {
      (**(code **)*puVar2)(1);
    }
    AK::MemoryMgr::Free(*(long *)(in_ECX + 0x14),puVar2);
    uVar3 = 1;
  }
  return uVar3;
}



// 0099f0e0  Wwise::Obj_DecRefAndFinish

/* AI guess (low): Obj_DecRefAndFinish - Decrements byte counter at +0x30, finishes when zero
   AI guess (low): Obj_DecRefAndFinish - Decrements byte counter at 0x30, finishes at zero
   AI name (med): decrements byte counter, finishes via array remove at zero */

undefined4 Wwise::Obj_DecRefAndFinish(int param_1)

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



// 0099f140  Wwise::Vec_AppendDwordSlot

/* AI guess (low): Wrap_Call_0099ec30 - Thin wrapper around one helper
   AI guess (low): Wrap_Call_0099EC30 - Thin wrapper around one helper
   AI name (med): grows array by dword slot and stores parameter */

undefined4 * Wwise::Vec_AppendDwordSlot(undefined4 param_1)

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



// 0099f190  Wwise::List_RemoveValue

/* AI name (med): Removes first matching value from array */

undefined4 Wwise::List_RemoveValue(int param_1)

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



// 0099f210  Wwise::Registry_AddObject

/* AI name (med): creates object and appends to registry */

int Wwise::Registry_AddObject(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  
  iVar2 = 0;
  if ((uint)(*(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 8) >> 2) < *(uint *)(in_ECX + 0x10)) {
    iVar2 = Wrap_AkMalloc_009c7590(0x6c,*(undefined4 *)(in_ECX + 0x14));
    if (iVar2 == 0) {
      return 0;
    }
    iVar2 = Obj_ZeroInitState(param_1);
    if (iVar2 != 0) {
      piVar1 = *(int **)(in_ECX + 0xc);
      if (((uint)((int)piVar1 - *(int *)(in_ECX + 8) >> 2) < *(uint *)(in_ECX + 4)) &&
         (*(int **)(in_ECX + 0xc) = piVar1 + 1, piVar1 != (int *)0x0)) {
        *piVar1 = iVar2;
      }
    }
  }
  return iVar2;
}



// 0099f280  Wwise::Set_AddUniqueWithLimit

/* AI guess (low): Wrap_99f140 - Forwards to FUN_0099f140
   AI guess (low): Wrap_99F140 - Forwards to 0099f140
   AI name (med): adds value to small array if absent and room remains */

undefined4 Wwise::Set_AddUniqueWithLimit(int param_1,int param_2)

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
       (iVar3 = Vec_AppendDwordSlot(param_2), iVar3 != 0)) {
      *(char *)(param_1 + 0x31) = *(char *)(param_1 + 0x31) + '\x01';
      return 1;
    }
    uVar1 = 0x28;
  }
  return uVar1;
}



// 0099f300  Wwise::Obj_DecrementRefOrError

/* AI name (med): decrements counter, releases when zero, else error */

undefined4 Wwise::Obj_DecrementRefOrError(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  char cVar3;
  
  iVar1 = List_RemoveValue(param_2);
  if (iVar1 != 1) {
    return 0x29;
  }
  cVar3 = *(char *)(param_1 + 0x31) + -1;
  *(char *)(param_1 + 0x31) = cVar3;
  if ((*(char *)(param_1 + 0x30) == '\0') && (cVar3 == '\0')) {
    uVar2 = Array_RemoveValueAndFree(param_1);
    return uVar2;
  }
  return 1;
}



// 0099f3b0  Wwise::Obj_IncrementByte3A

/* AI guess (low): Obj_IncrementByte3A_0099f3b0 - increments byte counter at offset 0x3A
   AI guess (low): Obj_IncrementByte3A - Increments byte counter at offset 0x3A
   AI name (med): increments byte counter at offset 0x3A */

void Wwise::Obj_IncrementByte3A(int param_1)

{
  *(char *)(param_1 + 0x3a) = *(char *)(param_1 + 0x3a) + '\x01';
  return;
}



// 0099f3c0  Wwise::Obj_IsStateType5

/* AI guess (low): Obj_IsStateType5 - returns true when state field equals 5
   AI guess (low): Obj_IsStateType5 - Returns true when state field equals 5
   AI name (med): returns true when state field equals 5 */

bool Wwise::Obj_IsStateType5(int param_1)

{
  return *(int *)(param_1 + 0x34) == 5;
}



// 0099f3e0  Wwise::Obj_SetStateCode6

/* AI guess (low): Obj_SetStateCode6 - stores state value 6
   AI guess (low): Obj_SetStateCode6 - Stores state value 6
   AI name (med): stores state value 6 */

void Wwise::Obj_SetStateCode6(int param_1)

{
  *(undefined4 *)(param_1 + 0x34) = 6;
  return;
}



// 0099f3f0  Wwise::Obj_TransitionState1To2

/* AI name (med): advances state from 1 to 2 if set */

void Wwise::Obj_TransitionState1To2(int param_1)

{
  if (*(int *)(param_1 + 0x34) == 1) {
    *(undefined4 *)(param_1 + 0x34) = 2;
  }
  return;
}



// 0099f410  Wwise::Class_PromoteStateThreeToFour

/* AI guess (low): Class_PromoteStateThreeToFour - changes state value 3 to 4
   AI guess (low): Class_PromoteStateThreeToFour - Changes state value 3 to 4
   AI name (med): changes state value 3 to 4 */

void Wwise::Class_PromoteStateThreeToFour(int param_1)

{
  if (*(int *)(param_1 + 0x34) == 3) {
    *(undefined4 *)(param_1 + 0x34) = 4;
  }
  return;
}



// 0099f430  Wwise::Serialize_SwapTypedField

/* AI name (med): switch converts field by type */

void Wwise::Serialize_SwapTypedField(undefined4 param_1,float *param_2)

{
  undefined1 uVar1;
  byte bVar2;
  ushort uVar3;
  undefined2 uVar4;
  float fVar5;
  uint uVar6;
  byte *pbVar7;
  ushort *puVar8;
  float10 fVar9;
  
  switch(param_1) {
  case 1:
    fVar9 = (float10)Wrap_CurveEvaluateA(*param_2);
    *param_2 = (float)fVar9;
    fVar9 = (float10)Wrap_CurveEvaluateA(*param_2);
    *param_2 = (float)fVar9;
    return;
  case 2:
    Wrap_CurveEvaluateA((float)(int)*param_2);
    fVar5 = (float)Math_RoundToInt64();
    *param_2 = fVar5;
    Wrap_CurveEvaluateA((float)(int)*param_2);
    fVar5 = (float)Math_RoundToInt64();
    *param_2 = fVar5;
    return;
  case 3:
  case 5:
  case 6:
  case 7:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
    return;
  case 4:
    puVar8 = (ushort *)(uint)*(ushort *)param_2;
    Wrap_CurveEvaluateA((float)(int)puVar8);
    uVar4 = Math_RoundToInt64();
    *(undefined2 *)param_2 = uVar4;
    uVar6 = (uint)*puVar8;
    break;
  case 8:
    puVar8 = (ushort *)(int)*(short *)param_2;
    Wrap_CurveEvaluateA((float)(int)puVar8);
    uVar4 = Math_RoundToInt64();
    *(undefined2 *)param_2 = uVar4;
    uVar6 = (uint)(short)*puVar8;
    break;
  case 0x10:
    pbVar7 = (byte *)(uint)*(byte *)param_2;
    Wrap_CurveEvaluateA((float)(int)pbVar7);
    uVar1 = Math_RoundToInt64();
    *(undefined1 *)param_2 = uVar1;
    Wrap_CurveEvaluateA((float)*pbVar7);
    bVar2 = Math_RoundToInt64();
    *pbVar7 = bVar2;
    return;
  default:
    return;
  }
  Wrap_CurveEvaluateA((float)(int)uVar6);
  uVar3 = Math_RoundToInt64();
  *puVar8 = uVar3;
  return;
}



// 0099f7a0  Wwise::Vec_GrowDwords_0099f7a0

/* AI name (med): grows dword array by count with allocation and copy */

undefined4 Wwise::Vec_GrowDwords_0099f7a0(int param_1)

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



// 0099f8c0  Wwise::Obj_InitDefaultsCtor

/* AI name (med): sets vtable and zeroes default fields */

void Wwise::Obj_InitDefaultsCtor(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00f633a4;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  in_ECX[8] = 0xffffffff;
  in_ECX[1] = 0;
  return;
}



// 0099f900  Wwise::AK_PoolCreateNamed

/* AI name (med): Creates memory pool named Transitions */

undefined4 Wwise::AK_PoolCreateNamed(int param_1)

{
  int iVar1;
  long lVar2;
  void *pvVar3;
  int in_ECX;
  
  if (param_1 == 0) {
    param_1 = 0xff;
  }
  *(int *)(in_ECX + 4) = param_1;
  lVar2 = AK::MemoryMgr::CreatePool((void *)0x0,param_1 * 0x78,0x3c,1,0);
  *(long *)(in_ECX + 0x20) = lVar2;
  if (lVar2 == -1) {
    return 2;
  }
  AK::MemoryMgr::SetPoolName(lVar2,L"Transitions");
  iVar1 = *(int *)(in_ECX + 4);
  if (iVar1 != 0) {
    pvVar3 = AK::MemoryMgr::Malloc(DAT_01106dd4,iVar1 * 4);
    *(void **)(in_ECX + 0xc) = pvVar3;
    *(void **)(in_ECX + 0x10) = pvVar3;
    if (pvVar3 == (void *)0x0) {
      return 2;
    }
    *(int *)(in_ECX + 8) = iVar1;
  }
  iVar1 = *(int *)(in_ECX + 4);
  if (iVar1 != 0) {
    pvVar3 = AK::MemoryMgr::Malloc(DAT_01106dd4,iVar1 * 4);
    *(void **)(in_ECX + 0x18) = pvVar3;
    *(void **)(in_ECX + 0x1c) = pvVar3;
    if (pvVar3 == (void *)0x0) {
      return 2;
    }
    *(int *)(in_ECX + 0x14) = iVar1;
  }
  return 1;
}



// 0099f9d0  Wwise::Timer_DecrementAndExpire

/* AI guess (low): Timer_DecrementAndExpire - decrements counter, sets state 6 at zero
   AI guess (low): Timer_DecrementAndExpire - Decrements counter, sets state 6 at zero
   AI name (med): decrements counter, sets state 6 at zero */

void Wwise::Timer_DecrementAndExpire(int param_1)

{
  if (*(char *)(param_1 + 0x3a) != '\0') {
    *(char *)(param_1 + 0x3a) = *(char *)(param_1 + 0x3a) + -1;
  }
  if ((*(char *)(param_1 + 0x3a) == '\0') && (*(char *)(param_1 + 0x39) == '\0')) {
    *(undefined4 *)(param_1 + 0x34) = 6;
  }
  return;
}


