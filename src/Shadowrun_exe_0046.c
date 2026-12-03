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
  AVar1 = FUN_0098faf0(local_3c,0x38);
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
  AVar1 = FUN_0098faf0(local_3c,0x24);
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
  AVar1 = FUN_0098faf0(local_3c,0x10);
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
  AVar1 = FUN_0098faf0(local_3c,0x10);
  return AVar1;
}



// 0098b4b0  FUN_0098b4b0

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



// 0098b4f0  AK::SoundEngine::RTPCNameToID

/* unsigned long __cdecl AK::SoundEngine::RTPCNameToID(wchar_t const *) */

ulong __cdecl AK::SoundEngine::RTPCNameToID(wchar_t *param_1)

{
  ulong uVar1;
  
                    /* 0x58b4f0  34  ?RTPCNameToID@SoundEngine@AK@@YAKPB_W@Z */
  if (((DAT_0195ae2c == 0) || (*(int *)(DAT_0195ae2c + 0x2fc) == 0)) ||
     (uVar1 = FUN_00993730(param_1), uVar1 == 0xffffffff)) {
    FUN_0098e790(0x44c);
    FUN_0098df10(L"Unknown RTPC name : ",param_1);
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
     (uVar1 = FUN_00993730(param_1), uVar1 == 0xffffffff)) {
    FUN_0098e790(0x44c);
    FUN_0098df10(L"Unknown switch group name : ",param_1);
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
     (uVar1 = FUN_00993730(param_1), uVar1 == 0xffffffff)) {
    FUN_0098e790(0x44c);
    FUN_0098df10(L"Unknown state group name : ",param_1);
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
  uVar1 = FUN_009939c0(param_1);
  return uVar1;
}



// 0098b5d0  FUN_0098b5d0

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



// 0098b600  FUN_0098b600

void FUN_0098b600(undefined4 param_1)

{
  undefined1 local_3c [2];
  undefined2 local_3a;
  undefined4 local_38;
  
  local_3a = 0x11;
  local_38 = param_1;
  FUN_0098faf0(local_3c,8);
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
  AVar1 = FUN_0098faf0(local_3c,0x3c);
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
  AVar1 = FUN_0098faf0(local_3c,0xc);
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
  AVar1 = FUN_0098faf0(local_3c,0xc);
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
  AVar1 = FUN_0098faf0(local_3c,0xc);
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
  AVar1 = FUN_0098faf0(local_3c,0x14);
  return AVar1;
}



// 0098b760  AK::SoundEngine::CancelEventCallbackCookie

/* void __cdecl AK::SoundEngine::CancelEventCallbackCookie(void *) */

void __cdecl AK::SoundEngine::CancelEventCallbackCookie(void *param_1)

{
                    /* 0x58b760  4  ?CancelEventCallbackCookie@SoundEngine@AK@@YAXPAX@Z */
  if (DAT_0195ae54 != 0) {
    FUN_00994cf0(param_1);
  }
  return;
}



// 0098b780  AK::SoundEngine::CancelEventCallback

/* void __cdecl AK::SoundEngine::CancelEventCallback(unsigned long) */

void __cdecl AK::SoundEngine::CancelEventCallback(ulong param_1)

{
                    /* 0x58b780  3  ?CancelEventCallback@SoundEngine@AK@@YAXK@Z */
  if (DAT_0195ae54 != 0) {
    FUN_00994d30(param_1);
  }
  return;
}



// 0098b7a0  AK::SoundEngine::EventNameToID

/* unsigned long __cdecl AK::SoundEngine::EventNameToID(wchar_t const *) */

ulong __cdecl AK::SoundEngine::EventNameToID(wchar_t *param_1)

{
  ulong uVar1;
  
                    /* 0x58b7a0  10  ?EventNameToID@SoundEngine@AK@@YAKPB_W@Z */
  if ((DAT_0195ae3c == 0) || (uVar1 = FUN_00997040(param_1), uVar1 == 0xffffffff)) {
    FUN_0098df10(L"Unknown Event name : ",param_1);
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
  AVar1 = FUN_0099a4c0(param_1,param_2);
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
  AVar1 = FUN_0098faf0(local_3c,0xc);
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
    local_34 = FUN_0098df90(param_1,param_2);
  }
  AVar1 = FUN_0098faf0(local_3c,0xc);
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
  AVar1 = FUN_0098faf0(local_3c,8);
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
  AVar1 = FUN_0098faf0(local_3c,8);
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
  AVar1 = FUN_00996f70();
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
    AVar1 = FUN_00992cd0(param_1,_param_2);
  }
  return AVar1;
}



// 0098b9a0  FUN_0098b9a0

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
  FUN_00997b90();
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
  AVar1 = FUN_00999a70();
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
    AVar1 = FUN_00997b90();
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
  local_20 = FUN_00996560();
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
  AVar1 = FUN_00997b90();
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
  local_20 = FUN_00996540();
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
  AVar1 = FUN_00997b90();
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
  local_10 = FUN_00999a70();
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
    local_10 = FUN_00997b90();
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
  AVar1 = FUN_00997b90();
  return AVar1;
}



// 0098bc60  AK::SoundEngine::CancelBankCallbackCookie

/* void __cdecl AK::SoundEngine::CancelBankCallbackCookie(void *) */

void __cdecl AK::SoundEngine::CancelBankCallbackCookie(void *param_1)

{
                    /* 0x58bc60  2  ?CancelBankCallbackCookie@SoundEngine@AK@@YAXPAX@Z */
  FUN_00997da0(param_1);
  return;
}



// 0098bd10  FUN_0098bd10

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0098bd10(void)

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



// 0098bdf0  FUN_0098bdf0

void FUN_0098bdf0(void)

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



// 0098be50  FUN_0098be50

char FUN_0098be50(undefined4 param_1)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = FUN_0099b100(param_1);
  bVar2 = iVar1 != 1;
  if ((DAT_0195ae30 != 0) || (bVar2)) goto LAB_0098bec3;
  iVar1 = FUN_009c7590(0x90,DAT_01106dd0);
  if (iVar1 == 0) {
    DAT_0195ae30 = 0;
LAB_0098bea2:
    bVar2 = true;
  }
  else {
    DAT_0195ae30 = FUN_00990660();
    if (DAT_0195ae30 == 0) goto LAB_0098bea2;
  }
  if (DAT_0195ae30 != 0) {
    if ((bVar2) || (iVar1 = FUN_0098ffe0(), iVar1 != 1)) {
      return '\x02';
    }
    FUN_009925b0();
  }
LAB_0098bec3:
  return bVar2 + '\x01';
}



// 0098bfb0  FUN_0098bfb0

void FUN_0098bfb0(void)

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



// 0098c110  FUN_0098c110

void FUN_0098c110(int param_1)

{
  int iVar1;
  int *in_ECX;
  
  *in_ECX = 0;
  in_ECX[1] = param_1;
  if (*(int *)(DAT_0195aee0 + 0x20) == 0) {
    return;
  }
  iVar1 = FUN_009926b0(param_1);
  *in_ECX = iVar1;
  if (iVar1 != 0) {
    return;
  }
  do {
    Sleep(0);
    iVar1 = FUN_009926b0(in_ECX[1]);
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
    local_38 = FUN_00993730(param_1);
    if (local_38 != -1) {
      local_30 = param_3;
      local_3a = 2;
      local_34 = param_2;
      AVar1 = FUN_0098faf0(local_3c,0x10);
      return AVar1;
    }
  }
  FUN_0098e790(0x44c);
  FUN_0098df10(L"Unknown RTPC name : ",param_1);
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
  AVar1 = FUN_0098faf0(local_3c,0x10);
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
    iVar1 = FUN_00999a70();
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
        AVar2 = FUN_00997b90();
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
          FUN_00997da0();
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
  uVar1 = FUN_00996560();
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
  AVar2 = FUN_00997b90();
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
    FUN_00997da0();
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
  uVar1 = FUN_00996540();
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
  AVar2 = FUN_00997b90();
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
    FUN_00997da0();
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
    iVar2 = FUN_00997b90();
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
        FUN_00997da0();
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
  FUN_0098c110(uVar4 * 2 + 10);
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
    FUN_00992850(local_8,local_4);
    SetEvent(*(HANDLE *)(iVar1 + 0xc));
  }
  return 1;
}



// 0098c740  FUN_0098c740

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



// 0098c920  FUN_0098c920

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0098c920(void)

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
    iVar1 = FUN_00999a70(param_1,&local_4);
    if (iVar1 == 1) {
      AVar2 = UnloadBank(local_4,param_2,param_3);
      return AVar2;
    }
  }
  return 2;
}



// 0098c9f0  w_InitializeCriticalSection

void w_InitializeCriticalSection(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f62f18;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[8] = 0xffffffff;
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 9));
  return;
}



// 0098ca50  FUN_0098ca50

void FUN_0098ca50(byte param_1)

{
  undefined4 *in_ECX;
  
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 9));
  *in_ECX = &PTR_LAB_00f62e0c;
  if ((param_1 & 1) != 0) {
    FUN_009c7610();
  }
  return;
}



// 0098ca80  FUN_0098ca80

PRTL_CRITICAL_SECTION_DEBUG FUN_0098ca80(_LIST_ENTRY *param_1)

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



// 0098cae0  FUN_0098cae0

PRTL_CRITICAL_SECTION_DEBUG FUN_0098cae0(_LIST_ENTRY *param_1)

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



// 0098cb40  FUN_0098cb40

PRTL_CRITICAL_SECTION_DEBUG FUN_0098cb40(_LIST_ENTRY *param_1)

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



// 0098cba0  FUN_0098cba0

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



// 0098cc00  FUN_0098cc00

PRTL_CRITICAL_SECTION_DEBUG FUN_0098cc00(_LIST_ENTRY *param_1)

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



// 0098cc90  FUN_0098cc90

void FUN_0098cc90(void)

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
         (uVar3 = FUN_00993730(param_2), uVar3 != 0xffffffff)) {
        return uVar3;
      }
    }
  }
  FUN_0098e790(0x44c);
  FUN_0098df10(L"Unknown switch name : ",param_2);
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
         (uVar3 = FUN_00993730(param_2), uVar3 != 0xffffffff)) {
        return uVar3;
      }
    }
  }
  FUN_0098e790(0x44c);
  FUN_0098df10(L"Unknown state name : ",param_2);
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
  local_38 = FUN_0098cb40(param_1);
  if (local_38 == 0) {
    FUN_0098e790(0x44c);
  }
  else {
    DAT_0195aeb8 = DAT_0195aeb8 + 1;
    local_34 = param_2;
    local_20 = DAT_0195aeb8;
    iVar1 = FUN_0098faf0(local_3c,0x24);
    if (iVar1 == 1) {
      if ((DAT_0195ae54 == 0) ||
         (iVar1 = FUN_00995a70(&local_38,param_4,param_5,param_3), iVar1 == 1)) {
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
    uVar1 = FUN_00997040(param_1);
    if (uVar1 != 0xffffffff) goto LAB_0098cedb;
  }
  FUN_0098df10(L"Unknown Event name : ",param_1);
  uVar1 = 0xffffffff;
LAB_0098cedb:
  uVar1 = PostEvent(uVar1,param_2,param_3,param_4,param_5,param_6);
  return uVar1;
}



// 0098cef0  FUN_0098cef0

char FUN_0098cef0(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  
  cVar1 = '\0';
  FUN_0098c920();
  FUN_009a7170();
  DAT_0195ae48 = FUN_0098f190();
  FUN_0098f1d0();
  if (DAT_0195ae2c == 0) {
    DAT_0195ae2c = FUN_009a70c0();
    if (DAT_0195ae2c != 0) {
      iVar2 = FUN_009a6f10();
      if (iVar2 == 1) goto LAB_0098cf3d;
    }
  }
  else {
LAB_0098cf3d:
    iVar2 = FUN_009a5fe0(0x14d,0x14d,1,0xff);
    if (iVar2 == 1) {
      if (DAT_0195ae4c == 0) {
        iVar2 = FUN_009c7590(0x1a4,DAT_01106dd0);
        if (iVar2 == 0) {
          DAT_0195ae4c = 0;
        }
        else {
          DAT_0195ae4c = FUN_009a4530();
          if (DAT_0195ae4c != 0) {
            iVar2 = FUN_009a5bb0();
            if (iVar2 == 1) goto LAB_0098cfa8;
          }
        }
      }
      else {
LAB_0098cfa8:
        if (DAT_0195ae50 == 0) {
          iVar2 = FUN_009c7590(0x68,DAT_01106dd0);
          if (iVar2 == 0) {
            DAT_0195ae50 = 0;
          }
          else {
            DAT_0195ae50 = FUN_0098c740();
            if (DAT_0195ae50 != 0) {
              iVar2 = FUN_00993e10();
              if (iVar2 == 1) goto LAB_0098cfed;
            }
          }
        }
        else {
LAB_0098cfed:
          if (DAT_0195ae3c == 0) {
            iVar2 = FUN_009c7590(0x110,DAT_01106dd0);
            if (iVar2 == 0) {
              DAT_0195ae3c = 0;
            }
            else {
              DAT_0195ae3c = FUN_009976a0();
              if (DAT_0195ae3c != 0) {
                iVar2 = FUN_00999e10();
                if (iVar2 == 1) goto LAB_0098d035;
              }
            }
          }
          else {
LAB_0098d035:
            if (DAT_0195ae54 == 0) {
              iVar2 = FUN_009c7590(0x3c,DAT_01106dd0);
              if (iVar2 == 0) {
                DAT_0195ae54 = 0;
              }
              else {
                DAT_0195ae54 = w_InitializeCriticalSection();
                if (DAT_0195ae54 != 0) {
                  iVar2 = FUN_00995670();
                  if (iVar2 == 1) goto LAB_0098d079;
                }
              }
            }
            else {
LAB_0098d079:
              if (DAT_0195ae58 == 0) {
                iVar2 = FUN_009c7590(0x28,DAT_01106dd0);
                if (iVar2 == 0) {
                  DAT_0195ae58 = 0;
                }
                else {
                  DAT_0195ae58 = w_InitializeCriticalSection();
                  if (DAT_0195ae58 != 0) {
                    iVar2 = FUN_0099a0e0();
                    if (iVar2 == 1) goto LAB_0098d0be;
                  }
                }
              }
              else {
LAB_0098d0be:
                if (DAT_0195ae38 == 0) {
                  iVar2 = FUN_009c7590(0xa8,DAT_01106dd0);
                  if (iVar2 == 0) {
                    DAT_0195ae38 = 0;
                  }
                  else {
                    DAT_0195ae38 = FUN_009a0b00();
                    if (DAT_0195ae38 != 0) {
                      iVar2 = FUN_009a0b40();
                      if (iVar2 == 1) goto LAB_0098d106;
                    }
                  }
                }
                else {
LAB_0098d106:
                  if (DAT_0195ae40 == 0) {
                    iVar2 = FUN_009c7590(0x24,DAT_01106dd0);
                    if (iVar2 == 0) {
                      DAT_0195ae40 = 0;
                    }
                    else {
                      DAT_0195ae40 = FUN_0099f8c0();
                      if (DAT_0195ae40 != 0) {
                        iVar2 = FUN_0099f900(DAT_0195ae64);
                        if (iVar2 == 1) goto LAB_0098d14d;
                      }
                    }
                  }
                  else {
LAB_0098d14d:
                    if (DAT_0195ae44 == 0) {
                      iVar2 = FUN_009c7590(0x18,DAT_01106dd0);
                      if (iVar2 == 0) {
                        DAT_0195ae44 = 0;
                      }
                      else {
                        DAT_0195ae44 = FUN_0099ed70();
                        if (DAT_0195ae44 != 0) {
                          iVar2 = FUN_0099eda0(DAT_0195ae60);
                          if (iVar2 == 1) goto LAB_0098d191;
                        }
                      }
                    }
                    else {
LAB_0098d191:
                      if (DAT_0195ae34 != 0) goto LAB_0098d1cc;
                      iVar2 = FUN_009c7590(0x30,DAT_01106dd0);
                      if (iVar2 == 0) {
                        DAT_0195ae34 = 0;
                      }
                      else {
                        DAT_0195ae34 = FUN_0099d560();
                        if (DAT_0195ae34 != 0) {
                          iVar2 = FUN_0099cf20();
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



// 0098d2e0  FUN_0098d2e0

undefined4 FUN_0098d2e0(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) != 0) {
    FUN_0098cc90();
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
    FUN_0098fbf0();
  }
  FUN_0099c2e0();
  if (DAT_0195ae30 != (undefined4 *)0x0) {
    FUN_00991420();
    if (DAT_0195ae30 != (undefined4 *)0x0) {
      (**(code **)*DAT_0195ae30)(1);
    }
    MemoryMgr::Free(DAT_01106dd0,DAT_0195ae30);
    DAT_0195ae30 = (undefined4 *)0x0;
  }
  if (DAT_0195ae3c != (undefined4 *)0x0) {
    FUN_00999b30();
    if (DAT_0195ae3c != (undefined4 *)0x0) {
      (**(code **)*DAT_0195ae3c)(1);
    }
    MemoryMgr::Free(DAT_01106dd0,DAT_0195ae3c);
    DAT_0195ae3c = (undefined4 *)0x0;
  }
  if (DAT_0195ae34 != (undefined4 *)0x0) {
    FUN_0099e900();
    if (DAT_0195ae34 != (undefined4 *)0x0) {
      (**(code **)*DAT_0195ae34)(1);
    }
    MemoryMgr::Free(DAT_01106dd0,DAT_0195ae34);
    DAT_0195ae34 = (undefined4 *)0x0;
  }
  if (DAT_0195ae44 != (undefined4 *)0x0) {
    FUN_0099eff0();
    if (DAT_0195ae44 != (undefined4 *)0x0) {
      (**(code **)*DAT_0195ae44)(1);
    }
    MemoryMgr::Free(DAT_01106dd0,DAT_0195ae44);
    DAT_0195ae44 = (undefined4 *)0x0;
  }
  if (DAT_0195ae40 != (undefined4 *)0x0) {
    FUN_009a01b0();
    if (DAT_0195ae40 != (undefined4 *)0x0) {
      (**(code **)*DAT_0195ae40)(1);
    }
    MemoryMgr::Free(DAT_01106dd0,DAT_0195ae40);
    DAT_0195ae40 = (undefined4 *)0x0;
  }
  if (DAT_0195ae38 != (undefined4 *)0x0) {
    FUN_009a1ef0();
    if (DAT_0195ae38 != (undefined4 *)0x0) {
      (**(code **)*DAT_0195ae38)(1);
    }
    MemoryMgr::Free(DAT_01106dd0,DAT_0195ae38);
    DAT_0195ae38 = (undefined4 *)0x0;
  }
  if (DAT_0195ae54 != (undefined4 *)0x0) {
    FUN_00995d70();
    if (DAT_0195ae54 != (undefined4 *)0x0) {
      (**(code **)*DAT_0195ae54)(1);
    }
    MemoryMgr::Free(DAT_01106dd0,DAT_0195ae54);
    DAT_0195ae54 = (undefined4 *)0x0;
  }
  if (DAT_0195ae58 != (undefined4 *)0x0) {
    FUN_0099a370();
    if (DAT_0195ae58 != (undefined4 *)0x0) {
      (**(code **)*DAT_0195ae58)(1);
    }
    MemoryMgr::Free(DAT_01106dd0,DAT_0195ae58);
    DAT_0195ae58 = (undefined4 *)0x0;
  }
  if (DAT_0195ae50 != (undefined4 *)0x0) {
    FUN_009946b0();
    if (DAT_0195ae50 != (undefined4 *)0x0) {
      (**(code **)*DAT_0195ae50)(1);
    }
    MemoryMgr::Free(DAT_01106dd0,DAT_0195ae50);
    DAT_0195ae50 = (undefined4 *)0x0;
  }
  if (DAT_0195ae4c != (undefined4 *)0x0) {
    FUN_009a5810();
    if (DAT_0195ae4c != (undefined4 *)0x0) {
      (**(code **)*DAT_0195ae4c)(1);
    }
    MemoryMgr::Free(DAT_01106dd0,DAT_0195ae4c);
    DAT_0195ae4c = (undefined4 *)0x0;
  }
  FUN_009a6280();
  if (DAT_0195ae2c != 0) {
    thunk_FUN_009a6f60();
    FUN_009a6a00();
    DAT_0195ae2c = 0;
  }
  if (DAT_0195ae48 != 0) {
    FUN_0098f6f0();
  }
  FUN_0098dc70();
  DAT_0195ae48 = 0;
  FUN_009a7230();
  FUN_0098d2e0();
  FUN_0098bdf0();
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
     (uVar1 = FUN_00993730(param_1), uVar1 == 0xffffffff)) {
    FUN_0098e790(0x44c);
    FUN_0098df10(L"Unknown switch group name : ",param_1);
    uVar1 = 0xffffffff;
  }
  local_30 = SwitchNameToID(uVar1,param_2);
  if ((uVar1 == 0xffffffff) || (local_30 == 0xffffffff)) {
    return 0xf;
  }
  local_38 = param_3;
  local_3a = 4;
  local_34 = uVar1;
  AVar2 = FUN_0098faf0(local_3c,0x10);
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
     (uVar1 = FUN_00993730(param_1), uVar1 == 0xffffffff)) {
    FUN_0098e790(0x44c);
    FUN_0098df10(L"Unknown state group name : ",param_1);
    uVar1 = 0xffffffff;
  }
  local_34 = StateNameToID(uVar1,param_2);
  if ((uVar1 == 0xffffffff) || (local_34 == 0xffffffff)) {
    return 0xf;
  }
  local_3a = 3;
  local_30 = 0;
  local_38 = uVar1;
  AVar2 = FUN_0098faf0(local_3c,0x10);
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
    uVar1 = FUN_00997040(param_1);
    if (uVar1 != 0xffffffff) goto LAB_0098d7ab;
  }
  FUN_0098df10(L"Unknown Event name : ",param_1);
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
  FUN_0098df10(L"Manual request : ",L"Stopping all");
  piVar1 = (int *)FUN_009a81a0(0);
  piVar2 = (int *)FUN_009a8530(0x1020,0);
  FUN_009a82d0(piVar2[3]);
  PostEvent(piVar1[3],0xffffffff,0,(_func_void_ulong_ulong_ulong_ulong_void_ptr_void_ptr_ulong *)0x0
            ,(void *)0x0,(AkCustomParamType *)0x0);
  (**(code **)(*piVar1 + 8))();
  (**(code **)(*piVar2 + 8))();
  FUN_0098fa70();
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
  cVar1 = FUN_0098b1b0();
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
      iVar3 = FUN_0098bd10();
      if (iVar3 == 1) {
        AVar5 = FUN_0098cef0(param_1);
        if ((AVar5 == 1) && (AVar5 = FUN_0098be50(param_2), AVar5 == 1)) {
          DAT_0195ae7c = 1;
          return 1;
        }
        Term();
      }
      if (DAT_0195ae7c == '\0') {
        FUN_0098bdf0();
      }
    }
    return AVar5;
  }
  return 2;
}



// 0098da30  FUN_0098da30

void FUN_0098da30(wchar_t *param_1,uint param_2,LPSTR param_3)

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



// 0098da80  FUN_0098da80

int FUN_0098da80(int *param_1)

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



// 0098dbc0  w_InitializeCriticalSection

void w_InitializeCriticalSection(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 8) = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x14));
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x2c));
  return;
}



// 0098dbf0  w_DeleteCriticalSection

void w_DeleteCriticalSection(void)

{
  int in_ECX;
  
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x2c));
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x14));
  return;
}



// 0098dc70  FUN_0098dc70

void FUN_0098dc70(void)

{
  if (DAT_0195aee0 != (void *)0x0) {
    (*(code *)**(undefined4 **)((int)DAT_0195aee0 + 4))(1);
    AK::MemoryMgr::Free(DAT_01106dd0,DAT_0195aee0);
    DAT_0195aee0 = (void *)0x0;
  }
  return;
}



// 0098dcb0  FUN_0098dcb0

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_0098dcb0(undefined4 *param_1)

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



// 0098dd50  FUN_0098dd50

void FUN_0098dd50(undefined4 *param_1)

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



// 0098dde0  FUN_0098dde0

void FUN_0098dde0(void)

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



// 0098df10  FUN_0098df10

void FUN_0098df10(wchar_t *param_1,wchar_t *param_2)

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



// 0098df90  FUN_0098df90

void FUN_0098df90(undefined4 param_1,undefined4 param_2)

{
  FUN_00993770(param_1,param_2);
  return;
}



// 0098e0d0  FUN_0098e0d0

undefined4 FUN_0098e0d0(int param_1,undefined4 param_2,long param_3)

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



// 0098e3a0  FUN_0098e3a0

int FUN_0098e3a0(void)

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



// 0098e440  FUN_0098e440

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_0098e440(undefined4 *param_1)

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



// 0098e540  FUN_0098e540

void FUN_0098e540(undefined4 *param_1)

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



// 0098e630  FUN_0098e630

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Unable to track spacebase fully for stack */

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
      iVar8 = FUN_0098da80();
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



// 0098e730  FUN_0098e730

void FUN_0098e730(int param_1)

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
          cVar1 = FUN_0098e630();
        } while (cVar1 != '\0');
      }
    }
  } while (DVar2 != 0);
  return;
}



// 0098e790  FUN_0098e790

void FUN_0098e790(undefined4 param_1)

{
  int iVar1;
  undefined4 *local_8;
  undefined4 local_4;
  
  FUN_0098c110(0xf8);
  if (local_8 != (undefined4 *)0x0) {
    *local_8 = 0x80000000;
    local_8[1] = DAT_0195aeec;
    local_8[2] = param_1;
    iVar1 = DAT_0195aee0;
    FUN_00992850(local_8,local_4);
    SetEvent(*(HANDLE *)(iVar1 + 0xc));
  }
  return;
}



// 0098e7f0  FUN_0098e7f0

void FUN_0098e7f0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *local_8;
  undefined4 local_4;
  
  FUN_0098c110(0xf8);
  if (local_8 != (undefined4 *)0x0) {
    *local_8 = 0x40000000;
    local_8[1] = DAT_0195aeec;
    local_8[2] = param_1;
    local_8[3] = param_2;
    iVar1 = DAT_0195aee0;
    FUN_00992850(local_8,local_4);
    SetEvent(*(HANDLE *)(iVar1 + 0xc));
  }
  return;
}



// 0098e850  FUN_0098e850

void FUN_0098e850(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 in_stack_00000044;
  undefined4 in_stack_00000048;
  undefined4 *local_8;
  undefined4 local_4;
  
  FUN_0098c110(0x50);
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
    FUN_00992850(local_8,local_4);
    SetEvent(*(HANDLE *)(iVar1 + 0xc));
  }
  return;
}



// 0098e8f0  FUN_0098e8f0

void FUN_0098e8f0(undefined4 param_1,undefined4 param_2,undefined4 param_3,wchar_t *param_4)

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
  FUN_0098c110(uVar3 + 0x16);
  if (local_8 != (undefined4 *)0x0) {
    *local_8 = 8;
    local_8[1] = DAT_0195aeec;
    local_8[3] = param_1;
    local_8[4] = param_2;
    local_8[2] = param_3;
    *(short *)(local_8 + 5) = (short)uVar4;
    if ((short)uVar4 != 0) {
      FUN_0098da30(param_4,uVar3 - 1,(int)local_8 + 0x16);
      *(undefined1 *)(uVar3 + 0x15 + (int)local_8) = 0;
    }
    iVar1 = DAT_0195aee0;
    FUN_00992850(local_8,local_4);
    SetEvent(*(HANDLE *)(iVar1 + 0xc));
  }
  return;
}



// 0098e990  FUN_0098e990

void FUN_0098e990(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *local_8;
  undefined4 local_4;
  
  FUN_0098c110(0xf8);
  if (local_8 != (undefined4 *)0x0) {
    *local_8 = 2;
    local_8[1] = DAT_0195aeec;
    local_8[2] = param_1;
    local_8[3] = param_2;
    local_8[4] = param_3;
    iVar1 = DAT_0195aee0;
    FUN_00992850(local_8,local_4);
    SetEvent(*(HANDLE *)(iVar1 + 0xc));
  }
  return;
}



// 0098e9f0  FUN_0098e9f0

void FUN_0098e9f0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *local_8;
  undefined4 local_4;
  
  FUN_0098c110(0xf8);
  if (local_8 != (undefined4 *)0x0) {
    *local_8 = 0x2000;
    local_8[1] = DAT_0195aeec;
    local_8[2] = param_1;
    local_8[3] = param_2;
    local_8[4] = param_3;
    iVar1 = DAT_0195aee0;
    FUN_00992850(local_8,local_4);
    SetEvent(*(HANDLE *)(iVar1 + 0xc));
  }
  return;
}



// 0098ea50  FUN_0098ea50

void FUN_0098ea50(char param_1,undefined4 param_2,int param_3)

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
  FUN_0098c110(((uint)pcVar4 & 0xffff) + 0x12);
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
    FUN_00992850(local_8,local_4);
    SetEvent(*(HANDLE *)(iVar2 + 0xc));
  }
  if (param_1 == '\0') {
    thunk_FUN_009938a0(param_2);
  }
  else if (param_3 != 0) {
    FUN_00993810(param_3);
    return;
  }
  return;
}



// 0098eb20  FUN_0098eb20

void FUN_0098eb20(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *local_8;
  undefined4 local_4;
  
  FUN_0098c110(0xf8);
  if (local_8 != (undefined4 *)0x0) {
    *local_8 = 4;
    local_8[1] = DAT_0195aeec;
    local_8[2] = param_1;
    local_8[4] = param_2;
    local_8[3] = param_3;
    iVar1 = DAT_0195aee0;
    FUN_00992850(local_8,local_4);
    SetEvent(*(HANDLE *)(iVar1 + 0xc));
  }
  return;
}



// 0098eb80  FUN_0098eb80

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
      FUN_00992850(local_8,local_4);
      SetEvent(*(HANDLE *)(iVar1 + 0xc));
    }
  }
  return;
}



// 0098ec10  FUN_0098ec10

void FUN_0098ec10(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  undefined4 *local_8;
  undefined4 local_4;
  
  if ((param_2 & 0x40000000) == 0) {
    FUN_0098c110(0xf8);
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
      FUN_00992850(local_8,local_4);
      SetEvent(*(HANDLE *)(iVar1 + 0xc));
    }
  }
  return;
}



// 0098eca0  FUN_0098eca0

void FUN_0098eca0(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  undefined4 *local_8;
  undefined4 local_4;
  
  if ((param_2 & 0x40000000) == 0) {
    FUN_0098c110(0xf8);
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
      FUN_00992850(local_8,local_4);
      SetEvent(*(HANDLE *)(iVar1 + 0xc));
    }
  }
  return;
}



// 0098ed30  FUN_0098ed30

void FUN_0098ed30(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *local_8;
  undefined4 local_4;
  
  FUN_0098c110(0xf8);
  if (local_8 != (undefined4 *)0x0) {
    *local_8 = 0x80;
    local_8[1] = DAT_0195aeec;
    local_8[2] = param_1;
    local_8[3] = param_2;
    local_8[4] = param_3;
    iVar1 = DAT_0195aee0;
    FUN_00992850(local_8,local_4);
    SetEvent(*(HANDLE *)(iVar1 + 0xc));
  }
  return;
}



// 0098ed90  FUN_0098ed90

void FUN_0098ed90(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *local_8;
  undefined4 local_4;
  
  FUN_0098c110(0xf8);
  if (local_8 != (undefined4 *)0x0) {
    *local_8 = 0x1000;
    local_8[2] = param_1;
    local_8[3] = param_2;
    local_8[4] = param_3;
    local_8[5] = param_4;
    iVar1 = DAT_0195aee0;
    FUN_00992850(local_8,local_4);
    SetEvent(*(HANDLE *)(iVar1 + 0xc));
  }
  return;
}



// 0098edf0  FUN_0098edf0

void FUN_0098edf0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  undefined4 *local_8;
  undefined4 local_4;
  
  FUN_0098c110(0xf8);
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
    FUN_00992850(local_8,local_4);
    SetEvent(*(HANDLE *)(iVar1 + 0xc));
  }
  return;
}



// 0098ee70  FUN_0098ee70

void FUN_0098ee70(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  undefined4 *local_8;
  undefined4 local_4;
  
  FUN_0098c110(0xf8);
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
    FUN_00992850(local_8,local_4);
    SetEvent(*(HANDLE *)(iVar1 + 0xc));
  }
  return;
}



// 0098eef0  FUN_0098eef0

void FUN_0098eef0(undefined4 param_1,wchar_t *param_2)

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
    FUN_0098c110(uVar4 * 2 + 0xe);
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
      FUN_00992850(local_8,local_4);
      SetEvent(*(HANDLE *)(iVar1 + 0xc));
    }
  }
  return;
}



// 0098ef90  FUN_0098ef90

void FUN_0098ef90(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
  FUN_0098c110(((uint)pcVar4 & 0xffff) + 0x4e);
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
    FUN_00992850(local_8,local_4);
    SetEvent(*(HANDLE *)(iVar2 + 0xc));
  }
  return;
}



// 0098f070  FUN_0098f070

undefined4 FUN_0098f070(void)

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



// 0098f110  FUN_0098f110

void FUN_0098f110(void)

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



// 0098f190  FUN_0098f190

void FUN_0098f190(void)

{
  int iVar1;
  
  if (DAT_0195aee0 == 0) {
    iVar1 = FUN_009c7590(0xac,DAT_01106dd0);
    if (iVar1 != 0) {
      DAT_0195aee0 = FUN_0098f110();
      return;
    }
    DAT_0195aee0 = 0;
  }
  return;
}



// 0098f1d0  FUN_0098f1d0

char FUN_0098f1d0(void)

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
    FUN_00992640(DAT_01106e00,uVar3);
  }
  uVar3 = DAT_0195ae70;
  if (DAT_0195ae70 == 0) {
    uVar3 = 0x40000;
  }
  DAT_01106e04 = AK::MemoryMgr::CreatePool((void *)0x0,uVar3,0x40,1,0);
  if (DAT_01106e04 == -1) {
    return '\x02';
  }
  FUN_0098e0d0(4,0xffffffff,DAT_01106e04);
  thunk_FUN_00993580(DAT_01106e04);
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
  pvVar1 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,FUN_0098e730,in_ECX,0,(LPDWORD)0x0);
  *(HANDLE *)((int)in_ECX + 8) = pvVar1;
  return (pvVar1 == (HANDLE)0x0) + '\x01';
}



// 0098f330  FUN_0098f330

int FUN_0098f330(void)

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



// 0098f3c0  FUN_0098f3c0

int * FUN_0098f3c0(int param_1,int param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *in_ECX;
  
  puVar1 = (undefined4 *)*in_ECX;
  do {
    if (puVar1 == (undefined4 *)0x0) {
LAB_0098f3dd:
      piVar2 = (int *)FUN_0098f330();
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



// 0098f410  FUN_0098f410

void FUN_0098f410(int param_1)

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



// 0098f490  FUN_0098f490

void FUN_0098f490(void)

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



// 0098f600  FUN_0098f600

void FUN_0098f600(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x4c));
  FUN_0098f410(param_1);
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



// 0098f680  FUN_0098f680

undefined4 FUN_0098f680(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) != 0) {
    FUN_0098f490();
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



// 0098f6f0  FUN_0098f6f0

void FUN_0098f6f0(void)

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
    FUN_0098f680();
    FUN_00993900();
    FUN_00992680(DAT_01106e00);
    AK::MemoryMgr::DestroyPool(DAT_01106e00);
    AK::MemoryMgr::DestroyPool(DAT_01106e04);
  }
  return;
}



// 0098f7b0  FUN_0098f7b0

void FUN_0098f7b0(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00f63044;
  in_ECX[1] = &PTR_LAB_00f63040;
  FUN_0098f6f0();
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x24));
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x1e));
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x13));
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xd));
  in_ECX[1] = &PTR_LAB_00f62e0c;
  return;
}



// 0098f800  FUN_0098f800

void FUN_0098f800(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00f63044;
  in_ECX[1] = &PTR_LAB_00f63040;
  FUN_0098f6f0();
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x24));
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x1e));
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x13));
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xd));
  in_ECX[1] = &PTR_LAB_00f62e0c;
  if ((param_1 & 1) != 0) {
    FUN_009c7610();
  }
  return;
}



// 0098fa00  FUN_0098fa00

void FUN_0098fa00(void)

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



// 0098fa40  w_QueryPerformanceCounter

void w_QueryPerformanceCounter(void)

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



// 0098fa70  FUN_0098fa70

undefined4 FUN_0098fa70(void)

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
    iVar2 = FUN_00992b20(&local_3c,4);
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



// 0098faf0  FUN_0098faf0

undefined4 FUN_0098faf0(undefined2 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int in_ECX;
  
  *param_1 = (short)param_2;
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 4));
  uVar1 = FUN_00992b20(param_1,param_2);
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 4));
  return uVar1;
}



// 0098fb60  FUN_0098fb60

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
      FUN_00995ca0(local_20);
      (**(code **)(*local_38 + 8))();
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 4));
  return;
}



// 0098fbf0  FUN_0098fbf0

void FUN_0098fbf0(void)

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



// 0098fc70  FUN_0098fc70

void FUN_0098fc70(void)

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



// 0098fcc0  FUN_0098fcc0

undefined4 FUN_0098fcc0(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x34) == 0) {
    return 0xffffffff;
  }
  return *(undefined4 *)(*(int *)(in_ECX + 0x34) + 0xd0);
}



// 0098fd90  FUN_0098fd90

undefined4 FUN_0098fd90(int param_1,undefined4 param_2,long param_3)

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



// 0098ffe0  FUN_0098ffe0

void FUN_0098ffe0(void)

{
  int iVar1;
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x7c) = 0;
  *(undefined4 *)(in_ECX + 0x80) = 0;
  iVar1 = FUN_00992a30();
  if (iVar1 == 1) {
    iVar1 = FUN_0098fd90(0x20,0xffffffff,DAT_01106dd4);
    if (iVar1 == 1) {
      FUN_0098fd90(0x20,0xffffffff,DAT_01106dd4);
    }
  }
  return;
}



// 00990030  FUN_00990030

void FUN_00990030(void *param_1)

{
  undefined4 uVar1;
  
  if (*(int *)((int)param_1 + 0x34) == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = *(undefined4 *)(*(int *)((int)param_1 + 0x34) + 0xd0);
  }
  FUN_0098eca0(*(undefined4 *)((int)param_1 + 0x28),
               *(undefined4 *)(*(int *)((int)param_1 + 8) + 0xc),uVar1,
               *(undefined4 *)((int)param_1 + 0x18),*(undefined4 *)((int)param_1 + 0x1c),
               *(undefined4 *)((int)param_1 + 0x20),*(undefined4 *)((int)param_1 + 0x24));
  (**(code **)(**(int **)((int)param_1 + 8) + 0x1c))(param_1);
  if (*(int *)((int)param_1 + 0x28) != 0) {
    FUN_00995ca0(*(int *)((int)param_1 + 0x28));
  }
  (**(code **)(**(int **)((int)param_1 + 8) + 8))();
  (*(code *)**(undefined4 **)((int)param_1 + 4))(1);
  AK::MemoryMgr::Free(DAT_01106dd8,param_1);
  return;
}



// 009900c0  FUN_009900c0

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
  FUN_0098e850(*(undefined4 *)(param_1 + 0x28),uVar1,*(undefined4 *)(param_1 + 0x18),
               *(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x20),
               *(undefined4 *)(param_1 + 0x24),8);
  uStack_34 = *(undefined4 *)(param_1 + 0x28);
  uStack_38 = 0x990139;
  FUN_00995ca0();
  return;
}



// 00990150  FUN_00990150

void FUN_00990150(int param_1,int param_2,char param_3)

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
    FUN_0098e850(*(undefined4 *)(param_1 + 0x28),uVar2,*(undefined4 *)(param_1 + 0x18),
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
    cVar1 = FUN_009a88f0();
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
  FUN_0098e850(*(undefined4 *)(param_1 + 0x28),uVar2,*(undefined4 *)(param_1 + 0x18),
               *(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x20),
               *(undefined4 *)(param_1 + 0x24),param_2);
  return;
}



// 00990270  FUN_00990270

undefined4 FUN_00990270(int param_1)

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



// 009902b0  FUN_009902b0

void FUN_009902b0(undefined4 param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  
  for (puVar1 = *(undefined4 **)(in_ECX + 0x38); puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)*puVar1) {
    if (*(int *)(*(int *)(puVar1[2] + 8) + 0x14) == 0x5011) {
      FUN_009a8950(param_1);
    }
  }
  for (puVar1 = *(undefined4 **)(in_ECX + 0x58); puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)*puVar1) {
    if (*(int *)(*(int *)(puVar1[2] + 8) + 0x14) == 0x5011) {
      FUN_009a8950(param_1);
    }
  }
  return;
}



// 00990310  FUN_00990310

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



// 00990340  FUN_00990340

void FUN_00990340(byte param_1)

{
  FUN_0098fc70();
  if ((param_1 & 1) != 0) {
    FUN_009c7610();
  }
  return;
}



// 00990360  FUN_00990360

undefined4 FUN_00990360(void)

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



// 00990430  w_DeleteCriticalSection

void w_DeleteCriticalSection(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f6309c;
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 1));
  *in_ECX = &PTR_LAB_00f62e0c;
  return;
}



// 009904c0  FUN_009904c0

undefined4 FUN_009904c0(uint param_1,undefined4 *param_2)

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



// 009905c0  FUN_009905c0

void FUN_009905c0(void)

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



// 009905f0  FUN_009905f0

void FUN_009905f0(undefined4 param_1,int *param_2,int *param_3,int *param_4)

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



// 00990660  FUN_00990660

void FUN_00990660(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f6309c;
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



// 009906d0  FUN_009906d0

void FUN_009906d0(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f6309c;
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 1));
  *in_ECX = &PTR_LAB_00f62e0c;
  if ((param_1 & 1) != 0) {
    FUN_009c7610();
  }
  return;
}



// 00990710  FUN_00990710

void FUN_00990710(void)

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
    FUN_00990150(uVar2,0xc,0);
    FUN_00990030(uVar2);
    puVar1 = *(undefined4 **)(in_ECX + 0x38);
  }
  return;
}



// 00990780  FUN_00990780

void FUN_00990780(void *param_1)

{
  undefined4 uVar1;
  void *pvVar2;
  uint uVar3;
  int iVar4;
  int in_ECX;
  uint uVar5;
  
  pvVar2 = param_1;
  FUN_00994f00(*(undefined4 *)((int)param_1 + 0x28));
  (**(code **)(**(int **)((int)pvVar2 + 8) + 4))();
  uVar3 = FUN_009a9800();
  uVar5 = uVar3 >> 10;
  *(uint *)((int)pvVar2 + 0xc) = *(int *)(in_ECX + 0x78) + uVar5;
  *(uint *)((int)pvVar2 + 0x10) = uVar3 + uVar5 * -0x400;
  if (uVar5 == 0) {
    FUN_00990030(pvVar2);
    return;
  }
  iVar4 = FUN_009904c0(*(undefined4 *)((int)pvVar2 + 0xc),&param_1);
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
  iVar4 = FUN_009a9800(*(undefined4 *)((int)pvVar2 + 0x18),*(undefined4 *)((int)pvVar2 + 0x1c),
                       *(undefined4 *)((int)pvVar2 + 0x20),*(undefined4 *)((int)pvVar2 + 0x24));
  FUN_0098ec10(*(undefined4 *)((int)pvVar2 + 0x28),uVar1,param_1,(iVar4 * 1000) / 48000);
  FUN_00990150(pvVar2,0xb,0);
  return;
}



// 009908a0  FUN_009908a0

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
  uVar2 = FUN_009904c0();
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
  FUN_0098e850(*(undefined4 *)(iVar1 + 0x28),uVar3,*(undefined4 *)(iVar1 + 0x18),
               *(undefined4 *)(iVar1 + 0x1c),*(undefined4 *)(iVar1 + 0x20),
               *(undefined4 *)(iVar1 + 0x24),3);
  return uVar2;
}



// 00990940  FUN_00990940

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
  uVar2 = FUN_009904c0();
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
  FUN_0098e850(*(undefined4 *)(iVar1 + 0x28),uVar3,*(undefined4 *)(iVar1 + 0x18),
               *(undefined4 *)(iVar1 + 0x1c),*(undefined4 *)(iVar1 + 0x20),
               *(undefined4 *)(iVar1 + 0x24),4);
  return uVar2;
}



// 009909e0  FUN_009909e0

void FUN_009909e0(void)

{
  void *pvVar1;
  int *piVar2;
  int in_ECX;
  int *piVar3;
  
  if ((*(int *)(in_ECX + 0x68) != 0) && (*(int **)(in_ECX + 0x58) != (int *)0x0)) {
    piVar3 = *(int **)(in_ECX + 0x58);
    do {
      pvVar1 = (void *)piVar3[2];
      FUN_00990150(pvVar1,0xd,1);
      FUN_00995ca0(*(undefined4 *)((int)pvVar1 + 0x28));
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



// 00990a80  FUN_00990a80

void FUN_00990a80(void)

{
  void *pvVar1;
  int *piVar2;
  int in_ECX;
  int *piVar3;
  
  if ((*(int *)(in_ECX + 0x48) != 0) && (*(int **)(in_ECX + 0x38) != (int *)0x0)) {
    piVar3 = *(int **)(in_ECX + 0x38);
    do {
      pvVar1 = (void *)piVar3[2];
      FUN_00990150(pvVar1,0xd,0);
      FUN_00995ca0(*(undefined4 *)((int)pvVar1 + 0x28));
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



// 00990b20  FUN_00990b20

undefined4 FUN_00990b20(int param_1)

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
      FUN_00990150(pvVar1,0xd,0);
      FUN_00995ca0(*(undefined4 *)((int)pvVar1 + 0x28));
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
      FUN_00990150(pvVar1,0xd,1);
      FUN_00995ca0(*(undefined4 *)((int)pvVar1 + 0x28));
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



// 00990c70  FUN_00990c70

undefined4 FUN_00990c70(int param_1)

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
      FUN_009908a0(*(undefined4 *)(iVar3 + 0x10),puVar4[2],0);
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



// 00990d00  FUN_00990d00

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



// 00990d80  FUN_00990d80

void FUN_00990d80(int param_1)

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
      FUN_00990150(pvVar1,0xd,0);
      FUN_00995ca0(*(undefined4 *)((int)pvVar1 + 0x28));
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
      FUN_00990150(pvVar1,0xd,1);
      FUN_00995ca0(*(undefined4 *)((int)pvVar1 + 0x28));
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



// 00990ec0  FUN_00990ec0

void FUN_00990ec0(int param_1)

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
        FUN_00990150(pvVar1,0xc,0);
        FUN_00995ca0(*(undefined4 *)((int)pvVar1 + 0x28));
        bVar3 = false;
      }
      else {
        FUN_00990150(pvVar1,0xd,0);
        FUN_00995ca0(*(undefined4 *)((int)pvVar1 + 0x28));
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
        FUN_00990150(pvVar1,0xc,1);
        FUN_00995ca0(*(undefined4 *)((int)pvVar1 + 0x28));
        bVar3 = false;
      }
      else {
        FUN_00990150(pvVar1,0xd,1);
        FUN_00995ca0(*(undefined4 *)((int)pvVar1 + 0x28));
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



// 00991060  FUN_00991060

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
    piVar4 = (int *)FUN_0098ca80(*(int *)(param_1 + 0x10));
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



// 00991130  FUN_00991130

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
    piVar2 = (int *)FUN_0098ca80(param_2);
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



// 009911b0  FUN_009911b0

undefined4 FUN_009911b0(int param_1)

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
        FUN_009908a0(*(undefined4 *)(iVar2 + 0x10),iVar1,iVar7);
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



// 009912a0  FUN_009912a0

undefined4 FUN_009912a0(void *param_1)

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
        FUN_00990150(param_1,0xd,1);
        FUN_00995ca0(*(undefined4 *)((int)param_1 + 0x28));
        FUN_009905f0(local_8,param_1,in_ECX + 0x58,puVar1,puVar2);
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
      FUN_00990150(param_1,0xd,0);
      FUN_00995ca0(*(undefined4 *)((int)param_1 + 0x28));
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



// 009913b0  FUN_009913b0

undefined4 FUN_009913b0(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) != 0) {
    FUN_009905c0();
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



// 00991420  FUN_00991420

void FUN_00991420(void)

{
  FUN_0098fbf0();
  FUN_0098fb60();
  FUN_009909e0();
  FUN_00990a80();
  FUN_00992ac0();
  FUN_009913b0();
  FUN_009913b0();
  return;
}



// 00991460  FUN_00991460

undefined4 FUN_00991460(void)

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
      puVar1 = (ushort *)FUN_009928f0(&local_8);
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
          FUN_0098eb80(*(undefined4 *)(puVar1 + 0xe),*(undefined4 *)(*(int *)(puVar1 + 2) + 0xc),
                       *(undefined4 *)(puVar1 + 4),*(undefined4 *)(puVar1 + 6),
                       *(undefined4 *)(puVar1 + 8),*(undefined4 *)(puVar1 + 10),
                       *(undefined4 *)(puVar1 + 0xc));
          puVar4 = (undefined4 *)FUN_009a16f0(*(undefined4 *)(puVar1 + 4));
          piVar6 = *(int **)(*(int *)(puVar1 + 2) + 0x14);
          if (piVar6 != *(int **)(*(int *)(puVar1 + 2) + 0x18)) {
            do {
              iVar5 = *piVar6;
              if ((*(byte *)(iVar5 + 0x14) & 1) == 0) {
                puVar2 = (undefined4 *)FUN_009c7590(0x38,DAT_01106dd8);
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
                    FUN_00990780(puVar2);
                  }
                }
              }
              else if (puVar4 == (undefined4 *)0x0) {
                FUN_0098df10(L"Action not executed: ",L"Invalid or non-registered game object");
              }
              else {
                puVar2 = (undefined4 *)FUN_009c7590(0x38,DAT_01106dd8);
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
          FUN_00995ca0(*(undefined4 *)(puVar1 + 0xe));
          (**(code **)(**(int **)(puVar1 + 2) + 8))();
          break;
        case 2:
          if (*(int *)(puVar1 + 6) == -1) {
            FUN_009a4e30(*(undefined4 *)(puVar1 + 2),*(undefined4 *)(puVar1 + 4),0);
          }
          else {
            puVar4 = (undefined4 *)FUN_009a16f0(*(int *)(puVar1 + 6));
            if (puVar4 != (undefined4 *)0x0) {
              FUN_009a4e30(*(undefined4 *)(puVar1 + 2),*(undefined4 *)(puVar1 + 4),puVar4);
              goto LAB_00991898;
            }
          }
          break;
        case 3:
          FUN_0099dea0(*(undefined4 *)(puVar1 + 2),*(undefined4 *)(puVar1 + 4),(char)puVar1[6]);
          break;
        case 4:
          puVar4 = (undefined4 *)FUN_009a16f0(*(undefined4 *)(puVar1 + 2));
          if (puVar4 != (undefined4 *)0x0) {
            FUN_009a39c0(*(undefined4 *)(puVar1 + 4),*(undefined4 *)(puVar1 + 6),puVar4);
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
          FUN_009a1750(*(undefined4 *)(puVar1 + 2),*(undefined4 *)(puVar1 + 4));
          break;
        case 6:
          if (*(int *)(puVar1 + 2) == -1) {
            FUN_009a0b70();
          }
          else {
            FUN_009a1810(*(int *)(puVar1 + 2));
          }
          break;
        case 7:
          FUN_009a18a0(*(undefined4 *)(puVar1 + 2),puVar1 + 4,*(undefined4 *)(puVar1 + 0x16));
          break;
        case 8:
          FUN_009a18e0(*(undefined4 *)(puVar1 + 2),*(undefined4 *)(puVar1 + 4));
          break;
        case 9:
          FUN_009cb9c0(*(undefined4 *)(puVar1 + 2),puVar1 + 4);
          break;
        case 10:
          if (*(char *)((int)puVar1 + 9) == '\0') {
            puVar3 = (ushort *)0x0;
          }
          else {
            puVar3 = puVar1 + 6;
          }
          FUN_009cbb40(*(undefined4 *)(puVar1 + 2),(char)puVar1[4],puVar3);
          break;
        case 0xb:
          FUN_009a1980(*(undefined4 *)(puVar1 + 2),puVar1 + 6,*(undefined4 *)(puVar1 + 4));
          break;
        case 0xc:
          FUN_009a19e0(*(undefined4 *)(puVar1 + 2),*(undefined4 *)(puVar1 + 4));
          break;
        case 0xd:
          FUN_00993fa0(*(undefined4 *)(puVar1 + 2),*(undefined4 *)(puVar1 + 4));
          break;
        case 0xe:
          FUN_00994010(*(undefined4 *)(puVar1 + 2),(char)puVar1[4]);
          break;
        case 0xf:
          FUN_009a1a40(*(undefined4 *)(puVar1 + 2),*(undefined4 *)(puVar1 + 4),
                       *(undefined4 *)(puVar1 + 6),*(undefined4 *)(puVar1 + 8));
          break;
        case 0x10:
          if (*(int *)(puVar1 + 2) == -1) {
            FUN_009a3be0(0);
          }
          else {
            puVar4 = (undefined4 *)FUN_009a16f0(*(int *)(puVar1 + 2));
            if (puVar4 != (undefined4 *)0x0) {
              FUN_009a3be0(puVar4);
              goto LAB_00991898;
            }
          }
          break;
        case 0x11:
          if (*(int *)(puVar1 + 2) == -1) {
            FUN_009a4a10(0);
          }
          else {
            puVar4 = (undefined4 *)FUN_009a16f0(*(int *)(puVar1 + 2));
            if (puVar4 != (undefined4 *)0x0) {
              FUN_009a4a10(puVar4);
              goto LAB_00991898;
            }
          }
        }
        local_c = local_c + *local_4;
        puVar1 = (ushort *)((int)puVar1 + (uint)*puVar1);
      } while ((local_c < local_8) && (!bVar7));
      EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 4));
      FUN_00992720(local_c);
    } while (!bVar7);
    LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 4));
  }
  return 1;
}



// 00991970  FUN_00991970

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



// 00991aa0  FUN_00991aa0

undefined4 FUN_00991aa0(int param_1,int param_2)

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
         (cVar5 = FUN_00991130(param_1,*(undefined4 *)(iVar2 + 0x10)), cVar5 != '\0')) &&
        ((param_2 == 0 || (*(int *)(iVar1 + 0x34) == param_2)))) &&
       ((*(int *)(iVar2 + 0x14) == 0x5011 &&
        (cVar5 = FUN_009a8dd0(param_1,*(undefined4 *)(iVar1 + 0x34),iVar1), cVar5 != '\0')))) {
      FUN_00990150(iVar1,0xd,0);
      FUN_00995ca0(*(undefined4 *)(iVar1 + 0x28));
      puVar6 = (undefined4 *)FUN_009905f0(local_8,iVar1,in_ECX + 0x38,puVar3,puVar6);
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
         (cVar5 = FUN_00991130(param_1,*(undefined4 *)(iVar2 + 0x10)), cVar5 != '\0')) &&
        ((param_2 == 0 || (*(int *)(iVar1 + 0x34) == param_2)))) &&
       ((*(int *)(iVar2 + 0x14) == 0x5011 &&
        (cVar5 = FUN_009a8dd0(param_1,*(undefined4 *)(iVar1 + 0x34),iVar1), cVar5 != '\0')))) {
      FUN_00990150(iVar1,0xd,1);
      FUN_00995ca0(*(undefined4 *)(iVar1 + 0x28));
      puVar6 = (undefined4 *)FUN_009905f0(local_8,iVar1,in_ECX + 0x58,puVar3,puVar6);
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



// 00991c00  FUN_00991c00

undefined4 FUN_00991c00(int param_1,int param_2)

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
        (cVar3 = FUN_00991130(param_1,*(undefined4 *)(iVar2 + 0x10)), cVar3 != '\0')) &&
       (((param_2 == 0 || (*(int *)((int)pvVar1 + 0x34) == param_2)) &&
        (*(int *)(iVar2 + 0x14) != 0x50100)))) {
      FUN_00990150(pvVar1,0xd,0);
      FUN_00995ca0(*(undefined4 *)((int)pvVar1 + 0x28));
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
           (cVar3 = FUN_00991130(param_1,*(undefined4 *)(iVar2 + 0x10)), cVar3 != '\0')) &&
          ((param_2 == 0 || (*(int *)((int)pvVar1 + 0x34) == param_2)))) &&
         (*(int *)(iVar2 + 0x14) != 0x50100)) {
        FUN_00990150(pvVar1,0xd,1);
        FUN_00995ca0(*(undefined4 *)((int)pvVar1 + 0x28));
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



// 00991db0  FUN_00991db0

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



// 00991ed0  FUN_00991ed0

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
      FUN_00990150(iVar1,0xd,0);
      FUN_00995ca0(*(undefined4 *)(iVar1 + 0x28));
      puVar5 = (undefined4 *)FUN_009905f0(local_8,iVar1,in_ECX + 0x38,puVar2,puVar5);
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
      FUN_00990150(iVar1,0xd,1);
      FUN_00995ca0(*(undefined4 *)(iVar1 + 0x28));
      puVar5 = (undefined4 *)FUN_009905f0(local_8,iVar1,in_ECX + 0x58,puVar2,puVar5);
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



// 00991fe0  FUN_00991fe0

undefined4 FUN_00991fe0(int param_1,int param_2,char param_3)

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
    if (((param_1 == 0) || (cVar5 = FUN_00991130(param_1,puVar3[1]), cVar5 != '\0')) &&
       ((param_2 == 0 || (*(int *)(iVar1 + 0x34) == param_2)))) {
      if ((param_3 == '\0') && (*(int *)(iVar1 + 0x30) != 0)) {
        *(int *)(iVar1 + 0x30) = *(int *)(iVar1 + 0x30) + -1;
        puVar2 = (undefined4 *)*puVar3;
        puVar4 = puVar3;
      }
      else {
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
      }
    }
    else {
      puVar2 = (undefined4 *)*puVar3;
      puVar4 = puVar3;
    }
  }
  return 1;
}



// 00992080  FUN_00992080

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



// 009920f0  FUN_009920f0

undefined4 FUN_009920f0(int param_1,undefined4 param_2,char param_3)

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
       (cVar5 = FUN_00991060(*(undefined4 *)(iVar1 + 8),param_2), cVar5 == '\0')) {
      if ((param_3 != '\0') || (*(int *)(iVar1 + 0x30) == 0)) {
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
        goto joined_r0x009920fc;
      }
      *(int *)(iVar1 + 0x30) = *(int *)(iVar1 + 0x30) + -1;
    }
    puVar2 = (undefined4 *)*puVar3;
    puVar4 = puVar3;
  } while( true );
}



// 00992180  FUN_00992180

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



// 009921e0  FUN_009921e0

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
      FUN_00990150(pvVar1,0xd,0);
      FUN_00995ca0(*(undefined4 *)((int)pvVar1 + 0x28));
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



// 009922a0  FUN_009922a0

undefined4 FUN_009922a0(undefined4 param_1)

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
    cVar5 = FUN_00991130(param_1,puVar3[1]);
    if (cVar5 == '\0') {
      puVar2 = (undefined4 *)*puVar3;
      puVar4 = puVar3;
    }
    else {
      pvVar1 = (void *)puVar3[2];
      FUN_00990150(pvVar1,0xd,1);
      FUN_00995ca0(*(undefined4 *)((int)pvVar1 + 0x28));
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



// 009923f0  FUN_009923f0

void FUN_009923f0(void)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  LARGE_INTEGER local_8;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195ae80);
  QueryPerformanceCounter((LARGE_INTEGER *)&DAT_0195aed8);
  FUN_00991460();
  iVar1 = FUN_009c8d70();
  while (iVar1 != 0) {
    FUN_00990710();
    if (DAT_0195ae78 != (code *)0x0) {
      (*DAT_0195ae78)();
    }
    iVar2 = *(int *)(DAT_0195ae30 + 0x78) + 1;
    FUN_009a03b0(iVar2);
    FUN_0099ee30(iVar2);
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195ae80);
    w_EnterCriticalSection();
    FUN_0099bdb0();
    w_LeaveCriticalSection();
    iVar1 = FUN_009caf50(iVar1);
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195ae80);
    w_EnterCriticalSection();
    FUN_0099c340();
    w_LeaveCriticalSection();
    *(int *)(DAT_0195ae30 + 0x78) = *(int *)(DAT_0195ae30 + 0x78) + 1;
    DAT_0195aeec = FUN_009899f6();
  }
  QueryPerformanceCounter(&local_8);
  bVar3 = CARRY4(DAT_0195aed0,local_8.s.LowPart - DAT_0195aed8);
  DAT_0195aed0 = DAT_0195aed0 + (local_8.s.LowPart - DAT_0195aed8);
  DAT_0195aed4 = DAT_0195aed4 +
                 ((local_8.s.HighPart - DAT_0195aedc) - (uint)(local_8.s.LowPart < DAT_0195aed8)) +
                 (uint)bVar3;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195ae80);
  FUN_009a79f0();
  return;
}



// 00992530  FUN_00992530

undefined4 FUN_00992530(int param_1)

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
  FUN_009c7eb0();
  DVar2 = 0;
  bVar1 = false;
  do {
    DVar2 = WaitForMultipleObjects(2,&local_8,0,DVar2);
    if (DVar2 == 0) {
LAB_0099258b:
      FUN_009923f0();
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



// 009925b0  FUN_009925b0

void FUN_009925b0(void)

{
  HANDLE pvVar1;
  LPVOID in_ECX;
  
  pvVar1 = CreateEventW((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCWSTR)0x0);
  *(HANDLE *)((int)in_ECX + 0x84) = pvVar1;
  pvVar1 = CreateEventW((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCWSTR)0x0);
  *(HANDLE *)((int)in_ECX + 0x88) = pvVar1;
  DAT_0195aee4 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,FUN_00992530,in_ECX,4,(LPDWORD)0x0);
  SetThreadPriority(DAT_0195aee4,DAT_0195afc8);
  if (DAT_0195afcc != 0) {
    SetThreadAffinityMask(DAT_0195aee4,DAT_0195afcc);
  }
  ResumeThread(DAT_0195aee4);
  return;
}



// 00992640  FUN_00992640

void FUN_00992640(long param_1,ulong param_2)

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



// 00992680  FUN_00992680

void FUN_00992680(long param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
    AK::MemoryMgr::Free(param_1,*(void **)(in_ECX + 8));
    *(undefined4 *)(in_ECX + 8) = 0;
  }
  return;
}



// 009926b0  FUN_009926b0

uint FUN_009926b0(int param_1)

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



// 00992720  FUN_00992720

void FUN_00992720(int param_1)

{
  int in_ECX;
  
  *(int *)(in_ECX + 0x10) = *(int *)(in_ECX + 0x10) + param_1;
  return;
}



// 009927c0  FUN_009927c0

undefined4 FUN_009927c0(int param_1)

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



// 00992850  FUN_00992850

void FUN_00992850(int param_1,int param_2)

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



// 009928b0  FUN_009928b0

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



// 009928f0  FUN_009928f0

int FUN_009928f0(int *param_1)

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



// 00992940  FUN_00992940

undefined4 FUN_00992940(void)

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



// 00992980  FUN_00992980

uint FUN_00992980(void)

{
  char cVar1;
  uint *in_ECX;
  uint uVar2;
  
  uVar2 = (int)(in_ECX[2] - in_ECX[1]) >> 3;
  if (*in_ECX <= uVar2) {
    cVar1 = FUN_009927c0(8);
    if ((cVar1 == '\0') || (*in_ECX <= uVar2)) {
      return 0;
    }
  }
  uVar2 = in_ECX[2];
  in_ECX[2] = uVar2 + 8;
  return uVar2;
}



// 009929c0  FUN_009929c0

int FUN_009929c0(int param_1)

{
  char cVar1;
  undefined4 *puVar2;
  uint *in_ECX;
  uint uVar3;
  
  uVar3 = (int)(in_ECX[2] - in_ECX[1]) >> 3;
  if ((*in_ECX <= uVar3) && ((cVar1 = FUN_009927c0(8), cVar1 == '\0' || (*in_ECX <= uVar3)))) {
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



// 00992a30  FUN_00992a30

undefined4 FUN_00992a30(void)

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
    if ((*in_ECX <= uVar5) && ((cVar2 = FUN_009927c0(8), cVar2 == '\0' || (*in_ECX <= uVar5))))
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



// 00992ac0  FUN_00992ac0

void FUN_00992ac0(void)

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



// 00992b20  FUN_00992b20

undefined4 FUN_00992b20(undefined4 *param_1,uint param_2)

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
      puVar2 = (undefined4 *)FUN_009929c0(uVar3);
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



// 00992c10  FUN_00992c10

void FUN_00992c10(void)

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



// 00992c40  FUN_00992c40

void FUN_00992c40(void)

{
  return;
}



// 00992c50  FUN_00992c50

undefined4 FUN_00992c50(undefined4 param_1)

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



// 00992c90  FUN_00992c90

void FUN_00992c90(void)

{
  undefined4 *in_ECX;
  
  in_ECX[2] = 0;
  in_ECX[1] = *in_ECX;
  in_ECX[6] = 0;
  return;
}



// 00992ca0  FUN_00992ca0

undefined4 FUN_00992ca0(void)

{
  undefined4 *in_ECX;
  
  if ((void *)*in_ECX != (void *)0x0) {
    AK::MemoryMgr::Free(DAT_01106dd8,(void *)*in_ECX);
    *in_ECX = 0;
  }
  in_ECX[1] = 0;
  return 1;
}



// 00992cd0  FUN_00992cd0

undefined4 FUN_00992cd0(float param_1,char param_2)

{
  int in_ECX;
  
  if (((0.0 <= param_1) && (-1 < param_2)) && (param_2 < 'e')) {
    *(char *)(in_ECX + 0x24) = param_2;
    *(float *)(in_ECX + 0x20) = param_1;
    return 1;
  }
  return 0x1f;
}



// 00992d10  FUN_00992d10

int FUN_00992d10(undefined4 param_1)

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



// 00992df0  FUN_00992df0

undefined4 FUN_00992df0(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x18) = param_1;
  *(undefined4 *)(in_ECX + 8) = param_2;
  return 1;
}



// 00992e10  FUN_00992e10

int FUN_00992e10(undefined4 param_1)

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



// 00992f10  FUN_00992f10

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



// 00992f40  FUN_00992f40

void FUN_00992f40(void)

{
  int in_ECX;
  
  if (*(void **)(in_ECX + 0x14) != (void *)0x0) {
    AK::MemoryMgr::Free(DAT_01106dd8,*(void **)(in_ECX + 0x14));
    *(undefined4 *)(in_ECX + 0x14) = 0;
  }
  return;
}



// 00992f70  FUN_00992f70

int FUN_00992f70(undefined4 *param_1,uint param_2,uint *param_3)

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



// 00993190  FUN_00993190

int FUN_00993190(undefined4 param_1,int param_2)

{
  int iVar1;
  int local_4;
  
  local_4 = 0;
  iVar1 = FUN_00992f70(param_1,param_2,&local_4);
  if ((iVar1 == 1) && (param_2 != local_4)) {
    iVar1 = 0x38;
  }
  return iVar1;
}



// 009931d0  FUN_009931d0

uint FUN_009931d0(uint param_1,uint *param_2)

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



// 00993340  FUN_00993340

int FUN_00993340(uint param_1)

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
  iVar3 = FUN_00992f70(pvVar2,uVar1,&param_1);
  if ((iVar3 == 1) && (param_1 == uVar1)) {
    return *(int *)(in_ECX + 0x14);
  }
  AK::MemoryMgr::Free(DAT_01106dd8,*(void **)(in_ECX + 0x14));
  return 0;
}



// 009934f0  FUN_009934f0

int FUN_009934f0(uint param_1,ushort *param_2)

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



// 00993580  FUN_00993580

undefined4 FUN_00993580(undefined4 param_1)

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



// 00993640  FUN_00993640

void FUN_00993640(void)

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



// 00993730  FUN_00993730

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
  FUN_009934f0(iVar2,param_1);
  return;
}



// 00993760  thunk_FUN_00993580
// (thunk/external - skipped)

// 00993770  FUN_00993770

void FUN_00993770(undefined4 param_1,char *param_2)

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



// 00993810  FUN_00993810

undefined4 FUN_00993810(undefined4 *param_1)

{
  int in_ECX;
  
  *param_1 = *(undefined4 *)(in_ECX + 4 + ((uint)param_1[1] % 0x1f) * 4);
  *(undefined4 **)(in_ECX + 4 + ((uint)param_1[1] % 0x1f) * 4) = param_1;
  *(int *)(in_ECX + 0x80) = *(int *)(in_ECX + 0x80) + 1;
  return 1;
}



// 00993840  FUN_00993840

void FUN_00993840(void)

{
  int *in_ECX;
  
  if (*in_ECX != -1) {
    FUN_00993640();
    *in_ECX = -1;
  }
  return;
}



// 009938a0  FUN_009938a0

void FUN_009938a0(uint param_1)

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



// 00993900  FUN_00993900

void FUN_00993900(void)

{
  int *in_ECX;
  
  if (*in_ECX != -1) {
    FUN_00993640();
    *in_ECX = -1;
  }
  return;
}



// 00993920  thunk_FUN_009938a0
// (thunk/external - skipped)

// 009939c0  FUN_009939c0

int FUN_009939c0(undefined4 param_1)

{
  int iVar1;
  
  if (((DAT_0195ae2c == 0) || (*(int *)(DAT_0195ae2c + 0x300) == 0)) ||
     (iVar1 = FUN_00993730(param_1), iVar1 == -1)) {
    FUN_0098e790(0x44c);
    FUN_0098df10(L"Unknown Environment name : ",param_1);
    return -1;
  }
  return iVar1;
}



// 00993a10  FUN_00993a10

float10 FUN_00993a10(float param_1)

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
                fVar6 = (float10)FUN_009a65f0((param_1 - *pfVar5) / (pfVar5[3] - *pfVar5),pfVar5[1],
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
    fVar6 = (float10)FUN_009a68f0();
    return fVar6;
  }
  if (in_ECX[2] == 2) {
    fVar6 = (float10)FUN_009a6900();
    return fVar6;
  }
  return (float10)param_1;
}



// 00993b40  FUN_00993b40

undefined4 FUN_00993b40(void)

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



// 00993bb0  FUN_00993bb0

undefined4 FUN_00993bb0(int param_1,undefined4 param_2,long param_3)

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



// 00993e10  FUN_00993e10

void FUN_00993e10(void)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x30) = 0;
  *(undefined4 *)(in_ECX + 0x31) = 0;
  FUN_00993bb0(0x10,0xffffffff,DAT_01106dd4);
  return;
}



// 00993e90  FUN_00993e90

undefined4 FUN_00993e90(int param_1,undefined4 *param_2,undefined4 *param_3)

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



// 00993ef0  FUN_00993ef0

undefined4 FUN_00993ef0(int param_1,int param_2,int param_3)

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
  FUN_0099a9a0(param_1,param_2,param_3);
  return 1;
}



// 00993fa0  FUN_00993fa0

undefined4 FUN_00993fa0(int param_1,undefined4 param_2)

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



// 00993fe0  FUN_00993fe0

float10 FUN_00993fe0(int param_1)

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



// 00994010  FUN_00994010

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



// 00994050  FUN_00994050

undefined4 FUN_00994050(int param_1)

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



// 00994080  FUN_00994080

float10 FUN_00994080(int param_1,int param_2,undefined4 param_3)

{
  int in_ECX;
  float10 fVar1;
  
  if (*(char *)(param_2 + param_1 * 2 + 0x31 + in_ECX) == '\0') {
    return (float10)0.0;
  }
  fVar1 = (float10)FUN_00993a10(param_3);
  return fVar1;
}



// 009940c0  FUN_009940c0

undefined4 FUN_009940c0(undefined4 *param_1,int param_2,undefined4 param_3)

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



// 00994170  FUN_00994170

undefined4 FUN_00994170(void)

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



// 009941c0  FUN_009941c0

undefined4 FUN_009941c0(void)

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



// 00994260  FUN_00994260

undefined4 FUN_00994260(int param_1)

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



// 00994360  FUN_00994360

void FUN_00994360(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  FUN_009940c0(param_4,param_3,param_5);
  return;
}



// 009943c0  FUN_009943c0

int FUN_009943c0(void)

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



// 00994430  FUN_00994430

uint FUN_00994430(void)

{
  uint uVar1;
  char cVar2;
  uint *in_ECX;
  
  uVar1 = (int)(in_ECX[2] - in_ECX[1]) / 0x1c;
  if (*in_ECX <= uVar1) {
    cVar2 = FUN_00994260(2);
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



// 00994490  FUN_00994490

void FUN_00994490(void)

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



// 009944f0  FUN_009944f0

undefined4 FUN_009944f0(int param_1)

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



// 009945a0  FUN_009945a0

undefined4
FUN_009945a0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,int param_6,int param_7)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  FUN_00993ef0(param_1,param_3,param_4);
  puVar1 = (undefined4 *)FUN_00994430();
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
  uVar2 = FUN_009940c0(param_6,param_7,param_5);
  FUN_0099a9e0(param_1,puVar1);
  return uVar2;
}



// 00994640  FUN_00994640

undefined4 FUN_00994640(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) != 0) {
    FUN_00994490();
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



// 009946b0  FUN_009946b0

undefined4 FUN_009946b0(void)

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
  FUN_00994640();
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



// 00994780  FUN_00994780

int FUN_00994780(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar2 = FUN_009944f0(param_1);
  if (iVar2 != 1) {
    return iVar2;
  }
  puVar3 = (undefined4 *)FUN_009943c0();
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 2;
    *puVar3 = param_1;
    puVar3[1] = param_2;
    *(undefined1 *)(puVar3 + 3) = 0;
    puVar3[4] = 0x3f800000;
    iVar2 = FUN_009cb750(&PTR_PTR_0110c808,param_2,piVar1);
    if ((iVar2 == 1) && ((int *)*piVar1 != (int *)0x0)) {
      iVar2 = (**(code **)(*(int *)*piVar1 + 8))(&PTR_PTR_0110c808,param_3,param_4);
      if (iVar2 == 1) {
        return 1;
      }
      (**(code **)(*(int *)*piVar1 + 0xc))(&PTR_PTR_0110c808);
      FUN_009944f0(param_1);
      return iVar2;
    }
    FUN_009944f0(param_1);
  }
  return 2;
}



// 009948d0  FUN_009948d0

undefined4 FUN_009948d0(int param_1,undefined4 param_2,long param_3)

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



// 00994a70  FUN_00994a70

void FUN_00994a70(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
    FUN_009a9b10();
    *in_ECX = 0;
  }
  return;
}



// 00994c00  FUN_00994c00

void FUN_00994c00(int *param_1,int *param_2)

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



// 00994cc0  TnT::CExecuteScriptRequest::vf00_dup

void TnT::CExecuteScriptRequest::vf00_dup(byte param_1)

{
  FUN_009a9970();
  if ((param_1 & 1) != 0) {
    thunk_FUN_00401f40();
  }
  return;
}



// 00994cf0  FUN_00994cf0

void FUN_00994cf0(int param_1)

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



// 00994d30  FUN_00994d30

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



// 00994d80  FUN_00994d80

void FUN_00994d80(int param_1,undefined1 *param_2,undefined1 *param_3)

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



// 00994de0  FUN_00994de0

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
        FUN_0098ef90(iVar1,puVar4[10],uVar2,puVar4[0xd],puVar4[0xe],puVar4[0xf],0x1b);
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



// 00994ea0  FUN_00994ea0

bool FUN_00994ea0(int param_1)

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



// 00994f00  FUN_00994f00

void FUN_00994f00(int param_1)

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



// 00994f50  FUN_00994f50

void FUN_00994f50(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
    FUN_009a9b10();
    *in_ECX = 0;
  }
  return;
}



// 00994f70  FUN_00994f70

void FUN_00994f70(int param_1)

{
  int *in_ECX;
  
  if (*in_ECX == 0) {
    *in_ECX = param_1;
    return;
  }
  FUN_009a9b10();
  *in_ECX = param_1;
  return;
}



// 00995040  FUN_00995040

undefined4 FUN_00995040(void)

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



// 00995080  FUN_00995080

undefined4 FUN_00995080(int param_1)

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
          FUN_009a9950();
        }
        puVar3 = (undefined4 *)(in_ECX[1] + iVar6);
        *puVar4 = *puVar3;
        puVar4[1] = puVar3[1];
        puVar4[2] = puVar3[2];
        puVar4[3] = puVar3[3];
        puVar4[4] = puVar3[4];
        FUN_009a9970();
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



// 00995190  FUN_00995190

undefined4 * FUN_00995190(undefined4 param_1)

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



// 00995200  FUN_00995200

undefined4 FUN_00995200(int param_1)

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
      FUN_00994c00(piVar2,piVar3);
      return 1;
    }
  }
  return 2;
}



// 00995280  FUN_00995280

uint FUN_00995280(void)

{
  uint uVar1;
  char cVar2;
  uint *in_ECX;
  
  uVar1 = (int)(in_ECX[2] - in_ECX[1]) / 0x14;
  if (*in_ECX <= uVar1) {
    cVar2 = FUN_00995080(3);
    if ((cVar2 == '\0') || (*in_ECX <= uVar1)) {
      return 0;
    }
  }
  if (in_ECX[2] != 0) {
    FUN_009a9950();
  }
  uVar1 = in_ECX[2];
  in_ECX[2] = uVar1 + 0x14;
  return uVar1;
}



// 009952e0  FUN_009952e0

void FUN_009952e0(void)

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



// 00995330  FUN_00995330

undefined4 FUN_00995330(void)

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



// 009953f0  FUN_009953f0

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
    if ((piVar1 != (int *)0xfffffff0) && (iVar2 = FUN_00995190(param_2), iVar2 != 0))
    goto LAB_00995449;
  }
  uVar3 = 2;
LAB_00995449:
  LeaveCriticalSection(lpCriticalSection);
  return uVar3;
}



// 00995460  FUN_00995460

void FUN_00995460(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00995280();
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_1;
    puVar1[1] = param_1[1];
    puVar1[2] = param_1[2];
    puVar1[3] = param_1[3];
    puVar1[4] = param_1[4];
  }
  return;
}



// 00995490  FUN_00995490

undefined4 FUN_00995490(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) != 0) {
    FUN_009952e0();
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



// 00995500  FUN_00995500

undefined4 FUN_00995500(int param_1,undefined4 param_2,long param_3)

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



// 00995600  FUN_00995600

int FUN_00995600(void)

{
  undefined4 *puVar1;
  char cVar2;
  undefined4 *in_ECX;
  
  cVar2 = FUN_00995330();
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



// 00995670  FUN_00995670

void FUN_00995670(void)

{
  FUN_00995500(0x40,0xffffffff,DAT_01106dd4);
  return;
}



// 00995690  FUN_00995690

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
      iVar3 = FUN_00990270(param_1);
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
            FUN_009a9b10();
          }
          local_50 = iVar4;
          if (iVar4 != 0) {
            iVar4 = FUN_00995460(param_3);
            if (iVar4 != 0) {
              piVar5 = (int *)FUN_009a8d50(0x5011,0,&local_50);
              if (piVar5 != (int *)0x0) {
                local_20 = 1;
                local_40 = (undefined1)param_5;
                local_44 = 1;
                FUN_009a88a0(&local_44);
                (**(code **)(*piVar5 + 0x14))(param_4);
                iVar4 = FUN_009c7590(0x38,DAT_01106dd8);
                if ((iVar4 != 0) && (iVar4 = FUN_00990310(param_1), iVar4 != 0)) {
                  *(undefined4 *)(*(int *)(unaff_EBX + 8) + 8) =
                       *(undefined4 *)(*(int *)(*(int *)(iVar8 + 0x48) + 8) + 8);
                  uVar6 = FUN_009a8830(&param_2);
                  FUN_009a8a40(uVar6,param_2,iVar4);
                  uVar6 = FUN_009a8850(&param_2);
                  FUN_009a8ad0(uVar6,param_2,iVar4);
                  FUN_009a87f0(iVar8 + 0x40);
                  *(int **)(iVar4 + 8) = piVar5;
                  *(undefined4 *)(iVar4 + 0x18) = *(undefined4 *)(iVar3 + 0x18);
                  *(undefined4 *)(iVar4 + 0x1c) = *(undefined4 *)(iVar3 + 0x1c);
                  *(undefined4 *)(iVar4 + 0x20) = *(undefined4 *)(iVar3 + 0x20);
                  *(undefined4 *)(iVar4 + 0x24) = *(undefined4 *)(iVar3 + 0x24);
                  *(undefined4 *)(iVar4 + 0x28) = unaff_retaddr;
                  FUN_00990ec0(unaff_retaddr);
                  FUN_00990780(iVar4);
                }
                (**(code **)(*piVar5 + 8))();
              }
              piVar9 = local_4c;
            }
            if (local_50 != 0) {
              FUN_009a9b10();
            }
          }
        }
      }
      else {
        FUN_00990d80(param_1);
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



// 00995910  FUN_00995910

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
      cVar3 = FUN_00995330();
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



// 00995990  FUN_00995990

void FUN_00995990(int param_1)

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



// 00995a10  FUN_00995a10

void FUN_00995a10(void)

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



// 00995a70  FUN_00995a70

undefined4 FUN_00995a70(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  int iVar2;
  int in_ECX;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(in_ECX + 0x24);
  EnterCriticalSection(lpCriticalSection);
  iVar1 = FUN_00995910(param_1[6]);
  if (iVar1 != 0) {
    iVar2 = FUN_009948d0(8,0xffffffff,DAT_01106dd4);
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
    FUN_00995990(param_1[6]);
  }
  LeaveCriticalSection(lpCriticalSection);
  return 2;
}



// 00995b30  FUN_00995b30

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
    FUN_00995490();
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
      FUN_0098e850(param_1,puVar2[10],puVar2[0xc],puVar2[0xd],puVar2[0xe],puVar2[0xf],0x1a);
    }
    iStack_38 = param_1;
    uStack_3c = 0x995c19;
    FUN_00995990();
  }
  return;
}



// 00995c30  FUN_00995c30

void FUN_00995c30(int param_1,undefined4 param_2)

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
      FUN_00995200(param_2);
      FUN_00995b30(param_1,piVar1 + 4);
    }
  }
  LeaveCriticalSection(lpCriticalSection);
  return;
}



// 00995ca0  FUN_00995ca0

void FUN_00995ca0(int param_1)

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
      FUN_00995b30(param_1,piVar1 + 4);
    }
  }
  LeaveCriticalSection(lpCriticalSection);
  return;
}



// 00995d00  FUN_00995d00

undefined4 FUN_00995d00(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) != 0) {
    FUN_00995a10();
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



// 00995d70  FUN_00995d70

void FUN_00995d70(void)

{
  int in_ECX;
  int *piVar1;
  
  piVar1 = *(int **)(in_ECX + 4);
  if (piVar1 != (int *)0x0) {
    do {
      FUN_00995490();
      piVar1 = (int *)*piVar1;
    } while (piVar1 != (int *)0x0);
  }
  FUN_00995d00();
  return;
}



// 00995e90  FUN_00995e90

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



// 00995ee0  FUN_00995ee0

undefined4 FUN_00995ee0(void)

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



// 00995f60  FUN_00995f60

int FUN_00995f60(int *param_1)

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
  iVar2 = FUN_00993190(&local_14,4);
  if (iVar2 != 1) {
    return iVar2;
  }
  if (local_14 == 0x4b424b41) {
    iVar2 = FUN_00993190(local_10 + 2,8);
    if (iVar2 != 1) {
      return iVar2;
    }
    iVar2 = FUN_00993190(local_10,4);
    if (iVar2 != 1) {
      return iVar2;
    }
    if (local_10[0] == 0x44484b42) {
      local_10[1] = 0;
      iVar2 = FUN_00993190(local_10 + 1,4);
      piVar1 = param_1;
      if (iVar2 != 1) {
        return iVar2;
      }
      iVar2 = FUN_00993190(param_1,0x18);
      if (iVar2 != 1) {
        return iVar2;
      }
      iVar2 = FUN_00993190(&local_18,4);
      if (iVar2 != 1) {
        return iVar2;
      }
      if (local_18 != (int *)0x0) {
        param_1 = (int *)0x0;
        iVar2 = FUN_009931d0(local_18,&param_1);
        if (iVar2 != 1) {
          return iVar2;
        }
        if (param_1 != local_18) {
          return 0x38;
        }
      }
      if (piVar1[2] != 0xe) {
        FUN_0098df10(L"Load bank failed: ",L"Incompatible bank version");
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
      FUN_0098df10(L"Load bank failed: ",pwVar3);
      return 2;
    }
  }
  return 7;
}



// 00996100  FUN_00996100

AKRESULT FUN_00996100(uint param_1,int param_2,wchar_t *param_3)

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
  AVar3 = FUN_00993190(local_20,0x20);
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
      AVar3 = FUN_00992f70(pvVar5,uVar7,&param_1);
      if (AVar3 != 1) {
        return AVar3;
      }
      if (param_1 == uVar7) {
        return 1;
      }
      FUN_0098e790(0x1fd);
      return 7;
    }
  }
  AVar3 = 2;
LAB_009961d8:
  FUN_0098e790(0x1fe);
  return AVar3;
}



// 00996240  FUN_00996240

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
  if (((param_1 != 0) && (iVar4 = FUN_00993190(&local_1c,4), iVar4 == 1)) &&
     (uVar3 = 0, local_1c != 0)) {
    while (((iVar4 = FUN_00993190(&local_24,4), iVar4 == 1 &&
            (iVar4 = FUN_00993190(&local_18,4), iVar4 == 1)) &&
           (iVar4 = FUN_00993190(&param_1,4), iVar4 == 1))) {
      iVar4 = 1;
      if ((param_1 != 0) && (iVar1 = FUN_00993340(param_1), iVar1 != 0)) {
        iVar4 = FUN_00994780(local_24,local_18,iVar1,param_1);
        FUN_00992f40();
      }
      if (iVar4 != 1) {
        return iVar4;
      }
      iVar4 = FUN_00993190(&local_20,4);
      if (iVar4 != 1) {
        return iVar4;
      }
      uVar2 = 0;
      iVar4 = 1;
      if (local_20 != 0) {
        do {
          FUN_00993190(local_4,4);
          FUN_00993190(&local_8,4);
          FUN_00993190(&local_c,4);
          FUN_00993190(&local_10,4);
          FUN_00993190(&local_14,4);
          FUN_00993190(&local_28,4);
          iVar1 = FUN_00993340(local_28 * 0xc);
          if (iVar1 != 0) {
            iVar4 = FUN_009945a0(local_24,local_8,local_c,local_10,local_14,iVar1,local_28);
            FUN_00992f40();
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



// 00996400  FUN_00996400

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
      iVar1 = FUN_00993190(&param_1,1);
      if (iVar1 != 1) {
        return iVar1;
      }
      *(bool *)(DAT_0195ae50 + local_c * 2 + 0x31 + iVar3) = (char)param_1 != '\0';
      iVar1 = FUN_00993190(&local_4,4);
      if (iVar1 != 1) {
        return iVar1;
      }
      iVar1 = FUN_00993190(&local_8,4);
      if (iVar1 != 1) {
        return iVar1;
      }
      pvVar2 = AK::MemoryMgr::Malloc(DAT_01106dd8,local_8 * 0xc);
      if (pvVar2 == (void *)0x0) {
        return 2;
      }
      iVar1 = FUN_00993190(pvVar2,local_8 * 0xc);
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



// 00996540  FUN_00996540

uint FUN_00996540(void)

{
  uint uVar1;
  
  uVar1 = DAT_01106e8c | 0x80000000;
  DAT_01106e8c = DAT_01106e8c + 1;
  return uVar1;
}



// 00996560  FUN_00996560

uint FUN_00996560(void)

{
  uint uVar1;
  
  uVar1 = DAT_01106e8c | 0x40000000;
  DAT_01106e8c = DAT_01106e8c + 1;
  return uVar1;
}



// 009965b0  FUN_009965b0

undefined4 * FUN_009965b0(int param_1)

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



// 00996630  FUN_00996630

undefined4 FUN_00996630(int param_1,undefined4 param_2,long param_3)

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



// 00996820  FUN_00996820

undefined4 FUN_00996820(int param_1,undefined4 param_2,long param_3)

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



// 00996d10  FUN_00996d10

undefined4 FUN_00996d10(int param_1)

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



// 00996db0  FUN_00996db0

undefined4 FUN_00996db0(int param_1)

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



// 00996ee0  FUN_00996ee0

void FUN_00996ee0(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f6327c;
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x28));
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x22));
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x1c));
  FUN_00992c40();
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 1));
  *in_ECX = &PTR_LAB_00f62e0c;
  return;
}



// 00996f20  FUN_00996f20

undefined4 FUN_00996f20(int param_1)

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



// 00996f70  FUN_00996f70

AKRESULT FUN_00996f70(void)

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



// 00997040  FUN_00997040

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
         (iVar2 = FUN_009934f0(iVar5,param_1), iVar2 != -1)) {
        LeaveCriticalSection(lpCriticalSection);
        return iVar2;
      }
      iVar4 = iVar4 + 8;
    } while (iVar4 != *(int *)(in_ECX + 0x108));
  }
  LeaveCriticalSection(lpCriticalSection);
  return -1;
}



// 00997120  FUN_00997120

undefined4 FUN_00997120(void)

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



// 00997160  FUN_00997160

undefined4 FUN_00997160(int param_1)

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



// 00997230  FUN_00997230

undefined4 FUN_00997230(void)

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



// 00997270  FUN_00997270

uint FUN_00997270(void)

{
  char cVar1;
  uint *in_ECX;
  uint uVar2;
  
  uVar2 = (int)(in_ECX[2] - in_ECX[1]) >> 2;
  if (*in_ECX <= uVar2) {
    cVar1 = FUN_00997160(0x10);
    if ((cVar1 == '\0') || (*in_ECX <= uVar2)) {
      return 0;
    }
  }
  uVar2 = in_ECX[2];
  in_ECX[2] = uVar2 + 4;
  return uVar2;
}



// 009972d0  FUN_009972d0

undefined4 FUN_009972d0(void)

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



// 00997310  FUN_00997310

undefined4 FUN_00997310(void)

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



// 00997350  FUN_00997350

void FUN_00997350(int *param_1,int *param_2)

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



// 009973b0  FUN_009973b0

uint FUN_009973b0(void)

{
  char cVar1;
  uint *in_ECX;
  uint uVar2;
  
  uVar2 = (int)(in_ECX[2] - in_ECX[1]) >> 3;
  if (*in_ECX <= uVar2) {
    cVar1 = FUN_00996d10(8);
    if ((cVar1 == '\0') || (*in_ECX <= uVar2)) {
      return 0;
    }
  }
  uVar2 = in_ECX[2];
  in_ECX[2] = uVar2 + 8;
  return uVar2;
}



// 009973f0  FUN_009973f0

uint FUN_009973f0(void)

{
  char cVar1;
  uint *in_ECX;
  uint uVar2;
  
  uVar2 = (int)(in_ECX[2] - in_ECX[1]) >> 3;
  if (*in_ECX <= uVar2) {
    cVar1 = FUN_00996db0(8);
    if ((cVar1 == '\0') || (*in_ECX <= uVar2)) {
      return 0;
    }
  }
  uVar2 = in_ECX[2];
  in_ECX[2] = uVar2 + 8;
  return uVar2;
}



// 00997430  FUN_00997430

undefined4 FUN_00997430(void)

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



// 009974a0  FUN_009974a0

void FUN_009974a0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *in_ECX;
  
  in_ECX[4] = param_2;
  *in_ECX = &PTR_LAB_00f63280;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = param_3;
  *(undefined1 *)(in_ECX + 5) = 0;
  FUN_009aa450();
  in_ECX[0x12] = 0;
  in_ECX[0x13] = 0;
  in_ECX[0x11] = param_1;
  in_ECX[0x14] = 1;
  return;
}



// 00997520  FUN_00997520

void FUN_00997520(void)

{
  int *piVar1;
  void *pvVar2;
  int in_ECX;
  int *piVar3;
  
  piVar3 = *(int **)(in_ECX + 0x3c);
  if (piVar3 != *(int **)(in_ECX + 0x40)) {
    do {
      piVar1 = (int *)*piVar3;
      FUN_00991c00(piVar1[3],0);
      FUN_009aa560(0);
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



// 00997590  FUN_00997590

void FUN_00997590(void)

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



// 00997600  FUN_00997600

void FUN_00997600(void)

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
        FUN_009aa160(*(undefined4 *)(in_ECX + 0x44));
        if ((piVar1[0x37] - piVar1[0x36] & 0xfffffff8U) == 0) {
          FUN_009a9ca0();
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



// 009976a0  FUN_009976a0

void FUN_009976a0(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f6327c;
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 1));
  FUN_00992c10();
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



// 00997760  FUN_00997760

void FUN_00997760(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f6327c;
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x28));
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x22));
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x1c));
  FUN_00992c40();
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 1));
  *in_ECX = &PTR_LAB_00f62e0c;
  if ((param_1 & 1) != 0) {
    FUN_009c7610();
  }
  return;
}



// 009977c0  FUN_009977c0

undefined4 * FUN_009977c0(undefined4 param_1)

{
  undefined4 *puVar1;
  char cVar2;
  uint *in_ECX;
  uint uVar3;
  
  uVar3 = (int)(in_ECX[2] - in_ECX[1]) >> 2;
  if (*in_ECX <= uVar3) {
    cVar2 = FUN_00997160(0x10);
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



// 00997810  FUN_00997810

undefined4 * FUN_00997810(undefined4 param_1)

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



// 00997880  FUN_00997880

void FUN_00997880(void)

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



// 00997900  FUN_00997900

undefined4 * FUN_00997900(undefined4 *param_1)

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



// 009979d0  FUN_009979d0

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
    cVar3 = FUN_00996d10(8);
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



// 00997a90  FUN_00997a90

int FUN_00997a90(void)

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



// 00997b00  FUN_00997b00

void FUN_00997b00(void)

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



// 00997b90  FUN_00997b90

int FUN_00997b90(int param_1)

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
        uVar4 = FUN_00996f20(iVar6);
        iVar6 = piVar2[1];
        uVar7 = 0x1f9;
LAB_00997c2d:
        FUN_0098e8f0(iVar6,0xffffffff,uVar7,uVar4);
      }
      else if (iVar5 == 1) {
        uVar4 = FUN_00996f20(iVar6);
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
  iVar5 = FUN_00997900(&param_1);
  iVar6 = param_1;
  iVar5 = 2 - (uint)(iVar5 != 0);
  if (iVar5 != 1) goto LAB_00997d04;
  if (in_stack_00000014 == 0) {
    uVar4 = FUN_00996f20(param_1);
    uVar7 = 0x1f5;
LAB_00997cef:
    FUN_0098e8f0(iVar6,0xffffffff,uVar7,uVar4);
  }
  else if (in_stack_00000014 == 1) {
    uVar4 = FUN_00996f20(param_1);
    uVar7 = 0x1f6;
    goto LAB_00997cef;
  }
  SetEvent(*(HANDLE *)(in_ECX + 0x6c));
LAB_00997d04:
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x70));
  return iVar5;
}



// 00997d20  FUN_00997d20

void FUN_00997d20(undefined4 *param_1,undefined4 param_2)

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
    FUN_00997880();
    LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xa0));
    if (bVar1) {
      (*(code *)param_1[1])(*param_1,param_2,param_1[3],param_1[2]);
    }
  }
  return;
}



// 00997da0  FUN_00997da0

void FUN_00997da0(int param_1)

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
  FUN_00997810(param_1);
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xa0));
  return;
}



// 00997e10  FUN_00997e10

AKRESULT FUN_00997e10(int param_1,undefined4 param_2,undefined4 param_3)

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
    FUN_0098e790(0x1fc);
    iVar1 = param_1;
    uVar2 = FUN_00996f20(param_1);
    FUN_0098e8f0(iVar1,0xffffffff,0x1fc,uVar2);
    FUN_00997d20(&param_1,4);
    return 2;
  }
  iVar1 = piVar3[1];
  if ((*(int *)(iVar1 + 0x10) == 1) &&
     (1 < (uint)(*(int *)(in_ECX + 0x108) - *(int *)(in_ECX + 0x104) >> 3))) {
    LeaveCriticalSection(lpCriticalSection);
    FUN_0098df10(L"Impossible to unload initialization bank while others banks are still loaded",
                 &DAT_00f0d35c);
    iVar1 = param_1;
    uVar2 = FUN_00996f20(param_1);
    FUN_0098e8f0(iVar1,0xffffffff,0x1fc,uVar2);
    FUN_00997d20(&param_1,4);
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
  FUN_00997600();
  *(undefined4 *)(iVar1 + 0x48) = param_2;
  *(undefined4 *)(iVar1 + 0x4c) = param_3;
  piVar3 = (int *)FUN_009aaa60(0x51000,0);
  piVar3[9] = iVar1;
  piVar5 = (int *)FUN_009a81a0(0);
  if (piVar5 == (int *)0x0) {
    (**(code **)(*piVar3 + 8))();
    return 1;
  }
  FUN_009a82d0(piVar3[3]);
  AK::SoundEngine::PostEvent(piVar5[3],0xffffffff,(AkCustomParamType *)0x0);
  (**(code **)(*piVar5 + 8))();
  AVar4 = AK::SoundEngine::RenderAudio();
  (**(code **)(*piVar3 + 8))();
  return AVar4;
}



// 00998030  FUN_00998030

void FUN_00998030(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  char cVar2;
  uint uVar3;
  
  uVar3 = *(int *)(param_1 + 0x40) - *(int *)(param_1 + 0x3c) >> 2;
  if (*(uint *)(param_1 + 0x38) <= uVar3) {
    cVar2 = FUN_00997160(0x10);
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



// 00998080  FUN_00998080

int FUN_00998080(int param_1,int param_2,int *param_3,int *param_4)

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



// 00998120  FUN_00998120

int FUN_00998120(int param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  
  iVar4 = 1;
  puVar2 = (undefined4 *)FUN_00993340(*(undefined4 *)(param_1 + 4));
  if (puVar2 == (undefined4 *)0x0) {
    return 2;
  }
  uVar1 = *puVar2;
  *param_3 = uVar1;
  piVar3 = (int *)FUN_0098cae0(uVar1);
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)FUN_009ab0b0(*param_3);
    if (piVar3 == (int *)0x0) {
      FUN_00992f40();
      return 2;
    }
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195ae80);
    iVar4 = FUN_009aaee0(puVar2,*(undefined4 *)(param_1 + 4));
    if (iVar4 != 1) {
      (**(code **)(*piVar3 + 8))();
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195ae80);
    if (iVar4 != 1) goto LAB_009981ec;
  }
  FUN_00998030(param_2,piVar3);
LAB_009981ec:
  FUN_00992f40();
  return iVar4;
}



// 00998210  FUN_00998210

int FUN_00998210(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  
  puVar2 = (undefined4 *)FUN_00993340(*(undefined4 *)(param_1 + 4));
  if (puVar2 == (undefined4 *)0x0) {
    return 2;
  }
  uVar1 = *puVar2;
  piVar3 = (int *)FUN_0098ca80(uVar1);
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)FUN_009ab300(uVar1);
    if (piVar3 == (int *)0x0) {
      FUN_00992f40();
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
      iVar4 = FUN_009aa3c0(param_3,puVar2[3]);
    }
    if (iVar4 != 1) {
      (**(code **)(*piVar3 + 8))();
      goto LAB_00998327;
    }
  }
  FUN_00998030(param_2,piVar3);
LAB_00998337:
  FUN_00992f40();
  return iVar4;
}



// 00998350  FUN_00998350

int FUN_00998350(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  
  iVar4 = 1;
  puVar2 = (undefined4 *)FUN_00993340(*(undefined4 *)(param_1 + 4));
  if (puVar2 == (undefined4 *)0x0) {
    return 2;
  }
  uVar1 = *puVar2;
  piVar3 = (int *)FUN_0098ca80(uVar1);
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)FUN_009accc0(uVar1,1);
    if (piVar3 == (int *)0x0) {
      FUN_00992f40();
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
  FUN_00998030(param_2,piVar3);
LAB_00998411:
  FUN_00992f40();
  return iVar4;
}



// 00998430  FUN_00998430

int FUN_00998430(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  
  iVar4 = 1;
  puVar2 = (undefined4 *)FUN_00993340(*(undefined4 *)(param_1 + 4));
  if (puVar2 == (undefined4 *)0x0) {
    return 2;
  }
  uVar1 = *puVar2;
  piVar3 = (int *)FUN_0098ca80(uVar1);
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)FUN_009b0390(uVar1);
    if (piVar3 == (int *)0x0) {
      FUN_00992f40();
      return 2;
    }
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195ae80);
    iVar4 = FUN_009b1200(puVar2,*(undefined4 *)(param_1 + 4));
    if (iVar4 != 1) {
      (**(code **)(*piVar3 + 8))();
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195ae80);
    if (iVar4 != 1) goto LAB_009984ef;
  }
  FUN_00998030(param_2,piVar3);
LAB_009984ef:
  FUN_00992f40();
  return iVar4;
}



// 00998510  FUN_00998510

int FUN_00998510(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  
  iVar4 = 1;
  puVar2 = (undefined4 *)FUN_00993340(*(undefined4 *)(param_1 + 4));
  if (puVar2 == (undefined4 *)0x0) {
    return 2;
  }
  uVar1 = *puVar2;
  piVar3 = (int *)FUN_0098ca80(uVar1);
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)FUN_009b2210(uVar1);
    if (piVar3 == (int *)0x0) {
      FUN_00992f40();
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
  FUN_00998030(param_2,piVar3);
LAB_009985cf:
  FUN_00992f40();
  return iVar4;
}



// 009985f0  FUN_009985f0

int FUN_009985f0(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  
  iVar4 = 1;
  puVar2 = (undefined4 *)FUN_00993340(*(undefined4 *)(param_1 + 4));
  if (puVar2 == (undefined4 *)0x0) {
    return 2;
  }
  uVar1 = *puVar2;
  piVar3 = (int *)FUN_0098ca80(uVar1);
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)FUN_009b2b70(uVar1);
    if (piVar3 == (int *)0x0) {
      FUN_00992f40();
      return 2;
    }
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195ae80);
    iVar4 = FUN_009b2800(puVar2,*(undefined4 *)(param_1 + 4));
    if (iVar4 != 1) {
      (**(code **)(*piVar3 + 8))();
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195ae80);
    if (iVar4 != 1) goto LAB_009986af;
  }
  FUN_00998030(param_2,piVar3);
LAB_009986af:
  FUN_00992f40();
  return iVar4;
}



// 009986d0  FUN_009986d0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_009986d0(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int *piVar3;
  int in_ECX;
  int iVar4;
  
  iVar4 = 1;
  puVar2 = (undefined4 *)FUN_00993340(*(undefined4 *)(param_1 + 4));
  if (puVar2 == (undefined4 *)0x0) {
    return 2;
  }
  uVar1 = *puVar2;
  piVar3 = (int *)FUN_0098ca80(uVar1);
  if (piVar3 == (int *)0x0) {
    if (*(char *)(in_ECX + 0x10d) == '\0') {
      DAT_0195af50 = 0;
      _DAT_0195af54 = 0;
    }
    piVar3 = (int *)FUN_009b53b0(uVar1);
    if (piVar3 == (int *)0x0) {
      FUN_00992f40();
      return 2;
    }
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195ae80);
    iVar4 = FUN_009b57c0(puVar2,*(undefined4 *)(param_1 + 4));
    if (iVar4 != 1) {
      (**(code **)(*piVar3 + 8))();
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195ae80);
    if (iVar4 != 1) goto LAB_009987b1;
  }
  FUN_00998030(param_2,piVar3);
  *(undefined1 *)(in_ECX + 0x10d) = 1;
LAB_009987b1:
  FUN_00992f40();
  return iVar4;
}



// 009987d0  FUN_009987d0

int FUN_009987d0(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  
  iVar5 = 1;
  puVar3 = (undefined4 *)FUN_00993340(*(undefined4 *)(param_1 + 4));
  if (puVar3 == (undefined4 *)0x0) {
    return 2;
  }
  uVar1 = puVar3[1];
  uVar2 = *puVar3;
  piVar4 = (int *)FUN_0098cba0(uVar2);
  if (piVar4 == (int *)0x0) {
    piVar4 = (int *)FUN_009a9260(uVar1,uVar2);
    if (piVar4 == (int *)0x0) {
      FUN_00992f40();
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
  FUN_00998030(param_2,piVar4);
LAB_0099889e:
  FUN_00992f40();
  return iVar5;
}



// 009988c0  FUN_009988c0

int FUN_009988c0(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  
  iVar4 = 1;
  puVar2 = (undefined4 *)FUN_00993340(*(undefined4 *)(param_1 + 4));
  if (puVar2 == (undefined4 *)0x0) {
    return 2;
  }
  uVar1 = *puVar2;
  piVar3 = (int *)FUN_0098cb40(uVar1);
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)FUN_009a7e30(uVar1);
    if (piVar3 == (int *)0x0) {
      FUN_00992f40();
      return 2;
    }
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195ae80);
    iVar4 = FUN_009a8380(puVar2,*(undefined4 *)(param_1 + 4));
    if (iVar4 == 1) {
      FUN_009a8010();
    }
    else {
      (**(code **)(*piVar3 + 8))();
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195ae80);
    if (iVar4 != 1) goto LAB_00998989;
  }
  FUN_00998030(param_2,piVar3);
LAB_00998989:
  FUN_00992f40();
  return iVar4;
}



// 009989a0  FUN_009989a0

int * FUN_009989a0(int param_1,int param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *in_ECX;
  
  puVar1 = (undefined4 *)*in_ECX;
  do {
    if (puVar1 == (undefined4 *)0x0) {
LAB_009989bd:
      piVar2 = (int *)FUN_00997a90();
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



// 009989f0  FUN_009989f0

void FUN_009989f0(int param_1)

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



// 00998a40  FUN_00998a40

undefined4 FUN_00998a40(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) != 0) {
    FUN_00997880();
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



// 00998ab0  FUN_00998ab0

undefined4 FUN_00998ab0(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) != 0) {
    FUN_00997b00();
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



// 00998b20  FUN_00998b20

int * FUN_00998b20(int param_1,int param_2)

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
    cVar3 = FUN_00996db0(8);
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



// 00998ba0  FUN_00998ba0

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



// 00998bd0  FUN_00998bd0

void FUN_00998bd0(char param_1)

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
      thunk_FUN_009a6f60();
    }
    if (DAT_0195ae34 != 0) {
      FUN_0099d820();
      FUN_0099e830(1);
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
    uVar1 = FUN_00996f20(*(undefined4 *)(in_ECX + 0x44));
    FUN_0098e8f0(*(undefined4 *)(in_ECX + 0x44),0xffffffff,0x1f8,uVar1);
    local_10 = *(undefined4 *)(in_ECX + 0x44);
    local_4 = *(undefined4 *)(in_ECX + 0xc);
    local_c = *(undefined4 *)(in_ECX + 0x48);
    local_8 = *(undefined4 *)(in_ECX + 0x4c);
    FUN_00997d20(&local_10,3);
  }
  return;
}



// 00998cf0  FUN_00998cf0

int FUN_00998cf0(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  uint local_1c;
  int local_18;
  uint local_14;
  undefined4 local_10;
  int local_c;
  
  local_1c = 0;
  iVar2 = FUN_00993190(&local_1c,4);
  if (iVar2 == 1) {
    cVar1 = FUN_00997160(local_1c);
    iVar2 = 2 - (uint)(cVar1 != '\0');
  }
  local_14 = 0;
  if (local_1c != 0) {
    do {
      if (iVar2 != 1) {
        return iVar2;
      }
      iVar2 = FUN_00993190(&local_10,8);
      if (iVar2 == 1) {
        switch(local_10) {
        case 1:
          local_18 = 0;
          iVar2 = FUN_00998120(&local_10,param_1,&local_18);
          break;
        case 2:
          iVar2 = FUN_00998210(&local_10,param_1,param_2);
          break;
        case 3:
          iVar2 = FUN_009987d0(&local_10,param_1);
          break;
        case 4:
          iVar2 = FUN_009988c0(&local_10,param_1);
          break;
        case 5:
          iVar2 = FUN_00998350(&local_10,param_1,param_2);
          break;
        case 6:
          iVar2 = FUN_00998430(&local_10,param_1,param_2);
          break;
        case 7:
          iVar2 = FUN_009985f0(&local_10,param_1,param_2);
          break;
        case 8:
          iVar2 = FUN_009986d0(&local_10,param_1);
          break;
        case 9:
          iVar2 = FUN_00998510(&local_10,param_1,param_2);
          break;
        default:
          local_18 = 0;
          FUN_009931d0(local_c,&local_18);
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



// 00998ec0  FUN_00998ec0

int FUN_00998ec0(int *param_1)

{
  int *piVar1;
  int iVar2;
  void *pvVar3;
  uint local_c;
  undefined4 local_8;
  ulong local_4;
  
  piVar1 = param_1;
  iVar2 = FUN_00993190(&local_c,4);
  if (iVar2 == 1) {
    *param_1 = *param_1 + -4;
    param_1 = (int *)0x0;
    if (local_c != 0) {
      do {
        iVar2 = FUN_00993190(&local_8,8);
        if (iVar2 != 1) {
          return iVar2;
        }
        *piVar1 = *piVar1 + -8;
        pvVar3 = AK::MemoryMgr::Malloc(DAT_01106dd8,local_4);
        if (pvVar3 == (void *)0x0) {
          return 2;
        }
        iVar2 = FUN_00993190(pvVar3,local_4);
        if (iVar2 != 1) {
          AK::MemoryMgr::Free(DAT_01106dd8,pvVar3);
          return iVar2;
        }
        *piVar1 = *piVar1 - local_4;
        iVar2 = FUN_00998b20(local_8,pvVar3);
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



// 00998fc0  FUN_00998fc0

int FUN_00998fc0(int param_1,int param_2)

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
      iVar2 = FUN_00993190(&local_8,8);
      if (iVar2 != 1) {
        return iVar2;
      }
      pvVar3 = AK::MemoryMgr::Malloc(DAT_01106dd8,local_4);
      if (pvVar3 == (void *)0x0) break;
      iVar2 = FUN_00993190(pvVar3,local_4);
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
        iVar2 = FUN_00998ec0(&param_1,DAT_0195ae2c + 0x30c);
        break;
      default:
        iVar2 = 2;
        break;
      case 4:
        *(void **)(DAT_0195ae2c + 0x2fc) = pvVar3;
        break;
      case 5:
        *(void **)(DAT_0195ae2c + 0x308) = pvVar3;
        iVar2 = FUN_00998ec0(&param_1,DAT_0195ae2c + 0x318);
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



// 00999110  FUN_00999110

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00999110(int param_1,uint param_2)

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
    iVar5 = FUN_00993190(&DAT_01107008,4);
    fVar7 = (float10)_CIpow();
    _DAT_01107004 = (float)fVar7;
    uStack_30 = 0;
    if ((iVar5 == 1) && (iVar5 = FUN_00993190(&uStack_30,4), uVar4 = param_2, iVar5 == 1)) {
      uStack_20 = 0;
      if (uStack_30 != 0) {
        while( true ) {
          uVar3 = 0;
          param_1 = 0;
          uStack_28 = 0;
          param_2 = 0;
          uStack_34 = 0;
          iVar5 = FUN_00993190(&param_1,4);
          if ((((iVar5 != 1) || (iVar5 = FUN_00993190(&uStack_28,4), iVar5 != 1)) ||
              (iVar5 = FUN_0099e690(param_1), iVar5 != 1)) ||
             ((iVar5 = FUN_0099d5c0(param_1,uStack_28), iVar5 != 1 ||
              (iVar5 = FUN_00993190(&param_2,4), iVar5 != 1)))) break;
          if (param_2 != 0) {
            cVar1 = FUN_00997160(param_2);
            iVar5 = 2 - (uint)(cVar1 != '\0');
          }
          if (iVar5 != 1) break;
          if (param_2 != 0) {
            do {
              uStack_24 = 0;
              iVar5 = FUN_00993190(&uStack_18,4);
              if (((iVar5 != 1) || (iVar5 = FUN_00993190(auStack_8,8), iVar5 != 1)) ||
                 ((iVar5 = FUN_00998120(auStack_8,uVar4,&uStack_24), iVar5 != 1 ||
                  (iVar5 = FUN_0099e330(param_1,uStack_18,uStack_24), iVar5 != 1))))
              goto LAB_009993aa;
              uVar3 = uVar3 + 1;
            } while (uVar3 < param_2);
          }
          iVar5 = FUN_00993190(&uStack_34,4);
          if (iVar5 != 1) break;
          uVar3 = 0;
          if (uStack_34 != 0) {
            do {
              iVar5 = FUN_00993190(&uStack_c,4);
              if ((((iVar5 != 1) || (iVar5 = FUN_00993190(&uStack_10,4), iVar5 != 1)) ||
                  (iVar5 = FUN_00993190(&uStack_14,4), iVar5 != 1)) ||
                 (iVar5 = FUN_0099ddb0(param_1,uStack_c,uStack_10,uStack_14,0), iVar5 != 1))
              goto LAB_009993aa;
              uVar3 = uVar3 + 1;
            } while (uVar3 < uStack_34);
          }
          uStack_20 = uStack_20 + 1;
          if (uStack_30 <= uStack_20) break;
        }
      }
LAB_009993aa:
      uStack_2c = 0;
      if (((iVar5 == 1) && (iVar5 = FUN_00993190(&uStack_2c,4), iVar5 == 1)) &&
         (uVar4 = 0, uStack_2c != 0)) {
        while( true ) {
          iVar5 = FUN_00993190(&uStack_c,4);
          if (iVar5 != 1) {
            return iVar5;
          }
          iVar5 = FUN_00993190(&param_2,4);
          if (iVar5 != 1) {
            return iVar5;
          }
          iVar5 = FUN_00993190(&param_1,4);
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
            iVar5 = FUN_00993190(pvVar2,uVar6);
            if (iVar5 == 1) {
              iVar5 = FUN_009a5cd0(uStack_c,param_2,pvVar2,param_1);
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



// 009994c0  FUN_009994c0

undefined4 FUN_009994c0(int param_1,wchar_t *param_2,undefined4 *param_3)

{
  size_t sVar1;
  wchar_t *_Dest;
  int iVar2;
  
  param_3 = (undefined4 *)*param_3;
  do {
    if (param_3 == (undefined4 *)0x0) {
LAB_009994f6:
      if (param_2 == (wchar_t *)0x0) {
        FUN_009989f0(param_1);
        return 1;
      }
      sVar1 = wcslen(param_2);
      _Dest = AK::MemoryMgr::Malloc(DAT_01106dd8,sVar1 * 2 + 2);
      if (_Dest != (wchar_t *)0x0) {
        wcscpy(_Dest,param_2);
        iVar2 = FUN_009989a0(param_1,_Dest);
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



// 00999580  FUN_00999580

undefined4 FUN_00999580(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) != 0) {
    FUN_00998ba0();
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



// 009995f0  FUN_009995f0

undefined4 FUN_009995f0(undefined4 param_1)

{
  LONG LVar1;
  undefined4 *in_ECX;
  
  LVar1 = InterlockedDecrement(in_ECX + 0x14);
  if (0 < LVar1) {
    return 0;
  }
  FUN_00998bd0(param_1);
  if (in_ECX != (undefined4 *)0x0) {
    (**(code **)*in_ECX)(1);
  }
  AK::MemoryMgr::Free(DAT_01106dd8,in_ECX);
  return 1;
}



// 00999640  FUN_00999640

void FUN_00999640(int *param_1)

{
  param_1 = (int *)*param_1;
  if (param_1 != (int *)0x0) {
    do {
      AK::MemoryMgr::Free(DAT_01106dd8,(void *)param_1[2]);
      param_1 = (int *)*param_1;
    } while (param_1 != (int *)0x0);
  }
  FUN_00999580();
  return;
}



// 00999680  FUN_00999680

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
    uVar2 = FUN_00996f20(param_1);
    FUN_0098e8f0(param_1,0xffffffff,0x1ff,uVar2);
    return 0x45;
  }
  FUN_00992c90();
  if ((int)param_1 < 0) {
    iVar3 = FUN_00992df0(param_6,param_7);
  }
  else if ((param_1 & 0x40000000) == 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x88));
    piVar4 = (int *)FUN_009965b0(param_1);
    if ((piVar4 == (int *)0x0) || (local_24 = *piVar4, local_24 == 0)) {
      iVar3 = 0x36;
    }
    else {
      iVar3 = FUN_00992d10(local_24);
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x88));
  }
  else {
    iVar3 = FUN_00992e10(param_8);
  }
  piVar4 = param_9;
  local_18[1] = 0;
  local_18[2] = 0;
  local_18[3] = 0;
  local_18[4] = 0;
  local_18[0] = 0;
  local_18[5] = 0;
  if ((iVar3 == 1) && (iVar3 = FUN_00995f60(local_18), iVar3 == 1)) {
    iVar5 = FUN_009c7590(0x54,DAT_01106dd8);
    if (iVar5 == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = FUN_009974a0(param_1,local_18[0],param_4);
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
      iVar3 = FUN_00992f70(&local_20,8,&param_9);
      if (iVar3 != 1) goto LAB_0099990c;
      if (param_9 != (int *)0x8) {
        if (param_9 != (int *)0x0) {
          iVar3 = 7;
        }
        goto LAB_0099990c;
      }
      if (local_20 < 0x474d5454) {
        if (local_20 == 0x474d5453) {
          iVar3 = FUN_00999110(local_1c,*piVar4);
          goto LAB_009997d7;
        }
        if (local_20 == 0x41544144) {
          iVar3 = FUN_00996100(local_1c,*piVar4,local_24);
          goto LAB_009997d7;
        }
        if (local_20 == 0x43524948) {
          iVar3 = FUN_00998cf0(*piVar4,param_1);
          goto LAB_009997d7;
        }
        if (local_20 == 0x44495453) {
          iVar3 = FUN_00998fc0(local_1c,*piVar4);
          goto LAB_009997d7;
        }
      }
      else {
        if (local_20 == 0x52505846) {
          iVar3 = FUN_00996240(local_1c);
          goto LAB_009997d7;
        }
        if (local_20 == 0x53564e45) {
          iVar3 = FUN_00996400(local_1c);
          goto LAB_009997d7;
        }
      }
      FUN_009931d0(local_1c,&param_9);
    } while (param_9 == local_1c);
    iVar3 = 7;
  }
LAB_0099990c:
  FUN_00992f10();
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
    FUN_0098e790(0x1fb);
  }
  uVar6 = FUN_00996f20(param_1);
  FUN_0098e8f0(param_1,iVar5,uVar2,uVar6);
  return iVar3;
}



// 00999980  FUN_00999980

undefined4 FUN_00999980(void)

{
  undefined4 *puVar1;
  void *pvVar2;
  LONG LVar3;
  int in_ECX;
  int iVar4;
  
  iVar4 = *(int *)(in_ECX + 0x104);
  if (iVar4 != *(int *)(in_ECX + 0x108)) {
    do {
      FUN_00997600();
      FUN_00997590();
      puVar1 = *(undefined4 **)(iVar4 + 4);
      LVar3 = InterlockedDecrement(puVar1 + 0x14);
      if (LVar3 < 1) {
        FUN_00998bd0(1);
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



// 00999a30  FUN_00999a30

undefined4 FUN_00999a30(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x88));
  uVar1 = FUN_009994c0(param_1,param_2,in_ECX + 0x48);
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x88));
  return uVar1;
}



// 00999a70  FUN_00999a70

int FUN_00999a70(wchar_t *param_1,int *param_2)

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
      iVar2 = FUN_009994c0(iVar2,param_1,in_ECX + 0x48);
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



// 00999b30  FUN_00999b30

undefined4 FUN_00999b30(void)

{
  void *pvVar1;
  int in_ECX;
  
  FUN_00995ee0();
  FUN_00998ab0();
  FUN_00999980();
  pvVar1 = *(void **)(in_ECX + 0x104);
  if (pvVar1 != (void *)0x0) {
    *(void **)(in_ECX + 0x108) = pvVar1;
    AK::MemoryMgr::Free(DAT_01106dd8,pvVar1);
    *(undefined4 *)(in_ECX + 0x104) = 0;
    *(undefined4 *)(in_ECX + 0x108) = 0;
    *(undefined4 *)(in_ECX + 0x100) = 0;
  }
  FUN_00992ca0();
  FUN_00999640(in_ECX + 0x48);
  FUN_00998a40();
  return 1;
}



// 00999bb0  FUN_00999bb0

/* WARNING: Removing unreachable block (ram,0x00999ce7) */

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
    FUN_00997350();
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
    iVar2 = FUN_00997e10();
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
  }
  puStackY_44 = (undefined4 *)0x999cb4;
  EnterCriticalSection(lpCriticalSection);
  *(undefined4 *)(in_ECX + 0xd8) = 0;
  *(undefined1 *)(in_ECX + 0xdc) = 0;
  puStackY_44 = (undefined4 *)0x999cd6;
  LeaveCriticalSection(lpCriticalSection);
  puStackY_44 = local_20;
  uStackY_48 = 0x999d1b;
  FUN_00997d20();
  return iVar2;
}



// 00999d50  FUN_00999d50

undefined4 FUN_00999d50(int param_1)

{
  DWORD DVar1;
  HANDLE local_8;
  undefined4 local_4;
  
  local_8 = *(HANDLE *)(param_1 + 0x68);
  local_4 = *(undefined4 *)(param_1 + 0x6c);
  DVar1 = WaitForMultipleObjects(2,&local_8,0,0xffffffff);
  while (DVar1 != 0) {
    if (DVar1 == 1) {
      FUN_00999bb0();
    }
    DVar1 = WaitForMultipleObjects(2,&local_8,0,0xffffffff);
  }
  return 0;
}



// 00999db0  FUN_00999db0

char FUN_00999db0(void)

{
  HANDLE pvVar1;
  LPVOID in_ECX;
  
  if (DAT_0195aef0 == (HANDLE)0x0) {
    pvVar1 = CreateEventW((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCWSTR)0x0);
    *(HANDLE *)((int)in_ECX + 0x6c) = pvVar1;
    pvVar1 = CreateEventW((LPSECURITY_ATTRIBUTES)0x0,1,0,(LPCWSTR)0x0);
    *(HANDLE *)((int)in_ECX + 0x68) = pvVar1;
    DAT_0195aef0 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,FUN_00999d50,in_ECX,0,(LPDWORD)0x0);
    return (DAT_0195aef0 == (HANDLE)0x0) + '\x01';
  }
  return '\x02';
}



// 00999e10  FUN_00999e10

void FUN_00999e10(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_00996630(10,0xffffffff,DAT_01106dd4);
  if (iVar1 == 1) {
    iVar1 = FUN_00992c50(in_ECX);
    if (iVar1 == 1) {
      iVar1 = FUN_00996820(10,0xffffffff,DAT_01106dd4);
      if (iVar1 == 1) {
        *(undefined4 *)(in_ECX + 0xd4) = DAT_01106dd4;
        *(undefined4 *)(in_ECX + 0xc4) = 0;
        *(undefined4 *)(in_ECX + 0xcc) = 0;
        *(undefined4 *)(in_ECX + 200) = 0xffffffff;
        *(undefined4 *)(in_ECX + 0xd0) = 0;
        *(undefined4 *)(in_ECX + 0xc0) = 0;
        *(undefined4 *)(in_ECX + 0xb8) = 0;
        *(undefined4 *)(in_ECX + 0xbc) = 0;
        FUN_00999db0();
        return;
      }
    }
  }
  return;
}



// 00999ea0  FUN_00999ea0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_00999ea0(uint *param_1,uint *param_2)

{
  return (float10)CONCAT44((param_1[1] - param_2[1]) - (uint)(*param_1 < *param_2),
                           *param_1 - *param_2) / (float10)_DAT_0195aec0;
}



// 00999f60  FUN_00999f60

void FUN_00999f60(undefined4 *param_1,undefined4 *param_2)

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



// 0099a010  FUN_0099a010

undefined4 FUN_0099a010(int param_1)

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



// 0099a0e0  FUN_0099a0e0

undefined4 FUN_0099a0e0(void)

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



// 0099a170  FUN_0099a170

uint FUN_0099a170(void)

{
  uint uVar1;
  char cVar2;
  uint *in_ECX;
  
  uVar1 = (int)(in_ECX[2] - in_ECX[1]) / 0x28;
  if (*in_ECX <= uVar1) {
    cVar2 = FUN_0099a010(1);
    if ((cVar2 == '\0') || (*in_ECX <= uVar1)) {
      return 0;
    }
  }
  uVar1 = in_ECX[2];
  in_ECX[2] = uVar1 + 0x28;
  return uVar1;
}



// 0099a1c0  w_InitializeCriticalSection

void w_InitializeCriticalSection(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f63324;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 4));
  return;
}



// 0099a1f0  w_DeleteCriticalSection

void w_DeleteCriticalSection(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f63324;
  in_ECX[3] = in_ECX[2];
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 4));
  *in_ECX = &PTR_LAB_00f62e0c;
  return;
}



// 0099a250  FUN_0099a250

int * FUN_0099a250(int param_1)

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
  piVar2 = (int *)FUN_0099a170();
  if (piVar2 == (int *)0x0) {
    return (int *)0x0;
  }
  *piVar2 = param_1;
  return piVar2 + 2;
}



// 0099a2a0  FUN_0099a2a0

int * FUN_0099a2a0(int param_1)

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



// 0099a2f0  FUN_0099a2f0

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



// 0099a330  FUN_0099a330

void FUN_0099a330(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00f63324;
  in_ECX[3] = in_ECX[2];
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 4));
  *in_ECX = &PTR_LAB_00f62e0c;
  if ((param_1 & 1) != 0) {
    FUN_009c7610();
  }
  return;
}



// 0099a370  FUN_0099a370

undefined4 FUN_0099a370(void)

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



// 0099a3c0  FUN_0099a3c0

int * FUN_0099a3c0(int param_1)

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



// 0099a420  FUN_0099a420

undefined4 FUN_0099a420(int param_1,int *param_2,int param_3)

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
  piVar2 = (int *)FUN_0099a250(param_1);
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



// 0099a4c0  FUN_0099a4c0

undefined4 FUN_0099a4c0(int param_1,uint *param_2)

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
      uVar3 = FUN_009899f6();
      uVar4 = FUN_009899f6();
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



// 0099a5c0  FUN_0099a5c0

undefined4 FUN_0099a5c0(undefined4 param_1)

{
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x10));
  FUN_0099a2a0(param_1);
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x10));
  return 1;
}



// 0099a660  FUN_0099a660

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
  uVar1 = FUN_009b9df0(&local_3d);
  local_3c = CONCAT31(local_3c._1_3_,uVar1);
  if ((local_3d != '\0') && (cVar2 = FUN_009b5f90(&local_34), cVar2 != '\0')) {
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
          fVar8 = (float10)FUN_009c7740(&DAT_0195b060,local_2c);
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
      FUN_009899f6();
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



// 0099a780  thunk_FUN_009c8fb0
// (thunk/external - skipped)

// 0099a790  AK::SoundEngine::CancelBankCallbackCookie_dup
// (thunk/external - skipped)

// 0099a7a0  thunk_FUN_009c9030
// (thunk/external - skipped)

// 0099a7b0  AK::SoundEngine::CancelBankCallbackCookie_dup
// (thunk/external - skipped)

// 0099a7c0  thunk_FUN_009c90b0
// (thunk/external - skipped)

// 0099a7d0  AK::SoundEngine::CancelBankCallbackCookie_dup
// (thunk/external - skipped)

// 0099a7e0  thunk_FUN_009c9130
// (thunk/external - skipped)

// 0099a7f0  AK::SoundEngine::CancelBankCallbackCookie_dup
// (thunk/external - skipped)

// 0099a800  thunk_FUN_009c91b0
// (thunk/external - skipped)

// 0099a810  thunk_FUN_009c7f50
// (thunk/external - skipped)

// 0099a820  FUN_0099a820

void FUN_0099a820(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  w_EnterCriticalSection();
  iVar1 = FUN_009c92e0(param_1);
  if (iVar1 != 0) {
    FUN_009a5260(iVar1,param_2,param_3,0);
  }
  w_LeaveCriticalSection();
  return;
}



// 0099a860  FUN_0099a860

void FUN_0099a860(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  w_EnterCriticalSection();
  iVar1 = FUN_009c7ff0();
  if (iVar1 != 0) {
    FUN_009a5260(iVar1,param_1,param_2,0);
  }
  w_LeaveCriticalSection();
  return;
}



// 0099a890  FUN_0099a890

void FUN_0099a890(undefined4 param_1,int param_2)

{
  int iVar1;
  
  w_EnterCriticalSection();
  iVar1 = FUN_009c92e0(param_1);
  if (iVar1 != 0) {
    FUN_009a5a20(iVar1,*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 8),
                 *(undefined4 *)(param_2 + 0xc),*(undefined4 *)(param_2 + 0x18),
                 *(undefined4 *)(param_2 + 0x10),*(undefined4 *)(param_2 + 0x14),0,0);
  }
  w_LeaveCriticalSection();
  return;
}



// 0099a8e0  FUN_0099a8e0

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



// 0099a920  FUN_0099a920

void FUN_0099a920(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  
  w_EnterCriticalSection();
  puVar1 = (undefined4 *)FUN_009c92e0(param_1);
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)(param_2,param_3,param_4);
  }
  w_LeaveCriticalSection();
  return;
}



// 0099a950  FUN_0099a950

void FUN_0099a950(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  
  w_EnterCriticalSection();
  puVar1 = (undefined4 *)FUN_009c7ff0();
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)(param_1,param_2,param_3);
  }
  w_LeaveCriticalSection();
  return;
}



// 0099a980  thunk_FUN_009c9260
// (thunk/external - skipped)

// 0099a9a0  FUN_0099a9a0

void FUN_0099a9a0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  w_EnterCriticalSection();
  iVar1 = FUN_009c9320(param_1);
  if (iVar1 != 0) {
    FUN_009a5260(iVar1,param_2,param_3,0);
  }
  w_LeaveCriticalSection();
  return;
}



// 0099a9e0  FUN_0099a9e0

void FUN_0099a9e0(undefined4 param_1,int param_2)

{
  int iVar1;
  
  w_EnterCriticalSection();
  iVar1 = FUN_009c9320(param_1);
  if (iVar1 != 0) {
    FUN_009a5a20(iVar1,*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 0xc),
                 *(undefined4 *)(param_2 + 8),*(undefined4 *)(param_2 + 0x18),
                 *(undefined4 *)(param_2 + 0x10),*(undefined4 *)(param_2 + 0x14),0,0);
  }
  w_LeaveCriticalSection();
  return;
}



// 0099aa60  w_EnterCriticalSection

undefined4 w_EnterCriticalSection(void)

{
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195af04);
  return 1;
}



// 0099aa80  w_LeaveCriticalSection

undefined4 w_LeaveCriticalSection(void)

{
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af04);
  return 1;
}



// 0099abb0  FUN_0099abb0

undefined4 FUN_0099abb0(int param_1,undefined4 param_2,long param_3)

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



// 0099acb0  FUN_0099acb0

undefined4 FUN_0099acb0(int param_1,undefined4 param_2,long param_3)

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



// 0099ad80  FUN_0099ad80

undefined4 FUN_0099ad80(int param_1,undefined4 param_2,long param_3)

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



// 0099b100  FUN_0099b100

int FUN_0099b100(undefined4 param_1)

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
  
  iVar1 = FUN_0099abb0(0x10,0xffffffff,DAT_01106dd8);
  if (iVar1 == 1) {
    DAT_0195aef8 = 0;
    DAT_0195aefc = 0;
    DAT_0195af00 = 0;
    iVar1 = FUN_0099acb0(0x40,0xffffffff,DAT_01106dd4);
    if ((((iVar1 == 1) && (iVar1 = FUN_0099ad80(0x40,0xffffffff,DAT_01106dd4), iVar1 == 1)) &&
        (iVar1 = FUN_009c8b20(param_1), iVar1 == 1)) && (iVar2 = FUN_009a1750(0,0), iVar2 != 0)) {
      local_20 = 0;
      local_1c = 0;
      local_18 = 0;
      local_14 = 0;
      local_10 = 0;
      local_c = 0;
      local_8 = 0;
      local_4 = 0;
      local_24 = 0;
      FUN_009bb360(&local_24,0);
    }
  }
  return iVar1;
}



// 0099b1e0  FUN_0099b1e0

undefined4 FUN_0099b1e0(int param_1,undefined4 param_2,int param_3)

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
  FUN_009bc180();
  uVar1 = FUN_009bd630(param_2,param_3 == 1);
  return uVar1;
}



// 0099b270  FUN_0099b270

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



// 0099b350  FUN_0099b350

bool FUN_0099b350(char param_1,int param_2,undefined4 param_3)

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
         ((cVar3 = FUN_009bb840(param_3), cVar3 != '\0' && ((*(byte *)(iVar4 + 0xad) & 8) == 0)))) {
        iVar5 = iVar4;
        param_1 = cVar2;
      }
      piVar1 = (int *)(iVar4 + 0xc);
      iVar4 = *piVar1;
    } while (*piVar1 != 0);
    if (iVar5 != 0) {
      FUN_009bdd90();
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af04);
  return iVar5 != 0;
}



// 0099b4e0  FUN_0099b4e0

undefined4 FUN_0099b4e0(void)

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



// 0099b580  FUN_0099b580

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



// 0099b620  FUN_0099b620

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



// 0099b700  FUN_0099b700

undefined4 FUN_0099b700(int *param_1,undefined4 param_2,undefined4 param_3)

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
  uVar1 = FUN_0099a660();
  uStack_1c = 0;
  cVar2 = (**(code **)(*param_1 + 100))(uVar1,param_3,1,0);
  if (cVar2 == '\0') {
    uVar5 = 3;
    FUN_0098df10(L"Sound did not start: ",L"Priority was too low.");
  }
  else {
    uStack_1c = 0;
    iVar3 = FUN_009c7590(0x148,DAT_01106dd8);
    if ((iVar3 != 0) &&
       (puVar4 = (undefined4 *)FUN_009bd310(param_1,unaff_EBX,param_3,unaff_retaddr,uVar1,0,uVar1),
       puVar4 != (undefined4 *)0x0)) {
      iVar3 = FUN_009bd4d0(&uStack_1c);
      if (iVar3 == 1) {
        puVar4[0x35] = param_3;
        uVar5 = FUN_0099b1e0(puVar4,uStack_4,param_2);
        return uVar5;
      }
      (**(code **)*puVar4)(1);
      AK::MemoryMgr::Free(DAT_01106dd8,puVar4);
    }
  }
  (**(code **)(*param_1 + 0x68))(param_3,1,0);
  return uVar5;
}



// 0099b810  FUN_0099b810

undefined4
FUN_0099b810(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  undefined1 uVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 unaff_EBP;
  int unaff_retaddr;
  
  uVar1 = FUN_0099a660(param_3);
  uVar5 = param_3;
  cVar2 = (**(code **)(*param_1 + 100))(uVar1,param_3,1,0,0);
  if (cVar2 == '\0') {
    FUN_0098df10(L"Sound did not start: ",L"Priority was too low.");
  }
  else {
    iVar3 = FUN_009c7590(0x1a0,DAT_01106dd8);
    if ((iVar3 != 0) &&
       (puVar4 = (undefined4 *)
                 FUN_009be500(param_1,unaff_EBP,param_3,unaff_retaddr,uVar1,param_2,param_5,param_6,
                              uVar1), puVar4 != (undefined4 *)0x0)) {
      iVar3 = FUN_009be2d0(*(undefined4 *)(unaff_retaddr + 8));
      if (iVar3 == 1) {
        puVar4[0x35] = param_4;
        uVar5 = FUN_0099b1e0(puVar4,2,param_3);
        return uVar5;
      }
      (**(code **)*puVar4)(1);
      AK::MemoryMgr::Free(DAT_01106dd8,puVar4);
    }
  }
  (**(code **)(*param_1 + 0x68))(param_3,1,0);
  return uVar5;
}



// 0099b920  FUN_0099b920

void FUN_0099b920(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0099b270(3,param_1,param_2,param_3,0);
  return;
}



// 0099b940  FUN_0099b940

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



// 0099b9a0  FUN_0099b9a0

undefined4 FUN_0099b9a0(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195af04);
  for (iVar1 = DAT_0195aef8; iVar1 != 0; iVar1 = *(int *)(iVar1 + 0xc)) {
    if ((*(int *)(iVar1 + 0x60) == param_1) &&
       ((param_2 == 0 || (*(int *)(iVar1 + 0x80) == param_2)))) {
      FUN_009bd8c0(param_3,param_4);
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af04);
  return 1;
}



// 0099ba80  FUN_0099ba80

int FUN_0099ba80(void)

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



// 0099bb20  FUN_0099bb20

int * FUN_0099bb20(int *param_1)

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



// 0099bb90  FUN_0099bb90

int FUN_0099bb90(void)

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



// 0099bc20  FUN_0099bc20

void FUN_0099bc20(void)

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



// 0099bc80  FUN_0099bc80

void FUN_0099bc80(void)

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



// 0099bce0  FUN_0099bce0

void FUN_0099bce0(void)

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



// 0099bd40  FUN_0099bd40

undefined4 FUN_0099bd40(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_0099ba80();
  if (puVar1 == (undefined4 *)0x0) {
    return 2;
  }
  *puVar1 = param_1;
  puVar1[1] = param_2;
  return 1;
}



// 0099bd70  FUN_0099bd70

undefined4 FUN_0099bd70(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_0099bb90();
  if (puVar1 == (undefined4 *)0x0) {
    return 2;
  }
  *puVar1 = param_1;
  puVar1[1] = param_2;
  puVar1[2] = param_3;
  puVar1[3] = param_4;
  return 1;
}



// 0099bdb0  FUN_0099bdb0

void FUN_0099bdb0(void)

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
      FUN_009c9b60(piVar2[2],0);
      break;
    case 1:
      FUN_009c9b60(piVar2[2],1);
      break;
    case 2:
      FUN_009c9c00(piVar2[2]);
      break;
    case 3:
      FUN_009c9bc0(piVar2[2]);
      break;
    case 4:
      FUN_009c9c50(piVar2[2]);
      break;
    case 5:
      FUN_009c9ca0(piVar2[2]);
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
  FUN_009c8e00();
  return;
}



// 0099bec0  FUN_0099bec0

void FUN_0099bec0(int param_1)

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



// 0099bf60  FUN_0099bf60

int FUN_0099bf60(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_8;
  undefined4 local_4;
  
  local_4 = param_2;
  local_8 = param_1;
  iVar1 = FUN_0099bb20(&local_8);
  return 2 - (uint)(iVar1 != 0);
}



// 0099bf90  FUN_0099bf90

undefined4 FUN_0099bf90(int param_1)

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



// 0099c060  FUN_0099c060

undefined4 FUN_0099c060(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) != 0) {
    FUN_0099bc20();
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



// 0099c0d0  FUN_0099c0d0

undefined4 FUN_0099c0d0(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) != 0) {
    FUN_0099bc80();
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



// 0099c140  FUN_0099c140

undefined4 FUN_0099c140(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) != 0) {
    FUN_0099bce0();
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



// 0099c1b0  FUN_0099c1b0

undefined4 FUN_0099c1b0(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = DAT_01106e90;
  do {
    if (puVar1 == (undefined4 *)0x0) {
LAB_0099c1d2:
      uVar2 = 2;
      puVar1 = (undefined4 *)FUN_0099ba80();
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = 3;
        puVar1[1] = param_1;
        uVar2 = 1;
      }
      return uVar2;
    }
    if (puVar1[2] == param_1) {
      if ((puVar1[1] == 0) || (puVar1[1] == 1)) {
        FUN_0099bec0(param_1);
        FUN_009bb9c0(1);
        return 1;
      }
      goto LAB_0099c1d2;
    }
    puVar1 = (undefined4 *)*puVar1;
  } while( true );
}



// 0099c270  FUN_0099c270

undefined4 FUN_0099c270(void)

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
    FUN_0099bec0(puVar1);
    (**(code **)*puVar1)(1);
    AK::MemoryMgr::Free(DAT_01106dd8,puVar1);
    puVar1 = DAT_0195aef8;
  }
  DAT_0195aef8 = puVar1;
  return 1;
}



// 0099c2e0  FUN_0099c2e0

undefined4 FUN_0099c2e0(void)

{
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195af04);
  FUN_009ca110();
  FUN_0099c270();
  DAT_0195aef8 = 0;
  DAT_0195aefc = 0;
  DAT_0195af00 = 0;
  FUN_0099c060();
  FUN_0099c140();
  FUN_0099c0d0();
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195af04);
  return 1;
}



// 0099c340  FUN_0099c340

void FUN_0099c340(void)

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
    FUN_009bba60(puVar1[2],puVar1[3],puVar1[4]);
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
        FUN_0099bec0(puVar1);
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



// 0099c530  FUN_0099c530

undefined4 FUN_0099c530(int param_1,undefined4 param_2,long param_3)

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



// 0099c6a0  FUN_0099c6a0

undefined4 FUN_0099c6a0(int param_1,undefined4 param_2,long param_3)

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



// 0099ca20  FUN_0099ca20

void FUN_0099ca20(undefined4 *param_1,undefined4 *param_2)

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



// 0099cbd0  FUN_0099cbd0

undefined4 FUN_0099cbd0(int param_1)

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



// 0099cca0  FUN_0099cca0

void FUN_0099cca0(int *param_1,int *param_2)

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



// 0099cd20  FUN_0099cd20

undefined4 FUN_0099cd20(int param_1)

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



// 0099cde0  FUN_0099cde0

undefined4 FUN_0099cde0(int param_1)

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



// 0099cf20  FUN_0099cf20

void FUN_0099cf20(void)

{
  FUN_0099c6a0(8,0xffffffff,DAT_01106dd4);
  return;
}



// 0099cf40  FUN_0099cf40

undefined4 FUN_0099cf40(void)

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
      FUN_0098b4b0(*puVar3,0,1);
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



// 0099d050  FUN_0099d050

undefined4 FUN_0099d050(int param_1,int param_2,int param_3)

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



// 0099d0e0  FUN_0099d0e0

void FUN_0099d0e0(int param_1)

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



// 0099d220  FUN_0099d220

undefined4 FUN_0099d220(void)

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



// 0099d260  FUN_0099d260

uint FUN_0099d260(void)

{
  char cVar1;
  uint *in_ECX;
  uint uVar2;
  
  uVar2 = (int)(in_ECX[2] - in_ECX[1]) >> 4;
  if (*in_ECX <= uVar2) {
    cVar1 = FUN_0099cbd0(4);
    if ((cVar1 == '\0') || (*in_ECX <= uVar2)) {
      return 0;
    }
  }
  uVar2 = in_ECX[2];
  in_ECX[2] = uVar2 + 0x10;
  return uVar2;
}



// 0099d300  FUN_0099d300

undefined4 FUN_0099d300(void)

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



// 0099d380  FUN_0099d380

uint FUN_0099d380(void)

{
  uint uVar1;
  char cVar2;
  uint *in_ECX;
  
  uVar1 = (int)(in_ECX[2] - in_ECX[1]) / 0xc;
  if (*in_ECX <= uVar1) {
    cVar2 = FUN_0099cd20(5);
    if ((cVar2 == '\0') || (*in_ECX <= uVar1)) {
      return 0;
    }
  }
  uVar1 = in_ECX[2];
  in_ECX[2] = uVar1 + 0xc;
  return uVar1;
}



// 0099d3d0  FUN_0099d3d0

uint FUN_0099d3d0(void)

{
  char cVar1;
  uint *in_ECX;
  uint uVar2;
  
  uVar2 = (int)(in_ECX[2] - in_ECX[1]) >> 3;
  if (*in_ECX <= uVar2) {
    cVar1 = FUN_0099cde0(8);
    if ((cVar1 == '\0') || (*in_ECX <= uVar2)) {
      return 0;
    }
  }
  uVar2 = in_ECX[2];
  in_ECX[2] = uVar2 + 8;
  return uVar2;
}



// 0099d410  FUN_0099d410

undefined4 FUN_0099d410(void)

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



// 0099d530  FUN_0099d530

void FUN_0099d530(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00f62e0c;
  if ((param_1 & 1) != 0) {
    FUN_009c7610();
  }
  return;
}



// 0099d560  FUN_0099d560

void FUN_0099d560(void)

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



// 0099d5c0  FUN_0099d5c0

undefined4 FUN_0099d5c0(int param_1,undefined4 param_2)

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



// 0099d640  FUN_0099d640

undefined4 FUN_0099d640(int param_1)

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



// 0099d680  FUN_0099d680

undefined4 FUN_0099d680(int param_1)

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



// 0099d6c0  FUN_0099d6c0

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



// 0099d720  FUN_0099d720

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
      FUN_0099d0e0(param_2);
      return 1;
    }
  }
  return 0xf;
}



// 0099d820  FUN_0099d820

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



// 0099d890  FUN_0099d890

int * FUN_0099d890(int param_1)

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
    cVar3 = FUN_0099cbd0(4);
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



// 0099d900  FUN_0099d900

undefined4 FUN_0099d900(void)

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



// 0099d940  FUN_0099d940

undefined4 * FUN_0099d940(undefined4 param_1)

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



// 0099d9b0  FUN_0099d9b0

undefined4 FUN_0099d9b0(int param_1)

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
      FUN_0099cca0(piVar2,piVar3);
      return 1;
    }
  }
  return 2;
}



// 0099d9f0  FUN_0099d9f0

int * FUN_0099d9f0(int param_1,int param_2)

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



// 0099da30  FUN_0099da30

int * FUN_0099da30(int param_1,int param_2,int param_3)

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
  piVar2 = (int *)FUN_0099d380();
  if (piVar2 == (int *)0x0) {
    return (int *)0x0;
  }
  piVar2[1] = param_2;
  *piVar2 = param_1;
  piVar2[2] = param_3;
  return piVar2 + 2;
}



// 0099daf0  FUN_0099daf0

undefined4 FUN_0099daf0(void)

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



// 0099db30  FUN_0099db30

int * FUN_0099db30(int param_1,int param_2)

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
    cVar3 = FUN_0099cde0(8);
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



// 0099dbe0  FUN_0099dbe0

undefined4 * FUN_0099dbe0(undefined4 *param_1)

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



// 0099dc60  FUN_0099dc60

void FUN_0099dc60(void)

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



// 0099dcb0  FUN_0099dcb0

void FUN_0099dcb0(void)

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



// 0099dd10  FUN_0099dd10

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
      FUN_0099d940(param_2);
      return 1;
    }
  }
  return 0x14;
}



// 0099dd60  FUN_0099dd60

undefined4 FUN_0099dd60(int param_1,undefined4 param_2)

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
      FUN_0099d9b0(param_2);
      return 1;
    }
  }
  return 0x14;
}



// 0099ddb0  FUN_0099ddb0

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
      iVar3 = FUN_0099da30(param_2,param_3,param_4);
      if ((iVar3 == 0) ||
         ((param_5 != '\0' && (iVar3 = FUN_0099da30(param_3,param_2,param_4), iVar3 == 0)))) {
        return 2;
      }
      return 1;
    }
  }
  return 0x14;
}



// 0099dea0  FUN_0099dea0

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
      FUN_0099d050(param_1,iVar3,param_2);
      local_60 = 0;
      if (param_3 == '\0') {
        puVar6 = (undefined4 *)FUN_0099d9f0(iVar3,param_2);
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
            FUN_0098e990(param_1,iVar3,param_2);
          }
          return;
        }
        piVar5 = (int *)puVar6[1];
        iVar7 = (**(code **)(*piVar5 + 0xbc))(iVar3);
        if (iVar7 != 0) {
          fVar9 = (float10)FUN_009aabf0();
          local_6c = (float)fVar9;
          local_34 = FUN_009aaca0();
          fVar9 = (float10)FUN_009aad50();
          local_18 = (float)fVar9;
          fVar9 = (float10)FUN_009aae00();
          local_50 = (float)fVar9;
        }
        (**(code **)(*piVar5 + 200))(param_1);
        iVar7 = (**(code **)(*piVar5 + 0xc0))();
        if (iVar7 != 0) {
          fVar9 = (float10)FUN_009aabf0();
          local_64 = (float)fVar9;
          local_2c = FUN_009aaca0();
          fVar9 = (float10)FUN_009aad50();
          local_10 = (float)fVar9;
          fVar9 = (float10)FUN_009aae00();
          local_48 = (float)fVar9;
        }
        if ((local_68 == local_64) && (iVar7 = FUN_009ba690(0), iVar7 == 0)) {
          FUN_009ba6f0(local_64);
          bVar4 = true;
        }
        else {
          piStack_70 = piVar5 + 7;
          iVar7 = FUN_009ba690(0);
          if (iVar7 == 0) {
            FUN_009ba6f0(local_68);
            uVar10 = 0;
            bVar4 = true;
            uVar8 = FUN_009a01f0(&piStack_70,1,1);
            FUN_009ba620(uVar8,uVar10);
          }
          else {
            FUN_0099fa00(iVar7,0x10000,local_64,local_60,0);
          }
        }
        if ((local_4c == local_48) && (iVar7 = FUN_009ba690(1), iVar7 == 0)) {
          FUN_009ba770(local_48);
          bVar4 = true;
        }
        else {
          piStack_54 = piVar5 + 7;
          iVar7 = FUN_009ba690(1);
          if (iVar7 == 0) {
            FUN_009ba770(local_4c);
            uVar10 = 1;
            bVar4 = true;
            uVar8 = FUN_009a01f0(&piStack_54,1,1);
            FUN_009ba620(uVar8,uVar10);
          }
          else {
            FUN_0099fa00(iVar7,0x80000,local_48,local_44,0);
          }
        }
        if ((local_30 == local_2c) && (iVar7 = FUN_009ba690(2), iVar7 == 0)) {
          FUN_009ba740(local_2c);
          bVar4 = true;
        }
        else {
          piStack_38 = piVar5 + 7;
          iVar7 = FUN_009ba690(2);
          if (iVar7 == 0) {
            FUN_009ba740(local_30);
            uVar10 = 2;
            bVar4 = true;
            uVar8 = FUN_009a01f0(&piStack_38,1,1);
            FUN_009ba620(uVar8,uVar10);
          }
          else {
            FUN_0099fa00(iVar7,0x20000,local_2c,local_28,0);
          }
        }
        if ((local_14 == local_10) && (iVar7 = FUN_009ba690(3), iVar7 == 0)) {
          FUN_009ba7c0(local_10);
          bVar4 = true;
LAB_0099e2b8:
          FUN_009b9d90();
        }
        else {
          piStack_1c = piVar5 + 7;
          iVar7 = FUN_009ba690(3);
          if (iVar7 == 0) {
            FUN_009ba7c0(local_14);
            uVar10 = 3;
            bVar4 = true;
            uVar8 = FUN_009a01f0(&piStack_1c,1,1);
            FUN_009ba620(uVar8,uVar10);
            goto LAB_0099e2b8;
          }
          FUN_0099fa00(iVar7,0x40000,local_10,local_c,0);
          if (bVar4) goto LAB_0099e2b8;
        }
        puVar6 = (undefined4 *)*puVar6;
      } while( true );
    }
  }
  FUN_0098e790(1000);
  return;
}



// 0099e330  FUN_0099e330

undefined4 FUN_0099e330(ulong param_1,ulong param_2,undefined4 param_3)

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
  piVar1 = (int *)FUN_0098cae0(param_3);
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
      FUN_0099d720(param_1,param_2);
    }
  }
  puVar3 = (undefined4 *)FUN_0099d890(param_2);
  if (puVar3 == (undefined4 *)0x0) {
    (**(code **)(*piVar1 + 8))();
    return 2;
  }
  puVar3[1] = param_3;
  *(byte *)(puVar3 + 2) = *(byte *)(puVar3 + 2) & 0xfe;
  *puVar3 = piVar1;
  FUN_009aab50(0);
  uVar4 = FUN_0099d640(param_1);
  if (uVar4 == param_2) {
    AK::SoundEngine::SetState(param_1,param_2);
  }
  return 1;
}



// 0099e470  FUN_0099e470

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
  iVar1 = FUN_0099dbe0(&local_8);
  if (iVar1 == 0) {
    return 2;
  }
  return 1;
}



// 0099e4c0  FUN_0099e4c0

undefined4 FUN_0099e4c0(int param_1)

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



// 0099e550  FUN_0099e550

undefined4 FUN_0099e550(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) != 0) {
    FUN_0099dc60();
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



// 0099e5c0  FUN_0099e5c0

undefined4 FUN_0099e5c0(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) != 0) {
    FUN_0099dcb0();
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



// 0099e630  FUN_0099e630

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
  FUN_0099e550();
  return;
}



// 0099e690  FUN_0099e690

int FUN_0099e690(int param_1)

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
  puVar2 = (undefined4 *)FUN_009c7590(0x48,DAT_01106dd8);
  if (puVar2 == (undefined4 *)0x0) {
    return 2;
  }
  *puVar2 = &PTR_FUN_00f6338c;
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
  iVar3 = FUN_0099c530(0xc,0xffffffff,DAT_01106dd4);
  if (iVar3 == 1) {
    iVar3 = FUN_0099db30(param_1,puVar2);
    if (iVar3 != 0) {
      return 1;
    }
    iVar3 = 2;
  }
  FUN_0099e630();
  (**(code **)*puVar2)(1);
  AK::MemoryMgr::Free(DAT_01106dd8,puVar2);
  return iVar3;
}



// 0099e830  FUN_0099e830

undefined4 FUN_0099e830(char param_1)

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
        FUN_0099e550();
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



// 0099e900  FUN_0099e900

void FUN_0099e900(void)

{
  void *pvVar1;
  int in_ECX;
  
  FUN_0099d820();
  FUN_0099e830(0);
  pvVar1 = *(void **)(in_ECX + 8);
  if (pvVar1 != (void *)0x0) {
    *(void **)(in_ECX + 0xc) = pvVar1;
    AK::MemoryMgr::Free(DAT_01106dd8,pvVar1);
    *(undefined4 *)(in_ECX + 8) = 0;
    *(undefined4 *)(in_ECX + 0xc) = 0;
    *(undefined4 *)(in_ECX + 4) = 0;
  }
  FUN_0099e5c0();
  return;
}



// 0099e970  FUN_0099e970

void FUN_0099e970(int param_1)

{
  *(char *)(param_1 + 0x30) = *(char *)(param_1 + 0x30) + '\x01';
  return;
}



// 0099e980  FUN_0099e980

undefined4
FUN_0099e980(undefined4 param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7)

{
  undefined4 uVar1;
  
  uVar1 = 0x1f;
  if ((param_2 != 0) && (param_3 != 0)) {
    uVar1 = FUN_009bf700(param_2,param_3,param_4,param_5,param_6,param_7);
  }
  return uVar1;
}



// 0099e9c0  FUN_0099e9c0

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
      uVar2 = FUN_009bf5f0(*(undefined4 *)(DAT_0195ae30 + 0x78));
      if ((*(byte *)(param_1 + 0x1c) & 2) == 0) {
        FUN_009bf7b0();
        *param_2 = (uint)*(ushort *)(param_1 + 0x14);
        param_2[1] = *(uint *)(param_1 + 0xc);
      }
      return uVar2;
    }
    FUN_009bf4f0();
  }
  return 2;
}



// 0099ea70  FUN_0099ea70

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



// 0099eaa0  FUN_0099eaa0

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



// 0099ec30  FUN_0099ec30

undefined4 FUN_0099ec30(int param_1)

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



// 0099ed70  FUN_0099ed70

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



// 0099eda0  FUN_0099eda0

undefined4 FUN_0099eda0(int param_1)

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



// 0099ee30  FUN_0099ee30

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



// 0099eec0  FUN_0099eec0

undefined4 FUN_0099eec0(void)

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



// 0099ef60  FUN_0099ef60

uint FUN_0099ef60(void)

{
  char cVar1;
  uint *in_ECX;
  uint uVar2;
  
  uVar2 = (int)(in_ECX[2] - in_ECX[1]) >> 2;
  if (*in_ECX <= uVar2) {
    cVar1 = FUN_0099ec30(8);
    if ((cVar1 == '\0') || (*in_ECX <= uVar2)) {
      return 0;
    }
  }
  uVar2 = in_ECX[2];
  in_ECX[2] = uVar2 + 4;
  return uVar2;
}



// 0099eff0  FUN_0099eff0

void FUN_0099eff0(void)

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
        FUN_009bf5a0();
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



// 0099f070  FUN_0099f070

undefined4 FUN_0099f070(int param_1)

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
    FUN_009bf5a0();
    if (puVar2 != (undefined4 *)0x0) {
      (**(code **)*puVar2)(1);
    }
    AK::MemoryMgr::Free(*(long *)(in_ECX + 0x14),puVar2);
    uVar3 = 1;
  }
  return uVar3;
}



// 0099f0e0  FUN_0099f0e0

undefined4 FUN_0099f0e0(int param_1)

{
  undefined4 uVar1;
  
  if (*(char *)(param_1 + 0x30) != '\0') {
    *(char *)(param_1 + 0x30) = *(char *)(param_1 + 0x30) + -1;
  }
  if ((*(char *)(param_1 + 0x30) == '\0') && (*(char *)(param_1 + 0x31) == '\0')) {
    uVar1 = FUN_0099f070();
    return uVar1;
  }
  return 1;
}



// 0099f140  FUN_0099f140

undefined4 * FUN_0099f140(undefined4 param_1)

{
  undefined4 *puVar1;
  char cVar2;
  uint *in_ECX;
  uint uVar3;
  
  uVar3 = (int)(in_ECX[2] - in_ECX[1]) >> 2;
  if (*in_ECX <= uVar3) {
    cVar2 = FUN_0099ec30(8);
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



// 0099f190  FUN_0099f190

undefined4 FUN_0099f190(int param_1)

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



// 0099f210  FUN_0099f210

int FUN_0099f210(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  
  iVar2 = 0;
  if ((uint)(*(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 8) >> 2) < *(uint *)(in_ECX + 0x10)) {
    iVar2 = FUN_009c7590(0x6c,*(undefined4 *)(in_ECX + 0x14));
    if (iVar2 == 0) {
      return 0;
    }
    iVar2 = FUN_009bf400(param_1);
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



// 0099f280  FUN_0099f280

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



// 0099f300  FUN_0099f300

undefined4 FUN_0099f300(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  char cVar3;
  
  iVar1 = FUN_0099f190(param_2);
  if (iVar1 != 1) {
    return 0x29;
  }
  cVar3 = *(char *)(param_1 + 0x31) + -1;
  *(char *)(param_1 + 0x31) = cVar3;
  if ((*(char *)(param_1 + 0x30) == '\0') && (cVar3 == '\0')) {
    uVar2 = FUN_0099f070(param_1);
    return uVar2;
  }
  return 1;
}



// 0099f3b0  FUN_0099f3b0

void FUN_0099f3b0(int param_1)

{
  *(char *)(param_1 + 0x3a) = *(char *)(param_1 + 0x3a) + '\x01';
  return;
}



// 0099f3c0  FUN_0099f3c0

bool FUN_0099f3c0(int param_1)

{
  return *(int *)(param_1 + 0x34) == 5;
}



// 0099f3e0  FUN_0099f3e0

void FUN_0099f3e0(int param_1)

{
  *(undefined4 *)(param_1 + 0x34) = 6;
  return;
}



// 0099f3f0  FUN_0099f3f0

void FUN_0099f3f0(int param_1)

{
  if (*(int *)(param_1 + 0x34) == 1) {
    *(undefined4 *)(param_1 + 0x34) = 2;
  }
  return;
}



// 0099f410  FUN_0099f410

void FUN_0099f410(int param_1)

{
  if (*(int *)(param_1 + 0x34) == 3) {
    *(undefined4 *)(param_1 + 0x34) = 4;
  }
  return;
}



// 0099f430  FUN_0099f430

void FUN_0099f430(undefined4 param_1,float *param_2)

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
    fVar9 = (float10)FUN_009a6810(*param_2);
    *param_2 = (float)fVar9;
    fVar9 = (float10)FUN_009a6810(*param_2);
    *param_2 = (float)fVar9;
    return;
  case 2:
    FUN_009a6810((float)(int)*param_2);
    fVar5 = (float)FUN_009899f6();
    *param_2 = fVar5;
    FUN_009a6810((float)(int)*param_2);
    fVar5 = (float)FUN_009899f6();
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
    FUN_009a6810((float)(int)puVar8);
    uVar4 = FUN_009899f6();
    *(undefined2 *)param_2 = uVar4;
    uVar6 = (uint)*puVar8;
    break;
  case 8:
    puVar8 = (ushort *)(int)*(short *)param_2;
    FUN_009a6810((float)(int)puVar8);
    uVar4 = FUN_009899f6();
    *(undefined2 *)param_2 = uVar4;
    uVar6 = (uint)(short)*puVar8;
    break;
  case 0x10:
    pbVar7 = (byte *)(uint)*(byte *)param_2;
    FUN_009a6810((float)(int)pbVar7);
    uVar1 = FUN_009899f6();
    *(undefined1 *)param_2 = uVar1;
    FUN_009a6810((float)*pbVar7);
    bVar2 = FUN_009899f6();
    *pbVar7 = bVar2;
    return;
  default:
    return;
  }
  FUN_009a6810((float)(int)uVar6);
  uVar3 = FUN_009899f6();
  *puVar8 = uVar3;
  return;
}



// 0099f7a0  FUN_0099f7a0

undefined4 FUN_0099f7a0(int param_1)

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



// 0099f8c0  FUN_0099f8c0

void FUN_0099f8c0(void)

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



// 0099f900  FUN_0099f900

undefined4 FUN_0099f900(int param_1)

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



// 0099f9d0  FUN_0099f9d0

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


