// Ghidra decompile of Shadowrun.exe - chunk 28

// 0070ce10  Subsystems_FlushOnce

/* AI guess (low): Unk_InitSubsystems - Calls three subsystem init helpers
   AI name (med): calls three subsystem flush and shutdown helpers once */

void Subsystems_FlushOnce(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x22c) == 0) {
    if (*(char *)(in_ECX + 0x1d8) != '\0') {
      Video_PauseAndRelease();
    }
    Tree_ForEachCallVirtual();
    (**(code **)(*DAT_0127967c + 8))();
    (**(code **)(*DAT_01279898 + 8))(0xffffffff);
    Pool_FlushSLists(0);
    Pool_FlushSLists(*(undefined4 *)(DAT_01279050 + 0x34));
    *(undefined4 *)(in_ECX + 0x22c) = 1;
  }
  return;
}



// 0070ce80  Session_ApplyPendingState

/* AI guess (low): Session_ApplyPendingState - Applies pending state change, copies config block
   AI name (med): applies pending state change, copies config block */

void Session_ApplyPendingState
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char cVar3;
  undefined4 *puVar4;
  int in_ECX;
  int iVar5;
  undefined4 *puVar6;
  undefined4 local_38 [14];
  
  iVar5 = DAT_01279898;
  if (*(int *)(in_ECX + 0x22c) == 1) {
    Obj_InitDefaultTables(param_1,param_2,param_3,param_4);
    uVar2 = DAT_010f2ab8;
    uVar1 = DAT_010f2ab4;
    puVar4 = (undefined4 *)(*(int *)(iVar5 + 0x28) * 0x50 + *(int *)(iVar5 + 0x10));
    View_SetGlobalRectAndFlag(*puVar4,puVar4[1],puVar4[2],puVar4[3]);
    if (DAT_01942c18 != 0) {
      Scroll_FillRangeFromSource(DAT_010fcebf);
    }
    puVar4 = (undefined4 *)(DAT_0193de70 + 0x34);
    puVar6 = local_38;
    for (iVar5 = 0xe; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar6 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar6 = puVar6 + 1;
    }
    w_Ordinal_5007(local_38);
    if (*(char *)(in_ECX + 0x1d8) != '\0') {
      *(undefined4 *)(in_ECX + 0x1d4) = 0x41f00000;
      cVar3 = Bink_PlaybackLoop();
      if (cVar3 == '\0') {
        *(undefined1 *)(in_ECX + 0x1d8) = 0;
        *(undefined1 *)(in_ECX + 0x1d9) = 0;
        Video_BinkRelease();
        Class_UpdateSubobjAndTime();
      }
    }
    Display_UpdateAspectFlags(uVar1,uVar2,param_4);
    *(undefined4 *)(in_ECX + 0x22c) = 0;
  }
  return;
}



// 0070cfa0  Window_SetClipAndFullscreen

/* AI name (med): clips cursor, sets window style and position */

void Window_SetClipAndFullscreen
               (int param_1,int param_2,int param_3,int param_4,undefined4 param_5,char param_6,
               char param_7,char param_8)

{
  undefined1 uVar1;
  HWND hWnd;
  char cVar2;
  char cVar3;
  BOOL BVar4;
  int in_ECX;
  code *pcVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  EXECUTION_STATE esFlags;
  int local_10;
  int local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if (DAT_01942c0c != '\0') {
    return;
  }
  if (*(int *)(in_ECX + 0x22c) == 1) {
    return;
  }
  cVar3 = Global_IsNotSet();
  cVar2 = DAT_0193da70;
  hWnd = DAT_0193da68;
  uVar1 = DAT_010fcebc;
  if (cVar3 == '\0') {
    return;
  }
  DAT_010fcebc = 0;
  w_ClipCursor();
  if ((char)param_5 == '\0') {
    SetWindowLongA(hWnd,-0x10,-0x7f320000);
    pcVar5 = SetWindowPos_exref;
    SetWindowPos(hWnd,(HWND)0x0,0,0,0,0,0x27);
  }
  else {
    SetWindowLongA(hWnd,-0x10,-0x80000000);
    pcVar5 = SetWindowPos_exref;
    SetWindowPos(hWnd,(HWND)0x0,0,0,0,0,0x27);
    ShowWindow(hWnd,0);
  }
  if (((((param_8 != '\0') || (param_3 != DAT_010f2ab4)) || (param_4 != DAT_010f2ab8)) ||
      (((char)param_5 != DAT_0193da70 || (param_6 != DAT_010fcebe)))) || (param_7 != DAT_010fcebf))
  {
    DAT_010fcebe = param_6;
    DAT_010fcebf = param_7;
    Subsystems_FlushOnce();
    Session_ApplyPendingState(1,param_3,param_4,param_5);
    param_4 = DAT_010f2ab8;
    param_3 = DAT_010f2ab4;
  }
  w_ClipCursor(param_3,param_4);
  if (DAT_0193da70 == '\0') {
    if (cVar2 == '\0') {
      Window_ComputeOuterRect(param_3,param_4,&local_4,&local_8);
      (*pcVar5)(hWnd,0,0,0,local_4,local_8,0x16);
      if ((param_1 == -1) || (param_2 == -1)) goto LAB_0070d16d;
      uVar7 = 0x15;
      param_4 = 0;
      param_3 = 0;
      uVar6 = 0;
    }
    else {
      Window_ComputeOuterRect(param_3,param_4,&local_c,&local_10);
      uVar7 = 0x20;
      uVar6 = 0xfffffffe;
      param_3 = local_c;
      param_4 = local_10;
    }
  }
  else {
    uVar7 = 0;
    param_2 = 0;
    param_1 = 0;
    uVar6 = 0xffffffff;
  }
  (*pcVar5)(hWnd,uVar6,param_1,param_2,param_3,param_4,uVar7);
LAB_0070d16d:
  if (DAT_0193da6d == '\0') {
    SetFocus(hWnd);
    BVar4 = IsWindowVisible(hWnd);
    if (BVar4 == 0) {
      ShowWindow(hWnd,5);
    }
  }
  if (DAT_0193da70 == '\0') {
    esFlags = 0x80000000;
  }
  else {
    esFlags = 0x80000002;
  }
  SetThreadExecutionState(esFlags);
  DAT_010fcebc = uVar1;
  return;
}



// 0070d1c0  Device_RecoverAfterError

/* AI name (med): retries device reset with sleeps and events */

undefined4 Device_RecoverAfterError(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = (**(code **)(**(int **)(DAT_0127967c + 4) + 0xc))(*(int **)(DAT_0127967c + 4));
  if (((*(int *)(in_ECX + 0x22c) != 1) && (iVar1 != -0x7789f798)) && (iVar1 != -0x7789f797)) {
    if (DAT_0193da6d == '\0') {
      return 1;
    }
    Sync_SignalEventYield();
    return 0;
  }
  if ((iVar1 == 0) || (iVar1 == -0x7789f797)) {
    if (*(int *)(in_ECX + 0x22c) == 0) {
      Subsystems_FlushOnce();
    }
    Session_ApplyPendingState(1,DAT_010f2ab4,DAT_010f2ab8,DAT_0193da70);
  }
  else {
    Subsystems_FlushOnce();
  }
  w_InterlockedCompareExchange(0x200);
  Sleep(8);
  if (DAT_0126b684 != (HANDLE)0x0) {
    InterlockedDecrement(&DAT_0126b688);
    SetEvent(DAT_0126b684);
  }
  Sleep(8);
  w_InterlockedCompareExchange(0x200);
  return 0;
}



// 0070d2f0  Dialog_ResetIfDone

/* AI guess (low): Dialog_ResetIfDone - clears flags when check passes
   AI name (med): clears flags when video check passes */

void Dialog_ResetIfDone(void)

{
  char cVar1;
  int in_ECX;
  
  if ((DAT_011011f8 != '\0') || (*(int *)(in_ECX + 0x150) != 0)) {
    cVar1 = Video_AdvanceBinkFrame();
    if ((cVar1 == '\0') || (*(char *)(in_ECX + 0x1d9) != '\0')) {
      DAT_011011f8 = 0;
      *(undefined4 *)(in_ECX + 0x1d4) = 0x41f00000;
      *(undefined1 *)(in_ECX + 0x1d8) = 0;
      *(undefined1 *)(in_ECX + 0x1d9) = 0;
      Video_BinkRelease();
      Class_UpdateSubobjAndTime();
      return;
    }
  }
  return;
}



// 0070d360  Math_FalloffOver75

/* AI name (med): clamps input above 25 and maps to falloff factor */

float10 Math_FalloffOver75(double param_1)

{
  param_1 = param_1 - 25.0;
  if (0.0 <= param_1) {
    if (75.0 < param_1) {
      param_1 = 75.0;
    }
  }
  else {
    param_1 = 0.0;
  }
  param_1 = 1.0 - param_1 / 75.0;
  if (param_1 < 0.0) {
    return (float10)0.0;
  }
  if (1.0 < param_1) {
    param_1 = 1.0;
  }
  return (float10)(float)param_1;
}



// 0070d3e0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  JoystickAxisBinding *local_24;
  undefined **local_20;
  int local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4db6b;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(local_18 + -6);
  ExceptionList = &local_c;
  uVar2 = *(uint *)(in_ECX + 0x40) & 0xffff;
  local_20 = (undefined **)(&g_HandleTable)[uVar2 * 2];
  local_1c = (&g_HandleTable_check)[uVar2 * 2];
  if (local_1c == *(int *)(in_ECX + 0x40)) {
    iVar4 = (int)local_20;
  }
  else {
    iVar4 = 0;
  }
  if (*(int *)(in_ECX + 0x230) != 0) {
    if (iVar4 != 0) {
      *(undefined4 *)(iVar4 + 0x444) = 0;
    }
    if (*(int **)(in_ECX + 0x230) != (int *)0x0) {
      (**(code **)(**(int **)(in_ECX + 0x230) + 0xc))(1,uVar1);
    }
    *(undefined4 *)(in_ECX + 0x230) = 0;
    ExceptionList = local_c;
    return;
  }
  local_24 = (JoystickAxisBinding *)Mem_AllocWithTlsHeap(0x3b0,DAT_011e86d8);
  if (local_24 == (JoystickAxisBinding *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01101108,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  iVar3 = DirectX::JoystickAxisBinding::ctor_dtor(local_24,0);
  *(int *)(in_ECX + 0x230) = iVar3;
  local_4 = 0xffffffff;
  *(undefined1 *)(iVar3 + 0x8a) = 0;
  *(undefined1 *)(iVar3 + 4) = 1;
  if (iVar4 != 0) {
    *(undefined4 *)(iVar4 + 0x444) = *(undefined4 *)(in_ECX + 0x230);
  }
  local_24 = (JoystickAxisBinding *)0x0;
  iVar4 = Class_GetSlotValue(&local_24);
  if ((iVar4 != 0) && (iVar4 = Handle_ResolveSelfC(), iVar4 != 0)) {
    Obj_SetOwnerFromHandleAndReset(iVar4);
  }
  ExceptionList = local_c;
  return;
}



// 0070d540  Timer_UpdateFrameStats_0070d540

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI name (med): updates timing deltas and frame-rate counters */

void Timer_UpdateFrameStats_0070d540(void)

{
  double dVar1;
  float fVar2;
  int iVar3;
  int in_ECX;
  double dVar4;
  
  dVar1 = *(double *)(DAT_0126deec + 0x30);
  dVar4 = dVar1 - _DAT_01942e28;
  if (1.0 < dVar4) {
    iVar3 = Math_RoundFloatToInt((float)((double)_DAT_01942e20 / dVar4));
    *(double *)(in_ECX + 0x278) = (dVar4 / (double)_DAT_01942e20) * 1000.0;
    *(int *)(in_ECX + 0x270) = iVar3;
    _DAT_01942e28 = dVar1;
    if ((((*(int *)(in_ECX + 0x2cc) < 0) || (*(float *)(in_ECX + 0x2c8) == 0.0)) ||
        ((float)(*(int *)(in_ECX + 0x2cc) - iVar3) <= *(float *)(in_ECX + 0x2c8))) ||
       (*(float *)(in_ECX + 0x2d0) != 0.0)) {
      if ((*(float *)(in_ECX + 0x2d0) != 0.0) &&
         (fVar2 = *(float *)(in_ECX + 0x2d0) - (float)dVar4, *(float *)(in_ECX + 0x2d0) = fVar2,
         fVar2 < 0.0)) {
        *(undefined4 *)(in_ECX + 0x2d0) = 0;
      }
    }
    else {
      *(undefined1 *)(in_ECX + 0x2c4) = 1;
      *(undefined4 *)(in_ECX + 0x2d0) = 0x40a00000;
    }
    _DAT_01942e20 = 1;
    *(int *)(in_ECX + 0x2cc) = iVar3;
    return;
  }
  _DAT_01942e20 = _DAT_01942e20 + 1;
  return;
}



// 0070d690  Wrap_GlobalVtbl0x1c

/* AI name (med): Calls virtual slot 0x1c on global if set */

void Wrap_GlobalVtbl0x1c(void)

{
  if (DAT_0127905c == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0070d69f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*DAT_0127905c + 0x1c))();
  return;
}



// 0070d6b0  Class_ReleaseOwnedObject

/* AI name (med): locks, releases owned object and clears pointer */

void Class_ReleaseOwnedObject(void)

{
  int *in_ECX;
  LPCRITICAL_SECTION lpCriticalSection;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e4db98;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (in_ECX[0x54] != 0) {
    if (DAT_0127905c != (int *)0x0) {
      (**(code **)(*DAT_0127905c + 0x1c))(DAT_01106d90 ^ (uint)(auStack_e + -10));
    }
    (**(code **)(*in_ECX + 0x94))();
    lpCriticalSection = (LPCRITICAL_SECTION)(DAT_0126de9c + 4);
    EnterCriticalSection(lpCriticalSection);
    uStack_4 = 0;
    Class_RemoveCallbackEntry(in_ECX[0x54]);
    in_ECX[0x54] = 0;
    LeaveCriticalSection(lpCriticalSection);
  }
  ExceptionList = local_c;
  return;
}



// 0070d760  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  uint uVar1;
  JoystickRepeatingSwitchBinding *pJVar2;
  undefined4 uVar3;
  JoystickSwitchBinding *pJVar4;
  int in_ECX;
  int iVar5;
  undefined4 *puVar6;
  undefined1 auStack_2a [6];
  undefined **local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e4dcb2;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_2a + -0xe);
  ExceptionList = &local_c;
  if (*(int *)(in_ECX + 0x4f0) == 0) {
    iVar5 = 0;
    puVar6 = (undefined4 *)(in_ECX + 0x500);
    do {
      local_4 = 0xffffffff;
      pJVar2 = (JoystickRepeatingSwitchBinding *)Mem_AllocWithTlsHeap(0x48,DAT_0127968c);
      if (pJVar2 == (JoystickRepeatingSwitchBinding *)0x0) {
        std::exception::exception((exception *)local_24,&PTR_s_bad_allocation_01101108,1);
        local_24[0] = vftable;
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(local_24,(ThrowInfo *)&DAT_01050758);
      }
      local_4 = 0;
      uVar3 = DirectX::JoystickRepeatingSwitchBinding::ctor_dtor
                        (pJVar2,L"Left Stick Up",iVar5,3,0x3e99999a,0x3e4ccccd,0x3e99999a,0x3f733333
                         ,0x3f800000,0x3f19999a,0x3f19999a);
      puVar6[-4] = uVar3;
      local_4 = 0xffffffff;
      pJVar2 = (JoystickRepeatingSwitchBinding *)Mem_AllocWithTlsHeap(0x48,DAT_0127968c);
      if (pJVar2 == (JoystickRepeatingSwitchBinding *)0x0) {
        std::exception::exception((exception *)local_24,&PTR_s_bad_allocation_01101108,1);
        local_24[0] = vftable;
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(local_24,(ThrowInfo *)&DAT_01050758);
      }
      local_4 = 1;
      uVar3 = DirectX::JoystickRepeatingSwitchBinding::ctor_dtor
                        (pJVar2,L"Left Stick Down",iVar5,2,0x3e99999a,0x3e4ccccd,0x3e99999a,
                         0x3f733333,0x3f800000,0x3f19999a,0x3f19999a);
      *puVar6 = uVar3;
      local_4 = 0xffffffff;
      pJVar2 = (JoystickRepeatingSwitchBinding *)Mem_AllocWithTlsHeap(0x48,DAT_0127968c);
      if (pJVar2 == (JoystickRepeatingSwitchBinding *)0x0) {
        std::exception::exception((exception *)local_24,&PTR_s_bad_allocation_01101108,1);
        local_24[0] = vftable;
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(local_24,(ThrowInfo *)&DAT_01050758);
      }
      local_4 = 2;
      uVar3 = DirectX::JoystickRepeatingSwitchBinding::ctor_dtor
                        (pJVar2,L"Left Stick Left",iVar5,1,0x3e99999a,0x3e4ccccd,0x3e99999a,
                         0x3f733333,0x3f800000,0x3f19999a,0x3f19999a);
      puVar6[4] = uVar3;
      local_4 = 0xffffffff;
      pJVar2 = (JoystickRepeatingSwitchBinding *)Mem_AllocWithTlsHeap(0x48,DAT_0127968c);
      if (pJVar2 == (JoystickRepeatingSwitchBinding *)0x0) {
        std::exception::exception((exception *)local_24,&PTR_s_bad_allocation_01101108,1);
        local_24[0] = vftable;
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(local_24,(ThrowInfo *)&DAT_01050758);
      }
      local_4 = 3;
      uVar3 = DirectX::JoystickRepeatingSwitchBinding::ctor_dtor
                        (pJVar2,L"Left Stick Right",iVar5,0,0x3e99999a,0x3e4ccccd,0x3e99999a,
                         0x3f733333,0x3f800000,0x3f19999a,0x3f19999a);
      puVar6[8] = uVar3;
      local_4 = 0xffffffff;
      pJVar2 = (JoystickRepeatingSwitchBinding *)Mem_AllocWithTlsHeap(0x48,DAT_0127968c);
      if (pJVar2 == (JoystickRepeatingSwitchBinding *)0x0) {
        std::exception::exception((exception *)local_24,&PTR_s_bad_allocation_01101108,1);
        local_24[0] = vftable;
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(local_24,(ThrowInfo *)&DAT_01050758);
      }
      local_4 = 4;
      uVar3 = DirectX::JoystickRepeatingSwitchBinding::ctor_dtor
                        (pJVar2,L"Right Stick Up",iVar5,7,0x3e99999a,0x3e4ccccd,0x3e99999a,
                         0x3f733333,0x3f800000,0x3f19999a,0x3f19999a);
      puVar6[0xc] = uVar3;
      local_4 = 0xffffffff;
      pJVar2 = (JoystickRepeatingSwitchBinding *)Mem_AllocWithTlsHeap(0x48,DAT_0127968c);
      if (pJVar2 == (JoystickRepeatingSwitchBinding *)0x0) {
        std::exception::exception((exception *)local_24,&PTR_s_bad_allocation_01101108,1);
        local_24[0] = vftable;
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(local_24,(ThrowInfo *)&DAT_01050758);
      }
      local_4 = 5;
      uVar3 = DirectX::JoystickRepeatingSwitchBinding::ctor_dtor
                        (pJVar2,L"Right Stick Down",iVar5,6,0x3e99999a,0x3e4ccccd,0x3e99999a,
                         0x3f733333,0x3f800000,0x3f19999a,0x3f19999a);
      puVar6[0x10] = uVar3;
      local_4 = 0xffffffff;
      pJVar2 = (JoystickRepeatingSwitchBinding *)Mem_AllocWithTlsHeap(0x48,DAT_0127968c);
      if (pJVar2 == (JoystickRepeatingSwitchBinding *)0x0) {
        std::exception::exception((exception *)local_24,&PTR_s_bad_allocation_01101108,1);
        local_24[0] = vftable;
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(local_24,(ThrowInfo *)&DAT_01050758);
      }
      local_4 = 6;
      uVar3 = DirectX::JoystickRepeatingSwitchBinding::ctor_dtor
                        (pJVar2,L"Right Stick Left",iVar5,5,0x3e99999a,0x3e4ccccd,0x3e99999a,
                         0x3f733333,0x3f800000,0x3f19999a,0x3f19999a);
      puVar6[0x14] = uVar3;
      local_4 = 0xffffffff;
      pJVar2 = (JoystickRepeatingSwitchBinding *)Mem_AllocWithTlsHeap(0x48,DAT_0127968c);
      if (pJVar2 == (JoystickRepeatingSwitchBinding *)0x0) {
        std::exception::exception((exception *)local_24,&PTR_s_bad_allocation_01101108,1);
        local_24[0] = vftable;
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(local_24,(ThrowInfo *)&DAT_01050758);
      }
      local_4 = 7;
      uVar3 = DirectX::JoystickRepeatingSwitchBinding::ctor_dtor
                        (pJVar2,L"Right Stick Right",iVar5,4,0x3e99999a,0x3e4ccccd,0x3e99999a,
                         0x3f733333,0x3f800000,0x3f19999a,0x3f19999a);
      puVar6[0x18] = uVar3;
      local_4 = 0xffffffff;
      pJVar2 = (JoystickRepeatingSwitchBinding *)Mem_AllocWithTlsHeap(0x48,DAT_0127968c);
      if (pJVar2 == (JoystickRepeatingSwitchBinding *)0x0) {
        std::exception::exception((exception *)local_24,&PTR_s_bad_allocation_01101108,1);
        local_24[0] = vftable;
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(local_24,(ThrowInfo *)&DAT_01050758);
      }
      local_4 = 8;
      uVar3 = DirectX::JoystickRepeatingSwitchBinding::ctor_dtor
                        (pJVar2,L"Dpad Up",iVar5,0x17,0x3e99999a,0x3e4ccccd,0x3e99999a,0x3f733333,
                         0x3f800000,0x3f19999a,0x3f19999a);
      puVar6[0x1c] = uVar3;
      local_4 = 0xffffffff;
      pJVar2 = (JoystickRepeatingSwitchBinding *)Mem_AllocWithTlsHeap(0x48,DAT_0127968c);
      if (pJVar2 == (JoystickRepeatingSwitchBinding *)0x0) {
        std::exception::exception((exception *)local_24,&PTR_s_bad_allocation_01101108,1);
        local_24[0] = vftable;
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(local_24,(ThrowInfo *)&DAT_01050758);
      }
      local_4 = 9;
      uVar3 = DirectX::JoystickRepeatingSwitchBinding::ctor_dtor
                        (pJVar2,L"Dpad Down",iVar5,0x16,0x3e99999a,0x3e4ccccd,0x3e99999a,0x3f733333,
                         0x3f800000,0x3f19999a,0x3f19999a);
      puVar6[0x20] = uVar3;
      local_4 = 0xffffffff;
      pJVar2 = (JoystickRepeatingSwitchBinding *)Mem_AllocWithTlsHeap(0x48,DAT_0127968c);
      if (pJVar2 == (JoystickRepeatingSwitchBinding *)0x0) {
        std::exception::exception((exception *)local_24,&PTR_s_bad_allocation_01101108,1);
        local_24[0] = vftable;
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(local_24,(ThrowInfo *)&DAT_01050758);
      }
      local_4 = 10;
      uVar3 = DirectX::JoystickRepeatingSwitchBinding::ctor_dtor
                        (pJVar2,L"Dpad Left",iVar5,0x19,0x3e99999a,0x3e4ccccd,0x3e99999a,0x3f733333,
                         0x3f800000,0x3f19999a,0x3f19999a);
      puVar6[0x24] = uVar3;
      local_4 = 0xffffffff;
      pJVar2 = (JoystickRepeatingSwitchBinding *)Mem_AllocWithTlsHeap(0x48,DAT_0127968c);
      if (pJVar2 == (JoystickRepeatingSwitchBinding *)0x0) {
        std::exception::exception((exception *)local_24,&PTR_s_bad_allocation_01101108,1);
        local_24[0] = vftable;
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(local_24,(ThrowInfo *)&DAT_01050758);
      }
      local_4 = 0xb;
      uVar3 = DirectX::JoystickRepeatingSwitchBinding::ctor_dtor
                        (pJVar2,L"Dpad Right",iVar5,0x18,0x3e99999a,0x3e4ccccd,0x3e99999a,0x3f733333
                         ,0x3f800000,0x3f19999a,0x3f19999a);
      puVar6[0x28] = uVar3;
      local_4 = 0xffffffff;
      pJVar4 = (JoystickSwitchBinding *)Mem_AllocWithTlsHeap(0x3c,DAT_0127968c);
      if (pJVar4 == (JoystickSwitchBinding *)0x0) {
        std::exception::exception((exception *)local_24,&PTR_s_bad_allocation_01101108,1);
        local_24[0] = vftable;
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(local_24,(ThrowInfo *)&DAT_01050758);
      }
      local_4 = 0xc;
      uVar3 = DirectX::JoystickSwitchBinding::ctor_dtor
                        (pJVar4,L"A Button",iVar5,0xc,0x3e99999a,0x3f733333,0x3f800000,0x3f19999a,
                         0x3f19999a);
      puVar6[0x2c] = uVar3;
      local_4 = 0xffffffff;
      pJVar4 = (JoystickSwitchBinding *)Mem_AllocWithTlsHeap(0x3c,DAT_0127968c);
      if (pJVar4 == (JoystickSwitchBinding *)0x0) {
        std::exception::exception((exception *)local_24,&PTR_s_bad_allocation_01101108,1);
        local_24[0] = vftable;
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(local_24,(ThrowInfo *)&DAT_01050758);
      }
      local_4 = 0xd;
      uVar3 = DirectX::JoystickSwitchBinding::ctor_dtor
                        (pJVar4,L"B Button",iVar5,0xd,0x3e99999a,0x3f733333,0x3f800000,0x3f19999a,
                         0x3f19999a);
      puVar6[0x30] = uVar3;
      local_4 = 0xffffffff;
      pJVar4 = (JoystickSwitchBinding *)Mem_AllocWithTlsHeap(0x3c,DAT_0127968c);
      if (pJVar4 == (JoystickSwitchBinding *)0x0) {
        std::exception::exception((exception *)local_24,&PTR_s_bad_allocation_01101108,1);
        local_24[0] = vftable;
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(local_24,(ThrowInfo *)&DAT_01050758);
      }
      local_4 = 0xe;
      uVar3 = DirectX::JoystickSwitchBinding::ctor_dtor
                        (pJVar4,L"X Button",iVar5,0xe,0x3e99999a,0x3f733333,0x3f800000,0x3f19999a,
                         0x3f19999a);
      puVar6[0x34] = uVar3;
      local_4 = 0xffffffff;
      pJVar4 = (JoystickSwitchBinding *)Mem_AllocWithTlsHeap(0x3c,DAT_0127968c);
      if (pJVar4 == (JoystickSwitchBinding *)0x0) {
        std::exception::exception((exception *)local_24,&PTR_s_bad_allocation_01101108,1);
        local_24[0] = vftable;
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(local_24,(ThrowInfo *)&DAT_01050758);
      }
      local_4 = 0xf;
      uVar3 = DirectX::JoystickSwitchBinding::ctor_dtor
                        (pJVar4,L"Y Button",iVar5,0xf,0x3e99999a,0x3f733333,0x3f800000,0x3f19999a,
                         0x3f19999a);
      puVar6[0x38] = uVar3;
      local_4 = 0xffffffff;
      pJVar4 = (JoystickSwitchBinding *)Mem_AllocWithTlsHeap(0x3c,DAT_0127968c);
      if (pJVar4 == (JoystickSwitchBinding *)0x0) {
        std::exception::exception((exception *)local_24,&PTR_s_bad_allocation_01101108,1);
        local_24[0] = vftable;
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(local_24,(ThrowInfo *)&DAT_01050758);
      }
      local_4 = 0x10;
      uVar3 = DirectX::JoystickSwitchBinding::ctor_dtor
                        (pJVar4,L"Back Button",iVar5,0x13,0x3e99999a,0x3f733333,0x3f800000,
                         0x3f19999a,0x3f19999a);
      puVar6[0x3c] = uVar3;
      local_4 = 0xffffffff;
      pJVar4 = (JoystickSwitchBinding *)Mem_AllocWithTlsHeap(0x3c,DAT_0127968c);
      if (pJVar4 == (JoystickSwitchBinding *)0x0) {
        std::exception::exception((exception *)local_24,&PTR_s_bad_allocation_01101108,1);
        local_24[0] = vftable;
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(local_24,(ThrowInfo *)&DAT_01050758);
      }
      local_4 = 0x11;
      uVar3 = DirectX::JoystickSwitchBinding::ctor_dtor
                        (pJVar4,L"Start Button",iVar5,0x12,0x3e99999a,0x3f733333,0x3f800000,
                         0x3f19999a,0x3f19999a);
      puVar6[0x40] = uVar3;
      local_4 = 0xffffffff;
      pJVar4 = (JoystickSwitchBinding *)Mem_AllocWithTlsHeap(0x3c,DAT_0127968c);
      if (pJVar4 == (JoystickSwitchBinding *)0x0) {
        std::exception::exception((exception *)local_24,&PTR_s_bad_allocation_01101108,1);
        local_24[0] = vftable;
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(local_24,(ThrowInfo *)&DAT_01050758);
      }
      local_4 = 0x12;
      uVar3 = DirectX::JoystickSwitchBinding::ctor_dtor
                        (pJVar4,L"Left Shoulder Button",iVar5,0x11,0x3e99999a,0x3f733333,0x3f800000,
                         0x3f19999a,0x3f19999a);
      puVar6[0x44] = uVar3;
      local_4 = 0xffffffff;
      pJVar4 = (JoystickSwitchBinding *)Mem_AllocWithTlsHeap(0x3c,DAT_0127968c);
      if (pJVar4 == (JoystickSwitchBinding *)0x0) {
        std::exception::exception((exception *)local_24,&PTR_s_bad_allocation_01101108,1);
        local_24[0] = vftable;
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(local_24,(ThrowInfo *)&DAT_01050758);
      }
      local_4 = 0x13;
      uVar3 = DirectX::JoystickSwitchBinding::ctor_dtor
                        (pJVar4,L"Right Shoulder Button",iVar5,0x10,0x3e99999a,0x3f733333,0x3f800000
                         ,0x3f19999a,0x3f19999a);
      puVar6[0x48] = uVar3;
      local_4 = 0xffffffff;
      pJVar4 = (JoystickSwitchBinding *)Mem_AllocWithTlsHeap(0x3c,DAT_0127968c);
      if (pJVar4 == (JoystickSwitchBinding *)0x0) {
        std::exception::exception((exception *)local_24,&PTR_s_bad_allocation_01101108,1);
        local_24[0] = vftable;
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(local_24,(ThrowInfo *)&DAT_01050758);
      }
      local_4 = 0x14;
      uVar3 = DirectX::JoystickSwitchBinding::ctor_dtor
                        (pJVar4,L"Left trigger Button",iVar5,8,0x3e99999a,0x3f733333,0x3f800000,
                         0x3f19999a,0x3f19999a);
      puVar6[0x4c] = uVar3;
      local_4 = 0xffffffff;
      pJVar4 = (JoystickSwitchBinding *)Mem_AllocWithTlsHeap(0x3c,DAT_0127968c);
      if (pJVar4 == (JoystickSwitchBinding *)0x0) {
        std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01101108,1);
        local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
      }
      local_4 = 0x15;
      uVar3 = DirectX::JoystickSwitchBinding::ctor_dtor
                        (pJVar4,L"Right trigger Button",iVar5,10,0x3e99999a,0x3f733333,0x3f800000,
                         0x3f19999a,0x3f19999a);
      puVar6[0x50] = uVar3;
      iVar5 = iVar5 + 1;
      puVar6 = puVar6 + 1;
    } while (iVar5 < 4);
  }
  local_4 = 0xffffffff;
  Game_FrameUpdate(uVar1);
  ExceptionList = local_c;
  return;
}



// 0070e470  sr::srApplication::vf16

void __thiscall sr::srApplication::vf16(void)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  Adept::Application::vf16();
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(4,DAT_01942e4c);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_01101108,1);
    local_c[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  NoOp_Stub();
  *puVar1 = DrawGraphsTask::vftable;
  Tree_InsertKey(puVar1);
  return;
}



// 0070e4e0  Logger_SetupChannel

/* AI name (med): initializes logger channel with logger string */

void Logger_SetupChannel(void)

{
  int iVar1;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4dcde;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  Logger_InitGlobal(DAT_01106d90 ^ (int)register0x00000010 - 0x18U);
  if ((*(uint *)(DAT_01279fd8 + 0x1c) < 4) &&
     (local_10 = *(int *)(DAT_01279fd8 + 0x1c), (&DAT_0153cdc0)[local_10] != 0)) {
    iVar1 = Cache_GetOrCreateEntry(&local_10);
    if ((DAT_01942e38 & 1) == 0) {
      DAT_01942e38 = DAT_01942e38 | 1;
      local_4 = 0;
      std::bad_alloc::ctor_dtor(4,"logger");
      local_4 = 0xffffffff;
    }
    Net_NotifyIfInGame(*(undefined4 *)(iVar1 + 0xcc));
    *(int *)(iVar1 + 0xcc) = *(int *)(iVar1 + 0xcc) + 1;
    *(undefined1 *)(iVar1 + 0xa1) = 1;
  }
  Queue_FlushPendingMessages();
  ExceptionList = local_c;
  return;
}



// 0070e5c0  HandleTable_GetObjectByHandle3

/* AI name (med): Same handle table lookup as 00402c10 */

undefined4 HandleTable_GetObjectByHandle3(void)

{
  uint *in_ECX;
  
  if ((&g_HandleTable_check)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&g_HandleTable)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 0070e640  Err_ThrowAndCleanup

/* AI guess (low): Err_ThrowAndCleanup - Constructs bad_alloc-style error then calls cleanup
   AI name (med): constructs error object then calls cleanup */

void Err_ThrowAndCleanup(void)

{
  std::bad_alloc::ctor_dtor();
  Ui_ToggleFlagState();
  return;
}



// 0070e650  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  char cVar1;
  LONG LVar2;
  undefined4 *puVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  int local_30 [2];
  undefined4 *local_28;
  undefined **local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4dd79;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_30[1] = 0;
  DAT_01277b7c = 0;
  local_28 = (undefined4 *)Mem_AllocWithTlsHeap(0x40,DAT_012768f0);
  if (local_28 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_24,&PTR_s_bad_allocation_01101108,1);
    local_24[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_24,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  WString_Assign(L"sr::srApplication");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_30[1] = 1;
  DAT_01942c7c = ctor_dtor(local_30,DAT_01277ba0,0x11,0,0,&DAT_00f42d18,0,0,0);
  local_4 = 0xffffffff;
  if ((local_30[0] != 0) && (LVar2 = InterlockedDecrement((LONG *)(local_30[0] + -4)), LVar2 == 0))
  {
    Mem_FreeOrRelease(local_30[0] + -4,DAT_011e86d8);
  }
  puVar3 = (undefined4 *)Mem_AllocWithTlsHeap(8,DAT_01278cc4);
  if (puVar3 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_24,&PTR_s_bad_allocation_01101108,1);
    local_24[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_24,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 3;
  *puVar3 = "NetPacketLayout";
  *(undefined1 *)(puVar3 + 1) = 0;
  *(undefined1 *)((int)puVar3 + 5) = 1;
  local_28 = puVar3;
  List_InsertAfterHead(puVar3);
  local_4 = 0xffffffff;
  DAT_01942c80 = puVar3;
  puVar3 = (undefined4 *)Mem_AllocWithTlsHeap(8,DAT_01278cc4);
  if (puVar3 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_24,&PTR_s_bad_allocation_01101108,1);
    local_24[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_24,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 4;
  *puVar3 = "NetWorldUpdateTime";
  *(undefined1 *)(puVar3 + 1) = 0;
  *(undefined1 *)((int)puVar3 + 5) = 1;
  local_28 = puVar3;
  List_InsertAfterHead(puVar3);
  local_4 = 0xffffffff;
  DAT_01942c84 = puVar3;
  puVar3 = (undefined4 *)Mem_AllocWithTlsHeap(8,DAT_01278cc4);
  if (puVar3 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_24,&PTR_s_bad_allocation_01101108,1);
    local_24[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_24,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 5;
  *puVar3 = "NetWorldUpdateDetail";
  *(undefined1 *)(puVar3 + 1) = 0;
  *(undefined1 *)((int)puVar3 + 5) = 1;
  local_28 = puVar3;
  List_InsertAfterHead(puVar3);
  local_4 = 0xffffffff;
  DAT_01942c88 = puVar3;
  puVar3 = (undefined4 *)Mem_AllocWithTlsHeap(8,DAT_01278cc4);
  if (puVar3 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_24,&PTR_s_bad_allocation_01101108,1);
    local_24[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_24,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 6;
  *puVar3 = "NetApplicationStateChange";
  *(undefined1 *)(puVar3 + 1) = 0;
  *(undefined1 *)((int)puVar3 + 5) = 1;
  local_28 = puVar3;
  List_InsertAfterHead(puVar3);
  local_4 = 0xffffffff;
  DAT_01942c8c = puVar3;
  puVar3 = (undefined4 *)Mem_AllocWithTlsHeap(8,DAT_01278cc4);
  if (puVar3 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_24,&PTR_s_bad_allocation_01101108,1);
    local_24[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_24,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 7;
  *puVar3 = "GenericDebug";
  *(undefined1 *)(puVar3 + 1) = 0;
  *(undefined1 *)((int)puVar3 + 5) = 1;
  local_28 = puVar3;
  List_InsertAfterHead(puVar3);
  local_4 = 0xffffffff;
  DAT_01942c90 = puVar3;
  puVar3 = (undefined4 *)Mem_AllocWithTlsHeap(8,DAT_01278cc4);
  if (puVar3 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_24,&PTR_s_bad_allocation_01101108,1);
    local_24[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_24,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 8;
  *puVar3 = "EffectDebug";
  *(undefined1 *)(puVar3 + 1) = 0;
  *(undefined1 *)((int)puVar3 + 5) = 1;
  local_28 = puVar3;
  List_InsertAfterHead(puVar3);
  local_4 = 0xffffffff;
  DAT_01942c94 = puVar3;
  puVar3 = (undefined4 *)Mem_AllocWithTlsHeap(8,DAT_01278cc4);
  if (puVar3 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01101108,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 9;
  *puVar3 = "NetWorldStateChange";
  *(undefined1 *)(puVar3 + 1) = 0;
  *(undefined1 *)((int)puVar3 + 5) = 1;
  local_28 = puVar3;
  List_InsertAfterHead(puVar3);
  iVar6 = 0;
  DAT_01268cf8 = '\0';
  local_30[0] = 0;
  local_4 = 10;
  uVar5 = 0;
  DAT_01942c98 = puVar3;
  do {
    if ((&PTR_u_91502_010f07a8)[uVar5 * 5] != (undefined *)0x0) {
      FormatWideStringAlloc
                (local_30,L"%sresources\\%s.pws",*DAT_01276684,(&PTR_u_EN_US_010f07a0)[uVar5 * 5]);
      iVar6 = local_30[0];
      cVar1 = File_ExistsIgnoreSuffix(local_30[0]);
      if (cVar1 != '\0') {
        DAT_01268cf8 = (char)uVar5;
        break;
      }
    }
    bVar4 = (char)uVar5 + 1;
    uVar5 = (uint)bVar4;
  } while (bVar4 < 0xb);
  if (DAT_01268cf8 == '\x05') {
    DAT_01268cf8 = '\0';
  }
  if (iVar6 != 0) {
    LVar2 = InterlockedDecrement((LONG *)(iVar6 + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease((LONG *)(iVar6 + -4),DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0070ead0  Global_ReleaseSingletons_Octet

/* AI name (med): deletes eight global objects in sequence */

void Global_ReleaseSingletons_Octet(void)

{
  int iVar1;
  
  if (DAT_01942c7c != (undefined4 *)0x0) {
    (**(code **)*DAT_01942c7c)(1);
  }
  iVar1 = DAT_01942c80;
  DAT_01942c7c = (undefined4 *)0x0;
  if (DAT_01942c80 != 0) {
    Wrap_ForwardTo4f6890(DAT_01942c80);
    Mem_FreeOrRelease(iVar1,DAT_011e86d8);
  }
  iVar1 = DAT_01942c84;
  DAT_01942c80 = 0;
  if (DAT_01942c84 != 0) {
    Wrap_ForwardTo4f6890(DAT_01942c84);
    Mem_FreeOrRelease(iVar1,DAT_011e86d8);
  }
  iVar1 = DAT_01942c88;
  DAT_01942c84 = 0;
  if (DAT_01942c88 != 0) {
    Wrap_ForwardTo4f6890(DAT_01942c88);
    Mem_FreeOrRelease(iVar1,DAT_011e86d8);
  }
  iVar1 = DAT_01942c8c;
  DAT_01942c88 = 0;
  if (DAT_01942c8c != 0) {
    Wrap_ForwardTo4f6890(DAT_01942c8c);
    Mem_FreeOrRelease(iVar1,DAT_011e86d8);
  }
  iVar1 = DAT_01942c90;
  DAT_01942c8c = 0;
  if (DAT_01942c90 != 0) {
    Wrap_ForwardTo4f6890(DAT_01942c90);
    Mem_FreeOrRelease(iVar1,DAT_011e86d8);
  }
  iVar1 = DAT_01942c94;
  DAT_01942c90 = 0;
  if (DAT_01942c94 != 0) {
    Wrap_ForwardTo4f6890(DAT_01942c94);
    Mem_FreeOrRelease(iVar1,DAT_011e86d8);
  }
  iVar1 = DAT_01942c98;
  DAT_01942c94 = 0;
  if (DAT_01942c98 != 0) {
    Wrap_ForwardTo4f6890(DAT_01942c98);
    Mem_FreeOrRelease(iVar1,DAT_011e86d8);
  }
  DAT_01942c98 = 0;
  return;
}



// 0070ec00  Buf_FreeField0

/* AI guess (low): Buf_FreeField0 - frees pointer at offset 0
   AI name (med): frees pointer at offset 0 */

void Buf_FreeField0(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
    Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
  }
  return;
}



// 0070ec20  CommandLine_ParseArgs

/* AI name (high): Parses -dedicated and -dscredentials command-line flags */

void CommandLine_ParseArgs(undefined4 param_1)

{
  char *_Str1;
  int iVar1;
  int *piVar2;
  LONG LVar3;
  int iVar4;
  int in_ECX;
  int iVar5;
  int local_1c8;
  int local_1c4;
  int local_1c0;
  int local_1bc;
  int local_1b8;
  int local_1b4;
  int local_1b0;
  int local_1ac;
  int local_1a8 [100];
  int local_18;
  int local_14;
  void *local_10;
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4ddd7;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  CmdLine_Tokenize(param_1);
  local_4 = 0;
  if (local_14 < local_18) {
    _Str1 = (char *)local_1a8[local_14];
    iVar4 = local_14;
    while (iVar5 = iVar4 + 1, local_14 = iVar5, _Str1 != (char *)0x0) {
      iVar1 = _stricmp(_Str1,"-dedicated");
      if (iVar1 == 0) {
        *(undefined1 *)(in_ECX + 0x1e8) = 1;
      }
      else {
        iVar1 = _stricmp(_Str1,"-dscredentials");
        if (iVar1 == 0) {
          *(undefined1 *)(in_ECX + 0x129) = 1;
          if (iVar5 < local_18) {
            iVar1 = local_1a8[iVar5];
            iVar5 = iVar4 + 2;
            local_14 = iVar5;
          }
          else {
            iVar1 = 0;
          }
          String_AssignCStr(iVar1);
          local_4 = CONCAT31(local_4._1_3_,1);
          piVar2 = (int *)String_AssignFromUtf8(&local_1b8,&local_1c0);
          if ((*(int *)(in_ECX + 300) != 0) &&
             (LVar3 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 300) + -4)), LVar3 == 0)) {
            Mem_FreeOrRelease(*(int *)(in_ECX + 300) + -4,DAT_011e86d8);
          }
          iVar4 = *piVar2;
          *(int *)(in_ECX + 300) = iVar4;
          if (iVar4 != 0) {
            InterlockedIncrement((LONG *)(iVar4 + -4));
          }
          if ((local_1b8 != 0) &&
             (LVar3 = InterlockedDecrement((LONG *)(local_1b8 + -4)), LVar3 == 0)) {
            Mem_FreeOrRelease(local_1b8 + -4,DAT_011e86d8);
          }
          local_4 = local_4 & 0xffffff00;
          if ((local_1c0 != 0) &&
             (LVar3 = InterlockedDecrement((LONG *)(local_1c0 + -4)), LVar3 == 0)) {
            Mem_FreeOrRelease(local_1c0 + -4,DAT_011e86d8);
          }
          if (iVar5 < local_18) {
            iVar4 = local_1a8[iVar5];
            iVar5 = iVar5 + 1;
            local_14 = iVar5;
          }
          else {
            iVar4 = 0;
          }
          String_AssignCStr(iVar4);
          local_4 = CONCAT31(local_4._1_3_,2);
          piVar2 = (int *)String_AssignFromUtf8(&local_1ac,&local_1c8);
          if ((*(int *)(in_ECX + 0x130) != 0) &&
             (LVar3 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 0x130) + -4)), LVar3 == 0)) {
            Mem_FreeOrRelease(*(int *)(in_ECX + 0x130) + -4,DAT_011e86d8);
          }
          iVar4 = *piVar2;
          *(int *)(in_ECX + 0x130) = iVar4;
          if (iVar4 != 0) {
            InterlockedIncrement((LONG *)(iVar4 + -4));
          }
          if ((local_1ac != 0) &&
             (LVar3 = InterlockedDecrement((LONG *)(local_1ac + -4)), LVar3 == 0)) {
            Mem_FreeOrRelease(local_1ac + -4,DAT_011e86d8);
          }
          local_4 = local_4 & 0xffffff00;
          if ((local_1c8 != 0) &&
             (LVar3 = InterlockedDecrement((LONG *)(local_1c8 + -4)), LVar3 == 0)) {
            iVar4 = local_1c8;
LAB_0070f057:
            Mem_FreeOrRelease(iVar4 + -4,DAT_011e86d8);
          }
        }
        else {
          iVar1 = _stricmp(_Str1,"-dslogin");
          if (iVar1 == 0) {
            *(undefined1 *)(in_ECX + 0x128) = 1;
            if (iVar5 < local_18) {
              iVar1 = local_1a8[iVar5];
              iVar5 = iVar4 + 2;
              local_14 = iVar5;
            }
            else {
              iVar1 = 0;
            }
            String_AssignCStr(iVar1);
            local_4 = CONCAT31(local_4._1_3_,3);
            piVar2 = (int *)String_AssignFromUtf8(&local_1b4,&local_1c4);
            if ((*(int *)(in_ECX + 300) != 0) &&
               (LVar3 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 300) + -4)), LVar3 == 0)) {
              Mem_FreeOrRelease(*(int *)(in_ECX + 300) + -4,DAT_011e86d8);
            }
            iVar4 = *piVar2;
            *(int *)(in_ECX + 300) = iVar4;
            if (iVar4 != 0) {
              InterlockedIncrement((LONG *)(iVar4 + -4));
            }
            if ((local_1b4 != 0) &&
               (LVar3 = InterlockedDecrement((LONG *)(local_1b4 + -4)), LVar3 == 0)) {
              Mem_FreeOrRelease(local_1b4 + -4,DAT_011e86d8);
            }
            local_4 = local_4 & 0xffffff00;
            if ((local_1c4 != 0) &&
               (LVar3 = InterlockedDecrement((LONG *)(local_1c4 + -4)), LVar3 == 0)) {
              iVar4 = local_1c4;
              goto LAB_0070f057;
            }
          }
          else {
            iVar1 = _stricmp(_Str1,"-dsdelete");
            if (iVar1 == 0) {
              *(undefined1 *)(in_ECX + 0x12a) = 1;
              if (iVar5 < local_18) {
                iVar1 = local_1a8[iVar5];
                iVar5 = iVar4 + 2;
                local_14 = iVar5;
              }
              else {
                iVar1 = 0;
              }
              String_AssignCStr(iVar1);
              local_4 = CONCAT31(local_4._1_3_,4);
              piVar2 = (int *)String_AssignFromUtf8(&local_1b0,&local_1bc);
              if ((*(int *)(in_ECX + 300) != 0) &&
                 (LVar3 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 300) + -4)), LVar3 == 0))
              {
                Mem_FreeOrRelease(*(int *)(in_ECX + 300) + -4,DAT_011e86d8);
              }
              iVar4 = *piVar2;
              *(int *)(in_ECX + 300) = iVar4;
              if (iVar4 != 0) {
                InterlockedIncrement((LONG *)(iVar4 + -4));
              }
              if ((local_1b0 != 0) &&
                 (LVar3 = InterlockedDecrement((LONG *)(local_1b0 + -4)), LVar3 == 0)) {
                Mem_FreeOrRelease(local_1b0 + -4,DAT_011e86d8);
              }
              local_4 = local_4 & 0xffffff00;
              if ((local_1bc != 0) &&
                 (LVar3 = InterlockedDecrement((LONG *)(local_1bc + -4)), LVar3 == 0)) {
                iVar4 = local_1bc;
                goto LAB_0070f057;
              }
            }
          }
        }
      }
      if (local_18 <= iVar5) break;
      iVar4 = iVar5;
      _Str1 = (char *)local_1a8[iVar5];
    }
  }
  free(local_10);
  ExceptionList = local_c;
  return;
}



// 0070f0c0  sr::srApplication::vf33

void __thiscall sr::srApplication::vf33(srApplication *this)

{
  byte bVar1;
  int iVar2;
  code *pcVar3;
  int *piVar4;
  char cVar5;
  byte bVar6;
  char cVar7;
  uint uVar8;
  LPVOID pvVar9;
  int iVar10;
  undefined4 uVar11;
  int *piVar12;
  undefined4 unaff_EBX;
  int iVar13;
  int *piVar14;
  int iVar15;
  float10 fVar16;
  float10 fVar17;
  float fVar18;
  double dVar19;
  undefined8 uVar20;
  undefined1 auStack_aa [6];
  float fStack_a4;
  undefined4 *puStack_98;
  int iStack_90;
  int local_88 [3];
  undefined1 local_7c [12];
  int local_70;
  undefined1 local_6c [12];
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int aiStack_44 [6];
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  piVar4 = DAT_01279898;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e4de0b;
  local_c = ExceptionList;
  uVar8 = DAT_01106d90 ^ (uint)(auStack_aa + -0x12);
  ExceptionList = &local_c;
  iVar13 = 0;
  local_88[0] = 0;
  local_88[1] = 1;
  local_88[2] = 2;
  local_7c._0_4_ = 3;
  if (*(uint *)(DAT_01279fd8 + 0x20) < 4) {
    local_88[0] = *(int *)(DAT_01279fd8 + 0x20);
  }
  else {
    do {
      local_70 = iVar13;
      cVar5 = Query_SlotActive(&local_70);
      if (cVar5 != '\0') {
        local_88[0] = iVar13;
        break;
      }
      iVar13 = iVar13 + 1;
    } while (iVar13 < 4);
  }
  cVar5 = Device_RecoverAfterError(uVar8);
  if (cVar5 == '\0') {
    ExceptionList = local_c;
    return;
  }
  local_6c._0_8_ = w_QueryPerformanceCounter();
  fVar16 = (float10)Math_ScaleInt64ToFloat(local_6c);
  local_7c._4_8_ = (BADTYPE)fVar16;
  if (*(char *)(DAT_01279898[6] + -1 + DAT_01279898[8]) == '\0') {
    if (*(int *)(this + 0x228) != 2) {
      Draw_SubmitColoredQuad(0);
      Item_RefreshVisual(0,1,0);
      *(int *)(this + 0x228) = *(int *)(this + 0x228) + 1;
    }
  }
  else {
    *(undefined4 *)(this + 0x228) = 0;
  }
  iVar13 = (**(code **)*piVar4)();
  if (iVar13 < 0) {
    w_InterlockedCompareExchange(0x200);
    Sleep(8);
    if (DAT_0126b684 != (HANDLE)0x0) {
      InterlockedDecrement(&DAT_0126b688);
      SetEvent(DAT_0126b684);
    }
    Sleep(8);
    w_InterlockedCompareExchange(0x200);
    ExceptionList = local_c;
    return;
  }
  w_InterlockedCompareExchange(0x200);
  bVar1 = 0;
  pvVar9 = TlsGetValue(DAT_01268dec);
  Audio_RenderAndUpdateState();
  iVar13 = 0;
  if (0 < *(int *)(this + 0x60)) {
    do {
      uVar8 = *(uint *)(this + local_88[iVar13] * 4 + 0x50) & 0xffff;
      piVar14 = (int *)(&g_HandleTable)[uVar8 * 2];
      if ((&g_HandleTable_check)[uVar8 * 2] != *(uint *)(this + local_88[iVar13] * 4 + 0x50)) {
        piVar14 = (int *)0x0;
      }
      (**(code **)(*piVar14 + 0x10))();
      Queue_PushEventPair(&LAB_0070c5d0,piVar14);
      iVar13 = iVar13 + 1;
    } while (iVar13 < *(int *)(this + 0x60));
  }
  uStack_4c = 0;
  aiStack_44[0] = 0;
  uStack_48 = 0x3f400000;
  aiStack_44[1] = 0x3f800000;
  Queue_WaitUntilDrained(pvVar9,0xffffffff,&uStack_4c);
  iVar13 = 0;
  if (0 < *(int *)(this + 0x2c)) {
    do {
      piVar14 = *(int **)(*(int *)(this + 0x34) + iVar13 * 4);
      (**(code **)(*piVar14 + 0x10))();
      bVar6 = (**(code **)(*piVar14 + 0x38))();
      bVar1 = bVar1 | bVar6;
      iVar13 = iVar13 + 1;
    } while (iVar13 < *(int *)(this + 0x2c));
  }
  if (DAT_0126b684 != (HANDLE)0x0) {
    InterlockedDecrement(&DAT_0126b688);
    SetEvent(DAT_0126b684);
  }
  iVar13 = 0;
  if (0 < *(int *)(this + 0x60)) {
    do {
      piVar14 = (int *)(&g_HandleTable)
                       [(*(uint *)(this + local_88[iVar13] * 4 + 0x50) & 0xffff) * 2];
      if ((&g_HandleTable_check)[(*(uint *)(this + local_88[iVar13] * 4 + 0x50) & 0xffff) * 2] !=
          *(int *)(this + local_88[iVar13] * 4 + 0x50)) {
        piVar14 = (int *)0x0;
      }
      (**(code **)(*piVar14 + 0x3c))();
      iVar13 = iVar13 + 1;
    } while (iVar13 < *(int *)(this + 0x60));
  }
  fVar16 = (float10)Accessor_GetFloat0x24();
  if ((float)fVar16 != *(float *)(this + 0x4d8)) {
    fVar16 = (float10)Accessor_GetFloat0x24();
    Gamma_BuildLookupTable((float)fVar16);
  }
  (**(code **)(*DAT_0127967c + 100))();
  iVar13 = piVar4[8];
  if (DAT_012799ac != (int *)0x0) {
    uVar8 = *(uint *)(this + local_88[0] * 4 + 0x50) & 0xffff;
    iVar15 = (&g_HandleTable)[uVar8 * 2];
    if ((&g_HandleTable_check)[uVar8 * 2] != *(uint *)(this + local_88[0] * 4 + 0x50)) {
      iVar15 = 0;
    }
    (**(code **)(*DAT_012799ac + 0x38))(*(undefined4 *)(iVar15 + 0x18));
  }
  if (bVar1 != 0) {
    (**(code **)(*piVar4 + 0x10))(0,0x2f,1);
    iVar15 = 0;
    if (0 < *(int *)(this + 0x2c)) {
      do {
        (**(code **)(**(int **)(*(int *)(this + 0x34) + iVar15 * 4) + 0x40))();
        iVar15 = iVar15 + 1;
      } while (iVar15 < *(int *)(this + 0x2c));
    }
  }
  piVar14 = (int *)(&g_HandleTable)[(*(uint *)(this + 0x3c) & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*(uint *)(this + 0x3c) & 0xffff) * 2] != *(int *)(this + 0x3c)) {
    piVar14 = (int *)0x0;
  }
  iVar15 = 0;
  if (0 < *(int *)(this + 0x60)) {
    uStack_2c = 0;
    uStack_28 = 1;
    uStack_24 = 3;
    uStack_20 = 6;
    iVar2 = aiStack_44[iVar13 + 5];
    do {
      piVar4[8] = iVar13;
      piVar4[9] = iVar15;
      iVar10 = iVar15;
      if (iVar13 <= iVar15) {
        iVar10 = 0;
      }
      pcVar3 = *(code **)(*piVar4 + 0x30);
      piVar4[10] = iVar2 + iVar10;
      (*pcVar3)();
      uVar8 = *(uint *)(this + local_88[iVar15] * 4 + 0x50) & 0xffff;
      piVar12 = (int *)(&g_HandleTable)[uVar8 * 2];
      if ((&g_HandleTable_check)[uVar8 * 2] != *(uint *)(this + local_88[iVar15] * 4 + 0x50)) {
        piVar12 = (int *)0x0;
      }
      (**(code **)(*piVar12 + 0x40))();
      iVar15 = iVar15 + 1;
    } while (iVar15 < *(int *)(this + 0x60));
  }
  piVar4[8] = 1;
  uStack_18 = 1;
  pcVar3 = *(code **)(*piVar4 + 0x30);
  piVar4[9] = 0;
  uStack_1c = 0;
  uStack_14 = 3;
  uStack_10 = 6;
  piVar4[10] = 0;
  (*pcVar3)();
  *(int *)(DAT_01942c18 + 0x94) = local_88[0];
  if (DAT_0194352c == 0) {
LAB_0070f671:
    (**(code **)(*piVar14 + 0x44))();
    iVar13 = (**(code **)(*piVar4 + 0x1c))();
    iVar13 = iVar13 * 0xa0 + piVar4[2];
    (**(code **)(*DAT_0127967c + 0x150))((undefined4 *)(iVar13 + 0x5c));
    View_SetGlobalRectAndFlag
              (*(undefined4 *)(iVar13 + 0x5c),*(undefined4 *)(iVar13 + 0x60),
               *(undefined4 *)(iVar13 + 100),*(undefined4 *)(iVar13 + 0x68));
    std::bad_alloc::ctor_dtor();
    Ui_ToggleFlagState();
  }
  else {
    cVar5 = Class_CheckLastChildFlag();
    if (cVar5 == '\0') goto LAB_0070f671;
    iVar13 = (**(code **)(*piVar4 + 0x1c))();
    iVar13 = iVar13 * 0xa0 + piVar4[2];
    (**(code **)(*DAT_0127967c + 0x150))(iVar13 + 0x5c);
    View_SetGlobalRectAndFlag
              (*puStack_98,*(undefined4 *)(iVar13 + 0x60),*(undefined4 *)(iVar13 + 100),
               *(undefined4 *)(iVar13 + 0x68));
    std::bad_alloc::ctor_dtor();
    Ui_ToggleFlagState();
    (**(code **)(*piVar14 + 0x44))();
  }
  (**(code **)(*DAT_0127967c + 0x24))();
  Renderer_SubmitIndexedItem();
  cVar5 = (char)((uint)unaff_EBX >> 0x18);
  if ((cVar5 != '\0') && ((DAT_011011f8 != '\0' || (*(int *)(this + 0x150) != 0)))) {
    cVar7 = Video_AdvanceBinkFrame();
    if ((cVar7 == '\0') || (this[0x1d9] != (srApplication)0x0)) {
      DAT_011011f8 = '\0';
      *(undefined4 *)(this + 0x1d4) = 0x41f00000;
      this[0x1d8] = (srApplication)0x0;
      this[0x1d9] = (srApplication)0x0;
      Video_BinkRelease();
      Class_UpdateSubobjAndTime();
    }
  }
  Item_RefreshVisual(0,0,0);
  if (DAT_0153b581 != '\0') {
    w_Ordinal_5002();
  }
  SetEvent(*(HANDLE *)(DAT_01279c1c + 0x1c));
  (**(code **)(*DAT_0127967c + 0x68))();
  (**(code **)(*DAT_0127967c + 0x6c))();
  uStack_58 = w_QueryPerformanceCounter();
  fVar16 = (float10)Math_ScaleInt64ToFloat(&uStack_58);
  iVar15 = DAT_012790c4;
  dVar19 = (double)CONCAT44(local_7c._4_4_,local_7c._0_4_);
  iVar13 = *(int *)(iStack_90 + 0x44);
  if ((iVar13 != 0) && (DAT_012790c4 != 0)) {
    *(undefined4 *)(iVar13 + 0x38) = 0;
    EnterCriticalSection((LPCRITICAL_SECTION)(iVar13 + 0x1c));
    iVar10 = *(int *)(iVar13 + 0x14);
    iVar2 = *(int *)(iVar13 + 0x18);
    LeaveCriticalSection((LPCRITICAL_SECTION)(iVar13 + 0x1c));
    if (iVar10 != iVar2) {
      iVar13 = *(int *)(iStack_90 + 0x48);
      uVar8 = *(uint *)(iVar15 + 0x9c) & 0xffff;
      uVar11 = (&g_HandleTable)[uVar8 * 2];
      if ((&g_HandleTable_check)[uVar8 * 2] != *(int *)(iVar15 + 0x9c)) {
        uVar11 = 0;
      }
      *(undefined4 *)(iVar13 + 0x24) = uVar11;
      SetEvent(*(HANDLE *)(iVar13 + 0x1c));
    }
  }
  if (DAT_01101104 != '\0') {
    if (cVar5 != '\0') {
      w__BinkWait_4();
    }
    (**(code **)(*DAT_0127967c + 0x74))(0);
    Obj_WaitBusyThenRelease();
  }
  (**(code **)(*DAT_0127967c + 0x24))();
  uStack_60 = w_QueryPerformanceCounter();
  fVar17 = (float10)Math_ScaleInt64ToFloat(&uStack_60);
  local_7c._0_8_ = (BADTYPE)fVar17;
  (**(code **)(*DAT_01279898 + 4))();
  w_InterlockedCompareExchange(0x200);
  uVar20 = w_QueryPerformanceCounter();
  local_6c._4_8_ = uVar20;
  fVar17 = (float10)Math_ScaleInt64ToFloat(local_6c + 4);
  fVar16 = (fVar17 - (float10)(double)local_7c._0_8_) * (float10)1000.0 +
           (float10)(double)((fVar16 - (float10)dVar19) * (float10)1000.0);
  if (this[0xcc] != (srApplication)0x0) goto LAB_0070fbb0;
  dVar19 = (double)fVar16 - 25.0;
  if (0.0 <= dVar19) {
    if (75.0 < dVar19) {
      dVar19 = 75.0;
    }
  }
  else {
    dVar19 = 0.0;
  }
  dVar19 = 1.0 - dVar19 / 75.0;
  if (0.0 <= dVar19) {
    if (1.0 < dVar19) {
      dVar19 = 1.0;
    }
  }
  else {
    dVar19 = 0.0;
  }
  *(float *)(this + 0x4e0) = (float)dVar19;
  *(float *)(this + 0x4e0) = (float)dVar19 * DAT_01279858;
  fStack_a4 = *(float *)(this + 0x4dc) * DAT_0127985c;
  *(float *)(this + 0x4dc) = fStack_a4;
  if (*(float *)(this + 0x4e0) < fStack_a4) {
    fStack_a4 = *(float *)(this + 0x4e0);
  }
  iVar13 = Connect_EnsureInitAndGet();
  fStack_a4 = *(float *)(iVar13 + 0xa8) * fStack_a4;
  if (*(int *)(this + 0x60) < 3) {
    if (1 < *(int *)(this + 0x60)) {
      fVar18 = *(float *)(iVar13 + 0xac);
      goto LAB_0070fa16;
    }
  }
  else {
    fVar18 = *(float *)(iVar13 + 0xb0);
LAB_0070fa16:
    fStack_a4 = fVar18 * fStack_a4;
  }
  DAT_011011fc = DAT_011011fc + -1;
  if ((DAT_011011fc < 1) && (DAT_011011fc = 0x3c, DAT_01278c34 != 0)) {
    iVar13 = 0;
    AK::SoundEngine::RenderAudio_dup();
    puStack_8 = (undefined1 *)0x0;
    if (DAT_0193e588 == 7) {
      iVar15 = Obj_GetNestedPtrPlusD0();
      if (iVar15 != 0) {
        iVar13 = *(int *)(iVar15 + 0x188);
      }
    }
    puStack_8 = (undefined1 *)0xffffffff;
    Network_CheckLockHoldTime();
    if (iVar13 < 0) {
      iVar13 = 0;
    }
    else if (0xf < iVar13) {
      iVar13 = 0xf;
    }
    fVar18 = 1.0;
    if (1 < iVar13) {
      fVar18 = 0.9 - (float)iVar13 * 0.02;
    }
    fStack_a4 = fVar18 * fStack_a4;
  }
  if (*(float *)(this + 0xd0) <= fStack_a4) {
    fVar18 = DAT_01942e3c / 1000.0;
    DAT_01942e3c = (float)fVar16 + DAT_01942e3c;
    if (0.0 <= fVar18) {
      if (1.0 < fVar18) {
        fVar18 = 1.0;
      }
    }
    else {
      fVar18 = 0.0;
    }
    fVar18 = *(float *)(this + 0xd0) + fVar18 * fVar18 * 0.002;
    if (fStack_a4 < fVar18) {
      fVar18 = fStack_a4;
    }
    *(float *)(this + 0xd0) = fVar18;
  }
  else {
    *(float *)(this + 0xd0) = fStack_a4;
    DAT_01942e3c = 0.0;
  }
LAB_0070fbb0:
  DAT_01941a1c = 0;
  piVar4[8] = (int)piVar14;
  aiStack_44[1] = 0;
  aiStack_44[2] = 1;
  aiStack_44[3] = 3;
  aiStack_44[4] = 6;
  piVar4[10] = aiStack_44[(int)piVar14];
  pcVar3 = *(code **)(*piVar4 + 0x30);
  piVar4[9] = 0;
  (*pcVar3)();
  ExceptionList = local_c;
  return;
}



// 0070fc20  Session_ResetState

/* AI name (med): Clears session fields, releases entries under critical section */

void Session_ResetState(char param_1,char param_2)

{
  int *piVar1;
  int *in_ECX;
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar2;
  undefined1 auStackY_b0 [128];
  int iStack_18;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e4de38;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  (**(code **)(*in_ECX + 0x94))(DAT_01106d90 ^ (uint)(auStackY_b0 + 0x88));
  if (param_1 == '\0') {
    iStack_18 = (in_ECX[0x53] != 0) + 1;
  }
  else {
    iStack_18 = 0;
  }
  lpCriticalSection = (LPCRITICAL_SECTION)(DAT_0126de9c + 4);
  EnterCriticalSection(lpCriticalSection);
  iVar2 = *(int *)(DAT_0126de9c + 0x28) + -1;
  uStack_4 = 0;
  if (iStack_18 <= iVar2) {
    piVar1 = (int *)(DAT_0126de9c + 0x30);
    do {
      if ((param_2 != '\0') || (*(int *)(*piVar1 + iVar2 * 4) != in_ECX[0x54])) {
        Class_RemoveCallbackEntry(*(undefined4 *)(*piVar1 + iVar2 * 4));
      }
      iVar2 = iVar2 + -1;
    } while (iStack_18 <= iVar2);
  }
  *(undefined1 *)(*(int *)(DAT_01279050 + 0x34) + 0x28) = 1;
  if (param_1 != '\0') {
    in_ECX[0x52] = 0;
    in_ECX[0x53] = 0;
  }
  if (param_2 != '\0') {
    in_ECX[0x54] = 0;
  }
  in_ECX[0x57] = 0;
  in_ECX[0x55] = 0;
  in_ECX[0x4e] = 0;
  in_ECX[0x4f] = 0;
  in_ECX[0x50] = 0;
  in_ECX[0x51] = 0;
  in_ECX[0x56] = 0;
  in_ECX[0x4d] = 0;
  in_ECX[0x58] = 0;
  LeaveCriticalSection(lpCriticalSection);
  ExceptionList = local_c;
  return;
}



// 0070fd60  Connect_EnsureParamError

/* AI guess (low): Connect_EnsureParamError - lazy creates Connect param error object, spins until
   ready
   AI name (med): lazily creates Connect param error object, waits ready */

void Connect_EnsureParamError(void)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  LONG LVar4;
  int in_ECX;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4de68;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x14U;
  ExceptionList = &local_c;
  if (*(int *)(in_ECX + 0x150) == 0) {
    local_10 = in_ECX;
    String_AssignCStr(&DAT_00f33ea0);
    local_4 = 0;
    uVar3 = std::bad_alloc::ctor_dtor(&local_10,1,2,1);
    *(undefined4 *)(in_ECX + 0x150) = uVar3;
    local_4 = 0xffffffff;
    if ((local_10 != 0) && (LVar4 = InterlockedDecrement((LONG *)(local_10 + -4)), LVar4 == 0)) {
      Mem_FreeOrRelease(local_10 + -4,DAT_011e86d8);
    }
    Connect::ParamErrorBase::ctor_dtor(*(ParamErrorBase **)(in_ECX + 0x150),uVar2);
    cVar1 = Global_IsNotSet();
    while (cVar1 == '\0') {
      Tls_IsEntryRegistered(0x3f800000);
      cVar1 = Global_IsNotSet();
    }
  }
  ExceptionList = local_c;
  return;
}



// 0070fe40  sr::srApplication::vf23

void __thiscall sr::srApplication::vf23(srApplication *this,undefined4 param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = 2;
  if (*param_3 == 0) {
    iVar1 = 0;
  }
  else if (*param_3 == 1) {
    iVar1 = 1;
  }
  if ((&g_HandleTable_check)[(*(uint *)(this + iVar1 * 4 + 0xb8) & 0xffff) * 2] ==
      *(int *)(this + iVar1 * 4 + 0xb8)) {
    (**(code **)(*(int *)(&g_HandleTable)[(*(uint *)(this + iVar1 * 4 + 0xb8) & 0xffff) * 2] + 0x38)
    )(param_2);
    return;
  }
  (**(code **)(iRam00000000 + 0x38))(param_2);
  return;
}



// 0070fed0  std::bad_alloc::ctor_dtor

ushort std::bad_alloc::ctor_dtor(undefined4 param_1,LONG param_2,DWORD param_3)

{
  undefined4 uVar1;
  HANDLE hFile;
  LONG LVar2;
  LPVOID lpBuffer;
  DWORD nNumberOfBytesToRead;
  ushort uVar3;
  DWORD local_24;
  undefined **local_20;
  int local_1c;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4de98;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar3 = 0;
  uVar1 = String_AssignFromUtf8(&local_1c,param_1,DAT_01106d90 ^ (uint)(local_18 + -7));
  local_4 = 0;
  hFile = (HANDLE)w_CreateFileW(uVar1,0x80000000,1,0,3,0x80,0);
  local_4 = 0xffffffff;
  if (local_1c != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_1c + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_1c + -4,DAT_011e86d8);
    }
  }
  if (hFile != (HANDLE)0xffffffff) {
    lpBuffer = (LPVOID)Mem_AllocWithTlsHeap(0x10100,DAT_01942e4c);
    if (lpBuffer == (LPVOID)0x0) {
      std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01101108,1);
      local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
    }
    local_20 = (undefined **)0x0;
    SetFilePointer(hFile,param_2,(PLONG)0x0,0);
    while( true ) {
      nNumberOfBytesToRead = param_3;
      if (0x100ff < (int)param_3) {
        nNumberOfBytesToRead = 0x10100;
      }
      local_24 = 0;
      ReadFile(hFile,lpBuffer,nNumberOfBytesToRead,&local_24,(LPOVERLAPPED)0x0);
      if (local_24 == 0) break;
      local_20 = (undefined **)Crc32_Update(lpBuffer,local_24,&local_20);
      param_3 = param_3 - local_24;
      if ((local_24 == 0) || ((int)param_3 < 1)) break;
    }
    Mem_FreeOrRelease(lpBuffer,DAT_011e86d8);
    CloseHandle(hFile);
    uVar3 = (ushort)((uint)local_20 >> 0x10) ^ (ushort)local_20;
  }
  ExceptionList = local_c;
  return uVar3;
}



// 00710050  sr::srApplication::vf20

void __thiscall sr::srApplication::vf20(void)

{
  LONG LVar1;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4dec8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (DAT_01942c18 != 0) {
    WString_Assign();
    local_4 = 0;
    List_NotifyActiveSlots(0,&local_10,0,0xbff0000000000000);
    if (local_10 != 0) {
      LVar1 = InterlockedDecrement((LONG *)(local_10 + -4));
      if (LVar1 == 0) {
        Mem_FreeOrRelease(local_10 + -4,DAT_011e86d8);
      }
    }
  }
  ExceptionList = local_c;
  return;
}



// 007100f0  sr::srApplication::vf21

void __thiscall sr::srApplication::vf21(void)

{
  LONG LVar1;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4def8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (DAT_01942c18 != 0) {
    WString_Assign();
    local_4 = 0;
    List_NotifyActiveSlots(0,&local_10,0,0xbff0000000000000);
    if (local_10 != 0) {
      LVar1 = InterlockedDecrement((LONG *)(local_10 + -4));
      if (LVar1 == 0) {
        Mem_FreeOrRelease(local_10 + -4,DAT_011e86d8);
      }
    }
  }
  ExceptionList = local_c;
  return;
}



// 00710190  LocalUsers_SetField0xCC4

/* AI name (med): Sets timing field on local user objects */

void LocalUsers_SetField0xCC4(int param_1,char param_2)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  for (uVar3 = 0; uVar3 < 0x10; uVar3 = uVar3 + 4) {
    if (*(int *)((int)&DAT_0153cdc0 + uVar3) != 0) {
      iVar1 = __RTDynamicCast(*(int *)((int)&DAT_0153cdc0 + uVar3),0,
                              &Netlib::LocalUser::RTTI_Type_Descriptor,
                              &sr::SrLocalUser::RTTI_Type_Descriptor,0);
      if ((param_2 == '\0') || (*(int *)(iVar1 + 0xcc4) == -0x80000000)) {
        if (param_1 == 0) {
          puVar2 = (undefined4 *)0x0;
        }
        else {
          puVar2 = (undefined4 *)(param_1 + 0x44);
        }
        *(undefined4 *)(iVar1 + 0xcc4) = *puVar2;
        *(undefined1 *)(iVar1 + 0xc84) = 0;
      }
    }
  }
  return;
}



// 00710200  Netlib::KeyPair::ctor_dtor

void __thiscall
Netlib::KeyPair::ctor_dtor
          (KeyPair *this,char param_2,char param_3,char param_4,KeyPair param_5,undefined4 param_6,
          char param_7)

{
  KeyPair *pKVar1;
  code *pcVar2;
  int iVar3;
  uint uVar4;
  char cVar5;
  undefined4 unaff_EBX;
  Moniker aMStack_f4 [84];
  undefined4 uStack_a0;
  int *piStack_9c;
  undefined *puStack_98;
  undefined4 uStack_94;
  undefined4 uStack_80;
  int iStack_7c;
  undefined4 uStack_78;
  undefined1 *puStack_74;
  undefined **ppuStack_70;
  undefined1 uStack_6c;
  undefined1 uStack_2c;
  undefined1 uStack_22;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e4df28;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&uStack_80;
  uStack_94 = DAT_01106d90 ^ (uint)(aMStack_f4 + 100);
  ExceptionList = &local_c;
  puStack_98 = (undefined *)0x71023c;
  AK::SoundEngine::RenderAudio_dup();
  uStack_4 = 0;
  puStack_98 = (undefined *)0x710254;
  cVar5 = (**(code **)(*DAT_01278c34 + 4))();
  uVar4 = uStack_80;
  if (cVar5 != '\0') {
    pKVar1 = this + 0x1cc;
    *(uint *)pKVar1 = 4;
    iVar3 = DAT_01279fd8;
    if (*(uint *)(DAT_01279fd8 + 0x20) < 4) {
      uStack_78 = *(undefined4 *)(DAT_01279fd8 + 0x20);
      uStack_80 = uStack_80 & 0xffffff;
      cVar5 = '\0';
      if (param_4 != '\0') {
        *(uint *)pKVar1 = 1;
        if (3 < *(uint *)(iVar3 + 0x1c)) goto LAB_00710258;
        uStack_78 = *(undefined4 *)(iVar3 + 0x1c);
        uStack_80 = CONCAT13(param_7 == '\0',(int3)uVar4);
        cVar5 = param_7;
      }
      if (param_3 != '\0') {
        if (*(uint *)pKVar1 < 4) goto LAB_00710258;
        *(uint *)pKVar1 = 0;
      }
      if (param_5 != (KeyPair)0x0) {
        if (*(uint *)pKVar1 < 4) goto LAB_00710258;
        *(uint *)pKVar1 = 3;
      }
      if (*(uint *)pKVar1 < 4) {
        puStack_98 = &DAT_01942d60;
        piStack_9c = (int *)0x71030b;
        (**(code **)(*(int *)this + 0xb4))();
        piStack_9c = (int *)0x710317;
        (**(code **)(*(int *)this + 0xb8))();
        if ((cVar5 != '\0') && (*(uint *)(iVar3 + 0x1c) < 4)) {
          piStack_9c = &iStack_7c;
          uStack_a0 = 0x710330;
          std::bad_alloc::ctor_dtor();
        }
        if (((char)((uint)unaff_EBX >> 0x18) != '\0') && (*(uint *)(iVar3 + 0x1c) < 4)) {
          uStack_80 = *(uint *)(iVar3 + 0x1c);
          piStack_9c = &uStack_80;
          uStack_a0 = 0x710353;
          std::bad_alloc::ctor_dtor();
        }
        pcVar2 = *(code **)(*(int *)this + 0xb4);
        piStack_9c = (int *)&DAT_01942da0;
        this[0x1e8] = param_5;
        uStack_a0 = 0x710371;
        (*pcVar2)();
        uStack_a0 = 0x71037d;
        (**(code **)(*(int *)this + 0xb8))();
        if (param_2 != '\0') {
          puStack_74 = aMStack_f4;
          uStack_6c = 0;
          iStack_7c = (param_5 != (KeyPair)0x0) + 1;
          ppuStack_70 = vftable;
          uStack_2c = 1;
          uStack_22 = 1;
          Moniker::ctor_dtor(aMStack_f4,&ppuStack_70);
          Moniker::ctor_dtor((Moniker *)this,&uStack_78,pKVar1,&iStack_7c,0);
        }
        uStack_4 = 0xffffffff;
        puStack_98 = (undefined *)0x7103f8;
        Network_CheckLockHoldTime();
        goto LAB_007103fa;
      }
    }
  }
LAB_00710258:
  uStack_4 = 0xffffffff;
  puStack_98 = (undefined *)0x710268;
  Network_CheckLockHoldTime();
LAB_007103fa:
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&uStack_80);
  return;
}



// 00710430  sr::srApplication::vf32

void __thiscall sr::srApplication::vf32(void)

{
  char cVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  int iStack_10;
  char acStack_c [8];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)&iStack_10;
  Adept::Application::vf32();
  iVar4 = DAT_01279680[0xc];
  piVar2 = DAT_01279680;
  if (DAT_010fcebd != '\0') {
    uVar6 = State_MapSlotToIndex(&iStack_10);
    piVar2 = (int *)((ulonglong)uVar6 >> 0x20);
    if (*(int *)uVar6 == 5) {
      builtin_strncpy(acStack_c,"\x01\x01\x01\x01\x01",5);
      if (5 < iVar4) {
        iVar4 = 5;
      }
      iVar5 = 0;
      do {
        iStack_10 = iVar5;
        piVar2 = (int *)Class_GetSlotValue(&iStack_10);
        if (((piVar2 != (int *)0x0) && (cVar1 = Tree_IsAncestorOf(DAT_01957a30), cVar1 != '\0')) &&
           (uVar3 = (**(code **)(*piVar2 + 0x58))(), uVar3 < 5)) {
          acStack_c[uVar3] = '\0';
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < 4);
      iVar5 = 0;
      if (0 < iVar4) {
        do {
          if (acStack_c[iVar5] != '\0') {
            (**(code **)(*DAT_01279680 + 0x50))(iVar5);
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < iVar4);
        __security_check_cookie(local_4 ^ (uint)&iStack_10);
        return;
      }
      goto LAB_0071053c;
    }
  }
  iVar5 = 0;
  if (0 < iVar4) {
    while( true ) {
      (**(code **)(*piVar2 + 0x50))(iVar5);
      iVar5 = iVar5 + 1;
      if (iVar4 <= iVar5) break;
      piVar2 = DAT_01279680;
    }
  }
LAB_0071053c:
  __security_check_cookie(local_4 ^ (uint)&iStack_10);
  return;
}



// 00710550  String_Release_00710550

/* AI name (high): decrements refcount, frees at zero */

void String_Release_00710550(void)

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



// 00710580  Resources_LoadLocaleStrings

/* AI name (med): loads EN_US locale resources */

void Resources_LoadLocaleStrings(void)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  LONG LVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  ParamErrorBase *pPVar7;
  int in_ECX;
  undefined4 local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4df90;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x30U;
  ExceptionList = &local_c;
  String_AssignCStr(&DAT_00f43158);
  local_4 = 0;
  uVar3 = std::bad_alloc::ctor_dtor(&local_20,1,0,1);
  *(undefined4 *)(in_ECX + 0x148) = uVar3;
  local_4 = 0xffffffff;
  if ((local_20 != 0) && (LVar4 = InterlockedDecrement((LONG *)(local_20 + -4)), LVar4 == 0)) {
    Mem_FreeOrRelease(local_20 + -4,DAT_011e86d8);
  }
  Connect::ParamErrorBase::ctor_dtor(*(ParamErrorBase **)(in_ECX + 0x148),uVar2);
  cVar1 = Global_IsNotSet();
  while (cVar1 == '\0') {
    Tls_IsEntryRegistered(0x3f800000);
    cVar1 = Global_IsNotSet();
  }
  String_AssignCStr(&DAT_00f43158);
  local_4 = 1;
  WString_Assign((&PTR_u_EN_US_010f07a0)[(uint)DAT_01268cf8 * 5]);
  local_4._0_1_ = 2;
  uVar3 = String_AssignFromWide(&local_10,&local_1c);
  local_4._0_1_ = 3;
  uVar5 = String_AssignCStr(&DAT_00f1b758);
  local_4._0_1_ = 4;
  puVar6 = (undefined4 *)Obj_CtorDtorReturnFirst(&local_18,uVar5,uVar3);
  local_4 = CONCAT31(local_4._1_3_,5);
  RefBuf_AssignFromCtorResult(*puVar6);
  if ((local_18 != 0) && (LVar4 = InterlockedDecrement((LONG *)(local_18 + -4)), LVar4 == 0)) {
    Mem_FreeOrRelease(local_18 + -4,DAT_011e86d8);
  }
  if ((local_14 != 0) && (LVar4 = InterlockedDecrement((LONG *)(local_14 + -4)), LVar4 == 0)) {
    Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
  }
  if ((local_10 != 0) && (LVar4 = InterlockedDecrement((LONG *)(local_10 + -4)), LVar4 == 0)) {
    Mem_FreeOrRelease(local_10 + -4,DAT_011e86d8);
  }
  local_4 = CONCAT31(local_4._1_3_,1);
  if ((local_1c != 0) && (LVar4 = InterlockedDecrement((LONG *)(local_1c + -4)), LVar4 == 0)) {
    Mem_FreeOrRelease(local_1c + -4,DAT_011e86d8);
  }
  pPVar7 = (ParamErrorBase *)std::bad_alloc::ctor_dtor(&local_24,1,1,1);
  *(ParamErrorBase **)(in_ECX + 0x14c) = pPVar7;
  Connect::ParamErrorBase::ctor_dtor(pPVar7);
  cVar1 = Global_IsNotSet();
  while (cVar1 == '\0') {
    Tls_IsEntryRegistered(0x3f800000);
    cVar1 = Global_IsNotSet();
  }
  if ((local_24 != 0) && (LVar4 = InterlockedDecrement((LONG *)(local_24 + -4)), LVar4 == 0)) {
    Mem_FreeOrRelease(local_24 + -4,DAT_011e86d8);
  }
  ExceptionList = local_c;
  return;
}



// 007107e0  Version_ComputeHash16

/* AI name (med): Hashes build version string to 16-bit value */

ushort Version_ComputeHash16(void)

{
  ushort uVar1;
  uint uVar2;
  size_t sVar3;
  LONG LVar4;
  char *local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4dfb8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_10 = 0;
  String_AssignCStr(&DAT_00f43168);
  local_4 = 0;
  RefBuf_AssignFromCtorResult(&DAT_00f0b108);
  RefBuf_AssignFromCtorResult("30.07.0415.02");
  RefBuf_AssignFromCtorResult(&DAT_00f43160);
  sVar3 = strnlen(local_14,0x7fffffff);
  Crc32_Update(local_14,sVar3,&local_10);
  uVar2 = (uint)local_10 >> 0x10;
  uVar1 = (ushort)local_10;
  if (local_14 != (char *)0x0) {
    LVar4 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar4 == 0) {
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return (ushort)uVar2 ^ uVar1;
}



// 007108c0  Archive_LoadCoreAndGameToc

/* AI name (high): core.toc and game.toc loaded from archive */

void Archive_LoadCoreAndGameToc(void)

{
  undefined4 uVar1;
  LONG LVar2;
  int unaff_ESI;
  undefined4 uStack_24;
  int local_1c;
  int local_18;
  int iStack_14;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_00e4e008;
  local_c = ExceptionList;
  uStack_24 = DAT_01106d90 ^ (int)register0x00000010 - 0x20U;
  ExceptionList = &local_c;
  if ((DAT_01942c7a == '\0') && (DAT_011020f0 != '\0')) {
    DAT_01942c7a = '\x01';
    local_1c = 0;
    local_4 = 0;
    DAT_019541f0._0_2_ = Version_ComputeHash16();
    String_AssignCStr("core.toc");
    local_4 = CONCAT31(local_4._1_3_,1);
    uVar1 = (**(code **)(*DAT_0126de9c + 4))(&local_10,&local_18);
    local_c = (void *)CONCAT31(local_c._1_3_,2);
    uVar1 = String_AssignFromWide(&local_1c,uVar1);
    SmartPtr_Assign(uVar1);
    if (local_1c != 0) {
      LVar2 = InterlockedDecrement((LONG *)(local_1c + -4));
      if (LVar2 == 0) {
        Mem_FreeOrRelease(local_1c + -4,DAT_011e86d8);
      }
    }
    if (local_18 != 0) {
      LVar2 = InterlockedDecrement((LONG *)(local_18 + -4));
      if (LVar2 == 0) {
        Mem_FreeOrRelease(local_18 + -4,DAT_011e86d8);
      }
    }
    local_c = (void *)((uint)local_c & 0xffffff00);
    if (unaff_ESI != 0) {
      LVar2 = InterlockedDecrement((LONG *)(unaff_ESI + -4));
      if (LVar2 == 0) {
        Mem_FreeOrRelease(unaff_ESI + -4,DAT_011e86d8);
      }
    }
    DAT_019541f0._2_2_ = std::bad_alloc::ctor_dtor(&uStack_24,0x10,0x10);
    String_AssignCStr("game.toc");
    local_c = (void *)CONCAT31(local_c._1_3_,3);
    uVar1 = (**(code **)(*DAT_0126de9c + 4))(&local_1c,(int)register0x00000010 + -0x20);
    local_4 = CONCAT31(local_4._1_3_,4);
    uVar1 = String_AssignFromWide(&local_10,uVar1);
    SmartPtr_Assign(uVar1);
    if (local_10 != 0) {
      LVar2 = InterlockedDecrement((LONG *)(local_10 + -4));
      if (LVar2 == 0) {
        Mem_FreeOrRelease(local_10 + -4,DAT_011e86d8);
      }
    }
    if (iStack_14 != 0) {
      LVar2 = InterlockedDecrement((LONG *)(iStack_14 + -4));
      if (LVar2 == 0) {
        Mem_FreeOrRelease(iStack_14 + -4,DAT_011e86d8);
      }
    }
    local_4 = local_4 & 0xffffff00;
    if (local_18 != 0) {
      LVar2 = InterlockedDecrement((LONG *)(local_18 + -4));
      if (LVar2 == 0) {
        Mem_FreeOrRelease(local_18 + -4,DAT_011e86d8);
      }
    }
    DAT_019541f4._0_2_ = std::bad_alloc::ctor_dtor(&local_1c,0x10,0x10);
    Obj_SetVec2ClearDirty(&DAT_019541f0);
    if (local_1c != 0) {
      LVar2 = InterlockedDecrement((LONG *)(local_1c + -4));
      if (LVar2 == 0) {
        Mem_FreeOrRelease(local_1c + -4,DAT_011e86d8);
      }
    }
  }
  ExceptionList = local_c;
  return;
}



// 00710ba0  sr::srApplication::vf15

void __thiscall sr::srApplication::vf15(srApplication *this,undefined4 param_2,undefined4 param_3)

{
  srApplication *psVar1;
  int iVar2;
  
  Adept::Application::vf15((Application *)this,param_2,param_3);
  if (DAT_01279030 != 0) {
    Connect_EnsureInitAndGet();
    Audio_LoadInitBankFirst();
  }
  Connect::ParamErrorBase::ctor_dtor((ParamErrorBase *)&DAT_01953dcc);
  psVar1 = this + 0x500;
  iVar2 = 4;
  do {
    *(undefined4 *)(psVar1 + -0x10) = 0;
    *(undefined4 *)psVar1 = 0;
    *(undefined4 *)(psVar1 + 0x10) = 0;
    *(undefined4 *)(psVar1 + 0x20) = 0;
    *(undefined4 *)(psVar1 + 0x30) = 0;
    *(undefined4 *)(psVar1 + 0x40) = 0;
    *(undefined4 *)(psVar1 + 0x50) = 0;
    *(undefined4 *)(psVar1 + 0x60) = 0;
    *(undefined4 *)(psVar1 + 0x70) = 0;
    *(undefined4 *)(psVar1 + 0x80) = 0;
    *(undefined4 *)(psVar1 + 0x90) = 0;
    *(undefined4 *)(psVar1 + 0xa0) = 0;
    *(undefined4 *)(psVar1 + 0xb0) = 0;
    *(undefined4 *)(psVar1 + 0xc0) = 0;
    *(undefined4 *)(psVar1 + 0xd0) = 0;
    *(undefined4 *)(psVar1 + 0xe0) = 0;
    *(undefined4 *)(psVar1 + 0xf0) = 0;
    *(undefined4 *)(psVar1 + 0x100) = 0;
    *(undefined4 *)(psVar1 + 0x110) = 0;
    *(undefined4 *)(psVar1 + 0x120) = 0;
    *(undefined4 *)(psVar1 + 0x130) = 0;
    *(undefined4 *)(psVar1 + 0x140) = 0;
    psVar1 = psVar1 + 4;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  *(undefined4 *)(this + 0x1cc) = 0;
  this[0x1d0] = (srApplication)0x0;
  Archive_LoadCoreAndGameToc();
  return;
}



// 00710c70  sr::srApplication::vf24

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void __thiscall sr::srApplication::vf24(srApplication *this)

{
  uint uVar1;
  undefined4 uVar2;
  LONG LVar3;
  undefined4 local_666c;
  int local_6668;
  int local_6664;
  Resource local_6660 [24];
  int local_6648;
  undefined1 local_6640 [12];
  int local_6634;
  undefined **local_6628;
  void *local_6624;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4e051;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_666c;
  uVar1 = DAT_01106d90 ^ (uint)(local_6660 + -0x1c);
  ExceptionList = &local_c;
  EnterCriticalSection((LPCRITICAL_SECTION)(this + 0x1f8));
  String_AssignCStr("shadowrun.config");
  local_6668 = (&g_HandleTable)[(*(uint *)(this + 200) & 0xffff) * 2];
  local_6664 = (&g_HandleTable_check)[(*(uint *)(this + 200) & 0xffff) * 2];
  local_4 = 0;
  if ((local_6664 != *(int *)(this + 200)) || (local_6668 == 0)) {
    IO::Resource::ctor_dtor(local_6660,local_666c,0,1);
    local_4._0_1_ = 1;
    if ((local_6634 != 0) && (local_6648 != 0)) {
      Connect::ParamErrorBase::ctor_dtor((ParamErrorBase *)&local_6628,uVar1);
      local_4._0_1_ = 2;
      Sync_LockedDispatch(1);
      uVar2 = Resource_LoadAndPublish(local_6640,&local_6628);
      Handle_AssignNodeRef(uVar2);
      local_4._0_1_ = 1;
      local_6628 = Connect::ParamErrorBase::vftable;
      if (local_6624 != (void *)0x0) {
        _eh_vector_destructor_iterator_(local_6624,4,*(int *)((int)local_6624 + -4),StrBuf_Release);
        Mem_FreeOrRelease((int)local_6624 + -4,DAT_011e86d8);
      }
    }
    local_4 = (uint)local_4._1_3_ << 8;
    IO::Stream::ctor_dtor((Stream *)local_6660);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(this + 0x1f8));
  if ((local_666c != 0) && (LVar3 = InterlockedDecrement((LONG *)(local_666c + -4)), LVar3 == 0)) {
    Mem_FreeOrRelease(local_666c + -4,DAT_011e86d8);
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_666c);
  return;
}



// 00710e30  sr::srApplication::vf26

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void __thiscall sr::srApplication::vf26(undefined4 param_1,int *param_2)

{
  Resource local_6660 [2];
  Resource aRStack_665e [54];
  undefined **local_6628;
  void *pvStack_6624;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4e096;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)local_6660;
  ExceptionList = &local_c;
  Connect::ParamErrorBase::ctor_dtor
            ((ParamErrorBase *)&local_6628,DAT_01106d90 ^ (uint)(local_6660 + -8));
  local_4 = 0;
  if (DAT_0127905c != (int *)0x0) {
    (**(code **)(*DAT_0127905c + 0x1c))();
  }
  if ((*param_2 != DAT_01277b08) || (param_2[1] != DAT_01277b0c)) {
    IO::Resource::ctor_dtor(local_6660,param_2,1,1);
    local_4._0_1_ = 1;
    Serial_CreateObjectFromClass(local_6660,&local_6628,4,DAT_01279058);
    Global_SetFlag6407();
    Cfg_ComputeLimitAndApply();
    local_4 = (uint)local_4._1_3_ << 8;
    IO::Stream::ctor_dtor((Stream *)local_6660);
  }
  local_4 = 0xffffffff;
  local_6628 = Connect::ParamErrorBase::vftable;
  if (pvStack_6624 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvStack_6624,4,*(int *)((int)pvStack_6624 + -4),StrBuf_Release);
    Mem_FreeOrRelease((int)pvStack_6624 + -4,DAT_011e86d8);
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)local_6660);
  return;
}



// 00710f70  sr::srApplication::vf22

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void __thiscall sr::srApplication::vf22(srApplication *this,undefined4 param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uStack_664c;
  undefined1 auStack_663c [4];
  undefined1 local_6638 [4];
  int *local_6634;
  int local_6630;
  undefined **local_6628;
  void *pvStack_6624;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e4e0db;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)auStack_663c;
  uStack_664c = DAT_01106d90 ^ (uint)(auStack_663c + -0xc);
  ExceptionList = &local_c;
  iVar1 = *param_3;
  iVar3 = 2;
  if (iVar1 == 0) {
    iVar3 = 0;
  }
  else if (iVar1 == 1) {
    iVar3 = 1;
  }
  else if (iVar1 == 3) {
    Class_SetHandle(0);
    (**(code **)(*(int *)this + 0x88))(param_2,local_6638);
    Class_SetHandle(1);
    (**(code **)(*(int *)this + 0x88))(param_2,&local_6634);
    Class_SetHandle(2);
    (**(code **)(*(int *)this + 0x88))(param_2,&uStack_664c);
    goto LAB_00711164;
  }
  local_6634 = (int *)(&g_HandleTable)[(*(uint *)(this + iVar3 * 4 + 0xb8) & 0xffff) * 2];
  local_6630 = (&g_HandleTable_check)[(*(uint *)(this + iVar3 * 4 + 0xb8) & 0xffff) * 2];
  if (local_6630 == *(int *)(this + iVar3 * 4 + 0xb8)) {
    piVar2 = local_6634;
  }
  else {
    piVar2 = (int *)0x0;
  }
  *(undefined4 *)(this + iVar3 * 4 + 0xac) = param_2;
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x1c))();
  }
  Connect::ParamErrorBase::ctor_dtor((ParamErrorBase *)&local_6628);
  uStack_4 = 0;
  switch(*(undefined4 *)(this + iVar3 * 4 + 0xac)) {
  case 0:
    iVar1 = DAT_01279dc0 + 0x28;
    break;
  case 1:
    iVar1 = DAT_01279dc0 + 0x30;
    break;
  case 2:
    iVar1 = DAT_01279dc0 + 0x38;
    break;
  case 3:
    iVar1 = DAT_01279dc0 + 0x40;
    break;
  case 4:
    iVar1 = DAT_01279dc0 + 0x48;
    break;
  case 5:
    iVar1 = DAT_01279dc0 + 0x50;
    break;
  default:
    goto LAB_0071110e;
  }
  piVar2 = (int *)IO_ConstructStreamAndCall(iVar1,&local_6628,4,DAT_01279648);
LAB_0071110e:
  if (piVar2 == (int *)0x0) {
    *(undefined4 *)(this + iVar3 * 4 + 0xb8) = 0;
  }
  else {
    *(int *)(this + iVar3 * 4 + 0xb8) = piVar2[1];
  }
  uStack_4 = 0xffffffff;
  local_6628 = Connect::ParamErrorBase::vftable;
  if (pvStack_6624 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvStack_6624,4,*(int *)((int)pvStack_6624 + -4),StrBuf_Release);
    Mem_FreeOrRelease((int)pvStack_6624 + -4,DAT_011e86d8);
  }
LAB_00711164:
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)auStack_663c);
  return;
}



// 007111b0  VectorArray68_Destroy

/* AI name (med): vector destructor iterator on 0x68 elements */

void VectorArray68_Destroy(void)

{
  void *pvVar1;
  undefined4 *in_ECX;
  
  pvVar1 = (void *)*in_ECX;
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar1,0x68,*(int *)((int)pvVar1 + -4),String_Release_00710550);
    Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
  }
  return;
}



// 007111e0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  HUDSnapshot *pHVar4;
  undefined4 uVar5;
  Application *in_ECX;
  Application *pAVar6;
  undefined1 auStack_2e [10];
  undefined **local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4e206;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_2e + -0x12);
  ExceptionList = &local_c;
  Adept::Application::ctor_dtor(in_ECX,param_1);
  *(undefined ***)in_ECX = sr::srApplication::vftable;
  *(undefined4 *)(in_ECX + 0xec) = 4;
  local_4 = 0;
  *(undefined4 *)(in_ECX + 0xf4) = 0;
  *(undefined4 *)(in_ECX + 0x104) = 0;
  *(undefined4 *)(in_ECX + 0x108) = 0;
  *(undefined4 *)(in_ECX + 0x114) = 0;
  *(undefined4 *)(in_ECX + 0x118) = 0;
  *(undefined4 *)(in_ECX + 0x120) = 0;
  *(undefined4 *)(in_ECX + 300) = 0;
  *(undefined4 *)(in_ECX + 0x130) = 0;
  *(undefined4 *)(in_ECX + 0x168) = 0;
  *(undefined4 *)(in_ECX + 0x170) = 0;
  *(undefined4 *)(in_ECX + 0x174) = 0x80000000;
  *(undefined4 *)(in_ECX + 0x194) = 0;
  *(undefined4 *)(in_ECX + 0x198) = 0;
  *(undefined4 *)(in_ECX + 0x1a4) = 0;
  *(undefined4 *)(in_ECX + 0x1a8) = 0;
  *(undefined4 *)(in_ECX + 0x1ac) = 0;
  in_ECX[0x1c4] = (Application)0x0;
  in_ECX[0x1c5] = (Application)0x2;
  *(undefined4 *)(in_ECX + 0x1cc) = 4;
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x1f8));
  *(undefined4 *)(in_ECX + 0x23c) = 0;
  *(undefined4 *)(in_ECX + 0x240) = 0;
  local_4._0_1_ = 0x10;
  in_ECX[0x2d4] = (Application)0x0;
  in_ECX[0x2d5] = (Application)0x1;
  in_ECX[0x2d6] = (Application)0x0;
  *(undefined4 *)(in_ECX + 0x4d8) = 0x3f800000;
  String_ResizeBuffer19(uVar1);
  local_4 = CONCAT31(local_4._1_3_,0x11);
  param_1 = 0;
  pAVar6 = in_ECX + 0x50;
  do {
    iVar2 = Mem_AllocWithTlsHeap(0x450,DAT_01942e4c);
    if (iVar2 == 0) {
      std::exception::exception((exception *)local_24,&PTR_s_bad_allocation_01101108,1);
      local_24[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_24,(ThrowInfo *)&DAT_01050758);
    }
    iVar3 = ctor_dtor(3000,0x1000,0x1000,0x2000,0x1000,0x20000);
    *(int *)(iVar3 + 0x21c) = param_1;
    iVar2 = (&g_HandleTable)[(*(uint *)pAVar6 & 0xffff) * 2];
    if ((&g_HandleTable_check)[(*(uint *)pAVar6 & 0xffff) * 2] != *(uint *)pAVar6) {
      iVar2 = 0;
    }
    param_1 = param_1 + 1;
    pAVar6 = pAVar6 + 4;
    *(int *)(iVar2 + 0x18) = iVar3;
  } while (param_1 < 4);
  *(undefined4 *)(in_ECX + 0x124) = 0;
  in_ECX[0x128] = (Application)0x0;
  in_ECX[0x129] = (Application)0x0;
  in_ECX[0x12a] = (Application)0x0;
  pHVar4 = (HUDSnapshot *)Mem_AllocWithTlsHeap(0x300,DAT_01942e4c);
  if (pHVar4 == (HUDSnapshot *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01101108,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  uVar5 = sr::HUDSnapshot::ctor_dtor(pHVar4,0x10,0x100,0x10,0x200,0x200);
  iVar2 = (&g_HandleTable)[(*(uint *)(in_ECX + 0x3c) & 0xffff) * 2];
  if ((&g_HandleTable_check)[(*(uint *)(in_ECX + 0x3c) & 0xffff) * 2] != *(int *)(in_ECX + 0x3c)) {
    iVar2 = 0;
  }
  *(undefined4 *)(iVar2 + 0x18) = uVar5;
  *(undefined4 *)(in_ECX + 0x230) = 0;
  *(undefined4 *)(in_ECX + 0x150) = 0;
  *(undefined4 *)(in_ECX + 0x15c) = 0;
  *(undefined4 *)(in_ECX + 0x164) = 0;
  ctor_dtor(L"00000-00000-00000-00000-00000");
  *(undefined4 *)(in_ECX + 0x138) = 0;
  *(undefined4 *)(in_ECX + 0x13c) = 0;
  *(undefined4 *)(in_ECX + 0x140) = 0;
  *(undefined4 *)(in_ECX + 0x144) = 0;
  *(undefined4 *)(in_ECX + 0x134) = 0;
  *(undefined4 *)(in_ECX + 0x160) = 0;
  *(undefined8 *)(in_ECX + 0x1e0) = 0;
  *(undefined8 *)(in_ECX + 0x268) = 0;
  *(undefined8 *)(in_ECX + 0x278) = 0;
  *(undefined4 *)(in_ECX + 0x234) = 1;
  in_ECX[0x224] = (Application)0x0;
  *(undefined4 *)(in_ECX + 0x214) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x260) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x270) = 0;
  *(undefined4 *)(in_ECX + 0x218) = 0x3f860a92;
  in_ECX[0x21c] = (Application)0x0;
  Resources_LoadLocaleStrings();
  *(undefined4 *)(in_ECX + 0x220) = 0;
  *(undefined4 *)(in_ECX + 0x228) = 0;
  in_ECX[0x1e8] = (Application)0x0;
  in_ECX[0x1e9] = (Application)0x0;
  *(undefined4 *)(in_ECX + 400) = 0;
  in_ECX[0x1f0] = (Application)0x0;
  in_ECX[0x1f2] = (Application)0x0;
  in_ECX[0x1a0] = (Application)0x0;
  *(undefined4 *)(in_ECX + 500) = 0;
  ctor_dtor(0);
  in_ECX[0x1b0] = (Application)0x0;
  in_ECX[0x1b1] = (Application)0x0;
  *(undefined4 *)(in_ECX + 0x1b4) = 0;
  in_ECX[0x1c6] = (Application)0x0;
  in_ECX[0x1c7] = (Application)0x0;
  in_ECX[0x1c8] = (Application)0x0;
  *(undefined4 *)(in_ECX + 0x1ec) = 0;
  Machine_GetComputerNameString(in_ECX + 0x1a4);
  User_GetNameOrUnavailable(in_ECX + 0x1a8);
  in_ECX[0x1c4] = (Application)0x0;
  in_ECX[0x1c5] = (Application)0x1;
  Msg_RegisterNetworkMessageIds();
  in_ECX[0x2c4] = (Application)0x0;
  *(undefined4 *)(in_ECX + 0x2c8) = 0;
  *(undefined4 *)(in_ECX + 0x2cc) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x2d0) = 0;
  *(undefined4 *)(in_ECX + 0x238) = 0;
  in_ECX[0x650] = (Application)0x0;
  in_ECX[0x652] = (Application)0x0;
  in_ECX[0x651] = (Application)0x0;
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x178));
  *(undefined4 *)(in_ECX + 0x4e0) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x4dc) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x22c) = 0;
  *(undefined4 *)(in_ECX + 0x1d4) = 0x41f00000;
  in_ECX[0x1d8] = (Application)0x0;
  in_ECX[0x1d9] = (Application)0x0;
  in_ECX[0x1d1] = (Application)0x0;
  in_ECX[0xe9] = (Application)0x0;
  in_ECX[0xf0] = (Application)0x0;
  in_ECX[0x100] = (Application)0x0;
  in_ECX[0x110] = (Application)0x0;
  in_ECX[0xf8] = (Application)0x0;
  in_ECX[0x11c] = (Application)0x0;
  in_ECX[0xe8] = (Application)0x1;
  in_ECX[0x1da] = (Application)0x1;
  Globals_ResetBlock();
  ExceptionList = local_c;
  return;
}



// 007116a0  sr::srApplication::ctor_dtor

void __thiscall sr::srApplication::ctor_dtor(srApplication *this)

{
  void *pvVar1;
  uint uVar2;
  LONG LVar3;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e4e326;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_e + -0xe);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  local_4 = 0x11;
  if (DAT_0127905c != (int *)0x0) {
    (**(code **)(*DAT_0127905c + 0x1c))(uVar2);
  }
  Adept::Application::vf25((Application *)this);
  FUN_0072c060();
  if (DAT_01942c1c != 0) {
    Stub_EmptyB();
  }
  if (*(int **)(this + 0x230) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x230) + 0xc))(1);
    *(undefined4 *)(this + 0x230) = 0;
  }
  Session_ResetState(1,1);
  for (uVar2 = 0; uVar2 < 0x10; uVar2 = uVar2 + 4) {
    if (*(undefined4 **)((int)&DAT_0153cdc0 + uVar2) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)((int)&DAT_0153cdc0 + uVar2))(1);
    }
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)(this + 0x178));
  if (*(int *)(this + 0x4e8) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0x4e8),DAT_011e86d8);
  }
  if (*(int *)(this + 0x240) != 0) {
    LVar3 = InterlockedDecrement((LONG *)(*(int *)(this + 0x240) + -4));
    if (LVar3 == 0) {
      Mem_FreeOrRelease(*(int *)(this + 0x240) + -4,DAT_011e86d8);
    }
  }
  if (*(int *)(this + 0x23c) != 0) {
    LVar3 = InterlockedDecrement((LONG *)(*(int *)(this + 0x23c) + -4));
    if (LVar3 == 0) {
      Mem_FreeOrRelease(*(int *)(this + 0x23c) + -4,DAT_011e86d8);
    }
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)(this + 0x1f8));
  if (*(int *)(this + 0x1ac) != 0) {
    LVar3 = InterlockedDecrement((LONG *)(*(int *)(this + 0x1ac) + -4));
    if (LVar3 == 0) {
      Mem_FreeOrRelease(*(int *)(this + 0x1ac) + -4,DAT_011e86d8);
    }
  }
  if (*(int *)(this + 0x1a8) != 0) {
    LVar3 = InterlockedDecrement((LONG *)(*(int *)(this + 0x1a8) + -4));
    if (LVar3 == 0) {
      Mem_FreeOrRelease(*(int *)(this + 0x1a8) + -4,DAT_011e86d8);
    }
  }
  if (*(int *)(this + 0x1a4) != 0) {
    LVar3 = InterlockedDecrement((LONG *)(*(int *)(this + 0x1a4) + -4));
    if (LVar3 == 0) {
      Mem_FreeOrRelease(*(int *)(this + 0x1a4) + -4,DAT_011e86d8);
    }
  }
  pvVar1 = *(void **)(this + 0x194);
  local_4 = CONCAT31(local_4._1_3_,9);
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar1,0x68,*(int *)((int)pvVar1 + -4),String_Release_00710550);
    Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
  }
  if (*(int *)(this + 0x168) != 0) {
    LVar3 = InterlockedDecrement((LONG *)(*(int *)(this + 0x168) + -4));
    if (LVar3 == 0) {
      Mem_FreeOrRelease(*(int *)(this + 0x168) + -4,DAT_011e86d8);
    }
  }
  if (*(int *)(this + 0x130) != 0) {
    LVar3 = InterlockedDecrement((LONG *)(*(int *)(this + 0x130) + -4));
    if (LVar3 == 0) {
      Mem_FreeOrRelease(*(int *)(this + 0x130) + -4,DAT_011e86d8);
    }
  }
  if (*(int *)(this + 300) != 0) {
    LVar3 = InterlockedDecrement((LONG *)(*(int *)(this + 300) + -4));
    if (LVar3 == 0) {
      Mem_FreeOrRelease(*(int *)(this + 300) + -4,DAT_011e86d8);
    }
  }
  if (*(int *)(this + 0x120) != 0) {
    LVar3 = InterlockedDecrement((LONG *)(*(int *)(this + 0x120) + -4));
    if (LVar3 == 0) {
      Mem_FreeOrRelease(*(int *)(this + 0x120) + -4,DAT_011e86d8);
    }
  }
  if (*(int *)(this + 0x118) != 0) {
    LVar3 = InterlockedDecrement((LONG *)(*(int *)(this + 0x118) + -4));
    if (LVar3 == 0) {
      Mem_FreeOrRelease(*(int *)(this + 0x118) + -4,DAT_011e86d8);
    }
  }
  if (*(int *)(this + 0x114) != 0) {
    LVar3 = InterlockedDecrement((LONG *)(*(int *)(this + 0x114) + -4));
    if (LVar3 == 0) {
      Mem_FreeOrRelease(*(int *)(this + 0x114) + -4,DAT_011e86d8);
    }
  }
  if (*(int *)(this + 0x108) != 0) {
    LVar3 = InterlockedDecrement((LONG *)(*(int *)(this + 0x108) + -4));
    if (LVar3 == 0) {
      Mem_FreeOrRelease(*(int *)(this + 0x108) + -4,DAT_011e86d8);
    }
  }
  if (*(int *)(this + 0x104) != 0) {
    LVar3 = InterlockedDecrement((LONG *)(*(int *)(this + 0x104) + -4));
    if (LVar3 == 0) {
      Mem_FreeOrRelease(*(int *)(this + 0x104) + -4,DAT_011e86d8);
    }
  }
  if (*(int *)(this + 0xf4) != 0) {
    LVar3 = InterlockedDecrement((LONG *)(*(int *)(this + 0xf4) + -4));
    if (LVar3 == 0) {
      Mem_FreeOrRelease(*(int *)(this + 0xf4) + -4,DAT_011e86d8);
    }
  }
  local_4 = 0xffffffff;
  std::bad_alloc::ctor_dtor();
  ExceptionList = local_c;
  return;
}



// 00711a20  Obj_AllocWithSizeCheck

/* AI guess (low): Obj_AllocWithSizeCheck - Allocates 0x658-byte object, returns result or zero
   AI name (med): allocates 0x658-byte object, returns result or zero */

undefined4 Obj_AllocWithSizeCheck(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = std::bad_alloc::ctor_dtor(0x658,param_1);
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = std::bad_alloc::ctor_dtor(DAT_01942c7c);
  return uVar2;
}



// 00711a50  sr::srApplication::vf00

srApplication * __thiscall sr::srApplication::vf00(srApplication *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00711b90  std::bad_alloc::ctor_dtor
// (thunk/external - skipped)

// 00711ba0  Globals_FreeTwo
// (thunk/external - skipped)

// 00711bb0  Wrap_IfAudioEnabled

/* AI guess (low): Wrap_IfEnabled_4e1d30 - Calls helper only when global flag set
   AI name (med): calls audio helper only when global flag set */

void Wrap_IfAudioEnabled(undefined4 param_1)

{
  if (DAT_01279030 != 0) {
    Audio_PostPlayEventName(param_1,0);
  }
  return;
}



// 00711bd0  Global_SetFlag6407

/* AI name (med): sets global byte flag to one */

void Global_SetFlag6407(void)

{
  DAT_011b6407 = 1;
  return;
}



// 00711be0  Global_GetFlagByte

/* AI guess (low): Getter_GlobalFlag - returns a single global byte value
   AI name (med): returns a single global byte value */

undefined1 Global_GetFlagByte(void)

{
  return DAT_0109ac39;
}



// 00711bf0  Stub_NoOp_711bf0

/* AI guess (low): Stub_NoOp_711bf0 - Empty body, returns immediately
   AI name (high): empty body */

void Stub_NoOp_711bf0(void)

{
  return;
}



// 00711c00  Wrap_ConditionalCancelBank

/* AI guess (low): Wrap_ConditionalForward_00711c00 - forwards to helper when flag clear and object
   set
   AI name (med): forwards to bank cancel when flag clear and object set */

void Wrap_ConditionalCancelBank(undefined4 param_1)

{
  if ((DAT_01942c0c == '\0') && (DAT_0194352c != 0)) {
    Sound_CancelBankCallbacks(param_1);
  }
  return;
}



// 00711c20  Gate_QueryIfReady

/* AI guess (low): Gate_QueryIfReady - returns FUN_00734c50 result when flags allow
   AI name (med): returns helper result when flags allow */

undefined1 Gate_QueryIfReady(void)

{
  undefined1 uVar1;
  
  if ((DAT_01942c0c == '\0') && (DAT_0194352c != 0)) {
    uVar1 = Obj_IsLastEntryCurrent();
    return uVar1;
  }
  return 0;
}



// 00711c40  AK::SoundEngine::CancelBankCallbackCookie_dup

void AK::SoundEngine::CancelBankCallbackCookie_dup(undefined4 param_1)

{
  Class_NotifyIfActiveTarget(param_1);
  return;
}



// 00711c80  Wrap_CallIfEnabled

/* AI guess (low): Wrap_CallIfEnabled - calls helper when global flag nonzero
   AI name (med): calls helper when global nonzero and check fails */

void Wrap_CallIfEnabled(undefined4 param_1)

{
  char cVar1;
  
  if (DAT_0194352c != 0) {
    cVar1 = Class_IsLastEqualsGlobal();
    if (cVar1 == '\0') {
      UI_OnSelectionChanged(param_1);
    }
  }
  return;
}



// 00711cb0  Net_ForwardIfConnected

/* AI name (med): forwards call when global connection flag set */

void Net_ForwardIfConnected(undefined4 param_1)

{
  char cVar1;
  
  if (DAT_0194352c != 0) {
    cVar1 = Class_IsLastEqualsGlobal();
    if (cVar1 != '\0') {
      UI_OnSelectionChanged(param_1);
    }
  }
  return;
}



// 00711ce0  Wrap_ForwardIfEnabled

/* AI guess (low): Wrap_ForwardIfEnabled - forwards call when global flag is set
   AI name (med): forwards call when global flag set */

void Wrap_ForwardIfEnabled(undefined4 param_1)

{
  if (DAT_0194352c != 0) {
    Class_SetDirtyAndNotify(param_1);
  }
  return;
}



// 00711d20  Wrap_CtorSize8

/* AI guess (low): Wrap_Ctor8_00711d20 - forwards to std ctor helper with size 8
   AI name (med): forwards to error constructor with size 8 */

void Wrap_CtorSize8(undefined4 param_1,undefined4 param_2)

{
  std::bad_alloc::ctor_dtor(8,param_1,param_2);
  return;
}



// 00711d40  Wrap_CtorErrorCode19

/* AI guess (low): Wrap_CtorErrorCode19 - constructs error object with code 0x19
   AI name (med): constructs error object with code 0x19 */

void Wrap_CtorErrorCode19(undefined4 param_1)

{
  std::bad_alloc::ctor_dtor(0x19,0,param_1);
  return;
}



// 00711da0  Alloc_CheckedCtorC

/* AI guess (low): Alloc_CheckedCtorC - Allocation with bad_alloc constructor check
   AI name (med): forwards to error constructor with code 3 */

void Alloc_CheckedCtorC(undefined4 param_1,undefined4 param_2)

{
  std::bad_alloc::ctor_dtor(3,param_1,param_2);
  return;
}



// 00711dc0  Audio_RenderAndShutdown

/* AI name (med): calls AK audio render then FUN_00631560 */

void Audio_RenderAndShutdown(void)

{
  undefined1 auStack_10 [4];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e4e358;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)auStack_10);
  uStack_4 = 0;
  AK::SoundEngine::RenderAudio_dup();
  uStack_4 = 0xffffffff;
  Network_CheckLockHoldTime();
  ExceptionList = local_c;
  return;
}



// 00711e10  Enum_ValidateIndex7

/* AI name (med): Maps values 0-6 to themselves, else -1 */

undefined4 Enum_ValidateIndex7(undefined4 param_1)

{
  switch(param_1) {
  case 0:
    return 0;
  case 1:
    return 1;
  case 2:
    return 2;
  case 3:
    return 3;
  case 4:
    return 4;
  case 5:
    return 5;
  case 6:
    return 6;
  default:
    return 0xffffffff;
  }
}



// 00711e70  Throw_BadAlloc

/* AI name (high): throws std::bad_alloc */

void Throw_BadAlloc(void)

{
  std::bad_alloc::ctor_dtor(0,0x37);
  return;
}



// 00711f00  w__vsnwprintf_s

void w__vsnwprintf_s(wchar_t *param_1,size_t param_2,wchar_t *param_3,char param_4)

{
  _vsnwprintf_s(param_1,0x104,param_2,param_3,&param_4);
  return;
}



// 00712140  Check_IsServiceAvailable

/* AI guess (low): Check_IsServiceAvailable - two lookups returning availability flag
   AI name (med): two lookups returning availability flag */

undefined4 Check_IsServiceAvailable(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = Query_ValidatedHandle(&param_1);
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = Map_CheckRangeNonEmpty(0x10);
  if ((iVar1 == 0) || (*(char *)(iVar1 + 0x2c) == '\0')) {
    return 0;
  }
  return 1;
}



// 00712180  Ctl_SetStateFlags

/* AI name (med): sets state byte, calls FUN_00672210 */

void Ctl_SetStateFlags(char param_1,char param_2)

{
  int in_ECX;
  
  if (param_1 == '\0') {
    std::bad_alloc::ctor_dtor(4);
    Cursor_SetVisibleState(0xffffffff);
    return;
  }
  if (*(char *)(in_ECX + 0x651) != param_1) {
    *(undefined1 *)(DAT_011b63d8 + 0xb5) = 0;
    *(undefined1 *)(in_ECX + 0x652) = 1;
    *(char *)(in_ECX + 0x651) = param_1;
  }
  if (param_2 == '\0') {
    Cursor_SetVisibleState(0xffffffff);
    return;
  }
  Cursor_SetVisibleState(1);
  return;
}



// 007121f0  Class_ResetFlagsAndWait

/* AI guess (low): Class_ResetFlagsAndWait - clears two flags, calls wait
   AI name (med): clears two flags, sets cursor visibility */

void Class_ResetFlagsAndWait(void)

{
  int iVar1;
  
  iVar1 = DAT_0127905c;
  if (DAT_0127905c != 0) {
    *(undefined1 *)(DAT_0127905c + 0x38c) = 0;
    *(undefined1 *)(iVar1 + 0x38d) = 0;
  }
  std::bad_alloc::ctor_dtor(4);
  Cursor_SetVisibleState(0xffffffff);
  return;
}



// 00712220  Game_FrameUpdate

/* AI guess (low): Game_FrameUpdate - per-frame update touching many game globals
   AI name (med): per-frame update touching many game globals */

void Game_FrameUpdate(void)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  int iVar6;
  HMODULE pHVar7;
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
  uint uVar19;
  int in_ECX;
  int iVar20;
  undefined4 *puVar21;
  bool bVar22;
  undefined4 uVar23;
  uint local_4;
  
  if ((DAT_01942c0c == '\0') &&
     (Obj_QueryInterfaceAddRef(*(undefined4 *)(DAT_011b63d8 + 0xc),&local_4), local_4 == 0)) {
    uVar19 = *(uint *)(DAT_0193de70 + 4);
    if (uVar19 == 0) {
      return;
    }
    iVar6 = *(int *)(DAT_01279898 + 0x28) * 0x50 + *(int *)(DAT_01279898 + 0x10);
    iVar20 = DAT_0193de70 + 0x34;
    uVar23 = DAT_0193da68;
    local_4 = uVar19;
    pHVar7 = GetModuleHandleA((LPCSTR)0x0);
    std::bad_alloc::ctor_dtor(pHVar7,uVar23,uVar19,iVar20,iVar6);
    DAT_0109ac44 = 0xffffffff;
    DAT_0109ac48 = 7;
  }
  Shutdown_ReleaseSubsystems();
  if (DAT_0194352c != 0) {
    List_RemoveMatchingEntries();
  }
  Global_ConditionalUpdate(1);
  iVar6 = DAT_01279fd8;
  if (*(char *)(in_ECX + 0x650) == '\0') {
    return;
  }
  if ((*(char *)(DAT_01279fd8 + 0x278) == '\0') && (*(char *)(in_ECX + 0x1a0) != '\0')) {
    DAT_011b63e8 = 1;
    if (*(char *)(in_ECX + 0x650) != '\0') {
      Obj_UpdateChildStateAndSync();
    }
    DAT_011b63e8 = 0;
  }
  *(undefined1 *)(in_ECX + 0x1a0) = *(undefined1 *)(iVar6 + 0x278);
  if (*(char *)(iVar6 + 0x278) == '\0') {
    if (((*(int *)(DAT_011b63d8 + 0x70) == 0) ||
        (*(int *)(*(int *)(DAT_011b63d8 + 0x70) + 0x54) != 0x3a)) &&
       (uVar19 = *(uint *)(iVar6 + 0x2d0), uVar19 < 4)) {
      local_4 = 1 << ((byte)uVar19 & 0x1f);
      if ((*(int *)(DAT_011b63d8 + 0x68) == DAT_011e1acc) && (*(int *)(DAT_011b63d8 + 100) == 0)) {
        Shell_LoadSceneWithTransition(uVar19,4,1);
        return;
      }
    }
    else {
      local_4 = 0xff;
    }
    iVar6 = 0;
    puVar21 = (undefined4 *)(in_ECX + 0x530);
  }
  else {
    local_4 = 0;
    iVar6 = 0;
    puVar21 = (undefined4 *)(in_ECX + 0x530);
  }
  do {
    if ((local_4 & 1 << ((byte)iVar6 & 0x1f)) != 0) {
      iVar20 = (**(code **)(*(int *)puVar21[-0x10] + 0xc))();
      if ((iVar20 == 2) || (iVar20 = (**(code **)(*(int *)*puVar21 + 0xc))(), iVar20 == 2)) {
LAB_007123e6:
        bVar2 = true;
      }
      else {
        iVar20 = (**(code **)(*(int *)puVar21[0x10] + 0xc))();
        bVar2 = false;
        if (iVar20 == 2) goto LAB_007123e6;
      }
      iVar20 = (**(code **)(*(int *)puVar21[-0xc] + 0xc))();
      if ((iVar20 == 2) || (iVar20 = (**(code **)(*(int *)puVar21[4] + 0xc))(), iVar20 == 2)) {
LAB_0071241d:
        bVar3 = true;
      }
      else {
        iVar20 = (**(code **)(*(int *)puVar21[0x14] + 0xc))();
        bVar3 = false;
        if (iVar20 == 2) goto LAB_0071241d;
      }
      iVar20 = (**(code **)(*(int *)puVar21[-8] + 0xc))();
      if ((iVar20 == 2) || (iVar20 = (**(code **)(*(int *)puVar21[8] + 0xc))(), iVar20 == 2)) {
LAB_00712454:
        bVar4 = true;
      }
      else {
        iVar20 = (**(code **)(*(int *)puVar21[0x18] + 0xc))();
        bVar4 = false;
        if (iVar20 == 2) goto LAB_00712454;
      }
      iVar20 = (**(code **)(*(int *)puVar21[-4] + 0xc))();
      if ((iVar20 == 2) || (iVar20 = (**(code **)(*(int *)puVar21[0xc] + 0xc))(), iVar20 == 2)) {
LAB_0071248b:
        bVar5 = true;
      }
      else {
        iVar20 = (**(code **)(*(int *)puVar21[0x1c] + 0xc))();
        bVar5 = false;
        if (iVar20 == 2) goto LAB_0071248b;
      }
      iVar20 = (**(code **)(*(int *)puVar21[0x20] + 0xc))();
      iVar8 = (**(code **)(*(int *)puVar21[0x24] + 0xc))();
      iVar9 = (**(code **)(*(int *)puVar21[0x28] + 0xc))();
      iVar10 = (**(code **)(*(int *)puVar21[0x2c] + 0xc))();
      iVar11 = (**(code **)(*(int *)puVar21[0x38] + 0xc))();
      iVar12 = (**(code **)(*(int *)puVar21[0x3c] + 0xc))();
      iVar13 = (**(code **)(*(int *)puVar21[0x40] + 0xc))();
      iVar14 = (**(code **)(*(int *)puVar21[0x44] + 0xc))();
      iVar15 = (**(code **)(*(int *)puVar21[0x34] + 0xc))();
      iVar16 = (**(code **)(*(int *)puVar21[0x30] + 0xc))();
      iVar17 = (**(code **)(*(int *)puVar21[0x34] + 0xc))();
      iVar18 = (**(code **)(*(int *)puVar21[0x30] + 0xc))();
      if ((((((*(char *)(DAT_011b63d8 + 0x5c) != '\0') || (iVar18 == 1)) || (iVar17 == 1)) ||
           ((iVar11 == 2 || (iVar12 == 2)))) || ((iVar13 == 2 || ((iVar14 == 2 || (iVar20 == 2))))))
         || ((iVar8 == 2 || ((iVar9 == 2 || (bVar1 = false, iVar10 == 2)))))) {
        bVar1 = true;
      }
      bVar22 = *(char *)(in_ECX + 0x1d8) == '\0';
      *(bool *)(DAT_011b63d8 + 0x5d) = bVar22;
      *(undefined1 *)(DAT_011b63d8 + 0x5c) = 0;
      if (bVar1) {
        if (*(char *)(in_ECX + 0x1d8) == '\0') {
          *(undefined4 *)(in_ECX + 0x1d4) = 0x41f00000;
        }
        else {
          uVar19 = Obj_GetChildField0C();
          if (DAT_01942e40 <= uVar19) {
            *(undefined1 *)(in_ECX + 0x1d9) = 1;
          }
        }
      }
      if (bVar22) {
        if (bVar2) {
          uVar23 = 0x5810;
LAB_00712651:
          Menu_HandleInputMessage(uVar23,1,iVar6);
        }
        else if (bVar3) {
          uVar23 = 0x5811;
          goto LAB_00712651;
        }
        if (bVar4) {
          uVar23 = 0x5812;
LAB_00712679:
          Menu_HandleInputMessage(uVar23,1,iVar6);
        }
        else if (bVar5) {
          uVar23 = 0x5813;
          goto LAB_00712679;
        }
        if (iVar20 == 2) {
          Menu_HandleInputMessage(0x5800,1,iVar6);
        }
        if (iVar8 == 2) {
          Menu_HandleInputMessage(0x5801,1,iVar6);
        }
        if (iVar9 == 2) {
          Menu_HandleInputMessage(0x5802,1,iVar6);
        }
        if (iVar10 == 2) {
          Menu_HandleInputMessage(0x5803,1,iVar6);
        }
        if (iVar11 == 2) {
          Menu_HandleInputMessage(0x5805,1,iVar6);
        }
        if (iVar12 == 2) {
          Menu_HandleInputMessage(0x5804,1,iVar6);
        }
        if (iVar16 == 2) {
          Menu_HandleInputMessage(0x5815,1,iVar6);
        }
        if (iVar18 == 1) {
          Menu_HandleInputMessage(0x5815,2,iVar6);
        }
        if (iVar15 == 2) {
          Menu_HandleInputMessage(0x5814,1,iVar6);
        }
        if (iVar17 == 1) {
          Menu_HandleInputMessage(0x5814,2,iVar6);
        }
        if (iVar13 == 2) {
          Menu_HandleInputMessage(0x5806,1,iVar6);
        }
        if (iVar14 == 2) {
          Menu_HandleInputMessage(0x5807,1,iVar6);
        }
      }
    }
    iVar6 = iVar6 + 1;
    puVar21 = puVar21 + 1;
    if (3 < iVar6) {
      return;
    }
  } while( true );
}



// 007127b0  Ui_ToggleFlagState

/* AI guess (low): Ui_ToggleFlagState - toggles state flags and runs enable helper
   AI name (med): toggles state flags and runs enable helper */

void Ui_ToggleFlagState(void)

{
  int *piVar1;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x652) == '\0') {
    if (*(char *)(in_ECX + 0x650) == '\x01') {
      *(undefined1 *)(in_ECX + 0x650) = 0;
      Global_ClearHandleValue();
      return;
    }
  }
  else {
    if (*(char *)(in_ECX + 0x1d8) == '\0') {
      Render_UpdateViewTransform();
      piVar1 = DAT_01279898;
      if (((*(undefined **)(in_ECX + 0xd4) == &DAT_01942de0) ||
          (*(undefined **)(in_ECX + 0xd4) == &DAT_01942da0)) &&
         (*(int *)(DAT_011b63d8 + 0x68) == DAT_011e2300)) {
        (**(code **)(*DAT_01279898 + 0x10))(0,1,1);
        (**(code **)(*piVar1 + 0x10))(0,0,1);
      }
    }
    if (*(char *)(in_ECX + 0x650) == '\0') {
      *(undefined1 *)(in_ECX + 0x650) = 1;
      Wrap_RegisterCallback0041f110();
      return;
    }
  }
  return;
}



// 00712860  Wrap_CtorCall6

/* AI guess (low): Wrap_CtorCall_712860 - calls one constructor helper with fixed args
   AI name (med): forwards to error constructor with code 6 */

void Wrap_CtorCall6(undefined4 param_1)

{
  std::bad_alloc::ctor_dtor(6,param_1,4);
  return;
}



// 00712880  Wrap_CtorCall7

/* AI guess (low): Wrap_StdCtor7 - Forwards to std ctor helper with argument 7
   AI name (med): forwards to error constructor with code 7 */

void Wrap_CtorCall7(undefined4 param_1)

{
  std::bad_alloc::ctor_dtor(7,param_1,4);
  return;
}



// 007128a0  Audio_QueueUserSoundEvent

/* AI guess (low): Audio_QueueUserSoundEvent - Looks up local user and queues sound event
   AI name (med): looks up local user, queues sound event */

void Audio_QueueUserSoundEvent(int param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  piVar1 = DAT_0127905c;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e4e388;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (DAT_0127905c != (int *)0x0) {
    iVar3 = (**(code **)(*DAT_0127905c + 0xd0))(DAT_01106d90 ^ (uint)(auStack_e + -0x12));
    if (1 < iVar3) {
      if ((&DAT_0153cdc0)[param_1] != 0) {
        iVar4 = __RTDynamicCast((&DAT_0153cdc0)[param_1],0,&Netlib::LocalUser::RTTI_Type_Descriptor,
                                &sr::SrLocalUser::RTTI_Type_Descriptor,0);
        iVar3 = -1;
        AK::SoundEngine::RenderAudio_dup();
        uStack_4 = 0;
        if (DAT_0193e588 == 7) {
          cVar2 = Wrap_Call_0065bc70(iVar4 + 8);
          if (cVar2 != '\0') {
            iVar3 = Net_CastUserToGameUser(iVar4 + 8);
            iVar3 = *(int *)(iVar3 + 0x18c);
          }
        }
        uStack_4 = 0xffffffff;
        Network_CheckLockHoldTime();
        if (iVar3 != -1) {
          iVar3 = iVar3 + 1;
          iVar4 = (**(code **)(*piVar1 + 0xd0))();
          if (iVar4 <= iVar3) {
            iVar3 = 0;
          }
          std::bad_alloc::ctor_dtor(1,iVar3,param_1);
        }
      }
    }
  }
  ExceptionList = local_c;
  return;
}



// 007129a0  Wrap_CallCtorDtorId2

/* AI guess (low): Wrap_CallCtorDtorId2 - forwards arguments to ctor/dtor helper
   AI name (med): forwards arguments to error constructor with id 2 */

void Wrap_CallCtorDtorId2(undefined4 param_1,undefined4 param_2)

{
  std::bad_alloc::ctor_dtor(2,param_1,param_2,4);
  return;
}



// 007129c0  Wrap_AllocSize10

/* AI guess (low): Wrap_AllocSize10 - allocation wrapper with fixed size
   AI name (med): error constructor wrapper with code 10 */

void Wrap_AllocSize10(undefined4 param_1,undefined4 param_2)

{
  std::bad_alloc::ctor_dtor(10,param_1,param_2,4);
  return;
}



// 007129e0  Wrap_CallWithCode9

/* AI guess (low): Wrap_CallWithCode9 - Forwards fixed code 9 to helper
   AI name (med): forwards fixed code 9 to error constructor */

void Wrap_CallWithCode9(undefined4 param_1,undefined4 param_2)

{
  std::bad_alloc::ctor_dtor(9,param_1,param_2,4);
  return;
}



// 00712a00  Wrap_ErrCode3

/* AI guess (low): Unk_AllocTrivial - Trivial allocation helper
   AI name (med): calls error constructor with fixed code 3 */

void Wrap_ErrCode3(void)

{
  std::bad_alloc::ctor_dtor(4,3,0,4);
  return;
}



// 00712a20  Wrap_ErrCode0xD

/* AI guess (low): Err_RaiseNetCode - Raises error with fixed code 0xD and arguments
   AI name (med): raises error with fixed code 0xD */

void Wrap_ErrCode0xD(void)

{
  std::bad_alloc::ctor_dtor(4,0xd,0,4);
  return;
}



// 00712a40  Wrap_ErrCode0xC

/* AI guess (low): Wrap_AllocArgs4 - forwards allocation with fixed args
   AI name (med): calls error constructor with fixed code 0xC */

void Wrap_ErrCode0xC(void)

{
  std::bad_alloc::ctor_dtor(4,0xc,0,4);
  return;
}



// 00712a60  Wrap_ErrCode1

/* AI guess (low): Unk_WrapCall4 - forwards to ctor_dtor helper with size 4
   AI name (med): forwards argument to error constructor with code 1 */

void Wrap_ErrCode1(undefined4 param_1)

{
  std::bad_alloc::ctor_dtor(4,1,param_1,4);
  return;
}



// 00712a80  Wrap_ErrCode4

/* AI guess (low): Unk_ThrowBadAlloc - calls bad_alloc constructor with fixed args
   AI name (med): calls error constructor with fixed code 4 */

void Wrap_ErrCode4(void)

{
  std::bad_alloc::ctor_dtor(4,4,0,4);
  return;
}



// 00712aa0  Wrap_ErrCode5

/* AI guess (low): Wrap_CallBadAlloc - Calls bad_alloc helper with constant arguments
   AI name (med): calls error constructor with fixed code 5 */

void Wrap_ErrCode5(void)

{
  std::bad_alloc::ctor_dtor(4,5,0,4);
  return;
}



// 00712ac0  Wrap_ErrCode0xB

/* AI guess (low): Wrap_AllocCtor_00712ac0 - single bad_alloc ctor call wrapper
   AI name (med): single error constructor call with code 0xB */

void Wrap_ErrCode0xB(void)

{
  std::bad_alloc::ctor_dtor(4,0xb,0,4);
  return;
}



// 00712ae0  Wrap_ErrCode7

/* AI guess (low): Wrap_ConstructBadAlloc - constructs bad_alloc with fixed arguments
   AI name (med): constructs error with fixed code 7 */

void Wrap_ErrCode7(void)

{
  std::bad_alloc::ctor_dtor(4,7,0,4);
  return;
}



// 00712b00  Wrap_ErrCode8

/* AI guess (low): Wrap_BadAllocCtor - calls allocator ctor with fixed args
   AI name (med): calls error constructor with fixed code 8 */

void Wrap_ErrCode8(void)

{
  std::bad_alloc::ctor_dtor(4,8,0,4);
  return;
}



// 00712b20  Wrap_ErrCode9Param

/* AI guess (low): Alloc_CheckedCtorD - Allocation with bad_alloc constructor check
   AI name (med): error constructor with code 9 and parameter */

void Wrap_ErrCode9Param(undefined1 param_1)

{
  std::bad_alloc::ctor_dtor(4,9,param_1,4);
  return;
}



// 00712b40  Wrap_ErrCode0xA

/* AI guess (low): Wrap_Unk00712b40 - calls bad_alloc ctor with constant arguments
   AI name (med): calls error constructor with fixed code 0xA */

void Wrap_ErrCode0xA(void)

{
  std::bad_alloc::ctor_dtor(4,10,0,4);
  return;
}



// 00712b60  Wrap_CleanupIfFlagErrCode2

/* AI guess (low): Wrap_CleanupIfFlag - Runs cleanup when flag set then helper call
   AI name (med): runs cleanup when flag set, then error code 2 */

void Wrap_CleanupIfFlagErrCode2(void)

{
  if (DAT_011019d8 != '\0') {
    Net_GameSearchStop();
  }
  std::bad_alloc::ctor_dtor(4,2,0,4);
  return;
}



// 00712b90  Wrap_ErrCode6Param

/* AI guess (low): Wrap_CallWithCode4 - Forwards fixed code 4 to helper
   AI name (med): forwards parameter with error code 6 */

void Wrap_ErrCode6Param(undefined4 param_1)

{
  std::bad_alloc::ctor_dtor(4,6,param_1,4);
  return;
}



// 00712ca0  Wrap_ErrSize28

/* AI guess (low): Wrap_AllocSize28 - allocation wrapper with fixed size
   AI name (med): error constructor wrapper with size 0x28 */

void Wrap_ErrSize28(void)

{
  std::bad_alloc::ctor_dtor(0x28,3,4);
  return;
}



// 00712cc0  Handle_ResolveAtOffset0B

/* AI name (med): Second handle table lookup at offset 0, returns object */

undefined4 Handle_ResolveAtOffset0B(void)

{
  uint *in_ECX;
  
  if ((&g_HandleTable_check)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&g_HandleTable)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 00712d50  Audio_PlayUiSoundForMessage

/* AI name (med): maps message 0x201/0x204/0x207 to UI sound id */

void Audio_PlayUiSoundForMessage(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_14 [4];
  undefined4 uStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e4e3b8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)auStack_14);
  uStack_4 = 0;
  if ((DAT_01279074 != 0) && (*(uint *)(DAT_01279fd8 + 0x2d0) < 4)) {
    uStack_10 = *(undefined4 *)(DAT_01279fd8 + 0x2d0);
    iVar1 = Class_GetSlotValue(&uStack_10);
    if (iVar1 != 0) {
      iVar1 = Handle_ResolveSlotE();
      if (iVar1 != 0) {
        iVar1 = Handle_ResolveAtOffset0B();
        if (iVar1 != 0) {
          if (param_1 == 0x201) {
            uVar2 = 0xb0;
          }
          else if (param_1 == 0x204) {
            uVar2 = 0xb2;
          }
          else {
            if (param_1 != 0x207) goto LAB_00712dfb;
            uVar2 = 0xb1;
          }
          Set_InsertIfMissing(uVar2);
        }
      }
    }
  }
LAB_00712dfb:
  uStack_4 = 0xffffffff;
  Network_CheckLockHoldTime();
  ExceptionList = local_c;
  return;
}



// 00712e20  Map_EventCodeToSoundId

/* AI name (med): maps 0x58xx message codes to sound event ids */

void Map_EventCodeToSoundId(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_14 [4];
  undefined4 uStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e4e3e8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)auStack_14);
  uStack_4 = 0;
  if ((DAT_01279074 != 0) && (*(uint *)(DAT_01279fd8 + 0x2d0) < 4)) {
    uStack_10 = *(undefined4 *)(DAT_01279fd8 + 0x2d0);
    iVar1 = Class_GetSlotValue(&uStack_10);
    if ((iVar1 != 0) &&
       ((iVar1 = Handle_ResolveSlotE(), iVar1 != 0 &&
        (iVar1 = Handle_ResolveAtOffset0B(), iVar1 != 0)))) {
      switch(param_1) {
      case 0x5800:
        uVar2 = 0xc;
        break;
      case 0x5801:
        uVar2 = 0xd;
        break;
      case 0x5802:
        uVar2 = 0xe;
        break;
      case 0x5803:
        uVar2 = 0xf;
        break;
      case 0x5804:
        uVar2 = 0x10;
        break;
      case 0x5805:
        uVar2 = 0x11;
        break;
      case 0x5806:
        uVar2 = 8;
        break;
      case 0x5807:
        uVar2 = 10;
        break;
      default:
        goto switchD_00712eb3_caseD_5808;
      case 0x5810:
        uVar2 = 0x17;
        break;
      case 0x5811:
        uVar2 = 0x16;
        break;
      case 0x5812:
        uVar2 = 0x19;
        break;
      case 0x5813:
        uVar2 = 0x18;
        break;
      case 0x5814:
        uVar2 = 0x12;
        break;
      case 0x5815:
        uVar2 = 0x13;
        break;
      case 0x5816:
        uVar2 = 0x14;
        break;
      case 0x5817:
        uVar2 = 0x15;
      }
      Set_InsertIfMissing(uVar2);
    }
  }
switchD_00712eb3_caseD_5808:
  uStack_4 = 0xffffffff;
  Network_CheckLockHoldTime();
  ExceptionList = local_c;
  return;
}



// 00712f80  Format_LookSensitivityEntries

/* AI name (high): format string look and sensitivity per entry */

void Format_LookSensitivityEntries(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  wchar_t *pwVar3;
  uint uVar4;
  LONG LVar5;
  int iVar6;
  undefined4 local_20;
  int local_1c;
  wchar_t *local_18;
  int local_14;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  piVar2 = param_2;
  puStack_8 = &LAB_00e4e430;
  local_c = ExceptionList;
  uVar4 = DAT_01106d90 ^ (int)register0x00000010 - 0x30U;
  ExceptionList = &local_c;
  *param_2 = 0;
  local_14 = DAT_01953ddc;
  if (DAT_01953ddc != 0) {
    local_10 = *(int *)(DAT_01953ddc + 0x10);
    iVar6 = 0;
    if (0 < local_10) {
      do {
        iVar1 = *(int *)(*(int *)(local_14 + 0xc) + iVar6 * 4);
        local_1c = 0;
        local_4 = 0;
        IntToWString(&local_1c,*(undefined4 *)(iVar1 + 0x18),uVar4);
        local_20 = 0;
        local_4._0_1_ = 1;
        IntToWString(&local_20,*(undefined4 *)(iVar1 + 0x3c));
        param_2 = (int *)0x0;
        local_4._0_1_ = 2;
        IntToWString(&param_2,*(undefined4 *)(iVar1 + 0x44));
        local_18 = (wchar_t *)0x0;
        local_4 = CONCAT31(local_4._1_3_,3);
        FormatWideStringAlloc
                  (&local_18,L"%s (look=%s)(sensitivity=%s)",*(undefined4 *)(iVar1 + 0x14),local_1c,
                   local_20,param_2);
        pwVar3 = local_18;
        iVar1 = *piVar2;
        *piVar2 = iVar1 + 1;
        wcscpy_s((wchar_t *)(iVar1 * 0x418 + param_1),0x104,local_18);
        if (pwVar3 != (wchar_t *)0x0) {
          local_18 = pwVar3 + -2;
          LVar5 = InterlockedDecrement((LONG *)local_18);
          if (LVar5 == 0) {
            Mem_FreeOrRelease(local_18,DAT_011e86d8);
          }
        }
        if ((param_2 != (int *)0x0) && (LVar5 = InterlockedDecrement(param_2 + -1), LVar5 == 0)) {
          Mem_FreeOrRelease(param_2 + -1,DAT_011e86d8);
        }
        if ((local_20 != 0) && (LVar5 = InterlockedDecrement((LONG *)(local_20 + -4)), LVar5 == 0))
        {
          Mem_FreeOrRelease(local_20 + -4,DAT_011e86d8);
        }
        local_4 = 0xffffffff;
        if ((local_1c != 0) && (LVar5 = InterlockedDecrement((LONG *)(local_1c + -4)), LVar5 == 0))
        {
          Mem_FreeOrRelease(local_1c + -4,DAT_011e86d8);
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < local_10);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00713150  Loader_ProcessPackageList

/* AI guess (low): Loader_ProcessPackageList - Loads package list, updates counters (truncated)
   AI name (med): loads package list, updates counters; truncated */

void Loader_ProcessPackageList(undefined4 *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  LONG LVar5;
  undefined4 uVar6;
  int iVar7;
  byte bVar8;
  wchar_t *_Src;
  undefined4 uStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  wchar_t *pwStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e4e468;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  DAT_011dcdcc = 0;
  iVar4 = (**(code **)(*param_2 + 0x90))(DAT_01106d90 ^ (int)register0x00000010 - 0x50U);
  if (iVar4 != 0) {
    DAT_011c30e4 = 0;
    iVar4 = Singleton_GetLazy();
    String_AssignCStr(*(undefined4 *)(iVar4 + 4));
    uStack_4 = 0;
    String_AssignFromUtf8(&param_2,&iStack_38);
    uStack_4 = CONCAT31(uStack_4._1_3_,2);
    if ((iStack_38 != 0) && (LVar5 = InterlockedDecrement((LONG *)(iStack_38 + -4)), LVar5 == 0)) {
      Mem_FreeOrRelease(iStack_38 + -4,DAT_011e86d8);
    }
    iVar4 = DAT_01279fd8;
    if (*(uint *)(DAT_01279fd8 + 0x2d0) < 4) {
      iVar7 = *(int *)(DAT_01279fd8 + 0x2d0);
LAB_00713250:
      std::bad_alloc::ctor_dtor(iVar7 * 0x40 + 0x178 + iVar4);
    }
    else {
      uStack_40 = 0;
      do {
        cVar3 = Query_SlotActive(&uStack_40);
        if (cVar3 != '\0') {
          iVar7 = uStack_40;
          goto LAB_00713250;
        }
        uStack_40 = uStack_40 + 1;
      } while (uStack_40 < 4);
    }
    iStack_3c = 0;
    uStack_4 = CONCAT31(uStack_4._1_3_,3);
    uVar6 = Obf_DecodeFieldValue();
    std::bad_alloc::ctor_dtor(uVar6);
    SharedStr_Assign(param_2);
    iVar7 = 0;
    for (iVar4 = *(int *)*param_1; iVar4 != 0; iVar4 = *(int *)(iVar4 + 4)) {
      iVar7 = iVar7 + 1;
    }
    uStack_40 = param_1[1];
    iVar7 = iVar7 + -1;
    if (uStack_40 != 0) {
      iStack_18 = iVar7 * 0x208;
      iStack_1c = iVar7 * 0x418;
      iStack_20 = iVar7 * 10;
      iStack_2c = iVar7 * 4;
      iStack_24 = 0;
      iStack_30 = 0;
      iStack_34 = 0;
      iStack_38 = 0;
      do {
        bVar8 = 1;
        iVar4 = 0;
        do {
          if (*(char *)(uStack_40 + 0x1e4 + iVar4) == '\0') {
            bVar8 = 0;
          }
          iVar4 = iVar4 + 1;
        } while (iVar4 < 4);
        if (bVar8 == 0) {
          iVar4 = iStack_2c;
          iVar7 = iStack_1c;
          iStack_2c = iStack_2c + -4;
          iVar1 = iStack_20 + -10;
          iStack_1c = iStack_1c + -0x418;
          iVar2 = iStack_18 + -0x208;
          iStack_14 = iStack_20;
          iStack_10 = iStack_18;
        }
        else {
          iStack_10 = iStack_24;
          iStack_24 = iStack_24 + 0x208;
          iStack_14 = iStack_34;
          iVar4 = iStack_38;
          iVar7 = iStack_30;
          iStack_38 = iStack_38 + 4;
          iStack_34 = iStack_34 + 10;
          iStack_30 = iStack_30 + 0x418;
          iVar1 = iStack_20;
          iVar2 = iStack_18;
        }
        iStack_18 = iVar2;
        iStack_20 = iVar1;
        _Src = (wchar_t *)(uStack_40 + 0x180);
        WString_Assign(_Src);
        *(uint *)((int)&DAT_011b6848 + iVar7) = (uint)bVar8;
        *(uint *)((int)&DAT_011dcd04 + iVar4) = (-(uint)(bVar8 != 0) & 0xfffffffd) + 3;
        *(undefined8 *)(&DAT_011c30e8 + iStack_14) = *(undefined8 *)(uStack_40 + 0x164);
        *(undefined2 *)((int)&DAT_011c30f0 + iStack_14) = *(undefined2 *)(uStack_40 + 0x16c);
        wcscpy_s((wchar_t *)((int)&DAT_011b6434 + iVar7),0x104,pwStack_28);
        wcscpy_s((wchar_t *)((int)&DAT_011c32dc + iStack_10),0x104,_Src);
        DAT_011dcdcc = DAT_011dcdcc + 1;
        if (param_1[1] != 0) {
          param_1[1] = *(undefined4 *)(param_1[1] + 4);
        }
        if ((pwStack_28 != (wchar_t *)0x0) &&
           (LVar5 = InterlockedDecrement((LONG *)(pwStack_28 + -2)), LVar5 == 0)) {
          Mem_FreeOrRelease(pwStack_28 + -2,DAT_011e86d8);
        }
        uStack_40 = param_1[1];
      } while (uStack_40 != 0);
    }
    if ((iStack_3c != 0) && (LVar5 = InterlockedDecrement((LONG *)(iStack_3c + -4)), LVar5 == 0)) {
      Mem_FreeOrRelease(iStack_3c + -4,DAT_011e86d8);
    }
    if ((param_2 != (int *)0x0) && (LVar5 = InterlockedDecrement(param_2 + -1), LVar5 == 0)) {
      Mem_FreeOrRelease(param_2 + -1,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 007134c0  Stats_ResetAndRebuild

/* AI guess (low): Stats_ResetAndRebuild - resets tables and processes state
   AI name (med): resets tables and processes state */

void Stats_ResetAndRebuild(char param_1,char param_2)

{
  ushort uVar1;
  undefined4 *puVar2;
  int iVar3;
  ushort *puVar4;
  int iVar5;
  wchar_t *pwVar6;
  int iVar7;
  undefined2 *puVar8;
  ushort *puVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  char *pcVar12;
  int *piVar13;
  code *pcVar14;
  int iVar15;
  ushort *puVar16;
  undefined *puVar17;
  bool bVar18;
  char cVar19;
  int *local_2c;
  undefined4 *puStack_28;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  int iStack_14;
  undefined8 uStack_10;
  undefined2 uStack_8;
  uint local_4;
  
  piVar13 = DAT_01277b7c;
  local_4 = DAT_01106d90 ^ (uint)&local_2c;
  local_2c = DAT_01277b7c;
  uStack_1c = (**(code **)(*DAT_01277b7c + 0x90))();
  if (DAT_011dcdcc == 0) {
    *(undefined1 *)(piVar13 + 0x72) = 1;
  }
  if (DAT_011dcdcc < 0x32) {
    puVar2 = &DAT_011dc9e4 + DAT_011dcdcc;
    puVar8 = (undefined2 *)(&DAT_011cfdfc + DAT_011dcdcc * 0x208);
    puVar10 = &DAT_011b6848 + DAT_011dcdcc * 0x106;
    do {
      *puVar10 = 0;
      puVar2[200] = 3;
      *puVar2 = 0;
      puVar2[0x96] = 0;
      puVar8[-13000] = 0;
      *puVar8 = 0;
      puVar2[-0x1996] = 0;
      puVar8[0x332c] = 0;
      puVar2[0x32] = 0;
      puVar2[100] = 0;
      puVar2 = puVar2 + 1;
      puVar10 = puVar10 + 0x106;
      puVar8 = puVar8 + 0x104;
    } while ((int)puVar2 < 0x11dcaac);
  }
  DAT_011c30e4 = 1;
  bVar18 = true;
  if (*(int *)(DAT_0153cb1c + 0x14) == 9) {
    if (2 < *(uint *)(DAT_0153cb1c + 0xc)) goto LAB_007135c2;
  }
  else {
    bVar18 = false;
  }
  if (((*(int *)(DAT_0153cb1c + 0xc) != 2) && (bVar18)) &&
     (*(undefined4 **)(DAT_01279fd8 + 0x2d0) < (undefined4 *)0x4)) {
    puStack_28 = *(undefined4 **)(DAT_01279fd8 + 0x2d0);
    Obj_IsStateTwoForIndex(&puStack_28);
  }
LAB_007135c2:
  if ((char)piVar13[0x72] != '\0') {
    DAT_011dcdcc = 0;
  }
  if (param_1 != '\0') {
    if (param_2 == '\0') {
      if (DAT_011019d9 != '\0') {
        puStack_28 = *(undefined4 **)(DAT_011019dc + 0xc);
        puStack_18 = (undefined4 *)(DAT_011019dc + 0x14);
        if (puStack_28 != puStack_18) {
          do {
            iVar3 = __RTDynamicCast(*puStack_28,0,&Netlib::LiveAdvertisedGame::RTTI_Type_Descriptor,
                                    &sr::SrLiveAdvertisedGame::RTTI_Type_Descriptor,0);
            uStack_10 = *(undefined8 *)(iVar3 + 0x1f0);
            uStack_8 = *(undefined2 *)(iVar3 + 0x1f8);
            uStack_20 = 0;
            iVar15 = DAT_011dcdcc;
            if ((char)piVar13[0x72] == '\0') {
              iVar15 = 0;
              if (0 < DAT_011dcdcc) {
                puVar16 = &DAT_011b6434;
                pcVar12 = &DAT_011c30e8;
                do {
                  if (*pcVar12 == '\0') {
                    iVar5 = Mem_CompareBytesN_00636b90(pcVar12 + 2,(int)&uStack_10 + 2,8);
                    cVar19 = iVar5 == 0;
                  }
                  else {
                    cVar19 = (char)uStack_10;
                  }
                  piVar13 = local_2c;
                  if (cVar19 != '\0') {
                    puVar9 = (ushort *)(iVar3 + 0x20c);
                    puVar4 = puVar16;
                    do {
                      uVar1 = *puVar4;
                      bVar18 = uVar1 < *puVar9;
                      if (uVar1 != *puVar9) {
LAB_007136d8:
                        iVar5 = (1 - (uint)bVar18) - (uint)(bVar18 != 0);
                        goto LAB_007136dd;
                      }
                      if (uVar1 == 0) break;
                      uVar1 = puVar4[1];
                      bVar18 = uVar1 < puVar9[1];
                      if (uVar1 != puVar9[1]) goto LAB_007136d8;
                      puVar4 = puVar4 + 2;
                      puVar9 = puVar9 + 2;
                    } while (uVar1 != 0);
                    iVar5 = 0;
LAB_007136dd:
                    if (iVar5 == 0) goto LAB_00713704;
                  }
                  iVar15 = iVar15 + 1;
                  pcVar12 = pcVar12 + 10;
                  puVar16 = puVar16 + 0x20c;
                } while (iVar15 < DAT_011dcdcc);
              }
            }
            else {
LAB_00713704:
              if (((-1 < iVar15) && (*(char *)(iVar3 + 0x254) != '\0')) &&
                 ((*(char *)(iVar3 + 0xda) != '\0' && (*(char *)(iVar3 + 0xd8) != '\0')))) {
                bVar18 = DAT_01953f7c == '\0';
                iStack_24 = *(int *)(iVar3 + 0x294);
                iStack_14 = *(int *)(iVar3 + 0x290);
                (&DAT_011dcaac)[iVar15] = *(undefined4 *)(iVar3 + 0x2a8);
                (&DAT_011dcb74)[iVar15] = *(undefined4 *)(iVar3 + 0x2a4);
                pcVar14 = wcscpy_s_exref;
                if (bVar18) {
                  (&DAT_011d638c)[iVar15] = *(undefined4 *)(iVar3 + 0x278);
                  iVar5 = Vec_GetEntryField18(iVar3 + 0x278);
                  pcVar14 = wcscpy_s_exref;
                  if (iVar5 == 0) {
                    wcscpy_s((wchar_t *)(&DAT_011cfdfc + iVar15 * 0x208),0x104,L"Cannot Find Map");
                    pwVar6 = L"Cannot Find Gametype";
                    goto LAB_0071389c;
                  }
                  iVar5 = Obf_DecodeFieldValue();
                  if (iVar5 == 0) {
                    pwVar6 = L"No gametype name set";
                  }
                  else {
                    pwVar6 = (wchar_t *)Obf_DecodeFieldValue();
                  }
                  iVar5 = iVar15 * 0x208;
                  puVar17 = &DAT_011b6430 + iVar5;
                  wcscpy_s((wchar_t *)(&DAT_011c986c + iVar5),0x104,pwVar6);
                  iVar7 = Obf_DecodeFieldValue();
                  if (iVar7 == 0) {
                    wcscpy_s((wchar_t *)(&DAT_011cfdfc + iVar5),0x104,L"No map name set");
                  }
                  else {
                    pwVar6 = (wchar_t *)Obf_DecodeFieldValue();
                    wcscpy_s((wchar_t *)(&DAT_011cfdfc + iVar5),0x104,pwVar6);
                  }
                }
                else {
                  (&DAT_011d638c)[iVar15] = 0;
                  wcscpy_s((wchar_t *)(&DAT_011cfdfc + iVar15 * 0x208),0x104,L"DebugMaps");
                  pwVar6 = L"DebugMaps";
LAB_0071389c:
                  puVar17 = &DAT_011b6430 + iVar15 * 0x208;
                  (*pcVar14)(&DAT_011c986c + iVar15 * 0x208,0x104,pwVar6);
                }
                (&DAT_011dc9e4)[iVar15] = iStack_24;
                (&DAT_011dcc3c)[iVar15] = iStack_14;
                if (iStack_24 < iStack_14) {
                  uVar11 = uStack_20;
                }
                else {
                  uVar11 = 1;
                }
                (&DAT_011b6848)[iVar15 * 0x106] =
                     (uint)(iStack_24 < iStack_14 && *(char *)(iVar3 + 0xda) == '\x02');
                (&DAT_011dcd04)[iVar15] = uVar11;
                *(undefined8 *)(&DAT_011c30e8 + iVar15 * 10) = uStack_10;
                (&DAT_011c30f0)[iVar15 * 5] = uStack_8;
                w__vsnwprintf_s(&DAT_011b6434 + iVar15 * 0x20c,0x104,&DAT_00f10e58,iVar3 + 0x20c);
                w__vsnwprintf_s(puVar17 + 0x20024,0x104,&DAT_00f1614c,*(undefined4 *)(iVar3 + 0xd4))
                ;
                piVar13 = local_2c;
                if ((char)local_2c[0x72] != '\0') {
                  w__vsnwprintf_s(puVar17 + 0xceac,0x104,&DAT_00f10e58,iVar3 + 0x20c);
                  *(undefined2 *)(puVar17 + 0xceac) = 0;
                  DAT_011dcdcc = DAT_011dcdcc + 1;
                  piVar13 = local_2c;
                }
              }
            }
            puStack_28 = (undefined4 *)puStack_28[1];
          } while (puStack_28 != puStack_18);
        }
      }
    }
    else {
      Obj_CallVtbl8IfIdle();
    }
  }
  *(undefined1 *)(piVar13 + 0x72) = 0;
  __security_check_cookie(local_4 ^ (uint)&local_2c);
  return;
}



// 007139c0  UI_BuildNameEntries

/* WARNING: Removing unreachable block (ram,0x00713b94) */
/* WARNING: Removing unreachable block (ram,0x00713ba2) */
/* AI guess (low): UI_BuildNameEntries - fills name table with wide strings for player list
   AI name (med): fills name table with wide strings for player list */

void UI_BuildNameEntries(void)

{
  int *piVar1;
  char cVar2;
  wchar_t *pwVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined1 auStack_16 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  piVar1 = DAT_01277b7c;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e4e498;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  (**(code **)(*DAT_01277b7c + 0x90))(DAT_01106d90 ^ (uint)(auStack_16 + -0x12));
  iVar4 = piVar1[0x73];
  DAT_011b63e0 = 0;
  if (DAT_0193e588 == 7) {
    cVar2 = Obj_GetFlagAF8();
    if (cVar2 != '\0') {
      iVar7 = DAT_011b63e0 * 0x418;
      (&DAT_011b5af0)[DAT_011b63e0] = 8;
      DAT_011b63e0 = DAT_011b63e0 + 1;
      pwVar3 = (wchar_t *)Obf_DecodeFieldValue();
      wcscpy_s((wchar_t *)(&DAT_011a8e40 + iVar7),0x104,pwVar3);
      iVar7 = DAT_011b63e0 * 0x418;
      (&DAT_011b5af0)[DAT_011b63e0] = 7;
      DAT_011b63e0 = DAT_011b63e0 + 1;
      pwVar3 = (wchar_t *)Obf_DecodeFieldValue();
      wcscpy_s((wchar_t *)(&DAT_011a8e40 + iVar7),0x104,pwVar3);
    }
    if ((((DAT_0193e588 == 7) && (cVar2 = Obj_GetFlagAF8(), cVar2 != '\0')) &&
        (uStack_4 = 0, DAT_0127905c != (int *)0x0)) && (iVar4 != 1)) {
      iVar4 = (**(code **)(*DAT_0127905c + 0xd0))();
      iVar7 = 0;
      if (0 < iVar4) {
        do {
          HandleTable_ResolveIndexed(iVar7);
          uVar5 = Obf_DecodeFieldValue();
          std::bad_alloc::ctor_dtor(uVar5);
          SharedStr_Assign(&DAT_00f42114);
          uVar5 = Obf_DecodeFieldValue();
          SharedStr_Assign(uVar5);
          iVar6 = DAT_011b63e0 * 0x418;
          (&DAT_011b5af0)[DAT_011b63e0] = iVar7 + 0x15;
          DAT_011b63e0 = DAT_011b63e0 + 1;
          wcscpy_s((wchar_t *)(&DAT_011a8e40 + iVar6),0x104,(wchar_t *)0x0);
          iVar7 = iVar7 + 1;
        } while (iVar7 < iVar4);
      }
    }
  }
  ExceptionList = local_c;
  return;
}



// 00713bd0  State_TransitionCheck

/* AI guess (low): Unk_StateTransition_00713bd0 - Vtable state check then sets state fields
   AI name (med): vtable state check then sets state fields */

undefined4 State_TransitionCheck(uint param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  
  piVar1 = DAT_01277b7c;
  if ((((*(char *)((int)DAT_01277b7c + 0x1c6) == '\0') && ((char)param_1 == '\0')) ||
      (cVar2 = Key_CompareNotEqual(&DAT_01942da0), cVar2 != '\0')) ||
     (iVar3 = (**(code **)(*piVar1 + 0x90))(), iVar3 == 0)) {
    return 0;
  }
  *(undefined1 *)((int)piVar1 + 0x1c6) = 0;
  *(char *)(piVar1 + 0x72) = (char)param_1;
  if (DAT_0193e588 != 0) {
    return 0;
  }
  if (piVar1[0x73] != 1) {
    if (piVar1[0x73] != 0) {
      return 1;
    }
    cVar2 = Class_HasEntriesBool();
    if (cVar2 == '\0') {
      return 1;
    }
    Wrap_CSCallWithLock(Loader_ProcessPackageList,piVar1);
    return 1;
  }
  if (DAT_01101628 != '\0') {
    Stats_ResetAndRebuild(0,0);
  }
  if ((s___AVSrLiveAdvertisedGame_sr___01101238[0x1e] == '\0') || (DAT_011019d9 == '\0')) {
    if ((DAT_011019d8 != '\0') &&
       (s___AVSrLiveAdvertisedGame_sr___01101238[0x1e] = '\x01', DAT_011019d9 == '\0'))
    goto LAB_00713c90;
  }
  else {
    *(undefined1 *)(piVar1 + 0x72) = 1;
    param_1 = param_1 & 0xffffff00;
  }
  s___AVSrLiveAdvertisedGame_sr___01101238[0x1e] = '\0';
LAB_00713c90:
  if (DAT_011019d8 == '\0') {
    return 1;
  }
  Stats_ResetAndRebuild(1,param_1);
  return 1;
}



// 00713d10  Class_DispatchIfReady

/* AI guess (low): Class_DispatchIfReady - lookup then vtable dispatch when ready
   AI name (med): lookup then vtable dispatch when ready */

void Class_DispatchIfReady(undefined4 param_1)

{
  undefined4 uVar1;
  char cVar2;
  int *piVar3;
  
  uVar1 = param_1;
  piVar3 = (int *)Class_GetSlotValue(&param_1);
  if (piVar3 == (int *)0x0) {
    return;
  }
  Handle_ResolveSlotE();
  cVar2 = (**(code **)(*piVar3 + 0x168))(0);
  if (cVar2 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x00713d59. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar3 + 0xe8))();
    return;
  }
  if (DAT_0194352c != 0) {
    cVar2 = Class_IsLastEqualsGlobal();
    if (cVar2 != '\0') {
      UI_OnSelectionChanged(uVar1);
    }
  }
                    /* WARNING: Could not recover jumptable at 0x00713d86. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar3 + 0xe4))();
  return;
}



// 00713d90  Thunk_00712180

/* AI name (med): Forwards two arguments to 00712180 */

void Thunk_00712180(undefined4 param_1,undefined4 param_2)

{
  Ctl_SetStateFlags(param_1,param_2);
  return;
}



// 00713db0  PCNetwork::RaceIdentifier::ctor_dtor

void __thiscall PCNetwork::RaceIdentifier::ctor_dtor(void)

{
  KeyPair *pKVar1;
  int iVar2;
  undefined **ppuStack_48;
  undefined1 uStack_44;
  undefined4 uStack_4;
  
  pKVar1 = DAT_01277b7c;
  iVar2 = (**(code **)(*(int *)DAT_01277b7c + 0x90))();
  if (DAT_011b63ea == '\0') {
    Wrap_Fwd_00745e50(&DAT_0109ac98);
    Wrap_Fwd_00744790(0,&DAT_0109ac98);
  }
  else {
    Obj_DispatchByFlag(&DAT_0109ac98);
    Class_ForwardToSubobject(0,&DAT_0109ac98);
  }
  uStack_4 = *(undefined4 *)(iVar2 + 0x394);
  uStack_44 = 0;
  ppuStack_48 = vftable;
  LocalUsers_SetField0xCC4(&ppuStack_48,0);
  Netlib::KeyPair::ctor_dtor(pKVar1,1,0,0,1,0,0);
  return;
}



// 00713e40  PCNetwork::RaceIdentifier::ctor_dtor

void __thiscall
PCNetwork::RaceIdentifier::ctor_dtor
          (undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
          undefined4 param_6)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  KeyPair *pKVar6;
  uint uStack_50;
  KeyPair *local_4c;
  undefined **ppuStack_48;
  undefined1 uStack_44;
  undefined4 uStack_4;
  
  pKVar6 = DAT_01277b7c;
  local_4c = DAT_01277b7c;
  iVar2 = (**(code **)(*(int *)DAT_01277b7c + 0x90))();
  iVar1 = DAT_01279fd8;
  if (iVar2 != 0) {
    if (param_2 == 1) {
      if (*(uint *)(DAT_01279fd8 + 0x20) < 4) {
        uVar4 = 1;
      }
      else {
        uVar4 = *(uint *)(DAT_01279fd8 + 0xc);
      }
      if (*(uint *)(DAT_01279fd8 + 0x2d0) < 4) {
        uStack_50 = *(uint *)(DAT_01279fd8 + 0x2d0);
        uVar3 = Obj_IsStateTwoForIndex(&uStack_50);
        uVar3 = uVar3 & 0xff;
      }
      else {
        uVar3 = *(uint *)(DAT_01279fd8 + 0x10);
      }
      if (uVar4 != uVar3) {
LAB_00713ed3:
        w_Ordinal_5215(4,1);
        return;
      }
      uVar4 = *(uint *)(iVar1 + 0x2d0);
      if (uVar4 < 4) {
        uStack_50 = uVar4;
        uVar4 = Obj_IsStateTwoForIndex(&uStack_50);
        uVar4 = uVar4 & 0xff;
      }
      else {
        uVar4 = *(uint *)(iVar1 + 0x10);
      }
      if (uVar4 == 0) goto LAB_00713ed3;
      pKVar6 = local_4c;
    }
    else if (((param_2 == 0) && (3 < *(uint *)(DAT_01279fd8 + 0x20))) &&
            (*(int *)(DAT_01279fd8 + 0xc) == 0)) {
      w_Ordinal_5215(4,0);
      return;
    }
    Wrap_Fwd_00745e50(&DAT_0109ac98);
    Wrap_Fwd_00744790(0,&DAT_0109ac98);
    if ((0 < DAT_010c76b0) && ((char)param_3 != '\0')) {
      uStack_4 = *(undefined4 *)(iVar2 + 0x394);
      uStack_44 = 0;
      ppuStack_48 = vftable;
      LocalUsers_SetField0xCC4(&ppuStack_48,0);
    }
    local_4c = (KeyPair *)CONCAT31(local_4c._1_3_,param_2 == 1);
    if ((param_2 == 1) || ((char)param_6 != '\0')) {
      uVar5 = 0;
    }
    else {
      uVar5 = 1;
    }
    Netlib::KeyPair::ctor_dtor(pKVar6,param_3,uVar5,local_4c,param_6,param_4,param_5);
  }
  return;
}



// 00713fa0  Init_ConfigureSession

/* AI guess (low): Init_ConfigureSession - Calls setup helper and sets session ready flags
   AI name (med): calls setup helper and sets session ready flags */

undefined4
Init_ConfigureSession
          (undefined4 param_1,char param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  char cVar2;
  
  if (param_2 != '\0') {
    std::bad_alloc::ctor_dtor(4);
    Cursor_SetVisibleState(0xffffffff);
  }
  iVar1 = DAT_01277b7c;
  cVar2 = Video_OpenBinkMovie_007323b0(param_1,param_3,param_5);
  if (cVar2 == '\0') {
    return 0;
  }
  DAT_01942e40 = param_4;
  if (DAT_01279030 != 0) {
    Audio_PauseAllSounds();
  }
  *(undefined1 *)(iVar1 + 0x1d8) = 1;
  *(undefined1 *)(iVar1 + 0x1d9) = 0;
  return 1;
}



// 00714010  Credits_PlayMovie

/* AI name (high): opens credits.bik and plays it */

void Credits_PlayMovie(undefined4 param_1)

{
  uint uVar1;
  LONG LVar2;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4e4c8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)&local_10;
  ExceptionList = &local_c;
  String_AssignCStr("credits.bik");
  local_4 = 0;
  Init_ConfigureSession(&local_10,param_1,1,0x2d,0,uVar1);
  if (local_10 != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_10 + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_10 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 007140a0  Video_OpenLogoBik

/* AI name (med): Opens logo_pc.bik movie via helper */

void Video_OpenLogoBik(undefined4 param_1)

{
  uint uVar1;
  LONG LVar2;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4e4f8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)&local_10;
  ExceptionList = &local_c;
  String_AssignCStr("logo_pc.bik");
  local_4 = 0;
  Init_ConfigureSession(&local_10,param_1,1,600,0,uVar1);
  if (local_10 != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_10 + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_10 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00714130  Notices_PlayStartupBik

/* AI name (high): tries notice bik movie files in order */

undefined1 Notices_PlayStartupBik(void)

{
  undefined1 uVar1;
  LONG LVar2;
  int local_3c;
  char *local_38 [11];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4e528;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_38[0] = "notices_us.bik";
  local_38[1] = (char *)0x0;
  local_38[2] = "notices_fr.bik";
  local_38[3] = (char *)0x0;
  local_38[4] = (char *)0x0;
  local_38[5] = (char *)0x0;
  local_38[6] = (char *)0x0;
  local_38[7] = (char *)0x0;
  local_38[8] = (char *)0x0;
  local_38[9] = (char *)0x0;
  local_38[10] = "notices_es.bik";
  uVar1 = 0;
  if (local_38[DAT_01268cf8] != (char *)0x0) {
    String_AssignCStr();
    local_4 = 0;
    uVar1 = Init_ConfigureSession();
    if ((local_3c != 0) && (LVar2 = InterlockedDecrement((LONG *)(local_3c + -4)), LVar2 == 0)) {
      Mem_FreeOrRelease();
    }
  }
  ExceptionList = local_c;
  return uVar1;
}



// 00714210  Intro_PlayOpeningMovie

/* AI name (high): selects opening_*.bik by language code */

void Intro_PlayOpeningMovie(undefined4 param_1)

{
  uint uVar1;
  LONG LVar2;
  int local_3c;
  char *local_38 [4];
  char *local_28;
  char *local_24;
  char *local_20;
  char *local_1c;
  char *local_18;
  char *local_14;
  char *local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4e558;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)&local_3c;
  ExceptionList = &local_c;
  local_38[0] = "opening_en_us.bik";
  local_24 = "opening_en_us.bik";
  local_20 = "opening_en_us.bik";
  local_1c = "opening_en_us.bik";
  local_14 = "opening_en_us.bik";
  local_10 = "opening_en_us.bik";
  local_38[1] = "opening_es_es.bik";
  local_38[2] = "opening_fr_fr.bik";
  local_38[3] = "opening_de_de.bik";
  local_28 = "opening_it_it.bik";
  local_18 = "opening_zh_tw.bik";
  String_AssignCStr(local_38[DAT_01268cf8]);
  local_4 = 0;
  Init_ConfigureSession(&local_3c,param_1,0,0,4,uVar1);
  if (local_3c != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_3c + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_3c + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00714300  Audio_UpdateOnStateChange

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI name (high): AK SoundEngine render and state transition */

void Audio_UpdateOnStateChange(void)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e4e588;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_e + -10);
  ExceptionList = &local_c;
  DAT_010eea08 = 0;
  _DAT_010eea0c = 0;
  DAT_011b63eb = 0;
  DAT_011b63ea = 0;
  cVar1 = Struct_EqualsOptionalBlocks(&DAT_01942de0);
  if (cVar1 == '\0') {
    cVar1 = Struct_EqualsOptionalBlocks(&DAT_01942da0);
    if (cVar1 == '\0') {
      cVar1 = Struct_EqualsOptionalBlocks(&DAT_01942ce0);
      if (cVar1 == '\0') {
        ExceptionList = local_c;
        return;
      }
      uVar3 = 4;
    }
    else {
      uVar3 = 1;
    }
    std::bad_alloc::ctor_dtor(4,uVar3,0,4,uVar2);
  }
  else if ((*(int *)(DAT_011b63d8 + 0x68) != DAT_011e1acc) &&
          (DAT_011e82a0 != *(int *)(DAT_011b63d8 + 0x68))) {
    AK::SoundEngine::RenderAudio_dup();
    uStack_4 = 0;
    if (DAT_0193e588 == 0) {
      (**(code **)(DAT_0193e520 + 8))();
    }
    uStack_4 = 0xffffffff;
    Network_CheckLockHoldTime();
    Shell_LoadScreenWithTransition(4,4,1);
    Wrap_ClearCallbackQueue();
    ExceptionList = local_c;
    return;
  }
  ExceptionList = local_c;
  return;
}



// 00714430  w_InterlockedIncrement

int * w_InterlockedIncrement(int *param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(DAT_01277b7c + 0x168);
  *param_1 = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  return param_1;
}



// 00714460  Shell_ReadConfigString

/* AI guess (low): Shell_ReadConfigString - reads config string key with bad_alloc helper
   AI name (med): reads config string key via error helper */

void Shell_ReadConfigString(int param_1,int param_2)

{
  LONG LVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4e5b8;
  local_c = ExceptionList;
  if ((char)param_2 != '\0') {
    ExceptionList = &local_c;
    std::bad_alloc::ctor_dtor(0,0x30,DAT_01106d90 ^ (uint)&local_c);
    ExceptionList = local_c;
    return;
  }
  if (param_1 != 0) {
    ExceptionList = &local_c;
    WString_Assign(param_1 + 0xf4);
    local_4 = 0;
    std::bad_alloc::ctor_dtor(0,0x2f,0,&param_2);
    Ui_RefreshDataSourceOnFlag(&param_2);
    if (param_2 != 0) {
      LVar1 = InterlockedDecrement((LONG *)(param_2 + -4));
      if (LVar1 == 0) {
        Mem_FreeOrRelease(param_2 + -4,DAT_011e86d8);
      }
    }
  }
  ExceptionList = local_c;
  return;
}



// 00714520  Obj_CopyAssignRefcountedB

/* AI name (med): copy-assigns object fields with interlocked refcounts */

void Obj_CopyAssignRefcountedB(int *param_1)

{
  int iVar1;
  LONG LVar2;
  int *piVar3;
  int *in_ECX;
  
  if (*in_ECX != 0) {
    LVar2 = InterlockedDecrement((LONG *)(*in_ECX + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(*in_ECX + -4,DAT_011e86d8);
    }
  }
  iVar1 = *param_1;
  *in_ECX = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  in_ECX[1] = param_1[1];
  if (param_1 == (int *)0xfffffff8) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = param_1 + 0x14;
  }
  in_ECX[0x14] = *piVar3;
  in_ECX[0x15] = piVar3[1];
  *(undefined1 *)(in_ECX + 3) = 0;
  *(char *)(in_ECX + 0x16) = (char)param_1[0x16];
  *(undefined1 *)((int)in_ECX + 0x59) = *(undefined1 *)((int)param_1 + 0x59);
  in_ECX[0x17] = param_1[0x17];
  *(char *)(in_ECX + 0x18) = (char)param_1[0x18];
  *(undefined1 *)((int)in_ECX + 0x61) = *(undefined1 *)((int)param_1 + 0x61);
  return;
}



// 007145e0  Array_DestroyRange0x150

/* AI name (med): destroys 0x150-byte elements backward */

int Array_DestroyRange0x150(int param_1,int param_2,int param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    param_2 = param_2 + -0x150;
    param_3 = param_3 + -0x150;
    Obj_CopyAssignRecord(param_2);
  } while (param_2 != param_1);
  return param_3;
}



// 00714640  Netlib::UserIdentifier::ctor_dtor

void __thiscall Netlib::UserIdentifier::ctor_dtor(UserIdentifier *this,int param_2)

{
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x4c) = 0x80000000;
  this[4] = (UserIdentifier)0x0;
  *(undefined ***)this = Adept::PlayerIdentifier::vftable;
  *(undefined4 *)(this + 0x9c) = 0x80000000;
  *(undefined4 *)(this + 0x98) = 0;
  this[0x54] = (UserIdentifier)0x0;
  *(undefined ***)(this + 0x50) = vftable;
  *(undefined4 *)(this + 0xa4) = 0;
  if (param_2 == 0) {
    *(undefined4 *)(this + 0x48) = uRam00000000;
    *(undefined4 *)(this + 0x4c) = uRam00000004;
    this[4] = (UserIdentifier)0x0;
    return;
  }
  *(undefined4 *)(this + 0x48) = *(undefined4 *)(param_2 + 0x48);
  *(undefined4 *)(this + 0x4c) = *(undefined4 *)(param_2 + 0x4c);
  this[4] = (UserIdentifier)0x0;
  return;
}



// 007146b0  Scene_ResetOnFlag

/* AI guess (low): Init_AllocAndRegister - Allocates then calls several init helpers
   AI name (med): clears scene nodes and list when flag allows */

void Scene_ResetOnFlag(char param_1)

{
  if ((*(char *)(DAT_0127905c + 0xb5) == '\0') || (param_1 != '\0')) {
    std::bad_alloc::ctor_dtor(4);
    Cursor_SetVisibleState(0xffffffff);
    Scene_ReleaseLinkedNodes();
    Scene_ClearEntryList();
    return;
  }
  return;
}



// 00714a80  Array_ForEachRecord0x150

/* AI name (med): Loops 0x150-byte records calling per-record helper */

void Array_ForEachRecord0x150(int param_1,int param_2,undefined4 param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 0x150) {
    Obj_CopyAssignRecord(param_3);
  }
  return;
}



// 00714ab0  Wrap_Unk_007145e0

/* AI name (med): Tiny wrapper around FUN_007145e0 */

void Wrap_Unk_007145e0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Array_DestroyRange0x150(param_1,param_2,param_3,param_3,param_3,0);
  return;
}



// 00714ae0  Vec_ResizeAndConstruct68

/* AI name (med): resizes array of 0x68-byte elements, constructs each */

void Vec_ResizeAndConstruct68(int param_1,uint param_2)

{
  void *pvVar1;
  uint *puVar2;
  undefined4 *in_ECX;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  if (param_2 != in_ECX[1]) {
    pvVar1 = (void *)*in_ECX;
    if ((int)param_2 < 1) {
      if (pvVar1 != (void *)0x0) {
        _eh_vector_destructor_iterator_
                  (pvVar1,0x68,*(int *)((int)pvVar1 + -4),String_Release_00710550);
        Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
      }
      *in_ECX = 0;
    }
    else {
      if (pvVar1 != (void *)0x0) {
        _eh_vector_destructor_iterator_
                  (pvVar1,0x68,*(int *)((int)pvVar1 + -4),String_Release_00710550);
        Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
      }
      in_ECX[1] = param_2;
      uVar3 = -(uint)((int)((ulonglong)param_2 * 0x68 >> 0x20) != 0) |
              (uint)((ulonglong)param_2 * 0x68);
      puVar2 = (uint *)std::bad_alloc::ctor_dtor
                                 (-(uint)(0xfffffffb < uVar3) | uVar3 + 4,&DAT_011e86e0);
      if (puVar2 == (uint *)0x0) {
        *in_ECX = 0;
      }
      else {
        *puVar2 = param_2;
        _eh_vector_constructor_iterator_
                  (puVar2 + 1,0x68,param_2,(_func_void_void_ptr *)&LAB_007145b0,
                   String_Release_00710550);
        *in_ECX = puVar2 + 1;
      }
    }
  }
  iVar4 = 0;
  if (0 < (int)in_ECX[1]) {
    iVar5 = 0;
    do {
      Obj_CopyAssignRefcountedB(iVar5 + param_1);
      iVar4 = iVar4 + 1;
      iVar5 = iVar5 + 0x68;
    } while (iVar4 < (int)in_ECX[1]);
  }
  return;
}



// 00714bd0  Array_InitMonikers

/* AI guess (low): Array_InitEntries0x150 - Loops 0x150-stride entries calling constructor
   AI name (med): loops 0x150-stride entries calling constructor */

void Array_InitMonikers(Moniker *param_1,int param_2,undefined4 param_3)

{
  if (param_2 != 0) {
    do {
      if (param_1 != (Moniker *)0x0) {
        Netlib::Moniker::ctor_dtor(param_1,param_3);
      }
      param_2 = param_2 + -1;
      param_1 = param_1 + 0x150;
    } while (param_2 != 0);
  }
  return;
}



// 00714c00  Moniker_CopyRange

/* AI name (med): Copy-constructs Moniker records over range */

Moniker * Moniker_CopyRange(int param_1,int param_2,Moniker *param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (Moniker *)0x0) {
      Netlib::Moniker::ctor_dtor(param_3,param_1);
    }
    param_1 = param_1 + 0x150;
    param_3 = param_3 + 0x150;
  } while (param_1 != param_2);
  return param_3;
}



// 00714c40  Game_LoadLevelPath

/* WARNING: Removing unreachable block (ram,0x00715270) */
/* WARNING: Removing unreachable block (ram,0x0071527e) */
/* AI guess (low): Game_LoadLevelPath - builds level path from config, scene setup calls
   AI name (med): builds level path from config, scene setup calls */

void Game_LoadLevelPath(void)

{
  byte bVar1;
  void *pvVar2;
  int iVar3;
  int *piVar4;
  char cVar5;
  undefined1 uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  LONG LVar9;
  wchar_t *pwVar10;
  int iVar11;
  uint *puVar12;
  int *piVar13;
  byte *pbVar14;
  uint uVar15;
  byte *pbVar16;
  uint uVar17;
  uint *puVar18;
  byte *pbVar19;
  int iVar20;
  bool bVar21;
  float10 fVar22;
  byte bStack_1e;
  byte bStack_1d;
  byte *pbStack_18;
  uint uStack_14;
  byte *pbStack_10;
  void *local_c;
  undefined1 *puStack_8;
  uint uStack_4;
  
  piVar13 = DAT_0127905c;
  piVar4 = DAT_01277b7c;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e4e600;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  (**(code **)(*DAT_01277b7c + 0x90))(DAT_01106d90 ^ (int)register0x00000010 - 0x30U);
  uStack_4 = 0;
  cVar5 = Obj_GetFlagAF8();
  iVar20 = DAT_0193f658;
  if (cVar5 == '\0') {
    uVar7 = Obf_DecodeFieldValue();
    std::bad_alloc::ctor_dtor(uVar7);
  }
  else {
    uVar7 = Obf_DecodeFieldValue();
    std::bad_alloc::ctor_dtor(uVar7);
  }
  iVar11 = DAT_0193f65c;
  SharedStr_Assign(&DAT_00f43468);
  String_AssignCStr(*(undefined4 *)(iVar11 + 0x1a0));
  uStack_4._0_1_ = 1;
  puVar8 = (undefined4 *)String_AssignFromUtf8(&uStack_14,&pbStack_18);
  uStack_4 = CONCAT31(uStack_4._1_3_,2);
  SharedStr_Assign(*puVar8);
  if ((uStack_14 != 0) && (LVar9 = InterlockedDecrement((LONG *)(uStack_14 - 4)), LVar9 == 0)) {
    Mem_FreeOrRelease(uStack_14 - 4,DAT_011e86d8);
  }
  uStack_4 = uStack_4 & 0xffffff00;
  if ((pbStack_18 != (byte *)0x0) &&
     (LVar9 = InterlockedDecrement((LONG *)(pbStack_18 + -4)), LVar9 == 0)) {
    Mem_FreeOrRelease(pbStack_18 + -4,DAT_011e86d8);
  }
  if (piVar13 != (int *)0x0) {
    pwVar10 = (wchar_t *)Obf_DecodeFieldValue();
    wcscpy_s((wchar_t *)&DAT_011b5fc8,0x104,pwVar10);
    iVar11 = Obj_GetSubobjectAt0xFB8();
    pbVar19 = *(byte **)(iVar11 + 0x18);
    pbStack_10 = pbVar19;
    if (pbVar19 != (byte *)0x0) {
      InterlockedIncrement((LONG *)(pbVar19 + -4));
    }
    uStack_4 = CONCAT31(uStack_4._1_3_,3);
    pbStack_18 = (byte *)0x0;
    iVar11 = (**(code **)(*piVar13 + 0x104))();
    if (0 < iVar11) {
      do {
        puVar8 = (undefined4 *)Class_GetHandleData(&uStack_14,pbStack_18);
        pbVar16 = (byte *)*puVar8;
        if (pbVar16 == (byte *)0x0) {
          if (pbVar19 == (byte *)0x0) {
            bVar21 = false;
          }
          else {
LAB_00714e41:
            bVar21 = true;
          }
        }
        else {
          if (pbVar19 == (byte *)0x0) goto LAB_00714e41;
          pbVar14 = pbVar19;
          do {
            bVar1 = *pbVar16;
            bVar21 = bVar1 < *pbVar14;
            if (bVar1 != *pbVar14) {
LAB_00714e35:
              bVar21 = 1 - bVar21 != (uint)(bVar21 != 0);
              goto LAB_00714e43;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar16[1];
            bVar21 = bVar1 < pbVar14[1];
            if (bVar1 != pbVar14[1]) goto LAB_00714e35;
            pbVar16 = pbVar16 + 2;
            pbVar14 = pbVar14 + 2;
          } while (bVar1 != 0);
          bVar21 = false;
        }
LAB_00714e43:
        if ((uStack_14 != 0) && (LVar9 = InterlockedDecrement((LONG *)(uStack_14 - 4)), LVar9 == 0))
        {
          Mem_FreeOrRelease(uStack_14 - 4,DAT_011e86d8);
        }
        if (!bVar21) {
          if (-1 < (int)pbStack_18) {
            (**(code **)(*piVar13 + 0x108))(pbStack_18);
            pwVar10 = (wchar_t *)Obf_DecodeFieldValue();
            goto LAB_00714e9f;
          }
          break;
        }
        pbVar16 = pbStack_18 + 1;
        pbStack_18 = pbVar16;
        iVar11 = (**(code **)(*piVar13 + 0x104))();
      } while ((int)pbVar16 < iVar11);
    }
    pwVar10 = L"";
LAB_00714e9f:
    wcscpy_s((wchar_t *)&DAT_011b5dc0,0x104,pwVar10);
    uStack_4 = uStack_4 & 0xffffff00;
    if (pbVar19 != (byte *)0x0) {
      LVar9 = InterlockedDecrement((LONG *)(pbVar19 + -4));
      if (LVar9 == 0) {
        Mem_FreeOrRelease(pbVar19 + -4,DAT_011e86d8);
      }
    }
  }
  wcscpy_s((wchar_t *)&DAT_011b61d0,0x104,(wchar_t *)0x0);
  DAT_011b63f2 = 0;
  DAT_011b63f4 = 0xffffffff;
  DAT_011b63f8 = 0;
  if (cVar5 != '\0' || iVar20 != 0) {
    pbVar16 = (byte *)Obj_GetNestedPtrPlus8();
    pbVar19 = *(byte **)((int)pbVar16 + 0x54);
    pbStack_18 = pbVar19;
    if ((piVar4[0x66] <= *(int *)((int)pbVar16 + 0xc0)) &&
       (uVar17 = *(int *)((int)pbVar16 + 0xc0) + 1, uStack_14 = uVar17, uVar17 != piVar4[0x66])) {
      if ((int)uVar17 < 1) {
        pvVar2 = (void *)piVar4[0x65];
        if (pvVar2 != (void *)0x0) {
          pbStack_10 = (byte *)((int)pvVar2 + -4);
          _eh_vector_destructor_iterator_(pvVar2,0x68,*(int *)pbStack_10,String_Release_00710550);
          Mem_FreeOrRelease(pbStack_10,DAT_011e86d8);
        }
        piVar4[0x65] = 0;
      }
      else {
        uVar15 = -(uint)((int)((ulonglong)uVar17 * 0x68 >> 0x20) != 0) |
                 (uint)((ulonglong)uVar17 * 0x68);
        pbStack_10 = pbVar16;
        puVar12 = (uint *)std::bad_alloc::ctor_dtor
                                    (-(uint)(0xfffffffb < uVar15) | uVar15 + 4,&DAT_011e86e0);
        if (puVar12 == (uint *)0x0) {
          puVar18 = (uint *)0x0;
        }
        else {
          puVar18 = puVar12 + 1;
          *puVar12 = uVar17;
          _eh_vector_constructor_iterator_
                    (puVar18,0x68,uVar17,(_func_void_void_ptr *)&LAB_007145b0,
                     String_Release_00710550);
        }
        if (piVar4[0x65] != 0) {
          if (piVar4[0x66] <= (int)uVar17) {
            uVar17 = piVar4[0x66];
          }
          if (uVar17 != 0) {
            iVar20 = uVar17 * 0x68;
            do {
              iVar20 = iVar20 + -0x68;
              uVar17 = uVar17 - 1;
              Obj_CopyAssignRefcountedB(piVar4[0x65] + iVar20);
            } while (uVar17 != 0);
          }
          pvVar2 = (void *)piVar4[0x65];
          if (pvVar2 != (void *)0x0) {
            _eh_vector_destructor_iterator_
                      (pvVar2,0x68,*(int *)((int)pvVar2 + -4),String_Release_00710550);
            Mem_FreeOrRelease((int)pvVar2 + -4,DAT_011e86d8);
          }
          uVar17 = uStack_14;
        }
        piVar4[0x65] = (int)puVar18;
        pbVar19 = pbStack_18;
        pbVar16 = pbStack_10;
      }
      piVar4[0x66] = uVar17;
    }
    pbStack_10 = (byte *)((int)pbVar16 + 0x60);
    if (pbVar19 != pbStack_10) {
      while( true ) {
        iVar20 = __RTDynamicCast(*(undefined4 *)(pbVar19 + 0x50),0,
                                 &Netlib::User::RTTI_Type_Descriptor,
                                 &PCNetwork::GameUser::RTTI_Type_Descriptor,0);
        pbStack_18 = *(byte **)(pbVar19 + 0x54);
        piVar13 = (int *)Net_CastToGameClient(iVar20 + 0xa8);
        bStack_1d = 0xff;
        if (*(int *)(iVar20 + 0x18c) != -0x80000000) {
          bStack_1d = (byte)*(int *)(iVar20 + 0x18c);
        }
        bStack_1e = 0xff;
        if (*(int *)(iVar20 + 0x1d4) != -0x80000000) {
          bStack_1e = (byte)*(int *)(iVar20 + 0x1d4);
        }
        if ((char)piVar13[0x6c] != '\0') {
          DAT_011b63f2 = (**(code **)(*piVar13 + 8))();
          DAT_011b63f4 = (uint)bStack_1d;
          DAT_011b63f8 = (uint)bStack_1e;
        }
        iVar11 = piVar4[100];
        iVar3 = piVar4[0x65];
        uVar6 = (**(code **)(*piVar13 + 8))();
        *(undefined1 *)(iVar11 * 0x68 + iVar3 + 0x60) = uVar6;
        *(byte *)(piVar4[100] * 0x68 + 0x59 + piVar4[0x65]) = bStack_1e;
        *(byte *)(piVar4[100] * 0x68 + 0x58 + piVar4[0x65]) = bStack_1d;
        std::bad_alloc::ctor_dtor(iVar20 + 0xf4);
        if (*(char *)(iVar20 + 0x1f5) == '\0') {
          *(undefined4 *)(piVar4[100] * 0x68 + 0x5c + piVar4[0x65]) = 4;
        }
        else {
          *(undefined4 *)(piVar4[100] * 0x68 + 0x5c + piVar4[0x65]) = *(undefined4 *)(iVar20 + 0xf0)
          ;
        }
        *(undefined4 *)(piVar4[100] * 0x68 + 4 + piVar4[0x65]) = *(undefined4 *)(iVar20 + 0x134);
        iVar11 = piVar4[100] * 0x68 + 8 + piVar4[0x65];
        if (iVar20 == -0x58) {
          puVar8 = (undefined4 *)0x0;
        }
        else {
          puVar8 = (undefined4 *)(iVar20 + 0xa0);
        }
        *(undefined4 *)(iVar11 + 0x48) = *puVar8;
        *(undefined4 *)(iVar11 + 0x4c) = puVar8[1];
        *(undefined1 *)(iVar11 + 4) = 0;
        fVar22 = (float10)Timer_GetPerfCounterSeconds();
        *(bool *)(piVar4[100] * 0x68 + 0x61 + piVar4[0x65]) =
             fVar22 - (float10)*(double *)(iVar20 + 0x140) < (float10)1;
        piVar4[100] = piVar4[100] + 1;
        if (pbStack_18 == pbStack_10) break;
        pbVar19 = pbStack_18;
      }
    }
  }
  Format_LookSensitivityEntries(&DAT_0118f4e0,&DAT_011b63e4);
  ExceptionList = local_c;
  return;
}



// 00715410  Vector_CreateInit0x68

/* AI name (med): allocates 0x68-byte elements and initializes each */

void Vector_CreateInit0x68(int *param_1)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  undefined4 *in_ECX;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  int iVar7;
  
  puVar5 = (uint *)0x0;
  *in_ECX = 0;
  in_ECX[1] = 0;
  uVar1 = param_1[1];
  if ((int)uVar1 < 1) {
    return;
  }
  iVar2 = *param_1;
  in_ECX[1] = uVar1;
  uVar4 = -(uint)((int)((ulonglong)uVar1 * 0x68 >> 0x20) != 0) | (uint)((ulonglong)uVar1 * 0x68);
  puVar3 = (uint *)std::bad_alloc::ctor_dtor(-(uint)(0xfffffffb < uVar4) | uVar4 + 4,&DAT_011e86e0);
  if (puVar3 != (uint *)0x0) {
    puVar5 = puVar3 + 1;
    *puVar3 = uVar1;
    _eh_vector_constructor_iterator_
              (puVar5,0x68,uVar1,(_func_void_void_ptr *)&LAB_007145b0,String_Release_00710550);
  }
  *in_ECX = puVar5;
  iVar6 = 0;
  if (0 < (int)in_ECX[1]) {
    iVar7 = 0;
    do {
      Obj_CopyAssignRefcountedB(iVar7 + iVar2);
      iVar6 = iVar6 + 1;
      iVar7 = iVar7 + 0x68;
    } while (iVar6 < (int)in_ECX[1]);
  }
  return;
}



// 007154b0  Array_IndexStride0x150

/* AI name (med): Computes element address with 0x150 stride */

int Array_IndexStride0x150(int param_1,int param_2,undefined4 param_3)

{
  Array_InitMonikers(param_1,param_2,param_3);
  return param_2 * 0x150 + param_1;
}



// 00715510  Game_RefreshLaunchState

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Game_RefreshLaunchState - updates launch state flags and strings
   AI name (med): updates launch state flags and strings */

undefined4 Game_RefreshLaunchState(void)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  int *piVar4;
  char cVar5;
  char cVar6;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  int iVar10;
  wchar_t *pwVar11;
  undefined1 auStack_32 [2];
  undefined4 uStack_30;
  wchar_t *pwStack_2c;
  int iStack_28;
  float fStack_24;
  int iStack_20;
  void *pvStack_1c;
  double dStack_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  piVar4 = DAT_01277b7c;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e4e658;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  DAT_011b63dd = 0;
  iVar7 = (**(code **)(*DAT_01277b7c + 0x90))(DAT_01106d90 ^ (uint)(auStack_32 + -0x12));
  iStack_20 = iVar7;
  cVar5 = Key_CompareNotEqual(&DAT_01942da0);
  if (cVar5 != '\0') {
    ExceptionList = local_c;
    return 0;
  }
  iVar10 = 0;
  if (iVar7 == 0) {
    ExceptionList = local_c;
    return 0;
  }
  cVar5 = (char)piVar4[0x6f];
  DAT_011b6400 = (float)piVar4[0x70];
  DAT_011b63f3 = cVar5;
  fStack_24 = DAT_011b6400;
  if (DAT_0193e588 != 7) goto LAB_00715988;
  cVar6 = Query_IsListEmpty();
  if ((cVar6 == '\0') && (cVar6 = Obj_IsStateTwo(), cVar6 == '\0')) {
    if (cVar5 != '\0') {
      pwStack_2c = (wchar_t *)0x0;
      uStack_4 = 2;
      IntToWString(&pwStack_2c,(int)fStack_24);
      iStack_28 = 0;
      uStack_4 = CONCAT31(uStack_4._1_3_,3);
      uVar8 = Obf_DecodeFieldValue(pwStack_2c);
      FormatWideStringAlloc(&iStack_28,uVar8);
      w_wcscpy_s(&DAT_011b5bb8,iStack_28);
      StrBuf_Release();
      uStack_4 = 0xffffffff;
      StrBuf_Release();
      goto LAB_00715988;
    }
    if ((DAT_0193e588 == 7) && (cVar5 = Obj_GetFlagAF8(), cVar5 == '\0')) {
      piVar9 = (int *)Obj_GetSubobjectAt0xFB8();
      if (*piVar9 != 1) {
        uVar8 = Obf_DecodeFieldValue();
        w_wcscpy_s(&DAT_011b5bb8,uVar8);
        DAT_011b63dd = 1;
        goto LAB_00715988;
      }
      cVar5 = Query_IsListEmpty();
      if ((cVar5 != '\0') || (cVar5 = Obj_IsStateTwo(), cVar5 != '\0')) {
        uVar8 = (**(code **)(DAT_0193e520 + 0x1c))();
        uVar8 = Class_SelectTierValue(uVar8);
        fStack_24 = 0.0;
        uStack_4 = 4;
        IntToWString(&fStack_24,uVar8);
        iStack_28 = 0;
        uStack_4 = CONCAT31(uStack_4._1_3_,5);
        uVar8 = Obf_DecodeFieldValue(fStack_24);
        FormatWideStringAlloc(&iStack_28,uVar8);
        w_wcscpy_s(&DAT_011b5bb8,iStack_28);
        StrBuf_Release();
        uStack_4 = 0xffffffff;
        StrBuf_Release();
        goto LAB_00715988;
      }
      if ((DAT_011b63f2 != '\0') && (cVar5 = State_IsReadyOrFinished(), cVar5 == '\0')) {
        uVar8 = Obf_DecodeFieldValue();
        w_wcscpy_s(&DAT_011b5bb8,uVar8);
        goto LAB_00715988;
      }
    }
    w_wcscpy_s(&DAT_011b5bb8,&DAT_00f0d35c);
    goto LAB_00715988;
  }
  iVar7 = *(int *)(DAT_01279fd8 + 0x20) * 0x50 + 0x38 + DAT_01279fd8;
  pvStack_1c = (void *)0x0;
  bVar3 = false;
  bVar2 = false;
  bVar1 = false;
  iStack_28 = 99999;
  cVar6 = Wrap_Call_0065bc70(iVar7);
  if ((cVar6 != '\0') &&
     ((iVar7 = Net_CastUserToGameUser(iVar7), iVar7 != 0 && (*(char *)(iVar7 + 0x1f6) != '\0')))) {
    uVar8 = Obj_IsStateTwo();
    GetSpeedByFlag(uVar8);
    iStack_28 = Math_RoundDoubleToInt64();
    dStack_14 = (double)iStack_28;
    Timer_ElapsedSeconds();
    iVar10 = Math_RoundDoubleToInt64();
    if (0 < iVar10) {
      bVar2 = true;
    }
  }
  if (cVar5 == '\0') {
    if (((DAT_0193e588 == 7) && (cVar5 = Obj_GetFlagAF8(), cVar5 == '\0')) &&
       (piVar9 = (int *)Obj_GetSubobjectAt0xFB8(), *piVar9 != 1)) {
      bVar1 = true;
      DAT_011b63dd = 1;
    }
  }
  else {
    pvStack_1c = (void *)(int)fStack_24;
    bVar3 = true;
  }
  pwStack_2c = (wchar_t *)0x0;
  uStack_30 = 0;
  uStack_4 = 1;
  if (bVar1) {
    if (bVar2) {
      if (iStack_28 < iVar10) goto LAB_0071593c;
      IntToWString(&uStack_30,iVar10);
      uVar8 = Obf_DecodeFieldValue(uStack_30);
    }
    else {
LAB_00715901:
      if (!bVar3) goto LAB_0071593c;
      IntToWString(&uStack_30,pvStack_1c);
      uVar8 = Obf_DecodeFieldValue(uStack_30);
    }
LAB_00715934:
    FormatWideStringAlloc(&pwStack_2c,uVar8);
  }
  else {
    if (!bVar2) goto LAB_00715901;
    if (iVar10 <= iStack_28) {
      IntToWString(&uStack_30,iVar10);
      uVar8 = Obf_DecodeFieldValue(uStack_30);
      goto LAB_00715934;
    }
  }
LAB_0071593c:
  cVar5 = Str_IsBlankWide();
  if (cVar5 == '\0') {
    wcscpy_s((wchar_t *)&DAT_011b5bb8,0x104,pwStack_2c);
  }
  else {
    _DAT_011b5bb8 = 0;
  }
  StrBuf_Release();
  uStack_4 = 0xffffffff;
  StrBuf_Release();
LAB_00715988:
  *(undefined1 *)((int)piVar4 + 0x1c6) = 0;
  Vector_CreateInit0x68(piVar4 + 0x65);
  uStack_4 = 6;
  piVar4[100] = 0;
  wcscpy_s((wchar_t *)&DAT_011b61d0,0x104,L"");
  wcscpy_s((wchar_t *)&DAT_011b5fc8,0x104,L"");
  wcscpy_s((wchar_t *)&DAT_011b5dc0,0x104,L"");
  if ((DAT_0193e588 == 0) || (DAT_0193f324 != '\0')) {
    uStack_4 = 0xffffffff;
    if (pvStack_1c != (void *)0x0) {
      iVar7 = (int)pvStack_1c + -4;
      _eh_vector_destructor_iterator_
                (pvStack_1c,0x68,*(int *)((int)pvStack_1c + -4),String_Release_00710550);
      Mem_FreeOrRelease(iVar7,DAT_011e86d8);
    }
    ExceptionList = local_c;
    return 0;
  }
  if (DAT_0193e588 == 7) {
    cVar5 = Obj_GetFlagAF8();
    if (cVar5 != '\0') {
      *(undefined1 *)((int)piVar4 + 0x1c7) = 0;
      UI_BuildNameEntries();
    }
    Game_LoadLevelPath();
  }
  else {
    switch(DAT_0193e588) {
    case 1:
    case 5:
      pwVar11 = L"waiting for network address...";
      break;
    case 2:
      pwVar11 = L"connecting to game session...";
      break;
    case 3:
      pwVar11 = L"connecting to server...";
      break;
    case 4:
      pwVar11 = L"waiting for initial state...";
      break;
    case 6:
      pwVar11 = L"waiting for game session creation...";
      break;
    default:
      pwVar11 = L"unknown game connection state...";
    }
    w_vswprintf_s(&DAT_011b61d0,pwVar11);
  }
  uStack_4 = 0xffffffff;
  VectorArray68_Destroy();
  ExceptionList = local_c;
  return 1;
}



// 00715b30  Audio_RenderAndUpdateState

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI name (med): calls sound engine render and cheat/state updates */

void Audio_RenderAndUpdateState(void)

{
  ushort uVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  LONG LVar7;
  ushort *puVar8;
  ushort *puVar9;
  undefined4 uVar10;
  bool bVar11;
  float10 fVar12;
  undefined1 auStack_68 [2];
  undefined1 auStack_66 [2];
  ushort *puStack_64;
  ushort *puStack_60;
  undefined4 uStack_5c;
  int iStack_58;
  undefined4 uStack_54;
  wchar_t awStack_50 [31];
  undefined2 uStack_12;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  uint uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e4e698;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)auStack_68;
  ExceptionList = &local_c;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStack_68 + -0x10));
  uStack_4 = 0;
  AK::SoundEngine::RenderAudio_dup();
  piVar2 = DAT_01277b7c;
  std::bad_alloc::ctor_dtor(&DAT_00f0d35c);
  std::bad_alloc::ctor_dtor(&DAT_00f0d35c);
  if ((DAT_0193e588 == 7) && (iVar4 = (**(code **)(*piVar2 + 0x90))(), iVar4 != 0)) {
    iVar4 = Obj_GetSubobjectAt0xFB8();
    _DAT_010eea10 = *(int *)(iVar4 + 0x20);
    _DAT_010eea14 = *(int *)(iVar4 + 0x24);
    if ((_DAT_010eea10 != 0) || (_DAT_010eea14 != -0x80000000)) {
      cVar3 = Query_IsListEmpty();
      if ((cVar3 == '\0') && (cVar3 = Obj_IsStateTwo(), cVar3 == '\0')) {
        if (DAT_011b63eb == '\0') {
          iVar4 = Table_GetValueByKey(&DAT_010eea10);
        }
        else {
          iVar4 = Table_GetValueById(&DAT_010eea10);
        }
      }
      else {
        iVar4 = Vec_GetEntryField18(&DAT_010eea10);
      }
      std::bad_alloc::ctor_dtor(*(undefined4 *)(iVar4 + 0x18));
      std::bad_alloc::ctor_dtor(*(undefined4 *)(iVar4 + 0x1c));
    }
  }
  if (DAT_011b6407 != '\0') {
    Str_InitCachedNames(&DAT_010c76b8);
    Class_EnumerateNames(&DAT_010e1450);
    PlayerList_CopyNames(&DAT_010ee1d0);
  }
  if (DAT_019401c8 == 7) {
    cVar3 = Net_IsLoggedInUser();
    DAT_011b63f0 = 1;
    if (cVar3 == '\0') goto LAB_00715c8c;
  }
  else {
LAB_00715c8c:
    DAT_011b63f0 = 0;
  }
  DAT_011b63ef = 0;
  DAT_011b63f1 = 0;
  if (DAT_0193e588 == 7) {
    DAT_011b63ef = State_IsReadyOrFinished();
    DAT_011b63f1 = Obj_GetFlagAF8();
    cVar3 = Obj_IsStateTwo();
    if (cVar3 != '\0') {
      DAT_011b63ef = 0;
    }
  }
  iVar4 = piVar2[0x73];
  if (iVar4 == 0) {
    DAT_0109ac54 = 1;
  }
  else if (iVar4 == 1) {
    DAT_0109ac54 = 0;
  }
  else if (iVar4 == 3) {
    DAT_0109ac54 = 2;
  }
  iStack_58 = piVar2[0x35];
  if (iStack_58 != 0) {
    uVar10 = 0xffffffff;
    cVar3 = Struct_EqualsOptionalBlocks(&DAT_01942de0);
    if (cVar3 == '\0') {
      cVar3 = Struct_EqualsOptionalBlocks(&DAT_01942da0);
      if (cVar3 == '\0') {
        cVar3 = Struct_EqualsOptionalBlocks(&DAT_01942ca0);
        if (cVar3 == '\0') {
          cVar3 = Struct_EqualsOptionalBlocks(&DAT_01942d60);
          if (cVar3 == '\0') {
            cVar3 = Struct_EqualsOptionalBlocks(&DAT_01942ce0);
            if (cVar3 == '\0') {
              cVar3 = Struct_EqualsOptionalBlocks(&DAT_01942d20);
              if (cVar3 != '\0') {
                uVar10 = 3;
              }
            }
            else {
              uVar10 = 2;
            }
          }
          else {
            uVar10 = 4;
          }
        }
        else {
          uVar10 = 0;
        }
      }
      else {
        uVar10 = 6;
      }
    }
    else {
      uVar10 = 7;
    }
    DAT_0109ac48 = uVar10;
  }
  cVar3 = Struct_EqualsOptionalBlocks(&DAT_01942da0);
  if (cVar3 == '\0') {
    DAT_0109ac50 = -1;
  }
  else {
    DAT_0109ac50 = Enum_ValidateIndex7(piVar2[0x7b]);
  }
  if (DAT_0109ac50 != DAT_0109ac4c) {
    *(undefined1 *)((int)piVar2 + 0x1c7) = 1;
    *(undefined1 *)((int)piVar2 + 0x1c6) = 1;
    Game_RefreshLaunchState();
  }
  GameState_UpdatePerFrameFlags();
  iVar4 = DAT_01279fd8;
  if (*(uint *)(DAT_01279fd8 + 0x20) < 4) {
    iVar6 = 1;
  }
  else {
    iVar6 = *(int *)(DAT_01279fd8 + 0xc);
  }
  DAT_011b640a = 0 < iVar6;
  if (*(uint *)(DAT_01279fd8 + 0x2d0) < 4) {
    puStack_60 = *(ushort **)(DAT_01279fd8 + 0x2d0);
    uVar5 = Obj_IsStateTwoForIndex(&puStack_60);
    uVar5 = uVar5 & 0xff;
  }
  else {
    uVar5 = *(uint *)(DAT_01279fd8 + 0x10);
  }
  DAT_011b640b = 0 < (int)uVar5;
  DAT_011b6414 = *(uint *)(iVar4 + 0x2d0) < 4;
  if ((DAT_011b6405 != '\0') && (3 < *(uint *)(iVar4 + 0x1c))) {
    Audio_UpdateOnStateChange();
  }
  if ((DAT_011b6406 != '\0') && (3 < *(uint *)(iVar4 + 0x20))) {
    Audio_UpdateOnStateChange();
  }
  if (*(uint *)(iVar4 + 0x2d0) < 4) {
    DAT_011b6409 = *(undefined1 *)(*(int *)(iVar4 + 0x2d0) + 5 + iVar4);
  }
  else {
    DAT_011b6409 = 0;
  }
  bVar11 = DAT_01101628 != '\0';
  DAT_011b6407 = '\0';
  if (*(int *)(DAT_011b63d8 + 0x6c) == 0) {
    iVar4 = 0;
    WString_Assign(0);
    uStack_4 = CONCAT31(uStack_4._1_3_,1);
    memset(awStack_50,0,0x40);
    wcsncpy_s(awStack_50,0x20,L"",0x1f);
    uStack_12 = 0;
    uStack_54 = 0;
    cVar3 = Take_PendingPtr0x12C0(&uStack_5c);
    if ((cVar3 == '\0') || (bVar11)) {
      cVar3 = RingQueue_Pop0x44Record(&uStack_54);
      if (cVar3 != '\0') {
        switch(uStack_54) {
        case 1:
          iVar4 = 0x18;
          break;
        case 2:
        case 4:
          iVar4 = 0x1b;
          break;
        case 3:
          iVar4 = 0x1a;
          break;
        case 5:
          iVar4 = 0x19;
        }
        std::bad_alloc::ctor_dtor(awStack_50);
        if (iVar4 != 0) goto LAB_00715fa5;
      }
    }
    else {
      switch(uStack_5c) {
      case 1:
        iVar4 = 9;
        break;
      case 2:
      case 4:
        iVar4 = 0x16;
        break;
      case 3:
      case 5:
        iVar4 = 0x23;
        break;
      default:
        goto switchD_00715f30_default;
      }
LAB_00715fa5:
      if ((*(int *)(DAT_011b63d8 + 0x68) != 0) && (cVar3 = Str_IsBlankWide(), cVar3 == '\0')) {
        puStack_60 = (ushort *)0x0;
        uStack_4._0_1_ = 2;
        if ((DAT_01279fd8 != 0) && (*(uint *)(DAT_01279fd8 + 0x2d0) < 4)) {
          std::bad_alloc::ctor_dtor((&DAT_0153cdc0)[*(int *)(DAT_01279fd8 + 0x2d0)] + 0x58);
        }
        if (iVar4 == 0x18) {
          if (puStack_60 == (ushort *)0x0) {
LAB_0071603d:
            if (*(int *)(DAT_011b63d8 + 0x68) != DAT_011e4a44) goto LAB_00716050;
          }
          else {
            puVar8 = puStack_60;
            puVar9 = puStack_64;
            do {
              uVar1 = *puVar8;
              bVar11 = uVar1 < *puVar9;
              if (uVar1 != *puVar9) {
LAB_00716034:
                iVar6 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
                goto LAB_00716039;
              }
              if (uVar1 == 0) break;
              uVar1 = puVar8[1];
              bVar11 = uVar1 < puVar9[1];
              if (uVar1 != puVar9[1]) goto LAB_00716034;
              puVar8 = puVar8 + 2;
              puVar9 = puVar9 + 2;
            } while (uVar1 != 0);
            iVar6 = 0;
LAB_00716039:
            if (iVar6 != 0) goto LAB_0071603d;
          }
LAB_0071604e:
          iVar4 = 0;
        }
        else if ((iVar4 == 0x1b) && (puStack_60 != (ushort *)0x0)) {
          puVar8 = puStack_60;
          puVar9 = puStack_64;
          do {
            uVar1 = *puVar8;
            bVar11 = uVar1 < *puVar9;
            if (uVar1 != *puVar9) {
LAB_007161b4:
              iVar6 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
              goto LAB_007161b9;
            }
            if (uVar1 == 0) break;
            uVar1 = puVar8[1];
            bVar11 = uVar1 < puVar9[1];
            if (uVar1 != puVar9[1]) goto LAB_007161b4;
            puVar8 = puVar8 + 2;
            puVar9 = puVar9 + 2;
          } while (uVar1 != 0);
          iVar6 = 0;
LAB_007161b9:
          if (iVar6 == 0) goto LAB_0071604e;
        }
LAB_00716050:
        uStack_4 = CONCAT31(uStack_4._1_3_,1);
        StrBuf_Release();
      }
      if (iVar4 != 0) {
        std::bad_alloc::ctor_dtor(0,iVar4,0,&puStack_64);
      }
    }
switchD_00715f30_default:
    uStack_4 = uStack_4 & 0xffffff00;
    if ((puStack_64 != (ushort *)0x0) &&
       (LVar7 = InterlockedDecrement((LONG *)(puStack_64 + -2)), LVar7 == 0)) {
      Mem_FreeOrRelease(puStack_64 + -2,DAT_011e86d8);
    }
  }
  cVar3 = Struct_EqualsOptionalBlocks(&DAT_01942de0);
  if (cVar3 != '\0') {
    if ((DAT_011b6428 != 0.0) && (cVar3 = Global_IsNotSet(), cVar3 != '\0')) {
      cVar3 = Struct_EqualsOptionalBlocks(&DAT_01942de0);
      if (((cVar3 == '\0') ||
          (((DAT_011b63d8 == 0 || (*(int *)(DAT_011b63d8 + 0x68) == 0)) ||
           (*(int *)(DAT_011b63d8 + 0x68) != DAT_011e1acc)))) ||
         (fVar12 = (float10)Timer_GetPerfCounterSeconds(),
         fVar12 - (float10)DAT_011b6428 <= (float10)110.0)) goto LAB_00716148;
      if ((char)DAT_01277b7c[0x76] == '\0') {
        Intro_PlayOpeningMovie(0);
      }
    }
    fVar12 = (float10)Timer_GetPerfCounterSeconds();
    DAT_011b6428 = (double)fVar12;
  }
LAB_00716148:
  uStack_4 = 0xffffffff;
  Network_CheckLockHoldTime();
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)auStack_68);
  return;
}



// 007161f0  Wrap_CopyRange714C00

/* AI guess (low): Wrap_Forward714C00 - Forwards three arguments to helper unchanged
   AI name (med): forwards three arguments to Moniker_CopyRange */

void Wrap_CopyRange714C00(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Moniker_CopyRange(param_1,param_2,param_3);
  return;
}



// 00716220  Vec150_InsertRange

/* AI name (med): inserts 0x150-stride elements with growth */

void Vec150_InsertRange(int param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  LONG LVar5;
  int in_ECX;
  int extraout_ECX;
  uint uVar6;
  void *local_164;
  undefined1 *puStack_160;
  undefined4 local_15c;
  Moniker local_158 [164];
  int local_b4;
  uint local_8;
  
  local_15c = 0xffffffff;
  puStack_160 = &LAB_00e4e6c8;
  local_164 = ExceptionList;
  local_8 = DAT_01106d90 ^ (uint)local_158;
  ExceptionList = &local_164;
  Netlib::Moniker::ctor_dtor(local_158,param_3);
  iVar2 = *(int *)(in_ECX + 4);
  uVar6 = 0;
  local_15c = 0;
  if (iVar2 != 0) {
    uVar6 = (*(int *)(in_ECX + 0xc) - iVar2) / 0x150;
  }
  if (param_2 != 0) {
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = (*(int *)(in_ECX + 8) - iVar2) / 0x150;
    }
    if ((uint)((int)&DAT_00c30c30 - iVar1) < param_2) {
      std::length_error::ctor_dtor();
      iVar2 = extraout_ECX;
    }
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = (*(int *)(in_ECX + 8) - iVar2) / 0x150;
    }
    if (uVar6 < iVar1 + param_2) {
      if ((int)&DAT_00c30c30 - (uVar6 >> 1) < uVar6) {
        uVar6 = 0;
      }
      else {
        uVar6 = uVar6 + (uVar6 >> 1);
      }
      if (iVar2 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = (*(int *)(in_ECX + 8) - iVar2) / 0x150;
      }
      if (uVar6 < iVar2 + param_2) {
        iVar2 = Container_GetCount();
        uVar6 = iVar2 + param_2;
      }
      iVar1 = std::bad_alloc::ctor_dtor(uVar6,0);
      local_15c = CONCAT31(local_15c._1_3_,1);
      uVar3 = Moniker_CopyRange(*(undefined4 *)(in_ECX + 4),param_1,iVar1);
      uVar3 = Array_IndexStride0x150(uVar3,param_2,local_158);
      Moniker_CopyRange(param_1,*(undefined4 *)(in_ECX + 8),uVar3);
      iVar2 = *(int *)(in_ECX + 4);
      if (iVar2 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = (*(int *)(in_ECX + 8) - iVar2) / 0x150;
      }
      if (iVar2 != 0) {
        ReleaseSlotArrayRefs(iVar2,*(undefined4 *)(in_ECX + 8));
        Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
      }
      *(uint *)(in_ECX + 0xc) = uVar6 * 0x150 + iVar1;
      *(uint *)(in_ECX + 8) = (param_2 + iVar4) * 0x150 + iVar1;
      *(int *)(in_ECX + 4) = iVar1;
    }
    else {
      iVar2 = *(int *)(in_ECX + 8);
      if ((uint)((iVar2 - param_1) / 0x150) < param_2) {
        Wrap_CopyRange714C00(param_1,iVar2,param_2 * 0x150 + param_1);
        local_15c = CONCAT31(local_15c._1_3_,3);
        Array_IndexStride0x150
                  (*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1) / 0x150,local_158
                  );
        *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_2 * 0x150;
        Array_ForEachRecord0x150(param_1,*(int *)(in_ECX + 8) + param_2 * -0x150,local_158);
      }
      else {
        iVar1 = iVar2 + param_2 * -0x150;
        uVar3 = Wrap_CopyRange714C00(iVar1,iVar2,iVar2);
        *(undefined4 *)(in_ECX + 8) = uVar3;
        Wrap_Unk_007145e0(param_1,iVar1,iVar2);
        Array_ForEachRecord0x150(param_1,param_2 * 0x150 + param_1,local_158);
      }
    }
  }
  if (local_b4 != 0) {
    LVar5 = InterlockedDecrement((LONG *)(local_b4 + -4));
    if (LVar5 == 0) {
      Mem_FreeOrRelease((LONG *)(local_b4 + -4),DAT_011e86d8);
    }
  }
  ExceptionList = local_164;
  __security_check_cookie(local_8 ^ (uint)local_158);
  return;
}



// 0071640b  Catch_All@0071640b

void Catch_All_0071640b(void)

{
  undefined4 uVar1;
  int unaff_EBP;
  
  uVar1 = *(undefined4 *)(unaff_EBP + -0x20);
  Wrap_ReleaseSlotArrayRefs(uVar1,*(undefined4 *)(unaff_EBP + -0x1c));
  Mem_FreeOrRelease(uVar1,DAT_011e86d8);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 007164b7  Catch_All@007164b7

void Catch_All_007164b7(void)

{
  int iVar1;
  int unaff_EBP;
  
  iVar1 = *(int *)(unaff_EBP + 0x160) * 0x150;
  Wrap_ReleaseSlotArrayRefs
            (iVar1 + *(int *)(unaff_EBP + 0x15c),*(int *)(*(int *)(unaff_EBP + -0x18) + 8) + iVar1);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}



// 00716570  Array0x150_IndexOf

/* AI name (med): computes element index for 0x150 stride array */

void Array0x150_IndexOf(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(in_ECX + 4);
  if ((iVar3 == 0) ||
     (iVar2 = *(int *)(in_ECX + 8) - iVar3, iVar1 = iVar2 >> 0x1f, iVar2 / 0x150 + iVar1 == iVar1))
  {
    iVar3 = 0;
  }
  else {
    iVar3 = (param_2 - iVar3) / 0x150;
  }
  Vec150_InsertRange(param_2,1,param_3);
  *param_1 = iVar3 * 0x150 + *(int *)(in_ECX + 4);
  return;
}



// 007165e0  Vec0x150_PushBack

/* AI name (med): appends 0x150-byte record with capacity check */

void Vec0x150_PushBack(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)((*(int *)(in_ECX + 0xc) - iVar1) / 0x150) <=
      (uint)((*(int *)(in_ECX + 8) - iVar1) / 0x150))) {
    Array0x150_IndexOf(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
    return;
  }
  iVar1 = *(int *)(in_ECX + 8);
  Array_InitMonikers(iVar1,1,param_1);
  *(int *)(in_ECX + 8) = iVar1 + 0x150;
  return;
}



// 00716680  Adept::PlayerIdentifier::ctor_dtor

void __thiscall Adept::PlayerIdentifier::ctor_dtor(undefined4 param_1,int param_2)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  LONG LVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  int *piVar11;
  float10 fVar12;
  undefined1 auStack_1c2 [6];
  char cStack_1bc;
  int iStack_1b8;
  undefined **ppuStack_1ac;
  undefined1 uStack_1a8;
  undefined4 uStack_164;
  undefined4 uStack_160;
  UserIdentifier aUStack_15c [164];
  int iStack_b8;
  void *local_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  iStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e4e706;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStack_1c2 + -0x12));
  iStack_4 = 0;
  if (DAT_0193e588 == 7) {
    iVar3 = Obj_GetNestedPtrPlus8();
    iVar10 = *(int *)(iVar3 + 0x54);
    if (iVar10 != iVar3 + 0x60) {
      do {
        iVar4 = __RTDynamicCast(*(undefined4 *)(iVar10 + 0x50),0,&Netlib::User::RTTI_Type_Descriptor
                                ,&PCNetwork::GameUser::RTTI_Type_Descriptor,0);
        iVar10 = *(int *)(iVar10 + 0x54);
        uVar1 = *(uint *)(iVar4 + 0x18c);
        if (uVar1 != 0x80000000) {
          bVar2 = false;
          piVar11 = (int *)(param_2 + 0xc);
          iStack_1b8 = 2;
          do {
            iVar5 = *piVar11;
            if (iVar5 != piVar11[1]) {
              do {
                if ((*(int *)(iVar4 + 0xa0) == *(int *)(iVar5 + 0x98)) &&
                   (*(int *)(iVar4 + 0xa4) == *(int *)(iVar5 + 0x9c))) {
                  bVar2 = true;
                  break;
                }
                iVar5 = iVar5 + 0x150;
              } while (iVar5 != piVar11[1]);
            }
            piVar11 = piVar11 + 4;
            iStack_1b8 = iStack_1b8 + -1;
          } while (iStack_1b8 != 0);
          if ((!bVar2) && ((cStack_1bc = (char)uVar1, cStack_1bc == '\0' || (cStack_1bc == '\x01')))
             ) {
            uStack_164 = 0;
            uStack_160 = 0x80000000;
            uStack_1a8 = 0;
            ppuStack_1ac = vftable;
            uVar6 = Netlib::UserIdentifier::ctor_dtor(aUStack_15c,&ppuStack_1ac);
            iVar5 = (uVar1 & 0xff) * 0x10 + param_2;
            iStack_4._0_1_ = 1;
            Vec0x150_PushBack(uVar6);
            iStack_4 = (uint)iStack_4._1_3_ << 8;
            if ((iStack_b8 != 0) &&
               (LVar7 = InterlockedDecrement((LONG *)(iStack_b8 + -4)), LVar7 == 0)) {
              Mem_FreeOrRelease(iStack_b8 + -4,DAT_011e86d8);
            }
            if (*(int *)(iVar5 + 0xc) == 0) {
              iVar8 = 0;
            }
            else {
              iVar8 = (*(int *)(iVar5 + 0x10) - *(int *)(iVar5 + 0xc)) / 0x150;
            }
            iVar5 = *(int *)(iVar5 + 0xc) + -0x150 + iVar8 * 0x150;
            *(uint *)(iVar5 + 0xac) = uVar1 & 0xff;
            *(undefined1 *)(iVar5 + 0x14c) = 1;
            *(undefined1 *)(iVar5 + 0xa0) = 0;
            if (iVar4 == -0x58) {
              puVar9 = (undefined4 *)0x0;
            }
            else {
              puVar9 = (undefined4 *)(iVar4 + 0xa0);
            }
            *(undefined4 *)(iVar5 + 0x98) = *puVar9;
            *(undefined4 *)(iVar5 + 0x9c) = puVar9[1];
            *(undefined1 *)(iVar5 + 0x54) = 0;
            fVar12 = (float10)Timer_GetPerfCounterSeconds();
            *(bool *)(iVar5 + 0xb0) = fVar12 - (float10)*(double *)(iVar4 + 0x140) < (float10)1;
            *(undefined1 *)(iVar5 + 0x149) = 0;
            *(undefined1 *)(iVar5 + 0x14a) = 0;
            std::bad_alloc::ctor_dtor(iVar4 + 0xf4);
            *(undefined1 *)(iVar5 + 0x148) = 0;
            *(undefined1 *)(iVar5 + 0x14b) = 0;
            *(undefined4 *)(iVar5 + 0xa8) = 0;
            *(undefined4 *)(iVar5 + 0xb4) = 0;
            *(undefined4 *)(iVar5 + 0xb8) = 0;
            *(undefined4 *)(iVar5 + 0xbc) = 0;
            *(undefined4 *)(iVar5 + 0xc0) = 0;
            *(undefined4 *)(iVar5 + 0xc4) = 0;
            *(undefined4 *)(iVar5 + 200) = 0;
            *(undefined4 *)(iVar5 + 0xcc) = 0;
            *(undefined4 *)(iVar5 + 0xd0) = 0;
            *(undefined4 *)(iVar5 + 0xd4) = 0;
            *(undefined4 *)(iVar5 + 0xd8) = 0;
            *(undefined4 *)(iVar5 + 0xdc) = 0;
            *(undefined4 *)(iVar5 + 0xe0) = 0;
            *(undefined4 *)(iVar5 + 0xe4) = 0;
            *(undefined4 *)(iVar5 + 0xe8) = 0;
            *(undefined4 *)(iVar5 + 0xec) = 0;
            *(undefined4 *)(iVar5 + 0xf0) = 0;
            *(undefined4 *)(iVar5 + 0x140) = 0;
            *(undefined4 *)(iVar5 + 0xf4) = 0;
            *(undefined4 *)(iVar5 + 0xf8) = 0;
            *(undefined4 *)(iVar5 + 0xfc) = 0;
            *(undefined4 *)(iVar5 + 0x100) = 0;
            *(undefined4 *)(iVar5 + 0x108) = 0;
            *(undefined4 *)(iVar5 + 0x10c) = 0;
            *(undefined4 *)(iVar5 + 0x104) = 0;
            *(undefined4 *)(iVar5 + 0x110) = 0;
            *(undefined4 *)(iVar5 + 0x114) = 0;
            *(undefined4 *)(iVar5 + 0x118) = 0;
            *(undefined4 *)(iVar5 + 0x11c) = 0;
            *(undefined4 *)(iVar5 + 0x120) = 0;
            *(undefined4 *)(iVar5 + 0x124) = 0;
            *(undefined4 *)(iVar5 + 300) = 0;
            *(undefined4 *)(iVar5 + 0x128) = 0;
            *(undefined4 *)(iVar5 + 0x130) = 0;
            *(undefined4 *)(iVar5 + 0x134) = 0;
            *(undefined4 *)(iVar5 + 0x138) = 0;
            *(undefined4 *)(iVar5 + 0x13c) = 0;
            *(undefined4 *)(iVar5 + 0x144) = 0;
          }
        }
      } while (iVar10 != iVar3 + 0x60);
    }
  }
  iStack_4 = 0xffffffff;
  Network_CheckLockHoldTime();
  ExceptionList = local_c;
  return;
}



// 00716a40  Connect_EnsureInitAndGet
// (thunk/external - skipped)

// 00716a50  Debug_PrintTypeNameById

/* AI name (med): switch prints type name string per id */

undefined4 Debug_PrintTypeNameById(undefined4 param_1,undefined4 param_2)

{
  switch(param_2) {
  case 0:
    std::bad_alloc::ctor_dtor(L"anything");
    return 1;
  case 1:
    std::bad_alloc::ctor_dtor(L"cement");
    return 1;
  case 2:
    std::bad_alloc::ctor_dtor(L"magic_tree");
    return 1;
  case 3:
    std::bad_alloc::ctor_dtor(L"magic_strangle");
    return 1;
  case 4:
    std::bad_alloc::ctor_dtor(L"player_elemental");
    return 1;
  case 5:
    std::bad_alloc::ctor_dtor(L"player_human");
    return 1;
  case 6:
    std::bad_alloc::ctor_dtor(L"player_dwarf");
    return 1;
  case 7:
    std::bad_alloc::ctor_dtor(L"player_elf");
    return 1;
  case 8:
    std::bad_alloc::ctor_dtor(L"player_troll");
    return 1;
  case 9:
    std::bad_alloc::ctor_dtor(L"player_troll_hard");
    return 1;
  case 10:
    std::bad_alloc::ctor_dtor(L"player_hologram");
    return 1;
  case 0xb:
    std::bad_alloc::ctor_dtor(L"player_zombie");
    return 1;
  case 0xc:
    std::bad_alloc::ctor_dtor(L"player_astral");
    return 1;
  case 0xd:
    std::bad_alloc::ctor_dtor(&DAT_00f43d5c);
    return 1;
  case 0xe:
    std::bad_alloc::ctor_dtor(L"nothing");
    return 1;
  case 0xf:
    std::bad_alloc::ctor_dtor(L"water");
    return 1;
  case 0x10:
    std::bad_alloc::ctor_dtor(L"water_shallow");
    return 1;
  case 0x11:
    std::bad_alloc::ctor_dtor(L"asphalt");
    return 1;
  case 0x12:
    std::bad_alloc::ctor_dtor(L"dirt_brown");
    return 1;
  case 0x13:
    std::bad_alloc::ctor_dtor(L"dirt_grey");
    return 1;
  case 0x14:
    std::bad_alloc::ctor_dtor(L"sand");
    return 1;
  case 0x15:
    std::bad_alloc::ctor_dtor(L"grass");
    return 1;
  case 0x16:
    std::bad_alloc::ctor_dtor(L"snow");
    return 1;
  case 0x17:
    std::bad_alloc::ctor_dtor(&DAT_00f43cbc);
    return 1;
  case 0x18:
    std::bad_alloc::ctor_dtor(L"stone_white");
    return 1;
  case 0x19:
    std::bad_alloc::ctor_dtor(L"stone_grey");
    return 1;
  case 0x1a:
    std::bad_alloc::ctor_dtor(L"stone_brown");
    return 1;
  case 0x1b:
    std::bad_alloc::ctor_dtor(L"drywall");
    return 1;
  case 0x1c:
    std::bad_alloc::ctor_dtor(L"wood_thin");
    return 1;
  case 0x1d:
    std::bad_alloc::ctor_dtor(L"wood_thick");
    return 1;
  case 0x1e:
    std::bad_alloc::ctor_dtor(L"wood_hollow");
    return 1;
  case 0x1f:
    std::bad_alloc::ctor_dtor(L"metal_thin");
    return 1;
  case 0x20:
    std::bad_alloc::ctor_dtor(L"metal_thick");
    return 1;
  case 0x21:
    std::bad_alloc::ctor_dtor(L"metal_hollow");
    return 1;
  case 0x22:
    std::bad_alloc::ctor_dtor(L"plastic_thin");
    return 1;
  case 0x23:
    std::bad_alloc::ctor_dtor(L"plastic_thick");
    return 1;
  case 0x24:
    std::bad_alloc::ctor_dtor(L"plastic_hollow");
    return 1;
  case 0x25:
    std::bad_alloc::ctor_dtor(L"glass");
    return 1;
  case 0x26:
    std::bad_alloc::ctor_dtor(L"glass_safety");
    return 1;
  case 0x27:
    std::bad_alloc::ctor_dtor(L"electrical");
    return 1;
  case 0x28:
    std::bad_alloc::ctor_dtor(L"cloth");
    return 1;
  case 0x29:
    std::bad_alloc::ctor_dtor(L"code_weapon");
    return 1;
  case 0x2a:
    std::bad_alloc::ctor_dtor(L"code_flag");
    return 1;
  case 0x2b:
    std::bad_alloc::ctor_dtor(L"ceramic_tile");
    return 1;
  case 0x2c:
    std::bad_alloc::ctor_dtor(L"portal");
    return 1;
  case 0x2d:
    std::bad_alloc::ctor_dtor(L"blocker");
    return 1;
  case 0x2e:
    std::bad_alloc::ctor_dtor(L"tile");
    return 1;
  case 0x2f:
    std::bad_alloc::ctor_dtor(L"sheet_rock");
    return 1;
  case 0x30:
    std::bad_alloc::ctor_dtor(L"brick_red");
    return 1;
  case 0x31:
    std::bad_alloc::ctor_dtor(L"metal_grate");
    return 1;
  case 0x32:
    std::bad_alloc::ctor_dtor(L"metal_steam_pipe");
    return 1;
  case 0x33:
    std::bad_alloc::ctor_dtor(L"card_board");
    return 1;
  case 0x34:
    std::bad_alloc::ctor_dtor(L"invulnerable");
    return 1;
  case 0x35:
    std::bad_alloc::ctor_dtor(L"dead_player_human");
    return 1;
  case 0x36:
    std::bad_alloc::ctor_dtor(L"dead_player_elf");
    return 1;
  case 0x37:
    std::bad_alloc::ctor_dtor(L"dead_player_troll");
    return 1;
  case 0x38:
    std::bad_alloc::ctor_dtor(L"dead_player_troll_hard");
    return 1;
  case 0x39:
    std::bad_alloc::ctor_dtor(L"dead_player_dwarf");
    return 1;
  case 0x3a:
    std::bad_alloc::ctor_dtor(L"player_smoke");
    return 1;
  case 0x3b:
    std::bad_alloc::ctor_dtor(L"portal_opaque");
    return 1;
  case 0x3c:
    std::bad_alloc::ctor_dtor(L"bone");
    return 1;
  case 0x3d:
    std::bad_alloc::ctor_dtor(L"blocked_player_human");
    return 1;
  case 0x3e:
    std::bad_alloc::ctor_dtor(L"blocked_player_elf");
    return 1;
  case 0x3f:
    std::bad_alloc::ctor_dtor(L"blocked_player_troll");
    return 1;
  case 0x40:
    std::bad_alloc::ctor_dtor(L"blocked_player_dwarf");
    return 1;
  case 0x41:
    std::bad_alloc::ctor_dtor(L"hull_sealer");
    return 1;
  case 0x42:
    std::bad_alloc::ctor_dtor(L"code_grenade");
    return 1;
  default:
    return 0;
  }
}



// 00718840  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  KeyPair *pKVar1;
  undefined **local_c [3];
  
  pKVar1 = (KeyPair *)Mem_AllocWithTlsHeap(0x370,DAT_01942e4c);
  if (pKVar1 == (KeyPair *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_011012fc,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  DAT_01278c80 = Netlib::KeyPair::ctor_dtor(pKVar1);
  DAT_01942c08 = DAT_01278c80;
  *(undefined1 *)(DAT_01278c80 + 0x34) = 0;
  return;
}



// 007188a0  std::bad_alloc::ctor_dtor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int std::bad_alloc::ctor_dtor(void)

{
  int iVar1;
  Dice *pDVar2;
  bool bVar3;
  int local_28;
  undefined **local_24 [3];
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4e746;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar1 = DAT_01942e44 + 1;
  bVar3 = DAT_01942e44 == 0;
  DAT_01942e44 = iVar1;
  if (bVar3) {
    ctor_dtor(DAT_01106d90 ^ (uint)&local_28);
    pDVar2 = (Dice *)Mem_AllocWithTlsHeap(0x5d4,DAT_01942e4c);
    if (pDVar2 == (Dice *)0x0) {
      std::exception::exception((exception *)local_24,&PTR_s_bad_allocation_011012fc,1);
      local_24[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_24,(ThrowInfo *)&DAT_01050758);
    }
    DAT_01942e48 = Dice::ctor_dtor(pDVar2);
    DAT_01279c08 = 1;
    DAT_01279c04 = 2;
    _DAT_01279c00 = 3;
    _DAT_01279bfc = 4;
    DAT_01279bf8 = 5;
    DAT_01279bf4 = 0xe;
    DAT_01279bf0 = 9;
    _DAT_01279bec = 8;
    DAT_01941a04 = 5;
    local_28 = Mem_AllocWithTlsHeap(0x198,DAT_011e86d8);
    if (local_28 == 0) {
      std::exception::exception((exception *)local_24,&PTR_s_bad_allocation_011012fc,1);
      local_24[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_24,(ThrowInfo *)&DAT_01050758);
    }
    local_4 = 0;
    SrTitleStorage_Destroy();
    local_4 = 0xffffffff;
    iVar1 = Mem_AllocWithTlsHeap(0x20,DAT_011e86d8);
    if (iVar1 == 0) {
      std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011012fc,1);
      local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
    }
    local_4 = 1;
    local_28 = iVar1;
    Obj_InitAndRegisterGlobal();
    local_4 = 0xffffffff;
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    Stub_EmptyC();
    Global_ResetCounter();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ::Stub_NoOp();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
    ctor_dtor();
  }
  ExceptionList = local_c;
  return DAT_01942e44;
}



// 007190b0  Obj_ScalarDelete

/* AI name (med): helper cleanup then delete when flagged */

void Obj_ScalarDelete(byte param_1)

{
  undefined4 in_ECX;
  
  Obj_ClearAndFreeBuffers();
  if ((param_1 & 1) != 0) {
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 007190e0  Class_CleanupAndDelete

/* AI name (med): Runs cleanup helper then optional delete */

void Class_CleanupAndDelete(byte param_1)

{
  undefined4 in_ECX;
  
  Obj_ResetAndReinit();
  if ((param_1 & 1) != 0) {
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00719ba0  Render_ParseRenderPassName

/* AI name (high): Maps pass name strings to numeric render pass IDs */

undefined4 Render_ParseRenderPassName(undefined4 param_1,undefined4 *param_2)

{
  char cVar1;
  
  cVar1 = Ustr_Compare(param_1,L"immediate");
  if (cVar1 == '\0') {
    *param_2 = 0;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"mainstart");
  if (cVar1 == '\0') {
    *param_2 = 2;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"zfill");
  if (cVar1 == '\0') {
    *param_2 = 3;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"zfillstencil");
  if (cVar1 == '\0') {
    *param_2 = 4;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"solidenv");
  if (cVar1 == '\0') {
    *param_2 = 5;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"soliddiffuse");
  if (cVar1 == '\0') {
    *param_2 = 5;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"vision");
  if (cVar1 == '\0') {
    *param_2 = 7;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"solidpeople");
  if (cVar1 == '\0') {
    *param_2 = 8;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"decal");
  if (cVar1 == '\0') {
    *param_2 = 6;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"shadow");
  if (cVar1 != '\0') {
    cVar1 = Ustr_Compare(param_1,L"fallbackshadow");
    if (cVar1 == '\0') {
      *param_2 = 9;
      return 1;
    }
    cVar1 = Ustr_Compare(param_1,L"fallbackshadow1");
    if (cVar1 == '\0') {
      *param_2 = 9;
      return 1;
    }
    cVar1 = Ustr_Compare(param_1,L"fallbackshadow2");
    if (cVar1 != '\0') {
      cVar1 = Ustr_Compare(param_1,L"unsortedobjectalpha");
      if (cVar1 == '\0') {
        *param_2 = 10;
        return 1;
      }
      cVar1 = Ustr_Compare(param_1,L"objectalpha");
      if (cVar1 == '\0') {
        *param_2 = 0xb;
        return 1;
      }
      cVar1 = Ustr_Compare(param_1,L"alphasorted");
      if (cVar1 == '\0') {
        *param_2 = 0xc;
        return 1;
      }
      cVar1 = Ustr_Compare(param_1,L"flare");
      if (cVar1 == '\0') {
        *param_2 = 0xd;
        return 1;
      }
      cVar1 = Ustr_Compare(param_1,L"flare0");
      if (cVar1 == '\0') {
        *param_2 = 0xd;
        return 1;
      }
      cVar1 = Ustr_Compare(param_1,L"flare1");
      if (cVar1 == '\0') {
        *param_2 = 0xe;
        return 1;
      }
      cVar1 = Ustr_Compare(param_1,L"unsortedflare");
      if (cVar1 == '\0') {
        *param_2 = 0xf;
        return 1;
      }
      cVar1 = Ustr_Compare(param_1,L"smoke0");
      if (cVar1 == '\0') {
        *param_2 = 0x10;
        return 1;
      }
      cVar1 = Ustr_Compare(param_1,L"smoke1");
      if (cVar1 == '\0') {
        *param_2 = 0x11;
        return 1;
      }
      cVar1 = Ustr_Compare(param_1,L"mainend");
      if (cVar1 == '\0') {
        *param_2 = 0x12;
        return 1;
      }
      cVar1 = Ustr_Compare(param_1,L"distortion");
      if (cVar1 == '\0') {
        *param_2 = 0x13;
        return 1;
      }
      cVar1 = Ustr_Compare(param_1,L"distortionblur");
      if (cVar1 == '\0') {
        *param_2 = 0x13;
        return 1;
      }
      cVar1 = Ustr_Compare(param_1,L"bloom");
      if (cVar1 == '\0') {
        *param_2 = 0x14;
        return 1;
      }
      cVar1 = Ustr_Compare(param_1,L"tonemapping");
      if (cVar1 == '\0') {
        *param_2 = 0x15;
        return 1;
      }
      cVar1 = Ustr_Compare(param_1,&DAT_00f1a910);
      if (cVar1 == '\0') {
        *param_2 = 0x16;
        return 1;
      }
      cVar1 = Ustr_Compare(param_1,L"shadowmap");
      if (cVar1 == '\0') {
        *param_2 = 0x17;
        return 1;
      }
      cVar1 = Ustr_Compare(param_1,L"skin");
      if (cVar1 == '\0') {
        *param_2 = 1;
        return 1;
      }
      cVar1 = Ustr_Compare(param_1,L"postframe");
      if (cVar1 == '\0') {
        *param_2 = 0x18;
        return 1;
      }
      return 0;
    }
  }
  *param_2 = 9;
  return 1;
}



// 00719f80  Material_MapTextureSlotType

/* AI name (high): maps colortexture/normalmap/envmap names to slot ids */

undefined4 Material_MapTextureSlotType(undefined4 param_1,undefined4 *param_2)

{
  char cVar1;
  
  cVar1 = Ustr_Compare(param_1,L"colortexture");
  if (cVar1 == '\0') {
    *param_2 = 0;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"colortexture1");
  if (cVar1 != '\0') {
    cVar1 = Ustr_Compare(param_1,L"colortexture2");
    if (cVar1 == '\0') {
      *param_2 = 1;
      return 1;
    }
    cVar1 = Ustr_Compare(param_1,L"colortexture3");
    if (cVar1 == '\0') goto LAB_0071b291;
    cVar1 = Ustr_Compare(param_1,L"colortexture4");
    if (cVar1 == '\0') {
      *param_2 = 3;
      return 1;
    }
    cVar1 = Ustr_Compare(param_1,L"colortexture5");
    if (cVar1 == '\0') {
      *param_2 = 4;
      return 1;
    }
    cVar1 = Ustr_Compare(param_1,L"colortexture6");
    if (cVar1 == '\0') {
      *param_2 = 5;
      return 1;
    }
    cVar1 = Ustr_Compare(param_1,L"normalmaptexture");
    if (cVar1 == '\0') {
      *param_2 = 6;
      return 1;
    }
    cVar1 = Ustr_Compare(param_1,L"envmaptexture");
    if (cVar1 == '\0') goto LAB_0071b259;
    cVar1 = Ustr_Compare(param_1,L"_incandescencetexture");
    if (cVar1 == '\0') goto LAB_0071b23d;
    cVar1 = Ustr_Compare(param_1,L"_lightmaptexture");
    if (cVar1 == '\0') goto LAB_0071b24b;
    cVar1 = Ustr_Compare(param_1,L"userlightmaptexture");
    if (cVar1 == '\0') {
LAB_0071a9f5:
      *param_2 = 10;
      return 1;
    }
    cVar1 = Ustr_Compare(param_1,L"_attenuation");
    if (cVar1 == '\0') {
LAB_0071aa41:
      *param_2 = 0x11;
      return 1;
    }
    cVar1 = Ustr_Compare(param_1,L"fonttexture");
    if (cVar1 != '\0') {
      cVar1 = Ustr_Compare(param_1,L"alpharamptexture");
      if (cVar1 == '\0') {
LAB_0071aa81:
        *param_2 = 0x12;
        return 1;
      }
      cVar1 = Ustr_Compare(param_1,L"_projectedtexture");
      if (cVar1 == '\0') {
LAB_0071aaa1:
        *param_2 = 0x14;
        return 1;
      }
      cVar1 = Ustr_Compare(param_1,L"_shadowcookietexture");
      if (cVar1 == '\0') {
LAB_0071aac1:
        *param_2 = 0x41;
        return 1;
      }
      cVar1 = Ustr_Compare(param_1,L"_shadowblurtexture");
      if (cVar1 == '\0') {
        *param_2 = 0x53;
        return 1;
      }
      cVar1 = Ustr_Compare(param_1,L"_shadowmaptexture");
      if (cVar1 == '\0') {
        *param_2 = 0x1c;
        return 1;
      }
      cVar1 = Ustr_Compare(param_1,L"_projectedrttexture");
      if (cVar1 == '\0') {
        *param_2 = 0x2c;
        return 1;
      }
      cVar1 = Ustr_Compare(param_1,L"_projectedrttexture1");
      if (cVar1 == '\0') {
        *param_2 = 0x2d;
        return 1;
      }
      cVar1 = Ustr_Compare(param_1,L"_multipliermaptexture");
      if (cVar1 == '\0') {
        *param_2 = 0x25;
        return 1;
      }
      cVar1 = Ustr_Compare(param_1,L"_attenuationmap0texture");
      if (cVar1 == '\0') {
        *param_2 = 0x26;
        return 1;
      }
      cVar1 = Ustr_Compare(param_1,L"_attenuationmap1texture");
      if (cVar1 == '\0') {
        *param_2 = 0x27;
        return 1;
      }
      cVar1 = Ustr_Compare(param_1,L"_attenuationmap2texture");
      if (cVar1 == '\0') {
        *param_2 = 0x28;
        return 1;
      }
      cVar1 = Ustr_Compare(param_1,L"_attenuationmap3texture");
      if (cVar1 == '\0') {
        *param_2 = 0x29;
        return 1;
      }
      cVar1 = Ustr_Compare(param_1,L"specreflecttexture");
      if (cVar1 == '\0') {
        *param_2 = 0x20;
        return 1;
      }
      cVar1 = Ustr_Compare(param_1,L"overlaytexture");
      if (cVar1 == '\0') {
        *param_2 = 0x21;
        return 1;
      }
      cVar1 = Ustr_Compare(param_1,L"incandenstexture");
      if (cVar1 == '\0') {
        *param_2 = 0x22;
        return 1;
      }
      cVar1 = Ustr_Compare(param_1,L"specpowerperttexture");
      if (cVar1 == '\0') {
        *param_2 = 0x24;
        return 1;
      }
      cVar1 = Ustr_Compare(param_1,L"_bloom0rttexture");
      if (cVar1 == '\0') {
        *param_2 = 0x2a;
        return 1;
      }
      cVar1 = Ustr_Compare(param_1,L"_bloom1rttexture");
      if (cVar1 == '\0') {
        *param_2 = 0x2b;
        return 1;
      }
      cVar1 = Ustr_Compare(param_1,L"colormasktexture");
      if (cVar1 == '\0') {
        *param_2 = 0x2e;
        return 1;
      }
      cVar1 = Ustr_Compare(param_1,L"UV Pattern");
      if (cVar1 == '\0') {
        *param_2 = 0x2f;
        return 1;
      }
      cVar1 = Ustr_Compare(param_1,L"UV Mapping");
      if (cVar1 == '\0') {
        *param_2 = 0x30;
        return 1;
      }
      cVar1 = Ustr_Compare(param_1,L"UV Numbers");
      if (cVar1 == '\0') {
        *param_2 = 0x4a;
        return 1;
      }
      cVar1 = Ustr_Compare(param_1,L"UV Noise");
      if (cVar1 == '\0') {
        *param_2 = 0x4b;
        return 1;
      }
      cVar1 = Ustr_Compare(param_1,L"_burndepth");
      if (cVar1 == '\0') {
        *param_2 = 0x31;
        return 1;
      }
      cVar1 = Ustr_Compare(param_1,L"_burnorthodepth");
      if (cVar1 == '\0') {
        *param_2 = 0x39;
        return 1;
      }
      cVar1 = Ustr_Compare(param_1,L"_burnbounce");
      if (cVar1 == '\0') {
        *param_2 = 0x3b;
        return 1;
      }
      cVar1 = Ustr_Compare(param_1,L"_burn0");
      if (cVar1 == '\0') {
        *param_2 = 0x32;
        return 1;
      }
      cVar1 = Ustr_Compare(param_1,L"_burn1");
      if (cVar1 == '\0') {
        *param_2 = 0x33;
        return 1;
      }
      cVar1 = Ustr_Compare(param_1,L"_burn2");
      if (cVar1 == '\0') {
        *param_2 = 0x34;
        return 1;
      }
      cVar1 = Ustr_Compare(param_1,L"_burn3");
      if (cVar1 == '\0') {
        *param_2 = 0x35;
        return 1;
      }
      cVar1 = Ustr_Compare(param_1,L"_burnlightmapstaging");
      if (cVar1 == '\0') {
        *param_2 = 0x3a;
        return 1;
      }
      cVar1 = Ustr_Compare(param_1,L"_burnstaging");
      if (cVar1 == '\0') {
        *param_2 = 0x36;
        return 1;
      }
      cVar1 = Ustr_Compare(param_1,L"_particlecolor");
      if (cVar1 == '\0') {
LAB_0071af2f:
        *param_2 = 0x37;
        return 1;
      }
      cVar1 = Ustr_Compare(param_1,L"_particleposition");
      if (cVar1 == '\0') {
LAB_0071af4f:
        *param_2 = 0x38;
        return 1;
      }
      cVar1 = Ustr_Compare(param_1,L"_visiontexture1");
      if (cVar1 == '\0') {
LAB_0071af6f:
        *param_2 = 0x15;
        return 1;
      }
      cVar1 = Ustr_Compare(param_1,L"_visiontexture2");
      if (cVar1 == '\0') {
LAB_0071af8f:
        *param_2 = 0x16;
        return 1;
      }
      cVar1 = Ustr_Compare(param_1,L"_visionbloomtexture");
      if (cVar1 == '\0') {
LAB_0071afaf:
        *param_2 = 0x17;
        return 1;
      }
      cVar1 = Ustr_Compare(param_1,L"_visionnoisetexture");
      if (cVar1 == '\0') {
LAB_0071afcf:
        *param_2 = 0x18;
        return 1;
      }
      cVar1 = Ustr_Compare(param_1,L"_particleoffsettexture");
      if (cVar1 == '\0') {
LAB_0071afef:
        *param_2 = 0x19;
        return 1;
      }
      cVar1 = Ustr_Compare(param_1,L"_particleordertexture");
      if (cVar1 == '\0') {
LAB_0071b00f:
        *param_2 = 0x1a;
        return 1;
      }
      cVar1 = Ustr_Compare(param_1,L"fractaltexture");
      if (cVar1 == '\0') {
LAB_0071b02f:
        *param_2 = 0x3d;
        return 1;
      }
      cVar1 = Ustr_Compare(param_1,L"_volumenoisetexture");
      if (cVar1 == '\0') {
LAB_0071b04f:
        *param_2 = 0x3e;
        return 1;
      }
      cVar1 = Ustr_Compare(param_1,L"_energytexture");
      if (cVar1 == '\0') {
LAB_0071b06f:
        *param_2 = 0x3f;
        return 1;
      }
      cVar1 = Ustr_Compare(param_1,L"_deathtexture");
      if (cVar1 == '\0') {
LAB_0071b08f:
        *param_2 = 0x40;
        return 1;
      }
      cVar1 = Ustr_Compare(param_1,L"_distortionblurtexture");
      if (cVar1 == '\0') {
LAB_0071b0af:
        *param_2 = 0x42;
        return 1;
      }
      cVar1 = Ustr_Compare(param_1,L"_frameblurtexture0");
      if (cVar1 == '\0') {
LAB_0071b0cf:
        *param_2 = 0x43;
        return 1;
      }
      cVar1 = Ustr_Compare(param_1,L"_frameblurtexture1");
      if (cVar1 == '\0') {
LAB_0071b0ef:
        *param_2 = 0x44;
        return 1;
      }
      cVar1 = Ustr_Compare(param_1,L"_hdrbuffertexture");
      if (cVar1 == '\0') {
LAB_0071b10f:
        *param_2 = 0x45;
        return 1;
      }
      cVar1 = Ustr_Compare(param_1,L"_hdrbufferalternatetexture");
      if (cVar1 == '\0') {
LAB_0071b12f:
        *param_2 = 0x46;
        return 1;
      }
      cVar1 = Ustr_Compare(param_1,L"_depthbuffertexture");
      if (cVar1 == '\0') {
        *param_2 = 0x54;
        return 1;
      }
      cVar1 = Ustr_Compare(param_1,L"_stencilbuffertexture");
      if (cVar1 == '\0') {
        *param_2 = 0x5a;
        return 1;
      }
      cVar1 = Ustr_Compare(param_1,L"_filmgraintexture");
      if (cVar1 == '\0') {
        *param_2 = 0x47;
        return 1;
      }
      cVar1 = Ustr_Compare(param_1,L"_burnIrradiance");
      if (cVar1 == '\0') {
        *param_2 = 0x4c;
        return 1;
      }
      cVar1 = Ustr_Compare(param_1,L"_tonemaptexture");
      if (cVar1 == '\0') {
        *param_2 = 0x4d;
        return 1;
      }
      cVar1 = Ustr_Compare(param_1,L"colorlayer1texture");
      if (cVar1 == '\0') {
        *param_2 = 0x4e;
        return 1;
      }
      cVar1 = Ustr_Compare(param_1,L"colorlayer2texture");
      if (cVar1 == '\0') {
        *param_2 = 0x4f;
        return 1;
      }
      cVar1 = Ustr_Compare(param_1,L"normalmaplayer1texture");
      if (cVar1 == '\0') {
        *param_2 = 0x50;
        return 1;
      }
      cVar1 = Ustr_Compare(param_1,L"normalmaplayer2texture");
      if (cVar1 == '\0') {
        *param_2 = 0x51;
        return 1;
      }
      cVar1 = Ustr_Compare(param_1,L"specpow1specpow2texture");
      if (cVar1 == '\0') {
        *param_2 = 0x52;
        return 1;
      }
      cVar1 = Ustr_Compare(param_1,L"highcapacityparticlecolortexture");
      if (cVar1 == '\0') {
        *param_2 = 0x1b;
        return 1;
      }
      cVar1 = Ustr_Compare(param_1,L"_smoketexture1");
      if (cVar1 == '\0') {
        *param_2 = 0x55;
        return 1;
      }
      cVar1 = Ustr_Compare(param_1,L"_smoketexture2");
      if (cVar1 == '\0') {
        *param_2 = 0x56;
        return 1;
      }
      cVar1 = Ustr_Compare(param_1,L"_smokenoisetexture");
      if (cVar1 == '\0') {
        *param_2 = 0x57;
        return 1;
      }
      cVar1 = Ustr_Compare(param_1,L"_skintexture");
      if (cVar1 == '\0') {
        *param_2 = 0x58;
        return 1;
      }
      cVar1 = Ustr_Compare(param_1,L"_skinblurtexture");
      if (cVar1 == '\0') {
        *param_2 = 0x59;
        return 1;
      }
      cVar1 = Ustr_Compare(param_1,L"stage0");
      if (cVar1 != '\0') {
        cVar1 = Ustr_Compare(param_1,L"colortexture");
        if (cVar1 != '\0') {
          cVar1 = Ustr_Compare(param_1,L"colortexture1");
          if (cVar1 != '\0') {
            cVar1 = Ustr_Compare(param_1,L"colortexture2");
            if (cVar1 != '\0') {
              cVar1 = Ustr_Compare(param_1,L"specpowbrdfblurtexture");
              if (cVar1 != '\0') {
                cVar1 = Ustr_Compare(param_1,L"colortexture3");
                if (cVar1 != '\0') {
                  cVar1 = Ustr_Compare(param_1,L"occstencilpllxtexture");
                  if (cVar1 != '\0') {
                    cVar1 = Ustr_Compare(param_1,L"colortexture4");
                    if (cVar1 != '\0') {
                      cVar1 = Ustr_Compare(param_1,L"brdffunctiontexture");
                      if (cVar1 != '\0') {
                        cVar1 = Ustr_Compare(param_1,L"colortexture5");
                        if (cVar1 != '\0') {
                          cVar1 = Ustr_Compare(param_1,L"geoocclusiontexture");
                          if (cVar1 != '\0') {
                            cVar1 = Ustr_Compare(param_1,L"colortexture6");
                            if (cVar1 == '\0') {
                              *param_2 = 5;
                              return 1;
                            }
                            cVar1 = Ustr_Compare(param_1,L"stage1");
                            if (cVar1 != '\0') {
                              cVar1 = Ustr_Compare(param_1,L"normalmaptexture");
                              if (cVar1 != '\0') {
                                cVar1 = Ustr_Compare(param_1,L"envmaptexture");
                                if (cVar1 != '\0') {
                                  cVar1 = Ustr_Compare(param_1,L"_envmaptexture");
                                  if (cVar1 != '\0') {
                                    cVar1 = Ustr_Compare(param_1,L"lightmaptexture");
                                    if (cVar1 != '\0') {
                                      cVar1 = Ustr_Compare(param_1,L"_lightmaptexture");
                                      if (cVar1 != '\0') {
                                        cVar1 = Ustr_Compare(param_1,L"userlightmaptexture");
                                        if (cVar1 == '\0') goto LAB_0071a9f5;
                                        cVar1 = Ustr_Compare(param_1,L"incandescencetexture");
                                        if (cVar1 != '\0') {
                                          cVar1 = Ustr_Compare(param_1,L"_incandescencetexture");
                                          if (cVar1 != '\0') {
                                            cVar1 = Ustr_Compare(param_1,L"_attenuation");
                                            if (cVar1 == '\0') goto LAB_0071aa41;
                                            cVar1 = Ustr_Compare(param_1,L"fonttexture");
                                            if (cVar1 == '\0') goto LAB_0071aa61;
                                            cVar1 = Ustr_Compare(param_1,L"alpharamptexture");
                                            if (cVar1 == '\0') goto LAB_0071aa81;
                                            cVar1 = Ustr_Compare(param_1,L"_projectedtexture");
                                            if (cVar1 == '\0') goto LAB_0071aaa1;
                                            cVar1 = Ustr_Compare(param_1,L"_shadowcookietexture");
                                            if (cVar1 == '\0') goto LAB_0071aac1;
                                            cVar1 = Ustr_Compare(param_1,L"_shadowmaptexture");
                                            if (cVar1 != '\0') {
                                              cVar1 = Ustr_Compare(param_1,L"_shadowmaptexture1");
                                              if (cVar1 != '\0') {
                                                cVar1 = Ustr_Compare(param_1,L"_shadowmaptexture2");
                                                if (cVar1 == '\0') {
                                                  *param_2 = 0x1d;
                                                  return 1;
                                                }
                                                cVar1 = Ustr_Compare(param_1,L"_shadowmaptexture3");
                                                if (cVar1 == '\0') {
                                                  *param_2 = 0x1e;
                                                  return 1;
                                                }
                                                cVar1 = Ustr_Compare(param_1,L"_shadowmaptexture4");
                                                if (cVar1 != '\0') {
                                                  cVar1 = Ustr_Compare(param_1,L"_shadowmaptexture5"
                                                                      );
                                                  if (cVar1 == '\0') {
                                                    *param_2 = 0x21;
                                                    return 1;
                                                  }
                                                  cVar1 = Ustr_Compare(param_1,
                                                  L"_projectedrttexture");
                                                  if (cVar1 == '\0') {
                                                    *param_2 = 0x2c;
                                                    return 1;
                                                  }
                                                  cVar1 = Ustr_Compare(param_1,
                                                  L"_projectedrttexture1");
                                                  if (cVar1 == '\0') {
                                                    *param_2 = 0x2d;
                                                    return 1;
                                                  }
                                                  cVar1 = Ustr_Compare(param_1,
                                                  L"_multipliermaptexture");
                                                  if (cVar1 == '\0') {
                                                    *param_2 = 0x25;
                                                    return 1;
                                                  }
                                                  cVar1 = Ustr_Compare(param_1,
                                                  L"_attenuationmap0texture");
                                                  if (cVar1 == '\0') {
                                                    *param_2 = 0x26;
                                                    return 1;
                                                  }
                                                  cVar1 = Ustr_Compare(param_1,
                                                  L"_attenuationmap1texture");
                                                  if (cVar1 == '\0') {
                                                    *param_2 = 0x27;
                                                    return 1;
                                                  }
                                                  cVar1 = Ustr_Compare(param_1,
                                                  L"_attenuationmap2texture");
                                                  if (cVar1 == '\0') {
                                                    *param_2 = 0x28;
                                                    return 1;
                                                  }
                                                  cVar1 = Ustr_Compare(param_1,
                                                  L"_attenuationmap3texture");
                                                  if (cVar1 == '\0') {
                                                    *param_2 = 0x29;
                                                    return 1;
                                                  }
                                                  cVar1 = Ustr_Compare(param_1,L"specreflecttexture"
                                                                      );
                                                  if (cVar1 != '\0') {
                                                    cVar1 = Ustr_Compare(param_1,L"grimetexture");
                                                    if (cVar1 != '\0') {
                                                      cVar1 = Ustr_Compare(param_1,L"overlaytexture"
                                                                          );
                                                      if (cVar1 != '\0') {
                                                        cVar1 = Ustr_Compare(param_1,
                                                  L"incandenstexture");
                                                  if (cVar1 == '\0') {
                                                    *param_2 = 0x22;
                                                    return 1;
                                                  }
                                                  cVar1 = Ustr_Compare(param_1,
                                                  L"specpowerperttexture");
                                                  if (cVar1 == '\0') {
                                                    *param_2 = 0x24;
                                                    return 1;
                                                  }
                                                  cVar1 = Ustr_Compare(param_1,L"_bloom0rttexture");
                                                  if (cVar1 == '\0') {
                                                    *param_2 = 0x2a;
                                                    return 1;
                                                  }
                                                  cVar1 = Ustr_Compare(param_1,L"_bloom1rttexture");
                                                  if (cVar1 == '\0') {
                                                    *param_2 = 0x2b;
                                                    return 1;
                                                  }
                                                  cVar1 = Ustr_Compare(param_1,L"colormasktexture");
                                                  if (cVar1 == '\0') {
                                                    *param_2 = 0x2e;
                                                    return 1;
                                                  }
                                                  cVar1 = Ustr_Compare(param_1,L"UV Pattern");
                                                  if (cVar1 == '\0') {
                                                    *param_2 = 0x2f;
                                                    return 1;
                                                  }
                                                  cVar1 = Ustr_Compare(param_1,L"UV Mapping");
                                                  if (cVar1 == '\0') {
                                                    *param_2 = 0x30;
                                                    return 1;
                                                  }
                                                  cVar1 = Ustr_Compare(param_1,L"UV Numbers");
                                                  if (cVar1 == '\0') {
                                                    *param_2 = 0x4a;
                                                    return 1;
                                                  }
                                                  cVar1 = Ustr_Compare(param_1,L"UV Noise");
                                                  if (cVar1 == '\0') {
                                                    *param_2 = 0x4b;
                                                    return 1;
                                                  }
                                                  cVar1 = Ustr_Compare(param_1,L"_burndepth");
                                                  if (cVar1 == '\0') {
                                                    *param_2 = 0x31;
                                                    return 1;
                                                  }
                                                  cVar1 = Ustr_Compare(param_1,L"_burnorthodepth");
                                                  if (cVar1 == '\0') {
                                                    *param_2 = 0x39;
                                                    return 1;
                                                  }
                                                  cVar1 = Ustr_Compare(param_1,L"_burnbounce");
                                                  if (cVar1 == '\0') {
                                                    *param_2 = 0x3b;
                                                    return 1;
                                                  }
                                                  cVar1 = Ustr_Compare(param_1,L"_burn0");
                                                  if (cVar1 == '\0') {
                                                    *param_2 = 0x32;
                                                    return 1;
                                                  }
                                                  cVar1 = Ustr_Compare(param_1,L"_burn1");
                                                  if (cVar1 == '\0') {
                                                    *param_2 = 0x33;
                                                    return 1;
                                                  }
                                                  cVar1 = Ustr_Compare(param_1,L"_burn2");
                                                  if (cVar1 == '\0') {
                                                    *param_2 = 0x34;
                                                    return 1;
                                                  }
                                                  cVar1 = Ustr_Compare(param_1,L"_burn3");
                                                  if (cVar1 == '\0') {
                                                    *param_2 = 0x35;
                                                    return 1;
                                                  }
                                                  cVar1 = Ustr_Compare(param_1,
                                                  L"_burnlightmapstaging");
                                                  if (cVar1 == '\0') {
                                                    *param_2 = 0x3a;
                                                    return 1;
                                                  }
                                                  cVar1 = Ustr_Compare(param_1,L"_burnstaging");
                                                  if (cVar1 == '\0') {
                                                    *param_2 = 0x36;
                                                    return 1;
                                                  }
                                                  cVar1 = Ustr_Compare(param_1,L"_burnIrradiance");
                                                  if (cVar1 == '\0') {
                                                    *param_2 = 0x4c;
                                                    return 1;
                                                  }
                                                  cVar1 = Ustr_Compare(param_1,L"_tonemaptexture");
                                                  if (cVar1 == '\0') {
                                                    *param_2 = 0x4d;
                                                    return 1;
                                                  }
                                                  cVar1 = Ustr_Compare(param_1,L"_particlecolor");
                                                  if (cVar1 == '\0') goto LAB_0071af2f;
                                                  cVar1 = Ustr_Compare(param_1,L"_particleposition")
                                                  ;
                                                  if (cVar1 == '\0') goto LAB_0071af4f;
                                                  cVar1 = Ustr_Compare(param_1,L"_visiontexture1");
                                                  if (cVar1 == '\0') goto LAB_0071af6f;
                                                  cVar1 = Ustr_Compare(param_1,L"_visiontexture2");
                                                  if (cVar1 == '\0') goto LAB_0071af8f;
                                                  cVar1 = Ustr_Compare(param_1,
                                                  L"_visionbloomtexture");
                                                  if (cVar1 == '\0') goto LAB_0071afaf;
                                                  cVar1 = Ustr_Compare(param_1,
                                                  L"_visionnoisetexture");
                                                  if (cVar1 == '\0') goto LAB_0071afcf;
                                                  cVar1 = Ustr_Compare(param_1,
                                                  L"_particleoffsettexture");
                                                  if (cVar1 == '\0') goto LAB_0071afef;
                                                  cVar1 = Ustr_Compare(param_1,
                                                  L"_particleordertexture");
                                                  if (cVar1 == '\0') goto LAB_0071b00f;
                                                  cVar1 = Ustr_Compare(param_1,L"fractaltexture");
                                                  if (cVar1 == '\0') goto LAB_0071b02f;
                                                  cVar1 = Ustr_Compare(param_1,
                                                  L"_volumenoisetexture");
                                                  if (cVar1 == '\0') goto LAB_0071b04f;
                                                  cVar1 = Ustr_Compare(param_1,L"_energytexture");
                                                  if (cVar1 == '\0') goto LAB_0071b06f;
                                                  cVar1 = Ustr_Compare(param_1,L"_deathtexture");
                                                  if (cVar1 == '\0') goto LAB_0071b08f;
                                                  cVar1 = Ustr_Compare(param_1,
                                                  L"_distortionblurtexture");
                                                  if (cVar1 == '\0') goto LAB_0071b0af;
                                                  cVar1 = Ustr_Compare(param_1,L"_frameblurtexture0"
                                                                      );
                                                  if (cVar1 == '\0') goto LAB_0071b0cf;
                                                  cVar1 = Ustr_Compare(param_1,L"_frameblurtexture1"
                                                                      );
                                                  if (cVar1 == '\0') goto LAB_0071b0ef;
                                                  cVar1 = Ustr_Compare(param_1,L"_hdrbuffertexture")
                                                  ;
                                                  if (cVar1 == '\0') goto LAB_0071b10f;
                                                  cVar1 = Ustr_Compare(param_1,
                                                  L"_hdrbufferalternatetexture");
                                                  if (cVar1 != '\0') {
                                                    cVar1 = Ustr_Compare(param_1,
                                                  L"_filmgraintexture");
                                                  if (cVar1 == '\0') {
                                                    *param_2 = 0x47;
                                                    return 1;
                                                  }
                                                  cVar1 = Ustr_Compare(param_1,L"colorlayer1texture"
                                                                      );
                                                  if (cVar1 == '\0') {
                                                    *param_2 = 0x4e;
                                                    return 1;
                                                  }
                                                  cVar1 = Ustr_Compare(param_1,L"colorlayer2texture"
                                                                      );
                                                  if (cVar1 == '\0') {
                                                    *param_2 = 0x4f;
                                                    return 1;
                                                  }
                                                  cVar1 = Ustr_Compare(param_1,
                                                  L"normalmaplayer1texture");
                                                  if (cVar1 == '\0') {
                                                    *param_2 = 0x50;
                                                    return 1;
                                                  }
                                                  cVar1 = Ustr_Compare(param_1,
                                                  L"normalmaplayer2texture");
                                                  if (cVar1 == '\0') {
                                                    *param_2 = 0x51;
                                                    return 1;
                                                  }
                                                  cVar1 = Ustr_Compare(param_1,
                                                  L"specpow1specpow2texture");
                                                  if (cVar1 == '\0') {
                                                    *param_2 = 0x52;
                                                    return 1;
                                                  }
                                                  cVar1 = Ustr_Compare(param_1,
                                                  L"highcapacityparticlecolortexture");
                                                  if (cVar1 == '\0') {
                                                    *param_2 = 0x1b;
                                                    return 1;
                                                  }
                                                  return 0;
                                                  }
                                                  goto LAB_0071b12f;
                                                  }
                                                  }
                                                  *param_2 = 0x21;
                                                  return 1;
                                                  }
                                                }
                                                *param_2 = 0x20;
                                                return 1;
                                              }
                                            }
                                            *param_2 = 0x1c;
                                            return 1;
                                          }
                                        }
LAB_0071b23d:
                                        *param_2 = 8;
                                        return 1;
                                      }
                                    }
LAB_0071b24b:
                                    *param_2 = 9;
                                    return 1;
                                  }
                                }
LAB_0071b259:
                                *param_2 = 7;
                                return 1;
                              }
                            }
                            *param_2 = 6;
                            return 1;
                          }
                        }
                        *param_2 = 4;
                        return 1;
                      }
                    }
                    *param_2 = 3;
                    return 1;
                  }
                }
LAB_0071b291:
                *param_2 = 2;
                return 1;
              }
            }
            *param_2 = 1;
            return 1;
          }
        }
      }
      *param_2 = 0;
      return 1;
    }
  }
LAB_0071aa61:
  *param_2 = 0;
  return 1;
}



// 0071b2c0  ShaderParam_ResolveKind

/* AI name (high): maps shader parameter name strings to kinds */

undefined4 ShaderParam_ResolveKind(undefined4 param_1,undefined4 *param_2)

{
  char cVar1;
  ParamErrorBase *pPVar2;
  int iVar3;
  
  cVar1 = Ustr_Compare(param_1,L"<empty>");
  if (cVar1 == '\0') {
    *param_2 = 0x7fffffff;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"localtoworld");
  if (cVar1 == '\0') {
    *param_2 = 0;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"localtoworld");
  if (cVar1 == '\0') {
    *param_2 = 0x13;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"worldtocamera");
  if (cVar1 == '\0') {
    *param_2 = 1;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"worldtoclip");
  if (cVar1 == '\0') {
    *param_2 = 3;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"cameraposworld");
  if (cVar1 == '\0') {
    *param_2 = 4;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"viewporttransform");
  if (cVar1 == '\0') {
    *param_2 = 6;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"textposition");
  if (cVar1 == '\0') {
    *param_2 = 7;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"textcolor");
  if (cVar1 == '\0') {
    *param_2 = 8;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"scaling");
  if (cVar1 == '\0') {
    *param_2 = 10;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"debugdata");
  if (cVar1 == '\0') {
    *param_2 = 0xb;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"usercolor");
  if (cVar1 == '\0') {
    *param_2 = 0xc;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"positionscale");
  if (cVar1 == '\0') {
    *param_2 = 0xe;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"positionoffset");
  if (cVar1 == '\0') {
    *param_2 = 0xf;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"textureextents");
  if (cVar1 == '\0') {
    *param_2 = 0xd;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"gametime");
  if (cVar1 == '\0') {
    *param_2 = 0x10;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"pixelstormfactors");
  if (cVar1 == '\0') {
    *param_2 = 0x11;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"bonepalette");
  if (cVar1 == '\0') {
    *param_2 = 0x12;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"alphathreshold");
  if (cVar1 == '\0') {
    *param_2 = 0x14;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"pointposition");
  if (cVar1 == '\0') {
    *param_2 = 0x19;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"pointdirection");
  if (cVar1 == '\0') {
    *param_2 = 0x1a;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"pointcolor");
  if (cVar1 == '\0') {
    *param_2 = 0x1b;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"pointattenuation");
  if (cVar1 == '\0') {
    *param_2 = 0x1c;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"pointattenuationmap");
  if (cVar1 == '\0') {
    *param_2 = 0x1d;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"lightingps");
  if (cVar1 == '\0') {
    *param_2 = 0x40;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"lightingvs");
  if (cVar1 == '\0') {
    *param_2 = 0x41;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"projectionps");
  if (cVar1 == '\0') {
    *param_2 = 0x4a;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"filllightcolor");
  if (cVar1 == '\0') {
    *param_2 = 0x19c;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"rimlightdir");
  if (cVar1 == '\0') {
    *param_2 = 0x1a0;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"rimlightcolor");
  if (cVar1 == '\0') {
    *param_2 = 0x1a1;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"rimlightenvironment");
  if (cVar1 == '\0') {
    *param_2 = 0x1a2;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"shadowintensity");
  if (cVar1 == '\0') {
    *param_2 = 0x22;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"heightrange");
  if (cVar1 == '\0') {
    *param_2 = 0x2e;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"projectedposition");
  if (cVar1 == '\0') {
    *param_2 = 0x1e;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"projecteddirection");
  if (cVar1 == '\0') {
    *param_2 = 0x1f;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"projectedmatrix");
  if (cVar1 == '\0') {
    *param_2 = 0x21;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"projectedcolor");
  if (cVar1 == '\0') {
    *param_2 = 0x30;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"debugcolor");
  if (cVar1 == '\0') {
    *param_2 = 0x24;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"sphericalharmoniccoeff");
  if (cVar1 == '\0') {
    *param_2 = 0x23;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"tonemappedestal");
  if (cVar1 == '\0') {
    *param_2 = 0x101;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"tonemapgain");
  if (cVar1 == '\0') {
    *param_2 = 0x102;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"tonemapmidtonepush");
  if (cVar1 == '\0') {
    *param_2 = 0x103;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"tonemapsaturation");
  if (cVar1 == '\0') {
    *param_2 = 0x104;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"autoexposurevalues");
  if (cVar1 == '\0') {
    *param_2 = 0x11e;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"fogstartfulldistance");
  if (cVar1 == '\0') {
    *param_2 = 0x39;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"fogcoloropacity");
  if (cVar1 == '\0') {
    *param_2 = 0x3a;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"alphamultiplier");
  if (cVar1 == '\0') {
    *param_2 = 0x3e;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"shaderinterpolation");
  if (cVar1 == '\0') {
    *param_2 = 0x3f;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"bloomxtaps");
  if (cVar1 == '\0') {
    *param_2 = 0x10c;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"bloomytaps");
  if (cVar1 == '\0') {
    *param_2 = 0x10d;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"luminancetaps");
  if (cVar1 == '\0') {
    *param_2 = 0x19b;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"shadowworldtoclip");
  if (cVar1 == '\0') {
    *param_2 = 0x105;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"shadowtargetoffsets");
  if (cVar1 == '\0') {
    *param_2 = 0x106;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"shadowprojection");
  if (cVar1 == '\0') {
    *param_2 = 0x107;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"shadowprojectionintensity");
  if (cVar1 == '\0') {
    *param_2 = 0x108;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"shadowcookieworldtoclip");
  if (cVar1 == '\0') {
    *param_2 = 0x191;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"shadowcookietargetoffsets");
  if (cVar1 == '\0') {
    *param_2 = 0x192;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"selfshadowprojection");
  if (cVar1 == '\0') {
    *param_2 = 0x19d;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"selfshadowintensity");
  if (cVar1 == '\0') {
    *param_2 = 0x19e;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"skincolor");
  if (cVar1 == '\0') {
    *param_2 = 0x19f;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"burnedposition");
  if (cVar1 == '\0') {
    *param_2 = 0x109;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"burnedcolor");
  if (cVar1 == '\0') {
    *param_2 = 0x10a;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"debugattenuationmap");
  if (cVar1 == '\0') {
    *param_2 = 0x10e;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"debugpointlights");
  if (cVar1 == '\0') {
    *param_2 = 0x10f;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"debugspeclightmapproj");
  if (cVar1 == '\0') {
    *param_2 = 0x110;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"debuglambertspecatten");
  if (cVar1 == '\0') {
    *param_2 = 0x111;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"tweenfactor");
  if (cVar1 == '\0') {
    *param_2 = 0x112;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"burnphase");
  if (cVar1 == '\0') {
    *param_2 = 0x31;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"burnsize");
  if (cVar1 == '\0') {
    *param_2 = 0x32;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"hudfeedbackcolor0");
  if (cVar1 == '\0') {
    *param_2 = 0x25;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"hudfeedbackcolor1");
  if (cVar1 == '\0') {
    *param_2 = 0x26;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"hudfeedbackcolor2");
  if (cVar1 == '\0') {
    *param_2 = 0x27;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"hudfeedbackcolor3");
  if (cVar1 == '\0') {
    *param_2 = 0x28;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"hudfeedbackposition0");
  if (cVar1 == '\0') {
    *param_2 = 0x29;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"hudfeedbackposition1");
  if (cVar1 == '\0') {
    *param_2 = 0x2a;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"hudfeedbackposition2");
  if (cVar1 == '\0') {
    *param_2 = 0x2b;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"hudfeedbackposition3");
  if (cVar1 == '\0') {
    *param_2 = 0x2c;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"uvpatching");
  if (cVar1 == '\0') {
    *param_2 = 0x2d;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"projectedeffect");
  if (cVar1 == '\0') {
    *param_2 = 0x33;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"blendshapeweights");
  if (cVar1 == '\0') {
    *param_2 = 0x34;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"cameraclip");
  if (cVar1 == '\0') {
    *param_2 = 0x44;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"coloruvscaleoffset");
  if (cVar1 == '\0') {
    *param_2 = 0x45;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"specpowbrdfuvscaleoffset");
  if (cVar1 == '\0') {
    *param_2 = 0x46;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"lightinguvscaleoffset");
  if (cVar1 == '\0') {
    *param_2 = 0x11f;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"uvscale");
  if (cVar1 == '\0') {
    *param_2 = 0x47;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"uvoffset");
  if (cVar1 == '\0') {
    *param_2 = 0x48;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"uvrotation");
  if (cVar1 == '\0') {
    *param_2 = 0x49;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"Head and Hands Shaderball Override");
  if (cVar1 == '\0') {
    *param_2 = 0x130;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"Zombie Skin Shaderball Override");
  if (cVar1 == '\0') {
    *param_2 = 0x131;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"Zombie Body Shaderball Override");
  if (cVar1 == '\0') {
    *param_2 = 0x132;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"particleoffset");
  if (cVar1 == '\0') {
    *param_2 = 0x36;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"visionnoiseparams");
  if (cVar1 == '\0') {
    *param_2 = 0x117;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"visionnoisetime");
  if (cVar1 == '\0') {
    *param_2 = 0x118;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"grainparameters");
  if (cVar1 == '\0') {
    *param_2 = 0x119;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"grainscaleoffset");
  if (cVar1 == '\0') {
    *param_2 = 0x11a;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"bloomgain");
  if (cVar1 == '\0') {
    *param_2 = 0x11b;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"smartlinkstartradius");
  if (cVar1 == '\0') {
    *param_2 = 0x120;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"smartlinkendradius");
  if (cVar1 == '\0') {
    *param_2 = 0x121;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"smartlinklength");
  if (cVar1 == '\0') {
    *param_2 = 0x122;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"smartlinktesselation");
  if (cVar1 == '\0') {
    *param_2 = 0x123;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"smartlinkcolor0");
  if (cVar1 == '\0') {
    *param_2 = 0x124;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"smartlinkcolor1");
  if (cVar1 == '\0') {
    *param_2 = 0x125;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"smartlinkcolor2");
  if (cVar1 == '\0') {
    *param_2 = 0x126;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"smartlinkoffset0");
  if (cVar1 == '\0') {
    *param_2 = 0x127;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"smartlinkoffset1");
  if (cVar1 == '\0') {
    *param_2 = 0x128;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"smartlinkoffset2");
  if (cVar1 == '\0') {
    *param_2 = 0x129;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"smartlinkscale0");
  if (cVar1 == '\0') {
    *param_2 = 0x12a;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"smartlinkscale1");
  if (cVar1 == '\0') {
    *param_2 = 299;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"smartlinkscale2");
  if (cVar1 == '\0') {
    *param_2 = 300;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"smartlinkrotationangle");
  if (cVar1 == '\0') {
    *param_2 = 0x12d;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"smartlinkscrollingangle");
  if (cVar1 == '\0') {
    *param_2 = 0x12e;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"energyintensity");
  if (cVar1 == '\0') {
    *param_2 = 0x12f;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"repulsionpoints");
  if (cVar1 == '\0') {
    *param_2 = 0x193;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"repulsiondirections");
  if (cVar1 == '\0') {
    *param_2 = 0x194;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"bakedattenuation");
  if (cVar1 == '\0') {
    *param_2 = 0x198;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"bakedstaticlighting");
  if (cVar1 == '\0') {
    *param_2 = 0x199;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"hudarccenter");
  if (cVar1 == '\0') {
    *param_2 = 0x195;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"hudarccolor");
  if (cVar1 == '\0') {
    *param_2 = 0x196;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"hudarcparameters");
  if (cVar1 == '\0') {
    *param_2 = 0x197;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"sampleoffset");
  if (cVar1 == '\0') {
    *param_2 = 0x4b;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"distortionrendered");
  if (cVar1 == '\0') {
    *param_2 = 0x1a3;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"reprojection");
  if (cVar1 == '\0') {
    *param_2 = 0x1a4;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"smokenoiseparams");
  if (cVar1 == '\0') {
    *param_2 = 0x1a5;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"smokenoisetime");
  if (cVar1 == '\0') {
    *param_2 = 0x1a6;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"smokecolor");
  if (cVar1 == '\0') {
    *param_2 = 0x1a7;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"skinrender");
  if (cVar1 == '\0') {
    *param_2 = 0x1a8;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"bloomenabled");
  if (cVar1 == '\0') {
    *param_2 = 0x1aa;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"bloomsaturation");
  if (cVar1 == '\0') {
    *param_2 = 0x1ab;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"toneedgeblur");
  if (cVar1 == '\0') {
    *param_2 = 0x1ac;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"tonevignette");
  if (cVar1 == '\0') {
    *param_2 = 0x1ad;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"toneframeblur");
  if (cVar1 == '\0') {
    *param_2 = 0x1ae;
    return 1;
  }
  pPVar2 = (ParamErrorBase *)Connect_EnsureInitAndGet();
  if (((pPVar2 == (ParamErrorBase *)0x0) ||
      (iVar3 = Connect::ParamErrorBase::ctor_dtor(pPVar2), iVar3 == 0)) ||
     (cVar1 = Map_LookupValueByKey(param_1,param_2), cVar1 == '\0')) {
    return 0;
  }
  return 1;
}



// 0071c360  RenderTarget_NameToId

/* AI name (high): maps buffer name strings to target ids */

undefined4 RenderTarget_NameToId(undefined4 param_1,uint *param_2)

{
  char cVar1;
  
  cVar1 = Ustr_Compare(param_1,L"backbuffer");
  if (cVar1 == '\0') {
    *param_2 = 0;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"hdrbuffer");
  if (cVar1 == '\0') {
    *param_2 = (uint)(*(int *)(*(int *)(DAT_01279898 + 8) + 0xa4) != 0);
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"scaledhdrbuffer");
  if (cVar1 == '\0') {
    *param_2 = 2;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"tonemap");
  if (cVar1 == '\0') {
    *param_2 = 3;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"shadowbuffer");
  if (cVar1 == '\0') {
    *param_2 = 7;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"bloom0");
  if (cVar1 == '\0') {
    *param_2 = 0xd;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"bloom1");
  if (cVar1 == '\0') {
    *param_2 = 0xe;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"burnorthodepth");
  if (cVar1 == '\0') {
    *param_2 = 0x1e;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"burnbounce");
  if (cVar1 == '\0') {
    *param_2 = 0x20;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"burndepth0");
  if (cVar1 == '\0') {
    *param_2 = 0x11;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"burndepth1");
  if (cVar1 == '\0') {
    *param_2 = 0x12;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"burndepth2");
  if (cVar1 == '\0') {
    *param_2 = 0x13;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"burndepth3");
  if (cVar1 == '\0') {
    *param_2 = 0x14;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"burndepth4");
  if (cVar1 == '\0') {
    *param_2 = 0x15;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"burndepth5");
  if (cVar1 == '\0') {
    *param_2 = 0x16;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"burn0");
  if (cVar1 == '\0') {
    *param_2 = 0x17;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"burn1");
  if (cVar1 == '\0') {
    *param_2 = 0x18;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"burn2");
  if (cVar1 == '\0') {
    *param_2 = 0x19;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"burn3");
  if (cVar1 == '\0') {
    *param_2 = 0x1a;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"burnstaging");
  if (cVar1 == '\0') {
    *param_2 = 0x1b;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"burnlightmapstaging");
  if (cVar1 == '\0') {
    *param_2 = 0x1f;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"burnIrradiance0rendertarget");
  if (cVar1 == '\0') {
    *param_2 = 0x33;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"burnIrradiance1rendertarget");
  if (cVar1 == '\0') {
    *param_2 = 0x34;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"burnIrradiance2rendertarget");
  if (cVar1 == '\0') {
    *param_2 = 0x35;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"burnIrradiance3rendertarget");
  if (cVar1 == '\0') {
    *param_2 = 0x36;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"burnIrradiance4rendertarget");
  if (cVar1 == '\0') {
    *param_2 = 0x37;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"burnIrradiance5rendertarget");
  if (cVar1 == '\0') {
    *param_2 = 0x38;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"particleposition");
  if (cVar1 == '\0') {
    *param_2 = 0x1c;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"particlecolor");
  if (cVar1 == '\0') {
    *param_2 = 0x1d;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"autoexposureluminance");
  if (cVar1 == '\0') {
    *param_2 = 0x21;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"distortionblur");
  if (cVar1 == '\0') {
    *param_2 = 0x30;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"frameblur0");
  if (cVar1 == '\0') {
    *param_2 = 0x31;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"frameblur1");
  if (cVar1 == '\0') {
    *param_2 = 0x32;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"shadowcookie");
  if (cVar1 == '\0') {
    *param_2 = 0x2f;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"shadowblur");
  if (cVar1 == '\0') {
    *param_2 = 0x39;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"shadowblur2");
  if (cVar1 == '\0') {
    *param_2 = 0x3a;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"skin");
  if (cVar1 == '\0') {
    *param_2 = 0x3b;
    return 1;
  }
  cVar1 = Ustr_Compare(param_1,L"skinblur");
  if (cVar1 == '\0') {
    *param_2 = 0x3c;
    return 1;
  }
  return 0;
}



// 0071c870  Obj_DestructorArrayLocked

/* AI name (med): destroys 0x280-byte array, deletes critical section */

void Obj_DestructorArrayLocked(void)

{
  void *pvVar1;
  uint uVar2;
  LONG LVar3;
  int in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e4e78e;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_e + -10);
  ExceptionList = &local_c;
  local_4 = 2;
  if (*(int *)(in_ECX + 0x338) != 0) {
    LVar3 = InterlockedDecrement((LONG *)(*(int *)(in_ECX + 0x338) + -4));
    if (LVar3 == 0) {
      Mem_FreeOrRelease(*(int *)(in_ECX + 0x338) + -4,DAT_011e86d8);
    }
  }
  Vec_DestroyWithInterlock(uVar2);
  pvVar1 = *(void **)(in_ECX + 0x50);
  local_4 = CONCAT31(local_4._1_3_,1);
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_
              (pvVar1,0x280,*(int *)((int)pvVar1 + -4),Vec_DestroyWithInterlock);
    Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x18));
  local_4 = 0xffffffff;
  Class_VectorDtor2();
  ExceptionList = local_c;
  return;
}



// 0071c940  Obj_ScalarDeletingDtor_0071c940

/* AI name (med): Runs cleanup, frees object when flag bit 0 set */

void Obj_ScalarDeletingDtor_0071c940(byte param_1)

{
  undefined4 in_ECX;
  
  Obj_DestructorArrayLocked();
  if ((param_1 & 1) != 0) {
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 0071c9b0  Engine_ShutdownAllSubsystems

/* AI name (med): many subsystem shutdown calls, refcount gate */

int Engine_ShutdownAllSubsystems(void)

{
  int iVar1;
  
  DAT_01942e44 = DAT_01942e44 + -1;
  if (DAT_01942e44 == 0) {
    (**(code **)(*DAT_01279898 + 8))(0);
    Global_ReleaseObjectH();
    Console_Shutdown();
    iVar1 = DAT_01942c08;
    if (DAT_01942c08 != 0) {
      Obj_DestructorArrayLocked();
      Mem_FreeOrRelease(iVar1,DAT_011e86d8);
    }
    DAT_01942c08 = 0;
    DAT_01278c80 = 0;
    Global_ReleaseObj957C58();
    Global_ReleaseSingleton_1957c60();
    Global_ReleaseObj01957c64();
    ReleaseGlobalObj01957c68();
    Global_ReleaseAndClearL();
    Global_ReleaseComObjF();
    ReleaseGlobalPtr_007de590();
    Stub_Noop_D();
    Global_ReleaseHandleE();
    Singleton_ReleaseDestroyF();
    Global_ReleaseSlotc84();
    Singleton_ReleaseG();
    Shutdown_ReleaseGlobal957c8c();
    Cleanup_DeleteGlobalObj_1957c90();
    Global_ReleaseObj957C94();
    Global_ReleaseHandleE();
    Global_ReleaseSingleton_007e1c10();
    Global_ReleaseSlotca0();
    Global_ReleaseDtor_5();
    Singleton_Release_G();
    ReleaseGlobalObj01957cac();
    Global_ReleaseSingleton();
    Global_ReleaseHandle();
    Global_ReleaseSingleton_G();
    Singleton_DestroyI();
    Global_ReleaseObj01957cbc();
    Global_ReleaseObject_1957cc0();
    Global_ReleaseSingletonE();
    Global_ReleaseComObjG();
    Global_ReleaseSingletonF();
    Global_ReleaseObj957CD0();
    Global_ReleaseObj01957cd4();
    Global_ReleasePtr_01957cd8();
    Global_ReleaseObj957CDC();
    Global_ReleaseAndClearTable();
    Singleton_ReleaseAndClear_2();
    Global_ReleaseSingletonF();
    Global_ReleaseDtor_6();
    Global_ReleaseObj1959514();
    Stub_Noop_E();
    Global_ReleaseObj_0195951c();
    Global_ReleaseSingleton();
    Global_ReleaseSingletonC();
    Shutdown_ReleaseGlobal959538();
    Singleton_Release();
    Singleton_Release_01953f78();
    Shutdown_ReleaseDat01959540();
    Global_ReleaseSingleton_H();
    Global_ReleaseHandleF();
    Singleton_Destroy9();
    Global_ReleaseObj1959550();
    Global_ReleaseObj1959554();
    Global_ReleaseHandleD();
    ReleaseGlobalPtr_007fe330();
    Global_ReleaseSingletonG();
    Global_ReleaseSingletonC();
    Global_ReleaseSingletonD();
    Global_ReleaseDtor_7();
    Global_ReleaseSlot956c();
    Global_ReleaseSingleton_01959570();
    Global_ReleaseAndNull_F();
    Global_ReleaseSingletonF();
    Global_ReleaseObj195957c();
    Singleton_ReleaseDAT_01959580();
    Global_ReleaseSlot1959584();
    Global_ReleaseSingleton_00807050();
    Global_ReleaseDtor_8();
    Global_ReleaseHandle();
    Global_ReleaseSingletonH();
    Global_ReleaseObj1959598();
    Global_ReleaseSingleton_195959c();
    Singleton_ReleaseAndClear_3();
    Global_ReleaseInstance_0080d290();
    Global_ReleasePtr_019595a8();
    Global_ReleaseSingletonD();
    Shutdown_ReleaseDat019595b0();
    Global_ReleaseSlot19595b4();
    Global_ReleaseObj19595b8();
    ReleaseGlobalObj019595bc();
    Global_ReleaseSingletonD();
    Global_ReleasePtr_019595c4();
    Global_ReleasePtr_019595c8();
    Global_ReleaseSingletonE();
    Global_ReleaseObj19595d0();
    Global_ReleaseSingleton_19595d4();
    Global_ReleaseSingletonG();
    Singleton_Release_019595dc();
    Global_ReleaseSingleton_019595e0();
    Global_ReleaseSingleton_19595e4();
    Global_ReleaseSingleton();
    Global_ReleaseSingletonI();
    Global_ReleaseObj019595f0();
    Global_ReleaseSingletonF();
    Global_ReleaseSingleton_019595f8();
    Global_ReleaseSingletonH();
    Global_ReleaseObjectI();
    Global_ReleaseHandleF();
    Global_ReleaseHandleG();
    Global_ReleaseSingletonG();
    Singleton_Destroy10();
    Global_ReleaseObj0195961c();
    Global_ReleaseObj1959620();
    Singleton_ReleaseE();
    Global_ReleaseObject_00825a60();
    Global_ReleaseSingletonJ();
    Singleton_ReleaseF();
    Global_ReleaseInstance_00828490();
    Singleton_ReleaseDAT_0195963c();
    Global_ReleaseSingleton_01959640();
    Global_ShutdownGroup();
    Global_ReleaseSingleton_I();
    Singleton_Destroy11();
    Stub_Noop_F();
    ReleaseGlobalObj01959664();
    Singleton_ReleaseDAT_01959668();
    Global_ReleaseSingletonE();
    Global_ReleaseSingletonE();
    Singleton_Release_01959678();
    Singleton_ReleaseDestroyG();
    Global_ReleaseObjectJ();
    Global_ReleaseSingletonF();
    Global_ReleaseSingleton_019596b8();
    Global_ReleaseAndNull_G();
    Singleton_ReleaseDAT_019596ac();
    Global_ReleaseSingletonF();
    Global_ReleasePtr_019596a4();
    Stub_Noop_G();
    Global_ReleaseSingleton();
    ReleaseGlobalObj0195969c();
    Global_ReleaseObj1959698();
    Global_ReleaseObj19596b4();
    Global_ReleaseObjectE();
    Global_ReleaseObj19596bc();
    Singleton_ReleaseDestroyH();
    Global_ReleaseObjectK();
    Global_ReleaseSlot9c4();
    Global_ReleaseObj19596c8();
    Global_ReleaseObj19596cc();
    Singleton_Release();
    Global_ReleaseObj19596d4();
    Singleton_Release_H();
    Singleton_Release();
    Cleanup_DeleteGlobalObj_19596e0();
    Global_ReleaseHandleG();
    Global_ReleaseSingleton_019596e8();
    Global_ReleaseSingletonG();
    Global_ReleaseSingletonH();
    Singleton_ReleaseDAT_019596f4();
    Global_ReleaseObj19596f8();
    Global_ReleaseSingletonH();
    Global_ReleaseObj1959700();
    Global_ReleaseSingletonG();
    Shutdown_ReleaseGlobalObj6();
    Global_ReleaseSingleton();
    Global_ReleaseHandleH();
    Global_ReleaseHandle();
    Global_ReleaseObj1959718();
    Global_ReleaseSingletonG();
    Global_ReleaseObject_1959720();
    Global_ReleaseSingleton_1959724();
    Singleton_ReleaseDAT_01959728();
    Cleanup_DeleteGlobalObj_195972c();
    Singleton_ReleaseDestroyI();
    Singleton_DestroyH();
    Global_ReleaseSingleton_J();
    Global_ReleaseSingleton3();
    Global_ReleaseInstance_00851700();
    Global_ReleaseObj1959744();
    Global_ReleaseObj1959748();
    Singleton_ReleaseAndClear_4();
    Global_ReleaseObj1959750();
    Stub_Noop_H();
    Global_ReleaseListHead();
    Global_ReleaseObjectF();
    Global_ReleaseSingleton();
    Global_ReleaseObject_00863f10();
    Global_ReleaseSingleton_1959cb4();
    Global_ReleaseObject_1959cb8();
    Global_ReleaseObj1959cbc();
    Global_ReleaseHandleH();
    Global_ReleasePtr_01959cc4();
    Global_ReleaseSingletonI();
    Global_ReleaseObj1959ccc();
    Global_ReleaseHandle();
    Singleton_Destroy12();
    Global_ReleaseObj1959cd8();
    Global_ReleaseSingleton();
    Global_ReleasePtr_01959ce0();
    Global_ReleaseSlot9ce4();
    Shutdown_ReleaseDat01959ce8();
    Global_ReleaseInstance_00876e60();
    ReleaseGlobalObj01959cf0();
    Global_ReleaseInstanceF();
    Singleton_Release_I();
    Singleton_Release_01959D00();
    Singleton_Release_01959D04();
    Singleton_Release_01959D0C();
    Global_ReleaseObjectL();
    Singleton_ReleasePair_01959D14();
    Singleton_Release_01959D20();
    Singleton_ReleaseG();
    Singleton_ReleaseAndClear_5();
    Global_ReleaseHandle();
    Singleton_Release_01959d38();
    Global_Release_01959D84();
    Singleton_Release_01959d8c();
    Global_Release_01959D94();
    Global_ReleaseSingletonJ();
    Global_ReleaseSlot_01959DA4();
    Global_ReleaseBuffersAndSingleton();
    Global_ReleaseSingleton4();
    Singleton_ReleaseDAT_01959dc0();
    Shutdown_Release_01959DC8();
    Global_ReleaseObject_0089c990();
    Global_ReleaseDtor_9();
    Global_ReleaseSingleton();
    Shutdown_ReleaseGlobalObj7();
    Global_ReleaseAndNull_H();
    Global_DestroyLockedInstance();
    Global_ReleaseSlot9de0();
    Global_ReleaseSingletonK();
    Global_Release_01959DEC();
    Global_ReleaseSingleton();
    Singleton_Release();
    Singleton_ReleaseH();
    Singleton_Release_01959df8();
    Global_ReleaseSingletonL();
    Global_ReleaseSingletonL();
    Global_ReleaseSingletonH();
    Global_ReleaseObj01959e0c();
    Global_ReleaseObj_01959e10();
    Global_ReleasePtr_01959e14();
    Global_ReleaseSlot9e18();
    Global_ReleaseSingleton5();
    Global_ReleaseObj_0195414c();
    Singleton_ReleaseF();
    Global_ReleaseObj_0195417c();
    Global_ReleaseSingleton6();
    Global_ReleaseHandle();
    Global_ReleaseSingletonI();
    Global_ReleaseHandleC();
    ReleaseGlobalPtr_007509d0();
    Singleton_Destroy13();
    Shutdown_ReleaseGlobalObj5();
    Global_ReleaseObjectM();
    Global_ReleasePtr_01959e48();
    ReleaseGlobalObj01942fa4();
    Singleton_ReleaseD();
    Singleton_ReleaseGlobal();
    RenderTargetMgr_Destroy();
    Singleton_DestroyJ();
    Global_Release_01959E5C();
    Cleanup_DeleteGlobalObj_1959e58();
    Global_ReleaseSingleton();
    Global_ReleaseObj01959e64();
    Global_ReleaseSingleton();
    ReleaseGlobalPtr_008c5240();
    ReleaseGlobalObj01959e70();
    ReleaseGlobalObj01959e78();
    Global_ReleaseObject_1959e74();
    Cleanup_DeleteGlobalObj_1959e7c();
    ReleaseGlobalObj01959e80();
    Global_ReleaseAndClearM();
    Global_ReleaseAndNull_I();
    Global_ReleaseObjects_008c9230();
    Cleanup_DeleteGlobalObj_1959e98();
    Global_ReleaseObjectD();
    Global_ReleaseSingletonM();
    Stub_Noop_I();
    Global_ReleaseSingleton_01959ea4();
    Global_ReleaseSingleton();
    Global_Release_01959F24();
    Global_ReleaseSingletonH();
    Global_ReleaseSingleton_01959F2C();
    Global_ReleaseAndNull_J();
    Global_ReleaseHandleI();
    Cleanup_DeleteGlobalObj_195a0dc();
    Global_ReleaseObjVtbl0();
    Global_ReleaseObject_008ea0d0();
    Global_ReleaseSingleton_0195a0e8();
    Global_ReleaseObjectN();
    Global_ReleaseSingletonE();
    Global_ReleaseHandle();
    Shutdown_ReleaseGlobalObj();
    Global_ReleaseSingletonM();
    Singleton_Release();
    Singleton_ReleaseObjVtbl0();
    Global_FreeDword01943528();
    Global_ReleaseSingleton_K();
    ReleaseGlobalObj01953f74();
    Global_ReleaseSingletonI();
    Global_ReleaseSlot957a30();
    Singleton_Destroy8();
    Global_ReleaseSingleton_01957970();
    Stub_Noop_C();
    Global_ReleaseObj_0195793c();
    Stub_Empty();
    Stub_Empty2();
    Global_ReleaseSlota144();
    Global_ReleaseSingletons_Octet();
    Global_ReleaseObject_008fccf0();
    Global_ReleaseSingleton_0195A164();
    Global_ReleaseObjectO();
    Singleton_ReleaseObjVtbl1();
    Singleton_ReleaseObjVtbl2();
    Global_ReleaseSingletonI();
    Global_ReleaseSingleton_0195a178();
    Singleton_ReleaseObjVtbl3();
    Cleanup_DeleteGlobalObj_195a180();
    Singleton_ReleaseAndClear_6();
    Global_ReleaseSingletonI();
    Cleanup_ResetPoolsAndRelease();
    Singleton_Release_0195a1a8();
    ReleaseGlobalPtr_00916490();
    Shutdown_ReleaseGlobalObj();
    Global_ReleaseInstance_0091d690();
    Global_ReleaseAndClearN();
    Global_ReleaseSingletonJ();
    Shutdown_ReleaseGlobalObj8();
    Global_ReleaseObjectG();
    Global_ReleaseObj_01957938();
    Cleanup_DeleteGlobalObj_1957924();
    Obj_ReleaseGlobalInstance();
    Global_ReleaseObject_1957920();
    Global_ReleaseObject_1942c18();
    Singleton_ReleaseDAT_019430c4();
    Global_ReleaseObj1943530();
    Singleton_ReleaseObjVtbl4();
    iVar1 = DAT_01957c54;
    if (DAT_01957c54 != 0) {
      Obj_ClearAndFreeBuffers();
      Mem_FreeOrRelease(iVar1,DAT_011e86d8);
    }
    if (DAT_01942e48 != (undefined4 *)0x0) {
      (**(code **)*DAT_01942e48)(1);
    }
    iVar1 = DAT_01957a1c;
    if (DAT_01957a1c != 0) {
      Obj_ResetAndReinit();
      Mem_FreeOrRelease(iVar1,DAT_011e86d8);
    }
    Globals_FreeTwo();
  }
  return DAT_01942e44;
}



// 0071d0d0  Stub_EmptyC

/* AI name (med): empty function body */

void Stub_EmptyC(void)

{
  return;
}



// 0071d0e0  Stub_Empty2

/* AI name (med): Empty body */

void Stub_Empty2(void)

{
  return;
}



// 0071d260  SharedPtr_AssignPair

/* AI name (med): assigns two refcounted pointers */

void SharedPtr_AssignPair(int param_1,int param_2,undefined1 param_3)

{
  LONG LVar1;
  int *in_ECX;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  if (*in_ECX != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*in_ECX + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(*in_ECX + -4,DAT_011e86d8);
    }
  }
  *in_ECX = param_1;
  if (param_1 != 0) {
    InterlockedIncrement((LONG *)(param_1 + -4));
  }
  if (in_ECX[1] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(in_ECX[1] + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(in_ECX[1] + -4,DAT_011e86d8);
    }
  }
  in_ECX[1] = param_2;
  if (param_2 != 0) {
    InterlockedIncrement((LONG *)(param_2 + -4));
  }
  *(undefined1 *)(in_ECX + 2) = param_3;
  if (param_1 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(param_1 + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease((LONG *)(param_1 + -4),DAT_011e86d8);
    }
  }
  if (param_2 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(param_2 + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease((LONG *)(param_2 + -4),DAT_011e86d8);
    }
  }
  return;
}



// 0071d330  Obj_FreeMember8B

/* AI guess (low): Obj_FreeMember8B - Frees member pointer at +0x8 when non-null
   AI name (med): frees member pointer at offset 8 when non-null */

void Obj_FreeMember8B(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
    Mem_FreeOrRelease(*(int *)(in_ECX + 8),DAT_011e86d8);
  }
  return;
}



// 0071d350  RefPtr_ReleasePair

/* AI name (high): InterlockedDecrement release of two refcounted fields */

void RefPtr_ReleasePair(void)

{
  LONG LVar1;
  int *in_ECX;
  
  if (in_ECX[1] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(in_ECX[1] + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(in_ECX[1] + -4,DAT_011e86d8);
    }
  }
  if (*in_ECX != 0) {
    LVar1 = InterlockedDecrement((LONG *)(*in_ECX + -4));
    if (LVar1 == 0) {
      Mem_FreeOrRelease(*in_ECX + -4,DAT_011e86d8);
    }
  }
  return;
}



// 0071d3b0  sr::srResourceManager::vf01

undefined4 * __thiscall
sr::srResourceManager::vf01(srResourceManager *this,undefined4 *param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  LONG LVar4;
  int unaff_EBX;
  undefined1 local_14 [2];
  undefined1 auStack_12 [2];
  void *local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e4e7d9;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(local_14 + -0xc);
  ExceptionList = &local_c;
  *param_2 = 0;
  local_4 = 0;
  local_10 = (void *)0x1;
  puVar2 = (undefined4 *)String_AssignFromUtf8(local_14,param_3,uVar1);
  local_4 = 1;
  puVar3 = (undefined4 *)(*(code *)**(undefined4 **)this)(&param_3);
  puStack_8 = (undefined1 *)CONCAT31(puStack_8._1_3_,2);
  FormatWideStringAlloc(param_2,L"%s\\%s",*puVar3,*puVar2);
  if (param_2 != (undefined4 *)0x0) {
    LVar4 = InterlockedDecrement(param_2 + -1);
    if (LVar4 == 0) {
      Mem_FreeOrRelease(param_2 + -1,DAT_011e86d8);
    }
  }
  if (unaff_EBX != 0) {
    LVar4 = InterlockedDecrement((LONG *)(unaff_EBX + -4));
    if (LVar4 == 0) {
      Mem_FreeOrRelease(unaff_EBX + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_10;
  return param_2;
}



// 0071d570  Dtor_MaybeFreeC

/* AI name (med): base cleanup then frees if flag bit set */

void Dtor_MaybeFreeC(byte param_1)

{
  undefined4 in_ECX;
  
  RefPtr_ReleasePair();
  if ((param_1 & 1) != 0) {
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 0071d660  std::bad_alloc::ctor_dtor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void std::bad_alloc::ctor_dtor(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *in_ECX;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4e81b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  IO::ResourceManager::ctor_dtor();
  *in_ECX = sr::srResourceManager::vftable;
  in_ECX[0xe] = 0;
  in_ECX[0xf] = 0;
  in_ECX[0x10] = 0;
  in_ECX[0x11] = 0;
  in_ECX[0x12] = 0;
  local_4 = 1;
  _DAT_01942e5c = in_ECX;
  iVar4 = Mem_AllocWithTlsHeap();
  if (iVar4 == 0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01101374,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  String_AssignCStr();
  local_4._0_1_ = 2;
  String_AssignCStr(&DAT_00f33ea0);
  local_4 = CONCAT31(local_4._1_3_,1);
  uVar5 = SharedPtr_AssignPair();
  iVar1 = in_ECX[0xe];
  iVar4 = iVar1 + 1;
  if ((int)in_ECX[0xf] < iVar4) {
    in_ECX[0xf] = iVar4;
  }
  if (((int)in_ECX[0x11] < iVar4) && (iVar2 = in_ECX[0xf], iVar2 != in_ECX[0x11])) {
    if (iVar2 < 1) {
      Mem_FreeOrRelease();
      in_ECX[0x10] = 0;
    }
    else {
      iVar6 = ctor_dtor();
      if (in_ECX[0x10] != 0) {
        iVar3 = in_ECX[0x11];
        if (iVar1 < (int)in_ECX[0x11]) {
          iVar3 = iVar1;
        }
        while (iVar3 != 0) {
          *(undefined4 *)(iVar6 + (iVar3 + -1) * 4) = *(undefined4 *)(in_ECX[0x10] + -4 + iVar3 * 4)
          ;
          iVar3 = iVar3 + -1;
        }
        Mem_FreeOrRelease();
      }
      in_ECX[0x10] = iVar6;
    }
    in_ECX[0x11] = iVar2;
  }
  in_ECX[0xe] = iVar4;
  *(undefined4 *)(in_ECX[0x10] + iVar1 * 4) = uVar5;
  ExceptionList = local_c;
  return;
}



// 0071d800  sr::srResourceManager::vf00

undefined4 __thiscall sr::srResourceManager::vf00(undefined4 param_1,undefined4 param_2)

{
  Wrap_CtorCallReturnArg(param_2,DAT_01276684,0xf4644c);
  return param_2;
}



// 0071d830  sr::srResourceManager::ctor_dtor

void __thiscall sr::srResourceManager::ctor_dtor(srResourceManager *this)

{
  undefined4 *puVar1;
  int *piVar2;
  LONG LVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = 0;
  *(undefined ***)this = vftable;
  if (0 < *(int *)(this + 0x38)) {
    do {
      piVar2 = *(int **)(*(int *)(this + 0x40) + iVar5 * 4);
      if (piVar2 != (int *)0x0) {
        if ((piVar2[1] != 0) && (LVar3 = InterlockedDecrement((LONG *)(piVar2[1] + -4)), LVar3 == 0)
           ) {
          Mem_FreeOrRelease(piVar2[1] + -4,DAT_011e86d8);
        }
        if ((*piVar2 != 0) && (LVar3 = InterlockedDecrement((LONG *)(*piVar2 + -4)), LVar3 == 0)) {
          Mem_FreeOrRelease(*piVar2 + -4,DAT_011e86d8);
        }
        Mem_FreeOrRelease(piVar2,DAT_011e86d8);
      }
      iVar4 = iVar5;
      if (iVar5 < *(int *)(this + 0x38) + -1) {
        do {
          puVar1 = (undefined4 *)(*(int *)(this + 0x40) + iVar4 * 4);
          *puVar1 = puVar1[1];
          iVar4 = iVar4 + 1;
        } while (iVar4 < *(int *)(this + 0x38) + -1);
      }
      *(int *)(this + 0x38) = *(int *)(this + 0x38) + -1;
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)(this + 0x38));
  }
  if (*(int *)(this + 0x40) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0x40),DAT_011e86d8);
  }
  IO::ResourceManager::ctor_dtor((ResourceManager *)this);
  return;
}



// 0071d9c0  Global_ResetCounter

/* AI guess (low): Global_ResetCounter - Clears one global dword to zero
   AI name (med): clears one global dword to zero */

void Global_ResetCounter(void)

{
  DAT_01279074 = 0;
  return;
}



// 0071d9d0  Stub_Empty

/* AI name (high): empty body */

void Stub_Empty(void)

{
  return;
}



// 0071d9e0  Node_UnlinkAndDelete
// (thunk/external - skipped)

// 0071d9f0  Node_UnlinkAndDelete
// (thunk/external - skipped)

// 0071da20  sr::ObjectManager::vf1C

void __thiscall sr::ObjectManager::vf1C(ObjectManager *this)

{
  this[0x10c] = (ObjectManager)0x0;
  return;
}



// 0071da30  sr::ObjectManager::vf1E

void __thiscall sr::ObjectManager::vf1E(ObjectManager *this)

{
  this[0x10c] = (ObjectManager)0x0;
  return;
}



// 0071da40  Global_ForwardSetting

/* AI guess (low): Global_ForwardSetting - vfunc 0x94 forward on global
   AI name (med): vfunc 0x94 forward on global object */

void Global_ForwardSetting(undefined4 param_1,undefined4 param_2)

{
  (**(code **)(*DAT_01279074 + 0x94))(param_1,param_2);
  return;
}



// 0071da80  sr::ObjectManager::vf14

void __thiscall sr::ObjectManager::vf14(void)

{
  if (DAT_012790c4 != (int *)0x0) {
    (**(code **)(*DAT_012790c4 + 0x164))();
  }
  Vec_Resize12Bytes();
  if (DAT_012790c4 == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0071dab1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*DAT_012790c4 + 0x168))();
  return;
}



// 0071dad0  Netlib::Bitstream::ctor_dtor
// (thunk/external - skipped)

// 0071dbe0  Wrap_PoolReleaseNodesC

/* AI guess (low): Wrap_Unk00480d20 - single forwarding call
   AI name (med): forwards to Pool_ReleaseNodes */

void Wrap_PoolReleaseNodesC(void)

{
  Pool_ReleaseNodes();
  return;
}



// 0071dce0  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4e849;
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



// 0071e280  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(undefined4 param_1)

{
  int iVar1;
  undefined **local_c [3];
  
  iVar1 = Mem_AllocWithTlsHeap(param_1,DAT_01942e4c);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_011013a0,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 0071e4a0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(undefined4 param_1)

{
  int iVar1;
  undefined **local_c [3];
  
  iVar1 = Mem_AllocWithTlsHeap(param_1,DAT_01942e4c);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_011013a0,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 0071e510  sr::srOutboundMessageNotifier::vf00

void __thiscall sr::srOutboundMessageNotifier::vf00(srOutboundMessageNotifier *this)

{
  this[8] = (srOutboundMessageNotifier)0x1;
  return;
}



// 0071e520  sr::srOutboundMessageNotifier::vf01

void __thiscall sr::srOutboundMessageNotifier::vf01(srOutboundMessageNotifier *this)

{
  this[9] = (srOutboundMessageNotifier)0x1;
  return;
}



// 0071e530  Obj_ScalarDeletingDtorB

/* AI name (med): cleanup then delete-this on flag */

void Obj_ScalarDeletingDtorB(byte param_1)

{
  undefined4 in_ECX;
  
  Node_UnlinkAndDelete();
  if ((param_1 & 1) != 0) {
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 0071e560  Dtor_MaybeFreeD

/* AI name (med): base cleanup then frees if flag bit set */

void Dtor_MaybeFreeD(byte param_1)

{
  undefined4 in_ECX;
  
  Obj_DestroyAndFreeMember8();
  if ((param_1 & 1) != 0) {
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 0071e590  Wrap_CallVirt90AndReset

/* AI guess (low): Wrap_CallVirt90AndReset - virtual call then reset helper
   AI name (med): virtual call slot 0x90 then reset helper */

void Wrap_CallVirt90AndReset(void)

{
  (**(code **)(*DAT_01279074 + 0x90))();
  Cfg_ComputeLimitAndApply();
  return;
}



// 0071e5b0  sr::ObjectManager::vf25

void __thiscall sr::ObjectManager::vf25(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4e87e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar2 = DAT_01942e74;
  if (DAT_01942e74 == (int *)0x0) {
    CritSect_EnterAddRef(DAT_01106d90 ^ (int)register0x00000010 - 0x10U);
    if (DAT_01942e74 == (int *)0x0) {
      if ((DAT_01942e70 & 1) == 0) {
        DAT_01942e70 = DAT_01942e70 | 1;
        local_4 = 0;
        LockFreeList_Push(0,"timetrack");
        local_4 = 0xffffffff;
      }
      DAT_01942e74 = &DAT_01942e64;
    }
    piVar2 = DAT_01942e74;
    CritSection_ReleaseRef();
  }
  iVar1 = *piVar2;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar2[1])) {
    Log_PrintFormatted(piVar2,"--------------------------NotifyTimeReset : %d",param_2,param_3);
  }
  ExceptionList = local_c;
  return;
}



// 0071e680  Obj_DestroyAndFree

/* AI name (med): runs teardown then frees object if flag set */

void Obj_DestroyAndFree(byte param_1)

{
  undefined4 in_ECX;
  
  Net_ResetBitstream_0093b390();
  if ((param_1 & 1) != 0) {
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 0071e720  Class_ValidateAndGet

/* AI guess (low): Class_ValidateAndGet - checks two lookups and returns result if valid
   AI name (med): checks two lookups, returns handle when valid */

int Class_ValidateAndGet(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  
  iVar2 = List_FindByKeyPair(param_1);
  if (iVar2 != 0) {
    iVar2 = Handle_ResolveSelfC();
    if (iVar2 != 0) {
      cVar1 = Tree_IsAncestorOf(DAT_019579e8);
      if (cVar1 != '\0') {
        return iVar2;
      }
    }
  }
  return 0;
}



// 0071e760  Query_ValidatedHandle

/* AI guess (low): Query_ValidatedHandle - Chains three checks and returns handle
   AI name (med): chains three checks, returns handle */

int Query_ValidatedHandle(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  
  iVar2 = Class_GetSlotValue(param_1);
  if (iVar2 != 0) {
    iVar2 = Handle_ResolveSelfC();
    if (iVar2 != 0) {
      cVar1 = Tree_IsAncestorOf(DAT_019579e8);
      if (cVar1 != '\0') {
        return iVar2;
      }
    }
  }
  return 0;
}



// 0071e7a0  ObjectManager::ClearEntityTable

void ObjectManager::ClearEntityTable(int param_1)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  undefined1 auStackY_ac [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4e8ae;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar3 = DAT_01942e88;
  if (DAT_01942e88 == (int *)0x0) {
    CritSect_EnterAddRef(DAT_01106d90 ^ (uint)(auStackY_ac + 0x8c));
    if (DAT_01942e88 == (int *)0x0) {
      if ((DAT_01942e84 & 1) == 0) {
        DAT_01942e84 = DAT_01942e84 | 1;
        local_4 = 0;
        LockFreeList_Push(1,"cacheclean");
        local_4 = 0xffffffff;
      }
      DAT_01942e88 = &DAT_01942e78;
    }
    piVar3 = DAT_01942e88;
    CritSection_ReleaseRef();
  }
  iVar1 = *piVar3;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar3[1])) {
    Log_PrintFormatted(piVar3,"ObjectManager::ClearEntityTable");
  }
  iVar1 = (&DAT_011e8cd8)[param_1];
  if (1 < *(ushort *)(iVar1 + 0x2c)) {
    iVar4 = 1;
    do {
      piVar3 = (int *)Table_GetEntryValue(param_1,iVar4);
      if ((piVar3 != (int *)0x0) && (((uint)piVar3[10] >> 3 & 1) == 0)) {
        cVar2 = Entity_CheckDeletesAfterRound();
        if (cVar2 != '\0') {
          (**(code **)(*piVar3 + 0x54))();
        }
      }
      iVar4 = iVar4 + 1;
    } while ((ushort)iVar4 < *(ushort *)(iVar1 + 0x2c));
  }
  ExceptionList = local_c;
  return;
}



// 0071e8b0  sr::ObjectManager::vf06

void __thiscall sr::ObjectManager::vf06(ObjectManager *this)

{
  int *piVar1;
  int iVar2;
  
  if ((((this[0x10c] != (ObjectManager)0x0) && (DAT_0193e588 == 7)) &&
      (piVar1 = (int *)Obj_GetSubobjectAt0xFB8(), *piVar1 == 3)) &&
     (((this[0x10d] != (ObjectManager)0x0 || (*(int *)(DAT_0193f658 + 0xbb4) != 0)) &&
      (iVar2 = Obj_ReadFirstDword(), iVar2 != 0)))) {
    Thunk_ClientUpdateActiveCount(1);
  }
  return;
}



// 0071e910  Net_SendShortMessage36

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* AI name (med): builds message 0x36 with 16-bit payload */

void Net_SendShortMessage36(int param_1)

{
  ushort uVar1;
  uint uVar2;
  undefined1 auStack_4054 [2];
  undefined1 auStack_4052 [2];
  uint local_4050;
  NetMessage local_404c [16444];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4e8e6;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)auStack_4054;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_4054 + -4);
  ExceptionList = &local_c;
  Adept::NetMessage::ctor_dtor(local_404c,0x36);
  uVar1 = *(ushort *)(param_1 + 4);
  local_4 = 0;
  Netlib::Bitstream::vf03((Bitstream *)local_404c,0);
  local_4050 = (uint)uVar1;
  BitWriter_WriteBits(&local_4050,0x10);
  Netlib::Bitstream::vf04((Bitstream *)local_404c,uVar2);
  AK::SoundEngine::RenderAudio_dup();
  local_4._0_1_ = 1;
  Net_SendMessageChecked(local_404c);
  local_4 = (uint)local_4._1_3_ << 8;
  Network_CheckLockHoldTime();
  local_4 = 0xffffffff;
  Netlib::Bitstream::ctor_dtor((Bitstream *)local_404c);
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)auStack_4054);
  return;
}



// 0071ea00  Net_CheckSessionFeature

/* AI name (med): queries feature 6, calls follow-up */

void Net_CheckSessionFeature(void)

{
  char cVar1;
  int iVar2;
  undefined4 local_8;
  undefined4 local_4;
  
  local_8 = 0;
  BitStream_ReadBitsU16(&local_8,0x10);
  local_4 = 0;
  iVar2 = Table_GetEntryField4(local_8);
  if (iVar2 != 0) {
    cVar1 = Set_ContainsByte(6);
    if (cVar1 != '\0') {
      iVar2 = Map_CompareRangeThenCall(6);
      if (iVar2 != 0) {
        Net_ApplyOrdinalSetting();
      }
    }
  }
  return;
}



// 0071ea70  HandleTable_ResolvePtr

/* AI name (med): Resolves handle to slot value when generation matches */

undefined4 HandleTable_ResolvePtr(void)

{
  uint *in_ECX;
  
  if ((&g_HandleTable_check)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&g_HandleTable)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 0071eac0  Table_GetEntryIfValidB

/* AI name (med): Returns table entry for id when id matches */

undefined4 Table_GetEntryIfValidB(void)

{
  uint *in_ECX;
  
  if ((&g_HandleTable_check)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&g_HandleTable)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 0071eb40  HandleTable_Lookup

/* AI name (med): Returns table entry for handle if valid */

undefined4 HandleTable_Lookup(void)

{
  uint *in_ECX;
  
  if ((&g_HandleTable_check)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&g_HandleTable)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 0071eba0  Table_GetEntryField_0071eba0

/* AI name (med): table lookup returning entry value */

undefined4 Table_GetEntryField_0071eba0(void)

{
  uint *in_ECX;
  
  if ((&g_HandleTable_check)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&g_HandleTable)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 0071ebf0  HandleTable_Lookup

/* AI name (med): Looks up object by 16-bit handle id, else 0 */

undefined4 HandleTable_Lookup(void)

{
  uint *in_ECX;
  
  if ((&g_HandleTable_check)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&g_HandleTable)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 0071ece0  w_InterlockedIncrement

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



// 0071ed10  TableRef_ReleaseEntry
// (thunk/external - skipped)

// 0071ed20  HandleTable_GetPtrD

/* AI name (med): returns table entry when handle id matches */

undefined4 HandleTable_GetPtrD(void)

{
  uint *in_ECX;
  
  if ((&g_HandleTable_check)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&g_HandleTable)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 0071ef30  Netlib_DispatchByState

/* AI name (med): Dispatches to one of two send helpers by state */

void Netlib_DispatchByState(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 2) {
    BitReader_Read16(param_2);
    return;
  }
  BitStream_Write16Bits(param_2);
  return;
}



// 0071efa0  Fill_RangeFromValue

/* AI guess (low): Struct_CopyTriplePtr - Copies three pointer values
   AI name (med): fills range with value from third pointer */

void Fill_RangeFromValue(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// 0071efc0  std::bad_alloc::ctor_dtor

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
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_011013a0,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 0071f1a0  Adept::ReceiverDataMessageOf<int>::ctor_dtor

void __thiscall Adept::ReceiverDataMessageOf<int>::ctor_dtor(ReceiverDataMessageOf<int> *this)

{
  undefined **local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_c = 1;
  local_4 = 1;
  local_10 = 2;
  local_8 = 0;
  local_14 = vftable;
  (**(code **)(*(int *)this + 0x38))(&local_14);
  return;
}



// 0071f210  sr::ObjectManager::vf1B

void __thiscall sr::ObjectManager::vf1B(ObjectManager *this)

{
  int iVar1;
  DyconetConnectionIndex *pDVar2;
  undefined4 uVar3;
  undefined **local_54 [3];
  undefined **local_48;
  undefined1 local_44;
  undefined4 local_4;
  
  this[0x10d] = (ObjectManager)0x0;
  this[0x10c] = (ObjectManager)0x1;
  Pool_SetBitmapFreeList(1,0);
  iVar1 = *(int *)(this + 0x19c);
  if (iVar1 != 0) {
    Obj_DestroyAndFreeMember8();
    Mem_FreeOrRelease(iVar1,DAT_011e86d8);
  }
  pDVar2 = (DyconetConnectionIndex *)Mem_AllocWithTlsHeap(0x70,DAT_01942e4c);
  if (pDVar2 == (DyconetConnectionIndex *)0x0) {
    std::exception::exception((exception *)local_54,&PTR_s_bad_allocation_011013a0,1);
    local_54[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_54,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_44 = 0;
  local_48 = Netlib::DyconetConnectionIndex::vftable;
  uVar3 = Netlib::DyconetConnectionIndex::ctor_dtor(pDVar2,&local_48);
  *(undefined4 *)(this + 0x19c) = uVar3;
  return;
}



// 0071f2c0  sr::ObjectManager::vf1D

void __thiscall sr::ObjectManager::vf1D(ObjectManager *this)

{
  int iVar1;
  DyconetConnectionIndex *pDVar2;
  undefined4 uVar3;
  undefined **local_54 [3];
  undefined **local_48;
  undefined1 local_44;
  undefined4 local_4;
  
  this[0x10d] = (ObjectManager)0x1;
  this[0x10c] = (ObjectManager)0x1;
  Pool_SetBitmapFreeList(1,1);
  iVar1 = *(int *)(this + 0x19c);
  if (iVar1 != 0) {
    Obj_DestroyAndFreeMember8();
    Mem_FreeOrRelease(iVar1,DAT_011e86d8);
  }
  pDVar2 = (DyconetConnectionIndex *)Mem_AllocWithTlsHeap(0x70,DAT_01942e4c);
  if (pDVar2 == (DyconetConnectionIndex *)0x0) {
    std::exception::exception((exception *)local_54,&PTR_s_bad_allocation_011013a0,1);
    local_54[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_54,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_44 = 0;
  local_48 = Netlib::DyconetConnectionIndex::vftable;
  uVar3 = Netlib::DyconetConnectionIndex::ctor_dtor(pDVar2,&local_48);
  *(undefined4 *)(this + 0x19c) = uVar3;
  return;
}



// 0071f370  Query_IsSpecialTypeFlag

/* AI guess (low): Getter_FlagByte - Returns flag from field
   AI guess (low): Query_IsSpecialTypeFlag - Structural: flag bits and type-code comparisons only
   AI name (med): Type code and flag bit comparisons on node fields */

uint Query_IsSpecialTypeFlag(int param_1)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  
  uVar1 = *(ushort *)(param_1 + 4);
  uVar2 = (uint)uVar1;
  if (((uVar1 & 0x8000) == 0) && (uVar2 = uVar1 >> 0xd & 3, uVar2 == 1)) {
    uVar2 = *(uint *)(*(int *)(param_1 + 8) + 8) & 0xfff;
    if (uVar2 < 0x2c) {
      uVar3 = uVar2;
      if (((uVar2 == 0x2b) || (uVar2 == 3)) || (uVar2 == 0x12)) goto LAB_0071f3c3;
      bVar4 = uVar2 == 0x1e;
    }
    else {
      uVar3 = 0;
      if ((uVar2 == 0x81) || (uVar3 = 0, uVar2 == 0xb1)) goto LAB_0071f3c3;
      uVar2 = uVar2 - 0x15f;
      bVar4 = uVar2 == 0;
    }
    uVar3 = uVar2;
    if (bVar4) {
LAB_0071f3c3:
      return CONCAT31((int3)(uVar3 >> 8),1);
    }
  }
  return uVar2 & 0xffffff00;
}



// 0071f3d0  Net_SendBitstreamUntilAck

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* AI name (med): builds net message 0x35 and retries send until ack */

void Net_SendBitstreamUntilAck(void)

{
  char cVar1;
  uint uVar2;
  int in_ECX;
  undefined1 auStack_4050 [2];
  undefined1 uStack_404e;
  char local_404d;
  NetMessage local_404c [53];
  undefined1 local_4017;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4e936;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)auStack_4050;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_4050 + -0xc);
  ExceptionList = &local_c;
  local_404d = '\x01';
  do {
    Adept::NetMessage::ctor_dtor(local_404c,0x35);
    local_4 = 0;
    Netlib::Bitstream::vf03((Bitstream *)local_404c,0);
    cVar1 = Locked_WriteListStateToBitstream(in_ECX + 0x1a0,local_404c,1,&local_404d,uVar2);
    Netlib::Bitstream::vf04((Bitstream *)local_404c);
    local_4017 = 1;
    if (cVar1 != '\0') {
      *(undefined1 *)(in_ECX + 0x170) = 1;
      AK::SoundEngine::RenderAudio_dup();
      local_4._0_1_ = 1;
      Netlib_BroadcastWrapperMessage(local_404c);
      local_4 = (uint)local_4._1_3_ << 8;
      Network_CheckLockHoldTime();
    }
    local_4 = 0xffffffff;
    Netlib::Bitstream::ctor_dtor((Bitstream *)local_404c);
  } while (local_404d == '\0');
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)auStack_4050);
  return;
}



// 0071f4f0  Wrap_00897480

/* AI name (med): Calls FUN_00897480 only */

void Wrap_00897480(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x78) & 0xffff;
  if (((&g_HandleTable_check)[uVar1 * 2] == *(int *)(param_1 + 0x78)) &&
     ((&g_HandleTable)[uVar1 * 2] != 0)) {
    Ai_UpdateMovement();
    return;
  }
  return;
}



// 0071f550  ObjMgr_AddEntityUpdate

/* AI name (high): objectManager addEntityUpdate log, type switch */

void ObjMgr_AddEntityUpdate(int *param_1,uint param_2)

{
  uint uVar1;
  char cVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  uint *puVar7;
  int *piVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined1 auStack_12 [6];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  uVar1 = param_2;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4e97e;
  local_c = ExceptionList;
  uVar4 = DAT_01106d90 ^ (uint)(auStack_12 + -0x12);
  ExceptionList = &local_c;
  switch(*(uint *)(param_1[2] + 8) & 0xfff) {
  case 3:
    cVar2 = (**(code **)(*param_1 + 0x60))();
    if (cVar2 == '\0') {
      ExceptionList = local_c;
      return;
    }
    uVar6 = Counter_Increment14(uVar4);
    uVar11 = *(undefined4 *)(param_2 + 4);
    uVar10 = 4;
    break;
  default:
    goto switchD_0071f59b_caseD_4;
  case 0x12:
  case 0xb1:
    iVar5 = Table_GetEntryIfValidB();
    uVar6 = Counter_Increment14();
    piVar8 = DAT_01942e9c;
    if (DAT_01942e9c == (int *)0x0) {
      CritSect_EnterAddRef();
      if (DAT_01942e9c == (int *)0x0) {
        if ((DAT_01942e98 & 1) == 0) {
          DAT_01942e98 = DAT_01942e98 | 1;
          local_4 = 0;
          LockFreeList_Push(1,"objectManager:addEntityUpdate");
          local_4 = 0xffffffff;
        }
        DAT_01942e9c = &DAT_01942e8c;
      }
      piVar8 = DAT_01942e9c;
      CritSection_ReleaseRef();
    }
    iVar9 = *piVar8;
    if ((((*(char *)(iVar9 + 9) != '\0') || (*(char *)(iVar9 + 10) != '\0')) ||
        (*(char *)(iVar9 + 0xb) != '\0')) && (*(int *)(iVar9 + 0x6c) <= piVar8[1])) {
      Log_PrintFormatted(piVar8,"adding update: slot %u biped UID#%d",uVar6,(short)param_1[1]);
    }
    std::bad_alloc::ctor_dtor(param_1,0,uVar6,*(undefined4 *)(param_2 + 4),1,0,0);
    std::bad_alloc::ctor_dtor(param_1,1,uVar6,*(undefined4 *)(param_2 + 4),1,0,0);
    std::bad_alloc::ctor_dtor(param_1,2,uVar6,*(undefined4 *)(param_2 + 4),1,0,0);
    std::bad_alloc::ctor_dtor(param_1,6,uVar6,*(undefined4 *)(param_2 + 4),0,1,0);
    iVar9 = 0;
    do {
      cVar2 = Set_ContainsByte(iVar9);
      if (cVar2 != '\0') {
        std::bad_alloc::ctor_dtor(param_1,5,uVar6,*(undefined4 *)(param_2 + 4),1,0,0);
        break;
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 < 9);
    iVar9 = 10;
    do {
      cVar2 = Map_IsRangeNonEmptyB(iVar9);
      if (cVar2 != '\0') {
        std::bad_alloc::ctor_dtor(param_1,9,uVar6,*(undefined4 *)(param_2 + 4),1,0,0);
        break;
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 < 0x14);
    if ((iVar5 != 0) && (*(char *)(iVar5 + 0x21a) == '\0')) {
      std::bad_alloc::ctor_dtor(iVar5,10,uVar6,*(undefined4 *)(param_2 + 4),0,0,0);
    }
    param_2 = param_2 & 0xffffff00;
    do {
      puVar7 = (uint *)Table_GetSlotPtr(param_2);
      iVar5 = (&g_HandleTable)[(*puVar7 & 0xffff) * 2];
      if ((((&g_HandleTable_check)[(*puVar7 & 0xffff) * 2] == *puVar7) && (iVar5 != 0)) &&
         (*(char *)(iVar5 + 0x58) != '\0')) {
        std::bad_alloc::ctor_dtor(iVar5,3,uVar6,*(undefined4 *)(uVar1 + 4),0,0,0);
      }
      bVar3 = (char)param_2 + 1;
      param_2 = CONCAT31(param_2._1_3_,bVar3);
    } while (bVar3 < 4);
    ExceptionList = local_c;
    return;
  case 0x1e:
    cVar2 = Class_HasValidHandle44C();
    if (cVar2 != '\0') {
      ExceptionList = local_c;
      return;
    }
    uVar6 = Counter_Increment14();
    std::bad_alloc::ctor_dtor(param_1,4,uVar6,*(undefined4 *)(param_2 + 4),0,0,0);
    uVar11 = *(undefined4 *)(param_2 + 4);
    uVar10 = 3;
    break;
  case 0x2b:
    cVar2 = Flags_GetTypeCode();
    if (cVar2 == '\0') {
      ExceptionList = local_c;
      return;
    }
    cVar2 = Table_EntryIsValid();
    if (cVar2 != '\0') {
      ExceptionList = local_c;
      return;
    }
    uVar6 = Counter_Increment14();
    std::bad_alloc::ctor_dtor(param_1,4,uVar6,*(undefined4 *)(param_2 + 4),0,0,0);
    iVar5 = HandleTable_Lookup();
    if ((*(char *)(iVar5 + 0x8d) != '\0') || (*(char *)(iVar5 + 0x8f) != '\0')) {
      if (*(char *)(iVar5 + 0x8c) == '\0') {
        if (*(char *)(iVar5 + 0x8a) == '\0') {
          uVar11 = *(undefined4 *)(param_2 + 4);
          goto LAB_0071f8d2;
        }
        uVar11 = *(undefined4 *)(param_2 + 4);
        uVar10 = 6;
      }
      else {
        uVar11 = *(undefined4 *)(param_2 + 4);
LAB_0071f8d2:
        uVar10 = 7;
      }
      std::bad_alloc::ctor_dtor(param_1,uVar10,uVar6,uVar11,0,0,0);
    }
    uVar11 = *(undefined4 *)(param_2 + 4);
    uVar10 = 8;
    break;
  case 0x81:
    uVar6 = Counter_Increment14(uVar4);
    iVar5 = Table_GetEntryField_0071eba0();
    if (*(char *)(iVar5 + 0x81) != '\0') {
      std::bad_alloc::ctor_dtor(param_1,4,uVar6,*(undefined4 *)(param_2 + 4),0,0,0);
    }
    if ((*(char *)(iVar5 + 0x8d) == '\0') && (*(char *)(iVar5 + 0x8f) == '\0')) {
      ExceptionList = local_c;
      return;
    }
    if (*(char *)(iVar5 + 0x8c) == '\0') {
      if (*(char *)(iVar5 + 0x8a) == '\0') {
        uVar11 = *(undefined4 *)(param_2 + 4);
        uVar10 = 7;
      }
      else {
        uVar11 = *(undefined4 *)(param_2 + 4);
        uVar10 = 6;
      }
    }
    else {
      uVar11 = *(undefined4 *)(param_2 + 4);
      uVar10 = 7;
    }
  }
  std::bad_alloc::ctor_dtor(param_1,uVar10,uVar6,uVar11,0,0,0);
switchD_0071f59b_caseD_4:
  ExceptionList = local_c;
  return;
}



// 0071fa10  std::bad_alloc::ctor_dtor

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void std::bad_alloc::ctor_dtor
               (int param_1,undefined1 param_2,undefined1 param_3,uint param_4,int param_5)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;
  undefined4 *puVar7;
  int in_ECX;
  int *piVar8;
  uint uVar9;
  byte bVar10;
  undefined1 local_40b8 [2];
  undefined1 auStack_40b6 [2];
  undefined1 local_40b4 [4];
  uint local_40b0;
  uint local_40ac;
  uint local_40a8;
  int local_40a4;
  int local_40a0;
  int local_409c;
  undefined4 local_4094;
  uint local_4080;
  int local_407c;
  int local_4078;
  undefined4 local_4074;
  int local_4070;
  uint local_406c;
  undefined4 local_4068;
  WrapperMessage *local_4064;
  int local_4060;
  undefined4 local_405c;
  undefined **local_4058 [3];
  NetMessage local_404c [4];
  int local_4048;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4e9d2;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)local_40b8;
  ExceptionList = &local_c;
  local_409c = param_1;
  local_4064 = DAT_01278c34;
  if (*(char *)(in_ECX + 0x10d) != '\0') {
    param_2 = *(undefined1 *)(DAT_01277b7c + 0x1c5);
    param_3 = *(undefined1 *)(DAT_01277b7c + 0x1c4);
  }
  local_40ac = CONCAT31(local_40ac._1_3_,param_2);
  local_40b0 = CONCAT31(local_40b0._1_3_,param_3);
  local_40a4 = in_ECX;
  uVar3 = Container_CountNodes(DAT_01106d90 ^ (uint)(local_40b8 + -0x10));
  Ring_InitWith300Entries(local_40ac,local_40b0,uVar3);
  local_4 = 0;
  local_4060 = Obj_GetNestedPtrPlus8();
  iVar4 = *(int *)(local_4060 + 0x54);
  local_4060 = local_4060 + 0x60;
  if (iVar4 == local_4060) {
LAB_0071fcc4:
    iVar4 = ctor_dtor(*(undefined4 *)(param_1 + 0xbb4));
    *(uint *)(iVar4 + 0x60) = ~param_4;
    uVar3 = Obj_HashSignature();
    *(undefined4 *)(iVar4 + 100) = uVar3;
    if (*(char *)(in_ECX + 0x10d) == '\0') {
      piVar8 = DAT_01942eac;
      if (DAT_01942eac == (int *)0x0) {
        CritSect_EnterAddRef();
        if (DAT_01942eac == (int *)0x0) {
          if ((DAT_01942ebc & 2) == 0) {
            DAT_01942ebc = DAT_01942ebc | 2;
            local_4._0_1_ = 3;
            LockFreeList_Push(1,"worldupdatecreate");
            local_4 = (uint)local_4._1_3_ << 8;
          }
          DAT_01942eac = &DAT_01942ea0;
        }
        piVar8 = DAT_01942eac;
        CritSection_ReleaseRef();
      }
      iVar6 = *piVar8;
      if ((((*(char *)(iVar6 + 9) != '\0') || (*(char *)(iVar6 + 10) != '\0')) ||
          (*(char *)(iVar6 + 0xb) != '\0')) && (*(int *)(iVar6 + 0x6c) <= piVar8[1])) {
        Log_PrintFormatted(piVar8,
                           "ObjectManager::CreateWorldUpdate: Client has created client world update for client %u with debug=%d, bandwidth=%d, magic_number=%d, client version=%d"
                           ,*(undefined4 *)(param_1 + 0xdc),local_40ac & 0xff,local_40b0 & 0xff,
                           *(undefined4 *)(iVar4 + 0x60),*(undefined4 *)(iVar4 + 0x14));
      }
      if (*(int *)(iVar4 + 100) != param_5) {
        DAT_01942e60 = 1;
      }
    }
    else if (*(char *)(param_1 + 0x1b0) == '\0') {
      Adept::NetMessage::ctor_dtor(local_404c,0x3a);
      local_4._0_1_ = 1;
      iVar6 = Obj_ReadFirstDword();
      piVar8 = DAT_01942ec0;
      if (DAT_01942ec0 == (int *)0x0) {
        CritSect_EnterAddRef();
        if (DAT_01942ec0 == (int *)0x0) {
          if ((DAT_01942ebc & 1) == 0) {
            DAT_01942ebc = DAT_01942ebc | 1;
            local_4._0_1_ = 2;
            LockFreeList_Push(1,"worldupdatecreate");
            local_4._0_1_ = 1;
          }
          DAT_01942ec0 = &DAT_01942eb0;
        }
        piVar8 = DAT_01942ec0;
        CritSection_ReleaseRef();
      }
      iVar1 = *piVar8;
      if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
          (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar8[1])) {
        Log_PrintFormatted(piVar8,
                           "ObjectManager::CreateWorldUpdate: Server has created client world update for client %u with debug=%d, bandwidth=%d, magic_number=%d, client version=%d, server version=%d"
                           ,*(undefined4 *)(param_1 + 0xdc),local_40ac & 0xff,local_40b0 & 0xff,
                           *(undefined4 *)(iVar4 + 0x60),*(undefined4 *)(iVar4 + 0x14),
                           *(undefined4 *)(iVar6 + 0x14));
      }
      Netlib::Bitstream::vf03((Bitstream *)local_404c,0);
      if (local_4048 == 2) {
        Wrap_0062ed70(param_1 + 0x98);
      }
      else {
        Wrap_WriteBitsCode5(param_1 + 0x98);
      }
      local_40b4[0] = (undefined1)local_40ac;
      BitWriter_WriteBits(local_40b4,8);
      local_40b8[0] = (undefined1)local_40b0;
      BitWriter_WriteBits(local_40b8,8);
      local_4080 = param_4;
      Bits_MaskLowAndStore(&local_4080,0x20);
      local_4074 = *(undefined4 *)(iVar6 + 0x14);
      Bits_MaskLowAndStore(&local_4074,0x20);
      local_405c = *(undefined4 *)(iVar6 + 100);
      Bitstream_WriteBits(&local_405c,0x20);
      local_4068 = *(undefined4 *)(iVar4 + 100);
      Bitstream_WriteBits(&local_4068,0x20);
      Netlib::Bitstream::vf04((Bitstream *)local_404c);
      puVar7 = (undefined4 *)Mem_AllocWithTlsHeap(0xc,DAT_01942e4c);
      if (puVar7 == (undefined4 *)0x0) {
        std::exception::exception((exception *)local_4058,&PTR_s_bad_allocation_011013a0,1);
        local_4058[0] = vftable;
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(local_4058,(ThrowInfo *)&DAT_01050758);
      }
      *puVar7 = Netlib::OutboundMessageNotifier::vftable;
      puVar7[1] = 0;
      *puVar7 = sr::srOutboundMessageNotifier::vftable;
      *(undefined1 *)(puVar7 + 2) = 0;
      *(undefined1 *)((int)puVar7 + 9) = 0;
      *(undefined4 **)(iVar6 + 0x6c + *(int *)(param_1 + 0xdc) * 4) = puVar7;
      InterlockedIncrement(puVar7 + 1);
      PCNetwork::WrapperMessage::ctor_dtor(local_4064,param_1,local_404c,1,0,0,puVar7);
      local_4 = (uint)local_4._1_3_ << 8;
      Netlib::Bitstream::ctor_dtor((Bitstream *)local_404c);
    }
    local_4 = 0xffffffff;
    Obj_FreeTwoMembers();
    ExceptionList = local_c;
    __security_check_cookie(local_10 ^ (uint)local_40b8);
    return;
  }
  do {
    local_40a0 = *(int *)(iVar4 + 0x54);
    if (param_1 == -0x98) {
      piVar8 = (int *)0x0;
    }
    else {
      piVar8 = (int *)(param_1 + 0xdc);
    }
    if ((*(int *)(*(int *)(iVar4 + 0x50) + 0xec) == *piVar8) &&
       (iVar4 = Pool_FindMatchingEntry(*(int *)(iVar4 + 0x50) + 0x58), iVar4 != 0)) {
      uVar9 = *(uint *)(iVar4 + 0x11c) & 0xffff;
      iVar6 = (&g_HandleTable)[uVar9 * 2];
      local_4078 = (&g_HandleTable_check)[uVar9 * 2];
      local_407c = iVar6;
      if ((local_4078 == *(int *)(iVar4 + 0x11c)) && (iVar6 != 0)) {
        uVar3 = Counter_Increment14();
        ctor_dtor(iVar6,0,uVar3,local_4094,0,0,0);
        ctor_dtor(iVar6,1,uVar3,local_4094,0,0,0);
        ctor_dtor(iVar6,2,uVar3,local_4094,0,0,0);
        bVar10 = 0;
        local_40a8 = local_40a8 & 0xffffff00;
        do {
          puVar5 = (uint *)Table_GetSlotPtr(local_40a8);
          local_4070 = (&g_HandleTable)[(*puVar5 & 0xffff) * 2];
          local_406c = (&g_HandleTable_check)[(*puVar5 & 0xffff) * 2];
          if (((local_406c == *puVar5) && (local_4070 != 0)) &&
             (*(char *)(local_4070 + 0x58) != '\0')) {
            ctor_dtor(local_4070,3,uVar3,local_4094,0,0,0);
          }
          bVar10 = bVar10 + 1;
          local_40a8 = CONCAT31(local_40a8._1_3_,bVar10);
        } while (bVar10 < 4);
        iVar4 = 0;
        do {
          cVar2 = Set_ContainsByte(iVar4);
          if (cVar2 != '\0') {
            ctor_dtor(iVar6,5,uVar3,local_4094,0,0,0);
            break;
          }
          iVar4 = iVar4 + 1;
        } while (iVar4 < 9);
        iVar4 = 10;
        do {
          cVar2 = Map_IsRangeNonEmptyB(iVar4);
          if (cVar2 != '\0') {
            ctor_dtor(iVar6,9,uVar3,local_4094,0,0,0);
            break;
          }
          iVar4 = iVar4 + 1;
        } while (iVar4 < 0x14);
        param_1 = local_409c;
        in_ECX = local_40a4;
      }
    }
    if (local_40a0 == local_4060) goto LAB_0071fcc4;
    iVar4 = local_40a0;
  } while( true );
}



// 00720040  NetMsg_SendConnectRequest

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* AI name (med): builds net message with two 16-bit ports */

void NetMsg_SendConnectRequest(int param_1,int param_2,undefined1 param_3,char param_4)

{
  ushort uVar1;
  ushort uVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined1 auStackY_40f4 [128];
  undefined1 auStack_4058 [4];
  uint uStack_4054;
  undefined1 auStack_4050 [4];
  NetMessage aNStack_404c [4];
  int iStack_4048;
  uint uStack_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  iStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e4ea16;
  pvStack_c = ExceptionList;
  uStack_10 = DAT_01106d90 ^ (uint)auStack_4058;
  ExceptionList = &pvStack_c;
  if (param_4 != '\0') {
    cVar3 = Class_HasValidHandle44C(DAT_01106d90 ^ (uint)(auStackY_40f4 + 0x8c));
    if (cVar3 != '\0') goto LAB_007201e8;
  }
  Adept::NetMessage::ctor_dtor(aNStack_404c,0x28);
  uVar1 = *(ushort *)(param_1 + 4);
  uVar2 = *(ushort *)(param_2 + 4);
  iStack_4 = 0;
  iVar4 = Class_GetHandleSlotField0x438();
  if (iVar4 == 1) {
    param_3 = Stub_ReturnTwo();
  }
  Netlib::Bitstream::vf03((Bitstream *)aNStack_404c,0);
  uStack_4054 = (uint)uVar1;
  BitWriter_WriteBits(&uStack_4054,0x10);
  uStack_4054 = (uint)uVar2;
  BitWriter_WriteBits(&uStack_4054,0x10);
  auStack_4050[0] = param_3;
  BitWriter_WriteBits(auStack_4050,8);
  if (iStack_4048 == 2) {
    BitStream_ReadBool(&param_4);
  }
  else {
    Bitset_AppendBit(&param_4);
  }
  if (param_4 == '\0') {
    uVar5 = Handle_QueryOrdinal();
    uVar6 = Wrap_GetOrdinal5020Value();
    uStack_4054 = uVar5;
    Bits_MaskLowAndStore(&uStack_4054,0x20);
    uStack_4054 = uVar6;
    Bits_MaskLowAndStore(&uStack_4054,0x20);
  }
  Netlib::Bitstream::vf04((Bitstream *)aNStack_404c);
  AK::SoundEngine::RenderAudio_dup();
  iStack_4._0_1_ = 1;
  Net_SendMessageChecked(aNStack_404c);
  iStack_4 = (uint)iStack_4._1_3_ << 8;
  Network_CheckLockHoldTime();
  iStack_4 = 0xffffffff;
  Netlib::Bitstream::ctor_dtor((Bitstream *)aNStack_404c);
LAB_007201e8:
  ExceptionList = pvStack_c;
  __security_check_cookie(uStack_10 ^ (uint)auStack_4058);
  return;
}



// 0072005f  Net_BuildAndSendMessage

/* AI name (med): Builds NetMessage, serializes and sends bitstream */

void Net_BuildAndSendMessage(undefined4 param_1,undefined4 param_2,Bitstream param_3,int param_4)

{
  char cVar1;
  uint in_EAX;
  int iVar2;
  undefined1 uStack00000000;
  void *in_stack_0000404c;
  char in_stack_00004068;
  undefined1 auStack_7ffffffe [2147483630];
  
  ExceptionList = (void *)((int)register0x00000010 + 0x404c);
  if (in_stack_00004068 != '\0') {
    cVar1 = Class_HasValidHandle44C();
    if (cVar1 != '\0') goto LAB_007201e8;
  }
  Adept::NetMessage::ctor_dtor((NetMessage *)&param_3);
  iVar2 = Class_GetHandleSlotField0x438();
  if (iVar2 == 1) {
    Stub_ReturnTwo();
  }
  Netlib::Bitstream::vf03(&param_3);
  BitWriter_WriteBits();
  BitWriter_WriteBits();
  BitWriter_WriteBits();
  if (param_4 == 2) {
    BitStream_ReadBool();
  }
  else {
    Bitset_AppendBit();
  }
  if (in_stack_00004068 == '\0') {
    Handle_QueryOrdinal();
    Wrap_GetOrdinal5020Value();
    Bits_MaskLowAndStore();
    Bits_MaskLowAndStore();
  }
  Netlib::Bitstream::vf04(&param_3);
  AK::SoundEngine::RenderAudio_dup();
  Net_SendMessageChecked();
  Network_CheckLockHoldTime();
  Netlib::Bitstream::ctor_dtor(&param_3);
LAB_007201e8:
  ExceptionList = in_stack_0000404c;
  __security_check_cookie(in_EAX ^ (uint)&uStack00000000);
  return;
}



// 00720220  Net_HandleMessage

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* AI name (med): Builds Adept net message and sends bitstream */

void Net_HandleMessage(int param_1,int param_2)

{
  ushort uVar1;
  ushort uVar2;
  char cVar3;
  byte bVar4;
  uint uVar5;
  uint *puVar6;
  int iVar7;
  int iVar8;
  undefined1 auStackY_4104 [128];
  undefined1 auStack_4068 [4];
  uint local_4064;
  uint local_4060;
  int local_405c;
  int local_4058;
  uint local_4054;
  uint local_4050;
  NetMessage local_404c [16444];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4ea66;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)auStack_4068;
  uVar5 = DAT_01106d90 ^ (uint)(auStackY_4104 + 0x8c);
  ExceptionList = &local_c;
  iVar8 = 0;
  local_4064 = local_4064 & 0xffffff00;
  do {
    puVar6 = (uint *)Table_GetSlotPtr(local_4064);
    local_4058 = (&g_HandleTable)[(*puVar6 & 0xffff) * 2];
    local_4054 = (&g_HandleTable_check)[(*puVar6 & 0xffff) * 2];
    if ((((local_4054 == *puVar6) && (local_4058 != 0)) &&
        (*(int *)(local_4058 + 0x20) == *(int *)(param_2 + 0x20))) &&
       (*(int *)(local_4058 + 0x24) == *(int *)(param_2 + 0x24))) {
      cVar3 = Table_GetViaGatedHandle(uVar5);
      if ((cVar3 == '\0') || (cVar3 = Timer_CheckExpiredAndCount(), cVar3 == '\0'))
      goto LAB_007203cd;
      Obj_StorePerfCounterSeconds();
      iVar8 = Handle_CallGetter448();
      iVar7 = Handle_QueryOrdinal();
      iVar8 = iVar8 - iVar7;
      if (iVar8 == 0) goto LAB_007203cd;
    }
    bVar4 = (char)local_4064 + 1;
    local_4064 = CONCAT31(local_4064._1_3_,bVar4);
  } while (bVar4 < 4);
  Adept::NetMessage::ctor_dtor(local_404c,0x26);
  uVar1 = *(ushort *)(param_1 + 4);
  uVar2 = *(ushort *)(param_2 + 4);
  local_4 = 0;
  Netlib::Bitstream::vf03((Bitstream *)local_404c,0);
  local_4050 = (uint)uVar1;
  BitWriter_WriteBits(&local_4050,0x10);
  local_4060 = (uint)uVar2;
  BitWriter_WriteBits(&local_4060,0x10);
  local_405c = iVar8;
  Bits_MaskLowAndStore(&local_405c,0x20);
  Netlib::Bitstream::vf04((Bitstream *)local_404c);
  AK::SoundEngine::RenderAudio_dup();
  local_4._0_1_ = 1;
  Net_SendMessageChecked(local_404c);
  local_4 = (uint)local_4._1_3_ << 8;
  Network_CheckLockHoldTime();
  local_4 = 0xffffffff;
  Netlib::Bitstream::ctor_dtor((Bitstream *)local_404c);
LAB_007203cd:
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)auStack_4068);
  return;
}



// 00720400  Net_SendTechSyncMessage

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* AI name (med): Builds network message with tech string and resolutions */

void Net_SendTechSyncMessage(int param_1,int param_2,undefined4 param_3)

{
  ushort uVar1;
  ushort uVar2;
  undefined1 auStack_4054 [2];
  undefined1 local_4052;
  undefined1 local_4051;
  uint local_4050;
  NetMessage local_404c [4];
  int local_4048;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4eab6;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)auStack_4054;
  ExceptionList = &local_c;
  Adept::NetMessage::ctor_dtor(local_404c,0x27);
  uVar1 = *(ushort *)(param_1 + 4);
  uVar2 = *(ushort *)(param_2 + 4);
  local_4 = 0;
  local_4052 = 1;
  local_4051 = 0;
  Netlib::Bitstream::vf03((Bitstream *)local_404c,0);
  if (local_4048 == 2) {
    BitStream_ReadBool(&local_4051);
  }
  else {
    Bitset_AppendBit(&local_4051);
  }
  if (local_4048 == 2) {
    BitStream_ReadBool(&local_4052);
  }
  else {
    Bitset_AppendBit(&local_4052);
  }
  Wrap_BitstreamWrite32(L"tech",param_3);
  local_4050 = (uint)uVar1;
  BitWriter_WriteBits(&local_4050,0x10);
  local_4050 = (uint)uVar2;
  BitWriter_WriteBits(&local_4050,0x10);
  Netlib::Bitstream::vf04((Bitstream *)local_404c);
  AK::SoundEngine::RenderAudio_dup();
  local_4._0_1_ = 1;
  Net_SendMessageChecked(local_404c);
  local_4 = (uint)local_4._1_3_ << 8;
  Network_CheckLockHoldTime();
  local_4 = 0xffffffff;
  Netlib::Bitstream::ctor_dtor((Bitstream *)local_404c);
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)auStack_4054);
  return;
}



// 00720580  Net_SendMagicHandshake

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* AI name (high): writes "magic" tag and message type 0x27 */

void Net_SendMagicHandshake(int param_1,int param_2,undefined4 param_3)

{
  ushort uVar1;
  ushort uVar2;
  undefined1 auStack_4054 [2];
  undefined1 local_4052;
  undefined1 local_4051;
  uint local_4050;
  NetMessage local_404c [4];
  int local_4048;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4eb06;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)auStack_4054;
  ExceptionList = &local_c;
  Adept::NetMessage::ctor_dtor(local_404c,0x27);
  uVar1 = *(ushort *)(param_1 + 4);
  uVar2 = *(ushort *)(param_2 + 4);
  local_4 = 0;
  local_4052 = 0;
  local_4051 = 0;
  Netlib::Bitstream::vf03((Bitstream *)local_404c,0);
  if (local_4048 == 2) {
    BitStream_ReadBool(&local_4051);
  }
  else {
    Bitset_AppendBit(&local_4051);
  }
  if (local_4048 == 2) {
    BitStream_ReadBool(&local_4052);
  }
  else {
    Bitset_AppendBit(&local_4052);
  }
  Wrap_BitstreamWrite32(L"magic",param_3);
  local_4050 = (uint)uVar1;
  BitWriter_WriteBits(&local_4050,0x10);
  local_4050 = (uint)uVar2;
  BitWriter_WriteBits(&local_4050,0x10);
  Netlib::Bitstream::vf04((Bitstream *)local_404c);
  AK::SoundEngine::RenderAudio_dup();
  local_4._0_1_ = 1;
  Net_SendMessageChecked(local_404c);
  local_4 = (uint)local_4._1_3_ << 8;
  Network_CheckLockHoldTime();
  local_4 = 0xffffffff;
  Netlib::Bitstream::ctor_dtor((Bitstream *)local_404c);
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)auStack_4054);
  return;
}



// 00720700  Class_ReleaseMatchingEntry

/* AI guess (low): Class_ApplyTwoStep - Two helper calls on table entries
   AI name (med): Matches table entry then releases node by key */

void Class_ReleaseMatchingEntry(int param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  int *piVar5;
  
  uVar2 = *(uint *)(param_1 + 0x314) & 0xffff;
  if (((&g_HandleTable_check)[uVar2 * 2] == *(int *)(param_1 + 0x314)) &&
     ((&g_HandleTable)[uVar2 * 2] != 0)) {
    if (*(int *)(in_ECX + 0x160) == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *(int *)(in_ECX + 0x164) - *(int *)(in_ECX + 0x160) >> 2;
    }
    iVar3 = 0;
    if (0 < iVar4) {
      piVar5 = *(int **)(in_ECX + 0x160);
      while (*(int *)(*piVar5 + 0x10) != *(int *)(param_2 + 0x80)) {
        iVar3 = iVar3 + 1;
        piVar5 = piVar5 + 1;
        if (iVar4 <= iVar3) {
          return;
        }
      }
      cVar1 = Table_FindByHandle16(param_1);
      if (cVar1 != '\0') {
        Pool_ReleaseNodeByKey(param_1);
        piVar5 = (int *)(*(int *)(*(int *)(in_ECX + 0x160) + iVar3 * 4) + 0x14);
        *piVar5 = *piVar5 + -1;
      }
    }
  }
  return;
}



// 007207e0  Net_WriteSyncPacket

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* AI name (med): bitstream writes 16-bit ids and five params */

void Net_WriteSyncPacket(int param_1,int param_2,int param_3,undefined1 param_4,undefined1 param_5,
                        undefined1 param_6)

{
  ushort uVar1;
  ushort uVar2;
  undefined1 auStack_4054 [4];
  uint local_4050;
  NetMessage local_404c [4];
  int local_4048;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4eb56;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)auStack_4054;
  ExceptionList = &local_c;
  Adept::NetMessage::ctor_dtor(local_404c,0x29);
  uVar1 = *(ushort *)(param_1 + 4);
  uVar2 = *(ushort *)(param_2 + 4);
  local_4 = 0;
  Netlib::Bitstream::vf03((Bitstream *)local_404c,0);
  local_4050 = (uint)uVar1;
  BitWriter_WriteBits(&local_4050,0x10);
  local_4050 = (uint)uVar2;
  BitWriter_WriteBits(&local_4050,0x10);
  if (local_4048 == 2) {
    BitReader_Fetch32(param_3 + 4);
  }
  else {
    BitWriter_Flush32(param_3 + 4);
  }
  if (local_4048 == 2) {
    BitReader_Fetch32(param_3);
  }
  else {
    BitWriter_Flush32(param_3);
  }
  if (local_4048 == 2) {
    BitReader_Fetch32(&param_4);
  }
  else {
    BitWriter_Flush32(&param_4);
  }
  if (local_4048 == 2) {
    BitReader_Fetch32(&param_5);
  }
  else {
    BitWriter_Flush32(&param_5);
  }
  if (local_4048 == 2) {
    BitReader_Fetch32(&param_6);
  }
  else {
    BitWriter_Flush32(&param_6);
  }
  Netlib::Bitstream::vf04((Bitstream *)local_404c);
  AK::SoundEngine::RenderAudio_dup();
  local_4._0_1_ = 1;
  Net_SendMessageChecked(local_404c);
  local_4 = (uint)local_4._1_3_ << 8;
  Network_CheckLockHoldTime();
  local_4 = 0xffffffff;
  Netlib::Bitstream::ctor_dtor((Bitstream *)local_404c);
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)auStack_4054);
  return;
}



// 007209b0  Net_SendBitstreamMessage

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* AI name (med): serializes message via bitstream and sends */

void Net_SendBitstreamMessage(int param_1,undefined1 param_2)

{
  undefined1 auStack_4054 [4];
  uint local_4050;
  NetMessage local_404c [4];
  int local_4048;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4eba6;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)auStack_4054;
  ExceptionList = &local_c;
  Adept::NetMessage::ctor_dtor(local_404c,0x38);
  local_4050 = (uint)*(ushort *)(param_1 + 4);
  local_4 = 0;
  Netlib::Bitstream::vf03((Bitstream *)local_404c,0);
  if (local_4048 == 2) {
    BitReader_Read16(&local_4050);
  }
  else {
    BitStream_Write16Bits(&local_4050);
  }
  if (local_4048 == 2) {
    BitReader_Fetch32(&param_2);
  }
  else {
    BitWriter_Flush32(&param_2);
  }
  Netlib::Bitstream::vf04((Bitstream *)local_404c);
  AK::SoundEngine::RenderAudio_dup();
  local_4._0_1_ = 1;
  Net_SendMessageChecked(local_404c);
  local_4 = (uint)local_4._1_3_ << 8;
  Network_CheckLockHoldTime();
  local_4 = 0xffffffff;
  Netlib::Bitstream::ctor_dtor((Bitstream *)local_404c);
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)auStack_4054);
  return;
}



// 00720ae0  Net_BuildAndSendMessage39

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* AI name (med): Builds Netlib bitstream message type 0x39, sends audio hook */

void Net_BuildAndSendMessage39(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined1 auStack_405c [4];
  undefined4 local_4058;
  undefined4 local_4054;
  undefined4 local_4050;
  NetMessage local_404c [4];
  int local_4048;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4ebf6;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)auStack_405c;
  ExceptionList = &local_c;
  if (*(int *)(param_3 + 4) == 2) {
    BitReader_Read16(&local_4054);
  }
  else {
    BitStream_Write16Bits(&local_4054);
  }
  if (*(int *)(param_3 + 4) == 2) {
    BitReader_Fetch32(&local_4058);
  }
  else {
    BitWriter_Flush32(&local_4058);
  }
  Adept::NetMessage::ctor_dtor(local_404c,0x39);
  local_4 = 0;
  Netlib::Bitstream::vf03((Bitstream *)local_404c,0);
  if (local_4048 == 2) {
    BitReader_Read16(&local_4054);
  }
  else {
    BitStream_Write16Bits(&local_4054);
  }
  if (local_4048 == 2) {
    BitReader_Fetch32(&local_4058);
  }
  else {
    BitWriter_Flush32(&local_4058);
  }
  Netlib::Bitstream::vf04((Bitstream *)local_404c);
  local_4050 = 0;
  iVar1 = Table_GetEntryField4(local_4054);
  if (iVar1 != 0) {
    AK::SoundEngine::RenderAudio_dup();
    local_4._0_1_ = 1;
    Netlib_BroadcastWrapperMessage(local_404c);
    local_4 = (uint)local_4._1_3_ << 8;
    Network_CheckLockHoldTime();
    std::bad_alloc::ctor_dtor(local_4058);
  }
  local_4 = 0xffffffff;
  Netlib::Bitstream::ctor_dtor((Bitstream *)local_404c);
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)auStack_405c);
  return;
}



// 00720c70  Serialize_ReadOrWriteHeaderPair

/* AI guess (low): Serialize_DispatchPairs - Chooses serializer variants by stream type
   AI name (med): Bitreader or bitstream write chosen by stream mode */

void Serialize_ReadOrWriteHeaderPair(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar1 = param_3;
  local_8 = 0;
  if (*(int *)(param_3 + 4) == 2) {
    BitReader_Read16(&local_8);
  }
  else {
    BitStream_Write16Bits(&local_8);
  }
  if (*(int *)(iVar1 + 4) == 2) {
    BitReader_Fetch32(&param_3);
  }
  else {
    BitWriter_Flush32(&param_3);
  }
  local_4 = 0;
  iVar1 = Table_GetEntryField4(local_8);
  if (iVar1 != 0) {
    std::bad_alloc::ctor_dtor(param_3);
  }
  return;
}



// 00720cf0  Table_GetValueByKeyAt8B

/* AI name (med): Keyed table lookup using word key at offset 8 */

undefined4 Table_GetValueByKeyAt8B(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 8) & 0xffff;
  if ((&g_HandleTable_check)[uVar1 * 2] == *(int *)(in_ECX + 8)) {
    return (&g_HandleTable)[uVar1 * 2];
  }
  return 0;
}



// 00720d80  Obj_ResetListAndFree

/* AI guess (low): Obj_ReleaseFn - Releases via helper, fails on error
   AI guess (low): Obj_ResetListAndFree - Resets list head then frees old storage
   AI name (med): Resets list head then frees old storage */

void Obj_ResetListAndFree(void)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  piVar1 = *(int **)(in_ECX + 4);
  piVar2 = (int *)*piVar1;
  *piVar1 = (int)piVar1;
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  if (piVar2 != *(int **)(in_ECX + 4)) {
    do {
      piVar1 = (int *)*piVar2;
      Mem_FreeOrRelease(piVar2,DAT_011e86d8);
      piVar2 = piVar1;
    } while (piVar1 != (int *)*(int *)(in_ECX + 4));
  }
  return;
}



// 00720df0  Vec_FreeAndReset4

/* AI name (med): frees buffer, zeroes fields */

void Vec_FreeAndReset4(void)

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



// 00720e20  Dtor_ReleaseMemory_720e20

/* AI name (med): Calls cleanup helper then frees owned memory */

void Dtor_ReleaseMemory_720e20(void)

{
  int in_ECX;
  
  Obj_ResetListAndFree();
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
  *(undefined4 *)(in_ECX + 4) = 0;
  return;
}



// 00720e50  Vec4_AssignRange

/* AI name (med): memmove range into vector, updates end pointer */

void Vec4_AssignRange(undefined4 *param_1,void *param_2,void *param_3)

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



// 00720f50  List_ClearSentinel

/* AI name (med): Clears sentinel list and frees old head */

void List_ClearSentinel(void)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  piVar1 = *(int **)(in_ECX + 4);
  piVar2 = (int *)*piVar1;
  *piVar1 = (int)piVar1;
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  if (piVar2 != *(int **)(in_ECX + 4)) {
    do {
      piVar1 = (int *)*piVar2;
      Mem_FreeOrRelease(piVar2,DAT_011e86d8);
      piVar2 = piVar1;
    } while (piVar1 != (int *)*(int *)(in_ECX + 4));
  }
  return;
}



// 00720f90  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(uint param_1)

{
  int in_ECX;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4ec39;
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



// 00721140  w_memmove_s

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



// 007211d0  sr::ObjectManager::vf21

void __thiscall sr::ObjectManager::vf21(ObjectManager *this)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  List_ReleaseEntriesLocked(this + 0x1a0);
  piVar3 = (int *)**(int **)(this + 0x184);
  if (piVar3 != *(int **)(this + 0x184)) {
    do {
      iVar1 = piVar3[2];
      if (iVar1 != 0) {
        Net_ResetBitstream_0093b390();
        Mem_FreeOrRelease(iVar1,DAT_011e86d8);
      }
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)*(int *)(this + 0x184));
  }
  piVar3 = *(int **)(this + 0x184);
  piVar2 = (int *)*piVar3;
  *piVar3 = (int)piVar3;
  *(int *)(*(int *)(this + 0x184) + 4) = *(int *)(this + 0x184);
  *(undefined4 *)(this + 0x188) = 0;
  if (piVar2 != *(int **)(this + 0x184)) {
    do {
      piVar3 = (int *)*piVar2;
      Mem_FreeOrRelease(piVar2,DAT_011e86d8);
      piVar2 = piVar3;
    } while (piVar3 != (int *)*(int *)(this + 0x184));
  }
  return;
}



// 00721260  Obj_ClearListAndFree

/* AI name (med): walks list releasing handle entries, frees nodes */

void Obj_ClearListAndFree(void)

{
  int iVar1;
  uint uVar2;
  int in_ECX;
  int *piVar3;
  
  piVar3 = (int *)**(int **)(in_ECX + 0x184);
  if (piVar3 != *(int **)(in_ECX + 0x184)) {
    do {
      iVar1 = piVar3[2];
      piVar3 = (int *)*piVar3;
      uVar2 = *(uint *)(iVar1 + 0x78) & 0xffff;
      if (((&g_HandleTable_check)[uVar2 * 2] == *(int *)(iVar1 + 0x78)) &&
         ((&g_HandleTable)[uVar2 * 2] != 0)) {
        Ai_UpdateMovement(iVar1 + 0x40);
      }
      if (iVar1 != 0) {
        Net_ResetBitstream_0093b390();
        Mem_FreeOrRelease(iVar1,DAT_011e86d8);
      }
    } while (piVar3 != (int *)*(int *)(in_ECX + 0x184));
  }
  Obj_ResetListAndFree();
  return;
}



// 00721300  Net_SendPurchaseWeaponMessage

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* AI name (high): Builds ClientPurchase message with weapon payload */

void Net_SendPurchaseWeaponMessage
               (int param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  undefined1 auStack_4058 [2];
  undefined1 auStack_4056 [2];
  undefined1 local_4054 [4];
  undefined4 local_4050;
  NetMessage local_404c [4];
  int local_4048;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4ec84;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)auStack_4058;
  ExceptionList = &local_c;
  Obj_IncrementCounter398(DAT_01106d90 ^ (uint)(auStack_4058 + -0xc));
  Adept::NetMessage::ctor_dtor(local_404c,0x22);
  local_4 = 0;
  piVar2 = DAT_01942ed4;
  if (DAT_01942ed4 == (int *)0x0) {
    CritSect_EnterAddRef();
    if (DAT_01942ed4 == (int *)0x0) {
      if ((DAT_01942ed0 & 1) == 0) {
        DAT_01942ed0 = DAT_01942ed0 | 1;
        local_4._0_1_ = 1;
        LockFreeList_Push(0,"ClientPurchase");
        local_4 = (uint)local_4._1_3_ << 8;
      }
      DAT_01942ed4 = &DAT_01942ec4;
    }
    piVar2 = DAT_01942ed4;
    CritSection_ReleaseRef();
  }
  iVar1 = *piVar2;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar2[1])) {
    Log_PrintFormatted(piVar2,"ClientAdjustPlayerInventoryPurchaseWeapon - playerIdentifier=0x%I64x"
                       ,*(undefined4 *)(param_1 + 0x58),*(undefined4 *)(param_1 + 0x5c));
  }
  Netlib::Bitstream::vf03((Bitstream *)local_404c,0);
  if (local_4048 == 2) {
    Wrap_BitstreamReadU64IfZero(param_1 + 0x10);
  }
  else {
    Thunk_0065D2F0(param_1 + 0x10);
  }
  if (local_4048 == 2) {
    Bitstream_ReadU64(param_2);
  }
  else {
    Math_ShiftU64Pair(param_2);
  }
  local_4054[0] = param_3;
  BitWriter_WriteBits(local_4054,8);
  local_4050 = param_4;
  Bits_MaskLowAndStore(&local_4050,0x20);
  Netlib::Bitstream::vf04((Bitstream *)local_404c);
  AK::SoundEngine::RenderAudio_dup();
  local_4._0_1_ = 2;
  Net_SendMessageChecked(local_404c);
  local_4 = (uint)local_4._1_3_ << 8;
  Network_CheckLockHoldTime();
  local_4 = 0xffffffff;
  Netlib::Bitstream::ctor_dtor((Bitstream *)local_404c);
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)auStack_4058);
  return;
}



// 007214e0  Net_HandleMessage

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* AI name (med): Dispatches NetMessage fields and bitstream reads */

void Net_HandleMessage(int param_1,int *param_2,undefined4 param_3)

{
  char cVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  undefined1 auStackY_4100 [128];
  undefined1 auStack_4064 [3];
  char local_4061;
  uint local_4060;
  int local_405c;
  undefined4 local_4058;
  int local_4054;
  uint local_4050;
  NetMessage local_404c [4];
  int local_4048;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4ecd6;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)auStack_4064;
  uVar3 = DAT_01106d90 ^ (uint)(auStackY_4100 + 0x8c);
  ExceptionList = &local_c;
  uVar4 = *(uint *)(param_1 + 0x11c) & 0xffff;
  local_4060 = (&g_HandleTable)[uVar4 * 2];
  local_405c = (&g_HandleTable_check)[uVar4 * 2];
  local_4061 = '\0';
  if ((local_405c == *(int *)(param_1 + 0x11c)) && (local_4060 != 0)) {
    local_4060 = local_4060 & 0xffffff00;
    do {
      puVar5 = (uint *)Table_GetSlotPtr(local_4060);
      local_4054 = (&g_HandleTable)[(*puVar5 & 0xffff) * 2];
      local_4050 = (&g_HandleTable_check)[(*puVar5 & 0xffff) * 2];
      if ((((local_4050 == *puVar5) && (local_4054 != 0)) &&
          (*(int *)(local_4054 + 0x20) == *param_2)) &&
         ((*(int *)(local_4054 + 0x24) == param_2[1] &&
          (cVar1 = Table_GetViaGatedHandle(uVar3), cVar1 != '\0')))) {
        local_4061 = '\x01';
      }
      bVar2 = (char)local_4060 + 1;
      local_4060 = CONCAT31(local_4060._1_3_,bVar2);
    } while (bVar2 < 4);
    if (local_4061 != '\0') {
      Obj_IncrementCounter398();
      Adept::NetMessage::ctor_dtor(local_404c,0x24);
      local_4 = 0;
      Netlib::Bitstream::vf03((Bitstream *)local_404c,0);
      if (local_4048 == 2) {
        Wrap_BitstreamReadU64IfZero(param_1 + 0x10);
      }
      else {
        Thunk_0065D2F0(param_1 + 0x10);
      }
      if (local_4048 == 2) {
        Bitstream_ReadU64(param_2);
      }
      else {
        Math_ShiftU64Pair(param_2);
      }
      local_4058 = param_3;
      Bits_MaskLowAndStore(&local_4058,0x20);
      Netlib::Bitstream::vf04((Bitstream *)local_404c);
      AK::SoundEngine::RenderAudio_dup();
      local_4._0_1_ = 1;
      Net_SendMessageChecked(local_404c);
      local_4 = (uint)local_4._1_3_ << 8;
      Network_CheckLockHoldTime();
      local_4 = 0xffffffff;
      Netlib::Bitstream::ctor_dtor((Bitstream *)local_404c);
    }
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)auStack_4064);
  return;
}



// 007216f0  Adept::PlayerIdentifier::ctor_dtor

void __thiscall Adept::PlayerIdentifier::ctor_dtor(void)

{
  char cVar1;
  int iVar2;
  uint *puVar3;
  byte bVar4;
  int in_stack_0000000c;
  int local_68;
  int local_64;
  uint local_60;
  int local_5c;
  uint local_58;
  undefined **local_54;
  undefined1 local_50;
  undefined4 local_c;
  undefined4 local_8;
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)&local_68;
  local_c = 0;
  local_8 = 0x80000000;
  local_50 = 0;
  local_54 = vftable;
  local_68 = 0;
  local_64 = 0;
  if (*(int *)(in_stack_0000000c + 4) == 2) {
    Wrap_BitstreamReadU64IfZero(&local_54);
  }
  else {
    Thunk_0065D2F0(&local_54);
  }
  if (*(int *)(in_stack_0000000c + 4) == 2) {
    Bitstream_ReadU64(&local_68);
  }
  else {
    Math_ShiftU64Pair(&local_68);
  }
  iVar2 = List_FindByKeyPair(&local_54);
  if (((iVar2 != 0) && (iVar2 = Handle_ResolveSelfC(), iVar2 != 0)) &&
     (cVar1 = Tree_IsAncestorOf(DAT_019579e8), cVar1 != '\0')) {
    bVar4 = 0;
    local_60 = local_60 & 0xffffff00;
    while( true ) {
      puVar3 = (uint *)Table_GetSlotPtr(local_60);
      local_5c = (&g_HandleTable)[(*puVar3 & 0xffff) * 2];
      local_58 = (&g_HandleTable_check)[(*puVar3 & 0xffff) * 2];
      if (((local_58 == *puVar3) && (local_5c != 0)) &&
         ((*(int *)(local_5c + 0x20) == local_68 && (*(int *)(local_5c + 0x24) == local_64))))
      break;
      bVar4 = bVar4 + 1;
      local_60 = CONCAT31(local_60._1_3_,bVar4);
      if (3 < bVar4) {
        __security_check_cookie(local_4 ^ (uint)&local_68);
        return;
      }
    }
    Handle_GetValueOrDefault();
  }
  __security_check_cookie(local_4 ^ (uint)&local_68);
  return;
}



// 00721850  Net_SendPairPositionMessage

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* AI name (med): Builds network message 0x1e with two position payloads */

void Net_SendPairPositionMessage(int param_1,int param_2,undefined4 param_3)

{
  undefined1 auStack_4054 [2];
  undefined1 auStack_4052 [2];
  undefined4 local_4050;
  NetMessage local_404c [4];
  int local_4048;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4ed26;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)auStack_4054;
  ExceptionList = &local_c;
  Obj_IncrementCounter398(DAT_01106d90 ^ (uint)(auStack_4054 + -8));
  Adept::NetMessage::ctor_dtor(local_404c,0x1e);
  local_4 = 0;
  Netlib::Bitstream::vf03((Bitstream *)local_404c,0);
  if (local_4048 == 2) {
    Wrap_BitstreamReadU64IfZero(param_1 + 0x10);
  }
  else {
    Thunk_0065D2F0(param_1 + 0x10);
  }
  if (local_4048 == 2) {
    Wrap_BitstreamReadU64IfZero(param_2 + 0x10);
  }
  else {
    Thunk_0065D2F0(param_2 + 0x10);
  }
  local_4050 = param_3;
  Bits_MaskLowAndStore(&local_4050,0x20);
  Netlib::Bitstream::vf04((Bitstream *)local_404c);
  AK::SoundEngine::RenderAudio_dup();
  local_4._0_1_ = 1;
  Net_SendMessageChecked(local_404c);
  local_4 = (uint)local_4._1_3_ << 8;
  Network_CheckLockHoldTime();
  local_4 = 0xffffffff;
  Netlib::Bitstream::ctor_dtor((Bitstream *)local_404c);
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)auStack_4054);
  return;
}



// 00721990  Net_SendControlMapping

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* AI name (high): sends control_mapping, tech, magic, grenade values */

void Net_SendControlMapping
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  undefined1 auStack_4050 [2];
  undefined1 auStack_404e [2];
  NetMessage aNStack_404c [4];
  int iStack_4048;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e4ed81;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)auStack_4050;
  ExceptionList = &local_c;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStack_4050 + -4));
  if (((DAT_0193e588 == 7) && (DAT_0193f480 != 0)) && (DAT_0193f480 != 1)) {
    uStack_4 = 0xffffffff;
    Network_CheckLockHoldTime();
  }
  else {
    uStack_4 = 0xffffffff;
    Network_CheckLockHoldTime();
    Adept::NetMessage::ctor_dtor(aNStack_404c,0x1f);
    uStack_4 = 1;
    Netlib::Bitstream::vf03((Bitstream *)aNStack_404c,0);
    if (iStack_4048 == 2) {
      Wrap_BitstreamReadU64IfZero(param_1 + 0x10);
    }
    else {
      Thunk_0065D2F0(param_1 + 0x10);
    }
    Wrap_BitstreamWrite32B(L"control_mapping",param_2);
    Wrap_BitstreamWrite32(L"tech",param_3);
    Wrap_BitstreamWrite32(L"magic",param_4);
    Wrap_WriteBits32(L"grenade",param_5);
    Netlib::Bitstream::vf04((Bitstream *)aNStack_404c);
    AK::SoundEngine::RenderAudio_dup();
    uStack_4._0_1_ = 2;
    Net_SendMessageChecked(aNStack_404c);
    uStack_4 = CONCAT31(uStack_4._1_3_,1);
    Network_CheckLockHoldTime();
    uStack_4 = 0xffffffff;
    Netlib::Bitstream::ctor_dtor((Bitstream *)aNStack_404c);
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)auStack_4050);
  return;
}



// 00721b20  Net_SendControlMapping

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* AI name (med): sends control mapping message with tech, magic, grenade */

void Net_SendControlMapping
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  undefined1 auStack_4050 [2];
  undefined1 auStack_404e [2];
  NetMessage aNStack_404c [4];
  int iStack_4048;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e4edd1;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)auStack_4050;
  ExceptionList = &local_c;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStack_4050 + -4));
  if (((DAT_0193e588 == 7) && (DAT_0193f480 != 0)) && (DAT_0193f480 != 1)) {
    uStack_4 = 0xffffffff;
    Network_CheckLockHoldTime();
  }
  else {
    uStack_4 = 0xffffffff;
    Network_CheckLockHoldTime();
    Adept::NetMessage::ctor_dtor(aNStack_404c,0x20);
    uStack_4 = 1;
    Netlib::Bitstream::vf03((Bitstream *)aNStack_404c,0);
    if (iStack_4048 == 2) {
      Wrap_BitstreamReadU64IfZero(param_1 + 0x10);
    }
    else {
      Thunk_0065D2F0(param_1 + 0x10);
    }
    Wrap_BitstreamWrite32B(L"control_mapping",param_2);
    Wrap_BitstreamWrite32(L"tech",param_3);
    Wrap_BitstreamWrite32(L"magic",param_4);
    Wrap_WriteBits32(L"grenade",param_5);
    Netlib::Bitstream::vf04((Bitstream *)aNStack_404c);
    AK::SoundEngine::RenderAudio_dup();
    uStack_4._0_1_ = 2;
    Netlib_BroadcastWrapperMessage(aNStack_404c);
    Net_SendMessageChecked(aNStack_404c);
    uStack_4 = CONCAT31(uStack_4._1_3_,1);
    Network_CheckLockHoldTime();
    uStack_4 = 0xffffffff;
    Netlib::Bitstream::ctor_dtor((Bitstream *)aNStack_404c);
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)auStack_4050);
  return;
}



// 00721cc0  Net_SendControlMapping

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* AI name (med): builds control mapping message with magic or tech */

void Net_SendControlMapping
               (int param_1,int param_2,undefined1 param_3,undefined4 param_4,undefined4 param_5)

{
  wchar_t *pwVar1;
  undefined1 auStack_4054 [2];
  undefined1 uStack_4052;
  char cStack_4051;
  undefined4 uStack_4050;
  NetMessage aNStack_404c [4];
  int iStack_4048;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e4ee21;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)auStack_4054;
  ExceptionList = &local_c;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStack_4054 + -0xc));
  if (((DAT_0193e588 == 7) && (DAT_0193f480 != 0)) && (DAT_0193f480 != 1)) {
    uStack_4 = 0xffffffff;
    Network_CheckLockHoldTime();
  }
  else {
    uStack_4 = 0xffffffff;
    Network_CheckLockHoldTime();
    Obj_IncrementCounter398();
    cStack_4051 = param_2 - 10U < 10;
    Adept::NetMessage::ctor_dtor(aNStack_404c,0x21);
    uStack_4 = 1;
    Netlib::Bitstream::vf03((Bitstream *)aNStack_404c,0);
    if (iStack_4048 == 2) {
      Wrap_BitstreamReadU64IfZero(param_1 + 0x10);
    }
    else {
      Thunk_0065D2F0(param_1 + 0x10);
    }
    if (iStack_4048 == 2) {
      BitStream_ReadBool(&cStack_4051);
    }
    else {
      Bitset_AppendBit(&cStack_4051);
    }
    if (cStack_4051 == '\0') {
      pwVar1 = L"magic";
    }
    else {
      pwVar1 = L"tech";
    }
    Wrap_BitstreamWrite32(pwVar1,param_2);
    if (iStack_4048 == 2) {
      BitStream_ReadBool(&param_3);
    }
    else {
      Bitset_AppendBit(&param_3);
    }
    uStack_4050 = param_4;
    Bits_MaskLowAndStore(&uStack_4050,0x20);
    Wrap_BitstreamWrite32B(L"control mapping",param_5);
    Netlib::Bitstream::vf04((Bitstream *)aNStack_404c);
    AK::SoundEngine::RenderAudio_dup();
    uStack_4._0_1_ = 2;
    Net_SendMessageChecked(aNStack_404c);
    uStack_4 = CONCAT31(uStack_4._1_3_,1);
    Network_CheckLockHoldTime();
    uStack_4 = 0xffffffff;
    Netlib::Bitstream::ctor_dtor((Bitstream *)aNStack_404c);
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)auStack_4054);
  return;
}



// 00721eb0  NetMsg_SendControlMapping

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* AI name (high): net message with magic and control mapping strings */

void NetMsg_SendControlMapping
               (int param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4,
               undefined4 param_5)

{
  undefined1 auStack_4054 [2];
  undefined1 uStack_4052;
  undefined1 uStack_4051;
  undefined4 uStack_4050;
  NetMessage aNStack_404c [4];
  int iStack_4048;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e4ee71;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)auStack_4054;
  ExceptionList = &local_c;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStack_4054 + -8));
  if (((DAT_0193e588 == 7) && (DAT_0193f480 != 0)) && (DAT_0193f480 != 1)) {
    uStack_4 = 0xffffffff;
    Network_CheckLockHoldTime();
  }
  else {
    uStack_4 = 0xffffffff;
    Network_CheckLockHoldTime();
    Obj_IncrementCounter398();
    uStack_4051 = 0;
    Adept::NetMessage::ctor_dtor(aNStack_404c,0x21);
    uStack_4 = 1;
    Netlib::Bitstream::vf03((Bitstream *)aNStack_404c,0);
    if (iStack_4048 == 2) {
      Wrap_BitstreamReadU64IfZero(param_1 + 0x10);
    }
    else {
      Thunk_0065D2F0(param_1 + 0x10);
    }
    if (iStack_4048 == 2) {
      BitStream_ReadBool(&uStack_4051);
    }
    else {
      Bitset_AppendBit(&uStack_4051);
    }
    Wrap_BitstreamWrite32(L"magic",param_2);
    if (iStack_4048 == 2) {
      BitStream_ReadBool(&param_3);
    }
    else {
      Bitset_AppendBit(&param_3);
    }
    uStack_4050 = param_4;
    Bits_MaskLowAndStore(&uStack_4050,0x20);
    Wrap_BitstreamWrite32B(L"control mapping",param_5);
    Netlib::Bitstream::vf04((Bitstream *)aNStack_404c);
    AK::SoundEngine::RenderAudio_dup();
    uStack_4._0_1_ = 2;
    Net_SendMessageChecked(aNStack_404c);
    uStack_4 = CONCAT31(uStack_4._1_3_,1);
    Network_CheckLockHoldTime();
    uStack_4 = 0xffffffff;
    Netlib::Bitstream::ctor_dtor((Bitstream *)aNStack_404c);
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)auStack_4054);
  return;
}



// 00722090  Adept::PlayerIdentifier::ctor_dtor

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void __thiscall Adept::PlayerIdentifier::ctor_dtor(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_stack_0000000c;
  int local_4198;
  int local_4194;
  undefined4 local_4190;
  undefined **ppuStack_418c;
  undefined1 uStack_4188;
  undefined4 uStack_4144;
  undefined4 uStack_4140;
  undefined **ppuStack_413c;
  undefined1 uStack_4138;
  undefined4 uStack_40f4;
  undefined4 uStack_40f0;
  undefined **local_40ec;
  undefined1 local_40e8;
  undefined4 local_40a4;
  undefined4 local_40a0;
  undefined **local_409c;
  undefined1 local_4098;
  undefined4 local_4054;
  undefined4 local_4050;
  NetMessage local_404c [4];
  int iStack_4048;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e4eeab;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_4198;
  ExceptionList = &local_c;
  local_40a4 = 0;
  local_40a0 = 0x80000000;
  local_40e8 = 0;
  local_40ec = vftable;
  if (*(int *)(in_stack_0000000c + 4) == 2) {
    Wrap_BitstreamReadU64IfZero(&local_40ec);
  }
  else {
    Thunk_0065D2F0(&local_40ec);
  }
  local_4054 = 0;
  local_4050 = 0x80000000;
  local_4098 = 0;
  local_409c = vftable;
  if (*(int *)(in_stack_0000000c + 4) == 2) {
    Wrap_BitstreamReadU64IfZero(&local_409c);
  }
  else {
    Thunk_0065D2F0(&local_409c);
  }
  Bits_SignExtendFromWidth(&local_4198,0x20);
  local_4190 = DAT_01278c34;
  iVar1 = List_FindByKeyPair(&local_40ec);
  local_4194 = iVar1;
  iVar2 = List_FindByKeyPair(&local_409c);
  if (iVar1 != 0) {
    if (iVar2 != 0) {
      iVar3 = (**(code **)(*DAT_0127905c + 0x244))(iVar1 + 0x10);
      if (local_4198 <= iVar3) {
        uStack_40f4 = 0;
        uStack_40f0 = 0x80000000;
        uStack_4138 = 0;
        ppuStack_413c = vftable;
        Srm_ReceiveMoney(iVar1 + 0x10,-local_4198,0,0,3,&ppuStack_413c,0,0);
        uStack_4144 = 0;
        uStack_4140 = 0x80000000;
        uStack_4188 = 0;
        ppuStack_418c = vftable;
        Srm_ReceiveMoney(iVar2 + 0x10,local_4198,0,0,3,&ppuStack_418c,0,0);
      }
      iVar1 = local_4194;
    }
    NetMessage::ctor_dtor(local_404c,0x23);
    uStack_4 = 0;
    Netlib::Bitstream::vf03((Bitstream *)local_404c,0);
    if (iStack_4048 == 2) {
      Wrap_BitstreamReadU64IfZero(&local_40ec);
    }
    else {
      Thunk_0065D2F0(&local_40ec);
    }
    Netlib::Bitstream::vf04((Bitstream *)local_404c);
    Net_DestroyWrapperMessage(iVar1,local_404c);
    uStack_4 = 0xffffffff;
    Netlib::Bitstream::ctor_dtor((Bitstream *)local_404c);
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_4198);
  return;
}



// 00722300  Adept::PlayerIdentifier::ctor_dtor

void __thiscall Adept::PlayerIdentifier::ctor_dtor(void)

{
  int iVar1;
  int in_stack_0000000c;
  undefined1 auStack_74 [2];
  undefined1 auStack_72 [2];
  undefined4 uStack_70;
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
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e4eee8;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)auStack_74;
  ExceptionList = &local_c;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStack_74 + -4));
  if (((DAT_0193e588 == 7) && (DAT_0193f480 != 0)) && (DAT_0193f480 != 1)) {
    uStack_4 = 0xffffffff;
    Network_CheckLockHoldTime();
  }
  else {
    uStack_4 = 0xffffffff;
    Network_CheckLockHoldTime();
    uStack_18 = 0;
    uStack_14 = 0x80000000;
    uStack_5c = 0;
    ppuStack_60 = vftable;
    if (*(int *)(in_stack_0000000c + 4) == 2) {
      Wrap_BitstreamReadU64IfZero(&ppuStack_60);
    }
    else {
      Thunk_0065D2F0(&ppuStack_60);
    }
    Wrap_BitstreamRead32(L"control_mapping",&uStack_68);
    Bitstream_ReadU32Checked(L"tech",&uStack_70);
    Bitstream_ReadU32Checked(L"magic",&uStack_64);
    Bitstream_ReadU32Checked(L"grenade",&uStack_6c);
    iVar1 = List_FindByKeyPair(&ppuStack_60);
    if (iVar1 != 0) {
      Gated_Call0x721b20(uStack_68,uStack_70,uStack_64,uStack_6c);
    }
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)auStack_74);
  return;
}



// 00722440  Adept::PlayerIdentifier::ctor_dtor

void __thiscall Adept::PlayerIdentifier::ctor_dtor(void)

{
  int iVar1;
  int in_stack_0000000c;
  undefined1 auStack_74 [2];
  undefined1 auStack_72 [2];
  undefined4 uStack_70;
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
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e4ef18;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)auStack_74;
  ExceptionList = &local_c;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStack_74 + -4));
  if (((DAT_0193e588 == 7) && (DAT_0193f480 != 0)) && (DAT_0193f480 != 1)) {
    uStack_4 = 0xffffffff;
    Network_CheckLockHoldTime();
  }
  else {
    uStack_4 = 0xffffffff;
    Network_CheckLockHoldTime();
    uStack_18 = 0;
    uStack_14 = 0x80000000;
    uStack_5c = 0;
    ppuStack_60 = vftable;
    if (*(int *)(in_stack_0000000c + 4) == 2) {
      Wrap_BitstreamReadU64IfZero(&ppuStack_60);
    }
    else {
      Thunk_0065D2F0(&ppuStack_60);
    }
    Wrap_BitstreamRead32(L"control_mapping",&uStack_68);
    Bitstream_ReadU32Checked(L"tech",&uStack_70);
    Bitstream_ReadU32Checked(L"magic",&uStack_64);
    Bitstream_ReadU32Checked(L"grenade",&uStack_6c);
    iVar1 = List_FindByKeyPair(&ppuStack_60);
    if (iVar1 != 0) {
      Dispatch_SelectTarget(uStack_68,uStack_70,uStack_64,uStack_6c);
    }
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)auStack_74);
  return;
}



// 00722580  Adept::PlayerIdentifier::ctor_dtor

void __thiscall Adept::PlayerIdentifier::ctor_dtor(void)

{
  int iVar1;
  int in_stack_0000000c;
  undefined **local_54;
  undefined1 local_50;
  undefined4 local_c;
  undefined4 local_8;
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)&local_54;
  local_c = 0;
  local_8 = 0x80000000;
  local_50 = 0;
  local_54 = vftable;
  if (*(int *)(in_stack_0000000c + 4) == 2) {
    Wrap_BitstreamReadU64IfZero(&local_54);
  }
  else {
    Thunk_0065D2F0(&local_54);
  }
  iVar1 = List_FindByKeyPair(&local_54);
  if (iVar1 != 0) {
    Counter_Decrement398();
  }
  __security_check_cookie(local_4 ^ (uint)&local_54);
  return;
}



// 00722600  Net_BuildTechMessage

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* AI name (med): builds network message with tech string field */

void Net_BuildTechMessage
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  ushort uVar1;
  undefined1 uStack_4054;
  undefined1 local_4053;
  undefined1 local_4052;
  undefined1 local_4051;
  uint local_4050;
  NetMessage local_404c [4];
  int local_4048;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4ef56;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&uStack_4054;
  ExceptionList = &local_c;
  Adept::NetMessage::ctor_dtor(local_404c,0x27);
  uVar1 = *(ushort *)(param_1 + 4);
  local_4 = 0;
  local_4051 = 1;
  local_4052 = 1;
  local_4053 = 0;
  Netlib::Bitstream::vf03((Bitstream *)local_404c,0);
  if (local_4048 == 2) {
    BitStream_ReadBool(&local_4052);
  }
  else {
    Bitset_AppendBit(&local_4052);
  }
  if (local_4048 == 2) {
    BitStream_ReadBool(&local_4051);
  }
  else {
    Bitset_AppendBit(&local_4051);
  }
  Wrap_BitstreamWrite32(L"tech",param_2);
  local_4050 = (uint)uVar1;
  BitWriter_WriteBits(&local_4050,0x10);
  if (local_4048 == 2) {
    Bitstream_ReadDword3(param_3);
  }
  else {
    Obj_DestroyThreeSubobjects(param_3);
  }
  if (local_4048 == 2) {
    Bitstream_ReadThreeDwords(param_4);
  }
  else {
    Thunk_ForwardThreeFields(param_4);
  }
  if (local_4048 == 2) {
    Bitstream_ReadDword3(param_5);
  }
  else {
    Obj_DestroyThreeSubobjects(param_5);
  }
  if (local_4048 == 2) {
    BitStream_ReadBool(&local_4053);
  }
  else {
    Bitset_AppendBit(&local_4053);
  }
  local_4050 = 0xffffffff;
  Bits_MaskLowAndStore(&local_4050,0x20);
  Netlib::Bitstream::vf04((Bitstream *)local_404c);
  AK::SoundEngine::RenderAudio_dup();
  local_4._0_1_ = 1;
  Net_SendMessageChecked(local_404c);
  local_4 = (uint)local_4._1_3_ << 8;
  Network_CheckLockHoldTime();
  local_4 = 0xffffffff;
  Netlib::Bitstream::ctor_dtor((Bitstream *)local_404c);
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&uStack_4054);
  return;
}



// 00722800  Net_SerializeMagicMessage

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* AI name (med): builds network message with "magic" field, sends */

void Net_SerializeMagicMessage
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5,
               uint param_6)

{
  ushort uVar1;
  ushort uVar2;
  undefined1 uStack_4058;
  char local_4057 [3];
  uint local_4054;
  undefined4 local_4050;
  NetMessage local_404c [4];
  int local_4048;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4efa6;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&uStack_4058;
  ExceptionList = &local_c;
  local_4050 = param_4;
  Adept::NetMessage::ctor_dtor(local_404c,0x27);
  uVar1 = *(ushort *)(param_1 + 4);
  local_4057[0] = param_5 != 0;
  uVar2 = 0;
  local_4 = 0;
  local_4057[1] = 0;
  local_4057[2] = 1;
  if ((bool)local_4057[0]) {
    uVar2 = *(ushort *)(param_5 + 4);
  }
  Netlib::Bitstream::vf03((Bitstream *)local_404c,0);
  if (local_4048 == 2) {
    BitStream_ReadBool(local_4057 + 2);
  }
  else {
    Bitset_AppendBit(local_4057 + 2);
  }
  if (local_4048 == 2) {
    BitStream_ReadBool(local_4057 + 1);
  }
  else {
    Bitset_AppendBit(local_4057 + 1);
  }
  Wrap_BitstreamWrite32(L"magic",param_2);
  local_4054 = (uint)uVar1;
  BitWriter_WriteBits(&local_4054,0x10);
  if (local_4048 == 2) {
    Bitstream_ReadDword3(param_3);
  }
  else {
    Obj_DestroyThreeSubobjects(param_3);
  }
  if (local_4048 == 2) {
    Bitstream_ReadThreeDwords(local_4050);
  }
  else {
    Thunk_ForwardThreeFields(local_4050);
  }
  if (local_4048 == 2) {
    BitStream_ReadBool(local_4057);
  }
  else {
    Bitset_AppendBit(local_4057);
  }
  if (local_4057[0] != '\0') {
    local_4054 = (uint)uVar2;
    BitWriter_WriteBits(&local_4054,0x10);
  }
  local_4054 = param_6;
  Bits_MaskLowAndStore(&local_4054,0x20);
  Netlib::Bitstream::vf04((Bitstream *)local_404c);
  AK::SoundEngine::RenderAudio_dup();
  local_4._0_1_ = 1;
  Net_SendMessageChecked(local_404c);
  local_4 = (uint)local_4._1_3_ << 8;
  Network_CheckLockHoldTime();
  local_4 = 0xffffffff;
  Netlib::Bitstream::ctor_dtor((Bitstream *)local_404c);
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&uStack_4058);
  return;
}



// 00722a20  Serialize_ReadTechniqueState

/* AI guess (low): Render_ResetTechniqueState - initializes float state, checks magic and tech
   strings
   AI name (med): Reads magic/tech strings and bitstream state fields */

void Serialize_ReadTechniqueState(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  wchar_t *pwVar4;
  undefined4 *puVar5;
  char local_43;
  char local_42;
  char local_41;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined1 local_18 [12];
  undefined1 local_c [12];
  
  local_38 = 0;
  local_2c = 0;
  if ((DAT_01279ce8 & 1) == 0) {
    DAT_01279ce8 = DAT_01279ce8 | 1;
    DAT_01279cdc = 0x7f7fffff;
    DAT_01279ce0 = 0x7f7fffff;
    DAT_01279ce4 = 0x7f7fffff;
  }
  local_24 = DAT_01279cdc;
  local_20 = DAT_01279ce0;
  local_1c = DAT_01279ce4;
  local_34 = 0;
  local_43 = '\0';
  local_40 = 0xffffffff;
  local_3c = 0xffffffff;
  local_42 = '\0';
  local_41 = '\0';
  local_30 = 0xffffffff;
  if (*(int *)(param_3 + 4) == 2) {
    BitStream_ReadBool(&local_42);
  }
  else {
    Bitset_AppendBit(&local_42);
  }
  if (*(int *)(param_3 + 4) == 2) {
    BitStream_ReadBool(&local_43);
  }
  else {
    Bitset_AppendBit(&local_43);
  }
  if (local_43 == '\0') {
    puVar5 = &local_3c;
    pwVar4 = L"magic";
  }
  else {
    puVar5 = &local_40;
    pwVar4 = L"tech";
  }
  Bitstream_ReadU32Checked(pwVar4,puVar5);
  BitStream_ReadBitsU16(&local_38,0x10);
  if (local_42 == '\0') {
    BitStream_ReadBitsU16(&local_2c,0x10);
  }
  else {
    if (*(int *)(param_3 + 4) == 2) {
      Bitstream_ReadDword3(local_c);
    }
    else {
      Obj_DestroyThreeSubobjects(local_c);
    }
    if (*(int *)(param_3 + 4) == 2) {
      Bitstream_ReadThreeDwords(local_18);
    }
    else {
      Thunk_ForwardThreeFields(local_18);
    }
    if (local_43 != '\0') {
      if (*(int *)(param_3 + 4) == 2) {
        Bitstream_ReadDword3(&local_24);
      }
      else {
        Obj_DestroyThreeSubobjects(&local_24);
      }
    }
    if (*(int *)(param_3 + 4) == 2) {
      BitStream_ReadBool(&local_41);
    }
    else {
      Bitset_AppendBit(&local_41);
    }
    if (local_41 != '\0') {
      BitStream_ReadBitsU16(&local_34,0x10);
    }
    Bits_SignExtendFromWidth(&local_30,0x20);
  }
  iVar1 = Table_GetEntryField4(local_38);
  if (iVar1 != 0) {
    if (local_42 != '\0') {
      if (local_43 != '\0') {
        piVar2 = (int *)Map_CheckRangeNonEmpty(local_40);
        (**(code **)(*piVar2 + 0x84))(local_c,local_18,&local_24);
        return;
      }
      piVar2 = (int *)Map_CompareRangeThenCall(local_3c);
      if (local_41 == '\0') {
        uVar3 = 0;
      }
      else {
        uVar3 = Table_GetEntryField4(local_34);
      }
      (**(code **)(*piVar2 + 0xdc))(local_c,local_18,uVar3,local_30);
      return;
    }
    local_28 = 0;
    iVar1 = Table_GetEntryField4(local_2c);
    if (iVar1 != 0) {
      if (local_43 != '\0') {
        piVar2 = (int *)Map_CheckRangeNonEmpty(local_40);
        (**(code **)(*piVar2 + 0x88))(iVar1);
        return;
      }
      piVar2 = (int *)Map_CompareRangeThenCall(local_3c);
      (**(code **)(*piVar2 + 0xe0))(iVar1);
    }
  }
  return;
}



// 00722ce0  Net_SendUpdateIfChanged

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* AI name (med): compares cached pair and sends network update */

void Net_SendUpdateIfChanged(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined1 auStack_4050 [4];
  NetMessage local_404c [4];
  int local_4048;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  uVar1 = param_3;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4eff6;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)auStack_4050;
  ExceptionList = &local_c;
  if ((param_1 != DAT_01277b08) || (param_2 != DAT_01277b0c)) {
    Adept::NetMessage::ctor_dtor(local_404c,0x32);
    local_4 = 0;
    Netlib::Bitstream::vf03((Bitstream *)local_404c,0);
    if (local_4048 == 2) {
      Bitstream_ReadU64(&param_1);
    }
    else {
      Math_ShiftU64Pair(&param_1);
    }
    if (local_4048 == 2) {
      Bitstream_Read12Dwords(uVar1);
    }
    else {
      Obj_InitTwelveFields(uVar1);
    }
    Netlib::Bitstream::vf04((Bitstream *)local_404c);
    AK::SoundEngine::RenderAudio_dup();
    local_4._0_1_ = 1;
    Netlib_BroadcastWrapperMessage(local_404c);
    local_4 = (uint)local_4._1_3_ << 8;
    Network_CheckLockHoldTime();
    local_4 = 0xffffffff;
    Netlib::Bitstream::ctor_dtor((Bitstream *)local_404c);
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)auStack_4050);
  return;
}



// 00722e20  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(undefined4 param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  undefined1 auStack_7a [10];
  undefined4 local_70;
  OrderFormsrEvent *local_6c;
  int local_68;
  undefined **local_64;
  undefined **local_5c [3];
  undefined1 local_50 [52];
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00e4f03b;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  Spew_WriteRecord(0,DAT_01942c94,param_2,"Effect ordered",DAT_01106d90 ^ (uint)(auStack_7a + -6));
  local_68 = 0;
  local_64 = (undefined **)0x0;
  if (*(int *)(param_3 + 4) == 2) {
    Bitstream_ReadU64(&local_68);
  }
  else {
    Math_ShiftU64Pair(&local_68);
  }
  if (*(int *)(param_3 + 4) == 2) {
    Bitstream_Read12Dwords(local_50);
  }
  else {
    Obj_InitTwelveFields(local_50);
  }
  if ((local_68 != DAT_01277b08) || (local_64 != DAT_01277b0c)) {
    local_70 = 3;
    local_6c = (OrderFormsrEvent *)Mem_AllocWithTlsHeap(0x100,DAT_01942e4c);
    if (local_6c == (OrderFormsrEvent *)0x0) {
      std::exception::exception((exception *)local_5c,&PTR_s_bad_allocation_011013a0,1);
      local_5c[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_5c,(ThrowInfo *)&DAT_01050758);
    }
    local_14 = 0;
    piVar1 = (int *)sr::OrderFormsrEvent::ctor_dtor
                              (local_6c,&local_68,&local_70,3,0,local_50,0,0,
                               Entity_CloneFromTemplate);
    local_14 = 0xffffffff;
    (**(code **)(*piVar1 + 8))();
  }
  ExceptionList = local_1c;
  return;
}



// 00722f70  Obj_FreeAndClearThree6

/* AI name (med): frees pointer at +4, zeroes three fields */

void Obj_FreeAndClearThree6(void)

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



// 00723060  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  int iVar1;
  undefined **local_c [3];
  
  iVar1 = Mem_AllocWithTlsHeap(0xc,DAT_01942e4c);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_011013a0,1);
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



// 007230d0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  int iVar1;
  undefined **local_c [3];
  
  iVar1 = Mem_AllocWithTlsHeap(0xc,DAT_011e86e4);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_011013a0,1);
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



// 00723120  Class_ShutdownFreeMember2

/* AI name (med): calls cleanup then frees member pointer */

void Class_ShutdownFreeMember2(void)

{
  int in_ECX;
  
  List_ClearSentinel();
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
  *(undefined4 *)(in_ECX + 4) = 0;
  return;
}



// 00723150  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0xc,DAT_011e86e4);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_011013a0,1);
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



// 00723220  sr::ObjectManager::vf24

void __thiscall sr::ObjectManager::vf24(ObjectManager *this)

{
  int iVar1;
  ObjectManager OVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_3e [2];
  undefined4 uStack_34;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 uStack_c;
  
  uStack_c = 0xffffffff;
  puStack_10 = &LAB_00e4f06e;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  OVar2 = (ObjectManager)Obj_GetFlagAF8(DAT_01106d90 ^ (uint)(auStack_3e + -10));
  this[0x10d] = OVar2;
  Pool_SetBitmapFreeList(1,OVar2 != (ObjectManager)0x0);
  if (DAT_0127905c != 0) {
    *(undefined1 *)(DAT_0127905c + 0xe2) = 1;
  }
  Cache_ReclaimStaleNodes();
  piVar3 = (int *)Cache_FindNextEntry();
  iVar1 = DAT_0193f65c;
  while (DAT_0193f65c = iVar1, piVar3 != (int *)0x0) {
    Pool_ReleaseNodes();
    (**(code **)(*piVar3 + 0x58))();
    piVar3 = (int *)Cache_FindNextEntry();
    iVar1 = DAT_0193f65c;
  }
  Cache_ReclaimStaleNodes();
  piVar3 = (int *)Cache_FindNextEntry();
  while (piVar3 != (int *)0x0) {
    Pool_ReleaseNodes();
    if (iVar1 == -0x48) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)(iVar1 + 0x90);
    }
    if ((piVar3[0x3e] != *piVar4) || (uStack_34 = 1, piVar3[0x3f] != piVar4[1])) {
      uStack_34 = 0;
    }
    (**(code **)(*piVar3 + 0x60))(uStack_34);
    piVar3 = (int *)Cache_FindNextEntry();
  }
  Cache_ReclaimStaleNodes();
  piVar3 = (int *)Cache_FindNextEntry();
  while (piVar3 != (int *)0x0) {
    Pool_ReleaseNodes();
    if (iVar1 == -0x48) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)(iVar1 + 0x90);
    }
    if ((piVar3[0x3e] != *piVar4) || (uStack_34 = 1, piVar3[0x3f] != piVar4[1])) {
      uStack_34 = 0;
    }
    (**(code **)(*piVar3 + 0x60))(uStack_34);
    piVar3 = (int *)Cache_FindNextEntry();
  }
  if (*(int *)(this + 0x19c) != 0) {
    List_ClearNodes();
  }
  iVar5 = Obj_GetNestedPtrPlusD0();
  iVar1 = *(int *)(iVar5 + 0xbc);
  piVar3 = DAT_01942ee8;
  while (DAT_01942ee8 = piVar3, iVar1 != iVar5 + 0xc4) {
    iVar6 = __RTDynamicCast(*(undefined4 *)(iVar1 + 0xb8),0,
                            &Netlib::DyconetClient::RTTI_Type_Descriptor,
                            &PCNetwork::GameClient::RTTI_Type_Descriptor,0);
    iVar1 = *(int *)(iVar1 + 0xbc);
    piVar3 = DAT_01942ee8;
    if (*(int *)(iVar6 + 0xbb4) != 0) {
      List_ClearNodes();
      piVar3 = DAT_01942ee8;
    }
  }
  if (piVar3 == (int *)0x0) {
    CritSect_EnterAddRef();
    if (DAT_01942ee8 == (int *)0x0) {
      if ((DAT_01942ee4 & 1) == 0) {
        DAT_01942ee4 = DAT_01942ee4 | 1;
        uStack_c = 0;
        LockFreeList_Push(0,"timetrack");
        uStack_c = 0xffffffff;
      }
      DAT_01942ee8 = &DAT_01942ed8;
    }
    piVar3 = DAT_01942ee8;
    CritSection_ReleaseRef();
  }
  iVar1 = *piVar3;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar3[1])) {
    Log_PrintFormatted(piVar3,"--------------------------AuthorityChanged");
  }
  ExceptionList = local_14;
  return;
}



// 007234d0  Cache_CleanDynamicEntities

/* AI name (high): logs ClearTrackedDynamicEntities, cacheclean */

void Cache_CleanDynamicEntities(void)

{
  rsize_t _DstSize;
  char cVar1;
  int *piVar2;
  int iVar3;
  int in_ECX;
  undefined1 auStack_26 [2];
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00e4f09e;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  piVar2 = DAT_01942efc;
  if (DAT_01942efc == (int *)0x0) {
    CritSect_EnterAddRef(DAT_01106d90 ^ (uint)(auStack_26 + -10));
    if (DAT_01942efc == (int *)0x0) {
      if ((DAT_01942ef8 & 1) == 0) {
        DAT_01942ef8 = DAT_01942ef8 | 1;
        local_c = 0;
        LockFreeList_Push(1,"cacheclean");
        local_c = 0xffffffff;
      }
      DAT_01942efc = &DAT_01942eec;
    }
    piVar2 = DAT_01942efc;
    CritSection_ReleaseRef();
  }
  iVar3 = *piVar2;
  if ((((*(char *)(iVar3 + 9) != '\0') || (*(char *)(iVar3 + 10) != '\0')) ||
      (*(char *)(iVar3 + 0xb) != '\0')) && (*(int *)(iVar3 + 0x6c) <= piVar2[1])) {
    Log_PrintFormatted(piVar2,"ClearTrackedDynamicEntities");
  }
  Cache_ReclaimStaleNodes();
  piVar2 = (int *)Cache_FindNextEntry();
  while (piVar2 != (int *)0x0) {
    Pool_ReleaseNodes();
    if ((((uint)piVar2[10] >> 3 & 1) == 0) &&
       (cVar1 = Entity_CheckDeletesAfterRound(), cVar1 != '\0')) {
      (**(code **)(*piVar2 + 0x54))();
    }
    piVar2 = (int *)Cache_FindNextEntry();
  }
  piVar2 = *(int **)(in_ECX + 0x160);
  *(undefined4 *)(in_ECX + 0x16c) = 0xffffffff;
  if (piVar2 != *(int **)(in_ECX + 0x164)) {
    do {
      iVar3 = *piVar2;
      if (iVar3 != 0) {
        Node_UnlinkAndDelete();
        Mem_FreeOrRelease(iVar3,DAT_011e86d8);
      }
      iVar3 = *(int *)(in_ECX + 0x164) - (int)(piVar2 + 1) >> 2;
      if (0 < iVar3) {
        _DstSize = iVar3 * 4;
        memmove_s(piVar2,_DstSize,piVar2 + 1,_DstSize);
      }
      *(int *)(in_ECX + 0x164) = *(int *)(in_ECX + 0x164) + -4;
    } while (piVar2 != *(int **)(in_ECX + 0x164));
  }
  ExceptionList = local_14;
  return;
}



// 00723650  Iter_AnyFlagSet

/* AI name (med): iterates list and checks flag 0x24c */

undefined4 Iter_AnyFlagSet(void)

{
  int iVar1;
  
  Cache_ReclaimStaleNodes();
  iVar1 = Cache_FindNextEntry();
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    Pool_ReleaseNodes();
    if (*(char *)(iVar1 + 0x24c) != '\0') break;
    iVar1 = Cache_FindNextEntry();
  }
  return 1;
}



// 007236c0  sr::ObjectManager::vf1A

void __thiscall sr::ObjectManager::vf1A(void)

{
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e4f0c8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStack_e + -6));
  uStack_4 = 0;
  if ((((DAT_01278c34 != 0) && (DAT_0193e588 != 0)) && (DAT_0193f658 != 0)) &&
     ((*(uint *)(DAT_0193f658 + 0xb28) >> 3 & 1) != 0)) {
    Obj_ClearListAndFree();
  }
  uStack_4 = 0xffffffff;
  Network_CheckLockHoldTime();
  ExceptionList = local_c;
  return;
}



// 00723740  World_CreateUpdate

/* AI name (high): Creates world update object, logs worldupdatecreate */

void World_CreateUpdate(undefined1 param_1,undefined1 param_2,undefined4 param_3,int param_4,
                       int param_5)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  int *piVar3;
  int iVar4;
  undefined4 local_44;
  uint local_40;
  undefined4 local_3c;
  int local_38;
  undefined4 local_34;
  undefined1 local_30 [4];
  undefined4 uStack_2c;
  void *local_14;
  undefined1 *puStack_10;
  int local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00e4f114;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  if (*(char *)(in_ECX + 0x10d) != '\0') {
    param_1 = *(undefined1 *)(DAT_01277b7c + 0x1c5);
    param_2 = *(undefined1 *)(DAT_01277b7c + 0x1c4);
  }
  local_40 = CONCAT31(local_40._1_3_,param_1);
  local_44 = CONCAT31(local_44._1_3_,param_2);
  if (param_5 == -1) {
    param_5 = Container_CountNodes(DAT_01106d90 ^ (uint)(local_30 + -0x20));
  }
  Ring_InitWith300Entries(local_40,local_44,param_5);
  local_38 = in_ECX + 0x18c;
  iVar4 = 0;
  local_c = 0;
  local_34 = 0;
  Cache_ReclaimStaleNodes();
  iVar1 = Cache_FindNextEntry();
  while (iVar1 != 0) {
    Pool_ReleaseNodes();
    ObjMgr_AddEntityUpdate(iVar1,local_30,&local_44);
    iVar1 = Cache_FindNextEntry();
  }
  local_3c = Counter_Increment14();
  piVar3 = DAT_0127905c;
  iVar1 = (**(code **)(*DAT_0127905c + 0xd0))();
  if (0 < iVar1) {
    do {
      uVar2 = HandleTable_ResolveIndexed(iVar4);
      std::bad_alloc::ctor_dtor(uVar2,0xb,local_3c,uStack_2c,0,0,0);
      iVar4 = iVar4 + 1;
      iVar1 = (**(code **)(*piVar3 + 0xd0))();
    } while (iVar4 < iVar1);
  }
  iVar1 = std::bad_alloc::ctor_dtor(*(undefined4 *)(in_ECX + 0x19c));
  *(int *)(iVar1 + 0x14) = param_5;
  *(undefined4 *)(iVar1 + 0x60) = param_3;
  uVar2 = Obj_HashSignature();
  *(undefined4 *)(iVar1 + 100) = uVar2;
  if (*(char *)(in_ECX + 0x10d) == '\0') {
    piVar3 = DAT_01942f0c;
    if (DAT_01942f0c == (int *)0x0) {
      CritSect_EnterAddRef();
      if (DAT_01942f0c == (int *)0x0) {
        if ((DAT_01942f1c & 2) == 0) {
          DAT_01942f1c = DAT_01942f1c | 2;
          local_c._0_1_ = 2;
          LockFreeList_Push(1,"worldupdatecreate");
          local_c = (uint)local_c._1_3_ << 8;
        }
        DAT_01942f0c = &DAT_01942f00;
      }
      piVar3 = DAT_01942f0c;
      CritSection_ReleaseRef();
    }
    iVar4 = *piVar3;
    if ((((*(char *)(iVar4 + 9) != '\0') || (*(char *)(iVar4 + 10) != '\0')) ||
        (*(char *)(iVar4 + 0xb) != '\0')) && (*(int *)(iVar4 + 0x6c) <= piVar3[1])) {
      Log_PrintFormatted(piVar3,
                         "ObjectManager::CreateWorldUpdate: Client has created server world update with debug=%d, bandwidth=%d, magic_number=%d, version=%d"
                         ,local_40 & 0xff,local_44 & 0xff,*(undefined4 *)(iVar1 + 0x60),
                         *(undefined4 *)(iVar1 + 0x14));
    }
    if (*(int *)(iVar1 + 100) != param_4) {
      DAT_01942e60 = 1;
    }
  }
  else {
    piVar3 = DAT_01942f20;
    if (DAT_01942f20 == (int *)0x0) {
      CritSect_EnterAddRef();
      if (DAT_01942f20 == (int *)0x0) {
        if ((DAT_01942f1c & 1) == 0) {
          DAT_01942f1c = DAT_01942f1c | 1;
          local_c._0_1_ = 1;
          LockFreeList_Push(1,"worldupdatecreate");
          local_c = (uint)local_c._1_3_ << 8;
        }
        DAT_01942f20 = &DAT_01942f10;
      }
      piVar3 = DAT_01942f20;
      CritSection_ReleaseRef();
    }
    iVar4 = *piVar3;
    if ((((*(char *)(iVar4 + 9) != '\0') || (*(char *)(iVar4 + 10) != '\0')) ||
        (*(char *)(iVar4 + 0xb) != '\0')) && (*(int *)(iVar4 + 0x6c) <= piVar3[1])) {
      Log_PrintFormatted(piVar3,
                         "ObjectManager::CreateWorldUpdate: Server has created server world update with debug=%d, bandwidth=%d, magic_number=%d, version=%d"
                         ,local_40 & 0xff,local_44 & 0xff,*(undefined4 *)(iVar1 + 0x60),
                         *(undefined4 *)(iVar1 + 0x14));
    }
  }
  local_c = 0xffffffff;
  Obj_FreeTwoMembers();
  ExceptionList = local_14;
  return;
}



// 00723a20  Netlib::DyconetConnectionIndex::ctor_dtor

void __thiscall Netlib::DyconetConnectionIndex::ctor_dtor(void)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 unaff_ESI;
  int in_stack_0000000c;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined4 uStack_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined1 local_50 [4];
  undefined **local_4c;
  undefined1 local_48;
  uint local_8;
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)&uStack_60;
  local_8 = 0x80000000;
  local_48 = 0;
  local_4c = vftable;
  if (*(int *)(in_stack_0000000c + 4) == 2) {
    Wrap_0062ed70(&local_4c);
  }
  else {
    Wrap_WriteBitsCode5(&local_4c);
  }
  BitReader_ReadBits((int)&uStack_60 + 2,8);
  BitReader_ReadBits((int)&uStack_60 + 3,8);
  Bits_SignExtendFromWidth(&local_5c,0x20);
  Bits_SignExtendFromWidth(&local_58,0x20);
  BitStream_ReadBitsChecked(local_50,0x20);
  BitStream_ReadBitsChecked(&local_54,0x20);
  cVar1 = Wrap_ListScanForKey(&local_4c);
  if (cVar1 != '\0') {
    uVar2 = Net_CastToGameClient(local_50);
    uVar4 = (undefined1)((uint)unaff_ESI >> 0x18);
    uVar3 = (undefined1)((uint)unaff_ESI >> 0x10);
    World_CreateUpdate(uVar3,uVar4,uStack_60,local_54,local_5c);
    std::bad_alloc::ctor_dtor(uVar2,uVar3,uVar4,uStack_60,local_58);
  }
  __security_check_cookie(local_8 ^ (uint)(local_50 + -0x14));
  return;
}



// 00723b50  Obj_InitAllocZeroTail

/* AI guess (low): Init_AllocAndZeroTail - Allocates object and zeroes trailing field
   AI guess (low): Obj_InitAllocCounter - Allocates then zeroes trailing counter field
   AI name (med): Allocates object and zeroes trailing field */

void Obj_InitAllocZeroTail(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 00723b70  Wrap_FreeMemberObject

/* AI name (med): releases helper then frees member pointer */

void Wrap_FreeMemberObject(void)

{
  int in_ECX;
  
  Obj_ResetListAndFree();
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
  *(undefined4 *)(in_ECX + 4) = 0;
  return;
}



// 00723b90  Class_InitAllocField

/* AI guess (low): Class_InitAllocField - allocates field via helper and zeroes counter
   AI guess (low): Class_InitAllocField - Allocates field via helper, zeroes counter
   AI name (med): Allocates field via helper and zeroes counter */

void Class_InitAllocField(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 00723bb0  Obj_ClearListAndFree

/* AI guess (low): Obj_DestroyAndFree2 - Destroys helper then frees
   AI name (med): Clears list sentinel then frees storage */

void Obj_ClearListAndFree(void)

{
  int in_ECX;
  
  List_ClearSentinel();
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
  *(undefined4 *)(in_ECX + 4) = 0;
  return;
}



// 00723c10  w_memmove_s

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



// 00723c80  Lock_InitHeaderObj_00723c80

/* AI name (med): Allocates header object, zeroes fields, initializes critical section */

void Lock_InitHeaderObj_00723c80(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xc));
  return;
}



// 00723ca0  CriticalSection_Destroy

/* AI name (high): DeleteCriticalSection then helper release */

void CriticalSection_Destroy(void)

{
  int in_ECX;
  
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xc));
  List_ClearSentinel();
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
  *(undefined4 *)(in_ECX + 4) = 0;
  return;
}



// 00723cf0  Wrap_PruneInvalidNodes

/* AI guess (low): Wrap_Unk_004f7b00 - single call wrapper
   AI name (med): Single call to Table_PruneInvalidNodes */

void Wrap_PruneInvalidNodes(void)

{
  Table_PruneInvalidNodes();
  return;
}



// 00723d50  CopyFillDWords

/* AI name (med): Copies N dwords from source to destination */

undefined4 * CopyFillDWords(undefined4 *param_1,int param_2,undefined4 *param_3)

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



// 00723d80  sr::ObjectManager::ctor_dtor

void __thiscall sr::ObjectManager::ctor_dtor(ObjectManager *this)

{
  int *_Dst;
  rsize_t _DstSize;
  uint uVar1;
  int iVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_00e4f18c;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -0x12);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  local_4 = 6;
  vf21(this,uVar1);
  _Dst = *(int **)(this + 0x160);
  if (_Dst != *(int **)(this + 0x164)) {
    do {
      iVar2 = *_Dst;
      if (iVar2 != 0) {
        Node_UnlinkAndDelete();
        Mem_FreeOrRelease(iVar2,DAT_011e86d8);
      }
      iVar2 = *(int *)(this + 0x164) - (int)(_Dst + 1) >> 2;
      if (0 < iVar2) {
        _DstSize = iVar2 * 4;
        memmove_s(_Dst,_DstSize,_Dst + 1,_DstSize);
      }
      *(int *)(this + 0x164) = *(int *)(this + 0x164) + -4;
    } while (_Dst != *(int **)(this + 0x164));
  }
  iVar2 = *(int *)(this + 0x19c);
  if (iVar2 != 0) {
    Obj_DestroyAndFreeMember8();
    Mem_FreeOrRelease(iVar2,DAT_011e86d8);
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)(this + 0x1ac));
  List_ClearSentinel();
  Mem_FreeOrRelease(*(undefined4 *)(this + 0x1a4),DAT_011e86d8);
  *(undefined4 *)(this + 0x1a4) = 0;
  local_4 = CONCAT31(local_4._1_3_,4);
  Node_UnlinkAndDelete();
  Obj_ResetListAndFree();
  Mem_FreeOrRelease(*(undefined4 *)(this + 0x184),DAT_011e86d8);
  *(undefined4 *)(this + 0x184) = 0;
  if (*(int *)(this + 0x160) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0x160),DAT_011e86d8);
  }
  *(undefined4 *)(this + 0x160) = 0;
  *(undefined4 *)(this + 0x164) = 0;
  *(undefined4 *)(this + 0x168) = 0;
  local_4._0_1_ = 1;
  Node_UnlinkAndDelete();
  local_4 = (uint)local_4._1_3_ << 8;
  Node_UnlinkAndDelete();
  local_4 = 0xffffffff;
  Obj_ShutdownAndFreeStreams();
  ExceptionList = local_c;
  return;
}



// 00723f00  sr::ObjectManager::vf07

void __thiscall sr::ObjectManager::vf07(ObjectManager *this)

{
  this[0x7c] = (ObjectManager)0x1;
  return;
}



// 00723f10  sr::ObjectManager::vf08

void __thiscall sr::ObjectManager::vf08(ObjectManager *this)

{
  this[0x7c] = (ObjectManager)0x0;
  return;
}



// 00723f20  sr::ObjectManager::vf15

void __thiscall sr::ObjectManager::vf15(void)

{
  return;
}



// 00723f30  sr::ObjectManager::vf1F

void __thiscall sr::ObjectManager::vf1F(void)

{
  return;
}



// 00723f40  sr::ObjectManager::vf20

void __thiscall sr::ObjectManager::vf20(void)

{
  return;
}



// 00723f50  sr::ObjectManager::vf04

void __thiscall sr::ObjectManager::vf04(ObjectManager *this)

{
  this[0x170] = (ObjectManager)0x1;
  return;
}



// 00723f60  sr::ObjectManager::vf13

void __thiscall sr::ObjectManager::vf13(ObjectManager *this)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  uint *puVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  int iVar11;
  undefined1 auStack_8e [2];
  int iStack_88;
  int iStack_84;
  int iStack_80;
  undefined **appuStack_54 [3];
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 uStack_c;
  
  uStack_c = 0xffffffff;
  puStack_10 = &LAB_00e4f1b8;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  if (DAT_012790c4 != (int *)0x0) {
    (**(code **)(*DAT_012790c4 + 0x160))(DAT_01106d90 ^ (uint)(auStack_8e + -10));
  }
  if (DAT_0127905c != (int *)0x0) {
    (**(code **)(*DAT_0127905c + 0x4c))();
  }
  iStack_88 = 0;
  if (*(int *)(this + 0x100) < 0) {
    *(undefined4 *)(this + 0x100) = 0;
  }
  if ((int)*(uint *)(this + 0x108) < 0) {
    uVar9 = *(uint *)(this + 0x100);
    iVar4 = *(int *)(this + 0xfc);
    if (uVar9 != *(uint *)(this + 0x108)) {
      if ((int)uVar9 < 1) {
        Mem_FreeOrRelease(*(undefined4 *)(this + 0x104),DAT_011e86d8);
        *(undefined4 *)(this + 0x104) = 0;
      }
      else {
        iVar2 = std::bad_alloc::ctor_dtor
                          (-(uint)((int)((ulonglong)uVar9 * 0x14 >> 0x20) != 0) |
                           (uint)((ulonglong)uVar9 * 0x14),&DAT_011e86e0);
        if (*(int *)(this + 0x104) != 0) {
          iVar11 = *(int *)(this + 0x108);
          if (iVar4 < *(int *)(this + 0x108)) {
            iVar11 = iVar4;
          }
          if (iVar11 != 0) {
            iVar4 = iVar11 * 0x14;
            do {
              iVar7 = iVar4 + -0x14;
              iVar3 = *(int *)(this + 0x104) + iVar7;
              *(undefined8 *)(iVar7 + iVar2) = *(undefined8 *)(*(int *)(this + 0x104) + iVar7);
              uVar10 = *(undefined4 *)(iVar3 + 0xc);
              puVar5 = (undefined4 *)(iVar4 + -0xc + iVar2);
              *puVar5 = *(undefined4 *)(iVar3 + 8);
              puVar5[1] = uVar10;
              iVar11 = iVar11 + -1;
              *(undefined4 *)(iVar4 + -4 + iVar2) = *(undefined4 *)(iVar3 + 0x10);
              iVar4 = iVar7;
            } while (iVar11 != 0);
          }
          Mem_FreeOrRelease(*(undefined4 *)(this + 0x104),DAT_011e86d8);
        }
        *(int *)(this + 0x104) = iVar2;
      }
      *(uint *)(this + 0x108) = uVar9;
    }
  }
  *(undefined4 *)(this + 0xfc) = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)(this + 0xe0));
  uStack_c = 0;
  List_RemoveMatchingEntries();
  iVar4 = List_PruneAndGetFirst();
  if (iVar4 != 0) {
    iStack_80 = 0;
    iVar2 = 1;
    iStack_84 = 1;
    do {
      Table_PruneInvalidNodes();
      if ((*(uint *)(iVar4 + 0x28) >> 3 & 1) == 0) {
        if (*(int *)(this + 0x100) < iVar2) {
          *(int *)(this + 0x100) = iVar2;
        }
        if (*(int *)(this + 0x108) < iVar2) {
          uVar9 = *(uint *)(this + 0x100);
          iVar11 = *(int *)(this + 0xfc);
          if (uVar9 != *(uint *)(this + 0x108)) {
            if ((int)uVar9 < 1) {
              Mem_FreeOrRelease(*(undefined4 *)(this + 0x104),DAT_011e86d8);
              *(undefined4 *)(this + 0x104) = 0;
            }
            else {
              iVar3 = Mem_AllocWithTlsHeap
                                ((uint)((ulonglong)uVar9 * 0x14) |
                                 -(uint)((int)((ulonglong)uVar9 * 0x14 >> 0x20) != 0),DAT_011e86e0);
              if (iVar3 == 0) {
                std::exception::exception
                          ((exception *)appuStack_54,&PTR_s_bad_allocation_011013a0,1);
                appuStack_54[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
                _CxxThrowException(appuStack_54,(ThrowInfo *)&DAT_01050758);
              }
              if (*(int *)(this + 0x104) != 0) {
                if (*(int *)(this + 0x108) <= iVar11) {
                  iVar11 = *(int *)(this + 0x108);
                }
                if (iVar11 != 0) {
                  iVar2 = iVar11 * 0x14;
                  do {
                    iVar8 = iVar2 + -0x14;
                    iVar7 = *(int *)(this + 0x104) + iVar8;
                    *(undefined8 *)(iVar8 + iVar3) = *(undefined8 *)(*(int *)(this + 0x104) + iVar8)
                    ;
                    *(undefined8 *)(iVar2 + -0xc + iVar3) = *(undefined8 *)(iVar7 + 8);
                    iVar11 = iVar11 + -1;
                    *(undefined4 *)(iVar2 + -4 + iVar3) = *(undefined4 *)(iVar7 + 0x10);
                    iVar2 = iVar8;
                  } while (iVar11 != 0);
                  iVar2 = iStack_84;
                }
                Mem_FreeOrRelease(*(undefined4 *)(this + 0x104),DAT_011e86d8);
              }
              *(int *)(this + 0x104) = iVar3;
            }
            *(uint *)(this + 0x108) = uVar9;
          }
        }
        *(int *)(this + 0xfc) = iVar2;
        iStack_88 = iStack_88 + 1;
        puVar5 = (undefined4 *)(*(int *)(this + 0x104) + iStack_80);
        iStack_80 = iStack_80 + 0x14;
        *puVar5 = *(undefined4 *)(iVar4 + 0x28);
        puVar5[1] = iVar4;
        uVar9 = *(uint *)(iVar4 + 0x1c) & 0xffff;
        uVar10 = (&g_HandleTable)[uVar9 * 2];
        iVar2 = iVar2 + 1;
        if ((&g_HandleTable_check)[uVar9 * 2] != *(int *)(iVar4 + 0x1c)) {
          uVar10 = 0;
        }
        puVar5[2] = uVar10;
        uVar9 = *(uint *)(iVar4 + 0x60) & 0xffff;
        uVar10 = (&g_HandleTable)[uVar9 * 2];
        if ((&g_HandleTable_check)[uVar9 * 2] != *(int *)(iVar4 + 0x60)) {
          uVar10 = 0;
        }
        puVar5[3] = uVar10;
        puVar5[4] = (float)*(double *)(DAT_0126deec + 0x40);
        iStack_84 = iVar2;
      }
      iVar4 = List_PruneAndGetFirst();
    } while (iVar4 != 0);
  }
  uStack_c = 0xffffffff;
  LeaveCriticalSection((LPCRITICAL_SECTION)(this + 0xe0));
  qsort(*(void **)(this + 0x104),*(size_t *)(this + 0xfc),0x14,(_PtFuncCompare *)&LAB_0071da60);
  iVar4 = 0;
  this[0xcc] = (ObjectManager)0x1;
  if (0 < iStack_88) {
    iVar2 = 0;
    do {
      piVar1 = *(int **)(*(int *)(this + 0x104) + 4 + iVar2);
      puVar6 = (uint *)(*(int *)(this + 0x104) + iVar2);
      if ((*puVar6 & 0xf8000000) != 0) {
        if ((*(uint *)(piVar1[2] + 8) & 0xfff) != 0xb1) break;
        (**(code **)(*piVar1 + 0xb0))(puVar6);
      }
      iVar11 = DAT_010f1e94 + iVar4;
      iVar4 = iVar4 + 1;
      iVar2 = iVar2 + 0x14;
      piVar1[0x1c] = iVar11;
    } while (iVar4 < iStack_88);
  }
  uStack_48 = 0;
  uStack_44 = 0;
  uStack_40 = 0x3f000000;
  uStack_3c = 0x3f800000;
  Queue_WaitUntilDrained(0,0xffffffff,&uStack_48);
  Queue_PushEventPair(Havok::CharacterPhantomCollector::ctor_dtor,DAT_012790c4);
  if (iVar4 < iStack_88) {
    iVar2 = iVar4 * 0x14;
    do {
      piVar1 = *(int **)(*(int *)(this + 0x104) + 4 + iVar2);
      puVar6 = (uint *)(*(int *)(this + 0x104) + iVar2);
      if ((*puVar6 & 0xf8000000) != 0) {
        (**(code **)(*piVar1 + 0xb0))(puVar6);
      }
      iVar11 = DAT_010f1e94 + iVar4;
      iVar4 = iVar4 + 1;
      iVar2 = iVar2 + 0x14;
      piVar1[0x1c] = iVar11;
    } while (iVar4 < iStack_88);
  }
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0x3f000000;
  uStack_2c = 0x3f800000;
  Queue_WaitUntilDrained(0,0xffffffff,&uStack_38);
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0x3f000000;
  uStack_1c = 0x3f800000;
  Queue_WaitUntilDrained(0,0xffffffff,&uStack_28);
  (**(code **)(*(int *)this + 0x68))();
  this[0xcc] = (ObjectManager)0x0;
  if (DAT_012790c4 != (int *)0x0) {
    (**(code **)(*DAT_012790c4 + 0x16c))();
  }
  ExceptionList = local_14;
  return;
}



// 00724520  Obj_InitAllocSentinelM1

/* AI guess (low): Obj_InitWithSentinel - allocates buffer, sets sentinel field to -1
   AI guess (low): Obj_InitAllocSentinelM1 - Allocates buffer, sentinel field set to -1
   AI name (med): Allocates buffer, sets sentinel field to -1 */

void Obj_InitAllocSentinelM1(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0xffffffff;
  return;
}



// 00724540  List_PushBackNode

/* AI name (med): appends node to list tail */

void List_PushBackNode(int param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  if (param_1 == 0) {
    param_1 = 0;
  }
  else {
    param_1 = *(undefined4 *)(param_1 + 4);
  }
  iVar1 = *(int *)(in_ECX + 4);
  iVar2 = std::bad_alloc::ctor_dtor(iVar1,*(undefined4 *)(iVar1 + 4),&param_1);
  std::length_error::ctor_dtor(1);
  *(int *)(iVar1 + 4) = iVar2;
  **(int **)(iVar2 + 4) = iVar2;
  return;
}



// 00724590  Obj_InitAllocIndexNeg1

/* AI guess (low): Obj_InitIndexNeg1 - Sets two fields to zero and index to -1
   AI guess (low): Obj_InitAllocIndexNeg1 - Zeroes two fields, index set to -1
   AI name (med): Zeroes two fields, index set to -1 */

void Obj_InitAllocIndexNeg1(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0xffffffff;
  return;
}



// 007245b0  Map_InsertNode

/* AI guess (low): Map_InsertAt - Tree insert of new node into container
   AI name (med): Tree insert of new node into container */

void Map_InsertNode(int param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  if (param_1 == 0) {
    param_1 = 0;
  }
  else {
    param_1 = *(undefined4 *)(param_1 + 4);
  }
  iVar1 = *(int *)(in_ECX + 4);
  iVar2 = std::bad_alloc::ctor_dtor(iVar1,*(undefined4 *)(iVar1 + 4),&param_1);
  std::length_error::ctor_dtor(1);
  *(int *)(iVar1 + 4) = iVar2;
  **(int **)(iVar2 + 4) = iVar2;
  return;
}



// 00724600  Obj_InitAllocSentinelM1B

/* AI guess (low): Init_ResetWithSentinelMinus1B - Zeroes fields, sets sentinel -1 at offset 0xC
   AI guess (low): Obj_InitAllocSentinelM1B - Zeroes fields, sentinel -1 at offset 0xC
   AI name (med): Zeroes fields, sentinel -1 at offset 0xC; same as sibling */

void Obj_InitAllocSentinelM1B(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0xffffffff;
  return;
}



// 00724670  LinkedList_AppendLocked

/* AI name (med): critical section guarded list append */

void LinkedList_AppendLocked(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xc));
  iVar1 = *(int *)(in_ECX + 4);
  iVar2 = std::bad_alloc::ctor_dtor(iVar1,*(undefined4 *)(iVar1 + 4),param_1);
  std::length_error::ctor_dtor(1);
  *(int *)(iVar1 + 4) = iVar2;
  **(int **)(iVar2 + 4) = iVar2;
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xc));
  return;
}



// 007246c0  Vector_ReserveAndInsert2

/* AI name (med): Vector growth and insert with length_error checks */

void Vector_ReserveAndInsert2(int param_1,uint param_2,undefined4 *param_3)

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
      uVar2 = CopyFillDWords(uVar2,param_2,&param_3);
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
      CopyFillDWords(*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 2),&param_3);
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + iVar5;
      Fill_RangeFromValue(param_1,*(int *)(in_ECX + 8) + param_2 * -4,&param_3);
      return;
    }
    iVar3 = iVar1 + param_2 * -4;
    uVar2 = w_memmove_s(iVar3,iVar1,iVar1);
    *(undefined4 *)(in_ECX + 8) = uVar2;
    w_memmove_s(param_1,iVar3,iVar1);
    Fill_RangeFromValue(param_1,iVar5 + param_1,&param_3);
  }
  return;
}



// 00724880  Obj_InitAllocSentinelM1C

/* AI guess (low): Obj_InitWithSentinel - zeroes fields, sets minus one sentinel
   AI guess (low): Obj_InitAllocSentinelM1C - Zeroes fields, sentinel -1, extra default field
   AI name (med): Zeroes fields, sentinel -1, plus extra default field */

void Obj_InitAllocSentinelM1C(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0xffffffff;
  uVar1 = DAT_010f1e8c;
  *(undefined4 *)(in_ECX + 0x14) = 0;
  *(undefined4 *)(in_ECX + 0x10) = uVar1;
  return;
}



// 007248b0  sr::ObjectManager::ctor_dtor

ObjectManager * __thiscall sr::ObjectManager::ctor_dtor(ObjectManager *this,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined1 auStackY_a8 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4f22e;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStackY_a8 + 0x88);
  ExceptionList = &local_c;
  std::bad_alloc::ctor_dtor(param_2);
  local_4 = 0;
  *(undefined ***)this = vftable;
  uVar2 = std::bad_alloc::ctor_dtor(uVar1);
  *(undefined4 *)(this + 0x13c) = uVar2;
  *(undefined4 *)(this + 0x140) = 0;
  *(undefined4 *)(this + 0x144) = 0xffffffff;
  local_4._0_1_ = 1;
  uVar2 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(this + 0x14c) = uVar2;
  *(undefined4 *)(this + 0x150) = 0;
  *(undefined4 *)(this + 0x154) = 0xffffffff;
  *(undefined4 *)(this + 0x158) = 0;
  *(undefined4 *)(this + 0x160) = 0;
  *(undefined4 *)(this + 0x164) = 0;
  *(undefined4 *)(this + 0x168) = 0;
  local_4._0_1_ = 3;
  uVar2 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(this + 0x184) = uVar2;
  *(undefined4 *)(this + 0x188) = 0;
  local_4._0_1_ = 4;
  uVar2 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(this + 400) = uVar2;
  *(undefined4 *)(this + 0x194) = 0;
  *(undefined4 *)(this + 0x198) = 0xffffffff;
  local_4 = CONCAT31(local_4._1_3_,5);
  uVar2 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(this + 0x1a4) = uVar2;
  *(undefined4 *)(this + 0x1a8) = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)(this + 0x1ac));
  this[0x170] = (ObjectManager)0x0;
  *(undefined8 *)(this + 0x178) = 0;
  *(undefined4 *)(this + 0x16c) = 0xffffffff;
  *(undefined4 *)(this + 0x19c) = 0;
  ExceptionList = local_c;
  return this;
}



// 007249d0  StateOfWorld_QueueApply

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI name (high): Logs Apply State Change, pushes entry to queue */

void StateOfWorld_QueueApply(int param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  int *piVar3;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  iStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e4f266;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStack_e + -0x12));
  iStack_4 = 0;
  piVar3 = DAT_01942f34;
  if (DAT_01942f34 == (int *)0x0) {
    CritSect_EnterAddRef();
    if (DAT_01942f34 == (int *)0x0) {
      if ((DAT_01942f30 & 1) == 0) {
        DAT_01942f30 = DAT_01942f30 | 1;
        iStack_4._0_1_ = 1;
        LockFreeList_Push(0,"stateofworldapply");
        iStack_4 = (uint)iStack_4._1_3_ << 8;
      }
      DAT_01942f34 = &DAT_01942f24;
    }
    piVar3 = DAT_01942f34;
    CritSection_ReleaseRef();
  }
  iVar1 = *piVar3;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar3[1])) {
    Log_PrintFormatted(piVar3,"Apply State Change: %d",*(undefined4 *)(param_1 + 8));
  }
  _DAT_01943030 = _DAT_01943030 + 1;
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x1ac));
  iVar1 = *(int *)(in_ECX + 0x1a4);
  iVar2 = std::bad_alloc::ctor_dtor(iVar1,*(undefined4 *)(iVar1 + 4),&param_1);
  std::length_error::ctor_dtor(1);
  *(int *)(iVar1 + 4) = iVar2;
  **(int **)(iVar2 + 4) = iVar2;
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x1ac));
  iStack_4 = 0xffffffff;
  Network_CheckLockHoldTime();
  ExceptionList = local_c;
  return;
}



// 00724af0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  WorldResetChange *pWVar1;
  undefined4 uVar2;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4f29b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (DAT_0127905c != 0) {
    pWVar1 = (WorldResetChange *)Mem_AllocWithTlsHeap(0xc,DAT_01942e4c);
    if (pWVar1 == (WorldResetChange *)0x0) {
      std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011013a0,1);
      local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
    }
    local_4 = 0;
    uVar2 = sr::WorldResetChange::ctor_dtor(pWVar1,1);
    local_4 = 0xffffffff;
    StateOfWorld_QueueApply(uVar2);
  }
  ExceptionList = local_c;
  return;
}



// 00724b90  Session_HandlePlayerIdentifier

/* AI guess (low): Session_HandlePlayerIdentifier - Creates player identifier object; truncated view
   AI name (med): Creates PlayerIdentifier object, queues state update */

int * Session_HandlePlayerIdentifier
                (int *param_1,float *param_2,undefined4 *param_3,char param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 *puVar2;
  char cVar3;
  undefined4 uVar4;
  PlayerIdentifier *pPVar5;
  int *piVar6;
  int in_ECX;
  int *unaff_EDI;
  int *piVar7;
  undefined1 *puVar8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  int *piStack_bc;
  undefined1 auStack_b8 [3];
  char cStack_b5;
  int *local_b4;
  float fStack_b0;
  PlayerIdentifier *pPStack_ac;
  float fStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  int *piStack_90;
  undefined1 auStack_8c [36];
  undefined4 uStack_68;
  undefined4 uStack_64;
  int *piStack_60;
  undefined1 auStack_5c [28];
  void *pvStack_40;
  undefined4 uStack_38;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  piVar6 = DAT_0127905c;
  uStack_14 = 0xffffffff;
  puStack_18 = &LAB_00e4f2f8;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  local_b4 = DAT_0127905c;
  if ((*(char *)(in_ECX + 0x10d) != '\0') && ((char)param_1[0x93] == '\0')) {
    cVar3 = (**(code **)(*param_1 + 0xf8))(DAT_01106d90 ^ (uint)(auStack_b8 + -0x18));
    if (cVar3 != '\0') {
      (**(code **)(*param_1 + 0xfc))(0);
      pPStack_ac = (PlayerIdentifier *)std::bad_alloc::ctor_dtor(0x68);
      uStack_14 = 0;
      if (pPStack_ac == (PlayerIdentifier *)0x0) {
        uVar4 = 0;
      }
      else {
        uVar4 = Adept::PlayerIdentifier::ctor_dtor(pPStack_ac,param_1,0);
      }
      uStack_14 = 0xffffffff;
      StateOfWorld_QueueApply(uVar4);
    }
    pPVar5 = (PlayerIdentifier *)Handle_ResolveSelfC();
    pPStack_ac = pPVar5;
    if (param_4 == '\0') {
      if ((pPVar5 != (PlayerIdentifier *)0x0) &&
         (cVar3 = Tree_IsAncestorOf(DAT_019579e8), cVar3 != '\0')) {
        uVar4 = HandleTable_ResolveE();
        cVar3 = Obj_IsValueBelowThreshold(uVar4);
        if ((cVar3 != '\0') && ((float)param_1[0x94] == 999.0)) {
          param_1[0x94] = piVar6[0xc];
          cVar3 = (**(code **)(*DAT_0127905c + 0x68))(0);
          if (cVar3 == '\0') {
            (**(code **)(*(int *)pPVar5 + 0x54))();
          }
          (**(code **)(*piVar6 + 0x78))(param_1);
        }
      }
      if (0.0 < (float)param_1[0x94]) {
        ExceptionList = local_1c;
        return (int *)0x0;
      }
      if ((pPVar5 != (PlayerIdentifier *)0x0) &&
         (cVar3 = Tree_IsAncestorOf(DAT_019579e8), cVar3 != '\0')) {
        uVar4 = HandleTable_ResolveE();
        cVar3 = Obj_IsValueBelowThreshold(uVar4);
        if (cVar3 != '\0') {
          (**(code **)(*(int *)pPVar5 + 0x54))();
        }
      }
    }
    param_1[0x94] = 0x4479c000;
    AK::SoundEngine::RenderAudio_dup();
    cStack_b5 = DAT_0193e588 == 0;
    Network_CheckLockHoldTime();
    if (((cStack_b5 == '\0') || (*(char *)(DAT_01277b7c + 0x6c) == '\0')) || (param_4 != '\0')) {
      piVar6 = (int *)(**(code **)(*param_1 + 0xe0))(0);
      (**(code **)(*piVar6 + 0xf0))(param_1 + 0x4a);
      uStack_a4 = *param_3;
      fStack_b0 = *param_2;
      pPStack_ac = (PlayerIdentifier *)param_2[1];
      fStack_a8 = param_2[2];
      uStack_a0 = param_3[1];
      uStack_9c = param_3[2];
      if (((fStack_b0 == 3.4028235e+38) && ((float)pPStack_ac == 3.4028235e+38)) &&
         (fStack_a8 == 3.4028235e+38)) {
        iVar1 = *piStack_bc;
        uVar4 = (**(code **)(*piVar6 + 300))(&fStack_b0,&uStack_a4,0);
        (**(code **)(iVar1 + 0x110))(param_1 + 0x4a,uVar4);
      }
      else {
        uVar4 = (**(code **)(*piVar6 + 300))();
        Bounds_ResetMinMax();
        cVar3 = Obj_SearchRankIfValid(param_2,uVar4,&pPStack_ac,1,0);
        if (cVar3 == '\0') {
          puVar8 = auStack_5c;
          Table_GetRowAddrByType(0,uVar4);
          uVar4 = Entity_FindNearestCandidate(puVar8,param_2);
          CopyFrom_8Dwords(uVar4);
        }
        if (fStack_a8 == -NAN) {
          puVar2 = (undefined4 *)unaff_EDI[0x3e];
          uStack_c4 = *puVar2;
          uStack_c0 = puVar2[1];
          piStack_90 = (int *)puVar2[2];
        }
        else {
          uStack_c4 = uStack_98;
          uStack_c0 = uStack_94;
        }
        piStack_bc = piStack_90;
      }
      Mat3_SetFromEulerAngles(auStack_b8);
      uStack_68 = uStack_c4;
      uStack_64 = uStack_c0;
      piStack_60 = piStack_bc;
      (**(code **)(*piVar6 + 0x94))(auStack_8c,0);
      if (unaff_EDI != (int *)0x0) {
        (**(code **)(*unaff_EDI + 0x54))();
      }
      piVar7 = DAT_01942f48;
      if (DAT_01942f48 == (int *)0x0) {
        CritSect_EnterAddRef();
        if (DAT_01942f48 == (int *)0x0) {
          if ((DAT_01942f44 & 1) == 0) {
            DAT_01942f44 = DAT_01942f44 | 1;
            uStack_38 = 1;
            LockFreeList_Push(0,"stateofworldencode");
            uStack_38 = 0xffffffff;
          }
          DAT_01942f48 = &DAT_01942f38;
        }
        piVar7 = DAT_01942f48;
        CritSection_ReleaseRef();
      }
      iVar1 = *piVar7;
      if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
          (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar7[1])) {
        Log_PrintFormatted(piVar7,"PlayerBindBipedChange - ObjectManager::RespawnPlayer - add new");
      }
      pPVar5 = (PlayerIdentifier *)std::bad_alloc::ctor_dtor(0x80);
      uStack_38 = 2;
      if (pPVar5 == (PlayerIdentifier *)0x0) {
        uVar4 = 0;
      }
      else {
        uVar4 = Adept::PlayerIdentifier::ctor_dtor(pPVar5,param_1,piVar6,1,param_5);
      }
      uStack_38 = 0xffffffff;
      StateOfWorld_QueueApply(uVar4);
      pPVar5 = (PlayerIdentifier *)std::bad_alloc::ctor_dtor(0x60);
      uStack_38 = 3;
      if (pPVar5 == (PlayerIdentifier *)0x0) {
        uVar4 = 0;
      }
      else {
        uVar4 = Adept::PlayerIdentifier::ctor_dtor(pPVar5,param_1);
      }
      uStack_38 = 0xffffffff;
      StateOfWorld_QueueApply(uVar4);
      ExceptionList = pvStack_40;
      return piVar6;
    }
    Adept::ReceiverDataMessageOf<int>::ctor_dtor();
  }
  ExceptionList = local_1c;
  return (int *)0x0;
}



// 007250a0  Entities_ForEachUpdate

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Entities_ForEachUpdate - iterates entities calling vtable 0x68 check
   AI name (med): Iterates cache entries, vtable check per entity */

void Entities_ForEachUpdate(void)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int in_ECX;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  piVar1 = DAT_0127905c;
  if ((*(char *)(in_ECX + 0x10d) != '\0') && (DAT_0127905c != (int *)0x0)) {
    Cache_ReclaimStaleNodes();
    iVar3 = Cache_FindNextEntry();
    while (iVar3 != 0) {
      Pool_ReleaseNodes();
      cVar2 = (**(code **)(*piVar1 + 0x68))(iVar3);
      if (cVar2 != '\0') {
        if ((_DAT_012779a0 & 1) == 0) {
          _DAT_012779a0 = _DAT_012779a0 | 1;
          DAT_01277994 = 0;
          DAT_01277998 = 0;
          DAT_0127799c = 0;
        }
        uStack_14 = 0x7f7fffff;
        uStack_10 = 0x7f7fffff;
        uStack_c = 0x7f7fffff;
        Session_HandlePlayerIdentifier(iVar3,&uStack_14,&DAT_01277994,0,0);
      }
      iVar3 = Cache_FindNextEntry();
    }
  }
  return;
}



// 007251a0  sr::ObjectManager::vf19

void __thiscall sr::ObjectManager::vf19(ObjectManager *this)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined1 auStack_12 [6];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e4f328;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStack_12 + -0x12));
  uStack_4 = 0;
  if (DAT_01942e60 == '\0') {
    if ((DAT_0193f480 == 0) || (DAT_0193f480 == 1)) {
      if (this[0x10d] != (ObjectManager)0x0) {
        if (DAT_0193e588 != 7) goto LAB_007254b7;
        iVar1 = Obj_GetNestedPtrPlusD0();
        iVar4 = *(int *)(iVar1 + 0xbc);
        while (iVar4 != iVar1 + 0xc4) {
          iVar2 = __RTDynamicCast(*(undefined4 *)(iVar4 + 0xb8),0,
                                  &Netlib::DyconetClient::RTTI_Type_Descriptor,
                                  &PCNetwork::GameClient::RTTI_Type_Descriptor,0);
          iVar4 = *(int *)(iVar4 + 0xbc);
          if (((iVar2 != 0) && ((*(uint *)(iVar2 + 0xb28) >> 4 & 1) != 0)) &&
             ((*(uint *)(iVar2 + 0xb28) >> 2 & 1) == 0)) {
            Wrap_AuthorizeNetAddrType4(0);
          }
        }
        if (DAT_0193e588 != 7) goto LAB_007254b7;
        piVar3 = (int *)Obj_GetSubobjectAt0xFB8();
        if (1 < *piVar3) {
          Entities_ForEachUpdate();
          Net_SendBitstreamUntilAck();
          iVar1 = Obj_GetNestedPtrPlusD0();
          iVar4 = *(int *)(iVar1 + 0xbc);
          while (iVar4 != iVar1 + 0xc4) {
            iVar2 = __RTDynamicCast(*(undefined4 *)(iVar4 + 0xb8),0,
                                    &Netlib::DyconetClient::RTTI_Type_Descriptor,
                                    &PCNetwork::GameClient::RTTI_Type_Descriptor,0);
            iVar4 = *(int *)(iVar4 + 0xbc);
            if (((*(char *)(iVar2 + 0x1b0) == '\0') && ((*(uint *)(iVar2 + 0xb28) >> 4 & 1) == 0))
               && ((*(uint *)(iVar2 + 0xb28) >> 2 & 1) != 0)) {
              Net_DrainWrapperMessages(iVar2);
              Wrap_AuthorizeNetAddrType4(1);
            }
          }
        }
      }
      if (DAT_0193e588 == 7) {
        piVar3 = (int *)Obj_GetSubobjectAt0xFB8();
        iVar4 = Obj_GetNestedPtrPlusD0();
        if ((*piVar3 == 3) && (this[0x10d] != (ObjectManager)0x0)) {
          if (this[0x170] == (ObjectManager)0x0) {
            iVar1 = *(int *)(iVar4 + 0xbc);
            while (iVar1 != iVar4 + 0xc4) {
              iVar2 = __RTDynamicCast(*(undefined4 *)(iVar1 + 0xb8),0,
                                      &Netlib::DyconetClient::RTTI_Type_Descriptor,
                                      &PCNetwork::GameClient::RTTI_Type_Descriptor,0);
              iVar1 = *(int *)(iVar1 + 0xbc);
              if ((((*(uint *)(iVar2 + 0xb28) >> 4 & 1) != 0) && (*(char *)(iVar2 + 0x1b0) == '\0'))
                 && (((*(uint *)(iVar2 + 0xb28) >> 3 & 1) != 0 &&
                     (iVar5 = Obj_ReadFirstDword(), iVar5 == 0)))) {
                iVar6 = Obj_ReadFirstDword(0);
                std::bad_alloc::ctor_dtor(iVar2,0,0,*(undefined4 *)(iVar6 + 0x60),iVar5);
              }
            }
          }
          else {
            this[0x170] = (ObjectManager)0x0;
            uVar7 = Rand_NextWord();
            World_CreateUpdate(0,0,uVar7,0,0xffffffff);
            iVar1 = *(int *)(iVar4 + 0xbc);
            while (iVar1 != iVar4 + 0xc4) {
              iVar2 = __RTDynamicCast(*(undefined4 *)(iVar1 + 0xb8),0,
                                      &Netlib::DyconetClient::RTTI_Type_Descriptor,
                                      &PCNetwork::GameClient::RTTI_Type_Descriptor,0);
              iVar1 = *(int *)(iVar1 + 0xbc);
              if ((((*(uint *)(iVar2 + 0xb28) >> 4 & 1) != 0) && (*(char *)(iVar2 + 0x1b0) == '\0'))
                 && ((*(uint *)(iVar2 + 0xb28) >> 3 & 1) != 0)) {
                std::bad_alloc::ctor_dtor(iVar2,0,0,uVar7,0);
              }
            }
          }
        }
      }
    }
  }
  else {
    DAT_01942e60 = '\0';
    if (DAT_0193e588 != 0) {
      (**(code **)(DAT_0193e520 + 4))(3);
    }
  }
LAB_007254b7:
  uStack_4 = 0xffffffff;
  Network_CheckLockHoldTime();
  ExceptionList = local_c;
  return;
}



// 007254e0  Biped_AdjustInventoryWeapon

/* AI name (high): Biped inventory weapon message handler string, drop weapon log */

void Biped_AdjustInventoryWeapon(undefined4 param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  undefined1 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  int iStack_3c;
  BipedWeaponChange *local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  BipedWeaponChange *local_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  undefined1 auStack_18 [12];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  iVar4 = param_3;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4f371;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_48 = DAT_01279074;
  local_44 = 0;
  local_40 = 0;
  BitStream_ReadBitsU16(&local_44,0x10);
  BitStream_ReadBitsU16(&local_40,0x10);
  BitReader_ReadBits(&local_4c,8);
  if (*(int *)(iVar4 + 4) == 2) {
    BitStream_ReadBool(&param_3);
  }
  else {
    Bitset_AppendBit(&param_3);
  }
  local_34 = 0;
  piVar3 = (int *)Table_GetEntryField4(local_44);
  local_30 = 0;
  iVar4 = Table_GetEntryField4(local_40);
  if ((char)param_3 == '\0') {
    if (iVar4 == 0) {
      ExceptionList = local_c;
      return;
    }
    if ((*(uint *)(iVar4 + 0x28) >> 3 & 1) != 0) {
      ExceptionList = local_c;
      return;
    }
    Bits_SignExtendFromWidth(&local_28,0x20);
    Bits_SignExtendFromWidth(&local_2c,0x20);
    uVar5 = Table_GetValueByKeyAt8B();
    Obj_ForwardOrdinal5020(local_2c,uVar5);
    Obj_GatedOrdinalCall(local_28,uVar5);
    if (piVar3 == (int *)0x0) {
      uVar5 = 7;
    }
    else {
      uVar5 = Find_HandleSlotIndex(iVar4);
    }
    Log_BipedWeaponSlotMismatch
              ("ObjectManager::AdjustBipedInventoryWeaponMessageHandler; drop weapon",piVar3,iVar4,
               uVar5);
    local_38 = (BipedWeaponChange *)std::bad_alloc::ctor_dtor(0x1c);
    local_4 = 2;
    if (local_38 != (BipedWeaponChange *)0x0) {
      uVar5 = sr::BipedWeaponChange::ctor_dtor(local_38,iVar4);
      goto LAB_0072593c;
    }
  }
  else {
    if (piVar3 == (int *)0x0) {
      ExceptionList = local_c;
      return;
    }
    if (iVar4 == 0) {
      ExceptionList = local_c;
      return;
    }
    if (((uint)piVar3[10] >> 3 & 1) != 0) {
      ExceptionList = local_c;
      return;
    }
    uVar5 = HandleTable_ResolveE();
    cVar1 = Class_CheckThresholdActive(uVar5);
    if (cVar1 == '\0') {
      ExceptionList = local_c;
      return;
    }
    if ((*(uint *)(iVar4 + 0x28) >> 3 & 1) != 0) {
      ExceptionList = local_c;
      return;
    }
    cVar1 = Class_HasValidHandle44C();
    if (cVar1 != '\0') {
      ExceptionList = local_c;
      return;
    }
    cVar1 = (**(code **)(*piVar3 + 0x29c))(iVar4 + 0x20);
    if (cVar1 != '\0') {
      ExceptionList = local_c;
      return;
    }
    if (*(char *)(iVar4 + 0x428) != '\0') {
      Entity_GetPositionWithOffset(auStack_18);
      iVar6 = Handle_ResolveObject();
      iVar7 = Handle_ResolveObject();
      fStack_24 = *(float *)(iVar7 + 0xb4) - *(float *)(iVar6 + 0xb4);
      fStack_20 = *(float *)(iVar7 + 0xb8) - *(float *)(iVar6 + 0xb8);
      fStack_1c = *(float *)(iVar7 + 0xbc) - *(float *)(iVar6 + 0xbc);
      cVar1 = Anim_ComputeMatrixPose(piVar3,iVar4,&fStack_24,auStack_18);
      if (cVar1 == '\0') {
        ExceptionList = local_c;
        return;
      }
    }
    Log_BipedWeaponSlotMismatch
              ("ObjectManager::AdjustBipedInventoryWeaponMessageHandler; pickup weapon",piVar3,iVar4
               ,local_4c);
    if ((char)local_4c == '\a') {
      iVar6 = Class_GetHandleSlotField0x438();
      if (iVar6 == 1) {
        uVar2 = Stub_ReturnTwo();
      }
      else {
        uVar2 = FUN_00940730(*(char *)(iVar4 + 0x428) == '\0');
      }
      local_4c = CONCAT31(local_4c._1_3_,uVar2);
      Log_BipedWeaponSlotMismatch
                ("ObjectManager::AdjustBipedInventoryWeaponMessageHandler; replaced kInvalidWeapon slot"
                 ,piVar3,iVar4,local_4c);
    }
    cVar1 = Stub_ReturnTwo();
    if ((((char)local_4c == cVar1) && (iVar6 = Class_GetHandleSlotField0x438(), iVar6 != 1)) &&
       (iVar6 = Class_GetHandleSlotField0x438(), iVar6 != 9)) {
      ExceptionList = local_c;
      return;
    }
    cVar1 = Check_SubobjectReady();
    if ((cVar1 != '\0') && (cVar1 = Party_CountEligibleMembers(), cVar1 != '\0')) {
      local_4c = CONCAT31(local_4c._1_3_,*(undefined1 *)((int)piVar3 + 0x835));
      Obj_UpdateStateSlot();
    }
    Table_GetSlotPtr(local_4c);
    iVar6 = HandleTable_Lookup();
    if ((iVar6 != 0) && ((*(uint *)(iVar6 + 0x28) >> 3 & 1) == 0)) {
      cVar1 = Pair_Equals(iVar4 + 0x20);
      if (cVar1 != '\0') {
        iStack_3c = Handle_QueryOrdinal();
        local_38 = (BipedWeaponChange *)Wrap_GetOrdinal5020Value();
        iVar7 = Handle_QueryOrdinal();
        Order_CreateFormsrEventIfNeeded(local_38 + iVar7,1);
        iVar8 = Handle_QueryOrdinal();
        iStack_3c = iVar8 - iStack_3c;
        local_2c = Table_GetValueByKeyAt8B();
        if (iVar7 < iStack_3c) {
          Obj_GatedOrdinalCall(0,local_2c);
          Obj_ForwardOrdinal5020((int)local_38 - (iStack_3c - iVar7),local_2c);
        }
        else {
          Obj_GatedOrdinalCall(iVar7 - iStack_3c,local_2c);
        }
      }
      Log_BipedWeaponSlotMismatch
                ("ObjectManager::AdjustBipedInventoryWeaponMessageHandler; drop existing weapon",
                 piVar3,iVar6,local_4c);
      local_28 = (BipedWeaponChange *)std::bad_alloc::ctor_dtor(0x1c);
      local_4 = 0;
      if (local_28 == (BipedWeaponChange *)0x0) {
        uVar5 = 0;
      }
      else {
        uVar5 = sr::BipedWeaponChange::ctor_dtor(local_28,iVar6);
      }
      local_4 = 0xffffffff;
      StateOfWorld_QueueApply(uVar5);
    }
    local_28 = (BipedWeaponChange *)std::bad_alloc::ctor_dtor(0x1c);
    local_4 = 1;
    if (local_28 != (BipedWeaponChange *)0x0) {
      uVar5 = sr::BipedWeaponChange::ctor_dtor(local_28,piVar3,iVar4,local_4c);
      goto LAB_0072593c;
    }
  }
  uVar5 = 0;
LAB_0072593c:
  local_4 = 0xffffffff;
  StateOfWorld_QueueApply(uVar5);
  ExceptionList = local_c;
  return;
}



// 00725970  Adept::PlayerIdentifier::ctor_dtor

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void __thiscall Adept::PlayerIdentifier::ctor_dtor(void)

{
  code *pcVar1;
  int *piVar2;
  char cVar3;
  undefined1 uVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 extraout_ECX;
  undefined *puVar10;
  int in_stack_0000000c;
  int *piStack_a7c4;
  ParamErrorBase *pPStack_a7c0;
  undefined4 uStack_a7bc;
  undefined4 local_a7a8;
  BipedWeaponChange *pBStack_a7a4;
  undefined4 local_a7a0;
  undefined4 local_a79c;
  int iStack_a798;
  int local_a794;
  int *local_a790;
  undefined4 local_a78c;
  undefined4 uStack_a784;
  undefined4 uStack_a780;
  undefined4 uStack_a77c;
  undefined4 uStack_a778;
  undefined4 uStack_a774;
  undefined4 uStack_a770;
  undefined1 auStack_a76c [12];
  undefined1 auStack_a760 [12];
  undefined **ppuStack_a754;
  undefined1 uStack_a750;
  undefined4 uStack_a70c;
  undefined4 uStack_a708;
  undefined **ppuStack_a704;
  char cStack_a700;
  undefined4 uStack_a6bc;
  undefined4 uStack_a6b8;
  undefined **local_a6b4;
  undefined1 local_a6b0;
  undefined4 local_a66c;
  undefined4 local_a668;
  NetMessage local_a664 [4];
  int local_a660;
  ParamErrorBase aPStack_6628 [26136];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4f3e9;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_a7a8;
  uStack_a7bc = DAT_01106d90 ^ (uint)(auStack_a76c + -0x4c);
  ExceptionList = &local_c;
  local_a78c = DAT_01279074;
  local_a66c = 0;
  local_a668 = 0x80000000;
  local_a6b0 = 0;
  local_a6b4 = vftable;
  local_a7a0 = 0;
  local_a79c = 0;
  if (*(int *)(in_stack_0000000c + 4) == 2) {
    pPStack_a7c0 = (ParamErrorBase *)&local_a6b4;
    piStack_a7c4 = (int *)0x725a08;
    Wrap_BitstreamReadU64IfZero();
  }
  else {
    pPStack_a7c0 = (ParamErrorBase *)&local_a6b4;
    piStack_a7c4 = (int *)0x725a19;
    Thunk_0065D2F0();
  }
  if (*(int *)(in_stack_0000000c + 4) == 2) {
    pPStack_a7c0 = (ParamErrorBase *)&local_a7a0;
    piStack_a7c4 = (int *)0x725a2a;
    Bitstream_ReadU64();
  }
  else {
    pPStack_a7c0 = (ParamErrorBase *)&local_a7a0;
    piStack_a7c4 = (int *)0x725a36;
    Math_ShiftU64Pair();
  }
  pPStack_a7c0 = (ParamErrorBase *)0x8;
  piStack_a7c4 = &local_a7a8;
  BitReader_ReadBits();
  pPStack_a7c0 = (ParamErrorBase *)0x20;
  piStack_a7c4 = &local_a794;
  Bits_SignExtendFromWidth();
  piVar2 = DAT_0127905c;
  pPStack_a7c0 = (ParamErrorBase *)&local_a6b4;
  piStack_a7c4 = (int *)0x725a67;
  iVar5 = List_FindByKeyPair();
  if (iVar5 == 0) {
LAB_00725a90:
    piVar6 = (int *)0x0;
  }
  else {
    pPStack_a7c0 = (ParamErrorBase *)0x725a77;
    piVar6 = (int *)Handle_ResolveSelfC();
    if (piVar6 == (int *)0x0) goto LAB_00725a90;
    pPStack_a7c0 = (ParamErrorBase *)DAT_019579e8;
    piStack_a7c4 = (int *)0x725a8c;
    cVar3 = Tree_IsAncestorOf();
    if (cVar3 == '\0') goto LAB_00725a90;
  }
  pPStack_a7c0 = (ParamErrorBase *)&local_a6b4;
  piStack_a7c4 = (int *)0x725aa1;
  local_a790 = (int *)List_FindByKeyPair();
  if (local_a790 == (int *)0x0) {
    pPStack_a7c0 = (ParamErrorBase *)&local_a6b4;
    piStack_a7c4 = (int *)0x725ab8;
    local_a790 = (int *)Cache_FindByKeyPair();
    if (local_a790 == (int *)0x0) {
      pPStack_a7c0 = (ParamErrorBase *)local_a668;
      piStack_a7c4 = (int *)local_a66c;
      iVar5 = Stub_ReturnZero_004811e0
                        (
                        L"Unable to find a matching player for identifier 0x%I64x in either the active or abandoned lists!"
                        );
      if (iVar5 != 0) {
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
  }
  if ((piVar6 == (int *)0x0) || (((uint)piVar6[10] >> 3 & 1) != 0)) goto LAB_00725fb1;
  pPStack_a7c0 = (ParamErrorBase *)0x725b00;
  pPStack_a7c0 = (ParamErrorBase *)HandleTable_ResolveE();
  piStack_a7c4 = (int *)0x725b08;
  cVar3 = Class_CheckThresholdActive();
  if (cVar3 == '\0') goto LAB_00725fb1;
  pPStack_a7c0 = (ParamErrorBase *)&local_a6b4;
  piStack_a7c4 = (int *)0x725b24;
  iVar5 = (**(code **)(*piVar2 + 0x244))();
  if (iVar5 < local_a794) goto LAB_00725fb1;
  pPStack_a7c0 = (ParamErrorBase *)0x725b3a;
  Connect::ParamErrorBase::ctor_dtor(aPStack_6628);
  pPStack_a7c0 = aPStack_6628;
  piStack_a7c4 = &local_a7a0;
  local_4 = 0;
  pPStack_a7c0 = (ParamErrorBase *)Resource_LoadAndPublish();
  piStack_a7c4 = (int *)0x725b60;
  w_InterlockedIncrement();
  local_4 = CONCAT31(local_4._1_3_,1);
  pPStack_a7c0 = (ParamErrorBase *)0x725b71;
  iVar5 = HandleTable_GetPtrD();
  pPStack_a7c0 = (ParamErrorBase *)DAT_01957cd4;
  piStack_a7c4 = (int *)0x725b82;
  cVar3 = Tree_IsAncestorOf();
  if (cVar3 == '\0') {
    if (*(char *)(iVar5 + 0x3fc) != '\0') {
      pPStack_a7c0 = *(ParamErrorBase **)(iVar5 + 0x36c);
      piStack_a7c4 = (int *)0x725e6a;
      cVar3 = Wrap_ResultNotEquals7();
      if (cVar3 != '\0') {
        pPStack_a7c0 = (ParamErrorBase *)0x0;
        piStack_a7c4 = (int *)0x0;
        uStack_a70c = 0;
        uStack_a708 = 0x80000000;
        uStack_a750 = 0;
        ppuStack_a754 = vftable;
        Srm_ReceiveMoney(&local_a6b4,-local_a794,0,0,2,&ppuStack_a754);
        pPStack_a7c0 = (ParamErrorBase *)0x725ec2;
        iVar9 = Handle_ResolveObject();
        uStack_a778 = *(undefined4 *)(iVar9 + 0xb4);
        uStack_a774 = *(undefined4 *)(iVar9 + 0xb8);
        uStack_a770 = *(undefined4 *)(iVar9 + 0xbc);
        pPStack_a7c0 = (ParamErrorBase *)0x725ef3;
        iVar9 = Handle_ResolveObject();
        pPStack_a7c0 = (ParamErrorBase *)(iVar9 + 0x90);
        piStack_a7c4 = (int *)0x725f02;
        Mat3_ToEulerAngles();
        pPStack_a7c0 = (ParamErrorBase *)0x1;
        piStack_a7c4 = (int *)auStack_a76c;
        uVar8 = Connect_RaiseParamError(&local_a7a0,&uStack_a778);
        iStack_a798 = CONCAT31(iStack_a798._1_3_,(char)local_a7a8);
        if ((char)local_a7a8 == '\a') {
          piStack_a7c4 = *(int **)(iVar5 + 0x36c);
          pPStack_a7c0 = (ParamErrorBase *)0x1;
          uVar4 = Lookup_NextValidEntry();
          iStack_a798 = CONCAT31(iStack_a798._1_3_,uVar4);
        }
        pPStack_a7c0 = (ParamErrorBase *)0x34;
        piStack_a7c4 = (int *)0x725f47;
        pBStack_a7a4 = (BipedWeaponChange *)std::bad_alloc::ctor_dtor();
        local_4 = CONCAT31(local_4._1_3_,5);
        if (pBStack_a7a4 == (BipedWeaponChange *)0x0) goto LAB_00725f73;
        pPStack_a7c0 = (ParamErrorBase *)0x1;
        piStack_a7c4 = (int *)iStack_a798;
        pPStack_a7c0 = (ParamErrorBase *)
                       sr::BipedProjectileChange::ctor_dtor
                                 ((BipedProjectileChange *)pBStack_a7a4,piVar6,uVar8,
                                  *(undefined4 *)(iVar5 + 0x36c));
        goto LAB_00725f75;
      }
    }
  }
  else {
    if (DAT_011b63ea == '\0') {
      pBStack_a7a4 = (BipedWeaponChange *)&piStack_a7c4;
      piStack_a7c4 = (int *)local_a7a0;
      pPStack_a7c0 = (ParamErrorBase *)local_a79c;
      local_a794 = Table_FindFlagsForPair();
    }
    pPStack_a7c0 = (ParamErrorBase *)&local_a7a0;
    piStack_a7c4 = (int *)0x725bc9;
    cVar3 = (**(code **)(*piVar6 + 0x29c))();
    if (cVar3 == '\0') {
      pPStack_a7c0 = (ParamErrorBase *)0x0;
      piStack_a7c4 = (int *)0x0;
      uStack_a6bc = 0;
      uStack_a6b8 = 0x80000000;
      ppuStack_a704 = vftable;
      cStack_a700 = cVar3;
      Srm_ReceiveMoney(&local_a6b4,-local_a794,0,0,2,&ppuStack_a704);
      pPStack_a7c0 = (ParamErrorBase *)0x725c23;
      iVar5 = Handle_ResolveObject();
      uStack_a784 = *(undefined4 *)(iVar5 + 0xb4);
      uStack_a780 = *(undefined4 *)(iVar5 + 0xb8);
      uStack_a77c = *(undefined4 *)(iVar5 + 0xbc);
      pPStack_a7c0 = (ParamErrorBase *)0x725c54;
      iVar5 = Handle_ResolveObject();
      pPStack_a7c0 = (ParamErrorBase *)(iVar5 + 0x90);
      piStack_a7c4 = (int *)0x725c63;
      Mat3_ToEulerAngles();
      pPStack_a7c0 = (ParamErrorBase *)0x1;
      piStack_a7c4 = (int *)auStack_a760;
      iVar5 = Connect_RaiseParamError(&local_a7a0,&uStack_a784);
      pPStack_a7c0 = (ParamErrorBase *)local_a7a8;
      piStack_a7c4 = (int *)iVar5;
      Log_BipedWeaponSlotMismatch
                ("ObjectManager::ClientAdjustInventoryWeaponPurchaseMessageHandler; add weapon",
                 piVar6);
      puVar10 = DAT_01942f5c;
      if (DAT_01942f5c == (undefined *)0x0) {
        pPStack_a7c0 = (ParamErrorBase *)0x725ca4;
        CritSect_EnterAddRef();
        if (DAT_01942f5c == (undefined *)0x0) {
          if ((DAT_01942f58 & 1) == 0) {
            DAT_01942f58 = DAT_01942f58 | 1;
            pPStack_a7c0 = (ParamErrorBase *)0xf1bba0;
            piStack_a7c4 = (int *)0x1;
            local_4._0_1_ = 2;
            LockFreeList_Push();
            local_4 = CONCAT31(local_4._1_3_,1);
          }
          DAT_01942f5c = &DAT_01942f4c;
        }
        puVar10 = DAT_01942f5c;
        pPStack_a7c0 = (ParamErrorBase *)0x725cec;
        CritSection_ReleaseRef();
      }
      pPStack_a7c0 = (ParamErrorBase *)0x725cf3;
      cVar3 = Obj_HasPendingWork();
      if (cVar3 != '\0') {
        iStack_a798 = local_a790[0x4a];
        pBStack_a7a4 = (BipedWeaponChange *)local_a790[0x89];
        iVar9 = piVar2[0x32];
        pPStack_a7c0 = (ParamErrorBase *)0x725d1f;
        uVar7 = (**(code **)(*local_a790 + 0x80))();
        pPStack_a7c0 = (ParamErrorBase *)(uVar7 & 0xff);
        piStack_a7c4 = (int *)iStack_a798;
        uVar8 = Class_GetHandleSlotField0x438(iVar9);
        Log_PrintFormatted(puVar10,"%S,%d,%d,%d,%d",pBStack_a7a4,uVar8);
      }
      if ((char)local_a7a8 == '\a') {
        pPStack_a7c0 = (ParamErrorBase *)0x725d52;
        iVar9 = Class_GetHandleSlotField0x438();
        if (iVar9 == 1) {
          pPStack_a7c0 = (ParamErrorBase *)0x725d5e;
          uVar4 = Stub_ReturnTwo();
        }
        else {
          pPStack_a7c0 = (ParamErrorBase *)
                         CONCAT31((int3)((uint)extraout_ECX >> 8),*(char *)(iVar5 + 0x428) == '\0');
          piStack_a7c4 = (int *)0x725d72;
          uVar4 = FUN_00940730();
        }
        local_a7a8 = CONCAT31(local_a7a8._1_3_,uVar4);
        pPStack_a7c0 = (ParamErrorBase *)local_a7a8;
        piStack_a7c4 = (int *)iVar5;
        Log_BipedWeaponSlotMismatch
                  ("ObjectManager::ClientAdjustInventoryWeaponPurchaseMessageHandler; replaced kInvalidWeapon slot"
                   ,piVar6);
      }
      pPStack_a7c0 = (ParamErrorBase *)0x725d91;
      cVar3 = Check_SubobjectReady();
      if (cVar3 != '\0') {
        pPStack_a7c0 = (ParamErrorBase *)0x725d9c;
        cVar3 = Party_CountEligibleMembers();
        if (cVar3 != '\0') {
          local_a7a8 = CONCAT31(local_a7a8._1_3_,*(undefined1 *)((int)piVar6 + 0x835));
          pPStack_a7c0 = (ParamErrorBase *)0x725db1;
          Obj_UpdateStateSlot();
        }
      }
      pPStack_a7c0 = (ParamErrorBase *)local_a7a8;
      piStack_a7c4 = (int *)0x725dbd;
      Table_GetSlotPtr();
      pPStack_a7c0 = (ParamErrorBase *)0x725dc4;
      iVar9 = HandleTable_Lookup();
      if ((iVar9 != 0) && ((*(uint *)(iVar9 + 0x28) >> 3 & 1) == 0)) {
        pPStack_a7c0 = (ParamErrorBase *)local_a7a8;
        piStack_a7c4 = (int *)iVar9;
        Log_BipedWeaponSlotMismatch
                  ("ObjectManager::ClientAdjustInventoryWeaponPurchaseMessageHandler; drop existing weapon"
                   ,piVar6);
        pBStack_a7a4 = (BipedWeaponChange *)std::bad_alloc::ctor_dtor(0x1c);
        local_4._0_1_ = 3;
        if (pBStack_a7a4 == (BipedWeaponChange *)0x0) {
          pPStack_a7c0 = (ParamErrorBase *)0x0;
        }
        else {
          piStack_a7c4 = (int *)0x725e08;
          pPStack_a7c0 = (ParamErrorBase *)iVar9;
          pPStack_a7c0 = (ParamErrorBase *)sr::BipedWeaponChange::ctor_dtor(pBStack_a7a4);
        }
        local_4 = CONCAT31(local_4._1_3_,1);
        piStack_a7c4 = (int *)0x725e1e;
        StateOfWorld_QueueApply();
      }
      pPStack_a7c0 = (ParamErrorBase *)0x1c;
      piStack_a7c4 = (int *)0x725e25;
      pBStack_a7a4 = (BipedWeaponChange *)std::bad_alloc::ctor_dtor();
      local_4 = CONCAT31(local_4._1_3_,4);
      if (pBStack_a7a4 == (BipedWeaponChange *)0x0) {
LAB_00725f73:
        pPStack_a7c0 = (ParamErrorBase *)0x0;
      }
      else {
        pPStack_a7c0 = (ParamErrorBase *)local_a7a8;
        piStack_a7c4 = (int *)iVar5;
        pPStack_a7c0 = (ParamErrorBase *)sr::BipedWeaponChange::ctor_dtor(pBStack_a7a4,piVar6);
      }
LAB_00725f75:
      local_4 = CONCAT31(local_4._1_3_,1);
      piStack_a7c4 = (int *)0x725f87;
      StateOfWorld_QueueApply();
    }
  }
  local_4 = local_4 & 0xffffff00;
  pPStack_a7c0 = (ParamErrorBase *)0x725f9a;
  TableRef_ReleaseEntry();
  local_4 = 0xffffffff;
  pPStack_a7c0 = (ParamErrorBase *)0x725fb1;
  Connect::ParamErrorBase::ctor_dtor(aPStack_6628);
LAB_00725fb1:
  pPStack_a7c0 = (ParamErrorBase *)0x23;
  piStack_a7c4 = (int *)0x725fc5;
  NetMessage::ctor_dtor(local_a664);
  pPStack_a7c0 = (ParamErrorBase *)0x0;
  local_4 = 6;
  piStack_a7c4 = (int *)0x725fdd;
  Netlib::Bitstream::vf03((Bitstream *)local_a664);
  if (local_a660 == 2) {
    pPStack_a7c0 = (ParamErrorBase *)&local_a6b4;
    piStack_a7c4 = (int *)0x725ffb;
    Wrap_BitstreamReadU64IfZero();
  }
  else {
    pPStack_a7c0 = (ParamErrorBase *)&local_a6b4;
    piStack_a7c4 = (int *)0x72600a;
    Thunk_0065D2F0();
  }
  pPStack_a7c0 = (ParamErrorBase *)0x726016;
  Netlib::Bitstream::vf04((Bitstream *)local_a664);
  pPStack_a7c0 = (ParamErrorBase *)local_a664;
  piStack_a7c4 = local_a790;
  Net_DestroyWrapperMessage();
  local_4 = 0xffffffff;
  pPStack_a7c0 = (ParamErrorBase *)0x726041;
  Netlib::Bitstream::ctor_dtor((Bitstream *)local_a664);
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_a7a8);
  return;
}



// 00726070  Adept::PlayerIdentifier::ctor_dtor

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void __thiscall Adept::PlayerIdentifier::ctor_dtor(void)

{
  int *piVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  WeaponAmmoChange *pWVar7;
  int in_stack_0000000c;
  int *piStack_412c;
  NetMessage *pNStack_4128;
  undefined4 uStack_4124;
  uint uStack_4110;
  WeaponAmmoChange *local_410c;
  int local_4108;
  int local_4104;
  int local_4100;
  WeaponAmmoChange *local_40fc;
  int local_40f8;
  int local_40f4;
  int *local_40f0;
  undefined **ppuStack_40ec;
  undefined1 uStack_40e8;
  undefined4 uStack_40a4;
  undefined4 uStack_40a0;
  undefined **local_409c;
  undefined1 local_4098;
  undefined4 local_4054;
  undefined4 local_4050;
  NetMessage local_404c [4];
  int iStack_4048;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e4f439;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&uStack_4110;
  uStack_4124 = DAT_01106d90 ^ (int)register0x00000010 - 0x4120U;
  ExceptionList = &local_c;
  local_4054 = 0;
  local_4050 = 0x80000000;
  local_4098 = 0;
  local_409c = vftable;
  local_4104 = 0;
  local_4100 = 0;
  if (*(int *)(in_stack_0000000c + 4) == 2) {
    pNStack_4128 = (NetMessage *)&local_409c;
    piStack_412c = (int *)0x7260fd;
    Wrap_BitstreamReadU64IfZero();
  }
  else {
    pNStack_4128 = (NetMessage *)&local_409c;
    piStack_412c = (int *)0x72610e;
    Thunk_0065D2F0();
  }
  if (*(int *)(in_stack_0000000c + 4) == 2) {
    pNStack_4128 = (NetMessage *)&local_4104;
    piStack_412c = (int *)0x72611f;
    Bitstream_ReadU64();
  }
  else {
    pNStack_4128 = (NetMessage *)&local_4104;
    piStack_412c = (int *)0x72612b;
    Math_ShiftU64Pair();
  }
  pNStack_4128 = (NetMessage *)0x20;
  piStack_412c = &local_4108;
  Bits_SignExtendFromWidth();
  piVar1 = DAT_0127905c;
  pNStack_4128 = (NetMessage *)&local_409c;
  local_40f0 = DAT_0127905c;
  piStack_412c = (int *)0x726156;
  iVar4 = List_FindByKeyPair();
  uVar5 = *(uint *)(iVar4 + 0x11c) & 0xffff;
  local_40fc = (WeaponAmmoChange *)(&g_HandleTable)[uVar5 * 2];
  local_40f8 = (&g_HandleTable_check)[uVar5 * 2];
  if (local_40f8 == *(int *)(iVar4 + 0x11c)) {
    local_410c = local_40fc;
  }
  else {
    local_410c = (WeaponAmmoChange *)0x0;
  }
  local_40f4 = iVar4;
  if (iVar4 != 0) {
    if (local_410c != (WeaponAmmoChange *)0x0) {
      pNStack_4128 = (NetMessage *)0x7261bc;
      pNStack_4128 = (NetMessage *)HandleTable_ResolveE();
      piStack_412c = (int *)0x7261c4;
      cVar2 = Class_CheckThresholdActive();
      if (cVar2 != '\0') {
        pNStack_4128 = (NetMessage *)&local_409c;
        piStack_412c = (int *)0x7261e1;
        iVar6 = (**(code **)(*piVar1 + 0x244))();
        if (local_4108 <= iVar6) {
          uStack_4110 = uStack_4110 & 0xffffff00;
          do {
            pNStack_4128 = (NetMessage *)uStack_4110;
            piStack_412c = (int *)0x726201;
            Table_GetSlotPtr();
            pNStack_4128 = (NetMessage *)0x726208;
            iVar6 = HandleTable_Lookup();
            if (((iVar6 != 0) && (*(int *)(iVar6 + 0x20) == local_4104)) &&
               (*(int *)(iVar6 + 0x24) == local_4100)) {
              if (DAT_011b63ea == '\0') {
                local_40fc = (WeaponAmmoChange *)&piStack_412c;
                piStack_412c = (int *)local_4104;
                pNStack_4128 = (NetMessage *)local_4100;
                local_4108 = Table_FindEntryMaskedValue();
              }
              pNStack_4128 = (NetMessage *)0x0;
              piStack_412c = (int *)0x0;
              uStack_40a4 = 0;
              uStack_40a0 = 0x80000000;
              uStack_40e8 = 0;
              ppuStack_40ec = vftable;
              Srm_ReceiveMoney(&local_409c,-local_4108,0,0,2,&ppuStack_40ec);
              pNStack_4128 = (NetMessage *)0x20;
              piStack_412c = (int *)0x7262a5;
              pWVar7 = (WeaponAmmoChange *)std::bad_alloc::ctor_dtor();
              uStack_4 = 0;
              local_40fc = pWVar7;
              if (pWVar7 == (WeaponAmmoChange *)0x0) {
                pNStack_4128 = (NetMessage *)0x0;
              }
              else {
                pNStack_4128 = (NetMessage *)0x7262c0;
                pNStack_4128 = (NetMessage *)Handle_CallIfValid();
                piStack_412c = (int *)iVar6;
                pNStack_4128 = (NetMessage *)sr::WeaponAmmoChange::ctor_dtor(pWVar7,0);
              }
              uStack_4 = 0xffffffff;
              piStack_412c = (int *)0x7262e1;
              StateOfWorld_QueueApply();
              iVar4 = local_40f4;
            }
            bVar3 = (char)uStack_4110 + 1;
            uStack_4110 = CONCAT31(uStack_4110._1_3_,bVar3);
          } while (bVar3 < 4);
        }
      }
    }
    pNStack_4128 = (NetMessage *)0x23;
    piStack_412c = (int *)0x72630f;
    NetMessage::ctor_dtor(local_404c);
    pNStack_4128 = (NetMessage *)0x0;
    uStack_4 = 1;
    piStack_412c = (int *)0x726327;
    Netlib::Bitstream::vf03((Bitstream *)local_404c);
    if (iStack_4048 == 2) {
      pNStack_4128 = (NetMessage *)&local_409c;
      piStack_412c = (int *)0x726345;
      Wrap_BitstreamReadU64IfZero();
    }
    else {
      pNStack_4128 = (NetMessage *)&local_409c;
      piStack_412c = (int *)0x72635b;
      Thunk_0065D2F0();
    }
    pNStack_4128 = (NetMessage *)0x726367;
    Netlib::Bitstream::vf04((Bitstream *)local_404c);
    pNStack_4128 = local_404c;
    piStack_412c = (int *)iVar4;
    Net_DestroyWrapperMessage();
    uStack_4 = 0xffffffff;
    pNStack_4128 = (NetMessage *)0x72638e;
    Netlib::Bitstream::ctor_dtor((Bitstream *)local_404c);
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&uStack_4110);
  return;
}



// 007263c0  Weapon_QueueAmmoChangeEvents

/* AI name (med): loops four slots creating WeaponAmmoChange events */

void Weapon_QueueAmmoChangeEvents(void)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint *puVar6;
  int iVar7;
  int local_34;
  uint local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  WeaponAmmoChange *local_18;
  int local_14;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4f47b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_1c = DAT_01279074;
  local_28 = 0;
  local_2c = 0;
  BitStream_ReadBitsU16(&local_2c,0x10);
  BitStream_ReadBitsU16(&local_28,0x10);
  Bits_SignExtendFromWidth(&local_34,0x20);
  local_24 = 0;
  iVar3 = Table_GetEntryField4(local_2c);
  local_20 = 0;
  iVar4 = Table_GetEntryField4(local_28);
  if ((iVar3 != 0) && (iVar4 != 0)) {
    uVar5 = HandleTable_ResolveE();
    cVar1 = Class_CheckThresholdActive(uVar5);
    if (cVar1 != '\0') {
      Table_GetValueByKeyAt8B();
      local_30 = local_30 & 0xffffff00;
      do {
        puVar6 = (uint *)Table_GetSlotPtr(local_30);
        iVar3 = (&g_HandleTable)[(*puVar6 & 0xffff) * 2];
        local_10 = (&g_HandleTable_check)[(*puVar6 & 0xffff) * 2];
        local_14 = iVar3;
        if ((((local_10 == *puVar6) && (iVar3 != 0)) &&
            (*(int *)(iVar3 + 0x20) == *(int *)(iVar4 + 0x20))) &&
           (*(int *)(iVar3 + 0x24) == *(int *)(iVar4 + 0x24))) {
          iVar7 = Handle_QueryOrdinal();
          cVar1 = Class_HasValidHandle44C();
          if ((cVar1 == '\0') && (iVar7 != 0)) {
            if (iVar7 < local_34) {
              local_34 = iVar7;
            }
            local_18 = (WeaponAmmoChange *)std::bad_alloc::ctor_dtor(0x20);
            local_4 = 0;
            if (local_18 == (WeaponAmmoChange *)0x0) {
              uVar5 = 0;
            }
            else {
              uVar5 = sr::WeaponAmmoChange::ctor_dtor(local_18,iVar4,iVar3,local_34);
            }
            local_4 = 0xffffffff;
            StateOfWorld_QueueApply(uVar5);
          }
        }
        bVar2 = (char)local_30 + 1;
        local_30 = CONCAT31(local_30._1_3_,bVar2);
      } while (bVar2 < 4);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00726570  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  PlayerIdentifier *pPVar1;
  undefined4 uVar2;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4f4ab;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  pPVar1 = (PlayerIdentifier *)Mem_AllocWithTlsHeap(0x78,DAT_01942e4c);
  if (pPVar1 == (PlayerIdentifier *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011013a0,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  uVar2 = Adept::PlayerIdentifier::ctor_dtor(pPVar1,param_1,param_2,param_3,param_4);
  local_4 = 0xffffffff;
  StateOfWorld_QueueApply(uVar2);
  ExceptionList = local_c;
  return;
}



// 00726620  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  PlayerIdentifier *pPVar1;
  undefined4 uVar2;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4f4db;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  pPVar1 = (PlayerIdentifier *)Mem_AllocWithTlsHeap(0x78,DAT_01942e4c);
  if (pPVar1 == (PlayerIdentifier *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011013a0,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  uVar2 = Adept::PlayerIdentifier::ctor_dtor(pPVar1,param_1,param_2,param_3,param_4);
  local_4 = 0xffffffff;
  StateOfWorld_QueueApply(uVar2);
  ExceptionList = local_c;
  return;
}



// 007266d0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  BipedInventoryChange *pBVar1;
  undefined4 uVar2;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4f50b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  pBVar1 = (BipedInventoryChange *)Mem_AllocWithTlsHeap(0x24,DAT_01942e4c);
  if (pBVar1 == (BipedInventoryChange *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011013a0,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  uVar2 = sr::BipedInventoryChange::ctor_dtor(pBVar1,param_1,param_2,param_3,param_4);
  local_4 = 0xffffffff;
  StateOfWorld_QueueApply(uVar2);
  ExceptionList = local_c;
  return;
}



// 00726780  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  BipedInventoryChange *pBVar1;
  undefined4 uVar2;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4f53b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  pBVar1 = (BipedInventoryChange *)Mem_AllocWithTlsHeap(0x24,DAT_01942e4c);
  if (pBVar1 == (BipedInventoryChange *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011013a0,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  uVar2 = sr::BipedInventoryChange::ctor_dtor(pBVar1,param_1,param_2,param_3,param_4);
  local_4 = 0xffffffff;
  StateOfWorld_QueueApply(uVar2);
  ExceptionList = local_c;
  return;
}



// 00726830  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  BipedSlaveChange *pBVar1;
  undefined4 uVar2;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4f56b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  pBVar1 = (BipedSlaveChange *)Mem_AllocWithTlsHeap(0x20,DAT_01942e4c);
  if (pBVar1 == (BipedSlaveChange *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011013a0,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  uVar2 = sr::BipedSlaveChange::ctor_dtor(pBVar1,param_1,param_2,param_3,param_4);
  local_4 = 0xffffffff;
  StateOfWorld_QueueApply(uVar2);
  ExceptionList = local_c;
  return;
}



// 007268e0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  BipedSlaveChange *pBVar1;
  undefined4 uVar2;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4f59b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  pBVar1 = (BipedSlaveChange *)Mem_AllocWithTlsHeap(0x20,DAT_01942e4c);
  if (pBVar1 == (BipedSlaveChange *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011013a0,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  uVar2 = sr::BipedSlaveChange::ctor_dtor(pBVar1,param_1,param_2,param_3,param_4);
  local_4 = 0xffffffff;
  StateOfWorld_QueueApply(uVar2);
  ExceptionList = local_c;
  return;
}



// 00726990  Net_SerializeState_RW

/* AI name (med): Reads or writes sequence of state values by direction flag */

void Net_SerializeState_RW(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 *local_54;
  undefined4 *local_50;
  undefined4 uStack_4c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  BipedProjectileChange *local_2c;
  undefined1 *local_28;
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
  puStack_8 = &LAB_00e4f5cb;
  local_c = ExceptionList;
  uStack_4c = DAT_01106d90 ^ (int)register0x00000010 - 0x48U;
  ExceptionList = &local_c;
  local_50 = (undefined4 *)0x10;
  local_54 = &local_38;
  local_38 = 0;
  local_34 = 0;
  local_10 = 0;
  local_58 = 0x7269e2;
  BitStream_ReadBitsU16();
  local_50 = (undefined4 *)0x10;
  local_54 = &local_34;
  local_58 = 0x7269f0;
  BitStream_ReadBitsU16();
  if (*(int *)(param_3 + 4) == 2) {
    local_50 = &local_14;
    local_54 = (undefined4 *)0x726a06;
    BitReader_Fetch32();
  }
  else {
    local_50 = &local_14;
    local_54 = (undefined4 *)0x726a12;
    BitWriter_Flush32();
  }
  if (*(int *)(param_3 + 4) == 2) {
    local_50 = &local_18;
    local_54 = (undefined4 *)0x726a23;
    BitReader_Fetch32();
  }
  else {
    local_50 = &local_18;
    local_54 = (undefined4 *)0x726a31;
    BitWriter_Flush32();
  }
  if (*(int *)(param_3 + 4) == 2) {
    local_50 = &local_24;
    local_54 = (undefined4 *)0x726a42;
    BitReader_Fetch32();
  }
  else {
    local_50 = &local_24;
    local_54 = (undefined4 *)0x726a50;
    BitWriter_Flush32();
  }
  if (*(int *)(param_3 + 4) == 2) {
    local_50 = &local_20;
    local_54 = (undefined4 *)0x726a61;
    BitReader_Fetch32();
  }
  else {
    local_50 = &local_20;
    local_54 = (undefined4 *)0x726a6d;
    BitWriter_Flush32();
  }
  if (*(int *)(param_3 + 4) == 2) {
    local_50 = &local_1c;
    local_54 = (undefined4 *)0x726a7e;
    BitReader_Fetch32();
  }
  else {
    local_50 = &local_1c;
    local_54 = (undefined4 *)0x726a8c;
    BitWriter_Flush32();
  }
  local_50 = (undefined4 *)local_38;
  local_54 = (undefined4 *)0x726a9e;
  Table_GetEntryField4();
  local_50 = (undefined4 *)local_34;
  local_30 = 0;
  local_54 = (undefined4 *)0x726ab0;
  iVar1 = Table_GetEntryField4();
  if ((iVar1 != 0) && ((*(uint *)(iVar1 + 0x28) >> 3 & 1) == 0)) {
    local_50 = (undefined4 *)0x34;
    local_54 = (undefined4 *)0x726ad0;
    local_2c = (BipedProjectileChange *)std::bad_alloc::ctor_dtor();
    local_4 = 0;
    if (local_2c == (BipedProjectileChange *)0x0) {
      local_50 = (undefined4 *)0x0;
    }
    else {
      local_58 = local_24;
      local_54 = (undefined4 *)local_20;
      local_50 = (undefined4 *)local_1c;
      local_28 = (undefined1 *)&local_64;
      local_64 = local_18;
      local_60 = local_14;
      local_5c = local_10;
      local_50 = (undefined4 *)sr::BipedProjectileChange::ctor_dtor(local_2c,iVar1,1);
    }
    local_4 = 0xffffffff;
    local_54 = (undefined4 *)0x726b4f;
    StateOfWorld_QueueApply();
  }
  ExceptionList = local_c;
  return;
}



// 00726b70  Vec_ResizeWithFill

/* AI name (med): Resizes byte vector to count, filling new values */

void Vec_ResizeWithFill(uint param_1,undefined1 param_2)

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
    Vector_ReserveAndInsert2(*(undefined4 *)(in_ECX + 8),param_1 - iVar2,&param_2);
    return;
  }
  if ((iVar2 != 0) && (param_1 < (uint)(*(int *)(in_ECX + 8) - iVar2 >> 2))) {
    Vec4_AssignRange(&param_1,iVar2 + param_1 * 4,*(int *)(in_ECX + 8));
  }
  return;
}



// 00726be0  sr::ObjectManager::vf00

void __thiscall sr::ObjectManager::vf00(ObjectManager *this,int param_2)

{
  undefined2 uVar1;
  int iVar2;
  int *piVar3;
  char cVar4;
  EntityAddedChange *pEVar5;
  undefined4 uVar6;
  int iVar7;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4f5fb;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (this[0x10d] != (ObjectManager)0x0) {
    cVar4 = Query_IsSpecialTypeFlag(param_2);
    if (cVar4 != '\0') {
      pEVar5 = (EntityAddedChange *)std::bad_alloc::ctor_dtor(0x40);
      local_4 = 0;
      if (pEVar5 == (EntityAddedChange *)0x0) {
        uVar6 = 0;
      }
      else {
        uVar6 = EntityAddedChange::ctor_dtor(pEVar5,param_2);
      }
      local_4 = 0xffffffff;
      StateOfWorld_QueueApply(uVar6);
    }
    Class_InsertUnderLock(param_2);
    cVar4 = Tree_IsAncestorOf(DAT_01959d38);
    if (cVar4 != '\0') {
      List_PushBackNode(param_2);
    }
    cVar4 = Tree_IsAncestorOf(DAT_01959ea8);
    if (cVar4 == '\0') {
      cVar4 = Tree_IsAncestorOf(DAT_01279f44);
      piVar3 = DAT_01279d80;
      iVar2 = DAT_01279278;
      if ((cVar4 != '\0') && (DAT_01279d80 != (int *)0x0)) {
        uVar1 = *(undefined2 *)(param_2 + 4);
        *(undefined4 *)(DAT_01279278 + 4) = 8;
        *(undefined4 *)(iVar2 + 8) = 0;
        *(undefined4 *)(iVar2 + 0xc) = 0;
        *(undefined2 *)(iVar2 + 0x10) = uVar1;
        (**(code **)(*piVar3 + 0x38))(iVar2);
        cVar4 = Tree_IsAncestorOf(DAT_01959f38);
        if (cVar4 != '\0') {
          iVar7 = Table_GetEntryField_0071eba0();
          piVar3 = DAT_01279d80;
          iVar2 = DAT_01279278;
          if ((*(char *)(iVar7 + 0x8d) != '\0') && ((*(uint *)(iVar7 + 0x78) & 0x3fffc) == 0xa4)) {
            uVar1 = *(undefined2 *)(param_2 + 4);
            *(undefined4 *)(DAT_01279278 + 4) = 0x1c;
            *(undefined4 *)(iVar2 + 8) = 0;
            *(undefined4 *)(iVar2 + 0xc) = 0;
            *(undefined2 *)(iVar2 + 0x10) = uVar1;
            (**(code **)(*piVar3 + 0x38))(iVar2);
          }
        }
      }
    }
    else {
      cVar4 = Table_GetFlagByte3fc();
      if (cVar4 != '\0') {
        Map_InsertNode(param_2);
      }
    }
  }
  cVar4 = Tree_IsAncestorOf(DAT_01959d38);
  if ((cVar4 != '\0') && (*(char *)(param_2 + 0x428) != '\0')) {
    *(undefined4 *)(this + 0x158) = *(undefined4 *)(param_2 + 4);
  }
  List_PushLocked(param_2);
  ExceptionList = local_c;
  return;
}



// 00726da0  sr::ObjectManager::vf02

void __thiscall sr::ObjectManager::vf02(ObjectManager *this,int *param_2,undefined4 param_3)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  EntityAlignmentChange *pEVar4;
  undefined4 uVar5;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4f62b;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (int)register0x00000010 - 0x14U;
  ExceptionList = &local_c;
  if (this[0x10d] != (ObjectManager)0x0) {
    cVar2 = Query_IsSpecialTypeFlag(param_2);
    if (cVar2 != '\0') {
      pEVar4 = (EntityAlignmentChange *)std::bad_alloc::ctor_dtor(0x14);
      local_4 = 0;
      if (pEVar4 == (EntityAlignmentChange *)0x0) {
        uVar5 = 0;
      }
      else {
        uVar5 = EntityAlignmentChange::ctor_dtor(pEVar4,param_2,param_3);
      }
      local_4 = 0xffffffff;
      StateOfWorld_QueueApply(uVar5);
      ExceptionList = local_c;
      return;
    }
    iVar1 = *param_2;
    uVar5 = Class_SetHandle(param_3);
    (**(code **)(iVar1 + 0xec))(uVar5,uVar3);
  }
  ExceptionList = local_c;
  return;
}



// 00726e60  sr::ObjectManager::vf23

void __thiscall sr::ObjectManager::vf23(ObjectManager *this,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  uint uVar2;
  ObjectGroupIDChange *pOVar3;
  undefined4 uVar4;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4f65b;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x14U;
  ExceptionList = &local_c;
  if (this[0x10d] != (ObjectManager)0x0) {
    cVar1 = Query_IsSpecialTypeFlag(param_2);
    if (cVar1 != '\0') {
      pOVar3 = (ObjectGroupIDChange *)std::bad_alloc::ctor_dtor(0x14,uVar2);
      local_4 = 0;
      if (pOVar3 == (ObjectGroupIDChange *)0x0) {
        uVar4 = 0;
      }
      else {
        uVar4 = ObjectGroupIDChange::ctor_dtor(pOVar3,param_2,param_3);
      }
      local_4 = 0xffffffff;
      StateOfWorld_QueueApply(uVar4);
      ExceptionList = local_c;
      return;
    }
    FUN_008da1f0(param_3);
  }
  ExceptionList = local_c;
  return;
}



// 00726f10  sr::ObjectManager::vf03

void __thiscall sr::ObjectManager::vf03(ObjectManager *this,undefined4 param_2,undefined4 param_3)

{
  PlayerIdentifier *pPVar1;
  undefined4 uVar2;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4f68b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (this[0x10d] != (ObjectManager)0x0) {
    pPVar1 = (PlayerIdentifier *)Mem_AllocWithTlsHeap(0x68,DAT_01942e4c);
    if (pPVar1 == (PlayerIdentifier *)0x0) {
      std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011013a0,1);
      local_18[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
    }
    local_4 = 0;
    uVar2 = Adept::PlayerIdentifier::ctor_dtor(pPVar1,param_2,param_3);
    local_4 = 0xffffffff;
    StateOfWorld_QueueApply(uVar2);
  }
  ExceptionList = local_c;
  return;
}



// 00726fc0  sr::ObjectManager::vf01

void __thiscall sr::ObjectManager::vf01(ObjectManager *this,int param_2)

{
  undefined2 uVar1;
  int iVar2;
  int *piVar3;
  char cVar4;
  uint uVar5;
  EntityRemovedChange *pEVar6;
  undefined4 uVar7;
  undefined1 auStackY_a0 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4f6bb;
  local_c = ExceptionList;
  uVar5 = DAT_01106d90 ^ (uint)(auStackY_a0 + 0x88);
  ExceptionList = &local_c;
  if (this[0x10d] != (ObjectManager)0x0) {
    cVar4 = Query_IsSpecialTypeFlag(param_2);
    if (cVar4 != '\0') {
      pEVar6 = (EntityRemovedChange *)std::bad_alloc::ctor_dtor(0x10);
      local_4 = 0;
      if (pEVar6 == (EntityRemovedChange *)0x0) {
        uVar7 = 0;
      }
      else {
        uVar7 = EntityRemovedChange::ctor_dtor(pEVar6,param_2);
      }
      local_4 = 0xffffffff;
      StateOfWorld_QueueApply(uVar7);
    }
    Registry_UnregisterObject(param_2);
    cVar4 = Tree_IsAncestorOf(DAT_01279f44);
    piVar3 = DAT_01279d80;
    iVar2 = DAT_01279278;
    if (((cVar4 != '\0') && (*(short *)(param_2 + 0xa0) != 0)) && (DAT_01279d80 != (int *)0x0)) {
      uVar1 = *(undefined2 *)(param_2 + 4);
      *(undefined4 *)(DAT_01279278 + 4) = 9;
      *(undefined4 *)(iVar2 + 8) = 0;
      *(undefined4 *)(iVar2 + 0xc) = 0;
      *(undefined2 *)(iVar2 + 0x10) = uVar1;
      (**(code **)(*piVar3 + 0x38))(iVar2);
    }
  }
  cVar4 = Tree_IsAncestorOf(DAT_01959d38);
  if ((cVar4 != '\0') && (*(char *)(param_2 + 0x428) != '\0')) {
    *(undefined4 *)(this + 0x158) = 0;
  }
  cVar4 = Tree_IsAncestorOf(DAT_01959ea8);
  if (cVar4 != '\0') {
    cVar4 = Table_GetFlagByte3fc(uVar5);
    if (cVar4 != '\0') {
      Pool_ReleaseNodeByKey(param_2);
    }
  }
  Sync_LockedCall(param_2);
  ExceptionList = local_c;
  return;
}



// 007270f0  Adept::PlayerIdentifier::ctor_dtor

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void __thiscall Adept::PlayerIdentifier::ctor_dtor(void)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  undefined1 uVar4;
  int *piVar5;
  int iVar6;
  undefined *puVar7;
  int in_stack_0000000c;
  wchar_t *pwVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  undefined1 auStack_4110 [3];
  char local_410d;
  undefined4 local_410c;
  undefined4 local_4108;
  undefined4 local_4104;
  int local_4100;
  undefined4 local_40fc;
  int iStack_40f8;
  undefined4 local_40f4;
  undefined4 local_40f0;
  undefined **ppuStack_40ec;
  undefined1 uStack_40e8;
  undefined4 uStack_40a4;
  undefined4 uStack_40a0;
  undefined **local_409c;
  undefined1 local_4098;
  undefined4 local_4054;
  undefined4 local_4050;
  NetMessage aNStack_404c [4];
  int iStack_4048;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e4f707;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)auStack_4110;
  ExceptionList = &local_c;
  local_4054 = 0;
  local_4050 = 0x80000000;
  local_4098 = 0;
  local_409c = vftable;
  if (*(int *)(in_stack_0000000c + 4) == 2) {
    Wrap_BitstreamReadU64IfZero(&local_409c);
  }
  else {
    Thunk_0065D2F0(&local_409c);
  }
  local_410d = '\0';
  if (*(int *)(in_stack_0000000c + 4) == 2) {
    BitStream_ReadBool(&local_410d);
  }
  else {
    Bitset_AppendBit(&local_410d);
  }
  local_4108 = 0xffffffff;
  local_410c = 0xffffffff;
  if (local_410d == '\0') {
    puVar9 = &local_410c;
    pwVar8 = L"magic";
  }
  else {
    puVar9 = &local_4108;
    pwVar8 = L"tech";
  }
  Bitstream_ReadU32Checked(pwVar8,puVar9);
  if (*(int *)(in_stack_0000000c + 4) == 2) {
    BitStream_ReadBool(&local_4104);
  }
  else {
    Bitset_AppendBit(&local_4104);
  }
  Bits_SignExtendFromWidth(&local_4100,0x20);
  if (((char)local_4104 != '\0') && (DAT_011b63ea == '\0')) {
    if (local_410d == '\0') {
      uVar10 = local_410c;
    }
    else {
      uVar10 = local_4108;
    }
    local_4100 = Class_LookupToggleBits(uVar10);
  }
  local_40fc = 0xffffffff;
  Wrap_BitstreamRead32(L"control mapping",&local_40fc);
  local_40f0 = DAT_01278c34;
  local_40f4 = DAT_01279074;
  piVar5 = (int *)List_FindByKeyPair(&local_409c);
  piVar2 = DAT_0127905c;
  if (piVar5 == (int *)0x0) goto LAB_0072756b;
  iVar6 = (**(code **)(*DAT_0127905c + 0x244))(piVar5 + 4);
  if (iVar6 < local_4100) goto LAB_0072756b;
  if ((char)local_4104 == '\0') {
    if (local_410d == '\0') {
      cVar3 = FUN_0077d060(local_410c);
    }
    else {
      cVar3 = Getter_GetByteAtOffset(local_4108);
    }
    if (cVar3 != '\0') goto LAB_00727302;
  }
  else {
    if (local_410d == '\0') {
      cVar3 = FUN_0077d060(local_410c);
    }
    else {
      cVar3 = Getter_GetByteAtOffset(local_4108);
    }
    if (cVar3 == '\0') {
LAB_00727302:
      uStack_40a4 = 0;
      uStack_40a0 = 0x80000000;
      uStack_40e8 = 0;
      ppuStack_40ec = vftable;
      Srm_ReceiveMoney(piVar5 + 4,-local_4100,0,0,2,&ppuStack_40ec,0,0);
      if (local_410d == '\0') {
        puVar7 = DAT_01942f6c;
        if (DAT_01942f6c == (undefined *)0x0) {
          CritSect_EnterAddRef();
          if (DAT_01942f6c == (undefined *)0x0) {
            if ((DAT_01942f7c & 2) == 0) {
              DAT_01942f7c = DAT_01942f7c | 2;
              uStack_4 = 1;
              LockFreeList_Push(1,"srm:buymagic");
              uStack_4 = 0xffffffff;
            }
            DAT_01942f6c = &DAT_01942f60;
          }
          puVar7 = DAT_01942f6c;
          CritSection_ReleaseRef();
        }
        cVar3 = Obj_HasPendingWork();
        if (cVar3 != '\0') {
          iStack_40f8 = piVar5[0x89];
          iVar6 = piVar5[0x4a];
          iVar1 = piVar2[0x32];
          uVar4 = (**(code **)(*piVar5 + 0x80))();
          Log_PrintFormatted(puVar7,"%S,%d,%d,%d,%d",iStack_40f8,local_410c,iVar1,iVar6,uVar4);
        }
        std::bad_alloc::ctor_dtor(piVar5,local_410c,local_4104,local_40fc);
      }
      else {
        puVar7 = DAT_01942f80;
        if (DAT_01942f80 == (undefined *)0x0) {
          CritSect_EnterAddRef();
          if (DAT_01942f80 == (undefined *)0x0) {
            if ((DAT_01942f7c & 1) == 0) {
              DAT_01942f7c = DAT_01942f7c | 1;
              uStack_4 = 0;
              LockFreeList_Push(1,"srm:buytech");
              uStack_4 = 0xffffffff;
            }
            DAT_01942f80 = &DAT_01942f70;
          }
          puVar7 = DAT_01942f80;
          CritSection_ReleaseRef();
        }
        cVar3 = Obj_HasPendingWork();
        if (cVar3 != '\0') {
          iStack_40f8 = piVar5[0x89];
          iVar6 = piVar5[0x4a];
          iVar1 = piVar2[0x32];
          uVar4 = (**(code **)(*piVar5 + 0x80))();
          Log_PrintFormatted(puVar7,"%S,%d,%d,%d,%d",iStack_40f8,local_4108,iVar1,iVar6,uVar4);
        }
        std::bad_alloc::ctor_dtor(piVar5,local_4108,local_4104,local_40fc);
      }
    }
  }
  NetMessage::ctor_dtor(aNStack_404c,0x23);
  uStack_4 = 2;
  Netlib::Bitstream::vf03((Bitstream *)aNStack_404c,0);
  if (iStack_4048 == 2) {
    Wrap_BitstreamReadU64IfZero(&local_409c);
  }
  else {
    Thunk_0065D2F0(&local_409c);
  }
  Netlib::Bitstream::vf04((Bitstream *)aNStack_404c);
  Net_DestroyWrapperMessage(piVar5,aNStack_404c);
  uStack_4 = 0xffffffff;
  Netlib::Bitstream::ctor_dtor((Bitstream *)aNStack_404c);
LAB_0072756b:
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)auStack_4110);
  return;
}



// 007275b0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int param_1,int param_2,int param_3)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int in_ECX;
  int *piVar8;
  bool bVar9;
  int iVar10;
  undefined **appuStack_c [3];
  
  iVar3 = (**(code **)(*DAT_0127905c + 0xd0))();
  if (*(int *)(in_ECX + 0x16c) != param_3 / iVar3) {
    *(int *)(in_ECX + 0x16c) = param_3 / iVar3;
    Vec_ResizeWithFill(iVar3,0);
    iVar10 = 0;
    if (0 < iVar3) {
      do {
        iVar4 = Mem_AllocWithTlsHeap(0x18,DAT_01942e4c);
        if (iVar4 == 0) {
          std::exception::exception((exception *)appuStack_c,&PTR_s_bad_allocation_011013a0,1);
          appuStack_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
          _CxxThrowException(appuStack_c,(ThrowInfo *)&DAT_01050758);
        }
        uVar5 = ctor_dtor();
        *(undefined4 *)(iVar4 + 4) = uVar5;
        *(undefined4 *)(iVar4 + 8) = 0;
        *(undefined4 *)(iVar4 + 0xc) = 0xffffffff;
        *(undefined4 *)(iVar4 + 0x10) = DAT_010f1e8c;
        *(undefined4 *)(iVar4 + 0x14) = 0;
        iVar6 = HandleTable_ResolveIndexed(iVar10);
        *(undefined4 *)(iVar4 + 0x10) = *(undefined4 *)(iVar6 + 0x2c);
        *(int *)(*(int *)(in_ECX + 0x160) + iVar10 * 4) = iVar4;
        iVar10 = iVar10 + 1;
      } while (iVar10 < iVar3);
    }
  }
  piVar1 = *(int **)(in_ECX + 0x160);
  if (piVar1 == (int *)0x0) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)(in_ECX + 0x164) - (int)piVar1 >> 2;
  }
  iVar10 = 0;
  if (0 < iVar3) {
    piVar8 = piVar1;
    while (*(int *)(*piVar8 + 0x10) != *(int *)(param_2 + 0x80)) {
      iVar10 = iVar10 + 1;
      piVar8 = piVar8 + 1;
      if (iVar3 <= iVar10) {
        return;
      }
    }
    param_3 = iVar10;
    if (*(int *)(in_ECX + 0x16c) <= *(int *)(piVar1[iVar10] + 0x14)) {
      Cache_ReclaimStaleNodes();
      iVar3 = Cache_FindNextEntry();
      while (iVar3 != 0) {
        Pool_ReleaseNodes();
        bVar9 = *(char *)(iVar3 + 0x340) != '\0' || (*(uint *)(iVar3 + 0x28) >> 3 & 1) != 0;
        if ((*(char *)(iVar3 + 0x341) != '\0') && (*(float *)(iVar3 + 0xa8) == 0.0)) {
          bVar9 = true;
        }
        uVar7 = *(uint *)(iVar3 + 0x1c) & 0xffff;
        uVar5 = (&g_HandleTable)[uVar7 * 2];
        if ((&g_HandleTable_check)[uVar7 * 2] != *(int *)(iVar3 + 0x1c)) {
          uVar5 = 0;
        }
        cVar2 = Obj_IsValueBelowThreshold(uVar5);
        if ((cVar2 == '\0') && (!bVar9)) {
          Class_SetPendingParam(0);
          break;
        }
        iVar3 = Cache_FindNextEntry();
      }
    }
    if (param_1 == 0) {
      param_2 = 0;
    }
    else {
      param_2 = *(undefined4 *)(param_1 + 4);
    }
    iVar3 = *(int *)(*(int *)(*(int *)(in_ECX + 0x160) + iVar10 * 4) + 4);
    iVar10 = ctor_dtor(iVar3,*(undefined4 *)(iVar3 + 4),&param_2);
    length_error::ctor_dtor(1);
    *(int *)(iVar3 + 4) = iVar10;
    **(int **)(iVar10 + 4) = iVar10;
    piVar1 = (int *)(*(int *)(*(int *)(in_ECX + 0x160) + param_3 * 4) + 0x14);
    *piVar1 = *piVar1 + 1;
  }
  return;
}



// 00727840  Net_IsSessionActive

/* AI name (med): Returns true when session flags and handles are set */

undefined4 Net_IsSessionActive(void)

{
  if (((DAT_0110109c == '\0') || (DAT_0110128c != 0)) || (DAT_01101278 == 0)) {
    return 0;
  }
  return 1;
}



// 007278e0  Static_InitBoundsVector

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI name (med): initializes static vector to negative bounds once */

undefined4 * Static_InitBoundsVector(void)

{
  if ((_DAT_01942f90 & 1) == 0) {
    _DAT_01942f90 = _DAT_01942f90 | 1;
    DAT_01942f84 = 0x80000000;
    DAT_01942f88 = 0xbf800000;
    DAT_01942f8c = 0x80000000;
  }
  return &DAT_01942f84;
}



// 00727950  Class_CopyFieldOrNull

/* AI guess (low): Class_CopyFieldOrZero - copies field from param or sets null
   AI guess (low): Class_CopyFieldOrNull - Copies field from parameter or sets null
   AI name (med): Copies field from parameter or sets null */

void Class_CopyFieldOrNull(int param_1)

{
  undefined4 *in_ECX;
  
  if (param_1 == 0) {
    *in_ECX = 0;
    return;
  }
  *in_ECX = *(undefined4 *)(param_1 + 4);
  return;
}



// 007279f0  Table_LookupByHandle_D

/* AI name (med): handle table lookup, duplicate of 00504b30 */

undefined4 Table_LookupByHandle_D(void)

{
  uint *in_ECX;
  
  if ((&g_HandleTable_check)[(*in_ECX & 0xffff) * 2] == *in_ECX) {
    return (&g_HandleTable)[(*in_ECX & 0xffff) * 2];
  }
  return 0;
}



// 00727a80  sr::srLightManager::vf33

undefined4 __thiscall sr::srLightManager::vf33(srLightManager *this,int param_2)

{
  return *(undefined4 *)(*(int *)(this + 0x308) + param_2 * 4);
}



// 00727a90  Cam_ComputeFollowPosition

/* AI guess (low): Cam_ComputeFollowPosition - trig and normalize math for follow camera pose
   AI name (med): Trig and normalize math for follow camera */

undefined4 Cam_ComputeFollowPosition(int *param_1,int param_2,int param_3)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  float *pfVar4;
  undefined4 uVar5;
  int iVar6;
  float10 fVar7;
  float fVar8;
  float fStack_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  undefined8 local_98;
  int iStack_90;
  undefined4 uStack_88;
  int *local_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  
  uVar3 = *(uint *)(param_2 + 4) & 0xffff;
  iVar6 = (&g_HandleTable)[uVar3 * 2];
  local_98 = (double)CONCAT44((&g_HandleTable_check)[uVar3 * 2],iVar6);
  if (((((&g_HandleTable_check)[uVar3 * 2] == *(int *)(param_2 + 4)) && (iVar6 != 0)) &&
      (piVar1 = *(int **)(iVar6 + 0xc), piVar1 != (int *)0x0)) &&
     (local_84 = piVar1, cVar2 = Tree_IsAncestorOf(DAT_019579e8), cVar2 != '\0')) {
    cVar2 = (**(code **)(*piVar1 + 0x5c))(1,*(undefined4 *)(*(int *)(param_1[0x58] + 0x18) + 0x21c))
    ;
    if (cVar2 != '\0') {
      *(float *)(param_2 + 0x70) = 1.0 - (float)piVar1[0x261] * 0.75;
      fStack_ac = *(float *)(param_2 + 0x50);
      fStack_a8 = *(float *)(param_2 + 0x54);
      fStack_a4 = *(float *)(param_2 + 0x58);
      fStack_c0 = -0.0 - *(float *)(param_2 + 0x30);
      fStack_bc = -0.0 - *(float *)(param_2 + 0x34);
      fStack_b8 = -0.0 - *(float *)(param_2 + 0x38);
      pfVar4 = (float *)Static_InitBoundsVector();
      fStack_c0 = fStack_c0 * 0.5 + *pfVar4 * 0.5;
      fStack_bc = fStack_bc * 0.5 + pfVar4[1] * 0.5;
      fVar8 = fStack_b8 * 0.5 + pfVar4[2] * 0.5;
      fStack_b8 = 1.0 / SQRT(fStack_bc * fStack_bc + fStack_c0 * fStack_c0 + fVar8 * fVar8);
      fStack_c0 = fStack_b8 * fStack_c0;
      fStack_bc = fStack_b8 * fStack_bc;
      fStack_b8 = fStack_b8 * fVar8;
      fStack_b0 = 2.6179938;
      fVar7 = (float10)_CIcos();
      fStack_b4 = (float)fVar7;
      if (fStack_b4 < fStack_bc) {
        local_98 = (double)CONCAT44(local_98._4_4_,
                                    1.0 / SQRT(fStack_b8 * fStack_b8 + fStack_c0 * fStack_c0));
        fVar7 = (float10)_CIsin();
        fStack_b0 = (float)fVar7;
        local_98 = (double)(fStack_b0 * (float)local_98);
        fStack_c0 = (float)((double)fStack_c0 * local_98);
        fVar8 = (float)((double)fStack_b8 * local_98);
        fStack_b8 = 1.0 / SQRT(fStack_b4 * fStack_b4 + fStack_c0 * fStack_c0 + fVar8 * fVar8);
        fStack_c0 = fStack_b8 * fStack_c0;
        fStack_bc = fStack_b8 * fStack_b4;
        fStack_b8 = fStack_b8 * fVar8;
      }
      fVar8 = *(float *)(param_2 + 0x6c);
      fStack_ac = fStack_ac - fVar8 * fStack_c0;
      fStack_a8 = fStack_a8 - fVar8 * fStack_bc;
      fStack_a4 = fStack_a4 - fVar8 * fStack_b8;
      uStack_88 = 0x3f800000;
      local_84 = (int *)0x0;
      uStack_80 = 0;
      uStack_7c = 0;
      uStack_78 = 0x3f800000;
      uStack_74 = 0;
      uStack_70 = 0;
      uStack_6c = 0;
      uStack_68 = 0x3f800000;
      fStack_64 = 0.0;
      fStack_60 = 0.0;
      fStack_5c = 0.0;
      Matrix_BuildOrthonormalFrame(&fStack_c0,2,1,0);
      fVar8 = *(float *)(param_2 + 0x5c);
      fStack_64 = *(float *)(param_2 + 0x50) + fVar8 * fStack_c0;
      fStack_60 = fVar8 * fStack_bc + *(float *)(param_2 + 0x54);
      fStack_5c = *(float *)(param_2 + 0x58) + fVar8 * fStack_b8;
      fStack_54 = *(float *)(param_2 + 0x5c);
      fStack_4c = fStack_54 * 2.0;
      fStack_50 = fStack_54;
      Math_Length(&uStack_88,&fStack_54);
      fStack_64 = fStack_ac;
      fStack_60 = fStack_a8;
      fStack_5c = fStack_a4;
      (**(code **)(*param_1 + 0x58))(&uStack_88);
      Geom_TryComputeArcSpan((float *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x6c),0);
      param_1[0x114] = *(int *)(iStack_90 + 4);
      (**(code **)(*param_1 + 0x90))();
      (**(code **)(*param_1 + 0x8c))(fStack_a4);
      (**(code **)(*param_1 + 0x68))(&fStack_50);
      uVar5 = HandleTable_ResolveE();
      cVar2 = Class_CheckThresholdActive(uVar5);
      if (cVar2 != '\0') {
        fStack_c0 = 5.60519e-45;
        do {
          iVar6 = HandleTable_Lookup();
          if ((iVar6 != 0) && (iVar6 = Handle_ResolveObject(), iVar6 != 0)) {
            (**(code **)(*param_1 + 0x8c))(iVar6);
          }
          fStack_c0 = (float)((int)fStack_c0 + -1);
        } while (fStack_c0 != 0.0);
      }
      cVar2 = Map_IsRangeNonEmptyB(0xb);
      if (cVar2 != '\0') {
        Map_CheckRangeNonEmpty(0xb);
        iVar6 = Table_LookupByHandle_D();
        if (iVar6 != 0) {
          iVar6 = *param_1;
          uVar5 = Handle_ResolveObject();
          (**(code **)(iVar6 + 0x8c))(uVar5);
        }
      }
      param_1[0x112] = param_3;
      return 1;
    }
  }
  return 0;
}



// 00728110  Obj_FindIdInSlotList

/* AI name (med): Scans slot list for matching object id */

uint Obj_FindIdInSlotList(uint param_1)

{
  int *piVar1;
  uint *puVar2;
  uint in_EAX;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  
  if (param_1 == 0) {
    return in_EAX & 0xffffff00;
  }
  iVar4 = 0;
  if (0 < *(int *)(DAT_01277b7c + 0x2c)) {
    do {
      in_EAX = *(uint *)(*(int *)(DAT_01277b7c + 0x34) + iVar4 * 4);
      if (in_EAX != 0) {
        piVar1 = (int *)(in_EAX + 0xc);
        piVar5 = (int *)(*piVar1 + 0x16c);
        if (0 < *piVar5) {
          iVar6 = 0;
          do {
            puVar2 = (uint *)(*(int *)(*piVar1 + 0x174) + iVar6 * 4);
            uVar3 = *puVar2 & 0xffff;
            in_EAX = (&g_HandleTable)[uVar3 * 2];
            if ((&g_HandleTable_check)[uVar3 * 2] != *puVar2) {
              in_EAX = 0;
            }
            if (in_EAX == param_1) {
              return CONCAT31((int3)(in_EAX >> 8),1);
            }
            iVar6 = iVar6 + 1;
          } while (iVar6 < *piVar5);
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(DAT_01277b7c + 0x2c));
  }
  return in_EAX & 0xffffff00;
}



// 00728280  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  ShadowSnapshot *pSVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int local_58;
  undefined **local_4c [3];
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  iVar3 = DAT_01277b7c;
  local_58 = *(int *)(DAT_01277b7c + 0x2c);
  if (DAT_01101278 <= local_58) {
    return;
  }
  do {
    iVar4 = Elemental::Canvas::ctor_dtor();
    *(int *)(iVar4 + 0x10) = local_58 + 0x27;
    pSVar5 = (ShadowSnapshot *)Mem_AllocWithTlsHeap(0x300,DAT_01942e4c);
    if (pSVar5 == (ShadowSnapshot *)0x0) {
      std::exception::exception((exception *)local_4c,&PTR_s_bad_allocation_01101450,1);
      local_4c[0] = vftable;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_4c,(ThrowInfo *)&DAT_01050758);
    }
    uVar6 = sr::ShadowSnapshot::ctor_dtor(pSVar5,0x10,0x80,0x100,0x800,0x200);
    *(undefined4 *)(iVar4 + 0x18) = uVar6;
    iVar1 = *(int *)(iVar3 + 0x2c);
    iVar7 = iVar1 + 1;
    if (*(int *)(iVar3 + 0x30) < iVar7) {
      *(int *)(iVar3 + 0x30) = iVar7;
    }
    if ((*(int *)(iVar3 + 0x38) < iVar7) &&
       (uVar2 = *(uint *)(iVar3 + 0x30), uVar2 != *(uint *)(iVar3 + 0x38))) {
      if ((int)uVar2 < 1) {
        Mem_FreeOrRelease(*(undefined4 *)(iVar3 + 0x34),DAT_011e86d8);
        *(undefined4 *)(iVar3 + 0x34) = 0;
      }
      else {
        iVar7 = Mem_AllocWithTlsHeap
                          (-(uint)((int)((ulonglong)uVar2 * 4 >> 0x20) != 0) |
                           (uint)((ulonglong)uVar2 * 4),DAT_011e86e0);
        if (iVar7 == 0) {
          std::exception::exception((exception *)local_4c,&PTR_s_bad_allocation_01101450,1);
          local_4c[0] = vftable;
                    /* WARNING: Subroutine does not return */
          _CxxThrowException(local_4c,(ThrowInfo *)&DAT_01050758);
        }
        if (*(int *)(iVar3 + 0x34) != 0) {
          iVar9 = *(int *)(iVar3 + 0x38);
          if (iVar1 < *(int *)(iVar3 + 0x38)) {
            iVar9 = iVar1;
          }
          for (; iVar9 != 0; iVar9 = iVar9 + -1) {
            *(undefined4 *)(iVar7 + (iVar9 + -1) * 4) =
                 *(undefined4 *)(*(int *)(iVar3 + 0x34) + -4 + iVar9 * 4);
          }
          Mem_FreeOrRelease(*(undefined4 *)(iVar3 + 0x34),DAT_011e86d8);
        }
        *(int *)(iVar3 + 0x34) = iVar7;
      }
      *(uint *)(iVar3 + 0x38) = uVar2;
    }
    *(int *)(iVar3 + 0x2c) = iVar1 + 1;
    *(int *)(*(int *)(iVar3 + 0x34) + iVar1 * 4) = iVar4;
    piVar8 = (int *)sr::ShadowCamera::ctor_dtor();
    Link_SetParentPointer(iVar4);
    iVar9 = *(int *)(iVar4 + 0x10) * 0xa0 + *(int *)(DAT_01279898 + 8);
    iVar4 = *(int *)(iVar9 + 100);
    iVar7 = *(int *)(iVar9 + 0x60);
    iVar1 = *(int *)(iVar9 + 0x5c);
    piVar8[0x66] = *(int *)(iVar9 + 0x68);
    piVar8[0x67] = 0;
    piVar8[99] = iVar1;
    piVar8[100] = iVar7;
    piVar8[0x65] = iVar4;
    piVar8[0x68] = 0x3f800000;
    Texture_UpdateUvScrollOffsets();
    *(undefined1 *)(piVar8 + 0x113) = 0;
    if ((piVar8[0x65] < 2) || (piVar8[0x66] < 2)) {
      *(undefined1 *)(piVar8 + 0x113) = 0;
    }
    else {
      piVar8[0x7e] = piVar8[99] + -2 + piVar8[0x65];
      piVar8[0x7c] = piVar8[99] + 1;
      piVar8[0x7d] = piVar8[100] + 1;
      piVar8[0x7f] = piVar8[100] + -2 + piVar8[0x66];
      *(undefined1 *)(piVar8 + 0x113) = 1;
    }
    Camera_SetupOrthoViewport(0xbf800000,0x3f800000,0x40000000,0x40000000,0);
    local_40 = 0x3f800000;
    local_3c = 0;
    local_38 = 0;
    local_34 = 0;
    local_30 = 0x3f800000;
    local_2c = 0;
    local_28 = 0;
    local_24 = 0;
    local_20 = 0x3f800000;
    local_1c = 0;
    local_18 = 0;
    local_14 = 0;
    (**(code **)(*piVar8 + 0x58))(&local_40);
    local_58 = local_58 + 1;
  } while (local_58 < DAT_01101278);
  return;
}



// 00728590  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined **appuStack_c [3];
  
  iVar3 = DAT_01277b7c;
  iVar5 = 0;
  if (0 < *(int *)(DAT_01277b7c + 0x2c)) {
    do {
      (**(code **)(**(int **)(*(int *)(*(int *)(iVar3 + 0x34) + iVar5 * 4) + 0xc) + 0x1c))();
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)(iVar3 + 0x2c));
  }
  iVar5 = 0;
  if (0 < *(int *)(iVar3 + 0x2c)) {
    do {
      (**(code **)(**(int **)(*(int *)(iVar3 + 0x34) + iVar5 * 4) + 0x1c))();
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)(iVar3 + 0x2c));
  }
  if (*(int *)(iVar3 + 0x30) < 0) {
    *(undefined4 *)(iVar3 + 0x30) = 0;
  }
  if (*(int *)(iVar3 + 0x38) < 0) {
    uVar1 = *(uint *)(iVar3 + 0x30);
    iVar5 = *(int *)(iVar3 + 0x2c);
    if (uVar1 != *(uint *)(iVar3 + 0x38)) {
      if (0 < (int)uVar1) {
        iVar4 = Mem_AllocWithTlsHeap
                          (-(uint)((int)((ulonglong)uVar1 * 4 >> 0x20) != 0) |
                           (uint)((ulonglong)uVar1 * 4),DAT_011e86e0);
        if (iVar4 == 0) {
          std::exception::exception((exception *)appuStack_c,&PTR_s_bad_allocation_01101450,1);
          appuStack_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
          _CxxThrowException(appuStack_c,(ThrowInfo *)&DAT_01050758);
        }
        if (*(int *)(iVar3 + 0x34) != 0) {
          iVar2 = *(int *)(iVar3 + 0x38);
          if (iVar5 < *(int *)(iVar3 + 0x38)) {
            iVar2 = iVar5;
          }
          while (iVar2 != 0) {
            *(undefined4 *)(iVar4 + (iVar2 + -1) * 4) =
                 *(undefined4 *)(*(int *)(iVar3 + 0x34) + -4 + iVar2 * 4);
            iVar2 = iVar2 + -1;
          }
          Mem_FreeOrRelease(*(undefined4 *)(iVar3 + 0x34),DAT_011e86d8);
        }
        *(int *)(iVar3 + 0x34) = iVar4;
        *(uint *)(iVar3 + 0x38) = uVar1;
        *(undefined4 *)(iVar3 + 0x2c) = 0;
        return;
      }
      Mem_FreeOrRelease(*(undefined4 *)(iVar3 + 0x34),DAT_011e86d8);
      *(undefined4 *)(iVar3 + 0x34) = 0;
      *(uint *)(iVar3 + 0x38) = uVar1;
    }
  }
  *(undefined4 *)(iVar3 + 0x2c) = 0;
  return;
}



// 007286d0  std::bad_alloc::ctor_dtor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void std::bad_alloc::ctor_dtor(void)

{
  float fVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  float *pfVar7;
  int in_ECX;
  int iVar8;
  int *piVar9;
  float fVar10;
  int local_78;
  int local_70;
  int local_6c;
  int local_68;
  undefined **local_4c [3];
  float local_40;
  float local_3c;
  float local_38;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  undefined1 local_20 [28];
  
  ctor_dtor();
  if (*(int *)(in_ECX + 0x3c) < 0) {
    *(undefined4 *)(in_ECX + 0x3c) = 0;
  }
  if (*(int *)(in_ECX + 0x44) < 0) {
    uVar6 = *(uint *)(in_ECX + 0x3c);
    iVar2 = *(int *)(in_ECX + 0x38);
    if (uVar6 != *(uint *)(in_ECX + 0x44)) {
      if ((int)uVar6 < 1) {
        Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x40),DAT_011e86d8);
        *(undefined4 *)(in_ECX + 0x40) = 0;
      }
      else {
        iVar5 = ctor_dtor(-(uint)((int)((ulonglong)uVar6 * 4 >> 0x20) != 0) |
                          (uint)((ulonglong)uVar6 * 4),&DAT_011e86e0);
        if (*(int *)(in_ECX + 0x40) != 0) {
          iVar8 = *(int *)(in_ECX + 0x44);
          if (iVar2 < *(int *)(in_ECX + 0x44)) {
            iVar8 = iVar2;
          }
          while (iVar8 != 0) {
            *(undefined4 *)(iVar5 + (iVar8 + -1) * 4) =
                 *(undefined4 *)(*(int *)(in_ECX + 0x40) + -4 + iVar8 * 4);
            iVar8 = iVar8 + -1;
          }
          Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x40),DAT_011e86d8);
        }
        *(int *)(in_ECX + 0x40) = iVar5;
      }
      *(uint *)(in_ECX + 0x44) = uVar6;
    }
  }
  *(undefined4 *)(in_ECX + 0x38) = 0;
  iVar2 = DAT_01277b7c;
  iVar5 = 0;
  if (0 < *(int *)(DAT_01277b7c + 0x2c)) {
    do {
      iVar8 = *(int *)(*(int *)(iVar2 + 0x34) + iVar5 * 4);
      if (iVar8 != 0) {
        *(undefined4 *)(*(int *)(iVar8 + 0xc) + 0x450) = 0;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)(iVar2 + 0x2c));
  }
  local_78 = 0;
  local_6c = 0;
  iVar5 = 0;
  if (0 < *(int *)(in_ECX + 0x48)) {
    local_68 = 0;
    do {
      if ((local_78 < DAT_01101278) && (local_6c < *(int *)(iVar2 + 0x2c))) {
        piVar9 = (int *)(*(int *)(in_ECX + 0x50) + local_68);
        uVar6 = *(uint *)(*(int *)(in_ECX + 0x50) + 4 + local_68) & 0xffff;
        iVar5 = (&g_HandleTable)[uVar6 * 2];
        if (((&g_HandleTable_check)[uVar6 * 2] == piVar9[1]) &&
           ((iVar5 != 0 &&
            (cVar4 = Cam_ComputeFollowPosition
                               (*(undefined4 *)
                                 (*(int *)(*(int *)(iVar2 + 0x34) + local_78 * 4) + 0xc),piVar9,0x11
                               ), cVar4 != '\0')))) {
          if ((_DAT_01279ac0 & 1) == 0) {
            _DAT_01279ac0 = _DAT_01279ac0 | 1;
            DAT_01279ab0 = 0.0;
            DAT_01279ab4 = 0.0;
            DAT_01279ab8 = 0.0;
            DAT_01279abc = 0x3f800000;
          }
          iVar8 = 0;
          local_40 = DAT_01279ab0;
          local_3c = DAT_01279ab4;
          local_38 = DAT_01279ab8;
          if (0 < piVar9[2]) {
            local_70 = 0;
            do {
              fVar10 = *(float *)(piVar9[4] + local_70 + 8) * *(float *)(piVar9[4] + local_70 + 4);
              pfVar7 = (float *)Color_ComputeModulated(local_20,iVar5);
              local_70 = local_70 + 0xc;
              local_30 = *pfVar7 * fVar10;
              local_2c = pfVar7[1] * fVar10;
              local_28 = pfVar7[2] * fVar10;
              local_24 = pfVar7[3] * fVar10;
              local_40 = local_30 + local_40;
              local_3c = local_2c + local_3c;
              iVar8 = iVar8 + 1;
              local_38 = local_28 + local_38;
            } while (iVar8 < piVar9[2]);
          }
          fVar10 = ((float)piVar9[9] + local_3c + (float)piVar9[8] + local_40 +
                   (float)piVar9[10] + local_38) * 0.3333 * 1.0 + 0.0;
          if (0.4 <= fVar10) {
            if (0.9 < fVar10) {
              fVar10 = 0.9;
            }
          }
          else {
            fVar10 = 0.4;
          }
          iVar8 = *(int *)(in_ECX + 0x38);
          fVar1 = (float)piVar9[0x1c];
          iVar5 = iVar8 + 1;
          if (*(int *)(in_ECX + 0x3c) < iVar5) {
            *(int *)(in_ECX + 0x3c) = iVar5;
          }
          if ((*(int *)(in_ECX + 0x44) < iVar5) &&
             (uVar6 = *(uint *)(in_ECX + 0x3c), uVar6 != *(uint *)(in_ECX + 0x44))) {
            if ((int)uVar6 < 1) {
              Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x40),DAT_011e86d8);
              *(undefined4 *)(in_ECX + 0x40) = 0;
            }
            else {
              iVar5 = Mem_AllocWithTlsHeap
                                (-(uint)((int)((ulonglong)uVar6 * 4 >> 0x20) != 0) |
                                 (uint)((ulonglong)uVar6 * 4),DAT_011e86e0);
              if (iVar5 == 0) {
                std::exception::exception((exception *)local_4c,&PTR_s_bad_allocation_01101450,1);
                local_4c[0] = vftable;
                    /* WARNING: Subroutine does not return */
                _CxxThrowException(local_4c,(ThrowInfo *)&DAT_01050758);
              }
              if (*(int *)(in_ECX + 0x40) != 0) {
                iVar3 = *(int *)(in_ECX + 0x44);
                if (iVar8 < *(int *)(in_ECX + 0x44)) {
                  iVar3 = iVar8;
                }
                while (iVar3 != 0) {
                  *(undefined4 *)(iVar5 + (iVar3 + -1) * 4) =
                       *(undefined4 *)(*(int *)(in_ECX + 0x40) + -4 + iVar3 * 4);
                  iVar3 = iVar3 + -1;
                }
                Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 0x40),DAT_011e86d8);
              }
              *(int *)(in_ECX + 0x40) = iVar5;
            }
            *(uint *)(in_ECX + 0x44) = uVar6;
          }
          *(int *)(in_ECX + 0x38) = iVar8 + 1;
          *(float *)(*(int *)(in_ECX + 0x40) + iVar8 * 4) = fVar1 * fVar10;
          *(int *)(*(int *)(in_ECX + 0x10c) + 0xd0 + *piVar9 * 0xf0) = local_78;
          local_78 = local_78 + 1;
        }
      }
      local_6c = local_6c + 1;
      local_68 = local_68 + 0x80;
      iVar5 = local_78;
    } while (local_6c < *(int *)(in_ECX + 0x48));
  }
  if (iVar5 < DAT_01101278) {
    do {
      if (*(int *)(iVar2 + 0x2c) <= iVar5) {
        return;
      }
      piVar9 = *(int **)(*(int *)(*(int *)(iVar2 + 0x34) + iVar5 * 4) + 0xc);
      piVar9[0x114] = 0;
      (**(code **)(*piVar9 + 0x90))();
      iVar5 = iVar5 + 1;
    } while (iVar5 < DAT_01101278);
  }
  return;
}



// 00728d80  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int in_ECX;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined4 *puVar13;
  undefined1 auStackY_f0 [128];
  int local_54;
  uint local_50;
  undefined **local_28 [3];
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4f748;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((DAT_012790c4 != 0) &&
     (iVar2 = IdTable_GetValue_Dup(DAT_01106d90 ^ (uint)(auStackY_f0 + 0x8c)), iVar2 != 0)) {
    if (*(int *)(iVar2 + 0x200) < 0) {
      *(undefined4 *)(iVar2 + 0x200) = 0;
    }
    if ((int)*(uint *)(iVar2 + 0x208) < 0) {
      uVar6 = *(uint *)(iVar2 + 0x200);
      iVar12 = *(int *)(iVar2 + 0x1fc);
      if (uVar6 != *(uint *)(iVar2 + 0x208)) {
        if ((int)uVar6 < 1) {
          Mem_FreeOrRelease(*(undefined4 *)(iVar2 + 0x204),DAT_011e86d8);
          *(undefined4 *)(iVar2 + 0x204) = 0;
        }
        else {
          iVar3 = ctor_dtor(-(uint)((int)((ulonglong)uVar6 * 0x30 >> 0x20) != 0) |
                            (uint)((ulonglong)uVar6 * 0x30),&DAT_011e86e0);
          if (*(int *)(iVar2 + 0x204) != 0) {
            iVar7 = *(int *)(iVar2 + 0x208);
            if (iVar12 < *(int *)(iVar2 + 0x208)) {
              iVar7 = iVar12;
            }
            if (iVar7 != 0) {
              puVar13 = (undefined4 *)(iVar7 * 0x30 + 0x18 + iVar3);
              do {
                puVar5 = puVar13 + -0xc;
                puVar4 = (undefined4 *)((int)puVar5 + *(int *)(iVar2 + 0x204) + (-0x18 - iVar3));
                iVar7 = iVar7 + -1;
                puVar13[-0x12] = *puVar4;
                puVar13[-0x11] = puVar4[1];
                puVar13[-0x10] = puVar4[2];
                puVar13[-0xf] = puVar4[3];
                puVar13[-0xe] = puVar4[4];
                puVar13[-0xd] = puVar4[5];
                *puVar5 = puVar4[6];
                puVar13[-0xb] = puVar4[7];
                puVar13[-10] = puVar4[8];
                puVar13[-9] = puVar4[9];
                puVar13[-8] = puVar4[10];
                puVar13 = puVar5;
              } while (iVar7 != 0);
            }
            Mem_FreeOrRelease(*(undefined4 *)(iVar2 + 0x204),DAT_011e86d8);
          }
          *(int *)(iVar2 + 0x204) = iVar3;
        }
        *(uint *)(iVar2 + 0x208) = uVar6;
      }
    }
    *(undefined4 *)(iVar2 + 0x1fc) = 0;
    local_50 = 0;
    if (*(int *)(iVar2 + 0x178) != 0) {
      do {
        uVar6 = *(uint *)(*(int *)(iVar2 + 0x174) + local_50 * 4) & 0xffff;
        iVar12 = (&g_HandleTable)[uVar6 * 2];
        if ((&g_HandleTable_check)[uVar6 * 2] != *(int *)(*(int *)(iVar2 + 0x174) + local_50 * 4)) {
          iVar12 = 0;
        }
        if (*(int *)(iVar12 + 0x1d0) < 0) {
          *(undefined4 *)(iVar12 + 0x1d0) = 0;
        }
        if (*(int *)(iVar12 + 0x1d8) < 0) {
          uVar6 = *(uint *)(iVar12 + 0x1d0);
          iVar3 = *(int *)(iVar12 + 0x1cc);
          if (uVar6 != *(uint *)(iVar12 + 0x1d8)) {
            if ((int)uVar6 < 1) {
              Mem_FreeOrRelease(*(undefined4 *)(iVar12 + 0x1d4),DAT_011e86d8);
              *(undefined4 *)(iVar12 + 0x1d4) = 0;
            }
            else {
              iVar7 = ctor_dtor(-(uint)((int)((ulonglong)uVar6 * 0x30 >> 0x20) != 0) |
                                (uint)((ulonglong)uVar6 * 0x30),&DAT_011e86e0);
              if (*(int *)(iVar12 + 0x1d4) != 0) {
                iVar8 = *(int *)(iVar12 + 0x1d8);
                if (iVar3 < *(int *)(iVar12 + 0x1d8)) {
                  iVar8 = iVar3;
                }
                if (iVar8 != 0) {
                  puVar13 = (undefined4 *)(iVar8 * 0x30 + 0x18 + iVar7);
                  do {
                    puVar4 = puVar13 + -0xc;
                    iVar3 = (-0x18 - iVar7) + *(int *)(iVar12 + 0x1d4);
                    puVar13[-0x12] =
                         *(undefined4 *)((int)puVar4 + (-0x18 - iVar7) + *(int *)(iVar12 + 0x1d4));
                    iVar8 = iVar8 + -1;
                    puVar13[-0x11] = *(undefined4 *)((int)puVar4 + iVar3 + 4);
                    puVar13[-0x10] = *(undefined4 *)((int)puVar4 + iVar3 + 8);
                    puVar13[-0xf] = *(undefined4 *)((int)puVar4 + iVar3 + 0xc);
                    puVar13[-0xe] = *(undefined4 *)((int)puVar4 + iVar3 + 0x10);
                    puVar13[-0xd] = *(undefined4 *)((int)puVar4 + iVar3 + 0x14);
                    *puVar4 = *(undefined4 *)((int)puVar4 + iVar3 + 0x18);
                    puVar13[-0xb] = *(undefined4 *)((int)puVar4 + iVar3 + 0x1c);
                    puVar13[-10] = *(undefined4 *)((int)puVar4 + iVar3 + 0x20);
                    puVar13[-9] = *(undefined4 *)((int)puVar4 + iVar3 + 0x24);
                    puVar13[-8] = *(undefined4 *)((int)puVar4 + iVar3 + 0x28);
                    puVar13 = puVar4;
                  } while (iVar8 != 0);
                }
                Mem_FreeOrRelease(*(undefined4 *)(iVar12 + 0x1d4),DAT_011e86d8);
              }
              *(int *)(iVar12 + 0x1d4) = iVar7;
            }
            *(uint *)(iVar12 + 0x1d8) = uVar6;
          }
        }
        local_50 = local_50 + 1;
        *(undefined4 *)(iVar12 + 0x1cc) = 0;
      } while (local_50 < *(uint *)(iVar2 + 0x178));
    }
    iVar12 = DAT_01277b7c;
    local_1c = 0;
    local_18 = 0;
    local_14 = 0;
    local_10 = 0;
    local_4 = 0;
    local_50 = 0;
    if (0 < *(int *)(in_ECX + 0x38)) {
      do {
        if (*(int *)(iVar12 + 0x2c) <= (int)local_50) break;
        iVar3 = *(int *)(*(int *)(*(int *)(iVar12 + 0x34) + local_50 * 4) + 0xc);
        puVar13 = (undefined4 *)(iVar3 + 0x40);
        iVar7 = WStr_ResizeAndAssign(&local_1c,puVar13);
        if (0 < iVar7) {
          iVar10 = *(int *)(iVar2 + 0x1fc);
          iVar8 = iVar10 + 1;
          if (*(int *)(iVar2 + 0x200) < iVar8) {
            *(int *)(iVar2 + 0x200) = iVar8;
          }
          if ((*(int *)(iVar2 + 0x208) < iVar8) &&
             (uVar6 = *(uint *)(iVar2 + 0x200), uVar6 != *(uint *)(iVar2 + 0x208))) {
            if ((int)uVar6 < 1) {
              Mem_FreeOrRelease(*(undefined4 *)(iVar2 + 0x204),DAT_011e86d8);
              *(undefined4 *)(iVar2 + 0x204) = 0;
            }
            else {
              iVar8 = ctor_dtor(-(uint)((int)((ulonglong)uVar6 * 0x30 >> 0x20) != 0) |
                                (uint)((ulonglong)uVar6 * 0x30),&DAT_011e86e0);
              if (*(int *)(iVar2 + 0x204) != 0) {
                iVar9 = *(int *)(iVar2 + 0x208);
                if (iVar10 < *(int *)(iVar2 + 0x208)) {
                  iVar9 = iVar10;
                }
                if (iVar9 != 0) {
                  puVar4 = (undefined4 *)(iVar9 * 0x30 + 0x18 + iVar8);
                  do {
                    puVar5 = puVar4 + -0xc;
                    iVar11 = (-0x18 - iVar8) + *(int *)(iVar2 + 0x204);
                    puVar4[-0x12] =
                         *(undefined4 *)((int)puVar5 + (-0x18 - iVar8) + *(int *)(iVar2 + 0x204));
                    iVar9 = iVar9 + -1;
                    puVar4[-0x11] = *(undefined4 *)((int)puVar5 + iVar11 + 4);
                    puVar4[-0x10] = *(undefined4 *)((int)puVar5 + iVar11 + 8);
                    puVar4[-0xf] = *(undefined4 *)((int)puVar5 + iVar11 + 0xc);
                    puVar4[-0xe] = *(undefined4 *)((int)puVar5 + iVar11 + 0x10);
                    puVar4[-0xd] = *(undefined4 *)((int)puVar5 + iVar11 + 0x14);
                    *puVar5 = *(undefined4 *)((int)puVar5 + iVar11 + 0x18);
                    puVar4[-0xb] = *(undefined4 *)((int)puVar5 + iVar11 + 0x1c);
                    puVar4[-10] = *(undefined4 *)((int)puVar5 + iVar11 + 0x20);
                    puVar4[-9] = *(undefined4 *)((int)puVar5 + iVar11 + 0x24);
                    puVar4[-8] = *(undefined4 *)((int)puVar5 + iVar11 + 0x28);
                    puVar4 = puVar5;
                  } while (iVar9 != 0);
                }
                Mem_FreeOrRelease(*(undefined4 *)(iVar2 + 0x204),DAT_011e86d8);
              }
              *(int *)(iVar2 + 0x204) = iVar8;
            }
            *(uint *)(iVar2 + 0x208) = uVar6;
          }
          *(int *)(iVar2 + 0x1fc) = iVar10 + 1;
          puVar4 = (undefined4 *)(iVar10 * 0x30 + *(int *)(iVar2 + 0x204));
          *puVar4 = *puVar13;
          puVar4[1] = *(undefined4 *)(iVar3 + 0x44);
          puVar4[2] = *(undefined4 *)(iVar3 + 0x48);
          puVar4[3] = *(undefined4 *)(iVar3 + 0x4c);
          puVar4[4] = *(undefined4 *)(iVar3 + 0x50);
          puVar4[5] = *(undefined4 *)(iVar3 + 0x54);
          puVar4[6] = *(undefined4 *)(iVar3 + 0x58);
          puVar4[7] = *(undefined4 *)(iVar3 + 0x5c);
          puVar4[8] = *(undefined4 *)(iVar3 + 0x60);
          puVar4[9] = *(undefined4 *)(iVar3 + 100);
          puVar4[10] = *(undefined4 *)(iVar3 + 0x68);
        }
        local_54 = 0;
        if (0 < iVar7) {
          do {
            iVar10 = (int)*(short *)(local_14 + local_54 * 2);
            uVar6 = *(uint *)(*(int *)(iVar2 + 0x174) + iVar10 * 4) & 0xffff;
            iVar8 = (&g_HandleTable)[uVar6 * 2];
            if ((&g_HandleTable_check)[uVar6 * 2] != *(int *)(*(int *)(iVar2 + 0x174) + iVar10 * 4))
            {
              iVar8 = 0;
            }
            iVar9 = *(int *)(iVar8 + 0x1cc);
            iVar10 = iVar9 + 1;
            if (*(int *)(iVar8 + 0x1d0) < iVar10) {
              *(int *)(iVar8 + 0x1d0) = iVar10;
            }
            if ((*(int *)(iVar8 + 0x1d8) < iVar10) &&
               (uVar6 = *(uint *)(iVar8 + 0x1d0), uVar6 != *(uint *)(iVar8 + 0x1d8))) {
              if ((int)uVar6 < 1) {
                Mem_FreeOrRelease(*(undefined4 *)(iVar8 + 0x1d4),DAT_011e86d8);
                *(undefined4 *)(iVar8 + 0x1d4) = 0;
              }
              else {
                iVar10 = Mem_AllocWithTlsHeap
                                   (-(uint)((int)((ulonglong)uVar6 * 0x30 >> 0x20) != 0) |
                                    (uint)((ulonglong)uVar6 * 0x30),DAT_011e86e0);
                if (iVar10 == 0) {
                  std::exception::exception((exception *)local_28,&PTR_s_bad_allocation_01101450,1);
                  local_28[0] = vftable;
                    /* WARNING: Subroutine does not return */
                  _CxxThrowException(local_28,(ThrowInfo *)&DAT_01050758);
                }
                if (*(int *)(iVar8 + 0x1d4) != 0) {
                  iVar11 = *(int *)(iVar8 + 0x1d8);
                  if (iVar9 < *(int *)(iVar8 + 0x1d8)) {
                    iVar11 = iVar9;
                  }
                  if (iVar11 != 0) {
                    puVar4 = (undefined4 *)(iVar11 * 0x30 + 0x18 + iVar10);
                    do {
                      puVar5 = puVar4 + -0xc;
                      iVar1 = (-0x18 - iVar10) + *(int *)(iVar8 + 0x1d4);
                      puVar4[-0x12] =
                           *(undefined4 *)((int)puVar5 + (-0x18 - iVar10) + *(int *)(iVar8 + 0x1d4))
                      ;
                      iVar11 = iVar11 + -1;
                      puVar4[-0x11] = *(undefined4 *)((int)puVar5 + iVar1 + 4);
                      puVar4[-0x10] = *(undefined4 *)((int)puVar5 + iVar1 + 8);
                      puVar4[-0xf] = *(undefined4 *)((int)puVar5 + iVar1 + 0xc);
                      puVar4[-0xe] = *(undefined4 *)((int)puVar5 + iVar1 + 0x10);
                      puVar4[-0xd] = *(undefined4 *)((int)puVar5 + iVar1 + 0x14);
                      *puVar5 = *(undefined4 *)((int)puVar5 + iVar1 + 0x18);
                      puVar4[-0xb] = *(undefined4 *)((int)puVar5 + iVar1 + 0x1c);
                      puVar4[-10] = *(undefined4 *)((int)puVar5 + iVar1 + 0x20);
                      puVar4[-9] = *(undefined4 *)((int)puVar5 + iVar1 + 0x24);
                      puVar4[-8] = *(undefined4 *)((int)puVar5 + iVar1 + 0x28);
                      puVar4 = puVar5;
                    } while (iVar11 != 0);
                  }
                  Mem_FreeOrRelease(*(undefined4 *)(iVar8 + 0x1d4),DAT_011e86d8);
                }
                *(int *)(iVar8 + 0x1d4) = iVar10;
              }
              *(uint *)(iVar8 + 0x1d8) = uVar6;
            }
            *(int *)(iVar8 + 0x1cc) = iVar9 + 1;
            puVar4 = (undefined4 *)(iVar9 * 0x30 + *(int *)(iVar8 + 0x1d4));
            *puVar4 = *puVar13;
            puVar4[1] = *(undefined4 *)(iVar3 + 0x44);
            puVar4[2] = *(undefined4 *)(iVar3 + 0x48);
            puVar4[3] = *(undefined4 *)(iVar3 + 0x4c);
            puVar4[4] = *(undefined4 *)(iVar3 + 0x50);
            puVar4[5] = *(undefined4 *)(iVar3 + 0x54);
            puVar4[6] = *(undefined4 *)(iVar3 + 0x58);
            puVar4[7] = *(undefined4 *)(iVar3 + 0x5c);
            puVar4[8] = *(undefined4 *)(iVar3 + 0x60);
            puVar4[9] = *(undefined4 *)(iVar3 + 100);
            puVar4[10] = *(undefined4 *)(iVar3 + 0x68);
            local_54 = local_54 + 1;
          } while (local_54 < iVar7);
        }
        local_50 = local_50 + 1;
      } while ((int)local_50 < *(int *)(in_ECX + 0x38));
      if (local_14 != 0) {
        Mem_FreeOrRelease(local_14,DAT_011e86d8);
      }
    }
  }
  ExceptionList = local_c;
  return;
}



// 00729520  sr::srLightManager::vf1F

void __thiscall sr::srLightManager::vf1F(srLightManager *this,undefined4 param_2)

{
  srLightManager *psVar1;
  srLightManager *psVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined8 *puVar7;
  float *pfVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  undefined4 *puVar14;
  undefined4 *puVar13;
  float *pfVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  float fVar20;
  int local_68;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  local_50 = 0;
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  local_40 = 0.0;
  local_3c = 0.0;
  local_38 = 0.0;
  local_34 = 0.0;
  local_30 = 0.0;
  local_2c = 0.0;
  local_28 = 0.0;
  local_24 = 0.0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0x3f800000;
  Counter_AddEntryWithFirst(param_2,0x19d,&local_50);
  local_60 = 0;
  local_5c = 0;
  local_58 = 0;
  local_54 = 0;
  Table_AllocEntry16(param_2,0x19e,&local_60);
  iVar9 = DAT_01277b7c;
  if (DAT_0110109c == '\0') {
    return;
  }
  if (DAT_0110128c != 0) {
    return;
  }
  if (DAT_01101278 < 1) {
    return;
  }
  if (*(int *)(this + 0x38) < 1) {
    return;
  }
  psVar1 = this + 4;
  if ((*(int *)(this + 8) < 8) && (*(int *)(this + 8) != 8)) {
    iVar10 = std::bad_alloc::ctor_dtor(0x200,&DAT_01279914);
    if (*(int *)psVar1 != 0) {
      iVar18 = *(int *)(this + 8);
      if (iVar18 < 9) {
        if (iVar18 != 0) goto LAB_00729670;
      }
      else {
        iVar18 = 8;
LAB_00729670:
        iVar17 = iVar18 << 6;
        do {
          iVar17 = iVar17 + -0x40;
          iVar18 = iVar18 + -1;
          Struct64_CopyFields(*(int *)psVar1 + iVar17);
        } while (iVar18 != 0);
      }
      Mem_FreeOrRelease(*(int *)psVar1,DAT_011e86d8);
    }
    *(int *)psVar1 = iVar10;
    *(undefined4 *)(this + 8) = 8;
  }
  psVar2 = this + 0xc;
  if ((1 < *(int *)(this + 0x10)) || (*(int *)(this + 0x10) == 2)) goto LAB_00729765;
  iVar10 = std::bad_alloc::ctor_dtor(0x20,&DAT_01279914);
  if (*(int *)psVar2 != 0) {
    iVar18 = *(int *)(this + 0x10);
    if (iVar18 < 3) {
      if (iVar18 != 0) goto LAB_00729708;
    }
    else {
      iVar18 = 2;
LAB_00729708:
      puVar13 = (undefined4 *)(iVar18 * 0x10 + 8 + iVar10);
      do {
        puVar14 = puVar13 + -4;
        puVar11 = (undefined4 *)((int)puVar14 + *(int *)psVar2 + (-8 - iVar10));
        iVar18 = iVar18 + -1;
        puVar13[-6] = *puVar11;
        puVar13[-5] = puVar11[1];
        *puVar14 = puVar11[2];
        puVar13[-3] = puVar11[3];
        puVar13 = puVar14;
      } while (iVar18 != 0);
    }
    Mem_FreeOrRelease(*(int *)psVar2,DAT_011e86d8);
  }
  *(int *)psVar2 = iVar10;
  *(undefined4 *)(this + 0x10) = 2;
LAB_00729765:
  memset(*(void **)psVar1,0,0x200);
  puVar7 = *(undefined8 **)psVar2;
  *puVar7 = 0;
  puVar7[1] = 0;
  puVar7[2] = 0;
  puVar7[3] = 0;
  iVar10 = 0;
  if (0 < *(int *)(this + 8)) {
    iVar18 = 0;
    do {
      *(undefined4 *)(iVar18 + 0x3c + *(int *)psVar1) = 0x3f800000;
      iVar10 = iVar10 + 1;
      iVar18 = iVar18 + 0x40;
    } while (iVar10 < *(int *)(this + 8));
  }
  uVar19 = 0;
  if (0 < *(int *)(this + 0x38)) {
    local_68 = 0;
    do {
      if (*(int *)(iVar9 + 0x2c) <= (int)uVar19) break;
      iVar10 = *(int *)(*(int *)(*(int *)(iVar9 + 0x34) + uVar19 * 4) + 0xc);
      local_40 = *(float *)(iVar10 + 0xa0);
      fVar3 = *(float *)(iVar10 + 0x90);
      fVar4 = *(float *)(iVar10 + 0x94);
      local_3c = *(float *)(iVar10 + 0xac);
      local_38 = *(float *)(iVar10 + 0x98);
      fVar5 = *(float *)(iVar10 + 0x9c);
      local_34 = *(float *)(iVar10 + 0xa4);
      local_30 = *(float *)(iVar10 + 0xb0);
      fVar20 = -0.0 - *(float *)(iVar10 + 0xb4);
      fVar6 = *(float *)(iVar10 + 0xa8);
      local_2c = (fVar20 * fVar3 - *(float *)(iVar10 + 0xb8) * fVar4) -
                 *(float *)(iVar10 + 0xbc) * *(float *)(iVar10 + 0x98);
      pfVar15 = (float *)(*(int *)psVar1 + local_68);
      local_28 = (fVar20 * fVar5 - *(float *)(iVar10 + 0xb8) * *(float *)(iVar10 + 0xa0)) -
                 *(float *)(iVar10 + 0xbc) * *(float *)(iVar10 + 0xa4);
      pfVar8 = *(float **)(iVar10 + 0x164);
      local_24 = (fVar20 * fVar6 - *(float *)(iVar10 + 0xb8) * *(float *)(iVar10 + 0xac)) -
                 *(float *)(iVar10 + 0xbc) * *(float *)(iVar10 + 0xb0);
      *pfVar15 = fVar5 * pfVar8[4] + fVar3 * *pfVar8 + fVar6 * pfVar8[8];
      pfVar15[4] = local_40 * pfVar8[4] + fVar4 * *pfVar8 + local_3c * pfVar8[8];
      pfVar15[8] = local_34 * pfVar8[4] + local_38 * *pfVar8 + local_30 * pfVar8[8];
      pfVar15[0xc] = local_28 * pfVar8[4] + local_2c * *pfVar8 + local_24 * pfVar8[8] + pfVar8[0xc];
      pfVar15[1] = pfVar8[5] * fVar5 + fVar3 * pfVar8[1] + fVar6 * pfVar8[9];
      pfVar15[5] = pfVar8[5] * local_40 + fVar4 * pfVar8[1] + local_3c * pfVar8[9];
      pfVar15[9] = pfVar8[5] * local_34 + local_38 * pfVar8[1] + local_30 * pfVar8[9];
      pfVar15[0xd] = pfVar8[5] * local_28 + local_2c * pfVar8[1] + local_24 * pfVar8[9] +
                     pfVar8[0xd];
      pfVar15[2] = fVar5 * pfVar8[6] + fVar3 * pfVar8[2] + pfVar8[10] * fVar6;
      pfVar15[6] = local_40 * pfVar8[6] + fVar4 * pfVar8[2] + pfVar8[10] * local_3c;
      pfVar15[10] = local_34 * pfVar8[6] + local_38 * pfVar8[2] + pfVar8[10] * local_30;
      pfVar15[0xe] = local_28 * pfVar8[6] + local_2c * pfVar8[2] + pfVar8[10] * local_24 +
                     pfVar8[0xe];
      pfVar15[3] = fVar3 * pfVar8[3] + fVar5 * pfVar8[7] + fVar6 * pfVar8[0xb];
      pfVar15[7] = fVar4 * pfVar8[3] + local_40 * pfVar8[7] + local_3c * pfVar8[0xb];
      pfVar15[0xb] = local_38 * pfVar8[3] + local_34 * pfVar8[7] + local_30 * pfVar8[0xb];
      pfVar15[0xf] = local_2c * pfVar8[3] + local_28 * pfVar8[7] + local_24 * pfVar8[0xb] +
                     pfVar8[0xf];
      uVar16 = uVar19 & 0x80000003;
      if ((int)uVar16 < 0) {
        uVar16 = (uVar16 - 1 | 0xfffffffc) + 1;
      }
      local_68 = local_68 + 0x40;
      *(undefined4 *)
       (*(int *)psVar2 + (uVar16 + ((int)(uVar19 + ((int)uVar19 >> 0x1f & 3U)) >> 2) * 4) * 4) =
           *(undefined4 *)(*(int *)(this + 0x40) + uVar19 * 4);
      uVar19 = uVar19 + 1;
    } while ((int)uVar19 < *(int *)(this + 0x38));
  }
  Wrap_PoolAllocAndCopyRecords(param_2,0x107,psVar1,8);
  Wrap_PoolAllocAndCopyBlock(param_2,0x108,psVar2,2);
  uVar12 = (**(code **)(*DAT_01279898 + 0x14))(0x27);
  Table_SetEntryIfValid(uVar12,0x41);
  return;
}



// 00729e50  Singleton_ReleaseD

/* AI name (med): If global object set, calls virtual release(1), clears it */

void Singleton_ReleaseD(void)

{
  if (DAT_01942f94 != (undefined4 *)0x0) {
    (**(code **)*DAT_01942f94)(1);
  }
  DAT_01942f94 = (undefined4 *)0x0;
  return;
}



// 00729eb0  sr::HUDCamera::ctor_dtor

Camera * __thiscall sr::HUDCamera::ctor_dtor(undefined4 param_1,undefined4 param_2)

{
  Camera *pCVar1;
  
  pCVar1 = (Camera *)std::bad_alloc::ctor_dtor(0x450,param_2);
  if (pCVar1 == (Camera *)0x0) {
    return (Camera *)0x0;
  }
  Elemental::Camera::ctor_dtor(pCVar1,DAT_01942f94);
  *(undefined ***)pCVar1 = vftable;
  return pCVar1;
}



// 00729ef0  sr::HUDCamera::vf00

HUDCamera * __thiscall sr::HUDCamera::vf00(HUDCamera *this,byte param_2)

{
  *(undefined ***)this = vftable;
  Elemental::Camera::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00729f20  sr::HUDCamera::vf01

void __thiscall
sr::HUDCamera::vf01(HUDCamera *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = Table_FindIndexBinary(param_3,DAT_01942f94);
  Elemental::Camera::vf01((Camera *)this,param_2,uVar1,param_4);
  return;
}



// 00729f50  Elemental::Group::vf02
// (thunk/external - skipped)

// 00729f60  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e4f794;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01101454,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"sr::HUDCamera");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01279920,0x11,0x1a2,0,&DAT_00f46d30);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined4 *)(pCVar1 + 0x20) = 0;
  DAT_01942f94 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0072a150  ReleaseGlobalObj01942fa4

/* AI name (med): Virtual release of global object, clears pointer */

void ReleaseGlobalObj01942fa4(void)

{
  if (DAT_01942fa4 != (undefined4 *)0x0) {
    (**(code **)*DAT_01942fa4)(1);
  }
  DAT_01942fa4 = (undefined4 *)0x0;
  return;
}



// 0072a180  sr::srMultipassCamera::vf2B

void __thiscall
sr::srMultipassCamera::vf2B(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Obj_SetBlendTransition(param_2,param_3);
  return;
}



// 0072a1a0  sr::srMultipassCamera::vf2C

void __thiscall
sr::srMultipassCamera::vf2C(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Obj_InitWithParam(param_2,param_3);
  return;
}



// 0072a1c0  sr::srMultipassCamera::vf2D

void __thiscall
sr::srMultipassCamera::vf2D(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  if (DAT_01279030 != 0) {
    Audio_SetStateIfEnabled(L"life",L"dead");
  }
  Fade_SetDuration(param_2,param_3);
  return;
}



// 0072a200  sr::srMultipassCamera::vf2E

void __thiscall sr::srMultipassCamera::vf2E(undefined4 param_1,undefined4 param_2)

{
  if (DAT_01279030 != 0) {
    Audio_SetStateIfEnabled(L"life",L"alive");
  }
  Node_SetNegatedAndReset(param_2);
  return;
}



// 0072a290  sr::srMultipassCamera::vf29

void __thiscall sr::srMultipassCamera::vf29(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  puVar1 = &local_30;
  if (DAT_0110128c == 2) {
    if (DAT_01942f9c == 0) {
      local_30 = 0x3f800000;
      local_2c = 0x3f800000;
      local_28 = 0x3f800000;
      local_24 = 0x3f800000;
    }
    else {
      local_20 = 0;
      local_1c = 0;
      local_18 = 0;
      local_14 = 0;
      puVar1 = &local_20;
    }
    Table_AllocEntry16(param_2,0x24,puVar1);
  }
  return;
}



// 0072a320  Lock_DestroyAndRelease

/* AI name (med): DeleteCriticalSection then releases owned object */

void Lock_DestroyAndRelease(void)

{
  int in_ECX;
  
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x10));
  Node_UnlinkAndDelete();
  return;
}



// 0072a340  sr::srMultipassCamera::ctor_dtor

void __thiscall sr::srMultipassCamera::ctor_dtor(srMultipassCamera *this)

{
  uint uVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_00e4f7c6;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -10);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  local_4 = 1;
  DeleteCriticalSection((LPCRITICAL_SECTION)(this + 0x488));
  Node_UnlinkAndDelete(uVar1);
  local_4 = local_4 & 0xffffff00;
  Pair_ResetAndRelease();
  local_4 = 0xffffffff;
  Elemental::Camera::ctor_dtor((Camera *)this);
  ExceptionList = local_c;
  return;
}



// 0072a3c0  sr::srMultipassCamera::vf01

void __thiscall
sr::srMultipassCamera::vf01
          (srMultipassCamera *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = Table_FindIndexBinary(param_3,DAT_01942fa4);
  Elemental::Camera::vf01((Camera *)this,param_2,uVar1,param_4);
  return;
}



// 0072a3f0  Elemental::Group::vf02
// (thunk/external - skipped)

// 0072a400  Shader_BindPixelOffsetTexCoords

/* AI name (high): Looks up PixelOffset and TexCoordinates shader params */

void Shader_BindPixelOffsetTexCoords
               (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 *puStack_78;
  undefined1 *puStack_74;
  int *piStack_64;
  int *piStack_5c;
  undefined1 local_58 [8];
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 auStack_34 [48];
  
  puStack_74 = local_58;
  puStack_78 = (undefined1 *)0x72a421;
  (**(code **)(*DAT_0127967c + 0x158))();
  puStack_78 = auStack_34;
  (**(code **)(*piStack_5c + 0x30))(piStack_5c);
  (**(code **)(*piStack_64 + 8))(piStack_64);
  uStack_50 = param_2;
  uStack_4c = param_4;
  uStack_48 = param_3;
  uStack_44 = param_5;
  uVar1 = (**(code **)(*param_1 + 0x28))(param_1,0,"PixelOffset");
  uVar2 = (**(code **)(*param_1 + 0x28))(param_1,0,"TexCoordinates");
  (**(code **)(*param_1 + 0x88))(param_1,uVar1,&puStack_78);
  (**(code **)(*param_1 + 0x88))(param_1,uVar2,&puStack_74);
  FPStateSaver::ctor_dtor();
  (**(code **)(*DAT_0127967c + 0x9c))(5,0,2);
  return;
}



// 0072a540  Ptr_CopyFromNodeOrNull

/* AI guess (low): Ptr_CopyFromNodeField4 - copies pointer from node +4 or nulls it
   AI guess (low): Ptr_CopyFromNodeOrNull - Copies pointer from node field or nulls
   AI name (med): Copies pointer from node field +4 or nulls it */

void Ptr_CopyFromNodeOrNull(int param_1)

{
  undefined4 *in_ECX;
  
  if (param_1 == 0) {
    *in_ECX = 0;
    return;
  }
  *in_ECX = *(undefined4 *)(param_1 + 4);
  return;
}



// 0072a640  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e4f814;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01101474,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"sr::srMultipassCamera");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01279920,0x11,0x18,0,&DAT_00f46e20);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined4 *)(pCVar1 + 0x20) = 0;
  DAT_01942fa4 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0072a740  sr::srMultipassCamera::vf00

srMultipassCamera * __thiscall sr::srMultipassCamera::vf00(srMultipassCamera *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 0072a820  Array0x40_Resize

/* AI name (med): resizes 0x40-byte entry array, initializes each */

void Array0x40_Resize(int param_1,uint param_2)

{
  int iVar1;
  int *in_ECX;
  int iVar2;
  
  if (param_2 != in_ECX[1]) {
    if ((int)param_2 < 1) {
      Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
      *in_ECX = 0;
    }
    else {
      if (*in_ECX != 0) {
        Mem_FreeOrRelease(*in_ECX,DAT_011e86d8);
      }
      in_ECX[1] = param_2;
      iVar1 = std::bad_alloc::ctor_dtor
                        (-(uint)((int)((ulonglong)param_2 * 0x40 >> 0x20) != 0) |
                         (uint)((ulonglong)param_2 * 0x40),&DAT_01279914);
      *in_ECX = iVar1;
    }
  }
  iVar1 = 0;
  if (0 < in_ECX[1]) {
    iVar2 = 0;
    do {
      Struct64_CopyFields(iVar2 + param_1);
      iVar1 = iVar1 + 1;
      iVar2 = iVar2 + 0x40;
    } while (iVar1 < in_ECX[1]);
  }
  return;
}



// 0072ad10  Registry_PruneInvalidList

/* AI name (med): removes invalid-handle entries, counts valid */

int Registry_PruneInvalidList(void)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int in_ECX;
  int local_c;
  
  piVar1 = *(int **)(in_ECX + 4);
  piVar2 = (int *)*piVar1;
  local_c = 0;
  if (piVar2 == piVar1) {
    return 0;
  }
  do {
    if (((&g_HandleTable_check)[(piVar2[2] & 0xffffU) * 2] == piVar2[2]) &&
       ((&g_HandleTable)[(piVar2[2] & 0xffffU) * 2] != 0)) {
      local_c = local_c + 1;
      piVar3 = (int *)*piVar2;
    }
    else {
      piVar3 = (int *)*piVar2;
      if (piVar2 != *(int **)(in_ECX + 4)) {
        *(int **)piVar2[1] = piVar3;
        *(int *)(*piVar2 + 4) = piVar2[1];
        Mem_FreeOrRelease(piVar2,DAT_011e86d8);
        *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + -1;
      }
    }
    piVar2 = piVar3;
  } while (piVar3 != piVar1);
  return local_c;
}



// 0072adc0  List_PopFrontFree

/* AI name (med): unlinks list head and frees node */

void List_PopFrontFree(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *in_ECX;
  
  piVar1 = (int *)in_ECX[1];
  iVar2 = *piVar1;
  iVar3 = *in_ECX;
  if (piVar1 != *(int **)(iVar3 + 4)) {
    *(int *)piVar1[1] = iVar2;
    *(int *)(*piVar1 + 4) = piVar1[1];
    Mem_FreeOrRelease(piVar1,DAT_011e86d8);
    piVar1 = (int *)(iVar3 + 8);
    *piVar1 = *piVar1 + -1;
  }
  in_ECX[1] = iVar2;
  return;
}



// 0072ae00  sr::srMultipassCamera::vf26

void __thiscall sr::srMultipassCamera::vf26(srMultipassCamera *this,int param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  
  Elemental::Camera::vf26((Camera *)this,param_2);
  *(undefined4 *)(param_2 + 0x2ac) = *(undefined4 *)(DAT_01942c1c + 0x38);
  piVar1 = (int *)(param_2 + 0x2b0);
  if (piVar1 != (int *)(DAT_01942c1c + 4)) {
    uVar2 = *(uint *)(DAT_01942c1c + 8);
    if ((int)uVar2 < 1) {
      if (*piVar1 != 0) {
        Mem_FreeOrRelease(*piVar1,DAT_011e86d8);
        *(undefined4 *)(param_2 + 0x2b4) = 0;
        *piVar1 = 0;
      }
    }
    else {
      iVar3 = *(int *)(DAT_01942c1c + 4);
      if (uVar2 != *(uint *)(param_2 + 0x2b4)) {
        if (*piVar1 != 0) {
          Mem_FreeOrRelease(*piVar1,DAT_011e86d8);
        }
        *(uint *)(param_2 + 0x2b4) = uVar2;
        iVar4 = std::bad_alloc::ctor_dtor
                          (-(uint)((int)((ulonglong)uVar2 * 0x40 >> 0x20) != 0) |
                           (uint)((ulonglong)uVar2 * 0x40),&DAT_01279914);
        *piVar1 = iVar4;
      }
      iVar4 = 0;
      if (0 < *(int *)(param_2 + 0x2b4)) {
        iVar7 = 0;
        do {
          Struct64_CopyFields(iVar7 + iVar3);
          iVar4 = iVar4 + 1;
          iVar7 = iVar7 + 0x40;
        } while (iVar4 < *(int *)(param_2 + 0x2b4));
      }
    }
  }
  piVar1 = (int *)(param_2 + 0x2b8);
  if (piVar1 != (int *)(DAT_01942c1c + 0xc)) {
    uVar2 = *(uint *)(DAT_01942c1c + 0x10);
    if ((int)uVar2 < 1) {
      if (*piVar1 != 0) {
        Mem_FreeOrRelease(*piVar1,DAT_011e86d8);
        *(undefined4 *)(param_2 + 700) = 0;
        *piVar1 = 0;
      }
    }
    else {
      iVar3 = *(int *)(DAT_01942c1c + 0xc);
      if (uVar2 != *(uint *)(param_2 + 700)) {
        if (*piVar1 != 0) {
          Mem_FreeOrRelease(*piVar1,DAT_011e86d8);
        }
        *(uint *)(param_2 + 700) = uVar2;
        iVar4 = std::bad_alloc::ctor_dtor
                          (-(uint)((int)((ulonglong)uVar2 * 0x10 >> 0x20) != 0) |
                           (uint)((ulonglong)uVar2 * 0x10),&DAT_01279914);
        *piVar1 = iVar4;
      }
      iVar4 = 0;
      if (0 < *(int *)(param_2 + 700)) {
        puVar6 = (undefined4 *)(iVar3 + 8);
        do {
          puVar5 = (undefined4 *)((int)puVar6 + *piVar1 + (-8 - iVar3));
          iVar4 = iVar4 + 1;
          *puVar5 = puVar6[-2];
          puVar5[1] = puVar6[-1];
          puVar5[2] = *puVar6;
          puVar5[3] = puVar6[1];
          puVar6 = puVar6 + 4;
        } while (iVar4 < *(int *)(param_2 + 700));
        return;
      }
    }
  }
  return;
}



// 0072afe0  Wrap_PruneInvalidNodes

/* AI guess (low): Wrap_ForwardF4b00 - Single forwarding call to helper
   AI name (med): Single call to Table_PruneInvalidNodes */

void Wrap_PruneInvalidNodes(void)

{
  Table_PruneInvalidNodes();
  return;
}



// 0072b020  Wrap_Unk_004f7b00

/* AI name (med): Tiny wrapper around FUN_004f7b00 */

void Wrap_Unk_004f7b00(void)

{
  Table_PruneInvalidNodes();
  return;
}



// 0072b040  List_UnlinkCurrentNode

/* AI name (med): Unlinks current list node and frees it */

void List_UnlinkCurrentNode(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *in_ECX;
  
  piVar1 = (int *)in_ECX[1];
  iVar2 = *piVar1;
  iVar3 = *in_ECX;
  if (piVar1 != *(int **)(iVar3 + 4)) {
    *(int *)piVar1[1] = iVar2;
    *(int *)(*piVar1 + 4) = piVar1[1];
    Mem_FreeOrRelease(piVar1,DAT_011e86d8);
    piVar1 = (int *)(iVar3 + 8);
    *piVar1 = *piVar1 + -1;
  }
  in_ECX[1] = iVar2;
  return;
}



// 0072b080  sr::srMultipassCamera::vf25

void __thiscall sr::srMultipassCamera::vf25(srMultipassCamera *this,int param_2)

{
  uint uVar1;
  int iVar2;
  void *pvVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  undefined1 auStack_1a [14];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4f838;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_1a + -0x12);
  ExceptionList = &local_c;
  Elemental::Camera::vf25((Camera *)this,param_2);
  Obj_CopyStateFromSource(this + 0x450);
  *(srMultipassCamera *)(param_2 + 0x380) = this[0x470];
  *(srMultipassCamera *)(param_2 + 0x381) = this[0x471];
  *(srMultipassCamera *)(param_2 + 0x382) = this[0x472];
  *(srMultipassCamera *)(param_2 + 899) = this[0x473];
  *(srMultipassCamera *)(param_2 + 900) = this[0x474];
  *(srMultipassCamera *)(param_2 + 0x385) = this[0x475];
  *(srMultipassCamera *)(param_2 + 0x386) = this[0x476];
  *(srMultipassCamera *)(param_2 + 0x387) = this[0x477];
  EnterCriticalSection((LPCRITICAL_SECTION)(this + 0x488));
  local_4 = 0;
  iVar2 = Registry_PruneInvalidList(uVar1);
  if (*(int *)(param_2 + 0x38c) < iVar2) {
    *(int *)(param_2 + 0x38c) = iVar2;
  }
  if ((int)*(uint *)(param_2 + 0x394) < iVar2) {
    uVar1 = *(uint *)(param_2 + 0x38c);
    iVar6 = *(int *)(param_2 + 0x388);
    if (uVar1 != *(uint *)(param_2 + 0x394)) {
      if ((int)uVar1 < 1) {
        Mem_FreeOrRelease(*(undefined4 *)(param_2 + 0x390),DAT_011e86d8);
        *(undefined4 *)(param_2 + 0x390) = 0;
      }
      else {
        pvVar3 = (void *)std::bad_alloc::ctor_dtor
                                   (-(uint)((int)((ulonglong)uVar1 * 4 >> 0x20) != 0) |
                                    (uint)((ulonglong)uVar1 * 4),&DAT_011e86e0);
        if (pvVar3 == (void *)0x0) {
          pvVar3 = (void *)0x0;
        }
        else {
          _vector_constructor_iterator_(pvVar3,4,uVar1,(_func_void_ptr_void_ptr *)&LAB_006a5300);
        }
        if (*(int *)(param_2 + 0x390) != 0) {
          iVar7 = *(int *)(param_2 + 0x394);
          if (iVar6 < *(int *)(param_2 + 0x394)) {
            iVar7 = iVar6;
          }
          for (; iVar7 != 0; iVar7 = iVar7 + -1) {
            iVar6 = (iVar7 + -1) * 4;
            *(undefined4 *)(iVar6 + (int)pvVar3) =
                 *(undefined4 *)(*(int *)(param_2 + 0x390) + iVar6);
          }
          Mem_FreeOrRelease(*(undefined4 *)(param_2 + 0x390),DAT_011e86d8);
        }
        *(void **)(param_2 + 0x390) = pvVar3;
      }
      *(uint *)(param_2 + 0x394) = uVar1;
    }
  }
  *(int *)(param_2 + 0x388) = iVar2;
  iVar6 = 0;
  List_RemoveMatchingEntries();
  iVar2 = List_PruneAndGetFirst();
  if (iVar2 != 0) {
    do {
      Table_PruneInvalidNodes();
      puVar4 = (undefined4 *)(*(int *)(param_2 + 0x390) + iVar6);
      iVar6 = iVar6 + 4;
      if (iVar2 == 0) {
        *puVar4 = 0;
      }
      else {
        *puVar4 = *(undefined4 *)(iVar2 + 4);
      }
      iVar2 = List_PruneAndGetFirst();
    } while (iVar2 != 0);
  }
  local_4 = 0xffffffff;
  LeaveCriticalSection((LPCRITICAL_SECTION)(this + 0x488));
  *(undefined4 *)(param_2 + 0x2ac) = *(undefined4 *)(DAT_01942c1c + 0x38);
  piVar8 = (int *)(param_2 + 0x2b0);
  if (piVar8 != (int *)(DAT_01942c1c + 4)) {
    uVar1 = *(uint *)(DAT_01942c1c + 8);
    if ((int)uVar1 < 1) {
      if (*piVar8 != 0) {
        Mem_FreeOrRelease(*piVar8,DAT_011e86d8);
        *(undefined4 *)(param_2 + 0x2b4) = 0;
        *piVar8 = 0;
      }
    }
    else {
      iVar2 = *(int *)(DAT_01942c1c + 4);
      if (uVar1 != *(uint *)(param_2 + 0x2b4)) {
        if (*piVar8 != 0) {
          Mem_FreeOrRelease(*piVar8,DAT_011e86d8);
        }
        *(uint *)(param_2 + 0x2b4) = uVar1;
        iVar6 = std::bad_alloc::ctor_dtor
                          (-(uint)((int)((ulonglong)uVar1 * 0x40 >> 0x20) != 0) |
                           (uint)((ulonglong)uVar1 * 0x40),&DAT_01279914);
        *piVar8 = iVar6;
      }
      iVar6 = 0;
      if (0 < *(int *)(param_2 + 0x2b4)) {
        iVar7 = 0;
        do {
          Struct64_CopyFields(iVar7 + iVar2);
          iVar6 = iVar6 + 1;
          iVar7 = iVar7 + 0x40;
        } while (iVar6 < *(int *)(param_2 + 0x2b4));
      }
    }
  }
  piVar8 = (int *)(param_2 + 0x2b8);
  if (piVar8 != (int *)(DAT_01942c1c + 0xc)) {
    uVar1 = *(uint *)(DAT_01942c1c + 0x10);
    if ((int)uVar1 < 1) {
      if (*piVar8 != 0) {
        Mem_FreeOrRelease(*piVar8,DAT_011e86d8);
        *(undefined4 *)(param_2 + 700) = 0;
        *piVar8 = 0;
      }
    }
    else {
      iVar2 = *(int *)(DAT_01942c1c + 0xc);
      if (uVar1 != *(uint *)(param_2 + 700)) {
        if (*piVar8 != 0) {
          Mem_FreeOrRelease(*piVar8,DAT_011e86d8);
        }
        *(uint *)(param_2 + 700) = uVar1;
        iVar6 = std::bad_alloc::ctor_dtor
                          (-(uint)((int)((ulonglong)uVar1 * 0x10 >> 0x20) != 0) |
                           (uint)((ulonglong)uVar1 * 0x10),&DAT_01279914);
        *piVar8 = iVar6;
      }
      iVar6 = 0;
      if (0 < *(int *)(param_2 + 700)) {
        puVar4 = (undefined4 *)(iVar2 + 8);
        do {
          puVar5 = (undefined4 *)((int)puVar4 + *piVar8 + (-8 - iVar2));
          iVar6 = iVar6 + 1;
          *puVar5 = puVar4[-2];
          puVar5[1] = puVar4[-1];
          puVar5[2] = *puVar4;
          puVar5[3] = puVar4[1];
          puVar4 = puVar4 + 4;
        } while (iVar6 < *(int *)(param_2 + 700));
      }
    }
  }
  ExceptionList = local_c;
  return;
}



// 0072b450  List_FlushExpiredEntries

/* AI name (med): walks critical-section list, releases entries past threshold */

void List_FlushExpiredEntries(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  float fVar4;
  undefined1 auStack_2a [14];
  int *local_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00e4f868;
  local_14 = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_2a + -0xe);
  ExceptionList = &local_14;
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x488));
  local_c = 0;
  local_1c = (int *)0x0;
  List_RemoveMatchingEntries(uVar2);
  iVar3 = List_PruneAndGetFirst();
  piVar1 = local_1c;
  while (iVar3 != 0) {
    fVar4 = *(float *)(iVar3 + 0x74);
    if (fVar4 <= 0.0001) {
      fVar4 = 1.0;
    }
    if (1.0 <= *(float *)(iVar3 + 0x78) / fVar4) {
      local_1c = (int *)*piVar1;
      if (piVar1 != *(int **)(in_ECX + 0x47c)) {
        *(int **)piVar1[1] = local_1c;
        *(int *)(*piVar1 + 4) = piVar1[1];
        Mem_FreeOrRelease(piVar1,DAT_011e86d8);
        *(int *)(in_ECX + 0x480) = *(int *)(in_ECX + 0x480) + -1;
      }
    }
    else {
      Table_PruneInvalidNodes();
      local_1c = piVar1;
    }
    iVar3 = List_PruneAndGetFirst();
    piVar1 = local_1c;
  }
  Anim_AdvanceTimer(param_2);
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x488));
  ExceptionList = local_14;
  return;
}



// 0072b580  Timer_IterateLockedUpdate

/* AI guess (low): Timer_IterateAndUpdate - Iterates locked list applying scaled update
   AI name (med): Walks locked list applying scaled animation update */

void Timer_IterateLockedUpdate(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  float fVar3;
  undefined1 auStack_32 [30];
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00e4f898;
  local_14 = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_32 + -0xe);
  ExceptionList = &local_14;
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x488));
  local_c = 0;
  List_RemoveMatchingEntries(uVar1);
  iVar2 = List_PruneAndGetFirst();
  while (iVar2 != 0) {
    Table_PruneInvalidNodes();
    uVar1 = *(uint *)(iVar2 + 0xe4) & 0xffff;
    if (((&g_HandleTable_check)[uVar1 * 2] == *(int *)(iVar2 + 0xe4)) &&
       ((&g_HandleTable)[uVar1 * 2] != 0)) {
      fVar3 = *(float *)(iVar2 + 0x74);
      if (fVar3 <= 0.0001) {
        fVar3 = 1.0;
      }
      Anim_BlendPoseFrames(param_1,*(float *)(iVar2 + 0x78) / fVar3);
    }
    iVar2 = List_PruneAndGetFirst();
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x488));
  ExceptionList = local_14;
  return;
}



// 0072b6c0  sr::srMultipassCamera::vf30

void __thiscall sr::srMultipassCamera::vf30(srMultipassCamera *this,undefined4 param_2)

{
  EnterCriticalSection((LPCRITICAL_SECTION)(this + 0x488));
  HandleList_RemoveMatching(param_2);
  LeaveCriticalSection((LPCRITICAL_SECTION)(this + 0x488));
  return;
}



// 0072b6f0  List_PushBackCopy_0072b6f0

/* AI name (med): allocates node after head and links it */

void List_PushBackCopy_0072b6f0(int param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  if (param_1 == 0) {
    param_1 = 0;
  }
  else {
    param_1 = *(undefined4 *)(param_1 + 4);
  }
  iVar1 = *(int *)(in_ECX + 4);
  iVar2 = std::bad_alloc::ctor_dtor(iVar1,*(undefined4 *)(iVar1 + 4),&param_1);
  std::length_error::ctor_dtor(1);
  *(int *)(iVar1 + 4) = iVar2;
  **(int **)(iVar2 + 4) = iVar2;
  return;
}



// 0072b740  sr::srMultipassCamera::vf27

void __thiscall sr::srMultipassCamera::vf27(srMultipassCamera *this,undefined4 param_2)

{
  *(undefined4 *)(this + 0x448) = 0;
  List_FlushExpiredEntries(param_2,(float)*(double *)(DAT_0126deec + 0x40));
  Elemental::Camera::vf27((Camera *)this,param_2);
  return;
}



// 0072b780  sr::srMultipassCamera::vf2A

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall sr::srMultipassCamera::vf2A(srMultipassCamera *this,int param_2)

{
  srMultipassCamera sVar1;
  undefined4 *puVar2;
  int iVar3;
  
  Wrap_CopySubobjects(param_2);
  Timer_IterateLockedUpdate(param_2);
  sVar1 = this[0x470];
  if ((sVar1 == (srMultipassCamera)0x0) || (this[0x471] == (srMultipassCamera)0x0)) {
    if ((_DAT_01279b60 & 1) == 0) {
      _DAT_01279b60 = _DAT_01279b60 | 1;
      DAT_01279b54 = 0x3f800000;
      DAT_01279b58 = 0x3f800000;
      DAT_01279b5c = 0x3f800000;
    }
    *(undefined4 *)(param_2 + 4) = DAT_01279b54;
    *(undefined4 *)(param_2 + 8) = DAT_01279b58;
    *(undefined4 *)(param_2 + 0xc) = DAT_01279b5c;
    puVar2 = (undefined4 *)(param_2 + 0x18);
    iVar3 = 3;
    do {
      if ((DAT_01277a04 & 1) == 0) {
        DAT_01277a04 = DAT_01277a04 | 1;
        DAT_012779f8 = 0;
        DAT_012779fc = 0;
        DAT_01277a00 = 0;
      }
      puVar2[-2] = DAT_012779f8;
      puVar2[-1] = DAT_012779fc;
      *puVar2 = DAT_01277a00;
      if ((_DAT_01279b60 & 1) == 0) {
        _DAT_01279b60 = _DAT_01279b60 | 1;
        DAT_01279b54 = 0x3f800000;
        DAT_01279b58 = 0x3f800000;
        DAT_01279b5c = 0x3f800000;
      }
      puVar2[7] = DAT_01279b54;
      puVar2[8] = DAT_01279b58;
      puVar2[9] = DAT_01279b5c;
      if ((DAT_01277a04 & 1) == 0) {
        DAT_01277a04 = DAT_01277a04 | 1;
        DAT_012779f8 = 0;
        DAT_012779fc = 0;
        DAT_01277a00 = 0;
      }
      puVar2[0x10] = DAT_012779f8;
      puVar2[0x11] = DAT_012779fc;
      puVar2[0x12] = DAT_01277a00;
      puVar2 = puVar2 + 3;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  if ((sVar1 == (srMultipassCamera)0x0) || (this[0x472] == (srMultipassCamera)0x0)) {
    if ((_DAT_01279b60 & 1) == 0) {
      _DAT_01279b60 = _DAT_01279b60 | 1;
      DAT_01279b54 = 0x3f800000;
      DAT_01279b58 = 0x3f800000;
      DAT_01279b5c = 0x3f800000;
    }
    *(undefined4 *)(param_2 + 0xa8) = DAT_01279b54;
    *(undefined4 *)(param_2 + 0xac) = DAT_01279b58;
    *(undefined4 *)(param_2 + 0xb0) = DAT_01279b5c;
    if ((DAT_01277a04 & 1) == 0) {
      DAT_01277a04 = DAT_01277a04 | 1;
      DAT_012779f8 = 0;
      DAT_012779fc = 0;
      DAT_01277a00 = 0;
    }
    *(undefined4 *)(param_2 + 0xb4) = DAT_012779f8;
    *(undefined4 *)(param_2 + 0xb8) = DAT_012779fc;
    *(undefined4 *)(param_2 + 0xbc) = DAT_01277a00;
    if ((DAT_01277a04 & 1) == 0) {
      DAT_01277a04 = DAT_01277a04 | 1;
      DAT_012779f8 = 0;
      DAT_012779fc = 0;
      DAT_01277a00 = 0;
    }
    *(undefined4 *)(param_2 + 0xc0) = DAT_012779f8;
    *(undefined4 *)(param_2 + 0xc4) = DAT_012779fc;
    *(undefined4 *)(param_2 + 200) = DAT_01277a00;
    if ((_DAT_01279b60 & 1) == 0) {
      _DAT_01279b60 = _DAT_01279b60 | 1;
      DAT_01279b54 = 0x3f800000;
      DAT_01279b58 = 0x3f800000;
      DAT_01279b5c = 0x3f800000;
    }
    *(undefined4 *)(param_2 + 0xcc) = DAT_01279b54;
    *(undefined4 *)(param_2 + 0xd0) = DAT_01279b58;
    *(undefined4 *)(param_2 + 0xd4) = DAT_01279b5c;
  }
  if ((sVar1 == (srMultipassCamera)0x0) || (this[0x473] == (srMultipassCamera)0x0)) {
    *(undefined4 *)(param_2 + 0xd8) = 0x447a0000;
    *(undefined4 *)(param_2 + 0xdc) = 0x447a0000;
    *(undefined4 *)(param_2 + 0xf0) = 0;
    *(undefined4 *)(param_2 + 0xf4) = 0;
    *(undefined4 *)(param_2 + 0xf8) = 0;
    *(undefined4 *)(param_2 + 0xfc) = 0;
    *(undefined4 *)(param_2 + 0xe0) = 0x447a0000;
    *(undefined4 *)(param_2 + 0xe4) = 0x447a0000;
    *(undefined4 *)(param_2 + 0x100) = 0;
    *(undefined4 *)(param_2 + 0x104) = 0;
    *(undefined4 *)(param_2 + 0x108) = 0;
    *(undefined4 *)(param_2 + 0x10c) = 0;
  }
  if ((sVar1 == (srMultipassCamera)0x0) || (this[0x474] == (srMultipassCamera)0x0)) {
    *(undefined4 *)(param_2 + 0xa0) = 0;
    *(undefined4 *)(param_2 + 0xa4) = 0;
  }
  if ((sVar1 == (srMultipassCamera)0x0) || (this[0x475] == (srMultipassCamera)0x0)) {
    if ((DAT_01277a04 & 1) == 0) {
      DAT_01277a04 = DAT_01277a04 | 1;
      DAT_012779f8 = 0;
      DAT_012779fc = 0;
      DAT_01277a00 = 0;
    }
    *(undefined4 *)(param_2 + 0x128) = DAT_012779f8;
    *(undefined4 *)(param_2 + 300) = DAT_012779fc;
    *(undefined4 *)(param_2 + 0x130) = DAT_01277a00;
  }
  if ((sVar1 == (srMultipassCamera)0x0) || (this[0x476] == (srMultipassCamera)0x0)) {
    *(undefined4 *)(param_2 + 0x110) = 0x42480000;
    *(undefined4 *)(param_2 + 0x114) = 0x42c80000;
    *(undefined4 *)(param_2 + 0x120) = 0;
    *(undefined4 *)(param_2 + 0x118) = 0x42480000;
    *(undefined4 *)(param_2 + 0x11c) = 0x42c80000;
    *(undefined4 *)(param_2 + 0x124) = 0;
  }
  if (this[0x477] != (srMultipassCamera)0x0) {
    *(undefined4 *)(param_2 + 0x34) = 0x3eaaaaab;
    *(undefined4 *)(param_2 + 0x40) = 0x3eaaaaab;
    *(undefined4 *)(param_2 + 0x38) = 0x3eaaaaab;
    *(undefined4 *)(param_2 + 0x3c) = 0x3eaaaaab;
    *(undefined4 *)(param_2 + 0x44) = 0x3eaaaaab;
    *(undefined4 *)(param_2 + 0x48) = 0x3eaaaaab;
    *(undefined4 *)(param_2 + 0x4c) = 0x3eaaaaab;
    *(undefined4 *)(param_2 + 0x50) = 0x3eaaaaab;
    *(undefined4 *)(param_2 + 0x54) = 0x3eaaaaab;
  }
  return;
}



// 0072bca0  sr::srMultipassCamera::vf2F

void __thiscall sr::srMultipassCamera::vf2F(srMultipassCamera *this,undefined4 param_2)

{
  char cVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4f8c8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  EnterCriticalSection((LPCRITICAL_SECTION)(this + 0x488));
  local_4 = 0;
  cVar1 = Handles_PruneStale(param_2);
  if (cVar1 == '\0') {
    List_PushBackCopy_0072b6f0(param_2);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(this + 0x488));
  ExceptionList = local_c;
  return;
}



// 0072bd20  Class_InitCriticalSection

/* AI name (high): InitializeCriticalSection on member */

void Class_InitCriticalSection(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0xffffffff;
  InitializeCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x10));
  return;
}



// 0072bd50  sr::srMultipassCamera::ctor_dtor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

srMultipassCamera * __thiscall
sr::srMultipassCamera::ctor_dtor(srMultipassCamera *this,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  ParamErrorBase *pPVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined1 auStack_12 [6];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4f914;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_12 + -0x12);
  ExceptionList = &local_c;
  Elemental::Camera::ctor_dtor((Camera *)this,param_2);
  local_4 = 0;
  *(undefined ***)this = vftable;
  Tonemap_Init(uVar1);
  local_4._0_1_ = 1;
  uVar2 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(this + 0x47c) = uVar2;
  *(undefined4 *)(this + 0x480) = 0;
  *(undefined4 *)(this + 0x484) = 0xffffffff;
  InitializeCriticalSection((LPCRITICAL_SECTION)(this + 0x488));
  this[0x470] = (srMultipassCamera)0x1;
  this[0x471] = (srMultipassCamera)0x1;
  this[0x472] = (srMultipassCamera)0x1;
  this[0x473] = (srMultipassCamera)0x1;
  this[0x474] = (srMultipassCamera)0x1;
  this[0x475] = (srMultipassCamera)0x1;
  this[0x476] = (srMultipassCamera)0x1;
  this[0x477] = (srMultipassCamera)0x0;
  local_4 = CONCAT31(local_4._1_3_,2);
  if (*(int *)(this + 0x168) == 3) goto LAB_0072bee8;
  iVar3 = std::bad_alloc::ctor_dtor(0x120,&DAT_011e86e0);
  if (*(int *)(this + 0x164) != 0) {
    iVar5 = *(int *)(this + 0x168);
    if (iVar5 < 4) {
      if (iVar5 != 0) goto LAB_0072be5a;
    }
    else {
      iVar5 = 3;
LAB_0072be5a:
      puVar7 = (undefined4 *)(iVar5 * 0x60 + 0x44 + iVar3);
      while( true ) {
        puVar8 = puVar7 + -0x18;
        iVar6 = *(int *)(this + 0x164) + (-0x44 - iVar3) + (int)puVar8;
        iVar5 = iVar5 + -1;
        Struct64_CopyFields(iVar6);
        puVar7[-0x19] = *(undefined4 *)(iVar6 + 0x40);
        *puVar8 = *(undefined4 *)(iVar6 + 0x44);
        puVar7[-0x17] = *(undefined4 *)(iVar6 + 0x48);
        puVar7[-0x16] = *(undefined4 *)(iVar6 + 0x4c);
        puVar7[-0x15] = *(undefined4 *)(iVar6 + 0x50);
        puVar7[-0x14] = *(undefined4 *)(iVar6 + 0x54);
        puVar7[-0x13] = *(undefined4 *)(iVar6 + 0x58);
        puVar7[-0x12] = *(undefined4 *)(iVar6 + 0x5c);
        if (iVar5 == 0) break;
        puVar7 = puVar8;
      }
    }
    Mem_FreeOrRelease(*(undefined4 *)(this + 0x164),DAT_011e86d8);
  }
  *(int *)(this + 0x164) = iVar3;
  *(undefined4 *)(this + 0x168) = 3;
LAB_0072bee8:
  iVar3 = 0;
  do {
    memset((void *)(*(int *)(this + 0x164) + iVar3),0,0x60);
    if ((_DAT_012799a0 & 1) == 0) {
      _DAT_012799a0 = _DAT_012799a0 | 1;
      _DAT_01279960 = 0x3f800000;
      _DAT_01279964 = 0;
      _DAT_01279968 = 0;
      _DAT_0127996c = 0;
      _DAT_01279970 = 0;
      _DAT_01279974 = 0x3f800000;
      _DAT_01279978 = 0;
      _DAT_0127997c = 0;
      _DAT_01279980 = 0;
      _DAT_01279984 = 0;
      _DAT_01279988 = 0x3f800000;
      _DAT_0127998c = 0;
      _DAT_01279990 = 0;
      _DAT_01279994 = 0;
      _DAT_01279998 = 0;
      _DAT_0127999c = 0x3f800000;
    }
    Struct64_CopyFields(&DAT_01279960);
    iVar3 = iVar3 + 0x60;
  } while (iVar3 < 0x120);
  pPVar4 = (ParamErrorBase *)Connect_EnsureInitAndGet();
  iVar3 = Connect::ParamErrorBase::ctor_dtor(pPVar4);
  if (iVar3 != 0) {
    Obj_SetBlendTransition(iVar3,0);
  }
  ExceptionList = local_c;
  return this;
}



// 0072c000  Factory_CreateMultipassCamera

/* AI name (high): Allocates 0x4b0 bytes, constructs srMultipassCamera */

undefined4 Factory_CreateMultipassCamera(undefined4 param_1)

{
  srMultipassCamera *psVar1;
  undefined4 uVar2;
  
  psVar1 = (srMultipassCamera *)std::bad_alloc::ctor_dtor(0x4b0,param_1);
  if (psVar1 == (srMultipassCamera *)0x0) {
    return 0;
  }
  uVar2 = sr::srMultipassCamera::ctor_dtor(psVar1,DAT_01942fa4);
  return uVar2;
}



// 0072c060  FUN_0072c060

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Unk_Leaf_0072c060 - Large leaf, no callees or strings
   AI guess (low): Unk_ClearGlobalBlock0072c060 - Large leaf zeroing global fields, no callees
   AI guess (low): Global_ClearBlockFields - Zeroes many global fields; no callees */

void FUN_0072c060(void)

{
  _DAT_01278490 = 0;
  _DAT_01278090 = 0;
  _DAT_01277c90 = 0;
  _DAT_01278494 = 0;
  _DAT_01278094 = 0;
  _DAT_01277c94 = 0;
  _DAT_01278498 = 0;
  _DAT_01278098 = 0;
  _DAT_01277c98 = 0;
  _DAT_0127849c = 0;
  _DAT_0127809c = 0;
  _DAT_01277c9c = 0;
  _DAT_012784b0 = 0;
  _DAT_012780b0 = 0;
  _DAT_01277cb0 = 0;
  _DAT_012784b4 = 0;
  _DAT_012780b4 = 0;
  _DAT_01277cb4 = 0;
  _DAT_012784b8 = 0;
  _DAT_012780b8 = 0;
  _DAT_01277cb8 = 0;
  _DAT_012784bc = 0;
  _DAT_012780bc = 0;
  _DAT_01277cbc = 0;
  _DAT_012784c4 = 0;
  _DAT_012780c4 = 0;
  _DAT_01277cc4 = 0;
  _DAT_012784d8 = 0;
  _DAT_012780d8 = 0;
  _DAT_01277cd8 = 0;
  _DAT_012784dc = 0;
  _DAT_012780dc = 0;
  _DAT_01277cdc = 0;
  _DAT_012784c0 = 0;
  _DAT_012780c0 = 0;
  _DAT_01277cc0 = 0;
  _DAT_012784c8 = 0;
  _DAT_012780c8 = 0;
  _DAT_01277cc8 = 0;
  _DAT_012784cc = 0;
  _DAT_012780cc = 0;
  _DAT_01277ccc = 0;
  _DAT_012784d0 = 0;
  _DAT_012780d0 = 0;
  _DAT_01277cd0 = 0;
  _DAT_012784d4 = 0;
  _DAT_012780d4 = 0;
  _DAT_01277cd4 = 0;
  _DAT_01278500 = 0;
  _DAT_01278100 = 0;
  _DAT_01277d00 = 0;
  _DAT_01278504 = 0;
  _DAT_01278104 = 0;
  _DAT_01277d04 = 0;
  _DAT_01278508 = 0;
  _DAT_01278108 = 0;
  _DAT_01277d08 = 0;
  _DAT_0127850c = 0;
  _DAT_0127810c = 0;
  _DAT_01277d0c = 0;
  _DAT_01278514 = 0;
  _DAT_01278114 = 0;
  _DAT_01277d14 = 0;
  _DAT_01278518 = 0;
  _DAT_01278118 = 0;
  _DAT_01277d18 = 0;
  _DAT_0127851c = 0;
  _DAT_0127811c = 0;
  _DAT_01277d1c = 0;
  _DAT_01278520 = 0;
  _DAT_01278120 = 0;
  _DAT_01277d20 = 0;
  _DAT_01278524 = 0;
  _DAT_01278124 = 0;
  _DAT_01277d24 = 0;
  _DAT_01278528 = 0;
  _DAT_01278128 = 0;
  _DAT_01277d28 = 0;
  return;
}



// 0072c220  Globals_ResetBlock

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI name (med): zeroes a block of global dwords */

void Globals_ResetBlock(void)

{
  _DAT_01942fa8 = 0;
  _DAT_01942fb0 = 0;
  _DAT_01942fb8 = 0;
  _DAT_01942fc0 = 0;
  _DAT_01942fc8 = 0;
  _DAT_01942fd0 = 0;
  _DAT_01942fd8 = 0;
  _DAT_01942fe0 = 0;
  _DAT_01942fe8 = 0;
  _DAT_01942ff0 = 0;
  _DAT_01942ff8 = 0;
  _DAT_01943000 = 0;
  _DAT_0194301c = 0;
  _DAT_01943020 = 0;
  _DAT_01943024 = 0;
  _DAT_01943028 = 0;
  _DAT_0194302c = 0;
  _DAT_01943030 = 0;
  _DAT_01943034 = 0;
  _DAT_01943038 = 0;
  _DAT_0194303c = 0;
  _DAT_01943040 = 0;
  _DAT_01943044 = 0;
  _DAT_01943048 = 0;
  _DAT_0194304c = 0;
  _DAT_01943050 = 0;
  _DAT_01943054 = 0;
  _DAT_01943058 = 0;
  _DAT_0194305c = 0;
  return;
}



// 0072c350  Vec_AccumulateSixBlocks

/* AI guess (low): Vec_AccumulateSix - adds offsets across six-entry blocks
   AI name (med): Adds offsets across six-entry blocks */

void Vec_AccumulateSixBlocks(int param_1)

{
  int in_ECX;
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = (int *)(param_1 + 0xc);
  piVar1 = (int *)(in_ECX + 4);
  iVar2 = 5;
  do {
    piVar1[-1] = piVar1[-1] + piVar3[-3];
    *piVar1 = *piVar1 + *(int *)((param_1 - in_ECX) + (int)piVar1);
    piVar1[1] = piVar1[1] + piVar3[-1];
    piVar1[2] = piVar1[2] + *piVar3;
    piVar1[3] = piVar1[3] + piVar3[1];
    piVar1[4] = piVar1[4] + piVar3[2];
    piVar1 = piVar1 + 6;
    piVar3 = piVar3 + 6;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}



// 0072c460  Table_ResetAllFlags

/* AI name (med): Clears memory, resets table flags and helper calls */

void Table_ResetAllFlags(void)

{
  w_memset(0);
  Global_FillBytePair(0);
  List_SetFlagAll(0);
  *(undefined1 *)(DAT_01942c80 + 4) = 1;
  *(undefined1 *)(DAT_01279208 + 4) = 1;
  *(undefined1 *)(DAT_01279204 + 4) = 1;
  *(undefined1 *)(DAT_01942c98 + 4) = 1;
  Table_SetByteAt(1,1);
  Table_SetByteAt(0,1);
  return;
}



// 0072c4c0  Stub_Empty2

/* AI name (high): empty function body */

void Stub_Empty2(void)

{
  return;
}



// 0072c4d0  Audio_RenderFrame

/* AI name (med): Audio render step via AK SoundEngine */

void Audio_RenderFrame(void)

{
  char cVar1;
  int iVar2;
  byte bVar3;
  undefined1 auStack_1a [6];
  undefined4 uStack_14;
  uint uStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e4f938;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStack_1a + -10));
  uStack_4 = 0;
  cVar1 = Obj_GetFlagAF8();
  if (cVar1 != '\0') {
    uStack_14 = *(undefined4 *)(DAT_01279fd8 + 0x2d0);
    iVar2 = Cache_GetOrCreateEntry(&uStack_14);
    if ((*(uint *)(iVar2 + 0xc4) & 4) == 0) {
      uStack_10 = *(uint *)(iVar2 + 0xc4);
    }
    Rand_NextWord();
    if ((*(uint *)(iVar2 + 0xc4) & 4) == 0) {
      if ((*(uint *)(iVar2 + 0xc4) & 2) == 0) {
        bVar3 = 8;
      }
      else {
        bVar3 = 0xc;
      }
    }
    else {
      bVar3 = 0x10;
    }
    if (((DAT_019401c8 == 7) && (iVar2 = Obj_GetNestedDword200(), (int)(uint)bVar3 < iVar2)) &&
       ((bVar3 != 8 || (bVar3 = 0xc, 0xc < iVar2)))) {
      bVar3 = 0x10;
    }
    Wrap_AuthorizeNewConnection(bVar3);
  }
  uStack_4 = 0xffffffff;
  Network_CheckLockHoldTime();
  ExceptionList = local_c;
  return;
}



// 0072c610  Obj_ReleaseAuxMembers

/* AI name (med): releases aux object then clears pointer */

void Obj_ReleaseAuxMembers(int param_1)

{
  int iVar1;
  
  if ((DAT_01279074 != 0) && (*(int *)(DAT_01279074 + 0x19c) != 0)) {
    Class_ForEachListNode(param_1 + 0x98);
  }
  iVar1 = *(int *)(param_1 + 0xbb4);
  if (iVar1 != 0) {
    Obj_DestroyAndFreeMember8();
    Mem_FreeOrRelease(iVar1,DAT_011e86d8);
  }
  *(undefined4 *)(param_1 + 0xbb4) = 0;
  return;
}



// 0072c670  AK::SoundEngine::RenderAudio_dup

void AK::SoundEngine::RenderAudio_dup(void)

{
  Cfg_ComputeLimitAndApply();
  return;
}



// 0072c6e0  Network_Shutdown

/* AI name (high): logs shutting down network and clears state */

void Network_Shutdown(void)

{
  if ((char)DAT_01278c34[1] != '\0') {
    (**(code **)(*DAT_01278c34 + 0x14))("shutting down network");
  }
  DAT_01943008 = 0;
  DAT_0194300c = 0;
  return;
}



// 0072c710  Msg_RegisterNetworkMessageIds

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI name (high): registers e_*MessageID strings and handlers */

void Msg_RegisterNetworkMessageIds(void)

{
  _DAT_012784b0 = Adept::PlayerIdentifier::ctor_dtor;
  _DAT_012780b0 = "e_ClientGiftPlayerID";
  _DAT_01277cb0 = 6;
  _DAT_012784b4 = Adept::PlayerIdentifier::ctor_dtor;
  _DAT_012780b4 = "e_ClientAdjustBindingID";
  _DAT_01277cb4 = 6;
  _DAT_012784b8 = Adept::PlayerIdentifier::ctor_dtor;
  _DAT_012780b8 = "e_NotifyAdjustBindingID";
  _DAT_01277cb8 = 6;
  _DAT_012784bc = Adept::PlayerIdentifier::ctor_dtor;
  _DAT_012780bc = "e_ClientAdjustInventoryID";
  _DAT_01277cbc = 6;
  _DAT_012784c4 = Adept::PlayerIdentifier::ctor_dtor;
  _DAT_012780c4 = "e_ClientAdjustInventoryCompletedID";
  _DAT_01277cc4 = 6;
  _DAT_012784d8 = Biped_AdjustInventoryWeapon;
  _DAT_012780d8 = "e_AdjustBipedWeaponInventoryWeaponID";
  _DAT_01277cd8 = 6;
  _DAT_012784dc = Net_SerializeState_RW;
  _DAT_012780dc = "e_BipedThrowProjectileID";
  _DAT_01277cdc = 6;
  _DAT_012784c0 = Adept::PlayerIdentifier::ctor_dtor;
  _DAT_012780c0 = "e_ClientAdjustInventoryPurchaseWeaponID";
  _DAT_01277cc0 = 6;
  _DAT_012784c8 = Adept::PlayerIdentifier::ctor_dtor;
  _DAT_012780c8 = "e_ClientAdjustInventoryPurchaseAmmoID";
  _DAT_01277cc8 = 6;
  _DAT_012784cc = Adept::PlayerIdentifier::ctor_dtor;
  _DAT_012780cc = "e_AddAmmoClipID";
  _DAT_01277ccc = 6;
  _DAT_012784d0 = Weapon_QueueAmmoChangeEvents;
  _DAT_012780d0 = "e_BipedInventorySuckAmmoID";
  _DAT_01277cd0 = 6;
  _DAT_012784d4 = Serialize_ReadTechniqueState;
  _DAT_012780d4 = "e_RequestBoundEntityID";
  _DAT_01277cd4 = 6;
  _DAT_01278500 = std::bad_alloc::ctor_dtor;
  _DAT_01278100 = "e_EffectOrderMessageID";
  _DAT_01277d00 = 6;
  _DAT_01278504 = &LAB_0071db20;
  _DAT_01278104 = "e_ClientObserveChangeID";
  _DAT_01277d04 = 6;
  _DAT_01278508 = &DAT_00938e60;
  _DAT_01278108 = "e_requestStateOfTheWorldChangeMessageID";
  _DAT_01277d08 = 6;
  _DAT_0127850c = State_ApplyChangeLogged;
  _DAT_0127810c = "e_stateOfTheWorldChangeMessageID";
  _DAT_01277d0c = 6;
  _DAT_01278514 = Adept::PlayerIdentifier::ctor_dtor;
  _DAT_01278114 = "e_PlayerKilledPlayerMessageID";
  _DAT_01277d14 = 6;
  _DAT_01278518 = Net_BuildAndSendMessage39;
  _DAT_01278118 = "e_RequestFallingDamageMessageID";
  _DAT_01277d18 = 6;
  _DAT_0127851c = Serialize_ReadOrWriteHeaderPair;
  _DAT_0127811c = "e_FallingDamageMessageID";
  _DAT_01277d1c = 6;
  _DAT_01278520 = Netlib::DyconetConnectionIndex::ctor_dtor;
  _DAT_01278120 = "e_NewWorldUpdateVersionMessageID";
  _DAT_01277d20 = 6;
  _DAT_01278524 = &DAT_0071dae0;
  _DAT_01278124 = "e_WorldUpdateFailureMessageID";
  _DAT_01277d24 = 6;
  _DAT_01278528 = &DAT_0071daf0;
  _DAT_01278128 = "e_WorldUpdateFullDebugMessageID";
  _DAT_01277d28 = 6;
  _DAT_01278510 = Net_CheckSessionFeature;
  _DAT_01278110 = "e_RequestResurrectionMessageID";
  _DAT_01277d10 = 6;
  Table_ResetAllFlags();
  return;
}



// 0072c960  AK::SoundEngine::CancelBankCallbackCookie_dup

void AK::SoundEngine::CancelBankCallbackCookie_dup(undefined4 param_1)

{
  Audio_RenderFrame(param_1);
  return;
}



// 0072c980  Net_ClearGameClientField

/* AI guess (low): Obj_ClearFieldIfEnabled - Calls check helper, clears field 0xb0c on subobject
   AI name (med): Checks helper, clears field 0xb0c on client */

void Net_ClearGameClientField(int param_1)

{
  char cVar1;
  int iVar2;
  
  cVar1 = Thunk_Call0065a640(param_1 + 0x48);
  if (cVar1 != '\0') {
    iVar2 = Net_CastToGameClient(param_1 + 0x48);
    *(undefined4 *)(iVar2 + 0xb0c) = 0;
  }
  return;
}



// 0072c9b0  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(int param_1)

{
  int iVar1;
  DyconetConnectionIndex *pDVar2;
  undefined4 uVar3;
  int in_ECX;
  undefined **local_c [3];
  
  iVar1 = *(int *)(param_1 + 0xbb4);
  if (iVar1 != 0) {
    Obj_DestroyAndFreeMember8();
    Mem_FreeOrRelease(iVar1,DAT_011e86d8);
  }
  pDVar2 = (DyconetConnectionIndex *)Mem_AllocWithTlsHeap(0x70,DAT_01942e4c);
  if (pDVar2 == (DyconetConnectionIndex *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_011014a0,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  uVar3 = Netlib::DyconetConnectionIndex::ctor_dtor(pDVar2,param_1 + 0x98);
  *(undefined4 *)(param_1 + 0xbb4) = uVar3;
  if ((DAT_01279074 != 0) && (*(int *)(DAT_01279074 + 0x19c) != 0)) {
    Class_ForEachListNode(param_1 + 0x98);
  }
  *(undefined1 *)(in_ECX + 0x1c6) = 1;
  return;
}



// 0072ca60  AK::SoundEngine::CancelBankCallbackCookie_dup

void AK::SoundEngine::CancelBankCallbackCookie_dup(undefined4 param_1)

{
  Obj_ReleaseAuxMembers(param_1);
  return;
}



// 0072ca80  Class_LogPlayerDropped

/* AI name (high): srm:playerdropped log and format string */

void Class_LogPlayerDropped(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4f96e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar1 = *(uint *)(param_1 + 0x1d4);
  iVar3 = 3;
  if (*(int *)(param_1 + 0x18c) != -0x80000000) {
    iVar3 = *(int *)(param_1 + 0x18c);
  }
  piVar4 = DAT_01943070;
  if (DAT_01943070 == (int *)0x0) {
    CritSect_EnterAddRef(DAT_01106d90 ^ (int)register0x00000010 - 0x1cU);
    if (DAT_01943070 == (int *)0x0) {
      if ((DAT_0194306c & 1) == 0) {
        DAT_0194306c = DAT_0194306c | 1;
        local_4 = 0;
        LockFreeList_Push(1,"srm:playerdropped");
        local_4 = 0xffffffff;
      }
      DAT_01943070 = &DAT_01943060;
    }
    piVar4 = DAT_01943070;
    CritSection_ReleaseRef();
  }
  iVar2 = *piVar4;
  if ((((*(char *)(iVar2 + 9) != '\0') || (*(char *)(iVar2 + 10) != '\0')) ||
      (*(char *)(iVar2 + 0xb) != '\0')) && (*(int *)(iVar2 + 0x6c) <= piVar4[1])) {
    Log_PrintFormatted(piVar4,"%S,%d,%d",param_1 + 0xf4,-(uint)(uVar1 != 0x80000000) & uVar1,iVar3);
  }
  if (*(char *)(DAT_01279074 + 0x10d) != '\0') {
    iVar3 = Pool_FindMatchingEntry(param_1 + 0x58);
    if (iVar3 != 0) {
      std::bad_alloc::ctor_dtor();
    }
  }
  ExceptionList = local_c;
  return;
}



// 0072cba0  Net_CheckClientLagGate

/* AI name (med): counts lagging clients, gates a frame accumulator */

undefined1 Net_CheckClientLagGate(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined1 uVar5;
  int iVar6;
  undefined1 auStack_16 [2];
  float fStack_14;
  float fStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e4f998;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_16 + -0xe);
  ExceptionList = &local_c;
  cVar1 = Key_CompareNotEqual(&DAT_01942ce0);
  if (cVar1 != '\0') {
    ExceptionList = local_c;
    return 0;
  }
  AK::SoundEngine::RenderAudio_dup(uVar2);
  uStack_4 = 0;
  if (DAT_0193e588 != 7) {
    uStack_4 = 0xffffffff;
    Network_CheckLockHoldTime();
    ExceptionList = local_c;
    return 0;
  }
  uVar5 = 0;
  if (*(char *)(DAT_01279074 + 0x10d) == '\0') {
    if ((DAT_0193f65c == 0) || (cVar1 = Wrap_CheckElapsedMs(), cVar1 != '\0')) goto LAB_0072cd5c;
  }
  else {
    fStack_10 = 0.0;
    fStack_14 = 0.0;
    iVar3 = Obj_GetNestedPtrPlusD0();
    iVar6 = *(int *)(iVar3 + 0xbc);
    if (iVar6 == iVar3 + 0xc4) goto LAB_0072cd5c;
    do {
      iVar4 = __RTDynamicCast(*(undefined4 *)(iVar6 + 0xb8),0,
                              &Netlib::DyconetClient::RTTI_Type_Descriptor,
                              &PCNetwork::GameClient::RTTI_Type_Descriptor,0);
      iVar6 = *(int *)(iVar6 + 0xbc);
      if (((*(char *)(iVar4 + 0x1b0) == '\0') &&
          (fStack_14 = fStack_14 + 1.0, (*(uint *)(iVar4 + 0xb28) >> 3 & 1) != 0)) &&
         (cVar1 = Wrap_CheckElapsedMs(), cVar1 == '\0')) {
        fStack_10 = fStack_10 + 1.0;
      }
    } while (iVar6 != iVar3 + 0xc4);
    if ((fStack_14 <= 2.0) || (fStack_10 / fStack_14 <= 0.25)) goto LAB_0072cd5c;
  }
  uVar5 = 1;
  if ((DAT_0127905c == (int *)0x0) ||
     (cVar1 = (**(code **)(*DAT_0127905c + 0x1a8))(), cVar1 != '\0')) {
    DAT_01943078 = 0.0;
  }
  else {
    DAT_01943078 = DAT_01943078 + *(double *)(DAT_0126deec + 0x40);
    if (DAT_01943078 <= 4.0) {
      uVar5 = 0;
    }
  }
LAB_0072cd5c:
  uStack_4 = 0xffffffff;
  Network_CheckLockHoldTime();
  ExceptionList = local_c;
  return uVar5;
}



// 0072cd80  PCNetwork::TeamIdentifier::ctor_dtor

void __thiscall PCNetwork::TeamIdentifier::ctor_dtor(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  undefined1 auStack_46 [70];
  
  if ((DAT_0193e588 == 7) && (cVar1 = Wrap_Call_0065bc70(param_2), cVar1 != '\0')) {
    Net_CastUserToGameUser(param_2);
    Net_SendDyconetHiveRequest(auStack_46 + -6);
  }
  return;
}



// 0072cde0  Cheats_CheckSpeedHack

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI name (high): speed cheat strings, timing accumulation and logging */

void Cheats_CheckSpeedHack(void)

{
  double dVar1;
  int iVar2;
  char cVar3;
  undefined *puVar4;
  float10 fVar5;
  float fVar6;
  float fVar7;
  undefined1 auStack_1e [18];
  void *local_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  iStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e4f9e4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStack_1e + -6));
  dVar1 = *(double *)(DAT_0126deec + 0x40);
  iStack_4 = 0;
  if ((DAT_0193e588 == 7) && (*(char *)(DAT_01279074 + 0x10d) == '\0')) {
    iVar2 = *(int *)(DAT_0193f65c + 0x44);
    if ((DAT_0127905c != (int *)0x0) &&
       (cVar3 = (**(code **)(*DAT_0127905c + 0x1a8))(), cVar3 != '\0')) {
      _DAT_010f1000 = 0x3ff0000000000000;
      fVar7 = (float)*(double *)(iVar2 + 0x8b8);
      fVar6 = (float)*(double *)(iVar2 + 0x8c0);
      if ((1.0999 <= 1.0 / fVar6) ||
         (((1.1299 <= fVar6 || (1.0999 <= 1.0 / fVar7)) || (1.1299 <= fVar7)))) {
        DAT_01943008 = DAT_01943008 + (float)dVar1;
      }
      else if (((1.04 <= 1.0 / fVar6) || (1.04 <= fVar6)) ||
              ((1.04 <= 1.0 / fVar7 || (1.04 <= fVar7)))) {
        DAT_0194300c = DAT_0194300c + (float)dVar1;
        fVar5 = (float10)Timer_GetPerfCounterSeconds();
        if ((float10)1 < fVar5 - (float10)_DAT_019430a8) {
          puVar4 = DAT_019430a0;
          _DAT_019430a8 = (double)fVar5;
          if (DAT_019430a0 == (undefined *)0x0) {
            CritSect_EnterAddRef();
            if (DAT_019430a0 == (undefined *)0x0) {
              if ((DAT_0194309c & 1) == 0) {
                DAT_0194309c = DAT_0194309c | 1;
                iStack_4._0_1_ = 1;
                LockFreeList_Push(0,"cheats");
                iStack_4 = (uint)iStack_4._1_3_ << 8;
              }
              DAT_019430a0 = &DAT_01943090;
            }
            puVar4 = DAT_019430a0;
            CritSection_ReleaseRef();
          }
          cVar3 = Obj_HasPendingWork();
          if (cVar3 != '\0') {
            Log_PrintFormatted(puVar4,"speed cheating: TGT %f QPC %f",(double)fVar6,(double)fVar7);
          }
        }
      }
      if (20.0 < DAT_01943008) {
        puVar4 = DAT_0194308c;
        if (DAT_0194308c == (undefined *)0x0) {
          CritSect_EnterAddRef();
          if (DAT_0194308c == (undefined *)0x0) {
            if ((DAT_0194309c & 2) == 0) {
              DAT_0194309c = DAT_0194309c | 2;
              iStack_4._0_1_ = 2;
              LockFreeList_Push(3,"cheats");
              iStack_4 = (uint)iStack_4._1_3_ << 8;
            }
            DAT_0194308c = &DAT_01943080;
          }
          puVar4 = DAT_0194308c;
          CritSection_ReleaseRef();
        }
        cVar3 = Obj_HasPendingWork();
        if (cVar3 != '\0') {
          Log_PrintFormatted(puVar4,"SpeedDisconnect");
        }
        DAT_01942e60 = 1;
      }
    }
  }
  else {
    _DAT_010f1000 = 0x3ff0000000000000;
  }
  iStack_4 = 0xffffffff;
  Network_CheckLockHoldTime();
  ExceptionList = local_c;
  return;
}



// 0072d130  GameClient_UpdatePlayerTransforms

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): GameClient_UpdatePlayerTransforms - per-frame player sampling with audio render,
   body cut
   AI name (med): Per-frame player sampling with audio render (body cut) */

void GameClient_UpdatePlayerTransforms(double param_1)

{
  int iVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  LONG LVar7;
  int iVar8;
  int in_ECX;
  void *_Src;
  undefined1 auStack_192 [2];
  int iStack_190;
  int iStack_188;
  int aiStack_184 [2];
  int iStack_17c;
  undefined4 uStack_178;
  undefined1 local_174 [120];
  undefined1 auStack_fc [120];
  undefined1 auStack_84 [120];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e4fa37;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStack_192 + -0x12);
  ExceptionList = &local_c;
  w_memset(local_174,0,0x78,uVar3);
  bVar2 = 1.0 < param_1 - *(double *)(in_ECX + 0x1e0);
  if (bVar2) {
    *(double *)(in_ECX + 0x1e0) = param_1;
  }
  AK::SoundEngine::RenderAudio_dup();
  iVar1 = DAT_0193ec1c;
  uStack_4 = 0;
  WString_Assign(L"unknown");
  uStack_4._0_1_ = 1;
  if (DAT_0193e588 == 7) {
    _DAT_01943058 = _DAT_01943058 + 1;
    *(undefined1 *)(iVar1 + 0xab019) = 1;
    if (*(char *)(DAT_01279074 + 0x10d) == '\0') {
      w_memset(auStack_fc,0,0x78,uVar3);
      w_memset(auStack_84,0,0x78);
      iVar4 = Obj_GetNestedPtrPlusD0();
      iVar1 = *(int *)(iVar4 + 0xbc);
      while (iVar1 != iVar4 + 0xc4) {
        iVar5 = __RTDynamicCast(*(undefined4 *)(iVar1 + 0xb8),0,
                                &Netlib::DyconetClient::RTTI_Type_Descriptor,
                                &PCNetwork::GameClient::RTTI_Type_Descriptor,0);
        iVar1 = *(int *)(iVar1 + 0xbc);
        if (*(char *)(iVar5 + 0x1b0) == '\0') {
          uStack_178 = 0;
          uStack_4 = CONCAT31(uStack_4._1_3_,4);
          iVar8 = Pool_FindActiveSlot(iVar5 + 0xe4);
          if (iVar8 != 0) {
            if (bVar2) {
              memmove((void *)(iVar5 + 0xb34),(void *)(iVar8 + 0x56c),0x78);
              w_memset((void *)(iVar8 + 0x56c),0,0x78);
            }
            Vec_AccumulateSixBlocks((void *)(iVar5 + 0xb34));
          }
          uStack_4._0_1_ = 1;
        }
      }
    }
    else {
      iVar4 = Obj_GetNestedPtrPlusD0();
      iVar1 = *(int *)(iVar4 + 0xbc);
      while (iVar1 != iVar4 + 0xc4) {
        iVar5 = __RTDynamicCast(*(undefined4 *)(iVar1 + 0xb8),0,
                                &Netlib::DyconetClient::RTTI_Type_Descriptor,
                                &PCNetwork::GameClient::RTTI_Type_Descriptor,0);
        iVar1 = *(int *)(iVar1 + 0xbc);
        if (*(char *)(iVar5 + 0x1b0) == '\0') {
          uStack_178 = 0;
          uStack_4._0_1_ = 2;
          iStack_17c = Pool_FindActiveSlot(iVar5 + 0xe4);
          if ((iStack_17c != 0) &&
             ((DAT_0194301a == '\0' ||
              ((*(int *)(iVar5 + 0x90) == DAT_011014f8 && (*(int *)(iVar5 + 0x94) == DAT_011014fc)))
              ))) {
            String_AssignCStr(*(undefined4 *)(iVar5 + 0x1a0));
            uStack_4 = CONCAT31(uStack_4._1_3_,3);
            piVar6 = (int *)String_AssignFromUtf8(aiStack_184,&iStack_188);
            if ((iStack_190 != 0) &&
               (LVar7 = InterlockedDecrement((LONG *)(iStack_190 + -4)), LVar7 == 0)) {
              Mem_FreeOrRelease(iStack_190 + -4,DAT_011e86d8);
            }
            iStack_190 = *piVar6;
            if (iStack_190 != 0) {
              InterlockedIncrement((LONG *)(iStack_190 + -4));
            }
            if ((aiStack_184[0] != 0) &&
               (LVar7 = InterlockedDecrement((LONG *)(aiStack_184[0] + -4)), LVar7 == 0)) {
              Mem_FreeOrRelease(aiStack_184[0] + -4,DAT_011e86d8);
            }
            uStack_4._0_1_ = 2;
            if ((iStack_188 != 0) &&
               (LVar7 = InterlockedDecrement((LONG *)(iStack_188 + -4)), LVar7 == 0)) {
              Mem_FreeOrRelease(iStack_188 + -4,DAT_011e86d8);
            }
            if (bVar2) {
              _Src = (void *)(iStack_17c + 0x56c);
              memmove((void *)(iVar5 + 0xb34),_Src,0x78);
              w_memset(_Src,0,0x78);
            }
            Vec_AccumulateSixBlocks((void *)(iVar5 + 0xb34));
          }
          uStack_4._0_1_ = 1;
        }
      }
    }
    if (bVar2) {
      Globals_ResetBlock();
    }
  }
  if ((iStack_190 != 0) && (LVar7 = InterlockedDecrement((LONG *)(iStack_190 + -4)), LVar7 == 0)) {
    Mem_FreeOrRelease(iStack_190 + -4,DAT_011e86d8);
  }
  uStack_4 = 0xffffffff;
  Network_CheckLockHoldTime();
  ExceptionList = local_c;
  return;
}



// 0072d530  Net_CreateUserIdentifier

/* WARNING: Removing unreachable block (ram,0x0072d571) */
/* AI name (med): allocates 0x2F0 bytes, constructs identifier */

void Net_CreateUserIdentifier(void)

{
  UserIdentifier *pUVar1;
  int iVar2;
  int unaff_retaddr;
  
  pUVar1 = (UserIdentifier *)(**(code **)(*DAT_0153caa8 + 0xc))(0x2f0);
  if (pUVar1 == (UserIdentifier *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = Netlib::UserIdentifier::ctor_dtor(pUVar1);
  }
  *(undefined4 *)(iVar2 + 0xd0) = 3;
  *(undefined4 *)(iVar2 + 0x120) = uRam00000080;
  *(undefined4 *)(iVar2 + 0x124) = uRam00000084;
  *(undefined1 *)(iVar2 + 0xdc) = 0;
  if (unaff_retaddr == 0) {
    *(undefined4 *)(iVar2 + 0x298) = uRam00000000;
    *(undefined1 *)(iVar2 + 600) = 0;
    return;
  }
  *(undefined4 *)(iVar2 + 0x298) = *(undefined4 *)(unaff_retaddr + 0x44);
  *(undefined1 *)(iVar2 + 600) = 0;
  return;
}



// 0072d5c0  Netlib_UserIdentifier_Create

/* WARNING: Removing unreachable block (ram,0x0072d601) */
/* AI name (med): Allocates Netlib UserIdentifier of size 0x2f0, initializes */

void Netlib_UserIdentifier_Create(void)

{
  UserIdentifier *pUVar1;
  int iVar2;
  undefined1 unaff_retaddr;
  
  pUVar1 = (UserIdentifier *)(**(code **)(*DAT_0153caa8 + 0xc))(0x2f0);
  if (pUVar1 == (UserIdentifier *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = Netlib::UserIdentifier::ctor_dtor(pUVar1);
  }
  *(undefined4 *)(iVar2 + 0xd0) = 4;
  *(undefined4 *)(iVar2 + 0x120) = uRam00000080;
  *(undefined4 *)(iVar2 + 0x124) = uRam00000084;
  *(undefined1 *)(iVar2 + 0xdc) = 0;
  *(undefined1 *)(iVar2 + 0x29c) = unaff_retaddr;
  return;
}



// 0072d630  AK::SoundEngine::CancelBankCallbackCookie_dup

void AK::SoundEngine::CancelBankCallbackCookie_dup(undefined4 param_1)

{
  std::bad_alloc::ctor_dtor(param_1);
  return;
}



// 0072d650  Net_SendHiveTransactionRequest

/* AI name (high): Builds DyconetHiveTransactionRequest message when state seven */

void Net_SendHiveTransactionRequest(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (DAT_0193e588 == 7) {
    uVar1 = Net_CreateUserIdentifier(param_1,param_2);
    Netlib::DyconetHiveTransactionRequestMessage::ctor_dtor
              ((DyconetHiveTransactionRequestMessage *)&DAT_0193e520,uVar1);
  }
  return;
}



// 0072d680  std::bad_alloc::ctor_dtor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void std::bad_alloc::ctor_dtor(undefined4 param_1)

{
  undefined1 *puVar1;
  uint uVar2;
  undefined1 uVar3;
  int iVar4;
  int *piVar5;
  undefined **ppuVar6;
  undefined4 *puVar7;
  undefined **ppuVar8;
  UserIdentifier *pUVar9;
  PlayerIdentifier *pPVar10;
  int iVar11;
  undefined ***pppuVar12;
  int *piVar13;
  undefined ***pppuVar14;
  undefined **appuStack_2b4 [15];
  undefined4 uStack_278;
  int *piStack_274;
  char *pcStack_270;
  undefined4 uStack_26c;
  undefined **ppuStack_268;
  undefined **ppuStack_264;
  undefined **ppuStack_260;
  undefined **ppuStack_25c;
  undefined **ppuStack_258;
  undefined4 *puStack_254;
  undefined **ppuStack_250;
  undefined **ppuStack_228;
  undefined **ppuStack_224;
  undefined4 *local_220;
  undefined **ppuStack_21c;
  int iStack_218;
  undefined *puStack_214;
  int iStack_210;
  undefined4 *local_20c;
  undefined4 local_208;
  undefined4 local_204;
  int *piStack_200;
  uint local_1fc;
  PlayerIdentifier *pPStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined **ppuStack_1e4;
  undefined **ppuStack_1e0;
  undefined **ppuStack_1dc;
  undefined **appuStack_1d8 [3];
  undefined **appuStack_1cc [3];
  undefined **appuStack_1c0 [3];
  undefined **appuStack_1b4 [5];
  undefined *puStack_1a0;
  undefined1 uStack_19c;
  undefined **local_198;
  undefined1 local_194;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 local_150;
  undefined **local_14c [2];
  undefined1 local_144;
  undefined4 uStack_108;
  undefined **ppuStack_104;
  undefined *local_100 [2];
  undefined1 local_f8 [60];
  undefined1 uStack_bc;
  undefined **local_b8;
  undefined4 uStack_7c;
  undefined1 uStack_74;
  undefined **local_70;
  undefined4 uStack_34;
  undefined8 uStack_30;
  undefined2 uStack_28;
  undefined8 uStack_24;
  undefined1 uStack_1c;
  uint uStack_18;
  void *pvStack_14;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e4fac7;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&ppuStack_228;
  ExceptionList = &local_c;
  local_204 = param_1;
  memset(local_f8,0,0x40);
  local_150 = 0;
  local_14c[0] = (undefined **)0x80000000;
  local_194 = 0;
  local_198 = Netlib::DyconetConnectionIdentifier::vftable;
  Random_GenerateNonZeroToken();
  local_144 = 0;
  local_14c[1] = Adept::PlayerIdentifier::vftable;
  Class_SetHandle();
  local_20c = (undefined4 *)0x0;
  local_208 = 0;
  local_1fc = local_1fc & 0xffffff00;
  local_b8 = PCNetwork::RaceIdentifier::vftable;
  local_70 = PCNetwork::TeamIdentifier::vftable;
  AK::SoundEngine::RenderAudio_dup();
  uStack_4 = 0;
  iVar4 = Net_CastUserToGameUser();
  ppuStack_21c = (undefined **)Net_CastToGameClient();
  iStack_210 = DAT_01279074;
  piStack_200 = DAT_0127905c;
  Vec_SizeInDwords();
  local_220 = (undefined4 *)Class_SetHandle();
  local_220 = (undefined4 *)*local_220;
  piVar5 = (int *)Vec_GetElemPtrChecked();
  piVar5 = (int *)(**(code **)(*piVar5 + 0x38))();
  puStack_214 = (undefined *)*piVar5;
  iStack_210 = piVar5[1];
  piStack_200 = (int *)(iStack_218 + 0xbc);
  local_1fc = 0;
  Cache_ReclaimStaleNodes();
  ppuVar6 = (undefined **)Cache_FindNextEntry();
  do {
    ppuVar8 = (undefined **)0x0;
    if (ppuVar6 == (undefined **)0x0) {
LAB_0072d860:
      ppuStack_21c = *(undefined ***)(iVar4 + 0xf0);
      puVar7 = (undefined4 *)(iVar4 + 0xf4);
      ppuVar6 = local_100;
      for (iVar11 = 0x10; iVar11 != 0; iVar11 = iVar11 + -1) {
        *ppuVar6 = (undefined *)*puVar7;
        puVar7 = puVar7 + 1;
        ppuVar6 = ppuVar6 + 1;
      }
      iVar11 = 0;
      if (ppuStack_224 == (undefined **)0xffffffb8) {
        puVar7 = (undefined4 *)0x0;
      }
      else {
        puVar7 = (undefined4 *)((int)ppuStack_224 + 0x90);
      }
      uStack_158 = *puVar7;
      uStack_154 = puVar7[1];
      uStack_19c = 0;
      if (iVar4 == -400) {
        puVar7 = (undefined4 *)0x0;
      }
      else {
        puVar7 = (undefined4 *)(iVar4 + 0x1d4);
      }
      uStack_7c = *puVar7;
      uStack_bc = 0;
      if (iVar4 == -0x148) {
        puVar7 = (undefined4 *)0x0;
      }
      else {
        puVar7 = (undefined4 *)(iVar4 + 0x18c);
      }
      uStack_34 = *puVar7;
      uStack_74 = 0;
      local_c = (void *)0xffffffff;
      Network_CheckLockHoldTime();
      uVar3 = Obj_IsKindSet3459();
      uStack_30 = 0;
      local_220 = (undefined4 *)CONCAT31(local_220._1_3_,uVar3);
      uVar2 = (uint)ppuStack_224 >> 8;
      ppuStack_224 = (undefined **)((uint)ppuStack_224 & 0xffffff00);
      uStack_28 = 0;
      uStack_24 = 0;
      uStack_1c = 0;
      if (ppuVar8 == (undefined **)0x0) {
        ppuStack_250 = (undefined **)local_220;
        puStack_254 = (undefined4 *)0x0;
        ppuStack_258 = &puStack_1a0;
        ppuStack_25c = ppuStack_228;
        ppuStack_260 = &puStack_214;
        ppuStack_264 = local_100;
        ppuStack_268 = ppuStack_21c;
        if (local_20c == (undefined4 *)0x0) {
          puVar7 = (undefined4 *)0x0;
        }
        else {
          puVar7 = local_20c + 0x12;
        }
        pcStack_270 = (char *)*puVar7;
        uStack_26c = puVar7[1];
        pppuVar14 = appuStack_2b4;
        puVar7 = local_20c;
        for (iVar4 = 0x10; puVar7 = puVar7 + 1, iVar4 != 0; iVar4 = iVar4 + -1) {
          *pppuVar14 = (undefined **)*puVar7;
          pppuVar14 = pppuVar14 + 1;
        }
        ppuVar8 = (undefined **)ctor_dtor(&local_150);
      }
      else {
        if ((undefined **)ppuVar8[0x4a] != ppuStack_228) {
          ppuStack_224 = (undefined **)CONCAT31((int3)uVar2,1);
        }
        piVar5 = (int *)(**(code **)(*ppuVar8 + 0xc0))();
        if (((undefined *)*piVar5 != puStack_214) || (piVar5[1] != iStack_210)) {
          ppuStack_224 = (undefined **)CONCAT31(ppuStack_224._1_3_,1);
        }
        do {
          puVar1 = (undefined1 *)((int)&uStack_30 + iVar11);
          uVar3 = Getter_GetByteAtOffset();
          iVar11 = iVar11 + 1;
          *puVar1 = uVar3;
        } while (iVar11 < 10);
        iVar4 = 0;
        do {
          uVar3 = FUN_0077d060();
          *(undefined1 *)((int)&uStack_24 + iVar4) = uVar3;
          iVar4 = iVar4 + 1;
        } while (iVar4 < 9);
        AK::SoundEngine::RenderAudio_dup();
        ppuStack_250 = &puStack_1a0;
        puStack_254 = local_220;
        ppuStack_258 = ppuStack_228;
        ppuStack_25c = &puStack_214;
        ppuStack_260 = local_100;
        ppuStack_264 = ppuStack_21c;
        uStack_26c = uStack_108;
        ppuStack_268 = ppuStack_104;
        pppuVar14 = appuStack_2b4;
        pppuVar12 = local_14c;
        for (iVar4 = 0x10; pppuVar14 = pppuVar14 + 1, iVar4 != 0; iVar4 = iVar4 + -1) {
          *pppuVar14 = *pppuVar12;
          pppuVar12 = pppuVar12 + 1;
        }
        appuStack_2b4[0] = Adept::PlayerIdentifier::vftable;
        local_c = (void *)0x1;
        (**(code **)(*ppuVar8 + 0xc4))();
        ppuStack_250 = (undefined **)0x72daf5;
        pUVar9 = (UserIdentifier *)Mem_AllocWithTlsHeap();
        if (pUVar9 == (UserIdentifier *)0x0) {
          ppuStack_250 = (undefined **)0x72db0a;
          std::exception::exception((exception *)appuStack_1d8,&PTR_s_bad_allocation_011014a0,1);
          appuStack_1d8[0] = vftable;
                    /* WARNING: Subroutine does not return */
          ppuStack_250 = (undefined **)0x72db21;
          _CxxThrowException(appuStack_1d8,(ThrowInfo *)&DAT_01050758);
        }
        local_c._0_1_ = 2;
        Netlib::UserIdentifier::ctor_dtor(pUVar9);
        local_c._0_1_ = 1;
        StateOfWorld_QueueApply();
        ppuStack_250 = (undefined **)0x72db57;
        pPVar10 = (PlayerIdentifier *)Mem_AllocWithTlsHeap();
        if (pPVar10 == (PlayerIdentifier *)0x0) {
          ppuStack_250 = (undefined **)0x72db6f;
          std::exception::exception((exception *)appuStack_1c0,&PTR_s_bad_allocation_011014a0,1);
          appuStack_1c0[0] = vftable;
                    /* WARNING: Subroutine does not return */
          ppuStack_250 = (undefined **)0x72db8c;
          _CxxThrowException(appuStack_1c0,(ThrowInfo *)&DAT_01050758);
        }
        local_c._0_1_ = 3;
        ppuStack_250 = (undefined **)0x72dba5;
        Adept::PlayerIdentifier::ctor_dtor(pPVar10);
        local_c._0_1_ = 1;
        StateOfWorld_QueueApply();
        ppuStack_250 = (undefined **)0x72dbc3;
        pPVar10 = (PlayerIdentifier *)Mem_AllocWithTlsHeap();
        if (pPVar10 == (PlayerIdentifier *)0x0) {
          ppuStack_250 = (undefined **)0x72dbdb;
          std::exception::exception((exception *)appuStack_1cc,&PTR_s_bad_allocation_011014a0,1);
          appuStack_1cc[0] = vftable;
                    /* WARNING: Subroutine does not return */
          ppuStack_250 = (undefined **)0x72dbf5;
          _CxxThrowException(appuStack_1cc,(ThrowInfo *)&DAT_01050758);
        }
        local_c._0_1_ = 4;
        ppuStack_250 = (undefined **)0x72dc0e;
        Adept::PlayerIdentifier::ctor_dtor(pPVar10);
        local_c = (void *)CONCAT31(local_c._1_3_,1);
        StateOfWorld_QueueApply();
        local_204 = CONCAT31(local_204._1_3_,1);
        local_c = (void *)0xffffffff;
        Network_CheckLockHoldTime();
      }
      piVar5 = DAT_0127905c;
      if (((DAT_0127905c != (int *)0x0) &&
          (ppuStack_21c = DAT_01277b7c, DAT_01277b7c[0x50] != (undefined *)0x0)) &&
         (DAT_0127905c != (int *)0x0)) {
        (**(code **)(*DAT_0127905c + 100))();
        piVar13 = DAT_019430c0;
        if (DAT_019430c0 == (int *)0x0) {
          CritSect_EnterAddRef();
          if (DAT_019430c0 == (int *)0x0) {
            if ((DAT_019430bc & 1) == 0) {
              DAT_019430bc = DAT_019430bc | 1;
              local_c = (void *)0x5;
              ppuStack_250 = (undefined **)0x72dcb8;
              LockFreeList_Push();
              local_c = (void *)0xffffffff;
            }
            DAT_019430c0 = &DAT_019430b0;
          }
          piVar13 = DAT_019430c0;
          CritSection_ReleaseRef();
        }
        iVar4 = *piVar13;
        if ((((*(char *)(iVar4 + 9) != '\0') || (*(char *)(iVar4 + 10) != '\0')) ||
            (*(char *)(iVar4 + 0xb) != '\0')) && (*(int *)(iVar4 + 0x6c) <= piVar13[1])) {
          ppuStack_250 = (undefined **)piVar5[0x32];
          puStack_254 = (undefined4 *)ppuVar8[0xe8];
          ppuVar6 = (undefined **)ppuVar8[0x89];
          ppuStack_258 = (undefined **)0x72dd23;
          ppuStack_258 = (undefined **)Obf_DecodeFieldValue();
          ppuStack_260 = ppuStack_1dc;
          ppuStack_264 = ppuStack_1e0;
          ppuStack_268 = ppuStack_1e4;
          uStack_26c = uStack_1e8;
          pcStack_270 = "%0I64x%0I64x,%S,%S,%d,%d,%d,%s";
          uStack_278 = 0x72dd44;
          piStack_274 = piVar13;
          ppuStack_25c = ppuVar6;
          Log_PrintFormatted();
        }
      }
      if ((char)local_220 == '\0') {
        if ((_DAT_012779a0 & 1) == 0) {
          _DAT_012779a0 = _DAT_012779a0 | 1;
          DAT_01277994 = 0;
          DAT_01277998 = 0;
          DAT_0127799c = 0;
        }
        ppuStack_250 = (undefined **)&DAT_01277994;
        puStack_254 = &uStack_1f4;
        uStack_1f4 = 0x7f7fffff;
        uStack_1f0 = 0x7f7fffff;
        uStack_1ec = 0x7f7fffff;
        ppuStack_25c = (undefined **)0x72ddb4;
        ppuStack_258 = ppuVar8;
        Session_HandlePlayerIdentifier();
        Obj_SwapHandlers();
      }
      else {
        ppuStack_250 = (undefined **)0x72ddd1;
        pPStack_1f8 = (PlayerIdentifier *)Mem_AllocWithTlsHeap();
        if (pPStack_1f8 == (PlayerIdentifier *)0x0) {
          ppuStack_250 = (undefined **)0x72dde9;
          std::exception::exception((exception *)appuStack_1b4,&PTR_s_bad_allocation_011014a0,1);
          appuStack_1b4[0] = vftable;
                    /* WARNING: Subroutine does not return */
          ppuStack_250 = (undefined **)0x72de06;
          _CxxThrowException(appuStack_1b4,(ThrowInfo *)&DAT_01050758);
        }
        local_c = (void *)0x6;
        ppuStack_250 = (undefined **)0x72de1f;
        Adept::PlayerIdentifier::ctor_dtor(pPStack_1f8);
        local_c = (void *)0xffffffff;
        StateOfWorld_QueueApply();
      }
      AK::SoundEngine::RenderAudio_dup();
      local_c = (void *)0x7;
      iVar4 = Net_CastUserToGameUser();
      *(undefined1 *)(iVar4 + 0x1f0) = 0;
      local_c = (void *)0xffffffff;
      Network_CheckLockHoldTime();
      ppuStack_250 = ppuStack_224;
      puStack_254 = (undefined4 *)local_204;
      ppuStack_25c = (undefined **)0x72de86;
      ppuStack_258 = ppuVar8;
      Game_SetStateTransition();
      ExceptionList = pvStack_14;
      __security_check_cookie(uStack_18 ^ (uint)(appuStack_2b4 + 0x21));
      return;
    }
    Pool_ReleaseNodes();
    if (iVar4 == -0x58) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = (int *)(iVar4 + 0xa0);
    }
    if ((ppuVar6[0x2a] == (undefined *)*piVar5) && (ppuVar6[0x2b] == (undefined *)piVar5[1])) {
      ppuVar8 = ppuVar6;
      goto LAB_0072d860;
    }
    ppuVar6 = (undefined **)Cache_FindNextEntry();
  } while( true );
}



// 0072dec0  Audio_RenderAndSendHiveRequest

/* AI name (med): Renders audio, sends hive transaction request */

void Audio_RenderAndSendHiveRequest(undefined1 param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_10 [4];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e4fb08;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)auStack_10;
  ExceptionList = &local_c;
  std::bad_alloc::ctor_dtor(&param_1);
  AK::SoundEngine::RenderAudio_dup(uVar1);
  uStack_4 = 0;
  iVar2 = Net_CastUserToGameUser(&param_1);
  iVar2 = Net_CastToGameClient(iVar2 + 0xa8);
  if ((*(char *)(iVar2 + 0x1b0) != '\0') && ((*(uint *)(iVar2 + 0xb28) >> 4 & 1) == 0)) {
    Wrap_AuthorizeNetAddrType4(1);
  }
  uVar3 = Netlib_UserIdentifier_Create(&param_1,1);
  Netlib::DyconetHiveTransactionRequestMessage::ctor_dtor
            ((DyconetHiveTransactionRequestMessage *)&DAT_0193e520,uVar3);
  uStack_4 = 0xffffffff;
  Network_CheckLockHoldTime();
  ExceptionList = local_c;
  return;
}



// 0072dfe0  Sound_ProcessPendingVoice

/* AI guess (low): Sound_ProcessPendingVoice - Renders audio and flags pending voice when conditions
   met
   AI name (med): Renders audio, flags pending voice when conditions met */

void Sound_ProcessPendingVoice(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  Moniker aMStack_78 [56];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  TypeDescriptor *pTStack_34;
  TypeDescriptor *pTStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e4fb38;
  local_c = ExceptionList;
  uStack_28 = DAT_01106d90 ^ (uint)(aMStack_78 + 0x54);
  ExceptionList = &local_c;
  iStack_2c = 0x72e00f;
  AK::SoundEngine::RenderAudio_dup();
  uStack_4 = 0;
  if ((((DAT_0193e588 == 7) && (DAT_0193f658 != 0)) && (*(char *)(DAT_0193f658 + 0x1b1) != '\0')) &&
     ((*(uint *)(DAT_0193f658 + 0xb28) >> 2 & 1) != 0)) {
    iStack_2c = 0x72e059;
    iVar2 = Obj_GetNestedPtrPlus8();
    iVar1 = *(int *)(iVar2 + 0x54);
    do {
      do {
        if (iVar1 == iVar2 + 0x60) goto LAB_0072e0f4;
        uStack_3c = *(undefined4 *)(iVar1 + 0x50);
        iStack_2c = 0;
        pTStack_30 = &PCNetwork::GameUser::RTTI_Type_Descriptor;
        pTStack_34 = &Netlib::User::RTTI_Type_Descriptor;
        uStack_38 = 0;
        uStack_40 = 0x72e07e;
        iVar3 = __RTDynamicCast();
        iVar1 = *(int *)(iVar1 + 0x54);
      } while (((*(char *)(iVar3 + 0x1f1) != '\0') || (*(char *)(iVar3 + 0x1f0) != '\0')) ||
              (*(int *)(iVar3 + 0x1d4) == -0x80000000));
      iStack_2c = iVar3 + 0xa8;
      pTStack_30 = (TypeDescriptor *)0x72e0b5;
      iVar4 = Net_CastToGameClient();
    } while ((*(uint *)(iVar4 + 0xb28) >> 2 & 1) == 0);
    *(undefined1 *)(iVar3 + 0x1f0) = 1;
    iStack_2c = 0x72e0d4;
    Network_CheckLockHoldTime();
    Netlib::Moniker::ctor_dtor(aMStack_78,iVar3 + 0x58);
    Audio_RenderAndSendHiveRequest();
    iStack_2c = 0x72e0f4;
    AK::SoundEngine::RenderAudio_dup();
  }
LAB_0072e0f4:
  uStack_4 = 0xffffffff;
  iStack_2c = 0x72e101;
  Network_CheckLockHoldTime();
  ExceptionList = local_c;
  return;
}



// 0072e120  Singleton_ReleaseDAT_019430c4

/* AI name (med): releases global DAT_019430c4 via vtable */

void Singleton_ReleaseDAT_019430c4(void)

{
  if (DAT_019430c4 != (undefined4 *)0x0) {
    (**(code **)*DAT_019430c4)(1);
  }
  DAT_019430c4 = (undefined4 *)0x0;
  return;
}



// 0072e180  sr::srVoiceManager::ctor_dtor

VoiceManager * __thiscall sr::srVoiceManager::ctor_dtor(undefined4 param_1,undefined4 param_2)

{
  VoiceManager *pVVar1;
  
  pVVar1 = (VoiceManager *)std::bad_alloc::ctor_dtor(0x20a0,param_2);
  if (pVVar1 == (VoiceManager *)0x0) {
    return (VoiceManager *)0x0;
  }
  Adept::VoiceManager::ctor_dtor(pVVar1,DAT_019430c4);
  *(undefined ***)pVVar1 = vftable;
  return pVVar1;
}



// 0072e1c0  sr::srVoiceManager::vf00

srVoiceManager * __thiscall sr::srVoiceManager::vf00(srVoiceManager *this,byte param_2)

{
  *(undefined ***)this = vftable;
  Adept::VoiceManager::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 0072e1f0  sr::srVoiceManager::vf01

void __thiscall
sr::srVoiceManager::vf01
          (srVoiceManager *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = Table_FindIndexBinary(param_3,DAT_019430c4);
  Adept::VoiceManager::vf01((VoiceManager *)this,param_2,uVar1,param_4);
  return;
}



// 0072e220  Serialize_WriteSizeWord
// (thunk/external - skipped)

// 0072e230  sr::srVoiceManager::vf0F

void __thiscall sr::srVoiceManager::vf0F(srVoiceManager *this,int param_2,uint *param_3)

{
  uint *puVar1;
  char cVar2;
  int iVar3;
  srVoiceManager *psVar4;
  int iVar5;
  
  puVar1 = param_3;
  iVar5 = 0;
  if (0 < *(int *)(this + 0x2014)) {
    psVar4 = this + 0x2018;
    do {
      if (((*psVar4 != (srVoiceManager)0x0) &&
          (param_3 = (uint *)iVar5, iVar3 = Class_GetSlotValue(&param_3), iVar3 != 0)) &&
         (cVar2 = Table_CheckEntryFlag(param_2 + 0x128), cVar2 != '\0')) {
        *puVar1 = *puVar1 | 1 << ((byte)iVar5 & 0x1f);
      }
      iVar5 = iVar5 + 1;
      psVar4 = psVar4 + 0x6c;
    } while (iVar5 < *(int *)(this + 0x2014));
  }
  return;
}



// 0072e2b0  sr::srVoiceManager::vf10

void __thiscall sr::srVoiceManager::vf10(srVoiceManager *this,uint *param_2,char param_3)

{
  int iVar1;
  int iVar2;
  srVoiceManager *psVar3;
  
  if ((param_3 == '\0') && (iVar2 = 0, 0 < *(int *)(this + 0x2014))) {
    psVar3 = this + 0x2018;
    do {
      if ((*psVar3 != (srVoiceManager)0x0) &&
         (_param_3 = iVar2, iVar1 = Class_GetSlotValue(&param_3), iVar1 != 0)) {
        *param_2 = *param_2 | 1 << ((byte)iVar2 & 0x1f);
      }
      iVar2 = iVar2 + 1;
      psVar3 = psVar3 + 0x6c;
    } while (iVar2 < *(int *)(this + 0x2014));
  }
  return;
}



// 0072e320  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e4fb84;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01101500,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"sr::srVoiceManager");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01278d04,0x11,0x24e,0,&DAT_00f47290);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(code **)(pCVar1 + 0x20) = sr::srVoiceManager::ctor_dtor;
  DAT_019430c4 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 0072e420  sr::srVoiceManager::vf0E

undefined4 __thiscall
sr::srVoiceManager::vf0E(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int unaff_retaddr;
  
  iVar3 = Thunk_FUN_0065a760(param_4 + 0xa8);
  iVar4 = Obj_GetNestedPtrPlus8();
  iVar1 = *(int *)(iVar4 + 0x54);
  while (iVar1 != iVar4 + 0x60) {
    iVar6 = *(int *)(iVar1 + 0x50);
    iVar1 = *(int *)(iVar1 + 0x54);
    iVar5 = Thunk_FUN_0065a760(iVar6 + 0xa8);
    if (((iVar5 != iVar3) && (iVar6 = Pool_FindMatchingEntry(iVar6 + 0x58), iVar6 != 0)) &&
       (cVar2 = Cache_IsEntryTypeTwo(unaff_retaddr + 0x128), cVar2 != '\0')) {
      Voice_TryPlayLine(param_3,iVar3,iVar5,param_4);
    }
  }
  return 1;
}



// 0072e4e0  Shutdown_ReleaseGlobalObj5

/* AI name (med): releases global object via vtable slot 0 */

void Shutdown_ReleaseGlobalObj5(void)

{
  if (DAT_019430c8 != (undefined4 *)0x0) {
    (**(code **)*DAT_019430c8)(1);
  }
  DAT_019430c8 = (undefined4 *)0x0;
  return;
}



// 0072e880  sr::srConfig::vf02

void __thiscall sr::srConfig::vf02(srConfig *this,int *param_2,srConfig *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_dc;
  srConfig *psStack_d8;
  undefined4 uStack_d4;
  srConfig *psStack_d0;
  undefined4 uStack_cc;
  srConfig *psStack_c8;
  undefined4 uStack_c4;
  srConfig *psStack_c0;
  undefined4 uStack_bc;
  srConfig *psStack_b8;
  undefined4 uStack_b4;
  srConfig *psStack_b0;
  undefined4 uStack_ac;
  srConfig *psStack_a8;
  undefined4 uStack_a4;
  srConfig *psStack_a0;
  undefined4 uStack_9c;
  srConfig *psStack_98;
  undefined4 uStack_94;
  srConfig *psStack_90;
  undefined4 uStack_8c;
  srConfig *psStack_88;
  undefined4 uStack_84;
  srConfig *psStack_80;
  undefined4 uStack_7c;
  srConfig *psStack_78;
  undefined4 uStack_74;
  srConfig *psStack_70;
  undefined4 uStack_6c;
  srConfig *psStack_68;
  undefined4 uStack_64;
  srConfig *psStack_60;
  undefined4 uStack_5c;
  srConfig *psStack_58;
  undefined4 uStack_54;
  srConfig *psStack_50;
  undefined4 uStack_4c;
  srConfig *psStack_48;
  undefined4 uStack_44;
  srConfig *psStack_40;
  undefined4 uStack_3c;
  srConfig *psStack_38;
  undefined4 uStack_34;
  srConfig *psStack_30;
  undefined4 uStack_2c;
  srConfig *psStack_28;
  undefined4 uStack_24;
  srConfig *psStack_20;
  undefined4 uStack_1c;
  srConfig *psStack_18;
  int *piStack_14;
  
  piStack_14 = param_2;
  psStack_18 = (srConfig *)0x72e894;
  Elemental::ElementalConfig::vf02();
  if (*(int *)(param_3 + 0xc) < 1) {
    piStack_14 = (int *)0x8;
    psStack_18 = this + 0xb8;
    uStack_1c = 0x72e8b1;
    (**(code **)(*param_2 + 0x1c))();
    uStack_1c = 8;
    psStack_20 = this + 0xc0;
    uStack_24 = 0x72e8c3;
    (**(code **)(*param_2 + 0x1c))();
    uStack_24 = 8;
    psStack_28 = this + 0xf0;
    uStack_2c = 0x72e8d5;
    (**(code **)(*param_2 + 0x1c))();
    uStack_2c = 8;
    psStack_30 = this + 0xf8;
    uStack_34 = 0x72e8e7;
    (**(code **)(*param_2 + 0x1c))();
    uStack_34 = 8;
    psStack_38 = this + 0x100;
    uStack_3c = 0x72e8f9;
    (**(code **)(*param_2 + 0x1c))();
    uStack_3c = 8;
    psStack_40 = this + 0x108;
    uStack_44 = 0x72e90b;
    (**(code **)(*param_2 + 0x1c))();
    uStack_44 = 8;
    psStack_48 = this + 0x110;
    uStack_4c = 0x72e91d;
    (**(code **)(*param_2 + 0x1c))();
    uStack_4c = 4;
    psStack_50 = this + 0x80;
    uStack_54 = 0x72e92f;
    (**(code **)(*param_2 + 0x1c))();
    uStack_54 = 4;
    psStack_58 = this + 0x84;
    uStack_5c = 0x72e941;
    (**(code **)(*param_2 + 0x1c))();
    uStack_5c = 4;
    psStack_60 = this + 0x88;
    uStack_64 = 0x72e953;
    (**(code **)(*param_2 + 0x1c))();
    uStack_64 = 1;
    psStack_68 = this + 0x8c;
    uStack_6c = 0x72e965;
    (**(code **)(*param_2 + 0x1c))();
    uStack_6c = 8;
    psStack_70 = this + 0x118;
    uStack_74 = 0x72e977;
    (**(code **)(*param_2 + 0x1c))();
    uStack_74 = 8;
    psStack_78 = this + 0xe0;
    uStack_7c = 0x72e989;
    (**(code **)(*param_2 + 0x1c))();
    uStack_7c = 4;
    psStack_80 = this + 0x94;
    uStack_84 = 0x72e99b;
    (**(code **)(*param_2 + 0x1c))();
    uStack_84 = 8;
    psStack_88 = this + 0x120;
    uStack_8c = 0x72e9ad;
    (**(code **)(*param_2 + 0x1c))();
    uStack_8c = 4;
    psStack_90 = this + 0x90;
    uStack_94 = 0x72e9bf;
    (**(code **)(*param_2 + 0x1c))();
    uStack_94 = 8;
    psStack_98 = this + 0xe8;
    uStack_9c = 0x72e9d1;
    (**(code **)(*param_2 + 0x1c))();
    uStack_9c = 8;
    psStack_a0 = this + 0x58;
    uStack_a4 = 0x72e9e0;
    (**(code **)(*param_2 + 0x1c))();
    uStack_a4 = 8;
    psStack_a8 = this + 0x128;
    uStack_ac = 0x72e9f2;
    (**(code **)(*param_2 + 0x1c))();
    uStack_ac = 8;
    psStack_b0 = this + 200;
    uStack_b4 = 0x72ea04;
    (**(code **)(*param_2 + 0x1c))();
    uStack_b4 = 8;
    psStack_b8 = this + 0xd0;
    uStack_bc = 0x72ea16;
    (**(code **)(*param_2 + 0x1c))();
    uStack_bc = 8;
    psStack_c0 = this + 0xd8;
    uStack_c4 = 0x72ea28;
    (**(code **)(*param_2 + 0x1c))();
    uStack_c4 = 4;
    psStack_c8 = this + 0x98;
    uStack_cc = 0x72ea3a;
    (**(code **)(*param_2 + 0x1c))();
    uStack_cc = 4;
    psStack_d0 = this + 0x9c;
    uStack_d4 = 0x72ea4c;
    (**(code **)(*param_2 + 0x1c))();
    uStack_d4 = 4;
    psStack_d8 = this + 0xa0;
    uStack_dc = 0x72ea5e;
    (**(code **)(*param_2 + 0x1c))();
    uStack_dc = 4;
    (**(code **)(*param_2 + 0x1c))(this + 0xa4);
    uStack_cc = *(undefined4 *)(this + 0x19c);
    (**(code **)(*param_2 + 0x1c))(&uStack_cc,4);
    iVar3 = 0;
    if (0 < *(int *)(this + 0x19c)) {
      do {
        (**(code **)(*param_2 + 0x1c))(*(int *)(this + 0x1ac) + iVar3 * 4,4);
        uStack_dc = *(undefined4 *)(*(int *)(this + 0x1a4) + 4 + iVar3 * 8);
        (**(code **)(*param_2 + 0x1c))(&uStack_dc,4);
        iVar2 = 0;
        piVar1 = (int *)(*(int *)(this + 0x1a4) + iVar3 * 8);
        if (0 < *(int *)(*(int *)(this + 0x1a4) + 4 + iVar3 * 8)) {
          do {
            (**(code **)(*param_2 + 0x1c))(*piVar1 + iVar2 * 8,8);
            iVar2 = iVar2 + 1;
            piVar1 = (int *)(*(int *)(this + 0x1a4) + iVar3 * 8);
          } while (iVar2 < *(int *)(*(int *)(this + 0x1a4) + 4 + iVar3 * 8));
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < *(int *)(this + 0x19c));
      param_3 = psStack_d0;
    }
    (**(code **)(*param_2 + 0x1c))(this + 0x130,8);
    (**(code **)(*param_2 + 0x1c))(this + 0x138,8);
    (**(code **)(*param_2 + 0x1c))(this + 0xa8,4);
    (**(code **)(*param_2 + 0x1c))(this + 0xac,4);
    (**(code **)(*param_2 + 0x1c))(this + 0xb0,4);
    Serialize_WriteRange(param_2,param_3);
    (**(code **)(*param_2 + 0x1c))(this + 0xb4,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x140,8);
    (**(code **)(*param_2 + 0x1c))(this + 0x148,8);
    (**(code **)(*param_2 + 0x1c))(this + 0x1d0,4);
    Stream_WriteLengthPrefixed(param_2,param_3);
    (**(code **)(*param_2 + 0x1c))(this + 0x1d8,4);
    (**(code **)(*param_2 + 0x1c))(this + 0x1dc,0xc);
  }
  return;
}



// 0072efc0  Connect::ParamErrorBase::ctor_dtor

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void __thiscall Connect::ParamErrorBase::ctor_dtor(undefined4 param_1,int param_2,int param_3)

{
  undefined4 local_6628;
  void *local_6624;
  int local_661c;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4fbab;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_6628;
  ExceptionList = &local_c;
  if (param_2 != 0 || param_3 != 0) {
    ctor_dtor((ParamErrorBase *)&local_6628,DAT_01106d90 ^ (int)register0x00000010 - 0x6630U);
    local_4 = 0;
    Resource_LoadAndPublish(&param_2,&local_6628);
    if (local_661c < 1) {
      Table_HasEntryCheck(&local_6628);
    }
    local_4 = 0xffffffff;
    local_6628 = vftable;
    if (local_6624 != (void *)0x0) {
      _eh_vector_destructor_iterator_(local_6624,4,*(int *)((int)local_6624 + -4),StrBuf_Release);
      Mem_FreeOrRelease((int)local_6624 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_6628);
  return;
}



// 0072f0b0  Connect_RefreshSlotA

/* AI name (med): resolves slot handle, ParamErrorBase */

void Connect_RefreshSlotA(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  undefined4 *puVar4;
  
  uVar1 = (uint)(*(char *)(DAT_01279898 + 0x3d) != '\0');
  uVar2 = *(uint *)(in_ECX + 0x150 + uVar1 * 4) & 0xffff;
  if (((&g_HandleTable_check)[uVar2 * 2] != *(int *)(in_ECX + 0x150 + uVar1 * 4)) ||
     ((&g_HandleTable)[uVar2 * 2] == 0)) {
    puVar4 = (undefined4 *)(in_ECX + 0xc0);
    if (uVar1 == 0) {
      puVar4 = (undefined4 *)(in_ECX + 0xb8);
    }
    iVar3 = Connect::ParamErrorBase::ctor_dtor
                      ((ParamErrorBase *)puVar4[1],*puVar4,(ParamErrorBase *)puVar4[1]);
    if (iVar3 != 0) {
      *(undefined4 *)(in_ECX + 0x150 + uVar1 * 4) = *(undefined4 *)(iVar3 + 4);
      return;
    }
    *(undefined4 *)(in_ECX + 0x150 + uVar1 * 4) = 0;
  }
  return;
}



// 0072f160  Connect_RefreshHandle158

/* AI guess (low): Connect_RefreshField158 - reacquires handle from parameter error object
   AI name (med): Reacquires handle via ParamErrorBase lookup, field 0x158 */

void Connect_RefreshHandle158(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x158) & 0xffff;
  if (((&g_HandleTable_check)[uVar1 * 2] != *(int *)(in_ECX + 0x158)) ||
     ((&g_HandleTable)[uVar1 * 2] == 0)) {
    iVar2 = Connect::ParamErrorBase::ctor_dtor
                      (*(ParamErrorBase **)(in_ECX + 200),*(ParamErrorBase **)(in_ECX + 200),
                       *(undefined4 *)(in_ECX + 0xcc));
    if (iVar2 != 0) {
      *(undefined4 *)(in_ECX + 0x158) = *(undefined4 *)(iVar2 + 4);
      return;
    }
    *(undefined4 *)(in_ECX + 0x158) = 0;
  }
  return;
}



// 0072f1f0  Connect_RefreshSlotB

/* AI name (med): resolves slot handle, ParamErrorBase */

void Connect_RefreshSlotB(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  undefined4 *puVar4;
  
  uVar1 = (uint)(*(char *)(DAT_01279898 + 0x3d) != '\0');
  uVar2 = *(uint *)(in_ECX + 0x15c + uVar1 * 4) & 0xffff;
  if (((&g_HandleTable_check)[uVar2 * 2] != *(int *)(in_ECX + 0x15c + uVar1 * 4)) ||
     ((&g_HandleTable)[uVar2 * 2] == 0)) {
    puVar4 = (undefined4 *)(in_ECX + 0xd8);
    if (uVar1 == 0) {
      puVar4 = (undefined4 *)(in_ECX + 0xd0);
    }
    iVar3 = Connect::ParamErrorBase::ctor_dtor
                      ((ParamErrorBase *)puVar4[1],*puVar4,(ParamErrorBase *)puVar4[1]);
    if (iVar3 != 0) {
      *(undefined4 *)(in_ECX + 0x15c + uVar1 * 4) = *(undefined4 *)(iVar3 + 4);
      return;
    }
    *(undefined4 *)(in_ECX + 0x15c + uVar1 * 4) = 0;
  }
  return;
}



// 0072f2a0  Connect_RefreshHandle164

/* AI guess (low): Unk_Leaf_0072f2a0 - Small leaf, no callees or strings
   AI name (med): Reacquires handle via ParamErrorBase lookup, field 0x164 */

void Connect_RefreshHandle164(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x164) & 0xffff;
  if (((&g_HandleTable_check)[uVar1 * 2] != *(int *)(in_ECX + 0x164)) ||
     ((&g_HandleTable)[uVar1 * 2] == 0)) {
    iVar2 = Connect::ParamErrorBase::ctor_dtor
                      (*(ParamErrorBase **)(in_ECX + 0xe0),*(ParamErrorBase **)(in_ECX + 0xe0),
                       *(undefined4 *)(in_ECX + 0xe4));
    if (iVar2 != 0) {
      *(undefined4 *)(in_ECX + 0x164) = *(undefined4 *)(iVar2 + 4);
      return;
    }
    *(undefined4 *)(in_ECX + 0x164) = 0;
  }
  return;
}



// 0072f330  Connect_EnsureParamError

/* AI name (med): creates param error object if handle invalid */

void Connect_EnsureParamError(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x168) & 0xffff;
  if (((&g_HandleTable_check)[uVar1 * 2] != *(int *)(in_ECX + 0x168)) ||
     ((&g_HandleTable)[uVar1 * 2] == 0)) {
    iVar2 = Connect::ParamErrorBase::ctor_dtor
                      (*(ParamErrorBase **)(in_ECX + 0xe8),*(ParamErrorBase **)(in_ECX + 0xe8),
                       *(undefined4 *)(in_ECX + 0xec));
    if (iVar2 != 0) {
      *(undefined4 *)(in_ECX + 0x168) = *(undefined4 *)(iVar2 + 4);
      return;
    }
    *(undefined4 *)(in_ECX + 0x168) = 0;
  }
  return;
}



// 0072f3c0  Connect_ResolveParamErrorBase

/* AI name (med): resolves handle, creates ParamError base on miss */

void Connect_ResolveParamErrorBase(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x16c) & 0xffff;
  if (((&g_HandleTable_check)[uVar1 * 2] != *(int *)(in_ECX + 0x16c)) ||
     ((&g_HandleTable)[uVar1 * 2] == 0)) {
    iVar2 = Connect::ParamErrorBase::ctor_dtor
                      (*(ParamErrorBase **)(in_ECX + 0xf0),*(ParamErrorBase **)(in_ECX + 0xf0),
                       *(undefined4 *)(in_ECX + 0xf4));
    if (iVar2 != 0) {
      *(undefined4 *)(in_ECX + 0x16c) = *(undefined4 *)(iVar2 + 4);
      return;
    }
    *(undefined4 *)(in_ECX + 0x16c) = 0;
  }
  return;
}



// 0072f450  Connect_EnsureParamError

/* AI name (med): Creates Connect ParamError object when handle invalid */

void Connect_EnsureParamError(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x170) & 0xffff;
  if (((&g_HandleTable_check)[uVar1 * 2] != *(int *)(in_ECX + 0x170)) ||
     ((&g_HandleTable)[uVar1 * 2] == 0)) {
    iVar2 = Connect::ParamErrorBase::ctor_dtor
                      (*(ParamErrorBase **)(in_ECX + 0xf8),*(ParamErrorBase **)(in_ECX + 0xf8),
                       *(undefined4 *)(in_ECX + 0xfc));
    if (iVar2 != 0) {
      *(undefined4 *)(in_ECX + 0x170) = *(undefined4 *)(iVar2 + 4);
      return;
    }
    *(undefined4 *)(in_ECX + 0x170) = 0;
  }
  return;
}



// 0072f4e0  Connect_EnsureParamErrorHandle

/* AI name (med): creates ParamErrorBase handle if missing */

void Connect_EnsureParamErrorHandle(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x174) & 0xffff;
  if (((&g_HandleTable_check)[uVar1 * 2] != *(int *)(in_ECX + 0x174)) ||
     ((&g_HandleTable)[uVar1 * 2] == 0)) {
    iVar2 = Connect::ParamErrorBase::ctor_dtor
                      (*(ParamErrorBase **)(in_ECX + 0x100),*(ParamErrorBase **)(in_ECX + 0x100),
                       *(undefined4 *)(in_ECX + 0x104));
    if (iVar2 != 0) {
      *(undefined4 *)(in_ECX + 0x174) = *(undefined4 *)(iVar2 + 4);
      return;
    }
    *(undefined4 *)(in_ECX + 0x174) = 0;
  }
  return;
}



// 0072f570  Connect_RefreshHandle178

/* AI guess (low): Connect_ResolveParamError - resolves entry from param pair or zeroes
   AI name (med): Reacquires handle via ParamErrorBase lookup, field 0x178 */

void Connect_RefreshHandle178(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x178) & 0xffff;
  if (((&g_HandleTable_check)[uVar1 * 2] != *(int *)(in_ECX + 0x178)) ||
     ((&g_HandleTable)[uVar1 * 2] == 0)) {
    iVar2 = Connect::ParamErrorBase::ctor_dtor
                      (*(ParamErrorBase **)(in_ECX + 0x108),*(ParamErrorBase **)(in_ECX + 0x108),
                       *(undefined4 *)(in_ECX + 0x10c));
    if (iVar2 != 0) {
      *(undefined4 *)(in_ECX + 0x178) = *(undefined4 *)(iVar2 + 4);
      return;
    }
    *(undefined4 *)(in_ECX + 0x178) = 0;
  }
  return;
}



// 0072f600  Connect_RefreshHandle17c

/* AI guess (low): Class_ResolveSlot17c - resolves slot via ParamErrorBase lookup
   AI name (med): Reacquires handle via ParamErrorBase lookup, field 0x17c */

void Connect_RefreshHandle17c(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x17c) & 0xffff;
  if (((&g_HandleTable_check)[uVar1 * 2] != *(int *)(in_ECX + 0x17c)) ||
     ((&g_HandleTable)[uVar1 * 2] == 0)) {
    iVar2 = Connect::ParamErrorBase::ctor_dtor
                      (*(ParamErrorBase **)(in_ECX + 0x110),*(ParamErrorBase **)(in_ECX + 0x110),
                       *(undefined4 *)(in_ECX + 0x114));
    if (iVar2 != 0) {
      *(undefined4 *)(in_ECX + 0x17c) = *(undefined4 *)(iVar2 + 4);
      return;
    }
    *(undefined4 *)(in_ECX + 0x17c) = 0;
  }
  return;
}



// 0072f690  Connect_EnsureParamError

/* AI name (med): Creates Connect ParamError object when handle invalid */

void Connect_EnsureParamError(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x180) & 0xffff;
  if (((&g_HandleTable_check)[uVar1 * 2] != *(int *)(in_ECX + 0x180)) ||
     ((&g_HandleTable)[uVar1 * 2] == 0)) {
    iVar2 = Connect::ParamErrorBase::ctor_dtor
                      (*(ParamErrorBase **)(in_ECX + 0x118),*(ParamErrorBase **)(in_ECX + 0x118),
                       *(undefined4 *)(in_ECX + 0x11c));
    if (iVar2 != 0) {
      *(undefined4 *)(in_ECX + 0x180) = *(undefined4 *)(iVar2 + 4);
      return;
    }
    *(undefined4 *)(in_ECX + 0x180) = 0;
  }
  return;
}



// 0072f720  Connect_RefreshHandle184

/* AI guess (low): Connect_RefreshField184 - reacquires handle from parameter error object
   AI name (med): Reacquires handle via ParamErrorBase lookup, field 0x184 */

void Connect_RefreshHandle184(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x184) & 0xffff;
  if (((&g_HandleTable_check)[uVar1 * 2] != *(int *)(in_ECX + 0x184)) ||
     ((&g_HandleTable)[uVar1 * 2] == 0)) {
    iVar2 = Connect::ParamErrorBase::ctor_dtor
                      (*(ParamErrorBase **)(in_ECX + 0x120),*(ParamErrorBase **)(in_ECX + 0x120),
                       *(undefined4 *)(in_ECX + 0x124));
    if (iVar2 != 0) {
      *(undefined4 *)(in_ECX + 0x184) = *(undefined4 *)(iVar2 + 4);
      return;
    }
    *(undefined4 *)(in_ECX + 0x184) = 0;
  }
  return;
}



// 0072f7b0  Connect_EnsureParamErrorHandle

/* AI name (med): Looks up or constructs ParamError handle object */

void Connect_EnsureParamErrorHandle(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x188) & 0xffff;
  if (((&g_HandleTable_check)[uVar1 * 2] != *(int *)(in_ECX + 0x188)) ||
     ((&g_HandleTable)[uVar1 * 2] == 0)) {
    iVar2 = Connect::ParamErrorBase::ctor_dtor
                      (*(ParamErrorBase **)(in_ECX + 0x128),*(ParamErrorBase **)(in_ECX + 0x128),
                       *(undefined4 *)(in_ECX + 300));
    if (iVar2 != 0) {
      *(undefined4 *)(in_ECX + 0x188) = *(undefined4 *)(iVar2 + 4);
      return;
    }
    *(undefined4 *)(in_ECX + 0x188) = 0;
  }
  return;
}



// 0072f840  Connect_RefreshHandle18c

/* AI guess (low): Class_ResolveSlot18c - resolves slot via ParamErrorBase lookup
   AI name (med): Reacquires handle via ParamErrorBase lookup, field 0x18c */

void Connect_RefreshHandle18c(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x18c) & 0xffff;
  if (((&g_HandleTable_check)[uVar1 * 2] != *(int *)(in_ECX + 0x18c)) ||
     ((&g_HandleTable)[uVar1 * 2] == 0)) {
    iVar2 = Connect::ParamErrorBase::ctor_dtor
                      (*(ParamErrorBase **)(in_ECX + 0x130),*(ParamErrorBase **)(in_ECX + 0x130),
                       *(undefined4 *)(in_ECX + 0x134));
    if (iVar2 != 0) {
      *(undefined4 *)(in_ECX + 0x18c) = *(undefined4 *)(iVar2 + 4);
      return;
    }
    *(undefined4 *)(in_ECX + 0x18c) = 0;
  }
  return;
}



// 0072f8d0  Connect_InitParamError

/* AI name (med): Constructs Connect ParamErrorBase object */

void Connect_InitParamError(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 400) & 0xffff;
  if (((&g_HandleTable_check)[uVar1 * 2] != *(int *)(in_ECX + 400)) ||
     ((&g_HandleTable)[uVar1 * 2] == 0)) {
    iVar2 = Connect::ParamErrorBase::ctor_dtor
                      (*(ParamErrorBase **)(in_ECX + 0x138),*(ParamErrorBase **)(in_ECX + 0x138),
                       *(undefined4 *)(in_ECX + 0x13c));
    if (iVar2 != 0) {
      *(undefined4 *)(in_ECX + 400) = *(undefined4 *)(iVar2 + 4);
      return;
    }
    *(undefined4 *)(in_ECX + 400) = 0;
  }
  return;
}



// 0072f960  Connect_RefreshHandle194

/* AI guess (low): Handle_ResolveOrCreate_0072f960 - validates handle, creates via helper if missing
   AI name (med): Validates handle, recreates via ParamErrorBase if missing */

void Connect_RefreshHandle194(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x194) & 0xffff;
  if (((&g_HandleTable_check)[uVar1 * 2] != *(int *)(in_ECX + 0x194)) ||
     ((&g_HandleTable)[uVar1 * 2] == 0)) {
    iVar2 = Connect::ParamErrorBase::ctor_dtor
                      (*(ParamErrorBase **)(in_ECX + 0x140),*(ParamErrorBase **)(in_ECX + 0x140),
                       *(undefined4 *)(in_ECX + 0x144));
    if (iVar2 != 0) {
      *(undefined4 *)(in_ECX + 0x194) = *(undefined4 *)(iVar2 + 4);
      return;
    }
    *(undefined4 *)(in_ECX + 0x194) = 0;
  }
  return;
}



// 0072f9f0  Connect_ResolveAndCacheParam

/* AI name (med): Resolves ParamError handle, caches result pointer */

void Connect_ResolveAndCacheParam(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x198) & 0xffff;
  if (((&g_HandleTable_check)[uVar1 * 2] != *(int *)(in_ECX + 0x198)) ||
     ((&g_HandleTable)[uVar1 * 2] == 0)) {
    iVar2 = Connect::ParamErrorBase::ctor_dtor
                      (*(ParamErrorBase **)(in_ECX + 0x148),*(ParamErrorBase **)(in_ECX + 0x148),
                       *(undefined4 *)(in_ECX + 0x14c));
    if (iVar2 != 0) {
      *(undefined4 *)(in_ECX + 0x198) = *(undefined4 *)(iVar2 + 4);
      return;
    }
    *(undefined4 *)(in_ECX + 0x198) = 0;
  }
  return;
}



// 0072fa80  Connect_CollectParamValues

/* AI guess (low): Class_CollectParamValues - finds entry and fills values via connection helper
   AI name (med): Finds entry, fills values via connection helper */

int Connect_CollectParamValues(int param_1)

{
  undefined4 *puVar1;
  ParamErrorBase *pPVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  int *piVar5;
  int iVar6;
  int iVar7;
  
  iVar3 = 0;
  iVar7 = 0;
  if (0 < *(int *)(in_ECX + 0x1b4)) {
    piVar5 = *(int **)(in_ECX + 0x1c4);
    while (*piVar5 != param_1) {
      iVar7 = iVar7 + 1;
      piVar5 = piVar5 + 1;
      if (*(int *)(in_ECX + 0x1b4) <= iVar7) {
        return iVar3;
      }
    }
    if (iVar7 != -1) {
      iVar3 = *(int *)(in_ECX + 0x1bc) + iVar7 * 8;
      iVar6 = 0;
      if (0 < *(int *)(iVar3 + 4)) {
        do {
          iVar4 = *(int *)(*(int *)(in_ECX + 0x1a4) + iVar7 * 8);
          pPVar2 = *(ParamErrorBase **)(iVar4 + 4 + iVar6 * 8);
          iVar4 = Connect::ParamErrorBase::ctor_dtor
                            (pPVar2,*(undefined4 *)(iVar4 + iVar6 * 8),pPVar2);
          puVar1 = (undefined4 *)(*(int *)(*(int *)(in_ECX + 0x1bc) + iVar7 * 8) + iVar6 * 4);
          if (iVar4 == 0) {
            *puVar1 = 0;
          }
          else {
            *puVar1 = *(undefined4 *)(iVar4 + 4);
          }
          iVar6 = iVar6 + 1;
        } while (iVar6 < *(int *)(*(int *)(in_ECX + 0x1bc) + 4 + iVar7 * 8));
      }
    }
  }
  return iVar3;
}



// 0072fc30  Class_DestroyObjectArray

/* AI name (med): array destructor iteration then frees */

void Class_DestroyObjectArray(void)

{
  void *pvVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) != 0) {
    Mem_FreeOrRelease(*(int *)(in_ECX + 0x10),DAT_011e86d8);
  }
  pvVar1 = *(void **)(in_ECX + 8);
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar1,8,*(int *)((int)pvVar1 + -4),Mem_FreeIfSet);
    Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
  }
  return;
}



// 0072fc70  Array_DeleteVector8

/* AI name (high): Destroys array of 8-byte elements and frees storage */

void Array_DeleteVector8(void)

{
  void *pvVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) != 0) {
    Mem_FreeOrRelease(*(int *)(in_ECX + 0x10),DAT_011e86d8);
  }
  pvVar1 = *(void **)(in_ECX + 8);
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_
              (pvVar1,8,*(int *)((int)pvVar1 + -4),(_func_void_void_ptr *)&LAB_0072e6b0);
    Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
  }
  return;
}



// 0072fcb0  sr::srConfig::ctor_dtor

void __thiscall sr::srConfig::ctor_dtor(srConfig *this)

{
  void *pvVar1;
  uint uVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_00e4fc04;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_e + -10);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  local_4 = 2;
  if (*(int **)(this + 0x1cc) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x1cc) + 0x1c))(uVar2);
  }
  if (*(int **)(this + 0x1d4) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x1d4) + 0x10))();
  }
  local_4 = CONCAT31(local_4._1_3_,1);
  if (*(int *)(this + 0x1c4) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0x1c4),DAT_011e86d8);
  }
  pvVar1 = *(void **)(this + 0x1bc);
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_
              (pvVar1,8,*(int *)((int)pvVar1 + -4),(_func_void_void_ptr *)&LAB_0072e6b0);
    Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
  }
  local_4 = local_4 & 0xffffff00;
  if (*(int *)(this + 0x1ac) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0x1ac),DAT_011e86d8);
  }
  pvVar1 = *(void **)(this + 0x1a4);
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar1,8,*(int *)((int)pvVar1 + -4),Mem_FreeIfSet);
    Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
  }
  local_4 = 0xffffffff;
  Elemental::ElementalConfig::ctor_dtor((ElementalConfig *)this);
  ExceptionList = local_c;
  return;
}



// 0072fdc0  Vec_ResizeKeyedPairs

/* AI name (med): resizes 8-byte pair vector, copies element data */

void Vec_ResizeKeyedPairs(uint param_1,int param_2)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  void *pvVar4;
  int iVar5;
  int *in_ECX;
  uint uVar6;
  uint *puVar7;
  uint *local_8;
  
  if (param_1 != in_ECX[1]) {
    if (0 < (int)param_1) {
      uVar6 = -(uint)((int)((ulonglong)param_1 * 8 >> 0x20) != 0) | (uint)((ulonglong)param_1 * 8);
      puVar3 = (uint *)std::bad_alloc::ctor_dtor
                                 (-(uint)(0xfffffffb < uVar6) | uVar6 + 4,&DAT_011e86e0);
      if (puVar3 == (uint *)0x0) {
        local_8 = (uint *)0x0;
      }
      else {
        local_8 = puVar3 + 1;
        *puVar3 = param_1;
        _eh_vector_constructor_iterator_
                  (local_8,8,param_1,(_func_void_void_ptr *)&LAB_004e62c0,Mem_FreeIfSet);
      }
      if (*in_ECX != 0) {
        if (in_ECX[1] <= param_2) {
          param_2 = in_ECX[1];
        }
        if (param_2 != 0) {
          puVar3 = local_8 + param_2 * 2;
          do {
            param_2 = param_2 + -1;
            puVar7 = puVar3 + -2;
            puVar1 = (uint *)(*in_ECX + param_2 * 8);
            if (puVar7 != puVar1) {
              uVar6 = puVar1[1];
              if ((int)uVar6 < 1) {
                if (*puVar7 != 0) {
                  Mem_FreeOrRelease(*puVar7,DAT_011e86d8);
                  puVar3[-1] = 0;
                  *puVar7 = 0;
                }
              }
              else {
                uVar2 = *puVar1;
                if (uVar6 != puVar3[-1]) {
                  if (*puVar7 != 0) {
                    Mem_FreeOrRelease(*puVar7,DAT_011e86d8);
                  }
                  puVar3[-1] = uVar6;
                  pvVar4 = (void *)std::bad_alloc::ctor_dtor
                                             (-(uint)((int)((ulonglong)uVar6 * 8 >> 0x20) != 0) |
                                              (uint)((ulonglong)uVar6 * 8),&DAT_011e86e0);
                  if (pvVar4 == (void *)0x0) {
                    pvVar4 = (void *)0x0;
                  }
                  else {
                    _vector_constructor_iterator_
                              (pvVar4,8,uVar6,(_func_void_ptr_void_ptr *)&LAB_00409360);
                  }
                  *puVar7 = (uint)pvVar4;
                }
                iVar5 = 0;
                if (0 < (int)puVar3[-1]) {
                  do {
                    uVar6 = *puVar7;
                    *(undefined4 *)(uVar6 + iVar5 * 8) = *(undefined4 *)(uVar2 + iVar5 * 8);
                    *(undefined4 *)(uVar6 + 4 + iVar5 * 8) = *(undefined4 *)(uVar2 + 4 + iVar5 * 8);
                    iVar5 = iVar5 + 1;
                  } while (iVar5 < (int)puVar3[-1]);
                }
              }
            }
            puVar3 = puVar7;
          } while (param_2 != 0);
        }
        pvVar4 = (void *)*in_ECX;
        if (pvVar4 != (void *)0x0) {
          _eh_vector_destructor_iterator_(pvVar4,8,*(int *)((int)pvVar4 + -4),Mem_FreeIfSet);
          Mem_FreeOrRelease((int)pvVar4 + -4,DAT_011e86d8);
        }
      }
      in_ECX[1] = param_1;
      *in_ECX = (int)local_8;
      return;
    }
    pvVar4 = (void *)*in_ECX;
    if (pvVar4 != (void *)0x0) {
      _eh_vector_destructor_iterator_(pvVar4,8,*(int *)((int)pvVar4 + -4),Mem_FreeIfSet);
      Mem_FreeOrRelease((int)pvVar4 + -4,DAT_011e86d8);
    }
    *in_ECX = 0;
    in_ECX[1] = param_1;
  }
  return;
}



// 0072ffb0  Vec8_ResizeNested

/* AI name (med): resizes vector of nested dword vectors */

void Vec8_ResizeNested(uint param_1,int param_2)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  void *pvVar4;
  int iVar5;
  int *in_ECX;
  uint uVar6;
  uint *puVar7;
  uint *local_8;
  
  if (param_1 != in_ECX[1]) {
    if (0 < (int)param_1) {
      uVar6 = -(uint)((int)((ulonglong)param_1 * 8 >> 0x20) != 0) | (uint)((ulonglong)param_1 * 8);
      puVar3 = (uint *)std::bad_alloc::ctor_dtor
                                 (-(uint)(0xfffffffb < uVar6) | uVar6 + 4,&DAT_011e86e0);
      if (puVar3 == (uint *)0x0) {
        local_8 = (uint *)0x0;
      }
      else {
        local_8 = puVar3 + 1;
        *puVar3 = param_1;
        _eh_vector_constructor_iterator_
                  (local_8,8,param_1,(_func_void_void_ptr *)&LAB_0072e7e0,
                   (_func_void_void_ptr *)&LAB_0072e6b0);
      }
      if (*in_ECX != 0) {
        if (in_ECX[1] <= param_2) {
          param_2 = in_ECX[1];
        }
        if (param_2 != 0) {
          puVar3 = local_8 + param_2 * 2;
          do {
            param_2 = param_2 + -1;
            puVar7 = puVar3 + -2;
            puVar1 = (uint *)(*in_ECX + param_2 * 8);
            if (puVar7 != puVar1) {
              uVar6 = puVar1[1];
              if ((int)uVar6 < 1) {
                if (*puVar7 != 0) {
                  Mem_FreeOrRelease(*puVar7,DAT_011e86d8);
                  puVar3[-1] = 0;
                  *puVar7 = 0;
                }
              }
              else {
                uVar2 = *puVar1;
                if (uVar6 != puVar3[-1]) {
                  if (*puVar7 != 0) {
                    Mem_FreeOrRelease(*puVar7,DAT_011e86d8);
                  }
                  puVar3[-1] = uVar6;
                  pvVar4 = (void *)std::bad_alloc::ctor_dtor
                                             (-(uint)((int)((ulonglong)uVar6 * 4 >> 0x20) != 0) |
                                              (uint)((ulonglong)uVar6 * 4),&DAT_011e86e0);
                  if (pvVar4 == (void *)0x0) {
                    pvVar4 = (void *)0x0;
                  }
                  else {
                    _vector_constructor_iterator_
                              (pvVar4,4,uVar6,(_func_void_ptr_void_ptr *)&LAB_00539310);
                  }
                  *puVar7 = (uint)pvVar4;
                }
                iVar5 = 0;
                if (0 < (int)puVar3[-1]) {
                  do {
                    *(undefined4 *)(*puVar7 + iVar5 * 4) = *(undefined4 *)(uVar2 + iVar5 * 4);
                    iVar5 = iVar5 + 1;
                  } while (iVar5 < (int)puVar3[-1]);
                }
              }
            }
            puVar3 = puVar7;
          } while (param_2 != 0);
        }
        pvVar4 = (void *)*in_ECX;
        if (pvVar4 != (void *)0x0) {
          _eh_vector_destructor_iterator_
                    (pvVar4,8,*(int *)((int)pvVar4 + -4),(_func_void_void_ptr *)&LAB_0072e6b0);
          Mem_FreeOrRelease((int)pvVar4 + -4,DAT_011e86d8);
        }
      }
      in_ECX[1] = param_1;
      *in_ECX = (int)local_8;
      return;
    }
    pvVar4 = (void *)*in_ECX;
    if (pvVar4 != (void *)0x0) {
      _eh_vector_destructor_iterator_
                (pvVar4,8,*(int *)((int)pvVar4 + -4),(_func_void_void_ptr *)&LAB_0072e6b0);
      Mem_FreeOrRelease((int)pvVar4 + -4,DAT_011e86d8);
    }
    *in_ECX = 0;
    in_ECX[1] = param_1;
  }
  return;
}



// 00730190  sr::srConfig::ctor_dtor

srConfig * __thiscall sr::srConfig::ctor_dtor(srConfig *this,undefined4 param_2)

{
  Elemental::ElementalConfig::ctor_dtor((ElementalConfig *)this,param_2);
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 0xb8) = 0;
  *(undefined4 *)(this + 0xbc) = 0;
  *(undefined4 *)(this + 0xc0) = 0;
  *(undefined4 *)(this + 0xc4) = 0;
  *(undefined4 *)(this + 200) = 0;
  *(undefined4 *)(this + 0xcc) = 0;
  *(undefined4 *)(this + 0xd0) = 0;
  *(undefined4 *)(this + 0xd4) = 0;
  *(undefined4 *)(this + 0xd8) = 0;
  *(undefined4 *)(this + 0xdc) = 0;
  *(undefined4 *)(this + 0xe0) = 0;
  *(undefined4 *)(this + 0xe4) = 0;
  *(undefined4 *)(this + 0xe8) = 0;
  *(undefined4 *)(this + 0xec) = 0;
  *(undefined4 *)(this + 0xf0) = 0;
  *(undefined4 *)(this + 0xf4) = 0;
  *(undefined4 *)(this + 0xf8) = 0;
  *(undefined4 *)(this + 0xfc) = 0;
  *(undefined4 *)(this + 0x100) = 0;
  *(undefined4 *)(this + 0x104) = 0;
  *(undefined4 *)(this + 0x108) = 0;
  *(undefined4 *)(this + 0x10c) = 0;
  *(undefined4 *)(this + 0x110) = 0;
  *(undefined4 *)(this + 0x114) = 0;
  *(undefined4 *)(this + 0x118) = 0;
  *(undefined4 *)(this + 0x11c) = 0;
  *(undefined4 *)(this + 0x120) = 0;
  *(undefined4 *)(this + 0x124) = 0;
  *(undefined4 *)(this + 0x128) = 0;
  *(undefined4 *)(this + 300) = 0;
  *(undefined4 *)(this + 0x130) = 0;
  *(undefined4 *)(this + 0x134) = 0;
  *(undefined4 *)(this + 0x138) = 0;
  *(undefined4 *)(this + 0x13c) = 0;
  *(undefined4 *)(this + 0x140) = 0;
  *(undefined4 *)(this + 0x144) = 0;
  *(undefined4 *)(this + 0x148) = 0;
  *(undefined4 *)(this + 0x14c) = 0;
  *(undefined4 *)(this + 0x150) = 0;
  *(undefined4 *)(this + 0x154) = 0;
  *(undefined4 *)(this + 0x158) = 0;
  *(undefined4 *)(this + 0x15c) = 0;
  *(undefined4 *)(this + 0x160) = 0;
  *(undefined4 *)(this + 0x164) = 0;
  *(undefined4 *)(this + 0x168) = 0;
  *(undefined4 *)(this + 0x16c) = 0;
  *(undefined4 *)(this + 0x170) = 0;
  *(undefined4 *)(this + 0x174) = 0;
  *(undefined4 *)(this + 0x178) = 0;
  *(undefined4 *)(this + 0x17c) = 0;
  *(undefined4 *)(this + 0x180) = 0;
  *(undefined4 *)(this + 0x184) = 0;
  *(undefined4 *)(this + 0x188) = 0;
  *(undefined4 *)(this + 0x18c) = 0;
  *(undefined4 *)(this + 400) = 0;
  *(undefined4 *)(this + 0x194) = 0;
  *(undefined4 *)(this + 0x198) = 0;
  *(undefined4 *)(this + 0x19c) = 0;
  *(undefined4 *)(this + 0x1a0) = 0;
  *(undefined4 *)(this + 0x1a4) = 0;
  *(undefined4 *)(this + 0x1a8) = 0;
  *(undefined4 *)(this + 0x1ac) = 0;
  *(undefined4 *)(this + 0x1b0) = 0;
  *(undefined4 *)(this + 0x1b4) = 0;
  *(undefined4 *)(this + 0x1b8) = 0;
  *(undefined4 *)(this + 0x1bc) = 0;
  *(undefined4 *)(this + 0x1c0) = 0;
  *(undefined4 *)(this + 0x1c4) = 0;
  *(undefined4 *)(this + 0x1c8) = 0;
  *(undefined4 *)(this + 0xb8) = DAT_01277b08;
  *(undefined4 *)(this + 0xbc) = DAT_01277b0c;
  *(undefined4 *)(this + 200) = DAT_01277b08;
  *(undefined4 *)(this + 0xcc) = DAT_01277b0c;
  *(undefined4 *)(this + 0xd0) = DAT_01277b08;
  *(undefined4 *)(this + 0xd4) = DAT_01277b0c;
  *(undefined4 *)(this + 0xe0) = DAT_01277b08;
  *(undefined4 *)(this + 0xe4) = DAT_01277b0c;
  *(undefined4 *)(this + 0xe8) = DAT_01277b08;
  *(undefined4 *)(this + 0xec) = DAT_01277b0c;
  *(undefined4 *)(this + 0xf0) = DAT_01277b08;
  *(undefined4 *)(this + 0xf4) = DAT_01277b0c;
  *(undefined4 *)(this + 0xf8) = DAT_01277b08;
  *(undefined4 *)(this + 0xfc) = DAT_01277b0c;
  *(undefined4 *)(this + 0x100) = DAT_01277b08;
  *(undefined4 *)(this + 0x104) = DAT_01277b0c;
  *(undefined4 *)(this + 0x108) = DAT_01277b08;
  *(undefined4 *)(this + 0x10c) = DAT_01277b0c;
  *(undefined4 *)(this + 0x110) = DAT_01277b08;
  *(undefined4 *)(this + 0x114) = DAT_01277b0c;
  *(undefined4 *)(this + 0x118) = DAT_01277b08;
  *(undefined4 *)(this + 0x11c) = DAT_01277b0c;
  *(undefined4 *)(this + 0x120) = DAT_01277b08;
  *(undefined4 *)(this + 0x124) = DAT_01277b0c;
  *(undefined4 *)(this + 0x58) = DAT_01277b08;
  *(undefined4 *)(this + 0x5c) = DAT_01277b0c;
  *(undefined4 *)(this + 0x128) = DAT_01277b08;
  *(undefined4 *)(this + 300) = DAT_01277b0c;
  *(undefined4 *)(this + 0x130) = DAT_01277b08;
  *(undefined4 *)(this + 0x134) = DAT_01277b0c;
  *(undefined4 *)(this + 0x138) = DAT_01277b08;
  *(undefined4 *)(this + 0x13c) = DAT_01277b0c;
  *(undefined4 *)(this + 0x140) = DAT_01277b08;
  *(undefined4 *)(this + 0x144) = DAT_01277b0c;
  *(undefined4 *)(this + 0x148) = DAT_01277b08;
  *(undefined4 *)(this + 0x14c) = DAT_01277b0c;
  *(undefined4 *)(this + 0x80) = 0x3f9c61aa;
  *(undefined4 *)(this + 0x84) = 0x3fbde44e;
  *(undefined4 *)(this + 0x88) = 0x3fc90fdb;
  *(undefined4 *)(this + 0xa0) = 0x3e19999a;
  *(undefined4 *)(this + 0xa4) = 0x7f7fffff;
  this[0x8c] = (srConfig)0x0;
  *(undefined4 *)(this + 0x90) = 0x32;
  *(undefined4 *)(this + 0x94) = 2;
  *(undefined4 *)(this + 0xa8) = 0x3f400000;
  *(undefined4 *)(this + 0xac) = 0x3f400000;
  *(undefined4 *)(this + 0xb0) = 0x3f000000;
  *(undefined4 *)(this + 0xb4) = 0x40a00000;
  *(undefined4 *)(this + 0x1d0) = 0x41000000;
  *(undefined4 *)(this + 0x1cc) = 0;
  *(undefined4 *)(this + 0x1d4) = 0;
  *(undefined4 *)(this + 0x1d8) = 0x3f800000;
  *(undefined4 *)(this + 0x1dc) = 0x3f800000;
  *(undefined4 *)(this + 0x1e0) = 0x3f800000;
  *(undefined4 *)(this + 0x1e4) = 0x3f800000;
  return this;
}



// 007305e0  sr::srConfig::vf00

srConfig * __thiscall sr::srConfig::vf00(srConfig *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00730610  Vec_ConstructArrayElements

/* AI name (med): Constructs array elements with exception handling */

void Vec_ConstructArrayElements(int param_1)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  void *pvVar7;
  int *in_ECX;
  uint uVar8;
  int iVar9;
  uint *puVar10;
  uint *local_c;
  
  if (in_ECX[1] < param_1) {
    in_ECX[1] = param_1;
  }
  if (param_1 <= in_ECX[3]) {
    *in_ECX = param_1;
    return;
  }
  iVar9 = *in_ECX;
  uVar2 = in_ECX[1];
  if (uVar2 != in_ECX[5]) {
    if ((int)uVar2 < 1) {
      Mem_FreeOrRelease(in_ECX[4],DAT_011e86d8);
      in_ECX[4] = 0;
    }
    else {
      iVar5 = std::bad_alloc::ctor_dtor
                        (-(uint)((int)((ulonglong)uVar2 * 4 >> 0x20) != 0) |
                         (uint)((ulonglong)uVar2 * 4),&DAT_011e86e0);
      if (in_ECX[4] != 0) {
        iVar4 = in_ECX[5];
        if (iVar9 < in_ECX[5]) {
          iVar4 = iVar9;
        }
        while (iVar4 != 0) {
          *(undefined4 *)(iVar5 + (iVar4 + -1) * 4) = *(undefined4 *)(in_ECX[4] + -4 + iVar4 * 4);
          iVar4 = iVar4 + -1;
        }
        Mem_FreeOrRelease(in_ECX[4],DAT_011e86d8);
      }
      in_ECX[4] = iVar5;
    }
    in_ECX[5] = uVar2;
  }
  uVar2 = in_ECX[1];
  iVar9 = *in_ECX;
  if (uVar2 != in_ECX[3]) {
    if (0 < (int)uVar2) {
      uVar8 = -(uint)((int)((ulonglong)uVar2 * 8 >> 0x20) != 0) | (uint)((ulonglong)uVar2 * 8);
      puVar6 = (uint *)std::bad_alloc::ctor_dtor
                                 (-(uint)(0xfffffffb < uVar8) | uVar8 + 4,&DAT_011e86e0);
      if (puVar6 == (uint *)0x0) {
        local_c = (uint *)0x0;
      }
      else {
        local_c = puVar6 + 1;
        *puVar6 = uVar2;
        _eh_vector_constructor_iterator_
                  (local_c,8,uVar2,(_func_void_void_ptr *)&LAB_004e62c0,Mem_FreeIfSet);
      }
      if (in_ECX[2] != 0) {
        if (in_ECX[3] <= iVar9) {
          iVar9 = in_ECX[3];
        }
        if (iVar9 != 0) {
          puVar6 = local_c + iVar9 * 2;
          do {
            iVar9 = iVar9 + -1;
            puVar10 = puVar6 + -2;
            puVar1 = (uint *)(in_ECX[2] + iVar9 * 8);
            if (puVar10 != puVar1) {
              uVar8 = puVar1[1];
              if ((int)uVar8 < 1) {
                if (*puVar10 != 0) {
                  Mem_FreeOrRelease(*puVar10,DAT_011e86d8);
                  puVar6[-1] = 0;
                  *puVar10 = 0;
                }
              }
              else {
                uVar3 = *puVar1;
                if (uVar8 != puVar6[-1]) {
                  if (*puVar10 != 0) {
                    Mem_FreeOrRelease(*puVar10,DAT_011e86d8);
                  }
                  puVar6[-1] = uVar8;
                  pvVar7 = (void *)std::bad_alloc::ctor_dtor
                                             (-(uint)((int)((ulonglong)uVar8 * 8 >> 0x20) != 0) |
                                              (uint)((ulonglong)uVar8 * 8),&DAT_011e86e0);
                  if (pvVar7 == (void *)0x0) {
                    pvVar7 = (void *)0x0;
                  }
                  else {
                    _vector_constructor_iterator_
                              (pvVar7,8,uVar8,(_func_void_ptr_void_ptr *)&LAB_00409360);
                  }
                  *puVar10 = (uint)pvVar7;
                }
                iVar5 = 0;
                if (0 < (int)puVar6[-1]) {
                  do {
                    uVar8 = *puVar10;
                    *(undefined4 *)(uVar8 + iVar5 * 8) = *(undefined4 *)(uVar3 + iVar5 * 8);
                    *(undefined4 *)(uVar8 + 4 + iVar5 * 8) = *(undefined4 *)(uVar3 + 4 + iVar5 * 8);
                    iVar5 = iVar5 + 1;
                  } while (iVar5 < (int)puVar6[-1]);
                }
              }
            }
            puVar6 = puVar10;
          } while (iVar9 != 0);
        }
        pvVar7 = (void *)in_ECX[2];
        if (pvVar7 != (void *)0x0) {
          _eh_vector_destructor_iterator_(pvVar7,8,*(int *)((int)pvVar7 + -4),Mem_FreeIfSet);
          Mem_FreeOrRelease((int)pvVar7 + -4,DAT_011e86d8);
        }
      }
      in_ECX[2] = (int)local_c;
      in_ECX[3] = uVar2;
      *in_ECX = param_1;
      return;
    }
    pvVar7 = (void *)in_ECX[2];
    if (pvVar7 != (void *)0x0) {
      _eh_vector_destructor_iterator_(pvVar7,8,*(int *)((int)pvVar7 + -4),Mem_FreeIfSet);
      Mem_FreeOrRelease((int)pvVar7 + -4,DAT_011e86d8);
    }
    in_ECX[2] = 0;
    in_ECX[3] = uVar2;
  }
  *in_ECX = param_1;
  return;
}



// 007308c0  Ring_ResizeBuffers

/* AI name (med): Grows two parallel buffers to requested size */

void Ring_ResizeBuffers(int param_1)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  void *pvVar7;
  int *in_ECX;
  uint uVar8;
  int iVar9;
  uint *puVar10;
  uint *local_c;
  
  if (in_ECX[1] < param_1) {
    in_ECX[1] = param_1;
  }
  if (param_1 <= in_ECX[3]) {
    *in_ECX = param_1;
    return;
  }
  iVar9 = *in_ECX;
  uVar2 = in_ECX[1];
  if (uVar2 != in_ECX[5]) {
    if ((int)uVar2 < 1) {
      Mem_FreeOrRelease(in_ECX[4],DAT_011e86d8);
      in_ECX[4] = 0;
    }
    else {
      iVar5 = std::bad_alloc::ctor_dtor
                        (-(uint)((int)((ulonglong)uVar2 * 4 >> 0x20) != 0) |
                         (uint)((ulonglong)uVar2 * 4),&DAT_011e86e0);
      if (in_ECX[4] != 0) {
        iVar4 = in_ECX[5];
        if (iVar9 < in_ECX[5]) {
          iVar4 = iVar9;
        }
        while (iVar4 != 0) {
          *(undefined4 *)(iVar5 + (iVar4 + -1) * 4) = *(undefined4 *)(in_ECX[4] + -4 + iVar4 * 4);
          iVar4 = iVar4 + -1;
        }
        Mem_FreeOrRelease(in_ECX[4],DAT_011e86d8);
      }
      in_ECX[4] = iVar5;
    }
    in_ECX[5] = uVar2;
  }
  uVar2 = in_ECX[1];
  iVar9 = *in_ECX;
  if (uVar2 != in_ECX[3]) {
    if (0 < (int)uVar2) {
      uVar8 = -(uint)((int)((ulonglong)uVar2 * 8 >> 0x20) != 0) | (uint)((ulonglong)uVar2 * 8);
      puVar6 = (uint *)std::bad_alloc::ctor_dtor
                                 (-(uint)(0xfffffffb < uVar8) | uVar8 + 4,&DAT_011e86e0);
      if (puVar6 == (uint *)0x0) {
        local_c = (uint *)0x0;
      }
      else {
        local_c = puVar6 + 1;
        *puVar6 = uVar2;
        _eh_vector_constructor_iterator_
                  (local_c,8,uVar2,(_func_void_void_ptr *)&LAB_0072e7e0,
                   (_func_void_void_ptr *)&LAB_0072e6b0);
      }
      if (in_ECX[2] != 0) {
        if (in_ECX[3] <= iVar9) {
          iVar9 = in_ECX[3];
        }
        if (iVar9 != 0) {
          puVar6 = local_c + iVar9 * 2;
          do {
            iVar9 = iVar9 + -1;
            puVar10 = puVar6 + -2;
            puVar1 = (uint *)(in_ECX[2] + iVar9 * 8);
            if (puVar10 != puVar1) {
              uVar8 = puVar1[1];
              if ((int)uVar8 < 1) {
                if (*puVar10 != 0) {
                  Mem_FreeOrRelease(*puVar10,DAT_011e86d8);
                  puVar6[-1] = 0;
                  *puVar10 = 0;
                }
              }
              else {
                uVar3 = *puVar1;
                if (uVar8 != puVar6[-1]) {
                  if (*puVar10 != 0) {
                    Mem_FreeOrRelease(*puVar10,DAT_011e86d8);
                  }
                  puVar6[-1] = uVar8;
                  pvVar7 = (void *)std::bad_alloc::ctor_dtor
                                             (-(uint)((int)((ulonglong)uVar8 * 4 >> 0x20) != 0) |
                                              (uint)((ulonglong)uVar8 * 4),&DAT_011e86e0);
                  if (pvVar7 == (void *)0x0) {
                    pvVar7 = (void *)0x0;
                  }
                  else {
                    _vector_constructor_iterator_
                              (pvVar7,4,uVar8,(_func_void_ptr_void_ptr *)&LAB_00539310);
                  }
                  *puVar10 = (uint)pvVar7;
                }
                iVar5 = 0;
                if (0 < (int)puVar6[-1]) {
                  do {
                    *(undefined4 *)(*puVar10 + iVar5 * 4) = *(undefined4 *)(uVar3 + iVar5 * 4);
                    iVar5 = iVar5 + 1;
                  } while (iVar5 < (int)puVar6[-1]);
                }
              }
            }
            puVar6 = puVar10;
          } while (iVar9 != 0);
        }
        pvVar7 = (void *)in_ECX[2];
        if (pvVar7 != (void *)0x0) {
          _eh_vector_destructor_iterator_
                    (pvVar7,8,*(int *)((int)pvVar7 + -4),(_func_void_void_ptr *)&LAB_0072e6b0);
          Mem_FreeOrRelease((int)pvVar7 + -4,DAT_011e86d8);
        }
      }
      in_ECX[2] = (int)local_c;
      in_ECX[3] = uVar2;
      *in_ECX = param_1;
      return;
    }
    pvVar7 = (void *)in_ECX[2];
    if (pvVar7 != (void *)0x0) {
      _eh_vector_destructor_iterator_
                (pvVar7,8,*(int *)((int)pvVar7 + -4),(_func_void_void_ptr *)&LAB_0072e6b0);
      Mem_FreeOrRelease((int)pvVar7 + -4,DAT_011e86d8);
    }
    in_ECX[2] = 0;
    in_ECX[3] = uVar2;
  }
  *in_ECX = param_1;
  return;
}



// 00730b90  sr::srConfig::vf01

void __thiscall sr::srConfig::vf01(srConfig *this,int *param_2,uint *param_3,int param_4)

{
  void *pvVar1;
  srConfig *psVar2;
  undefined4 uVar3;
  srConfig *psVar4;
  int *piVar5;
  int iVar6;
  srConfig *psVar7;
  undefined4 uStack_c0;
  srConfig *psStack_bc;
  srConfig *psStack_b8;
  srConfig *psStack_b4;
  undefined4 uStack_b0;
  srConfig *psStack_ac;
  undefined4 uStack_a8;
  srConfig *psStack_a4;
  uint *puStack_a0;
  srConfig *psStack_9c;
  undefined4 uStack_98;
  srConfig *psStack_94;
  undefined4 uStack_90;
  srConfig *psStack_8c;
  undefined4 uStack_88;
  srConfig *psStack_84;
  undefined4 uStack_80;
  srConfig *psStack_7c;
  undefined4 uStack_78;
  srConfig *psStack_74;
  undefined4 uStack_70;
  srConfig *psStack_6c;
  undefined4 uStack_68;
  srConfig *psStack_64;
  undefined4 uStack_60;
  srConfig *psStack_5c;
  undefined4 uStack_58;
  srConfig *psStack_54;
  undefined4 uStack_50;
  srConfig *psStack_4c;
  undefined4 uStack_48;
  srConfig *psStack_44;
  undefined4 uStack_40;
  srConfig *psStack_3c;
  uint *puStack_38;
  srConfig *psStack_34;
  int iStack_30;
  
  iStack_30 = param_4;
  psStack_34 = (srConfig *)DAT_019430c8;
  puStack_38 = param_3;
  psStack_3c = (srConfig *)0x730bb2;
  psStack_34 = (srConfig *)Table_FindIndexBinary();
  puStack_38 = (uint *)param_2;
  psStack_3c = (srConfig *)0x730bbf;
  Elemental::ElementalConfig::vf01((ElementalConfig *)this);
  if (*(int *)(param_4 + 0xc) < 1) {
    iStack_30 = 8;
    puStack_38 = (uint *)0x730bdb;
    psStack_34 = this + 0xb8;
    (**(code **)(*param_2 + 0x18))();
    if ((*param_3 & 0xfff00000) < 0x2000000) {
      *(undefined4 *)(this + 0xc0) = *(undefined4 *)(this + 0xb8);
      *(undefined4 *)(this + 0xc4) = *(undefined4 *)(this + 0xbc);
    }
    else {
      puStack_38 = (uint *)0x8;
      psStack_3c = this + 0xc0;
      uStack_40 = 0x730bfe;
      (**(code **)(*param_2 + 0x18))();
    }
    puStack_38 = (uint *)0x8;
    psStack_3c = this + 0xf0;
    uStack_40 = 0x730c23;
    (**(code **)(*param_2 + 0x18))();
    uStack_40 = 8;
    psStack_44 = this + 0xf8;
    uStack_48 = 0x730c35;
    (**(code **)(*param_2 + 0x18))();
    uStack_48 = 8;
    psStack_4c = this + 0x100;
    uStack_50 = 0x730c47;
    (**(code **)(*param_2 + 0x18))();
    uStack_50 = 8;
    psStack_54 = this + 0x108;
    uStack_58 = 0x730c59;
    (**(code **)(*param_2 + 0x18))();
    uStack_58 = 8;
    psStack_5c = this + 0x110;
    uStack_60 = 0x730c6b;
    (**(code **)(*param_2 + 0x18))();
    uStack_60 = 4;
    psStack_64 = this + 0x80;
    uStack_68 = 0x730c7d;
    (**(code **)(*param_2 + 0x18))();
    uStack_68 = 4;
    psStack_6c = this + 0x84;
    uStack_70 = 0x730c8f;
    (**(code **)(*param_2 + 0x18))();
    if (0x14fffff < (*param_3 & 0xfff00000)) {
      uStack_70 = 4;
      psStack_74 = this + 0x88;
      uStack_78 = 0x730cb0;
      (**(code **)(*param_2 + 0x18))();
    }
    uStack_70 = 1;
    psStack_74 = this + 0x8c;
    uStack_78 = 0x730cc2;
    (**(code **)(*param_2 + 0x18))();
    uStack_78 = 8;
    psStack_7c = this + 0x118;
    uStack_80 = 0x730cd4;
    (**(code **)(*param_2 + 0x18))();
    uStack_80 = 8;
    psStack_84 = this + 0xe0;
    uStack_88 = 0x730ce6;
    (**(code **)(*param_2 + 0x18))();
    uStack_88 = 4;
    psStack_8c = this + 0x94;
    uStack_90 = 0x730cf8;
    (**(code **)(*param_2 + 0x18))();
    uStack_90 = 8;
    psStack_94 = this + 0x120;
    uStack_98 = 0x730d0a;
    (**(code **)(*param_2 + 0x18))();
    uStack_98 = 4;
    psStack_9c = this + 0x90;
    puStack_a0 = (uint *)0x730d1c;
    (**(code **)(*param_2 + 0x18))();
    puStack_a0 = (uint *)0x8;
    psStack_a4 = this + 0xe8;
    uStack_a8 = 0x730d2e;
    (**(code **)(*param_2 + 0x18))();
    uStack_a8 = 8;
    psStack_ac = this + 0x58;
    uStack_b0 = 0x730d3d;
    (**(code **)(*param_2 + 0x18))();
    uStack_b0 = 8;
    psStack_b4 = this + 0x128;
    psStack_b8 = (srConfig *)0x730d4f;
    (**(code **)(*param_2 + 0x18))();
    if (0x13fffff < (*param_3 & 0xfff00000)) {
      psStack_b8 = (srConfig *)0x8;
      psStack_bc = this + 200;
      uStack_c0 = 0x730d70;
      (**(code **)(*param_2 + 0x18))();
    }
    psStack_b8 = (srConfig *)0x8;
    uStack_c0 = 0x730d82;
    psStack_bc = this + 0xd0;
    (**(code **)(*param_2 + 0x18))();
    if ((*param_3 & 0xfff00000) < 0x2000000) {
      *(undefined4 *)(this + 0xd8) = *(undefined4 *)(this + 0xd0);
      *(undefined4 *)(this + 0xdc) = *(undefined4 *)(this + 0xd4);
    }
    else {
      uStack_c0 = 8;
      (**(code **)(*param_2 + 0x18))(this + 0xd8);
    }
    uStack_c0 = 4;
    psVar7 = this + 0x98;
    (**(code **)(*param_2 + 0x18))();
    (**(code **)(*param_2 + 0x18))(this + 0x9c);
    if (0x11fffff < (*param_3 & 0xfff00000)) {
      (**(code **)(*param_2 + 0x18))(this + 0xa0,4);
      (**(code **)(*param_2 + 0x18))(this + 0xa4,4);
    }
    (**(code **)(*param_2 + 0x18))(&psStack_bc,4);
    Vec_ConstructArrayElements(psVar7);
    Ring_ResizeBuffers(psVar7);
    psStack_b8 = (srConfig *)0x0;
    if (0 < (int)psVar7) {
      do {
        psVar4 = psStack_b8;
        (**(code **)(*param_2 + 0x18))(&uStack_c0,4);
        *(undefined4 *)(*(int *)(this + 0x1ac) + (int)psVar4 * 4) = 4;
        *(undefined4 *)(*(int *)(this + 0x1c4) + (int)psVar4 * 4) = 4;
        (**(code **)(*param_2 + 0x18))(&psStack_ac,4);
        piVar5 = (int *)(*(int *)(this + 0x1a4) + (int)psVar4 * 8);
        psStack_bc = psStack_a4;
        if (psStack_a4 != (srConfig *)piVar5[1]) {
          if ((int)psStack_a4 < 1) {
            Mem_FreeOrRelease(*piVar5,DAT_011e86d8);
            *piVar5 = 0;
          }
          else {
            psStack_b4 = psStack_a4;
            pvVar1 = (void *)Mem_AllocWithTlsHeap
                                       (-(uint)((int)(ZEXT48(psStack_a4) * 8 >> 0x20) != 0) |
                                        (uint)(ZEXT48(psStack_a4) * 8),DAT_011e86e0);
            if (pvVar1 == (void *)0x0) {
              std::exception::exception((exception *)&psStack_b4,&PTR_s_bad_allocation_01101530,1);
              psStack_b4 = (srConfig *)std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
              _CxxThrowException(&psStack_b4,(ThrowInfo *)&DAT_01050758);
            }
            _vector_constructor_iterator_
                      (pvVar1,8,(int)psStack_b4,(_func_void_ptr_void_ptr *)&LAB_00409360);
            if (*piVar5 != 0) {
              psVar4 = (srConfig *)piVar5[1];
              if ((int)psStack_bc < piVar5[1]) {
                psVar4 = psStack_bc;
              }
              while (psVar4 != (srConfig *)0x0) {
                iVar6 = *piVar5;
                psVar2 = psVar4 + -1;
                *(undefined4 *)((int)pvVar1 + (int)psVar2 * 8) =
                     *(undefined4 *)(iVar6 + -8 + (int)psVar4 * 8);
                *(undefined4 *)((int)pvVar1 + (int)psVar2 * 8 + 4) =
                     *(undefined4 *)(iVar6 + 4 + (int)psVar2 * 8);
                psVar4 = psVar2;
              }
              Mem_FreeOrRelease(*piVar5,DAT_011e86d8);
            }
            *piVar5 = (int)pvVar1;
            psVar4 = psStack_b8;
          }
          piVar5[1] = (int)psStack_bc;
        }
        piVar5 = (int *)(*(int *)(this + 0x1bc) + (int)psVar4 * 8);
        psStack_b8 = psStack_a4;
        if (psStack_a4 != (srConfig *)piVar5[1]) {
          if ((int)psStack_a4 < 1) {
            Mem_FreeOrRelease(*piVar5,DAT_011e86d8);
            *piVar5 = 0;
          }
          else {
            psStack_b4 = psStack_a4;
            psStack_bc = (srConfig *)
                         Mem_AllocWithTlsHeap
                                   (-(uint)((int)(ZEXT48(psStack_a4) * 4 >> 0x20) != 0) |
                                    (uint)(ZEXT48(psStack_a4) * 4),DAT_011e86e0);
            if (psStack_bc == (srConfig *)0x0) {
              std::exception::exception((exception *)&psStack_b4,&PTR_s_bad_allocation_01101530,1);
              psStack_b4 = (srConfig *)std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
              _CxxThrowException(&psStack_b4,(ThrowInfo *)&DAT_01050758);
            }
            _vector_constructor_iterator_
                      (psStack_bc,4,(int)psStack_b4,(_func_void_ptr_void_ptr *)&LAB_00539310);
            if (*piVar5 != 0) {
              psVar2 = (srConfig *)piVar5[1];
              if ((int)psStack_b8 < piVar5[1]) {
                psVar2 = psStack_b8;
              }
              while (psVar2 != (srConfig *)0x0) {
                *(undefined4 *)(psStack_bc + (int)(psVar2 + -1) * 4) =
                     *(undefined4 *)(*piVar5 + -4 + (int)psVar2 * 4);
                psVar2 = psVar2 + -1;
              }
              Mem_FreeOrRelease(*piVar5,DAT_011e86d8);
            }
            *piVar5 = (int)psStack_bc;
          }
          piVar5[1] = (int)psStack_b8;
        }
        iVar6 = 0;
        if (0 < (int)psStack_a4) {
          do {
            (**(code **)(*param_2 + 0x18))
                      (*(int *)(*(int *)(this + 0x1a4) + (int)psVar4 * 8) + iVar6 * 8,8);
            iVar6 = iVar6 + 1;
          } while (iVar6 < (int)psStack_a4);
        }
        psStack_b8 = (srConfig *)((int)psVar4 + 1);
      } while ((int)psStack_b8 < (int)psVar7);
      param_3 = puStack_a0;
    }
    (**(code **)(*param_2 + 0x18))(this + 0x130,8);
    if (0x18fffff < (*param_3 & 0xfff00000)) {
      (**(code **)(*param_2 + 0x18))(this + 0x138,8);
    }
    if (0x12fffff < (*param_3 & 0xfff00000)) {
      (**(code **)(*param_2 + 0x18))(this + 0xa8,4);
      (**(code **)(*param_2 + 0x18))(this + 0xac,4);
      (**(code **)(*param_2 + 0x18))(this + 0xb0,4);
    }
    if ((0x15 < *param_3 >> 0x14) && (*param_3 >> 0x14 < 0x1a)) {
      psStack_bc = (srConfig *)0x0;
      psStack_b8 = (srConfig *)0x0;
      (**(code **)(*param_2 + 0x18))(&psStack_bc,8);
    }
    if ((undefined *)(*param_3 & 0xfff00000) < &DAT_01700000) {
      uVar3 = Adept_CreateDataAggregate(4);
    }
    else {
      uVar3 = Serial_CreateObjectFromClass(param_2,psStack_a4,4,DAT_01279640);
    }
    *(undefined4 *)(this + 0x1cc) = uVar3;
    if (0x17fffff < (*param_3 & 0xfff00000)) {
      (**(code **)(*param_2 + 0x18))(this + 0xb4,4);
    }
    if (0x1afffff < (*param_3 & 0xfff00000)) {
      (**(code **)(*param_2 + 0x18))(this + 0x140,8);
    }
    if (&UNK_01bfffff < (undefined *)(*param_3 & 0xfff00000)) {
      (**(code **)(*param_2 + 0x18))(this + 0x148,8);
    }
    if (0x20fffff < (*param_3 & 0xfff00000)) {
      (**(code **)(*param_2 + 0x18))(this + 0x1d0,4);
      uVar3 = ClassFactory_CreateObject(param_2,psStack_ac,DAT_01941a54);
      *(undefined4 *)(this + 0x1d4) = uVar3;
      (**(code **)(*param_2 + 0x18))(this + 0x1d8,4);
      (**(code **)(*param_2 + 0x18))(this + 0x1dc,0xc);
    }
  }
  return;
}



// 00731250  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e4fc44;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_01101530,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"sr::srConfig");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01279894,0x11,0x22,0x21,&DAT_00f47308);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined1 **)(pCVar1 + 0x20) = &LAB_00730b60;
  DAT_019430c8 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 00731360  Stub_Empty

/* AI name (high): Empty function body, returns immediately */

void Stub_Empty(void)

{
  return;
}



// 00731370  sr::SrLiveConnection::ctor_dtor

SrLiveConnection * __thiscall sr::SrLiveConnection::ctor_dtor(SrLiveConnection *this)

{
  Netlib::UserIdentifier::ctor_dtor();
  *(undefined ***)this = vftable;
  return this;
}



// 00731390  sr::SrLiveConnection::vf00

SrLiveConnection * __thiscall sr::SrLiveConnection::vf00(SrLiveConnection *this,byte param_2)

{
  *(undefined ***)this = vftable;
  Netlib::LiveConnection::ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 007313c0  Init_InvalidSentinelFields

/* AI name (med): initializes fields to INT_MIN sentinel */

void Init_InvalidSentinelFields(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0x80000000;
  in_ECX[2] = 3;
  in_ECX[5] = 0x80000000;
  in_ECX[6] = 0x80000000;
  in_ECX[7] = 0x80000000;
  in_ECX[9] = 0x80000000;
  in_ECX[8] = 0;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0x80000000;
  in_ECX[0xc] = 0x80000000;
  in_ECX[0xd] = 0x80000000;
  in_ECX[0xe] = 0x80000000;
  in_ECX[0xf] = 0x80000000;
  in_ECX[0x10] = 0x80000000;
  in_ECX[0x11] = 0x80000000;
  in_ECX[0x12] = 0x80000000;
  in_ECX[0x13] = 0x80000000;
  in_ECX[0x14] = 0x80000000;
  *(undefined1 *)(in_ECX + 0x15) = 0;
  in_ECX[0x16] = 0x80000000;
  return;
}



// 00731410  sr::SrLiveConnection::vf01

void __thiscall sr::SrLiveConnection::vf01(void)

{
  std::bad_alloc::ctor_dtor(0,0x3a);
  return;
}



// 00731430  sr::SrLiveConnection::vf02

bool __thiscall sr::SrLiveConnection::vf02(undefined4 param_1,byte *param_2,undefined4 *param_3)

{
  uint uVar1;
  bool bVar2;
  undefined4 local_a4;
  undefined4 local_9c;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined1 local_50;
  undefined4 local_4c;
  Bitstream local_44 [4];
  int local_40;
  void *local_3c;
  char local_13;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4fc68;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(local_44 + -0x68);
  ExceptionList = &local_c;
  bVar2 = false;
  if ((*param_2 & 8) != 0) {
    local_a4 = 0x80000000;
    local_90 = 0x80000000;
    local_8c = 0x80000000;
    local_88 = 0x80000000;
    local_80 = 0x80000000;
    local_78 = 0x80000000;
    local_74 = 0x80000000;
    local_70 = 0x80000000;
    local_6c = 0x80000000;
    local_68 = 0x80000000;
    local_64 = 0x80000000;
    local_60 = 0x80000000;
    local_5c = 0x80000000;
    local_58 = 0x80000000;
    local_54 = 0x80000000;
    local_4c = 0x80000000;
    local_9c = 3;
    local_84 = 0;
    local_7c = 0;
    local_50 = 0;
    Netlib::Bitstream::ctor_dtor(local_44,*(undefined2 *)(param_2 + 6),0,0);
    local_4 = 0;
    memcpy(local_3c,*(void **)(param_2 + 8),(uint)*(ushort *)(param_2 + 6));
    Netlib::Bitstream::vf05(local_44,uVar1);
    if (local_40 == 2) {
      Serial_ReadMultiFieldState(&local_a4);
    }
    else {
      Obj_DestroyMembers(&local_a4);
    }
    SetFlagOne4();
    bVar2 = local_13 == '\0';
    if (bVar2) {
      *param_3 = local_9c;
    }
    local_4 = 0xffffffff;
    Netlib::Bitstream::ctor_dtor(local_44);
  }
  ExceptionList = local_c;
  return bVar2;
}



// 00731590  Class_ResetAllFields

/* AI name (med): zeroes about forty fields to defaults */

void Class_ResetAllFields(void)

{
  undefined4 *in_ECX;
  
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  in_ECX[2] = 0xffffffff;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  *(undefined1 *)(in_ECX + 0x43) = 0;
  *(undefined1 *)((int)in_ECX + 0x10d) = 0;
  *(undefined1 *)((int)in_ECX + 0x10f) = 1;
  in_ECX[0x23] = 0;
  in_ECX[0xb] = 0;
  in_ECX[0xd] = 0;
  in_ECX[0xc] = 0;
  in_ECX[0xe] = 0;
  in_ECX[0xf] = 0;
  in_ECX[0x11] = 0;
  in_ECX[0x10] = 0;
  in_ECX[0x12] = 0;
  in_ECX[0x13] = 0;
  in_ECX[0x15] = 0;
  in_ECX[0x14] = 0;
  in_ECX[0x16] = 0;
  in_ECX[0x17] = 0;
  in_ECX[0x19] = 0;
  in_ECX[0x18] = 0;
  in_ECX[0x1a] = 0;
  in_ECX[0x1b] = 0;
  in_ECX[0x1d] = 0;
  in_ECX[0x1c] = 0;
  in_ECX[0x1e] = 0;
  in_ECX[0x1f] = 0;
  in_ECX[0x21] = 0;
  in_ECX[0x20] = 0;
  in_ECX[0x22] = 0;
  *in_ECX = 0;
  in_ECX[1] = 0;
  *(undefined1 *)((int)in_ECX + 0x10e) = 0;
  return;
}



// 00731630  Class_ReleaseResources

/* AI guess (low): Class_ReleaseResources - Calls vtable release slots on two members
   AI name (med): Calls vtable release slots on two members */

void Class_ReleaseResources(void)

{
  int *in_ECX;
  
  if (in_ECX[1] != 0) {
    (**(code **)(*DAT_0127967c + 0x118))(in_ECX[1]);
    in_ECX[1] = 0;
  }
  if (*in_ECX != 0) {
    (**(code **)(*DAT_0127967c + 0x108))(*in_ECX);
    *in_ECX = 0;
  }
  return;
}



// 007316e0  Obj_ReleaseFourMembers

/* AI name (med): calls vtable release on four members, nulls them */

void Obj_ReleaseFourMembers(void)

{
  int in_ECX;
  
  if (*(undefined4 **)(in_ECX + 0x6c) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(in_ECX + 0x6c))(1);
  }
  if (*(undefined4 **)(in_ECX + 0x70) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(in_ECX + 0x70))(1);
  }
  if (*(undefined4 **)(in_ECX + 0x74) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(in_ECX + 0x74))(1);
  }
  if (*(undefined4 **)(in_ECX + 0x78) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(in_ECX + 0x78))(1);
  }
  *(undefined4 *)(in_ECX + 0x6c) = 0;
  *(undefined4 *)(in_ECX + 0x74) = 0;
  *(undefined4 *)(in_ECX + 0x70) = 0;
  *(undefined4 *)(in_ECX + 0x78) = 0;
  return;
}



// 00731740  Obj_ReleaseAllRefs

/* AI name (med): Releases reference pointers in slot arrays */

void Obj_ReleaseAllRefs(void)

{
  int in_ECX;
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)(in_ECX + 0x34);
  iVar1 = 2;
  do {
    if ((undefined4 *)piVar2[-2] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)piVar2[-2])(1);
    }
    if ((undefined4 *)piVar2[-1] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)piVar2[-1])(1);
    }
    if ((undefined4 *)*piVar2 != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)*piVar2)(1);
    }
    if ((undefined4 *)piVar2[1] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)piVar2[1])(1);
    }
    piVar2[-2] = 0;
    *piVar2 = 0;
    piVar2[-1] = 0;
    piVar2[1] = 0;
    piVar2 = piVar2 + 8;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  if (*(undefined4 **)(in_ECX + 0x6c) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(in_ECX + 0x6c))(1);
  }
  if (*(undefined4 **)(in_ECX + 0x70) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(in_ECX + 0x70))(1);
  }
  if (*(undefined4 **)(in_ECX + 0x74) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(in_ECX + 0x74))(1);
  }
  if (*(undefined4 **)(in_ECX + 0x78) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(in_ECX + 0x78))(1);
  }
  *(undefined4 *)(in_ECX + 0x6c) = 0;
  *(undefined4 *)(in_ECX + 0x74) = 0;
  *(undefined4 *)(in_ECX + 0x70) = 0;
  *(undefined4 *)(in_ECX + 0x78) = 0;
  return;
}



// 00731800  Class_HasField0x24

/* AI name (med): returns true when field at 0x24 is nonzero */

bool Class_HasField0x24(void)

{
  int in_ECX;
  
  return *(int *)(in_ECX + 0x24) != 0;
}



// 00731810  Bink_SetPaused

/* AI name (high): pauses or resumes Bink movie playback */

void Bink_SetPaused(char param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x24);
  if (iVar1 == 0) {
    *(char *)(in_ECX + 0x10d) = param_1;
    return;
  }
  if (param_1 == '\0') {
    if (*(char *)(in_ECX + 0x10d) != '\0') {
      _BinkPause_8(iVar1,0);
      *(undefined1 *)(in_ECX + 0x10d) = 0;
      return;
    }
  }
  else if (*(char *)(in_ECX + 0x10d) == '\0') {
    _BinkPause_8(iVar1,1);
  }
  *(char *)(in_ECX + 0x10d) = param_1;
  return;
}



// 00731870  Obj_GetChildField0C

/* AI guess (low): Obj_GetChildField0C - returns field from child object
   AI name (med): Returns field 0xC of child object or zero */

undefined4 Obj_GetChildField0C(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = 0;
  if (*(int *)(in_ECX + 0x24) != 0) {
    uVar1 = *(undefined4 *)(*(int *)(in_ECX + 0x24) + 0xc);
  }
  return uVar1;
}



// 00731880  w__BinkWait@4

void w__BinkWait_4(void)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  if ((*(char *)(in_ECX + 0x10d) == '\0') && (*(char *)(in_ECX + 0x10f) == '\0')) {
    iVar1 = *(int *)(in_ECX + 0x24);
    iVar2 = iVar1;
    while (iVar2 != 0) {
      iVar2 = _BinkWait_4(iVar1);
    }
  }
  return;
}



// 007318b0  Video_BinkRelease

/* AI name (high): BinkClose and CloseHandle release, then vtable frees */

void Video_BinkRelease(void)

{
  int *in_ECX;
  
  if (in_ECX[9] != 0) {
    _BinkClose_4(in_ECX[9]);
    in_ECX[9] = 0;
  }
  if ((HANDLE)in_ECX[10] != (HANDLE)0x0) {
    CloseHandle((HANDLE)in_ECX[10]);
    in_ECX[10] = 0;
  }
  Obj_ReleaseAllRefs();
  if (in_ECX[1] != 0) {
    (**(code **)(*DAT_0127967c + 0x118))(in_ECX[1]);
    in_ECX[1] = 0;
  }
  if (*in_ECX != 0) {
    (**(code **)(*DAT_0127967c + 0x108))(*in_ECX);
    *in_ECX = 0;
  }
  return;
}



// 00731930  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  int iVar1;
  undefined **local_c [3];
  
  iVar1 = Mem_AllocWithTlsHeap(0x110,DAT_01942e4c);
  if (iVar1 == 0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_011015b8,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  DAT_01943528 = Class_ResetAllFields();
  return;
}



// 007319a0  Class_InitResourcesOrRelease

/* AI guess (low): Unk_Init_007319a0 - Vtable calls then forwards to release
   AI name (med): Vtable init calls, forwards to release on failure */

undefined4 Class_InitResourcesOrRelease(void)

{
  int iVar1;
  int *in_ECX;
  
  if (in_ECX[1] == 0) {
    iVar1 = (**(code **)(*DAT_0127967c + 0x114))(&DAT_00f473a8,in_ECX + 1);
    if (iVar1 < 0) goto LAB_007319c6;
  }
  if (*in_ECX == 0) {
    iVar1 = (**(code **)(*DAT_0127967c + 0x104))(0,&DAT_00f475b0);
    if (iVar1 < 0) {
LAB_007319c6:
      Class_ReleaseResources();
      return 0;
    }
  }
  return 1;
}



// 00731a00  std::bad_alloc::ctor_dtor

undefined4
std::bad_alloc::ctor_dtor
          (int *param_1,int param_2,undefined4 param_3,undefined4 param_4,int *param_5)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  DXTexture *pDVar3;
  int *piVar4;
  void *unaff_EBX;
  int iVar5;
  undefined4 uVar6;
  undefined1 auStack_36 [2];
  undefined **local_18;
  int *piStack_14;
  int *piStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 *local_4;
  
  local_4 = (undefined4 *)0xffffffff;
  puStack_8 = &LAB_00e4fc9b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  pDVar3 = (DXTexture *)Mem_AllocWithTlsHeap(8);
  if (pDVar3 == (DXTexture *)0x0) {
    std::exception::exception((exception *)&local_18,&PTR_s_bad_allocation_011015b8,1);
    local_18 = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(&local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = (undefined4 *)0x0;
  piVar4 = (int *)DirectX::DXTexture::ctor_dtor(pDVar3);
  uVar6 = 1;
  *param_5 = (int)piVar4;
  local_4 = (undefined4 *)0xffffffff;
  iVar5 = param_2;
  (**(code **)(*piVar4 + 0x10))(param_1,param_2,1,1,0,param_3);
  puVar2 = local_4;
  puVar1 = (undefined4 *)*param_5;
  if (puVar1[1] == 0) {
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)(1);
    }
    *param_5 = 0;
    uVar6 = 0;
  }
  else if (local_4 == (undefined4 *)0x0) {
    *param_1 = (int)param_1 * param_2;
    uVar6 = 1;
  }
  else {
    (**(code **)(*(int *)puVar1[1] + 0x4c))((int *)puVar1[1],0,auStack_36 + -6,0,0);
    *puVar2 = uVar6;
    *piStack_14 = iVar5;
    *piStack_10 = iVar5 * param_2;
    (**(code **)(**(int **)(*param_5 + 4) + 0x50))(*(int **)(*param_5 + 4),0);
    uVar6 = 1;
  }
  ExceptionList = unaff_EBX;
  return uVar6;
}



// 00731b30  Obj_InitBuffersAndCheck

/* AI guess (low): Obj_InitBuffersAndCheck - initializes buffers and checks allocation results
   AI name (med): Initializes buffers, checks allocation results */

undefined4 Obj_InitBuffersAndCheck(void)

{
  char cVar1;
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x6c) = 0;
  *(undefined4 *)(in_ECX + 0x74) = 0;
  *(undefined4 *)(in_ECX + 0x70) = 0;
  *(undefined4 *)(in_ECX + 0x78) = 0;
  cVar1 = std::bad_alloc::ctor_dtor
                    (*(undefined4 *)(in_ECX + 0x90),*(undefined4 *)(in_ECX + 0x94),0x32,0,
                     (undefined4 *)(in_ECX + 0x6c),0,0,in_ECX + 0x7c);
  if (((cVar1 == '\0') ||
      (cVar1 = std::bad_alloc::ctor_dtor
                         (*(undefined4 *)(in_ECX + 0x98),*(undefined4 *)(in_ECX + 0x9c),0x32,0,
                          (undefined4 *)(in_ECX + 0x70),0,0,in_ECX + 0x80), cVar1 == '\0')) ||
     (cVar1 = std::bad_alloc::ctor_dtor
                        (*(undefined4 *)(in_ECX + 0x98),*(undefined4 *)(in_ECX + 0x9c),0x32,0,
                         (undefined4 *)(in_ECX + 0x74),0,0,in_ECX + 0x84), cVar1 == '\0')) {
    return 0;
  }
  if ((*(int *)(in_ECX + 200) == 0) ||
     (cVar1 = std::bad_alloc::ctor_dtor
                        (*(undefined4 *)(in_ECX + 0x90),*(undefined4 *)(in_ECX + 0x94),0x32,0,
                         (undefined4 *)(in_ECX + 0x78),0,0,in_ECX + 0x88), cVar1 != '\0')) {
    return 1;
  }
  return 0;
}



// 00731c20  Class_InitSlotArray

/* AI guess (low): Class_InitSlotArray - loops slots, validates sub-objects, calls check
   AI name (med): Loops slots, validates sub-objects, calls buffer init */

undefined4 Class_InitSlotArray(void)

{
  int iVar1;
  char cVar2;
  int in_ECX;
  undefined4 *puVar3;
  int iVar4;
  int local_8;
  
  iVar1 = *(int *)(in_ECX + 0x8c);
  local_8 = 0;
  if (0 < iVar1) {
    puVar3 = (undefined4 *)(in_ECX + 0x2c);
    iVar4 = in_ECX + 0xac;
    do {
      *puVar3 = 0;
      puVar3[2] = 0;
      puVar3[1] = 0;
      puVar3[3] = 0;
      if (((((*(int *)(iVar4 + -8) != 0) &&
            (cVar2 = std::bad_alloc::ctor_dtor
                               (*(undefined4 *)(in_ECX + 0x90),*(undefined4 *)(in_ECX + 0x94),0x32,2
                                ,puVar3,iVar4 + -4,iVar4,puVar3 + 4), cVar2 == '\0')) ||
           ((*(int *)(iVar4 + 4) != 0 &&
            (cVar2 = std::bad_alloc::ctor_dtor
                               (*(undefined4 *)(in_ECX + 0x98),*(undefined4 *)(in_ECX + 0x9c),0x32,2
                                ,puVar3 + 1,iVar4 + 8,iVar4 + 0xc,puVar3 + 5), cVar2 == '\0')))) ||
          ((*(int *)(iVar4 + 0x10) != 0 &&
           (cVar2 = std::bad_alloc::ctor_dtor
                              (*(undefined4 *)(in_ECX + 0x98),*(undefined4 *)(in_ECX + 0x9c),0x32,2,
                               puVar3 + 2,iVar4 + 0x14,iVar4 + 0x18,puVar3 + 6), cVar2 == '\0'))))
         || ((*(int *)(iVar4 + 0x1c) != 0 &&
             (cVar2 = std::bad_alloc::ctor_dtor
                                (*(undefined4 *)(in_ECX + 0x90),*(undefined4 *)(in_ECX + 0x94),0x32,
                                 2,puVar3 + 3,iVar4 + 0x20,iVar4 + 0x24,puVar3 + 7), cVar2 == '\0'))
            )) goto LAB_00731d50;
      local_8 = local_8 + 1;
      iVar4 = iVar4 + 0x30;
      puVar3 = puVar3 + 8;
    } while (local_8 < iVar1);
  }
  cVar2 = Obj_InitBuffersAndCheck();
  if (cVar2 != '\0') {
    return 1;
  }
LAB_00731d50:
  Obj_ReleaseAllRefs();
  return 0;
}



// 00731d90  Render_BindIndexedTextures

/* AI guess (low): Render_BindIndexedTextures - Binds three textures plus optional fourth
   AI name (med): Binds three textures plus optional fourth */

void Render_BindIndexedTextures(void)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0xa0) * 0x20 + in_ECX;
  piVar2 = *(int **)(*(int *)(iVar1 + 0x2c) + 4);
  (**(code **)(*piVar2 + 0x54))(piVar2,0);
  piVar2 = *(int **)(*(int *)(iVar1 + 0x30) + 4);
  (**(code **)(*piVar2 + 0x54))(piVar2,0);
  piVar2 = *(int **)(*(int *)(iVar1 + 0x34) + 4);
  (**(code **)(*piVar2 + 0x54))(piVar2,0);
  piVar2 = *(int **)(DAT_0127967c + 4);
  (**(code **)(*piVar2 + 0x7c))
            (piVar2,*(undefined4 *)(*(int *)(iVar1 + 0x2c) + 4),
             *(undefined4 *)(*(int *)(in_ECX + 0x6c) + 4));
  (**(code **)(*piVar2 + 0x7c))
            (piVar2,*(undefined4 *)(*(int *)(iVar1 + 0x30) + 4),
             *(undefined4 *)(*(int *)(in_ECX + 0x70) + 4));
  (**(code **)(*piVar2 + 0x7c))
            (piVar2,*(undefined4 *)(*(int *)(iVar1 + 0x34) + 4),
             *(undefined4 *)(*(int *)(in_ECX + 0x74) + 4));
  if (*(int *)(iVar1 + 0x38) != 0) {
    piVar3 = *(int **)(*(int *)(iVar1 + 0x38) + 4);
    (**(code **)(*piVar3 + 0x54))(piVar3,0);
    (**(code **)(*piVar2 + 0x7c))
              (piVar2,*(undefined4 *)(*(int *)(iVar1 + 0x38) + 4),
               *(undefined4 *)(*(int *)(in_ECX + 0x78) + 4));
  }
  return;
}



// 00731e50  Render_SubmitStateBatch

/* AI guess (low): Render_SubmitStateBatch - submits batch of state commands via vtable calls
   AI name (med): Submits batch of state commands via vtable calls */

void Render_SubmitStateBatch(void)

{
  float fVar1;
  int iVar2;
  float fVar3;
  int *piVar4;
  undefined4 *in_ECX;
  int iVar5;
  float fVar6;
  int *piStack_6c;
  float fStack_68;
  float fStack_64;
  undefined *puStack_60;
  float fStack_5c;
  float fStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  piVar4 = DAT_0127967c;
  iVar5 = 0;
  do {
    uStack_2c = 2;
    uStack_30 = 5;
    uStack_38 = 0x731e71;
    iStack_34 = iVar5;
    (**(code **)(*piVar4 + 0xc0))();
    uStack_38 = 2;
    uStack_3c = 6;
    uStack_44 = 0x731e82;
    iStack_40 = iVar5;
    (**(code **)(*piVar4 + 0xc0))();
    uStack_44 = 3;
    uStack_48 = 1;
    uStack_50 = 0x731e93;
    iStack_4c = iVar5;
    (**(code **)(*piVar4 + 0xc0))();
    uStack_50 = 3;
    uStack_54 = 2;
    fStack_5c = 1.0572074e-38;
    fStack_58 = (float)iVar5;
    (**(code **)(*piVar4 + 0xc0))();
    fStack_5c = 4.2039e-45;
    puStack_60 = (undefined *)0x3;
    fStack_68 = 1.0572098e-38;
    fStack_64 = (float)iVar5;
    (**(code **)(*piVar4 + 0xc0))();
    iVar5 = iVar5 + 1;
  } while (iVar5 < 4);
  uStack_2c = *(undefined4 *)(in_ECX[0x1b] + 4);
  uStack_30 = 0;
  iStack_34 = 0x731ed2;
  (**(code **)(*piVar4 + 0xcc))();
  iStack_34 = *(undefined4 *)(in_ECX[0x1c] + 4);
  uStack_38 = 1;
  uStack_3c = 0x731ee7;
  (**(code **)(*piVar4 + 0xcc))();
  uStack_3c = *(undefined4 *)(in_ECX[0x1d] + 4);
  iStack_40 = 2;
  uStack_44 = 0x731efc;
  (**(code **)(*piVar4 + 0xcc))();
  uStack_44 = 0;
  uStack_48 = 7;
  iStack_4c = 0x731f0c;
  (**(code **)(*piVar4 + 0xb8))();
  iStack_4c = 0;
  uStack_50 = 0xe;
  uStack_54 = 0x731f1c;
  (**(code **)(*piVar4 + 0xb8))();
  uStack_54 = 1;
  fStack_58 = 3.08286e-44;
  fStack_5c = 1.0572264e-38;
  (**(code **)(*piVar4 + 0xb8))();
  fStack_5c = 5.60519e-45;
  puStack_60 = &DAT_01101578;
  fStack_64 = 0.0;
  fStack_68 = 1.0572294e-38;
  (**(code **)(*piVar4 + 0x120))();
  piStack_6c = (int *)piVar4[1];
  fStack_68 = 3.61535e-43;
  (**(code **)(*piStack_6c + 0x164))();
  (**(code **)(*piVar4 + 0x10c))(*in_ECX);
  fVar1 = (float)in_ECX[1];
  (**(code **)(*piVar4 + 0x11c))();
  (**(code **)(*piVar4 + 0xb8))();
  iVar5 = *(int *)in_ECX[9];
  iVar2 = ((int *)in_ECX[9])[1];
  fVar6 = (float)(int)in_ECX[0x42] / (float)iVar5;
  fVar3 = (float)(int)in_ECX[0x41] / (float)iVar2;
  if (fVar3 <= fVar6) {
    fVar6 = fVar3;
  }
  fStack_58 = fVar6 * (float)iVar5;
  fVar6 = fVar6 * (float)iVar2;
  if (DAT_010fcebf != '\0') {
    fVar6 = ((float)(int)in_ECX[0x41] / (float)(int)in_ECX[0x42]) * 1.7777778 * fVar6;
  }
  fStack_68 = ((float)(int)in_ECX[0x42] - fStack_58) * 0.5;
  fStack_64 = (float)(int)in_ECX[0x42] * 0.5;
  puStack_60 = (undefined *)(((float)(int)in_ECX[0x41] - fVar6) * 0.5);
  fStack_5c = (float)(int)in_ECX[0x41] * 0.5;
  (**(code **)(*piVar4 + 0xa8))(5,4,0x14);
  fRam0000001b = (0.0 - fVar1) / fVar1;
  fRam0000001f = -0.0 - (fVar6 - (float)piStack_6c) / (float)piStack_6c;
  uRam00000023 = 0;
  uRam00000027 = 0;
  uRam0000002b = 0;
  fVar1 = ((fStack_68 + 0.0) - fVar1) / fVar1;
  uRam0000003f = 0;
  uRam0000002f = CONCAT44(fRam0000001f,fVar1);
  uRam0000004b = 0;
  uRam00000037 = 0x3f80000000000000;
  fVar6 = -0.0 - ((fVar6 + (float)&piStack_6c) - (float)piStack_6c) / (float)piStack_6c;
  uRam0000005f = 0x3f80000000000000;
  uRam00000043 = CONCAT44(fVar6,fRam0000001b);
  uRam00000053 = 0x3f800000;
  uRam00000057 = CONCAT44(fVar6,fVar1);
  uRam00000067 = 0x3f800000;
  (**(code **)(*piVar4 + 0xac))();
  (**(code **)(*piVar4 + 0xcc))(0,0);
  (**(code **)(*piVar4 + 0xcc))(1,0);
  (**(code **)(*piVar4 + 0xcc))(2,0);
  return;
}



// 00732220  Video_PauseAndRelease

/* AI name (med): Pauses Bink video, releases handles */

void Video_PauseAndRelease(void)

{
  int *in_ECX;
  
  if (in_ECX[9] != 0) {
    if (*(char *)((int)in_ECX + 0x10d) == '\0') {
      _BinkPause_8(in_ECX[9],1);
    }
    *(undefined1 *)((int)in_ECX + 0x10d) = 1;
    Obj_ReleaseFourMembers();
    if (in_ECX[1] != 0) {
      (**(code **)(*DAT_0127967c + 0x118))(in_ECX[1]);
      in_ECX[1] = 0;
    }
    if (*in_ECX != 0) {
      (**(code **)(*DAT_0127967c + 0x108))(*in_ECX);
      *in_ECX = 0;
    }
  }
  return;
}



// 00732290  Bink_PlaybackLoop

/* AI name (med): Bink pause and helper sequence */

bool Bink_PlaybackLoop(void)

{
  int iVar1;
  char cVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x24) != 0) {
    iVar1 = *(int *)(DAT_01279898 + 8);
    *(undefined4 *)(in_ECX + 0x104) = *(undefined4 *)(iVar1 + 0x68);
    *(undefined4 *)(in_ECX + 0x108) = *(undefined4 *)(iVar1 + 100);
    Class_InitResourcesOrRelease();
    cVar2 = Obj_InitBuffersAndCheck();
    if (cVar2 != '\0') {
      if ((*(int *)(in_ECX + 0x24) != 0) && (*(char *)(in_ECX + 0x10d) != '\0')) {
        _BinkPause_8(*(int *)(in_ECX + 0x24),0);
      }
      *(undefined1 *)(in_ECX + 0x10d) = 0;
      return *(int *)(in_ECX + 0x24) != 0;
    }
    Video_BinkRelease();
  }
  return *(int *)(in_ECX + 0x24) != 0;
}



// 00732300  Video_AdvanceBinkFrame

/* AI name (high): Bink next-frame, do-frame and skip loop calls */

undefined4 Video_AdvanceBinkFrame(void)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x10d) != '\0') {
    return 1;
  }
  iVar1 = *(int *)(in_ECX + 0x24);
  if ((iVar1 == 0) || (*(int *)(iVar1 + 0xc) == *(int *)(iVar1 + 8))) {
    return 0;
  }
  if (*(char *)(in_ECX + 0x10f) == '\0') {
    _BinkNextFrame_4(iVar1);
  }
  _BinkDoFrame_4(iVar1);
  iVar2 = _BinkShouldSkip_4(iVar1);
  while (iVar2 != 0) {
    _BinkNextFrame_4(iVar1);
    _BinkDoFrame_4(iVar1);
    iVar2 = _BinkShouldSkip_4(iVar1);
  }
  Render_BindIndexedTextures();
  Render_SubmitStateBatch();
  *(undefined1 *)(in_ECX + 0x10f) = 0;
  return 1;
}



// 00732380  Global_FreeDword01943528

/* AI name (med): frees global pointer when nonzero, zeroes it */

void Global_FreeDword01943528(void)

{
  if (DAT_01943528 != 0) {
    Mem_FreeOrRelease(DAT_01943528,DAT_011e86d8);
  }
  DAT_01943528 = 0;
  return;
}



// 007323b0  Video_OpenBinkMovie_007323b0

/* AI name (high): Bink open, sound system setup and window show calls */

bool Video_OpenBinkMovie_007323b0(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  undefined4 uVar5;
  BOOL BVar6;
  LONG LVar7;
  int in_ECX;
  void *unaff_EBX;
  int unaff_EBP;
  undefined *puVar8;
  undefined1 uStack00000000;
  undefined1 local_10 [2];
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e4fcc8;
  local_c = ExceptionList;
  uVar4 = DAT_01106d90 ^ (uint)(local_10 + -0x10);
  ExceptionList = &local_c;
  *(undefined1 *)(in_ECX + 0x10d) = 0;
  *(undefined1 *)(in_ECX + 0x10f) = 1;
  if (*(char *)(in_ECX + 0x10c) == '\0') {
    _BinkSetSoundSystem_8(&DAT_0098a2de,0);
    *(undefined1 *)(in_ECX + 0x10c) = 1;
  }
  (**(code **)(*DAT_0126de9c + 4))(local_10,param_1,uVar4);
  local_c = (void *)0x0;
  puVar8 = (undefined *)0x400;
  if (uStack00000000 != '\0') {
    _BinkSetIOSize_4(&DAT_01400000);
    puVar8 = &DAT_01000400;
  }
  _BinkSetSoundTrack_8(1,&uStack00000000);
  cVar3 = File_ExistsIgnoreSuffix(unaff_EBP);
  if (cVar3 != '\0') {
    uVar5 = w_CreateFileW(local_10 + -8,0x80000000,0,0,3,0x8000000,0);
    *(undefined4 *)(in_ECX + 0x28) = uVar5;
    uVar5 = _BinkOpen_8(uVar5,(uint)puVar8 | 0x804000);
    *(undefined4 *)(in_ECX + 0x24) = uVar5;
  }
  BVar6 = IsWindowVisible(DAT_0193da68);
  if (BVar6 == 0) {
    ShowWindow(DAT_0193da68,5);
  }
  iVar1 = *(int *)(in_ECX + 0x24);
  if (iVar1 != 0) {
    iVar2 = *(int *)(DAT_01279898 + 8);
    *(undefined4 *)(in_ECX + 0x104) = *(undefined4 *)(iVar2 + 0x68);
    *(undefined4 *)(in_ECX + 0x108) = *(undefined4 *)(iVar2 + 100);
    cVar3 = Class_InitResourcesOrRelease();
    if (cVar3 != '\0') {
      _BinkGetFrameBuffersInfo_8(iVar1,in_ECX + 0x8c);
      cVar3 = Class_InitSlotArray();
      if (cVar3 != '\0') {
        _BinkRegisterFrameBuffers_8(iVar1,in_ECX + 0x8c);
        goto LAB_00732508;
      }
    }
  }
  Video_BinkRelease();
LAB_00732508:
  iVar1 = *(int *)(in_ECX + 0x24);
  if (unaff_EBP != 0) {
    LVar7 = InterlockedDecrement((LONG *)(unaff_EBP + -4));
    if (LVar7 == 0) {
      Mem_FreeOrRelease(unaff_EBP + -4,DAT_011e86d8);
    }
  }
  ExceptionList = unaff_EBX;
  return iVar1 != 0;
}



// 00732580  sr::srRenderTargetManager::ctor_dtor

srRenderTargetManager * __thiscall sr::srRenderTargetManager::ctor_dtor(srRenderTargetManager *this)

{
  std::bad_alloc::ctor_dtor();
  this[0x3c] = (srRenderTargetManager)0x0;
  *(undefined4 *)(this + 0x2c) = 0;
  this[0x30] = (srRenderTargetManager)0x0;
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 0x38) = 0x3f800000;
  *(undefined4 *)(this + 0x34) = 0x3f800000;
  return this;
}



// 007325b0  Elemental::RenderTargetManager::vf00
// (thunk/external - skipped)

// 007325c0  sr::srRenderTargetManager::vf02

void __thiscall sr::srRenderTargetManager::vf02(srRenderTargetManager *this,int param_2)

{
  if (param_2 == -1) {
    Stub_NoOp_2();
    this[0x30] = (srRenderTargetManager)0x0;
  }
  Elemental::RenderTargetManager::vf02((RenderTargetManager *)this,param_2);
  return;
}



// 00732670  Color_UnpackArgbFloats

/* AI guess (low): Unk_ConvertU64 - Converts 64-bit value
   AI name (med): Unpacks 32-bit colour into float components */

void Color_UnpackArgbFloats(uint param_1)

{
  undefined8 *in_ECX;
  
  *in_ECX = CONCAT44((float)(param_1 >> 8 & 0xff) * 0.003921569,
                     (float)(param_1 >> 0x10 & 0xff) * 0.003921569);
  in_ECX[1] = CONCAT44((float)(param_1 >> 0x18) * 0.003921569,(float)(param_1 & 0xff) * 0.003921569)
  ;
  return;
}



// 00732700  Layout_SetSlotPair

/* AI guess (low): Layout_SetSlotPair - stores two values at computed slot offset
   AI name (med): Stores two values at computed slot offset */

void Layout_SetSlotPair(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int in_ECX;
  int aiStack_14 [5];
  
  aiStack_14[1] = 0;
  aiStack_14[2] = 1;
  aiStack_14[3] = 3;
  aiStack_14[4] = 6;
  if (param_1 <= param_2) {
    param_2 = 0;
  }
  iVar1 = (aiStack_14[param_1] + param_2) * 0x50;
  *(undefined4 *)(iVar1 + 0x40 + *(int *)(in_ECX + 0x10)) = param_3;
  *(undefined4 *)(iVar1 + 0x44 + *(int *)(in_ECX + 0x10)) = param_4;
  return;
}



// 00732760  std::bad_alloc::ctor_dtor

void std::bad_alloc::ctor_dtor(void)

{
  undefined4 *puVar1;
  undefined **local_c [3];
  
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x40,DAT_01942e4c);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_011015bc,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  ctor_dtor();
  *puVar1 = sr::srRenderTargetManager::vftable;
  *(undefined1 *)(puVar1 + 0xf) = 0;
  puVar1[0xb] = 0;
  *(undefined1 *)(puVar1 + 0xc) = 0;
  puVar1[0xe] = 0x3f800000;
  puVar1[0xd] = 0x3f800000;
  DAT_01279898 = puVar1;
  return;
}



// 007327e0  RenderTargetManager_ScalarDelete

/* AI name (high): destructor call then delete when flagged */

void RenderTargetManager_ScalarDelete(byte param_1)

{
  undefined4 in_ECX;
  
  Elemental::RenderTargetManager::ctor_dtor();
  if ((param_1 & 1) != 0) {
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// 00732810  sr::srRenderTargetManager::ctor_dtor

void __thiscall sr::srRenderTargetManager::ctor_dtor(srRenderTargetManager *this)

{
  uint uVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e4fcf8;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  local_4 = 0;
  Stub_NoOp_2(uVar1);
  this[0x30] = (srRenderTargetManager)0x0;
  Elemental::RenderTargetManager::vf02((RenderTargetManager *)this,0xffffffff);
  DAT_01279898 = 0;
  local_4 = 0xffffffff;
  Elemental::RenderTargetManager::ctor_dtor((RenderTargetManager *)this);
  ExceptionList = local_c;
  return;
}



// 00732890  sr::srRenderTargetManager::vf03

void __thiscall sr::srRenderTargetManager::vf03(srRenderTargetManager *this,undefined4 param_2)

{
  if (*(int *)(*(int *)(this + 8) + 0xa4) == 0) {
    (**(code **)(*(int *)this + 0x10))(param_2,0,0);
    return;
  }
  (**(code **)(*(int *)this + 0x10))(param_2,1);
  return;
}



// 007328f0  sr::srRenderTargetManager::vf0C

void __thiscall sr::srRenderTargetManager::vf0C(srRenderTargetManager *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = *(int *)(this + 0x28) * 0x50 + 0x18 + *(int *)(this + 0x10);
  iVar2 = *(int *)(this + 8);
  iVar3 = *(int *)(iVar1 + 0xc);
  *(int *)(iVar2 + 0x104) = *(int *)(iVar1 + 8) / *(int *)(iVar2 + 200);
  *(int *)(iVar2 + 0x108) = iVar3 / *(int *)(iVar2 + 200);
  iVar2 = *(int *)(this + 8);
  iVar3 = *(int *)(iVar1 + 0xc);
  *(int *)(iVar2 + 0x1a4) = *(int *)(iVar1 + 8) / *(int *)(iVar2 + 0x168);
  *(int *)(iVar2 + 0x1a8) = iVar3 / *(int *)(iVar2 + 0x168);
  iVar2 = *(int *)(this + 8);
  iVar3 = *(int *)(iVar1 + 0xc);
  *(int *)(iVar2 + 0x1e64) = *(int *)(iVar1 + 8) / *(int *)(iVar2 + 0x1e28);
  *(int *)(iVar2 + 0x1e68) = iVar3 / *(int *)(iVar2 + 0x1e28);
  iVar2 = *(int *)(this + 8);
  iVar3 = *(int *)(iVar1 + 0xc);
  *(int *)(iVar2 + 0x884) = *(int *)(iVar1 + 8) / *(int *)(iVar2 + 0x848);
  *(int *)(iVar2 + 0x888) = iVar3 / *(int *)(iVar2 + 0x848);
  iVar2 = *(int *)(this + 8);
  iVar3 = *(int *)(iVar1 + 0xc);
  *(int *)(iVar2 + 0x924) = *(int *)(iVar1 + 8) / *(int *)(iVar2 + 0x8e8);
  *(int *)(iVar2 + 0x928) = iVar3 / *(int *)(iVar2 + 0x8e8);
  return;
}



// 007329c0  Layout_SetViewportGrid

/* AI name (med): sets four-panel viewport grid layout */

void Layout_SetViewportGrid
               (int param_1,int param_2,int param_3,int param_4,char param_5,char param_6)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int local_c;
  
  iVar5 = param_2 / 2;
  iVar4 = param_1 / 2;
  if (param_6 == '\0') {
    uVar6 = 0x3f800000;
    local_c = 0;
    iVar3 = param_1;
  }
  else {
    uVar6 = 0x3f400000;
    iVar3 = (iVar5 * 8) / 3;
    local_c = (param_1 - iVar3) / 2;
  }
  if ((DAT_0193da70 == '\0') || (DAT_0193da71 == '\0')) {
    uVar7 = 0x3fe38e39;
  }
  else {
    uVar7 = 0x3fcccccd;
  }
  iVar2 = 0;
  iVar1 = 0;
  if (param_5 != '\0') {
    iVar2 = (param_1 - param_3) / 2;
    iVar1 = (param_2 - param_4) / 2;
  }
  Ring_WriteEntry(1,0,iVar2,iVar1,param_3,param_4);
  Table_SetEntry50(1,0,param_3,param_4,0x3f800000,0x3f800000);
  Ring_WriteEntry(2,0,local_c,0,iVar3,iVar5);
  Ring_WriteEntry(2,1,local_c,iVar5,iVar3,iVar5);
  Table_SetEntry50(2,0,iVar3,iVar5,uVar6,0x3f000000);
  Table_SetEntry50(2,1,iVar3,iVar5,uVar6,0x3f000000);
  Ring_WriteEntry(3,0,local_c,0,iVar3,iVar5);
  Ring_WriteEntry(3,1,0,iVar5,iVar4,iVar5);
  Ring_WriteEntry(3,2,iVar4,iVar5,iVar4,iVar5);
  Table_SetEntry50(3,0,iVar3,iVar5,uVar6,0x3f000000);
  Table_SetEntry50(3,1,iVar4,iVar5,0x3f000000,0x3f000000);
  Table_SetEntry50(3,2,iVar4,iVar5,0x3f000000,0x3f000000);
  Ring_WriteEntry(4,0,0,0,iVar4,iVar5);
  Ring_WriteEntry(4,1,iVar4,0,iVar4,iVar5);
  Ring_WriteEntry(4,2,0,iVar5,iVar4,iVar5);
  Ring_WriteEntry(4,3,iVar4,iVar5,iVar4,iVar5);
  Table_SetEntry50(4,0,iVar4,iVar5,0x3f000000,0x3f000000);
  Table_SetEntry50(4,1,iVar4,iVar5,0x3f000000,0x3f000000);
  Table_SetEntry50(4,2,iVar4,iVar5,0x3f000000,0x3f000000);
  Table_SetEntry50(4,3,iVar4,iVar5,0x3f000000,0x3f000000);
  if (param_6 == '\0') {
    if (param_5 == '\0') {
      uVar7 = 0x3faaaaab;
      uVar6 = 0x3f9c61aa;
    }
    else {
      uVar6 = 0x3fbde44e;
    }
    Layout_SetSlotPair(1,0,uVar6,uVar7);
    *(undefined4 *)(*(int *)(in_ECX + 0x10) + 0x90) = 0x3fc90fdb;
    *(undefined4 *)(*(int *)(in_ECX + 0x10) + 0x94) = 0x402aaaab;
    *(undefined4 *)(*(int *)(in_ECX + 0x10) + 0xe0) = 0x3fc90fdb;
    *(undefined4 *)(*(int *)(in_ECX + 0x10) + 0xe4) = 0x402aaaab;
    *(undefined4 *)(*(int *)(in_ECX + 0x10) + 0x130) = 0x3fc90fdb;
    uVar6 = 0x3f9c61aa;
    *(undefined4 *)(*(int *)(in_ECX + 0x10) + 0x134) = 0x402aaaab;
    uVar7 = 0x3faaaaab;
  }
  else {
    uVar6 = 0x3fbde44e;
    *(undefined4 *)(*(int *)(in_ECX + 0x10) + 0x40) = 0x3fbde44e;
    *(undefined4 *)(*(int *)(in_ECX + 0x10) + 0x44) = uVar7;
    *(undefined4 *)(*(int *)(in_ECX + 0x10) + 0x90) = 0x3fc90fdb;
    *(undefined4 *)(*(int *)(in_ECX + 0x10) + 0x94) = 0x402aaaab;
    *(undefined4 *)(*(int *)(in_ECX + 0x10) + 0xe0) = 0x3fc90fdb;
    *(undefined4 *)(*(int *)(in_ECX + 0x10) + 0xe4) = 0x402aaaab;
    *(undefined4 *)(*(int *)(in_ECX + 0x10) + 0x130) = 0x3fc90fdb;
    *(undefined4 *)(*(int *)(in_ECX + 0x10) + 0x134) = 0x402aaaab;
  }
  *(undefined4 *)(*(int *)(in_ECX + 0x10) + 0x180) = uVar6;
  *(undefined4 *)(*(int *)(in_ECX + 0x10) + 0x184) = uVar7;
  *(undefined4 *)(*(int *)(in_ECX + 0x10) + 0x1d0) = uVar6;
  *(undefined4 *)(*(int *)(in_ECX + 0x10) + 0x1d4) = uVar7;
  *(undefined4 *)(*(int *)(in_ECX + 0x10) + 0x220) = uVar6;
  *(undefined4 *)(*(int *)(in_ECX + 0x10) + 0x224) = uVar7;
  *(undefined4 *)(*(int *)(in_ECX + 0x10) + 0x270) = uVar6;
  *(undefined4 *)(*(int *)(in_ECX + 0x10) + 0x274) = uVar7;
  *(undefined4 *)(*(int *)(in_ECX + 0x10) + 0x2c0) = uVar6;
  *(undefined4 *)(*(int *)(in_ECX + 0x10) + 0x2c4) = uVar7;
  *(undefined4 *)(*(int *)(in_ECX + 0x10) + 0x310) = uVar6;
  *(undefined4 *)(*(int *)(in_ECX + 0x10) + 0x314) = uVar7;
  return;
}



// 00732e30  RenderTargetMgr_Destroy

/* AI name (high): destroys global render target manager */

void RenderTargetMgr_Destroy(void)

{
  int iVar1;
  
  iVar1 = DAT_01279898;
  if (DAT_01279898 != 0) {
    Elemental::RenderTargetManager::ctor_dtor();
    Mem_FreeOrRelease(iVar1,DAT_011e86d8);
  }
  DAT_01279898 = 0;
  return;
}



// 00732e60  Obj_InitDefaultTables

/* AI guess (low): Obj_InitDefaultTables - Initialises large default tables and object fields
   AI name (med): Initialises default tables and object fields, display mode */

void Obj_InitDefaultTables(char param_1,int *param_2,int *param_3)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  LONG LVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int *in_ECX;
  uint uVar9;
  int iVar10;
  int iVar11;
  bool bVar12;
  float fVar13;
  char cVar14;
  undefined4 uVar15;
  uint uStack_148;
  int *piStack_144;
  int *piStack_140;
  int *piStack_13c;
  float fStack_138;
  int *piStack_134;
  float fStack_130;
  float fStack_12c;
  int *piStack_128;
  int *piStack_124;
  int *piStack_120;
  int *piVar16;
  int *piStack_108;
  int iStack_98;
  int iStack_94;
  int iStack_90;
  int iStack_8c;
  int iStack_88;
  int iStack_80;
  int iStack_6c;
  int aiStack_64 [17];
  void *pvStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  piVar16 = DAT_0127967c;
  uStack_14 = 0xffffffff;
  puStack_18 = &LAB_00e4fd9c;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  if (param_1 != '\0') {
    Display_SetResolutionAndMode();
    List_UpdateEachEntry();
    param_3 = DAT_010f2ab8;
    param_2 = DAT_010f2ab4;
  }
  iVar3 = (**(code **)(*(int *)piVar16[1] + 0xc))();
  if (iVar3 != 0) {
    ExceptionList = pvStack_20;
    return;
  }
  iVar3 = in_ECX[2];
  *(int **)(iVar3 + 0x68) = param_3;
  *(int **)(iVar3 + 100) = param_2;
  *(undefined1 *)(iVar3 + 0x30) = 1;
  *(undefined1 *)(iVar3 + 0x2c) = 1;
  *(undefined1 *)(iVar3 + 0x2d) = 0;
  *(undefined1 *)(iVar3 + 0x2e) = 0;
  aiStack_64[0] = 0x23;
  aiStack_64[7] = 0x23;
  *(undefined4 *)(iVar3 + 0x40) = 0;
  *(undefined4 *)(iVar3 + 0x44) = 0;
  *(undefined4 *)(iVar3 + 0x48) = 0;
  *(undefined4 *)(iVar3 + 0x4c) = 0;
  aiStack_64[0xd] = 0x4d;
  aiStack_64[0xf] = 0x4d;
  iStack_98 = 0;
  iStack_6c = 0;
  iStack_80 = 0;
  iStack_90 = 0;
  iStack_88 = 0;
  iStack_94 = 0;
  iStack_8c = 0;
  aiStack_64[2] = 0x71;
  aiStack_64[3] = 0x15;
  aiStack_64[1] = 0x15;
  aiStack_64[6] = 0x22;
  aiStack_64[8] = 0x15;
  aiStack_64[0xc] = 0x4b;
  aiStack_64[0xe] = 0x50;
  aiStack_64[9] = 0x74;
  aiStack_64[10] = 0x71;
  aiStack_64[0xb] = 0x15;
  if (DAT_0193da74 < 0) {
    DAT_0193da74 = 0;
  }
  else if (0x10 < DAT_0193da74) {
    DAT_0193da74 = 0x10;
  }
  aiStack_64[5] = 0x4b;
  aiStack_64[4] = 0x15;
  for (iVar3 = DAT_0193da74; 1 < iVar3; iVar3 = iVar3 + -1) {
    bVar12 = true;
    uVar9 = 0;
    do {
      iVar4 = (**(code **)(*DAT_01279744 + 0x2c))();
      if (iVar4 < 0) {
        bVar12 = false;
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < 2);
    if (bVar12) break;
  }
  bVar12 = DAT_01279730 != '\0';
  for (uVar9 = (uint)((char)in_ECX[0xf] == '\0'); uVar9 < 2; uVar9 = uVar9 + 1) {
    if (iStack_6c == 0) {
      iVar3 = aiStack_64[uVar9 + 2];
      iVar4 = (**(code **)(*DAT_01279744 + 0x28))();
      if (-1 < iVar4) {
        iVar4 = (**(code **)(*DAT_01279744 + 0x2c))();
        if (-1 < iVar4) {
          iStack_6c = iVar3;
        }
      }
    }
  }
  for (uVar9 = (uint)((char)in_ECX[0xf] == '\0'); uVar9 < 2; uVar9 = uVar9 + 1) {
    if (iStack_98 == 0) {
      iVar3 = aiStack_64[uVar9 + 2];
      iVar4 = (**(code **)(*DAT_01279744 + 0x28))();
      if (-1 < iVar4) {
        iStack_98 = iVar3;
      }
    }
  }
  uVar9 = 0;
  do {
    if (iStack_90 == 0) {
      iVar3 = aiStack_64[uVar9];
      iVar4 = (**(code **)(*DAT_01279744 + 0x28))();
      if (-1 < iVar4) {
        iVar4 = (**(code **)(*DAT_01279744 + 0x2c))();
        if (-1 < iVar4) {
          iStack_90 = iVar3;
        }
      }
    }
    uVar9 = uVar9 + 1;
  } while (uVar9 < 2);
  uVar9 = 0;
  do {
    if (iStack_80 == 0) {
      iVar3 = aiStack_64[uVar9];
      iVar4 = (**(code **)(*DAT_01279744 + 0x28))();
      if (-1 < iVar4) {
        iStack_80 = iVar3;
      }
    }
    uVar9 = uVar9 + 1;
  } while (uVar9 < 2);
  uVar9 = 0;
  do {
    if (iStack_88 == 0) {
      iVar3 = aiStack_64[uVar9 + 6];
      iVar4 = (**(code **)(*DAT_01279744 + 0x28))();
      if (-1 < iVar4) {
        iStack_88 = iVar3;
      }
    }
    uVar9 = uVar9 + 1;
  } while (uVar9 < 3);
  uVar9 = 0;
  do {
    if (iStack_94 == 0) {
      iVar3 = aiStack_64[uVar9 + 0xc];
      iVar4 = (**(code **)(*DAT_01279744 + 0x28))();
      if (-1 < iVar4) {
        iVar4 = (**(code **)(*DAT_01279744 + 0x2c))();
        if (-1 < iVar4) {
          iStack_94 = iVar3;
        }
      }
    }
    uVar9 = uVar9 + 1;
  } while (uVar9 < 4);
  uVar9 = 0;
  do {
    if (iStack_8c == 0) {
      iVar3 = aiStack_64[uVar9 + 9];
      iVar4 = (**(code **)(*DAT_01279744 + 0x28))();
      if (-1 < iVar4) {
        iStack_8c = iVar3;
      }
    }
    uVar9 = uVar9 + 1;
  } while (uVar9 < 3);
  if (iStack_88 == 0) {
    iStack_88 = 0x15;
  }
  *(undefined1 *)((int)in_ECX + 0x3d) = 0;
  iVar3 = (**(code **)(*DAT_01279744 + 0x28))();
  if (-1 < iVar3) {
    *(undefined1 *)((int)in_ECX + 0x3d) = 1;
  }
  if (DAT_010fcebe != '\0') {
    if ((DAT_0193da70 == '\0') || (DAT_0193da71 == '\0')) {
      fVar13 = 1.7777778;
    }
    else {
      fVar13 = 1.6;
    }
    if ((0.01 < ABS(fVar13 - (float)(int)param_2 / (float)(int)param_3)) &&
       ((float)(int)param_2 / (float)(int)param_3 < fVar13)) {
      param_3 = (int *)(int)((float)(int)param_2 / fVar13 + 0.5);
    }
  }
  Layout_SetViewportGrid();
  iVar3 = in_ECX[2];
  (**(code **)(*in_ECX + 0x24))();
  Handle_AssignNodeRef();
  (**(code **)(*(int *)(bVar12 + 1) + 0x18c))();
  (**(code **)(*param_2 + 0x188))();
  piStack_120 = (int *)0x73347d;
  Table_SetEntryIfValid();
  piStack_120 = (int *)0x46;
  piStack_124 = (int *)iStack_88;
  piStack_128 = (int *)0x733489;
  Table_SetEntryIfValid();
  *(undefined4 *)(iVar3 + 0xbc) = 0x45;
  *(int **)(iVar3 + 0x108) = param_3;
  *(int **)(iVar3 + 0x104) = param_2;
  *(undefined1 *)(iVar3 + 0xcc) = 1;
  *(undefined1 *)(iVar3 + 0xcd) = 1;
  *(undefined1 *)(iVar3 + 0xce) = 1;
  *(undefined4 *)(iVar3 + 0xe0) = 0;
  *(undefined4 *)(iVar3 + 0xe4) = 0;
  *(undefined4 *)(iVar3 + 0xe8) = 0;
  *(undefined4 *)(iVar3 + 0xec) = 0;
  *(undefined1 *)(iVar3 + 0xd0) = 1;
  String_AssignCStr();
  bVar12 = false;
  cVar2 = (**(code **)(*DAT_0127967c + 0x100))();
  piStack_108 = param_3;
  if (cVar2 == '\0') {
    piStack_120 = (int *)0x73350b;
    String_AssignCStr();
    piStack_108 = (int *)0x3;
    piStack_120 = (int *)0x733533;
    cVar2 = (**(code **)(*DAT_0127967c + 0x100))();
    if (cVar2 != '\0') goto LAB_0073353c;
  }
  else {
LAB_0073353c:
    bVar12 = true;
  }
  if (((uint)piStack_108 & 2) != 0) {
    piStack_108 = (int *)((uint)piStack_108 & 0xfffffffd);
    piStack_120 = (int *)0x733561;
    LVar5 = InterlockedDecrement((LONG *)0x12);
    if (LVar5 == 0) {
      piStack_120 = (int *)0x12;
      piStack_124 = (int *)0x733579;
      Mem_FreeOrRelease();
    }
  }
  if ((((uint)piStack_108 & 1) != 0) && (param_3 != (int *)0x0)) {
    piStack_120 = (int *)0x73359e;
    LVar5 = InterlockedDecrement(param_3 + -1);
    if (LVar5 == 0) {
      piStack_120 = param_3 + -1;
      piStack_124 = (int *)0x7335b6;
      Mem_FreeOrRelease();
    }
  }
  iVar3 = Connect_EnsureInitAndGet();
  if (((iVar3 == 0) || (iVar3 = Connect_EnsureInitAndGet(), 1 < *(int *)(iVar3 + 0x24))) && (bVar12)
     ) {
    iVar3 = in_ECX[2];
    piStack_120 = (int *)0x16;
    *(undefined4 *)(iVar3 + 0x1e28) = 1;
    piStack_128 = param_2;
    fStack_12c = 1.0580447e-38;
    piStack_124 = param_3;
    fStack_12c = (float)(**(code **)(*in_ECX + 0x24))();
    fStack_130 = 1.0580469e-38;
    Handle_AssignNodeRef();
    fStack_12c = 0.0;
    fStack_130 = (float)(iVar3 + 0x1e04);
    piStack_134 = (int *)0x0;
    fStack_138 = 0.0;
    piStack_140 = param_2;
    piStack_144 = (int *)0x733631;
    piStack_13c = param_3;
    (**(code **)(*param_3 + 0x18c))();
    piStack_144 = *(int **)(iVar3 + 0xa8);
    *(int **)(iVar3 + 0x1e08) = piStack_144;
    uStack_148 = 0x733645;
    (**(code **)(*piStack_144 + 4))();
    piStack_120 = (int *)iStack_88;
    piStack_124 = (int *)0x733651;
    Table_SetEntryIfValid();
    *(undefined4 *)(iVar3 + 0x1e1c) = 0x42;
    *(int **)(iVar3 + 0x1e64) = param_2;
    *(int **)(iVar3 + 0x1e68) = param_3;
    *(undefined1 *)(iVar3 + 0x1e2c) = 1;
    *(undefined8 *)(iVar3 + 0x1e40) = 0x3efeff003efeff00;
    *(undefined8 *)(iVar3 + 0x1e48) = 0x3f80000000000000;
    *(undefined1 *)(iVar3 + 0x1e2d) = 0;
    *(undefined1 *)(iVar3 + 0x1e2e) = 0;
  }
  uVar9 = DAT_0110127c;
  iVar3 = in_ECX[2];
  piVar16 = (int *)0x0;
  piStack_120 = (int *)0x0;
  piStack_128 = (int *)(DAT_0110127c * 8);
  piStack_124 = (int *)DAT_0110127c;
  fStack_12c = 1.0580815e-38;
  iVar6 = (**(code **)(*in_ECX + 0x24))();
  fStack_130 = 1.0580833e-38;
  fStack_12c = (float)iVar6;
  Handle_AssignNodeRef();
  iVar4 = *(int *)(iVar6 + 0x44);
  if (iVar4 == 0) {
    iVar4 = *(int *)(iVar6 + 0x40);
  }
  piStack_134 = *(int **)(iVar4 + 4);
  fStack_12c = (float)(iVar3 + 0x1864);
  fStack_130 = 0.0;
  fStack_138 = 1.0580882e-38;
  (**(code **)(*piStack_134 + 0x48))();
  fStack_138 = 0.0;
  piStack_13c = (int *)(iVar3 + 0x1868);
  piStack_140 = (int *)0x0;
  uStack_148 = uVar9;
  piStack_144 = param_3;
  (**(code **)(*piVar16 + 0x188))(uVar9 * 8);
  *(undefined4 *)(iVar3 + 0x18bc) = 0;
  *(undefined4 *)(iVar3 + 0x18c0) = 0;
  *(uint *)(iVar3 + 0x18c4) = uVar9;
  *(uint *)(iVar3 + 0x18c8) = uVar9;
  *(undefined1 *)(iVar3 + 0x188c) = 1;
  *(undefined4 *)(iVar3 + 0x18a0) = 0x3f800000;
  *(undefined4 *)(iVar3 + 0x18a4) = 0x3f800000;
  *(undefined4 *)(iVar3 + 0x18a8) = 0x3f800000;
  *(undefined4 *)(iVar3 + 0x18ac) = 0x3f800000;
  *(undefined1 *)(iVar3 + 0x188d) = 1;
  *(undefined1 *)(iVar3 + 0x188e) = 1;
  piStack_128 = (int *)0x1;
  piStack_134 = (int *)0x1900;
  piStack_124 = (int *)(iVar3 + 0x1860);
  do {
    iVar3 = in_ECX[2] + (int)piStack_134;
    std::bad_alloc::ctor_dtor(piStack_124);
    piVar1 = *(int **)(iVar3 + 4);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))(piVar1);
    }
    piVar1 = *(int **)(iVar3 + 8);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))(piVar1);
    }
    uVar7 = (uint)piStack_128 & 0x80000007;
    if ((int)uVar7 < 0) {
      uVar7 = (uVar7 - 1 | 0xfffffff8) + 1;
    }
    *(uint *)(iVar3 + 0x5c) = uVar7 * uVar9;
    *(uint *)(iVar3 + 0x60) =
         ((int)((int)piStack_128 + ((int)piStack_128 >> 0x1f & 7U)) >> 3) * uVar9;
    piStack_134 = (int *)((int)piStack_134 + 0xa0);
    piStack_128 = (int *)((int)piStack_128 + 1);
  } while ((int)piStack_134 < 0x1d60);
  iVar3 = in_ECX[2];
  std::bad_alloc::ctor_dtor(piStack_124);
  piVar1 = *(int **)(iVar3 + 0x1d64);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  piVar1 = *(int **)(iVar3 + 0x1d68);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  uVar7 = *(uint *)(iVar3 + 0x1d6c) & 0xffff;
  uVar15 = (&g_HandleTable)[uVar7 * 2];
  if ((&g_HandleTable_check)[uVar7 * 2] != *(int *)(iVar3 + 0x1d6c)) {
    uVar15 = 0;
  }
  Table_SetEntryIfValid(uVar15,0x41);
  *(undefined4 *)(iVar3 + 0x1dbc) = 0;
  *(undefined4 *)(iVar3 + 0x1dc0) = 0;
  *(undefined4 *)(iVar3 + 0x1d7c) = 0x41;
  *(uint *)(iVar3 + 0x1dc8) = uVar9;
  *(undefined1 *)(iVar3 + 0x1d8c) = 1;
  *(uint *)(iVar3 + 0x1dc4) = uVar9 * 8;
  *(undefined4 *)(iVar3 + 0x1da0) = 0x3f800000;
  *(undefined4 *)(iVar3 + 0x1da4) = 0x3f800000;
  *(undefined4 *)(iVar3 + 0x1da8) = 0x3f800000;
  *(undefined4 *)(iVar3 + 0x1dac) = 0x3f800000;
  *(undefined1 *)(iVar3 + 0x1d8d) = 0;
  *(undefined1 *)(iVar3 + 0x1d8e) = 0;
  std::bad_alloc::ctor_dtor(iVar3 + 0x1d60);
  iVar3 = in_ECX[2];
  piVar1 = *(int **)(iVar3 + 0x2444);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  piVar1 = *(int **)(iVar3 + 0x2448);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  uVar15 = 0;
  *(undefined1 *)(iVar3 + 0x246c) = 0;
  iVar3 = in_ECX[2];
  uVar7 = uVar9;
  piStack_144 = (int *)(**(code **)(*in_ECX + 0x24))(uVar9 * 8,uVar9,piVar16,0);
  Handle_AssignNodeRef(piStack_144);
  iVar4 = *(int *)((int)piStack_144 + 0x44);
  if (iVar4 == 0) {
    iVar4 = *(int *)((int)piStack_144 + 0x40);
  }
  (**(code **)(**(int **)(iVar4 + 4) + 0x48))(*(int **)(iVar4 + 4),0,iVar3 + 0x23a4);
  Table_SetEntryIfValid(uVar15,0x53);
  *(undefined4 *)(iVar3 + 0x23fc) = 0;
  *(undefined4 *)(iVar3 + 0x2400) = 0;
  *(undefined4 *)(iVar3 + 0x23bc) = 0x53;
  *(uint *)(iVar3 + 0x2404) = uVar9 * 8;
  *(uint *)(iVar3 + 0x2408) = uVar9;
  *(undefined1 *)(iVar3 + 0x23cc) = 0;
  *(undefined1 *)(iVar3 + 0x23cd) = 0;
  *(undefined1 *)(iVar3 + 0x23ce) = 0;
  uVar15 = DAT_01101290;
  fStack_138 = 0.0;
  piStack_120 = (int *)0x0;
  iVar3 = 0x14a0;
  do {
    iVar10 = in_ECX[2] + iVar3;
    iVar6 = (**(code **)(*in_ECX + 0x24))(uVar15,uVar15,uStack_148,0);
    Handle_AssignNodeRef(iVar6);
    iVar4 = *(int *)(iVar6 + 0x44);
    if (iVar4 == 0) {
      iVar4 = *(int *)(iVar6 + 0x40);
    }
    (**(code **)(**(int **)(iVar4 + 4) + 0x48))(*(int **)(iVar4 + 4),0,iVar10 + 4);
    fStack_12c = fStack_138;
    piStack_128 = (int *)fStack_138;
    piStack_124 = (int *)fStack_138;
    *(undefined1 *)(iVar10 + 0x30) = 1;
    *(undefined1 *)(iVar10 + 0x2c) = 1;
    *(ulonglong *)(iVar10 + 0x40) = CONCAT44(fStack_138,fStack_138);
    *(ulonglong *)(iVar10 + 0x48) = CONCAT44(piStack_120,fStack_138);
    *(undefined4 *)(iVar10 + 0x5c) = 0;
    *(undefined4 *)(iVar10 + 0x60) = 0;
    iVar3 = iVar3 + 0xa0;
    *(undefined4 *)(iVar10 + 100) = uVar15;
    *(undefined4 *)(iVar10 + 0x68) = uVar15;
  } while (iVar3 < 0x1680);
  uStack_148 = 0x1680;
  do {
    iVar6 = in_ECX[2] + uStack_148;
    iVar10 = 0;
    iVar4 = (**(code **)(*in_ECX + 0x24))(4,1,piStack_13c);
    Handle_AssignNodeRef(iVar4);
    iVar3 = *(int *)(iVar4 + 0x44);
    if (iVar3 == 0) {
      iVar3 = *(int *)(iVar4 + 0x40);
    }
    (**(code **)(**(int **)(iVar3 + 4) + 0x48))(*(int **)(iVar3 + 4),0,iVar6 + 4);
    uVar9 = (-(uint)(iVar10 != 0) & 0x7fff) - 0x8000;
    (**(code **)(*DAT_0127967c + 0x168))(*(undefined4 *)(iVar6 + 4),uVar9);
    fStack_12c = (float)(uVar9 >> 0x10 & 0xff) * 0.003921569;
    piStack_128 = (int *)((float)(uVar9 >> 8 & 0xff) * 0.003921569);
    piStack_124 = (int *)((float)(uVar9 & 0xff) * 0.003921569);
    piStack_120 = (int *)((float)(uVar9 >> 0x18) * 0.003921569);
    *(undefined1 *)(iVar6 + 0x30) = 0;
    *(undefined1 *)(iVar6 + 0x2c) = 0;
    *(undefined1 *)(iVar6 + 0x2f) = 0;
    *(ulonglong *)(iVar6 + 0x40) = CONCAT44(piStack_128,fStack_12c);
    *(ulonglong *)(iVar6 + 0x48) = CONCAT44(piStack_120,piStack_124);
    *(undefined4 *)(iVar6 + 0x5c) = 0;
    *(undefined4 *)(iVar6 + 0x60) = 0;
    *(undefined4 *)(iVar6 + 0x68) = 1;
    uStack_148 = uStack_148 + 0xa0;
    *(undefined4 *)(iVar6 + 100) = 4;
  } while ((int)uStack_148 < 0x17c0);
  piStack_120 = (int *)fStack_138;
  piStack_13c = (int *)0x2c;
  iVar3 = 0x960;
  uStack_148 = 2;
  do {
    iVar10 = in_ECX[2] + iVar3;
    iVar6 = (**(code **)(*in_ECX + 0x24))(0x100,0x100,piVar16,0);
    Handle_AssignNodeRef(iVar6);
    iVar4 = *(int *)(iVar6 + 0x44);
    if (iVar4 == 0) {
      iVar4 = *(int *)(iVar6 + 0x40);
    }
    (**(code **)(**(int **)(iVar4 + 4) + 0x48))(*(int **)(iVar4 + 4),0,iVar10 + 4);
    Table_SetEntryIfValid(iVar6,piStack_13c);
    iVar3 = iVar3 + 0xa0;
    *(int **)(iVar10 + 0x1c) = piStack_13c;
    fStack_12c = fStack_138;
    piStack_128 = (int *)fStack_138;
    piStack_124 = (int *)fStack_138;
    *(undefined1 *)(iVar10 + 0x2c) = 1;
    *(ulonglong *)(iVar10 + 0x40) = CONCAT44(fStack_138,fStack_138);
    piStack_13c = (int *)((int)piStack_13c + 1);
    uStack_148 = uStack_148 - 1;
    *(ulonglong *)(iVar10 + 0x48) = CONCAT44(piStack_120,fStack_138);
    *(undefined4 *)(iVar10 + 0x68) = 0x100;
    *(undefined4 *)(iVar10 + 100) = 0x100;
  } while (uStack_148 != 0);
  String_AssignCStr("ps_2_b");
  cVar2 = (**(code **)(*DAT_0127967c + 0x100))(&piStack_140);
  if (cVar2 == '\0') {
    String_AssignCStr("ps_3_0");
    uVar7 = uVar7 | 0xc;
    cVar2 = (**(code **)(*DAT_0127967c + 0x100))(&uStack_148);
    cVar14 = '\0';
    if (cVar2 == '\0') goto LAB_00733cf9;
  }
  cVar14 = '\x01';
LAB_00733cf9:
  if ((((uVar7 & 8) != 0) && (uStack_148 != 0)) &&
     (LVar5 = InterlockedDecrement((LONG *)(uStack_148 - 4)), LVar5 == 0)) {
    Mem_FreeOrRelease(uStack_148 - 4,DAT_011e86d8);
  }
  if ((piStack_144 != (int *)0x0) &&
     (LVar5 = InterlockedDecrement((LONG *)((int)piStack_144 + -4)), LVar5 == 0)) {
    Mem_FreeOrRelease((int)piStack_144 + -4,DAT_011e86d8);
  }
  if (cVar14 != '\0') {
    iVar6 = (int)((int)param_2 + ((int)param_2 >> 0x1f & 3U)) >> 2;
    fStack_138 = (float)((int)((int)fStack_138 + ((int)fStack_138 >> 0x1f & 3U)) >> 2);
    Scale_SetInverseFactors(fStack_138,iVar6);
    DAT_01942f98 = 1;
    piStack_124 = piStack_13c;
    piStack_140 = (int *)0x2a;
    iVar3 = 0x820;
    iVar4 = 2;
    do {
      iVar11 = in_ECX[2] + iVar3;
      *(undefined4 *)(iVar11 + 0x28) = 4;
      iVar8 = (**(code **)(*in_ECX + 0x24))(iVar6,fStack_138,piStack_120,0);
      Handle_AssignNodeRef(iVar8);
      iVar10 = *(int *)(iVar8 + 0x44);
      if (iVar10 == 0) {
        iVar10 = *(int *)(iVar8 + 0x40);
      }
      (**(code **)(**(int **)(iVar10 + 4) + 0x48))(*(int **)(iVar10 + 4),0,iVar11 + 4);
      Table_SetEntryIfValid(iVar8,piStack_140);
      iVar3 = iVar3 + 0xa0;
      *(int **)(iVar11 + 0x1c) = piStack_140;
      fStack_130 = (float)piStack_13c;
      fStack_12c = (float)piStack_13c;
      piStack_128 = piStack_13c;
      *(undefined1 *)(iVar11 + 0x2c) = 1;
      *(ulonglong *)(iVar11 + 0x40) = CONCAT44(piStack_13c,piStack_13c);
      piStack_140 = (int *)((int)piStack_140 + 1);
      iVar4 = iVar4 + -1;
      *(ulonglong *)(iVar11 + 0x48) = CONCAT44(piStack_124,piStack_13c);
      *(float *)(iVar11 + 0x68) = fStack_138;
      *(int *)(iVar11 + 100) = iVar6;
    } while (iVar4 != 0);
  }
  iVar4 = in_ECX[2];
  iVar3 = DAT_01101280 * 4;
  uStack_148 = (**(code **)(*in_ECX + 0x24))(iVar3,iVar3,0x15,0);
  Handle_AssignNodeRef(uStack_148);
  iVar6 = *(int *)(uStack_148 + 0x44);
  if (iVar6 == 0) {
    iVar6 = *(int *)(uStack_148 + 0x40);
  }
  (**(code **)(**(int **)(iVar6 + 4) + 0x48))(*(int **)(iVar6 + 4),0,iVar4 + 0x24e4);
  uVar9 = *(uint *)(iVar4 + 0x24ec) & 0xffff;
  uVar15 = (&g_HandleTable)[uVar9 * 2];
  uStack_148 = (&g_HandleTable_check)[uVar9 * 2];
  if (uStack_148 != *(uint *)(iVar4 + 0x24ec)) {
    uVar15 = 0;
  }
  Table_SetEntryIfValid(uVar15,0x58);
  *(undefined4 *)(iVar4 + 0x253c) = 0;
  *(undefined4 *)(iVar4 + 0x2540) = 0;
  *(undefined4 *)(iVar4 + 0x24fc) = 0x58;
  *(int *)(iVar4 + 0x2544) = iVar3;
  *(int *)(iVar4 + 0x2548) = iVar3;
  *(undefined1 *)(iVar4 + 0x250c) = 1;
  *(undefined4 *)(iVar4 + 0x2520) = 0;
  *(undefined4 *)(iVar4 + 0x2524) = 0;
  *(undefined4 *)(iVar4 + 0x2528) = 0;
  *(undefined4 *)(iVar4 + 0x252c) = 0;
  *(undefined1 *)(iVar4 + 0x250d) = 0;
  *(undefined1 *)(iVar4 + 0x250e) = 0;
  iVar4 = in_ECX[2];
  iVar10 = (**(code **)(*in_ECX + 0x24))(iVar3,iVar3,0x15,0);
  Handle_AssignNodeRef(iVar10);
  iVar6 = *(int *)(iVar10 + 0x44);
  if (iVar6 == 0) {
    iVar6 = *(int *)(iVar10 + 0x40);
  }
  (**(code **)(**(int **)(iVar6 + 4) + 0x48))(*(int **)(iVar6 + 4),0,iVar4 + 0x2584);
  Table_SetEntryIfValid();
  *(undefined4 *)(iVar4 + 0x259c) = 0x59;
  *(undefined4 *)(iVar4 + 0x25dc) = 0;
  *(undefined4 *)(iVar4 + 0x25e0) = 0;
  *(int *)(iVar4 + 0x25e4) = iVar3;
  *(int *)(iVar4 + 0x25e8) = iVar3;
  *(undefined1 *)(iVar4 + 0x25ac) = 0;
  *(undefined1 *)(iVar4 + 0x25ad) = 0;
  *(undefined1 *)(iVar4 + 0x25ae) = 0;
  ExceptionList = pvStack_20;
  return;
}



// 00733fe0  Obj_InitWithTag14B

/* AI name (med): Zeroes fields, sets tag 0x14, stores ECX (same as 00444930) */

void Obj_InitWithTag14B(void)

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



// 00734000  w_memset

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



// 00734020  Init_ResetAndStoreDword

/* AI name (med): Calls init helper, memset, stores parameter dword */

void Init_ResetAndStoreDword(undefined4 *param_1,undefined4 param_2)

{
  Obj_InitWithTag14B();
  w_memset();
  *param_1 = param_2;
  return;
}



// 00734060  Global_ReleaseObj1943530

/* AI guess (low): Global_ReleaseObj1943530 - releases global object via vtable slot 0
   AI guess (low): Global_ReleaseObj1943530 - Releases global object via vtable slot 0
   AI name (med): Releases global object via vtable slot 0 */

void Global_ReleaseObj1943530(void)

{
  if (DAT_01943530 != (undefined4 *)0x0) {
    (**(code **)*DAT_01943530)(1);
  }
  DAT_01943530 = (undefined4 *)0x0;
  return;
}



// 00734080  Flag_CallIfSet

/* AI guess (low): Flag_CallIfSet - calls helper when global flag is set
   AI guess (low): Flag_CallIfSet - Calls helper when global flag is set
   AI name (med): Calls helper when global flag is set */

void Flag_CallIfSet(void)

{
  if (DAT_011e6da8 == 0) {
    return;
  }
  Slots_UpdateChangedValues();
  return;
}



// 00734090  Query_IsStateFlagSet

/* AI guess (low): Query_IsMainThreadReady - Returns whether state flag matches expected value
   AI guess (low): Query_IsStateFlagSet - Returns whether state flag matches expected value
   AI name (med): Returns whether state flag matches expected value */

uint Query_IsStateFlagSet(void)

{
  uint in_EAX;
  
  if (((DAT_011e71d0 == 0) || (in_EAX = DAT_011b63d8, *(int *)(DAT_011b63d8 + 0x68) != DAT_011e71d0)
      ) || (*(int *)(DAT_011b63d8 + 100) != 0)) {
    return in_EAX & 0xffffff00;
  }
  return CONCAT31((int3)(DAT_011b63d8 >> 8),*(int *)(DAT_011b63d8 + 0x6c) == 0);
}



// 007340c0  Net_IsSessionReady

/* AI guess (low): Net_IsSessionReady - Checks global session object state flags
   AI name (med): Checks global session object state flags */

bool Net_IsSessionReady(void)

{
  char cVar1;
  
  if (DAT_011e5708 != (int *)0x0) {
    cVar1 = (**(code **)(*DAT_011e5708 + 0x60))();
    if ((cVar1 == '\0') && (*(int **)(DAT_011b63d8 + 0x68) == DAT_011e5708)) {
      return *(int *)(DAT_011b63d8 + 100) == 0;
    }
  }
  return false;
}



// 007340f0  State_GetCurrentFlag

/* AI guess (low): Unk_GetCurrentStateFlag - compares global state pointers, returns flag
   AI guess (low): State_GetCurrentFlag - Compares global state pointers, returns flag
   AI name (med): Compares global state pointers, returns flag */

int State_GetCurrentFlag(void)

{
  int iVar1;
  uint3 uVar2;
  
  iVar1 = *(int *)(DAT_011b63d8 + 0x68);
  uVar2 = (uint3)((uint)iVar1 >> 8);
  if ((iVar1 == 0) || (iVar1 == DAT_011e2300)) {
    return (uint)uVar2 << 8;
  }
  return CONCAT31(uVar2,iVar1 != DAT_011e6fc0);
}



// 007341d0  std::length_error::ctor_dtor

void std::length_error::ctor_dtor(void)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4fdc9;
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



// 007343f0  Ui_LoadShellAndTransition

/* AI name (med): loads srshell.xzp and starts transition */

int Ui_LoadShellAndTransition(undefined4 param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  int iVar2;
  int local_28;
  int local_24;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  if (DAT_011e71d0 == 0) {
    iVar1 = Xui_LoadScenePathAndDispatch(L"srshell.xzp",&DAT_011e6fc8,0,0,param_1,param_2);
    if ((iVar1 == 0) && (DAT_011e71d0 != 0)) {
      *(undefined1 *)(DAT_011e71d0 + 0x27) = 0;
      *(undefined1 *)(DAT_011e71d0 + 0x28) = 0;
    }
    return iVar1;
  }
  if (((*(int *)(DAT_011b63d8 + 0x68) == DAT_011e71d0) && (*(int *)(DAT_011b63d8 + 100) == 0)) ||
     (*(int *)(DAT_011b63d8 + 100) == DAT_011e71d0)) {
    return 0;
  }
  *(undefined4 *)(DAT_011e71d0 + 0x2c) = param_1;
  *(undefined4 *)(DAT_011e71d0 + 0x30) = param_2;
  local_1c = param_1;
  local_18 = param_2;
  Init_ResetAndStoreDword(local_20,&local_1c);
  iVar1 = Resource_InvokeChainForHandle(*(undefined4 *)(DAT_011e71d0 + 4),local_14);
  if (param_3 == '\0') {
    iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e71d0 + 4),L"TransBackTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e71d0 + 4),L"EndTransBackTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        Xui_PropagateToChildrenChecked
                  (*(undefined4 *)(DAT_011e71d0 + 4),local_28,local_28,local_24,0,1);
      }
    }
  }
  else {
    iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e71d0 + 4),L"TransTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e71d0 + 4),L"EndTransTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        Xui_PropagateToChildrenChecked
                  (*(undefined4 *)(DAT_011e71d0 + 4),local_28,local_28,local_24,0,1);
        return iVar1;
      }
    }
  }
  return iVar1;
}



// 00734590  Shell_TransitionToScreen

/* AI name (med): srshell load then TransTo or TransBackTo anims */

int Shell_TransitionToScreen(undefined4 param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  int iVar2;
  int local_28;
  int local_24;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  if (DAT_011e5708 == 0) {
    iVar1 = Xui_LoadScenePathAndDispatch(L"srshell.xzp",&DAT_011e5500,0,0,param_1,param_2);
    if ((iVar1 == 0) && (DAT_011e5708 != 0)) {
      *(undefined1 *)(DAT_011e5708 + 0x27) = 0;
      *(undefined1 *)(DAT_011e5708 + 0x28) = 0;
    }
    return iVar1;
  }
  if (((*(int *)(DAT_011b63d8 + 0x68) == DAT_011e5708) && (*(int *)(DAT_011b63d8 + 100) == 0)) ||
     (*(int *)(DAT_011b63d8 + 100) == DAT_011e5708)) {
    return 0;
  }
  *(undefined4 *)(DAT_011e5708 + 0x2c) = param_1;
  *(undefined4 *)(DAT_011e5708 + 0x30) = param_2;
  local_1c = param_1;
  local_18 = param_2;
  Init_ResetAndStoreDword(local_20,&local_1c);
  iVar1 = Resource_InvokeChainForHandle(*(undefined4 *)(DAT_011e5708 + 4),local_14);
  if (param_3 == '\0') {
    iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e5708 + 4),L"TransBackTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e5708 + 4),L"EndTransBackTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        Xui_PropagateToChildrenChecked
                  (*(undefined4 *)(DAT_011e5708 + 4),local_28,local_28,local_24,0,1);
      }
    }
  }
  else {
    iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e5708 + 4),L"TransTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e5708 + 4),L"EndTransTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        Xui_PropagateToChildrenChecked
                  (*(undefined4 *)(DAT_011e5708 + 4),local_28,local_28,local_24,0,1);
        return iVar1;
      }
    }
  }
  return iVar1;
}



// 00734890  Fill_DwordRange

/* AI name (high): fills dword range with one value */

void Fill_DwordRange(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// 007348b0  std::bad_alloc::ctor_dtor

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
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_011015e8,1);
    local_c[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  return;
}



// 007349d0  Shell_TransitionToScreen2

/* AI name (med): same srshell transition pattern, second screen */

int Shell_TransitionToScreen2(undefined4 param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  int iVar2;
  int local_28;
  int local_24;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  if (DAT_011e6fc0 == 0) {
    iVar1 = Xui_LoadScenePathAndDispatch(L"srshell.xzp",&DAT_011e6db8,0,0,param_1,param_2);
    if ((iVar1 == 0) && (DAT_011e6fc0 != 0)) {
      *(undefined1 *)(DAT_011e6fc0 + 0x27) = 0;
      *(undefined1 *)(DAT_011e6fc0 + 0x28) = 0;
    }
    return iVar1;
  }
  if (((*(int *)(DAT_011b63d8 + 0x68) == DAT_011e6fc0) && (*(int *)(DAT_011b63d8 + 100) == 0)) ||
     (*(int *)(DAT_011b63d8 + 100) == DAT_011e6fc0)) {
    return 0;
  }
  *(undefined4 *)(DAT_011e6fc0 + 0x2c) = param_1;
  *(undefined4 *)(DAT_011e6fc0 + 0x30) = param_2;
  local_1c = param_1;
  local_18 = param_2;
  Init_ResetAndStoreDword(local_20,&local_1c);
  iVar1 = Resource_InvokeChainForHandle(*(undefined4 *)(DAT_011e6fc0 + 4),local_14);
  if (param_3 == '\0') {
    iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e6fc0 + 4),L"TransBackTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e6fc0 + 4),L"EndTransBackTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        Xui_PropagateToChildrenChecked
                  (*(undefined4 *)(DAT_011e6fc0 + 4),local_28,local_28,local_24,0,1);
      }
    }
  }
  else {
    iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e6fc0 + 4),L"TransTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e6fc0 + 4),L"EndTransTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        Xui_PropagateToChildrenChecked
                  (*(undefined4 *)(DAT_011e6fc0 + 4),local_28,local_28,local_24,0,1);
        return iVar1;
      }
    }
  }
  return iVar1;
}



// 00734b70  Class_CheckLastChildFlag

/* AI guess (low): Class_CheckLastChildFlag - calls virtual slot 0x5c on last child
   AI guess (low): Class_CheckLastChildFlag - Virtual slot 0x5c on last child
   AI name (med): Calls virtual slot 0x5C on last child entry */

undefined4 Class_CheckLastChildFlag(void)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int in_ECX;
  int *piVar4;
  
  iVar1 = *(int *)(in_ECX + 0x44);
  if ((iVar1 != 0) && (*(int *)(in_ECX + 0x48) - iVar1 >> 2 != 0)) {
    iVar3 = 0;
    if (iVar1 != 0) {
      iVar3 = *(int *)(in_ECX + 0x48) - iVar1 >> 2;
    }
    if (*(int *)(iVar1 + -4 + iVar3 * 4) != 0) {
      if ((iVar1 == 0) || (*(int *)(in_ECX + 0x48) - iVar1 >> 2 == 0)) {
        piVar4 = (int *)0x0;
      }
      else {
        if (iVar1 == 0) {
          iVar3 = 0;
        }
        else {
          iVar3 = *(int *)(in_ECX + 0x48) - iVar1 >> 2;
        }
        piVar4 = *(int **)(iVar1 + -4 + iVar3 * 4);
      }
      cVar2 = (**(code **)(*piVar4 + 0x5c))();
      if (cVar2 != '\0') {
        return 1;
      }
    }
  }
  return 0;
}



// 00734be0  Class_IsLastEqualsGlobal

/* AI guess (low): Class_IsLastEqualsGlobal - checks last vector element against global value
   AI guess (low): Class_IsLastEqualsGlobal - Last vector element compared to global value
   AI name (med): Last vector element compared to global value */

undefined4 Class_IsLastEqualsGlobal(void)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = *(int *)(in_ECX + 0x44);
  if ((iVar2 != 0) && (*(int *)(in_ECX + 0x48) - iVar2 >> 2 != 0)) {
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar1 = *(int *)(in_ECX + 0x48) - iVar2 >> 2;
    }
    if (*(int *)(iVar2 + -4 + iVar1 * 4) != 0) {
      if ((iVar2 == 0) || (*(int *)(in_ECX + 0x48) - iVar2 >> 2 == 0)) {
        iVar2 = 0;
      }
      else {
        if (iVar2 == 0) {
          iVar1 = 0;
        }
        else {
          iVar1 = *(int *)(in_ECX + 0x48) - iVar2 >> 2;
        }
        iVar2 = *(int *)(iVar2 + -4 + iVar1 * 4);
      }
      if (iVar2 == DAT_011e71d0) {
        return 1;
      }
    }
  }
  return 0;
}



// 00734c50  Obj_IsLastEntryCurrent

/* AI guess (low): Obj_IsLastEntryCurrent - Checks last list entry equals global value
   AI guess (low): Obj_IsLastEntryCurrent - Last list entry compared to global value
   AI name (med): Last list entry compared to global current value */

undefined4 Obj_IsLastEntryCurrent(void)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = *(int *)(in_ECX + 0x44);
  if ((iVar2 != 0) && (*(int *)(in_ECX + 0x48) - iVar2 >> 2 != 0)) {
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar1 = *(int *)(in_ECX + 0x48) - iVar2 >> 2;
    }
    if (*(int *)(iVar2 + -4 + iVar1 * 4) != 0) {
      if ((iVar2 == 0) || (*(int *)(in_ECX + 0x48) - iVar2 >> 2 == 0)) {
        iVar2 = 0;
      }
      else {
        if (iVar2 == 0) {
          iVar1 = 0;
        }
        else {
          iVar1 = *(int *)(in_ECX + 0x48) - iVar2 >> 2;
        }
        iVar2 = *(int *)(iVar2 + -4 + iVar1 * 4);
      }
      if ((iVar2 == DAT_011e5708) && (*(int *)(DAT_011b63d8 + 0x68) == DAT_011e5708)) {
        return 1;
      }
    }
  }
  return 0;
}



// 00734cc0  Class_InvokeLastItem

/* AI guess (low): Class_InvokeLastItem - gets last list item, vtable 0x54 call
   AI name (med): Gets last list item, vtable 0x54 call, view switch */

void Class_InvokeLastItem(void)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  int *piVar3;
  
  if ((*(int *)(in_ECX + 0x44) == 0) ||
     (*(int *)(in_ECX + 0x48) - *(int *)(in_ECX + 0x44) >> 2 == 0)) {
    Ctl_SetStateFlags(0,0);
    return;
  }
  iVar1 = *(int *)(DAT_0194352c + 0x44);
  if ((iVar1 == 0) || (*(int *)(DAT_0194352c + 0x48) - iVar1 >> 2 == 0)) {
    piVar3 = (int *)0x0;
  }
  else {
    iVar2 = 0;
    if (iVar1 != 0) {
      iVar2 = *(int *)(DAT_0194352c + 0x48) - iVar1 >> 2;
    }
    piVar3 = *(int **)(iVar1 + -4 + iVar2 * 4);
  }
  *(bool *)(DAT_011b63d8 + 0x5d) = (char)piVar3[9] != '\0';
  Ctl_SetStateFlags(1,0);
  (**(code **)(*piVar3 + 0x54))();
  SceneMgr_SetActiveView(piVar3,1,0);
  return;
}



// 00734d50  Ui_NotifyIfCurrentMatches

/* AI guess (low): Ui_NotifyIfCurrentMatches - Compares current list entry with global, forwards
   match to helper
   AI name (med): Compares current list entry, forwards match to widget */

void Ui_NotifyIfCurrentMatches(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  if (DAT_011e6fc0 != 0) {
    iVar1 = *(int *)(in_ECX + 0x44);
    if ((iVar1 == 0) || (*(int *)(in_ECX + 0x48) - iVar1 >> 2 == 0)) {
      iVar1 = 0;
    }
    else {
      iVar2 = 0;
      if (iVar1 != 0) {
        iVar2 = *(int *)(in_ECX + 0x48) - iVar1 >> 2;
      }
      iVar1 = *(int *)(iVar1 + -4 + iVar2 * 4);
    }
    if (iVar1 == DAT_011e6fc0) {
      Widget_SetPressState(param_1);
    }
  }
  return;
}



// 00734da0  sr::XUIHudManager::vf02

void __thiscall sr::XUIHudManager::vf02(XUIHudManager *this,int *param_2,undefined4 param_3)

{
  int iVar1;
  int unaff_ESI;
  undefined1 uStack00000000;
  
  Serialize_WriteSizeWord(param_2,param_3);
  param_3 = *(undefined4 *)(this + 0x50);
  (**(code **)(*param_2 + 0x1c))(&param_3,4);
  iVar1 = 0;
  if (0 < _uStack00000000) {
    do {
      Archive_WriteWString(param_2,*(int *)(this + 0x58) + iVar1 * 4);
      iVar1 = iVar1 + 1;
    } while (iVar1 < _uStack00000000);
  }
  (**(code **)(*param_2 + 0x1c))(&uStack00000000,4);
  iVar1 = 0;
  if (0 < unaff_ESI) {
    do {
      (**(code **)(*param_2 + 0x1c))(*(int *)(this + 0x60) + iVar1 * 8,8);
      iVar1 = iVar1 + 1;
    } while (iVar1 < unaff_ESI);
  }
  return;
}



// 00734e70  Class_ReleaseBufferAt0x4

/* AI name (med): frees buffer at +4 and clears fields */

void Class_ReleaseBufferAt0x4(void)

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



// 00734ee0  w_memmove_s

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



// 00734f70  Obj_FreeAndClearThree7

/* AI name (med): frees pointer at +4, zeroes three fields */

void Obj_FreeAndClearThree7(void)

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



// 007350e0  List_RemoveValueAndShrink

/* AI name (med): removes matching value from pointer array */

void List_RemoveValueAndShrink(int param_1)

{
  rsize_t _DstSize;
  bool bVar1;
  int iVar2;
  int in_ECX;
  int *_Src;
  int *_Dst;
  
  _Dst = *(int **)(in_ECX + 0x44);
  bVar1 = false;
  if (_Dst != *(int **)(in_ECX + 0x48)) {
    _Src = _Dst + 1;
    do {
      if (*_Dst == param_1) {
        iVar2 = *(int *)(in_ECX + 0x48) - (int)_Src >> 2;
        if (0 < iVar2) {
          _DstSize = iVar2 * 4;
          memmove_s(_Dst,_DstSize,_Src,_DstSize);
        }
        *(int *)(in_ECX + 0x48) = *(int *)(in_ECX + 0x48) + -4;
        bVar1 = true;
      }
      else {
        _Dst = _Dst + 1;
        _Src = _Src + 1;
      }
    } while (_Dst != *(int **)(in_ECX + 0x48));
    if (bVar1) {
      Class_InvokeLastItem();
    }
  }
  return;
}



// 00735150  List_RemoveMatchingEntries

/* AI name (med): removes entries matching predicate from vector */

void List_RemoveMatchingEntries(void)

{
  rsize_t _DstSize;
  bool bVar1;
  char cVar2;
  int iVar3;
  int in_ECX;
  undefined4 *_Src;
  undefined4 *_Dst;
  
  _Dst = *(undefined4 **)(in_ECX + 0x44);
  bVar1 = false;
  if (_Dst != *(undefined4 **)(in_ECX + 0x48)) {
    _Src = _Dst + 1;
    do {
      cVar2 = (**(code **)(*(int *)*_Dst + 0x60))();
      if (cVar2 == '\0') {
        _Dst = _Dst + 1;
        _Src = _Src + 1;
      }
      else {
        iVar3 = *(int *)(in_ECX + 0x48) - (int)_Src >> 2;
        if (0 < iVar3) {
          _DstSize = iVar3 * 4;
          memmove_s(_Dst,_DstSize,_Src,_DstSize);
        }
        *(int *)(in_ECX + 0x48) = *(int *)(in_ECX + 0x48) + -4;
        bVar1 = true;
      }
    } while (_Dst != *(undefined4 **)(in_ECX + 0x48));
    if (bVar1) {
      Class_InvokeLastItem();
      return;
    }
  }
  return;
}



// 007351c0  Connect::ParamErrorBase::ctor_dtor

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void __thiscall
Connect::ParamErrorBase::ctor_dtor
          (ParamErrorBase *this,wchar_t *param_2,uint *param_3,undefined4 *param_4)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  LONG LVar4;
  undefined4 uVar5;
  wchar_t *pwVar6;
  int iVar7;
  undefined4 local_6638;
  wchar_t *local_6634;
  int local_6630;
  undefined4 *local_662c;
  undefined **local_6628;
  void *local_6624;
  undefined4 local_6620;
  undefined4 local_661c;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = -1;
  puStack_8 = &LAB_00e4fe11;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_6638;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x6648U;
  ExceptionList = &local_c;
  iVar7 = 0;
  local_6634 = param_2;
  local_662c = param_4;
  if (0 < *(int *)(this + 0x50)) {
    do {
      WString_Assign(L"loader://");
      local_4 = 0;
      SharedStr_Assign(*(undefined4 *)(*(int *)(this + 0x58) + iVar7 * 4));
      iVar3 = _wcsicmp(local_6634,local_6638);
      if (iVar3 == 0) {
        local_6628 = vftable;
        local_6624 = (void *)0x0;
        local_6620 = 0;
        local_4._0_1_ = 1;
        local_661c = 0;
        Class_ResetFlags(uVar2);
        local_4._0_1_ = 2;
        uVar5 = Resource_LoadAndPublish(*(int *)(this + 0x60) + iVar7 * 8,&local_6628);
        Handle_AssignNodeRef(uVar5);
        uVar2 = *(uint *)(*(int *)(this + 0x68) + iVar7 * 4) & 0xffff;
        local_6634 = (wchar_t *)(&g_HandleTable)[uVar2 * 2];
        local_6630 = (&g_HandleTable_check)[uVar2 * 2];
        if (local_6630 == *(int *)(*(int *)(this + 0x68) + iVar7 * 4)) {
          pwVar6 = local_6634;
        }
        else {
          pwVar6 = (wchar_t *)0x0;
        }
        iVar7 = *(int *)(pwVar6 + 0x22);
        if (iVar7 == 0) {
          iVar7 = *(int *)(pwVar6 + 0x20);
        }
        piVar1 = *(int **)(iVar7 + 4);
        *local_662c = piVar1;
        (**(code **)(*piVar1 + 4))(piVar1);
        param_3[2] = (uint)(ushort)pwVar6[0x30];
        param_3[4] = *(uint *)(pwVar6 + 0x2c);
        param_3[1] = (uint)(ushort)pwVar6[0x2f];
        param_3[3] = (uint)(ushort)pwVar6[0x32];
        *param_3 = (uint)(ushort)pwVar6[0x2e];
        param_3[5] = 3;
        param_3[6] = 4;
        local_4 = (uint)local_4._1_3_ << 8;
        local_6628 = vftable;
        if (local_6624 != (void *)0x0) {
          iVar7 = (int)local_6624 + -4;
          _eh_vector_destructor_iterator_
                    (local_6624,4,*(int *)((int)local_6624 + -4),StrBuf_Release);
          Mem_FreeOrRelease(iVar7,DAT_011e86d8);
        }
        if ((local_6638 != (wchar_t *)0x0) &&
           (LVar4 = InterlockedDecrement((LONG *)(local_6638 + -2)), LVar4 == 0)) {
          Mem_FreeOrRelease(local_6638 + -2,DAT_011e86d8);
        }
        break;
      }
      local_4 = -1;
      if ((local_6638 != (wchar_t *)0x0) &&
         (LVar4 = InterlockedDecrement((LONG *)(local_6638 + -2)), LVar4 == 0)) {
        Mem_FreeOrRelease(local_6638 + -2,DAT_011e86d8);
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < *(int *)(this + 0x50));
  }
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)&local_6638);
  return;
}



// 00735430  w_memmove_s

/* WARNING: Removing unreachable block (ram,0x00735454) */

void w_memmove_s(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != *(int *)(in_ECX + 8)) {
    *(int *)(in_ECX + 8) = *(int *)(in_ECX + 4);
  }
  return;
}



// 00735470  Vec_PushBackRefCounted

/* AI name (med): Appends refcounted pointer with growth */

int Vec_PushBackRefCounted(int *param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  void *pvVar5;
  uint *puVar6;
  LONG LVar7;
  int *in_ECX;
  uint uVar8;
  int iVar9;
  uint *local_c;
  
  iVar2 = *in_ECX;
  iVar9 = iVar2 + 1;
  if (in_ECX[1] < iVar9) {
    in_ECX[1] = iVar9;
  }
  if ((in_ECX[3] < iVar9) && (uVar3 = in_ECX[1], uVar3 != in_ECX[3])) {
    if ((int)uVar3 < 1) {
      pvVar5 = (void *)in_ECX[2];
      if (pvVar5 != (void *)0x0) {
        _eh_vector_destructor_iterator_(pvVar5,4,*(int *)((int)pvVar5 + -4),StrBuf_Release);
        Mem_FreeOrRelease((int)pvVar5 + -4,DAT_011e86d8);
      }
      in_ECX[2] = 0;
    }
    else {
      uVar8 = -(uint)((int)((ulonglong)uVar3 * 4 >> 0x20) != 0) | (uint)((ulonglong)uVar3 * 4);
      puVar6 = (uint *)std::bad_alloc::ctor_dtor
                                 (-(uint)(0xfffffffb < uVar8) | uVar8 + 4,&DAT_011e86e0);
      if (puVar6 == (uint *)0x0) {
        local_c = (uint *)0x0;
      }
      else {
        local_c = puVar6 + 1;
        *puVar6 = uVar3;
        _eh_vector_constructor_iterator_
                  (local_c,4,uVar3,(_func_void_void_ptr *)&LAB_00410480,StrBuf_Release);
      }
      if (in_ECX[2] != 0) {
        iVar9 = in_ECX[3];
        if (iVar2 < in_ECX[3]) {
          iVar9 = iVar2;
        }
        while (iVar9 != 0) {
          iVar4 = in_ECX[2];
          iVar9 = iVar9 + -1;
          if ((local_c[iVar9] != 0) &&
             (LVar7 = InterlockedDecrement((LONG *)(local_c[iVar9] - 4)), LVar7 == 0)) {
            Mem_FreeOrRelease(local_c[iVar9] - 4,DAT_011e86d8);
          }
          uVar8 = *(uint *)(iVar4 + iVar9 * 4);
          local_c[iVar9] = uVar8;
          if (uVar8 != 0) {
            InterlockedIncrement((LONG *)(uVar8 - 4));
          }
        }
        pvVar5 = (void *)in_ECX[2];
        if (pvVar5 != (void *)0x0) {
          _eh_vector_destructor_iterator_(pvVar5,4,*(int *)((int)pvVar5 + -4),StrBuf_Release);
          Mem_FreeOrRelease((int)pvVar5 + -4,DAT_011e86d8);
        }
      }
      in_ECX[2] = (int)local_c;
    }
    in_ECX[3] = uVar3;
  }
  *in_ECX = iVar2 + 1;
  piVar1 = (int *)(in_ECX[2] + iVar2 * 4);
  if ((*piVar1 != 0) && (LVar7 = InterlockedDecrement((LONG *)(*piVar1 + -4)), LVar7 == 0)) {
    Mem_FreeOrRelease(*piVar1 + -4,DAT_011e86d8);
  }
  iVar9 = *param_1;
  *piVar1 = iVar9;
  if (iVar9 != 0) {
    InterlockedIncrement((LONG *)(iVar9 + -4));
  }
  return iVar2;
}



// 00735670  w_memmove_s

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



// 007356b0  sr::XUIHudManager::ctor_dtor

XUIHudManager * __thiscall sr::XUIHudManager::ctor_dtor(XUIHudManager *this,undefined4 param_2)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e4fe48;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  Class_InitDefaults(param_2);
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x4c) = 0;
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x54) = 0;
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x5c) = 0;
  *(undefined4 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 100) = 0;
  *(undefined4 *)(this + 0x68) = 0;
  *(undefined4 *)(this + 0x6c) = 0;
  *(undefined4 *)(this + 0x74) = 0;
  *(undefined4 *)(this + 0x78) = 0;
  *(undefined4 *)(this + 0x7c) = 0;
  *(undefined4 *)(this + 0x80) = 0;
  DAT_0194352c = this;
  ExceptionList = local_c;
  return this;
}



// 00735740  sr::XUIHudManager::ctor_dtor

void __thiscall sr::XUIHudManager::ctor_dtor(XUIHudManager *this)

{
  void *pvVar1;
  uint uVar2;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e4fe99;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_e + -0xe);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  local_4 = 3;
  DAT_0194352c = 0;
  Class_ClearPtrArray(uVar2);
  pvVar1 = *(void **)(this + 0x68);
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar1,4,*(int *)((int)pvVar1 + -4),TableRef_ReleaseEntry);
    Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
  }
  if (*(int *)(this + 0x60) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0x60),DAT_011e86d8);
  }
  pvVar1 = *(void **)(this + 0x58);
  local_4 = CONCAT31(local_4._1_3_,1);
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar1,4,*(int *)((int)pvVar1 + -4),StrBuf_Release);
    Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
  }
  if (*(int *)(this + 0x44) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0x44),DAT_011e86d8);
  }
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x4c) = 0;
  local_4 = 0xffffffff;
  Class_ClearTwoArraysRelease();
  ExceptionList = local_c;
  return;
}



// 00735830  w_memmove_s

/* WARNING: Removing unreachable block (ram,0x00735854) */

void w_memmove_s(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x44) != *(int *)(in_ECX + 0x48)) {
    *(int *)(in_ECX + 0x48) = *(int *)(in_ECX + 0x44);
  }
  return;
}



// 00735870  sr::XUIHudManager::vf01

/* WARNING: Removing unreachable block (ram,0x00735a91) */
/* WARNING: Removing unreachable block (ram,0x00735aab) */
/* WARNING: Removing unreachable block (ram,0x00735ab9) */

void __thiscall
sr::XUIHudManager::vf01(XUIHudManager *this,int *param_2,undefined4 param_3,undefined4 param_4)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  int *piVar5;
  uint uVar6;
  uint *puVar7;
  int iVar8;
  LONG LVar9;
  undefined4 *puVar10;
  int *piVar11;
  undefined4 uVar12;
  uint uVar13;
  int *piVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  int *piVar17;
  undefined1 uStack00000000;
  int iStack_44;
  undefined **appuStack_40 [2];
  undefined **ppuStack_38;
  undefined **appuStack_34 [3];
  undefined **appuStack_28 [3];
  void *pvStack_1c;
  int *local_c;
  undefined1 *puStack_8;
  int *piStack_4;
  
  piVar17 = param_2;
  piStack_4 = (int *)0xffffffff;
  puStack_8 = &LAB_00e4fec8;
  local_c = ExceptionList;
  uVar6 = DAT_01106d90 ^ (uint)(appuStack_34 + -8);
  ExceptionList = &local_c;
  Resource_LoadStreamPos(param_2,param_3,param_4);
  (**(code **)(*piVar17 + 0x18))(&param_4,4,uVar6);
  iStack_44 = 0;
  if (0 < (int)param_2) {
    do {
      local_c = (int *)0x0;
      Stream_ReadWString(piVar17,&uStack00000000);
      iVar2 = *(int *)(this + 0x50);
      iVar8 = iVar2 + 1;
      if (*(int *)(this + 0x54) < iVar8) {
        *(int *)(this + 0x54) = iVar8;
      }
      if (*(int *)(this + 0x5c) < iVar8) {
        uVar6 = *(uint *)(this + 0x54);
        if (uVar6 != *(uint *)(this + 0x5c)) {
          if ((int)uVar6 < 1) {
            pvVar4 = *(void **)(this + 0x58);
            if (pvVar4 != (void *)0x0) {
              _eh_vector_destructor_iterator_(pvVar4,4,*(int *)((int)pvVar4 + -4),StrBuf_Release);
              Mem_FreeOrRelease((int)pvVar4 + -4,DAT_011e86d8);
            }
            *(undefined4 *)(this + 0x58) = 0;
          }
          else {
            uVar13 = -(uint)((int)((ulonglong)uVar6 * 4 >> 0x20) != 0) |
                     (uint)((ulonglong)uVar6 * 4);
            puVar7 = (uint *)Mem_AllocWithTlsHeap
                                       (-(uint)(0xfffffffb < uVar13) | uVar13 + 4,DAT_011e86e0);
            if (puVar7 == (uint *)0x0) {
              std::exception::exception((exception *)&ppuStack_38,&PTR_s_bad_allocation_011015e8,1);
              ppuStack_38 = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
              _CxxThrowException(&ppuStack_38,(ThrowInfo *)&DAT_01050758);
            }
            puVar1 = puVar7 + 1;
            *puVar7 = uVar6;
            _eh_vector_constructor_iterator_
                      (puVar1,4,uVar6,(_func_void_void_ptr *)&LAB_00410480,StrBuf_Release);
            if (*(int *)(this + 0x58) != 0) {
              iVar8 = iVar2;
              if (*(int *)(this + 0x5c) <= iVar2) {
                iVar8 = *(int *)(this + 0x5c);
              }
              if (iVar8 != 0) {
                do {
                  iVar3 = *(int *)(this + 0x58);
                  iVar8 = iVar8 + -1;
                  if ((puVar1[iVar8] != 0) &&
                     (LVar9 = InterlockedDecrement((LONG *)(puVar1[iVar8] - 4)), LVar9 == 0)) {
                    Mem_FreeOrRelease(puVar1[iVar8] - 4,DAT_011e86d8);
                  }
                  uVar13 = *(uint *)(iVar3 + iVar8 * 4);
                  puVar1[iVar8] = uVar13;
                  if (uVar13 != 0) {
                    InterlockedIncrement((LONG *)(uVar13 - 4));
                  }
                } while (iVar8 != 0);
              }
              pvVar4 = *(void **)(this + 0x58);
              if (pvVar4 != (void *)0x0) {
                _eh_vector_destructor_iterator_(pvVar4,4,*(int *)((int)pvVar4 + -4),StrBuf_Release);
                Mem_FreeOrRelease((int)pvVar4 + -4,DAT_011e86d8);
              }
            }
            *(uint **)(this + 0x58) = puVar1;
          }
          *(uint *)(this + 0x5c) = uVar6;
        }
        piVar17 = piStack_4;
      }
      *(int *)(this + 0x50) = iVar2 + 1;
      piVar14 = (int *)(*(int *)(this + 0x58) + iVar2 * 4);
      if ((*piVar14 != 0) && (LVar9 = InterlockedDecrement((LONG *)(*piVar14 + -4)), LVar9 == 0)) {
        Mem_FreeOrRelease(*piVar14 + -4,DAT_011e86d8);
      }
      *piVar14 = 0;
      local_c = (int *)0xffffffff;
      iStack_44 = iStack_44 + 1;
    } while (iStack_44 < (int)param_2);
  }
  (**(code **)(*piVar17 + 0x18))(&param_2,4);
  piVar14 = piStack_4;
  if (piStack_4 != *(int **)(this + 100)) {
    if ((int)piStack_4 < 1) {
      Mem_FreeOrRelease(*(undefined4 *)(this + 0x60),DAT_011e86d8);
      *(undefined4 *)(this + 0x60) = 0;
    }
    else {
      puVar10 = (undefined4 *)
                Mem_AllocWithTlsHeap
                          (-(uint)((int)(ZEXT48(piStack_4) * 8 >> 0x20) != 0) |
                           (uint)(ZEXT48(piStack_4) * 8),DAT_011e86e0);
      if (puVar10 == (undefined4 *)0x0) {
        std::exception::exception((exception *)appuStack_34,&PTR_s_bad_allocation_011015e8,1);
        appuStack_34[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(appuStack_34,(ThrowInfo *)&DAT_01050758);
      }
      if (-1 < (int)((int)piVar14 - 1U)) {
        *puVar10 = 0;
        puVar10[1] = 0;
        puVar15 = puVar10;
        puVar16 = puVar10 + 2;
        for (iVar8 = ((int)piVar14 - 1U & 0x1fffffff) * 2; iVar8 != 0; iVar8 = iVar8 + -1) {
          *puVar16 = *puVar15;
          puVar15 = puVar15 + 1;
          puVar16 = puVar16 + 1;
        }
        piVar17 = local_c;
      }
      if (*(int *)(this + 0x60) != 0) {
        piVar5 = *(int **)(this + 100);
        if ((int)piVar14 < (int)*(int **)(this + 100)) {
          piVar5 = piVar14;
        }
        while (piVar5 != (int *)0x0) {
          iVar8 = *(int *)(this + 0x60);
          piVar11 = (int *)((int)piVar5 + -1);
          puVar10[(int)piVar11 * 2] = *(undefined4 *)(iVar8 + -8 + (int)piVar5 * 8);
          puVar10[(int)piVar11 * 2 + 1] = *(undefined4 *)(iVar8 + 4 + (int)piVar11 * 8);
          piVar5 = piVar11;
        }
        Mem_FreeOrRelease(*(undefined4 *)(this + 0x60),DAT_011e86d8);
      }
      *(undefined4 **)(this + 0x60) = puVar10;
    }
    *(int **)(this + 100) = piVar14;
  }
  iVar8 = 0;
  if (0 < (int)piStack_4) {
    do {
      (**(code **)(*piVar17 + 0x18))(*(int *)(this + 0x60) + iVar8 * 8,8);
      iVar8 = iVar8 + 1;
    } while (iVar8 < (int)piStack_4);
  }
  piVar17 = piStack_4;
  if (piStack_4 != *(int **)(this + 0x6c)) {
    if ((int)piStack_4 < 1) {
      pvVar4 = *(void **)(this + 0x68);
      if (pvVar4 != (void *)0x0) {
        _eh_vector_destructor_iterator_(pvVar4,4,*(int *)((int)pvVar4 + -4),TableRef_ReleaseEntry);
        Mem_FreeOrRelease((int)pvVar4 + -4,DAT_011e86d8);
      }
      *(undefined4 *)(this + 0x68) = 0;
    }
    else {
      uVar6 = -(uint)((int)(ZEXT48(piStack_4) * 4 >> 0x20) != 0) | (uint)(ZEXT48(piStack_4) * 4);
      puVar10 = (undefined4 *)
                Mem_AllocWithTlsHeap(-(uint)(0xfffffffb < uVar6) | uVar6 + 4,DAT_011e86e0);
      if (puVar10 == (undefined4 *)0x0) {
        std::exception::exception((exception *)appuStack_28,&PTR_s_bad_allocation_011015e8,1);
        appuStack_28[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(appuStack_28,(ThrowInfo *)&DAT_01050758);
      }
      piVar14 = puVar10 + 1;
      *puVar10 = piVar17;
      local_c = piVar14;
      _eh_vector_constructor_iterator_
                (piVar14,4,(int)piVar17,(_func_void_void_ptr *)&LAB_005391c0,TableRef_ReleaseEntry);
      if (*(int *)(this + 0x68) != 0) {
        piVar5 = *(int **)(this + 0x6c);
        piVar11 = local_c;
        if ((int)piVar17 < (int)*(int **)(this + 0x6c)) {
          piVar5 = piVar17;
        }
        for (; local_c = piVar11, piVar5 != (int *)0x0; piVar5 = (int *)((int)piVar5 + -1)) {
          iVar8 = ((int)piVar5 + -1) * 4;
          uVar6 = *(uint *)(*(int *)(this + 0x68) + iVar8) & 0xffff;
          uVar12 = (&g_HandleTable)[uVar6 * 2];
          if ((&g_HandleTable_check)[uVar6 * 2] != *(int *)(*(int *)(this + 0x68) + iVar8)) {
            uVar12 = 0;
          }
          Handle_AssignNodeRef(uVar12);
          piVar14 = piVar11;
          piVar11 = local_c;
        }
        pvVar4 = *(void **)(this + 0x68);
        if (pvVar4 != (void *)0x0) {
          _eh_vector_destructor_iterator_(pvVar4,4,*(int *)((int)pvVar4 + -4),TableRef_ReleaseEntry)
          ;
          Mem_FreeOrRelease((int)pvVar4 + -4,DAT_011e86d8);
        }
      }
      *(int **)(this + 0x68) = piVar14;
    }
    *(int **)(this + 0x6c) = piVar17;
  }
  ExceptionList = pvStack_1c;
  return;
}



// 00735de0  Vec_ConstructRange

/* AI name (med): Constructs vector from source range */

undefined4 * Vec_ConstructRange(undefined4 *param_1,int param_2,undefined4 *param_3)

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



// 00735e10  Vec_InsertAt2

/* AI name (med): Inserts element into array with memmove */

void Vec_InsertAt2(int param_1,uint param_2,undefined4 *param_3)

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
      uVar2 = Vec_ConstructRange(uVar2,param_2,&param_3);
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
      Vec_ConstructRange(*(int *)(in_ECX + 8),param_2 - (*(int *)(in_ECX + 8) - param_1 >> 2),
                         &param_3);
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



// 00735fd0  std::bad_alloc::ctor_dtor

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
  puStack_8 = &LAB_00e4ff14;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_24[1] = 0;
  pCVar1 = (ClassData *)Mem_AllocWithTlsHeap(0x24,DAT_012768f0);
  if (pCVar1 == (ClassData *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_011015e8,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  local_1c = pCVar1;
  WString_Assign(L"sr::XUIHudManager");
  local_4 = CONCAT31(local_4._1_3_,1);
  local_24[1] = 1;
  Connect::ClassData::ctor_dtor(pCVar1,local_24,DAT_01277960,0x11,0x2ad,0,&DAT_00f4769c);
  *(undefined ***)pCVar1 = Connect::NodeClassData::vftable;
  *(undefined1 **)(pCVar1 + 0x20) = &LAB_00735db0;
  DAT_01943530 = pCVar1;
  if (local_24[0] != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_24[0] + -4));
    if (LVar2 == 0) {
      Mem_FreeOrRelease(local_24[0] + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// 007360d0  sr::XUIHudManager::vf00

XUIHudManager * __thiscall sr::XUIHudManager::vf00(XUIHudManager *this,byte param_2)

{
  ctor_dtor();
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e86d8);
  }
  return this;
}



// 00736100  Vec_GetEndPtr

/* AI guess (low): Vec_GetEndPtr - Returns end pointer after size check
   AI name (med): Returns end pointer after size check */

void Vec_GetEndPtr(int *param_1,int param_2,undefined4 param_3)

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
  Vec_InsertAt2(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// 007361a0  Vec_RemoveAllMatches

/* AI name (med): Removes every element equal to argument, shrinking vector */

void Vec_RemoveAllMatches(int param_1)

{
  rsize_t _DstSize;
  int iVar1;
  int in_ECX;
  int *piVar2;
  int *_Src;
  
  piVar2 = *(int **)(in_ECX + 0x44);
  if (piVar2 != *(int **)(in_ECX + 0x48)) {
    _Src = piVar2 + 1;
    do {
      if (*piVar2 == param_1) {
        iVar1 = *(int *)(in_ECX + 0x48) - (int)_Src >> 2;
        if (0 < iVar1) {
          _DstSize = iVar1 * 4;
          memmove_s(piVar2,_DstSize,_Src,_DstSize);
        }
        *(int *)(in_ECX + 0x48) = *(int *)(in_ECX + 0x48) + -4;
      }
      else {
        piVar2 = piVar2 + 1;
        _Src = _Src + 1;
      }
    } while (piVar2 != *(int **)(in_ECX + 0x48));
  }
  iVar1 = *(int *)(in_ECX + 0x44);
  if ((iVar1 == 0) ||
     ((uint)(*(int *)(in_ECX + 0x4c) - iVar1 >> 2) <= (uint)(*(int *)(in_ECX + 0x48) - iVar1 >> 2)))
  {
    Vec_InsertAt2(*(undefined4 *)(in_ECX + 0x48),1,&param_1);
    Class_InvokeLastItem();
    return;
  }
  piVar2 = *(int **)(in_ECX + 0x48);
  *piVar2 = param_1;
  *(int **)(in_ECX + 0x48) = piVar2 + 1;
  Class_InvokeLastItem();
  return;
}



// 00736250  Queue_PushAndFlush

/* AI name (med): vector push_back then flush helper call */

void Queue_PushAndFlush(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x44);
  if ((iVar1 == 0) ||
     ((uint)(*(int *)(in_ECX + 0x4c) - iVar1 >> 2) <= (uint)(*(int *)(in_ECX + 0x48) - iVar1 >> 2)))
  {
    Vec_InsertAt2(*(undefined4 *)(in_ECX + 0x48),1,&param_1);
    Class_InvokeLastItem();
    return;
  }
  puVar2 = *(undefined4 **)(in_ECX + 0x48);
  *puVar2 = param_1;
  *(undefined4 **)(in_ECX + 0x48) = puVar2 + 1;
  Class_InvokeLastItem();
  return;
}



// 007362c0  Class_SetDirtyAndNotify

/* AI guess (low): Class_SetDirtyAndNotify - Sets dirty flag, calls virtual or helper, then refresh
   helper
   AI name (med): Sets dirty flag, notifies, runs refresh helper */

void Class_SetDirtyAndNotify(char param_1)

{
  DAT_011e6fc4 = 1;
  if (param_1 == '\0') {
    if (DAT_011e6fc0 != (int *)0x0) {
      (**(code **)(*DAT_011e6fc0 + 0x58))();
      return;
    }
  }
  else if (DAT_011e6fc0 != (int *)0x0) goto LAB_0073630c;
  Shell_TransitionToScreen2(*(undefined4 *)(DAT_01279fd8 + 0x2d0),4,1);
LAB_0073630c:
  Queue_PushAndFlush(DAT_011e6fc0);
  return;
}



// 00736320  Sound_CancelBankCallbacks

/* AI name (med): Clears bank callbacks and cancels pending sound cookies */

void Sound_CancelBankCallbacks(uint param_1)

{
  int iVar1;
  
  DAT_011e6dac = 1;
  (**(code **)(*DAT_01277b7c + 0x90))();
  if (((DAT_011b63eb == '\0') || (iVar1 = Table_GetValueById(&DAT_010eea08), DAT_011b63eb == '\0'))
     || ((iVar1 != 0 && (*(char *)(iVar1 + 0x42) != '\0')))) {
    if ((char)param_1 == '\0') {
      if (DAT_011e5708 != (int *)0x0) {
        (**(code **)(*DAT_011e5708 + 0x58))();
        return;
      }
    }
    else {
      param_1 = *(uint *)(DAT_01279fd8 + 0x20);
      if ((param_1 < 4) && (iVar1 = Class_GetSlotValue(&param_1), iVar1 != 0)) {
        Handle_ResolveSlotE();
        Shell_TransitionToScreen(*(undefined4 *)(iVar1 + 0x100),4,1);
        AK::SoundEngine::CancelBankCallbackCookie_dup(0);
        Vec_RemoveAllMatches(DAT_011e5708);
      }
    }
  }
  return;
}



// 007363f0  UI_OnSelectionChanged

/* AI guess (low): UI_OnSelectionChanged - Selection state handler with notify calls
   AI name (med): Selection state handler with notify calls */

void UI_OnSelectionChanged(undefined4 param_1)

{
  int *piVar1;
  undefined4 uVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int in_ECX;
  
  uVar2 = param_1;
  DAT_011e6dac = 1;
  iVar4 = Class_GetSlotValue(&param_1);
  if (iVar4 != 0) {
    Handle_ResolveSlotE();
    piVar1 = DAT_0127905c;
    iVar4 = *(int *)(in_ECX + 0x44);
    if ((iVar4 != 0) && (*(int *)(in_ECX + 0x48) - iVar4 >> 2 != 0)) {
      iVar5 = 0;
      if (iVar4 != 0) {
        iVar5 = *(int *)(in_ECX + 0x48) - iVar4 >> 2;
      }
      if (*(int *)(iVar4 + -4 + iVar5 * 4) != 0) {
        if ((iVar4 == 0) || (*(int *)(in_ECX + 0x48) - iVar4 >> 2 == 0)) {
          piVar6 = (int *)0x0;
        }
        else {
          iVar5 = 0;
          if (iVar4 != 0) {
            iVar5 = *(int *)(in_ECX + 0x48) - iVar4 >> 2;
          }
          piVar6 = *(int **)(iVar4 + -4 + iVar5 * 4);
        }
        if (piVar6 == DAT_011e71d0) {
          if (DAT_011e71d0 == (int *)0x0) {
            return;
          }
          Obj_ReleaseChildHandles();
          cVar3 = Tree_IsAncestorOf(DAT_01959e1c);
          if (cVar3 != '\0') {
            (**(code **)(*piVar1 + 0x228))();
          }
          (**(code **)(*DAT_011e71d0 + 0x58))();
          return;
        }
      }
    }
    if (((char)DAT_0127905c[0xe3] == '\0') && (*(char *)((int)DAT_0127905c + 0x38d) == '\0')) {
      cVar3 = Tree_IsAncestorOf(DAT_01959e1c);
      if (cVar3 != '\0') {
        (**(code **)(*piVar1 + 0x224))();
      }
      Ui_LoadShellAndTransition(uVar2,4,1);
      Vec_RemoveAllMatches(DAT_011e71d0);
    }
  }
  return;
}



// 00736820  Obj_ShutdownSlots

/* AI guess (low): Obj_ShutdownSlots - Calls vtable release on four slots, then clears them
   AI name (med): Vtable release on four slots, then clears them */

void Obj_ShutdownSlots(void)

{
  int *piVar1;
  int in_ECX;
  int iVar2;
  
  (**(code **)(**(int **)(in_ECX + 0x10) + 0x1c))();
  if (DAT_01959e8c != (int *)0x0) {
    (**(code **)(*DAT_01959e8c + 0x1c))();
  }
  iVar2 = 0;
  do {
    piVar1 = *(int **)(in_ECX + iVar2 * 4);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x1c))();
      *(undefined4 *)(in_ECX + iVar2 * 4) = 0;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 4);
  return;
}



// 00736870  Lookup_FindChildByKey

/* AI name (med): Searches child list for matching key pair */

void Lookup_FindChildByKey(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  int *piVar4;
  uint uVar5;
  
  uVar1 = *(uint *)(*(int *)(in_ECX + 0x10) + 0x10);
  iVar3 = 0;
  uVar5 = 0;
  if (uVar1 != 0) {
    do {
      if (iVar3 != 0) {
        return;
      }
      if (param_1 == 0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = (int *)(param_1 + 0x48);
      }
      iVar2 = *(int *)(*(int *)(*(int *)(in_ECX + 0x10) + 0xc) + uVar5 * 4);
      if ((*(int *)(iVar2 + 0x98) == *piVar4) && (*(int *)(iVar2 + 0x9c) == piVar4[1])) {
        iVar3 = iVar2;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < uVar1);
  }
  return;
}



// 007368c0  Profile_SaveAndReport

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI name (med): saves player profile and logs failure message */

void Profile_SaveAndReport(uint param_1)

{
  char cVar1;
  int iVar2;
  undefined *puVar3;
  uint uStack_58;
  undefined4 uStack_54;
  Bitstream aBStack_42 [34];
  void *pvStack_20;
  void *pvStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e4ff54;
  local_c = ExceptionList;
  uStack_54 = DAT_01106d90 ^ (uint)(aBStack_42 + -0xe);
  ExceptionList = &local_c;
  uStack_58 = param_1;
  iVar2 = Ordinal_5262();
  if (iVar2 != 0) {
    if (DAT_01943d78 == '\0') {
      _DAT_01943578 = 0;
      _DAT_01943588 = 0x63e83fff;
      _DAT_01943580 = (ulonglong)param_1;
      _DAT_01943590 = 6;
      _DAT_01943598 = 0x194397800000400;
      Netlib::Bitstream::ctor_dtor(aBStack_42 + -6,0x3f0,0x400,&DAT_01943978);
      puStack_8 = (undefined1 *)0x0;
      Serialize_FieldsToStream(aBStack_42 + -6);
      _DAT_01943558 = 0;
      _DAT_01943560 = 0;
      _DAT_01943570 = 0;
      _DAT_01943568 = (ulonglong)param_1 << 0x20;
      iVar2 = Ordinal_5337(param_1,1,&DAT_01943578,&DAT_01943558);
      if (iVar2 == 0x3e5) {
        DAT_01943d78 = '\x01';
      }
      else {
        *(undefined1 *)(param_1 + 0xa1) = 0;
      }
      Netlib::Bitstream::ctor_dtor((Bitstream *)&uStack_58);
      ExceptionList = pvStack_20;
      return;
    }
    if ((DAT_01943558 != 0x3e5) && (DAT_0194356c == param_1)) {
      iVar2 = Ordinal_1082(&DAT_01943558);
      if (iVar2 == 0) {
        DAT_01943d78 = '\0';
      }
      else if (iVar2 != -0x7ff8fb70) {
        if (iVar2 == -0x7fffbffb) {
          puVar3 = DAT_01943554;
          if (DAT_01943554 == (undefined *)0x0) {
            CritSect_EnterAddRef();
            if (DAT_01943554 == (undefined *)0x0) {
              if ((DAT_01943550 & 1) == 0) {
                DAT_01943550 = DAT_01943550 | 1;
                puStack_8 = (undefined1 *)0x1;
                LockFreeList_Push(3,"playerProfile");
                puStack_8 = (undefined1 *)0xffffffff;
              }
              DAT_01943554 = &DAT_01943544;
            }
            puVar3 = DAT_01943554;
            CritSection_ReleaseRef();
          }
          cVar1 = Obj_HasPendingWork();
          if (cVar1 != '\0') {
            Log_PrintFormatted(puVar3,"Saving out player profile failed");
          }
        }
        else {
          puVar3 = DAT_01943540;
          if (DAT_01943540 == (undefined *)0x0) {
            CritSect_EnterAddRef();
            if (DAT_01943540 == (undefined *)0x0) {
              if ((DAT_01943550 & 2) == 0) {
                DAT_01943550 = DAT_01943550 | 2;
                puStack_8 = (undefined1 *)0x2;
                LockFreeList_Push(3,"playerProfile");
                puStack_8 = (undefined1 *)0xffffffff;
              }
              DAT_01943540 = &DAT_01943534;
            }
            puVar3 = DAT_01943540;
            CritSection_ReleaseRef();
          }
          cVar1 = Obj_HasPendingWork();
          if (cVar1 != '\0') {
            Log_PrintFormatted(puVar3,"error %08x saving out player profile",iVar2);
          }
        }
      }
      *(undefined1 *)(param_1 + 0xa1) = 0;
    }
  }
  ExceptionList = pvStack_10;
  return;
}



// 00736b60  Table_RemapKeyBinding

/* AI guess (low): Table_RemapKeyBinding - remaps matching entries in array based on flag
   AI name (med): Remaps matching array entries based on flag */

void Table_RemapKeyBinding(int param_1)

{
  char cVar1;
  int iVar2;
  
  cVar1 = *(char *)(param_1 + 0x3a);
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 0xa8)) {
    do {
      if (*(int *)(*(int *)(param_1 + 0xa4) + 4 + iVar2 * 8) ==
          (-(uint)(cVar1 != '\0') & 0x31) + 0x1a) {
        *(uint *)(*(int *)(param_1 + 0xa4) + 4 + iVar2 * 8) =
             (-(uint)(cVar1 != '\0') & 0xffffffcf) + 0x4b;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(param_1 + 0xa8));
  }
  return;
}



// 00736c30  Net_InitSessionEntry

/* AI guess (low): Net_InitSessionEntry - Allocates entry, copies ids and resets flags
   AI name (med): Allocates session entry, copies ids, resets flags */

int Net_InitSessionEntry(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  LONG LVar4;
  undefined4 *puVar5;
  
  iVar3 = Netlib_CreateUserIdentifier(4);
  if (*(int *)(iVar3 + 0x14) != 0) {
    LVar4 = InterlockedDecrement((LONG *)(*(int *)(iVar3 + 0x14) + -4));
    if (LVar4 == 0) {
      Mem_FreeOrRelease(*(int *)(iVar3 + 0x14) + -4,DAT_011e86d8);
    }
  }
  iVar1 = *param_1;
  *(int *)(iVar3 + 0x14) = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  if (param_2 == 0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    puVar5 = (undefined4 *)(param_2 + 0x48);
  }
  *(undefined4 *)(iVar3 + 0x98) = *puVar5;
  uVar2 = puVar5[1];
  *(undefined1 *)(iVar3 + 0x54) = 0;
  *(undefined4 *)(iVar3 + 0x9c) = uVar2;
  *(undefined1 *)(iVar3 + 0xa1) = 0;
  *(undefined1 *)(iVar3 + 0xa0) = 0;
  *(undefined1 *)(iVar3 + 0xa2) = 0;
  return iVar3;
}



// 00736cc0  Node_FindChildByName

/* AI name (med): searches children for matching name string */

int Node_FindChildByName(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  char cVar4;
  int in_ECX;
  uint uVar5;
  int local_4;
  
  iVar1 = *(int *)(in_ECX + 0x10);
  uVar5 = 0;
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = *(uint *)(iVar1 + 0x10);
  local_4 = 0;
  if (uVar2 != 0) {
    do {
      if (local_4 != 0) {
        return local_4;
      }
      iVar3 = *(int *)(*(int *)(iVar1 + 0xc) + uVar5 * 4);
      cVar4 = Ustr_Compare(iVar3 + 0x14,*param_1);
      if (cVar4 == '\0') {
        local_4 = iVar3;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < uVar2);
  }
  return local_4;
}



// 00736d20  Node_ApplyTransformAndUpdate

/* AI name (med): applies transform floats and calls update helpers */

void Node_ApplyTransformAndUpdate(int *param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + *param_1 * 4);
  *(undefined1 *)(iVar1 + 0xa1) = 1;
  if (DAT_01279030 != 0) {
    Audio_SetMasterSfxVol((float)*(int *)(iVar1 + 0xd0));
    Audio_SetMasterMusicVol((float)*(int *)(iVar1 + 0xd4));
    Audio_SetMasterAnnouncerVol((float)*(int *)(iVar1 + 0xd8));
    Audio_SetMasterSaVolume((float)*(int *)(iVar1 + 0xdc));
    Audio_SetMasterCombatVol((float)*(int *)(iVar1 + 0xe0));
  }
  iVar3 = Cache_FindMatchingEntry(param_1);
  if (iVar3 != 0) {
    cVar2 = Tree_IsAncestorOf(DAT_01957a30);
    if (cVar2 != '\0') {
      piVar4 = (int *)Handle_ResolveSlotE();
      if (piVar4 != (int *)0x0) {
        Class_SetDirectionSign(*(undefined4 *)(iVar1 + 0x18));
        Class_SetSignFloat60(*(undefined4 *)(iVar1 + 0x1c));
        Setter_SignFloat0x70(*(undefined4 *)(iVar1 + 0x20));
        Setter_SignFloat0x6C(*(undefined4 *)(iVar1 + 0x24));
        Setter_SignFloat0x7C(*(undefined4 *)(iVar1 + 0x28));
        Setter_SignFloat0x78(*(undefined4 *)(iVar1 + 0x2c));
        Setter_SignFloat0x88(*(undefined4 *)(iVar1 + 0x30));
        Setter_SignFloat0x84(*(undefined4 *)(iVar1 + 0x34));
        Obj_SetByteAt0x90(*(undefined1 *)(iVar1 + 0x38));
        FUN_007976d0(*(undefined4 *)(iVar1 + 0x3c));
        FUN_007976e0(*(undefined4 *)(iVar1 + 0x40));
        FUN_007976f0(*(undefined4 *)(iVar1 + 0x44));
        Obj_SetField188(*(undefined4 *)(iVar1 + 0x48));
        (**(code **)(*piVar4 + 0x54))(iVar1);
      }
    }
  }
  return;
}


