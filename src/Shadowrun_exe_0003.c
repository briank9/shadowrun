// Ghidra decompile of Shadowrun.exe - chunk 3

// 00435e30  Scene_SwitchWithTransitionAlt

/* AI name (med): Sibling scene switch using TransTo/TransBackTo strings */

int Scene_SwitchWithTransitionAlt(undefined4 param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  int iVar2;
  int local_28;
  int local_24;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  if (DAT_011e6774 == 0) {
    iVar1 = Xui_LoadScenePathAndDispatch(L"srshell.xzp",&DAT_011e5d38,1,0,param_1,param_2);
    if ((iVar1 == 0) && (DAT_011e6774 != 0)) {
      *(undefined1 *)(DAT_011e6774 + 0x27) = 1;
      *(undefined1 *)(DAT_011e6774 + 0x28) = 0;
    }
    return iVar1;
  }
  if (((*(int *)(DAT_011b63d8 + 0x68) == DAT_011e6774) && (*(int *)(DAT_011b63d8 + 100) == 0)) ||
     (*(int *)(DAT_011b63d8 + 100) == DAT_011e6774)) {
    return 0;
  }
  *(undefined4 *)(DAT_011e6774 + 0x2c) = param_1;
  *(undefined4 *)(DAT_011e6774 + 0x30) = param_2;
  local_1c = param_1;
  local_18 = param_2;
  InitSlot_ZeroAndStore(local_20,&local_1c);
  iVar1 = Resource_InvokeChainForHandle(*(undefined4 *)(DAT_011e6774 + 4),local_14);
  if (param_3 == '\0') {
    iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e6774 + 4),L"TransBackTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e6774 + 4),L"EndTransBackTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        Xui_PropagateToChildrenChecked
                  (*(undefined4 *)(DAT_011e6774 + 4),local_28,local_28,local_24,0,1);
      }
    }
  }
  else {
    iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e6774 + 4),L"TransTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e6774 + 4),L"EndTransTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        Xui_PropagateToChildrenChecked
                  (*(undefined4 *)(DAT_011e6774 + 4),local_28,local_28,local_24,0,1);
        return iVar1;
      }
    }
  }
  return iVar1;
}



// 00435fd0  UI_OpenShellScreen

/* AI name (med): loads srshell.xzp and runs TransTo transitions */

int UI_OpenShellScreen(undefined4 param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  int iVar2;
  int local_28;
  int local_24;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  if (DAT_011e6778 == 0) {
    iVar1 = Xui_LoadScenePathAndDispatch(L"srshell.xzp",&DAT_011e5b30,1,0,param_1,param_2);
    if ((iVar1 == 0) && (DAT_011e6778 != 0)) {
      *(undefined1 *)(DAT_011e6778 + 0x27) = 1;
      *(undefined1 *)(DAT_011e6778 + 0x28) = 0;
    }
    return iVar1;
  }
  if (((*(int *)(DAT_011b63d8 + 0x68) == DAT_011e6778) && (*(int *)(DAT_011b63d8 + 100) == 0)) ||
     (*(int *)(DAT_011b63d8 + 100) == DAT_011e6778)) {
    return 0;
  }
  *(undefined4 *)(DAT_011e6778 + 0x2c) = param_1;
  *(undefined4 *)(DAT_011e6778 + 0x30) = param_2;
  local_1c = param_1;
  local_18 = param_2;
  InitSlot_ZeroAndStore(local_20,&local_1c);
  iVar1 = Resource_InvokeChainForHandle(*(undefined4 *)(DAT_011e6778 + 4),local_14);
  if (param_3 == '\0') {
    iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e6778 + 4),L"TransBackTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e6778 + 4),L"EndTransBackTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        Xui_PropagateToChildrenChecked
                  (*(undefined4 *)(DAT_011e6778 + 4),local_28,local_28,local_24,0,1);
      }
    }
  }
  else {
    iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e6778 + 4),L"TransTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e6778 + 4),L"EndTransTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        Xui_PropagateToChildrenChecked
                  (*(undefined4 *)(DAT_011e6778 + 4),local_28,local_28,local_24,0,1);
        return iVar1;
      }
    }
  }
  return iVar1;
}



// 00436170  Shell_LoadAndTransition

/* AI name (high): loads srshell.xzp and runs TransTo strings */

int Shell_LoadAndTransition(undefined4 param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  int iVar2;
  int local_28;
  int local_24;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  if (DAT_011e6b98 == 0) {
    iVar1 = Xui_LoadScenePathAndDispatch(L"srshell.xzp",&DAT_011e6990,1,0,param_1,param_2);
    if ((iVar1 == 0) && (DAT_011e6b98 != 0)) {
      *(undefined1 *)(DAT_011e6b98 + 0x27) = 1;
      *(undefined1 *)(DAT_011e6b98 + 0x28) = 0;
    }
    return iVar1;
  }
  if (((*(int *)(DAT_011b63d8 + 0x68) == DAT_011e6b98) && (*(int *)(DAT_011b63d8 + 100) == 0)) ||
     (*(int *)(DAT_011b63d8 + 100) == DAT_011e6b98)) {
    return 0;
  }
  *(undefined4 *)(DAT_011e6b98 + 0x2c) = param_1;
  *(undefined4 *)(DAT_011e6b98 + 0x30) = param_2;
  local_1c = param_1;
  local_18 = param_2;
  InitSlot_ZeroAndStore(local_20,&local_1c);
  iVar1 = Resource_InvokeChainForHandle(*(undefined4 *)(DAT_011e6b98 + 4),local_14);
  if (param_3 == '\0') {
    iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e6b98 + 4),L"TransBackTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e6b98 + 4),L"EndTransBackTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        Xui_PropagateToChildrenChecked
                  (*(undefined4 *)(DAT_011e6b98 + 4),local_28,local_28,local_24,0,1);
      }
    }
  }
  else {
    iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e6b98 + 4),L"TransTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e6b98 + 4),L"EndTransTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        Xui_PropagateToChildrenChecked
                  (*(undefined4 *)(DAT_011e6b98 + 4),local_28,local_28,local_24,0,1);
        return iVar1;
      }
    }
  }
  return iVar1;
}



// 00436310  CStartHere::vf03

undefined4 CStartHere::vf03(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  if (param_1 != *(int *)(in_ECX + 0xc)) {
    if (*param_3 == 0) {
      uVar2 = CSRLogo::vf03(param_1,param_2,param_3);
      return uVar2;
    }
    return 0;
  }
  if (0 < DAT_011b640c) {
    if (DAT_011b640c < 3) {
      iVar1 = Xui_ReadUintProperty2(*(undefined4 *)(DAT_011e41f0 + 4));
      if (iVar1 != 0) {
        Xui_PropagateToChildrenChecked
                  (*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 100),
                   *(undefined4 *)(in_ECX + 100),*(undefined4 *)(in_ECX + 0x68),0,0);
        Obj_SetFlagAndRefresh(*(undefined4 *)(DAT_011e41ec + 4));
        goto LAB_0043635c;
      }
    }
    else if (DAT_011b640c != 3) goto LAB_0043635c;
    if (DAT_0109ac44 == 7) {
      Shell_LoadSceneWithTransition(4,4,1);
    }
    Wrap_ErrCode1(0);
  }
LAB_0043635c:
  XuiSound_LoadBack();
  *param_3 = 1;
  return 0;
}



// 004363d0  CStartHere::vf02

int CStartHere::vf02(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  
  DAT_011e41e8 = in_ECX;
  SceneMgr_SetActiveView(in_ECX,1,0);
  puVar1 = (undefined4 *)(in_ECX + 0x54);
  Mgr_ResolveNamedEntryAndWalk(L"list_chapters",puVar1);
  Mgr_ResolveNamedEntryAndWalk(L"list_games",in_ECX + 0x58);
  Mgr_ResolveNamedEntryAndWalk(L"graphic_map",in_ECX + 0x5c);
  Mgr_ResolveNamedEntryAndWalk(L"under_chapter_map_text",in_ECX + 0x60);
  Xui_GetValueByName(*(undefined4 *)(in_ECX + 4),L"maps",(undefined4 *)(in_ECX + 100));
  Xui_GetValueByName(*(undefined4 *)(in_ECX + 4),L"endmaps",in_ECX + 0x68);
  Xui_GetValueByName(*(undefined4 *)(in_ECX + 4),L"games",in_ECX + 0x6c);
  Xui_GetValueByName(*(undefined4 *)(in_ECX + 4),L"endgames",in_ECX + 0x70);
  iVar3 = Lookup_ReadOutViaHandle_004352e0(*puVar1);
  if (iVar3 != -1) {
    (**(code **)(*DAT_01277b7c + 0x90))();
    Class_ForwardToSubobject((&DAT_010ba54c)[iVar3],&DAT_0109ac98);
  }
  if (DAT_011e41ec != 0) {
    Obj_SetFlagAndRefresh(*(undefined4 *)(DAT_011e41ec + 4));
    Wrap_PairStoreInvoke(*(undefined4 *)(DAT_011e41ec + 4));
  }
  if (DAT_011e41f0 != 0) {
    Wrap_PairStoreInvoke(*(undefined4 *)(DAT_011e41f0 + 4));
    Init_ThreeStageSequenceB();
  }
  if (DAT_011b63eb != '\0') {
    CXUIBaseScene::vf02(param_1,param_2);
    Wrap_CtorCall7(DAT_010eea08);
    Shell_LoadAndTransition(*(undefined4 *)(in_ECX + 0x2c),4,1);
    return 0;
  }
  uVar2 = *(undefined4 *)(in_ECX + 100);
  Xui_PropagateToChildrenChecked
            (*(undefined4 *)(in_ECX + 4),uVar2,uVar2,*(undefined4 *)(in_ECX + 0x68),0,0);
  *(undefined4 *)(in_ECX + 0x4c) = *puVar1;
  *(undefined4 *)(in_ECX + 0x48) = *puVar1;
  iVar3 = CXUIBaseScene::vf02(param_1,param_2);
  if ((iVar3 == 0) && (3 < *(uint *)(in_ECX + 0x2c))) {
    *(undefined4 *)(in_ECX + 0x2c) = *(undefined4 *)(DAT_01279fd8 + 0x20);
  }
  return iVar3;
}



// 004365a0  CStartHere::vf07

undefined4 CStartHere::vf07(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  if (DAT_011b63eb == '\0') {
    uVar1 = CSRMainMenu::vf07();
    return uVar1;
  }
  *param_2 = 1;
  return 0;
}



// 004365c0  Display_SelectMode

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI name (med): selects mode from table, applies via switch */

undefined4 Display_SelectMode(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  
  if (DAT_011b63eb != '\0') {
    *param_3 = 1;
    return 0;
  }
  iVar3 = 0;
  iVar1 = Query_GetIntOrZeroB(*(undefined4 *)(DAT_011e41f0 + 4));
  iVar2 = param_1;
  if (0 < iVar1) {
    while (iVar1 = Wrap_ReadAssignedValue(*(undefined4 *)(DAT_011e41f0 + 4)), iVar2 != iVar1) {
      iVar3 = iVar3 + 1;
      iVar1 = Query_GetIntOrZeroB(*(undefined4 *)(DAT_011e41f0 + 4));
      if (iVar1 <= iVar3) {
        return 0;
      }
    }
    if (-1 < iVar3) {
      Wrap_InitSlotInvoke(*(undefined4 *)(in_ECX + 4));
      DAT_010eea08 = (&DAT_010c7520)[iVar3];
      _DAT_010eea0c = DAT_010eea08 >> 0x1f;
      DAT_0118f4d8 = iVar3 == 1;
      DAT_011b63eb = '\x01';
      iVar2 = Lookup_ReadOutViaHandle_004352e0(*(undefined4 *)(DAT_011e41ec + 4));
      DAT_011b63ec = iVar2 == 5;
      Wrap_CtorErrorCode19(*(undefined4 *)(DAT_011e41e8 + 0x2c));
      Wrap_CtorCall7(DAT_010eea08);
      param_1 = *(undefined4 *)(DAT_01279fd8 + 0x2d0);
      iVar2 = Cache_GetOrCreateEntry(&param_1);
      if (DAT_0118f4d8 == '\0') {
        switch(*(undefined4 *)(in_ECX + 8)) {
        case 1:
          *(undefined1 *)(iVar2 + 0xf4) = 1;
          *(undefined1 *)(iVar2 + 0xa1) = 1;
          Scene_GotoWithTransition(*(undefined4 *)(DAT_011e41e8 + 0x2c),4,1);
          *param_3 = 1;
          return 0;
        case 2:
          *(undefined1 *)(iVar2 + 0xf5) = 1;
          *(undefined1 *)(iVar2 + 0xa1) = 1;
          Scene_TransitionTo(*(undefined4 *)(DAT_011e41e8 + 0x2c),4,1);
          *param_3 = 1;
          return 0;
        case 3:
          *(undefined1 *)(iVar2 + 0xf6) = 1;
          *(undefined1 *)(iVar2 + 0xa1) = 1;
          Shell_LoadAndTransition(*(undefined4 *)(DAT_011e41e8 + 0x2c),4,1);
          *param_3 = 1;
          return 0;
        case 4:
          Shell_TransitionTo_B(*(undefined4 *)(DAT_011e41e8 + 0x2c),4,1);
          *param_3 = 1;
          return 0;
        case 5:
          Scene_SwitchWithTransitionAlt(*(undefined4 *)(DAT_011e41e8 + 0x2c),4,1);
          *param_3 = 1;
          return 0;
        case 6:
          UI_OpenShellScreen(*(undefined4 *)(DAT_011e41e8 + 0x2c),4,1);
          *param_3 = 1;
          return 0;
        }
      }
      else {
        Shell_LoadAndTransition(*(undefined4 *)(DAT_011e41e8 + 0x2c),4,1);
      }
      *param_3 = 1;
    }
  }
  return 0;
}



// 00436840  CTrainingMapList::vf03

undefined4 CTrainingMapList::vf03(undefined4 param_1,int *param_2,undefined4 param_3)

{
  undefined *puVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;
  LONG LVar6;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  piVar3 = param_2;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2b998;
  local_c = ExceptionList;
  uVar4 = DAT_01106d90 ^ (int)register0x00000010 - 0x1cU;
  ExceptionList = &local_c;
  iVar2 = *param_2;
  uVar5 = (&DAT_010ba54c)[iVar2];
  puVar1 = &DAT_010b74dc + iVar2 * 0x78;
  *(undefined4 *)(DAT_011e41f0 + 8) = uVar5;
  Xui_SetRangeChecked(*(undefined4 *)(DAT_011e41e8 + 0x5c),puVar1,puVar1,puVar1);
  param_2 = (int *)0x0;
  local_4 = 0;
  IntToWString(&param_2,uVar5,uVar4);
  Xui_SetRangeChecked(*(undefined4 *)(DAT_011e41e8 + 0x60),param_2,param_2,param_2);
  (**(code **)(*DAT_01277b7c + 0x90))();
  Class_ForwardToSubobject((&DAT_010ba54c)[iVar2],&DAT_0109ac98);
  Wrap_PairStoreInvoke(*(undefined4 *)(DAT_011e41f0 + 4));
  Init_ThreeStageSequenceB();
  uVar5 = CSRBaseList::vf03(param_1,piVar3,param_3);
  if (param_2 != (int *)0x0) {
    LVar6 = InterlockedDecrement((LONG *)((int)param_2 + -4));
    if (LVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease((int)param_2 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return uVar5;
}



// 00436970  Panel_SelectSlotByIndex

/* AI guess (low): Panel_SelectSlotByIndex - searches slot table, notifies via FUN_00b82f00
   AI name (med): Searches slot table, updates Xui text, frees temp string */

undefined4 Panel_SelectSlotByIndex(int param_1,int param_2)

{
  undefined *puVar1;
  uint uVar2;
  int iVar3;
  LONG LVar4;
  int iVar5;
  int in_ECX;
  undefined4 uVar6;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2b9c8;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x18U;
  ExceptionList = &local_c;
  if ((DAT_011e41f0 == 0) ||
     (iVar3 = Handle_FindSlotForValue(*(undefined4 *)(DAT_011e41f0 + 4)), iVar3 == 0)) {
    uVar6 = *(undefined4 *)(in_ECX + 4);
    if ((char)param_2 != '\0') {
      iVar3 = 0;
      iVar5 = Query_GetIntOrZeroB(uVar6,uVar2);
      if (iVar5 < 1) {
        ExceptionList = local_c;
        return 0;
      }
      while (iVar5 = Wrap_ReadAssignedValue(*(undefined4 *)(in_ECX + 4)), param_1 != iVar5) {
        iVar3 = iVar3 + 1;
        iVar5 = Query_GetIntOrZeroB(*(undefined4 *)(in_ECX + 4));
        if (iVar5 <= iVar3) {
          ExceptionList = local_c;
          return 0;
        }
      }
      goto LAB_004369c1;
    }
  }
  else {
    uVar6 = *(undefined4 *)(in_ECX + 4);
  }
  iVar3 = Lookup_ReadOutViaHandle_004352e0(uVar6);
LAB_004369c1:
  if (iVar3 != -1) {
    uVar6 = (&DAT_010ba54c)[iVar3];
    puVar1 = &DAT_010b74dc + iVar3 * 0x78;
    Xui_SetRangeChecked(*(undefined4 *)(DAT_011e41e8 + 0x5c),puVar1,puVar1,puVar1);
    param_2 = 0;
    local_4 = 0;
    IntToWString(&param_2,uVar6);
    Xui_SetRangeChecked(*(undefined4 *)(DAT_011e41e8 + 0x60),param_2,param_2,param_2);
    if ((param_2 != 0) && (LVar4 = InterlockedDecrement((LONG *)(param_2 + -4)), LVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(param_2 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return 0;
}



// 00436ac0  Ctor_SetTypeTag14_00436ac0

/* AI guess (low): Init_Obj0x14WithOwnerB - Same layout init as neighbour; owner pointer
   AI name (med): Zeroes fields, writes type tag 0x14 and owner */

void Ctor_SetTypeTag14_00436ac0(void)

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



// 00436ae0  w_memset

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



// 00436b00  Obj_InitZeroAndSet_00436b00

/* AI name (med): Calls helper, memsets object, stores parameter */

void Obj_InitZeroAndSet_00436b00(undefined4 *param_1,undefined4 param_2)

{
  Ctor_SetTypeTag14_00436ac0();
  w_memset();
  *param_1 = param_2;
  return;
}



// 00436b30  CPublicMatch::vf02

void CPublicMatch::vf02(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  DAT_011e4400 = in_ECX;
  SceneMgr_SetActiveView(in_ECX,1,0);
  Mgr_ResolveNamedEntryAndWalk(L"btn_Play",(undefined4 *)(in_ECX + 0x54));
  Mgr_ResolveNamedEntryAndWalk(L"btn_Preferences",in_ECX + 0x58);
  Mgr_ResolveNamedEntryAndWalk(L"btn_DedicatedServer",in_ECX + 0x5c);
  *(undefined4 *)(in_ECX + 0x48) = *(undefined4 *)(in_ECX + 0x54);
  CXUIBaseScene::vf02(param_1,param_2);
  return;
}



// 00436ba0  Shell_LoadOrTransition

/* AI name (high): Loads srshell.xzp, runs TransTo/TransBackTo transitions */

int Shell_LoadOrTransition(undefined4 param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  int iVar2;
  int local_28;
  int local_24;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  if (DAT_011e7e30 == 0) {
    iVar1 = Xui_LoadScenePathAndDispatch(L"srshell.xzp",&DAT_011e7c28,1,0,param_1,param_2);
    if ((iVar1 == 0) && (DAT_011e7e30 != 0)) {
      *(undefined1 *)(DAT_011e7e30 + 0x27) = 1;
      *(undefined1 *)(DAT_011e7e30 + 0x28) = 0;
    }
    return iVar1;
  }
  if (((*(int *)(DAT_011b63d8 + 0x68) == DAT_011e7e30) && (*(int *)(DAT_011b63d8 + 100) == 0)) ||
     (*(int *)(DAT_011b63d8 + 100) == DAT_011e7e30)) {
    return 0;
  }
  *(undefined4 *)(DAT_011e7e30 + 0x2c) = param_1;
  *(undefined4 *)(DAT_011e7e30 + 0x30) = param_2;
  local_1c = param_1;
  local_18 = param_2;
  Obj_InitZeroAndSet_00436b00(local_20,&local_1c);
  iVar1 = Resource_InvokeChainForHandle(*(undefined4 *)(DAT_011e7e30 + 4),local_14);
  if (param_3 == '\0') {
    iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e7e30 + 4),L"TransBackTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e7e30 + 4),L"EndTransBackTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        Xui_PropagateToChildrenChecked
                  (*(undefined4 *)(DAT_011e7e30 + 4),local_28,local_28,local_24,0,1);
      }
    }
  }
  else {
    iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e7e30 + 4),L"TransTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e7e30 + 4),L"EndTransTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        Xui_PropagateToChildrenChecked
                  (*(undefined4 *)(DAT_011e7e30 + 4),local_28,local_28,local_24,0,1);
        return iVar1;
      }
    }
  }
  return iVar1;
}



// 00436d40  CPublicMatch::vf03

undefined4 CPublicMatch::vf03(int param_1,undefined4 param_2,int *param_3)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (param_1 == *(int *)(in_ECX + 0xc)) {
    XuiSound_LoadBack();
    Shell_LoadSceneWithTransition(*(undefined4 *)(in_ECX + 0x2c),*(undefined4 *)(in_ECX + 0x30),1);
    std::bad_alloc::ctor_dtor(0xf,0,4);
    *param_3 = 1;
    return 0;
  }
  if (param_1 == *(int *)(in_ECX + 0x54)) {
    Xui_PlaySoundAccept();
    if (DAT_011b6409 == '\0') {
      std::bad_alloc::ctor_dtor(*(undefined4 *)(in_ECX + 4),0x1c);
      *param_3 = 1;
      return 0;
    }
    std::bad_alloc::ctor_dtor(0xe,0,4);
    *param_3 = 1;
  }
  else {
    if (param_1 == *(int *)(in_ECX + 0x58)) {
      Xui_PlaySoundAccept();
      XuiScene_PlayTransitionB(*(undefined4 *)(in_ECX + 0x2c),*(undefined4 *)(in_ECX + 0x30),1);
      *param_3 = 1;
      return 0;
    }
    if (param_1 == *(int *)(in_ECX + 0x5c)) {
      Xui_PlaySoundAccept();
      Shell_LoadOrTransition(*(undefined4 *)(in_ECX + 0x2c),*(undefined4 *)(in_ECX + 0x30),1);
      *param_3 = 1;
      return 0;
    }
    if (*param_3 == 0) {
      uVar1 = CSRLogo::vf03(param_1,param_2,param_3);
      return uVar1;
    }
  }
  return 0;
}



// 00436e50  CPublicMatch::vf12

void CPublicMatch::vf12(void)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x26) = 1;
  if (DAT_01101628 != '\0') {
    UIShell_EnterScreen(*(undefined4 *)(in_ECX + 0x2c),*(undefined4 *)(in_ECX + 0x30),1);
  }
  return;
}



// 00436e70  Ctor_SetTypeTag14_00436e70

/* AI guess (low): Obj_InitTypedHeader - writes header type 0x14 and field
   AI name (med): Zeroes fields, writes type tag 0x14 and field */

void Ctor_SetTypeTag14_00436e70(void)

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



// 00436e90  w_memset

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



// 00436ed0  Init_ZeroFillStoreDword_00436ed0

/* AI guess (low): Struct_ResetAndSetValueB - same pattern as 004321e0 with other reset
   AI guess (low): Init_ZeroFillStore_00436ed0 - Init helper, memset, stores param
   AI name (med): init helper, memset, stores parameter */

void Init_ZeroFillStoreDword_00436ed0(undefined4 *param_1,undefined4 param_2)

{
  Ctor_SetTypeTag14_00436e70();
  w_memset();
  *param_1 = param_2;
  return;
}



// 00436f30  Wrap_StoreDwordInvokeC

/* AI guess (low): Unk_CallHelperPair - two helper calls, no return value
   AI guess (low): Xui_CallHelperPair - Two helper calls, no return value
   AI name (med): store-dword init on temp, then invoke */

void Wrap_StoreDwordInvokeC(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  Init_ZeroFillStoreDword_00436ed0(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// 00436fb0  CPublicMatch_Connecting::vf0C

undefined4 CPublicMatch_Connecting::vf0C(undefined4 param_1,undefined4 *param_2)

{
  Wrap_ErrCode0xB();
  Wrap_ErrCode1(1);
  *param_2 = 1;
  return 0;
}



// 00436fd0  w__itow_s

void w__itow_s(int param_1,wchar_t *param_2,int param_3)

{
  _itow_s(param_1,param_2,0x104,param_3);
  return;
}



// 00436ff0  CPublicMatch_Connecting::vf03

undefined4 CPublicMatch_Connecting::vf03(int param_1,undefined4 param_2,int *param_3)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (param_1 == *(int *)(in_ECX + 0xc)) {
    XuiSound_LoadBack();
    std::bad_alloc::ctor_dtor(0xf,0,4);
    Wrap_ErrCode1(1);
    Wrap_ErrCode5();
    *(undefined1 *)(in_ECX + 0x35160) = 1;
    *param_3 = 1;
  }
  else if (*param_3 == 0) {
    uVar1 = CSRLogo::vf03(param_1,param_2,param_3);
    return uVar1;
  }
  return 0;
}



// 00437060  Release_XuiHandles

/* AI name (med): Releases six handles via close and status checks */

void Release_XuiHandles(void)

{
  int iVar1;
  int in_ECX;
  
  if ((*(int *)(in_ECX + 0x35134) == 0) ||
     (iVar1 = Handle_IsLiveEntry(*(int *)(in_ECX + 0x35134)), iVar1 != 0)) {
    Api_ResolveAndUnlink(*(undefined4 *)(in_ECX + 0x35134));
    iVar1 = Handle_ValidateAndFinalize(*(undefined4 *)(in_ECX + 0x35134));
    if (-1 < iVar1) {
      *(undefined4 *)(in_ECX + 0x35134) = 0;
    }
  }
  if ((*(int *)(in_ECX + 0x35138) == 0) ||
     (iVar1 = Handle_IsLiveEntry(*(int *)(in_ECX + 0x35138)), iVar1 != 0)) {
    Api_ResolveAndUnlink(*(undefined4 *)(in_ECX + 0x35138));
    iVar1 = Handle_ValidateAndFinalize(*(undefined4 *)(in_ECX + 0x35138));
    if (-1 < iVar1) {
      *(undefined4 *)(in_ECX + 0x35138) = 0;
    }
  }
  if ((*(int *)(in_ECX + 0x3513c) == 0) ||
     (iVar1 = Handle_IsLiveEntry(*(int *)(in_ECX + 0x3513c)), iVar1 != 0)) {
    Api_ResolveAndUnlink(*(undefined4 *)(in_ECX + 0x3513c));
    iVar1 = Handle_ValidateAndFinalize(*(undefined4 *)(in_ECX + 0x3513c));
    if (-1 < iVar1) {
      *(undefined4 *)(in_ECX + 0x3513c) = 0;
    }
  }
  if ((*(int *)(in_ECX + 0x35140) == 0) ||
     (iVar1 = Handle_IsLiveEntry(*(int *)(in_ECX + 0x35140)), iVar1 != 0)) {
    Api_ResolveAndUnlink(*(undefined4 *)(in_ECX + 0x35140));
    iVar1 = Handle_ValidateAndFinalize(*(undefined4 *)(in_ECX + 0x35140));
    if (-1 < iVar1) {
      *(undefined4 *)(in_ECX + 0x35140) = 0;
    }
  }
  if ((*(int *)(in_ECX + 0x35144) == 0) ||
     (iVar1 = Handle_IsLiveEntry(*(int *)(in_ECX + 0x35144)), iVar1 != 0)) {
    Api_ResolveAndUnlink(*(undefined4 *)(in_ECX + 0x35144));
    iVar1 = Handle_ValidateAndFinalize(*(undefined4 *)(in_ECX + 0x35144));
    if (-1 < iVar1) {
      *(undefined4 *)(in_ECX + 0x35144) = 0;
    }
  }
  if ((*(int *)(in_ECX + 0x35148) == 0) ||
     (iVar1 = Handle_IsLiveEntry(*(int *)(in_ECX + 0x35148)), iVar1 != 0)) {
    Api_ResolveAndUnlink(*(undefined4 *)(in_ECX + 0x35148));
    iVar1 = Handle_ValidateAndFinalize(*(undefined4 *)(in_ECX + 0x35148));
    if (-1 < iVar1) {
      *(undefined4 *)(in_ECX + 0x35148) = 0;
    }
  }
  if ((*(int *)(in_ECX + 0x3514c) != 0) &&
     (iVar1 = Handle_IsLiveEntry(*(int *)(in_ECX + 0x3514c)), iVar1 == 0)) {
    return;
  }
  Api_ResolveAndUnlink(*(undefined4 *)(in_ECX + 0x3514c));
  iVar1 = Handle_ValidateAndFinalize(*(undefined4 *)(in_ECX + 0x3514c));
  if (-1 < iVar1) {
    *(undefined4 *)(in_ECX + 0x3514c) = 0;
  }
  return;
}



// 004371f0  UI_InitGamesFoundLabels

/* WARNING: Removing unreachable block (ram,0x0043729f) */
/* AI name (high): XuiText labels GamesFound/Contacted/Rejected created */

void UI_InitGamesFoundLabels(void)

{
  wchar_t *pwVar1;
  undefined4 uVar2;
  undefined2 *puVar3;
  int in_ECX;
  uint uVar4;
  undefined4 local_70;
  undefined4 local_6c;
  uint local_68;
  undefined4 local_64;
  float local_60;
  undefined4 local_5c;
  undefined1 local_58 [20];
  wchar_t *local_44 [6];
  undefined *local_2c;
  undefined *local_28;
  undefined *local_24;
  undefined *local_20;
  undefined *local_1c;
  wchar_t *local_18 [6];
  
  if (DAT_011e4618 == (undefined **)0x0) {
    DAT_011e4618 = &PTR_u_Games_found__010efb40 + (uint)DAT_01268cf8 * 3;
  }
  Release_XuiHandles();
  local_44[0] = L"GamesFoundLabel";
  local_44[1] = L"GamesContactedLabel";
  local_44[2] = L"GamesRejectedLabel";
  local_44[3] = L"GamesFoundData";
  local_44[4] = L"GamesContactedData";
  local_44[5] = L"GamesRejectedData";
  uVar4 = 0;
  do {
    Xui_GetDwordValue(L"XuiText",local_44 + uVar4 + 0xb);
    pwVar1 = local_44[uVar4 + 0xb];
    if (uVar4 < 3) {
      local_64 = 0x4431c000;
    }
    else {
      local_64 = 0x4464c000;
    }
    local_68 = uVar4 % 3;
    local_60 = (float)local_68 * 30.0 + 101.0;
    local_5c = 0;
    Wrap_StoreDwordInvokeC(pwVar1);
    Xui_SetPropertyChecked(pwVar1,&local_64);
    if (uVar4 < 3) {
      local_6c = 0x43480000;
    }
    else {
      local_6c = 0x42140000;
    }
    Handle_LookupAndSetSize(pwVar1,local_6c,0x41f00000);
    if (uVar4 < 3) {
      puVar3 = (undefined2 *)DAT_011e4618[uVar4];
    }
    else {
      puVar3 = &DAT_00f0d35c;
    }
    Xui_ForwardToBf02Checked(pwVar1,puVar3);
    local_70 = 0;
    Variant_ZeroTypeAndValue(local_58);
    if (uVar4 < 3) {
      FUN_00b75693(pwVar1,L"TextStyle",&local_70);
      Variant_SetTypeThreeValue(local_58,0x200);
      Handle_ResolveAndWrite(pwVar1,local_70,0,local_58);
    }
    FUN_00b75693(pwVar1,L"TextColor",&local_70);
    Variant_SetTypeSixPacked(local_58,0xff,0x9e,0xca,0xee);
    Handle_ResolveAndWrite(pwVar1,local_70,0,local_58);
    FUN_00b75693(pwVar1,L"PointSize",&local_70);
    Variant_SetKind4(local_58,0x41800000);
    Handle_ResolveAndWrite(pwVar1,local_70,0,local_58);
    FUN_00b75693(pwVar1,&DAT_00f10950,&local_70);
    Variant_SetTypeStringCopy(local_58,local_44[uVar4]);
    Handle_ResolveAndWrite(pwVar1,local_70,0,local_58);
    Check_ValidateAndDispatch(*(undefined4 *)(in_ECX + 4),pwVar1);
    Variant_ResetHandle(local_58);
    uVar4 = uVar4 + 1;
  } while (uVar4 < 6);
  *(wchar_t **)(in_ECX + 0x35134) = local_18[0];
  *(wchar_t **)(in_ECX + 0x3513c) = local_18[1];
  *(wchar_t **)(in_ECX + 0x35144) = local_18[2];
  *(wchar_t **)(in_ECX + 0x35138) = local_18[3];
  *(wchar_t **)(in_ECX + 0x35140) = local_18[4];
  *(wchar_t **)(in_ECX + 0x35148) = local_18[5];
  Xui_GetDwordValue(L"XuiText",&local_6c);
  uVar2 = local_6c;
  local_64 = 0x435f0000;
  local_60 = 480.0;
  *(undefined4 *)(in_ECX + 0x3514c) = local_6c;
  local_5c = 0;
  Wrap_StoreDwordInvokeC(local_6c);
  Xui_SetPropertyChecked(uVar2,&local_64);
  Handle_LookupAndSetSize(uVar2,0x44364000,0x42640000);
  local_44[1] = 
  L"Si se seleccionan más opciones en Preferencias, se debiera acelerar el acceso a los juegos.";
  local_1c = &DAT_00f11628;
  local_44[0] = L"Selecting more options in Preferences should speed up getting into games.";
  local_44[2] = 
  L"Sélectionner plus d\'options dans les Préférences devrait accélérer l\'entrée dans les jeux."
  ;
  local_44[3] = 
  L"Wenn Sie mehr Optionen in den Einstellungen auswählen, sollten Sie schneller in die Spiele kommen."
  ;
  local_44[4] = 
  L"Selezionando più opzioni tra le Preferenze dovrebbe accelerare l\'operazione di accesso alle partite."
  ;
  local_44[5] = L"";
  local_2c = &DAT_00f112e8;
  local_28 = &DAT_00f11298;
  local_24 = &DAT_00f1125c;
  local_20 = &DAT_00f1122c;
  Xui_ForwardToBf02Checked(uVar2,local_44[DAT_01268cf8]);
  local_70 = 0;
  Variant_ZeroTypeAndValue(local_58);
  FUN_00b75693(uVar2,L"TextStyle",&local_70);
  Variant_SetTypeThreeValue(local_58,0x100);
  Handle_ResolveAndWrite(uVar2,local_70,0,local_58);
  FUN_00b75693(uVar2,L"TextColor",&local_70);
  Variant_SetTypeSixPacked(local_58,0x9e,0xca,0xeb,0xff);
  Handle_ResolveAndWrite(uVar2,local_70,0,local_58);
  FUN_00b75693(uVar2,L"PointSize",&local_70);
  Variant_SetKind4(local_58,0x41800000);
  Handle_ResolveAndWrite(uVar2,local_70,0,local_58);
  FUN_00b75693(uVar2,&DAT_00f10950,&local_70);
  Variant_SetTypeStringCopy(local_58,L"SearchTimeHelpText");
  Handle_ResolveAndWrite(uVar2,local_70,0,local_58);
  Check_ValidateAndDispatch(*(undefined4 *)(in_ECX + 4),uVar2);
  Variant_ResetHandle(local_58);
  return;
}



// 00437660  Search_HandleEndSearching

/* AI name (high): compares EndSearching string, resets UI, updates counters */

void Search_HandleEndSearching(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int in_ECX;
  int local_210;
  undefined1 local_20c [520];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)&local_210;
  Xui_QueryStringPropertyChecked(*(undefined4 *)(in_ECX + 4),&local_210);
  if (((local_210 != 0) && (iVar1 = *(int *)(local_210 + 0x40), iVar1 <= *(int *)(local_210 + 0x28))
      ) && (0 < iVar1)) {
    iVar1 = _wcsicmp(*(wchar_t **)(iVar1 * 0x10 + -0x10 + *(int *)(local_210 + 0x24)),
                     L"EndSearching");
    Wrap_StoreDwordInvokeC(*(undefined4 *)(in_ECX + 0x35134));
    Wrap_StoreDwordInvokeC(*(undefined4 *)(in_ECX + 0x35138));
    Wrap_StoreDwordInvokeC(*(undefined4 *)(in_ECX + 0x3513c));
    Wrap_StoreDwordInvokeC(*(undefined4 *)(in_ECX + 0x35140));
    Wrap_StoreDwordInvokeC(*(undefined4 *)(in_ECX + 0x35144));
    Wrap_StoreDwordInvokeC(*(undefined4 *)(in_ECX + 0x35148));
    if ((iVar1 == 0) && (DAT_01101628 != '\0')) {
      uVar2 = Get_FieldIfNonNull();
      uVar3 = Stub_ReturnZero_00739170();
      iVar1 = Getter_Field0xA0();
      if (iVar1 != 0) {
        iVar1 = iVar1 + -1;
      }
      w__itow_s(uVar2,local_20c,10);
      Xui_ForwardToBf02Checked(*(undefined4 *)(in_ECX + 0x35138),local_20c);
      w__itow_s(uVar3,local_20c,10);
      Xui_ForwardToBf02Checked(*(undefined4 *)(in_ECX + 0x35140),local_20c);
      w__itow_s(iVar1,local_20c,10);
      Xui_ForwardToBf02Checked(*(undefined4 *)(in_ECX + 0x35148),local_20c);
    }
  }
  __security_check_cookie(local_4 ^ (uint)&local_210);
  return;
}



// 004377e0  CPublicMatch_Connecting::vf02

undefined4 CPublicMatch_Connecting::vf02(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  float10 fVar5;
  
  *(undefined1 *)(in_ECX + 100) = 0;
  *(undefined8 *)(in_ECX + 0x35158) = 0xbff0000000000000;
  *(undefined1 *)(in_ECX + 0x35120) = 0;
  *(undefined1 *)(in_ECX + 0x35121) = 0;
  iVar2 = *(int *)(DAT_011b63d8 + 0x68);
  if (iVar2 == in_ECX) {
    return 0;
  }
  DAT_011e4614 = in_ECX;
  SceneMgr_SetActiveView(in_ECX,1,0);
  puVar1 = (undefined4 *)(in_ECX + 4);
  Xui_GetValueByName(*(undefined4 *)(in_ECX + 4),L"Searching",in_ECX + 0x54);
  Xui_GetValueByName(*puVar1,L"EndSearching",(int *)(in_ECX + 0x58));
  Xui_GetValueByName(*puVar1,L"Connecting",(undefined4 *)(in_ECX + 0x5c));
  Xui_GetValueByName(*puVar1,L"EndConnecting",in_ECX + 0x60);
  Xui_GetValueByName(*puVar1,L"Waiting",in_ECX + 0x35118);
  Xui_GetValueByName(*puVar1,L"endWaiting",in_ECX + 0x3511c);
  Mgr_ResolveNamedEntryAndWalk(L"text_players",in_ECX + 0x35124);
  Mgr_ResolveNamedEntryAndWalk(L"text_players_src",in_ECX + 0x35128);
  Mgr_ResolveNamedEntryAndWalk(L"text_players_singular_src",in_ECX + 0x3512c);
  Mgr_ResolveNamedEntryAndWalk(L"text_players_plural_src",in_ECX + 0x35130);
  Mgr_ResolveNamedEntryAndWalk(L"stage3",in_ECX + 0x35154);
  if (DAT_011e4610 == '\0') {
    iVar3 = *(int *)(in_ECX + 0x58);
    if (iVar2 == DAT_011e4400) {
      if ((iVar3 != -1) && (iVar2 = *(int *)(in_ECX + 0x54), iVar2 != -1)) {
        Wrap_ForwardFiveToMember(iVar2,iVar2,iVar3,0,1);
      }
    }
    else {
      Xui_PropagateToChildrenChecked(*puVar1,iVar3,iVar3,iVar3,0,1);
    }
  }
  else {
    uVar4 = *(undefined4 *)(in_ECX + 0x5c);
    Xui_PropagateToChildrenChecked(*puVar1,uVar4,uVar4,uVar4,0,1);
    DAT_011e4610 = '\0';
    fVar5 = (float10)Timer_GetPerfCounterSeconds();
    *(double *)(in_ECX + 0x35158) = (double)fVar5;
  }
  UI_InitGamesFoundLabels();
  *(undefined4 *)(in_ECX + 0x4c) = *(undefined4 *)(in_ECX + 0xc);
  *(undefined4 *)(in_ECX + 0x48) = *(undefined4 *)(in_ECX + 0xc);
  *(undefined1 *)(in_ECX + 0x26) = 1;
  *(undefined4 *)(in_ECX + 0x35150) = 0xffffffff;
  *(undefined1 *)(in_ECX + 0x65) = 0;
  *(undefined1 *)(in_ECX + 0x35160) = 0;
  uVar4 = CXUIBaseScene::vf02(param_1,param_2);
  *(undefined4 *)(in_ECX + 0x4c) = *(undefined4 *)(in_ECX + 0xc);
  *(undefined4 *)(in_ECX + 0x48) = *(undefined4 *)(in_ECX + 0xc);
  return uVar4;
}



// 004379c0  CPublicMatch_Connecting::vf12

void CPublicMatch_Connecting::vf12(void)

{
  LONG *lpAddend;
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  LONG LVar8;
  int in_ECX;
  wchar_t *pwVar9;
  bool bVar10;
  float10 fVar11;
  undefined1 auStack_2a [2];
  int iStack_28;
  undefined4 uStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  int iStack_14;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e2ba08;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_2a + -0x12);
  ExceptionList = &local_c;
  *(undefined1 *)(in_ECX + 0x26) = 1;
  cVar1 = Game_RefreshLaunchState(uVar2);
  if (cVar1 == '\0') {
    if ((((DAT_01101629 != '\0') && (DAT_011b6404 == '\0')) && (DAT_011b63d8 != 0)) &&
       ((*(int *)(DAT_011b63d8 + 0x6c) == 0 && (*(char *)(in_ECX + 0x35160) == '\0')))) {
      std::bad_alloc::ctor_dtor(0xf,0,4);
      Wrap_ErrCode1(1);
      Wrap_ErrCode5();
      if (*(char *)(in_ECX + 0x35121) == '\0') {
        *(undefined1 *)(in_ECX + 0x35121) = 1;
        if ((*(uint *)(DAT_0153cb1c + 0xc) < 3) && (*(uint *)(DAT_0153cb1c + 0xc) == 2)) {
          uVar5 = *(undefined4 *)(in_ECX + 4);
          uVar7 = 0xe;
        }
        else {
          uVar5 = *(undefined4 *)(in_ECX + 4);
          uVar7 = 0x23;
        }
        std::bad_alloc::ctor_dtor(uVar5,uVar7);
      }
    }
    goto LAB_00437d80;
  }
  Net_DispatchMessageByType(in_ECX + 0x68);
  iVar3 = Table_CountFreeSlots(1);
  iVar4 = Table_CountFreeSlots(0);
  iVar3 = iVar3 + iVar4;
  local_10 = iVar3;
  (**(code **)(*DAT_01277b7c + 0x90))();
  AK::SoundEngine::RenderAudio_dup();
  bVar10 = DAT_0193e588 == 7;
  uStack_4 = 0;
  uVar5 = (**(code **)(DAT_0193e520 + 0x1c))();
  iVar4 = Select_FieldByRangeBand(uVar5);
  uStack_4 = 0xffffffff;
  Network_CheckLockHoldTime();
  if (DAT_011e4610 == '\0') {
    if (iVar3 != 0) goto LAB_00437a99;
    if ((*(double *)(in_ECX + 0x35158) == -1.0) && (*(char *)(in_ECX + 0x35120) == '\0')) {
      Wrap_ForwardFiveToMember
                (*(undefined4 *)(in_ECX + 0x54),*(undefined4 *)(in_ECX + 0x58),
                 *(undefined4 *)(in_ECX + 0x58),0,1);
      *(undefined1 *)(in_ECX + 0x35120) = 1;
    }
  }
  else {
    DAT_011e4610 = '\0';
    fVar11 = (float10)Timer_GetPerfCounterSeconds();
    *(double *)(in_ECX + 0x35158) = (double)fVar11;
LAB_00437a99:
    if (((0 < iVar3) && (iVar3 < iVar4)) && (DAT_011b63dd == '\0')) {
      if ((*(char *)(in_ECX + 0x65) == '\0') &&
         (fVar11 = (float10)Timer_GetPerfCounterSeconds(),
         (float10)2.0 < fVar11 - (float10)*(double *)(in_ECX + 0x35158))) {
        Wrap_ForwardFiveToMember
                  (*(undefined4 *)(in_ECX + 0x35118),*(undefined4 *)(in_ECX + 0x35118),
                   *(undefined4 *)(in_ECX + 0x3511c),0,1);
        *(undefined1 *)(in_ECX + 0x65) = 1;
        Wrap_StoreDwordInvokeC(*(undefined4 *)(in_ECX + 0x3514c));
      }
      iVar4 = iVar4 - iVar3;
      puVar6 = (undefined4 *)(in_ECX + 0x3512c);
      if (iVar4 != 1) {
        puVar6 = (undefined4 *)(in_ECX + 0x35130);
      }
      iStack_20 = 0;
      uStack_4 = 1;
      uVar5 = Obj_ReleaseLookupEntry(*puVar6);
      uVar7 = Obj_ReleaseLookupEntry(*(undefined4 *)(in_ECX + 0x35128));
      FormatWideStringAlloc(&iStack_20,uVar7,iVar4,uVar5);
      Xui_ForwardToBf02Checked(*(undefined4 *)(in_ECX + 0x35124),iStack_20);
      uStack_1c = 0;
      iStack_18 = 0;
      Xui_GetChildHandleChecked(*(undefined4 *)(in_ECX + 0x35154),&uStack_1c);
      iVar3 = (**(code **)(DAT_0193e520 + 0x1c))();
      if (iVar3 < 7) {
        pwVar9 = L"size6";
      }
      else if (iVar3 < 9) {
        pwVar9 = L"size8";
      }
      else {
        pwVar9 = L"size12";
        if (0xc < iVar3) {
          pwVar9 = L"size16";
        }
      }
      Xui_SetRangeChecked(*(undefined4 *)(in_ECX + 0x35154),pwVar9,pwVar9,pwVar9);
      Xui_FindNamedEntryChecked(uStack_1c,pwVar9,&iStack_18);
      if (iStack_18 != 0) {
        iStack_28 = 0;
        Xui_GetChildHandleChecked(iStack_18,&iStack_28);
        if ((iStack_28 != 0) && (iVar4 = 1, 0 < iVar3)) {
          do {
            uStack_24 = 0;
            uStack_4 = CONCAT31(uStack_4._1_3_,2);
            iStack_14 = 0;
            FormatWideStringAlloc(&uStack_24,L"player%d",iVar4);
            Xui_FindNamedEntryChecked(iStack_28,uStack_24,&iStack_14);
            if (iStack_14 != 0) {
              Wrap_StoreDwordInvokeC(iStack_14);
            }
            StrBuf_Release();
            iVar4 = iVar4 + 1;
          } while (iVar4 <= iVar3);
        }
      }
      uStack_4 = 0xffffffff;
      if (iStack_20 != 0) {
        lpAddend = (LONG *)(iStack_20 + -4);
        LVar8 = InterlockedDecrement(lpAddend);
        if (LVar8 == 0) {
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease(lpAddend,DAT_011e86d8);
        }
      }
      goto LAB_00437d80;
    }
  }
  if ((bVar10) && ((iVar4 <= iVar3 || (DAT_011b63dd != '\0')))) {
    Shell_SwitchScreenTransition(*(undefined4 *)(in_ECX + 0x2c),*(undefined4 *)(in_ECX + 0x30),1);
  }
LAB_00437d80:
  Search_HandleEndSearching();
  ExceptionList = local_c;
  return;
}



// 00437da0  Ustr_IsLess

/* AI name (med): ushort string compare, returns less-than */

undefined4 Ustr_IsLess(undefined4 *param_1,undefined4 *param_2)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  ushort *puVar4;
  bool bVar5;
  
  puVar4 = (ushort *)*param_2;
  puVar3 = (ushort *)*param_1;
  while( true ) {
    uVar1 = *puVar3;
    bVar5 = uVar1 < *puVar4;
    if (uVar1 != *puVar4) break;
    if (uVar1 == 0) {
      return 0;
    }
    uVar1 = puVar3[1];
    bVar5 = uVar1 < puVar4[1];
    if (uVar1 != puVar4[1]) break;
    puVar3 = puVar3 + 2;
    puVar4 = puVar4 + 2;
    if (uVar1 == 0) {
      return 0;
    }
  }
  iVar2 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
  return CONCAT31((int3)((uint)iVar2 >> 8),iVar2 < 0);
}



// 00437df0  Ctor_SetTypeTag14_00437df0

/* AI guess (low): Ctor_TypedContainer0x14 - zeroes members, stores type tag 0x14
   AI name (med): Zeroes members, stores type tag 0x14 */

void Ctor_SetTypeTag14_00437df0(void)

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



// 00437e10  w_memset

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



// 00437e30  Init_ZeroAndSetField

/* AI name (med): zeroes via helper, stores one param */

void Init_ZeroAndSetField(undefined4 *param_1,undefined4 param_2)

{
  Ctor_SetTypeTag14_00437df0();
  w_memset();
  *param_1 = param_2;
  return;
}



// 00437e60  Wrap_ResetAndClear

/* AI name (med): Calls reset helper then memset */

void Wrap_ResetAndClear(void)

{
  Ctor_SetTypeTag14_00437df0();
  w_memset();
  return;
}



// 00437e80  Obj_ResetAndSetValue2

/* AI name (med): reset helper, memset, stores one value */

void Obj_ResetAndSetValue2(undefined4 *param_1,undefined4 param_2)

{
  Ctor_SetTypeTag14_00437df0();
  w_memset();
  *param_1 = param_2;
  return;
}



// 00437eb0  Init_ZeroStruct

/* AI name (med): zeroes via helper and memset */

void Init_ZeroStruct(void)

{
  Ctor_SetTypeTag14_00437df0();
  w_memset();
  return;
}



// 00437ed0  Init_ZeroFillStoreDword_00437ed0

/* AI guess (low): Obj_ResetAndSetValueB - Resets via helper, memsets, stores value
   AI guess (low): Init_ZeroFillStore_00437ed0 - Reset helper, memset, stores value
   AI name (med): reset helper, memset, stores one value */

void Init_ZeroFillStoreDword_00437ed0(undefined4 *param_1,undefined4 param_2)

{
  Ctor_SetTypeTag14_00437df0();
  w_memset();
  *param_1 = param_2;
  return;
}



// 00437f00  Init_ZeroFillStoreDword_00437f00

/* AI guess (low): Struct_ZeroAndSetFirst - reset helper, memset, stores first dword
   AI guess (low): Init_ZeroFillStore_00437f00 - Reset helper, memset, stores first dword
   AI name (med): reset helper, memset, stores first dword */

void Init_ZeroFillStoreDword_00437f00(undefined4 *param_1,undefined4 param_2)

{
  Ctor_SetTypeTag14_00437df0();
  w_memset();
  *param_1 = param_2;
  return;
}



// 00437f30  Obj_InitZeroAndSet_00437f30

/* AI name (med): Calls helper, memsets object, stores parameter */

void Obj_InitZeroAndSet_00437f30(undefined4 *param_1,undefined4 param_2)

{
  Ctor_SetTypeTag14_00437df0();
  w_memset();
  *param_1 = param_2;
  return;
}



// 00437f60  Init_ZeroFillStoreDword_00437f60

/* AI guess (low): Obj_ResetSetHandle - Resets helper, memset, stores one dword
   AI guess (low): Init_ZeroFillStore_00437f60 - Reset helper, memset, stores one dword
   AI name (med): reset helper, memset, stores one dword */

void Init_ZeroFillStoreDword_00437f60(undefined4 *param_1,undefined4 param_2)

{
  Ctor_SetTypeTag14_00437df0();
  w_memset();
  *param_1 = param_2;
  return;
}



// 00437f90  Reset_InitAndSetPair

/* AI name (med): init call, memset, stores two fields */

void Reset_InitAndSetPair(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  Ctor_SetTypeTag14_00437df0();
  w_memset();
  *param_1 = param_2;
  param_1[1] = param_3;
  return;
}



// 00437fc0  Ctor_SetHandle

/* AI name (med): reset helper, memset, stores one dword */

void Ctor_SetHandle(undefined4 *param_1,undefined4 param_2)

{
  Ctor_SetTypeTag14_00437df0();
  w_memset();
  *param_1 = param_2;
  return;
}



// 00437ff0  Struct_ClearAndSetPair

/* AI name (med): Helper call, memset, stores two dwords */

void Struct_ClearAndSetPair(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  Ctor_SetTypeTag14_00437df0();
  w_memset();
  *param_1 = param_2;
  param_1[1] = param_3;
  return;
}



// 00438020  Wrap_InitFieldInvoke

/* AI guess (low): Wrap_InitThenDispatch2 - helper call then dispatch, same as siblings
   AI guess (low): Xui_InitThenDispatch2 - Helper call then dispatch; same as siblings
   AI name (med): field init on temp, then handle invoke */

void Wrap_InitFieldInvoke(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  Init_ZeroAndSetField(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// 00438050  Wrap_ZeroStructReadOut

/* AI guess (low): Wrap_GetResultWithOutParam - calls two helpers, writes out pointer, returns value
   AI guess (low): Wrap_GetResultWithOutParam - Two helpers, writes out pointer, returns value
   AI name (med): zero struct, helper, writes out pointer, returns */

undefined4 Wrap_ZeroStructReadOut(undefined4 param_1)

{
  undefined4 *unaff_ESI;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  Init_ZeroStruct(&local_1c);
  Resource_InvokeChainForHandle(param_1,local_14);
  if (unaff_ESI != (undefined4 *)0x0) {
    *unaff_ESI = local_18;
  }
  return local_1c;
}



// 00438090  Wrap_StoreDwordInvokeD

/* AI guess (low): Unk_CleanupAdf2 - Calls two helpers with local buffers
   AI guess (low): Xui_CallWithScratch_00438090 - Two helpers with local buffers
   AI name (med): dword store init on temp, then invoke */

void Wrap_StoreDwordInvokeD(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  Init_ZeroFillStoreDword_00437ed0(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// 004380c0  Wrap_ReadStoredValueViaHandleC

/* AI guess (low): Xui_QueryValueReturn - query helper then returns stored value
   AI guess (low): Xui_QueryValueReturn - Query helper, then returns stored value
   AI name (med): query helper, then returns stored value */

undefined4 Wrap_ReadStoredValueViaHandleC(undefined4 param_1)

{
  undefined1 local_1c [4];
  undefined4 local_18;
  undefined1 local_14 [20];
  
  Init_ZeroFillStoreDword_00437f00(local_1c);
  Resource_InvokeChainForHandle(param_1,local_14);
  return local_18;
}



// 004380f0  Unk_GetClampedValue_004380F0

/* AI guess (low): Unk_GetClampedValue_004380F0 - Same pattern as 0042FE40 with other getter
   AI name (med): Same pattern as 0042FE40 with other getter */

int Unk_GetClampedValue_004380F0(undefined4 param_1)

{
  int iVar1;
  undefined1 local_1c [4];
  int local_18;
  undefined1 local_14 [20];
  
  Obj_InitZeroAndSet_00437f30(local_1c,0);
  iVar1 = Resource_InvokeChainForHandle(param_1,local_14);
  if ((iVar1 < 0) || (local_18 < 0)) {
    local_18 = 0;
  }
  return local_18;
}



// 00438130  Wrap_StoreDwordInvokeE

/* AI guess (low): Unk_ScratchCall_00438130 - scratch object then generic helper call
   AI guess (low): Xui_CallWithScratch_00438130 - Scratch object, then generic helper call
   AI name (med): dword store init on temp, then invoke */

void Wrap_StoreDwordInvokeE(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  Init_ZeroFillStoreDword_00437f60(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// 00438160  Wrap_CtorHandleReadOut

/* AI guess (low): Wrap_GetViaTempCtx - Helper into temp then XUI call, returns local
   AI guess (low): Wrap_GetViaTempCtx - Helper into temp, then XUI call, returns local
   AI name (med): handle ctor on temp, invoke, returns value */

undefined4 Wrap_CtorHandleReadOut(undefined4 param_1)

{
  undefined1 local_1c [4];
  undefined4 local_18;
  undefined1 local_14 [20];
  
  Ctor_SetHandle(local_1c);
  Resource_InvokeChainForHandle(param_1,local_14);
  return local_18;
}



// 00438190  Wrap_ClearSetPairInvoke

/* AI guess (low): Unk_CallHelpersWithParam2 - Two helper calls on stack buffers; no clear purpose
   AI guess (low): Xui_CallWithScratch_00438190 - Two helper calls on stack buffers; purpose unclear
   AI name (med): clear-set pair on temp, then invoke */

void Wrap_ClearSetPairInvoke(undefined4 param_1)

{
  undefined1 local_1c [8];
  undefined1 local_14 [20];
  
  Struct_ClearAndSetPair(local_1c);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// 004381c0  Xui_QueryValueByHandle

/* AI name (med): Queries value via helper, returns it after release */

undefined4 Xui_QueryValueByHandle(undefined4 param_1)

{
  undefined4 local_18;
  undefined1 local_14 [20];
  
  Wrap_ResetAndClear(&local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return local_18;
}



// 004381f0  Wrap_ResetSetValue2Invoke

/* AI guess (low): Unk_ReadFieldWrapper - helper call pair, no return value
   AI guess (low): Xui_CallWithScratch_004381f0 - Helper call pair, no return value
   AI name (med): reset-set on temp, then invoke, no result */

void Wrap_ResetSetValue2Invoke(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  Obj_ResetAndSetValue2(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// 00438220  Wrap_InitPairInvoke

/* AI guess (low): Xui_QueryAfterSetup - Initializes helper then queries XUI object
   AI guess (low): Xui_QueryAfterSetup - Initializes helper, then queries XUI object
   AI name (med): init pair on temp, then XUI query invoke */

void Wrap_InitPairInvoke(undefined4 param_1)

{
  undefined1 local_1c [8];
  undefined1 local_14 [20];
  
  Reset_InitAndSetPair(local_1c);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// 00438290  Flags_TestMaskBit

/* AI name (med): shifted mask test on field */

undefined4 Flags_TestMaskBit(void)

{
  uint uVar1;
  uint *in_ECX;
  
  uVar1 = __allshl();
  if ((uVar1 & *in_ECX) == 0) {
    return 0;
  }
  return 1;
}



// 004382c0  Flags_OrShiftedMask

/* AI guess (low): Flags_OrShiftedMask - ORs shifted 64-bit mask into member bitfield
   AI name (med): ORs shifted 64-bit mask into member bitfield */

void Flags_OrShiftedMask(void)

{
  uint uVar1;
  uint *in_ECX;
  
  uVar1 = __allshl();
  *in_ECX = *in_ECX | uVar1;
  return;
}



// 00438300  Class_BuildFlagMask3

/* AI name (med): three bool probes OR into bitmask */

void Class_BuildFlagMask3(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  uint local_4;
  
  local_4 = 0;
  iVar1 = Xui_QueryValueByHandle(*(undefined4 *)(in_ECX + 0x284));
  iVar2 = Xui_QueryValueByHandle(*(undefined4 *)(in_ECX + 0x288));
  iVar3 = Xui_QueryValueByHandle(*(undefined4 *)(in_ECX + 0x28c));
  if (iVar1 != 0) {
    local_4 = local_4 | 1;
  }
  if (iVar2 != 0) {
    local_4 = local_4 | 2;
  }
  if (iVar3 != 0) {
    local_4 = local_4 | 4;
  }
  std::bad_alloc::ctor_dtor(*(undefined4 *)(in_ECX + 0x24c),&local_4);
  return;
}



// 00438380  Global_SetFromThis_011e482c

/* AI guess (low): Unk_SetGlobal011E482C - stores this into global, returns 0
   AI name (med): Stores this into global DAT_011e482c, returns 0 */

undefined4 Global_SetFromThis_011e482c(void)

{
  undefined4 in_ECX;
  
  DAT_011e482c = in_ECX;
  return 0;
}



// 00438390  Global_SetFromThis_011e4830

/* AI guess (low): Unk_SetGlobal011e4830 - Stores ECX into a global, returns 0
   AI name (med): Stores ECX into global DAT_011e4830, returns 0 */

undefined4 Global_SetFromThis_011e4830(void)

{
  undefined4 in_ECX;
  
  DAT_011e4830 = in_ECX;
  return 0;
}



// 00438410  Ustr_IsLess_Alt

/* AI name (med): same as Ustr_IsLess, duplicate compare */

undefined4 Ustr_IsLess_Alt(undefined4 *param_1,undefined4 *param_2)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  ushort *puVar4;
  bool bVar5;
  
  puVar4 = (ushort *)*param_2;
  puVar3 = (ushort *)*param_1;
  while( true ) {
    uVar1 = *puVar3;
    bVar5 = uVar1 < *puVar4;
    if (uVar1 != *puVar4) break;
    if (uVar1 == 0) {
      return 0;
    }
    uVar1 = puVar3[1];
    bVar5 = uVar1 < puVar4[1];
    if (uVar1 != puVar4[1]) break;
    puVar3 = puVar3 + 2;
    puVar4 = puVar4 + 2;
    if (uVar1 == 0) {
      return 0;
    }
  }
  iVar2 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
  return CONCAT31((int3)((uint)iVar2 >> 8),iVar2 < 0);
}



// 004385b0  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2ba39;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_50,"vector<bool> too long");
  local_4 = 0;
  logic_error::ctor_dtor(local_50);
  local_34[0] = vftable;
                    /* WARNING: Subroutine does not return */
  _CxxThrowException(local_34,(ThrowInfo *)&DAT_010509d0);
}



// 00438640  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2ba69;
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



// 004386d0  BitCursor_Advance

/* AI name (med): Advances 32-bit word cursor by signed bit offset */

void BitCursor_Advance(int param_1)

{
  int *in_ECX;
  uint uVar1;
  
  if (param_1 != 0) {
    if ((param_1 < 0) && ((uint)in_ECX[1] < (uint)-param_1)) {
      uVar1 = param_1 + in_ECX[1];
      *in_ECX = *in_ECX + (-uVar1 - 1 >> 5) * -4 + -4;
      in_ECX[1] = uVar1 & 0x1f;
      return;
    }
    *in_ECX = *in_ECX + ((uint)(param_1 + in_ECX[1]) >> 5) * 4;
    in_ECX[1] = param_1 + in_ECX[1] & 0x1f;
  }
  return;
}



// 004387e0  Tree_IteratorIncrement

/* AI name (med): Advances tree iterator to in-order successor */

void Tree_IteratorIncrement(void)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *in_ECX;
  
  piVar2 = (int *)*in_ECX;
  if (*(char *)((int)piVar2 + 0x21) != '\0') {
    *in_ECX = piVar2[2];
    return;
  }
  iVar3 = *piVar2;
  if (*(char *)(iVar3 + 0x21) == '\0') {
    cVar1 = *(char *)(*(int *)(iVar3 + 8) + 0x21);
    iVar4 = *(int *)(iVar3 + 8);
    while (cVar1 == '\0') {
      cVar1 = *(char *)(*(int *)(iVar4 + 8) + 0x21);
      iVar3 = iVar4;
      iVar4 = *(int *)(iVar4 + 8);
    }
    *in_ECX = iVar3;
    return;
  }
  piVar2 = (int *)piVar2[1];
  cVar1 = *(char *)((int)piVar2 + 0x21);
  while ((cVar1 == '\0' && (*in_ECX == *piVar2))) {
    *in_ECX = (int)piVar2;
    piVar2 = (int *)piVar2[1];
    cVar1 = *(char *)((int)piVar2 + 0x21);
  }
  if (*(char *)(*in_ECX + 0x21) == '\0') {
    *in_ECX = (int)piVar2;
  }
  return;
}



// 00438920  std::bad_alloc::ctor_dtor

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
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010efbc4,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 004389d0  RefStrArray_CopyRange

/* AI name (med): copies ref-counted pointer range with release */

void RefStrArray_CopyRange(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  LONG LVar2;
  
  while( true ) {
    if (param_1 == param_2) {
      return;
    }
    if ((*param_1 != 0) && (LVar2 = InterlockedDecrement((LONG *)(*param_1 + -4)), LVar2 == 0))
    break;
    iVar1 = *param_3;
    *param_1 = iVar1;
    if (iVar1 != 0) {
      InterlockedIncrement((LONG *)(iVar1 + -4));
    }
    param_1 = param_1 + 1;
  }
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(*param_1 + -4,DAT_011e86d8);
}



// 00438b90  StrRefArray_CopyBackward

/* AI name (med): backward copy with refcount inc/dec */

int * StrRefArray_CopyBackward(int *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  LONG LVar3;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    piVar1 = param_3 + -1;
    param_3 = param_3 + -1;
    param_2 = param_2 + -1;
    if ((*piVar1 != 0) && (LVar3 = InterlockedDecrement((LONG *)(*piVar1 + -4)), LVar3 == 0)) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*param_3 + -4,DAT_011e86d8);
    }
    iVar2 = *param_2;
    *param_3 = iVar2;
    if (iVar2 != 0) {
      InterlockedIncrement((LONG *)(iVar2 + -4));
    }
  } while (param_2 != param_1);
  return param_3;
}



// 00438c00  SmartPtr_Assign

/* AI name (med): refcount release of old pointer, addref of new */

void SmartPtr_Assign(int *param_1)

{
  int iVar1;
  LONG LVar2;
  int *in_ECX;
  
  if (*in_ECX != 0) {
    LVar2 = InterlockedDecrement((LONG *)(*in_ECX + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*in_ECX + -4,DAT_011e86d8);
    }
  }
  iVar1 = *param_1;
  *in_ECX = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  return;
}



// 00438c50  Refcounted_CopyBackward

/* AI name (med): copies pointer array backward with refcount updates */

int * Refcounted_CopyBackward(int *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  LONG LVar3;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    piVar1 = param_3 + -1;
    param_3 = param_3 + -1;
    param_2 = param_2 + -1;
    if ((*piVar1 != 0) && (LVar3 = InterlockedDecrement((LONG *)(*piVar1 + -4)), LVar3 == 0)) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*param_3 + -4,DAT_011e86d8);
    }
    iVar2 = *param_2;
    *param_3 = iVar2;
    if (iVar2 != 0) {
      InterlockedIncrement((LONG *)(iVar2 + -4));
    }
  } while (param_2 != param_1);
  return param_3;
}



// 00438ec0  Unk_TestShiftedBitFlag

/* AI guess (low): Unk_TestShiftedBitFlag - shift helper then tests bit against ECX field
   AI name (med): Shift helper, then tests bit against member field */

undefined4 Unk_TestShiftedBitFlag(void)

{
  uint uVar1;
  uint *in_ECX;
  
  uVar1 = __allshl();
  if ((uVar1 & *in_ECX) == 0) {
    return 0;
  }
  return 1;
}



// 00438ef0  Flags_OrShiftedValue

/* AI name (med): 64-bit shifted value OR-ed into ECX field */

void Flags_OrShiftedValue(void)

{
  uint uVar1;
  uint *in_ECX;
  
  uVar1 = __allshl();
  *in_ECX = *in_ECX | uVar1;
  return;
}



// 00438f30  Obj_ReleaseHandleField0x290

/* AI name (med): Releases handle at this+0x290 after status checks */

void Obj_ReleaseHandleField0x290(void)

{
  int iVar1;
  int in_ECX;
  
  if ((*(int *)(in_ECX + 0x290) != 0) &&
     (iVar1 = Handle_IsLiveEntry(*(int *)(in_ECX + 0x290)), iVar1 == 0)) {
    return;
  }
  Api_ResolveAndUnlink(*(undefined4 *)(in_ECX + 0x290));
  iVar1 = Handle_ValidateAndFinalize(*(undefined4 *)(in_ECX + 0x290));
  if (-1 < iVar1) {
    *(undefined4 *)(in_ECX + 0x290) = 0;
  }
  return;
}



// 00438fb0  Menu_RefreshAndNotify

/* AI guess (low): Unk_RefreshAndNotify - calls three helpers then notify call
   AI name (med): Calls three helpers, then notify call */

undefined4 Menu_RefreshAndNotify(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  Wrap_InitPairInvoke(*(undefined4 *)(in_ECX + 4));
  Wrap_StoreDwordInvokeD(*(undefined4 *)(in_ECX + 4));
  Wrap_StoreDwordInvokeE(*(undefined4 *)(in_ECX + 4));
  uVar1 = Wrap_ReadStoredValueViaHandleC(*(undefined4 *)(DAT_011e482c + 4));
  Wrap_RegisterSlotFF(uVar1);
  return 0;
}



// 00439010  Menu_ResolveItemData

/* AI name (med): selects item data from list table by type */

undefined4 Menu_ResolveItemData(int *param_1,undefined4 *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  cVar1 = *(char *)(DAT_011e4828 + 0x280);
  if (cVar1 == '\0') {
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)(DAT_011e4828 + 0x214);
  }
  iVar2 = *param_1;
  if (iVar2 < iVar3) {
    if (param_1[1] == 0) {
      if (cVar1 != '\0') {
        param_1[3] = *(int *)(*(int *)(DAT_011e4828 + 0x21c) + iVar2 * 4);
        *param_2 = 1;
        return 0;
      }
LAB_00439067:
      param_1[3] = 0;
      *param_2 = 1;
      return 0;
    }
    if (param_1[1] == 1) {
      if (cVar1 == '\0') goto LAB_00439067;
      param_1[3] = *(int *)(*(int *)(DAT_011e4828 + 0x22c) + iVar2 * 4);
    }
    *param_2 = 1;
  }
  return 0;
}



// 004390a0  Settings_ReadOptionalValue

/* AI name (med): reads flag, optional value to output */

undefined4 Settings_ReadOptionalValue(int param_1,undefined4 *param_2)

{
  if (*(char *)(DAT_011e4828 + 0x280) == '\0') {
    *(undefined4 *)(param_1 + 4) = 0;
    *param_2 = 1;
    return 0;
  }
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(DAT_011e4828 + 0x214);
  *param_2 = 1;
  return 0;
}



// 00439180  Tree_FindByWideKey

/* AI name (med): Binary tree search comparing wide-string keys */

undefined4 * Tree_FindByWideKey(undefined4 *param_1)

{
  ushort uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int in_ECX;
  ushort *puVar4;
  int iVar5;
  ushort *puVar6;
  undefined4 *puVar7;
  bool bVar8;
  
  puVar3 = *(undefined4 **)(in_ECX + 4);
  if (*(char *)((int)puVar3[1] + 0x21) == '\0') {
    puVar2 = puVar3;
    puVar7 = (undefined4 *)puVar3[1];
    do {
      puVar3 = puVar7;
      puVar4 = (ushort *)puVar3[3];
      puVar6 = (ushort *)*param_1;
      do {
        uVar1 = *puVar4;
        bVar8 = uVar1 < *puVar6;
        if (uVar1 != *puVar6) {
LAB_004391c6:
          iVar5 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
          goto LAB_004391cb;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar4[1];
        bVar8 = uVar1 < puVar6[1];
        if (uVar1 != puVar6[1]) goto LAB_004391c6;
        puVar4 = puVar4 + 2;
        puVar6 = puVar6 + 2;
      } while (uVar1 != 0);
      iVar5 = 0;
LAB_004391cb:
      if (iVar5 < 0) {
        puVar7 = (undefined4 *)puVar3[2];
        puVar3 = puVar2;
      }
      else {
        puVar7 = (undefined4 *)*puVar3;
      }
      puVar2 = puVar3;
    } while (*(char *)((int)puVar7 + 0x21) == '\0');
  }
  return puVar3;
}



// 004392d0  Wrap_TreeIteratorIncrement_004392d0

/* AI guess (low): Wrap_Unk004387e0 - single call wrapper
   AI name (med): Single call wrapper to Tree_IteratorIncrement */

void Wrap_TreeIteratorIncrement_004392d0(void)

{
  Tree_IteratorIncrement();
  return;
}



// 00439410  Array_FillRange

/* AI name (med): fills range with a value loop */

void Array_FillRange(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// 00439430  w_memmove_s

void * w_memmove_s(void *param_1,int param_2,void *param_3)

{
  rsize_t _DstSize;
  int iVar1;
  
  iVar1 = param_2 - (int)param_1 >> 2;
  _DstSize = iVar1 * 4;
  if (0 < iVar1) {
    memmove_s(param_3,_DstSize,param_1,_DstSize);
  }
  return (void *)(_DstSize + (int)param_3);
}



// 00439470  Array_FillRange4

/* AI name (high): loop fills dword range with a value */

void Array_FillRange4(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// 004394b0  SharedPtrRange_Assign

/* AI name (high): refcounted range copy with InterlockedIncrement/Decrement */

void SharedPtrRange_Assign(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  LONG LVar2;
  
  while( true ) {
    if (param_1 == param_2) {
      return;
    }
    if ((*param_1 != 0) && (LVar2 = InterlockedDecrement((LONG *)(*param_1 + -4)), LVar2 == 0))
    break;
    iVar1 = *param_3;
    *param_1 = iVar1;
    if (iVar1 != 0) {
      InterlockedIncrement((LONG *)(iVar1 + -4));
    }
    param_1 = param_1 + 1;
  }
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(*param_1 + -4,DAT_011e86d8);
}



// 004397c0  CPublicMatch_Preferences::vf07

void CPublicMatch_Preferences::vf07(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  if ((*(char *)(in_ECX + 0x280) != '\0') && (*(char *)(in_ECX + 0x26) != '\0')) {
    Menu_RefreshAndNotify();
    *(undefined1 *)(in_ECX + 0x26) = 0;
  }
  CSRMainMenu::vf07(param_1,param_2);
  return;
}



// 00439800  Options_CreateSearchTimeHelp

/* AI name (high): builds XuiText with SearchTimeHelpText localized string */

void Options_CreateSearchTimeHelp(void)

{
  int iVar1;
  int in_ECX;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined1 local_40 [20];
  wchar_t *local_2c [4];
  undefined *local_1c;
  undefined2 *local_18;
  undefined *local_14;
  undefined *local_10;
  undefined *local_c;
  undefined *local_8;
  undefined *local_4;
  
  if (*(int *)(in_ECX + 0x290) != 0) {
    iVar1 = Handle_IsLiveEntry(*(int *)(in_ECX + 0x290));
    if (iVar1 == 0) goto LAB_00439841;
  }
  Api_ResolveAndUnlink(*(undefined4 *)(in_ECX + 0x290));
  iVar1 = Handle_ValidateAndFinalize(*(undefined4 *)(in_ECX + 0x290));
  if (-1 < iVar1) {
    *(undefined4 *)(in_ECX + 0x290) = 0;
  }
LAB_00439841:
  Xui_GetDwordValue(L"XuiText",&local_50);
  local_4c = 0x44174000;
  local_48 = 0x43e10000;
  *(undefined4 *)(in_ECX + 0x290) = local_50;
  local_44 = 0;
  Wrap_InitFieldInvoke(local_50);
  Xui_SetPropertyChecked(local_50,&local_4c);
  Handle_LookupAndSetSize(local_50,0x43ae0000,0x42960000);
  local_2c[1] = L"Si se seleccionan más opciones, se debiera acelerar el acceso a los juegos.";
  local_4 = &DAT_00f11f30;
  local_2c[0] = L"Selecting more options should speed up getting into games.";
  local_2c[2] = L"Sélectionner plus d\'options devrait accélérer l\'entrée dans les jeux.";
  local_2c[3] = L"Wenn Sie mehr Optionen auswählen, sollten Sie schneller in die Spiele kommen.";
  local_1c = &DAT_00f11ce0;
  local_18 = &DAT_00f0d35c;
  local_14 = &DAT_00f112e8;
  local_10 = &DAT_00f11ca0;
  local_c = &DAT_00f11c70;
  local_8 = &DAT_00f11c50;
  Xui_ForwardToBf02Checked(local_50,local_2c[DAT_01268cf8]);
  local_54 = 0;
  Variant_ZeroTypeAndValue(local_40);
  FUN_00b75693(local_50,L"TextStyle",&local_54);
  Variant_SetTypeThreeValue(local_40,0x100);
  Handle_ResolveAndWrite(local_50,local_54,0,local_40);
  FUN_00b75693(local_50,L"TextColor",&local_54);
  Variant_SetTypeSixPacked(local_40,0x9e,0xca,0xeb,0xff);
  Handle_ResolveAndWrite(local_50,local_54,0,local_40);
  FUN_00b75693(local_50,L"PointSize",&local_54);
  Variant_SetKind4(local_40,0x41600000);
  Handle_ResolveAndWrite(local_50,local_54,0,local_40);
  FUN_00b75693(local_50,&DAT_00f10950,&local_54);
  Variant_SetTypeStringCopy(local_40,L"SearchTimeHelpText");
  Handle_ResolveAndWrite(local_50,local_54,0,local_40);
  Check_ValidateAndDispatch(*(undefined4 *)(in_ECX + 4),local_50);
  Variant_ResetHandle(local_40);
  return;
}



// 00439af0  Thunk_TreeIteratorIncrement

/* AI guess (low): Thunk_Unk004387E0 - single call wrapper
   AI name (med): Single call wrapper to Tree_IteratorIncrement */

void Thunk_TreeIteratorIncrement(void)

{
  Tree_IteratorIncrement();
  return;
}



// 00439c20  Wrap_Fill3WithScalar

/* AI name (med): Forwards to FUN_00438b90 with repeated parameter */

void Wrap_Fill3WithScalar(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  StrRefArray_CopyBackward(param_1,param_2,param_3,param_3,param_3,0);
  return;
}



// 00439c60  Wrap_InitRange3

/* AI guess (low): Wrap_InitRange3 - forwards to FUN_00438c50 with repeated arg
   AI name (med): Forwards to Refcounted_CopyBackward with repeated arg */

void Wrap_InitRange3(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Refcounted_CopyBackward(param_1,param_2,param_3,param_3,param_3,0);
  return;
}



// 00439c90  w_memmove_s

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



// 00439cc0  w_memmove_s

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



// 00439d60  Copy_DwordRangeToOutput

/* AI name (high): simple forward copy loop of dwords */

void Copy_DwordRangeToOutput(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
    }
    param_3 = param_3 + 1;
  }
  return;
}



// 00439e20  CPublicMatch_Preferences::vf02

void CPublicMatch_Preferences::vf02(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  
  DAT_011e4828 = in_ECX;
  SceneMgr_SetActiveView(in_ECX,1,0);
  iVar2 = Mgr_ResolveNamedEntryAndWalk(L"btn_automap",(undefined4 *)(in_ECX + 0x260));
  if (iVar2 != 0) {
    *(undefined4 *)(in_ECX + 0x260) = 0;
  }
  Mgr_ResolveNamedEntryAndWalk(L"list_maps",(undefined4 *)(in_ECX + 0x264));
  Mgr_ResolveNamedEntryAndWalk(L"list_games",in_ECX + 0x268);
  Xui_GetValueByName(*(undefined4 *)(in_ECX + 4),L"maps",(undefined4 *)(in_ECX + 0x26c));
  Xui_GetValueByName(*(undefined4 *)(in_ECX + 4),L"endmaps",(undefined4 *)(in_ECX + 0x270));
  Xui_GetValueByName(*(undefined4 *)(in_ECX + 4),L"games",in_ECX + 0x274);
  Xui_GetValueByName(*(undefined4 *)(in_ECX + 4),L"endgames",in_ECX + 0x278);
  Mgr_ResolveNamedEntryAndWalk(L"graphic_map",in_ECX + 0x27c);
  Mgr_ResolveNamedEntryAndWalk(L"checkbox_8",in_ECX + 0x284);
  Mgr_ResolveNamedEntryAndWalk(L"checkbox_12",in_ECX + 0x288);
  Mgr_ResolveNamedEntryAndWalk(L"checkbox_16",in_ECX + 0x28c);
  Options_CreateSearchTimeHelp();
  uVar1 = *(undefined4 *)(in_ECX + 0x26c);
  *(undefined4 *)(in_ECX + 0x48) = *(undefined4 *)(in_ECX + 0x264);
  *(undefined1 *)(in_ECX + 0x280) = 0;
  Xui_PropagateToChildrenChecked
            (*(undefined4 *)(in_ECX + 4),uVar1,uVar1,*(undefined4 *)(in_ECX + 0x270),0,0);
  CXUIBaseScene::vf02(param_1,param_2);
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  return;
}



// 00439f70  Tree_LookupWideKey

/* AI name (med): Wide-string ordered tree lookup into output pointer */

void Tree_LookupWideKey(int *param_1,undefined4 *param_2)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  int iVar4;
  int in_ECX;
  ushort *puVar5;
  bool bVar6;
  
  iVar2 = Tree_FindByWideKey(param_2);
  if (iVar2 != *(int *)(in_ECX + 4)) {
    puVar5 = *(ushort **)(iVar2 + 0xc);
    puVar3 = (ushort *)*param_2;
    do {
      uVar1 = *puVar3;
      bVar6 = uVar1 < *puVar5;
      if (uVar1 != *puVar5) {
LAB_00439fb6:
        iVar4 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
        goto LAB_00439fbb;
      }
      if (uVar1 == 0) break;
      uVar1 = puVar3[1];
      bVar6 = uVar1 < puVar5[1];
      if (uVar1 != puVar5[1]) goto LAB_00439fb6;
      puVar3 = puVar3 + 2;
      puVar5 = puVar5 + 2;
    } while (uVar1 != 0);
    iVar4 = 0;
LAB_00439fbb:
    if (-1 < iVar4) {
      *param_1 = iVar2;
      return;
    }
  }
  *param_1 = *(int *)(in_ECX + 4);
  return;
}



// 0043a050  Obj_CopyPairWithCall

/* AI guess (low): Obj_CopyPairWithCall - Copies two dwords from this, calls helper with parameter
   AI name (med): Copies two dwords from this, calls BitCursor_Advance */

void Obj_CopyPairWithCall(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  
  uVar1 = *in_ECX;
  uVar2 = in_ECX[1];
  BitCursor_Advance(param_2);
  *param_1 = uVar1;
  param_1[1] = uVar2;
  return;
}



// 0043a090  Vec_AssignFromRange

/* AI name (med): copies pointer range with memmove_s, sets end */

void Vec_AssignFromRange(undefined4 *param_1,void *param_2,void *param_3)

{
  rsize_t _DstSize;
  int iVar1;
  int in_ECX;
  
  if (param_2 != param_3) {
    iVar1 = *(int *)(in_ECX + 8) - (int)param_3 >> 2;
    _DstSize = iVar1 * 4;
    if (0 < iVar1) {
      memmove_s(param_2,_DstSize,param_3,_DstSize);
    }
    *(void **)(in_ECX + 8) = (void *)(_DstSize + (int)param_2);
  }
  *param_1 = param_2;
  return;
}



// 0043a0e0  BitSet_CopyRange

/* AI name (med): bit-by-bit copy between shifted bitsets */

void BitSet_CopyRange(undefined4 *param_1,uint *param_2,uint param_3,uint *param_4,uint param_5,
                     uint *param_6,uint param_7)

{
  while ((param_2 != param_4 || (param_3 != param_5))) {
    if ((*param_2 & 1 << ((byte)param_3 & 0x1f)) == 0) {
      *param_6 = *param_6 & ~(1 << ((byte)param_7 & 0x1f));
    }
    else {
      *param_6 = *param_6 | 1 << ((byte)param_7 & 0x1f);
    }
    if (param_7 < 0x1f) {
      param_7 = param_7 + 1;
    }
    else {
      param_7 = 0;
      param_6 = param_6 + 1;
    }
    if (param_3 < 0x1f) {
      param_3 = param_3 + 1;
    }
    else {
      param_3 = 0;
      param_2 = param_2 + 1;
    }
  }
  *param_1 = param_6;
  param_1[1] = param_7;
  return;
}



// 0043a150  BitArray_FillRange

/* AI name (med): sets or clears bits over range from byte source */

void BitArray_FillRange(uint *param_1,uint param_2,uint *param_3,uint param_4,char *param_5)

{
  uint uVar1;
  
  while ((param_1 != param_3 || (param_2 != param_4))) {
    uVar1 = 1 << ((byte)param_2 & 0x1f);
    if (*param_5 == '\0') {
      *param_1 = *param_1 & ~uVar1;
    }
    else {
      *param_1 = *param_1 | uVar1;
    }
    if (param_2 < 0x1f) {
      param_2 = param_2 + 1;
    }
    else {
      param_2 = 0;
      param_1 = param_1 + 1;
    }
  }
  return;
}



// 0043a1d0  BitStream_CopyReversed

/* AI name (med): Copies bit sequence backwards between word arrays */

void BitStream_CopyReversed
               (undefined4 *param_1,uint *param_2,int param_3,uint *param_4,int param_5,
               uint *param_6,int param_7)

{
  while ((param_2 != param_4 || (param_3 != param_5))) {
    if (param_5 == 0) {
      param_4 = param_4 + -1;
      param_5 = 0x1f;
    }
    else {
      param_5 = param_5 + -1;
    }
    if (param_7 == 0) {
      param_6 = param_6 + -1;
      param_7 = 0x1f;
    }
    else {
      param_7 = param_7 + -1;
    }
    if ((*param_4 & 1 << ((byte)param_5 & 0x1f)) == 0) {
      *param_6 = *param_6 & ~(1 << ((byte)param_7 & 0x1f));
    }
    else {
      *param_6 = *param_6 | 1 << ((byte)param_7 & 0x1f);
    }
  }
  param_1[1] = param_7;
  *param_1 = param_6;
  return;
}



// 0043a310  CopyRefcountedRange_0043a310

/* AI name (med): copies pointers and interlocked-increments refcounts */

int * CopyRefcountedRange_0043a310(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (int *)0x0) {
      iVar1 = *param_1;
      *param_3 = iVar1;
      if (iVar1 != 0) {
        InterlockedIncrement((LONG *)(iVar1 + -4));
      }
    }
    param_1 = param_1 + 1;
    param_3 = param_3 + 1;
  } while (param_1 != param_2);
  return param_3;
}



// 0043a360  Ptr_CopyRangeAddRef

/* AI name (med): Copies pointer range, InterlockedIncrement per element */

int * Ptr_CopyRangeAddRef(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (int *)0x0) {
      iVar1 = *param_1;
      *param_3 = iVar1;
      if (iVar1 != 0) {
        InterlockedIncrement((LONG *)(iVar1 + -4));
      }
    }
    param_1 = param_1 + 1;
    param_3 = param_3 + 1;
  } while (param_1 != param_2);
  return param_3;
}



// 0043a3b0  Pair_CopyFromMember

/* AI guess (low): Pair_CopyFromMember - copies member value and zeroes second field
   AI name (med): Copies member value, zeroes second field */

void Pair_CopyFromMember(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = *(undefined4 *)(in_ECX + 8);
  BitCursor_Advance(param_2);
  *param_1 = uVar1;
  param_1[1] = 0;
  return;
}



// 0043a3f0  Bitset_SetSize

/* WARNING: Removing unreachable block (ram,0x0043a3fd) */
/* AI name (med): sets word count and masks trailing bits */

void Bitset_SetSize(uint param_1)

{
  uint *puVar1;
  uint *in_ECX;
  uint uVar2;
  uint uVar3;
  
  uVar2 = param_1;
  uVar3 = param_1 + 0x1f >> 5;
  if ((in_ECX[2] != 0) && (uVar3 < (uint)((int)(in_ECX[3] - in_ECX[2]) >> 2))) {
    Vec_AssignFromRange(&param_1,in_ECX[2] + uVar3 * 4,in_ECX[3]);
  }
  *in_ECX = uVar2;
  uVar2 = uVar2 & 0x1f;
  if (uVar2 != 0) {
    puVar1 = (uint *)((in_ECX[2] - 4) + uVar3 * 4);
    *puVar1 = *puVar1 & (1 << (sbyte)uVar2) - 1U;
  }
  return;
}



// 0043a460  Wrap_ForwardToA0e0

/* AI name (med): wrapper forwarding seven args to sibling */

undefined4
Wrap_ForwardToA0e0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  BitSet_CopyRange(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_1,param_1,0);
  return param_1;
}



// 0043a530  Wrap_Forward7Args

/* AI name (med): forwards seven args to helper, returns first */

undefined4
Wrap_Forward7Args(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  BitStream_CopyReversed(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_1,param_1,0);
  return param_1;
}



// 0043a5c0  w_memmove_s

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



// 0043a600  w_memmove_s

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



// 0043a670  Vec_CopyRetain

/* AI name (med): copies pointer array with InterlockedIncrement */

void Vec_CopyRetain(int *param_1,int param_2,int *param_3)

{
  int iVar1;
  
  if (param_2 != 0) {
    do {
      if (param_1 != (int *)0x0) {
        iVar1 = *param_3;
        *param_1 = iVar1;
        if (iVar1 != 0) {
          InterlockedIncrement((LONG *)(iVar1 + -4));
        }
      }
      param_2 = param_2 + -1;
      param_1 = param_1 + 1;
    } while (param_2 != 0);
  }
  return;
}



// 0043a6c0  Array_CopyRefsAddRef

/* AI name (med): Copies pointer array and increments refcounts */

void Array_CopyRefsAddRef(int *param_1,int param_2,int *param_3)

{
  int iVar1;
  
  if (param_2 != 0) {
    do {
      if (param_1 != (int *)0x0) {
        iVar1 = *param_3;
        *param_1 = iVar1;
        if (iVar1 != 0) {
          InterlockedIncrement((LONG *)(iVar1 + -4));
        }
      }
      param_2 = param_2 + -1;
      param_1 = param_1 + 1;
    } while (param_2 != 0);
  }
  return;
}



// 0043a770  BitSet_BuildFreeMask

/* AI name (med): Loops bit array building mask of clear bits */

void BitSet_BuildFreeMask(void)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  byte bVar6;
  int in_ECX;
  uint uVar7;
  uint local_4;
  
  iVar2 = *(int *)(in_ECX + 0x238);
  uVar7 = 0;
  local_4 = 0;
  if (0 < iVar2) {
    puVar3 = *(uint **)(in_ECX + 0x240);
    do {
      bVar6 = 0;
      puVar4 = puVar3;
      if (uVar7 != 0) {
        if (((int)uVar7 < 0) && (uVar7 != 0)) {
          iVar1 = -((-uVar7 - 1 >> 5) * 4 + 4);
        }
        else {
          iVar1 = (uVar7 >> 5) * 4;
        }
        puVar4 = (uint *)((int)puVar3 + iVar1);
        bVar6 = (byte)uVar7 & 0x1f;
      }
      if ((*puVar4 & 1 << bVar6) == 0) {
        uVar5 = __allshl();
        local_4 = local_4 | uVar5;
      }
      uVar7 = uVar7 + 1;
    } while ((int)uVar7 < iVar2);
  }
  std::bad_alloc::ctor_dtor(*(undefined4 *)(in_ECX + 0x24c),&local_4);
  return;
}



// 0043a800  Vec_AssignFromRange

/* AI guess (low): Vec_AssignFromRange - Vector range reassign with temporary buffer handling
   AI name (med): Vector range reassign with temporary buffer handling */

void Vec_AssignFromRange(int *param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int *in_ECX;
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  iVar2 = in_ECX[2];
  uVar3 = 0;
  iVar1 = (param_2 - in_ECX[2] >> 2) * 0x20 + param_3;
  iVar4 = param_2;
  iVar5 = param_3;
  if (*in_ECX != 0) {
    BitCursor_Advance(*in_ECX);
  }
  Wrap_ForwardToA0e0(&param_2,param_4,param_5,iVar2,uVar3,iVar4,iVar5);
  Bitset_SetSize((param_2 - in_ECX[2] >> 2) * 0x20 + param_3);
  param_2 = in_ECX[2];
  param_3 = 0;
  BitCursor_Advance(iVar1);
  *param_1 = param_2;
  param_1[1] = param_3;
  return;
}



// 0043a8b0  Array_FillNDwords

/* AI name (high): loop fills n dwords with value */

undefined4 * Array_FillNDwords(undefined4 *param_1,int param_2,undefined4 *param_3)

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



// 0043a8e0  Vector_CopyConstructFrom

/* AI name (med): allocates and copies range from source vector */

void Vector_CopyConstructFrom(int param_1)

{
  int iVar1;
  int in_ECX;
  undefined4 uVar2;
  undefined4 extraout_ECX;
  uint uVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e2ba90;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uVar2 = 0;
  if (*(int *)(param_1 + 4) == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2;
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  if (uVar3 != 0) {
    if (0x3fffffff < uVar3) {
      std::length_error::ctor_dtor();
      uVar2 = extraout_ECX;
    }
    iVar1 = std::bad_alloc::ctor_dtor(uVar3,uVar2);
    *(int *)(in_ECX + 4) = iVar1;
    *(int *)(in_ECX + 8) = iVar1;
    *(uint *)(in_ECX + 0xc) = iVar1 + uVar3 * 4;
    local_8 = 0;
    uVar2 = Copy_DwordRangeToOutput(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),iVar1)
    ;
    *(undefined4 *)(in_ECX + 8) = uVar2;
  }
  ExceptionList = local_10;
  return;
}



// 0043a993  Catch_All@0043a993

void Catch_All_0043a993(void)

{
  Class_ResetBuffer();
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 0043a9b0  Vector_ReserveAndInsert

/* AI name (med): Vector growth and insert with length_error checks */

void Vector_ReserveAndInsert(int param_1,uint param_2,undefined4 *param_3)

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
      uVar2 = Array_FillNDwords(uVar2,param_2,&param_3);
      w_memmove_s(param_1,*(undefined4 *)(in_ECX + 8),uVar2);
      iVar5 = *(int *)(in_ECX + 4);
      if (iVar5 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = *(int *)(in_ECX + 8) - iVar5 >> 2;
      }
      if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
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
      Array_FillNDwords(*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 2),
                        &param_3);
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



// 0043ab70  SharedPtr_AssignAddRef

/* AI name (med): Copies pointer with InterlockedIncrement refcount */

void SharedPtr_AssignAddRef(int *param_1)

{
  int iVar1;
  int *in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2bab8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar1 = *param_1;
  *in_ECX = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  local_4 = 0;
  Vector_CopyConstructFrom(param_1 + 1);
  ExceptionList = local_c;
  return;
}



// 0043abe0  Mem_FillDwordsN_0043abe0

/* AI name (med): copies one dword value N times */

undefined4 * Mem_FillDwordsN_0043abe0(undefined4 *param_1,int param_2,undefined4 *param_3)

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



// 0043acb0  CPublicMatch_Preferences::vf03

undefined4 CPublicMatch_Preferences::vf03(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  if (param_1 != *(int *)(in_ECX + 0xc)) {
    if (*param_3 == 0) {
      uVar2 = CSRLogo::vf03(param_1,param_2,param_3);
      return uVar2;
    }
    return 0;
  }
  if (0 < DAT_011b640c) {
    if (DAT_011b640c < 3) {
      iVar1 = Handle_FindSlotForValue(*(undefined4 *)(DAT_011e4830 + 4));
      if (iVar1 != 0) {
        Xui_PropagateToChildrenChecked
                  (*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 0x26c),
                   *(undefined4 *)(in_ECX + 0x26c),*(undefined4 *)(in_ECX + 0x270),0,0);
        Obj_SetFlagAndRefresh(*(undefined4 *)(DAT_011e482c + 4));
        XuiSound_LoadBack();
        *param_3 = 1;
        return 0;
      }
    }
    else if (DAT_011b640c != 3) goto LAB_0043acf4;
    BitSet_BuildFreeMask();
    Class_BuildFlagMask3();
    DAT_0109ac39 = 1;
    Class_ResetField38(0xff);
  }
LAB_0043acf4:
  XuiSound_LoadBack();
  *param_3 = 1;
  return 0;
}



// 0043ad80  Array_GetSlotAddr_0043ad80

/* AI name (med): initialises slot then returns base plus index*4 */

int Array_GetSlotAddr_0043ad80(int param_1,int param_2,undefined4 param_3)

{
  Vec_CopyRetain(param_1,param_2,param_3);
  return param_1 + param_2 * 4;
}



// 0043adc0  Iter_OffsetDwordPtr

/* AI name (med): helper call then index pointer math */

int Iter_OffsetDwordPtr(int param_1,int param_2,undefined4 param_3)

{
  Array_CopyRefsAddRef(param_1,param_2,param_3);
  return param_1 + param_2 * 4;
}



// 0043ae00  Vector_IndexToIterator

/* AI name (med): Converts element pointer to index, then iterator */

void Vector_IndexToIterator(int *param_1,int param_2,undefined4 param_3)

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
  Vector_ReserveAndInsert(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// 0043ae50  Class_CopyAssignSharedRef

/* AI name (med): Copies shared pointer with InterlockedIncrement then assigns */

void Class_CopyAssignSharedRef(int *param_1,undefined4 param_2)

{
  int iVar1;
  int *in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2bae8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar1 = *param_1;
  *in_ECX = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  local_4 = 0;
  Vector_CopyConstructFrom(param_2);
  ExceptionList = local_c;
  return;
}



// 0043aec0  Vec_InsertN

/* AI name (med): Vector grow and insert, length_error check */

void Vec_InsertN(int param_1,uint param_2,undefined4 *param_3)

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
      uVar2 = Mem_FillDwordsN_0043abe0(uVar2,param_2,&param_3);
      w_memmove_s(param_1,*(undefined4 *)(in_ECX + 8),uVar2);
      iVar5 = *(int *)(in_ECX + 4);
      if (iVar5 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = *(int *)(in_ECX + 8) - iVar5 >> 2;
      }
      if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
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
      Mem_FillDwordsN_0043abe0
                (*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 2),&param_3);
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + iVar5;
      Array_FillRange4(param_1,*(int *)(in_ECX + 8) + param_2 * -4,&param_3);
      return;
    }
    iVar3 = iVar1 + param_2 * -4;
    uVar2 = w_memmove_s(iVar3,iVar1,iVar1);
    *(undefined4 *)(in_ECX + 8) = uVar2;
    w_memmove_s(param_1,iVar3,iVar1);
    Array_FillRange4(param_1,iVar5 + param_1,&param_3);
  }
  return;
}



// 0043b170  std::bad_alloc::ctor_dtor

undefined4 *
std::bad_alloc::ctor_dtor
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined1 param_5)

{
  undefined4 *puVar1;
  uint uStack_3c;
  undefined **local_2c [3];
  undefined4 *local_20;
  undefined4 *local_1c;
  undefined4 *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined **local_8;
  
  local_8 = (undefined **)0xffffffff;
  puStack_c = &LAB_00e2bb21;
  local_10 = ExceptionList;
  uStack_3c = DAT_01106d90 ^ (uint)(local_2c + 10);
  local_14 = (undefined1 *)&uStack_3c;
  ExceptionList = &local_10;
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x24,DAT_011e18b8);
  local_18 = puVar1;
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_2c,&PTR_s_bad_allocation_010efbc4,1);
    local_2c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_2c,(ThrowInfo *)&DAT_01050758);
  }
  *puVar1 = param_1;
  puVar1[2] = param_3;
  local_8 = (undefined **)0x1;
  puVar1[1] = param_2;
  local_20 = puVar1;
  local_1c = puVar1;
  SharedPtr_AssignAddRef(param_4);
  *(undefined1 *)(puVar1 + 8) = param_5;
  *(undefined1 *)((int)puVar1 + 0x21) = 0;
  ExceptionList = local_10;
  return puVar1;
}



// 0043b224  Catch_All@0043b224

void Catch_All_0043b224(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(*(undefined4 *)(unaff_EBP + -0x14),DAT_011e86d8);
}



// 0043b240  Vector_ResizeFill

/* AI name (med): grows by appending or shrinks by moving elements */

void Vector_ResizeFill(uint param_1,undefined1 param_2)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  iVar2 = *(int *)(in_ECX + 4);
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(int *)(in_ECX + 8) - iVar2 >> 2;
  }
  if (uVar1 < param_1) {
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(in_ECX + 8) - iVar2 >> 2;
    }
    Vec_InsertN(*(undefined4 *)(in_ECX + 8),param_1 - iVar2,&param_2);
    return;
  }
  if ((iVar2 != 0) && (param_1 < (uint)(*(int *)(in_ECX + 8) - iVar2 >> 2))) {
    Vec_AssignFromRange(&param_1,iVar2 + param_1 * 4,*(int *)(in_ECX + 8));
  }
  return;
}



// 0043b2b0  Wrap_Forward3Args

/* AI guess (low): Wrap_Forward3Args - forwards three arguments to one helper
   AI name (med): Forwards three args to CopyRefcountedRange_0043a310 */

void Wrap_Forward3Args(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  CopyRefcountedRange_0043a310(param_1,param_2,param_3);
  return;
}



// 0043b2e0  Wrap_CopyRangeAddRef

/* AI guess (low): Wrap_ForwardThree_0043b2e0 - forwards three args to copy helper
   AI name (med): Forwards three args to Ptr_CopyRangeAddRef */

void Wrap_CopyRangeAddRef(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Ptr_CopyRangeAddRef(param_1,param_2,param_3);
  return;
}



// 0043b310  std::length_error::ctor_dtor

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
  puStack_8 = &LAB_00e2bb49;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (0xcccccca < *(uint *)(in_ECX + 8)) {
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
  cVar1 = *(char *)(piVar5[1] + 0x20);
  piVar7 = piVar5;
  while (cVar1 == '\0') {
    piVar6 = piVar7 + 1;
    piVar2 = (int *)*piVar6;
    piVar3 = (int *)piVar2[1];
    if (piVar2 == (int *)*piVar3) {
      iVar4 = piVar3[2];
      if (*(char *)(iVar4 + 0x20) == '\0') {
        *(undefined1 *)(piVar2 + 8) = 1;
        *(undefined1 *)(iVar4 + 0x20) = 1;
        *(undefined1 *)(*(int *)(*piVar6 + 4) + 0x20) = 0;
        piVar7 = *(int **)(*piVar6 + 4);
      }
      else {
        if (piVar7 == (int *)piVar2[2]) {
          List_RelinkNodeToFront(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x20) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x20) = 0;
        List_MoveNodeBefore(*(undefined4 *)(piVar7[1] + 4));
      }
    }
    else {
      iVar4 = *piVar3;
      if (*(char *)(iVar4 + 0x20) == '\0') {
        *(undefined1 *)(piVar2 + 8) = 1;
        *(undefined1 *)(iVar4 + 0x20) = 1;
        *(undefined1 *)(*(int *)(*piVar6 + 4) + 0x20) = 0;
        piVar7 = *(int **)(*piVar6 + 4);
      }
      else {
        if (piVar7 == (int *)*piVar2) {
          List_MoveNodeBefore(piVar2);
          piVar7 = piVar2;
        }
        *(undefined1 *)(piVar7[1] + 0x20) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0x20) = 0;
        iVar4 = *(int *)(piVar7[1] + 4);
        piVar2 = *(int **)(iVar4 + 8);
        *(int *)(iVar4 + 8) = *piVar2;
        if (*(char *)(*piVar2 + 0x21) == '\0') {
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
    cVar1 = *(char *)(piVar7[1] + 0x20);
  }
  *(undefined1 *)(*(int *)(*(int *)(in_ECX + 4) + 4) + 0x20) = 1;
  *param_1 = piVar5;
  ExceptionList = local_c;
  return;
}



// 0043b500  Vector_InsertCopies

/* AI name (med): vector insert with growth and length_error check */

void Vector_InsertCopies(int param_1,uint param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  LONG LVar5;
  int in_ECX;
  int extraout_ECX;
  uint extraout_EDX;
  uint uVar6;
  uint uVar7;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e2bb78;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = *param_3;
  uVar7 = 0;
  param_3 = (int *)iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  iVar2 = *(int *)(in_ECX + 4);
  local_8 = 0;
  if (iVar2 != 0) {
    uVar7 = *(int *)(in_ECX + 0xc) - iVar2 >> 2;
  }
  if (param_2 != 0) {
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(in_ECX + 8) - iVar2 >> 2;
    }
    uVar6 = param_2;
    if (0x3fffffffU - iVar1 < param_2) {
      std::length_error::ctor_dtor();
      iVar2 = extraout_ECX;
      uVar6 = extraout_EDX;
    }
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(in_ECX + 8) - iVar2 >> 2;
    }
    if (uVar7 < iVar1 + uVar6) {
      if (0x3fffffff - (uVar7 >> 1) < uVar7) {
        uVar7 = 0;
      }
      else {
        uVar7 = uVar7 + (uVar7 >> 1);
      }
      if (iVar2 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = *(int *)(in_ECX + 8) - iVar2 >> 2;
      }
      if (uVar7 < iVar1 + uVar6) {
        if (iVar2 == 0) {
          iVar1 = 0;
        }
        else {
          iVar1 = *(int *)(in_ECX + 8) - iVar2 >> 2;
        }
        uVar7 = iVar1 + uVar6;
      }
      iVar2 = std::bad_alloc::ctor_dtor(uVar7,0);
      local_8 = CONCAT31(local_8._1_3_,1);
      uVar3 = CopyRefcountedRange_0043a310(*(undefined4 *)(in_ECX + 4),param_1,iVar2);
      uVar3 = Array_GetSlotAddr_0043ad80(uVar3,param_2,&param_3);
      CopyRefcountedRange_0043a310(param_1,*(undefined4 *)(in_ECX + 8),uVar3);
      iVar1 = *(int *)(in_ECX + 4);
      if (iVar1 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(in_ECX + 8) - iVar1 >> 2;
      }
      if (iVar1 != 0) {
        ReleaseRefArrayRange(iVar1,*(undefined4 *)(in_ECX + 8));
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
      }
      *(uint *)(in_ECX + 0xc) = iVar2 + uVar7 * 4;
      *(uint *)(in_ECX + 8) = iVar2 + (param_2 + iVar4) * 4;
      *(int *)(in_ECX + 4) = iVar2;
    }
    else {
      iVar1 = *(int *)(in_ECX + 8);
      if ((uint)(iVar1 - param_1 >> 2) < uVar6) {
        Wrap_Forward3Args(param_1,iVar1,uVar6 * 4 + param_1);
        local_8 = CONCAT31(local_8._1_3_,3);
        Array_GetSlotAddr_0043ad80
                  (*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 2),&param_3);
        *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + uVar6 * 4;
        RefStrArray_CopyRange(param_1,*(int *)(in_ECX + 8) + uVar6 * -4,&param_3);
      }
      else {
        iVar2 = iVar1 + uVar6 * -4;
        uVar3 = Wrap_Forward3Args(iVar2,iVar1,iVar1);
        *(undefined4 *)(in_ECX + 8) = uVar3;
        Wrap_Fill3WithScalar(param_1,iVar2,iVar1);
        RefStrArray_CopyRange(param_1,uVar6 * 4 + param_1,&param_3);
      }
    }
    iVar1 = (int)param_3;
  }
  if (iVar1 != 0) {
    LVar5 = InterlockedDecrement((LONG *)(iVar1 + -4));
    if (LVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease((LONG *)(iVar1 + -4),DAT_011e86d8);
    }
  }
  ExceptionList = local_10;
  return;
}



// 0043b696  Catch_All@0043b696

void Catch_All_0043b696(void)

{
  undefined4 uVar1;
  int unaff_EBP;
  
  uVar1 = *(undefined4 *)(unaff_EBP + -0x20);
  Wrap_ReleaseRefArrayRange(uVar1,*(undefined4 *)(unaff_EBP + -0x14));
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(uVar1,DAT_011e86d8);
}



// 0043b71e  Catch_All@0043b71e

void Catch_All_0043b71e(void)

{
  int iVar1;
  int unaff_EBP;
  
  iVar1 = *(int *)(unaff_EBP + 0xc) * 4;
  Wrap_ReleaseRefArrayRange
            (iVar1 + *(int *)(unaff_EBP + 8),*(int *)(*(int *)(unaff_EBP + -0x18) + 8) + iVar1);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 0043b7c0  BitVec_AppendBits

/* AI name (med): Grows bit vector with length check, returns bit index */

int BitVec_AppendBits(uint param_1,int param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint *in_ECX;
  int iVar3;
  undefined1 auStack_28 [8];
  uint uStack_20;
  uint uStack_1c;
  uint uStack_18;
  uint uStack_14;
  
  uVar1 = param_3;
  iVar3 = ((int)(param_1 - in_ECX[2]) >> 2) * 0x20 + param_2;
  if (param_3 != 0) {
    uVar2 = *in_ECX;
    if (-uVar2 - 1 < param_3) {
      uStack_14 = 0x43b7f7;
      uVar2 = std::length_error::ctor_dtor();
    }
    uStack_14 = 0;
    uStack_18 = uVar2 + 0x1f + uVar1 >> 5;
    uStack_1c = 0x43b809;
    Vector_ResizeFill();
    uVar2 = *in_ECX;
    if (uVar2 == 0) {
      *in_ECX = uVar1;
      return iVar3;
    }
    param_1 = in_ECX[2];
    param_2 = 0;
    if (uVar2 != 0) {
      uStack_18 = 0x43b839;
      uStack_14 = uVar2;
      BitCursor_Advance();
    }
    uStack_18 = in_ECX[2];
    *in_ECX = uVar2 + uVar1;
    uStack_14 = 0;
    uStack_1c = *in_ECX;
    if (uStack_1c != 0) {
      uStack_20 = 0x43b85a;
      BitCursor_Advance();
    }
    uStack_20 = param_1;
    uStack_1c = param_2;
    param_1 = in_ECX[2];
    param_2 = 0;
    Obj_CopyPairWithCall(auStack_28,iVar3);
    Wrap_Forward7Args(&param_1);
  }
  return iVar3;
}



// 0043b8b0  Vector_InsertRangeAtEnd

/* AI name (med): length check, reallocates and copies elements */

void Vector_InsertRangeAtEnd(int param_1,uint param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  LONG LVar5;
  int in_ECX;
  int extraout_ECX;
  uint extraout_EDX;
  uint uVar6;
  uint uVar7;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e2bba8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = *param_3;
  uVar7 = 0;
  param_3 = (int *)iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  iVar2 = *(int *)(in_ECX + 4);
  local_8 = 0;
  if (iVar2 != 0) {
    uVar7 = *(int *)(in_ECX + 0xc) - iVar2 >> 2;
  }
  if (param_2 != 0) {
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(in_ECX + 8) - iVar2 >> 2;
    }
    uVar6 = param_2;
    if (0x3fffffffU - iVar1 < param_2) {
      std::length_error::ctor_dtor();
      iVar2 = extraout_ECX;
      uVar6 = extraout_EDX;
    }
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(in_ECX + 8) - iVar2 >> 2;
    }
    if (uVar7 < iVar1 + uVar6) {
      if (0x3fffffff - (uVar7 >> 1) < uVar7) {
        uVar7 = 0;
      }
      else {
        uVar7 = uVar7 + (uVar7 >> 1);
      }
      if (iVar2 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = *(int *)(in_ECX + 8) - iVar2 >> 2;
      }
      if (uVar7 < iVar1 + uVar6) {
        if (iVar2 == 0) {
          iVar1 = 0;
        }
        else {
          iVar1 = *(int *)(in_ECX + 8) - iVar2 >> 2;
        }
        uVar7 = iVar1 + uVar6;
      }
      iVar2 = std::bad_alloc::ctor_dtor(uVar7,0);
      local_8 = CONCAT31(local_8._1_3_,1);
      uVar3 = Ptr_CopyRangeAddRef(*(undefined4 *)(in_ECX + 4),param_1,iVar2);
      uVar3 = Iter_OffsetDwordPtr(uVar3,param_2,&param_3);
      Ptr_CopyRangeAddRef(param_1,*(undefined4 *)(in_ECX + 8),uVar3);
      iVar1 = *(int *)(in_ECX + 4);
      if (iVar1 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(in_ECX + 8) - iVar1 >> 2;
      }
      if (iVar1 != 0) {
        Array_ReleaseRefCountedRange(iVar1,*(undefined4 *)(in_ECX + 8));
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
      }
      *(uint *)(in_ECX + 0xc) = iVar2 + uVar7 * 4;
      *(uint *)(in_ECX + 8) = iVar2 + (param_2 + iVar4) * 4;
      *(int *)(in_ECX + 4) = iVar2;
    }
    else {
      iVar1 = *(int *)(in_ECX + 8);
      if ((uint)(iVar1 - param_1 >> 2) < uVar6) {
        Wrap_CopyRangeAddRef(param_1,iVar1,uVar6 * 4 + param_1);
        local_8 = CONCAT31(local_8._1_3_,3);
        Iter_OffsetDwordPtr(*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 2),
                            &param_3);
        *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + uVar6 * 4;
        SharedPtrRange_Assign(param_1,*(int *)(in_ECX + 8) + uVar6 * -4,&param_3);
      }
      else {
        iVar2 = iVar1 + uVar6 * -4;
        uVar3 = Wrap_CopyRangeAddRef(iVar2,iVar1,iVar1);
        *(undefined4 *)(in_ECX + 8) = uVar3;
        Wrap_InitRange3(param_1,iVar2,iVar1);
        SharedPtrRange_Assign(param_1,uVar6 * 4 + param_1,&param_3);
      }
    }
    iVar1 = (int)param_3;
  }
  if (iVar1 != 0) {
    LVar5 = InterlockedDecrement((LONG *)(iVar1 + -4));
    if (LVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease((LONG *)(iVar1 + -4),DAT_011e86d8);
    }
  }
  ExceptionList = local_10;
  return;
}



// 0043ba46  Catch_All@0043ba46

void Catch_All_0043ba46(void)

{
  undefined4 uVar1;
  int unaff_EBP;
  
  uVar1 = *(undefined4 *)(unaff_EBP + -0x20);
  Thunk_Forward0041f490(uVar1,*(undefined4 *)(unaff_EBP + -0x14));
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(uVar1,DAT_011e86d8);
}



// 0043bace  Catch_All@0043bace

void Catch_All_0043bace(void)

{
  int iVar1;
  int unaff_EBP;
  
  iVar1 = *(int *)(unaff_EBP + 0xc) * 4;
  Thunk_Forward0041f490
            (iVar1 + *(int *)(unaff_EBP + 8),*(int *)(*(int *)(unaff_EBP + -0x18) + 8) + iVar1);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 0043bb70  Vec_MakeIteratorAt

/* AI name (med): computes element index iterator from begin pointer */

void Vec_MakeIteratorAt(int *param_1,int param_2,undefined4 param_3)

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
  Vector_InsertCopies(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// 0043bbc0  Vec_InsertFillAt

/* AI guess (low): Vec_InsertFillAt - reserves then inserts value at position
   AI name (med): Reserves, then inserts value at position */

void Vec_InsertFillAt(undefined4 param_1,undefined4 param_2,int param_3,undefined1 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  
  iVar2 = BitVec_AppendBits(param_1,param_2,param_3);
  uVar1 = *(undefined4 *)(in_ECX + 8);
  BitCursor_Advance(iVar2 + param_3);
  BitCursor_Advance(iVar2);
  BitArray_FillRange(uVar1,0,uVar1,0,&param_4);
  return;
}



// 0043bc60  Vec4_ReserveAtPos

/* AI name (med): computes index into dword vector then reserves */

void Vec4_ReserveAtPos(int *param_1,int param_2,undefined4 param_3)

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
  Vector_InsertRangeAtEnd(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// 0043bcb0  StringMap_Find

/* AI name (med): Tree search comparing wide strings, returns node */

void StringMap_Find(undefined4 *param_1,undefined4 *param_2)

{
  ushort uVar1;
  char cVar2;
  ushort *puVar3;
  int iVar4;
  undefined4 *puVar5;
  int in_ECX;
  ushort *puVar6;
  undefined4 *puVar7;
  bool bVar8;
  
  puVar5 = *(undefined4 **)(in_ECX + 4);
  bVar8 = true;
  if (*(char *)((int)puVar5[1] + 0x21) == '\0') {
    puVar7 = (undefined4 *)puVar5[1];
    do {
      puVar5 = puVar7;
      puVar6 = (ushort *)puVar5[3];
      puVar3 = (ushort *)*param_2;
      do {
        uVar1 = *puVar3;
        bVar8 = uVar1 < *puVar6;
        if (uVar1 != *puVar6) {
LAB_0043bd06:
          iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
          goto LAB_0043bd0b;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar3[1];
        bVar8 = uVar1 < puVar6[1];
        if (uVar1 != puVar6[1]) goto LAB_0043bd06;
        puVar3 = puVar3 + 2;
        puVar6 = puVar6 + 2;
      } while (uVar1 != 0);
      iVar4 = 0;
LAB_0043bd0b:
      bVar8 = iVar4 < 0;
      if (bVar8) {
        puVar7 = (undefined4 *)*puVar5;
      }
      else {
        puVar7 = (undefined4 *)puVar5[2];
      }
    } while (*(char *)((int)puVar7 + 0x21) == '\0');
  }
  if (bVar8) {
    if (puVar5 == (undefined4 *)**(int **)(in_ECX + 4)) {
      puVar5 = (undefined4 *)std::length_error::ctor_dtor(&param_2,1,puVar5,param_2);
      *param_1 = *puVar5;
      *(undefined1 *)(param_1 + 1) = 1;
      return;
    }
    Tree_IteratorIncrement();
  }
  puVar7 = param_2;
  cVar2 = Ustr_IsLess_Alt(puVar5 + 3,param_2);
  if (cVar2 == '\0') {
    *param_1 = puVar5;
    *(undefined1 *)(param_1 + 1) = 0;
    return;
  }
  puVar5 = (undefined4 *)std::length_error::ctor_dtor(&param_2,bVar8,puVar5,puVar7);
  *param_1 = *puVar5;
  *(undefined1 *)(param_1 + 1) = 1;
  return;
}



// 0043bdc0  Vec_PushBack

/* AI name (med): append at end, grows via helper when full */

void Vec_PushBack(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)(*(int *)(in_ECX + 0xc) - iVar1 >> 2) <= (uint)(*(int *)(in_ECX + 8) - iVar1 >> 2))) {
    Vector_InsertCopies(*(undefined4 *)(in_ECX + 8),1,param_1);
    return;
  }
  iVar1 = *(int *)(in_ECX + 8);
  Vec_CopyRetain(iVar1,1,param_1);
  *(int *)(in_ECX + 8) = iVar1 + 4;
  return;
}



// 0043be30  Container_ResizeTo

/* AI name (med): grows or shrinks array to new size */

void Container_ResizeTo(uint param_1,undefined4 param_2)

{
  uint *in_ECX;
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint local_8;
  undefined4 local_4;
  
  uVar4 = *in_ECX;
  if (uVar4 < param_1) {
    uVar2 = in_ECX[2];
    iVar1 = param_1 - uVar4;
    uVar3 = 0;
    if (*in_ECX != 0) {
      BitCursor_Advance(*in_ECX);
    }
    Vec_InsertFillAt(uVar2,uVar3,iVar1,param_2);
    return;
  }
  if (param_1 < uVar4) {
    uVar4 = in_ECX[2];
    uVar3 = 0;
    if (*in_ECX != 0) {
      BitCursor_Advance(*in_ECX);
    }
    local_8 = in_ECX[2];
    local_4 = 0;
    BitCursor_Advance(param_1);
    Vec_AssignFromRange(&local_8,local_8,local_4,uVar4,uVar3);
  }
  return;
}



// 0043bee0  Vec_PushBack

/* AI name (med): vector-style push with capacity check and growth */

void Vec_PushBack(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)(*(int *)(in_ECX + 0xc) - iVar1 >> 2) <= (uint)(*(int *)(in_ECX + 8) - iVar1 >> 2))) {
    Vector_InsertRangeAtEnd(*(undefined4 *)(in_ECX + 8),1,param_1);
    return;
  }
  iVar1 = *(int *)(in_ECX + 8);
  Array_CopyRefsAddRef(iVar1,1,param_1);
  *(int *)(in_ECX + 8) = iVar1 + 4;
  return;
}



// 0043bf50  Tree_FindOrInsertPos

/* AI guess (low): Tree_FindOrInsertPos - tree lookup/insert logic, exception symbols unreliable
   AI name (med): Tree lookup and insert position logic; symbols unreliable */

undefined4 * Tree_FindOrInsertPos(undefined4 *param_1,int *param_2,undefined4 param_3)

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
    cVar3 = Ustr_IsLess_Alt(param_3,param_2 + 3);
    if (cVar3 != '\0') {
      std::length_error::ctor_dtor(param_1,1,param_2,param_3);
      return param_1;
    }
  }
  else if (param_2 == piVar1) {
    iVar2 = piVar1[2];
    cVar3 = Ustr_IsLess_Alt(iVar2 + 0xc,param_3);
    if (cVar3 != '\0') {
      std::length_error::ctor_dtor(param_1,0,iVar2,param_3);
      return param_1;
    }
  }
  else {
    cVar3 = Ustr_IsLess_Alt(param_3,param_2 + 3);
    if (cVar3 != '\0') {
      Tree_IteratorIncrement();
      cVar3 = Ustr_IsLess_Alt(param_2 + 3,param_3);
      if (cVar3 != '\0') {
        if (*(char *)(param_2[2] + 0x21) == '\0') {
          std::length_error::ctor_dtor(param_1,1,param_2,param_3);
          return param_1;
        }
        std::length_error::ctor_dtor(param_1,0,param_2,param_3);
        return param_1;
      }
    }
    cVar3 = Ustr_IsLess_Alt(param_2 + 3,param_3);
    if (cVar3 != '\0') {
      TreeIter_Increment();
      if (param_2 != *(int **)(in_ECX + 4)) {
        cVar3 = Ustr_IsLess_Alt(param_3,param_2 + 3);
        if (cVar3 == '\0') goto LAB_0043c0cb;
      }
      if (*(char *)(param_2[2] + 0x21) == '\0') {
        std::length_error::ctor_dtor(param_1,1,param_2,param_3);
        return param_1;
      }
      std::length_error::ctor_dtor(param_1,0,param_2,param_3);
      return param_1;
    }
  }
LAB_0043c0cb:
  puVar4 = (undefined4 *)StringMap_Find(local_8,param_3);
  *param_1 = *puVar4;
  return param_1;
}



// 0043c0f0  StringMap_FindOrInsert

/* AI name (med): wide-string key compare, inserts when missing, exception-guarded */

int StringMap_FindOrInsert(undefined4 *param_1)

{
  ushort uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  ushort *puVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  int in_ECX;
  ushort *puVar9;
  bool bVar10;
  undefined1 local_30 [2];
  undefined1 auStack_2e [2];
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puVar2 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2bbe0;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(local_30 + -0x10);
  ExceptionList = &local_c;
  iVar4 = Tree_FindByWideKey(param_1);
  if (iVar4 != *(int *)(in_ECX + 4)) {
    puVar9 = *(ushort **)(iVar4 + 0xc);
    puVar5 = (ushort *)*puVar2;
    do {
      uVar1 = *puVar5;
      bVar10 = uVar1 < *puVar9;
      if (uVar1 != *puVar9) {
LAB_0043c15a:
        iVar6 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
        goto LAB_0043c15f;
      }
      if (uVar1 == 0) break;
      uVar1 = puVar5[1];
      bVar10 = uVar1 < puVar9[1];
      if (uVar1 != puVar9[1]) goto LAB_0043c15a;
      puVar5 = puVar5 + 2;
      puVar9 = puVar9 + 2;
    } while (uVar1 != 0);
    iVar6 = 0;
LAB_0043c15f:
    if (-1 < iVar6) goto LAB_0043c1a0;
  }
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_4 = 0;
  uVar7 = Class_CopyAssignSharedRef(puVar2,local_30);
  local_4 = CONCAT31(local_4._1_3_,1);
  piVar8 = (int *)Tree_FindOrInsertPos(&param_1,iVar4,uVar7);
  iVar4 = *piVar8;
  Class_ResetAndRelease(uVar3);
LAB_0043c1a0:
  ExceptionList = local_c;
  return iVar4 + 0x10;
}



// 0043c1c0  Class_RebuildEntryList

/* AI guess (low): Class_RebuildEntryList - Large loop rebuilding entry lists; truncated view
   AI name (med): Rebuilds entry lists from table; body truncated */

void Class_RebuildEntryList(void)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  LONG LVar6;
  int iVar7;
  uint uVar8;
  uint *puVar9;
  byte bVar10;
  int in_ECX;
  undefined4 local_20;
  int local_1c;
  int local_18;
  int local_14;
  undefined1 local_10 [4];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2bc18;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(local_10 + -0x20);
  ExceptionList = &local_c;
  Node_DestroyRecursive(*(undefined4 *)(*(int *)(in_ECX + 0x210) + 4));
  *(int *)(*(int *)(in_ECX + 0x210) + 4) = *(int *)(in_ECX + 0x210);
  *(undefined4 *)(in_ECX + 0x214) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 0x210) = *(undefined4 *)(in_ECX + 0x210);
  *(int *)(*(int *)(in_ECX + 0x210) + 8) = *(int *)(in_ECX + 0x210);
  local_14 = 0;
  if (0 < *(int *)(in_ECX + 0x1e8)) {
    do {
      iVar1 = local_14;
      uVar3 = Obf_DecodeFieldValue(uVar2);
      WString_Assign(uVar3);
      local_4 = 0;
      piVar4 = (int *)Tree_LookupWideKey(local_10,&local_20);
      iVar7 = *piVar4;
      if (iVar7 == *(int *)(in_ECX + 0x210)) {
        iVar5 = StringMap_FindOrInsert(&local_20);
        iVar7 = *(int *)(iVar5 + 4);
        if ((iVar7 == 0) ||
           ((uint)(*(int *)(iVar5 + 0xc) - iVar7 >> 2) <= (uint)(*(int *)(iVar5 + 8) - iVar7 >> 2)))
        {
          Vector_ReserveAndInsert(*(undefined4 *)(iVar5 + 8),1,&local_14);
        }
        else {
          piVar4 = *(int **)(iVar5 + 8);
          *piVar4 = iVar1;
          *(int **)(iVar5 + 8) = piVar4 + 1;
        }
        Vec_PushBack(&local_20);
        local_1c = 0;
        local_4._0_1_ = 1;
        IntToWString(&local_1c,
                     *(undefined4 *)(*(int *)(*(int *)(in_ECX + 0x58 + iVar1 * 4) + 0x18) + 0x44));
        Vec_PushBack(&local_1c);
        String_AssignCStr(*(undefined4 *)
                           (*(int *)(*(int *)(in_ECX + 0x58 + iVar1 * 4) + 0x18) + 0x14));
        local_4 = CONCAT31(local_4._1_3_,2);
        Vec_PushBack(&local_18);
        if ((local_18 != 0) && (LVar6 = InterlockedDecrement((LONG *)(local_18 + -4)), LVar6 == 0))
        {
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease(local_18 + -4,DAT_011e86d8);
        }
        if ((local_1c != 0) && (LVar6 = InterlockedDecrement((LONG *)(local_1c + -4)), LVar6 == 0))
        {
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease(local_1c + -4,DAT_011e86d8);
        }
      }
      else {
        iVar5 = *(int *)(iVar7 + 0x14);
        if ((iVar5 == 0) ||
           ((uint)(*(int *)(iVar7 + 0x1c) - iVar5 >> 2) <=
            (uint)(*(int *)(iVar7 + 0x18) - iVar5 >> 2))) {
          Vector_ReserveAndInsert(*(undefined4 *)(iVar7 + 0x18),1,&local_14);
        }
        else {
          piVar4 = *(int **)(iVar7 + 0x18);
          *piVar4 = iVar1;
          *(int **)(iVar7 + 0x18) = piVar4 + 1;
        }
      }
      local_4 = 0xffffffff;
      if ((local_20 != 0) && (LVar6 = InterlockedDecrement((LONG *)(local_20 + -4)), LVar6 == 0)) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(local_20 + -4,DAT_011e86d8);
      }
      local_14 = iVar1 + 1;
    } while (local_14 < *(int *)(in_ECX + 0x1e8));
  }
  Container_ResizeTo(*(undefined4 *)(in_ECX + 0x1e8),1);
  (**(code **)(*DAT_01277b7c + 0x90))();
  iVar7 = Vec_CountDwords();
  uVar2 = 0;
  if (0 < iVar7) {
    do {
      uVar8 = __allshl();
      if ((uVar8 & *(uint *)(in_ECX + 500)) != 0) {
        puVar9 = *(uint **)(in_ECX + 0x240);
        bVar10 = 0;
        if (uVar2 != 0) {
          if (((int)uVar2 < 0) && (uVar2 != 0)) {
            iVar1 = -((-uVar2 - 1 >> 5) * 4 + 4);
          }
          else {
            iVar1 = (uVar2 >> 5) * 4;
          }
          puVar9 = (uint *)((int)puVar9 + iVar1);
          bVar10 = (byte)uVar2 & 0x1f;
        }
        *puVar9 = *puVar9 & ~(1 << bVar10);
      }
      uVar2 = uVar2 + 1;
    } while ((int)uVar2 < iVar7);
  }
  if ((*(byte *)(in_ECX + 0x1fc + *(int *)(in_ECX + 0x24c) * 4) & 1) == 0) {
    uVar3 = *(undefined4 *)(in_ECX + 0x284);
  }
  else {
    uVar3 = *(undefined4 *)(in_ECX + 0x284);
  }
  Wrap_ResetSetValue2Invoke(uVar3);
  if ((*(byte *)(in_ECX + 0x1fc + *(int *)(in_ECX + 0x24c) * 4) & 2) == 0) {
    uVar3 = *(undefined4 *)(in_ECX + 0x288);
  }
  else {
    uVar3 = *(undefined4 *)(in_ECX + 0x288);
  }
  Wrap_ResetSetValue2Invoke(uVar3);
  if ((*(byte *)(in_ECX + 0x1fc + *(int *)(in_ECX + 0x24c) * 4) & 4) == 0) {
    uVar3 = *(undefined4 *)(in_ECX + 0x28c);
  }
  else {
    uVar3 = *(undefined4 *)(in_ECX + 0x28c);
  }
  Wrap_ResetSetValue2Invoke(uVar3);
  ExceptionList = local_c;
  return;
}



// 0043c540  PrivateMatch_ShowGameTypeHelp

/* AI name (high): txt_help_privatematch_gametype strings shown */

void PrivateMatch_ShowGameTypeHelp(int param_1,int param_2)

{
  int iVar1;
  int in_ECX;
  int iStack_8;
  int iStack_4;
  
  if (DAT_01953f7c == '\0') {
    iVar1 = StringMap_FindOrInsert(*(int *)(in_ECX + 0x21c) + param_1 * 4);
    iVar1 = *(int *)(*(int *)(iVar1 + 4) + param_2 * 4);
    (**(code **)(*DAT_01277b7c + 0x90))();
    iStack_4 = iVar1 >> 0x1f;
    iStack_8 = iVar1;
    iVar1 = Vec_GetEntryField18(&iStack_8);
    param_1 = 0;
    Xui_GetChildHandleChecked(*(undefined4 *)(in_ECX + 0x1c),&param_1);
    if (param_1 != 0) {
      Xui_FindNamedEntryChecked(param_1,L"txt_help_privatematch_gametype0",&param_2);
      Wrap_InitFieldInvoke(param_1);
      Xui_FindNamedEntryChecked(param_1,L"txt_help_privatematch_gametype1",&param_2);
      Wrap_InitFieldInvoke(param_1);
      Xui_FindNamedEntryChecked(param_1,L"txt_help_privatematch_gametype2",&param_2);
      Wrap_InitFieldInvoke(param_1);
      Xui_FindNamedEntryChecked(param_1,L"txt_help_privatematch_gametype3",&param_2);
      Wrap_InitFieldInvoke(param_1);
      Xui_FindNamedEntryChecked(param_1,*(undefined4 *)(iVar1 + 0x20),&param_2);
      Wrap_InitFieldInvoke(param_1);
    }
  }
  return;
}



// 0043c680  Bitset_TestFlagAt

/* AI guess (low): Bitset_TestFlagAt - reads flag array via helper and tests a bit
   AI name (med): Reads flag array via helper, tests one bit */

uint Bitset_TestFlagAt(int param_1,int param_2)

{
  uint *puVar1;
  uint in_EAX;
  int iVar2;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x280) == '\0') {
    return in_EAX & 0xffffff00;
  }
  iVar2 = StringMap_FindOrInsert(*(int *)(in_ECX + 0x21c) + param_1 * 4);
  puVar1 = *(uint **)(in_ECX + 0x240);
  BitCursor_Advance(*(undefined4 *)(*(int *)(iVar2 + 4) + param_2 * 4));
  return (uint)((*puVar1 & 1) == 0);
}



// 0043c700  Item_SetEnabledFlagBit_0043c700

/* AI name (med): sets or clears bit 0 of flag word */

void Item_SetEnabledFlagBit_0043c700(int param_1,int param_2,char param_3)

{
  uint *puVar1;
  int iVar2;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x280) != '\0') {
    iVar2 = StringMap_FindOrInsert(*(int *)(in_ECX + 0x21c) + param_1 * 4);
    puVar1 = *(uint **)(in_ECX + 0x240);
    BitCursor_Advance(*(undefined4 *)(*(int *)(iVar2 + 4) + param_2 * 4));
    if (param_3 == '\0') {
      *puVar1 = *puVar1 | 1;
      return;
    }
    *puVar1 = *puVar1 & 0xfffffffe;
  }
  return;
}



// 0043c7c0  Scene_GetChildField1C

/* AI guess (low): Scene_GetChildField1C - indexed chain lookup, returns field 0x1c
   AI name (med): Indexed chain lookup, returns field 0x1c */

undefined4 Scene_GetChildField1C(int param_1,int param_2)

{
  int iVar1;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x280) == '\0') {
    return 0;
  }
  iVar1 = StringMap_FindOrInsert(*(int *)(in_ECX + 0x21c) + param_1 * 4);
  return *(undefined4 *)
          (*(int *)(in_ECX + 0x58 + *(int *)(*(int *)(iVar1 + 4) + param_2 * 4) * 4) + 0x1c);
}



// 0043c800  CPublicMatch_Preferences::vf12

void CPublicMatch_Preferences::vf12(void)

{
  uint uVar1;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x280) == '\0') {
    Net_DispatchMessageByType(in_ECX + 0x54);
    uVar1 = *(uint *)(DAT_01279fd8 + 0x20);
    if (uVar1 < 4) {
      *(uint *)(in_ECX + 0x24c) = uVar1;
      *(uint *)(in_ECX + 0x1f0) = uVar1;
      Net_DispatchMessageByType(in_ECX + 0x1ec);
      Net_DispatchMessageByType(in_ECX + 0x1f8);
      Class_RebuildEntryList();
      *(undefined1 *)(in_ECX + 0x26) = 1;
      *(undefined1 *)(in_ECX + 0x280) = 1;
    }
  }
  return;
}



// 0043c870  Class_SetIndexAndRefresh

/* AI name (med): Stores index, refreshes subobjects, optional notify call */

undefined4 Class_SetIndexAndRefresh(int param_1,char param_2)

{
  undefined4 uVar1;
  int in_ECX;
  
  *(int *)(in_ECX + 8) = param_1;
  if (*(char *)(DAT_011e4828 + 0x280) != '\0') {
    StringMap_FindOrInsert(*(int *)(DAT_011e4828 + 0x21c) + param_1 * 4);
  }
  Wrap_InitPairInvoke(*(undefined4 *)(in_ECX + 4));
  Wrap_StoreDwordInvokeD(*(undefined4 *)(in_ECX + 4));
  Wrap_StoreDwordInvokeE(*(undefined4 *)(in_ECX + 4));
  if (param_2 != '\0') {
    uVar1 = Wrap_ReadStoredValueViaHandleC(*(undefined4 *)(in_ECX + 4));
    Wrap_RegisterSlotFF(uVar1);
  }
  return 0;
}



// 0043c940  Populate_CountedEntries

/* AI guess (low): Populate_CountedEntries - Loops count from table, calls per-entry helper
   AI name (med): Loops count from table, calls per-entry helper */

undefined4 Populate_CountedEntries(int param_1,undefined4 *param_2)

{
  int in_ECX;
  int iVar1;
  int iVar2;
  
  if (*(char *)(DAT_011e4828 + 0x280) == '\0') {
    iVar1 = 0;
  }
  else {
    iVar1 = StringMap_FindOrInsert(*(int *)(DAT_011e4828 + 0x21c) + *(int *)(in_ECX + 8) * 4);
    if (*(int *)(iVar1 + 4) == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(iVar1 + 8) - *(int *)(iVar1 + 4) >> 2;
    }
  }
  iVar2 = 0;
  if (0 < iVar1) {
    do {
      Bitset_TestFlagAt(*(undefined4 *)(in_ECX + 8),iVar2);
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  *(int *)(param_1 + 4) = iVar1;
  *param_2 = 1;
  return 0;
}



// 0043c9c0  Wrap_SetEnabledFlagBit

/* AI guess (low): Wrap_Unk0043c700Forward - forwards fields to helper, sets out flag
   AI name (med): Forwards fields to Item_SetEnabledFlagBit_0043c700 */

undefined4 Wrap_SetEnabledFlagBit(undefined4 *param_1,undefined4 *param_2)

{
  int in_ECX;
  
  Item_SetEnabledFlagBit_0043c700(*(undefined4 *)(in_ECX + 8),*param_1,param_1[1] == 0);
  *param_2 = 1;
  return 0;
}



// 0043c9f0  Unk_CheckFieldMatchSetFlag

/* AI guess (low): Unk_CheckFieldMatchSetFlag - compare helper result stored as flag
   AI name (med): Compares helper result, stores as flag */

undefined4 Unk_CheckFieldMatchSetFlag(undefined4 *param_1,undefined4 *param_2)

{
  char cVar1;
  int in_ECX;
  
  cVar1 = Bitset_TestFlagAt(*(undefined4 *)(in_ECX + 8),*param_1);
  param_1[1] = (uint)(cVar1 == '\0');
  *param_2 = 1;
  return 0;
}



// 0043ca30  Class_CommitAndSetFlag

/* AI guess (low): Class_CommitAndSetFlag - Calls member helper, sets out flag to 1
   AI name (med): Calls member helper, sets out flag to 1 */

undefined4 Class_CommitAndSetFlag(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  int in_ECX;
  
  Item_SetEnabledFlagBit_0043c700(*(undefined4 *)(in_ECX + 8),*param_2,param_2[1] == 0);
  *param_3 = 1;
  return 0;
}



// 0043ca60  Pool_GrowIfNeeded

/* AI name (med): compares count to table size, allocates new entry */

undefined4 Pool_GrowIfNeeded(int *param_1,undefined4 *param_2)

{
  int iVar1;
  int in_ECX;
  
  if (param_1[1] == 0) {
    if (*(char *)(DAT_011e4828 + 0x280) == '\0') {
      iVar1 = 0;
    }
    else {
      iVar1 = StringMap_FindOrInsert(*(int *)(DAT_011e4828 + 0x21c) + *(int *)(in_ECX + 8) * 4);
      if (*(int *)(iVar1 + 4) == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = *(int *)(iVar1 + 8) - *(int *)(iVar1 + 4) >> 2;
      }
    }
    if (*param_1 < iVar1) {
      iVar1 = Scene_GetChildField1C(*(undefined4 *)(in_ECX + 8),*param_1);
      param_1[3] = iVar1;
      *param_2 = 1;
    }
  }
  return 0;
}



// 0043cae0  Lookup_GetEntryCount

/* AI name (med): Element count from begin/end offsets, shift by 2 */

undefined4 Lookup_GetEntryCount(int param_1,undefined4 *param_2)

{
  int iVar1;
  int in_ECX;
  
  if (*(char *)(DAT_011e4828 + 0x280) != '\0') {
    iVar1 = StringMap_FindOrInsert(*(int *)(DAT_011e4828 + 0x21c) + *(int *)(in_ECX + 8) * 4);
    if (*(int *)(iVar1 + 4) != 0) {
      *(int *)(param_1 + 4) = *(int *)(iVar1 + 8) - *(int *)(iVar1 + 4) >> 2;
      *param_2 = 1;
      return 0;
    }
  }
  *(undefined4 *)(param_1 + 4) = 0;
  *param_2 = 1;
  return 0;
}



// 0043cb50  CGameTypeListPref::vf03

undefined4 CGameTypeListPref::vf03(undefined4 param_1,undefined4 *param_2)

{
  int in_ECX;
  
  PrivateMatch_ShowGameTypeHelp(*(undefined4 *)(in_ECX + 8),*param_2);
  return 0;
}



// 0043cb70  Xui_FindAndActivateItem

/* AI name (med): Finds matching list index, activates item, notifies */

undefined4 Xui_FindAndActivateItem(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  int iVar3;
  
  iVar3 = 0;
  iVar1 = Unk_GetClampedValue_004380F0(*(undefined4 *)(in_ECX + 4));
  if (0 < iVar1) {
    while (iVar1 = Wrap_ReadStoredValueViaHandleC(*(undefined4 *)(in_ECX + 4)), param_1 != iVar1) {
      iVar3 = iVar3 + 1;
      iVar1 = Unk_GetClampedValue_004380F0(*(undefined4 *)(in_ECX + 4));
      if (iVar1 <= iVar3) {
        return 0;
      }
    }
    if (-1 < iVar3) {
      Wrap_StoreDwordInvokeD(*(undefined4 *)(in_ECX + 4));
      iVar1 = DAT_011e4830;
      *(int *)(DAT_011e4830 + 8) = iVar3;
      if (*(char *)(DAT_011e4828 + 0x280) != '\0') {
        StringMap_FindOrInsert(*(int *)(DAT_011e4828 + 0x21c) + iVar3 * 4);
      }
      Wrap_InitPairInvoke(*(undefined4 *)(iVar1 + 4));
      Wrap_StoreDwordInvokeD(*(undefined4 *)(iVar1 + 4));
      Wrap_StoreDwordInvokeE(*(undefined4 *)(iVar1 + 4));
      uVar2 = Wrap_ReadStoredValueViaHandleC(*(undefined4 *)(iVar1 + 4));
      Wrap_RegisterSlotFF(uVar2);
      Xui_PropagateToChildrenChecked
                (*(undefined4 *)(DAT_011e4828 + 4),*(undefined4 *)(DAT_011e4828 + 0x274),
                 *(undefined4 *)(DAT_011e4828 + 0x274),*(undefined4 *)(DAT_011e4828 + 0x278),0,0);
      Obj_SetFlagAndRefresh(*(undefined4 *)(DAT_011e4830 + 4));
      *param_3 = 1;
    }
  }
  return 0;
}



// 0043cc90  CMapListPref::vf03

undefined4 CMapListPref::vf03(undefined4 param_1,int *param_2)

{
  LONG *lpAddend;
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  LONG LVar5;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2bc48;
  local_c = ExceptionList;
  uVar4 = DAT_01106d90 ^ (int)register0x00000010 - 0x1cU;
  ExceptionList = &local_c;
  iVar1 = *param_2;
  PrivateMatch_ShowGameTypeHelp(iVar1,0);
  param_2 = (int *)0x0;
  local_4 = 0;
  FormatWideStringAlloc
            (&param_2,&DAT_00f1204c,*(undefined4 *)(*(int *)(DAT_011e4828 + 0x254) + iVar1 * 4),
             uVar4);
  iVar3 = (int)param_2;
  Xui_SetRangeChecked(*(undefined4 *)(DAT_011e4828 + 0x27c),param_2,param_2,param_2);
  iVar2 = DAT_011e4830;
  *(int *)(DAT_011e4830 + 8) = iVar1;
  if (*(char *)(DAT_011e4828 + 0x280) != '\0') {
    StringMap_FindOrInsert(*(int *)(DAT_011e4828 + 0x21c) + iVar1 * 4);
  }
  Wrap_InitPairInvoke(*(undefined4 *)(iVar2 + 4));
  Wrap_StoreDwordInvokeD(*(undefined4 *)(iVar2 + 4));
  Wrap_StoreDwordInvokeE(*(undefined4 *)(iVar2 + 4));
  if (iVar3 != 0) {
    lpAddend = (LONG *)(iVar3 + -4);
    LVar5 = InterlockedDecrement(lpAddend);
    if (LVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(lpAddend,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return 0;
}



// 0043cdc0  Class_SelectAndLoadEntry

/* AI name (med): searches list index, loads entry, releases refcount */

undefined4 Class_SelectAndLoadEntry(int param_1,int param_2)

{
  LONG *lpAddend;
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  LONG LVar5;
  int in_ECX;
  undefined4 uVar6;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2bc78;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x1cU;
  ExceptionList = &local_c;
  if ((DAT_011e4830 == 0) ||
     (iVar3 = Handle_FindSlotForValue(*(undefined4 *)(DAT_011e4830 + 4)), iVar3 == 0)) {
    uVar6 = *(undefined4 *)(in_ECX + 4);
    if ((char)param_2 != '\0') {
      iVar3 = 0;
      iVar4 = Unk_GetClampedValue_004380F0(uVar6,uVar2);
      if (iVar4 < 1) {
        ExceptionList = local_c;
        return 0;
      }
      while (iVar4 = Wrap_ReadStoredValueViaHandleC(*(undefined4 *)(in_ECX + 4)), param_1 != iVar4)
      {
        iVar3 = iVar3 + 1;
        iVar4 = Unk_GetClampedValue_004380F0(*(undefined4 *)(in_ECX + 4));
        if (iVar4 <= iVar3) {
          ExceptionList = local_c;
          return 0;
        }
      }
      goto LAB_0043ce16;
    }
  }
  else {
    uVar6 = *(undefined4 *)(in_ECX + 4);
  }
  iVar3 = Wrap_ZeroStructReadOut(uVar6);
LAB_0043ce16:
  if (iVar3 != -1) {
    PrivateMatch_ShowGameTypeHelp(iVar3,0);
    param_2 = 0;
    local_4 = 0;
    FormatWideStringAlloc
              (&param_2,&DAT_00f1204c,*(undefined4 *)(*(int *)(DAT_011e4828 + 0x254) + iVar3 * 4));
    iVar1 = param_2;
    Xui_SetRangeChecked(*(undefined4 *)(DAT_011e4828 + 0x27c),param_2,param_2,param_2);
    iVar4 = DAT_011e4830;
    *(int *)(DAT_011e4830 + 8) = iVar3;
    if (*(char *)(DAT_011e4828 + 0x280) != '\0') {
      StringMap_FindOrInsert(*(int *)(DAT_011e4828 + 0x21c) + iVar3 * 4);
    }
    Wrap_InitPairInvoke(*(undefined4 *)(iVar4 + 4));
    Wrap_StoreDwordInvokeD(*(undefined4 *)(iVar4 + 4));
    Wrap_StoreDwordInvokeE(*(undefined4 *)(iVar4 + 4));
    if (iVar1 != 0) {
      lpAddend = (LONG *)(iVar1 + -4);
      LVar5 = InterlockedDecrement(lpAddend);
      if (LVar5 == 0) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(lpAddend,DAT_011e86d8);
      }
    }
  }
  ExceptionList = local_c;
  return 0;
}



// 0043cf70  Scene_FindAndRemoveEntry

/* AI name (med): Searches list for id, removes entry, sets flag */

undefined4 Scene_FindAndRemoveEntry(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  int iVar3;
  
  iVar3 = 0;
  iVar1 = Unk_GetClampedValue_004380F0(*(undefined4 *)(in_ECX + 4));
  if (0 < iVar1) {
    while (iVar1 = Wrap_ReadStoredValueViaHandleC(*(undefined4 *)(in_ECX + 4)), param_1 != iVar1) {
      iVar3 = iVar3 + 1;
      iVar1 = Unk_GetClampedValue_004380F0(*(undefined4 *)(in_ECX + 4));
      if (iVar1 <= iVar3) {
        return 0;
      }
    }
    if (-1 < iVar3) {
      Wrap_CtorHandleReadOut(*(undefined4 *)(in_ECX + 4));
      Wrap_ClearSetPairInvoke(*(undefined4 *)(in_ECX + 4));
      if (*(char *)(DAT_011e4828 + 0x280) != '\0') {
        StringMap_FindOrInsert(*(int *)(DAT_011e4828 + 0x21c) + *(int *)(in_ECX + 8) * 4);
      }
      Wrap_InitPairInvoke(*(undefined4 *)(in_ECX + 4));
      Wrap_StoreDwordInvokeD(*(undefined4 *)(in_ECX + 4));
      Wrap_StoreDwordInvokeE(*(undefined4 *)(in_ECX + 4));
      uVar2 = Wrap_ReadStoredValueViaHandleC(*(undefined4 *)(in_ECX + 4));
      Wrap_RegisterSlotFF(uVar2);
      Wrap_StoreDwordInvokeD(*(undefined4 *)(in_ECX + 4));
      *param_3 = 1;
    }
  }
  return 0;
}



// 0043d090  Obj_InitTypeTag14

/* AI name (med): zeroes object and sets type tag 0x14 */

void Obj_InitTypeTag14(void)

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



// 0043d0b0  w_memset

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



// 0043d0d0  Reset_ClearState

/* AI name (med): Calls state helper then zeroes memory */

void Reset_ClearState(void)

{
  Obj_InitTypeTag14();
  w_memset();
  return;
}



// 0043d0f0  Wrap_ZeroInitSetValue_0043d0f0

/* AI name (med): calls helper, memset, stores parameter value */

void Wrap_ZeroInitSetValue_0043d0f0(undefined4 *param_1,undefined4 param_2)

{
  Obj_InitTypeTag14();
  w_memset();
  *param_1 = param_2;
  return;
}



// 0043d120  Wrap_ResetAndZeroA

/* AI name (med): calls reset helper, memset, zeroes out param */

void Wrap_ResetAndZeroA(undefined4 *param_1)

{
  Obj_InitTypeTag14();
  w_memset();
  *param_1 = 0;
  return;
}



// 0043d150  Wrap_ResetAndZeroB

/* AI name (med): same body as 0043d120 */

void Wrap_ResetAndZeroB(undefined4 *param_1)

{
  Obj_InitTypeTag14();
  w_memset();
  *param_1 = 0;
  return;
}



// 0043d180  Class_ResetZeroed

/* AI name (med): Calls reset helper then memset */

void Class_ResetZeroed(void)

{
  Obj_InitTypeTag14();
  w_memset();
  return;
}



// 0043d1a0  Init_ZeroFillStoreDword_0043d1a0

/* AI guess (low): ResetAndStoreValueA - reset helper, memset, stores parameter value
   AI guess (low): Init_ZeroFillStore_0043d1a0 - Reset helper, memset, stores parameter value
   AI name (med): reset helper, memset, stores parameter */

void Init_ZeroFillStoreDword_0043d1a0(undefined4 *param_1,undefined4 param_2)

{
  Obj_InitTypeTag14();
  w_memset();
  *param_1 = param_2;
  return;
}



// 0043d1d0  Wrap_InitZeroed

/* AI name (med): calls init helper then memset */

void Wrap_InitZeroed(void)

{
  Obj_InitTypeTag14();
  w_memset();
  return;
}



// 0043d1f0  Class_ResetAndSetDword

/* AI name (med): Calls reset helper, memset, stores parameter */

void Class_ResetAndSetDword(undefined4 *param_1,undefined4 param_2)

{
  Obj_InitTypeTag14();
  w_memset();
  *param_1 = param_2;
  return;
}



// 0043d220  Wrap_InitAndSetValue

/* AI name (med): init helper, memset, stores parameter value */

void Wrap_InitAndSetValue(undefined4 *param_1,undefined4 param_2)

{
  Obj_InitTypeTag14();
  w_memset();
  *param_1 = param_2;
  return;
}



// 0043d250  Init_ZeroFillStoreDword_0043d250

/* AI guess (low): ResetAndStoreValueB - reset helper, memset, stores parameter value
   AI guess (low): Init_ZeroFillStore_0043d250 - Reset helper, memset, stores parameter value
   AI name (med): reset helper, memset, stores parameter */

void Init_ZeroFillStoreDword_0043d250(undefined4 *param_1,undefined4 param_2)

{
  Obj_InitTypeTag14();
  w_memset();
  *param_1 = param_2;
  return;
}



// 0043d280  Reset_InitAndZero2

/* AI name (med): init call then memset of struct */

void Reset_InitAndZero2(void)

{
  Obj_InitTypeTag14();
  w_memset();
  return;
}



// 0043d2a0  Init_ZeroFillStoreDword_0043d2a0

/* AI guess (low): Class_InitWithValue - memset then stores one dword
   AI guess (low): Init_ZeroFillStore_0043d2a0 - Memset then stores one dword
   AI name (med): memset then stores one dword */

void Init_ZeroFillStoreDword_0043d2a0(undefined4 *param_1,undefined4 param_2)

{
  Obj_InitTypeTag14();
  w_memset();
  *param_1 = param_2;
  return;
}



// 0043d2d0  InitZeroedPairA

/* AI name (med): Base init, memset, stores two parameters */

void InitZeroedPairA(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  Obj_InitTypeTag14();
  w_memset();
  *param_1 = param_2;
  param_1[1] = param_3;
  return;
}



// 0043d300  Struct_InitVec3Neg1

/* AI name (med): init, memset, stores three values, sets -1.0f */

void Struct_InitVec3Neg1(undefined4 *param_1,undefined4 param_2,undefined4 param_3,
                        undefined4 param_4)

{
  Obj_InitTypeTag14();
  w_memset();
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  param_1[4] = 0xbf800000;
  return;
}



// 0043d350  Obj_ResetAndSetByte

/* AI name (med): reset helper, memset, stores byte */

void Obj_ResetAndSetByte(int param_1,undefined1 param_2)

{
  Obj_InitTypeTag14();
  w_memset();
  *(undefined1 *)(param_1 + 4) = param_2;
  return;
}



// 0043d380  Query_MaskedAncestorFlag

/* AI guess (low): Unk_GetMaskedValue_0043D380 - Reads helper value, masks by status result
   AI name (med): ancestor-visit helper, returns status-masked value */

uint Query_MaskedAncestorFlag(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 *puVar3;
  uint local_18;
  undefined1 local_14 [20];
  
  Wrap_ResetAndZeroA(&local_18);
  puVar3 = local_14;
  uVar1 = FUN_00b75ba6(param_1);
  iVar2 = Tree_VisitAncestorsCallback(uVar1,puVar3);
  return (iVar2 < 0) - 1 & local_18;
}



// 0043d3c0  UI_SetControlValue

/* AI name (med): Looks up control and sets value via helper */

void UI_SetControlValue(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  Wrap_ResetAndZeroB(&local_18);
  puVar2 = local_14;
  local_18 = param_2;
  uVar1 = FUN_00b75ba6(param_1);
  Resource_InvokeChainForHandle(uVar1,puVar2);
  return;
}



// 0043d400  Query_ReadPairOut

/* AI guess (low): Query_ReadPairOut - Calls FUN_00b7adf4, copies two out values
   AI name (med): Calls FUN_00b7adf4, copies two out values */

int Query_ReadPairOut(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [8];
  int local_c;
  
  Reset_ClearState(&local_1c);
  iVar1 = Resource_InvokeChainForHandle(param_1,local_14);
  if (-1 < iVar1) {
    if (local_c == 0) {
      return -0x7fcfffef;
    }
    *param_2 = local_1c;
    *param_3 = local_18;
    iVar1 = 0;
  }
  return iVar1;
}



// 0043d460  Wrap_ZeroInitSetInvoke

/* AI guess (low): Unk_TempBufCall_0043d460 - Two helper calls with local temp buffers
   AI guess (low): Xui_CallWithScratch_0043d460 - Two helper calls with local temp buffers
   AI name (med): zero-init set on temp, then invoke */

void Wrap_ZeroInitSetInvoke(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  Wrap_ZeroInitSetValue_0043d0f0(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// 0043d490  Wrap_ForwardResultToB7bdd2_B

/* AI guess (low): Unk_Wrap_0043D490 - Calls 0043D090 then passes result to 00B7BDD2
   AI name (med): Passes helper result to FUN_00b7bdd2 */

void Wrap_ForwardResultToB7bdd2_B(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = Obj_InitTypeTag14();
  Tree_RefcountWalkByHandle(param_1,uVar1);
  return;
}



// 0043d4b0  Wrap_ZeroInitOutInvoke

/* AI guess (low): Unk_GetWithScratch_0043d4b0 - scratch helper with optional out pointer
   AI guess (low): Unk_GetWithScratch - Scratch helper with optional out pointer
   AI name (med): zero init, invoke, writes optional out pointer */

undefined4 Wrap_ZeroInitOutInvoke(undefined4 param_1)

{
  undefined4 *unaff_ESI;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  Wrap_InitZeroed(&local_1c);
  Resource_InvokeChainForHandle(param_1,local_14);
  if (unaff_ESI != (undefined4 *)0x0) {
    *unaff_ESI = local_18;
  }
  return local_1c;
}



// 0043d4f0  Wrap_ClassSetDwordInvoke

/* AI guess (low): Wrap_InitHelperPairB - calls two init helpers, no result
   AI guess (low): Wrap_InitHelperPairB - Calls two init helpers, no result
   AI name (med): class reset-set-dword on temp, then invoke */

void Wrap_ClassSetDwordInvoke(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  Class_ResetAndSetDword(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// 0043d520  Wrap_InitAndReadValue

/* AI guess (low): Unk_GetFieldViaHelper - Calls two helpers and returns one field
   AI guess (low): Unk_GetFieldViaHelper_B - Calls two helpers, returns one field
   AI name (med): init-and-set temp, invoke, returns value */

undefined4 Wrap_InitAndReadValue(undefined4 param_1)

{
  undefined1 local_1c [4];
  undefined4 local_18;
  undefined1 local_14 [20];
  
  Wrap_InitAndSetValue(local_1c);
  Resource_InvokeChainForHandle(param_1,local_14);
  return local_18;
}



// 0043d550  Xui_ReadIntClamped

/* AI name (med): reads Xui value, clamps negative to zero */

int Xui_ReadIntClamped(undefined4 param_1)

{
  int iVar1;
  undefined1 local_1c [4];
  int local_18;
  undefined1 local_14 [20];
  
  Init_ZeroFillStoreDword_0043d250(local_1c,0);
  iVar1 = Resource_InvokeChainForHandle(param_1,local_14);
  if ((iVar1 < 0) || (local_18 < 0)) {
    local_18 = 0;
  }
  return local_18;
}



// 0043d590  Xui_GetControlClampedIndex2

/* AI name (med): Same clamped control read pattern as neighbor */

int Xui_GetControlClampedIndex2(undefined4 param_1)

{
  int iVar1;
  undefined1 local_1c [4];
  int local_18;
  undefined1 local_14 [20];
  
  Init_ZeroFillStoreDword_0043d250(local_1c,1);
  iVar1 = Resource_InvokeChainForHandle(param_1,local_14);
  if ((iVar1 < 0) || (local_18 < 0)) {
    local_18 = 0;
  }
  return local_18;
}



// 0043d5d0  Lookup_GetValueOrNeg1C

/* AI guess (low): GetValueOrNeg1 - Returns local value or -1 on failure
   AI name (med): reset-zero, invoke; returns -1 on failure */

undefined4 Lookup_GetValueOrNeg1C(undefined4 param_1)

{
  int iVar1;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  Reset_InitAndZero2(&local_18);
  iVar1 = Resource_InvokeChainForHandle(param_1,local_14);
  if (iVar1 < 0) {
    return 0xffffffff;
  }
  return local_18;
}



// 0043d610  Wrap_StoreFirstReadDiscard

/* AI guess (low): Xui_ReadValueDiscard - reads Xui value into temp, result unused
   AI guess (low): Xui_ReadValueDiscard - Reads Xui value into temp; result unused
   AI name (med): dword store, invoke; result unused */

void Wrap_StoreFirstReadDiscard(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  Init_ZeroFillStoreDword_0043d2a0(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// 0043d640  Wrap_Vec3NegInitReadValue

/* AI guess (low): Com_ReadWrappedValue - wrapper read via FUN_00b7adf4 result
   AI guess (low): Com_ReadWrappedValue - Wrapper read via FUN_00b7adf4 result
   AI name (med): Vec3 init to -1, ancestor helper, returns value */

undefined4 Wrap_Vec3NegInitReadValue(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_3c [20];
  undefined1 local_28 [12];
  undefined4 local_1c;
  
  Struct_InitVec3Neg1(local_28,0,0,0);
  puVar2 = local_3c;
  uVar1 = FUN_00b75ba6(param_1);
  Resource_InvokeChainForHandle(uVar1,puVar2);
  return local_1c;
}



// 0043d680  Wrap_ReadZeroedValue

/* AI guess (low): Xui_QueryResultValue - helper call pair returns out value
   AI guess (low): Xui_QueryResultValue - Helper call pair returns out value
   AI name (med): zeroed reset, handle invoke, returns value */

undefined4 Wrap_ReadZeroedValue(undefined4 param_1)

{
  undefined4 local_18;
  undefined1 local_14 [20];
  
  Class_ResetZeroed(&local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return local_18;
}



// 0043d6b0  Wrap_StoreFirstInvokeB

/* AI guess (low): Util_InitAndQuery - Two helper calls, no clear purpose
   AI guess (low): Util_InitAndQuery - Two helper calls; no clear purpose
   AI name (med): first-store init on temp, then invoke */

void Wrap_StoreFirstInvokeB(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  Init_ZeroFillStoreDword_0043d1a0(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// 0043d6e0  Query_MaskedUintViaHandle

/* AI guess (low): Unk_QueryWithScratch_0043d6e0 - scratch helper; returns value if nonnegative
   AI guess (low): Unk_QueryWithScratch - Scratch helper; returns value if nonnegative
   AI name (med): scratch reset, handle invoke, masked uint result */

uint Query_MaskedUintViaHandle(undefined4 param_1)

{
  int iVar1;
  uint local_20 [3];
  undefined1 local_14 [20];
  
  Obj_ResetAndSetByte(local_20);
  iVar1 = Resource_InvokeChainForHandle(param_1,local_14);
  return (iVar1 < 0) - 1 & local_20[0];
}



// 0043d720  Wrap_InitZeroedPairInvoke

/* AI guess (low): Xui_QueryAfterSetupB - Initializes helper then queries XUI object
   AI guess (low): Xui_QueryAfterSetupB - Initializes helper, then queries XUI object
   AI name (med): zeroed pair init on temp, then XUI query */

void Wrap_InitZeroedPairInvoke(undefined4 param_1)

{
  undefined1 local_1c [8];
  undefined1 local_14 [20];
  
  InitZeroedPairA(local_1c);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// 0043d750  Wrap_Vec3NegReadOut

/* AI guess (low): Unk_GetResultViaTempObj - Temp objects, returns out-value, purpose unclear
   AI guess (low): Resource_ReadOutValueByHandle - Temp object init, handle invoke, returns out
   value
   AI name (med): Vec3 init to -1, ancestor helper, returns out */

undefined4 Wrap_Vec3NegReadOut(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_3c [20];
  undefined1 local_28 [12];
  undefined4 local_1c;
  
  Struct_InitVec3Neg1(local_28);
  puVar2 = local_3c;
  uVar1 = FUN_00b75ba6(param_1);
  Resource_InvokeChainForHandle(uVar1,puVar2);
  return local_1c;
}



// 0043d790  IsIndexInRange

/* AI name (med): compares index against two computed bounds */

undefined4 IsIndexInRange(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = Lookup_GetValueOrNeg1C();
  iVar2 = Xui_GetControlClampedIndex2();
  if ((((param_1 < 0) || (iVar1 < 0)) || (iVar2 < 1)) ||
     ((param_1 < iVar1 || (iVar2 + iVar1 <= param_1)))) {
    return 0;
  }
  return 1;
}



// 0043d7d0  Probe_FallbackChainD

/* AI guess (low): Xui_GetValueOrFallback - returns first value or fallback path result
   AI guess (low): Slots_GetFirstOrFallback - Tries first helper, falls back to second on failure
   AI name (med): first helper, falls back to second on failure */

int Probe_FallbackChainD(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = Wrap_ClassSetDwordInvoke();
  if ((iVar1 < 0) || (iVar2 = IsIndexInRange(), iVar2 != 0)) {
    return iVar1;
  }
  iVar1 = Wrap_StoreFirstReadDiscard();
  return iVar1;
}



// 0043d820  Class_ComputeSlotPtr

/* AI name (med): Computes slot pointer with stride 0x418 */

undefined4 Class_ComputeSlotPtr(int *param_1,undefined4 *param_2)

{
  int in_ECX;
  
  param_1[3] = *param_1 * 0x418 + *(int *)(in_ECX + 0xc);
  *param_2 = 1;
  return 0;
}



// 0043d850  CXUIMultiColDisplayList::vf06_dup

undefined4 CXUIMultiColDisplayList::vf06_dup(int param_1,undefined4 *param_2)

{
  int in_ECX;
  
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(in_ECX + 8);
  *param_2 = 1;
  return 0;
}



// 0043d870  Table_ReadSlotAtIndex

/* AI guess (low): Table_LookupSlot0x414 - Indexed table read at stride 0x418
   AI name (med): Indexed table read at stride 0x418, sets flag */

undefined4 Table_ReadSlotAtIndex(int *param_1,undefined4 *param_2)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xc) != 0) {
    param_1[1] = *(int *)(*param_1 * 0x418 + 0x414 + *(int *)(in_ECX + 0xc));
    *param_2 = 1;
  }
  return 0;
}



// 0043d8a0  Table_SetEntryField_0043d8a0

/* AI name (med): stores value into indexed table entry */

undefined4 Table_SetEntryField_0043d8a0(int *param_1,undefined4 *param_2)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xc) != 0) {
    *(int *)(*param_1 * 0x418 + 0x414 + *(int *)(in_ECX + 0xc)) = param_1[1];
    *param_2 = 1;
  }
  return 0;
}



// 0043d8d0  CSRPartyScreen::vf0C

undefined4 CSRPartyScreen::vf0C(int *param_1,int *param_2)

{
  int in_ECX;
  
  if (*param_1 == 1) {
    if (*(int *)(in_ECX + 0x80) == 2) {
      Wrap_ErrCode8();
    }
    else {
      if (*(int *)(in_ECX + 0x80) != 4) goto LAB_0043d91c;
      Wrap_ErrCode7();
      *(undefined1 *)(DAT_011b63d8 + 0xb4) = 1;
      Class_ResetField38(0xff);
    }
    *param_2 = 1;
  }
LAB_0043d91c:
  *(undefined4 *)(in_ECX + 0x80) = 0;
  if (*param_2 == 0) {
    CSRNullScreen::vf0C(param_1,param_2);
  }
  return 0;
}



// 0043d940  CSRPartyScreen::vf0A

undefined4 CSRPartyScreen::vf0A(int param_1,undefined4 param_2,int *param_3)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e2bca8;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  if ((param_1 == *(int *)(in_ECX + 100)) && (*(char *)(in_ECX + 0x7d) == '\0')) {
    Obj_SetIndexedName(param_1);
    AK::SoundEngine::RenderAudio_dup(uVar2);
    uStack_4 = 0;
    cVar1 = Net_IsLoggedInUser();
    if (cVar1 != '\0') {
      iVar3 = Wrap_ZeroInitOutInvoke(*(undefined4 *)(in_ECX + 100));
      Wrap_ErrCode9Param(iVar3 != 0);
    }
    uStack_4 = 0xffffffff;
    Network_CheckLockHoldTime();
    *param_3 = 1;
  }
  else if (*param_3 == 0) {
    uVar4 = CSRLogo::vf0A(param_1,param_2,param_3);
    ExceptionList = local_c;
    return uVar4;
  }
  ExceptionList = local_c;
  return 0;
}



// 0043da10  CSRPartyScreen::vf04

undefined4 CSRPartyScreen::vf04(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int in_ECX;
  
  if (param_1 != *(int *)(in_ECX + 100)) {
    if (*param_3 == 0) {
      CSRLogo::vf04(param_1,param_2,param_3);
    }
    return 0;
  }
  iVar1 = Wrap_ZeroInitOutInvoke(param_1);
  if (iVar1 == 0) {
    Xui_SetRangeChecked(*(undefined4 *)(in_ECX + 0x1c),L"list_Open_2",L"list_Open_2",L"list_Open_2")
    ;
    Xui_SetRangeChecked(*(undefined4 *)(in_ECX + 0x20),L"list_Open_2",L"list_Open_2",L"list_Open_2")
    ;
  }
  else if (iVar1 == 1) {
    Xui_SetRangeChecked(*(undefined4 *)(in_ECX + 0x1c),L"list_Open_1",L"list_Open_1",L"list_Open_1")
    ;
    Xui_SetRangeChecked(*(undefined4 *)(in_ECX + 0x20),L"list_Open_1",L"list_Open_1",L"list_Open_1")
    ;
    *param_3 = 1;
    return 0;
  }
  *param_3 = 1;
  return 0;
}



// 0043dae0  CSRPartyScreen::vf02

void CSRPartyScreen::vf02(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int *in_ECX;
  
  DAT_011e4a44 = in_ECX;
  SceneMgr_SetActiveView(in_ECX,1,0);
  Mgr_ResolveNamedEntryAndWalk(L"SR_List_Party",in_ECX + 0x15);
  Mgr_ResolveNamedEntryAndWalk(L"btn_SendInvite",in_ECX + 0x17);
  Mgr_ResolveNamedEntryAndWalk(L"btn_LeaveParty",in_ECX + 0x16);
  Mgr_ResolveNamedEntryAndWalk(L"btn_ViewGamerCard",in_ECX + 0x1e);
  if (in_ECX == (int *)0xffffffa0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = in_ECX + 0x19;
  }
  Mgr_ResolveNamedEntryAndWalk(L"btn_Privacy",piVar1);
  Mgr_ResolveNamedEntryAndWalk(L"btn_KickPlayers",in_ECX + 0x1c);
  Mgr_ResolveNamedEntryAndWalk(L"btn_TransferLeadership",in_ECX + 0x1d);
  in_ECX[0x12] = in_ECX[0x17];
  *(undefined1 *)((int)in_ECX + 0x26) = 1;
  *(undefined1 *)((int)in_ECX + 0x7d) = 0;
  in_ECX[0x20] = 0;
  Wrap_ZeroInitSetInvoke(in_ECX[0x19]);
  (**(code **)(*in_ECX + 0x4c))();
  CXUIBaseScene::vf02(param_1,param_2);
  return;
}



// 0043dbc0  CSRPartyScreen::vf13

void CSRPartyScreen::vf13(void)

{
  int in_ECX;
  wchar_t *pwVar1;
  
  *(undefined1 *)(in_ECX + 0x50) = 1;
  Wrap_StoreFirstInvokeB(*(undefined4 *)(in_ECX + 0x78));
  Wrap_StoreFirstInvokeB(*(undefined4 *)(in_ECX + 0x58));
  if (DAT_011b63f0 == '\0') {
    Wrap_StoreFirstInvokeB(*(undefined4 *)(in_ECX + 0x70));
    Wrap_StoreFirstInvokeB(*(undefined4 *)(in_ECX + 0x74));
    pwVar1 = L"Leave";
  }
  else {
    Wrap_StoreFirstInvokeB(*(undefined4 *)(in_ECX + 0x70));
    Wrap_StoreFirstInvokeB(*(undefined4 *)(in_ECX + 0x74));
    pwVar1 = L"Hide";
  }
  if (*(int *)(in_ECX + 0x14) != 0) {
    UI_SetControlValue(*(int *)(in_ECX + 0x14),pwVar1);
    Wrap_ForwardResultToB7bdd2_B(*(undefined4 *)(in_ECX + 0x14));
  }
  return;
}



// 0043dc50  CSRPartyScreen::vf12

void CSRPartyScreen::vf12(void)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e2bcd8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  Net_DispatchMessageByType(&DAT_011dcfe8,DAT_01106d90 ^ (uint)(auStack_e + -10));
  AK::SoundEngine::RenderAudio_dup();
  uStack_4 = 0;
  iVar2 = Wrap_ReadZeroedValue(*(undefined4 *)(in_ECX + 100));
  cVar1 = Net_IsLoggedInUser();
  if ((bool)cVar1 != (iVar2 == 1)) {
    Net_IsLoggedInUser();
    Wrap_StoreFirstInvokeB(*(undefined4 *)(in_ECX + 100));
  }
  uStack_4 = 0xffffffff;
  Network_CheckLockHoldTime();
  *(undefined1 *)(in_ECX + 0x7d) = 1;
  Get_Byte0x12DC();
  Probe_FallbackChainD();
  *(undefined1 *)(in_ECX + 0x7d) = 0;
  *(undefined1 *)(in_ECX + 0x26) = 1;
  ExceptionList = local_c;
  return;
}



// 0043dd10  Obj_StoreParamAndInit

/* AI guess (low): Unk_SetupWithMask - Stores field, mask 0xff, calls three helpers
   AI guess (low): Obj_StoreParamInitHelpers - Stores field, mask 0xff, calls three helpers
   AI name (med): stores field, reads input slot, calls three helpers */

void Obj_StoreParamAndInit(undefined4 param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x80) = param_1;
  uVar1 = Input_ReadSlotValue(0xff);
  *(undefined4 *)(in_ECX + 0x84) = uVar1;
  Wrap_ClassSetDwordInvoke(*(undefined4 *)(in_ECX + 0x54));
  Wrap_StoreFirstReadDiscard(*(undefined4 *)(in_ECX + 0x54));
  Wrap_InitAndReadValue(*(undefined4 *)(in_ECX + 0x54));
  Wrap_RegisterSlotFF();
  return;
}



// 0043dd80  Slot_SetNameAndRefresh

/* AI name (med): copies 0x104-wide path into slot, refreshes */

undefined4 Slot_SetNameAndRefresh(int param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 8);
  if (iVar1 != 0) {
    if (iVar1 <= *(int *)(in_ECX + 0x10)) {
      *(int *)(in_ECX + 0x10) = iVar1 + -1;
    }
    *(int *)(in_ECX + 0x10) = param_1;
    if (param_1 != -1) {
      wcscpy_s(&DAT_011e1182,0x104,&DAT_011dcfec + param_1 * 0x20c);
    }
    iVar1 = Wrap_ZeroInitOutInvoke(*(undefined4 *)(in_ECX + 4));
    if (*(int *)(in_ECX + 0x10) != iVar1) {
      Wrap_ClassSetDwordInvoke(*(undefined4 *)(in_ECX + 4));
    }
  }
  return 0;
}



// 0043ddf0  Table_FindWideStringIndex

/* AI name (med): wide string compare loop over table rows */

undefined4 Table_FindWideStringIndex(void)

{
  ushort uVar1;
  wchar_t wVar2;
  int iVar3;
  int iVar4;
  wchar_t *pwVar5;
  ushort *puVar6;
  undefined4 uVar7;
  int in_ECX;
  ushort *puVar8;
  wchar_t *pwVar9;
  int iVar10;
  wchar_t *pwVar11;
  ushort *puVar12;
  bool bVar13;
  bool bVar14;
  int local_34;
  int local_30;
  ushort *local_2c;
  int local_28;
  float local_24;
  int local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [4];
  undefined1 local_10 [16];
  
  *(undefined2 **)(in_ECX + 0xc) = &DAT_011dcfec;
  *(int *)(in_ECX + 8) = DAT_011e116c;
  local_30 = in_ECX;
  Wrap_InitZeroedPairInvoke(*(undefined4 *)(in_ECX + 4));
  iVar4 = *(int *)(in_ECX + 0x10);
  iVar10 = 0;
  bVar14 = false;
  if (0 < DAT_011e116c) {
    puVar12 = &DAT_011dcfec;
    do {
      puVar8 = &DAT_011e1182;
      puVar6 = puVar12;
      do {
        uVar1 = *puVar6;
        bVar13 = uVar1 < *puVar8;
        if (uVar1 != *puVar8) {
LAB_0043de66:
          iVar3 = (1 - (uint)bVar13) - (uint)(bVar13 != 0);
          goto LAB_0043de6b;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar6[1];
        bVar13 = uVar1 < puVar8[1];
        if (uVar1 != puVar8[1]) goto LAB_0043de66;
        puVar6 = puVar6 + 2;
        puVar8 = puVar8 + 2;
      } while (uVar1 != 0);
      iVar3 = 0;
LAB_0043de6b:
      in_ECX = local_30;
      if (iVar3 == 0) {
        *(int *)(local_30 + 0x10) = iVar10;
        bVar14 = true;
        break;
      }
      iVar10 = iVar10 + 1;
      puVar12 = puVar12 + 0x20c;
    } while (iVar10 < DAT_011e116c);
  }
  iVar10 = Handle_FindSlotForValue(*(undefined4 *)(in_ECX + 4));
  if (iVar10 == 0) {
    iVar4 = *(int *)(in_ECX + 8);
    if (iVar4 != 0) {
      if (iVar4 <= *(int *)(in_ECX + 0x10)) {
        *(int *)(in_ECX + 0x10) = iVar4 + -1;
      }
      *(undefined4 *)(in_ECX + 0x10) = 0xffffffff;
      iVar4 = Wrap_ZeroInitOutInvoke(*(undefined4 *)(in_ECX + 4));
      if (*(int *)(in_ECX + 0x10) != iVar4) {
        Wrap_ClassSetDwordInvoke(*(undefined4 *)(in_ECX + 4));
      }
    }
  }
  else {
    iVar10 = *(int *)(in_ECX + 0x10);
    if (iVar4 == iVar10) {
      if (bVar14) goto LAB_0043df12;
      if (DAT_011e116c <= iVar10) {
        *(int *)(in_ECX + 0x10) = DAT_011e116c + -1;
      }
      iVar10 = *(int *)(in_ECX + 0x10);
    }
    Slot_SetNameAndRefresh(iVar10);
  }
  Probe_FallbackChainD();
LAB_0043df12:
  iVar4 = 0;
  local_2c = (ushort *)0x0;
  if (*(uint *)(DAT_01279fd8 + 0x20) < 4) {
    local_2c = (ushort *)((&DAT_0153cdc0)[*(uint *)(DAT_01279fd8 + 0x20)] + 0x58);
  }
  local_30 = 0;
  iVar10 = Xui_ReadIntClamped(*(undefined4 *)(in_ECX + 4));
  if (0 < iVar10) {
    do {
      iVar10 = Wrap_InitAndReadValue(*(undefined4 *)(in_ECX + 4));
      pwVar5 = (wchar_t *)Query_MaskedAncestorFlag(iVar10);
      if (iVar10 != 0) {
        Xui_GetChildHandleChecked(iVar10,&local_28);
        if (local_28 != 0) {
          if ((&DAT_011e1890)[iVar4] == '\0') {
            iVar3 = Xui_FindNamedEntryChecked(local_28,L"icon_speaker",&local_18);
            if (iVar3 == 0) {
              uVar7 = local_18;
              goto LAB_0043dfc3;
            }
          }
          else {
            iVar3 = Xui_FindNamedEntryChecked(local_28,L"icon_speaker",&local_1c);
            if (iVar3 == 0) {
              uVar7 = local_1c;
LAB_0043dfc3:
              Wrap_ZeroInitSetInvoke(uVar7);
            }
          }
        }
        if (local_2c == (ushort *)0x0) {
LAB_0043e013:
          bVar14 = false;
        }
        else {
          puVar6 = (ushort *)Wrap_Vec3NegInitReadValue(iVar10);
          puVar12 = local_2c;
          do {
            uVar1 = *puVar12;
            bVar14 = uVar1 < *puVar6;
            if (uVar1 != *puVar6) {
LAB_0043e006:
              iVar3 = (1 - (uint)bVar14) - (uint)(bVar14 != 0);
              goto LAB_0043e00b;
            }
            if (uVar1 == 0) break;
            uVar1 = puVar12[1];
            bVar14 = uVar1 < puVar6[1];
            if (uVar1 != puVar6[1]) goto LAB_0043e006;
            puVar12 = puVar12 + 2;
            puVar6 = puVar6 + 2;
          } while (uVar1 != 0);
          iVar3 = 0;
LAB_0043e00b:
          if (iVar3 != 0) goto LAB_0043e013;
          bVar14 = true;
        }
        if (iVar4 == 0) {
          if (bVar14) {
            pwVar11 = L"MePartyLeader";
          }
          else {
            pwVar11 = L"PartyLeader";
          }
        }
        else {
          pwVar11 = L"Me";
          if (!bVar14) {
            pwVar11 = L"Party";
          }
        }
        if (pwVar5 == (wchar_t *)0x0) {
LAB_0043e070:
          UI_SetControlValue(iVar10,pwVar11);
          Wrap_ForwardResultToB7bdd2_B(iVar10);
        }
        else {
          pwVar9 = pwVar11;
          do {
            wVar2 = *pwVar5;
            bVar14 = (ushort)wVar2 < (ushort)*pwVar9;
            if (wVar2 != *pwVar9) {
LAB_0043e067:
              iVar4 = (1 - (uint)bVar14) - (uint)(bVar14 != 0);
              goto LAB_0043e06c;
            }
            if (wVar2 == L'\0') break;
            wVar2 = pwVar5[1];
            bVar14 = (ushort)wVar2 < (ushort)pwVar9[1];
            if (wVar2 != pwVar9[1]) goto LAB_0043e067;
            pwVar5 = pwVar5 + 2;
            pwVar9 = pwVar9 + 2;
          } while (wVar2 != L'\0');
          iVar4 = 0;
LAB_0043e06c:
          if (iVar4 != 0) goto LAB_0043e070;
        }
        if (local_28 != 0) {
          Xui_FindNamedEntryChecked(local_28,L"txt_12",&local_20);
          Xui_FindNamedEntryChecked(local_28,L"txt_15",&local_34);
          if ((local_34 != 0) && (local_20 != 0)) {
            uVar7 = Wrap_Vec3NegReadOut(*(undefined4 *)(in_ECX + 4));
            Xui_InitAndQueryChecked(local_34,uVar7,local_10);
            local_24 = 0.0;
            Query_ReadPairOut(local_34,&local_24,local_14);
            Wrap_ZeroInitSetInvoke(local_34);
            Wrap_ZeroInitSetInvoke(local_20);
          }
        }
        iVar4 = local_30;
      }
      iVar4 = iVar4 + 1;
      local_30 = iVar4;
      iVar10 = Xui_ReadIntClamped(*(undefined4 *)(in_ECX + 4));
    } while (iVar4 < iVar10);
  }
  return 0;
}



// 0043e170  CXUIPartyList::vf03

void CXUIPartyList::vf03(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  Slot_SetNameAndRefresh(*param_2);
  Probe_FallbackChainD();
  *param_3 = 1;
  CSRBaseList::vf03(param_1,param_2,param_3);
  return;
}



// 0043e1d0  Net_HandlePendingState

/* AI guess (low): Net_HandlePendingState - exception-guarded state switch on netlib objects
   AI name (med): Netlib user state switch under exception guard */

void Net_HandlePendingState(char param_1)

{
  ushort uVar1;
  uint uVar2;
  void **ppvVar3;
  ushort *puVar4;
  int iVar5;
  int in_ECX;
  ushort *puVar6;
  bool bVar7;
  undefined1 local_5c [2];
  undefined1 auStack_5a [78];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2bd08;
  local_c = ExceptionList;
  ppvVar3 = &local_c;
  if (((param_1 != '\0') && (*(int *)(DAT_011e4a40 + 0x10) != -1)) &&
     (*(int *)(DAT_011e4a40 + 0x10) < DAT_011e116c)) {
    if (((*(uint *)(DAT_01279fd8 + 0x20) < 4) &&
        (puVar6 = (ushort *)((&DAT_0153cdc0)[*(int *)(DAT_01279fd8 + 0x20)] + 0x58),
        puVar6 != (ushort *)0x0)) &&
       ((*(int *)(in_ECX + 0x80) == 2 || (*(int *)(in_ECX + 0x80) == 3)))) {
      puVar4 = &DAT_011e1182;
      do {
        uVar1 = *puVar4;
        bVar7 = uVar1 < *puVar6;
        if (uVar1 != *puVar6) {
LAB_0043e27b:
          iVar5 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
          goto LAB_0043e280;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar4[1];
        bVar7 = uVar1 < puVar6[1];
        if (uVar1 != puVar6[1]) goto LAB_0043e27b;
        puVar4 = puVar4 + 2;
        puVar6 = puVar6 + 2;
      } while (uVar1 != 0);
      iVar5 = 0;
LAB_0043e280:
      if ((iVar5 == 0) && (DAT_011b63f0 != '\0')) {
        return;
      }
    }
    iVar5 = *(int *)(in_ECX + 0x80);
    ExceptionList = &local_c;
    if (iVar5 == 1) {
      uVar2 = *(uint *)(DAT_01279fd8 + 0x20);
      if (uVar2 < 4) {
        Netlib::UserIdentifier::ctor_dtor
                  ((&DAT_011e13d8)[*(int *)(DAT_011e4a40 + 0x10) * 0x14],
                   (&DAT_011e13dc)[*(int *)(DAT_011e4a40 + 0x10) * 0x14]);
        std::bad_alloc::ctor_dtor(0x11,uVar2,local_5c);
        ppvVar3 = ExceptionList;
      }
    }
    else {
      if (iVar5 == 2) {
        WString_Assign(&DAT_011e1182);
        local_4 = 0;
        std::bad_alloc::ctor_dtor(*(undefined4 *)(in_ECX + 4),0x17,0,&param_1);
        StrBuf_Release();
        goto LAB_0043e31b;
      }
      if (iVar5 == 3) {
        Wrap_ErrCode0xA(DAT_01106d90 ^ (uint)(local_5c + -0x10));
        ppvVar3 = ExceptionList;
      }
    }
  }
  ExceptionList = ppvVar3;
  *(undefined4 *)(in_ECX + 0x80) = 0;
LAB_0043e31b:
  if (*(int *)(in_ECX + 0x84) != 0) {
    Wrap_RegisterSlotFF(*(int *)(in_ECX + 0x84));
  }
  *(undefined4 *)(in_ECX + 0x84) = 0;
  ExceptionList = local_c;
  return;
}



// 0043e350  Manager_InitGlobalSingleton

/* AI name (med): stores global this, zeroes fields, calls init */

void Manager_InitGlobalSingleton(void)

{
  int in_ECX;
  
  DAT_011e4a40 = in_ECX;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0xffffffff;
  Table_FindWideStringIndex();
  return;
}



// 0043e370  Container_FindAndFlag

/* AI name (med): Searches list for value, sets output flag when found */

undefined4 Container_FindAndFlag(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = 0;
  iVar1 = Xui_ReadIntClamped(*(undefined4 *)(in_ECX + 4));
  if (0 < iVar1) {
    while (iVar1 = Wrap_InitAndReadValue(*(undefined4 *)(in_ECX + 4)), param_1 != iVar1) {
      iVar2 = iVar2 + 1;
      iVar1 = Xui_ReadIntClamped(*(undefined4 *)(in_ECX + 4));
      if (iVar1 <= iVar2) {
        return 0;
      }
    }
    if (-1 < iVar2) {
      Net_HandlePendingState(1);
      *param_3 = 1;
    }
  }
  return 0;
}



// 0043e3e0  CSRPartyScreen::vf03

undefined4 CSRPartyScreen::vf03(int param_1,undefined4 param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  int *piVar3;
  undefined4 uVar4;
  
  if (param_1 == *(int *)(in_ECX + 0xc)) {
    if (*(int *)(in_ECX + 0x80) == 0) {
      if ((DAT_011e1170 != '\0') || (DAT_0109ac44 != 7)) goto LAB_0043e54b;
      Query_MaskedUintViaHandle(*(undefined4 *)(in_ECX + 0x58));
    }
    else {
      *(undefined4 *)(in_ECX + 0x80) = 0;
      if (*(int *)(in_ECX + 0x84) != 0) {
        Wrap_RegisterSlotFF(*(int *)(in_ECX + 0x84));
      }
      *(undefined4 *)(in_ECX + 0x84) = 0;
    }
  }
  else if (param_1 == *(int *)(in_ECX + 0x14)) {
    Query_MaskedUintViaHandle(*(int *)(in_ECX + 0xc));
  }
  else if (param_1 == *(int *)(in_ECX + 0x58)) {
    if (DAT_011e116c == 1) {
      XuiSound_LoadBack();
      *(undefined1 *)(DAT_011b63d8 + 0xb4) = 1;
      Class_ResetField38(0xff);
    }
    else if (DAT_011e1170 == '\0') {
      *(undefined4 *)(in_ECX + 0x80) = 4;
      std::bad_alloc::ctor_dtor(*(undefined4 *)(in_ECX + 4),1);
    }
    else {
      std::bad_alloc::ctor_dtor(*(undefined4 *)(in_ECX + 4),0xb);
    }
  }
  else if (param_1 == *(int *)(in_ECX + 0x5c)) {
    piVar3 = (int *)(DAT_01279fd8 + 0x24);
    for (uVar1 = 0; uVar1 < 4; uVar1 = uVar1 + 1) {
      if (((&DAT_0153cdc0)[uVar1] != 0) && (*piVar3 == 2)) {
        Ordinal_5275(uVar1);
        break;
      }
      piVar3 = piVar3 + 1;
    }
  }
  else if (param_1 != *(int *)(in_ECX + 100)) {
    if (param_1 == *(int *)(in_ECX + 0x78)) {
      Obj_StoreParamAndInit(1);
      iVar2 = Xui_ReadIntClamped(*(undefined4 *)(in_ECX + 0x54));
      if (iVar2 == 1) {
        Net_HandlePendingState(1);
      }
    }
    else {
      if (param_1 == *(int *)(in_ECX + 0x70)) {
        uVar4 = 2;
      }
      else {
        if (param_1 != *(int *)(in_ECX + 0x74)) goto LAB_0043e54b;
        uVar4 = 3;
      }
      Obj_StoreParamAndInit(uVar4);
    }
  }
  *param_3 = 1;
LAB_0043e54b:
  if (param_1 != *(int *)(in_ECX + 0xc)) {
    Xui_PlaySoundAccept();
  }
  if (*param_3 == 0) {
    CSRLogo::vf03(param_1,param_2,param_3);
  }
  return 0;
}



// 0043e570  CSRPartyScreen::vf07

void CSRPartyScreen::vf07(undefined4 param_1,undefined4 param_2)

{
  int *in_ECX;
  
  if (*(char *)((int)in_ECX + 0x26) != '\0') {
    *(undefined1 *)((int)in_ECX + 0x26) = 0;
    if (DAT_011e4a40 != 0) {
      Table_FindWideStringIndex();
    }
    if ((char)in_ECX[0x1f] != DAT_011b63f0) {
      *(char *)(in_ECX + 0x1f) = DAT_011b63f0;
      (**(code **)(*in_ECX + 0x4c))();
    }
  }
  CSRMainMenu::vf07(param_1,param_2);
  return;
}



// 0043e5c0  CBetaEnd::vf02

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CBetaEnd::vf02(undefined4 param_1,undefined4 param_2)

{
  undefined4 in_ECX;
  
  _DAT_011e4c50 = in_ECX;
  SceneMgr_SetActiveView(in_ECX,1,0);
  CXUIBaseScene::vf02(param_1,param_2);
  return;
}



// 0043e5f0  CBetaEnd::vf03

undefined4 CBetaEnd::vf03(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  *param_3 = 1;
  return 0;
}



// 0043e600  Class_InitHeader0x14

/* AI name (med): initializes object with size field 0x14 */

void Class_InitHeader0x14(void)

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



// 0043e620  w_memset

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



// 0043e640  Obj_ResetAndStoreKey

/* AI name (med): clears block via helper then stores value */

void Obj_ResetAndStoreKey(undefined4 *param_1,undefined4 param_2)

{
  Class_InitHeader0x14();
  w_memset();
  *param_1 = param_2;
  return;
}



// 0043e670  Ctor_SetByteAt04

/* AI name (med): reset helper, memset, stores byte at +4 */

void Ctor_SetByteAt04(int param_1,undefined1 param_2)

{
  Class_InitHeader0x14();
  w_memset();
  *(undefined1 *)(param_1 + 4) = param_2;
  return;
}



// 0043e6a0  Wrap_ResetStoreKeyInvoke

/* AI guess (low): Xui_ApplyFrom0043e640 - Helper call then Xui call with scratch buffer
   AI guess (low): Obj_ResetThenInvokeHandle - Scratch reset helper then handle invoke
   AI name (med): reset-store key on temp, then handle invoke */

void Wrap_ResetStoreKeyInvoke(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  Obj_ResetAndStoreKey(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// 0043e6d0  Query_ReadMaskedUintViaHandleB

/* AI guess (low): Query_ReadUintOut - Calls FUN_00b7adf4, returns masked value
   AI guess (low): Query_ReadMaskedUintByHandle - Handle query, returns masked uint result
   AI name (med): ctor byte init, handle invoke, masked result */

uint Query_ReadMaskedUintViaHandleB(undefined4 param_1)

{
  int iVar1;
  uint local_20 [3];
  undefined1 local_14 [20];
  
  Ctor_SetByteAt04(local_20);
  iVar1 = Resource_InvokeChainForHandle(param_1,local_14);
  return (iVar1 < 0) - 1 & local_20[0];
}



// 0043e760  Obj_HasPendingWork

/* AI name (med): checks state flags and counter against threshold */

undefined4 Obj_HasPendingWork(void)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = *in_ECX;
  if ((((*(char *)(iVar1 + 9) == '\0') && (*(char *)(iVar1 + 10) == '\0')) &&
      (*(char *)(iVar1 + 0xb) == '\0')) || (in_ECX[1] < *(int *)(iVar1 + 0x6c))) {
    return 0;
  }
  return 1;
}



// 0043e790  CBugReport::vf02

void CBugReport::vf02(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int in_ECX;
  
  DAT_011e4e60 = in_ECX;
  SceneMgr_SetActiveView(in_ECX,1,0);
  puVar1 = (undefined4 *)(in_ECX + 0x54);
  Mgr_ResolveNamedEntryAndWalk(L"btn_Lag",puVar1);
  Mgr_ResolveNamedEntryAndWalk(L"btn_Voice",(undefined4 *)(in_ECX + 0x58));
  Mgr_ResolveNamedEntryAndWalk(L"btn_Buy",(undefined4 *)(in_ECX + 0x5c));
  Mgr_ResolveNamedEntryAndWalk(L"btn_Transitions",in_ECX + 0x60);
  Mgr_ResolveNamedEntryAndWalk(L"btn_Join",in_ECX + 100);
  Mgr_ResolveNamedEntryAndWalk(L"btn_Feedback",in_ECX + 0x68);
  Mgr_ResolveNamedEntryAndWalk(L"btn_Other",in_ECX + 0x6c);
  Mgr_ResolveNamedEntryAndWalk(L"txt_FeedbackSubmitted",in_ECX + 0x70);
  *(undefined1 *)(in_ECX + 0x74) = 0;
  *(undefined8 *)(in_ECX + 0x78) = 0;
  Wrap_ResetStoreKeyInvoke(*(undefined4 *)(in_ECX + 0x70));
  Wrap_ResetStoreKeyInvoke(*(undefined4 *)(in_ECX + 0x1c));
  Obj_EnableRecursiveByLookup(*puVar1,1);
  Obj_EnableRecursiveByLookup(*(undefined4 *)(in_ECX + 0x58),1);
  Obj_EnableRecursiveByLookup(*(undefined4 *)(in_ECX + 0x5c),1);
  Obj_EnableRecursiveByLookup(*(undefined4 *)(in_ECX + 0x60),1);
  Obj_EnableRecursiveByLookup(*(undefined4 *)(in_ECX + 100),1);
  Obj_EnableRecursiveByLookup(*(undefined4 *)(in_ECX + 0x68),1);
  Obj_EnableRecursiveByLookup(*(undefined4 *)(in_ECX + 0x6c),1);
  *(undefined4 *)(in_ECX + 0x4c) = *puVar1;
  *(undefined4 *)(in_ECX + 0x48) = *puVar1;
  *(undefined1 *)(in_ECX + 0x26) = 1;
  CXUIBaseScene::vf02(param_1,param_2);
  return;
}



// 0043e8d0  CBugReport::vf03

undefined4 CBugReport::vf03(void)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  int in_ECX;
  undefined *puVar5;
  void *unaff_EDI;
  float10 fVar6;
  int *unaff_retaddr;
  char *pcVar7;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e2bd92;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar3 = (int *)FUN_00633280(DAT_01106d90 ^ (int)register0x00000010 - 0x18U);
  (**(code **)(*piVar3 + 8))("user_error",3,2);
  if (puStack_8 == *(undefined1 **)(in_ECX + 0x54)) {
    piVar3 = DAT_011e4ed4;
    if (DAT_011e4ed4 == (int *)0x0) {
      CritSect_EnterAddRef();
      if (DAT_011e4ed4 == (int *)0x0) {
        if ((DAT_011e4ed0 & 1) == 0) {
          DAT_011e4ed0 = DAT_011e4ed0 | 1;
          LockFreeList_Push(3,"user_error");
        }
        DAT_011e4ed4 = &DAT_011e4ec4;
      }
      piVar3 = DAT_011e4ed4;
      CritSection_ReleaseRef();
    }
    iVar1 = *piVar3;
    if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
        (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar3[1])) {
      pcVar7 = "USER REPORT ERROR: LAG";
LAB_0043e996:
      Log_PrintFormatted(piVar3,pcVar7);
    }
  }
  else if (puStack_8 == *(undefined1 **)(in_ECX + 0x58)) {
    piVar3 = DAT_011e4ec0;
    if (DAT_011e4ec0 == (int *)0x0) {
      CritSect_EnterAddRef();
      if (DAT_011e4ec0 == (int *)0x0) {
        if ((DAT_011e4ed0 & 2) == 0) {
          DAT_011e4ed0 = DAT_011e4ed0 | 2;
          LockFreeList_Push(3,"user_error");
        }
        DAT_011e4ec0 = &DAT_011e4eb4;
      }
      piVar3 = DAT_011e4ec0;
      CritSection_ReleaseRef();
    }
    iVar1 = *piVar3;
    if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
        (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar3[1])) {
      pcVar7 = "USER REPORT ERROR: VOICE";
      goto LAB_0043e996;
    }
  }
  else {
    if (puStack_8 != *(undefined1 **)(in_ECX + 0x5c)) {
      if (puStack_8 == *(undefined1 **)(in_ECX + 0x60)) {
        puVar5 = DAT_011e4ea0;
        if (DAT_011e4ea0 == (undefined *)0x0) {
          CritSect_EnterAddRef();
          if (DAT_011e4ea0 == (undefined *)0x0) {
            if ((DAT_011e4ed0 & 8) == 0) {
              DAT_011e4ed0 = DAT_011e4ed0 | 8;
              LockFreeList_Push(3,"user_error");
            }
            DAT_011e4ea0 = &DAT_011e4e94;
          }
          puVar5 = DAT_011e4ea0;
          CritSection_ReleaseRef();
        }
        cVar2 = Obj_HasPendingWork();
        if (cVar2 != '\0') {
          Log_PrintFormatted(puVar5,"USER REPORT ERROR: TRANSITIONS");
        }
      }
      else {
        if (puStack_8 == *(undefined1 **)(in_ECX + 100)) {
          puVar5 = DAT_011e4e90;
          if (DAT_011e4e90 == (undefined *)0x0) {
            CritSect_EnterAddRef();
            if (DAT_011e4e90 == (undefined *)0x0) {
              if ((DAT_011e4ed0 & 0x10) == 0) {
                DAT_011e4ed0 = DAT_011e4ed0 | 0x10;
                LockFreeList_Push(3,"user_error");
              }
              DAT_011e4e90 = &DAT_011e4e84;
            }
            puVar5 = DAT_011e4e90;
            CritSection_ReleaseRef();
          }
          cVar2 = Obj_HasPendingWork();
          if (cVar2 != '\0') {
            Log_PrintFormatted(puVar5,"USER REPORT ERROR: JOIN");
          }
          *unaff_retaddr = 1;
          goto LAB_0043e9a5;
        }
        if (puStack_8 == *(undefined1 **)(in_ECX + 0x68)) {
          piVar3 = DAT_011e4e80;
          if (DAT_011e4e80 == (int *)0x0) {
            CritSect_EnterAddRef();
            if (DAT_011e4e80 == (int *)0x0) {
              if ((DAT_011e4ed0 & 0x20) == 0) {
                DAT_011e4ed0 = DAT_011e4ed0 | 0x20;
                LockFreeList_Push(3,"user_error");
              }
              DAT_011e4e80 = (int *)&DAT_011e4e74;
            }
            piVar3 = DAT_011e4e80;
            CritSection_ReleaseRef();
          }
          cVar2 = Obj_HasPendingWork();
          if (cVar2 != '\0') {
            pcVar7 = "USER REPORT ERROR: FEEDBACK";
            goto LAB_0043e996;
          }
          goto LAB_0043e99f;
        }
        if (puStack_8 != *(undefined1 **)(in_ECX + 0x6c)) {
          if (*unaff_retaddr == 0) {
            uVar4 = CSRLogo::vf03(puStack_8,uStack_4,unaff_retaddr);
            ExceptionList = unaff_EDI;
            return uVar4;
          }
          goto LAB_0043e9a5;
        }
        puVar5 = DAT_011e4e70;
        if (DAT_011e4e70 == (undefined *)0x0) {
          CritSect_EnterAddRef();
          if (DAT_011e4e70 == (undefined *)0x0) {
            if ((DAT_011e4ed0 & 0x40) == 0) {
              DAT_011e4ed0 = DAT_011e4ed0 | 0x40;
              LockFreeList_Push(3,"user_error");
            }
            DAT_011e4e70 = &DAT_011e4e64;
          }
          puVar5 = DAT_011e4e70;
          CritSection_ReleaseRef();
        }
        cVar2 = Obj_HasPendingWork();
        if (cVar2 != '\0') {
          Log_PrintFormatted(puVar5,"USER REPORT ERROR: OTHER");
          *unaff_retaddr = 1;
          goto LAB_0043e9a5;
        }
      }
      *unaff_retaddr = 1;
      goto LAB_0043e9a5;
    }
    piVar3 = DAT_011e4eb0;
    if (DAT_011e4eb0 == (int *)0x0) {
      CritSect_EnterAddRef();
      if (DAT_011e4eb0 == (int *)0x0) {
        if ((DAT_011e4ed0 & 4) == 0) {
          DAT_011e4ed0 = DAT_011e4ed0 | 4;
          LockFreeList_Push(3,"user_error");
        }
        DAT_011e4eb0 = &DAT_011e4ea4;
      }
      piVar3 = DAT_011e4eb0;
      CritSection_ReleaseRef();
    }
    iVar1 = *piVar3;
    if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
        (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar3[1])) {
      pcVar7 = "USER REPORT ERROR: BUY";
      goto LAB_0043e996;
    }
  }
LAB_0043e99f:
  *unaff_retaddr = 1;
LAB_0043e9a5:
  Obj_EnableRecursiveByLookup(*(undefined4 *)(in_ECX + 0x54),0);
  Obj_EnableRecursiveByLookup(*(undefined4 *)(in_ECX + 0x58),0);
  Obj_EnableRecursiveByLookup(*(undefined4 *)(in_ECX + 0x5c),0);
  Obj_EnableRecursiveByLookup(*(undefined4 *)(in_ECX + 0x60),0);
  Obj_EnableRecursiveByLookup(*(undefined4 *)(in_ECX + 100),0);
  Obj_EnableRecursiveByLookup(*(undefined4 *)(in_ECX + 0x68),0);
  Obj_EnableRecursiveByLookup(*(undefined4 *)(in_ECX + 0x6c),0);
  Wrap_RegisterSlotFF(0);
  *(undefined1 *)(in_ECX + 0x74) = 1;
  fVar6 = (float10)Timer_GetPerfCounterSeconds();
  *(double *)(in_ECX + 0x78) = (double)fVar6;
  Xui_PlaySoundAccept();
  Wrap_ResetStoreKeyInvoke(*(undefined4 *)(in_ECX + 0x1c));
  Wrap_ResetStoreKeyInvoke(*(undefined4 *)(in_ECX + 0x70));
  ExceptionList = unaff_EDI;
  return 0;
}



// 0043eda0  CBugReport::vf04

undefined4 CBugReport::vf04(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x74) == '\0') {
    uVar1 = CSRLogo::vf04();
    return uVar1;
  }
  Wrap_RegisterSlotFF(0);
  *param_3 = 1;
  return 0;
}



// 0043edd0  CBugReport::vf07

void CBugReport::vf07(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  float10 fVar1;
  
  if (*(char *)(in_ECX + 0x74) != '\0') {
    fVar1 = (float10)Timer_GetPerfCounterSeconds();
    if ((float10)1 < fVar1 - (float10)*(double *)(in_ECX + 0x78)) {
      *(undefined1 *)(in_ECX + 0x74) = 0;
      Query_ReadMaskedUintViaHandleB(*(undefined4 *)(in_ECX + 0xc));
    }
  }
  CSRMainMenu::vf07(param_1,param_2);
  return;
}



// 0043ee30  Ctor_InitTag14

/* AI name (med): sets type tag 0x14 and stores parameter */

void Ctor_InitTag14(void)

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



// 0043ee50  w_memset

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



// 0043ee70  Init_ZeroAfterTagInit

/* AI guess (low): Init_ClearAfterHelper - Calls helper then memset; structural
   AI guess (low): Struct_ZeroAfterTagInit - Calls tag-14 init helper then memset
   AI name (med): tag-14 init helper then memset, no store */

void Init_ZeroAfterTagInit(void)

{
  Ctor_InitTag14();
  w_memset();
  return;
}



// 0043ee90  Ctor_SetHandleB

/* AI name (med): reset helper, memset, stores one dword */

void Ctor_SetHandleB(undefined4 *param_1,undefined4 param_2)

{
  Ctor_InitTag14();
  w_memset();
  *param_1 = param_2;
  return;
}



// 0043eef0  Struct_ClearAndSetByte

/* AI name (med): Helper call, memset, stores byte at +4 */

void Struct_ClearAndSetByte(int param_1,undefined1 param_2)

{
  Ctor_InitTag14();
  w_memset();
  *(undefined1 *)(param_1 + 4) = param_2;
  return;
}



// 0043ef20  Obj_ResetAndSetValue

/* AI name (med): calls reset helper, memset, stores value */

void Obj_ResetAndSetValue(undefined4 *param_1,undefined4 param_2)

{
  Ctor_InitTag14();
  w_memset();
  *param_1 = param_2;
  return;
}



// 0043ef50  Query_GetPairOrError

/* AI guess (low): Xui_QueryPairOrError - fills two out values, error 0x7fcfffef when empty
   AI name (med): Fills two out values, error 0x7fcfffef when empty */

int Query_GetPairOrError(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [8];
  int local_c;
  
  Init_ZeroAfterTagInit(&local_1c);
  iVar1 = Resource_InvokeChainForHandle(param_1,local_14);
  if (-1 < iVar1) {
    if (local_c == 0) {
      return -0x7fcfffef;
    }
    *param_2 = local_1c;
    *param_3 = local_18;
    iVar1 = 0;
  }
  return iVar1;
}



// 0043efb0  Wrap_SetHandleBInvoke

/* AI guess (low): Xui_QueryWrapper - helper call pair, no result
   AI guess (low): Query_SetHandleAndInvoke - Helper init then handle invoke, no result
   AI name (med): ctor handle on temp, then handle invoke */

void Wrap_SetHandleBInvoke(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  Ctor_SetHandleB(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// 0043efe0  Query_ReadMaskedByCompare

/* AI guess (low): Unk_SelectByCompareResult - helper compare selects masked value
   AI guess (low): Query_ReadMaskedByCompare - Compare helper selects masked value
   AI name (med): struct clear, handle invoke, masked result */

uint Query_ReadMaskedByCompare(undefined4 param_1)

{
  int iVar1;
  uint local_20 [3];
  undefined1 local_14 [20];
  
  Struct_ClearAndSetByte(local_20);
  iVar1 = Resource_InvokeChainForHandle(param_1,local_14);
  return (iVar1 < 0) - 1 & local_20[0];
}



// 0043f020  CXUIBaseScene::vf02
// (thunk/external - skipped)

// 0043f030  CAlertBase::vf14

void CAlertBase::vf14(void)

{
  FUN_00410290(0);
  return;
}



// 0043f040  CAsserts::vf02

void CAsserts::vf02(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  DAT_011e52e8 = in_ECX;
  SceneMgr_SetActiveView(in_ECX,1,0);
  Mgr_ResolveNamedEntryAndWalk(L"stats_bg",in_ECX + 0x60);
  Mgr_ResolveNamedEntryAndWalk(L"txt_helpAlert",in_ECX + 100);
  Mgr_ResolveNamedEntryAndWalk(L"txt_helpDecision",in_ECX + 0x68);
  Mgr_ResolveNamedEntryAndWalk(L"btn_leave",in_ECX + 0x6c);
  Mgr_ResolveNamedEntryAndWalk(L"btn_cancel",in_ECX + 0x70);
  Mgr_ResolveNamedEntryAndWalk(L"btn_ok",in_ECX + 0x74);
  Mgr_ResolveNamedEntryAndWalk(L"btn_StartTraining",in_ECX + 0x78);
  Mgr_ResolveNamedEntryAndWalk(L"btn_TakeMyChances",in_ECX + 0x7c);
  Mgr_ResolveNamedEntryAndWalk(L"btn_KeepChanges",in_ECX + 0x80);
  *(undefined4 *)(in_ECX + 0x84) = 0;
  *(undefined1 *)(in_ECX + 0x88) = 0;
  *(undefined1 *)(in_ECX + 0x89) = 1;
  *(undefined4 *)(in_ECX + 0x8c) = 0;
  *(undefined1 *)(in_ECX + 0x90) = 0;
  FUN_00410290(in_ECX);
  CXUIBaseScene::vf02(param_1,param_2);
  return;
}



// 0043f130  CAsserts::vf08

void CAsserts::vf08(undefined4 param_1,undefined4 *param_2)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x90) != '\0') {
    Query_ReadMaskedByCompare(*(undefined4 *)(in_ECX + 0x70));
    *param_2 = 1;
  }
  CSRMainMenu::vf08(param_1,param_2);
  return;
}



// 0043f170  Owner_FlushPendingNotify

/* AI guess (low): Owner_FlushPendingNotify - Notifies child at offset 0x58 when set
   AI name (med): Notifies child at offset 0x58 when set */

void Owner_FlushPendingNotify(void)

{
  int iVar1;
  int in_ECX;
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  iVar1 = *(int *)(in_ECX + 0x58);
  if (iVar1 != 0) {
    Obj_ResetAndSetValue(local_18,*(undefined4 *)(in_ECX + 0x84));
    Resource_InvokeChainForHandle(iVar1,local_14);
  }
  return;
}



// 0043f1b0  Timer_ArmOnceFifteenSeconds

/* AI name (med): Arms one-shot 15000 ms timer and sets latch flag */

void Timer_ArmOnceFifteenSeconds(void)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x90) == '\0') {
    Timer_GetTickLocked(*(undefined4 *)(in_ECX + 4),0xa448,15000);
    *(undefined1 *)(in_ECX + 0x90) = 1;
  }
  return;
}



// 0043f1e0  Obj_ReleaseNotifyFlag

/* AI name (med): if flag set, sends notification and clears flag */

void Obj_ReleaseNotifyFlag(void)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x90) != '\0') {
    Registry_MarkEntryLocked(*(undefined4 *)(in_ECX + 4),0xa448);
    *(undefined1 *)(in_ECX + 0x90) = 0;
  }
  return;
}



// 0043f210  CToast::vf02

void CToast::vf02(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int in_ECX;
  float10 fVar2;
  
  DAT_011e52ec = in_ECX;
  FUN_00410280(in_ECX);
  Mgr_ResolveNamedEntryAndWalk(L"txt_help",in_ECX + 0x60);
  Xui_GetValueByName(*(undefined4 *)(in_ECX + 4),L"PopIn",(undefined4 *)(in_ECX + 0x70));
  Xui_GetValueByName(*(undefined4 *)(in_ECX + 4),L"EndPopIn",(undefined4 *)(in_ECX + 0x74));
  Xui_GetValueByName(*(undefined4 *)(in_ECX + 4),L"PopOut",in_ECX + 0x78);
  Xui_GetValueByName(*(undefined4 *)(in_ECX + 4),L"EndPopOut",in_ECX + 0x7c);
  *(undefined4 *)(in_ECX + 100) = 0;
  fVar2 = (float10)Timer_GetPerfCounterSeconds();
  *(double *)(in_ECX + 0x68) = (double)fVar2;
  uVar1 = *(undefined4 *)(in_ECX + 0x70);
  *(undefined1 *)(in_ECX + 0x80) = 1;
  Xui_PropagateToChildrenChecked
            (*(undefined4 *)(in_ECX + 4),uVar1,uVar1,*(undefined4 *)(in_ECX + 0x74),0,1);
  Timer_ResetRoundTimer();
  CXUIBaseScene::vf02(param_1,param_2);
  return;
}



// 0043f2d0  GetLocalizedAlertText

/* AI name (high): Returns reconnect-controller text per language id */

wchar_t * GetLocalizedAlertText(int param_1)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  wchar_t *pwVar4;
  wchar_t *local_2c [11];
  
  uVar2 = (uint)DAT_01268cf8;
  if (param_1 == 0x39) {
    if (9 < uVar2) {
      uVar2 = 10;
    }
    local_2c[0] = L"Please reconnect controller";
    local_2c[1] = L"Vuelve a conectar el mando";
    local_2c[2] = L"Reconnectez la manette";
    local_2c[3] = L"Bitte schließen Sie den Controller wieder an.";
    local_2c[4] = L"Riconnetti controller";
    local_2c[5] = L"Please reconnect controller";
    local_2c[6] = L"コントローラーを接続しなおしてください";
    local_2c[7] = L"컨트롤러를 다시 연결하십시오.";
    local_2c[8] = L"請重新連接控制器";
    local_2c[9] = L"Please reconnect controller";
    local_2c[10] = L"Vuelve a conectar el mando";
    return local_2c[uVar2];
  }
  iVar3 = Stub_ReturnZero_004811e0(L"Invalid alert specified for hard-coded text");
  if (iVar3 == 0) {
    return L"";
  }
  pcVar1 = (code *)swi(3);
  pwVar4 = (wchar_t *)(*pcVar1)();
  return pwVar4;
}



// 0043f380  Wstr_ReplacePct1WithS

/* AI name (high): rewrites %1 to %s in wide format string */

void Wstr_ReplacePct1WithS(int *param_1)

{
  int iVar1;
  char cVar2;
  size_t sVar3;
  int iVar4;
  
  cVar2 = Str_IsBlankWide();
  if (cVar2 == '\0') {
    iVar4 = 0;
    sVar3 = wcsnlen((wchar_t *)*param_1,0x7fffffff);
    if (0 < (int)(sVar3 - 1)) {
      do {
        iVar1 = *param_1 + iVar4 * 2;
        if ((*(short *)(*param_1 + iVar4 * 2) == 0x25) && (*(short *)(iVar1 + 2) == 0x31)) {
          *(undefined2 *)(iVar1 + 2) = 0x73;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < (int)(sVar3 - 1));
    }
  }
  return;
}



// 0043f3e0  CAsserts::vf14

void CAsserts::vf14(void)

{
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x90) != '\0') {
    Registry_MarkEntryLocked(*(undefined4 *)(in_ECX + 4),0xa448);
    *(undefined1 *)(in_ECX + 0x90) = 0;
  }
  FUN_00410290(0);
  return;
}



// 0043f410  Msg_ShowLiveSignInPrompt

/* AI name (high): Shows localized LIVE sign-in and profile-required messages */

bool Msg_ShowLiveSignInPrompt(int param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  LONG LVar4;
  undefined4 uVar5;
  int in_ECX;
  wchar_t *pwVar6;
  bool bVar7;
  LONG *lpAddend;
  int local_4c;
  int local_48;
  int local_44;
  undefined4 local_40;
  undefined4 local_3c;
  wchar_t *local_38 [4];
  undefined2 *local_28;
  undefined2 *local_24;
  undefined2 *local_20;
  undefined2 *local_1c;
  undefined2 *local_18;
  undefined2 *local_14;
  wchar_t *local_10;
  wchar_t *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  iVar3 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2bdd0;
  local_c = ExceptionList;
  ExceptionList = local_38 + 0xb;
  iVar2 = *(int *)(in_ECX + 0x54);
  bVar7 = false;
  if (iVar2 == 0x2d) {
    local_40 = 0;
    local_44 = 0;
    Xui_FindNamedEntryChecked(param_1,L"text_help",&local_44);
    Xui_FindNamedEntryChecked(iVar3,param_2,&local_40);
    local_38[1] = L"Tienes que iniciar sesión en LIVE para conseguir logros.";
    local_10 = L"Tienes que iniciar sesión en LIVE para conseguir logros.";
    local_38[0] = L"You must be signed in to LIVE to earn achievements";
    local_38[2] = L"Vous devez être identifié dans LIVE pour accomplir des exploits";
    local_38[3] = L"Sie müssen bei LIVE angemeldet sein, um Erfolge verbuchen zu können.";
    local_28 = (undefined2 *)&DAT_00f14608;
    local_24 = &DAT_00f0d35c;
    local_20 = (undefined2 *)&DAT_00f145c4;
    local_1c = (undefined2 *)&DAT_00f14580;
    local_18 = (undefined2 *)&DAT_00f14558;
    local_14 = (undefined2 *)&DAT_00f14534;
    iVar2 = Xui_ForwardToBf02Checked(local_44,local_38[DAT_01268cf8]);
    ExceptionList = local_c;
    return iVar2 == 0;
  }
  if (iVar2 == 0x41) {
    local_40 = 0;
    local_44 = 0;
    Xui_FindNamedEntryChecked(param_1,L"text_help",&local_44);
    Xui_FindNamedEntryChecked(iVar3,param_2,&local_40);
    local_38[1] = 
    L"Se requiere un perfil para jugar en interconexión. Pulsa el Botón Guía en el mando para crear un perfil."
    ;
    local_10 = 
    L"Se requiere un perfil para jugar en interconexión. Pulsa el Botón Guía en el mando para crear un perfil."
    ;
    local_38[0] = 
    L"A profile is required to play System Link.  Press the Guide Button on the controller to create a new profile."
    ;
    local_38[2] = 
    L"Un profil est requis pour participer à System Link. Appuyez sur la touche Guide de la manette pour créer un nouveau profil."
    ;
    local_38[3] = 
    L"Zum Spielen über System Link wird ein Profil benötigt. Drücken Sie die Guide-Taste auf dem Controller, um ein neues Profil zu erstellen."
    ;
    local_28 = (undefined2 *)&DAT_00f14078;
    local_24 = &DAT_00f0d35c;
    local_20 = (undefined2 *)&DAT_00f13fe8;
    local_1c = (undefined2 *)&DAT_00f13f68;
    local_18 = (undefined2 *)&DAT_00f13f18;
    local_14 = (undefined2 *)&DAT_00f13ec0;
    iVar2 = Xui_ForwardToBf02Checked(local_44,local_38[DAT_01268cf8]);
    ExceptionList = local_c;
    return iVar2 == 0;
  }
  if (iVar2 == 0x40) {
    local_3c = 0;
    local_40 = 0;
    Xui_FindNamedEntryChecked(param_1,L"text_help",&local_40);
    Xui_FindNamedEntryChecked(iVar3,param_2,&local_3c);
    local_38[0] = L"";
    local_38[1] = L"";
    local_38[2] = L"";
    local_38[3] = L"";
    local_28 = &DAT_00f0d35c;
    local_24 = &DAT_00f0d35c;
    local_20 = &DAT_00f0d35c;
    local_1c = &DAT_00f0d35c;
    local_18 = &DAT_00f0d35c;
    local_14 = &DAT_00f0d35c;
    local_10 = L"";
    WString_Assign(local_38[DAT_01268cf8]);
    local_4 = 0;
    Wstr_ReplacePct1WithS(&local_4c);
    param_1 = 0;
    local_4 = CONCAT31(local_4._1_3_,1);
    FormatWideStringAlloc(&param_1,local_4c,*(undefined4 *)(in_ECX + 0x5c));
    iVar2 = param_1;
    iVar3 = Xui_ForwardToBf02Checked(local_40,param_1);
    param_1 = CONCAT31(param_1._1_3_,iVar3 == 0);
    if (iVar2 != 0) {
      lpAddend = (LONG *)(iVar2 + -4);
      LVar4 = InterlockedDecrement(lpAddend);
      if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(lpAddend,DAT_011e86d8);
      }
    }
    if (local_4c != 0) {
      LVar4 = InterlockedDecrement((LONG *)(local_4c + -4));
      if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(local_4c + -4,DAT_011e86d8);
      }
    }
    ExceptionList = local_c;
    return (bool)(char)param_1;
  }
  if (iVar2 == 0x3f) {
    local_3c = 0;
    local_40 = 0;
    Xui_FindNamedEntryChecked(param_1,L"text_help",&local_40);
    Xui_FindNamedEntryChecked(iVar3,param_2,&local_3c);
    local_38[1] = L"Tienes que iniciar sesión en LIVE para continuar.";
    local_10 = L"Tienes que iniciar sesión en LIVE para continuar.";
    local_38[0] = L"You must be signed in to LIVE in order to continue";
    local_38[2] = L"Vous devez être identifié dans LIVE pour continuer";
    local_38[3] = L"Um fortfahren zu können, müssen Sie bei LIVE angemeldet sein.";
    local_28 = (undefined2 *)&DAT_00f13ca0;
    local_24 = &DAT_00f0d35c;
    local_20 = (undefined2 *)&DAT_00f13c64;
    local_1c = (undefined2 *)&DAT_00f13c2c;
    local_18 = (undefined2 *)&DAT_00f13c08;
    local_14 = (undefined2 *)&DAT_00f13be8;
    pwVar6 = local_38[DAT_01268cf8];
  }
  else {
    if (iVar2 == 0x3c) {
      local_3c = 0;
      local_40 = 0;
      Xui_FindNamedEntryChecked(param_1,L"text_help",&local_40);
      Xui_FindNamedEntryChecked(iVar3,param_2,&local_3c);
      local_38[1] = 
      L"Tu grupo fue dividido para unirse a este juego. El grupo se reunificará en la primera oportunidad."
      ;
      local_10 = 
      L"Tu grupo fue dividido para unirse a este juego. El grupo se reunificará en la primera oportunidad."
      ;
      local_38[0] = 
      L"Your party was split in order to join this game.  Your party should be reunited at the first opportunity."
      ;
      local_38[2] = 
      L"Votre groupe a été divisé afin de pouvoir rejoindre cette partie. Il sera réuni à la première occasion."
      ;
      local_38[3] = 
      L"Ihre Gruppe wurde getrennt, um an diesem Spiel teilnehmen zu können. Sie wird bei der nächsten Gelegenheit wieder zusammengeführt."
      ;
      local_28 = (undefined2 *)&DAT_00f13780;
      local_24 = &DAT_00f0d35c;
      local_20 = (undefined2 *)&DAT_00f13730;
      local_1c = (undefined2 *)&DAT_00f136c0;
      local_18 = (undefined2 *)&DAT_00f13680;
      local_14 = (undefined2 *)&DAT_00f13640;
      iVar2 = Xui_ForwardToBf02Checked(local_40,local_38[DAT_01268cf8]);
      ExceptionList = local_c;
      return iVar2 == 0;
    }
    if (iVar2 == 0x3d) {
      local_3c = 0;
      local_40 = 0;
      Xui_FindNamedEntryChecked(param_1,L"text_help",&local_40);
      Xui_FindNamedEntryChecked(iVar3,param_2,&local_3c);
      local_38[1] = L"Tu grupo se ha reunificado.";
      local_10 = L"Tu grupo se ha reunificado.";
      local_38[0] = L"Your party was reunited.";
      local_38[2] = L"Votre groupe a été réuni.";
      local_38[3] = L"Ihre Gruppe wurde wieder vereint.";
      local_28 = (undefined2 *)&DAT_00f13514;
      local_24 = &DAT_00f0d35c;
      local_20 = (undefined2 *)&DAT_00f134f8;
      local_1c = (undefined2 *)&DAT_00f134dc;
      local_18 = (undefined2 *)&DAT_00f134c4;
      local_14 = (undefined2 *)&DAT_00f134ac;
      iVar2 = Xui_ForwardToBf02Checked(local_40,local_38[DAT_01268cf8]);
      ExceptionList = local_c;
      return iVar2 == 0;
    }
    if (iVar2 != 0x3e) {
      if (param_1 != 0) {
        param_1 = CONCAT31(param_1._1_3_,(&DAT_010efc18)[iVar2 * 0x14]);
        local_48 = 0;
        local_44 = 0;
        Xui_FindNamedEntryChecked(iVar3,L"text_help",&local_44);
        if ((char)param_1 == '\0') {
          Xui_FindNamedEntryChecked(iVar3,param_2,&local_48);
        }
        cVar1 = (char)param_1;
        if ((local_44 != 0) && ((cVar1 != '\0' || (local_48 != 0)))) {
          param_1 = 0;
          local_4 = 2;
          if (cVar1 == '\0') {
            cVar1 = Str_IsBlankWide();
            if (cVar1 == '\0') {
              uVar5 = Obj_ReleaseLookupEntry(local_48);
              WString_Assign(uVar5);
              local_4 = CONCAT31(local_4._1_3_,3);
              Wstr_ReplacePct1WithS(&param_2);
              FormatWideStringAlloc(&param_1,param_2,*(undefined4 *)(in_ECX + 0x5c));
              StrBuf_Release();
            }
            else {
              uVar5 = Obj_ReleaseLookupEntry(local_48);
              std::bad_alloc::ctor_dtor(uVar5);
            }
          }
          else {
            uVar5 = GetLocalizedAlertText(*(undefined4 *)(in_ECX + 0x54));
            std::bad_alloc::ctor_dtor(uVar5);
          }
          if (param_1 != 0) {
            iVar2 = Xui_ForwardToBf02Checked(local_44,param_1);
            if (iVar2 == 0) {
              bVar7 = true;
            }
          }
          StrBuf_Release();
          ExceptionList = local_c;
          return bVar7;
        }
      }
      ExceptionList = local_c;
      return false;
    }
    local_3c = 0;
    local_40 = 0;
    Xui_FindNamedEntryChecked(param_1,L"text_help",&local_40);
    Xui_FindNamedEntryChecked(iVar3,param_2,&local_3c);
    local_38[1] = 
    L"Para mantener el juego equilibrado, tu grupo fue dividido. El grupo se reunificará en la primera oportunidad."
    ;
    local_10 = 
    L"Para mantener el juego equilibrado, tu grupo fue dividido. El grupo se reunificará en la primera oportunidad."
    ;
    local_38[0] = 
    L"In order to maintain match balance, your party was split.  Your party should be reunited at the first opportunity."
    ;
    local_38[2] = 
    L"Afin de maintenir l’équilibre de cette manche, votre groupe a été divisé. Il sera réuni à la première occasion."
    ;
    local_38[3] = 
    L"Um die Balance zu wahren, musste die Gruppe geteilt werden. Sie wird bei der nächsten Gelegenheit wieder zusammengeführt."
    ;
    local_28 = (undefined2 *)&DAT_00f13020;
    local_24 = &DAT_00f0d35c;
    local_20 = (undefined2 *)&DAT_00f12fc8;
    local_1c = (undefined2 *)&DAT_00f12f58;
    local_18 = (undefined2 *)&DAT_00f12f20;
    local_14 = (undefined2 *)&DAT_00f12ed8;
    pwVar6 = local_38[DAT_01268cf8];
  }
  local_24 = &DAT_00f0d35c;
  iVar2 = Xui_ForwardToBf02Checked(local_40,pwVar6);
  ExceptionList = local_c;
  return iVar2 == 0;
}



// 0043faf0  CAsserts::ctor_dtor

void CAsserts::ctor_dtor(void)

{
  LONG LVar1;
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  DAT_011e52e8 = 0;
  if (*(char *)(in_ECX + 0x24) != '\0') {
    Registry_MarkEntryLocked(in_ECX[1],0xa448);
    *(undefined1 *)(in_ECX + 0x24) = 0;
  }
  if (in_ECX[0x17] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(in_ECX[0x17] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(in_ECX[0x17] + -4,DAT_011e86d8);
    }
  }
  return;
}



// 0043fb50  CAsserts::vf12

void CAsserts::vf12(void)

{
  undefined *puVar1;
  int iVar2;
  char cVar3;
  undefined4 uVar4;
  LONG LVar5;
  int in_ECX;
  undefined4 local_38;
  int local_34;
  int local_30;
  float local_2c;
  float local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined1 local_1c [4];
  float local_18;
  float local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2bdf8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*(char *)(in_ECX + 0x88) != '\0') {
    switch(*(undefined4 *)(in_ECX + 0x8c)) {
    case 1:
      Shell_LoadSceneWithTransition(*(undefined4 *)(in_ECX + 0x2c),*(undefined4 *)(in_ECX + 0x30),1)
      ;
      break;
    case 2:
      Scene_BeginTransition(*(undefined4 *)(in_ECX + 0x2c),*(undefined4 *)(in_ECX + 0x30),1);
      break;
    case 3:
      Shell_LoadScreenTransition(*(undefined4 *)(in_ECX + 0x2c),*(undefined4 *)(in_ECX + 0x30),1);
      break;
    case 4:
      Shell_ShowScene(*(undefined4 *)(in_ECX + 0x2c),*(undefined4 *)(in_ECX + 0x30),1,
                      DAT_01106d90 ^ (uint)(local_1c + -0x28));
      break;
    default:
      Class_ResetField38(0xff);
    }
  }
  if (*(char *)(in_ECX + 0x89) == '\0') goto LAB_0043fdfa;
  puVar1 = (&PTR_DAT_010efc0c)[*(int *)(in_ECX + 0x54) * 5];
  local_34 = 0;
  switch(*(undefined4 *)(&DAT_010efc10 + *(int *)(in_ECX + 0x54) * 0x14)) {
  case 2:
  case 7:
    uVar4 = *(undefined4 *)(in_ECX + 100);
    break;
  case 3:
  case 4:
  case 5:
  case 8:
    uVar4 = *(undefined4 *)(in_ECX + 0x68);
    break;
  default:
    goto LAB_0043fc47;
  }
  Xui_GetChildHandleChecked(uVar4,&local_34);
LAB_0043fc47:
  cVar3 = Msg_ShowLiveSignInPrompt(local_34,puVar1);
  if ((cVar3 != '\0') && (*(undefined1 *)(in_ECX + 0x89) = 0, local_34 != 0)) {
    local_38 = 0;
    Xui_FindNamedEntryChecked(local_34,L"text_help",&local_38);
    uVar4 = Obj_ReleaseLookupEntry(local_38);
    WString_Assign(uVar4);
    local_4 = 0;
    cVar3 = Str_IsBlankWide();
    if (cVar3 == '\0') {
      local_20 = 0;
      Query_GetPairOrError(*(undefined4 *)(in_ECX + 0x60),&local_20,&local_24);
      local_24 = 0;
      Query_GetPairOrError(local_38,&local_24,&local_28);
      Xui_InitAndQueryIfValid(local_38,local_30,local_1c);
      local_28 = (local_10 - local_18) + 8.0;
      if (local_28 < 200.0) {
        local_28 = 200.0;
      }
      local_2c = local_28 + 100.0;
      if (300.0 <= local_2c) {
        if (500.0 < local_2c) {
          local_2c = 500.0;
        }
      }
      else {
        local_2c = 300.0;
      }
      Handle_LookupAndSetSize(local_38,local_24,local_28);
      Handle_LookupAndSetSize(*(undefined4 *)(in_ECX + 0x60),local_20,local_2c);
    }
    local_4 = 0xffffffff;
    if ((local_30 != 0) && (LVar5 = InterlockedDecrement((LONG *)(local_30 + -4)), LVar5 == 0)) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_30 + -4,DAT_011e86d8);
    }
  }
LAB_0043fdfa:
  iVar2 = *(int *)(in_ECX + 0x54);
  if (((iVar2 == 10) || (iVar2 == 0x31)) && (DAT_011b640b != '\0')) {
    *(undefined1 *)(in_ECX + 0x88) = 1;
  }
  if (((*(char *)(in_ECX + 0x88) == '\0') && (iVar2 == 0x38)) && (*(char *)(in_ECX + 0x90) == '\0'))
  {
    Timer_GetTickLocked(*(undefined4 *)(in_ECX + 4),0xa448,15000);
    *(undefined1 *)(in_ECX + 0x90) = 1;
  }
  CSRLogo::vf12();
  ExceptionList = local_c;
  return;
}



// 0043fe90  Transition_SetupNamedTrack

/* WARNING: Removing unreachable block (ram,0x0044018c) */
/* WARNING: Removing unreachable block (ram,0x00440196) */
/* AI name (med): Formats "%s%s" and "end%s%s" track names */

void Transition_SetupNamedTrack(int param_1,undefined4 param_2)

{
  LONG *pLVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined *puVar5;
  LONG LVar6;
  int in_ECX;
  undefined4 uVar7;
  undefined4 local_18;
  int local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e2be38;
  local_c = ExceptionList;
  uVar4 = DAT_01106d90 ^ (int)register0x00000010 - 0x28U;
  if (param_1 == 0) {
    return;
  }
  local_18 = 0;
  local_14 = 0;
  local_4 = 2;
  puVar5 = &DAT_00f148dc;
  if ((char)param_2 == '\0') {
    puVar5 = &DAT_00f148d4;
  }
  ExceptionList = &local_c;
  std::bad_alloc::ctor_dtor(puVar5);
  FormatWideStringAlloc(&local_18,L"%s%s",(&PTR_DAT_010efc14)[param_1 * 5],0,uVar4);
  FormatWideStringAlloc(&local_14,L"end%s%s",(&PTR_DAT_010efc14)[param_1 * 5],0);
  iVar2 = local_18;
  Xui_GetValueByName(*(undefined4 *)(in_ECX + 4),local_18,&local_10);
  iVar3 = local_14;
  Xui_GetValueByName(*(undefined4 *)(in_ECX + 4),local_14,&param_2);
  switch(*(undefined4 *)(&DAT_010efc10 + param_1 * 0x14)) {
  case 2:
    Wrap_SetHandleBInvoke(*(undefined4 *)(in_ECX + 0x6c));
    Wrap_SetHandleBInvoke(*(undefined4 *)(in_ECX + 0x70));
    Wrap_SetHandleBInvoke(*(undefined4 *)(in_ECX + 0x74));
    Wrap_SetHandleBInvoke(*(undefined4 *)(in_ECX + 0x78));
    Wrap_SetHandleBInvoke(*(undefined4 *)(in_ECX + 0x7c));
    Wrap_SetHandleBInvoke(*(undefined4 *)(in_ECX + 0x80));
    uVar7 = *(undefined4 *)(in_ECX + 0x74);
    break;
  case 3:
    Wrap_SetHandleBInvoke(*(undefined4 *)(in_ECX + 0x6c));
    Wrap_SetHandleBInvoke(*(undefined4 *)(in_ECX + 0x70));
    Wrap_SetHandleBInvoke(*(undefined4 *)(in_ECX + 0x74));
    Wrap_SetHandleBInvoke(*(undefined4 *)(in_ECX + 0x78));
    Wrap_SetHandleBInvoke(*(undefined4 *)(in_ECX + 0x7c));
    Wrap_SetHandleBInvoke(*(undefined4 *)(in_ECX + 0x80));
    uVar7 = *(undefined4 *)(in_ECX + 0x70);
    break;
  case 4:
    Wrap_SetHandleBInvoke(*(undefined4 *)(in_ECX + 0x6c));
    Wrap_SetHandleBInvoke(*(undefined4 *)(in_ECX + 0x70));
    Wrap_SetHandleBInvoke(*(undefined4 *)(in_ECX + 0x74));
    Wrap_SetHandleBInvoke(*(undefined4 *)(in_ECX + 0x78));
    Wrap_SetHandleBInvoke(*(undefined4 *)(in_ECX + 0x7c));
    goto LAB_00440145;
  case 5:
    Wrap_SetHandleBInvoke(*(undefined4 *)(in_ECX + 0x6c));
    Wrap_SetHandleBInvoke(*(undefined4 *)(in_ECX + 0x70));
    Wrap_SetHandleBInvoke(*(undefined4 *)(in_ECX + 0x74));
    Wrap_SetHandleBInvoke(*(undefined4 *)(in_ECX + 0x78));
    Wrap_SetHandleBInvoke(*(undefined4 *)(in_ECX + 0x7c));
    Wrap_SetHandleBInvoke(*(undefined4 *)(in_ECX + 0x80));
    uVar7 = *(undefined4 *)(in_ECX + 0x78);
    break;
  default:
    goto LAB_0044015f;
  case 7:
    Wrap_SetHandleBInvoke(*(undefined4 *)(in_ECX + 0x6c));
    Wrap_SetHandleBInvoke(*(undefined4 *)(in_ECX + 0x70));
    Wrap_SetHandleBInvoke(*(undefined4 *)(in_ECX + 0x74));
    Wrap_SetHandleBInvoke(*(undefined4 *)(in_ECX + 0x78));
    Wrap_SetHandleBInvoke(*(undefined4 *)(in_ECX + 0x7c));
    Wrap_SetHandleBInvoke(*(undefined4 *)(in_ECX + 0x80));
    goto LAB_0044015f;
  case 8:
    Wrap_SetHandleBInvoke(*(undefined4 *)(in_ECX + 0x6c));
    Wrap_SetHandleBInvoke(*(undefined4 *)(in_ECX + 0x70));
    Wrap_SetHandleBInvoke(*(undefined4 *)(in_ECX + 0x74));
    Wrap_SetHandleBInvoke(*(undefined4 *)(in_ECX + 0x78));
    Wrap_SetHandleBInvoke(*(undefined4 *)(in_ECX + 0x7c));
LAB_00440145:
    Wrap_SetHandleBInvoke(*(undefined4 *)(in_ECX + 0x80));
    uVar7 = *(undefined4 *)(in_ECX + 0x70);
  }
  Obj_SetFlagAndRefresh(uVar7);
LAB_0044015f:
  Xui_PropagateToChildrenChecked(*(undefined4 *)(in_ECX + 4),local_10,local_10,param_2,0,1);
  *(undefined1 *)(in_ECX + 0x89) = 1;
  if (iVar3 != 0) {
    pLVar1 = (LONG *)(iVar3 + -4);
    LVar6 = InterlockedDecrement(pLVar1);
    if (LVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(pLVar1,DAT_011e86d8);
    }
  }
  if (iVar2 != 0) {
    pLVar1 = (LONG *)(iVar2 + -4);
    LVar6 = InterlockedDecrement(pLVar1);
    if (LVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(pLVar1,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00440220  CToast::vf12

void CToast::vf12(void)

{
  undefined *puVar1;
  bool bVar2;
  char cVar3;
  int *in_ECX;
  float10 fVar4;
  int *local_4;
  
  local_4 = in_ECX;
  if ((char)in_ECX[0x20] != '\0') {
    puVar1 = (&PTR_DAT_010efc0c)[in_ECX[0x15] * 5];
    local_4 = (int *)0x0;
    if (*(int *)(&DAT_010efc10 + in_ECX[0x15] * 0x14) == 1) {
      Xui_GetChildHandleChecked(in_ECX[0x18],&local_4);
    }
    cVar3 = Msg_ShowLiveSignInPrompt(local_4,puVar1);
    if (cVar3 != '\0') {
      *(undefined1 *)(in_ECX + 0x20) = 0;
    }
  }
  if (in_ECX[0x19] == 0) {
    fVar4 = (float10)Timer_GetPerfCounterSeconds();
    if ((float10)6.0 < fVar4 - (float10)*(double *)(in_ECX + 0x1a)) {
      if (DAT_0194352c == 0) {
LAB_004402af:
        bVar2 = false;
      }
      else {
        cVar3 = Class_IsLastEqualsGlobal();
        if (cVar3 == '\0') goto LAB_004402af;
        bVar2 = true;
      }
      if (((in_ECX[0x15] != 0x39) || (DAT_0109ac58 < 0)) || (bVar2)) {
        in_ECX[0x19] = 1;
        Xui_PropagateToChildrenChecked(in_ECX[1],in_ECX[0x1e],in_ECX[0x1e],in_ECX[0x1f],0,1);
        CSRLogo::vf12();
        return;
      }
      goto LAB_00440324;
    }
  }
  if (in_ECX[0x19] == 1) {
    fVar4 = (float10)Timer_GetPerfCounterSeconds();
    if ((float10)6.0 < fVar4 - (float10)*(double *)(in_ECX + 0x1a)) {
      FUN_00410280(0);
      (**(code **)(*in_ECX + 0x50))();
    }
  }
LAB_00440324:
  CSRLogo::vf12();
  return;
}



// 00440330  CAsserts::vf03

void CAsserts::vf03(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *in_ECX;
  undefined1 auStack_14 [20];
  
  iVar2 = param_1;
  if ((((param_1 == in_ECX[0x1d]) || (param_1 == in_ECX[0x1b])) || (param_1 == in_ECX[0x1e])) ||
     (param_1 == in_ECX[0x20])) {
    if (in_ECX[0x15] == 0x37) {
      DAT_01942c79 = 1;
    }
    in_ECX[0x21] = 1;
  }
  else if (((param_1 == in_ECX[0x1c]) || (param_1 == in_ECX[0x1f])) || (param_1 == in_ECX[3])) {
    in_ECX[0x21] = 2;
  }
  if (in_ECX[0x21] != 0) {
    Xui_PlaySoundAccept();
    Transition_SetupNamedTrack(in_ECX[0x15],0);
    (**(code **)(*in_ECX + 0x50))();
    Class_ResetField38(0xff);
    iVar1 = in_ECX[0x16];
    if (iVar1 != 0) {
      Obj_ResetAndSetValue(&param_1,in_ECX[0x21]);
      Resource_InvokeChainForHandle(iVar1,auStack_14);
    }
    *(undefined1 *)(in_ECX + 0x22) = 1;
  }
  piVar3 = param_3;
  if ((iVar2 == in_ECX[0x1f]) || (iVar2 == in_ECX[0x1e])) {
    *param_3 = 1;
  }
  else if (*param_3 == 0) goto LAB_00440425;
  if ((char)in_ECX[0x24] != '\0') {
    Registry_MarkEntryLocked(in_ECX[1],0xa448);
    *(undefined1 *)(in_ECX + 0x24) = 0;
  }
LAB_00440425:
  CSRLogo::vf03(iVar2,param_2,piVar3);
  return;
}



// 00440440  CAsserts::vf15

void CAsserts::vf15(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x54) = param_1;
  *(undefined1 *)(in_ECX + 0x88) = 0;
  Transition_SetupNamedTrack(param_1,1);
  switch(*(undefined4 *)(&DAT_010efc10 + *(int *)(in_ECX + 0x54) * 0x14)) {
  case 2:
    *(undefined4 *)(in_ECX + 0x4c) = *(undefined4 *)(in_ECX + 0x74);
    *(undefined4 *)(in_ECX + 0x48) = *(undefined4 *)(in_ECX + 0x74);
    return;
  case 3:
  case 4:
    *(undefined4 *)(in_ECX + 0x4c) = *(undefined4 *)(in_ECX + 0x70);
    *(undefined4 *)(in_ECX + 0x48) = *(undefined4 *)(in_ECX + 0x70);
    return;
  case 5:
    *(undefined4 *)(in_ECX + 0x4c) = *(undefined4 *)(in_ECX + 0x78);
    *(undefined4 *)(in_ECX + 0x48) = *(undefined4 *)(in_ECX + 0x78);
  }
  return;
}



// 004404c0  Obj_InitWithTypeTag

/* AI name (med): Zeroes fields, sets type tag 0x14 */

void Obj_InitWithTypeTag(void)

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



// 004404e0  w_memset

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



// 00440500  Init_ZeroFillStoreParam_00440500

/* AI guess (low): ResetAndStore_440500 - Calls reset helper, memsets, stores param
   AI guess (low): Obj_ResetAndStoreParam - Reset helper, memset, stores parameter
   AI name (med): tagged init helper, memset, stores parameter */

void Init_ZeroFillStoreParam_00440500(undefined4 *param_1,undefined4 param_2)

{
  Obj_InitWithTypeTag();
  w_memset();
  *param_1 = param_2;
  return;
}



// 00440530  Obj_InitFourDwords

/* AI guess (low): Obj_InitFourFields - Stores four dword parameters after reset helper
   AI name (med): Stores four dword parameters after reset helper */

void Obj_InitFourDwords(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4
                       ,undefined4 param_5)

{
  Obj_InitWithTypeTag();
  w_memset();
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  param_1[3] = param_5;
  return;
}



// 00440570  Wrap_StoreParamInvokeC

/* AI guess (low): Unk_CallAdfWithParam - helper call pair, purpose unclear
   AI guess (low): Obj_ResetThenInvokeHandleB - Scratch init then handle invoke, purpose unclear
   AI name (med): param-store init on temp, then invoke */

void Wrap_StoreParamInvokeC(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  Init_ZeroFillStoreParam_00440500(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// 004405a0  Wrap_ResolveAndInvokeVec4

/* AI guess (low): Wrap_ResolveAndDispatch - resolve helper then dispatch, no strings
   AI guess (low): Resource_ResolveAndInvoke - Resolve helper then dispatch on handle
   AI name (med): resolve helper then invoke with four-dword temp */

void Wrap_ResolveAndInvokeVec4(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_3c [20];
  undefined1 local_28 [40];
  
  Obj_InitFourDwords(local_28,0,0,0);
  puVar2 = local_3c;
  uVar1 = FUN_00b75ba6(param_1);
  Resource_InvokeChainForHandle(uVar1,puVar2);
  return;
}



// 004405e0  FinalLoading::ctor_dtor

void FinalLoading::ctor_dtor(void)

{
  LONG LVar1;
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  Xui_ApplyFlagsInit(in_ECX[0x1f],0xffffffff);
  Handle_ValidateAndFinalize(in_ECX[0x1f]);
  DAT_011e54f8 = 0;
  if (in_ECX[0x30] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(in_ECX[0x30] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(in_ECX[0x30] + -4,DAT_011e86d8);
    }
  }
  if (in_ECX[0x2f] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(in_ECX[0x2f] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(in_ECX[0x2f] + -4,DAT_011e86d8);
    }
  }
  if (in_ECX[0x2e] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(in_ECX[0x2e] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(in_ECX[0x2e] + -4,DAT_011e86d8);
    }
  }
  return;
}



// 00440690  FinalLoading::vf02

void FinalLoading::vf02(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int in_ECX;
  float10 fVar2;
  wchar_t *pwVar3;
  
  DAT_011e54f8 = in_ECX;
  SceneMgr_SetActiveView(in_ECX,1,0);
  if ((DAT_011b63f4 == 0) || ((DAT_0118f4d8 != '\0' && (DAT_011b63ec == '\0')))) {
    std::bad_alloc::ctor_dtor(L"my_team_RNA");
    pwVar3 = L"my_enemy_Lineage";
  }
  else {
    std::bad_alloc::ctor_dtor(L"my_team_Lineage");
    pwVar3 = L"my_enemy_RNA";
  }
  std::bad_alloc::ctor_dtor(pwVar3);
  Wrap_EntryLockedUpdate(L"SR_ContextHelp_Tips",&DAT_00f0d35c,in_ECX + 0x7c);
  fVar2 = (float10)Timer_GetPerfCounterSeconds();
  *(double *)(in_ECX + 0xb0) = (double)fVar2;
  *(undefined4 *)(in_ECX + 0x84) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x88) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x8c) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x90) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x94) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x98) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x9c) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0xa0) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0xa4) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0xa8) = 0xffffffff;
  if (DAT_0127905c != 0) {
    cVar1 = Tree_IsAncestorOf(DAT_0195417c);
    if (cVar1 == '\0') {
      cVar1 = Tree_IsAncestorOf(DAT_01954164);
      if (cVar1 == '\0') {
        cVar1 = Tree_IsAncestorOf(DAT_0195414c);
        if (cVar1 == '\0') goto LAB_00440831;
        if ((DAT_011b63f4 == 0) || ((DAT_0118f4d8 != '\0' && (DAT_011b63ec == '\0')))) {
          pwVar3 = L"Objective_txt_elimination_RNA";
        }
        else {
          pwVar3 = L"Objective_txt_elimination_Lineage";
        }
      }
      else if ((DAT_011b63f4 == 0) || ((DAT_0118f4d8 != '\0' && (DAT_011b63ec == '\0')))) {
        pwVar3 = L"Objective_txt_extraction_RNA";
      }
      else {
        pwVar3 = L"Objective_txt_extraction_Lineage";
      }
    }
    else if ((DAT_011b63f4 == 0) || ((DAT_0118f4d8 != '\0' && (DAT_011b63ec == '\0')))) {
      pwVar3 = L"Objective_txt_raid_RNA";
    }
    else {
      pwVar3 = L"Objective_txt_raid_Lineage";
    }
    std::bad_alloc::ctor_dtor(pwVar3);
  }
LAB_00440831:
  *(undefined1 *)(in_ECX + 0x74) = 0;
  SharedStr_Assign(L"_goal");
  Mgr_ResolveNamedEntryAndWalk(*(undefined4 *)(in_ECX + 0xb8),in_ECX + 0x58);
  Mgr_ResolveNamedEntryAndWalk(*(undefined4 *)(in_ECX + 0xbc),in_ECX + 0x60);
  Mgr_ResolveNamedEntryAndWalk(*(undefined4 *)(in_ECX + 0xc0),in_ECX + 100);
  *(undefined4 *)(in_ECX + 0x78) = 0;
  CXUIBaseScene::vf02(param_1,param_2);
  return;
}



// 004408a0  Loadout_PickUniqueItem

/* WARNING: Removing unreachable block (ram,0x00440d4d) */
/* WARNING: Removing unreachable block (ram,0x00440d5b) */
/* AI name (med): Random pick avoiding repeats; sniperrifle/dwarf4/economy1 strings */

void Loadout_PickUniqueItem(void)

{
  wchar_t wVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  wchar_t *pwVar6;
  int in_ECX;
  int *piVar7;
  wchar_t *pwVar8;
  wchar_t *pwVar9;
  bool bVar10;
  float10 fVar11;
  undefined *puVar12;
  undefined1 auStack_12 [6];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2be68;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  fVar11 = (float10)Timer_GetPerfCounterSeconds(DAT_01106d90 ^ (uint)(auStack_12 + -0xe));
  *(double *)(in_ECX + 0xb0) = (double)fVar11;
  do {
    iVar3 = Rand_NextWord();
    iVar3 = iVar3 % 0x49;
    iVar4 = 0;
    piVar7 = (int *)(in_ECX + 0x84);
    do {
      if (*piVar7 == iVar3) {
        iVar3 = -1;
      }
      if (*piVar7 == -1) {
        *(int *)(in_ECX + 0x84 + iVar4 * 4) = iVar3;
        break;
      }
      iVar4 = iVar4 + 1;
      piVar7 = piVar7 + 1;
    } while (iVar4 < 10);
  } while (iVar3 == -1);
  Xui_FindNamedEntryChecked
            (*(undefined4 *)(in_ECX + 0x7c),(&PTR_u_sniperrifle1_010f0148)[iVar3],
             (undefined4 *)(in_ECX + 0x80));
  cVar2 = DAT_01268cf8;
  local_4 = 0;
  uVar5 = Obj_ReleaseLookupEntry(*(undefined4 *)(in_ECX + 0x80));
  std::bad_alloc::ctor_dtor(uVar5);
  if (cVar2 == '\x06') {
    pwVar6 = (wchar_t *)(&PTR_u_sniperrifle1_010f0148)[iVar3];
    pwVar8 = L"dwarf4";
    pwVar9 = pwVar6;
    do {
      wVar1 = *pwVar9;
      bVar10 = (ushort)wVar1 < (ushort)*pwVar8;
      if (wVar1 != *pwVar8) {
LAB_0044099d:
        iVar3 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
        goto LAB_004409a2;
      }
      if (wVar1 == L'\0') break;
      wVar1 = pwVar9[1];
      bVar10 = (ushort)wVar1 < (ushort)pwVar8[1];
      if (wVar1 != pwVar8[1]) goto LAB_0044099d;
      pwVar9 = pwVar9 + 2;
      pwVar8 = pwVar8 + 2;
    } while (wVar1 != L'\0');
    iVar3 = 0;
LAB_004409a2:
    if (iVar3 == 0) {
      puVar12 = &DAT_00f15130;
    }
    else {
      pwVar8 = L"economy1";
      pwVar9 = pwVar6;
      do {
        wVar1 = *pwVar9;
        bVar10 = (ushort)wVar1 < (ushort)*pwVar8;
        if (wVar1 != *pwVar8) {
LAB_004409dd:
          iVar3 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
          goto LAB_004409e2;
        }
        if (wVar1 == L'\0') break;
        wVar1 = pwVar9[1];
        bVar10 = (ushort)wVar1 < (ushort)pwVar8[1];
        if (wVar1 != pwVar8[1]) goto LAB_004409dd;
        pwVar9 = pwVar9 + 2;
        pwVar8 = pwVar8 + 2;
      } while (wVar1 != L'\0');
      iVar3 = 0;
LAB_004409e2:
      if (iVar3 == 0) {
        puVar12 = &DAT_00f150a0;
      }
      else {
        pwVar8 = L"enhancedvision2";
        pwVar9 = pwVar6;
        do {
          wVar1 = *pwVar9;
          bVar10 = (ushort)wVar1 < (ushort)*pwVar8;
          if (wVar1 != *pwVar8) {
LAB_00440a1d:
            iVar3 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
            goto LAB_00440a22;
          }
          if (wVar1 == L'\0') break;
          wVar1 = pwVar9[1];
          bVar10 = (ushort)wVar1 < (ushort)pwVar8[1];
          if (wVar1 != pwVar8[1]) goto LAB_00440a1d;
          pwVar9 = pwVar9 + 2;
          pwVar8 = pwVar8 + 2;
        } while (wVar1 != L'\0');
        iVar3 = 0;
LAB_00440a22:
        if (iVar3 == 0) {
          puVar12 = &DAT_00f15048;
        }
        else {
          pwVar8 = L"gameplaytips3";
          pwVar9 = pwVar6;
          do {
            wVar1 = *pwVar9;
            bVar10 = (ushort)wVar1 < (ushort)*pwVar8;
            if (wVar1 != *pwVar8) {
LAB_00440a5d:
              iVar3 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
              goto LAB_00440a62;
            }
            if (wVar1 == L'\0') break;
            wVar1 = pwVar9[1];
            bVar10 = (ushort)wVar1 < (ushort)pwVar8[1];
            if (wVar1 != pwVar8[1]) goto LAB_00440a5d;
            pwVar9 = pwVar9 + 2;
            pwVar8 = pwVar8 + 2;
          } while (wVar1 != L'\0');
          iVar3 = 0;
LAB_00440a62:
          if (iVar3 == 0) {
            puVar12 = &DAT_00f14fd0;
          }
          else {
            pwVar8 = L"gametypes1";
            pwVar9 = pwVar6;
            do {
              wVar1 = *pwVar9;
              bVar10 = (ushort)wVar1 < (ushort)*pwVar8;
              if (wVar1 != *pwVar8) {
LAB_00440a9d:
                iVar3 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                goto LAB_00440aa2;
              }
              if (wVar1 == L'\0') break;
              wVar1 = pwVar9[1];
              bVar10 = (ushort)wVar1 < (ushort)pwVar8[1];
              if (wVar1 != pwVar8[1]) goto LAB_00440a9d;
              pwVar9 = pwVar9 + 2;
              pwVar8 = pwVar8 + 2;
            } while (wVar1 != L'\0');
            iVar3 = 0;
LAB_00440aa2:
            if (iVar3 == 0) {
              puVar12 = &DAT_00f14f48;
            }
            else {
              pwVar8 = L"gametype2";
              pwVar9 = pwVar6;
              do {
                wVar1 = *pwVar9;
                bVar10 = (ushort)wVar1 < (ushort)*pwVar8;
                if (wVar1 != *pwVar8) {
LAB_00440add:
                  iVar3 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                  goto LAB_00440ae2;
                }
                if (wVar1 == L'\0') break;
                wVar1 = pwVar9[1];
                bVar10 = (ushort)wVar1 < (ushort)pwVar8[1];
                if (wVar1 != pwVar8[1]) goto LAB_00440add;
                pwVar9 = pwVar9 + 2;
                pwVar8 = pwVar8 + 2;
              } while (wVar1 != L'\0');
              iVar3 = 0;
LAB_00440ae2:
              if (iVar3 == 0) {
                puVar12 = &DAT_00f14ea8;
              }
              else {
                pwVar8 = L"gametypes3";
                pwVar9 = pwVar6;
                do {
                  wVar1 = *pwVar9;
                  bVar10 = (ushort)wVar1 < (ushort)*pwVar8;
                  if (wVar1 != *pwVar8) {
LAB_00440b1d:
                    iVar3 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                    goto LAB_00440b22;
                  }
                  if (wVar1 == L'\0') break;
                  wVar1 = pwVar9[1];
                  bVar10 = (ushort)wVar1 < (ushort)pwVar8[1];
                  if (wVar1 != pwVar8[1]) goto LAB_00440b1d;
                  pwVar9 = pwVar9 + 2;
                  pwVar8 = pwVar8 + 2;
                } while (wVar1 != L'\0');
                iVar3 = 0;
LAB_00440b22:
                if (iVar3 == 0) {
                  puVar12 = &DAT_00f14e28;
                }
                else {
                  pwVar8 = L"gust2";
                  pwVar9 = pwVar6;
                  do {
                    wVar1 = *pwVar9;
                    bVar10 = (ushort)wVar1 < (ushort)*pwVar8;
                    if (wVar1 != *pwVar8) {
LAB_00440b5d:
                      iVar3 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                      goto LAB_00440b62;
                    }
                    if (wVar1 == L'\0') break;
                    wVar1 = pwVar9[1];
                    bVar10 = (ushort)wVar1 < (ushort)pwVar8[1];
                    if (wVar1 != pwVar8[1]) goto LAB_00440b5d;
                    pwVar9 = pwVar9 + 2;
                    pwVar8 = pwVar8 + 2;
                  } while (wVar1 != L'\0');
                  iVar3 = 0;
LAB_00440b62:
                  if (iVar3 == 0) {
                    puVar12 = &DAT_00f14db8;
                  }
                  else {
                    pwVar8 = L"gust3";
                    pwVar9 = pwVar6;
                    do {
                      wVar1 = *pwVar9;
                      bVar10 = (ushort)wVar1 < (ushort)*pwVar8;
                      if (wVar1 != *pwVar8) {
LAB_00440b9d:
                        iVar3 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                        goto LAB_00440ba2;
                      }
                      if (wVar1 == L'\0') break;
                      wVar1 = pwVar9[1];
                      bVar10 = (ushort)wVar1 < (ushort)pwVar8[1];
                      if (wVar1 != pwVar8[1]) goto LAB_00440b9d;
                      pwVar9 = pwVar9 + 2;
                      pwVar8 = pwVar8 + 2;
                    } while (wVar1 != L'\0');
                    iVar3 = 0;
LAB_00440ba2:
                    if (iVar3 == 0) {
                      puVar12 = &DAT_00f14d60;
                    }
                    else {
                      pwVar8 = L"human1";
                      pwVar9 = pwVar6;
                      do {
                        wVar1 = *pwVar9;
                        bVar10 = (ushort)wVar1 < (ushort)*pwVar8;
                        if (wVar1 != *pwVar8) {
LAB_00440bdd:
                          iVar3 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                          goto LAB_00440be2;
                        }
                        if (wVar1 == L'\0') break;
                        wVar1 = pwVar9[1];
                        bVar10 = (ushort)wVar1 < (ushort)pwVar8[1];
                        if (wVar1 != pwVar8[1]) goto LAB_00440bdd;
                        pwVar9 = pwVar9 + 2;
                        pwVar8 = pwVar8 + 2;
                      } while (wVar1 != L'\0');
                      iVar3 = 0;
LAB_00440be2:
                      if (iVar3 == 0) {
                        puVar12 = &DAT_00f14d08;
                      }
                      else {
                        pwVar8 = L"human2";
                        pwVar9 = pwVar6;
                        do {
                          wVar1 = *pwVar9;
                          bVar10 = (ushort)wVar1 < (ushort)*pwVar8;
                          if (wVar1 != *pwVar8) {
LAB_00440c1d:
                            iVar3 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                            goto LAB_00440c22;
                          }
                          if (wVar1 == L'\0') break;
                          wVar1 = pwVar9[1];
                          bVar10 = (ushort)wVar1 < (ushort)pwVar8[1];
                          if (wVar1 != pwVar8[1]) goto LAB_00440c1d;
                          pwVar9 = pwVar9 + 2;
                          pwVar8 = pwVar8 + 2;
                        } while (wVar1 != L'\0');
                        iVar3 = 0;
LAB_00440c22:
                        if (iVar3 == 0) {
                          puVar12 = &DAT_00f14ca8;
                        }
                        else {
                          pwVar8 = L"karma2";
                          pwVar9 = pwVar6;
                          do {
                            wVar1 = *pwVar9;
                            bVar10 = (ushort)wVar1 < (ushort)*pwVar8;
                            if (wVar1 != *pwVar8) {
LAB_00440c5d:
                              iVar3 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                              goto LAB_00440c62;
                            }
                            if (wVar1 == L'\0') break;
                            wVar1 = pwVar9[1];
                            bVar10 = (ushort)wVar1 < (ushort)pwVar8[1];
                            if (wVar1 != pwVar8[1]) goto LAB_00440c5d;
                            pwVar9 = pwVar9 + 2;
                            pwVar8 = pwVar8 + 2;
                          } while (wVar1 != L'\0');
                          iVar3 = 0;
LAB_00440c62:
                          if (iVar3 == 0) {
                            puVar12 = &DAT_00f14c58;
                          }
                          else {
                            pwVar8 = L"quickcasting1";
                            pwVar9 = pwVar6;
                            do {
                              wVar1 = *pwVar9;
                              bVar10 = (ushort)wVar1 < (ushort)*pwVar8;
                              if (wVar1 != *pwVar8) {
LAB_00440c9d:
                                iVar3 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                                goto LAB_00440ca2;
                              }
                              if (wVar1 == L'\0') break;
                              wVar1 = pwVar9[1];
                              bVar10 = (ushort)wVar1 < (ushort)pwVar8[1];
                              if (wVar1 != pwVar8[1]) goto LAB_00440c9d;
                              pwVar9 = pwVar9 + 2;
                              pwVar8 = pwVar8 + 2;
                            } while (wVar1 != L'\0');
                            iVar3 = 0;
LAB_00440ca2:
                            if (iVar3 == 0) {
                              puVar12 = &DAT_00f14be0;
                            }
                            else {
                              pwVar8 = L"strangle1";
                              pwVar9 = pwVar6;
                              do {
                                wVar1 = *pwVar9;
                                bVar10 = (ushort)wVar1 < (ushort)*pwVar8;
                                if (wVar1 != *pwVar8) {
LAB_00440cdd:
                                  iVar3 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                                  goto LAB_00440ce2;
                                }
                                if (wVar1 == L'\0') break;
                                wVar1 = pwVar9[1];
                                bVar10 = (ushort)wVar1 < (ushort)pwVar8[1];
                                if (wVar1 != pwVar8[1]) goto LAB_00440cdd;
                                pwVar9 = pwVar9 + 2;
                                pwVar8 = pwVar8 + 2;
                              } while (wVar1 != L'\0');
                              iVar3 = 0;
LAB_00440ce2:
                              if (iVar3 == 0) {
                                puVar12 = &DAT_00f14b58;
                              }
                              else {
                                pwVar9 = L"strangle3";
                                do {
                                  wVar1 = *pwVar6;
                                  bVar10 = (ushort)wVar1 < (ushort)*pwVar9;
                                  if (wVar1 != *pwVar9) {
LAB_00440d1a:
                                    iVar3 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                                    goto LAB_00440d1f;
                                  }
                                  if (wVar1 == L'\0') break;
                                  wVar1 = pwVar6[1];
                                  bVar10 = (ushort)wVar1 < (ushort)pwVar9[1];
                                  if (wVar1 != pwVar9[1]) goto LAB_00440d1a;
                                  pwVar6 = pwVar6 + 2;
                                  pwVar9 = pwVar9 + 2;
                                } while (wVar1 != L'\0');
                                iVar3 = 0;
LAB_00440d1f:
                                if (iVar3 != 0) goto LAB_00440d31;
                                puVar12 = &DAT_00f14b00;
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
      }
    }
    std::bad_alloc::ctor_dtor(puVar12);
  }
LAB_00440d31:
  Wrap_ResolveAndInvokeVec4(*(undefined4 *)(in_ECX + 0x58));
  ExceptionList = local_c;
  return;
}



// 00440d90  FinalLoading::vf07

void FinalLoading::vf07(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  float10 fVar3;
  
  *(int *)(in_ECX + 0x78) = *(int *)(in_ECX + 0x78) + 1;
  if (5 < *(int *)(in_ECX + 0x78)) {
    iVar2 = Mgr_ResolveNamedEntryAndWalk(DAT_011dcfe4,(undefined4 *)(in_ECX + 0x6c));
    if (iVar2 == 0) {
      Wrap_StoreParamInvokeC(*(undefined4 *)(in_ECX + 0x6c));
    }
    iVar2 = Mgr_ResolveNamedEntryAndWalk(DAT_011e18b0,(undefined4 *)(in_ECX + 0x70));
    if (iVar2 == 0) {
      Wrap_StoreParamInvokeC(*(undefined4 *)(in_ECX + 0x70));
    }
    Wrap_StoreParamInvokeC(*(undefined4 *)(in_ECX + 0x58));
    if (DAT_0127905c != 0) {
      cVar1 = Tree_IsAncestorOf(DAT_0195414c);
      if ((cVar1 != '\0') && (*(char *)(in_ECX + 0x74) == '\0')) {
        *(undefined1 *)(in_ECX + 0x74) = 1;
        Wrap_ResolveAndInvokeVec4(*(undefined4 *)(in_ECX + 0x58));
      }
    }
    Wrap_StoreParamInvokeC(*(undefined4 *)(in_ECX + 0x60));
    Wrap_StoreParamInvokeC(*(undefined4 *)(in_ECX + 100));
  }
  fVar3 = (float10)Timer_GetPerfCounterSeconds();
  if ((float10)10.0 < fVar3 - (float10)*(double *)(in_ECX + 0xb0)) {
    Loadout_PickUniqueItem();
  }
  CSRMainMenu::vf07(param_1,param_2);
  return;
}



// 00440f00  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(undefined4 param_1)

{
  int iVar1;
  undefined **local_c [3];
  
  iVar1 = Mem_AllocWithTlsHeap(param_1,DAT_011e86d8);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f02e4,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 00440f50  Struct_InitHeader0x14

/* AI name (med): zeroes fields, stores size 0x14 and owner */

void Struct_InitHeader0x14(void)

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



// 00440f70  w_memset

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



// 00440f90  Init_ZeroFillOnly_00440f90

/* AI guess (low): Class_ResetViaBaseD - base reset then memset
   AI guess (low): Struct_ZeroAfterBaseInitD - Base reset then memset
   AI name (med): header init then memset, no store */

void Init_ZeroFillOnly_00440f90(void)

{
  Struct_InitHeader0x14();
  w_memset();
  return;
}



// 00440fb0  Init_ClearBlock

/* AI name (med): calls helper then memset, no store */

void Init_ClearBlock(void)

{
  Struct_InitHeader0x14();
  w_memset();
  return;
}



// 00440fd0  Init_ClearStoreValueC

/* AI name (med): clear-then-store pattern, sibling init */

void Init_ClearStoreValueC(undefined4 *param_1,undefined4 param_2)

{
  Struct_InitHeader0x14();
  w_memset();
  *param_1 = param_2;
  return;
}



// 00441030  InitSlot_ZeroClear

/* AI name (med): calls helper, memset, zeroes pointer slot */

void InitSlot_ZeroClear(undefined4 *param_1)

{
  Struct_InitHeader0x14();
  w_memset();
  *param_1 = 0;
  return;
}



// 00441060  Reset_InitAndZeroValue

/* AI name (med): init call, memset, zeroes output pointer */

void Reset_InitAndZeroValue(undefined4 *param_1)

{
  Struct_InitHeader0x14();
  w_memset();
  *param_1 = 0;
  return;
}



// 00441090  Obj_ResetState

/* AI name (med): calls reset helper and memset */

void Obj_ResetState(void)

{
  Struct_InitHeader0x14();
  w_memset();
  return;
}



// 004410b0  Struct_ClearAndSetDword

/* AI name (med): Helper call, memset, stores dword */

void Struct_ClearAndSetDword(undefined4 *param_1,undefined4 param_2)

{
  Struct_InitHeader0x14();
  w_memset();
  *param_1 = param_2;
  return;
}



// 004410e0  Struct_ZeroInitSetFirst

/* AI guess (low): Class_InitZeroAndSet - zero-fills struct then stores one value
   AI name (med): Zero-fills struct then stores one value */

void Struct_ZeroInitSetFirst(undefined4 *param_1,undefined4 param_2)

{
  Struct_InitHeader0x14();
  w_memset();
  *param_1 = param_2;
  return;
}



// 00441110  Obj_ResetAndStore_3

/* AI name (med): Calls reset helper, memsets, stores parameter */

void Obj_ResetAndStore_3(undefined4 *param_1,undefined4 param_2)

{
  Struct_InitHeader0x14();
  w_memset();
  *param_1 = param_2;
  return;
}



// 00441140  Init_ZeroFillOnly_00441140

/* AI guess (low): Class_ResetViaBaseE - base reset then memset
   AI guess (low): Struct_ZeroAfterBaseInitE - Base reset then memset
   AI name (med): header init then memset, no store */

void Init_ZeroFillOnly_00441140(void)

{
  Struct_InitHeader0x14();
  w_memset();
  return;
}



// 00441160  Struct_InitWithDwordFieldB

/* AI name (med): memset then stores dword value */

void Struct_InitWithDwordFieldB(undefined4 *param_1,undefined4 param_2)

{
  Struct_InitHeader0x14();
  w_memset();
  *param_1 = param_2;
  return;
}



// 00441190  Vec3_InitDefaultsNegOne

/* AI guess (low): Class_InitVec3Default - zero-fills then stores 3 values and -1.0f
   AI name (med): Zero-fills, stores three values and -1.0f */

void Vec3_InitDefaultsNegOne
               (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  Struct_InitHeader0x14();
  w_memset();
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  param_1[4] = 0xbf800000;
  return;
}



// 004411e0  Init_Vec4Struct

/* AI name (med): zeroes buffer, stores four params */

void Init_Vec4Struct(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                    undefined4 param_5)

{
  Struct_InitHeader0x14();
  w_memset();
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  param_1[3] = param_5;
  return;
}



// 00441220  Query_MaskedBoolByAncestors

/* AI guess (low): Unk_QueryBoolFromHandle - queries handle, returns masked boolean result
   AI guess (low): Query_GetMaskedBoolByHandle - Handle query, returns masked boolean result
   AI name (med): ancestor-visit helper, masked boolean result */

uint Query_MaskedBoolByAncestors(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 *puVar3;
  uint local_18;
  undefined1 local_14 [20];
  
  InitSlot_ZeroClear(&local_18);
  puVar3 = local_14;
  uVar1 = FUN_00b75ba6(param_1);
  iVar2 = Tree_VisitAncestorsCallback(uVar1,puVar3);
  return (iVar2 < 0) - 1 & local_18;
}



// 00441260  Wrap_SetValueAndInvoke

/* AI guess (low): Unk_TextTempCall_00441260 - Helper with local buffer, then text lookup call
   AI guess (low): Resource_SetValueAndInvoke - Stores param in temp then handle invoke
   AI name (med): init then store param on temp, then handle invoke */

void Wrap_SetValueAndInvoke(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  Reset_InitAndZeroValue(&local_18);
  puVar2 = local_14;
  local_18 = param_2;
  uVar1 = FUN_00b75ba6(param_1);
  Resource_InvokeChainForHandle(uVar1,puVar2);
  return;
}



// 004412a0  Query_GetPairOrErrorB

/* AI guess (low): GetPairFromEntry - Helper fills two outputs, error code on failure
   AI name (med): Fills two outputs, error code on failure */

int Query_GetPairOrErrorB(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [8];
  int local_c;
  
  Init_ZeroFillOnly_00440f90(&local_1c);
  iVar1 = Resource_InvokeChainForHandle(param_1,local_14);
  if (-1 < iVar1) {
    if (local_c == 0) {
      return -0x7fcfffef;
    }
    *param_2 = local_1c;
    *param_3 = local_18;
    iVar1 = 0;
  }
  return iVar1;
}



// 00441300  Query_GetValueByHandle

/* AI guess (low): Util_GetQueryValue - Helper calls then returns local value
   AI guess (low): Query_GetValueByHandle - Helper calls then returns local value
   AI name (med): clear block, handle invoke, returns value */

undefined4 Query_GetValueByHandle(undefined4 param_1)

{
  undefined4 local_18;
  undefined1 local_14 [20];
  
  Init_ClearBlock(&local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return local_18;
}



// 00441330  Wrap_ClearStoreInvokeC

/* AI guess (low): Wrap_QueryThenRelease - Calls query helper then release helper
   AI guess (low): Query_InitAndInvokeHandle - Query helper then release helper on handle
   AI name (med): clear-store init on temp, then invoke */

void Wrap_ClearStoreInvokeC(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  Init_ClearStoreValueC(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// 00441360  Xui_ForwardHeaderToTreeWalk

/* AI guess (low): Xui_SetValueFromHelper - Gets helper value then forwards to Xui setter
   AI guess (low): Xui_ForwardValueToSetter - Gets helper value then forwards to setter
   AI name (med): header value passed to handle refcount walk */

void Xui_ForwardHeaderToTreeWalk(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = Struct_InitHeader0x14();
  Tree_RefcountWalkByHandle(param_1,uVar1);
  return;
}



// 00441380  Query_GetValueWithOutParam

/* AI guess (low): Unk_GetViaOutParam - Out-param helper call, returns value
   AI name (med): Out-param helper call, optional out store, returns value */

undefined4 Query_GetValueWithOutParam(undefined4 param_1)

{
  undefined4 *unaff_ESI;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  Obj_ResetState(&local_1c);
  Resource_InvokeChainForHandle(param_1,local_14);
  if (unaff_ESI != (undefined4 *)0x0) {
    *unaff_ESI = local_18;
  }
  return local_1c;
}



// 004413c0  Wrap_ClearSetDwordInvoke

/* AI guess (low): Unk_ScratchCall_004413c0 - scratch object then generic helper call
   AI guess (low): Resource_InvokeWithScratch - Scratch object then generic helper call
   AI name (med): clear-set-dword on temp, then invoke */

void Wrap_ClearSetDwordInvoke(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  Struct_ClearAndSetDword(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// 004413f0  Lookup_GetValueByHandle

/* AI guess (low): Lookup_GetValueByKey - lookup helper then returns resolved value
   AI guess (low): Lookup_GetValueByHandle - Lookup helper then returns resolved value
   AI name (med): zero-init-set-first, handle lookup, returns value */

undefined4 Lookup_GetValueByHandle(undefined4 param_1)

{
  undefined1 local_1c [4];
  undefined4 local_18;
  undefined1 local_14 [20];
  
  Struct_ZeroInitSetFirst(local_1c);
  Resource_InvokeChainForHandle(param_1,local_14);
  return local_18;
}



// 00441420  Query_GetClampedIntZero

/* AI guess (low): Unk_GetClampedNonNeg - Returns helper result clamped to zero if negative
   AI name (med): Helper result clamped to zero when negative */

int Query_GetClampedIntZero(undefined4 param_1)

{
  int iVar1;
  undefined1 local_1c [4];
  int local_18;
  undefined1 local_14 [20];
  
  Obj_ResetAndStore_3(local_1c,0);
  iVar1 = Resource_InvokeChainForHandle(param_1,local_14);
  if ((iVar1 < 0) || (local_18 < 0)) {
    local_18 = 0;
  }
  return local_18;
}



// 00441460  Query_ReadClampedIntOne

/* AI guess (low): Unk_ReadClampedInt - reads value and clamps negatives to zero
   AI name (med): Reads value and clamps negatives to zero */

int Query_ReadClampedIntOne(undefined4 param_1)

{
  int iVar1;
  undefined1 local_1c [4];
  int local_18;
  undefined1 local_14 [20];
  
  Obj_ResetAndStore_3(local_1c,1);
  iVar1 = Resource_InvokeChainForHandle(param_1,local_14);
  if ((iVar1 < 0) || (local_18 < 0)) {
    local_18 = 0;
  }
  return local_18;
}



// 004414a0  Query_GetValueOrMinusOne

/* AI guess (low): Xui_QueryValueOrMinusOne - Query helper; returns -1 on failure
   AI name (med): Query helper returns -1 on failure */

undefined4 Query_GetValueOrMinusOne(undefined4 param_1)

{
  int iVar1;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  Init_ZeroFillOnly_00441140(&local_18);
  iVar1 = Resource_InvokeChainForHandle(param_1,local_14);
  if (iVar1 < 0) {
    return 0xffffffff;
  }
  return local_18;
}



// 004414e0  Wrap_DwordFieldInvokeB

/* AI guess (low): Xui_QueryAfterSetupC - Initializes helper then queries XUI object
   AI guess (low): Struct_InitAndInvokeHandle - Initializes helper then invokes handle
   AI name (med): dword-field init on temp, then invoke */

void Wrap_DwordFieldInvokeB(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  Struct_InitWithDwordFieldB(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// 00441510  Wrap_Vec4LookupConvert

/* AI guess (low): Wrap_LookupThenConvert - init helper then lookup and conversion call
   AI guess (low): Resource_ConvertLookupResult - Init helper, lookup, then conversion call
   AI name (med): vec4 init, handle lookup, then conversion call */

void Wrap_Vec4LookupConvert(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_3c [20];
  undefined1 local_28 [40];
  
  Init_Vec4Struct(local_28,0,0,0);
  puVar2 = local_3c;
  uVar1 = FUN_00b75ba6(param_1);
  Resource_InvokeChainForHandle(uVar1,puVar2);
  return;
}



// 00441550  Query_ReadFloatByHandle

/* AI guess (low): Unk_QueryValueFromHandle - queries handle, returns value from local
   AI guess (low): Query_ReadFloatByHandle - Queries handle, returns value from local
   AI name (med): Vec3 default init, handle query, returns local */

undefined4 Query_ReadFloatByHandle(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_3c [20];
  undefined1 local_28 [12];
  undefined4 local_1c;
  
  Vec3_InitDefaultsNegOne(local_28);
  puVar2 = local_3c;
  uVar1 = FUN_00b75ba6(param_1);
  Resource_InvokeChainForHandle(uVar1,puVar2);
  return local_1c;
}



// 00441590  Range_IsIndexInSpan

/* AI name (med): Checks index lies inside start+count span */

undefined4 Range_IsIndexInSpan(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = Query_GetValueOrMinusOne();
  iVar2 = Query_ReadClampedIntOne();
  if ((((param_1 < 0) || (iVar1 < 0)) || (iVar2 < 1)) ||
     ((param_1 < iVar1 || (iVar2 + iVar1 <= param_1)))) {
    return 0;
  }
  return 1;
}



// 004415d0  Probe_TryPrimaryThenSecondary

/* AI guess (low): Unk_TryInitChain_004415D0 - Tries primary init, falls back to second init
   AI guess (low): Probe_TryPrimaryThenSecondary - Tries primary init, falls back to second init
   AI name (med): primary init, falls back to second on failure */

int Probe_TryPrimaryThenSecondary(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = Wrap_ClearSetDwordInvoke();
  if ((iVar1 < 0) || (iVar2 = Range_IsIndexInSpan(), iVar2 != 0)) {
    return iVar1;
  }
  iVar1 = Wrap_DwordFieldInvokeB();
  return iVar1;
}



// 00441650  Netlib::Moniker::ctor_dtor

void Netlib::Moniker::ctor_dtor(undefined4 *param_1)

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
  return;
}



// 004416a0  CStats::vf02

undefined4 CStats::vf02(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int in_ECX;
  uint uVar4;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined1 local_40 [20];
  undefined *local_2c [4];
  undefined *local_1c;
  undefined2 *local_18;
  undefined *local_14;
  undefined *local_10;
  undefined *local_c;
  undefined *local_8;
  undefined *local_4;
  
  DAT_011e5708 = in_ECX;
  *(undefined1 *)(in_ECX + 0x24) = 1;
  *(undefined1 *)(in_ECX + 0x15a2) = 0;
  SceneMgr_SetActiveView(DAT_011e5708,1,0);
  Mgr_ResolveNamedEntryAndWalk(L"Spinner_StatDetails",(undefined4 *)(in_ECX + 0x15a8));
  Mgr_ResolveNamedEntryAndWalk(L"Column_Headers_Count",in_ECX + 0x15ac);
  Mgr_ResolveNamedEntryAndWalk(L"Column_Headers_Money",in_ECX + 0x15b0);
  Mgr_ResolveNamedEntryAndWalk(L"text_GameTimer",in_ECX + 0x15b8);
  Mgr_ResolveNamedEntryAndWalk(L"text_GameScore",in_ECX + 0x15c0);
  Mgr_ResolveNamedEntryAndWalk(L"message_log",in_ECX + 0x15c8);
  Mgr_ResolveNamedEntryAndWalk(L"UploadingTextGroup",in_ECX + 0x15d0);
  puVar1 = (undefined4 *)(in_ECX + 0x15d4);
  Mgr_ResolveNamedEntryAndWalk(L"UploadingText",puVar1);
  puVar2 = (undefined4 *)(in_ECX + 0x15bc);
  Mgr_ResolveNamedEntryAndWalk(L"text_GameType",puVar2);
  Mgr_ResolveNamedEntryAndWalk(L"TeamsList",in_ECX + 0x15c4);
  Mgr_ResolveNamedEntryAndWalk(L"XboxBackButton",in_ECX + 0x15b4);
  Mgr_ResolveNamedEntryAndWalk(L"XboxLTButton",in_ECX + 0x15d8);
  Mgr_ResolveNamedEntryAndWalk(L"XboxRTButton",in_ECX + 0x15dc);
  *(undefined4 *)(in_ECX + 0x48) = *(undefined4 *)(in_ECX + 0x15a8);
  *(undefined1 *)(in_ECX + 0x26) = 1;
  *(undefined1 *)(in_ECX + 0x15a0) = 0;
  Wrap_ClearStoreInvokeC(*(undefined4 *)(in_ECX + 0x15b4));
  Wrap_ClearStoreInvokeC(*(undefined4 *)(in_ECX + 0x15c0));
  Handle_LookupAndSetSize(*puVar2,0x433e0000,0x420c0000);
  local_4c = 0x43d80000;
  local_48 = 0x42980000;
  local_44 = 0;
  Xui_SetPropertyChecked(*puVar2,&local_4c);
  Wrap_ClearStoreInvokeC(*(undefined4 *)(in_ECX + 0x15c8));
  if (DAT_011b63e8 == '\0') {
    Wrap_ClearStoreInvokeC(*(undefined4 *)(in_ECX + 0x15d0));
  }
  Wrap_ClearStoreInvokeC(*(undefined4 *)(in_ECX + 0x15ac));
  Wrap_ClearStoreInvokeC(*(undefined4 *)(in_ECX + 0x15b0));
  uVar3 = CXUIBaseScene::vf02(param_1,param_2);
  uVar4 = (uint)DAT_01268cf8;
  local_2c[0] = &DAT_00f15bb0;
  local_2c[1] = &DAT_00f15c78;
  local_2c[2] = &DAT_00f15ad8;
  local_2c[3] = &DAT_00f159e0;
  local_1c = &DAT_00f158f0;
  local_18 = &DAT_00f0d35c;
  local_14 = &DAT_00f15888;
  local_10 = &DAT_00f15808;
  local_c = &DAT_00f157c0;
  local_8 = &DAT_00f15780;
  local_4 = &DAT_00f15c78;
  param_2 = 0;
  Variant_ZeroTypeAndValue(local_40);
  FUN_00b75693(*puVar1,L"TextStyle",&param_2);
  Variant_SetTypeThreeValue(local_40,0x1000);
  Handle_ResolveAndWrite(*puVar1,param_2,0,local_40);
  Xui_ForwardToBf02Checked(*puVar1,local_2c[uVar4]);
  Variant_ResetHandle(local_40);
  Mgr_ResolveNamedEntryAndWalk(L"XboxToggleCashEarned",in_ECX + 0x18);
  return uVar3;
}



// 00441980  CStats::vf0D

void CStats::vf0D(undefined4 param_1,undefined4 param_2)

{
  undefined *puVar1;
  int iVar2;
  int in_ECX;
  
  iVar2 = Query_GetValueWithOutParam(*(undefined4 *)(in_ECX + 0x15a8));
  puVar1 = (&PTR_u_summary_010f0288)[iVar2];
  Xui_SetRangeChecked(*(undefined4 *)(in_ECX + 0x15ac),puVar1,puVar1,puVar1);
  Xui_SetRangeChecked(*(undefined4 *)(in_ECX + 0x15b0),puVar1,puVar1,puVar1);
  Probe_TryPrimaryThenSecondary();
  CSRLogo::vf0D(param_1,param_2);
  return;
}



// 004419e0  CStats::vf0C

undefined4 CStats::vf0C(int *param_1,int *param_2)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*param_1 == 1) {
    if (*(char *)(in_ECX + 0x15a4) != '\0') {
      Wrap_ErrCode4();
    }
    *param_2 = 1;
  }
  else if (*param_2 == 0) {
    uVar1 = CSRNullScreen::vf0C();
    return uVar1;
  }
  return 0;
}



// 00441a20  Scene_HandleMessage

/* AI name (med): switch on message ids 0x5806/0x5807/0x5812/0x5813 */

undefined4 Scene_HandleMessage(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  switch(param_1) {
  case 0x5806:
    iVar1 = Query_GetValueWithOutParam(*(undefined4 *)(in_ECX + 0x15a8));
    if (iVar1 + -1 < 0) {
      Query_GetClampedIntZero(*(undefined4 *)(in_ECX + 0x15a8));
    }
    Probe_TryPrimaryThenSecondary();
switchD_00441a3d_caseD_5812:
    return 1;
  case 0x5807:
    Query_GetValueWithOutParam(*(undefined4 *)(in_ECX + 0x15a8));
    Query_GetClampedIntZero(*(undefined4 *)(in_ECX + 0x15a8));
    Probe_TryPrimaryThenSecondary();
    return 1;
  default:
    return 0;
  case 0x5812:
  case 0x5813:
    goto switchD_00441a3d_caseD_5812;
  }
}



// 00441b80  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  int iVar1;
  undefined4 *in_ECX;
  undefined **local_c [3];
  
  in_ECX[1] = 0;
  in_ECX[3] = 0;
  *in_ECX = CStatsList::vftable;
  in_ECX[2] = 0;
  iVar1 = Mem_AllocWithTlsHeap(0x1a700,DAT_011e86d8);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f02e4,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  in_ECX[3] = iVar1;
  return;
}



// 00441bf0  CStatsList::vf01

undefined4 CStatsList::vf01(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int *in_ECX;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 == 0x13) {
    uVar3 = (**(code **)(*in_ECX + 8))(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
    return uVar3;
  }
  if (iVar1 == 0x7df) {
    uVar3 = (**(code **)(*in_ECX + 0x10))(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
    return uVar3;
  }
  if (iVar1 == 0x7e1) {
    uVar3 = (**(code **)(*in_ECX + 0x14))(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
    return uVar3;
  }
  if ((iVar1 == 0x7dc) && (**(int **)(param_1 + 0x10) == 0)) {
    uVar3 = (**(code **)(*in_ECX + 0x18))(*(int **)(param_1 + 0x10),param_1 + 8);
    return uVar3;
  }
  if ((iVar1 == 0xe) && (piVar2 = *(int **)(param_1 + 0x10), *piVar2 == 1)) {
    uVar3 = (**(code **)(*in_ECX + 0xc))(piVar2[1],piVar2[3],param_1 + 8);
    return uVar3;
  }
  return 0;
}



// 00441c90  CStatsList::ctor_dtor

void CStatsList::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(in_ECX[3],DAT_011e86d8);
}



// 00441cb0  Reset_ClearTable0x1a70

/* AI name (med): Zeroes 12-row strided table entries and counters */

void Reset_ClearTable0x1a70(void)

{
  undefined2 *puVar1;
  int in_ECX;
  undefined2 *puVar2;
  int iVar3;
  int iVar4;
  
  *(undefined4 *)(in_ECX + 8) = 0;
  iVar4 = 0;
  do {
    puVar1 = (undefined2 *)(*(int *)(in_ECX + 0xc) + iVar4);
    iVar3 = 0xc;
    puVar2 = puVar1;
    do {
      *puVar2 = 0;
      puVar2 = puVar2 + 0x104;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    iVar4 = iVar4 + 0x1a70;
    puVar1[0xc30] = 0;
    *(undefined4 *)(puVar1 + 0xd34) = 0;
    *(undefined4 *)(puVar1 + 0xd36) = 0;
  } while (iVar4 < 0x1a700);
  return;
}



// 00441d10  CStatsList::vf02

void CStatsList::vf02(void)

{
  undefined4 in_ECX;
  
  DAT_011e570c = in_ECX;
  CXUIMultiColDisplayList::vf02();
  return;
}



// 00441d20  CStatsList::vf05

undefined4 CStatsList::vf05(int *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  if ((*(int *)(in_ECX + 0xc) != 0) && (iVar2 = param_1[1], iVar2 < 0xc)) {
    if (DAT_011e5708 != 0) {
      if (*(char *)(DAT_011e5708 + 0x15a0) == '\0') {
        param_1[4] = 0;
        *param_2 = 1;
        return 0;
      }
      iVar1 = *param_1 * 0x150 + 0xa0 + DAT_011e5708;
      if (iVar2 == 2) {
        if (*(char *)(iVar1 + 0xb1) == '\0') {
          param_1[4] = -(uint)(*(char *)(iVar1 + 0xb0) != '\0') & 0xf0e378;
          *param_2 = 1;
          return 0;
        }
        param_1[4] = (int)L"images\\icon_speaker.png";
        *param_2 = 1;
        return 0;
      }
      if (iVar2 == 1) {
        switch(*(undefined4 *)(iVar1 + 0xa8)) {
        case 0:
          param_1[4] = (int)L"images\\icon_race_notready.png";
          *param_2 = 1;
          return 0;
        case 1:
          goto switchD_00441dd5_caseD_1;
        case 2:
          if (*(int *)(iVar1 + 0xac) == 0) {
            param_1[4] = (int)L"images\\icon_race_rna_dwarf.png";
            *param_2 = 1;
            return 0;
          }
          param_1[4] = (int)L"images\\icon_race_lineage_dwarf.png";
          *param_2 = 1;
          return 0;
        case 3:
          if (*(int *)(iVar1 + 0xac) == 0) {
            param_1[4] = (int)L"images\\icon_race_rna_elf.png";
            *param_2 = 1;
            return 0;
          }
          param_1[4] = (int)L"images\\icon_race_lineage_elf.png";
          *param_2 = 1;
          return 0;
        case 4:
          if (*(int *)(iVar1 + 0xac) == 0) {
            param_1[4] = (int)L"images\\icon_race_rna_troll.png";
            *param_2 = 1;
            return 0;
          }
          param_1[4] = (int)L"images\\icon_race_lineage_troll.png";
          *param_2 = 1;
          return 0;
        default:
          param_1[4] = 0xf15f00;
          *param_2 = 1;
          return 0;
        }
      }
    }
    param_1[4] = 0;
    *param_2 = 1;
  }
  return 0;
switchD_00441dd5_caseD_1:
  if (*(int *)(iVar1 + 0xac) == 0) {
    param_1[4] = (int)L"images\\icon_race_rna_human.png";
    *param_2 = 1;
    return 0;
  }
  param_1[4] = (int)L"images\\icon_race_lineage_human.png";
  *param_2 = 1;
  return 0;
}



// 00441f10  CStats::vf15

void CStats::vf15(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x54) = 2;
  return;
}



// 00441f20  CStats::vf16

void CStats::vf16(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x54) = 3;
  return;
}



// 00441f30  IdTable_LookupValue

/* AI name (med): indexes table by low 16 bits of key, verifies key */

undefined4 IdTable_LookupValue(void)

{
  uint *in_ECX;
  
  if ((&DAT_011e8cf4)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&DAT_011e8cf0)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 00442090  Table_LookupIdValue_00442090

/* AI name (med): searches 4-slot id table, returns mapped value */

int Table_LookupIdValue_00442090(void)

{
  uint uVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = 0;
  while ((uVar1 = *(uint *)(in_ECX + iVar2 * 4) & 0xffff,
         (&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + iVar2 * 4) ||
         ((&DAT_011e8cf0)[uVar1 * 2] == 0))) {
    iVar2 = iVar2 + 1;
    if (3 < iVar2) {
      return 0;
    }
  }
  return (&DAT_011e8cf0)[uVar1 * 2];
}



// 004420f0  CStats::vf03

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 CStats::vf03(int param_1,undefined4 param_2,int *param_3)

{
  undefined *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int in_ECX;
  bool bVar5;
  undefined4 local_4;
  
  local_4 = 1;
  if (param_1 == *(int *)(in_ECX + 0x18)) {
    bVar5 = *(char *)(in_ECX + 0x15a1) == '\0';
    *(bool *)(in_ECX + 0x15a1) = bVar5;
    if (bVar5) {
      Wrap_ClearStoreInvokeC(*(undefined4 *)(in_ECX + 0x15ac));
      uVar4 = *(undefined4 *)(in_ECX + 0x15b0);
    }
    else {
      Wrap_ClearStoreInvokeC(*(undefined4 *)(in_ECX + 0x15ac));
      uVar4 = *(undefined4 *)(in_ECX + 0x15b0);
    }
    Wrap_ClearStoreInvokeC(uVar4);
    iVar2 = Query_GetValueWithOutParam(*(undefined4 *)(in_ECX + 0x15a8));
    puVar1 = (&PTR_u_summary_010f0288)[iVar2];
    iVar2 = Xui_SetRangeChecked(*(undefined4 *)(in_ECX + 0x15ac),puVar1,puVar1,puVar1);
    if (iVar2 != 0) {
      Input_CheckAndCommitBinding(*(undefined4 *)(in_ECX + 0x15ac));
      Xui_SetRangeChecked(*(undefined4 *)(in_ECX + 0x15ac),puVar1,puVar1,puVar1);
    }
    iVar2 = Xui_SetRangeChecked(*(undefined4 *)(in_ECX + 0x15b0),puVar1,puVar1,puVar1);
    if (iVar2 != 0) {
      Input_CheckAndCommitBinding(*(undefined4 *)(in_ECX + 0x15b0));
      Xui_SetRangeChecked(*(undefined4 *)(in_ECX + 0x15b0),puVar1,puVar1,puVar1);
    }
    *param_3 = 1;
  }
  if ((param_1 == *(int *)(in_ECX + 0xc)) || (param_1 == *(int *)(in_ECX + 0x15b4))) {
    if (*(char *)(in_ECX + 0x15a3) != '\0') {
      *(undefined1 *)(in_ECX + 0x15a4) = 1;
      std::bad_alloc::ctor_dtor(*(undefined4 *)(in_ECX + 4),3);
    }
    *param_3 = 1;
    local_4 = 0;
  }
  if (param_1 == *(int *)(in_ECX + 0x15c4)) {
    iVar2 = Query_GetValueWithOutParam(param_1);
    iVar2 = iVar2 * 0x150 + in_ECX;
    if (*(char *)(iVar2 + 0x140) == '\0') {
      if (iVar2 == -0xf0) {
        puVar3 = (undefined4 *)0x0;
      }
      else {
        puVar3 = (undefined4 *)(iVar2 + 0x138);
      }
      _DAT_010f03b8 = *puVar3;
      _DAT_010f03bc = puVar3[1];
      DAT_010f0374 = 0;
      UIShell_EnterScreen2(*(undefined4 *)(in_ECX + 0x2c),4,1);
    }
    *param_3 = 1;
  }
  else {
    if ((param_1 == *(int *)(in_ECX + 0x15d8)) || (param_1 == *(int *)(in_ECX + 0x15dc))) {
      Query_GetClampedIntZero(*(undefined4 *)(in_ECX + 0x15a8));
      Query_GetValueWithOutParam(*(undefined4 *)(in_ECX + 0x15a8));
      Probe_TryPrimaryThenSecondary();
    }
    if (*param_3 == 0) {
      uVar4 = CSRLogo::vf03(param_1,param_2,param_3);
      return uVar4;
    }
  }
  return local_4;
}



// 00442310  Obj_CopyAssignRecord

/* AI name (med): copies large record fields and swaps shared pointer */

void Obj_CopyAssignRecord(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  LONG LVar3;
  int in_ECX;
  
  if (param_1 == 0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)(param_1 + 0x48);
  }
  *(undefined4 *)(in_ECX + 0x48) = *puVar2;
  *(undefined4 *)(in_ECX + 0x4c) = puVar2[1];
  *(undefined1 *)(in_ECX + 4) = 0;
  if (param_1 == -0x50) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)(param_1 + 0x98);
  }
  *(undefined4 *)(in_ECX + 0x98) = *puVar2;
  *(undefined4 *)(in_ECX + 0x9c) = puVar2[1];
  *(undefined1 *)(in_ECX + 0x54) = 0;
  *(undefined1 *)(in_ECX + 0xa0) = *(undefined1 *)(param_1 + 0xa0);
  if (*(int *)(in_ECX + 0xa4) != 0) {
    LVar3 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 0xa4) + -4));
    if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*(int *)(in_ECX + 0xa4) + -4,DAT_011e86d8);
    }
  }
  iVar1 = *(int *)(param_1 + 0xa4);
  *(int *)(in_ECX + 0xa4) = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  *(undefined4 *)(in_ECX + 0xa8) = *(undefined4 *)(param_1 + 0xa8);
  *(undefined4 *)(in_ECX + 0xac) = *(undefined4 *)(param_1 + 0xac);
  *(undefined1 *)(in_ECX + 0xb0) = *(undefined1 *)(param_1 + 0xb0);
  *(undefined1 *)(in_ECX + 0xb1) = *(undefined1 *)(param_1 + 0xb1);
  *(undefined4 *)(in_ECX + 0xb4) = *(undefined4 *)(param_1 + 0xb4);
  *(undefined4 *)(in_ECX + 0xb8) = *(undefined4 *)(param_1 + 0xb8);
  *(undefined4 *)(in_ECX + 0xbc) = *(undefined4 *)(param_1 + 0xbc);
  *(undefined4 *)(in_ECX + 0xc0) = *(undefined4 *)(param_1 + 0xc0);
  *(undefined4 *)(in_ECX + 0xc4) = *(undefined4 *)(param_1 + 0xc4);
  *(undefined4 *)(in_ECX + 200) = *(undefined4 *)(param_1 + 200);
  *(undefined4 *)(in_ECX + 0xcc) = *(undefined4 *)(param_1 + 0xcc);
  *(undefined4 *)(in_ECX + 0xd0) = *(undefined4 *)(param_1 + 0xd0);
  *(undefined4 *)(in_ECX + 0xd4) = *(undefined4 *)(param_1 + 0xd4);
  *(undefined4 *)(in_ECX + 0xd8) = *(undefined4 *)(param_1 + 0xd8);
  *(undefined4 *)(in_ECX + 0xdc) = *(undefined4 *)(param_1 + 0xdc);
  *(undefined4 *)(in_ECX + 0xe0) = *(undefined4 *)(param_1 + 0xe0);
  *(undefined4 *)(in_ECX + 0xe4) = *(undefined4 *)(param_1 + 0xe4);
  *(undefined4 *)(in_ECX + 0xe8) = *(undefined4 *)(param_1 + 0xe8);
  *(undefined4 *)(in_ECX + 0xec) = *(undefined4 *)(param_1 + 0xec);
  *(undefined4 *)(in_ECX + 0xf0) = *(undefined4 *)(param_1 + 0xf0);
  *(undefined4 *)(in_ECX + 0xf4) = *(undefined4 *)(param_1 + 0xf4);
  *(undefined4 *)(in_ECX + 0xf8) = *(undefined4 *)(param_1 + 0xf8);
  *(undefined4 *)(in_ECX + 0xfc) = *(undefined4 *)(param_1 + 0xfc);
  *(undefined4 *)(in_ECX + 0x100) = *(undefined4 *)(param_1 + 0x100);
  *(undefined4 *)(in_ECX + 0x104) = *(undefined4 *)(param_1 + 0x104);
  *(undefined4 *)(in_ECX + 0x108) = *(undefined4 *)(param_1 + 0x108);
  *(undefined4 *)(in_ECX + 0x10c) = *(undefined4 *)(param_1 + 0x10c);
  *(undefined4 *)(in_ECX + 0x110) = *(undefined4 *)(param_1 + 0x110);
  *(undefined4 *)(in_ECX + 0x114) = *(undefined4 *)(param_1 + 0x114);
  *(undefined4 *)(in_ECX + 0x118) = *(undefined4 *)(param_1 + 0x118);
  *(undefined4 *)(in_ECX + 0x11c) = *(undefined4 *)(param_1 + 0x11c);
  *(undefined4 *)(in_ECX + 0x120) = *(undefined4 *)(param_1 + 0x120);
  *(undefined4 *)(in_ECX + 0x124) = *(undefined4 *)(param_1 + 0x124);
  *(undefined4 *)(in_ECX + 0x128) = *(undefined4 *)(param_1 + 0x128);
  *(undefined4 *)(in_ECX + 300) = *(undefined4 *)(param_1 + 300);
  *(undefined4 *)(in_ECX + 0x130) = *(undefined4 *)(param_1 + 0x130);
  *(undefined4 *)(in_ECX + 0x134) = *(undefined4 *)(param_1 + 0x134);
  *(undefined4 *)(in_ECX + 0x138) = *(undefined4 *)(param_1 + 0x138);
  *(undefined4 *)(in_ECX + 0x13c) = *(undefined4 *)(param_1 + 0x13c);
  *(undefined4 *)(in_ECX + 0x140) = *(undefined4 *)(param_1 + 0x140);
  *(undefined4 *)(in_ECX + 0x144) = *(undefined4 *)(param_1 + 0x144);
  *(undefined1 *)(in_ECX + 0x148) = *(undefined1 *)(param_1 + 0x148);
  *(undefined1 *)(in_ECX + 0x149) = *(undefined1 *)(param_1 + 0x149);
  *(undefined1 *)(in_ECX + 0x14a) = *(undefined1 *)(param_1 + 0x14a);
  *(undefined1 *)(in_ECX + 0x14b) = *(undefined1 *)(param_1 + 0x14b);
  *(undefined1 *)(in_ECX + 0x14c) = *(undefined1 *)(param_1 + 0x14c);
  return;
}



// 004426d0  Netlib::Moniker::ctor_dtor

void Netlib::Moniker::ctor_dtor(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  if (param_1 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = param_1 + 0x12;
  }
  in_ECX[0x12] = *puVar3;
  uVar1 = puVar3[1];
  *in_ECX = vftable;
  iVar2 = 0x10;
  in_ECX[0x13] = uVar1;
  puVar3 = param_1;
  puVar4 = in_ECX;
  while( true ) {
    puVar4 = puVar4 + 1;
    puVar3 = puVar3 + 1;
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    *puVar4 = *puVar3;
  }
  *in_ECX = Adept::PlayerIdentifier::vftable;
  if (param_1 == (undefined4 *)0xffffffb0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = param_1 + 0x26;
  }
  in_ECX[0x26] = *puVar3;
  in_ECX[0x27] = puVar3[1];
  in_ECX[0x14] = vftable;
  puVar3 = param_1 + 0x15;
  puVar4 = in_ECX + 0x15;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  in_ECX[0x14] = UserIdentifier::vftable;
  *(undefined1 *)(in_ECX + 0x28) = *(undefined1 *)(param_1 + 0x28);
  iVar2 = param_1[0x29];
  in_ECX[0x29] = iVar2;
  if (iVar2 != 0) {
    InterlockedIncrement((LONG *)(iVar2 + -4));
  }
  in_ECX[0x2a] = param_1[0x2a];
  in_ECX[0x2b] = param_1[0x2b];
  *(undefined1 *)(in_ECX + 0x2c) = *(undefined1 *)(param_1 + 0x2c);
  *(undefined1 *)((int)in_ECX + 0xb1) = *(undefined1 *)((int)param_1 + 0xb1);
  in_ECX[0x2d] = param_1[0x2d];
  in_ECX[0x2e] = param_1[0x2e];
  in_ECX[0x2f] = param_1[0x2f];
  in_ECX[0x30] = param_1[0x30];
  in_ECX[0x31] = param_1[0x31];
  in_ECX[0x32] = param_1[0x32];
  in_ECX[0x33] = param_1[0x33];
  in_ECX[0x34] = param_1[0x34];
  in_ECX[0x35] = param_1[0x35];
  in_ECX[0x36] = param_1[0x36];
  in_ECX[0x37] = param_1[0x37];
  in_ECX[0x38] = param_1[0x38];
  in_ECX[0x39] = param_1[0x39];
  in_ECX[0x3a] = param_1[0x3a];
  in_ECX[0x3b] = param_1[0x3b];
  in_ECX[0x3c] = param_1[0x3c];
  in_ECX[0x3d] = param_1[0x3d];
  in_ECX[0x3e] = param_1[0x3e];
  in_ECX[0x3f] = param_1[0x3f];
  in_ECX[0x40] = param_1[0x40];
  in_ECX[0x41] = param_1[0x41];
  in_ECX[0x42] = param_1[0x42];
  in_ECX[0x43] = param_1[0x43];
  in_ECX[0x44] = param_1[0x44];
  in_ECX[0x45] = param_1[0x45];
  in_ECX[0x46] = param_1[0x46];
  in_ECX[0x47] = param_1[0x47];
  in_ECX[0x48] = param_1[0x48];
  in_ECX[0x49] = param_1[0x49];
  in_ECX[0x4a] = param_1[0x4a];
  in_ECX[0x4b] = param_1[0x4b];
  in_ECX[0x4c] = param_1[0x4c];
  in_ECX[0x4d] = param_1[0x4d];
  in_ECX[0x4e] = param_1[0x4e];
  in_ECX[0x4f] = param_1[0x4f];
  in_ECX[0x50] = param_1[0x50];
  in_ECX[0x51] = param_1[0x51];
  *(undefined1 *)(in_ECX + 0x52) = *(undefined1 *)(param_1 + 0x52);
  *(undefined1 *)((int)in_ECX + 0x149) = *(undefined1 *)((int)param_1 + 0x149);
  *(undefined1 *)((int)in_ECX + 0x14a) = *(undefined1 *)((int)param_1 + 0x14a);
  *(undefined1 *)((int)in_ECX + 0x14b) = *(undefined1 *)((int)param_1 + 0x14b);
  *(undefined1 *)(in_ECX + 0x53) = *(undefined1 *)(param_1 + 0x53);
  return;
}



// 004429a0  Ui_BuildEntryStrings

/* AI name (med): wide string copies into 0x104 slots, switch on mode */

void Ui_BuildEntryStrings(wchar_t *param_1,int param_2)

{
  wchar_t wVar1;
  float fVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  LONG LVar6;
  int iVar7;
  int in_ECX;
  wchar_t *pwVar8;
  wchar_t *pwVar9;
  wchar_t *pwVar10;
  bool bVar11;
  undefined4 local_30;
  float local_2c;
  int local_28;
  wchar_t *local_24;
  undefined1 local_20 [4];
  undefined1 local_1c [16];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  pwVar8 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2be98;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(local_20 + -0x20);
  if (0xf < *(int *)(DAT_011e570c + 8)) {
    return;
  }
  local_30 = 0;
  if (DAT_0127905c != 0) {
    local_30 = *(undefined4 *)(DAT_0127905c + 200);
  }
  fVar2 = *(float *)(DAT_011e570c + 8);
  ExceptionList = &local_c;
  *(int *)(DAT_011e570c + 8) = (int)fVar2 + 1;
  local_2c = fVar2;
  Obj_CopyAssignRecord();
  if (pwVar8 == (wchar_t *)0x0) {
    iVar7 = param_2;
    goto LAB_004432a7;
  }
  param_1 = (wchar_t *)0x0;
  pwVar9 = (wchar_t *)((int)fVar2 * 0x1a70 + *(int *)(DAT_011e570c + 0xc));
  local_4 = 0;
  wcscpy_s(pwVar9,0x104,*(wchar_t **)(pwVar8 + 0x52));
  uVar4 = Query_GetValueWithOutParam(*(undefined4 *)(in_ECX + 0x15a8));
  switch(uVar4) {
  case 0:
    FormatWideStringAlloc(&param_1,&DAT_00f1614c,*(undefined4 *)(pwVar8 + 0x5a),uVar3);
    w_wcscpy_s(pwVar9 + 0x104,param_1);
    FormatWideStringAlloc(&param_1,&DAT_00f1614c,*(undefined4 *)(pwVar8 + 0x7a));
    w_wcscpy_s(pwVar9 + 0x208,param_1);
    FormatWideStringAlloc(&param_1,&DAT_00f1614c,*(undefined4 *)(pwVar8 + 0x80));
    w_wcscpy_s(pwVar9 + 0x30c,param_1);
    FormatWideStringAlloc(&param_1,&DAT_00f1614c,*(undefined4 *)(pwVar8 + 0x9c));
    w_wcscpy_s(pwVar9 + 0x410);
    iVar7 = *(int *)(pwVar8 + 0x6a) + *(int *)(pwVar8 + 0x68);
    goto LAB_00442b1c;
  case 1:
    if (*(char *)(in_ECX + 0x15a1) == '\0') {
      FormatWideStringAlloc
                (&param_1,&DAT_00f1614c,
                 *(int *)(pwVar8 + 0x78) + *(int *)(pwVar8 + 0x5c) + *(int *)(pwVar8 + 0x5e),uVar3);
      w_wcscpy_s(pwVar9 + 0x104,param_1);
      FormatWideStringAlloc(&param_1,&DAT_00f1614c,*(undefined4 *)(pwVar8 + 0x5c));
      w_wcscpy_s(pwVar9 + 0x208,param_1);
      FormatWideStringAlloc(&param_1,&DAT_00f1614c,*(undefined4 *)(pwVar8 + 0x5e));
      w_wcscpy_s(pwVar9 + 0x30c,param_1);
      uVar4 = *(undefined4 *)(pwVar8 + 0x78);
LAB_00442bd9:
      pwVar10 = pwVar9 + 0x30c;
      FormatWideStringAlloc(&param_1,&DAT_00f1614c,uVar4);
    }
    else {
      FormatWideStringAlloc
                (&param_1,&DAT_00f1614c,
                 *(int *)(pwVar8 + 0x78) + *(int *)(pwVar8 + 0x5e) + *(int *)(pwVar8 + 0x5c),uVar3);
      w_wcscpy_s(pwVar9 + 0x104,param_1);
      IntToWString(&param_1,*(undefined4 *)(pwVar8 + 0x7a));
      w_wcscpy_s(pwVar9 + 0x208,param_1);
      FormatWideStringAlloc(&param_1,L"%.1f",(double)*(float *)(pwVar8 + 0x7e));
      Str_LocalizeDecimalSeparator();
      pwVar10 = pwVar9 + 0x30c;
      w_wcscpy_s(pwVar10,param_1);
      FormatWideStringAlloc(&param_1,L"%.1f",(double)*(float *)(pwVar8 + 0xa2));
      Str_LocalizeDecimalSeparator();
    }
LAB_00443219:
    w_wcscpy_s(pwVar10 + 0x104);
    break;
  case 2:
    if (*(char *)(in_ECX + 0x15a1) == '\0') {
      FormatWideStringAlloc
                (&param_1,&DAT_00f1614c,
                 *(int *)(pwVar8 + 0x76) + *(int *)(pwVar8 + 0x72) + *(int *)(pwVar8 + 0x74),uVar3);
      w_wcscpy_s(pwVar9 + 0x104,param_1);
      FormatWideStringAlloc(&param_1,&DAT_00f1614c,*(undefined4 *)(pwVar8 + 0x72));
      w_wcscpy_s(pwVar9 + 0x208,param_1);
      FormatWideStringAlloc
                (&param_1,&DAT_00f1614c,*(int *)(pwVar8 + 0x76) + *(int *)(pwVar8 + 0x74));
      w_wcscpy_s(pwVar9 + 0x30c,param_1);
      uVar4 = *(undefined4 *)(pwVar8 + 0x76);
      goto LAB_00442bd9;
    }
    FormatWideStringAlloc
              (&param_1,&DAT_00f1614c,
               *(int *)(pwVar8 + 0x74) + *(int *)(pwVar8 + 0x72) + *(int *)(pwVar8 + 0x76),uVar3);
    w_wcscpy_s(pwVar9 + 0x104,param_1);
    FormatWideStringAlloc(&param_1,L"%.1f",(double)*(float *)(pwVar8 + 0x9a));
    Str_LocalizeDecimalSeparator();
    w_wcscpy_s(pwVar9 + 0x208);
    FormatWideStringAlloc(&param_1,&DAT_00f1614c,*(undefined4 *)(pwVar8 + 0x9c));
    w_wcscpy_s(pwVar9 + 0x30c,param_1);
    FormatWideStringAlloc(&param_1,&DAT_00f1614c,*(undefined4 *)(pwVar8 + 0x76));
    w_wcscpy_s(pwVar9 + 0x410,param_1);
    break;
  case 3:
    if (*(char *)(in_ECX + 0x15a1) == '\0') {
      FormatWideStringAlloc
                (&param_1,&DAT_00f1614c,
                 *(int *)(pwVar8 + 0x66) + *(int *)(pwVar8 + 0x62) + *(int *)(pwVar8 + 100),uVar3);
      w_wcscpy_s(pwVar9 + 0x104,param_1);
      FormatWideStringAlloc(&param_1,&DAT_00f1614c,*(undefined4 *)(pwVar8 + 0x62));
      w_wcscpy_s(pwVar9 + 0x208,param_1);
      FormatWideStringAlloc(&param_1,&DAT_00f1614c,*(undefined4 *)(pwVar8 + 100));
      w_wcscpy_s(pwVar9 + 0x30c,param_1);
      uVar4 = *(undefined4 *)(pwVar8 + 0x66);
      goto LAB_00442bd9;
    }
    FormatWideStringAlloc
              (&param_1,&DAT_00f1614c,
               *(int *)(pwVar8 + 0x66) + *(int *)(pwVar8 + 100) + *(int *)(pwVar8 + 0x62),uVar3);
    w_wcscpy_s(pwVar9 + 0x104,param_1);
    IntToWString(&param_1,*(undefined4 *)(pwVar8 + 0x8a));
    w_wcscpy_s(pwVar9 + 0x208,param_1);
    FormatWideStringAlloc(&param_1,L"%.1f",(double)(*(float *)(pwVar8 + 0x8c) / 100.0));
    Str_LocalizeDecimalSeparator();
    w_wcscpy_s(pwVar9 + 0x30c);
    IntToWString(&param_1,*(undefined4 *)(pwVar8 + 0x8e));
    w_wcscpy_s(pwVar9 + 0x410,param_1);
    break;
  case 4:
    if (*(char *)(in_ECX + 0x15a1) != '\0') {
      FormatWideStringAlloc
                (&param_1,&DAT_00f1614c,*(int *)(pwVar8 + 0x6a) + *(int *)(pwVar8 + 0x68),uVar3);
      w_wcscpy_s(pwVar9 + 0x104,param_1);
      IntToWString(&param_1,*(undefined4 *)(pwVar8 + 0x90));
      pwVar10 = pwVar9 + 0x208;
      w_wcscpy_s(pwVar10,param_1);
      FormatWideStringAlloc(&param_1,L"%.1f",(double)*(float *)(pwVar8 + 0x92));
      Str_LocalizeDecimalSeparator();
      goto LAB_00443219;
    }
    FormatWideStringAlloc
              (&param_1,&DAT_00f1614c,*(int *)(pwVar8 + 0x6a) + *(int *)(pwVar8 + 0x68),uVar3);
    w_wcscpy_s(pwVar9 + 0x104,param_1);
    FormatWideStringAlloc(&param_1,&DAT_00f1614c,*(undefined4 *)(pwVar8 + 0x68));
    w_wcscpy_s(pwVar9 + 0x208,param_1);
    FormatWideStringAlloc(&param_1,&DAT_00f1614c,*(undefined4 *)(pwVar8 + 0x6a));
    w_wcscpy_s(pwVar9 + 0x30c,param_1);
    break;
  case 5:
    if (*(char *)(in_ECX + 0x15a1) == '\0') {
      FormatWideStringAlloc
                (&param_1,&DAT_00f1614c,*(int *)(pwVar8 + 0x6e) + *(int *)(pwVar8 + 0x6c),uVar3);
      w_wcscpy_s(pwVar9 + 0x104,param_1);
      FormatWideStringAlloc(&param_1,&DAT_00f1614c,*(undefined4 *)(pwVar8 + 0x6c));
      w_wcscpy_s(pwVar9 + 0x208,param_1);
      FormatWideStringAlloc(&param_1,&DAT_00f1614c,*(undefined4 *)(pwVar8 + 0x6e));
      w_wcscpy_s(pwVar9 + 0x30c,param_1);
      FormatWideStringAlloc(&param_1,&DAT_00f1614c,local_30);
    }
    else {
      FormatWideStringAlloc
                (&param_1,&DAT_00f1614c,*(int *)(pwVar8 + 0x6e) + *(int *)(pwVar8 + 0x6c),uVar3);
      w_wcscpy_s(pwVar9 + 0x104,param_1);
      IntToWString(&param_1,*(undefined4 *)(pwVar8 + 0x96));
      w_wcscpy_s(pwVar9 + 0x208,param_1);
      IntToWString(&param_1,*(undefined4 *)(pwVar8 + 0x94));
      w_wcscpy_s(pwVar9 + 0x30c,param_1);
      FormatWideStringAlloc(&param_1,&DAT_00f1614c,local_30);
    }
    w_wcscpy_s(pwVar9 + 0x410);
    iVar7 = *(int *)(pwVar8 + 0xa0);
LAB_00442b1c:
    FormatWideStringAlloc(&param_1,&DAT_00f1614c,iVar7);
    w_wcscpy_s(pwVar9 + 0x514,param_1);
    break;
  case 6:
    FormatWideStringAlloc(&param_1,L"%d%%",*(undefined4 *)(pwVar8 + 0x82),uVar3);
    w_wcscpy_s(pwVar9 + 0x104,param_1);
    IntToWString(&param_1,*(undefined4 *)(pwVar8 + 0x84));
    w_wcscpy_s(pwVar9 + 0x208,param_1);
    IntToWString(&param_1,*(undefined4 *)(pwVar8 + 0x86));
    w_wcscpy_s(pwVar9 + 0x30c,param_1);
  }
  iVar7 = param_2;
  iVar5 = *(int *)(pwVar8 + 0x54);
  if ((iVar5 < 0) || (5 < iVar5)) {
    iVar5 = 0;
  }
  FormatWideStringAlloc
            (&param_1,L"images\\%s.png",(&PTR_u_icon_race_random_010f02bc)[iVar5 + param_2 * 5],
             uVar3);
  wcscpy_s(pwVar9 + 0xc30,0x104,param_1);
  if ((param_1 != (wchar_t *)0x0) &&
     (LVar6 = InterlockedDecrement((LONG *)(param_1 + -2)), LVar6 == 0)) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(param_1 + -2,DAT_011e86d8);
  }
LAB_004432a7:
  iVar5 = Lookup_GetValueByHandle();
  pwVar10 = L"";
  pwVar9 = (wchar_t *)Query_MaskedBoolByAncestors(iVar5);
  if (iVar5 != 0) {
    local_24 = pwVar9;
    if (pwVar8 != (wchar_t *)0x0) {
      if ((char)pwVar8[0xa6] == '\0') {
        if (*(char *)((int)pwVar8 + 0x149) == '\0') {
          if ((((char)pwVar8[0xa4] == '\0') || (iVar7 != DAT_011b63f4)) &&
             (*(char *)((int)pwVar8 + 0x14b) == '\0')) {
            pwVar10 = L"NotLocalAliveLineage";
            if (iVar7 == 0) {
              pwVar10 = L"NotLocalAliveCorp";
            }
          }
          else if (iVar7 == 0) {
            pwVar10 = L"NotLocalDead";
          }
          else {
            pwVar10 = L"NotLocalDeadLineage";
          }
        }
        else if (((char)pwVar8[0xa4] == '\0') && (*(char *)((int)pwVar8 + 0x14b) == '\0')) {
          if (iVar7 == 0) {
            pwVar10 = L"LocalAliveCorp";
          }
          else {
            pwVar10 = L"LocalAliveLineage";
          }
        }
        else if (iVar7 == 0) {
          pwVar10 = L"LocalDeadCorp";
        }
        else {
          pwVar10 = L"LocalDeadLineage";
        }
      }
      else if (iVar7 == 0) {
        pwVar10 = L"LobbyCorp";
      }
      else {
        pwVar10 = L"LobbyLineage";
      }
      Xui_GetChildHandleChecked(iVar5,&param_2);
      if (param_2 != 0) {
        if ((char)pwVar8[0x58] == '\0') {
          iVar7 = Xui_FindNamedEntryChecked(param_2,L"GameInfoSpeaker",&local_2c);
        }
        else {
          iVar7 = Xui_FindNamedEntryChecked(param_2,L"GameInfoSpeaker",&local_2c);
        }
        if (iVar7 == 0) {
          Wrap_ClearStoreInvokeC();
        }
        Xui_FindNamedEntryChecked(param_2,L"GameInfoText1",&param_1);
        Xui_FindNamedEntryChecked(param_2,L"GameInfoText1b",&local_28);
        if ((param_1 != (wchar_t *)0x0) && (local_28 != 0)) {
          Xui_InitAndQueryChecked(param_1,*(undefined4 *)(pwVar8 + 0x52),local_1c);
          local_2c = 0.0;
          Query_GetPairOrErrorB(param_1,&local_2c,local_20);
          Wrap_ClearStoreInvokeC();
          Wrap_ClearStoreInvokeC(local_28);
          pwVar9 = local_24;
        }
      }
    }
    if (pwVar9 != (wchar_t *)0x0) {
      pwVar8 = pwVar10;
      do {
        wVar1 = *pwVar9;
        bVar11 = (ushort)wVar1 < (ushort)*pwVar8;
        if (wVar1 != *pwVar8) {
LAB_004434a6:
          iVar7 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
          goto LAB_004434ab;
        }
        if (wVar1 == L'\0') break;
        wVar1 = pwVar9[1];
        bVar11 = (ushort)wVar1 < (ushort)pwVar8[1];
        if (wVar1 != pwVar8[1]) goto LAB_004434a6;
        pwVar9 = pwVar9 + 2;
        pwVar8 = pwVar8 + 2;
      } while (wVar1 != L'\0');
      iVar7 = 0;
LAB_004434ab:
      if (iVar7 == 0) {
        ExceptionList = local_c;
        return;
      }
    }
    Wrap_SetValueAndInvoke(iVar5,pwVar10);
    Xui_ForwardHeaderToTreeWalk(iVar5);
  }
  ExceptionList = local_c;
  return;
}



// 00443560  Moniker_ReleaseStringRef

/* AI name (med): interlocked decrement of string refcount, frees */

void Moniker_ReleaseStringRef(undefined4 param_1,undefined4 param_2)

{
  LONG LVar1;
  undefined1 local_154 [164];
  int local_b0;
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_154;
  Netlib::Moniker::ctor_dtor(param_1);
  Obj_CopyAssignRecord(param_2);
  Obj_CopyAssignRecord(local_154);
  if (local_b0 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_b0 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease((LONG *)(local_b0 + -4),DAT_011e86d8);
    }
  }
  __security_check_cookie(local_4 ^ (uint)local_154);
  return;
}



// 004435e0  Array_BinarySearchEntries

/* AI name (med): binary search over 0x150-stride entries with comparator */

void Array_BinarySearchEntries(int param_1,int param_2,int param_3,undefined1 param_4)

{
  int iVar1;
  code *pcVar2;
  void **ppvVar3;
  char cVar4;
  uint uVar5;
  LONG LVar6;
  int in_stack_000000b4;
  code *in_stack_00000160;
  undefined1 auStackY_ac [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  pcVar2 = in_stack_00000160;
  puStack_8 = &LAB_00e2bec8;
  uVar5 = DAT_01106d90 ^ (uint)(auStackY_ac + 0x8c);
  local_4 = 0;
  ppvVar3 = &local_c;
  local_c = ExceptionList;
  while (ExceptionList = ppvVar3, param_3 < param_2) {
    param_2 = (param_2 + -1) / 2;
    iVar1 = param_2 * 0x150 + param_1;
    cVar4 = (*pcVar2)(iVar1,&param_4,uVar5);
    if (cVar4 == '\0') break;
    Obj_CopyAssignRecord(iVar1);
    ppvVar3 = ExceptionList;
  }
  Obj_CopyAssignRecord(&param_4);
  if ((in_stack_000000b4 != 0) &&
     (LVar6 = InterlockedDecrement((LONG *)(in_stack_000000b4 + -4)), LVar6 == 0)) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_stack_000000b4 + -4,DAT_011e86d8);
  }
  ExceptionList = local_c;
  return;
}



// 004436d0  Array_RotateBlocks0x150

/* AI name (med): gcd-style block rotation of 0x150-byte elements */

void Array_RotateBlocks0x150(int param_1,int param_2,int param_3)

{
  LONG *lpAddend;
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  LONG LVar5;
  int iVar6;
  int local_168;
  int local_164;
  int local_160;
  int local_15c;
  int local_158;
  undefined1 local_154 [164];
  int local_b0;
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)&local_168;
  iVar6 = (param_3 - param_1) / 0x150;
  iVar2 = (param_2 - param_1) / 0x150;
  iVar1 = iVar2;
  local_168 = iVar6;
  while (iVar3 = iVar1, iVar3 != 0) {
    iVar1 = local_168 % iVar3;
    local_168 = iVar3;
  }
  if ((local_168 < iVar6) && (0 < local_168)) {
    local_164 = iVar2 * 0x150;
    iVar6 = local_168 * 0x150 + param_1;
    do {
      iVar1 = local_164;
      Netlib::Moniker::ctor_dtor(iVar6);
      if (iVar1 + iVar6 == param_3) {
        piVar4 = &param_1;
      }
      else {
        local_160 = iVar1 + iVar6;
        piVar4 = &local_160;
      }
      iVar1 = *piVar4;
      while (iVar1 != iVar6) {
        Obj_CopyAssignRecord(iVar1);
        iVar3 = (param_3 - iVar1) / 0x150;
        if (iVar2 < iVar3) {
          local_158 = local_164 + iVar1;
          piVar4 = &local_158;
        }
        else {
          piVar4 = &local_15c;
          local_15c = (iVar2 - iVar3) * 0x150 + param_1;
        }
        iVar1 = *piVar4;
      }
      Obj_CopyAssignRecord(local_154);
      if (local_b0 != 0) {
        lpAddend = (LONG *)(local_b0 + -4);
        LVar5 = InterlockedDecrement(lpAddend);
        if (LVar5 == 0) {
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease(lpAddend,DAT_011e86d8);
        }
      }
      local_168 = local_168 + -1;
      iVar6 = iVar6 + -0x150;
    } while (0 < local_168);
  }
  __security_check_cookie(local_4 ^ (uint)&local_168);
  return;
}



// 00443860  Container_ProcessAllEntries

/* AI name (med): Iterates 0x150-byte entries calling per-entry helper */

int Container_ProcessAllEntries(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  
  iVar2 = param_1 * 0x10;
  iVar1 = *(int *)(iVar2 + 0x68 + in_ECX);
  iVar3 = iVar2 + in_ECX;
  for (iVar2 = *(int *)(iVar2 + 100 + in_ECX); iVar2 != iVar1; iVar2 = iVar2 + 0x150) {
    iVar3 = Ui_BuildEntryStrings(iVar2,param_1);
  }
  return iVar3;
}



// 004438b0  Sort_CompareSwapTriple

/* AI name (med): Three predicate calls with conditional swaps */

void Sort_CompareSwapTriple(undefined4 param_1,undefined4 param_2,undefined4 param_3,code *param_4)

{
  char cVar1;
  
  cVar1 = (*param_4)(param_2,param_1);
  if (cVar1 != '\0') {
    Moniker_ReleaseStringRef(param_2,param_1);
  }
  cVar1 = (*param_4)(param_3,param_2);
  if (cVar1 != '\0') {
    Moniker_ReleaseStringRef(param_3,param_2);
  }
  cVar1 = (*param_4)(param_2,param_1);
  if (cVar1 != '\0') {
    Moniker_ReleaseStringRef(param_2,param_1);
  }
  return;
}



// 00443910  Sort_HeapSiftDown

/* AI name (med): Heap sift-down using comparator callback */

void Sort_HeapSiftDown(undefined4 param_1,int param_2,int param_3,undefined1 param_4)

{
  code *pcVar1;
  void **ppvVar2;
  char cVar3;
  LONG LVar4;
  int iVar5;
  int iVar6;
  int in_stack_000000b4;
  code *in_stack_00000160;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  pcVar1 = in_stack_00000160;
  puStack_8 = &LAB_00e2bef8;
  local_4 = 0;
  ppvVar2 = &local_c;
  local_c = ExceptionList;
  iVar5 = param_2;
  while( true ) {
    ExceptionList = ppvVar2;
    iVar6 = iVar5 * 2 + 2;
    if (param_3 <= iVar6) break;
    cVar3 = (*pcVar1)();
    if (cVar3 != '\0') {
      iVar6 = iVar5 * 2 + 1;
    }
    Obj_CopyAssignRecord();
    ppvVar2 = ExceptionList;
    iVar5 = iVar6;
  }
  if (iVar6 == param_3) {
    Obj_CopyAssignRecord();
    iVar5 = param_3 + -1;
  }
  Netlib::Moniker::ctor_dtor(&param_4);
  Array_BinarySearchEntries(param_1,iVar5,param_2);
  if ((in_stack_000000b4 != 0) &&
     (LVar4 = InterlockedDecrement((LONG *)(in_stack_000000b4 + -4)), LVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease();
  }
  ExceptionList = local_c;
  return;
}



// 00443a60  Netlib_InitMonikerRange

/* AI name (med): Moniker ctor, range init, refcount release */

void Netlib_InitMonikerRange(int param_1,int param_2,undefined4 param_3,undefined1 param_4)

{
  LONG LVar1;
  int in_stack_000000b4;
  undefined4 in_stack_00000160;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e2bf28;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 0;
  Obj_CopyAssignRecord();
  Netlib::Moniker::ctor_dtor(&param_4);
  Sort_HeapSiftDown(param_1,0,(param_2 - param_1) / 0x150);
  if (in_stack_000000b4 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(in_stack_000000b4 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease();
    }
  }
  ExceptionList = local_c;
  return;
}



// 00443b20  HUD_UpdateTimerDisplay

/* AI name (med): Formats %d:%02d timer text and updates HUD widgets */

void HUD_UpdateTimerDisplay(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  LONG LVar4;
  int in_ECX;
  undefined4 *puVar5;
  undefined4 local_2c;
  int local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2bf60;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*(char *)(in_ECX + 0x15a0) != '\0') {
    if (((DAT_0127905c == 0) || (*(char *)(DAT_0127905c + 0x20a) == '\0')) ||
       (iVar1 = Table_LookupIdValue_00442090(DAT_01106d90 ^ (int)register0x00000010 - 0x38U),
       iVar1 == 0)) {
      Wrap_ClearStoreInvokeC(*(undefined4 *)(in_ECX + 0x15c0));
      Handle_LookupAndSetSize(*(undefined4 *)(in_ECX + 0x15bc),0x433e0000,0x420c0000);
      local_18 = 0x43d80000;
      local_14 = 0x42980000;
      local_10 = 0;
      Xui_SetPropertyChecked(*(undefined4 *)(in_ECX + 0x15bc),&local_18);
    }
    else {
      Wrap_ClearStoreInvokeC(*(undefined4 *)(in_ECX + 0x15c0));
      Handle_LookupAndSetSize(*(undefined4 *)(in_ECX + 0x15bc),0x43ce0000,0x420c0000);
      local_24 = 0x43520000;
      local_20 = 0x42980000;
      local_1c = 0;
      Xui_SetPropertyChecked(*(undefined4 *)(in_ECX + 0x15bc),&local_24);
      uVar3 = *(undefined4 *)(in_ECX + 0x15bc);
      uVar2 = Obf_DecodeFieldValue();
      Xui_ForwardToBf02Checked(uVar3,uVar2);
    }
    local_2c = 0;
    local_28 = 0;
    iVar1 = (int)*(float *)(in_ECX + 0x94) % 0x3c;
    local_4 = 1;
    if (-1 < iVar1) {
      FormatWideStringAlloc(&local_2c,L"%d:%02d",(int)(*(float *)(in_ECX + 0x94) / 60.0),iVar1);
      Xui_ForwardToBf02Checked(*(undefined4 *)(in_ECX + 0x15b8),local_2c);
    }
    puVar5 = (undefined4 *)(in_ECX + 0x84);
    uVar3 = Query_ReadFloatByHandle(*(undefined4 *)(in_ECX + 0x15c0));
    std::bad_alloc::ctor_dtor(uVar3);
    Reset_ClearTable0x1a70();
    iVar1 = *(int *)(in_ECX + 0x90);
    if ((iVar1 == 0) || (iVar1 == 1)) {
      Container_ProcessAllEntries(iVar1);
      IntToWString(&local_2c,*(undefined4 *)(in_ECX + 0x84 + *(int *)(in_ECX + 0x90) * 8));
      SharedStr_Assign(local_2c);
      iVar1 = 0;
      do {
        if (iVar1 != *(int *)(in_ECX + 0x90)) {
          Container_ProcessAllEntries(iVar1);
          SharedStr_Assign(&DAT_00f16154);
          IntToWString(&local_2c,*puVar5);
          SharedStr_Assign(local_2c);
        }
        iVar1 = iVar1 + 1;
        puVar5 = puVar5 + 2;
      } while (iVar1 < 2);
      Wrap_Vec4LookupConvert(*(undefined4 *)(in_ECX + 0x15c0));
    }
    if ((local_28 != 0) && (LVar4 = InterlockedDecrement((LONG *)(local_28 + -4)), LVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_28 + -4,DAT_011e86d8);
    }
    if ((local_2c != 0) && (LVar4 = InterlockedDecrement((LONG *)(local_2c + -4)), LVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_2c + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00443e30  Sort_Records0x150

/* AI name (med): Recursive partition of 0x150-byte records, small-range fallback */

void Sort_Records0x150(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = (param_3 - param_1) / 0x150;
  if (iVar1 < 0x29) {
    Sort_CompareSwapTriple(param_1,param_2,param_3,param_4);
    return;
  }
  iVar1 = iVar1 + 1;
  iVar2 = (int)(iVar1 + (iVar1 >> 0x1f & 7U)) >> 3;
  iVar1 = iVar2 * 0x150 + param_1;
  Sort_CompareSwapTriple(param_1,iVar1,iVar2 * 0x2a0 + param_1,param_4);
  Sort_CompareSwapTriple(param_2 + iVar2 * -0x150,param_2,iVar2 * 0x150 + param_2,param_4);
  iVar3 = param_3 + iVar2 * -0x150;
  Sort_CompareSwapTriple(param_3 + iVar2 * -0x2a0,iVar3,param_3,param_4);
  Sort_CompareSwapTriple(iVar1,param_2,iVar3,param_4);
  return;
}



// 00443ef0  Sort_HeapRecords0x150

/* AI name (med): heap-sort style loop over 0x150-byte records */

void Sort_HeapRecords0x150(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = (param_2 - param_1) / 0x150;
  iVar2 = iVar1 / 2;
  if (0 < iVar2) {
    iVar3 = iVar2 * 0x150 + param_1;
    do {
      iVar3 = iVar3 + -0x150;
      iVar2 = iVar2 + -1;
      Netlib::Moniker::ctor_dtor(iVar3);
      Sort_HeapSiftDown(param_1,iVar2,iVar1);
    } while (0 < iVar2);
  }
  return;
}



// 00444010  Sort_QuickRecords

/* AI name (med): quicksort over 0x150-byte records with comparator */

void Sort_QuickRecords(uint *param_1,uint param_2,uint param_3,code *param_4)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uStack_4;
  
  uVar5 = ((int)(param_3 - param_2) / 0x2a0) * 0x150 + param_2;
  Sort_Records0x150(param_2,uVar5,param_3 - 0x150,param_4);
  uVar1 = uVar5;
  do {
    uStack_4 = uVar1;
    if (uStack_4 <= param_2) break;
    uVar1 = uStack_4 - 0x150;
    cVar2 = (*param_4)(uVar1,uStack_4);
    if (cVar2 != '\0') break;
    cVar2 = (*param_4)(uStack_4,uVar1);
  } while (cVar2 == '\0');
  do {
    uVar5 = uVar5 + 0x150;
    uVar1 = uVar5;
    uVar6 = uStack_4;
    uVar3 = uStack_4;
    if ((param_3 <= uVar5) || (cVar2 = (*param_4)(uVar5,uStack_4), cVar2 != '\0')) break;
    cVar2 = (*param_4)(uStack_4,uVar5);
  } while (cVar2 == '\0');
joined_r0x004440c4:
  do {
    if (uVar1 < param_3) {
      cVar2 = (*param_4)(uVar6,uVar1);
      uVar4 = uVar5;
      if (cVar2 == '\0') {
        cVar2 = (*param_4)(uVar1,uVar6);
        if (cVar2 != '\0') goto LAB_004440fe;
        uVar4 = uVar5 + 0x150;
        Moniker_ReleaseStringRef(uVar5,uVar1);
      }
      uVar5 = uVar4;
      uVar1 = uVar1 + 0x150;
      goto joined_r0x004440c4;
    }
LAB_004440fe:
    if (param_2 < uVar3) {
      do {
        uVar3 = uVar3 - 0x150;
        cVar2 = (*param_4)(uVar3,uVar6);
        if (cVar2 == '\0') {
          cVar2 = (*param_4)(uVar6,uVar3);
          if (cVar2 != '\0') break;
          uVar6 = uVar6 - 0x150;
          Moniker_ReleaseStringRef(uVar6,uVar3);
        }
        uStack_4 = uStack_4 - 0x150;
      } while (param_2 < uStack_4);
      uVar3 = uStack_4;
    }
    if (uVar3 == param_2) {
      if (uVar1 == param_3) {
        *param_1 = uVar6;
        param_1[1] = uVar5;
        return;
      }
      if (uVar5 != uVar1) {
        Moniker_ReleaseStringRef(uVar6,uVar5);
      }
      uVar5 = uVar5 + 0x150;
      Moniker_ReleaseStringRef(uVar6,uVar1);
      uVar1 = uVar1 + 0x150;
      uVar6 = uVar6 + 0x150;
    }
    else {
      uStack_4 = uVar3 - 0x150;
      uVar3 = uStack_4;
      if (uVar1 == param_3) {
        uVar6 = uVar6 - 0x150;
        if (uStack_4 != uVar6) {
          Moniker_ReleaseStringRef(uStack_4,uVar6);
        }
        uVar5 = uVar5 - 0x150;
        Moniker_ReleaseStringRef(uVar6,uVar5);
      }
      else {
        Moniker_ReleaseStringRef(uVar1,uStack_4);
        uVar1 = uVar1 + 0x150;
      }
    }
  } while( true );
}



// 00444240  Sort_InsertionRecords0x150

/* AI name (med): insertion sort over 0x150-byte records */

void Sort_InsertionRecords0x150(int param_1,int param_2,code *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  
  iVar1 = param_1;
  if (param_1 != param_2) {
    while (iVar2 = iVar1, iVar1 = iVar2 + 0x150, iVar1 != param_2) {
      cVar4 = (*param_3)(iVar1,param_1);
      if (cVar4 == '\0') {
        cVar4 = (*param_3)(iVar1,iVar2);
        iVar3 = iVar2;
        if (cVar4 != '\0') {
          do {
            iVar5 = iVar3;
            cVar4 = (*param_3)(iVar1,iVar5 + -0x150);
            iVar3 = iVar5 + -0x150;
          } while (cVar4 != '\0');
          if ((iVar5 != iVar1) && (iVar1 != iVar2 + 0x2a0)) {
            Array_RotateBlocks0x150(iVar5,iVar1,iVar2 + 0x2a0,0,0);
          }
        }
      }
      else if ((param_1 != iVar1) && (iVar1 != iVar2 + 0x2a0)) {
        Array_RotateBlocks0x150(param_1,iVar1,iVar2 + 0x2a0,0,0);
      }
    }
  }
  return;
}



// 00444350  CStats::vf0A

void CStats::vf0A(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined *puVar1;
  int iVar2;
  int in_ECX;
  
  if (param_1 == *(int *)(in_ECX + 0x15a8)) {
    iVar2 = Query_GetValueWithOutParam(*(int *)(in_ECX + 0x15a8));
    puVar1 = (&PTR_u_summary_010f0288)[iVar2];
    Xui_SetRangeChecked(*(undefined4 *)(in_ECX + 0x15ac),puVar1,puVar1,puVar1);
    Xui_SetRangeChecked(*(undefined4 *)(in_ECX + 0x15b0),puVar1,puVar1,puVar1);
  }
  HUD_UpdateTimerDisplay();
  if (DAT_011e570c != (int *)0x0) {
    (**(code **)(*DAT_011e570c + 0x1c))();
  }
  CSRLogo::vf0A(param_1,param_2,param_3);
  return;
}



// 004443d0  CStats::vf07

void CStats::vf07(undefined4 param_1,undefined4 param_2)

{
  HUD_UpdateTimerDisplay();
  if (DAT_011e570c != (int *)0x0) {
    (**(code **)(*DAT_011e570c + 0x1c))();
  }
  CSRMainMenu::vf07(param_1,param_2);
  return;
}



// 00444400  Array_HeapSortEntries

/* AI name (med): heap-style reorder of 0x150-stride entries */

void Array_HeapSortEntries(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = (param_2 - param_1) / 0x150;
  if (1 < iVar1) {
    param_2 = param_2 + -0x150;
    if (iVar1 < 2) goto LAB_00444462;
    do {
      Netlib::Moniker::ctor_dtor(param_2);
      Netlib_InitMonikerRange(param_1,param_2,param_2);
LAB_00444462:
      param_2 = param_2 + -0x150;
    } while (1 < ((0x150 - param_1) + param_2) / 0x150);
  }
  return;
}



// 004444a0  SortRecords_IntroSort

/* AI name (med): Recursive partition sort on 0x150-byte records */

void SortRecords_IntroSort(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int local_8;
  int local_4;
  
  iVar1 = (param_2 - param_1) / 0x150;
  if (0x20 < iVar1) {
    do {
      if (param_3 < 1) {
        if (0x20 < iVar1) {
          if (1 < (param_2 - param_1) / 0x150) {
            Sort_HeapRecords0x150(param_1,param_2,param_4,0,0);
          }
          Array_HeapSortEntries(param_1,param_2,param_4);
          return;
        }
        break;
      }
      Sort_QuickRecords(&local_8,param_1,param_2,param_4);
      iVar1 = local_4;
      param_3 = param_3 / 2 + (param_3 / 2) / 2;
      if ((local_8 - param_1) / 0x150 < (param_2 - local_4) / 0x150) {
        SortRecords_IntroSort(param_1,local_8,param_3,param_4);
        param_1 = iVar1;
      }
      else {
        SortRecords_IntroSort(local_4,param_2,param_3,param_4);
        param_2 = local_8;
      }
      iVar1 = (param_2 - param_1) / 0x150;
    } while (0x20 < iVar1);
  }
  if (1 < iVar1) {
    Sort_InsertionRecords0x150(param_1,param_2,param_4);
  }
  return;
}



// 00444630  Class_SortTwoRecordRanges

/* AI guess (low): Class_ProcessTwoPairs - loops two entries calling unnamed processor
   AI name (med): Two ranges sorted with 0x150-byte record size */

void Class_SortTwoRecordRanges(void)

{
  int in_ECX;
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)(in_ECX + 100);
  iVar1 = 2;
  do {
    SortRecords_IntroSort(*piVar2,piVar2[1],(piVar2[1] - *piVar2) / 0x150,&LAB_00441af0);
    piVar2 = piVar2 + 4;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}



// 00444680  CStats::vf12

void CStats::vf12(void)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int in_ECX;
  undefined4 *puVar6;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined1 auStack_a0 [76];
  undefined1 auStack_54 [4];
  undefined1 auStack_50 [80];
  
  if (DAT_0127905c != 0) {
    Net_DispatchMessageByType(in_ECX + 0x58);
    Class_SortTwoRecordRanges();
    *(undefined1 *)(in_ECX + 0x15a0) = 1;
    if ((DAT_01953f7c == '\0') && (DAT_0193e588 == 7)) {
      iVar3 = Obj_GetSubobjectAt0xFB8();
      local_a8 = *(undefined4 *)(iVar3 + 0x20);
      local_a4 = *(undefined4 *)(iVar3 + 0x24);
      puVar6 = &local_a8;
      (**(code **)(*DAT_01277b7c + 0x90))(puVar6);
      iVar3 = Vec_GetEntryField18(puVar6);
      if (DAT_011b63eb == '\0') {
        if (iVar3 != 0) {
          Wrap_ClearStoreInvokeC(*(undefined4 *)(in_ECX + 0x15bc));
          uVar5 = Obf_DecodeFieldValue();
          Xui_ForwardToBf02Checked(*(undefined4 *)(in_ECX + 0x15bc),uVar5);
        }
      }
      else {
        Wrap_ClearStoreInvokeC(*(undefined4 *)(in_ECX + 0x15bc));
      }
    }
    Wrap_ClearStoreInvokeC(*(undefined4 *)(in_ECX + 0x15c8));
    *(undefined1 *)(in_ECX + 0x15a3) = 0;
    iVar3 = DAT_0127905c;
    if (DAT_0193e588 == 7) {
      if (*(int *)(DAT_0127905c + 0xa8) == 9) {
        *(undefined1 *)(in_ECX + 0x15a3) = 1;
      }
      iVar4 = *(int *)(iVar3 + 0xa8);
      if ((iVar4 == 7) || (iVar4 == 9)) {
        iVar4 = Obj_GetSubobjectAt0xFB8();
        if (*(char *)(iVar4 + 0xc9) == '\0') {
          *(undefined1 *)(in_ECX + 0x15a2) = 0;
        }
        else if (*(int *)(iVar3 + 0xa8) == 9) {
          cVar2 = Obj_GetFlagAF8();
          if (cVar2 != '\0') {
            Netlib_CreateHiveTransactionRequest();
          }
        }
        else {
          bVar1 = true;
          iVar3 = 0;
          iVar4 = 0;
          uVar5 = Netlib::UserIdentifier::ctor_dtor(auStack_a0);
          cVar2 = Wrap_Call_0065bc70(uVar5);
          if (cVar2 != '\0') {
            uVar5 = Netlib::UserIdentifier::ctor_dtor(&local_a4);
            iVar3 = Net_CastUserToGameUser(uVar5);
          }
          uVar5 = Netlib::UserIdentifier::ctor_dtor(auStack_54);
          cVar2 = Wrap_Call_0065bc70(uVar5);
          if (cVar2 != '\0') {
            uVar5 = Netlib::UserIdentifier::ctor_dtor(auStack_50);
            iVar4 = Net_CastUserToGameUser(uVar5);
          }
          if ((iVar3 != 0) && (iVar4 != 0)) {
            cVar2 = Obj_CompareField0x44(iVar3 + 0x148);
            if (cVar2 == '\0') {
              if (DAT_011b63f4 != *(int *)(iVar4 + 0x18c)) {
                *(undefined1 *)(in_ECX + 0x15a4) = 0;
                if (*(char *)(in_ECX + 0x15a2) == '\0') {
                  std::bad_alloc::ctor_dtor(*(undefined4 *)(in_ECX + 4),0x28);
                }
                bVar1 = false;
                *(undefined1 *)(in_ECX + 0x15a2) = 1;
              }
            }
            else {
              bVar1 = true;
            }
            if (((*(int *)(DAT_011b63d8 + 100) != DAT_011e5b28) || (DAT_011e5b28 == 0)) && (bVar1))
            {
              UIShell_EnterScreen2(*(undefined4 *)(in_ECX + 0x2c),4,1);
            }
          }
        }
      }
    }
    iVar3 = Query_GetValueByHandle(*(undefined4 *)(in_ECX + 0x15b4));
    if ((bool)*(char *)(in_ECX + 0x15a3) != (iVar3 == 1)) {
      Wrap_ClearStoreInvokeC(*(undefined4 *)(in_ECX + 0x15b4));
    }
  }
  return;
}



// 00444930  Init_Tag14StoreOwnerA

/* AI guess (low): Obj_InitWithTag14 - Zeroes fields, sets tag 0x14, stores ECX
   AI guess (low): Obj_InitTag14StoreOwner - Zeroes fields, sets tag 0x14, stores owner
   AI name (med): zeroes fields, sets tag 0x14, stores owner */

void Init_Tag14StoreOwnerA(void)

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



// 00444950  w_memset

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



// 00444970  InitSlot_ZeroAndStore_C

/* AI name (med): calls helper, memset, stores value */

void InitSlot_ZeroAndStore_C(undefined4 *param_1,undefined4 param_2)

{
  Init_Tag14StoreOwnerA();
  w_memset();
  *param_1 = param_2;
  return;
}



// 004449a0  Obj_ZeroInitSetPtr

/* AI name (med): Base init, memset, stores pointer parameter */

void Obj_ZeroInitSetPtr(undefined4 *param_1,undefined4 param_2)

{
  Init_Tag14StoreOwnerA();
  w_memset();
  *param_1 = param_2;
  return;
}



// 004449d0  Wrap_InitSlotCInvoke

/* AI guess (low): Class_ResetAndNotify - two sibling calls on handle
   AI guess (low): Class_ResetAndInvokeHandle - Reset helper then sibling handle call
   AI name (med): slot init on temp, then handle invoke */

void Wrap_InitSlotCInvoke(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  InitSlot_ZeroAndStore_C(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// 00444a20  CPreLobby::vf03

undefined4 CPreLobby::vf03(int param_1,undefined4 param_2,int *param_3)

{
  undefined4 uVar1;
  int *in_ECX;
  
  if (param_1 == in_ECX[3]) {
    XuiSound_LoadBack();
    std::bad_alloc::ctor_dtor(in_ECX[1],6);
    *param_3 = 1;
  }
  else {
    if (param_1 == in_ECX[0x1e]) {
      XuiSound_LoadBack();
      Wrap_ErrCode4();
    }
    else if (param_1 == in_ECX[0x1f]) {
      XuiSound_LoadBack();
      Wrap_InitSlotCInvoke(in_ECX[0x1e]);
      Wrap_InitSlotCInvoke(in_ECX[0x1f]);
      Wrap_InitSlotCInvoke(in_ECX[0x20]);
      Wrap_InitSlotCInvoke(in_ECX[0x21]);
      (**(code **)(*in_ECX + 0x4c))();
    }
    if (*param_3 == 0) {
      uVar1 = CSRLogo::vf03(param_1,param_2,param_3);
      return uVar1;
    }
  }
  return 0;
}



// 00444ad0  CPreLobby::vf0C

undefined4 CPreLobby::vf0C(int *param_1,int *param_2)

{
  undefined4 uVar1;
  
  if (*param_1 == 1) {
    Wrap_ErrCode4();
    Wrap_ErrCode1(1);
    Wrap_ErrCode5();
    *(undefined1 *)(DAT_011b63d8 + 0xb4) = 1;
    *param_2 = 1;
  }
  else if (*param_2 == 0) {
    uVar1 = CSRNullScreen::vf0C();
    return uVar1;
  }
  return 0;
}



// 00444b20  Class_SetTwoLabelStrings

/* AI guess (low): Wrap_SetTwoLabels_00444b20 - two member helper calls with constant strings
   AI name (med): Two member helper calls with constant strings */

undefined4 Class_SetTwoLabelStrings(void)

{
  int in_ECX;
  
  Xui_ForwardToBf02Checked(*(undefined4 *)(in_ECX + 0x54),&DAT_011b5fc8);
  Xui_ForwardToBf02Checked(*(undefined4 *)(in_ECX + 0x58),&DAT_011b5dc0);
  return 0;
}



// 00444c20  Shell_LoadAndTransition

/* AI name (high): loads srshell.xzp and runs TransTo strings */

int Shell_LoadAndTransition(undefined4 param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  int iVar2;
  int local_28;
  int local_24;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  if (DAT_011e20f4 == 0) {
    iVar1 = Xui_LoadScenePathAndDispatch(L"srshell.xzp",&DAT_011e1ce0,1,0,param_1,param_2);
    if ((iVar1 == 0) && (DAT_011e20f4 != 0)) {
      *(undefined1 *)(DAT_011e20f4 + 0x27) = 1;
      *(undefined1 *)(DAT_011e20f4 + 0x28) = 0;
    }
    return iVar1;
  }
  if (((*(int *)(DAT_011b63d8 + 0x68) == DAT_011e20f4) && (*(int *)(DAT_011b63d8 + 100) == 0)) ||
     (*(int *)(DAT_011b63d8 + 100) == DAT_011e20f4)) {
    return 0;
  }
  *(undefined4 *)(DAT_011e20f4 + 0x2c) = param_1;
  *(undefined4 *)(DAT_011e20f4 + 0x30) = param_2;
  local_1c = param_1;
  local_18 = param_2;
  Obj_ZeroInitSetPtr(local_20,&local_1c);
  iVar1 = Resource_InvokeChainForHandle(*(undefined4 *)(DAT_011e20f4 + 4),local_14);
  if (param_3 == '\0') {
    iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e20f4 + 4),L"TransBackTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e20f4 + 4),L"EndTransBackTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        Xui_PropagateToChildrenChecked
                  (*(undefined4 *)(DAT_011e20f4 + 4),local_28,local_28,local_24,0,1);
      }
    }
  }
  else {
    iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e20f4 + 4),L"TransTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e20f4 + 4),L"EndTransTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        Xui_PropagateToChildrenChecked
                  (*(undefined4 *)(DAT_011e20f4 + 4),local_28,local_28,local_24,0,1);
        return iVar1;
      }
    }
  }
  return iVar1;
}



// 00444dc0  CPreLobby::vf02

undefined4 CPreLobby::vf02(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  char cVar5;
  undefined4 uVar6;
  int iVar7;
  int in_ECX;
  undefined4 uVar8;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e2bf88;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  DAT_011e5918 = in_ECX;
  SceneMgr_SetActiveView(in_ECX,1,0);
  uVar6 = CXUIBaseScene::vf02(param_1,param_2);
  iVar7 = Mgr_ResolveNamedEntryAndWalk(L"txt_gamedata_GameType",(undefined4 *)(in_ECX + 0x54));
  if (iVar7 != 0) {
    *(undefined4 *)(in_ECX + 0x54) = 0;
  }
  iVar7 = Mgr_ResolveNamedEntryAndWalk(L"txt_Map",(undefined4 *)(in_ECX + 0x58));
  if (iVar7 != 0) {
    *(undefined4 *)(in_ECX + 0x58) = 0;
  }
  iVar7 = Mgr_ResolveNamedEntryAndWalk(L"txt_gamedata_MatchStatus",(undefined4 *)(in_ECX + 0x5c));
  if (iVar7 != 0) {
    *(undefined4 *)(in_ECX + 0x5c) = 0;
  }
  iVar7 = Mgr_ResolveNamedEntryAndWalk(L"txt_Status_MatchProgress",(undefined4 *)(in_ECX + 0x60));
  if (iVar7 != 0) {
    *(undefined4 *)(in_ECX + 0x60) = 0;
  }
  Mgr_ResolveNamedEntryAndWalk(L"graphic_map",in_ECX + 0x68);
  iVar7 = Mgr_ResolveNamedEntryAndWalk(L"graphics_team_rna",(undefined4 *)(in_ECX + 0x70));
  if (iVar7 != 0) {
    *(undefined4 *)(in_ECX + 0x70) = 0;
  }
  iVar7 = Mgr_ResolveNamedEntryAndWalk(L"graphics_map_lineage",(undefined4 *)(in_ECX + 0x74));
  if (iVar7 != 0) {
    *(undefined4 *)(in_ECX + 0x74) = 0;
  }
  iVar7 = Mgr_ResolveNamedEntryAndWalk(L"LeaveYes",(undefined4 *)(in_ECX + 0x78));
  if (iVar7 != 0) {
    *(undefined4 *)(in_ECX + 0x78) = 0;
  }
  puVar1 = (undefined4 *)(in_ECX + 0x7c);
  iVar7 = Mgr_ResolveNamedEntryAndWalk(L"LeaveNo",puVar1);
  if (iVar7 != 0) {
    *puVar1 = 0;
  }
  puVar3 = (undefined4 *)(in_ECX + 0x80);
  iVar7 = Mgr_ResolveNamedEntryAndWalk(L"LeaveText",puVar3);
  if (iVar7 != 0) {
    *puVar3 = 0;
  }
  puVar4 = (undefined4 *)(in_ECX + 0x84);
  iVar7 = Mgr_ResolveNamedEntryAndWalk(L"LeaveImage",puVar4);
  if (iVar7 != 0) {
    *puVar4 = 0;
  }
  puVar2 = (undefined4 *)(in_ECX + 100);
  iVar7 = Mgr_ResolveNamedEntryAndWalk(L"txt_balancing",puVar2);
  if (iVar7 != 0) {
    *puVar2 = 0;
  }
  Wrap_InitSlotCInvoke(*(undefined4 *)(in_ECX + 0x78));
  Wrap_InitSlotCInvoke(*puVar1);
  Wrap_InitSlotCInvoke(*puVar3);
  Wrap_InitSlotCInvoke(*puVar4);
  Wrap_InitSlotCInvoke(*(undefined4 *)(in_ECX + 0x70));
  Wrap_InitSlotCInvoke(*(undefined4 *)(in_ECX + 0x74));
  *(undefined4 *)(in_ECX + 0x4c) = *(undefined4 *)(in_ECX + 0xc);
  *(undefined4 *)(in_ECX + 0x48) = *(undefined4 *)(in_ECX + 0xc);
  if (3 < *(uint *)(in_ECX + 0x2c)) {
    if (*(uint *)(DAT_01279fd8 + 0x20) < 4) {
      *(undefined4 *)(in_ECX + 0x2c) = *(undefined4 *)(DAT_01279fd8 + 0x20);
    }
    else {
      *(undefined4 *)(in_ECX + 0x2c) = 4;
    }
  }
  AK::SoundEngine::RenderAudio_dup();
  uStack_4 = 0;
  cVar5 = Balance_CheckTeamRebalance(1);
  if (cVar5 == '\0') {
    PCNetwork::TeamIdentifier::ctor_dtor();
  }
  else {
    PCNetwork::TeamIdentifier::ctor_dtor();
  }
  uStack_4 = 0xffffffff;
  Network_CheckLockHoldTime();
  Timer_GetTickLocked(*(undefined4 *)(in_ECX + 4),0x3ef,10000);
  Xui_ForwardToBf02Checked(*(undefined4 *)(in_ECX + 0x54),&DAT_011b5fc8);
  Xui_ForwardToBf02Checked(*(undefined4 *)(in_ECX + 0x58),&DAT_011b5dc0);
  Wrap_InitSlotCInvoke(*(undefined4 *)(in_ECX + 0x10));
  Wrap_InitSlotCInvoke(*(undefined4 *)(in_ECX + 0x14));
  if (*(char *)(DAT_01277b7c + 0x1e8) == '\0') {
    uVar8 = *puVar2;
  }
  else {
    uVar8 = *puVar2;
  }
  Wrap_InitSlotCInvoke(uVar8);
  ExceptionList = local_c;
  return uVar6;
}



// 00445090  CPreLobby::vf07

void CPreLobby::vf07(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  Xui_ForwardToBf02Checked(*(undefined4 *)(in_ECX + 0x54),&DAT_011b5fc8);
  Xui_ForwardToBf02Checked(*(undefined4 *)(in_ECX + 0x58),&DAT_011b5dc0);
  CSRMainMenu::vf07(param_1,param_2);
  return;
}



// 004450d0  CPreLobby::vf08

void CPreLobby::vf08(undefined4 param_1,undefined4 *param_2)

{
  int in_ECX;
  
  if (*(int *)(DAT_011b63d8 + 0x68) == in_ECX) {
    Shell_LoadAndTransition(*(undefined4 *)(in_ECX + 0x2c),*(undefined4 *)(in_ECX + 0x30),1);
  }
  *param_2 = 1;
  CSRMainMenu::vf08(param_1,param_2);
  return;
}



// 004451e0  Tree_LowerBoundInt

/* AI name (med): tree search by int key */

void Tree_LowerBoundInt(undefined4 *param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  undefined4 *puVar3;
  
  puVar3 = *(undefined4 **)(in_ECX + 4);
  if (*(char *)((int)puVar3[1] + 0x15) == '\0') {
    puVar1 = (undefined4 *)puVar3[1];
    do {
      if ((int)puVar1[3] < *param_2) {
        puVar2 = (undefined4 *)puVar1[2];
      }
      else {
        puVar2 = (undefined4 *)*puVar1;
        puVar3 = puVar1;
      }
      puVar1 = puVar2;
    } while (*(char *)((int)puVar2 + 0x15) == '\0');
  }
  if ((puVar3 == *(undefined4 **)(in_ECX + 4)) || (*param_2 < (int)puVar3[3])) {
    *param_1 = *(undefined4 **)(in_ECX + 4);
    return;
  }
  *param_1 = puVar3;
  return;
}



// 00445250  CPreLobby::vf12

void CPreLobby::vf12(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  LONG LVar4;
  int *piVar5;
  undefined *puVar6;
  undefined *puVar7;
  int in_ECX;
  int iVar8;
  LONG *lpAddend;
  undefined *puVar9;
  undefined4 *puVar10;
  undefined1 auStack_22 [2];
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  undefined4 local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e2bfc0;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (DAT_0193e588 != 7) goto LAB_004454c5;
  iVar1 = Obj_GetSubobjectAt0xFB8(DAT_01106d90 ^ (uint)(auStack_22 + -0x12));
  local_14 = *(undefined4 *)(iVar1 + 0x20);
  local_10 = *(undefined4 *)(iVar1 + 0x24);
  puVar10 = &local_14;
  (**(code **)(*DAT_01277b7c + 0x90))(puVar10);
  iVar2 = Vec_GetEntryField18(puVar10);
  if (iVar2 != 0) {
    iStack_20 = *(int *)(iVar2 + 0x14);
    if (iStack_20 != 0) {
      InterlockedIncrement((LONG *)(iStack_20 + -4));
    }
    iStack_18 = 0;
    uStack_4 = 1;
    uVar3 = String_AssignFromUtf8(&iStack_1c,&iStack_20);
    SmartPtr_AssignRefcounted(uVar3);
    if ((iStack_1c != 0) && (LVar4 = InterlockedDecrement((LONG *)(iStack_1c + -4)), LVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(iStack_1c + -4,DAT_011e86d8);
    }
    iVar2 = iStack_18;
    Xui_SetRangeChecked(*(undefined4 *)(in_ECX + 0x68),iStack_18,iStack_18,iStack_18);
    if (iVar2 != 0) {
      lpAddend = (LONG *)(iVar2 + -4);
      LVar4 = InterlockedDecrement(lpAddend);
      if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(lpAddend,DAT_011e86d8);
      }
    }
    uStack_4 = 0xffffffff;
    if ((iStack_20 != 0) && (LVar4 = InterlockedDecrement((LONG *)(iStack_20 + -4)), LVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(iStack_20 + -4,DAT_011e86d8);
    }
  }
  if (DAT_011b63f4 == 0) {
    Wrap_InitSlotCInvoke(*(undefined4 *)(in_ECX + 0x70));
    uVar3 = *(undefined4 *)(in_ECX + 0x74);
LAB_004453c5:
    Wrap_InitSlotCInvoke(uVar3);
  }
  else if (DAT_011b63f4 == 1) {
    Wrap_InitSlotCInvoke(*(undefined4 *)(in_ECX + 0x70));
    uVar3 = *(undefined4 *)(in_ECX + 0x74);
    goto LAB_004453c5;
  }
  if ((DAT_0127905c == 0) || (DAT_011b63dd == '\0')) {
    Xui_ForwardToBf02Checked(*(undefined4 *)(in_ECX + 0x60),&DAT_00f0d35c);
    Wrap_InitSlotCInvoke(*(undefined4 *)(in_ECX + 0x5c));
  }
  else {
    iVar2 = 0;
    iVar8 = 0;
    piVar5 = (int *)Tree_LowerBoundInt(&iStack_18,&DAT_00f0a970);
    iVar1 = *(int *)(iVar1 + 0x74);
    if (*piVar5 != iVar1) {
      iVar2 = *(int *)(*piVar5 + 0x10);
    }
    piVar5 = (int *)Tree_LowerBoundInt(&iStack_18,&DAT_00f0a974);
    if (*piVar5 != iVar1) {
      iVar8 = *(int *)(*piVar5 + 0x10);
    }
    (**(code **)(*DAT_01277b7c + 0x90))();
    puVar6 = (undefined *)Obf_DecodeFieldValue();
    puVar7 = (undefined *)Obf_DecodeFieldValue();
    if (DAT_01268cf8 == '\b') {
      puVar7 = &DAT_00f162bc;
    }
    if (iVar2 < iVar8) {
      puVar9 = puVar6;
      iVar1 = iVar8;
    }
    else {
      puVar9 = puVar7;
      iVar1 = iVar2;
      puVar7 = puVar6;
      iVar2 = iVar8;
    }
    swprintf_s((wchar_t *)(in_ECX + 0x88),0x104,L"%s:%d %s:%d",puVar9,iVar1,puVar7,iVar2);
    Xui_ForwardToBf02Checked(*(undefined4 *)(in_ECX + 0x60),(wchar_t *)(in_ECX + 0x88));
    Wrap_InitSlotCInvoke(*(undefined4 *)(in_ECX + 0x5c));
  }
LAB_004454c5:
  CSRLogo::vf12();
  ExceptionList = local_c;
  return;
}



// 00445540  Init_Tag14StoreOwnerB

/* AI guess (low): Obj_InitTypeTag0x14 - zeroes fields and stores constant 0x14
   AI guess (low): Obj_InitTag14StoreOwnerB - Zeroes fields and stores constant 0x14
   AI name (med): zeroes fields, sets tag 0x14, stores owner */

void Init_Tag14StoreOwnerB(void)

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



// 00445560  w_memset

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



// 00445580  Wrap_ZeroInitSetValue_00445580

/* AI name (med): calls helper, memset, stores parameter value */

void Wrap_ZeroInitSetValue_00445580(undefined4 *param_1,undefined4 param_2)

{
  Init_Tag14StoreOwnerB();
  w_memset();
  *param_1 = param_2;
  return;
}



// 004455b0  Vec3_InitWithDefaults

/* AI name (med): stores three values and -1.0 in fifth slot */

void Vec3_InitWithDefaults
               (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  Init_Tag14StoreOwnerB();
  w_memset();
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  param_1[4] = 0xbf800000;
  return;
}



// 00445600  Init_ZeroedFourFieldStruct

/* AI name (med): memset then stores four dword fields */

void Init_ZeroedFourFieldStruct
               (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  Init_Tag14StoreOwnerB();
  w_memset();
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  param_1[3] = param_5;
  return;
}



// 00445640  Vec3_GetFieldByHandle

/* AI guess (low): Get_FieldViaHandle - calls helpers to fetch a value by handle
   AI guess (low): Vec3_GetFieldByHandle - Helpers fetch Vec3 value by handle
   AI name (med): Vec3 defaults, handle lookup, returns field */

undefined4 Vec3_GetFieldByHandle(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_3c [20];
  undefined1 local_28 [12];
  undefined4 local_1c;
  
  Vec3_InitWithDefaults(local_28,0,0,0);
  puVar2 = local_3c;
  uVar1 = FUN_00b75ba6(param_1);
  Resource_InvokeChainForHandle(uVar1,puVar2);
  return local_1c;
}



// 00445680  Query_InvokeWithZeroedStruct

/* AI guess (low): Query_ReadValueById - helper chain reads value by id
   AI guess (low): Query_InvokeWithZeroedStruct - Zeroed four-field struct then handle invoke
   AI name (med): zeroed four-field struct, handle invoke */

void Query_InvokeWithZeroedStruct(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_3c [20];
  undefined1 local_28 [40];
  
  Init_ZeroedFourFieldStruct(local_28,0,0,0);
  puVar2 = local_3c;
  uVar1 = FUN_00b75ba6(param_1);
  Resource_InvokeChainForHandle(uVar1,puVar2);
  return;
}



// 004456c0  Wrap_ZeroSetValueInvokeB

/* AI guess (low): Wrap_ConvertValueTempB - helper call then conversion, sibling wrapper
   AI guess (low): Resource_InvokeAfterZeroSet - Helper call then conversion, sibling wrapper
   AI name (med): zero-init set on temp, then handle invoke */

void Wrap_ZeroSetValueInvokeB(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  Wrap_ZeroInitSetValue_00445580(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// 00445720  Obj_ReleaseFourChildren

/* AI name (med): releases four child objects via helper */

void Obj_ReleaseFourChildren(void)

{
  int in_ECX;
  
  Wrap_ZeroSetValueInvokeB(*(undefined4 *)(in_ECX + 0x54));
  Wrap_ZeroSetValueInvokeB(*(undefined4 *)(in_ECX + 0x58));
  Wrap_ZeroSetValueInvokeB(*(undefined4 *)(in_ECX + 100));
  Wrap_ZeroSetValueInvokeB(*(undefined4 *)(in_ECX + 0x68));
  return;
}



// 00445760  CSRMainMenu::vf07
// (thunk/external - skipped)

// 00445770  Screen_PlayTransitionByState

/* AI name (high): Switch over vote/voters/party states, plays named transitions */

void Screen_PlayTransitionByState(void)

{
  int in_ECX;
  undefined4 uVar1;
  wchar_t *pwVar2;
  
  switch(*(undefined4 *)(in_ECX + 0x158)) {
  case 1:
    Xui_GetValueByName(*(undefined4 *)(in_ECX + 4),L"VoteCalled1",in_ECX + 0x15c);
    pwVar2 = L"end_VoteCalled1";
    goto LAB_00445898;
  case 2:
    Xui_GetValueByName(*(undefined4 *)(in_ECX + 4),L"VoteCalled2",in_ECX + 0x15c);
    uVar1 = *(undefined4 *)(in_ECX + 4);
    pwVar2 = L"end_VoteCalled2";
    break;
  case 3:
    Xui_GetValueByName(*(undefined4 *)(in_ECX + 4),L"VotersScreen1",in_ECX + 0x15c);
    uVar1 = *(undefined4 *)(in_ECX + 4);
    pwVar2 = L"end_VotersScreen1";
    break;
  case 4:
    Xui_GetValueByName(*(undefined4 *)(in_ECX + 4),L"VotersScreen2",in_ECX + 0x15c);
    pwVar2 = L"end_VotersScreen2";
    goto LAB_00445898;
  case 5:
    Xui_GetValueByName(*(undefined4 *)(in_ECX + 4),L"PlayerAction",in_ECX + 0x15c);
    uVar1 = *(undefined4 *)(in_ECX + 4);
    pwVar2 = L"end_PlayerAction";
    break;
  case 6:
    Xui_GetValueByName(*(undefined4 *)(in_ECX + 4),L"PartyActionHost",in_ECX + 0x15c);
    uVar1 = *(undefined4 *)(in_ECX + 4);
    pwVar2 = L"end_PartyActionHost";
    break;
  case 7:
    Xui_GetValueByName(*(undefined4 *)(in_ECX + 4),L"PartyActionMember",in_ECX + 0x15c);
    pwVar2 = L"end_PartyActionMember";
LAB_00445898:
    uVar1 = *(undefined4 *)(in_ECX + 4);
    break;
  default:
    goto switchD_00445785_default;
  }
  Xui_GetValueByName(uVar1,pwVar2,in_ECX + 0x160);
switchD_00445785_default:
  Xui_PropagateToChildrenChecked
            (*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 0x15c),
             *(undefined4 *)(in_ECX + 0x15c),*(undefined4 *)(in_ECX + 0x160),0,0);
  return;
}



// 00445930  Vec_CountStride44

/* AI name (med): element count from begin/end, stride 0x2c */

int Vec_CountStride44(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return (*(int *)(in_ECX + 8) - *(int *)(in_ECX + 4)) / 0x2c;
}



// 00445950  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2bfe9;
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



// 00445ad0  Guarded_CallIfNonZero

/* AI name (med): exception frame, calls FUN_005865c0 when flag set */

void Guarded_CallIfNonZero(int param_1,undefined4 param_2)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e2c021;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 0;
  if (param_1 != 0) {
    Init_ZeroFieldsAndAssignB(param_2);
  }
  ExceptionList = local_c;
  return;
}



// 00445b30  Obj_ScalarDeleteFlag_00445b30

/* AI name (med): bit0 set triggers free call, deleting-dtor pattern */

void Obj_ScalarDeleteFlag_00445b30(byte param_1)

{
  undefined4 in_ECX;
  
  StrRef_ReleasePair();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00445b60  w___RTDynamicCast

void w___RTDynamicCast(int *param_1)

{
  __RTDynamicCast((&DAT_0153cdc0)[*param_1],0,&Netlib::LocalUser::RTTI_Type_Descriptor,
                  &sr::SrLocalUser::RTTI_Type_Descriptor,0);
  return;
}



// 00445b90  VoteKickScene::vf03

undefined4 VoteKickScene::vf03(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e2c050;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (param_1 == *(int *)(in_ECX + 0x54)) {
    std::bad_alloc::ctor_dtor(0x23,*(undefined4 *)(in_ECX + 0x2c),in_ECX + 0xb8);
    Wrap_ZeroSetValueInvokeB(*(undefined4 *)(in_ECX + 0x54));
    Wrap_ZeroSetValueInvokeB(*(undefined4 *)(in_ECX + 0x58));
    Wrap_ZeroSetValueInvokeB(*(undefined4 *)(in_ECX + 100));
    Wrap_ZeroSetValueInvokeB(*(undefined4 *)(in_ECX + 0x68));
LAB_00445c02:
    *param_3 = 1;
  }
  else {
    if (param_1 == *(int *)(in_ECX + 0x58)) {
      std::bad_alloc::ctor_dtor(0x23,*(undefined4 *)(in_ECX + 0x2c),in_ECX + 0x108);
      Wrap_ZeroSetValueInvokeB(*(undefined4 *)(in_ECX + 0x54));
      Wrap_ZeroSetValueInvokeB(*(undefined4 *)(in_ECX + 0x58));
      Wrap_ZeroSetValueInvokeB(*(undefined4 *)(in_ECX + 100));
      Wrap_ZeroSetValueInvokeB(*(undefined4 *)(in_ECX + 0x68));
    }
    else {
      if ((param_1 == *(int *)(in_ECX + 100)) || (param_1 == *(int *)(in_ECX + 0x68))) {
        Obj_ReleaseFourChildren(DAT_01106d90 ^ (uint)(auStack_e + -0xe));
        *param_3 = 1;
        ExceptionList = local_c;
        return 0;
      }
      if (param_1 == *(int *)(in_ECX + 0x6c)) {
        if (((DAT_0109ac44 == 2) && (*(int *)(DAT_0127905c + 0xa8) != 7)) &&
           (*(int *)(DAT_0127905c + 0xa8) != 9)) {
          AK::SoundEngine::RenderAudio_dup();
          uStack_4 = 0;
          if ((DAT_0193e588 == 7) &&
             (iVar1 = Obj_GetSubobjectAt0xFB8(), *(char *)(iVar1 + 0xc9) != '\0')) {
            std::bad_alloc::ctor_dtor(*(undefined4 *)(in_ECX + 4),0x34);
            *param_3 = 1;
          }
          uStack_4 = 0xffffffff;
          Network_CheckLockHoldTime();
        }
        if (((*param_3 == 0) &&
            (std::bad_alloc::ctor_dtor(0x22,*(undefined4 *)(in_ECX + 0x2c),&PTR_vftable_010f0370),
            DAT_0109ac44 == 2)) &&
           ((*(int *)(DAT_0127905c + 0xa8) != 7 && (*(int *)(DAT_0127905c + 0xa8) != 9)))) {
          Class_ResetField38(0xff);
        }
        *param_3 = 1;
        ExceptionList = local_c;
        return 0;
      }
      if ((param_1 == *(int *)(in_ECX + 0x70)) || (param_1 == *(int *)(in_ECX + 0xc))) {
        if ((*(int *)(in_ECX + 0x158) != 3) && (*(int *)(in_ECX + 0x158) != 4)) {
          Class_ResetField38(0xff);
        }
        *param_3 = 1;
        ExceptionList = local_c;
        return 0;
      }
      if (param_1 != *(int *)(in_ECX + 0x74)) {
        if (param_1 == *(int *)(in_ECX + 0x78)) {
LAB_00445df6:
          *param_3 = 1;
          ExceptionList = local_c;
          return 0;
        }
        if (param_1 == *(int *)(in_ECX + 0x7c)) {
          std::bad_alloc::ctor_dtor(0x11,*(undefined4 *)(in_ECX + 0x2c),&PTR_vftable_010f0370);
          Class_ResetField38(0xff);
          *param_3 = 1;
          ExceptionList = local_c;
          return 0;
        }
        if (param_1 != *(int *)(in_ECX + 0x80)) {
          if (param_1 != *(int *)(in_ECX + 0x84)) {
            if (param_1 == *(int *)(in_ECX + 0x88)) {
              *(undefined1 *)(in_ECX + 0x164) = 1;
              AK::SoundEngine::RenderAudio_dup();
              uStack_4 = 1;
              if ((DAT_0193e588 == 7) &&
                 (iVar1 = Obj_GetSubobjectAt0xFB8(), *(char *)(iVar1 + 0xc9) != '\0')) {
                std::bad_alloc::ctor_dtor(*(undefined4 *)(in_ECX + 4),0x34);
                *(undefined1 *)(in_ECX + 0x164) = 0;
              }
              *param_3 = 1;
              uStack_4 = 0xffffffff;
              Network_CheckLockHoldTime();
            }
            if (*param_3 == 0) {
              uVar2 = CSRLogo::vf03(param_1,param_2,param_3);
              ExceptionList = local_c;
              return uVar2;
            }
            ExceptionList = local_c;
            return 0;
          }
          std::bad_alloc::ctor_dtor(0x21,*(undefined4 *)(in_ECX + 0x2c),&PTR_vftable_010f0370);
          Class_ResetField38(0xff);
          goto LAB_00445df6;
        }
        std::bad_alloc::ctor_dtor(0x12,*(undefined4 *)(in_ECX + 0x2c),&PTR_vftable_010f0370);
        Class_ResetField38(0xff);
        goto LAB_00445c02;
      }
    }
    *param_3 = 1;
  }
  ExceptionList = local_c;
  return 0;
}



// 00445ee0  Netlib_CheckLocalUserState

/* AI name (med): checks local user and user identifiers via RTTI */

undefined4 Netlib_CheckLocalUserState(void)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int in_ECX;
  int iVar6;
  undefined1 auStack_100 [2];
  undefined1 auStack_fe [2];
  undefined1 auStack_fc [76];
  undefined1 auStack_b0 [4];
  undefined1 auStack_ac [80];
  undefined1 auStack_5c [80];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e2c07b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStack_100 + -0x10));
  iVar6 = 0;
  uStack_4 = 0;
  if ((DAT_0193e588 != 7) || ((&DAT_0153cdc0)[*(int *)(in_ECX + 0x2c)] == 0)) {
    uStack_4 = 0xffffffff;
    Network_CheckLockHoldTime();
    ExceptionList = local_c;
    return 0;
  }
  iVar3 = __RTDynamicCast((&DAT_0153cdc0)[*(int *)(in_ECX + 0x2c)],0,
                          &Netlib::LocalUser::RTTI_Type_Descriptor,
                          &sr::SrLocalUser::RTTI_Type_Descriptor,0);
  bVar1 = true;
  if ((((DAT_0127905c != 0) && (*(char *)(DAT_0127905c + 0x58) != '\0')) &&
      (*(int *)(DAT_0127905c + 0xa8) != 7)) && (*(int *)(DAT_0127905c + 0xa8) != 9)) {
    bVar1 = false;
  }
  iVar4 = Obj_GetSubobjectAt0xFB8();
  if ((*(char *)(iVar4 + 0xc9) == '\0') || (!bVar1)) {
    if (*(char *)(in_ECX + 0x164) != '\0') {
      cVar2 = Table_FindPairLink(iVar3 + 8,&PTR_vftable_010f0370);
      uStack_4 = 0xffffffff;
      if (cVar2 == '\0') {
        Network_CheckLockHoldTime();
        ExceptionList = local_c;
        return 1;
      }
      Network_CheckLockHoldTime();
      ExceptionList = local_c;
      return 2;
    }
  }
  else {
    iVar3 = Obj_GetSubobjectAt0xFB8();
    iVar4 = 0;
    uVar5 = Netlib::UserIdentifier::ctor_dtor(auStack_ac);
    cVar2 = Wrap_Call_0065bc70(uVar5);
    if (cVar2 != '\0') {
      uVar5 = Netlib::UserIdentifier::ctor_dtor(auStack_b0);
      iVar6 = Net_CastUserToGameUser(uVar5);
    }
    uVar5 = Netlib::UserIdentifier::ctor_dtor(auStack_100);
    cVar2 = Wrap_Call_0065bc70(uVar5);
    if (cVar2 != '\0') {
      uVar5 = Netlib::UserIdentifier::ctor_dtor(auStack_fc);
      iVar4 = Net_CastUserToGameUser(uVar5);
    }
    uVar5 = Netlib::UserIdentifier::ctor_dtor(auStack_5c);
    Obj_CopyStateFrom(uVar5);
    uVar5 = Netlib::UserIdentifier::ctor_dtor(auStack_5c);
    Obj_CopyStateFrom(uVar5);
    if (((iVar6 == 0) || (iVar4 == 0)) ||
       ((cVar2 = Obj_CompareField0x44(iVar6 + 0x148), cVar2 != '\0' ||
        (DAT_011b63f4 == *(int *)(iVar4 + 0x18c))))) {
      uStack_4 = 0xffffffff;
      if (*(char *)(iVar3 + 0x170) == '\0') {
        Network_CheckLockHoldTime();
        ExceptionList = local_c;
        return 4;
      }
      Network_CheckLockHoldTime();
      ExceptionList = local_c;
      return 3;
    }
  }
  uStack_4 = 0xffffffff;
  Network_CheckLockHoldTime();
  ExceptionList = local_c;
  return 5;
}



// 00446150  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int param_1)

{
  int iVar1;
  undefined **local_c [3];
  
  iVar1 = Mem_AllocWithTlsHeap(param_1 * 0x2c,DAT_01279c10);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f0350,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 004461e0  Record44_CopyAssign

/* AI name (med): Copy-assigns record with refcounted members */

void Record44_CopyAssign(int *param_1)

{
  int iVar1;
  LONG LVar2;
  int *in_ECX;
  
  if (*in_ECX != 0) {
    LVar2 = InterlockedDecrement((LONG *)(*in_ECX + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*in_ECX + -4,DAT_011e86d8);
    }
  }
  iVar1 = *param_1;
  *in_ECX = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  in_ECX[3] = param_1[3];
  in_ECX[4] = param_1[4];
  in_ECX[5] = param_1[5];
  in_ECX[6] = param_1[6];
  in_ECX[7] = param_1[7];
  if (in_ECX[8] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(in_ECX[8] + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(in_ECX[8] + -4,DAT_011e86d8);
    }
  }
  iVar1 = param_1[8];
  in_ECX[8] = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  in_ECX[9] = param_1[9];
  in_ECX[10] = param_1[10];
  return;
}



// 004462f0  Array_CopyElems0x2c

/* AI name (med): loops 0x2c-byte elements, calls per-element helper */

int Array_CopyElems0x2c(int param_1,int param_2,int param_3)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00e2c0b1;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  uStack_7 = 0;
  for (; param_1 != param_2; param_1 = param_1 + 0x2c) {
    local_8 = 1;
    if (param_3 != 0) {
      Init_ZeroFieldsAndAssignB(param_1);
    }
    param_3 = param_3 + 0x2c;
  }
  *unaff_FS_OFFSET = local_10;
  return param_3;
}



// 00446356  Catch_All@00446356

void Catch_All_00446356(void)

{
  int iVar1;
  int unaff_EBP;
  int iVar2;
  
  iVar1 = *(int *)(unaff_EBP + 0x10);
  for (iVar2 = *(int *)(unaff_EBP + -0x14); iVar2 != iVar1; iVar2 = iVar2 + 0x2c) {
    StrRef_ReleasePair();
  }
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 00446390  VoteKickScene::vf12

void VoteKickScene::vf12(void)

{
  float fVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int in_ECX;
  undefined1 auStack_1e [2];
  undefined4 uStack_1c;
  float fStack_18;
  undefined1 auStack_14 [8];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e2c0e8;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_1e + -10);
  ExceptionList = &local_c;
  if (*(int *)(in_ECX + 0x158) - 3U < 2) {
    AK::SoundEngine::RenderAudio_dup(uVar2);
    uStack_4 = 0;
    if ((DAT_0193e588 == 7) && (iVar3 = Obj_GetSubobjectAt0xFB8(), *(char *)(iVar3 + 0xc9) == '\0'))
    {
      Class_ResetField38(0xff);
      uStack_4 = 0xffffffff;
      Network_CheckLockHoldTime();
      ExceptionList = local_c;
      return;
    }
    uStack_4 = 0xffffffff;
    Network_CheckLockHoldTime();
  }
  iVar3 = Netlib_CheckLocalUserState();
  if (iVar3 != *(int *)(in_ECX + 0x158)) {
    *(int *)(in_ECX + 0x158) = iVar3;
    Screen_PlayTransitionByState();
    switch(*(undefined4 *)(in_ECX + 0x158)) {
    case 1:
    case 2:
      uVar4 = *(undefined4 *)(in_ECX + 0x70);
      break;
    case 3:
      uVar4 = *(undefined4 *)(in_ECX + 100);
      break;
    case 4:
      uVar4 = *(undefined4 *)(in_ECX + 0x68);
      break;
    case 5:
    case 6:
    case 7:
      uVar4 = *(undefined4 *)(in_ECX + 0x7c);
      break;
    default:
      goto LAB_00446479;
    }
    *(undefined4 *)(in_ECX + 0x4c) = uVar4;
    *(undefined4 *)(in_ECX + 0x48) = uVar4;
    Wrap_RegisterSlotFF(uVar4);
  }
LAB_00446479:
  if (*(int *)(in_ECX + 0x158) - 3U < 2) {
    AK::SoundEngine::RenderAudio_dup(uVar2);
    uStack_4 = 1;
    if (DAT_0193e588 == 7) {
      iVar3 = Obj_GetSubobjectAt0xFB8();
      piVar5 = (int *)Timer_GetTickStamp(auStack_14);
      fVar1 = (float)*piVar5;
      if (*piVar5 < 0) {
        fVar1 = fVar1 + 4.2949673e+09;
      }
      uStack_1c = 0;
      fStack_18 = 10.0 - (fVar1 / 1000.0 - *(float *)(iVar3 + 0xcc));
      uStack_4 = CONCAT31(uStack_4._1_3_,2);
      IntToWString(&uStack_1c,(int)fStack_18);
      Xui_ForwardToBf02Checked(*(undefined4 *)(in_ECX + 0x90),uStack_1c);
      StrBuf_Release();
    }
    uStack_4 = 0xffffffff;
    Network_CheckLockHoldTime();
  }
  CSRLogo::vf12();
  ExceptionList = local_c;
  return;
}



// 00446580  Class_ReserveRecords

/* AI name (med): reserves array of 0x2c-byte records */

undefined4 Class_ReserveRecords(uint param_1)

{
  int iVar1;
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  if (param_1 == 0) {
    return 0;
  }
  if (0x5d1745d < param_1) {
    std::length_error::ctor_dtor();
  }
  iVar1 = std::bad_alloc::ctor_dtor(param_1);
  *(uint *)(in_ECX + 0xc) = param_1 * 0x2c + iVar1;
  *(int *)(in_ECX + 4) = iVar1;
  *(int *)(in_ECX + 8) = iVar1;
  return 1;
}



// 004466e0  Array_ConstructElemsSEH

/* AI name (med): loops 0x2c-byte elements calling per-element helper */

void Array_ConstructElemsSEH(int param_1,int param_2,undefined4 param_3)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00e2c121;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  uStack_7 = 0;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    local_8 = 1;
    if (param_1 != 0) {
      Init_ZeroFieldsAndAssignB(param_3);
    }
    param_1 = param_1 + 0x2c;
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



// 00446748  Catch_All@00446748

void Catch_All_00446748(void)

{
  int iVar1;
  int unaff_EBP;
  int iVar2;
  
  iVar1 = *(int *)(unaff_EBP + 8);
  for (iVar2 = *(int *)(unaff_EBP + -0x14); iVar2 != iVar1; iVar2 = iVar2 + 0x2c) {
    StrRef_ReleasePair();
  }
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 004467c0  Array_CopyEntries2C

/* AI name (med): loops copying 0x2c-byte records */

int Array_CopyEntries2C(int param_1,int param_2,int param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 0x2c) {
    Record44_CopyAssign(param_1);
    param_3 = param_3 + 0x2c;
  }
  return param_3;
}



// 00446820  Range_ForEachStride2C

/* AI name (med): loops 0x2c-byte elements calling helper */

void Range_ForEachStride2C(int param_1,int param_2,undefined4 param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 0x2c) {
    Record44_CopyAssign(param_3);
  }
  return;
}



// 00446850  Array_DestroyElements

/* AI name (med): Destroys 0x2c-byte elements backward to range start */

int Array_DestroyElements(int param_1,int param_2,int param_3)

{
  while (param_1 != param_2) {
    param_2 = param_2 + -0x2c;
    param_3 = param_3 + -0x2c;
    Record44_CopyAssign(param_2);
  }
  return param_3;
}



// 004468d0  Array_DestroyElemRange

/* AI name (med): loops 0x2c-byte elements calling destroy helper */

void Array_DestroyElemRange(int param_1,int param_2)

{
  for (; param_1 != param_2; param_1 = param_1 + 0x2c) {
    StrRef_ReleasePair();
  }
  return;
}



// 00446900  Array_GetSlotAddr_00446900

/* AI name (med): helper call then base plus index*0x2C */

int Array_GetSlotAddr_00446900(int param_1,int param_2,undefined4 param_3)

{
  Array_ConstructElemsSEH(param_1,param_2,param_3);
  return param_2 * 0x2c + param_1;
}



// 00446970  Vec_ClearStride2C

/* AI name (med): destroys 0x2c-byte elements then frees buffer */

void Vec_ClearStride2C(void)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = *(int *)(in_ECX + 4);
  if (iVar2 == 0) {
    *(undefined4 *)(in_ECX + 4) = 0;
    *(undefined4 *)(in_ECX + 8) = 0;
    *(undefined4 *)(in_ECX + 0xc) = 0;
    return;
  }
  iVar1 = *(int *)(in_ECX + 8);
  for (; iVar2 != iVar1; iVar2 = iVar2 + 0x2c) {
    StrRef_ReleasePair();
  }
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// 004469c0  RecordVector_Assign

/* AI name (med): Assigns record vector, destroying surplus elements */

void RecordVector_Assign(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  int iVar3;
  
  if (param_2 != param_3) {
    iVar1 = *(int *)(in_ECX + 8);
    iVar2 = param_2;
    if (param_3 != iVar1) {
      do {
        Record44_CopyAssign(param_3);
        param_3 = param_3 + 0x2c;
        iVar2 = iVar2 + 0x2c;
      } while (param_3 != iVar1);
    }
    iVar1 = *(int *)(in_ECX + 8);
    for (iVar3 = iVar2; iVar3 != iVar1; iVar3 = iVar3 + 0x2c) {
      StrRef_ReleasePair();
    }
    *(int *)(in_ECX + 8) = iVar2;
  }
  *param_1 = param_2;
  return;
}



// 00446a30  Wrap_Forward3Args

/* AI name (high): forwards three arguments, no logic */

void Wrap_Forward3Args(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Array_CopyElems0x2c(param_1,param_2,param_3);
  return;
}



// 00446a60  Vec_DestroyElements0x2c

/* AI name (med): Destroys 0x2c-byte elements then frees buffer */

void Vec_DestroyElements0x2c(void)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = *(int *)(in_ECX + 4);
  if (iVar2 == 0) {
    *(undefined4 *)(in_ECX + 4) = 0;
    *(undefined4 *)(in_ECX + 8) = 0;
    *(undefined4 *)(in_ECX + 0xc) = 0;
    return;
  }
  iVar1 = *(int *)(in_ECX + 8);
  for (; iVar2 != iVar1; iVar2 = iVar2 + 0x2c) {
    StrRef_ReleasePair();
  }
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// 00446a70  Vector44_InsertRange

/* AI name (med): growth by 1.5x, 0x2c element size */

void Vector44_InsertRange(int param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  int extraout_ECX;
  uint uVar5;
  uint uStack_58;
  undefined1 local_48 [44];
  uint local_1c;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e2c148;
  local_10 = ExceptionList;
  uStack_58 = DAT_01106d90 ^ (uint)(local_48 + 0x44);
  local_14 = (undefined1 *)&uStack_58;
  ExceptionList = &local_10;
  Init_ZeroFieldsAndAssignB(param_3);
  iVar2 = *(int *)(in_ECX + 4);
  uVar5 = 0;
  local_8 = 0;
  if (iVar2 != 0) {
    uVar5 = (*(int *)(in_ECX + 0xc) - iVar2) / 0x2c;
  }
  if (param_2 != 0) {
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = (*(int *)(in_ECX + 8) - iVar2) / 0x2c;
    }
    if (0x5d1745dU - iVar1 < param_2) {
      std::length_error::ctor_dtor();
      iVar2 = extraout_ECX;
    }
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = (*(int *)(in_ECX + 8) - iVar2) / 0x2c;
    }
    if (uVar5 < iVar1 + param_2) {
      if (0x5d1745d - (uVar5 >> 1) < uVar5) {
        uVar5 = 0;
      }
      else {
        uVar5 = uVar5 + (uVar5 >> 1);
      }
      if (iVar2 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = (*(int *)(in_ECX + 8) - iVar2) / 0x2c;
      }
      if (uVar5 < iVar2 + param_2) {
        iVar2 = Vec_CountStride44();
        uVar5 = iVar2 + param_2;
      }
      iVar3 = std::bad_alloc::ctor_dtor(uVar5);
      local_1c = local_1c & 0xffffff00;
      local_8 = CONCAT31(local_8._1_3_,1);
      uVar4 = Array_CopyElems0x2c(*(undefined4 *)(in_ECX + 4),param_1,iVar3);
      uVar4 = Array_GetSlotAddr_00446900(uVar4,param_2,local_48);
      local_1c = local_1c & 0xffffff00;
      Array_CopyElems0x2c(param_1,*(undefined4 *)(in_ECX + 8),uVar4);
      iVar2 = *(int *)(in_ECX + 4);
      iVar1 = 0;
      local_8 = 0;
      if (iVar2 != 0) {
        iVar1 = (*(int *)(in_ECX + 8) - iVar2) / 0x2c;
      }
      if (iVar2 != 0) {
        Array_DestroyElemRange(iVar2,*(undefined4 *)(in_ECX + 8));
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
      }
      *(uint *)(in_ECX + 0xc) = uVar5 * 0x2c + iVar3;
      *(uint *)(in_ECX + 8) = (param_2 + iVar1) * 0x2c + iVar3;
      *(int *)(in_ECX + 4) = iVar3;
    }
    else {
      iVar2 = *(int *)(in_ECX + 8);
      if ((uint)((iVar2 - param_1) / 0x2c) < param_2) {
        Wrap_Forward3Args(param_1,iVar2,param_2 * 0x2c + param_1);
        local_8 = CONCAT31(local_8._1_3_,3);
        Array_GetSlotAddr_00446900
                  (*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1) / 0x2c,local_48);
        *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_2 * 0x2c;
        Range_ForEachStride2C(param_1,*(int *)(in_ECX + 8) + param_2 * -0x2c,local_48);
      }
      else {
        iVar1 = iVar2 + param_2 * -0x2c;
        uVar4 = Wrap_Forward3Args(iVar1,iVar2,iVar2);
        *(undefined4 *)(in_ECX + 8) = uVar4;
        Array_DestroyElements(param_1,iVar1,iVar2);
        Range_ForEachStride2C(param_1,param_2 * 0x2c + param_1,local_48);
      }
    }
  }
  local_8 = 0xffffffff;
  StrRef_ReleasePair();
  ExceptionList = local_10;
  return;
}



// 00446c33  Catch_All@00446c33

void Catch_All_00446c33(void)

{
  undefined4 uVar1;
  int unaff_EBP;
  
  uVar1 = *(undefined4 *)(unaff_EBP + 0x10);
  Array_DestroyElemRange(uVar1,*(undefined4 *)(unaff_EBP + 0xc));
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(uVar1,DAT_011e86d8);
}



// 00446cd4  Catch_All@00446cd4

void Catch_All_00446cd4(void)

{
  int iVar1;
  int unaff_EBP;
  
  iVar1 = *(int *)(unaff_EBP + 0xc) * 0x2c;
  Array_DestroyElemRange
            (iVar1 + *(int *)(unaff_EBP + 8),*(int *)(*(int *)(unaff_EBP + -0x14) + 8) + iVar1);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 00446d50  Vec_ResizeEntries0x2C

/* AI name (med): grows or shrinks array of 0x2c-byte entries */

void Vec_ResizeEntries0x2C(uint param_1,undefined1 param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e2c178;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (int)register0x00000010 - 0x18U;
  ExceptionList = &local_c;
  iVar3 = *(int *)(in_ECX + 4);
  local_4 = 0;
  if (iVar3 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = (*(int *)(in_ECX + 8) - iVar3) / 0x2c;
  }
  if (uVar2 < param_1) {
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = (*(int *)(in_ECX + 8) - iVar3) / 0x2c;
    }
    Vector44_InsertRange(*(undefined4 *)(in_ECX + 8),param_1 - iVar3,&param_2);
  }
  else if (iVar3 != 0) {
    if (param_1 < (uint)((*(int *)(in_ECX + 8) - iVar3) / 0x2c)) {
      RecordVector_Assign(&param_1,param_1 * 0x2c + iVar3,*(int *)(in_ECX + 8));
    }
  }
  local_4 = 0xffffffff;
  StrRef_ReleasePair(uVar1);
  ExceptionList = local_c;
  return;
}



// 00446e60  VoteKickScene::vf02

void VoteKickScene::vf02(void)

{
  bool bVar1;
  uint uVar2;
  undefined1 *puVar3;
  uint uVar4;
  char cVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;
  LONG LVar9;
  int *piVar10;
  int in_ECX;
  int iVar11;
  undefined ***pppuVar12;
  undefined4 *puVar13;
  code *pcVar14;
  undefined1 auStack_19c [24];
  undefined4 uStack_184;
  undefined4 *puStack_180;
  undefined4 *puStack_17c;
  TypeDescriptor *pTStack_178;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  int iStack_14c;
  undefined1 *puStack_148;
  int local_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 *puStack_134;
  int local_130;
  int local_12c;
  undefined4 *local_128;
  undefined4 *local_124;
  int local_120;
  int local_11c;
  undefined4 *local_118;
  undefined4 *local_114;
  int local_110;
  int local_10c;
  int local_108;
  undefined **local_104;
  undefined **appuStack_100 [17];
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined **ppuStack_b4;
  undefined4 auStack_b0 [17];
  undefined4 uStack_6c;
  undefined4 uStack_68;
  uint uStack_14;
  void *local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e2c203;
  local_c = ExceptionList;
  local_10 = (void *)(DAT_01106d90 ^ (uint)&uStack_158);
  ExceptionList = &local_c;
  *(undefined1 *)(in_ECX + 0x25) = 1;
  pTStack_178 = (TypeDescriptor *)0x446ebe;
  DAT_011e5b28 = in_ECX;
  CXUIBaseScene::vf02();
  pTStack_178 = (TypeDescriptor *)DAT_011e5b28;
  puStack_17c = (undefined4 *)0x446ed3;
  SceneMgr_SetActiveView();
  local_128 = (undefined4 *)(in_ECX + 0x54);
  *(undefined1 *)(in_ECX + 0x164) = 0;
  pTStack_178 = (TypeDescriptor *)0x446eee;
  Mgr_ResolveNamedEntryAndWalk();
  local_118 = (undefined4 *)(in_ECX + 0x58);
  pTStack_178 = (TypeDescriptor *)0x446f02;
  Mgr_ResolveNamedEntryAndWalk();
  local_12c = in_ECX + 0x5c;
  pTStack_178 = (TypeDescriptor *)0x446f16;
  Mgr_ResolveNamedEntryAndWalk();
  local_120 = in_ECX + 0x60;
  pTStack_178 = (TypeDescriptor *)0x446f2a;
  Mgr_ResolveNamedEntryAndWalk();
  pTStack_178 = (TypeDescriptor *)0x446f3a;
  Mgr_ResolveNamedEntryAndWalk();
  pTStack_178 = (TypeDescriptor *)0x446f4a;
  Mgr_ResolveNamedEntryAndWalk();
  pTStack_178 = (TypeDescriptor *)0x446f5a;
  Mgr_ResolveNamedEntryAndWalk();
  pTStack_178 = (TypeDescriptor *)0x446f6a;
  Mgr_ResolveNamedEntryAndWalk();
  pTStack_178 = (TypeDescriptor *)0x446f7a;
  Mgr_ResolveNamedEntryAndWalk();
  pTStack_178 = (TypeDescriptor *)0x446f8a;
  Mgr_ResolveNamedEntryAndWalk();
  pTStack_178 = (TypeDescriptor *)0x446f9a;
  Mgr_ResolveNamedEntryAndWalk();
  pTStack_178 = (TypeDescriptor *)0x446fad;
  Mgr_ResolveNamedEntryAndWalk();
  pTStack_178 = (TypeDescriptor *)0x446fc0;
  Mgr_ResolveNamedEntryAndWalk();
  pTStack_178 = (TypeDescriptor *)0x446fd3;
  Mgr_ResolveNamedEntryAndWalk();
  local_144 = in_ECX + 0x8c;
  pTStack_178 = (TypeDescriptor *)0x446fea;
  Mgr_ResolveNamedEntryAndWalk();
  pTStack_178 = (TypeDescriptor *)0x446ffd;
  Mgr_ResolveNamedEntryAndWalk();
  local_110 = in_ECX + 0x94;
  pTStack_178 = (TypeDescriptor *)0x447014;
  Mgr_ResolveNamedEntryAndWalk();
  local_11c = in_ECX + 0x98;
  pTStack_178 = (TypeDescriptor *)0x44702b;
  Mgr_ResolveNamedEntryAndWalk();
  local_124 = (undefined4 *)(in_ECX + 0x9c);
  pTStack_178 = (TypeDescriptor *)0x447042;
  Mgr_ResolveNamedEntryAndWalk();
  local_108 = in_ECX + 0xa0;
  pTStack_178 = (TypeDescriptor *)0x447059;
  Mgr_ResolveNamedEntryAndWalk();
  local_130 = in_ECX + 0xa4;
  pTStack_178 = (TypeDescriptor *)0x447070;
  Mgr_ResolveNamedEntryAndWalk();
  local_10c = in_ECX + 0xa8;
  pTStack_178 = (TypeDescriptor *)0x447087;
  Mgr_ResolveNamedEntryAndWalk();
  local_114 = (undefined4 *)(in_ECX + 0xac);
  pTStack_178 = (TypeDescriptor *)0x44709e;
  Mgr_ResolveNamedEntryAndWalk();
  local_104 = (undefined **)(in_ECX + 0xb0);
  pTStack_178 = (TypeDescriptor *)0x4470b5;
  Mgr_ResolveNamedEntryAndWalk();
  uVar6 = Netlib_CheckLocalUserState();
  uVar2 = uStack_150;
  *(undefined4 *)(in_ECX + 0x158) = uVar6;
  uStack_150 = uStack_150 & 0xffffff;
  uVar4 = uStack_150;
  uStack_150._0_3_ = (undefined3)uVar2;
  switch(uVar6) {
  case 1:
  case 2:
    *(undefined4 *)(in_ECX + 0x4c) = *(undefined4 *)(in_ECX + 0x70);
    *(undefined4 *)(in_ECX + 0x48) = *(undefined4 *)(in_ECX + 0x70);
    break;
  case 3:
    *(undefined4 *)(in_ECX + 0x4c) = *(undefined4 *)(in_ECX + 100);
    *(undefined4 *)(in_ECX + 0x48) = *(undefined4 *)(in_ECX + 100);
    uStack_150 = CONCAT13(1,(undefined3)uStack_150);
    uVar4 = uStack_150;
    break;
  case 4:
    *(undefined4 *)(in_ECX + 0x4c) = *(undefined4 *)(in_ECX + 0x68);
    *(undefined4 *)(in_ECX + 0x48) = *(undefined4 *)(in_ECX + 0x68);
    uStack_150 = CONCAT13(1,(undefined3)uStack_150);
    uVar4 = uStack_150;
    break;
  case 5:
  case 6:
  case 7:
    uVar6 = *(undefined4 *)(in_ECX + 0x7c);
    *(undefined4 *)(in_ECX + 0x4c) = uVar6;
    *(undefined4 *)(in_ECX + 0x48) = uVar6;
    uStack_150 = uVar4;
    Wrap_ZeroSetValueInvokeB();
    pTStack_178 = (TypeDescriptor *)&UNK_00447134;
    Wrap_ZeroSetValueInvokeB();
    pTStack_178 = *(TypeDescriptor **)(in_ECX + 0x80);
    puStack_17c = (undefined4 *)&UNK_00447142;
    Wrap_ZeroSetValueInvokeB();
    puStack_17c = *(undefined4 **)(in_ECX + 0x7c);
    puStack_180 = (undefined4 *)&UNK_0044714f;
    Wrap_ZeroSetValueInvokeB();
    if ((&DAT_0153cdc0)[*(int *)(in_ECX + 0x2c)] != 0) {
      w___RTDynamicCast();
      Netlib::Moniker::ctor_dtor();
      cVar5 = func_0x00445500();
      if (cVar5 == '\0') {
        AK::SoundEngine::RenderAudio_dup();
        cVar5 = func_0x0042c8a0();
        if (cVar5 == '\0') {
          Wrap_ZeroSetValueInvokeB();
          pTStack_178 = (TypeDescriptor *)&UNK_004471e4;
          Wrap_ZeroSetValueInvokeB();
          pTStack_178 = *(TypeDescriptor **)(in_ECX + 0x84);
          puStack_17c = (undefined4 *)&UNK_004471ee;
          Wrap_ZeroSetValueInvokeB();
        }
        Network_CheckLockHoldTime();
      }
      else {
        Wrap_ZeroSetValueInvokeB();
        pTStack_178 = (TypeDescriptor *)&UNK_004471ac;
        Wrap_ZeroSetValueInvokeB();
        pTStack_178 = *(TypeDescriptor **)(in_ECX + 0x80);
        puStack_17c = (undefined4 *)&UNK_004471b7;
        Wrap_ZeroSetValueInvokeB();
      }
    }
    AK::SoundEngine::RenderAudio_dup();
    uStack_4 = 0;
    bVar1 = true;
    if ((((DAT_0127905c != 0) && (*(char *)(DAT_0127905c + 0x58) != '\0')) &&
        (*(int *)(DAT_0127905c + 0xa8) != 7)) && (*(int *)(DAT_0127905c + 0xa8) != 9)) {
      bVar1 = false;
    }
    iVar11 = Obj_GetSubobjectAt0xFB8();
    if ((*(char *)(iVar11 + 0xc9) != '\0') && (bVar1)) {
      Wrap_ZeroSetValueInvokeB();
    }
    cVar5 = Query_IsListEmpty();
    if ((cVar5 == '\0') && (cVar5 = Obj_IsStateTwo(), cVar5 == '\0')) {
      Wrap_ZeroSetValueInvokeB();
    }
    piVar10 = (int *)Obj_GetSubobjectAt0xFB8();
    if ((DAT_0109ac44 == 6) && (*piVar10 != 1)) {
      Wrap_ZeroSetValueInvokeB();
    }
    uStack_4 = 0xffffffff;
    Network_CheckLockHoldTime();
    uVar4 = uStack_150;
  }
  uStack_150 = uVar4;
  Screen_PlayTransitionByState();
  AK::SoundEngine::RenderAudio_dup();
  iVar11 = 0;
  uStack_4 = 1;
  uStack_154 = 0;
  puStack_148 = (undefined1 *)0x0;
  if (uStack_150._3_1_ == '\0') {
    if ((&DAT_0153cdc0)[*(int *)(in_ECX + 0x2c)] != 0) {
      puStack_180 = (undefined4 *)(&DAT_0153cdc0)[*(int *)(in_ECX + 0x2c)];
      pTStack_178 = &Netlib::LocalUser::RTTI_Type_Descriptor;
      puStack_17c = (undefined4 *)0x0;
      uStack_184 = 0x44730a;
      __RTDynamicCast();
      Netlib::Moniker::ctor_dtor();
      cVar5 = Wrap_Call_0065bc70();
      if (cVar5 != '\0') {
        iVar11 = Net_CastUserToGameUser();
      }
    }
    cVar5 = Wrap_Call_0065bc70();
    iVar7 = 0;
    if (cVar5 != '\0') {
      pTStack_178 = (TypeDescriptor *)0x44736d;
      iVar7 = Net_CastUserToGameUser();
      if (iVar7 != 0) {
        pTStack_178 = (TypeDescriptor *)0x447389;
        Query_InvokeWithZeroedStruct();
      }
    }
  }
  else {
    iVar11 = Obj_GetSubobjectAt0xFB8();
    if (iVar11 == -0xd0) {
      puVar8 = (undefined4 *)0x0;
    }
    else {
      puVar8 = (undefined4 *)(iVar11 + 0x118);
    }
    uStack_b8 = *puVar8;
    ppuStack_b4 = (undefined **)puVar8[1];
    pppuVar12 = appuStack_100;
    puVar8 = (undefined4 *)(iVar11 + 0xd4);
    for (iVar7 = 0x10; pppuVar12 = pppuVar12 + 1, iVar7 != 0; iVar7 = iVar7 + -1) {
      *pppuVar12 = (undefined **)*puVar8;
      puVar8 = puVar8 + 1;
    }
    appuStack_100[0] = Netlib::UserIdentifier::vftable;
    local_144 = iVar11;
    cVar5 = Wrap_Call_0065bc70();
    if (cVar5 != '\0') {
      if (iVar11 == -0xd0) {
        puVar8 = (undefined4 *)0x0;
      }
      else {
        puVar8 = (undefined4 *)(iVar11 + 0x118);
      }
      uStack_bc = *puVar8;
      uStack_b8 = puVar8[1];
      puVar8 = (undefined4 *)(iVar11 + 0xd4);
      pppuVar12 = appuStack_100;
      for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
        *pppuVar12 = (undefined **)*puVar8;
        puVar8 = puVar8 + 1;
        pppuVar12 = pppuVar12 + 1;
      }
      local_104 = Netlib::UserIdentifier::vftable;
      pTStack_178 = (TypeDescriptor *)0x44742c;
      uStack_158 = Net_CastUserToGameUser();
    }
    puVar3 = puStack_148;
    if (puStack_148 == (undefined1 *)0xfffffee0) {
      puVar8 = (undefined4 *)0x0;
    }
    else {
      puVar8 = (undefined4 *)((int)puStack_148 + 0x168);
    }
    uStack_6c = *puVar8;
    uStack_68 = puVar8[1];
    puVar8 = (undefined4 *)((int)puStack_148 + 0x124);
    puVar13 = auStack_b0;
    for (iVar11 = 0x10; iVar11 != 0; iVar11 = iVar11 + -1) {
      *puVar13 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar13 = puVar13 + 1;
    }
    ppuStack_b4 = Netlib::UserIdentifier::vftable;
    pTStack_178 = (TypeDescriptor *)0x447480;
    cVar5 = Wrap_Call_0065bc70();
    if (cVar5 != '\0') {
      if (puVar3 == (undefined1 *)0xfffffee0) {
        puVar8 = (undefined4 *)0x0;
      }
      else {
        puVar8 = (undefined4 *)((int)puVar3 + 0x168);
      }
      uStack_6c = *puVar8;
      uStack_68 = puVar8[1];
      puVar8 = (undefined4 *)((int)puVar3 + 0x124);
      puVar13 = auStack_b0;
      for (iVar11 = 0x10; iVar11 != 0; iVar11 = iVar11 + -1) {
        *puVar13 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar13 = puVar13 + 1;
      }
      ppuStack_b4 = Netlib::UserIdentifier::vftable;
      pTStack_178 = (TypeDescriptor *)0x4474cc;
      iStack_14c = Net_CastUserToGameUser();
    }
    iVar7 = iStack_14c;
    iVar11 = uStack_158;
  }
  uStack_150 = 0;
  iStack_14c = 0;
  uStack_140 = 0;
  uStack_13c = 0;
  uStack_138 = 0;
  puStack_148 = auStack_19c;
  puStack_8._0_1_ = 4;
  Obj_InitFromString();
  Vec_ResizeEntries0x2C(2);
  if (iVar11 == 0) {
    pTStack_178 = (TypeDescriptor *)0x447578;
    WString_Assign();
    puStack_8._0_1_ = 6;
    pTStack_178 = (TypeDescriptor *)0x447591;
    Buf_SetSharedStorage();
    puStack_8 = (undefined1 *)CONCAT31(puStack_8._1_3_,4);
    if (uStack_158 != 0) {
      pTStack_178 = (TypeDescriptor *)0x4475aa;
      LVar9 = InterlockedDecrement((LONG *)(uStack_158 + -4));
      if (LVar9 == 0) {
        pTStack_178 = (TypeDescriptor *)(uStack_158 + -4);
                    /* WARNING: Subroutine does not return */
        puStack_17c = (undefined4 *)0x4475c2;
        Mem_FreeOrRelease();
      }
    }
LAB_004475c2:
    pcVar14 = InterlockedDecrement_exref;
  }
  else {
    pTStack_178 = (TypeDescriptor *)0x447524;
    WString_Assign();
    puStack_8._0_1_ = 5;
    pTStack_178 = (TypeDescriptor *)0x447539;
    Buf_SetSharedStorage();
    pcVar14 = InterlockedDecrement_exref;
    puStack_8 = (undefined1 *)CONCAT31(puStack_8._1_3_,4);
    if (uStack_158 == 0) goto LAB_004475c2;
    pTStack_178 = (TypeDescriptor *)0x447554;
    LVar9 = InterlockedDecrement((LONG *)(uStack_158 + -4));
    if (LVar9 == 0) {
      pTStack_178 = (TypeDescriptor *)(uStack_158 + -4);
                    /* WARNING: Subroutine does not return */
      puStack_17c = (undefined4 *)&UNK_0044756c;
      Mem_FreeOrRelease();
    }
  }
  if (iVar7 == 0) {
    pTStack_178 = (TypeDescriptor *)0x44761a;
    WString_Assign();
    puStack_8._0_1_ = 8;
    pTStack_178 = (TypeDescriptor *)0x447630;
    Buf_SetSharedStorage();
    puStack_8 = (undefined1 *)CONCAT31(puStack_8._1_3_,4);
    if (uStack_158 == 0) goto LAB_0044765d;
    pTStack_178 = (TypeDescriptor *)0x447645;
    iVar11 = (*pcVar14)();
  }
  else {
    pTStack_178 = (TypeDescriptor *)0x4475dc;
    WString_Assign();
    puStack_8._0_1_ = 7;
    pTStack_178 = (TypeDescriptor *)0x4475ee;
    Buf_SetSharedStorage();
    puStack_8 = (undefined1 *)CONCAT31(puStack_8._1_3_,4);
    if (uStack_158 == 0) goto LAB_0044765d;
    pTStack_178 = (TypeDescriptor *)0x447603;
    iVar11 = (*pcVar14)();
  }
  if (iVar11 == 0) {
    pTStack_178 = (TypeDescriptor *)(uStack_158 + -4);
                    /* WARNING: Subroutine does not return */
    puStack_17c = (undefined4 *)0x44765d;
    Mem_FreeOrRelease();
  }
LAB_0044765d:
  pTStack_178 = (TypeDescriptor *)0x447669;
  Obj_ReleaseLookupEntry();
  pTStack_178 = (TypeDescriptor *)0x447673;
  std::bad_alloc::ctor_dtor();
  pTStack_178 = (TypeDescriptor *)&local_144;
  puStack_17c = &uStack_150;
  puStack_180 = &uStack_158;
  uStack_184 = 0x447688;
  piVar10 = (int *)Text_ExpandTimeTokens();
  iVar11 = *piVar10;
  iStack_14c = iVar11;
  if (iVar11 != 0) {
    pTStack_178 = (TypeDescriptor *)0x4476a1;
    InterlockedIncrement((LONG *)(iVar11 + -4));
  }
  if (uStack_158 != 0) {
    pTStack_178 = (TypeDescriptor *)0x4476af;
    iVar7 = (*pcVar14)();
    if (iVar7 == 0) {
      pTStack_178 = (TypeDescriptor *)(uStack_158 + -4);
                    /* WARNING: Subroutine does not return */
      puStack_17c = (undefined4 *)0x4476c7;
      Mem_FreeOrRelease();
    }
  }
  pTStack_178 = (TypeDescriptor *)*local_114;
  puStack_17c = (undefined4 *)0x4476d4;
  Xui_ForwardToBf02Checked();
  pTStack_178 = (TypeDescriptor *)0x4476e0;
  Obj_ReleaseLookupEntry();
  pTStack_178 = (TypeDescriptor *)0x4476ea;
  std::bad_alloc::ctor_dtor();
  pTStack_178 = (TypeDescriptor *)&local_144;
  puStack_17c = &uStack_150;
  puStack_180 = &uStack_158;
  uStack_184 = 0x447700;
  piVar10 = (int *)Text_ExpandTimeTokens();
  if (iVar11 != 0) {
    pTStack_178 = (TypeDescriptor *)0x447715;
    LVar9 = InterlockedDecrement((LONG *)(iVar11 + -4));
    if (LVar9 == 0) {
                    /* WARNING: Subroutine does not return */
      puStack_17c = (undefined4 *)0x447725;
      pTStack_178 = (TypeDescriptor *)(iVar11 + -4);
      Mem_FreeOrRelease();
    }
  }
  iVar11 = *piVar10;
  iStack_14c = iVar11;
  if (iVar11 != 0) {
    pTStack_178 = (TypeDescriptor *)0x447735;
    InterlockedIncrement((LONG *)(iVar11 + -4));
  }
  if (uStack_158 != 0) {
    pTStack_178 = (TypeDescriptor *)0x447743;
    LVar9 = InterlockedDecrement((LONG *)(uStack_158 + -4));
    if (LVar9 == 0) {
      pTStack_178 = (TypeDescriptor *)(uStack_158 + -4);
                    /* WARNING: Subroutine does not return */
      puStack_17c = (undefined4 *)0x44775b;
      Mem_FreeOrRelease();
    }
  }
  pTStack_178 = (TypeDescriptor *)*local_128;
  puStack_17c = (undefined4 *)0x447768;
  Xui_ForwardToBf02Checked();
  pTStack_178 = (TypeDescriptor *)0x447774;
  Obj_ReleaseLookupEntry();
  pTStack_178 = (TypeDescriptor *)0x44777e;
  std::bad_alloc::ctor_dtor();
  pTStack_178 = (TypeDescriptor *)&local_144;
  puStack_17c = &uStack_150;
  puStack_180 = &uStack_158;
  uStack_184 = 0x447794;
  piVar10 = (int *)Text_ExpandTimeTokens();
  if (iVar11 != 0) {
    pTStack_178 = (TypeDescriptor *)0x4477a3;
    LVar9 = InterlockedDecrement((LONG *)(iVar11 + -4));
    if (LVar9 == 0) {
                    /* WARNING: Subroutine does not return */
      puStack_17c = (undefined4 *)0x4477b3;
      pTStack_178 = (TypeDescriptor *)(iVar11 + -4);
      Mem_FreeOrRelease();
    }
  }
  iVar11 = *piVar10;
  iStack_14c = iVar11;
  if (iVar11 != 0) {
    pTStack_178 = (TypeDescriptor *)0x4477c3;
    InterlockedIncrement((LONG *)(iVar11 + -4));
  }
  if (uStack_158 != 0) {
    pTStack_178 = (TypeDescriptor *)0x4477d1;
    LVar9 = InterlockedDecrement((LONG *)(uStack_158 + -4));
    if (LVar9 == 0) {
      pTStack_178 = (TypeDescriptor *)(uStack_158 + -4);
                    /* WARNING: Subroutine does not return */
      puStack_17c = (undefined4 *)0x4477e9;
      Mem_FreeOrRelease();
    }
  }
  pTStack_178 = (TypeDescriptor *)*puStack_134;
  puStack_17c = (undefined4 *)0x4477f6;
  Xui_ForwardToBf02Checked();
  pTStack_178 = (TypeDescriptor *)0x447802;
  Obj_ReleaseLookupEntry();
  pTStack_178 = (TypeDescriptor *)0x44780c;
  std::bad_alloc::ctor_dtor();
  pTStack_178 = (TypeDescriptor *)&local_144;
  puStack_17c = &uStack_150;
  puStack_180 = &uStack_158;
  uStack_184 = 0x447822;
  piVar10 = (int *)Text_ExpandTimeTokens();
  if (iVar11 != 0) {
    pTStack_178 = (TypeDescriptor *)0x447831;
    LVar9 = InterlockedDecrement((LONG *)(iVar11 + -4));
    if (LVar9 == 0) {
                    /* WARNING: Subroutine does not return */
      puStack_17c = (undefined4 *)0x447841;
      pTStack_178 = (TypeDescriptor *)(iVar11 + -4);
      Mem_FreeOrRelease();
    }
  }
  iVar11 = *piVar10;
  iStack_14c = iVar11;
  if (iVar11 != 0) {
    pTStack_178 = (TypeDescriptor *)0x447851;
    InterlockedIncrement((LONG *)(iVar11 + -4));
  }
  if (uStack_158 != 0) {
    pTStack_178 = (TypeDescriptor *)0x44785f;
    LVar9 = InterlockedDecrement((LONG *)(uStack_158 + -4));
    if (LVar9 == 0) {
      pTStack_178 = (TypeDescriptor *)(uStack_158 + -4);
                    /* WARNING: Subroutine does not return */
      puStack_17c = (undefined4 *)0x447877;
      Mem_FreeOrRelease();
    }
  }
  pTStack_178 = (TypeDescriptor *)*local_118;
  puStack_17c = (undefined4 *)0x447884;
  Xui_ForwardToBf02Checked();
  pTStack_178 = (TypeDescriptor *)0x447890;
  Vec3_GetFieldByHandle();
  pTStack_178 = (TypeDescriptor *)0x44789d;
  std::bad_alloc::ctor_dtor();
  pTStack_178 = (TypeDescriptor *)&local_144;
  puStack_17c = &uStack_150;
  puStack_180 = &uStack_158;
  uStack_184 = 0x4478b3;
  piVar10 = (int *)Text_ExpandTimeTokens();
  if (iVar11 != 0) {
    pTStack_178 = (TypeDescriptor *)0x4478c2;
    LVar9 = InterlockedDecrement((LONG *)(iVar11 + -4));
    if (LVar9 == 0) {
                    /* WARNING: Subroutine does not return */
      puStack_17c = (undefined4 *)0x4478d2;
      pTStack_178 = (TypeDescriptor *)(iVar11 + -4);
      Mem_FreeOrRelease();
    }
  }
  iVar11 = *piVar10;
  iStack_14c = iVar11;
  if (iVar11 != 0) {
    pTStack_178 = (TypeDescriptor *)0x4478e2;
    InterlockedIncrement((LONG *)(iVar11 + -4));
  }
  if (uStack_158 != 0) {
    pTStack_178 = (TypeDescriptor *)0x4478f0;
    LVar9 = InterlockedDecrement((LONG *)(uStack_158 + -4));
    if (LVar9 == 0) {
      pTStack_178 = (TypeDescriptor *)(uStack_158 + -4);
                    /* WARNING: Subroutine does not return */
      puStack_17c = (undefined4 *)0x447908;
      Mem_FreeOrRelease();
    }
  }
  pTStack_178 = (TypeDescriptor *)0x447916;
  Query_InvokeWithZeroedStruct();
  pTStack_178 = (TypeDescriptor *)*local_124;
  puStack_17c = (undefined4 *)0x447922;
  Vec3_GetFieldByHandle();
  pTStack_178 = (TypeDescriptor *)0x44792f;
  std::bad_alloc::ctor_dtor();
  pTStack_178 = (TypeDescriptor *)&local_144;
  puStack_17c = &uStack_150;
  puStack_180 = &uStack_158;
  uStack_184 = 0x447945;
  piVar10 = (int *)Text_ExpandTimeTokens();
  if (iVar11 != 0) {
    pTStack_178 = (TypeDescriptor *)0x447954;
    LVar9 = InterlockedDecrement((LONG *)(iVar11 + -4));
    if (LVar9 == 0) {
                    /* WARNING: Subroutine does not return */
      puStack_17c = (undefined4 *)0x447964;
      pTStack_178 = (TypeDescriptor *)(iVar11 + -4);
      Mem_FreeOrRelease();
    }
  }
  iVar11 = *piVar10;
  iStack_14c = iVar11;
  if (iVar11 != 0) {
    pTStack_178 = (TypeDescriptor *)0x447974;
    InterlockedIncrement((LONG *)(iVar11 + -4));
  }
  if (uStack_158 != 0) {
    pTStack_178 = (TypeDescriptor *)0x447982;
    LVar9 = InterlockedDecrement((LONG *)(uStack_158 + -4));
    if (LVar9 == 0) {
      pTStack_178 = (TypeDescriptor *)(uStack_158 + -4);
                    /* WARNING: Subroutine does not return */
      puStack_17c = (undefined4 *)0x44799a;
      Mem_FreeOrRelease();
    }
  }
  pTStack_178 = (TypeDescriptor *)0x4479a8;
  Query_InvokeWithZeroedStruct();
  puStack_8 = (undefined1 *)CONCAT31(puStack_8._1_3_,3);
  Vec_ClearStride2C();
  if (iVar11 != 0) {
    pTStack_178 = (TypeDescriptor *)0x4479c6;
    LVar9 = InterlockedDecrement((LONG *)(iVar11 + -4));
    if (LVar9 == 0) {
                    /* WARNING: Subroutine does not return */
      puStack_17c = (undefined4 *)0x4479d7;
      pTStack_178 = (TypeDescriptor *)(iVar11 + -4);
      Mem_FreeOrRelease();
    }
  }
  if (uStack_150 != 0) {
    pTStack_178 = (TypeDescriptor *)0x4479e5;
    LVar9 = InterlockedDecrement((LONG *)(uStack_150 + -4));
    if (LVar9 == 0) {
      pTStack_178 = (TypeDescriptor *)(uStack_150 + -4);
                    /* WARNING: Subroutine does not return */
      puStack_17c = (undefined4 *)0x4479fd;
      Mem_FreeOrRelease();
    }
  }
  puStack_8 = (undefined1 *)0xffffffff;
  Network_CheckLockHoldTime();
  ExceptionList = local_10;
  __security_check_cookie(uStack_14 ^ (uint)(auStack_19c + 0x40));
  return;
}



// 00447a60  Str_CompareBytes

/* AI name (med): lexicographic compare of byte strings */

undefined4 Str_CompareBytes(undefined4 *param_1,byte *param_2)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  bool bVar4;
  
  pbVar2 = (byte *)*param_1;
  if (pbVar2 == (byte *)0x0) {
    if (param_2 == (byte *)0x0) {
      return 0;
    }
  }
  else if (param_2 != (byte *)0x0) {
    while( true ) {
      bVar1 = *pbVar2;
      bVar4 = bVar1 < *param_2;
      if (bVar1 != *param_2) break;
      if (bVar1 == 0) {
        return 0;
      }
      bVar1 = pbVar2[1];
      bVar4 = bVar1 < param_2[1];
      if (bVar1 != param_2[1]) break;
      pbVar2 = pbVar2 + 2;
      param_2 = param_2 + 2;
      if (bVar1 == 0) {
        return 0;
      }
    }
    iVar3 = (1 - (uint)bVar4) - (uint)(bVar4 != 0);
    return CONCAT31((int3)((uint)iVar3 >> 8),iVar3 != 0);
  }
  return CONCAT31((int3)((uint)pbVar2 >> 8),1);
}



// 00447b30  Pair_Equals

/* AI name (med): Compares two dword pairs for equality */

undefined4 Pair_Equals(int *param_1)

{
  int *in_ECX;
  
  if ((*in_ECX == *param_1) && (in_ECX[1] == param_1[1])) {
    return 1;
  }
  return 0;
}



// 00447b60  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(undefined4 param_1)

{
  int iVar1;
  undefined **local_c [3];
  
  iVar1 = Mem_AllocWithTlsHeap(param_1,DAT_01268e30);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f0400,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 00447bb0  Obj_AllocInitFourFields

/* AI guess (low): Obj_InitFourFieldsAlloc - allocates if null, sets four fields, calls helper
   AI name (med): Allocates if null, sets four fields, pool acquire */

undefined4
Obj_AllocInitFourFields
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,int param_6)

{
  if (param_6 == 0) {
    param_6 = std::bad_alloc::ctor_dtor(0);
  }
  *(undefined4 *)(param_6 + 0x18) = param_2;
  *(undefined4 *)(param_6 + 0xc) = param_3;
  *(undefined4 *)(param_6 + 0x10) = param_4;
  *(undefined4 *)(param_6 + 0x14) = param_5;
  Pool_TryAcquireSlot(*(undefined4 *)(param_6 + 4));
  return param_1;
}



// 00447ca0  Vector_GetCount24Byte

/* AI name (high): returns (end-begin)/0x18 with null check */

int Vector_GetCount24Byte(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return (*(int *)(in_ECX + 8) - *(int *)(in_ECX + 4)) / 0x18;
}



// 004480d0  Record18_CopyBackward

/* AI name (med): Backward copy of 0x18-byte records */

void Record18_CopyBackward(int param_1,int param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_2 = param_2 + -0x18) {
    param_3[-6] = *(undefined4 *)(param_2 + -0x18);
    param_3[-5] = *(undefined4 *)(param_2 + -0x14);
    param_3[-4] = *(undefined4 *)(param_2 + -0x10);
    param_3[-3] = *(undefined4 *)(param_2 + -0xc);
    param_3[-2] = *(undefined4 *)(param_2 + -8);
    *(undefined1 *)(param_3 + -1) = *(undefined1 *)(param_2 + -4);
    param_3 = param_3 + -6;
  }
  return;
}



// 00448560  Fill_DwordRange

/* AI name (med): fills memory range with one dword value */

void Fill_DwordRange(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// 00448580  Fill_DwordRange

/* AI name (high): Fills dword range with a value */

void Fill_DwordRange(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// 004485a0  StrRefArray_CopyForward

/* AI name (med): forward copy with refcount inc/dec */

int * StrRefArray_CopyForward(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  LONG LVar2;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if ((*param_3 != 0) && (LVar2 = InterlockedDecrement((LONG *)(*param_3 + -4)), LVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*param_3 + -4,DAT_011e86d8);
    }
    iVar1 = *param_1;
    *param_3 = iVar1;
    if (iVar1 != 0) {
      InterlockedIncrement((LONG *)(iVar1 + -4));
    }
    param_1 = param_1 + 1;
    param_3 = param_3 + 1;
  } while (param_1 != param_2);
  return param_3;
}



// 00448650  Copy_Records24

/* AI name (med): copies 24-byte records in a loop */

void Copy_Records24(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 6) {
    *param_1 = *param_3;
    param_1[1] = param_3[1];
    param_1[2] = param_3[2];
    param_1[3] = param_3[3];
    param_1[4] = param_3[4];
    *(undefined1 *)(param_1 + 5) = *(undefined1 *)(param_3 + 5);
  }
  return;
}



// 00448810  Records_CopyRange24

/* AI name (med): copies 6-dword records to destination */

void Records_CopyRange24(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 6) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
      param_3[2] = param_1[2];
      param_3[3] = param_1[3];
      param_3[4] = param_1[4];
      *(undefined1 *)(param_3 + 5) = *(undefined1 *)(param_1 + 5);
    }
    param_3 = param_3 + 6;
  }
  return;
}



// 00448860  Array_CopyRecords6

/* AI name (med): Copies 24-byte records with flag byte */

void Array_CopyRecords6(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 6) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
      param_3[2] = param_1[2];
      param_3[3] = param_1[3];
      param_3[4] = param_1[4];
      *(undefined1 *)(param_3 + 5) = *(undefined1 *)(param_1 + 5);
    }
    param_3 = param_3 + 6;
  }
  return;
}



// 004489f0  Wrap_CopyRecordBackward

/* AI guess (low): Wrap_InitRange3B - forwards to FUN_004480d0 with repeated arg
   AI guess (low): Wrap_CopyRecord18Backward - Forwards to backward record copy helper
   AI name (med): forwards to backward record copy helper */

void Wrap_CopyRecordBackward(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Record18_CopyBackward(param_1,param_2,param_3,param_3,param_3,0);
  return;
}



// 00448a20  w_memmove_s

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



// 00448a50  w_memmove_s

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



// 00448a80  Copy_Records24Bytes

/* AI name (med): copies 6-dword records in loop */

void Copy_Records24Bytes(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  if (param_2 != 0) {
    do {
      if (param_1 != (undefined4 *)0x0) {
        *param_1 = *param_3;
        param_1[1] = param_3[1];
        param_1[2] = param_3[2];
        param_1[3] = param_3[3];
        param_1[4] = param_3[4];
        *(undefined1 *)(param_1 + 5) = *(undefined1 *)(param_3 + 5);
      }
      param_2 = param_2 + -1;
      param_1 = param_1 + 6;
    } while (param_2 != 0);
  }
  return;
}



// 00448bf0  Vignette1::vf07

void Vignette1::vf07(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int in_ECX;
  uint uVar2;
  int local_4;
  
  iVar1 = *(int *)(in_ECX + 0x88);
  uVar2 = 0;
  if (iVar1 != *(int *)(in_ECX + 0x8c)) {
    do {
      if (*(char *)(iVar1 + 0x14) != '\0') {
        uVar2 = uVar2 + 1;
      }
      iVar1 = iVar1 + 0x18;
    } while (iVar1 != *(int *)(in_ECX + 0x8c));
    if (2 < uVar2) {
      if (*(char *)(in_ECX + 0x60) != '\0') {
        Xui_PropagateToChildrenChecked
                  (*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 0x54),
                   *(undefined4 *)(in_ECX + 0x54),*(undefined4 *)(in_ECX + 0x58),0,1);
        *(undefined1 *)(in_ECX + 0x60) = 0;
        CSRMainMenu::vf07(param_1,param_2);
        return;
      }
      local_4 = in_ECX;
      Xui_QueryStringPropertyChecked(*(undefined4 *)(in_ECX + 4),&local_4);
      if ((local_4 == 0) || (iVar1 = *(int *)(local_4 + 0x40), iVar1 == -1)) {
        Wrap_ErrCode3();
      }
      else if ((iVar1 != *(int *)(in_ECX + 0x5c)) &&
              (*(int *)(in_ECX + 0x5c) = iVar1, DAT_01279030 != 0)) {
        iVar1 = Audio_PostPlayEventName
                          (*(undefined4 *)(iVar1 * 0x10 + -0x10 + *(int *)(local_4 + 0x24)),0);
        if (iVar1 == 0) {
          *(undefined4 *)(in_ECX + 0xb4) = 0;
          CSRMainMenu::vf07(param_1,param_2);
          return;
        }
        *(undefined4 *)(in_ECX + 0xb4) = *(undefined4 *)(iVar1 + 4);
        CSRMainMenu::vf07(param_1,param_2);
        return;
      }
      CSRMainMenu::vf07(param_1,param_2);
      return;
    }
  }
  CSRMainMenu::vf07(param_1,param_2);
  return;
}



// 00448d10  Vignette1::vf03

undefined4 Vignette1::vf03(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  if (param_1 == *(int *)(in_ECX + 0x10)) {
    for (iVar1 = *(int *)(in_ECX + 0x88); iVar1 != *(int *)(in_ECX + 0x8c); iVar1 = iVar1 + 0x18) {
      if (*(char *)(iVar1 + 0x14) == '\0') {
        Xui_RegisterSlot(*(int *)(in_ECX + 0x10),0xff);
        uVar3 = CSRLogo::vf03(param_1,param_2,param_3);
        return uVar3;
      }
    }
    *param_3 = 1;
    if (((DAT_01279030 != 0) &&
        (uVar2 = *(uint *)(in_ECX + 0xb4) & 0xffff,
        (&DAT_011e8cf4)[uVar2 * 2] == *(int *)(in_ECX + 0xb4))) && ((&DAT_011e8cf0)[uVar2 * 2] != 0)
       ) {
      Audio_PostEventIfValid();
    }
    Wrap_ErrCode3();
  }
  if (*param_3 == 0) {
    uVar3 = CSRLogo::vf03(param_1,param_2,param_3);
    return uVar3;
  }
  return 0;
}



// 00448e40  StrMap_FindValueAt8

/* AI name (med): byte-string key search returning field at +8 */

undefined4 StrMap_FindValueAt8(byte *param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  void **ppvVar4;
  uint uVar5;
  byte *pbVar6;
  LONG LVar7;
  int in_ECX;
  byte *pbVar8;
  undefined4 *puVar9;
  int iVar10;
  bool bVar11;
  undefined1 auStackY_a8 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e2c248;
  local_c = ExceptionList;
  uVar5 = DAT_01106d90 ^ (uint)(auStackY_a8 + 0x8c);
  puVar9 = *(undefined4 **)(in_ECX + 0x68);
  iVar10 = *(int *)(in_ECX + 0x88);
  local_4 = 0;
  do {
    if (puVar9 == *(undefined4 **)(in_ECX + 0x6c)) {
      if (param_1 != (byte *)0x0) {
        ExceptionList = &local_c;
        LVar7 = InterlockedDecrement((LONG *)(param_1 + -4));
        if (LVar7 == 0) {
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease(param_1 + -4,DAT_011e86d8);
        }
      }
      ExceptionList = local_c;
      return 0;
    }
    pbVar6 = (byte *)*puVar9;
    pbVar8 = param_1;
    if (pbVar6 == (byte *)0x0) {
LAB_00448ebc:
      if (pbVar8 == (byte *)0x0) {
        iVar2 = *(int *)(iVar10 + 0xc);
        ppvVar4 = &local_c;
        while (ExceptionList = ppvVar4, iVar2 == 0) {
          Tls_IsEntryRegistered(0x3f800000,uVar5);
          ppvVar4 = ExceptionList;
          iVar2 = *(int *)(iVar10 + 0xc);
        }
        uVar3 = *(undefined4 *)(iVar10 + 8);
        if (param_1 != (byte *)0x0) {
          LVar7 = InterlockedDecrement((LONG *)(param_1 + -4));
          if (LVar7 == 0) {
                    /* WARNING: Subroutine does not return */
            Mem_FreeOrRelease(param_1 + -4,DAT_011e86d8);
          }
        }
        ExceptionList = local_c;
        return uVar3;
      }
    }
    else if (param_1 != (byte *)0x0) {
      do {
        bVar1 = *pbVar6;
        bVar11 = bVar1 < *pbVar8;
        if (bVar1 != *pbVar8) {
LAB_00448eb0:
          pbVar8 = (byte *)((1 - (uint)bVar11) - (uint)(bVar11 != 0));
          goto LAB_00448ebc;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar6[1];
        bVar11 = bVar1 < pbVar8[1];
        if (bVar1 != pbVar8[1]) goto LAB_00448eb0;
        pbVar6 = pbVar6 + 2;
        pbVar8 = pbVar8 + 2;
      } while (bVar1 != 0);
      pbVar8 = (byte *)0x0;
      goto LAB_00448ebc;
    }
    puVar9 = puVar9 + 1;
    iVar10 = iVar10 + 0x18;
  } while( true );
}



// 00448f40  StrMap_FindValueAt0xC

/* AI name (med): byte-string key search returning field at +0xC */

undefined4 StrMap_FindValueAt0xC(byte *param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  void **ppvVar4;
  uint uVar5;
  byte *pbVar6;
  LONG LVar7;
  int in_ECX;
  byte *pbVar8;
  undefined4 *puVar9;
  int iVar10;
  bool bVar11;
  undefined1 auStackY_a8 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e2c278;
  local_c = ExceptionList;
  uVar5 = DAT_01106d90 ^ (uint)(auStackY_a8 + 0x8c);
  puVar9 = *(undefined4 **)(in_ECX + 0x68);
  iVar10 = *(int *)(in_ECX + 0x88);
  local_4 = 0;
  do {
    if (puVar9 == *(undefined4 **)(in_ECX + 0x6c)) {
      if (param_1 != (byte *)0x0) {
        ExceptionList = &local_c;
        LVar7 = InterlockedDecrement((LONG *)(param_1 + -4));
        if (LVar7 == 0) {
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease(param_1 + -4,DAT_011e86d8);
        }
      }
      ExceptionList = local_c;
      return 0;
    }
    pbVar6 = (byte *)*puVar9;
    pbVar8 = param_1;
    if (pbVar6 == (byte *)0x0) {
LAB_00448fbc:
      if (pbVar8 == (byte *)0x0) {
        iVar2 = *(int *)(iVar10 + 0xc);
        ppvVar4 = &local_c;
        while (ExceptionList = ppvVar4, iVar2 == 0) {
          Tls_IsEntryRegistered(0x3f800000,uVar5);
          ppvVar4 = ExceptionList;
          iVar2 = *(int *)(iVar10 + 0xc);
        }
        uVar3 = *(undefined4 *)(iVar10 + 0xc);
        if (param_1 != (byte *)0x0) {
          LVar7 = InterlockedDecrement((LONG *)(param_1 + -4));
          if (LVar7 == 0) {
                    /* WARNING: Subroutine does not return */
            Mem_FreeOrRelease(param_1 + -4,DAT_011e86d8);
          }
        }
        ExceptionList = local_c;
        return uVar3;
      }
    }
    else if (param_1 != (byte *)0x0) {
      do {
        bVar1 = *pbVar6;
        bVar11 = bVar1 < *pbVar8;
        if (bVar1 != *pbVar8) {
LAB_00448fb0:
          pbVar8 = (byte *)((1 - (uint)bVar11) - (uint)(bVar11 != 0));
          goto LAB_00448fbc;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar6[1];
        bVar11 = bVar1 < pbVar8[1];
        if (bVar1 != pbVar8[1]) goto LAB_00448fb0;
        pbVar6 = pbVar6 + 2;
        pbVar8 = pbVar8 + 2;
      } while (bVar1 != 0);
      pbVar8 = (byte *)0x0;
      goto LAB_00448fbc;
    }
    puVar9 = puVar9 + 1;
    iVar10 = iVar10 + 0x18;
  } while( true );
}



// 00449040  Map_FindStringKey

/* AI name (med): strcmp-like tree lookup over byte strings */

undefined4 Map_FindStringKey(byte *param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  void **ppvVar4;
  uint uVar5;
  byte *pbVar6;
  LONG LVar7;
  int in_ECX;
  byte *pbVar8;
  undefined4 *puVar9;
  int iVar10;
  bool bVar11;
  undefined1 auStackY_a8 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e2c2a8;
  local_c = ExceptionList;
  uVar5 = DAT_01106d90 ^ (uint)(auStackY_a8 + 0x8c);
  puVar9 = *(undefined4 **)(in_ECX + 0x68);
  iVar10 = *(int *)(in_ECX + 0x88);
  local_4 = 0;
  do {
    if (puVar9 == *(undefined4 **)(in_ECX + 0x6c)) {
      if (param_1 != (byte *)0x0) {
        ExceptionList = &local_c;
        LVar7 = InterlockedDecrement((LONG *)(param_1 + -4));
        if (LVar7 == 0) {
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease(param_1 + -4,DAT_011e86d8);
        }
      }
      ExceptionList = local_c;
      return 0;
    }
    pbVar6 = (byte *)*puVar9;
    pbVar8 = param_1;
    if (pbVar6 == (byte *)0x0) {
LAB_004490bc:
      if (pbVar8 == (byte *)0x0) {
        iVar2 = *(int *)(iVar10 + 0xc);
        ppvVar4 = &local_c;
        while (ExceptionList = ppvVar4, iVar2 == 0) {
          Tls_IsEntryRegistered(0x3f800000,uVar5);
          ppvVar4 = ExceptionList;
          iVar2 = *(int *)(iVar10 + 0xc);
        }
        uVar3 = *(undefined4 *)(iVar10 + 0x10);
        if (param_1 != (byte *)0x0) {
          LVar7 = InterlockedDecrement((LONG *)(param_1 + -4));
          if (LVar7 == 0) {
                    /* WARNING: Subroutine does not return */
            Mem_FreeOrRelease(param_1 + -4,DAT_011e86d8);
          }
        }
        ExceptionList = local_c;
        return uVar3;
      }
    }
    else if (param_1 != (byte *)0x0) {
      do {
        bVar1 = *pbVar6;
        bVar11 = bVar1 < *pbVar8;
        if (bVar1 != *pbVar8) {
LAB_004490b0:
          pbVar8 = (byte *)((1 - (uint)bVar11) - (uint)(bVar11 != 0));
          goto LAB_004490bc;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar6[1];
        bVar11 = bVar1 < pbVar8[1];
        if (bVar1 != pbVar8[1]) goto LAB_004490b0;
        pbVar6 = pbVar6 + 2;
        pbVar8 = pbVar8 + 2;
      } while (bVar1 != 0);
      pbVar8 = (byte *)0x0;
      goto LAB_004490bc;
    }
    puVar9 = puVar9 + 1;
    iVar10 = iVar10 + 0x18;
  } while( true );
}



// 00449140  StrList_ContainsSorted

/* AI name (med): searches sorted wide-string list, releases argument */

undefined4 StrList_ContainsSorted(byte *param_1)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  LONG LVar4;
  int in_ECX;
  byte *pbVar5;
  undefined4 *puVar6;
  bool bVar7;
  
  puVar6 = *(undefined4 **)(in_ECX + 0x68);
  do {
    if (puVar6 == *(undefined4 **)(in_ECX + 0x6c)) {
      if (param_1 != (byte *)0x0) {
        LVar4 = InterlockedDecrement((LONG *)(param_1 + -4));
        if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease(param_1 + -4,DAT_011e86d8);
        }
      }
      return 0;
    }
    pbVar2 = (byte *)*puVar6;
    if (pbVar2 == (byte *)0x0) {
      if (param_1 == (byte *)0x0) {
        return 1;
      }
    }
    else if (param_1 != (byte *)0x0) {
      pbVar5 = param_1;
      do {
        bVar1 = *pbVar2;
        bVar7 = bVar1 < *pbVar5;
        if (bVar1 != *pbVar5) {
LAB_00449187:
          iVar3 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
          goto LAB_0044918c;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar2[1];
        bVar7 = bVar1 < pbVar5[1];
        if (bVar1 != pbVar5[1]) goto LAB_00449187;
        pbVar2 = pbVar2 + 2;
        pbVar5 = pbVar5 + 2;
      } while (bVar1 != 0);
      iVar3 = 0;
LAB_0044918c:
      if (iVar3 == 0) {
        if (param_1 == (byte *)0x0) {
          return 1;
        }
        LVar4 = InterlockedDecrement((LONG *)(param_1 + -4));
        if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
          Mem_FreeOrRelease(param_1 + -4,DAT_011e86d8);
        }
        return 1;
      }
    }
    puVar6 = puVar6 + 1;
  } while( true );
}



// 004493c0  w_memmove_s

/* WARNING: Removing unreachable block (ram,0x004493e4) */

void w_memmove_s(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != *(int *)(in_ECX + 8)) {
    *(int *)(in_ECX + 8) = *(int *)(in_ECX + 4);
  }
  return;
}



// 00449400  w_memmove_s

/* WARNING: Removing unreachable block (ram,0x00449424) */

void w_memmove_s(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != *(int *)(in_ECX + 8)) {
    *(int *)(in_ECX + 8) = *(int *)(in_ECX + 4);
  }
  return;
}



// 00449440  Array_ConstructRange

/* AI name (med): Constructs 0x18-stride range, returns end pointer */

int Array_ConstructRange(int param_1,int param_2,undefined4 param_3)

{
  Copy_Records24Bytes(param_1,param_2,param_3);
  return param_1 + param_2 * 0x18;
}



// 004494e0  w_memmove_s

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



// 00449520  w_memmove_s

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



// 00449600  Fill_RepeatDword

/* AI name (med): copies one dword value N times */

undefined4 * Fill_RepeatDword(undefined4 *param_1,int param_2,undefined4 *param_3)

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



// 00449630  Mem_CopyDwords

/* AI name (high): Copies N dwords from source, returns end pointer */

undefined4 * Mem_CopyDwords(undefined4 *param_1,int param_2,undefined4 *param_3)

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



// 00449660  Vec_InsertRange

/* AI name (med): Vector insert with growth, length check, element move */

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
      uVar2 = Fill_RepeatDword(uVar2,param_2,&param_3);
      w_memmove_s(param_1,*(undefined4 *)(in_ECX + 8),uVar2);
      iVar5 = *(int *)(in_ECX + 4);
      if (iVar5 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = *(int *)(in_ECX + 8) - iVar5 >> 2;
      }
      if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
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
      Fill_RepeatDword(*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 2),&param_3
                      );
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + iVar5;
      Fill_DwordRange(param_1,*(int *)(in_ECX + 8) + param_2 * -4,&param_3);
      return;
    }
    iVar3 = iVar1 + param_2 * -4;
    uVar2 = w_memmove_s(iVar3,iVar1,iVar1);
    *(undefined4 *)(in_ECX + 8) = uVar2;
    w_memmove_s(param_1,iVar3,iVar1);
    Fill_DwordRange(param_1,iVar5 + param_1,&param_3);
  }
  return;
}



// 00449820  Vec_InsertNCopies

/* AI name (med): vector insert with reallocation, body truncated */

void Vec_InsertNCopies(int param_1,uint param_2,undefined4 *param_3)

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
      uVar2 = Mem_CopyDwords(uVar2,param_2,&param_3);
      w_memmove_s(param_1,*(undefined4 *)(in_ECX + 8),uVar2);
      iVar5 = *(int *)(in_ECX + 4);
      if (iVar5 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = *(int *)(in_ECX + 8) - iVar5 >> 2;
      }
      if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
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
      Mem_CopyDwords(*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 2),&param_3);
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + iVar5;
      Fill_DwordRange(param_1,*(int *)(in_ECX + 8) + param_2 * -4,&param_3);
      return;
    }
    iVar3 = iVar1 + param_2 * -4;
    uVar2 = w_memmove_s(iVar3,iVar1,iVar1);
    *(undefined4 *)(in_ECX + 8) = uVar2;
    w_memmove_s(param_1,iVar3,iVar1);
    Fill_DwordRange(param_1,iVar5 + param_1,&param_3);
  }
  return;
}



// 00449a10  Wrap_CopyRecords6

/* AI guess (low): Wrap_Forward3ArgsB - forwards three arguments to one helper
   AI guess (low): Wrap_CopyRecords6 - Forwards three arguments to one helper
   AI name (med): forwards three args to record copy helper */

void Wrap_CopyRecords6(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Array_CopyRecords6(param_1,param_2,param_3);
  return;
}



// 00449a40  Vector_ReserveElem24

/* AI name (med): reserves capacity for 0x18-byte elements, length_error check */

void Vector_ReserveElem24(uint param_1)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e2c2d0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (0xaaaaaaa < param_1) {
    std::length_error::ctor_dtor();
  }
  uVar1 = 0;
  if (*(int *)(in_ECX + 4) != 0) {
    uVar1 = (*(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4)) / 0x18;
  }
  if (uVar1 < param_1) {
    iVar2 = std::bad_alloc::ctor_dtor(param_1,0);
    local_8 = 0;
    Records_CopyRange24(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8),iVar2);
    if (*(int *)(in_ECX + 4) != 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(*(int *)(in_ECX + 4),DAT_011e86d8);
    }
    *(uint *)(in_ECX + 0xc) = iVar2 + param_1 * 0x18;
    *(int *)(in_ECX + 8) = iVar2;
    *(int *)(in_ECX + 4) = iVar2;
  }
  ExceptionList = local_10;
  return;
}



// 00449b2e  Catch_All@00449b2e

void Catch_All_00449b2e(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(*(undefined4 *)(unaff_EBP + -0x14),DAT_011e86d8);
}



// 00449b90  Vec_IteratorAtIndex4

/* AI name (med): Computes element index, calls helper, returns iterator */

void Vec_IteratorAtIndex4(int *param_1,int param_2,undefined4 param_3)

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



// 00449be0  Vec_GetIndexFromPtr

/* AI name (med): computes index of pointer within array of 4-byte items */

void Vec_GetIndexFromPtr(int *param_1,int param_2,undefined4 param_3)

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
  Vec_InsertNCopies(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// 00449c30  Vector24_InsertRange

/* AI name (med): reserves and inserts 0x18-byte elements */

void Vector24_InsertRange(int param_1,uint param_2,undefined4 *param_3)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int in_ECX;
  int extraout_ECX;
  uint uVar6;
  uint uStack_3c;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined1 local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e2c2f0;
  local_10 = ExceptionList;
  uStack_3c = DAT_01106d90 ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_3c;
  ExceptionList = &local_10;
  local_2c = *param_3;
  local_28 = param_3[1];
  local_24 = param_3[2];
  local_1c = param_3[4];
  local_20 = param_3[3];
  iVar3 = *(int *)(in_ECX + 4);
  local_18 = *(undefined1 *)(param_3 + 5);
  if (iVar3 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = (*(int *)(in_ECX + 0xc) - iVar3) / 0x18;
  }
  if (param_2 != 0) {
    if (iVar3 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (*(int *)(in_ECX + 8) - iVar3) / 0x18;
    }
    puVar1 = &uStack_3c;
    if (0xaaaaaaaU - iVar2 < param_2) {
      std::length_error::ctor_dtor();
      iVar3 = extraout_ECX;
      puVar1 = (uint *)local_14;
    }
    local_14 = (undefined1 *)puVar1;
    if (iVar3 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (*(int *)(in_ECX + 8) - iVar3) / 0x18;
    }
    if (uVar6 < iVar2 + param_2) {
      if (0xaaaaaaa - (uVar6 >> 1) < uVar6) {
        uVar6 = 0;
      }
      else {
        uVar6 = uVar6 + (uVar6 >> 1);
      }
      if (iVar3 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = (*(int *)(in_ECX + 8) - iVar3) / 0x18;
      }
      if (uVar6 < iVar3 + param_2) {
        iVar3 = Vector_GetCount24Byte();
        uVar6 = iVar3 + param_2;
      }
      iVar2 = std::bad_alloc::ctor_dtor(uVar6,0);
      local_8 = 0;
      uVar4 = Array_CopyRecords6(*(undefined4 *)(in_ECX + 4),param_1,iVar2);
      uVar4 = Array_ConstructRange(uVar4,param_2,&local_2c);
      Array_CopyRecords6(param_1,*(undefined4 *)(in_ECX + 8),uVar4);
      iVar3 = *(int *)(in_ECX + 4);
      if (iVar3 == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = (*(int *)(in_ECX + 8) - iVar3) / 0x18;
      }
      if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(iVar3,DAT_011e86d8);
      }
      *(uint *)(in_ECX + 0xc) = iVar2 + uVar6 * 0x18;
      *(uint *)(in_ECX + 8) = iVar2 + (param_2 + iVar5) * 0x18;
      *(int *)(in_ECX + 4) = iVar2;
      ExceptionList = local_10;
      return;
    }
    iVar3 = *(int *)(in_ECX + 8);
    if ((uint)((iVar3 - param_1) / 0x18) < param_2) {
      Wrap_CopyRecords6(param_1,iVar3,param_2 * 0x18 + param_1);
      local_8 = 2;
      Array_ConstructRange
                (*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1) / 0x18,&local_2c);
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_2 * 0x18;
      Copy_Records24(param_1,*(int *)(in_ECX + 8) + param_2 * -0x18,&local_2c);
      ExceptionList = local_10;
      return;
    }
    iVar2 = iVar3 + param_2 * -0x18;
    uVar4 = Wrap_CopyRecords6(iVar2,iVar3,iVar3);
    *(undefined4 *)(in_ECX + 8) = uVar4;
    Wrap_CopyRecordBackward(param_1,iVar2,iVar3);
    Copy_Records24(param_1,param_2 * 0x18 + param_1,&local_2c);
  }
  ExceptionList = local_10;
  return;
}



// 00449e04  Catch_All@00449e04

void Catch_All_00449e04(void)

{
  int unaff_EBP;
  
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(*(undefined4 *)(unaff_EBP + 0x10),DAT_011e86d8);
}



// 00449e13  Catch_All@00449e13

void Catch_All_00449e13(void)

{
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 00449f00  Vec_PushBackDword

/* AI name (med): Push-back with reallocation fallback for 4-byte items */

void Vec_PushBackDword(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)(*(int *)(in_ECX + 0xc) - iVar1 >> 2) <= (uint)(*(int *)(in_ECX + 8) - iVar1 >> 2))) {
    Vec_InsertRange(*(undefined4 *)(in_ECX + 8),1,param_1);
    return;
  }
  puVar2 = *(undefined4 **)(in_ECX + 8);
  *puVar2 = *param_1;
  *(undefined4 **)(in_ECX + 8) = puVar2 + 1;
  return;
}



// 00449f50  Vec_PushBack

/* AI name (med): Push with capacity check, reallocates via callee */

void Vec_PushBack(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)(*(int *)(in_ECX + 0xc) - iVar1 >> 2) <= (uint)(*(int *)(in_ECX + 8) - iVar1 >> 2))) {
    Vec_InsertNCopies(*(undefined4 *)(in_ECX + 8),1,param_1);
    return;
  }
  puVar2 = *(undefined4 **)(in_ECX + 8);
  *puVar2 = *param_1;
  *(undefined4 **)(in_ECX + 8) = puVar2 + 1;
  return;
}



// 00449fa0  Class_ReallocRefStorage

/* AI guess (low): Class_ReallocStorage - allocates new storage, frees old, stores value
   AI name (med): Allocates new storage, releases old, stores value */

void Class_ReallocRefStorage(uint *param_1,uint param_2,uint param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int in_ECX;
  
  uVar1 = param_2;
  if (param_2 != param_3) {
    param_2 = param_2 & 0xffffff00;
    uVar2 = StrRefArray_CopyForward
                      (param_3,*(undefined4 *)(in_ECX + 8),uVar1,param_1,param_1,param_2);
    Array_ReleaseRefCountedRange(uVar2,*(undefined4 *)(in_ECX + 8));
    *(undefined4 *)(in_ECX + 8) = uVar2;
  }
  *param_1 = uVar1;
  return;
}



// 0044a000  Array_IndexOfRecord

/* AI name (med): Computes record index of pointer in 0x18-stride array */

void Array_IndexOfRecord(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(in_ECX + 4);
  if ((iVar3 == 0) ||
     (iVar2 = *(int *)(in_ECX + 8) - iVar3, iVar1 = iVar2 >> 0x1f, iVar2 / 0x18 + iVar1 == iVar1)) {
    iVar3 = 0;
  }
  else {
    iVar3 = (param_2 - iVar3) / 0x18;
  }
  Vector24_InsertRange(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar3 * 0x18;
  return;
}



// 0044a280  Vec24_PushBack

/* AI name (med): appends 0x18-byte item or grows storage */

void Vec24_PushBack(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)((*(int *)(in_ECX + 0xc) - iVar1) / 0x18) <=
      (uint)((*(int *)(in_ECX + 8) - iVar1) / 0x18))) {
    Array_IndexOfRecord(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
    return;
  }
  iVar1 = *(int *)(in_ECX + 8);
  Copy_Records24Bytes(iVar1,1,param_1);
  *(int *)(in_ECX + 8) = iVar1 + 0x18;
  return;
}



// 0044a310  Pool_WaitFlushQueues

/* WARNING: Removing unreachable block (ram,0x0044a429) */
/* WARNING: Removing unreachable block (ram,0x0044a3f5) */
/* WARNING: Removing unreachable block (ram,0x0044a48e) */
/* WARNING: Removing unreachable block (ram,0x0044a495) */
/* AI name (med): Waits for flags, runs callbacks, swaps queued pointers */

void Pool_WaitFlushQueues(void)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint in_ECX;
  int iVar5;
  undefined4 *puVar6;
  uint uStack_4;
  
  iVar2 = *(int *)(in_ECX + 0x8c);
  for (iVar5 = *(int *)(in_ECX + 0x88); iVar5 != iVar2; iVar5 = iVar5 + 0x18) {
    cVar1 = *(char *)(iVar5 + 0x14);
    while (cVar1 == '\0') {
      Tls_IsEntryRegistered(0x3f800000);
      cVar1 = *(char *)(iVar5 + 0x14);
    }
  }
  iVar5 = *(int *)(in_ECX + 0x88);
  while( true ) {
    if (iVar5 == iVar2) {
      puVar3 = *(undefined4 **)(in_ECX + 0x9c);
      for (puVar6 = *(undefined4 **)(in_ECX + 0x98); puVar6 != puVar3; puVar6 = puVar6 + 1) {
        (**(code **)(*(int *)*puVar6 + 8))((int *)*puVar6);
      }
      puVar3 = *(undefined4 **)(in_ECX + 0xac);
      for (puVar6 = *(undefined4 **)(in_ECX + 0xa8); puVar6 != puVar3; puVar6 = puVar6 + 1) {
        Factory_ConnectPair(*puVar6,1);
      }
      Global_ConditionalUpdate(1);
      if (*(int *)(in_ECX + 0x98) != *(int *)(in_ECX + 0x9c)) {
        *(int *)(in_ECX + 0x9c) = *(int *)(in_ECX + 0x98);
      }
      if (*(int *)(in_ECX + 0xa8) != *(int *)(in_ECX + 0xac)) {
        *(int *)(in_ECX + 0xac) = *(int *)(in_ECX + 0xa8);
      }
      iVar5 = *(int *)(in_ECX + 0x6c);
      if (*(int *)(in_ECX + 0x68) != iVar5) {
        uStack_4 = in_ECX & 0xffffff00;
        uVar4 = StrRefArray_CopyForward
                          (iVar5,iVar5,*(int *)(in_ECX + 0x68),uStack_4,uStack_4,uStack_4);
        Array_ReleaseRefCountedRange(uVar4,*(undefined4 *)(in_ECX + 0x6c),in_ECX + 100,uStack_4);
        *(undefined4 *)(in_ECX + 0x6c) = uVar4;
      }
      if (*(int *)(in_ECX + 0x88) != *(int *)(in_ECX + 0x8c)) {
        *(int *)(in_ECX + 0x8c) = *(int *)(in_ECX + 0x88);
      }
      return;
    }
    if (*(int *)(iVar5 + 0xc) != 0) break;
    if (*(undefined4 **)(iVar5 + 8) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(iVar5 + 8))(1);
    }
    iVar5 = iVar5 + 0x18;
  }
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(*(int *)(iVar5 + 0xc),DAT_011e18b8);
}



// 0044a4d0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int in_ECX;
  undefined4 *puVar5;
  undefined1 local_30 [4];
  undefined4 *local_2c;
  int local_28;
  undefined **local_24;
  undefined4 uStack_20;
  int *piStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined1 uStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2c323;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*(int *)(in_ECX + 0x68) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(in_ECX + 0x6c) - *(int *)(in_ECX + 0x68) >> 2;
  }
  Vector_ReserveElem24(iVar1);
  local_2c = *(undefined4 **)(in_ECX + 0x6c);
  puVar5 = *(undefined4 **)(in_ECX + 0x68);
  if (puVar5 != local_2c) {
    do {
      iVar1 = Mem_AllocWithTlsHeap(0x38,DAT_01268e30);
      if (iVar1 == 0) {
        std::exception::exception((exception *)&local_24,&PTR_s_bad_allocation_010f0400,1);
        local_24 = vftable;
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(&local_24,(ThrowInfo *)&DAT_01050758);
      }
      local_4 = 0;
      local_28 = iVar1;
      piVar2 = (int *)IO::Resource::ctor_dtor(*puVar5,0,1);
      local_4 = 0xffffffff;
      Obj_AllocInitFourFields(local_30,0x7e,&LAB_0044a160);
      local_4 = 1;
      puVar3 = (undefined4 *)(**(code **)(*piVar2 + 4))();
      local_24 = (undefined **)*puVar3;
      uStack_20 = puVar3[1];
      uStack_18 = 0;
      uStack_14 = 0;
      uStack_10 = 0;
      piStack_1c = piVar2;
      Vec24_PushBack(&local_24);
      uVar4 = (**(code **)(*piVar2 + 4))(local_30);
      ctor_dtor(uVar4);
      local_4 = 0xffffffff;
      RefTable_ReleaseThis();
      puVar5 = puVar5 + 1;
    } while (puVar5 != local_2c);
  }
  ExceptionList = local_c;
  return;
}



// 0044a630  Pool_WaitFlushQueues
// (thunk/external - skipped)

// 0044a640  BaseVignette::ctor_dtor

void BaseVignette::ctor_dtor(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e2c380;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -0xe);
  ExceptionList = &local_c;
  *in_ECX = vftable;
  local_4 = 4;
  Pool_WaitFlushQueues(uVar1);
  DAT_011e6760 = 0;
  if (in_ECX[0x2a] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x2a],DAT_011e86d8);
  }
  in_ECX[0x2a] = 0;
  in_ECX[0x2b] = 0;
  in_ECX[0x2c] = 0;
  if (in_ECX[0x26] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x26],DAT_011e86d8);
  }
  in_ECX[0x26] = 0;
  in_ECX[0x27] = 0;
  in_ECX[0x28] = 0;
  if (in_ECX[0x22] != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x22],DAT_011e86d8);
  }
  in_ECX[0x22] = 0;
  in_ECX[0x23] = 0;
  in_ECX[0x24] = 0;
  if (in_ECX[0x1e] != 0) {
    ReleaseRefArrayRange(in_ECX[0x1e],in_ECX[0x1f],in_ECX + 0x1d,in_ECX);
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x1e],DAT_011e86d8);
  }
  in_ECX[0x1e] = 0;
  in_ECX[0x1f] = 0;
  in_ECX[0x20] = 0;
  if (in_ECX[0x1a] != 0) {
    Array_ReleaseRefCountedRange(in_ECX[0x1a],in_ECX[0x1b],in_ECX + 0x19,in_ECX);
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX[0x1a],DAT_011e86d8);
  }
  in_ECX[0x1a] = 0;
  in_ECX[0x1b] = 0;
  in_ECX[0x1c] = 0;
  ExceptionList = local_c;
  return;
}



// 0044a780  BaseVignette::vf02

void BaseVignette::vf02(undefined4 param_1,undefined4 param_2)

{
  int *in_ECX;
  
  DAT_011e6760 = in_ECX;
  (**(code **)(*in_ECX + 0x50))();
  std::bad_alloc::ctor_dtor();
  Xui_GetValueByName(in_ECX[1],L"Start",in_ECX + 0x15);
  Xui_GetValueByName(in_ECX[1],&DAT_00f167b0,in_ECX + 0x16);
  in_ECX[0x17] = -1;
  *(undefined1 *)(in_ECX + 0x18) = 1;
  CXUIBaseScene::vf02(param_1,param_2);
  in_ECX[0x13] = in_ECX[4];
  in_ECX[0x12] = in_ECX[4];
  return;
}



// 0044a7f0  Vignette1::vf02

void Vignette1::vf02(undefined4 param_1,undefined4 param_2)

{
  undefined4 in_ECX;
  
  DAT_011e6764 = in_ECX;
  SceneMgr_SetActiveView(in_ECX,1,0);
  BaseVignette::vf02(param_1,param_2);
  return;
}



// 0044a820  Vignette2::vf02

void Vignette2::vf02(undefined4 param_1,undefined4 param_2)

{
  undefined4 in_ECX;
  
  DAT_011e6768 = in_ECX;
  SceneMgr_SetActiveView(in_ECX,1,0);
  BaseVignette::vf02(param_1,param_2);
  return;
}



// 0044a850  Vignette3::vf02

void Vignette3::vf02(undefined4 param_1,undefined4 param_2)

{
  undefined4 in_ECX;
  
  DAT_011e676c = in_ECX;
  SceneMgr_SetActiveView(in_ECX,1,0);
  BaseVignette::vf02(param_1,param_2);
  return;
}



// 0044a880  Vignette4::vf02

void Vignette4::vf02(undefined4 param_1,undefined4 param_2)

{
  undefined4 in_ECX;
  
  DAT_011e6770 = in_ECX;
  SceneMgr_SetActiveView(in_ECX,1,0);
  BaseVignette::vf02(param_1,param_2);
  return;
}



// 0044a8b0  Vignette5::vf02

void Vignette5::vf02(undefined4 param_1,undefined4 param_2)

{
  undefined4 in_ECX;
  
  DAT_011e6774 = in_ECX;
  SceneMgr_SetActiveView(in_ECX,1,0);
  BaseVignette::vf02(param_1,param_2);
  return;
}



// 0044a8e0  Vignette6::vf02

void Vignette6::vf02(undefined4 param_1,undefined4 param_2)

{
  undefined4 in_ECX;
  
  DAT_011e6778 = in_ECX;
  SceneMgr_SetActiveView(in_ECX,1,0);
  BaseVignette::vf02(param_1,param_2);
  return;
}



// 0044a910  Vignette1::vf14

void Vignette1::vf14(void)

{
  LONG LVar1;
  undefined1 auStackY_b0 [128];
  int local_14;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2c460;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  Pool_WaitFlushQueues(DAT_01106d90 ^ (uint)(auStackY_b0 + 0x8c));
  String_AssignCStr("xuiscenes\\shell\\images\\vin_ch01_1.png");
  local_4 = 0;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  String_AssignCStr("xuiscenes\\shell\\images\\vin_ch01_2.png");
  local_4 = 1;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  String_AssignCStr("xuiscenes\\shell\\images\\vin_ch01_3.png");
  local_4 = 2;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  String_AssignCStr("xuiscenes\\shell\\images\\vin_ch01_3a.png");
  local_4 = 3;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  String_AssignCStr("xuiscenes\\shell\\images\\vin_ch01_4a.png");
  local_4 = 4;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  String_AssignCStr("xuiscenes\\shell\\images\\vin_ch01_4b.png");
  local_4 = 5;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  String_AssignCStr("xuiscenes\\shell\\images\\vin_ch01_4c.png");
  local_4 = 6;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  String_AssignCStr("xuiscenes\\shell\\images\\vin_ch01_5a.png");
  local_4 = 7;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  String_AssignCStr("xuiscenes\\shell\\images\\vin_ch01_5b.png");
  local_4 = 8;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  String_AssignCStr("xuiscenes\\shell\\images\\vin_ch01_6.png");
  local_4 = 9;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  String_AssignCStr("xuiscenes\\shell\\images\\vin_ch01_6a.png");
  local_4 = 10;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  String_AssignCStr("xuiscenes\\shell\\images\\vin_ch01_6b.png");
  local_4 = 0xb;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  WString_Assign(L"loader://images\\vin_ch01_1.png");
  local_4 = 0xc;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  WString_Assign(L"loader://images\\vin_ch01_2.png");
  local_4 = 0xd;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  WString_Assign(L"loader://images\\vin_ch01_3.png");
  local_4 = 0xe;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  WString_Assign(L"loader://images\\vin_ch01_3a.png");
  local_4 = 0xf;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  WString_Assign(L"loader://images\\vin_ch01_4a.png");
  local_4 = 0x10;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  WString_Assign(L"loader://images\\vin_ch01_4b.png");
  local_4 = 0x11;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  WString_Assign(L"loader://images\\vin_ch01_4c.png");
  local_4 = 0x12;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  WString_Assign(L"loader://images\\vin_ch01_5a.png");
  local_4 = 0x13;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  WString_Assign(L"loader://images\\vin_ch01_5b.png");
  local_4 = 0x14;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  WString_Assign(L"loader://images\\vin_ch01_6.png");
  local_4 = 0x15;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  WString_Assign(L"loader://images\\vin_ch01_6a.png");
  local_4 = 0x16;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  WString_Assign(L"loader://images\\vin_ch01_6b.png");
  local_4 = 0x17;
  Vec_PushBack(&local_10);
  if (local_10 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_10 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_10 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0044b080  Vignette2::vf14

void Vignette2::vf14(void)

{
  LONG LVar1;
  undefined1 auStackY_b0 [128];
  int local_14;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2c5b0;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  Pool_WaitFlushQueues(DAT_01106d90 ^ (uint)(auStackY_b0 + 0x8c));
  String_AssignCStr("xuiscenes\\shell\\images\\vin_ch01_1.png");
  local_4 = 0;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  String_AssignCStr("xuiscenes\\shell\\images\\vin_ch01_2.png");
  local_4 = 1;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  String_AssignCStr("xuiscenes\\shell\\images\\vin_ch01_4a.png");
  local_4 = 2;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  String_AssignCStr("xuiscenes\\shell\\images\\vin_ch01_4b.png");
  local_4 = 3;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  String_AssignCStr("xuiscenes\\shell\\images\\vin_ch01_4c.png");
  local_4 = 4;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  String_AssignCStr("xuiscenes\\shell\\images\\vin_ch02_10.png");
  local_4 = 5;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  String_AssignCStr("xuiscenes\\shell\\images\\vin_ch02_10b.png");
  local_4 = 6;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  String_AssignCStr("xuiscenes\\shell\\images\\vin_ch02_10c.png");
  local_4 = 7;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  String_AssignCStr("xuiscenes\\shell\\images\\vin_ch02_3.png");
  local_4 = 8;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  String_AssignCStr("xuiscenes\\shell\\images\\vin_ch02_4a.png");
  local_4 = 9;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  String_AssignCStr("xuiscenes\\shell\\images\\vin_ch02_4b.png");
  local_4 = 10;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  String_AssignCStr("xuiscenes\\shell\\images\\vin_ch02_4c.png");
  local_4 = 0xb;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  String_AssignCStr("xuiscenes\\shell\\images\\vin_ch02_4d.png");
  local_4 = 0xc;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  String_AssignCStr("xuiscenes\\shell\\images\\vin_ch02_5a.png");
  local_4 = 0xd;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  String_AssignCStr("xuiscenes\\shell\\images\\vin_ch02_5b.png");
  local_4 = 0xe;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  String_AssignCStr("xuiscenes\\shell\\images\\vin_ch02_5c.png");
  local_4 = 0xf;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  String_AssignCStr("xuiscenes\\shell\\images\\vin_ch02_7.png");
  local_4 = 0x10;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  String_AssignCStr("xuiscenes\\shell\\images\\vin_ch02_8.png");
  local_4 = 0x11;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  String_AssignCStr("xuiscenes\\shell\\images\\vin_ch02_9.png");
  local_4 = 0x12;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  WString_Assign(L"loader://images\\vin_ch01_1.png");
  local_4 = 0x13;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  WString_Assign(L"loader://images\\vin_ch01_2.png");
  local_4 = 0x14;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  WString_Assign(L"loader://images\\vin_ch01_4a.png");
  local_4 = 0x15;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  WString_Assign(L"loader://images\\vin_ch01_4b.png");
  local_4 = 0x16;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  WString_Assign(L"loader://images\\vin_ch01_4c.png");
  local_4 = 0x17;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  WString_Assign(L"loader://images\\vin_ch02_10.png");
  local_4 = 0x18;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  WString_Assign(L"loader://images\\vin_ch02_10b.png");
  local_4 = 0x19;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  WString_Assign(L"loader://images\\vin_ch02_10c.png");
  local_4 = 0x1a;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  WString_Assign(L"loader://images\\vin_ch02_3.png");
  local_4 = 0x1b;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  WString_Assign(L"loader://images\\vin_ch02_4a.png");
  local_4 = 0x1c;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  WString_Assign(L"loader://images\\vin_ch02_4b.png");
  local_4 = 0x1d;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  WString_Assign(L"loader://images\\vin_ch02_4c.png");
  local_4 = 0x1e;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  WString_Assign(L"loader://images\\vin_ch02_4d.png");
  local_4 = 0x1f;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  WString_Assign(L"loader://images\\vin_ch02_5a.png");
  local_4 = 0x20;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  WString_Assign(L"loader://images\\vin_ch02_5b.png");
  local_4 = 0x21;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  WString_Assign(L"loader://images\\vin_ch02_5c.png");
  local_4 = 0x22;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  WString_Assign(L"loader://images\\vin_ch02_7.png");
  local_4 = 0x23;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  WString_Assign(L"loader://images\\vin_ch02_8.png");
  local_4 = 0x24;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  WString_Assign(L"loader://images\\vin_ch02_9.png");
  local_4 = 0x25;
  Vec_PushBack(&local_10);
  if (local_10 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_10 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_10 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0044bc20  Vignette3::vf14

void Vignette3::vf14(void)

{
  LONG LVar1;
  undefined1 auStackY_b0 [128];
  int local_14;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2c6a0;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  Pool_WaitFlushQueues(DAT_01106d90 ^ (uint)(auStackY_b0 + 0x8c));
  String_AssignCStr("xuiscenes\\shell\\images\\vin_ch03_1.png");
  local_4 = 0;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  String_AssignCStr("xuiscenes\\shell\\images\\vin_ch03_10.png");
  local_4 = 1;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  String_AssignCStr("xuiscenes\\shell\\images\\vin_ch03_2a.png");
  local_4 = 2;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  String_AssignCStr("xuiscenes\\shell\\images\\vin_ch03_2b.png");
  local_4 = 3;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  String_AssignCStr("xuiscenes\\shell\\images\\vin_ch03_3a.png");
  local_4 = 4;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  String_AssignCStr("xuiscenes\\shell\\images\\vin_ch03_3b.png");
  local_4 = 5;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  String_AssignCStr("xuiscenes\\shell\\images\\vin_ch03_4.png");
  local_4 = 6;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  String_AssignCStr("xuiscenes\\shell\\images\\vin_ch03_5.png");
  local_4 = 7;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  String_AssignCStr("xuiscenes\\shell\\images\\vin_ch03_6.png");
  local_4 = 8;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  String_AssignCStr("xuiscenes\\shell\\images\\vin_ch03_7.png");
  local_4 = 9;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  String_AssignCStr("xuiscenes\\shell\\images\\vin_ch03_8.png");
  local_4 = 10;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  String_AssignCStr("xuiscenes\\shell\\images\\vin_ch03_9.png");
  local_4 = 0xb;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  String_AssignCStr("xuiscenes\\shell\\images\\vin_ch05_01.png");
  local_4 = 0xc;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  WString_Assign(L"loader://images\\vin_ch03_1.png");
  local_4 = 0xd;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  WString_Assign(L"loader://images\\vin_ch03_10.png");
  local_4 = 0xe;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  WString_Assign(L"loader://images\\vin_ch03_2a.png");
  local_4 = 0xf;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  WString_Assign(L"loader://images\\vin_ch03_2b.png");
  local_4 = 0x10;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  WString_Assign(L"loader://images\\vin_ch03_3a.png");
  local_4 = 0x11;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  WString_Assign(L"loader://images\\vin_ch03_3b.png");
  local_4 = 0x12;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  WString_Assign(L"loader://images\\vin_ch03_4.png");
  local_4 = 0x13;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  WString_Assign(L"loader://images\\vin_ch03_5.png");
  local_4 = 0x14;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  WString_Assign(L"loader://images\\vin_ch03_6.png");
  local_4 = 0x15;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  WString_Assign(L"loader://images\\vin_ch03_7.png");
  local_4 = 0x16;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  WString_Assign(L"loader://images\\vin_ch03_8.png");
  local_4 = 0x17;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  WString_Assign(L"loader://images\\vin_ch03_9.png");
  local_4 = 0x18;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  WString_Assign(L"loader://images\\vin_ch05_01.png");
  local_4 = 0x19;
  Vec_PushBack(&local_10);
  if (local_10 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_10 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_10 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0044c430  Vignette4::vf14

void Vignette4::vf14(void)

{
  LONG LVar1;
  undefined1 auStackY_b0 [128];
  int local_14;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2c7b0;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  Pool_WaitFlushQueues(DAT_01106d90 ^ (uint)(auStackY_b0 + 0x8c));
  String_AssignCStr("xuiscenes\\shell\\images\\vin_ch01_1.png");
  local_4 = 0;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  String_AssignCStr("xuiscenes\\shell\\images\\vin_ch01_2.png");
  local_4 = 1;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  String_AssignCStr("xuiscenes\\shell\\images\\vin_ch01_3.png");
  local_4 = 2;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  String_AssignCStr("xuiscenes\\shell\\images\\vin_ch04_10.png");
  local_4 = 3;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  String_AssignCStr("xuiscenes\\shell\\images\\vin_ch04_10b.png");
  local_4 = 4;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  String_AssignCStr("xuiscenes\\shell\\images\\vin_ch04_3.png");
  local_4 = 5;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  String_AssignCStr("xuiscenes\\shell\\images\\vin_ch04_3b.png");
  local_4 = 6;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  String_AssignCStr("xuiscenes\\shell\\images\\vin_ch04_3c.png");
  local_4 = 7;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  String_AssignCStr("xuiscenes\\shell\\images\\vin_ch04_4.png");
  local_4 = 8;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  String_AssignCStr("xuiscenes\\shell\\images\\vin_ch04_4b.png");
  local_4 = 9;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  String_AssignCStr("xuiscenes\\shell\\images\\vin_ch04_4c.png");
  local_4 = 10;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  String_AssignCStr("xuiscenes\\shell\\images\\vin_ch04_6a.png");
  local_4 = 0xb;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  String_AssignCStr("xuiscenes\\shell\\images\\vin_ch04_6b.png");
  local_4 = 0xc;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  String_AssignCStr("xuiscenes\\shell\\images\\vin_ch04_7.png");
  local_4 = 0xd;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  String_AssignCStr("xuiscenes\\shell\\images\\vin_ch04_7b.png");
  local_4 = 0xe;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  WString_Assign(L"loader://images\\vin_ch01_1.png");
  local_4 = 0xf;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  WString_Assign(L"loader://images\\vin_ch01_2.png");
  local_4 = 0x10;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  WString_Assign(L"loader://images\\vin_ch01_3.png");
  local_4 = 0x11;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  WString_Assign(L"loader://images\\vin_ch04_10.png");
  local_4 = 0x12;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  WString_Assign(L"loader://images\\vin_ch04_10b.png");
  local_4 = 0x13;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  WString_Assign(L"loader://images\\vin_ch04_3.png");
  local_4 = 0x14;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  WString_Assign(L"loader://images\\vin_ch04_3b.png");
  local_4 = 0x15;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  WString_Assign(L"loader://images\\vin_ch04_3c.png");
  local_4 = 0x16;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  WString_Assign(L"loader://images\\vin_ch04_4.png");
  local_4 = 0x17;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  WString_Assign(L"loader://images\\vin_ch04_4b.png");
  local_4 = 0x18;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  WString_Assign(L"loader://images\\vin_ch04_4c.png");
  local_4 = 0x19;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  WString_Assign(L"loader://images\\vin_ch04_6a.png");
  local_4 = 0x1a;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  WString_Assign(L"loader://images\\vin_ch04_6b.png");
  local_4 = 0x1b;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  WString_Assign(L"loader://images\\vin_ch04_7.png");
  local_4 = 0x1c;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  WString_Assign(L"loader://images\\vin_ch04_7b.png");
  local_4 = 0x1d;
  Vec_PushBack(&local_10);
  if (local_10 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_10 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_10 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0044cd70  Vignette5::vf14

void Vignette5::vf14(void)

{
  LONG LVar1;
  undefined1 auStackY_b0 [128];
  int local_14;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2c8d0;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  Pool_WaitFlushQueues(DAT_01106d90 ^ (uint)(auStackY_b0 + 0x8c));
  String_AssignCStr("xuiscenes\\shell\\images\\vin_ch05_01.png");
  local_4 = 0;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  String_AssignCStr("xuiscenes\\shell\\images\\vin_ch05_02.png");
  local_4 = 1;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  String_AssignCStr("xuiscenes\\shell\\images\\vin_ch05_03.png");
  local_4 = 2;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  String_AssignCStr("xuiscenes\\shell\\images\\vin_ch05_03_b.png");
  local_4 = 3;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  String_AssignCStr("xuiscenes\\shell\\images\\vin_ch05_03_c.png");
  local_4 = 4;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  String_AssignCStr("xuiscenes\\shell\\images\\vin_ch05_04.png");
  local_4 = 5;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  String_AssignCStr("xuiscenes\\shell\\images\\vin_ch05_05_a.png");
  local_4 = 6;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  String_AssignCStr("xuiscenes\\shell\\images\\vin_ch05_05_b.png");
  local_4 = 7;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  String_AssignCStr("xuiscenes\\shell\\images\\vin_ch05_06.png");
  local_4 = 8;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  String_AssignCStr("xuiscenes\\shell\\images\\vin_ch05_07.png");
  local_4 = 9;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  String_AssignCStr("xuiscenes\\shell\\images\\vin_ch05_08.png");
  local_4 = 10;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  String_AssignCStr("xuiscenes\\shell\\images\\vin_ch05_09.png");
  local_4 = 0xb;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  String_AssignCStr("xuiscenes\\shell\\images\\vin_ch05_10.png");
  local_4 = 0xc;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  String_AssignCStr("xuiscenes\\shell\\images\\vin_ch05_10_b.png");
  local_4 = 0xd;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  String_AssignCStr("xuiscenes\\shell\\images\\vin_ch05_11.png");
  local_4 = 0xe;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  String_AssignCStr("xuiscenes\\shell\\images\\vignette_frame.png");
  local_4 = 0xf;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  WString_Assign(L"loader://images\\vin_ch05_01.png");
  local_4 = 0x10;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  WString_Assign(L"loader://images\\vin_ch05_02.png");
  local_4 = 0x11;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  WString_Assign(L"loader://images\\vin_ch05_03.png");
  local_4 = 0x12;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  WString_Assign(L"loader://images\\vin_ch05_03_b.png");
  local_4 = 0x13;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  WString_Assign(L"loader://images\\vin_ch05_03_c.png");
  local_4 = 0x14;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  WString_Assign(L"loader://images\\vin_ch05_04.png");
  local_4 = 0x15;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  WString_Assign(L"loader://images\\vin_ch05_05_a.png");
  local_4 = 0x16;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  WString_Assign(L"loader://images\\vin_ch05_05_b.png");
  local_4 = 0x17;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  WString_Assign(L"loader://images\\vin_ch05_06.png");
  local_4 = 0x18;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  WString_Assign(L"loader://images\\vin_ch05_07.png");
  local_4 = 0x19;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  WString_Assign(L"loader://images\\vin_ch05_08.png");
  local_4 = 0x1a;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  WString_Assign(L"loader://images\\vin_ch05_09.png");
  local_4 = 0x1b;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  WString_Assign(L"loader://images\\vin_ch05_10.png");
  local_4 = 0x1c;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  WString_Assign(L"loader://images\\vin_ch05_10_b.png");
  local_4 = 0x1d;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  WString_Assign(L"loader://images\\vin_ch05_11.png");
  local_4 = 0x1e;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  WString_Assign(L"loader://images\\vignette_frame.png");
  local_4 = 0x1f;
  Vec_PushBack(&local_10);
  if (local_10 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_10 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_10 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0044d740  Vignette6::vf14

void Vignette6::vf14(void)

{
  LONG LVar1;
  undefined1 auStackY_b0 [128];
  int local_14;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2ca60;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  Pool_WaitFlushQueues(DAT_01106d90 ^ (uint)(auStackY_b0 + 0x8c));
  String_AssignCStr("xuiscenes\\shell\\images\\vin_ch01_1.png");
  local_4 = 0;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  String_AssignCStr("xuiscenes\\shell\\images\\vin_ch02_10c.png");
  local_4 = 1;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  String_AssignCStr("xuiscenes\\shell\\images\\vin_ch06_10b.png");
  local_4 = 2;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  String_AssignCStr("xuiscenes\\shell\\images\\vin_ch06_10c.png");
  local_4 = 3;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  String_AssignCStr("xuiscenes\\shell\\images\\vin_ch06_10d.png");
  local_4 = 4;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  String_AssignCStr("xuiscenes\\shell\\images\\vin_ch06_10e.png");
  local_4 = 5;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  String_AssignCStr("xuiscenes\\shell\\images\\vin_ch06_10f.png");
  local_4 = 6;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  String_AssignCStr("xuiscenes\\shell\\images\\vin_ch06_11b.png");
  local_4 = 7;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  String_AssignCStr("xuiscenes\\shell\\images\\vin_ch06_2.png");
  local_4 = 8;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  String_AssignCStr("xuiscenes\\shell\\images\\vin_ch06_2b.png");
  local_4 = 9;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  String_AssignCStr("xuiscenes\\shell\\images\\vin_ch06_3.png");
  local_4 = 10;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  String_AssignCStr("xuiscenes\\shell\\images\\vin_ch06_4b.png");
  local_4 = 0xb;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  String_AssignCStr("xuiscenes\\shell\\images\\vin_ch06_5a.png");
  local_4 = 0xc;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  String_AssignCStr("xuiscenes\\shell\\images\\vin_ch06_5b.png");
  local_4 = 0xd;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  String_AssignCStr("xuiscenes\\shell\\images\\vin_ch06_6.png");
  local_4 = 0xe;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  String_AssignCStr("xuiscenes\\shell\\images\\vin_ch06_7.png");
  local_4 = 0xf;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  String_AssignCStr("xuiscenes\\shell\\images\\vin_ch06_7b.png");
  local_4 = 0x10;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  String_AssignCStr("xuiscenes\\shell\\images\\vin_ch06_7c.png");
  local_4 = 0x11;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  String_AssignCStr("xuiscenes\\shell\\images\\vin_ch06_7d.png");
  local_4 = 0x12;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  String_AssignCStr("xuiscenes\\shell\\images\\vin_ch06_8.png");
  local_4 = 0x13;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  String_AssignCStr("xuiscenes\\shell\\images\\vin_ch06_8b.png");
  local_4 = 0x14;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  String_AssignCStr("xuiscenes\\shell\\images\\vin_ch06_9.png");
  local_4 = 0x15;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  String_AssignCStr("xuiscenes\\shell\\images\\vin_ch06_9b.png");
  local_4 = 0x16;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  WString_Assign(L"loader://images\\vin_ch01_1.png");
  local_4 = 0x17;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  WString_Assign(L"loader://images\\vin_ch02_10c.png");
  local_4 = 0x18;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  WString_Assign(L"loader://images\\vin_ch06_10b.png");
  local_4 = 0x19;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  WString_Assign(L"loader://images\\vin_ch06_10c.png");
  local_4 = 0x1a;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  WString_Assign(L"loader://images\\vin_ch06_10d.png");
  local_4 = 0x1b;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  WString_Assign(L"loader://images\\vin_ch06_10e.png");
  local_4 = 0x1c;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  WString_Assign(L"loader://images\\vin_ch06_10f.png");
  local_4 = 0x1d;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  WString_Assign(L"loader://images\\vin_ch06_11b.png");
  local_4 = 0x1e;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  WString_Assign(L"loader://images\\vin_ch06_2.png");
  local_4 = 0x1f;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  WString_Assign(L"loader://images\\vin_ch06_2b.png");
  local_4 = 0x20;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  WString_Assign(L"loader://images\\vin_ch06_3.png");
  local_4 = 0x21;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  WString_Assign(L"loader://images\\vin_ch06_4b.png");
  local_4 = 0x22;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  WString_Assign(L"loader://images\\vin_ch06_5a.png");
  local_4 = 0x23;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  WString_Assign(L"loader://images\\vin_ch06_5b.png");
  local_4 = 0x24;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  WString_Assign(L"loader://images\\vin_ch06_6.png");
  local_4 = 0x25;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  WString_Assign(L"loader://images\\vin_ch06_7.png");
  local_4 = 0x26;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  WString_Assign(L"loader://images\\vin_ch06_7b.png");
  local_4 = 0x27;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  WString_Assign(L"loader://images\\vin_ch06_7c.png");
  local_4 = 0x28;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  WString_Assign(L"loader://images\\vin_ch06_7d.png");
  local_4 = 0x29;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  WString_Assign(L"loader://images\\vin_ch06_8.png");
  local_4 = 0x2a;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  WString_Assign(L"loader://images\\vin_ch06_8b.png");
  local_4 = 0x2b;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  WString_Assign(L"loader://images\\vin_ch06_9.png");
  local_4 = 0x2c;
  Vec_PushBack(&local_14);
  local_4 = 0xffffffff;
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  WString_Assign(L"loader://images\\vin_ch06_9b.png");
  local_4 = 0x2d;
  Vec_PushBack(&local_10);
  if (local_10 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_10 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_10 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0044e540  Init_Tag14StoreOwnerC

/* AI guess (low): Init_Obj0x14WithOwnerC - Same layout init as neighbour; owner pointer
   AI guess (low): Obj_InitTag14StoreOwnerC - Same layout init as neighbour, owner pointer
   AI name (med): zeroes fields, sets tag 0x14, stores owner */

void Init_Tag14StoreOwnerC(void)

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



// 0044e560  w_memset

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



// 0044e580  Reset_SetFirstField_0044e580

/* AI name (med): reset helper then stores value in first field */

void Reset_SetFirstField_0044e580(undefined4 *param_1,undefined4 param_2)

{
  Init_Tag14StoreOwnerC();
  w_memset();
  *param_1 = param_2;
  return;
}



// 0044e5e0  Wrap_SetFirstInvoke_0044e5e0

/* AI guess (low): Unk_InitAndApplyParam - init helper then forwards param to handle call
   AI guess (low): Obj_InitAndInvokeHandle - Init helper then forwards param to handle call
   AI name (med): init-set-first on temp, then handle invoke */

void Wrap_SetFirstInvoke_0044e5e0(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  Reset_SetFirstField_0044e580(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// 0044e610  CSRLogo::vf12
// (thunk/external - skipped)

// 0044e630  CPreBotMatch::vf02

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 CPreBotMatch::vf02(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int in_ECX;
  
  _DAT_011e6988 = in_ECX;
  SceneMgr_SetActiveView(in_ECX,1,0);
  uVar1 = CXUIBaseScene::vf02(param_1,param_2);
  Mgr_ResolveNamedEntryAndWalk(L"XboxChangeBotSkill",in_ECX + 0x54);
  Wrap_SetFirstInvoke_0044e5e0(*(undefined4 *)(in_ECX + 0x10));
  Wrap_SetFirstInvoke_0044e5e0(*(undefined4 *)(in_ECX + 0x14));
  return uVar1;
}



// 0044e690  CPreBotMatch::vf03

undefined4 CPreBotMatch::vf03(int param_1,undefined4 param_2,int *param_3)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (param_1 == *(int *)(in_ECX + 0xc)) {
    DAT_011b63eb = 0;
    XuiSound_LoadBack();
    Class_ResetField38(0xff);
    *param_3 = 1;
  }
  else {
    if (param_1 == *(int *)(in_ECX + 0x54)) {
      Shell_LoadAndTransition(*(undefined4 *)(in_ECX + 0x2c),4,1);
    }
    if (*param_3 == 0) {
      uVar1 = CSRLogo::vf03(param_1,param_2,param_3);
      return uVar1;
    }
  }
  return 0;
}



// 0044e700  CSRMainMenu::vf07
// (thunk/external - skipped)

// 0044e710  CBotTraining::vf03

undefined4 CBotTraining::vf03(int param_1,undefined4 param_2,int *param_3)

{
  int in_ECX;
  undefined4 uVar1;
  
  if (param_1 == *(int *)(in_ECX + 0x54)) {
    Wrap_CallWithCode9(1,0);
    uVar1 = 0;
  }
  else {
    if (param_1 == *(int *)(in_ECX + 0x58)) {
      Wrap_CallWithCode9(1,1);
      Wrap_CallWithCode9(0,1);
      Wrap_ErrCode3();
      *param_3 = 1;
      return 0;
    }
    if (param_1 == *(int *)(in_ECX + 0x5c)) {
      Wrap_CallWithCode9(1,2);
      Wrap_CallWithCode9(0,2);
      Wrap_ErrCode3();
      *param_3 = 1;
      return 0;
    }
    if (param_1 != *(int *)(in_ECX + 0x60)) {
      if (param_1 == *(int *)(in_ECX + 100)) {
        Wrap_CallWithCode9(1,4);
        Wrap_CallWithCode9(0,4);
        Wrap_ErrCode3();
        *param_3 = 1;
        return 0;
      }
      if (param_1 == *(int *)(in_ECX + 0xc)) {
        *param_3 = 1;
        DAT_011b63eb = 0;
        Class_ResetField38(0xff);
      }
      if (*param_3 == 0) {
        uVar1 = CSRLogo::vf03(param_1,param_2,param_3);
        return uVar1;
      }
      return 0;
    }
    Wrap_CallWithCode9(1,3);
    uVar1 = 3;
  }
  Wrap_CallWithCode9(0,uVar1);
  Wrap_ErrCode3();
  *param_3 = 1;
  return 0;
}



// 0044e840  CBotTraining::vf02

void CBotTraining::vf02(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  DAT_011e6b98 = in_ECX;
  SceneMgr_SetActiveView(in_ECX,1,0);
  Mgr_ResolveNamedEntryAndWalk(L"btn_Training",(undefined4 *)(in_ECX + 0x54));
  Mgr_ResolveNamedEntryAndWalk(L"btn_Easy",in_ECX + 0x58);
  Mgr_ResolveNamedEntryAndWalk(L"btn_Medium",in_ECX + 0x5c);
  Mgr_ResolveNamedEntryAndWalk(L"btn_Hard",in_ECX + 0x60);
  Mgr_ResolveNamedEntryAndWalk(L"btn_Insane",in_ECX + 100);
  *(undefined4 *)(in_ECX + 0x48) = *(undefined4 *)(in_ECX + 0x54);
  *(undefined1 *)(in_ECX + 0x26) = 1;
  CXUIBaseScene::vf02(param_1,param_2);
  return;
}



// 0044e8d0  CBotTraining::vf04

undefined4 CBotTraining::vf04(int param_1,undefined4 param_2,int *param_3)

{
  int in_ECX;
  
  if (param_1 == *(int *)(in_ECX + 0x54)) {
    Xui_GetValueByName(*(undefined4 *)(in_ECX + 4),L"btn_Training",&param_2);
    Xui_GetValueByName(*(undefined4 *)(in_ECX + 4),L"endbtn_Training",&param_1);
    Xui_PropagateToChildrenChecked(*(undefined4 *)(in_ECX + 4),param_2,param_2,param_1,0,1);
    *param_3 = 1;
    return 0;
  }
  if (param_1 == *(int *)(in_ECX + 0x58)) {
    Xui_GetValueByName(*(undefined4 *)(in_ECX + 4),L"btn_Easy",&param_2);
    Xui_GetValueByName(*(undefined4 *)(in_ECX + 4),L"endbtn_Easy",&param_1);
    Xui_PropagateToChildrenChecked(*(undefined4 *)(in_ECX + 4),param_2,param_2,param_1,0,1);
    *param_3 = 1;
    return 0;
  }
  if (param_1 == *(int *)(in_ECX + 0x5c)) {
    Xui_GetValueByName(*(undefined4 *)(in_ECX + 4),L"btn_Medium",&param_2);
    Xui_GetValueByName(*(undefined4 *)(in_ECX + 4),L"endbtn_Medium",&param_1);
    Xui_PropagateToChildrenChecked(*(undefined4 *)(in_ECX + 4),param_2,param_2,param_1,0,1);
    *param_3 = 1;
    return 0;
  }
  if (param_1 == *(int *)(in_ECX + 0x60)) {
    Xui_GetValueByName(*(undefined4 *)(in_ECX + 4),L"btn_Hard",&param_2);
    Xui_GetValueByName(*(undefined4 *)(in_ECX + 4),L"endbtn_Hard",&param_1);
    Xui_PropagateToChildrenChecked(*(undefined4 *)(in_ECX + 4),param_2,param_2,param_1,0,1);
    *param_3 = 1;
    return 0;
  }
  if (param_1 == *(int *)(in_ECX + 100)) {
    Xui_GetValueByName(*(undefined4 *)(in_ECX + 4),L"btn_Insane",&param_2);
    Xui_GetValueByName(*(undefined4 *)(in_ECX + 4),L"endbtn_Insane",&param_1);
    Wrap_ForwardFiveToMember(param_2,param_2,param_1,0,1);
    *param_3 = 1;
    return 0;
  }
  if (*param_3 == 0) {
    CSRLogo::vf04(param_1,param_2,param_3);
  }
  return 0;
}



// 0044eaa0  Ctor_InitTag14B

/* AI name (med): sets type tag 0x14, sibling constructor */

void Ctor_InitTag14B(void)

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



// 0044eac0  w_memset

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



// 0044eae0  Init_ZeroAndSetDword

/* AI name (med): reset helper, memset, store value */

void Init_ZeroAndSetDword(undefined4 *param_1,undefined4 param_2)

{
  Ctor_InitTag14B();
  w_memset();
  *param_1 = param_2;
  return;
}



// 0044eb10  Wrap_ResetAndSetA

/* AI name (med): calls reset helper, memset, stores value */

void Wrap_ResetAndSetA(undefined4 *param_1,undefined4 param_2)

{
  Ctor_InitTag14B();
  w_memset();
  *param_1 = param_2;
  return;
}



// 0044eb40  Wrap_ZeroSetDwordInvoke

/* AI guess (low): Unk_QueryWithTempBufferB - Temp helper call then query; no clear use
   AI guess (low): Obj_InitAndInvokeHandleB - Temp helper call then query, no clear use
   AI name (med): zero-set-dword on temp, then handle invoke */

void Wrap_ZeroSetDwordInvoke(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  Init_ZeroAndSetDword(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// 0044eb70  Wrap_ReadResetSetResult

/* AI guess (low): Com_ReadResultValue - wrapper read via FUN_00b7adf4 result
   AI guess (low): Query_ResetAndReadResult - Reads helper result via scratch helper call
   AI name (med): reset-set on temp, handle invoke, returns value */

undefined4 Wrap_ReadResetSetResult(undefined4 param_1)

{
  undefined1 local_1c [4];
  undefined4 local_18;
  undefined1 local_14 [20];
  
  Wrap_ResetAndSetA(local_1c);
  Resource_InvokeChainForHandle(param_1,local_14);
  return local_18;
}



// 0044eba0  XUI::CSRScoreBoard::vf06

undefined4 XUI::CSRScoreBoard::vf06(undefined4 param_1,undefined4 *param_2)

{
  *param_2 = 1;
  return 0;
}



// 0044ebb0  XUI::CSRScoreBoard::vf03

undefined4 XUI::CSRScoreBoard::vf03(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  *param_3 = 1;
  return 0;
}



// 0044ebc0  XUI::CSRScoreBoard::vf02

void XUI::CSRScoreBoard::vf02(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  DAT_011e6da8 = in_ECX;
  Mgr_ResolveNamedEntryAndWalk(L"text_GameScore0",in_ECX + 0x58);
  Mgr_ResolveNamedEntryAndWalk(L"text_GameScore1",in_ECX + 0x5c);
  Mgr_ResolveNamedEntryAndWalk(L"text_GameTimer",in_ECX + 0x68);
  Mgr_ResolveNamedEntryAndWalk(L"UploadingText",in_ECX + 0x6c);
  Mgr_ResolveNamedEntryAndWalk(L"logMesg",in_ECX + 0x70);
  Mgr_ResolveNamedEntryAndWalk(L"logBackground",in_ECX + 0x74);
  CXUIBaseScene::vf02(param_1,param_2);
  return;
}



// 0044ec40  XUI::CSRScoreBoard::vf15

void XUI::CSRScoreBoard::vf15(void)

{
  int in_ECX;
  
  Wrap_ZeroSetDwordInvoke(*(undefined4 *)(in_ECX + 0x6c));
  Wrap_ZeroSetDwordInvoke(*(undefined4 *)(in_ECX + 0x70));
  Wrap_ZeroSetDwordInvoke(*(undefined4 *)(in_ECX + 0x74));
  *(undefined4 *)(in_ECX + 0x60) = 0;
  *(undefined4 *)(in_ECX + 100) = 0;
  *(undefined4 *)(in_ECX + 0x54) = 2;
  return;
}



// 0044ec80  XUI::CSRScoreBoard::vf16

void XUI::CSRScoreBoard::vf16(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x54) = 3;
  return;
}



// 0044ed00  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  int iVar1;
  undefined4 *in_ECX;
  undefined **local_c [3];
  
  in_ECX[1] = 0;
  in_ECX[3] = 0;
  *in_ECX = XUI::CSRScoreBoardList::vftable;
  in_ECX[2] = 0;
  iVar1 = Mem_AllocWithTlsHeap(0x1a700,DAT_011e86d8);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_010f0484,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  in_ECX[3] = iVar1;
  return;
}



// 0044ed70  XUI::CSRScoreBoardList::ctor_dtor

void XUI::CSRScoreBoardList::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(in_ECX[3],DAT_011e86d8);
}



// 0044ed90  Buffer_ClearBlocks

/* AI name (med): Zeroes repeated 0x1A70-byte blocks in loop */

void Buffer_ClearBlocks(void)

{
  undefined2 *puVar1;
  int in_ECX;
  undefined2 *puVar2;
  int iVar3;
  int iVar4;
  
  *(undefined4 *)(in_ECX + 8) = 0;
  iVar4 = 0;
  do {
    puVar1 = (undefined2 *)(*(int *)(in_ECX + 0xc) + iVar4);
    iVar3 = 0xc;
    puVar2 = puVar1;
    do {
      *puVar2 = 0;
      puVar2 = puVar2 + 0x104;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    iVar4 = iVar4 + 0x1a70;
    puVar1[0xc30] = 0;
    *(undefined4 *)(puVar1 + 0xd34) = 0;
    *(undefined4 *)(puVar1 + 0xd36) = 0;
  } while (iVar4 < 0x1a700);
  return;
}



// 0044edf0  XUI::CSRScoreBoardList1::vf02

void XUI::CSRScoreBoardList1::vf02(void)

{
  undefined4 in_ECX;
  
  DAT_011e6db0 = in_ECX;
  CXUIMultiColDisplayList::vf02();
  return;
}



// 0044ee00  XUI::CSRScoreBoardList2::vf02

void XUI::CSRScoreBoardList2::vf02(void)

{
  undefined4 in_ECX;
  
  DAT_011e6db4 = in_ECX;
  CXUIMultiColDisplayList::vf02();
  return;
}



// 0044ee10  Container_GetCount

/* AI name (med): Returns (end-begin)/0x150 entry count, 0 when empty */

int Container_GetCount(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return (*(int *)(in_ECX + 8) - *(int *)(in_ECX + 4)) / 0x150;
}



// 0044ee90  Hud_FormatTimerAndCorpLabels

/* AI name (med): formats m:ss time and fills label entries */

void Hud_FormatTimerAndCorpLabels(void)

{
  wchar_t *_Dst;
  LONG LVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined8 uVar8;
  undefined1 auStack_b6 [2];
  wchar_t *local_ac;
  int local_a8;
  int local_a4;
  uint local_a0;
  int local_9c;
  int *local_98;
  int local_94;
  int local_90;
  undefined4 *local_8c;
  int local_88;
  int local_84;
  void *local_4c;
  undefined1 *puStack_48;
  undefined4 local_44;
  
  puStack_48 = &LAB_00e2ca90;
  local_4c = ExceptionList;
  ExceptionList = &local_4c;
  local_ac = (wchar_t *)0x0;
  local_a8 = 0;
  iVar5 = (int)*(float *)(in_ECX + 0xb4) % 0x3c;
  local_44 = 1;
  local_90 = in_ECX;
  if (iVar5 < 0) {
    uVar8 = CONCAT44(&DAT_00f0d35c,*(undefined4 *)(in_ECX + 0x68));
  }
  else {
    FormatWideStringAlloc
              (&local_ac,L"%d:%02d",(int)(*(float *)(in_ECX + 0xb4) / 60.0),iVar5,
               DAT_01106d90 ^ (uint)(auStack_b6 + -10));
    uVar8 = CONCAT44(local_ac,*(undefined4 *)(in_ECX + 0x68));
  }
  Xui_ForwardToBf02Checked(uVar8);
  local_98 = (int *)(in_ECX + 0x88);
  local_8c = (undefined4 *)(in_ECX + 0x58);
  local_88 = in_ECX + 0xa4;
  local_9c = 0;
  local_a4 = 0;
  do {
    iVar7 = local_88;
    iVar5 = local_a4;
    if ((local_ac != (wchar_t *)0x0) &&
       (LVar1 = InterlockedDecrement((LONG *)(local_ac + -2)), LVar1 == 0)) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_ac + -2,DAT_011e86d8);
    }
    local_ac = *(wchar_t **)(iVar7 + -4);
    if (local_ac != (wchar_t *)0x0) {
      InterlockedIncrement((LONG *)(local_ac + -2));
    }
    SharedStr_Assign();
    IntToWString(&local_a8);
    SharedStr_Assign();
    Xui_ForwardToBf02Checked(*local_8c,local_ac);
    local_a0 = (uint)(*(int *)(in_ECX + 0xb0) != local_9c);
    if (*(int *)(in_ECX + 0x60 + local_a0 * 4) != 0) {
      Buffer_ClearBlocks();
      iVar7 = 0;
      do {
        uVar2 = Wrap_ReadResetSetResult();
        Xui_SetRangeChecked(uVar2,*(undefined4 *)((int)&PTR_u_CorpDefault_010f0464 + iVar5),
                            *(undefined4 *)((int)&PTR_u_CorpDefault_010f0464 + iVar5),
                            *(undefined4 *)((int)&PTR_u_EndCorpDefault_010f0468 + iVar5));
        iVar7 = iVar7 + 1;
      } while (iVar7 < 0x10);
      local_84 = *local_98;
      iVar7 = local_98[-1];
      local_94 = 0;
      if (iVar7 != local_84) {
        iVar5 = 0x410;
        do {
          iVar3 = 0;
          if (local_98[-1] != 0) {
            iVar3 = (*local_98 - local_98[-1]) / 0x150;
          }
          *(int *)(*(int *)(in_ECX + 0x60 + local_a0 * 4) + 8) = iVar3;
          iVar3 = *(int *)(*(int *)(in_ECX + 0x60 + local_a0 * 4) + 0xc);
          wcscpy_s((wchar_t *)(iVar3 + -0x410 + iVar5),0x104,*(wchar_t **)(iVar7 + 0xa4));
          std::bad_alloc::ctor_dtor();
          IntToWString(&local_a8);
          SharedStr_Assign();
          wcscpy_s((wchar_t *)(iVar3 + -0x208 + iVar5),0x104,local_ac);
          std::bad_alloc::ctor_dtor();
          IntToWString(&local_a8);
          SharedStr_Assign();
          wcscpy_s((wchar_t *)(iVar3 + iVar5),0x104,local_ac);
          std::bad_alloc::ctor_dtor();
          FormatWideStringAlloc(&local_a8,L"%.1f",(double)*(float *)(iVar7 + 0xfc));
          Str_LocalizeDecimalSeparator();
          SharedStr_Assign();
          wcscpy_s((wchar_t *)(iVar3 + 0x208 + iVar5),0x104,local_ac);
          std::bad_alloc::ctor_dtor();
          IntToWString(&local_a8);
          SharedStr_Assign();
          _Dst = (wchar_t *)(iVar3 + 0x410 + iVar5);
          wcscpy_s(_Dst,0x104,local_ac);
          std::bad_alloc::ctor_dtor();
          IntToWString(&local_a8);
          SharedStr_Assign();
          SharedStr_Assign();
          wcscpy_s(_Dst + 0x104,0x104,local_ac);
          in_ECX = local_90;
          uVar2 = Wrap_ReadResetSetResult
                            (*(undefined4 *)(*(int *)(local_90 + 0x60 + local_a0 * 4) + 4));
          if (local_9c == *(int *)(in_ECX + 0xb8)) {
            if (*(char *)(iVar7 + 0x149) == '\0') {
              if (*(char *)(iVar7 + 0x148) == '\0') goto LAB_0044f28d;
              goto LAB_0044f296;
            }
            uVar4 = *(undefined4 *)((int)&PTR_u_CorpLocal_010f0454 + local_a4);
            uVar6 = *(undefined4 *)((int)&PTR_u_EndCorpLocal_010f0458 + local_a4);
          }
          else {
LAB_0044f28d:
            if (*(char *)(iVar7 + 0x14b) == '\0') {
              uVar4 = *(undefined4 *)((int)&PTR_u_CorpDefault_010f0464 + local_a4);
              uVar6 = *(undefined4 *)((int)&PTR_u_EndCorpDefault_010f0468 + local_a4);
            }
            else {
LAB_0044f296:
              uVar4 = *(undefined4 *)((int)&PTR_u_CorpDrop_010f045c + local_a4);
              uVar6 = *(undefined4 *)((int)&PTR_u_EndCorpDrop_010f0460 + local_a4);
            }
          }
          Xui_SetRangeChecked(uVar2,uVar4,uVar4,uVar6);
          local_94 = local_94 + 1;
          iVar7 = iVar7 + 0x150;
          iVar5 = iVar5 + 0x1a70;
        } while (iVar7 != local_84);
        iVar5 = local_a4;
      }
    }
    local_9c = local_9c + 1;
    local_8c = local_8c + 1;
    local_98 = local_98 + 4;
    local_a4 = iVar5 + 0x18;
    local_88 = local_88 + 8;
    if (0x2f < local_a4) {
      if ((local_a8 != 0) && (LVar1 = InterlockedDecrement((LONG *)(local_a8 + -4)), LVar1 == 0)) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(local_a8 + -4,DAT_011e86d8);
      }
      if ((local_ac != (wchar_t *)0x0) &&
         (LVar1 = InterlockedDecrement((LONG *)(local_ac + -2)), LVar1 == 0)) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(local_ac + -2,DAT_011e86d8);
      }
      ExceptionList = local_4c;
      return;
    }
  } while( true );
}



// 0044f3e0  XUI::CSRScoreBoard::vf07

void XUI::CSRScoreBoard::vf07(undefined4 param_1,undefined4 param_2)

{
  Hud_FormatTimerAndCorpLabels();
  if (DAT_011e6db0 != (int *)0x0) {
    (**(code **)(*DAT_011e6db0 + 0x1c))();
  }
  if (DAT_011e6db4 != (int *)0x0) {
    (**(code **)(*DAT_011e6db4 + 0x1c))();
  }
  CSRMainMenu::vf07(param_1,param_2);
  return;
}



// 0044f4d0  Ranges_ReleaseTwoSets

/* AI name (med): loops twice over element ranges calling FUN_004444a0 */

void Ranges_ReleaseTwoSets(void)

{
  int in_ECX;
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)(in_ECX + 0x84);
  iVar1 = 2;
  do {
    SortRecords_IntroSort(*piVar2,piVar2[1],(piVar2[1] - *piVar2) / 0x150,&LAB_0044ec90);
    piVar2 = piVar2 + 4;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}



// 0044f520  Slots_UpdateChangedValues

/* WARNING: Removing unreachable block (ram,0x0044f550) */
/* AI guess (low): Slots_UpdateChanged - Loops three slots, notifies helper on value change
   AI name (med): Loops three slots, releases refs on value change */

void Slots_UpdateChangedValues(void)

{
  int iVar1;
  int in_ECX;
  int *piVar2;
  int *local_8;
  int local_4;
  
  local_8 = (int *)(in_ECX + 0x60);
  piVar2 = (int *)(in_ECX + 0x88);
  local_4 = 2;
  do {
    iVar1 = piVar2[-1];
    if (iVar1 != *piVar2) {
      ReleaseSlotArrayRefs(iVar1,*piVar2,piVar2 + -2,local_4);
      *piVar2 = iVar1;
    }
    if (*local_8 != 0) {
      *(undefined4 *)(*local_8 + 8) = 0;
    }
    local_8 = local_8 + 1;
    piVar2 = piVar2 + 4;
    local_4 = local_4 + -1;
  } while (local_4 != 0);
  return;
}



// 0044f5b0  XUI::CSRScoreBoard::vf12

void XUI::CSRScoreBoard::vf12(void)

{
  int in_ECX;
  
  Net_DispatchMessageByType(in_ECX + 0x78);
  Ranges_ReleaseTwoSets();
  if ((DAT_0127905c != 0) && (*(int *)(DAT_0127905c + 0xa8) == 9)) {
    Wrap_ZeroSetDwordInvoke(*(undefined4 *)(in_ECX + 0x70));
    Wrap_ZeroSetDwordInvoke(*(undefined4 *)(in_ECX + 0x74));
  }
  if ((DAT_011e6db0 == 0) || (DAT_011e6db4 == 0)) {
    *(undefined4 *)(in_ECX + 100) = 0;
    *(undefined4 *)(in_ECX + 0x60) = 0;
    *(int *)(in_ECX + 0x60) = DAT_011e6db0;
    *(int *)(in_ECX + 100) = DAT_011e6db4;
    return;
  }
  if (*(int *)(in_ECX + 0xb0) == 0) {
    *(int *)(in_ECX + 0x60) = DAT_011e6db0;
    *(int *)(in_ECX + 100) = DAT_011e6db4;
  }
  else {
    *(int *)(in_ECX + 100) = DAT_011e6db0;
    *(int *)(in_ECX + 0x60) = DAT_011e6db4;
  }
  *(int *)(in_ECX + 0x60) = DAT_011e6db0;
  *(int *)(in_ECX + 100) = DAT_011e6db4;
  return;
}



// 0044f660  CSRInGameScene::ctor_dtor

void CSRInGameScene::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  List_RemoveValueAndShrink(in_ECX);
  return;
}



// 0044f680  CSRInGameScene::vf14

void CSRInGameScene::vf14(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = vftable;
  List_RemoveValueAndShrink(in_ECX);
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 0044f6b0  CSRInGameScene::ctor_dtor

void CSRInGameScene::ctor_dtor(void)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  in_ECX[8] = 0;
  in_ECX[0xb] = 4;
  in_ECX[0xc] = 4;
  in_ECX[0xe] = 0;
  *(undefined1 *)(in_ECX + 9) = 1;
  *(undefined1 *)(in_ECX + 0xd) = 0;
  *(undefined1 *)((int)in_ECX + 0x25) = 0;
  in_ECX[0x13] = 0;
  *(undefined1 *)(in_ECX + 0x14) = 0;
  *in_ECX = vftable;
  in_ECX[0x15] = 0;
  return;
}



// 0044f700  Header_InitSized0x14

/* AI guess (low): Header_InitSized0x14 - Zeroes struct and writes header size 0x14
   AI name (med): Zeroes struct and writes header size 0x14 */

void Header_InitSized0x14(void)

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



// 0044f720  w_memset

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



// 0044f740  Reset_SetValue

/* AI name (med): calls reset helper, memset, stores value */

void Reset_SetValue(undefined4 *param_1,undefined4 param_2)

{
  Header_InitSized0x14();
  w_memset();
  *param_1 = param_2;
  return;
}



// 0044f770  Wrap_SetValueInvoke

/* AI guess (low): Unk_ReadValueWrapper - Wrapper calling two unnamed helpers
   AI guess (low): Obj_SetValueAndInvoke - Reset helper, then handle invoke
   AI name (med): reset-set value on temp, then handle invoke */

void Wrap_SetValueInvoke(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  Reset_SetValue(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// 0044f7b0  CSRSmartlinkHUD::vf0F

undefined4 CSRSmartlinkHUD::vf0F(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x54) == 1) {
    *(undefined4 *)(in_ECX + 0x54) = 2;
  }
  if (*(int *)(in_ECX + 0x54) == 4) {
    *(undefined4 *)(in_ECX + 0x54) = 3;
  }
  return 0;
}



// 0044f7d0  CSRSmartlinkHUD::vf15

void CSRSmartlinkHUD::vf15(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x54) = 1;
  *(undefined4 *)(in_ECX + 0x58) = 0;
  Xui_PropagateToChildrenChecked
            (*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 0x5c),
             *(undefined4 *)(in_ECX + 0x5c),*(undefined4 *)(in_ECX + 0x60),0,1);
  return;
}



// 0044f800  CSRSmartlinkHUD::vf16

void CSRSmartlinkHUD::vf16(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x54) = 4;
  Xui_PropagateToChildrenChecked
            (*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 0x70),
             *(undefined4 *)(in_ECX + 0x70),*(undefined4 *)(in_ECX + 100),0,1);
  return;
}



// 0044f860  Obj_SetActiveIndex

/* AI name (med): updates index, calls FUN_00b81691 when state is 2 */

void Obj_SetActiveIndex(int param_1)

{
  undefined4 uVar1;
  int in_ECX;
  undefined4 uVar2;
  
  if (*(int *)(in_ECX + 0x54) != 2) {
    return;
  }
  if (*(int *)(in_ECX + 0x58) == param_1) {
    return;
  }
  if (param_1 == 0) {
    uVar1 = *(undefined4 *)(in_ECX + 0x6c);
    uVar2 = *(undefined4 *)(in_ECX + 0x70);
  }
  else {
    if (param_1 <= *(int *)(in_ECX + 0x58)) goto LAB_0044f89b;
    uVar1 = *(undefined4 *)(in_ECX + 0x68);
    uVar2 = *(undefined4 *)(in_ECX + 0x6c);
  }
  Xui_PropagateToChildrenChecked(*(undefined4 *)(in_ECX + 4),uVar1,uVar1,uVar2,0,0);
LAB_0044f89b:
  *(int *)(in_ECX + 0x58) = param_1;
  return;
}



// 0044f8b0  Obj_ReleaseEightMembers

/* AI name (med): calls FUN_0044f770 on eight member pointers */

void Obj_ReleaseEightMembers(void)

{
  int in_ECX;
  
  Wrap_SetValueInvoke(*(undefined4 *)(in_ECX + 0x88));
  Wrap_SetValueInvoke(*(undefined4 *)(in_ECX + 0x90));
  Wrap_SetValueInvoke(*(undefined4 *)(in_ECX + 0x98));
  Wrap_SetValueInvoke(*(undefined4 *)(in_ECX + 0xa0));
  Wrap_SetValueInvoke(*(undefined4 *)(in_ECX + 0x8c));
  Wrap_SetValueInvoke(*(undefined4 *)(in_ECX + 0x94));
  Wrap_SetValueInvoke(*(undefined4 *)(in_ECX + 0x9c));
  Wrap_SetValueInvoke(*(undefined4 *)(in_ECX + 0xa4));
  return;
}



// 0044f940  Widget_SetPressState

/* AI name (med): timestamped pressed-state toggle, calls redraw helper */

void Widget_SetPressState(undefined4 param_1)

{
  undefined4 uVar1;
  int in_ECX;
  undefined4 uVar2;
  
  if ((char)param_1 == '\0') {
    if ((*(char *)(in_ECX + 0x80) == '\0') ||
       (*(double *)(DAT_0126deec + 0x30) - *(double *)(in_ECX + 0xa8) <= 0.5)) goto LAB_0044f9ba;
    uVar1 = *(undefined4 *)(in_ECX + 0x78);
    uVar2 = *(undefined4 *)(in_ECX + 0x7c);
    *(undefined1 *)(in_ECX + 0x80) = 0;
  }
  else {
    *(undefined8 *)(in_ECX + 0xa8) = *(undefined8 *)(DAT_0126deec + 0x30);
    if ((*(char *)(in_ECX + 0x80) != '\0') ||
       (*(undefined1 *)(in_ECX + 0x80) = 1, *(int *)(in_ECX + 0x58) != 0)) goto LAB_0044f9ba;
    uVar1 = *(undefined4 *)(in_ECX + 0x74);
    uVar2 = *(undefined4 *)(in_ECX + 0x78);
  }
  Xui_PropagateToChildrenChecked(*(undefined4 *)(in_ECX + 4),uVar1,uVar1,uVar2,0,0);
LAB_0044f9ba:
  Obj_ReleaseEightMembers(param_1);
  return;
}



// 0044f9d0  CSRSmartlinkHUD::vf02

void CSRSmartlinkHUD::vf02(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  DAT_011e6fc4 = 0;
  DAT_011e6fc0 = in_ECX;
  *(undefined4 *)(in_ECX + 0x58) = 0;
  *(undefined1 *)(in_ECX + 0x80) = 0;
  *(undefined8 *)(in_ECX + 0xa8) = 0;
  *(undefined1 *)(in_ECX + 0x24) = 0;
  Xui_GetValueByName(*(undefined4 *)(in_ECX + 4),L"TurnOnStart",in_ECX + 0x5c);
  Xui_GetValueByName(*(undefined4 *)(in_ECX + 4),L"TurnOnEnd",in_ECX + 0x60);
  Xui_GetValueByName(*(undefined4 *)(in_ECX + 4),L"TurnOffEnd",in_ECX + 100);
  Xui_GetValueByName(*(undefined4 *)(in_ECX + 4),L"ZoomStart",in_ECX + 0x68);
  Xui_GetValueByName(*(undefined4 *)(in_ECX + 4),L"ZoomInEnd",in_ECX + 0x6c);
  Xui_GetValueByName(*(undefined4 *)(in_ECX + 4),L"ZoomResetEnd",in_ECX + 0x70);
  Xui_GetValueByName(*(undefined4 *)(in_ECX + 4),L"LockOnStart",in_ECX + 0x74);
  Xui_GetValueByName(*(undefined4 *)(in_ECX + 4),L"LockOnEnd",in_ECX + 0x78);
  Xui_GetValueByName(*(undefined4 *)(in_ECX + 4),L"UnlockEnd",in_ECX + 0x7c);
  Mgr_ResolveNamedEntryAndWalk(L"retical_back",in_ECX + 0x84);
  Mgr_ResolveNamedEntryAndWalk(L"top_arrow_red",in_ECX + 0x8c);
  Mgr_ResolveNamedEntryAndWalk(L"top_arrow_blue",in_ECX + 0x88);
  Mgr_ResolveNamedEntryAndWalk(L"bottom_arrow_blue",in_ECX + 0x90);
  Mgr_ResolveNamedEntryAndWalk(L"bottom_arrow_red",in_ECX + 0x94);
  Mgr_ResolveNamedEntryAndWalk(L"left_arrow_blue",in_ECX + 0x98);
  Mgr_ResolveNamedEntryAndWalk(L"left_arrow_red",in_ECX + 0x9c);
  Mgr_ResolveNamedEntryAndWalk(L"right_arrow_blue",in_ECX + 0xa0);
  Mgr_ResolveNamedEntryAndWalk(L"right_arrow_red",in_ECX + 0xa4);
  Obj_ReleaseEightMembers(0);
  if (DAT_011b63e8 == '\0') {
    *(undefined4 *)(in_ECX + 0x54) = 3;
  }
  CXUIBaseScene::vf02(param_1,param_2);
  return;
}



// 0044fb80  CSRSmartlinkHUD::vf12

void CSRSmartlinkHUD::vf12(void)

{
  undefined4 uVar1;
  char cVar2;
  int in_ECX;
  
  if ((*(int *)(in_ECX + 0x54) == 2) || (*(int *)(in_ECX + 0x54) == 1)) {
    cVar2 = Check_IsServiceAvailable(*(undefined4 *)(in_ECX + 0x2c));
    if (cVar2 == '\0') {
      uVar1 = *(undefined4 *)(in_ECX + 100);
      *(undefined4 *)(in_ECX + 0x54) = 3;
      Xui_PropagateToChildrenChecked(*(undefined4 *)(in_ECX + 4),uVar1,uVar1,uVar1,0,1);
    }
  }
  return;
}



// 0044fbc0  Obj_InitKindHeader14

/* AI guess (low): Ctor_KindHeader0x14 - Zero-inits object, sets kind 0x14 and param
   AI name (med): Zero-inits object, sets kind 0x14 and param */

void Obj_InitKindHeader14(void)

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



// 0044fbe0  w_memset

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


