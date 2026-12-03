// ===== 00b9b0c1 FUN_00b9b0c1

/* AI guess (low): Query_GetResultValue - calls helper then returns output value */

undefined4 FUN_00b9b0c1(undefined4 param_1)

{
  undefined1 local_1c [20];
  undefined4 local_8;
  
  InitZeroedBlockC(&local_8);
  Resource_InvokeChainForHandle(param_1,local_1c);
  return local_8;
}



// ===== 00b9b0f0 FUN_00b9b0f0

/* AI guess (low): Unk_Empty_00b9b0f0 - Small body, no callees */

void FUN_00b9b0f0(void)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = 0;
  in_ECX[2] = 3;
  *in_ECX = &PTR_Class_DtorWithOptFree3_00ff28fc;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  in_ECX[8] = 0;
  in_ECX[9] = 0;
  return;
}



// ===== 00b9b124 FUN_00b9b124

/* AI guess (low): Wrap_Call_00427720 - Thin wrapper around one helper */

void FUN_00b9b124(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_Class_DtorWithOptFree3_00ff28fc;
  SafeFree_Object(in_ECX[9]);
  *in_ECX = &PTR_LAB_00ff2860;
  return;
}



// ===== 00b9b1d8 FUN_00b9b1d8

/* AI guess (low): Ctor_ZeroDefaults_00b9b1d8 - sets vtable, zeroes fields */

void FUN_00b9b1d8(void)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = 0;
  in_ECX[2] = 2;
  *in_ECX = &PTR_FUN_00ff2908;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  in_ECX[8] = 0;
  return;
}



// ===== 00b9b2df FUN_00b9b2df

/* AI guess (low): Dtor_ScalarDeletingC - Runs cleanup helper and frees when flag set */

void FUN_00b9b2df(byte param_1)

{
  undefined4 in_ECX;
  
  Class_DestructWithFree2();
  if ((param_1 & 1) != 0) {
    SafeFree_Object(in_ECX);
  }
  return;
}


// ===== 00b9b398 FUN_00b9b398

/* AI guess (low): Wrap_Unk00b9acbe - forwards to helper then calls stream helper */

void FUN_00b9b398(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_18 [20];
  
  FUN_00b9acbe(param_2);
  Resource_InvokeChainForHandle(param_1,local_18);
  return;
}



// ===== 00b9b3be FUN_00b9b3be

/* AI guess (low): Init_FromParentMarker - initializes record from parent object fields */

undefined4 FUN_00b9b3be(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *in_ECX;
  undefined4 *local_8;
  
  local_8 = in_ECX;
  Handle_ResolveTableEntry(*in_ECX,&local_8);
  Resource_InvokeChainForHandle(local_8,param_1);
  piVar1 = *(int **)(param_1 + 0x10);
  piVar1[2] = 0;
  piVar1[3] = 0;
  if (*piVar1 == 0) {
    iVar2 = FUN_00b82cd5(*in_ECX);
    piVar1[1] = iVar2;
    *piVar1 = 1;
  }
  Resource_InvokeChainForHandle(in_ECX[0xb],param_1);
  *(undefined4 *)(param_1 + 8) = 1;
  return 0;
}



// ===== 00b9b57e FUN_00b9b57e

/* AI guess (low): Unk_SetFlagsB - Writes fields at offsets */

void FUN_00b9b57e(int param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x84);
  if (iVar1 <= param_1) {
    if (param_1 < *(int *)(in_ECX + 0x8c) + iVar1) {
      return;
    }
    if (iVar1 <= param_1) {
      param_1 = (param_1 - *(int *)(in_ECX + 0x8c)) + 1;
    }
  }
  *(int *)(in_ECX + 0x84) = param_1;
  if (param_1 < 0) {
    *(undefined4 *)(in_ECX + 0x84) = 0;
  }
  iVar1 = *(int *)(in_ECX + 0xac);
  iVar2 = iVar1 - *(int *)(in_ECX + 0x8c);
  if (iVar2 < *(int *)(in_ECX + 0x84)) {
    *(int *)(in_ECX + 0x84) = iVar2;
  }
  if (iVar1 <= *(int *)(in_ECX + 0x84)) {
    *(int *)(in_ECX + 0x84) = iVar1 + -1;
  }
  if (*(int *)(in_ECX + 0x84) < 0) {
    *(undefined4 *)(in_ECX + 0x84) = 0;
  }
  return;
}



// ===== 00b9b5f3 FUN_00b9b5f3

/* AI guess (low): Unk_NotifyAndQuery - Calls two helpers with handle derived from object */

void FUN_00b9b5f3(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  undefined1 local_28 [36];
  
  uVar1 = FUN_00b75ba6(*in_ECX);
  FUN_00b9ab72(param_1,uVar1);
  FUN_00b7aeca(uVar1,local_28);
  return;
}



// ===== 00b9b623 FUN_00b9b623

/* AI guess (low): Obj_SetFieldNotify - Stores field and notifies owner when changed */

void FUN_00b9b623(int param_1)

{
  int in_ECX;
  
  if (param_1 != *(int *)(in_ECX + 100)) {
    *(int *)(in_ECX + 100) = param_1;
    if (*(int *)(in_ECX + 0x2c) != 0) {
      FUN_00b9ae97(*(int *)(in_ECX + 0x2c),param_1);
    }
  }
  return;
}



// ===== 00b9b645 FUN_00b9b645

/* AI guess (low): Table_GetEntryByIndex - Returns table entry by index from one of two tables */

undefined4 FUN_00b9b645(int param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x44) == 0) {
    uVar1 = (&DAT_01165ec0)[param_1];
  }
  else {
    uVar1 = *(undefined4 *)(*(int *)(in_ECX + 0x44) + 4 + param_1 * 4);
  }
  return uVar1;
}



// ===== 00b9b697 FUN_00b9b697

/* AI guess (low): XuiSet_CopyValueOut - sets flag and copies stored value */

undefined4 FUN_00b9b697(int param_1)

{
  int in_ECX;
  
  *(undefined4 *)(param_1 + 8) = 1;
  **(undefined4 **)(param_1 + 0x10) = *(undefined4 *)(in_ECX + 0x98);
  return 0;
}



// ===== 00b9b6b2 FUN_00b9b6b2

/* AI guess (low): Calc_SizeByMode - computes size from mode and limits */

undefined4 FUN_00b9b6b2(int param_1)

{
  int *piVar1;
  int in_ECX;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 8) = 1;
  iVar2 = *piVar1;
  if (iVar2 == 0) {
    iVar2 = *(int *)(in_ECX + 0xac);
  }
  else if (iVar2 == 1) {
    if ((uint)(*(int *)(in_ECX + 0x84) + *(int *)(in_ECX + 0x8c)) <= *(uint *)(in_ECX + 0xac)) {
      piVar1[1] = *(int *)(in_ECX + 0x8c);
      return 0;
    }
    iVar2 = *(uint *)(in_ECX + 0xac) - *(int *)(in_ECX + 0x84);
  }
  else {
    if (iVar2 != 2) {
      return 0;
    }
    iVar2 = *(int *)(in_ECX + 0x8c);
  }
  piVar1[1] = iVar2;
  return 0;
}



// ===== 00b9b709 FUN_00b9b709

/* AI guess (low): Write_ValueToOutSlot - stores value to output pointer */

undefined4 FUN_00b9b709(int param_1)

{
  int in_ECX;
  
  *(undefined4 *)(param_1 + 8) = 1;
  **(undefined4 **)(param_1 + 0x10) = *(undefined4 *)(in_ECX + 0x84);
  return 0;
}



// ===== 00b9b724 FUN_00b9b724

/* AI guess (low): Obj_SetStateAndQuery - sets state to one, stores FUN_00b9b48d result */

undefined4 FUN_00b9b724(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = *(undefined4 **)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 8) = 1;
  uVar2 = Array_GetClampedIndex(*puVar1);
  puVar1[1] = uVar2;
  return 0;
}



// ===== 00b9b92e FUN_00b9b92e

/* AI guess (low): Unk_Calls_427720 - Calls helpers, purpose unclear */

undefined4 FUN_00b9b92e(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *in_ECX;
  
  if (in_ECX[4] == 0) {
    *param_1 = in_ECX[3];
    uVar1 = 0;
  }
  else {
    *param_1 = 0;
    SafeFree_Object(in_ECX[3]);
    in_ECX[3] = 0;
    iVar2 = FUN_00427700(in_ECX[7] * 2 + 2);
    in_ECX[3] = iVar2;
    if (iVar2 == 0) {
      uVar1 = 0x8007000e;
    }
    else {
      iVar2 = 0;
      if (0 < in_ECX[7]) {
        do {
          if (*(short *)(*in_ECX + iVar2 * 2) == 10) {
            *(undefined2 *)(in_ECX[3] + iVar2 * 2) = 10;
          }
          else {
            *(short *)(in_ECX[3] + iVar2 * 2) = (short)in_ECX[5];
          }
          iVar2 = iVar2 + 1;
        } while (iVar2 < in_ECX[7]);
      }
      *(undefined2 *)(in_ECX[3] + in_ECX[7] * 2) = 0;
      *param_1 = in_ECX[3];
      in_ECX[4] = 0;
      uVar1 = 0;
    }
  }
  return uVar1;
}



// ===== 00b9b9b6 FUN_00b9b9b6

/* AI guess (low): Xui_ReadSmallValue - copies simple value or calls helper */

undefined4 FUN_00b9b9b6(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  
  if (*(short *)(in_ECX + 5) == 0) {
    *param_1 = *in_ECX;
    return 0;
  }
  uVar1 = FUN_00b9b92e();
  return uVar1;
}



// ===== 00b9bb08 FUN_00b9bb08

/* AI guess (low): List_PushFrontIfOk - calls virtual slot 4 then links node into list */

int FUN_00b9bb08(int *param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = (**(code **)(*param_1 + 4))();
  if (-1 < iVar1) {
    List_DestroyAllNodes();
    param_1[1] = *(int *)(in_ECX + 0xb4);
    *(int *)(in_ECX + 0xb4) = (int)param_1;
    iVar1 = 0;
  }
  return iVar1;
}



// ===== 00b9bbbe FUN_00b9bbbe

/* AI guess (low): Queue_DrainPendingTasks - Pops queued tasks invoking each until error */

int FUN_00b9bbbe(void)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  
  if (*(int *)(in_ECX + 0xb4) == 0) {
    return 0;
  }
  iVar3 = 0;
  while( true ) {
    piVar1 = *(int **)(in_ECX + 0xb4);
    if (piVar1 == (int *)0x0) {
      return -0x7fff0001;
    }
    iVar2 = (**(code **)(*piVar1 + 8))();
    if (iVar2 < 0) break;
    if (piVar1[2] == 0) {
      iVar3 = iVar3 + -1;
    }
    else if (piVar1[2] == 1) {
      iVar3 = iVar3 + 1;
    }
    *(int *)(in_ECX + 0xb4) = piVar1[1];
    piVar1[1] = *(int *)(in_ECX + 0xb8);
    *(int *)(in_ECX + 0xb8) = (int)piVar1;
    if (iVar3 < 1) {
      FUN_00b9b5f3(0xd);
      return 0;
    }
  }
  return iVar2;
}



// ===== 00b9bc27 FUN_00b9bc27

/* AI guess (low): Queue_DrainAndCount - Walks node list via vtable, moves nodes, counts */

int FUN_00b9bc27(void)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  
  if (*(int *)(in_ECX + 0xb8) == 0) {
    return 0;
  }
  iVar3 = 0;
  do {
    piVar1 = *(int **)(in_ECX + 0xb8);
    iVar2 = (**(code **)(*piVar1 + 4))();
    if (iVar2 < 0) {
      return iVar2;
    }
    if (piVar1[2] == 0) {
      iVar3 = iVar3 + 1;
    }
    else if (piVar1[2] == 1) {
      iVar3 = iVar3 + -1;
    }
    *(int *)(in_ECX + 0xb8) = piVar1[1];
    piVar1[1] = *(int *)(in_ECX + 0xb4);
    *(int *)(in_ECX + 0xb4) = (int)piVar1;
  } while (0 < iVar3);
  FUN_00b9b5f3(0xd);
  return 0;
}



// ===== 00b9bc85 FUN_00b9bc85

/* AI guess (low): Text_AppendLineIndex - finds newline in text and appends line index */

int FUN_00b9bc85(void)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  wchar_t *pwVar4;
  int in_ECX;
  undefined4 local_18;
  undefined4 local_14;
  undefined1 local_10 [4];
  undefined1 local_c [4];
  int local_8;
  
  if ((*(int *)(in_ECX + 0x48) != 0) && (*(int *)(in_ECX + 0x40) != 0)) {
    if ((*(byte *)(in_ECX + 0x28) & 2) == 0) {
      if (*(int *)(in_ECX + 0xb0) == 0) {
        iVar3 = FUN_00427700(4);
        *(int *)(in_ECX + 0xb0) = iVar3;
        if (iVar3 == 0) {
          return -0x7ff8fff2;
        }
      }
      **(undefined4 **)(in_ECX + 0xb0) = 0;
      *(undefined4 *)(in_ECX + 0xac) = 1;
    }
    else {
      piVar1 = (int *)(in_ECX + 0xb0);
      if (*piVar1 != 0) {
        SafeFree_Object(*piVar1);
        *piVar1 = 0;
        *(undefined4 *)(in_ECX + 0xac) = 0;
      }
      local_14 = 0;
      local_18 = 0;
      FUN_00b9ae25(*(undefined4 *)(in_ECX + 0x40),local_10,local_c);
      iVar3 = FUN_00b9b9b6(&local_8);
      if (iVar3 < 0) {
        return iVar3;
      }
      piVar2 = (int *)(in_ECX + 0xac);
      iVar3 = Obj_CreateLockedInstance
                        (*(undefined4 *)(in_ECX + 0x48),local_8,0xffffffff,0,0,1,&local_18,piVar2,
                         piVar1);
      if (iVar3 < 0) {
        return iVar3;
      }
      if ((*piVar2 != 0) &&
         (pwVar4 = wcschr((wchar_t *)(local_8 + *(int *)(*piVar1 + -4 + *piVar2 * 4) * 2),L'\n'),
         pwVar4 != (wchar_t *)0x0)) {
        iVar3 = Wrap_Unk_00427680(*piVar1,*piVar2 * 4 + 4);
        if (iVar3 == 0) {
          return -0x7ff8fff2;
        }
        *piVar2 = *piVar2 + 1;
        *piVar1 = iVar3;
        *(undefined4 *)(iVar3 + -4 + *piVar2 * 4) = *(undefined4 *)(in_ECX + 0x20);
      }
    }
  }
  return 0;
}



// ===== 00b9bd96 FUN_00b9bd96

/* AI guess (low): Obj_ApplyDescriptorOrFail - applies descriptor with error checks and cleanup */

int FUN_00b9bd96(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  int iVar3;
  
  puVar1 = in_ECX + 0x1e;
  iVar3 = 0;
  SafeFree_Object(*puVar1);
  *puVar1 = 0;
  if (param_1 != 0) {
    iVar3 = FUN_00b8806b(param_1);
    if (iVar3 < 0) {
      return iVar3;
    }
    iVar3 = WStr_AssignAlloc(puVar1,param_1);
    if (iVar3 < 0) {
      List_FreeAllNodes();
    }
  }
  uVar2 = FUN_00b9b03c(*in_ECX);
  FUN_00b9b06d(*in_ECX,uVar2);
  return iVar3;
}



// ===== 00b9bdf1 FUN_00b9bdf1

/* AI guess (low): Flags_SetBit0FromParam - sets or clears bit zero of flag dword */

undefined4 FUN_00b9bdf1(int param_1)

{
  int in_ECX;
  
  if (param_1 == 0) {
    *(uint *)(in_ECX + 0x28) = *(uint *)(in_ECX + 0x28) & 0xfffffffe;
  }
  else {
    *(uint *)(in_ECX + 0x28) = *(uint *)(in_ECX + 0x28) | 1;
  }
  return 0;
}



// ===== 00b9be07 FUN_00b9be07

/* AI guess (low): Xui_UpdateFlagsFromMode - Recomputes flags from mode bit, applies to child */

void FUN_00b9be07(void)

{
  undefined4 uVar1;
  uint uVar2;
  int in_ECX;
  
  uVar1 = *(undefined4 *)(in_ECX + 0x28);
  if (*(int *)(in_ECX + 0x40) != 0) {
    uVar2 = Prop_LookupValue(*(int *)(in_ECX + 0x40));
    if (((byte)uVar1 & 2) == 2) {
      uVar2 = uVar2 & 0xffffffcf | 0x2000;
    }
    else {
      uVar2 = uVar2 & 0xffffdfff | 0x30;
    }
    FUN_00b80ccd(*(undefined4 *)(in_ECX + 0x40),uVar2);
  }
  return;
}



// ===== 00b9be48 FUN_00b9be48

/* AI guess (low): Notify_IfMatchingHandle - on type 1 compares handle and notifies */

undefined4 FUN_00b9be48(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *in_ECX;
  
  if (**(int **)(param_1 + 0x10) == 1) {
    *(undefined4 *)(param_1 + 8) = 1;
    iVar1 = FUN_00b75ba6(*in_ECX);
    iVar2 = FUN_00b85b0d();
    if (iVar2 == iVar1) {
      Registry_MarkEntryLocked(*in_ECX,1);
      Global_ReleaseAndNotify();
    }
  }
  return 0;
}



// ===== 00b9be86 FUN_00b9be86

/* AI guess (low): Wrap_Unk_00b8551d - calls 00b8551d with one, returns zero */

undefined4 FUN_00b9be86(void)

{
  undefined4 *in_ECX;
  
  Registry_MarkEntryLocked(*in_ECX,1);
  return 0;
}



// ===== 00b9be94 FUN_00b9be94

/* AI guess (low): Adjust_OffsetPair - Subtracts helper offset from two int outputs */

void FUN_00b9be94(int *param_1,int *param_2)

{
  int iVar1;
  int in_ECX;
  undefined1 local_10 [12];
  
  FUN_00b81211(*(undefined4 *)(in_ECX + 0x40),local_10);
  iVar1 = Math_RoundDoubleToInt64();
  *param_1 = *param_1 - iVar1;
  iVar1 = Math_RoundDoubleToInt64();
  *param_2 = *param_2 - iVar1;
  return;
}



// ===== 00b9c10f FUN_00b9c10f

/* AI guess (low): Anim_ComputeTimeValue - computes time value from record fields and parameter */

void FUN_00b9c10f(undefined4 param_1,int param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  int iVar3;
  
  *param_4 = 0.0;
  *param_3 = 0.0;
  iVar3 = FUN_00b80311(param_1,DAT_0198720c);
  if ((iVar3 != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    *param_3 = *(float *)(iVar3 + 0x50) + *(float *)(iVar3 + 0x50) + *(float *)(iVar3 + 0x20);
    fVar1 = *(float *)(iVar3 + 0x24) - 1.0;
    if (*(float *)(iVar3 + 0x54) < fVar1) {
      fVar1 = *(float *)(iVar3 + 0x54);
    }
    fVar2 = (float)param_2;
    if (param_2 < 0) {
      fVar2 = fVar2 + 4.2949673e+09;
    }
    *param_4 = fVar2 * *(float *)(iVar3 + 0x24) + *(float *)(iVar3 + 0x54) + fVar1;
  }
  return;
}



// ===== 00b9c180 FUN_00b9c180

/* AI guess (low): Wrap_00b80311B - Forwards to FUN_00b80311 */

void FUN_00b9c180(undefined4 param_1,int param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  int iVar3;
  
  *param_4 = 0.0;
  *param_3 = 0.0;
  iVar3 = FUN_00b80311(param_1,DAT_0198720c);
  if ((iVar3 != 0) && (*(int *)(iVar3 + 0x60) == 1)) {
    fVar1 = *(float *)(iVar3 + 0x20) - 1.0;
    if (*(float *)(iVar3 + 0x50) < fVar1) {
      fVar1 = *(float *)(iVar3 + 0x50);
    }
    fVar2 = (float)param_2;
    if (param_2 < 0) {
      fVar2 = fVar2 + 4.2949673e+09;
    }
    *param_3 = fVar2 * *(float *)(iVar3 + 0x20) + *(float *)(iVar3 + 0x50) + fVar1;
    *param_4 = *(float *)(iVar3 + 0x54) + *(float *)(iVar3 + 0x54) + *(float *)(iVar3 + 0x24);
  }
  return;
}



// ===== 00b9c1f1 FUN_00b9c1f1

/* AI guess (low): Obj_RegisterHandleNotify - Looks up handle, notifies via function pointers */

void FUN_00b9c1f1(void)

{
  int iVar1;
  int iVar2;
  undefined4 *in_ECX;
  
  iVar1 = FUN_00b85b7a(*in_ECX);
  if ((iVar1 != 0) && (iVar2 = (*DAT_0198879c)(iVar1), iVar2 != 0)) {
    (*DAT_01988780)(iVar2,0x15,1,0);
    (*DAT_01988798)(iVar1,iVar2);
  }
  return;
}



// ===== 00b9c26c FUN_00b9c26c

/* AI guess (low): Wrap_Forward_ba5f43 - Forwards to FUN_00ba5f43 */

int FUN_00b9c26c(int param_1)

{
  int *piVar1;
  int in_ECX;
  
  piVar1 = (int *)(in_ECX + 0x1c + param_1 * 4);
  if (*piVar1 == 0) {
    Com_CreateObjectWithRef(*(undefined4 *)(in_ECX + 4 + param_1 * 4),piVar1);
  }
  return *piVar1;
}



// ===== 00b9c4d6 FUN_00b9c4d6

/* AI guess (low): Stream_ReadTypedValue_B - Validates type tag 1 then reads typed value */

int FUN_00b9c4d6(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = Resource_GetByHandle(param_2,&param_2);
  if (-1 < iVar1) {
    if (*param_3 == 1) {
      iVar1 = FUN_00b9bdf1(param_3[1]);
    }
    else {
      iVar1 = -0x7ff8ffa9;
    }
  }
  return iVar1;
}



// ===== 00b9c507 FUN_00b9c507

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Singleton_GetStaticObjectInitC - lazy init static object then returns pointer */

undefined * FUN_00b9c507(void)

{
  if ((_DAT_019887b8 & 1) == 0) {
    _DAT_019887b8 = _DAT_019887b8 | 1;
    FUN_00b85c4f(&DAT_019887a4);
    Wrap_OnExit(&LAB_00f01529);
  }
  FUN_00b85d1c(&DAT_019887a4,0xfffe);
  return &DAT_019887a4;
}



// ===== 00b9c53d FUN_00b9c53d

/* AI guess (low): Check_TypeFiveAndCall - Type-five check then calls helper with payload */

int FUN_00b9c53d(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = Resource_GetByHandle(param_2,&param_2);
  if (-1 < iVar1) {
    if (*param_3 == 5) {
      iVar1 = FUN_00b9bd96(param_3[1]);
    }
    else {
      iVar1 = -0x7ff8ffa9;
    }
  }
  return iVar1;
}



// ===== 00b9c56e FUN_00b9c56e

/* AI guess (low): Class_IsReadyCheck - checks flag then helper result */

undefined4 FUN_00b9c56e(void)

{
  int iVar1;
  undefined4 *in_ECX;
  
  if ((*(byte *)(in_ECX + 10) & 1) == 0) {
    iVar1 = FUN_00b9b0c1(*in_ECX);
    if (iVar1 != 0) {
      return 1;
    }
  }
  return 0;
}



// ===== 00b9c64e FUN_00b9c64e

/* AI guess (low): Query_MinMaxInRange - range query with sentinel bounds and helpers */

undefined4 FUN_00b9c64e(int param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  iVar3 = param_1;
  *param_2 = 0;
  *param_3 = 0;
  if (*(int *)(in_ECX + 0x48) == 0) {
    return 0;
  }
  if (((*(byte *)(in_ECX + 0x28) & 2) == 0) && (param_1 < *(int *)(in_ECX + 0x68))) {
    return 0;
  }
  iVar1 = Array_FindUpperBoundIndex(param_1,&param_1);
  if ((*(int *)(in_ECX + 0x84) <= iVar1) &&
     (iVar1 < *(int *)(in_ECX + 0x8c) + *(int *)(in_ECX + 0x84))) {
    local_18 = 0;
    local_14 = 0;
    local_10 = 0x46fffe00;
    local_c = 0x46fffe00;
    iVar2 = FUN_00b9b9b6(&local_8);
    if (-1 < iVar2) {
      iVar2 = param_1;
      if ((*(byte *)(in_ECX + 0x28) & 2) == 0) {
        iVar2 = param_1 + *(int *)(in_ECX + 0x68);
      }
      if (0 < iVar3 - iVar2) {
        FUN_00baadb9(*(undefined4 *)(in_ECX + 0x48),local_8 + iVar2 * 2,iVar3 - iVar2,0x20,0,
                     &local_18);
        iVar3 = Math_RoundDoubleToInt64();
        *param_2 = iVar3;
      }
      param_1 = iVar1 - *(int *)(in_ECX + 0x84);
      uVar4 = Math_RoundDoubleToInt64();
      *param_3 = uVar4;
      if (*(int *)(in_ECX + 0x40) != 0) {
        FUN_00b9ae25(*(int *)(in_ECX + 0x40),&param_3,&param_1);
        iVar3 = Math_RoundDoubleToInt64();
        if (iVar3 < *param_2) {
          return 0;
        }
      }
      return 1;
    }
  }
  return 0;
}



// ===== 00b9c758 FUN_00b9c758

/* AI guess (low): Audio_ComputeClampedRangeIndex - Clamps range values and computes index */

undefined4 FUN_00b9c758(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  undefined1 local_c [4];
  undefined1 local_8 [4];
  
  if ((*(int *)(in_ECX + 0x40) == 0) || (*(int *)(in_ECX + 0xac) == 0)) {
    uVar1 = 0;
  }
  else {
    FUN_00b9ae25(*(int *)(in_ECX + 0x40),local_8,local_c);
    iVar2 = Math_RoundDoubleToInt64();
    if (iVar2 < param_1) {
      param_1 = iVar2;
    }
    if (param_1 < 0) {
      param_1 = 0;
    }
    iVar2 = Math_RoundDoubleToInt64();
    if (iVar2 < param_2) {
      param_2 = iVar2;
    }
    if (param_2 < 0) {
      Math_RoundDoubleToInt64();
    }
    iVar2 = Math_RoundDoubleToInt64();
    iVar2 = iVar2 + *(int *)(in_ECX + 0x84);
    if (iVar2 < 0) {
      iVar2 = 0;
    }
    if (*(int *)(in_ECX + 0xac) <= iVar2) {
      iVar2 = *(int *)(in_ECX + 0xac) + -1;
    }
    uVar1 = Text_FindCharIndexAtX(iVar2,param_1);
  }
  return uVar1;
}



// ===== 00b9c7ee FUN_00b9c7ee

/* AI guess (low): Obj_UpdateChildrenByFlags - updates child objects depending on flag bits */

void FUN_00b9c7ee(void)

{
  int iVar1;
  int in_ECX;
  bool bVar2;
  undefined1 local_c [4];
  undefined1 local_8 [4];
  
  if ((*(byte *)(in_ECX + 0x28) & 2) == 0) {
    if (*(int *)(in_ECX + 0x38) != 0) {
      FUN_00b9b398(*(int *)(in_ECX + 0x38),0 < *(int *)(in_ECX + 0x68));
    }
    if (*(int *)(in_ECX + 0x3c) == 0) {
      return;
    }
    iVar1 = FUN_00b9c64e(*(undefined4 *)(in_ECX + 0x20),local_c,local_8);
    bVar2 = iVar1 == 0;
    iVar1 = *(int *)(in_ECX + 0x3c);
  }
  else {
    if (*(int *)(in_ECX + 0x30) != 0) {
      FUN_00b9b398(*(int *)(in_ECX + 0x30),0 < *(int *)(in_ECX + 0x84));
    }
    iVar1 = *(int *)(in_ECX + 0x34);
    if (iVar1 == 0) {
      return;
    }
    bVar2 = *(int *)(in_ECX + 0x84) < *(int *)(in_ECX + 0xac) - *(int *)(in_ECX + 0x8c);
  }
  FUN_00b9b398(iVar1,bVar2);
  return;
}



// ===== 00b9c978 FUN_00b9c978

/* AI guess (low): Array_EnsureIndexGrow - grows array up to requested index */

void FUN_00b9c978(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  uint uVar4;
  undefined1 local_8 [4];
  
  iVar2 = param_1;
  uVar4 = *(uint *)(in_ECX + 0x68);
  if (param_1 < (int)uVar4) {
    Obj_SetClampedIndex(param_1 + -4);
  }
  else if (uVar4 != ~uVar4) {
    do {
      if (iVar2 <= (int)uVar4) {
        return;
      }
      iVar3 = FUN_00b9c64e(iVar2,local_8,&param_1);
      if (iVar3 != 0) {
        return;
      }
      uVar1 = *(uint *)(in_ECX + 0x68);
      Obj_SetClampedIndex(uVar1 + 4);
      uVar4 = *(uint *)(in_ECX + 0x68);
    } while (uVar4 != uVar1);
  }
  return;
}



// ===== 00b9c9d4 FUN_00b9c9d4

/* AI guess (low): Playback_UpdatePosition - clamps position, updates playback state and calls */

void FUN_00b9c9d4(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  float local_18;
  float local_14;
  undefined4 local_10;
  int local_c;
  int local_8;
  
  if (*(int *)(in_ECX + 0x2c) == 0) {
    return;
  }
  piVar1 = (int *)(in_ECX + 0x84);
  if (*(int *)(in_ECX + 0xac) <= *piVar1) {
    *piVar1 = *(int *)(in_ECX + 0xac) + -1;
  }
  if (*piVar1 < 0) {
    *piVar1 = 0;
  }
  iVar2 = FUN_00b9c64e(*(undefined4 *)(in_ECX + 0x98),&local_8,&local_c);
  if (iVar2 == 0) {
    if (param_1 != 0) {
      if ((*(byte *)(in_ECX + 0x28) & 2) == 0) {
        FUN_00b9c978(*(undefined4 *)(in_ECX + 0x98));
      }
      else {
        uVar3 = Array_FindUpperBoundIndex(*(undefined4 *)(in_ECX + 0x98),0);
        FUN_00b9b57e(uVar3);
      }
      iVar2 = FUN_00b9c64e(*(undefined4 *)(in_ECX + 0x98),&local_8,&local_c);
      if (iVar2 != 0) goto LAB_00b9ca6c;
    }
    FUN_00b9b623(0);
  }
  else {
LAB_00b9ca6c:
    FUN_00b9b623(1);
    local_18 = (float)local_8;
    local_14 = (float)local_c;
    local_10 = 0;
    FUN_00b81239(*(undefined4 *)(in_ECX + 0x2c),&local_18);
  }
  FUN_00b9c7ee();
  return;
}



// ===== 00b9ca9f FUN_00b9ca9f

/* AI guess (low): Xui_GetSizeByKind - returns size by kind code 1, 3 or 5 */

undefined4 FUN_00b9ca9f(int param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x44) != 0) {
    uVar1 = FUN_00b9c26c();
    return uVar1;
  }
  if (param_1 == 1) {
    uVar1 = *(undefined4 *)(in_ECX + 0x80);
  }
  else if (param_1 == 3) {
    uVar1 = *(undefined4 *)(in_ECX + 0xe8);
  }
  else if (param_1 == 5) {
    uVar1 = *(undefined4 *)(in_ECX + 0xec);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



// ===== 00b9cadf FUN_00b9cadf

/* AI guess (low): Stream_SetPosClamped - Stores position clamped to valid range, refreshes state */

bool FUN_00b9cadf(int param_1)

{
  int iVar1;
  int in_ECX;
  
  *(int *)(in_ECX + 0x84) = param_1;
  if (param_1 < 0) {
    *(undefined4 *)(in_ECX + 0x84) = 0;
  }
  iVar1 = *(int *)(in_ECX + 0xac) - *(int *)(in_ECX + 0x8c);
  if (iVar1 < *(int *)(in_ECX + 0x84)) {
    *(int *)(in_ECX + 0x84) = iVar1;
  }
  FUN_00b9c9d4(0);
  return *(int *)(in_ECX + 0x84) != param_1;
}



// ===== 00b9cbc9 FUN_00b9cbc9

/* AI guess (low): Obj_ProcessPendingEntry - body truncated, walks entries and dispatches */

int FUN_00b9cbc9(int param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *in_ECX;
  int iVar5;
  int local_8;
  
  piVar2 = *(int **)(param_1 + 0x10);
  if (*piVar2 != 0) {
    return -0x7fcfffdf;
  }
  if (piVar2[1] == 1) {
    *(undefined4 *)(param_1 + 8) = 1;
    if (*(short *)(in_ECX + 0x3d) == 0) {
      uVar3 = FUN_00b85b7a(*in_ECX);
      Input_GetLayoutLocaleName(uVar3);
    }
    piVar2[3] = (int)(in_ECX + 0x3d);
    return 0;
  }
  if (piVar2[1] != 0) {
    return -0x7fcfffde;
  }
  *(undefined4 *)(param_1 + 8) = 1;
  if (piVar2[5] == 0) {
    iVar4 = Text_ConvertLfToCrLf(piVar2 + 3);
    return iVar4;
  }
  iVar4 = FUN_00b9b9b6(&param_1);
  if (iVar4 < 0) {
    return iVar4;
  }
  piVar2[3] = param_1 + in_ECX[0x1a] * 2;
  if (in_ECX[0x1b] != 0) {
    iVar4 = 0;
    if (0 < (int)in_ECX[0x29]) {
      iVar5 = 0;
      do {
        *(int *)(in_ECX[0x2a] + iVar5) = *(int *)(in_ECX[0x2a] + iVar5) - in_ECX[0x1a];
        piVar1 = (int *)(iVar5 + 4 + in_ECX[0x2a]);
        *piVar1 = *piVar1 - in_ECX[0x1a];
        iVar4 = iVar4 + 1;
        iVar5 = iVar5 + 0x10;
      } while (iVar4 < (int)in_ECX[0x29]);
    }
    in_ECX[0x1b] = 0;
  }
  if (in_ECX[0x1c] != 0) {
    iVar4 = 0;
    if (0 < (int)in_ECX[0x35]) {
      iVar5 = 0;
      do {
        *(int *)(in_ECX[0x34] + iVar5) = *(int *)(in_ECX[0x34] + iVar5) - in_ECX[0x1a];
        piVar1 = (int *)(iVar5 + 4 + in_ECX[0x34]);
        *piVar1 = *piVar1 - in_ECX[0x1a];
        iVar4 = iVar4 + 1;
        iVar5 = iVar5 + 0x10;
      } while (iVar4 < (int)in_ECX[0x35]);
    }
    in_ECX[0x1c] = 0;
  }
  if (in_ECX[0x2f] == 0) {
    if ((int)in_ECX[0x29] < 1) goto LAB_00b9cd95;
    uVar3 = FUN_00b9ca9f(1);
    *(undefined4 *)(in_ECX[0x2a] + 8) = uVar3;
    uVar3 = FUN_00b9b645(0);
    *(undefined4 *)(in_ECX[0x2a] + 0xc) = uVar3;
    piVar2[8] = in_ECX[0x29];
    iVar4 = in_ECX[0x2a];
  }
  else {
    if ((int)in_ECX[0x33] < 1) goto LAB_00b9cd95;
    local_8 = 0;
// ===== 00b9cdaa FUN_00b9cdaa

/* AI guess (low): Obj_SetActiveAndNotify - Sets active flag to 1, calls 00B9CADF */

undefined4 FUN_00b9cdaa(int param_1)

{
  *(undefined4 *)(param_1 + 8) = 1;
  FUN_00b9cadf(**(undefined4 **)(param_1 + 0x10));
  return 0;
}



// ===== 00b9cdc4 FUN_00b9cdc4

/* AI guess (low): XuiUpdateCachedValue - refreshes cached value from object */

void FUN_00b9cdc4(void)

{
  undefined4 uVar1;
  int in_ECX;
  undefined1 local_c [4];
  undefined1 local_8 [4];
  
  if (*(int *)(in_ECX + 0x40) == 0) {
    *(undefined4 *)(in_ECX + 0x8c) = 0;
  }
  else {
    FUN_00b9ae25(*(int *)(in_ECX + 0x40),local_c,local_8);
    uVar1 = Math_RoundDoubleToInt64();
    *(undefined4 *)(in_ECX + 0x8c) = uVar1;
  }
  FUN_00b9bc85();
  FUN_00b9c7ee();
  return;
}



// ===== 00b9ce0c FUN_00b9ce0c

/* AI guess (low): CreateRecordObject28 - Allocates 0x28 record and initializes base object */

int FUN_00b9ce0c(void)

{
  int iVar1;
  undefined4 *puVar2;
  int in_ECX;
  int local_c;
  int local_8;
  
  local_c = in_ECX;
  local_8 = in_ECX;
  Util_MinMaxPair(&local_c,&local_8);
  if ((local_c == local_8) || (iVar1 = FUN_00b9c56e(), iVar1 == 0)) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_00427700(0x28);
    if (iVar1 == 0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = (undefined4 *)FUN_00b9b0f0();
    }
    if (puVar2 == (undefined4 *)0x0) {
      iVar1 = -0x7ff8fff2;
    }
    else {
      iVar1 = Str_CopyWideRange(in_ECX,local_c,local_8);
      if ((iVar1 < 0) || (iVar1 = FUN_00b9bb08(puVar2), iVar1 < 0)) {
        (**(code **)*puVar2)(1);
      }
      else {
        FUN_00b9b5f3(0xd);
      }
    }
  }
  return iVar1;
}



// ===== 00b9ce97 FUN_00b9ce97

/* AI guess (low): Class_CreateAndInitObject - allocates 0x28 object and initializes, purpose partly
   unclear */

int FUN_00b9ce97(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 in_ECX;
  
  iVar1 = FUN_00b9c56e();
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = FUN_00427700(0x28);
    if (iVar2 == 0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3 = (undefined4 *)FUN_00b9b0f0();
    }
    if (puVar3 == (undefined4 *)0x0) {
      iVar2 = -0x7ff8fff2;
    }
    else {
      iVar2 = Str_CopyWideRange(in_ECX,param_1,param_2 + param_1);
      if ((iVar2 < 0) || (iVar2 = FUN_00b9bb08(puVar3), iVar2 < 0)) {
        (**(code **)*puVar3)(1);
      }
      else {
        FUN_00b9b5f3(0xd);
      }
    }
  }
  return iVar2;
}



// ===== 00b9cf0b FUN_00b9cf0b

/* AI guess (low): Obj_InsertNodeChecked - Allocates 0x24 node, inserts with capacity checks */

int FUN_00b9cf0b(undefined4 param_1,int param_2)

{
  int iVar1;
  int in_ECX;
  undefined4 *puVar2;
  int local_8;
  
  iVar1 = FUN_00b9c56e();
  if (iVar1 == 0) {
    return 0;
  }
  if (*(int *)(in_ECX + 0x24) < param_2 + *(int *)(in_ECX + 0x20)) {
    param_2 = *(int *)(in_ECX + 0x24) - *(int *)(in_ECX + 0x20);
  }
  puVar2 = (undefined4 *)0x0;
  local_8 = 0;
  if (*(int *)(in_ECX + 0x9c) != *(int *)(in_ECX + 0xa0)) {
    iVar1 = List_AllocAndLinkNode(&local_8);
    if (iVar1 < 0) {
      return iVar1;
    }
    iVar1 = FUN_00b9ce0c();
    if (iVar1 < 0) goto LAB_00b9cfab;
  }
  iVar1 = FUN_00427700(0x24);
  if (iVar1 == 0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)FUN_00b9b1d8();
  }
  if (puVar2 == (undefined4 *)0x0) {
    iVar1 = -0x7ff8fff2;
  }
  else {
    iVar1 = Str_FilterCopyWide(in_ECX,param_1,param_2);
    if ((-1 < iVar1) && (iVar1 = FUN_00b9bb08(puVar2), -1 < iVar1)) {
      puVar2 = (undefined4 *)0x0;
    }
  }
LAB_00b9cfab:
  if (local_8 != 0) {
    iVar1 = Class_CreateAndLinkNode();
  }
  if (puVar2 != (undefined4 *)0x0) {
    (**(code **)*puVar2)(1);
  }
  FUN_00b9b5f3(0xd);
  return iVar1;
}



// ===== 00b9d03d FUN_00b9d03d

/* AI guess (low): Playback_SetFlagAndRefresh - sets or clears flag bit 2, calls 00b9be07 */

undefined4 FUN_00b9d03d(int param_1)

{
  int in_ECX;
  
  if (param_1 == 0) {
    *(uint *)(in_ECX + 0x28) = *(uint *)(in_ECX + 0x28) & 0xfffffffd;
  }
  else {
    *(uint *)(in_ECX + 0x28) = *(uint *)(in_ECX + 0x28) | 2;
  }
  FUN_00b9be07();
  return 0;
}



// ===== 00b9d058 FUN_00b9d058

/* AI guess (low): Stream_AdvancePosition - Advances stored position by delta via clamp helper */

void FUN_00b9d058(int param_1)

{
  int in_ECX;
  
  FUN_00b9cadf(*(int *)(in_ECX + 0x84) + param_1);
  return;
}



// ===== 00b9d06b FUN_00b9d06b

/* AI guess (low): Selector_StepIndex - steps selection index among four neighbor slots */

undefined4 FUN_00b9d06b(int param_1)

{
  int iVar1;
  int in_ECX;
  
  if (**(int **)(param_1 + 0x10) == 1) {
    iVar1 = (*(int **)(param_1 + 0x10))[1];
    if (iVar1 == *(int *)(in_ECX + 0x34)) {
      *(undefined4 *)(param_1 + 8) = 1;
      iVar1 = *(int *)(in_ECX + 0x84) + 1;
    }
    else {
      if (iVar1 != *(int *)(in_ECX + 0x30)) {
        if (iVar1 == *(int *)(in_ECX + 0x38)) {
          *(undefined4 *)(param_1 + 8) = 1;
          iVar1 = *(int *)(in_ECX + 0x68) + -1;
        }
        else {
          if (iVar1 != *(int *)(in_ECX + 0x3c)) {
            return 0;
          }
          *(undefined4 *)(param_1 + 8) = 1;
          iVar1 = *(int *)(in_ECX + 0x68) + 1;
        }
        Obj_SetClampedIndex(iVar1);
        FUN_00b9c9d4(0);
        return 0;
      }
      *(undefined4 *)(param_1 + 8) = 1;
      iVar1 = *(int *)(in_ECX + 0x84) + -1;
    }
    FUN_00b9cadf(iVar1);
  }
  return 0;
}



// ===== 00b9d0da FUN_00b9d0da

/* AI guess (low): Wrap_b9bec4 - Calls helpers, purpose unclear */

int FUN_00b9d0da(void)

{
  int iVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x9c) == *(int *)(in_ECX + 0xa0)) {
    iVar1 = 1;
  }
  else {
    iVar1 = Clipboard_CopyTextCRLF();
    if (-1 < iVar1) {
      iVar1 = FUN_00b9ce0c();
      return iVar1;
    }
  }
  return iVar1;
}



// ===== 00b9d194 FUN_00b9d194

/* AI guess (low): Obj_InitOnce - one-time init of subobjects and flags */

int FUN_00b9d194(void)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xbc) == 0) {
    if (*(int *)(in_ECX + 0x9c) != *(int *)(in_ECX + 0xa0)) {
      FUN_00b9ce0c();
    }
    if (*(int *)(in_ECX + 0xe8) == 0) {
      Com_CreateObjectWithRef(DAT_01165ecc,(int *)(in_ECX + 0xe8));
    }
    if (*(int *)(in_ECX + 0xec) == 0) {
      Com_CreateObjectWithRef(DAT_01165ed4,(int *)(in_ECX + 0xec));
    }
    iVar2 = FUN_00427700(0x20);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_00b9ad48();
    }
    *(int *)(in_ECX + 0xc0) = iVar2;
    if (iVar2 == 0) {
      iVar2 = -0x7ff8fff2;
    }
    else {
      iVar2 = Buffer_CloneData(iVar2);
      if (iVar2 < 0) {
        iVar1 = *(int *)(in_ECX + 0xc0);
        if (iVar1 != 0) {
          Dtor_ReleaseFourBuffers();
          SafeFree_Object(iVar1);
        }
        *(undefined4 *)(in_ECX + 0xc0) = 0;
      }
      else {
        *(undefined4 *)(in_ECX + 200) = *(undefined4 *)(in_ECX + 0x98);
        *(undefined4 *)(in_ECX + 0xbc) = 1;
        *(undefined4 *)(in_ECX + 0xc4) = 0;
        *(undefined4 *)(in_ECX + 0xcc) = 0;
        iVar2 = 0;
      }
    }
  }
  else {
    iVar2 = 0;
  }
  return iVar2;
}



// ===== 00b9d26a FUN_00b9d26a

/* AI guess (low): Obj_ReleaseCachedChild - releases cached child object and resets fields */

int FUN_00b9d26a(void)

{
  int iVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xbc) != 0) {
    iVar1 = Buffer_CloneData(in_ECX + 4);
    if (iVar1 < 0) {
      return iVar1;
    }
    iVar1 = *(int *)(in_ECX + 0xc0);
    if (iVar1 != 0) {
      Dtor_ReleaseFourBuffers();
      SafeFree_Object(iVar1);
    }
    *(undefined4 *)(in_ECX + 0xc0) = 0;
    *(undefined4 *)(in_ECX + 0xbc) = 0;
    *(undefined4 *)(in_ECX + 0x98) = *(undefined4 *)(in_ECX + 200);
    FUN_00b9c9d4(1);
  }
  return 0;
}



// ===== 00b9d44b FUN_00b9d44b

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Table_InitStaticEntries6 - Initializes six 0x14-stride static table entries */

undefined * FUN_00b9d44b(int param_1)

{
  int iVar1;
  undefined *puVar2;
  undefined4 *puVar3;
  
  if ((_DAT_01988838 & 1) == 0) {
    _DAT_01988838 = _DAT_01988838 | 1;
    puVar2 = &DAT_019887c0;
    iVar1 = 5;
    do {
      FUN_00b85c4f(puVar2);
      puVar2 = puVar2 + 0x14;
      iVar1 = iVar1 + -1;
    } while (-1 < iVar1);
    Wrap_OnExit(&LAB_00f01534);
  }
  if (DAT_019887bc == 0) {
    puVar2 = &DAT_019887c0;
    puVar3 = &DAT_01165ec0;
    do {
      FUN_00b85d54(puVar2,*puVar3);
      puVar3 = puVar3 + 1;
      puVar2 = puVar2 + 0x14;
    } while ((int)puVar3 < 0x1165ed8);
    DAT_019887bc = 1;
  }
  return &DAT_019887c0 + param_1 * 0x14;
}



// ===== 00b9d4f6 FUN_00b9d4f6

/* AI guess (low): Unk_Field_00b9d4f6 - Small body storing parameter */

void FUN_00b9d4f6(int param_1,undefined4 *param_2)

{
  int *in_ECX;
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(param_1 * 0x10 + *in_ECX);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_2;
    puVar1[1] = param_2[1];
    puVar1[2] = param_2[2];
    puVar1[3] = param_2[3];
  }
  return;
}



// ===== 00b9d5d1 FUN_00b9d5d1

/* AI guess (low): Xui_GetValueIfTypeOne - Checks type tag one then reads value */

int FUN_00b9d5d1(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = Resource_GetByHandle(param_2,&param_2);
  if (-1 < iVar1) {
    if (*param_3 == 1) {
      iVar1 = FUN_00b9d03d(param_3[1]);
    }
    else {
      iVar1 = -0x7ff8ffa9;
    }
  }
  return iVar1;
}



// ===== 00b9d602 FUN_00b9d602

/* AI guess (low): Class_GetValueFromType5 - returns value when type is 5 */

int FUN_00b9d602(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = Resource_GetByHandle(param_2,&param_2);
  if (-1 < iVar1) {
    if (*param_3 == 5) {
      iVar1 = Class_SetWordValueCopy(param_3[1]);
    }
    else {
      iVar1 = -0x7ff8ffa9;
    }
  }
  return iVar1;
}



// ===== 00b9da3a FUN_00b9da3a

/* AI guess (low): Class_LoadValueAndFlag - Loads value via helper, sets flag, returns zero */

undefined4 FUN_00b9da3a(int param_1)

{
  undefined4 *in_ECX;
  undefined4 *local_8;
  
  local_8 = in_ECX;
  Handle_ResolveTableEntry(*in_ECX,&local_8);
  Resource_InvokeChainForHandle(local_8,param_1);
  FUN_00b9cdc4();
  *(undefined4 *)(param_1 + 8) = 1;
  return 0;
}



// ===== 00b9dbf9 FUN_00b9dbf9

/* AI guess (low): Wrap_Unk_00b9dbae - calls helper with flag around 00b9dbae */

undefined4 FUN_00b9dbf9(int param_1)

{
  undefined2 *puVar1;
  int iVar2;
  int in_ECX;
  
  puVar1 = *(undefined2 **)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 8) = 1;
  iVar2 = *(int *)(in_ECX + 0xbc);
  if (iVar2 != 0) {
    FUN_00b9d26a();
  }
  Input_FilterAndInsertChar(*puVar1);
  if (iVar2 != 0) {
    FUN_00b9d194();
  }
  return 0;
}



// ===== 00b9dc39 FUN_00b9dc39

/* AI guess (low): Audio_SetClampedPosition - Clamps position and updates playback offset */

undefined4 FUN_00b9dc39(int param_1,int param_2)

{
  int in_ECX;
  int iVar1;
  
  if (param_1 < 0) {
    param_1 = 0;
  }
  iVar1 = *(int *)(in_ECX + 0x20);
  if (iVar1 <= param_1) {
    if (iVar1 < 0) {
      param_1 = 0;
    }
    else {
      param_1 = iVar1;
    }
  }
  *(int *)(in_ECX + 0x98) = param_1;
  if (param_2 == 0) {
    iVar1 = param_1;
  }
  else {
    iVar1 = *(int *)(in_ECX + 0x9c);
  }
  Range_SetClampedInterval(iVar1,param_1);
  FUN_00b9c9d4(1);
  return 1;
}



// ===== 00b9dc85 FUN_00b9dc85

/* AI guess (low): Query_ResolveAndDispatch - Resolves node then dispatches to handler */

undefined4 FUN_00b9dc85(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined1 local_c [4];
  int local_8;
  
  local_8 = in_ECX;
  FUN_00b9c64e(*(undefined4 *)(in_ECX + 0x98),&local_8,local_c);
  iVar1 = Array_FindUpperBoundIndex(*(undefined4 *)(in_ECX + 0x98),local_c);
  if (iVar1 < 1) {
    uVar2 = 0;
  }
  else {
    uVar2 = Text_FindCharIndexAtX(iVar1 + -1,local_8);
    uVar2 = FUN_00b9dc39(uVar2,param_1 >> 1 & 1);
  }
  return uVar2;
}



// ===== 00b9dcdb FUN_00b9dcdb

/* AI guess (low): Table_GetNextEntry - Returns next entry after index */

undefined4 FUN_00b9dcdb(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined1 local_c [4];
  int local_8;
  
  local_8 = in_ECX;
  FUN_00b9c64e(*(undefined4 *)(in_ECX + 0x98),&local_8,local_c);
  iVar1 = Array_FindUpperBoundIndex(*(undefined4 *)(in_ECX + 0x98),local_c);
  if (iVar1 < *(int *)(in_ECX + 0xac) + -1) {
    uVar2 = Text_FindCharIndexAtX(iVar1 + 1,local_8);
    uVar2 = FUN_00b9dc39(uVar2,param_1 >> 1 & 1);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}



// ===== 00b9dd38 FUN_00b9dd38

/* AI guess (low): Obj_ComputeIndexWithFlags - Computes index, adjusts when flag bit 4 set */

void FUN_00b9dd38(uint param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x98) + 1;
  if ((param_1 & 4) != 0) {
    iVar1 = Text_FindWordBoundary(*(int *)(in_ECX + 0x98));
  }
  FUN_00b9dc39(iVar1,param_1 >> 1 & 1);
  return;
}



// ===== 00b9dd6b FUN_00b9dd6b

/* AI guess (low): Ctrl_SelectIndexFromFlags - Chooses index from flag bits, calls helper */

void FUN_00b9dd6b(uint param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x98) + -1;
  if ((param_1 & 4) != 0) {
    iVar1 = Str_FindWordStartW(*(int *)(in_ECX + 0x98));
  }
  FUN_00b9dc39(iVar1,param_1 >> 1 & 1);
  return;
}



// ===== 00b9dd9e FUN_00b9dd9e

/* AI guess (low): Update_IndexFromPosition - Computes clamped index from position and updates */

void FUN_00b9dd9e(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  int iVar3;
  uint uVar4;
  undefined1 local_8 [4];
  
  uVar4 = param_1 >> 1;
  FUN_00b9c64e(*(undefined4 *)(in_ECX + 0x98),&param_1,local_8);
  iVar1 = Array_FindUpperBoundIndex(*(undefined4 *)(in_ECX + 0x98),local_8);
  iVar1 = iVar1 + *(int *)(in_ECX + 0x8c);
  iVar3 = *(int *)(in_ECX + 0xac) + -1;
  if (iVar3 <= iVar1) {
    if (iVar3 < 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = iVar3;
    }
  }
  uVar2 = Text_FindCharIndexAtX(iVar1,param_1);
  FUN_00b9dc39(uVar2,uVar4 & 1);
  return;
}



// ===== 00b9de07 FUN_00b9de07

/* AI guess (low): Obj_ProcessDeep - Processes deep structure via helpers */

void FUN_00b9de07(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  uint uVar3;
  undefined1 local_8 [4];
  
  uVar3 = param_1 >> 1;
  FUN_00b9c64e(*(undefined4 *)(in_ECX + 0x98),&param_1,local_8);
  iVar1 = Array_FindUpperBoundIndex(*(undefined4 *)(in_ECX + 0x98),local_8);
  iVar1 = iVar1 - *(int *)(in_ECX + 0x8c);
  if (iVar1 < 0) {
    iVar1 = 0;
  }
  uVar2 = Text_FindCharIndexAtX(iVar1,param_1);
  FUN_00b9dc39(uVar2,uVar3 & 1);
  return;
}



// ===== 00b9de5f FUN_00b9de5f

/* AI guess (low): Wrap_b9b416 - Calls helpers, purpose unclear */

void FUN_00b9de5f(uint param_1)

{
  int in_ECX;
  uint uVar1;
  uint uVar2;
  
  uVar1 = param_1 >> 1;
  if ((param_1 & 4) == 0) {
    Array_FindUpperBoundIndex(*(undefined4 *)(in_ECX + 0x98),&param_1);
    uVar2 = param_1;
  }
  else {
    uVar2 = 0;
  }
  FUN_00b9dc39(uVar2,uVar1 & 1);
  return;
}



// ===== 00b9de99 FUN_00b9de99

/* AI guess (low): Xui_SetIndexFromBits - Derives index from param bits and neighbor entries */

void FUN_00b9de99(uint param_1)

{
  int iVar1;
  int in_ECX;
  uint uVar2;
  
  uVar2 = param_1 >> 1;
  if ((param_1 & 4) == 0) {
    iVar1 = Array_FindUpperBoundIndex(*(undefined4 *)(in_ECX + 0x98),&param_1);
    if (iVar1 < *(int *)(in_ECX + 0xac) + -1) {
      iVar1 = *(int *)(*(int *)(in_ECX + 0xb0) + 4 + iVar1 * 4) + -1;
    }
    else {
      iVar1 = *(int *)(in_ECX + 0x20);
    }
  }
  else {
    iVar1 = *(int *)(in_ECX + 0x20);
  }
  FUN_00b9dc39(iVar1,uVar2 & 1);
  return;
}



// ===== 00b9deec FUN_00b9deec

/* AI guess (low): Obj_DispatchFlagAction - dispatches by flag bits to one of three actions */

undefined4 FUN_00b9deec(byte param_1)

{
  int in_ECX;
  
  if ((param_1 & 2) == 0) {
    if (*(int *)(in_ECX + 0x9c) == *(int *)(in_ECX + 0xa0)) {
      if (*(int *)(in_ECX + 0x20) <= *(int *)(in_ECX + 0x98)) {
        return 0;
      }
      FUN_00b9ce97(*(int *)(in_ECX + 0x98),1);
    }
    else {
      FUN_00b9ce0c();
    }
  }
  else {
    FUN_00b9d0da();
  }
  return 1;
}



// ===== 00b9df2c FUN_00b9df2c

/* AI guess (low): Ring_TryAdvance - advances ring index when not full */

undefined4 FUN_00b9df2c(byte param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  if ((param_1 & 4) == 0) {
    if (*(int *)(in_ECX + 0x9c) == *(int *)(in_ECX + 0xa0)) {
      if (*(int *)(in_ECX + 0x98) < 1) goto LAB_00b9df33;
      FUN_00b9ce97(*(int *)(in_ECX + 0x98) + -1,1);
    }
    else {
      FUN_00b9ce0c();
    }
    uVar1 = 1;
  }
  else {
LAB_00b9df33:
    uVar1 = 0;
  }
  return uVar1;
}



// ===== 00b9df66 FUN_00b9df66

/* AI guess (low): Str_ProcessNameTable - checks name table, measures string, calls init helper */

int FUN_00b9df66(int param_1)

{
  short sVar1;
  int *piVar2;
  int iVar3;
  short *psVar4;
  undefined4 *in_ECX;
  undefined4 extraout_ECX;
  short *psVar5;
  undefined4 *puVar6;
  int local_10;
  
  piVar2 = *(int **)(param_1 + 0x10);
  if (*piVar2 == 0) {
    if (piVar2[1] == 0) {
      FUN_00b9ab04(3000);
      Resource_InvokeChainForHandle(*in_ECX,extraout_ECX);
      if (local_10 == 0) {
        psVar5 = (short *)piVar2[3];
        psVar4 = psVar5;
        do {
          sVar1 = *psVar4;
          psVar4 = psVar4 + 1;
        } while (sVar1 != 0);
        iVar3 = (int)psVar4 - (int)(psVar5 + 1) >> 1;
        if ((int)in_ECX[9] <= iVar3) {
          iVar3 = in_ECX[9];
        }
        puVar6 = in_ECX + 0x1f;
      }
      else {
        puVar6 = (undefined4 *)0x0;
        iVar3 = -1;
        psVar5 = (short *)piVar2[3];
      }
      iVar3 = Str_CopyNormalizeNewlines(psVar5,iVar3,puVar6);
      if (-1 < iVar3) {
        List_ReleaseAll();
        List_DestroyAllNodes();
        FUN_00b9bc85();
        *(undefined4 *)(param_1 + 8) = 1;
        FUN_00b9dc39(in_ECX[0x26],0);
        iVar3 = 0;
      }
    }
    else {
      iVar3 = -0x7fcfffde;
    }
  }
  else {
    iVar3 = -0x7fcfffdf;
  }
  return iVar3;
}



// ===== 00b9e021 FUN_00b9e021

/* AI guess (low): Ui_SetWideTextLength - sets wide text state and computes string length */

void FUN_00b9e021(int param_1)

{
  short sVar1;
  undefined4 *puVar2;
  short *psVar3;
  short *psVar4;
  int iVar5;
  
  puVar2 = *(undefined4 **)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 8) = 1;
  FUN_00b9dc39(*puVar2,0);
  psVar3 = (short *)puVar2[1];
  if (psVar3 == (short *)0x0) {
    iVar5 = 0;
  }
  else {
    psVar4 = psVar3;
    do {
      sVar1 = *psVar4;
      psVar4 = psVar4 + 1;
    } while (sVar1 != 0);
    iVar5 = (int)psVar4 - (int)(psVar3 + 1) >> 1;
  }
  FUN_00b9cf0b(psVar3,iVar5);
  return;
}



// ===== 00b9e068 FUN_00b9e068

/* AI guess (low): Obj_InitTwoRanges - calls range init twice, then helper */

void FUN_00b9e068(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 8) = 1;
  FUN_00b9dc39(*piVar1,0);
  FUN_00b9dc39(piVar1[1] + *piVar1,1);
  FUN_00b9ce0c();
  return;
}



// ===== 00b9e09e FUN_00b9e09e

/* AI guess (low): Wrap_Unk_00b9dc39 - sets flag and calls 00b9dc39 */

undefined4 FUN_00b9e09e(int param_1)

{
  *(undefined4 *)(param_1 + 8) = 1;
  FUN_00b9dc39(**(undefined4 **)(param_1 + 0x10),0);
  return 0;
}



// ===== 00b9e14e FUN_00b9e14e

/* AI guess (low): Class_ResetAndRefresh - two helper calls */

void FUN_00b9e14e(void)

{
  int in_ECX;
  
  Range_SetClampedInterval(0,*(undefined4 *)(in_ECX + 0x20));
  FUN_00b9dc39(*(undefined4 *)(in_ECX + 0x20),1);
  return;
}



// ===== 00b9e169 FUN_00b9e169

/* AI guess (low): Obj_SetFieldAndRefresh - Stores field, calls helpers, updates range fields */

undefined4 FUN_00b9e169(undefined4 param_1)

{
  int iVar1;
  undefined4 *in_ECX;
  undefined4 extraout_ECX;
  int local_10;
  
  in_ECX[9] = param_1;
  FUN_00b9ab04(3000);
  Resource_InvokeChainForHandle(*in_ECX,extraout_ECX);
  if (local_10 == 0) {
    List_ReleaseAll();
    List_DestroyAllNodes();
    iVar1 = in_ECX[9];
    if (iVar1 < (int)in_ECX[8]) {
      in_ECX[8] = iVar1;
      *(undefined2 *)(in_ECX[1] + iVar1 * 2) = 0;
    }
    if ((int)in_ECX[9] < (int)in_ECX[0x26]) {
      FUN_00b9dc39(in_ECX[9],in_ECX[0x26]);
    }
    Range_SetClampedInterval(in_ECX[0x27],in_ECX[0x28]);
  }
  return 0;
}



// ===== 00b9e1e6 FUN_00b9e1e6

/* AI guess (low): Timeline_OnEventRange - Time query and range check on event type 1 */

undefined4 FUN_00b9e1e6(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *in_ECX;
  undefined4 local_8;
  
  if (**(int **)(param_1 + 0x10) == 1) {
    uVar1 = Math_RoundDoubleToInt64();
    local_8 = uVar1;
    param_1 = Math_RoundDoubleToInt64();
    in_ECX[0x45] = param_1;
    in_ECX[0x44] = uVar1;
    FUN_00b9be94(&local_8,&param_1);
    iVar2 = FUN_00b9c758(local_8,param_1);
    if (in_ECX[0x2f] != 0) {
      if (((int)in_ECX[0x32] <= iVar2) && (iVar2 < (int)(in_ECX[0x31] + in_ECX[0x32]))) {
        return 0;
      }
      FUN_00b9c1f1();
    }
    FUN_00b85c1a(*in_ECX);
    Timer_GetTickLocked(*in_ECX,1,100);
    FUN_00b9dc39(iVar2,0);
  }
  return 0;
}



// ===== 00b9e28b FUN_00b9e28b

/* AI guess (low): Check_IdMatchSetPair - compares id with helper, sets two fields */

undefined4 FUN_00b9e28b(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *in_ECX;
  undefined4 local_8;
  
  iVar1 = FUN_00b75ba6(*in_ECX);
  iVar2 = FUN_00b85b0d();
  if (iVar2 == iVar1) {
    uVar3 = Math_RoundDoubleToInt64();
    local_8 = uVar3;
    param_1 = Math_RoundDoubleToInt64();
    in_ECX[0x45] = param_1;
    in_ECX[0x44] = uVar3;
    FUN_00b9be94(&local_8,&param_1);
    uVar3 = FUN_00b9c758(local_8,param_1);
    FUN_00b9dc39(uVar3,1);
  }
  return 0;
}



// ===== 00b9e2ff FUN_00b9e2ff

/* AI guess (low): Unk_ComputeRef_00b9e2ff - Helper compute and store */

undefined4 FUN_00b9e2ff(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)FUN_00b80808(0xff);
  if (*piVar1 == 0) {
    uVar2 = FUN_00b9d058((*(int *)(*(int *)(param_1 + 0x10) + 8) / 0x78) * -3);
    *(undefined4 *)(param_1 + 8) = uVar2;
  }
  else {
    *(undefined4 *)(param_1 + 8) = 1;
  }
  return 0;
}



// ===== 00b9e344 FUN_00b9e344

/* AI guess (low): Xui_HandleTypeOneUpdate - Type-one path computes two values and applies update */

undefined4 FUN_00b9e344(int param_1)

{
  undefined4 uVar1;
  int in_ECX;
  undefined4 local_8;
  
  if (**(int **)(param_1 + 0x10) == 1) {
    *(undefined4 *)(param_1 + 8) = 1;
    local_8 = *(undefined4 *)(in_ECX + 0x110);
    param_1 = *(undefined4 *)(in_ECX + 0x114);
    FUN_00b9be94(&local_8,&param_1);
    uVar1 = FUN_00b9c758(local_8,param_1);
    FUN_00b9dc39(uVar1,1);
  }
  return 0;
}



// ===== 00b9e39c FUN_00b9e39c

/* AI guess (low): Wrap_ConditionalFlush - calls FUN_00b9d194 when helper returns nonzero */

void FUN_00b9e39c(void)

{
  int iVar1;
  
  iVar1 = FUN_00b9c56e();
  if (iVar1 != 0) {
    FUN_00b9d194();
  }
  return;
}



// ===== 00b9e658 FUN_00b9e658

/* AI guess (low): Obj_ClearFieldAndApply - Clears stored handle, calls apply helper, returns status
    */

int FUN_00b9e658(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0xf0);
  if (iVar1 != 0) {
    Handle_ValidateAndFinalize(iVar1);
    *(int *)(in_ECX + 0xf0) = 0;
  }
  iVar1 = Ime_CandidateListUpdate(param_1);
  if (-1 < iVar1) {
    iVar1 = 0;
  }
  return iVar1;
}



// ===== 00b9e687 FUN_00b9e687

/* AI guess (low): Unk_CallChainB - Calls helpers, returns result */

int FUN_00b9e687(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  
  iVar2 = Ime_CandidateListUpdate(param_1);
  if (-1 < iVar2) {
    iVar3 = FUN_00b75b31(*(undefined4 *)(in_ECX + 0xf0),DAT_01988670);
    if (iVar3 == 0) {
      iVar2 = -0x7fff0001;
    }
    else {
      Resource_GetByHandle(iVar3,&param_1);
      piVar1 = (int *)(in_ECX + 0x108);
      *(int *)(param_1 + 4) = *piVar1;
      FUN_00b9affe(*(undefined4 *)(in_ECX + 0xf0),*(undefined4 *)(*piVar1 + 0x10));
      FUN_00b9af2b(*(undefined4 *)(in_ECX + 0xf0),*(undefined4 *)(*piVar1 + 0xc));
    }
  }
  return iVar2;
}



// ===== 00b9e849 FUN_00b9e849

/* AI guess (low): Query_CheckTypeTagAndGetB - validates type tag three then queries value */

int FUN_00b9e849(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = Resource_GetByHandle(param_2,&param_2);
  if (-1 < iVar1) {
    if (*param_3 == 3) {
      iVar1 = FUN_00b9e169(param_3[1]);
    }
    else {
      iVar1 = -0x7ff8ffa9;
    }
  }
  return iVar1;
}



// ===== 00b9e87a FUN_00b9e87a

/* AI guess (low): Obj_ResetAndDetach - calls three helpers and returns zero */

undefined4 FUN_00b9e87a(void)

{
  int in_ECX;
  
  WString_ShiftTailLeft(*(undefined4 *)(in_ECX + 0x10),*(undefined4 *)(in_ECX + 0x14));
  FUN_00b9bc85();
  FUN_00b9dc39(*(undefined4 *)(in_ECX + 0x10),0);
  return 0;
}



// ===== 00b9e8a7 FUN_00b9e8a7

/* AI guess (low): Xui_CommitLayoutChanges - commits layout values after helper success */

int FUN_00b9e8a7(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = WString_InsertAt(*(int *)(in_ECX + 0x10),*(undefined4 *)(in_ECX + 0x24),
                           *(int *)(in_ECX + 0x14) - *(int *)(in_ECX + 0x10));
  if (-1 < iVar1) {
    FUN_00b9bc85();
    FUN_00b9dc39(*(undefined4 *)(in_ECX + 0x20),0);
    Range_SetClampedInterval(*(undefined4 *)(in_ECX + 0x18),*(undefined4 *)(in_ECX + 0x1c));
    iVar1 = 0;
  }
  return iVar1;
}



// ===== 00b9e8ed FUN_00b9e8ed

/* AI guess (low): Class_CommitRange - calls range helper then finishes commit */

int FUN_00b9e8ed(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = WString_InsertAt(*(undefined4 *)(in_ECX + 0x20),*(undefined4 *)(in_ECX + 0x10),
                           *(undefined4 *)(in_ECX + 0x14));
  if (-1 < iVar1) {
    FUN_00b9bc85();
    FUN_00b9dc39(*(int *)(in_ECX + 0x20) + *(int *)(in_ECX + 0x14),0);
    iVar1 = 0;
  }
  return iVar1;
}



// ===== 00b9e925 FUN_00b9e925

/* AI guess (low): Stream_FlushRange - Flushes range via helpers, returns success */

undefined4 FUN_00b9e925(void)

{
  int in_ECX;
  
  WString_ShiftTailLeft(*(int *)(in_ECX + 0x20),*(int *)(in_ECX + 0x14) + *(int *)(in_ECX + 0x20));
  FUN_00b9bc85();
  FUN_00b9dc39(*(undefined4 *)(in_ECX + 0x20),0);
  return 0;
}



// ===== 00b9e956 FUN_00b9e956

/* AI guess (low): Unk_CallsPair_00b9e956 - Calls two helpers, no strings */

undefined4 FUN_00b9e956(int param_1)

{
  undefined4 *in_ECX;
  undefined4 *local_8;
  
  local_8 = in_ECX;
  Handle_ResolveTableEntry(*in_ECX,&local_8);
  Resource_InvokeChainForHandle(local_8,param_1);
  TextControl_BindSubcontrols();
  *(undefined4 *)(param_1 + 8) = 1;
  return 0;
}



// ===== 00b9eb22 FUN_00b9eb22

/* AI guess (low): Path_ParseWideTokens - Parses wide string into token entries */

int FUN_00b9eb22(short *param_1,int param_2,int param_3)

{
  int *piVar1;
  short sVar2;
  short *psVar3;
  int iVar4;
  undefined4 uVar5;
  char cVar6;
  int in_ECX;
  char *pcVar7;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (0 < *(int *)(in_ECX + 0xc4)) {
    WString_ShiftTailLeft(*(int *)(in_ECX + 200),*(int *)(in_ECX + 0xc4) + *(int *)(in_ECX + 200));
  }
  psVar3 = param_1;
  do {
    sVar2 = *psVar3;
    psVar3 = psVar3 + 1;
  } while (sVar2 != 0);
  iVar4 = (int)psVar3 - (int)(param_1 + 1) >> 1;
  *(int *)(in_ECX + 0xc4) = iVar4;
  iVar4 = WString_InsertAt(*(undefined4 *)(in_ECX + 200),param_1,iVar4);
  if (-1 < iVar4) {
    FUN_00b9bc85();
    FUN_00b9dc39(*(int *)(in_ECX + 200) + param_2,0);
    cVar6 = -1;
    *(undefined4 *)(in_ECX + 0xcc) = 0;
    param_1 = (short *)0x0;
    if (0 < *(int *)(in_ECX + 0xc4)) {
      do {
        pcVar7 = (char *)((int)param_1 + param_3);
        if (*pcVar7 == cVar6) {
          piVar1 = (int *)(*(int *)(in_ECX + 0xcc) * 0x10 + -0xc + *(int *)(in_ECX + 0xd0));
          *piVar1 = *piVar1 + 1;
        }
        else {
          if (*(int *)(in_ECX + 0xd4) <= *(int *)(in_ECX + 0xcc)) {
            local_1c = 0;
            local_18 = 0;
            uStack_14 = 0;
            uStack_10 = 0;
            iVar4 = Vector_PushBack16(&local_1c);
            if (iVar4 == 0) {
              return -0x7ff8fff2;
            }
          }
          if (*(int *)(in_ECX + 0xe0) <= *(int *)(in_ECX + 0xcc)) {
            local_c = 2;
            local_8 = 3;
            iVar4 = Vec_PushBackGrow(&local_c);
            if (iVar4 == 0) {
              return -0x7ff8fff2;
            }
          }
          *(int *)(*(int *)(in_ECX + 0xcc) * 0x10 + *(int *)(in_ECX + 0xd0)) =
               *(int *)(in_ECX + 200) + (int)param_1;
          *(int *)(*(int *)(in_ECX + 0xcc) * 0x10 + 4 + *(int *)(in_ECX + 0xd0)) =
               *(int *)(in_ECX + 200) + (int)param_1;
          iVar4 = *(int *)(in_ECX + 0xcc) * 0x10 + *(int *)(in_ECX + 0xd0);
          if (*pcVar7 == '\x01') {
            uVar5 = FUN_00b9ca9f(5);
            *(undefined4 *)(iVar4 + 8) = uVar5;
            uVar5 = FUN_00b9b645(4);
            *(undefined4 *)(*(int *)(in_ECX + 0xcc) * 0x10 + 0xc + *(int *)(in_ECX + 0xd0)) = uVar5;
            *(undefined4 *)(*(int *)(in_ECX + 0xdc) + *(int *)(in_ECX + 0xcc) * 8) = 4;
            *(undefined4 *)(*(int *)(in_ECX + 0xdc) + 4 + *(int *)(in_ECX + 0xcc) * 8) = 5;
          }
          else if (*pcVar7 == '\x03') {
            uVar5 = FUN_00b9ca9f(1);
            *(undefined4 *)(iVar4 + 8) = uVar5;
// ===== 00b9ed97 FUN_00b9ed97

/* AI guess (low): Unk_ProcessFourB2 - Four helper calls, no clear purpose */

void FUN_00b9ed97(undefined4 param_1,undefined4 param_2,int param_3)

{
  if (param_3 == 3) {
    FUN_00b9e687(param_1);
  }
  else if (param_3 == 4) {
    Obj_ReleaseBufferPair();
  }
  else if (param_3 == 5) {
    FUN_00b9e658(param_1);
  }
  else if (param_3 == 8) {
    Input_GetLayoutLocaleName(param_1);
  }
  return;
}



// ===== 00b9f072 FUN_00b9f072

/* AI guess (low): Xui_DispatchTypeHandler - dispatches by node type code */

undefined4 FUN_00b9f072(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *in_ECX;
  
  uVar1 = *(uint *)(param_1 + 4);
  if (uVar1 < 0x31) {
    if (uVar1 == 0x30) {
      uVar2 = FUN_00b9e1e6(param_1);
      return uVar2;
    }
    if (uVar1 < 0x25) {
      if (uVar1 == 0x24) {
        uVar2 = Xui_DispatchNodeOpByType(param_1);
        return uVar2;
      }
      if (uVar1 == 9) {
        uVar2 = FUN_00b9e956(param_1);
        return uVar2;
      }
      if (uVar1 == 10) {
        uVar2 = Obj_ReleaseHandlesAndNotify(param_1);
        return uVar2;
      }
      if (uVar1 == 0xd) {
        FUN_00b9c1f1();
        if ((((**(int **)(param_1 + 0x10) == 0) ||
             (iVar3 = FUN_00b75b31(**(int **)(param_1 + 0x10),DAT_0198866c), iVar3 == 0)) &&
            (iVar3 = FUN_00b85b7a(*in_ECX), iVar3 != 0)) &&
           (iVar3 = (*DAT_0198879c)(iVar3), iVar3 != 0)) {
          (*DAT_0198877c)(iVar3,0);
          (*DAT_01988798)(in_ECX[0x41],iVar3);
        }
      }
      else {
        if (uVar1 == 0xe) {
          uVar2 = FUN_00b9d06b(param_1);
          return uVar2;
        }
        if (uVar1 == 0x10) {
          uVar2 = FUN_00b9da3a(param_1);
          return uVar2;
        }
        if (uVar1 == 0x13) {
          uVar2 = Obj_AllocAndInit0x30(param_1);
          return uVar2;
        }
      }
    }
    else if (uVar1 != 0x25) {
      if (uVar1 == 0x26) {
        uVar2 = FUN_00b9dbf9(param_1);
        return uVar2;
      }
      if (uVar1 == 0x27) {
        uVar2 = FUN_00b9e344(param_1);
        return uVar2;
      }
      if (uVar1 == 0x2c) {
        uVar2 = FUN_00b9b724(param_1);
        return uVar2;
      }
      if (uVar1 == 0x2d) {
        uVar2 = FUN_00b9e021(param_1);
        return uVar2;
      }
      if (uVar1 == 0x2e) {
        uVar2 = FUN_00b9e068(param_1);
        return uVar2;
      }
    }
  }
  else if (uVar1 < 0x7e1) {
    if (uVar1 == 0x7e0) {
// ===== 00b9f3b1 FUN_00b9f3b1

/* AI guess (low): Reg_ReadStringValues - reads string values through a callback */

void FUN_00b9f3b1(undefined4 param_1)

{
  undefined2 uVar1;
  uint uVar2;
  undefined2 local_308 [256];
  undefined1 local_108 [256];
  undefined4 local_8;
  
  local_8 = DAT_01106d90 ^ (uint)(local_108 + 0x104);
  uVar2 = (*DAT_01988794)(param_1,8,local_308,0x200);
  *(undefined2 *)((int)local_308 + (uVar2 & 0xfffffffe)) = 0;
  (*DAT_01988794)(param_1,0x10,local_108,0x100);
  uVar1 = (*DAT_01988794)(param_1,0x80,0,0);
  FUN_00b9eb22(local_308,uVar1,local_108);
  __security_check_cookie(local_8 ^ (uint)(local_108 + 0x104));
  return;
}



// ===== 00b9fa8b FUN_00b9fa8b

/* AI guess (low): Unk_GetField4 - returns field at offset 4 */

undefined4 FUN_00b9fa8b(int param_1)

{
  return *(undefined4 *)(param_1 + 4);
}



// ===== 00b9fb3d FUN_00b9fb3d

/* AI guess (low): Xui_SetBoolProperty - Converts parameter to bool and forwards to helper */

void FUN_00b9fb3d(undefined4 param_1,int param_2)

{
  param_2 = CONCAT13(param_2 != 0,(undefined3)param_2);
  Buffer_AppendBytes(param_1,(int)&param_2 + 3,1);
  return;
}



// ===== 00b9fbc3 FUN_00b9fbc3

/* AI guess (low): Wrap_Unk_b9f9c3 - calls one unnamed function with pair argument */

void FUN_00b9fbc3(undefined4 param_1,undefined4 *param_2)

{
  Buffer_AppendBytes(param_1,*param_2,param_2[1]);
  return;
}



// ===== 00b9fd85 FUN_00b9fd85

/* AI guess (low): Wrap_AddToSubobject - thin wrapper forwarding to helper with offset */

void FUN_00b9fd85(undefined4 param_1)

{
  int in_ECX;
  
  WStr_AssignAlloc(in_ECX + 8,param_1);
  return;
}



// ===== 00b9fdc2 FUN_00b9fdc2

/* AI guess (low): Obj_CallReleaseReturnField - calls vtable release on field, returns it */

undefined4 FUN_00b9fdc2(int param_1)

{
  if (*(int *)(param_1 + 0x1c) != 0) {
    (**(code **)**(undefined4 **)(param_1 + 0x1c))(*(undefined4 **)(param_1 + 0x1c));
  }
  return *(undefined4 *)(param_1 + 0x1c);
}



// ===== 00b9ffd9 FUN_00b9ffd9

/* AI guess (low): Stream_GetOffsetFromTable - calls table vtable slot 0x20 and adds base offset */

int FUN_00b9ffd9(int param_1,int *param_2)

{
  int iVar1;
  int local_8;
  
  local_8 = 0;
  if (param_2 == (int *)0x0) {
    iVar1 = -0x7ff8ffa9;
  }
  else if (*(int *)(param_1 + 4) == 0) {
    iVar1 = -0x7fff0001;
  }
  else {
    iVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x20))(*(int **)(param_1 + 4),&local_8);
    if (-1 < iVar1) {
      *param_2 = *(int *)(param_1 + 8) + local_8;
    }
  }
  return iVar1;
}



// ===== 00ba00d1 FUN_00ba00d1

/* AI guess (low): Accessor_GetNestedValue - returns nested value or zero */

undefined4 FUN_00ba00d1(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = 0;
  if (*(int *)(in_ECX + 0xc) != 0) {
    uVar1 = *(undefined4 *)(*(int *)(in_ECX + 0xc) + 8);
  }
  return uVar1;
}



// ===== 00ba00de FUN_00ba00de

/* AI guess (low): Str_AppendFormatSuffix - Copies name with optional hash suffix into buffer */

undefined4
FUN_00ba00de(uint param_1,short *param_2,uint *param_3,undefined4 *param_4,undefined4 *param_5,
            undefined4 *param_6)

{
  uint uVar1;
  short sVar2;
  short sVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  short *psVar7;
  uint uVar8;
  int iVar9;
  short *psVar10;
  short *psVar11;
  undefined8 uVar12;
  undefined4 local_8;
  
  uVar12 = FUN_00ba00d1();
  iVar9 = (int)((ulonglong)uVar12 >> 0x20);
  if ((param_1 < (uint)uVar12) && ((param_2 == (short *)0x0 || (param_3 != (uint *)0x0)))) {
    piVar4 = *(int **)(iVar9 + 0xc);
    puVar5 = *(undefined4 **)(piVar4[1] + param_1 * 4);
    if (puVar5 == (undefined4 *)0x0) {
      local_8 = 0x8000ffff;
    }
    else {
      local_8 = 0;
      if (param_2 != (short *)0x0) {
        psVar11 = *(short **)(iVar9 + 8);
        psVar7 = psVar11;
        do {
          sVar2 = *psVar7;
          psVar7 = psVar7 + 1;
        } while (sVar2 != 0);
        iVar9 = (int)psVar7 - (int)(psVar11 + 1) >> 1;
        sVar2 = psVar11[iVar9 + -1];
        puVar6 = (undefined4 *)(param_1 * 0xc + *piVar4);
        uVar1 = (-(uint)(sVar2 != 0x23) & 2) + puVar6[2] + 2 + iVar9;
        if (*param_3 < uVar1) {
          if (1 < *param_3) {
            *param_2 = 0;
          }
          local_8 = 0x8007007a;
        }
        else {
          psVar7 = param_2;
          do {
            sVar3 = *psVar11;
            *psVar7 = sVar3;
            psVar11 = psVar11 + 1;
            psVar7 = psVar7 + 1;
          } while (sVar3 != 0);
          if (sVar2 != 0x23) {
            psVar11 = param_2 + -1;
            do {
              psVar7 = psVar11 + 1;
              psVar11 = psVar11 + 1;
            } while (*psVar7 != 0);
            psVar11[0] = 0x23;
            psVar11[1] = 0;
          }
          psVar11 = (short *)*puVar6;
          psVar7 = psVar11;
          do {
            sVar2 = *psVar7;
            psVar7 = psVar7 + 1;
          } while (sVar2 != 0);
          param_2 = param_2 + -1;
          do {
            psVar10 = param_2 + 1;
            param_2 = param_2 + 1;
          } while (*psVar10 != 0);
          psVar10 = psVar11;
          for (uVar8 = (uint)((int)psVar7 - (int)psVar11) >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
            *(undefined4 *)param_2 = *(undefined4 *)psVar10;
// ===== 00ba02d3 FUN_00ba02d3

/* AI guess (low): Array_GetByLookup - Lookup index then returns array element */

undefined4 FUN_00ba02d3(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  iVar1 = StrTable_FindIndex(param_1);
  if (iVar1 == -1) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(*(int *)(in_ECX + 4) + iVar1 * 4);
  }
  return uVar2;
}



// ===== 00ba033d FUN_00ba033d

/* AI guess (low): Struct_CopyTriple - Copies three dwords into member */

void FUN_00ba033d(undefined4 *param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  return;
}



// ===== 00ba04e9 FUN_00ba04e9

/* AI guess (low): Array_SetVertexAndNormal - Writes vertex and normal entries at index */

void FUN_00ba04e9(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int *in_ECX;
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(param_1 * 0xc + *in_ECX);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_2;
    puVar1[1] = param_2[1];
    puVar1[2] = param_2[2];
  }
  puVar1 = (undefined4 *)(in_ECX[1] + param_1 * 4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_3;
  }
  return;
}



// ===== 00ba05cb FUN_00ba05cb

/* AI guess (low): Obj_ReleaseWithOptionalFree - Calls helper, frees owned object when flag bit set
    */

void FUN_00ba05cb(byte param_1)

{
  undefined4 in_ECX;
  
  Vec_ReleaseTwoBuffers();
  if ((param_1 & 1) != 0) {
    SafeFree_Object(in_ECX);
  }
  return;
}



// ===== 00ba0a83 FUN_00ba0a83

/* AI guess (low): Unk_CleanupStatic2 - Calls cleanup helper */

void FUN_00ba0a83(byte param_1)

{
  undefined4 in_ECX;
  
  Dtor_ReleaseChainedObject();
  if ((param_1 & 1) != 0) {
    SafeFree_Object(in_ECX);
  }
  return;
}



// ===== 00ba0b2f FUN_00ba0b2f

/* AI guess (low): Obj_GetChildAndRelease - looks up child, calls vtable on it, returns it */

undefined4 FUN_00ba0b2f(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = Table_FindStrKeyChain(param_1);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    (**(code **)**(undefined4 **)(iVar1 + 4))(*(undefined4 **)(iVar1 + 4));
    uVar2 = *(undefined4 *)(iVar1 + 4);
  }
  return uVar2;
}



// ===== 00ba0cde FUN_00ba0cde

/* AI guess (low): Class_ForwardLocked - Locks critical section, forwards to helper, unlocks */

undefined4 FUN_00ba0cde(undefined4 param_1)

{
  undefined4 uVar1;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01988688);
  uVar1 = FUN_00ba0b2f(param_1);
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01988688);
  return uVar1;
}



// ===== 00ba0d5c FUN_00ba0d5c

/* AI guess (low): Table_ClearFieldLocked - Under lock, clears field of looked-up entry */

void FUN_00ba0d5c(undefined4 param_1)

{
  int iVar1;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01988688);
  iVar1 = Table_FindStrKeyChain(param_1);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 8) = 0;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01988688);
  return;
}



// ===== 00ba0d8b FUN_00ba0d8b

/* AI guess (low): Sync_CallLocked - under critical section, calls helper when enabled */

void FUN_00ba0d8b(undefined4 param_1)

{
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01988688);
  if (DAT_01988a8c != 0) {
    StrMap_EraseByKey(param_1);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01988688);
  return;
}



// ===== 00ba0ddb FUN_00ba0ddb

/* AI guess (low): Map_AddNodeToBucket - allocates node and appends to bucket chain */

int FUN_00ba0ddb(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int in_ECX;
  
  iVar1 = FUN_00ba0b2f(param_1);
  if (iVar1 == 0) {
    iVar1 = Checksum_SumWords5Bit(param_1);
    puVar3 = (undefined4 *)FUN_00427700(0x10);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      *puVar3 = 0;
      puVar3[1] = 0;
      puVar3[2] = 0;
      puVar3[3] = 0;
    }
    if (puVar3 == (undefined4 *)0x0) {
      iVar2 = -0x7ff8fff2;
    }
    else {
      *puVar3 = 0;
      iVar2 = WStr_AssignAlloc(puVar3,param_1);
      if (iVar2 < 0) {
        Dtor_ReleaseChainedObject();
        SafeFree_Object(puVar3);
      }
      else {
        puVar3[1] = param_2;
        (**(code **)*param_2)(param_2);
        puVar3[3] = 0;
        puVar3[2] = 0;
        for (piVar4 = (int *)(in_ECX + iVar1 * 4); *piVar4 != 0; piVar4 = (int *)(*piVar4 + 0xc)) {
        }
        *piVar4 = (int)puVar3;
        iVar2 = 0;
      }
    }
  }
  else {
    iVar2 = 1;
  }
  return iVar2;
}



// ===== 00ba0e7f FUN_00ba0e7f

/* AI guess (low): Lock_CallWithCriticalSection - Enters lock, calls helper, leaves lock */

undefined4 FUN_00ba0e7f(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01988688);
  uVar1 = FUN_00ba0ddb(param_1,param_2);
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01988688);
  return uVar1;
}



// ===== 00ba0fb2 FUN_00ba0fb2

/* AI guess (low): Obj_ReleaseAndGetField - calls vtable release on field, returns it */

undefined4 FUN_00ba0fb2(int param_1)

{
  if (*(int *)(param_1 + 0x1c) != 0) {
    (**(code **)**(undefined4 **)(param_1 + 0x1c))(*(undefined4 **)(param_1 + 0x1c));
  }
  return *(undefined4 *)(param_1 + 0x1c);
}



// ===== 00ba1673 FUN_00ba1673

/* AI guess (low): Obj_CreateAndInitOnce - allocates 8-byte object, initializes and releases it */

int FUN_00ba1673(void)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_00427700(8);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    *piVar1 = (int)&PTR_LAB_00ff2b2c;
    piVar1[1] = 1;
  }
  if (piVar1 == (int *)0x0) {
    return -0x7ff8fff2;
  }
  iVar2 = Xui_RegisterObjectByName(piVar1,0);
  (**(code **)(*piVar1 + 4))(piVar1);
  if (-1 < iVar2) {
    iVar2 = 0;
  }
  return iVar2;
}



// ===== 00ba17c3 FUN_00ba17c3

/* AI guess (low): Obj_ReleaseChildRef - Releases child reference through vtable if present */

undefined4 FUN_00ba17c3(int param_1)

{
  if (*(int *)(param_1 + 0x14) != 0) {
    (**(code **)**(undefined4 **)(param_1 + 0x14))(*(undefined4 **)(param_1 + 0x14));
  }
  return *(undefined4 *)(param_1 + 0x14);
}



// ===== 00ba1a3e FUN_00ba1a3e

/* AI guess (low): Obj_CreateProbeAndRelease - Creates temp object, calls 00B87A87, releases it */

int FUN_00ba1a3e(void)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_00427700(8);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    *piVar1 = (int)&PTR_LAB_00ff2b48;
    piVar1[1] = 1;
  }
  if (piVar1 == (int *)0x0) {
    return -0x7ff8fff2;
  }
  iVar2 = Xui_RegisterObjectByName(piVar1,0);
  (**(code **)(*piVar1 + 4))(piVar1);
  if (-1 < iVar2) {
    iVar2 = 0;
  }
  return iVar2;
}



// ===== 00ba1ad2 FUN_00ba1ad2

/* AI guess (low): Buffer_ZeroFixedSizeB - calls allocator helper then zero-fills buffer */

void FUN_00ba1ad2(void)

{
  Msg_InitHeader3(0x7d2);
  w_memset();
  return;
}



// ===== 00ba1af3 FUN_00ba1af3

/* AI guess (low): Memset_Wrap3 - memset helper wrap */

void FUN_00ba1af3(void)

{
  Msg_InitHeader3(0x7d6);
  w_memset();
  return;
}



// ===== 00ba1b14 FUN_00ba1b14

/* AI guess (low): Obj_InitWithId7D7 - calls 00ba1a86 with id 0x7d7, memset */

void FUN_00ba1b14(void)

{
  Msg_InitHeader3(0x7d7);
  w_memset();
  return;
}



// ===== 00ba1b35 FUN_00ba1b35

/* AI guess (low): Wrap_InitWithValue0x7d8 - helper call, memset of fixed block, stores value */

void FUN_00ba1b35(undefined4 param_1)

{
  undefined4 *unaff_EBX;
  
  Msg_InitHeader3(0x7d8);
  w_memset();
  *unaff_EBX = param_1;
  return;
}



// ===== 00ba1b5a FUN_00ba1b5a

/* AI guess (low): Init_TypedZeroedObject - Init helper with type id 0x7dc, memset */

void FUN_00ba1b5a(undefined4 param_1)

{
  undefined4 *unaff_EBX;
  
  Msg_InitHeader3(0x7dc);
  w_memset();
  *unaff_EBX = param_1;
  return;
}



// ===== 00ba1b7f FUN_00ba1b7f

/* AI guess (low): Init_TypedZeroedObjectB - Init helper with type id 0x7da, memset */

void FUN_00ba1b7f(void)

{
  Msg_InitHeader3(0x7da);
  w_memset();
  return;
}



// ===== 00ba1ba0 FUN_00ba1ba0

/* AI guess (low): Class_ResetAndSetD - helper reset then memset and store parameter */

void FUN_00ba1ba0(undefined4 param_1)

{
  undefined4 *unaff_EBX;
  
  Msg_InitHeader3(0x7db);
  w_memset();
  *unaff_EBX = param_1;
  return;
}



// ===== 00ba1bc5 FUN_00ba1bc5

/* AI guess (low): Wrap_InitTypedByte - typed init helper then byte store */

void FUN_00ba1bc5(undefined1 param_1)

{
  int unaff_EBX;
  
  Msg_InitHeader3(0x7e5);
  w_memset();
  *(undefined1 *)(unaff_EBX + 4) = param_1;
  return;
}



// ===== 00ba1beb FUN_00ba1beb

/* AI guess (low): Unk_Calls_b80808 - Calls helpers, purpose unclear */

undefined4 FUN_00ba1beb(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *in_ECX;
  
  *(undefined4 *)(param_1 + 8) = 1;
  piVar1 = (int *)FUN_00b80808(0xff);
  if (*piVar1 == 0) {
    iVar2 = FUN_00b82d3a(*in_ECX);
    if (iVar2 == 0) {
      FUN_00b809bb(*in_ECX);
    }
  }
  return 0;
}



// ===== 00ba1c20 FUN_00ba1c20

/* AI guess (low): Obj_EnsureLoadedAndSet - Sets flag, loads value via helper when needed */

undefined4 FUN_00ba1c20(undefined4 param_1)

{
  int in_EAX;
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined1 local_24 [28];
  undefined4 local_8;
  
  *(undefined4 *)(in_EAX + 8) = 1;
  piVar1 = (int *)FUN_00b80808(0xff);
  if (*piVar1 == 0) {
    iVar2 = FUN_00b82d3a(param_1);
    if (iVar2 == 0) {
      FUN_00b809bb(param_1);
    }
    if (**(int **)(in_EAX + 0x10) == 1) {
      FUN_00ba1bc5(0xff);
      puVar4 = local_24;
      local_8 = 1;
      uVar3 = FUN_00b75ba6(param_1);
      Resource_InvokeChainForHandle(uVar3,puVar4);
    }
  }
  return 0;
}



// ===== 00ba1c86 FUN_00ba1c86

/* AI guess (low): Thunk_00ba1c20 - Forwards to FUN_00ba1c20 with stored pointer */

void FUN_00ba1c86(void)

{
  undefined4 *in_ECX;
  
  FUN_00ba1c20(*in_ECX);
  return;
}



// ===== 00ba1c94 FUN_00ba1c94

/* AI guess (low): Wrap_Forward_00ba1c94 - single forwarding call to helper */

void FUN_00ba1c94(undefined4 param_1)

{
  FUN_00ba1c20(param_1);
  return;
}



// ===== 00ba1ca4 FUN_00ba1ca4

/* AI guess (low): Xui_ConsumeOneShotAction - checks state then runs one-shot action */

undefined4 FUN_00ba1ca4(int param_1)

{
  undefined4 *in_ECX;
  
  if (in_ECX[3] != 0) {
    if (**(int **)(param_1 + 0x10) == 1) {
      *(undefined4 *)(param_1 + 8) = 1;
      in_ECX[3] = 0;
      Registry_MarkEntryLocked(*in_ECX,1);
      Global_ReleaseAndNotify();
    }
  }
  return 0;
}



// ===== 00ba1cd3 FUN_00ba1cd3

/* AI guess (low): Reset_ReturnZero - clears field and returns zero */

undefined4 FUN_00ba1cd3(void)

{
  undefined4 *in_ECX;
  
  in_ECX[3] = 0;
  Registry_MarkEntryLocked(*in_ECX,1);
  return 0;
}



// ===== 00ba1ce5 FUN_00ba1ce5

/* AI guess (low): Query_SetValueFromHandle - queries value by handle and stores result */

undefined4 FUN_00ba1ce5(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  undefined1 local_28 [20];
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  puVar1 = *(undefined4 **)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 8) = 1;
  uVar2 = FUN_00b75ba6(*in_ECX);
  FUN_00ba1af3(local_14);
  local_c = 1;
  local_8 = *puVar1;
  Resource_InvokeChainForHandle(uVar2,local_28);
  return 0;
}



// ===== 00ba1d2a FUN_00ba1d2a

/* AI guess (low): Obj_ReleaseBindingIfSet - releases binding and sets result flag */

undefined4 FUN_00ba1d2a(int param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x4c) != 0) {
    Global_ReleaseAndNotify();
    *(undefined4 *)(in_ECX + 0x4c) = 0;
    *(undefined4 *)(param_1 + 8) = 1;
  }
  return 0;
}



// ===== 00ba1d4d FUN_00ba1d4d

/* AI guess (low): Obj_ClearField4C - Clears field 0x4C and returns zero */

undefined4 FUN_00ba1d4d(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x4c) = 0;
  return 0;
}



// ===== 00ba1d56 FUN_00ba1d56

/* AI guess (low): Set_FieldTo1ReturnZero - sets field to one, returns zero */

undefined4 FUN_00ba1d56(int param_1)

{
  *(undefined4 *)(param_1 + 8) = 1;
  return 0;
}



// ===== 00ba1d76 FUN_00ba1d76

/* AI guess (low): Class_SetFlagReturnZero - Sets field to one and returns zero */

undefined4 FUN_00ba1d76(int param_1)

{
  *(undefined4 *)(param_1 + 8) = 1;
  return 0;
}



// ===== 00ba1d86 FUN_00ba1d86

/* AI guess (low): Query_GetPairOrError - reads two values, returns error code when empty */

int FUN_00ba1d86(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined1 local_20 [8];
  int local_18;
  undefined4 local_c;
  undefined4 local_8;
  
  Obj_InitTypeSixZero(&local_c);
  iVar1 = Resource_InvokeChainForHandle(param_1,local_20);
  if (-1 < iVar1) {
    if (local_18 == 0) {
      iVar1 = -0x7fcfffef;
    }
    else {
      *param_2 = local_c;
      *param_3 = local_8;
      iVar1 = 0;
    }
  }
  return iVar1;
}



// ===== 00ba1dcb FUN_00ba1dcb

/* AI guess (low): Xui_QueryWithOutParam - Queries XUI object, writes optional out value */

undefined4 FUN_00ba1dcb(undefined4 param_1)

{
  undefined4 *unaff_ESI;
  undefined1 local_20 [20];
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_00ba1b14(&local_c);
  Resource_InvokeChainForHandle(param_1,local_20);
  if (unaff_ESI != (undefined4 *)0x0) {
    *unaff_ESI = local_8;
  }
  return local_c;
}



// ===== 00ba1df9 FUN_00ba1df9

/* AI guess (low): Unk_CallHelpersWithParams2 - Calls helper then sends result via callback */

void FUN_00ba1df9(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_18 [20];
  
  FUN_00ba1b35(param_2);
  Resource_InvokeChainForHandle(param_1,local_18);
  return;
}



// ===== 00ba1e1f FUN_00ba1e1f

/* AI guess (low): Get_ClampedNonNegative - returns value clamped to zero minimum */

int FUN_00ba1e1f(undefined4 param_1)

{
  int iVar1;
  undefined1 local_20 [24];
  int local_8;
  
  FUN_00ba1b5a(1);
  iVar1 = Resource_InvokeChainForHandle(param_1,local_20);
  if ((iVar1 < 0) || (local_8 < 0)) {
    local_8 = 0;
  }
  return local_8;
}



// ===== 00ba1e51 FUN_00ba1e51

/* AI guess (low): Lookup_ResolveOrInvalid - resolves handle and returns -1 on error */

undefined4 FUN_00ba1e51(undefined4 param_1)

{
  int iVar1;
  undefined1 local_1c [20];
  undefined4 local_8;
  
  FUN_00ba1b7f(&local_8);
  iVar1 = Resource_InvokeChainForHandle(param_1,local_1c);
  if (iVar1 < 0) {
    local_8 = 0xffffffff;
  }
  return local_8;
}



// ===== 00ba1e7f FUN_00ba1e7f

/* AI guess (low): Wrap_Forward_ba1ba0 - Forwards to FUN_00ba1ba0 */

void FUN_00ba1e7f(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_18 [20];
  
  FUN_00ba1ba0(param_2);
  Resource_InvokeChainForHandle(param_1,local_18);
  return;
}



// ===== 00ba1ea5 FUN_00ba1ea5

/* AI guess (low): Xui_QueryStoredValue - Helper query then string-based value lookup */

undefined4 FUN_00ba1ea5(undefined4 param_1)

{
  undefined1 local_1c [20];
  undefined4 local_8;
  
  FUN_00ba1ad2(&local_8);
  Resource_InvokeChainForHandle(param_1,local_1c);
  return local_8;
}



// ===== 00ba1eca FUN_00ba1eca

/* AI guess (low): Xui_ReadValueOrZero2 - reads XUI value into result, zero on failure */

undefined4 FUN_00ba1eca(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 local_24 [20];
  undefined4 local_10;
  
  FUN_00ba1bc5(param_2);
  iVar1 = Resource_InvokeChainForHandle(param_1,local_24);
  if (iVar1 < 0) {
    local_10 = 0;
  }
  return local_10;
}



// ===== 00ba1f37 FUN_00ba1f37

/* AI guess (low): Sequence_TryThenFallback - two-step call with fallback helper */

int FUN_00ba1f37(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_00ba1df9(param_1,param_2);
  if ((iVar1 < 0) || (iVar2 = Range_IsIndexVisible_B(param_1,param_2), iVar2 != 0)) {
    return iVar1;
  }
  iVar1 = FUN_00ba1e7f();
  return iVar1;
}



// ===== 00ba1f69 FUN_00ba1f69

/* AI guess (low): Ctl_UpdateNodeState - updates node state, branches on flag */

undefined4 FUN_00ba1f69(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *in_ECX;
  undefined1 local_28 [20];
  undefined1 local_14 [8];
  undefined4 local_c;
  int local_8;
  
  piVar1 = *(int **)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 8) = 1;
  uVar2 = FUN_00b75ba6(*in_ECX);
  if (((byte)DAT_01987298 & 2) == 0) {
    FUN_00ba1af3(local_14);
    local_8 = *piVar1;
    local_c = 1;
    Resource_InvokeChainForHandle(uVar2,local_28);
  }
  else {
    iVar3 = FUN_00ba1ea5(uVar2);
    if ((iVar3 != 0) && (*piVar1 != 0)) {
      param_1 = 0;
      Com_QueryPropertyValue(uVar2,&param_1);
      if (param_1 != 0) {
        iVar3 = FUN_00b82cd5(uVar2);
        if (iVar3 == 0) {
          FUN_00b809bb(uVar2);
        }
      }
    }
  }
  return 0;
}



// ===== 00ba1feb FUN_00ba1feb

/* AI guess (low): Xui_StepValueByMultiplier - adjusts value by step scaled by parameter */

undefined4 FUN_00ba1feb(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *in_ECX;
  
  uVar1 = FUN_00b75ba6(*in_ECX);
  if ((in_ECX[0x18] == 2) || (in_ECX[0x18] == 3)) {
    iVar2 = FUN_00b8ca62();
    iVar3 = FUN_00ba1dcb(uVar1);
    iVar3 = iVar3 + iVar2 * param_1;
    if (-1 < iVar3) {
      FUN_00ba1f37(uVar1,iVar3);
    }
  }
  else {
    iVar2 = FUN_00b8ca62();
    iVar3 = FUN_00ba1e51(uVar1);
    FUN_00ba1e7f(uVar1,iVar3 + iVar2 * param_1);
  }
  return 1;
}



// ===== 00ba204f FUN_00ba204f

/* AI guess (low): Unk_ProcessTwoC - Two helper calls, no clear purpose */

undefined4 FUN_00ba204f(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)FUN_00b80808(0xff);
  if (*piVar1 == 0) {
    uVar2 = FUN_00ba1feb(*(int *)(*(int *)(param_1 + 0x10) + 8) / -0x78);
    *(undefined4 *)(param_1 + 8) = uVar2;
  }
  else {
    *(undefined4 *)(param_1 + 8) = 1;
  }
  return 0;
}



// ===== 00ba2091 FUN_00ba2091

/* AI guess (low): Obj_CheckThenQueryProp - Checks cached global lookup, then queries property
   string */

undefined4 FUN_00ba2091(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  int local_8;
  
  piVar1 = (int *)FUN_00b80808(0xff);
  if (*piVar1 == 0) {
    local_8 = 0;
    FUN_00b81065(*in_ECX,&local_8);
    if (local_8 == 0) {
      return 0x8030000b;
    }
    uVar2 = FUN_00b80c30(*in_ECX);
    FUN_00ba1df9(local_8,uVar2);
  }
  else {
    *(undefined4 *)(param_1 + 8) = 1;
  }
  return 0;
}



// ===== 00ba20e6 FUN_00ba20e6

/* AI guess (low): Obj_TryCommitChecked - commits object state after validation helpers */

undefined4 FUN_00ba20e6(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *in_ECX;
  
  if (((byte)DAT_01987298 & 2) != 0) {
    piVar1 = *(int **)(param_1 + 0x10);
    *(undefined4 *)(param_1 + 8) = 1;
    FUN_00b81065(*in_ECX,&param_1);
    if (((param_1 != 0) && (iVar2 = FUN_00ba1ea5(param_1), iVar2 != 0)) && (*piVar1 != 0)) {
      iVar2 = FUN_00b82cd5(param_1);
      if (iVar2 == 0) {
        FUN_00b809bb(param_1);
      }
      uVar3 = FUN_00b80c30(*in_ECX);
      FUN_00ba1df9(param_1,uVar3);
    }
  }
  return 0;
}



// ===== 00ba2151 FUN_00ba2151

/* AI guess (low): Sound_StartTimedFade - Sets flag, starts timer and fade helper when conditions
   met */

undefined4 FUN_00ba2151(int param_1)

{
  int *piVar1;
  undefined4 *in_ECX;
  
  *(undefined4 *)(param_1 + 8) = 1;
  if (in_ECX[2] != 0) {
    piVar1 = (int *)FUN_00b80808(0xff);
    if ((*piVar1 == 0) && (**(int **)(param_1 + 0x10) == 1)) {
      in_ECX[3] = 1;
      FUN_00b85c1a(*in_ECX);
      in_ECX[4] = 0;
      Timer_GetTickLocked(*in_ECX,1,500);
      FUN_00ba1eca(*in_ECX,0xff);
    }
  }
  return 0;
}



// ===== 00ba2204 FUN_00ba2204

/* AI guess (low): Unk_Calls_ba1ea5 - Calls helpers, purpose unclear */

undefined4 FUN_00ba2204(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *in_ECX;
  
  *(undefined4 *)(param_1 + 8) = 1;
  iVar1 = FUN_00ba1ea5(*in_ECX);
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_00b80808(0xff);
    if (*piVar2 == 0) {
      iVar1 = -1;
      if ((*(byte *)(in_ECX + 0x12) & 1) != 0) {
        iVar1 = 1;
      }
      Slider_SetValueClamped
                ((*(int *)(*(int *)(param_1 + 0x10) + 8) / 0x78) * in_ECX[7] * iVar1 + in_ECX[6]);
      *(undefined4 *)(param_1 + 8) = 1;
    }
  }
  return 0;
}



// ===== 00ba230d FUN_00ba230d

/* AI guess (low): Obj_ProcessWithLookup - Processes with lookup helpers */

undefined4 FUN_00ba230d(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *in_ECX;
  
  *(undefined4 *)(param_1 + 8) = 1;
  iVar1 = FUN_00ba1ea5(*in_ECX);
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_00b80808(0xff);
    if (*piVar2 == 0) {
      iVar1 = FUN_00b82d3a(*in_ECX);
      if (iVar1 == 0) {
        FUN_00b809bb(*in_ECX);
      }
      piVar2 = *(int **)(param_1 + 0x10);
      if (*piVar2 == 1) {
        FUN_00b85c1a(*in_ECX);
        in_ECX[0x13] = 1;
        Camera_InvertViewMatrix(piVar2);
      }
    }
  }
  return 0;
}



// ===== 00ba2369 FUN_00ba2369

/* AI guess (low): Obj_MarkDirtyIfSet - sets dirty flag and calls helper when field set */

undefined4 FUN_00ba2369(int param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x4c) != 0) {
    *(undefined4 *)(param_1 + 8) = 1;
    Camera_InvertViewMatrix(*(undefined4 *)(param_1 + 0x10));
  }
  return 0;
}



// ===== 00ba23a7 FUN_00ba23a7

/* AI guess (low): Wrap_SetFieldAt4 - tail-calls FUN_00b75bf5 */

void FUN_00ba23a7(int param_1,undefined4 param_2)

{
  WStr_AssignAlloc(param_1 + 4,param_2);
  return;
}



// ===== 00ba2407 FUN_00ba2407

/* AI guess (low): Unk_Dispatch_00ba2407 - Calls three helpers, no strings */

void FUN_00ba2407(byte param_1)

{
  int in_ECX;
  
  if ((param_1 & 2) == 0) {
    Obj_ReleaseItemArray(in_ECX);
    if ((param_1 & 1) != 0) {
      SafeFree_Object(in_ECX);
    }
  }
  else {
    Loop_CallNTimes(in_ECX,0x10,*(undefined4 *)(in_ECX + -4),&LAB_00ba23e6);
    if ((param_1 & 1) != 0) {
      SafeFree_Object((undefined4 *)(in_ECX + -4));
    }
  }
  return;
}



// ===== 00ba244f FUN_00ba244f

/* AI guess (low): Unk_ReleaseHelpers - Calls release helpers */

void FUN_00ba244f(byte *param_1)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  
  SafeFree_Object(*(undefined4 *)(param_1 + 4));
  bVar1 = *param_1;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  if ((bVar1 & 1) == 0) {
    if (*(int *)(param_1 + 0xc) != 0) {
      Obj_DestructFree(3);
    }
    SafeFree_Object(*(undefined4 *)(param_1 + 0x10));
    if (*(int *)(param_1 + 0x18) != 0) {
      FUN_00ba2407(3);
    }
  }
  else {
    iVar6 = 0;
    if (0 < *(int *)(param_1 + 8)) {
      iVar5 = 0;
      do {
        FUN_00b973f3(*(int *)(param_1 + 0xc) + iVar5);
        iVar6 = iVar6 + 1;
        iVar5 = iVar5 + 0xc;
      } while (iVar6 < *(int *)(param_1 + 8));
    }
    iVar6 = 0;
    if (0 < *(int *)(param_1 + 0x14)) {
      iVar5 = 0;
      do {
        Obj_ReleaseItemArray(*(int *)(param_1 + 0x18) + iVar5);
        iVar6 = iVar6 + 1;
        iVar5 = iVar5 + 0x10;
      } while (iVar6 < *(int *)(param_1 + 0x14));
    }
  }
  uVar2 = *(undefined4 *)(param_1 + 8);
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  uVar3 = *(undefined4 *)(param_1 + 0x14);
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  uVar4 = *(undefined4 *)(param_1 + 0x1c);
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  Array_FreeGrid(uVar4,uVar3,uVar2);
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  return;
}



// ===== 00ba26c2 FUN_00ba26c2

/* AI guess (low): Obj_ZeroInitFourB - zeroes four dwords */

void FUN_00ba26c2(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  return;
}



// ===== 00ba272d FUN_00ba272d

/* AI guess (low): Unk_LookupPtr - Lookup returns pointer */

int * FUN_00ba272d(int param_1,int param_2,code *param_3)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_00427700(param_1 * param_2 + 8);
  if (piVar1 != (int *)0x0) {
    piVar1[1] = param_2;
    *piVar1 = param_1;
    if ((param_3 != (code *)0x0) && (iVar2 = 0, 0 < param_1)) {
      do {
        (*param_3)((int)piVar1 + piVar1[1] * iVar2 + 8);
        iVar2 = iVar2 + 1;
      } while (iVar2 < param_1);
    }
  }
  return piVar1;
}



// ===== 00ba27b3 FUN_00ba27b3

/* AI guess (low): Class_InitDefaultsWith50 - Zeroes fields and sets default byte value 0x32 */

void FUN_00ba27b3(undefined4 *param_1)

{
  *param_1 = 0;
  *(undefined1 *)(param_1 + 1) = 0;
  *(undefined1 *)((int)param_1 + 5) = 0;
  *(undefined1 *)((int)param_1 + 6) = 0;
  *(undefined1 *)((int)param_1 + 7) = 0x32;
  param_1[2] = 0;
  param_1[3] = 0;
  return;
}



// ===== 00ba2a2e FUN_00ba2a2e

/* AI guess (low): Unk_VcallRead_00ba2a2e - Vtable call on object */

undefined4 FUN_00ba2a2e(int param_1)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  
  uVar1 = 0;
  if (param_1 != in_ECX[0x2a]) {
    uVar1 = (**(code **)(*(int *)*in_ECX + 0x20))((int *)*in_ECX,0,param_1);
    in_ECX[0x2a] = param_1;
  }
  return uVar1;
}



// ===== 00ba2b06 FUN_00ba2b06

/* AI guess (low): Setter_FieldWithRefresh - Stores field, calls 00BA2A9E when count positive */

undefined4 FUN_00ba2b06(int param_1)

{
  int in_ECX;
  
  if ((*(int *)(in_ECX + 200) != param_1) &&
     (*(int *)(in_ECX + 200) = param_1, 0 < *(int *)(in_ECX + 0xc4))) {
    Color_ApplyArgbToTarget();
  }
  return 0;
}



// ===== 00ba2b29 FUN_00ba2b29

/* AI guess (low): Shader_SetParamBlock - copies 16 params and sets via virtual calls */

void FUN_00ba2b29(undefined4 *param_1)

{
  undefined4 *in_ECX;
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  if (param_1 == (undefined4 *)0x0) {
    in_ECX[0x3b] = 0;
    (**(code **)(*(int *)*in_ECX + 0x30))((int *)*in_ECX,0x98,0);
  }
  else {
    puVar4 = in_ECX + 0x3c;
    puVar3 = puVar4;
    for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *param_1;
      param_1 = param_1 + 1;
      puVar3 = puVar3 + 1;
    }
    uVar2 = 0;
    do {
      (**(code **)(*(int *)*in_ECX + 0x68))((int *)*in_ECX,uVar2,puVar4);
      uVar2 = uVar2 + 1;
      puVar4 = puVar4 + 4;
    } while (uVar2 < 4);
    in_ECX[0x3b] = 0xf;
    (**(code **)(*(int *)*in_ECX + 0x30))((int *)*in_ECX,0x98,0xf);
  }
  return;
}



// ===== 00ba2d9a FUN_00ba2d9a

/* AI guess (low): Unk_CompareBoxResult - compares helper distance result against zero */

bool FUN_00ba2d9a(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  int in_ECX;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (*(int *)(in_ECX + 0x18) == 0) {
    uVar2 = param_1;
    uVar3 = param_2;
    param_1 = param_5;
    param_2 = param_6;
  }
  else {
    uVar2 = param_5;
    uVar3 = param_6;
  }
  iVar1 = Geom_Orient2D(uVar2,uVar3,param_3,param_4,param_1,param_2);
  return 0 < iVar1;
}



// ===== 00ba2ddb FUN_00ba2ddb

/* AI guess (low): Pair_ValidateSelection - chooses arguments and calls helper */

bool FUN_00ba2ddb(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  int in_ECX;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (*(int *)(in_ECX + 0x18) == 0) {
    uVar2 = param_1;
    uVar3 = param_2;
    param_1 = param_5;
    param_2 = param_6;
  }
  else {
    uVar2 = param_5;
    uVar3 = param_6;
  }
  iVar1 = Geom_Orient2D(uVar2,uVar3,param_3,param_4,param_1,param_2);
  return -1 < iVar1;
}



// ===== 00ba2e33 FUN_00ba2e33

/* AI guess (low): Test_SegmentOverlap - Wrapper returning true when overlap test fails */

bool FUN_00ba2e33(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  
  iVar1 = Geom_Orient2D(param_1,param_2,param_3,param_4,param_5,param_6);
  return iVar1 == 0;
}



// ===== 00ba2ef7 FUN_00ba2ef7

/* AI guess (low): Test_SegmentsIntersect - Combines four overlap tests into intersection result */

uint FUN_00ba2ef7(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  char cVar1;
  char cVar2;
  uint uVar3;
  
  uVar3 = FUN_00ba2e33(param_1,param_2,param_3,param_4,param_5,param_6);
  if (((((char)uVar3 != '\0') ||
       (uVar3 = FUN_00ba2e33(param_1,param_2,param_3,param_4,param_7,param_8), (char)uVar3 != '\0'))
      || (uVar3 = FUN_00ba2e33(param_5,param_6,param_7,param_8,param_1,param_2), (char)uVar3 != '\0'
         )) || (uVar3 = FUN_00ba2e33(param_5,param_6,param_7,param_8,param_3,param_4),
               (char)uVar3 != '\0')) {
    return uVar3 & 0xffffff00;
  }
  cVar1 = FUN_00ba2d9a(param_1,param_2,param_3,param_4,param_5,param_6);
  cVar2 = FUN_00ba2d9a(param_1,param_2,param_3,param_4,param_7,param_8);
  if ((char)('\x01' - (cVar1 != '\0')) != (char)('\x01' - (cVar2 != '\0'))) {
    cVar1 = FUN_00ba2d9a(param_5,param_6,param_7,param_8,param_1,param_2);
    cVar2 = FUN_00ba2d9a(param_5,param_6,param_7,param_8,param_3,param_4);
    if ((char)('\x01' - (cVar1 != '\0')) != (char)('\x01' - (cVar2 != '\0'))) {
      return 1;
    }
  }
  return 0;
}



// ===== 00ba3010 FUN_00ba3010

/* AI guess (low): Geom_AnyPairIntersects - tests four geometric pair combinations, returns any hit
    */

undefined1
FUN_00ba3010(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  char cVar1;
  
  cVar1 = FUN_00ba2ef7(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  if ((((cVar1 == '\0') &&
       (cVar1 = Range_OverlapsWithNaNCheck(param_1,param_2,param_3,param_4,param_5,param_6),
       cVar1 == '\0')) &&
      (cVar1 = Range_OverlapsWithNaNCheck(param_1,param_2,param_3,param_4,param_7,param_8),
      cVar1 == '\0')) &&
     ((cVar1 = Range_OverlapsWithNaNCheck(param_5,param_6,param_7,param_8,param_1,param_2),
      cVar1 == '\0' &&
      (cVar1 = Range_OverlapsWithNaNCheck(param_5,param_6,param_7,param_8,param_3,param_4),
      cVar1 == '\0')))) {
    return 0;
  }
  return 1;
}



// ===== 00ba30ac FUN_00ba30ac

/* AI guess (low): Geom_CompareSegmentOrder - two orientation tests on segments */

undefined4 FUN_00ba30ac(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  char cVar3;
  undefined4 uVar4;
  
  iVar1 = *(int *)(param_1 + 0x14);
  iVar2 = *(int *)(param_1 + 0x10);
  cVar3 = FUN_00ba2ddb(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),
                       *(undefined4 *)(iVar2 + 4),*(undefined4 *)(iVar2 + 8),
                       *(undefined4 *)(iVar1 + 4),*(undefined4 *)(iVar1 + 8));
  if (cVar3 == '\0') {
    cVar3 = FUN_00ba2ddb(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),
                         *(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 8),
                         *(undefined4 *)(iVar2 + 4),*(undefined4 *)(iVar2 + 8));
    if (cVar3 != '\0') {
      cVar3 = FUN_00ba2ddb(*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 8),
                           *(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),
                           *(undefined4 *)(iVar1 + 4),*(undefined4 *)(iVar1 + 8));
      if (cVar3 != '\0') goto LAB_00ba3119;
    }
LAB_00ba3159:
    uVar4 = 1;
  }
  else {
    cVar3 = FUN_00ba2d9a(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),
                         *(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 8),
                         *(undefined4 *)(iVar1 + 4),*(undefined4 *)(iVar1 + 8));
    if (cVar3 != '\0') {
      cVar3 = FUN_00ba2d9a(*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 8),
                           *(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),
                           *(undefined4 *)(iVar2 + 4),*(undefined4 *)(iVar2 + 8));
      if (cVar3 != '\0') goto LAB_00ba3159;
    }
LAB_00ba3119:
    uVar4 = 0;
  }
  return uVar4;
}



// ===== 00ba3163 FUN_00ba3163

/* AI guess (low): List_FindAdjacentPairMatch - walks list comparing neighbor pairs via helper */

uint FUN_00ba3163(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int in_ECX;
  
  iVar2 = *(int *)(in_ECX + 0x10);
  while ((((iVar1 = *(int *)(iVar2 + 0x10), iVar2 == param_1 || (iVar1 == param_1)) ||
          (iVar2 == param_2)) ||
         ((iVar1 == param_2 ||
          (uVar3 = FUN_00ba3010(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),
                                *(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 8),
                                *(undefined4 *)(iVar2 + 4),*(undefined4 *)(iVar2 + 8),
                                *(undefined4 *)(iVar1 + 4),*(undefined4 *)(iVar1 + 8)),
          (char)uVar3 == '\0'))))) {
    iVar2 = iVar1;
    if (iVar1 == *(int *)(in_ECX + 0x10)) {
      return CONCAT31((int3)((uint)iVar1 >> 8),1);
    }
  }
  return uVar3 & 0xffffff00;
}



// ===== 00ba31c1 FUN_00ba31c1

/* AI guess (low): Pair_IsMutualMatch - true when two-way match tests both succeed */

undefined4 FUN_00ba31c1(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  
  cVar1 = FUN_00ba30ac(param_1,param_2);
  if (((cVar1 == '\0') || (cVar1 = FUN_00ba30ac(param_2,param_1), cVar1 == '\0')) ||
     (cVar1 = FUN_00ba3163(param_1,param_2), cVar1 == '\0')) {
    return 0;
  }
  return 1;
}



// ===== 00ba3204 FUN_00ba3204

/* AI guess (low): List_RefreshFlagsAll - Iterates list refreshing byte flag per node */

void FUN_00ba3204(void)

{
  int iVar1;
  undefined1 uVar2;
  int in_ECX;
  int iVar3;
  
  iVar3 = *(int *)(in_ECX + 0x10);
  do {
    iVar1 = *(int *)(iVar3 + 0x10);
    uVar2 = FUN_00ba31c1(*(undefined4 *)(iVar3 + 0x14),iVar1);
    *(undefined1 *)(iVar3 + 0xc) = uVar2;
    iVar3 = iVar1;
  } while (iVar1 != *(int *)(in_ECX + 0x10));
  return;
}



// ===== 00ba326f FUN_00ba326f

/* AI guess (low): Unk_RecurseNoop3 - Recursive self-call only */

void FUN_00ba326f(void)

{
  undefined4 *in_ECX;
  
  in_ECX[8] = 0;
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  in_ECX[9] = 0;
  return;
}



// ===== 00ba3329 FUN_00ba3329

/* AI guess (low): Class_DeletingDtorK - resets vtable, releases buffer, frees object */

void FUN_00ba3329(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00ff35c4;
  if ((in_ECX[4] == 0) || (in_ECX[1] == 0)) {
    SafeFree_Object(in_ECX[1]);
    return;
  }
  Pool_FreeSlotLocked(in_ECX[1]);
  return;
}



// ===== 00ba33da FUN_00ba33da

/* AI guess (low): Wrap_Call_00ba3379 - Thin wrapper around one helper */

int FUN_00ba33da(float param_1,float param_2)

{
  float *pfVar1;
  int iVar2;
  float fVar3;
  int iVar4;
  float *pfVar5;
  int in_ECX;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  if ((*(int *)(in_ECX + 0xc) + 1 <= *(int *)(in_ECX + 8)) ||
     (iVar4 = Vec_GrowDoubling16(), -1 < iVar4)) {
    if (param_1 < *(float *)(in_ECX + 0x14)) {
      *(float *)(in_ECX + 0x14) = param_1;
    }
    if (*(float *)(in_ECX + 0x1c) < param_1) {
      *(float *)(in_ECX + 0x1c) = param_1;
    }
    if (param_2 < *(float *)(in_ECX + 0x18)) {
      *(float *)(in_ECX + 0x18) = param_2;
    }
    if (*(float *)(in_ECX + 0x20) < param_2) {
      *(float *)(in_ECX + 0x20) = param_2;
    }
    iVar4 = *(int *)(in_ECX + 0xc);
    iVar2 = *(int *)(in_ECX + 4);
    *(float *)(iVar2 + iVar4 * 8) = param_1;
    *(float *)(iVar2 + 4 + iVar4 * 8) = param_2;
    *(int *)(in_ECX + 0xc) = *(int *)(in_ECX + 0xc) + 1;
    iVar4 = *(int *)(in_ECX + 0xc) + -1;
    if ((*(int *)(in_ECX + 0x28) != 0) && (1 < iVar4)) {
      pfVar5 = (float *)(*(int *)(in_ECX + 4) + iVar4 * 8);
      local_10 = pfVar5[1] - pfVar5[-1];
      local_14 = *pfVar5 - pfVar5[-2];
      if (1 < iVar4) {
        D3DXVec2Normalize(&local_14,&local_14);
        pfVar5 = (float *)(*(int *)(in_ECX + 4) + -0x10 + iVar4 * 8);
        pfVar1 = (float *)(iVar4 * 8 + -8 + *(int *)(in_ECX + 4));
        local_8 = *pfVar1 - *pfVar5;
        local_c = -(pfVar1[1] - pfVar5[1]);
        D3DXVec2Normalize(&local_c,&local_c);
        fVar3 = local_14 * local_c + local_10 * local_8;
        if (0.0001 <= ABS(fVar3)) {
          if (*(int *)(in_ECX + 0x30) == 0) {
            *(undefined4 *)(in_ECX + 0x30) = 1;
            *(float *)(in_ECX + 0x2c) = fVar3;
          }
          else if (*(float *)(in_ECX + 0x2c) * fVar3 < 0.0) {
            *(undefined4 *)(in_ECX + 0x28) = 0;
          }
        }
      }
    }
    iVar4 = 0;
  }
  return iVar4;
}



// ===== 00ba35dc FUN_00ba35dc

/* AI guess (low): Obj_ComputeLerp - Computes interpolated value */

undefined4
FUN_00ba35dc(float *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int in_ECX;
  int iVar1;
  float local_10;
  float local_c;
  float local_8;
  
  local_8 = 0.0;
  iVar1 = 0xd;
  do {
    Curve_EvalCubicBezier2D(&local_10,param_2,param_3,param_4,param_5,local_8);
    *param_1 = local_10;
    param_1[1] = local_c;
    if (local_10 < *(float *)(in_ECX + 0x28)) {
      *(float *)(in_ECX + 0x28) = local_10;
    }
    if (*(float *)(in_ECX + 0x30) < local_10) {
      *(float *)(in_ECX + 0x30) = local_10;
    }
    if (local_c < *(float *)(in_ECX + 0x2c)) {
      *(float *)(in_ECX + 0x2c) = local_c;
    }
    if (*(float *)(in_ECX + 0x34) < local_c) {
      *(float *)(in_ECX + 0x34) = local_c;
    }
    param_1 = param_1 + 2;
    iVar1 = iVar1 + -1;
    local_8 = local_8 + 0.07692308;
  } while (iVar1 != 0);
  return 0;
}



// ===== 00ba3821 FUN_00ba3821

/* AI guess (low): Xui_ApplyModeProperties - Switch on mode sets three property ids via virtual call
    */

void FUN_00ba3821(void)

{
  int iVar1;
  undefined4 *in_ECX;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  iVar1 = in_ECX[0x34];
  uVar3 = 5;
  uVar2 = 1;
  uVar4 = 6;
  if (iVar1 == 1) goto LAB_00ba385f;
  if (iVar1 == 2) {
    uVar3 = 1;
    uVar4 = 3;
    goto LAB_00ba385f;
  }
  if (iVar1 == 3) {
    uVar2 = 4;
LAB_00ba3850:
    uVar3 = 2;
  }
  else {
    if (iVar1 == 4) {
      uVar2 = uVar3;
      goto LAB_00ba3850;
    }
    if (iVar1 != 5) {
      if (iVar1 != 6) {
        return;
      }
      uVar2 = 2;
    }
  }
  uVar4 = 2;
LAB_00ba385f:
  (**(code **)(*(int *)*in_ECX + 0x30))((int *)*in_ECX,0xab,uVar2);
  (**(code **)(*(int *)*in_ECX + 0x30))((int *)*in_ECX,0x13,uVar3);
  (**(code **)(*(int *)*in_ECX + 0x30))((int *)*in_ECX,0x14,uVar4);
  return;
}



// ===== 00ba38bf FUN_00ba38bf

/* AI guess (low): Obj_SetModeState - sets mode state via vtable calls */

int FUN_00ba38bf(int param_1)

{
  int iVar1;
  undefined4 *in_ECX;
  undefined4 uVar2;
  
  if (param_1 == 0) {
    in_ECX[0x2d] = 0;
    return 0;
  }
  if (param_1 == 1) {
    if (in_ECX[0x2d] == 1) {
      return 0;
    }
    iVar1 = in_ECX[0x21];
    uVar2 = in_ECX[0x22];
  }
  else {
    if (param_1 != 2) {
      return -0x7fff0001;
    }
    if (in_ECX[0x2d] == 2) {
      return 0;
    }
    iVar1 = in_ECX[0x23];
    uVar2 = in_ECX[0x24];
  }
  if (iVar1 != 0) {
    iVar1 = (**(code **)(*(int *)*in_ECX + 0x38))((int *)*in_ECX,iVar1);
    if (iVar1 < 0) {
      return iVar1;
    }
    iVar1 = (**(code **)(*(int *)*in_ECX + 0x3c))((int *)*in_ECX,uVar2);
    if (iVar1 < 0) {
      return iVar1;
    }
    in_ECX[0x2d] = param_1;
  }
  return 0;
}



// ===== 00ba3977 FUN_00ba3977

/* AI guess (low): Stream_FinishIfReady - checks state then calls release */

undefined4 FUN_00ba3977(void)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  
  if (in_ECX[0x31] != 1) {
    return 0x8000ffff;
  }
  in_ECX[0x31] = 0;
  List_ForEachUnderLock();
  if (in_ECX[0x36] == 0) {
    uVar1 = (**(code **)(*(int *)*in_ECX + 0x18))((int *)*in_ECX);
    return uVar1;
  }
  return 0;
}



// ===== 00ba39ab FUN_00ba39ab

/* AI guess (low): Obj_ForwardWithCheck - forwards call to target via vtable with error check */

int FUN_00ba39ab(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *in_ECX;
  
  if (in_ECX[0x31] == 0) {
    if (in_ECX[0x36] == 0) {
      iVar1 = (**(code **)(*(int *)*in_ECX + 0x44))((int *)*in_ECX,param_2,param_3,param_1,0);
      if (((iVar1 == -0x7789f798) && (DAT_01988b9c != 0)) && (iVar2 = FUN_00bab2f2(), iVar2 != 0)) {
        Display_ResolutionRetry();
      }
    }
    else {
      iVar1 = 0;
    }
  }
  else {
    iVar1 = -0x7fff0001;
  }
  return iVar1;
}



// ===== 00ba3a25 FUN_00ba3a25

/* AI guess (low): Xui_ForwardCallCheckHr - Forwards to virtual at 0x48, maps success to zero */

int FUN_00ba3a25(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int *in_ECX;
  
  piVar1 = (int *)*in_ECX;
  if (piVar1 == (int *)0x0) {
    iVar2 = -0x7fff0001;
  }
  else {
    iVar2 = (**(code **)(*piVar1 + 0x48))(piVar1,param_1,param_2);
    if (-1 < iVar2) {
      iVar2 = 0;
    }
  }
  return iVar2;
}



// ===== 00ba3a6d FUN_00ba3a6d

/* AI guess (low): Config_BuildAndApply - builds configuration struct, applies via vtable */

int FUN_00ba3a6d(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *in_ECX;
  undefined2 local_34;
  undefined2 local_32;
  undefined1 local_30;
  undefined1 local_2f;
  undefined1 local_2e;
  undefined1 local_2d;
  undefined2 local_2c;
  undefined2 local_2a;
  undefined1 local_28;
  undefined1 local_27;
  undefined1 local_26;
  undefined1 local_25;
  undefined2 local_24;
  undefined2 local_22;
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 local_1e;
  undefined1 local_1d;
  undefined2 local_1c;
  undefined2 local_1a;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  undefined2 local_14;
  undefined2 local_12;
  undefined1 local_10;
  undefined1 local_f;
  undefined1 local_e;
  undefined1 local_d;
  int local_c;
  undefined4 *local_8;
  
  piVar1 = param_1;
  Obj_ReleaseMemberPointers();
  *in_ECX = param_1;
  (**(code **)*param_1)(param_1);
  iVar2 = (**(code **)(*param_1 + 8))(param_1);
  if (iVar2 == 0) {
    iVar2 = -0x7ff8ffa9;
  }
  else {
    in_ECX[0x36] = DAT_01165eec;
    local_1c = 0;
    local_1a = 0;
    local_18 = 1;
    local_17 = 0;
    local_16 = 0;
    local_15 = 0;
    local_14 = 0xff;
    local_12 = 0;
    local_10 = 0x11;
    local_f = 0;
    local_e = 0;
    local_d = 0;
    iVar2 = (**(code **)(*param_1 + 0x50))(param_1,&local_1c,in_ECX + 0x21);
    if ((-1 < iVar2) && (iVar2 = FUN_00ba3a25(&DAT_00ff2b98,in_ECX + 0x22), -1 < iVar2)) {
      local_34 = 0;
      local_32 = 0;
      local_30 = 1;
      local_2f = 0;
      local_2e = 0;
      local_2d = 0;
      local_2c = 0;
      local_2a = 8;
      local_28 = 1;
      local_27 = 0;
      local_26 = 5;
      local_25 = 0;
      local_24 = 0xff;
      local_22 = 0;
// ===== 00ba3d66 FUN_00ba3d66

/* AI guess (low): Obj_SetHandlerCall - stores pointer, calls virtual slot four */

undefined4 FUN_00ba3d66(int *param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  *(int **)(in_ECX + 0xbc) = param_1;
  if (param_1 == (int *)0x0) {
    FUN_00ba2a2e(0);
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*param_1 + 4))();
  }
  return uVar1;
}



// ===== 00ba3d8d FUN_00ba3d8d

/* AI guess (low): Setter_StoreObjectAndInit - Stores object pointer and calls init vtable */

undefined4 FUN_00ba3d8d(int *param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  *(int **)(in_ECX + 0xbc) = param_1;
  if (param_1 == (int *)0x0) {
    FUN_00ba2a2e(0);
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*param_1 + 8))();
  }
  return uVar1;
}



// ===== 00ba3db8 FUN_00ba3db8

/* AI guess (low): Obj_SubmitVertexBlock - packs twelve values and submits via vtable */

void FUN_00ba3db8(undefined4 *param_1)

{
  int iVar1;
  undefined4 *in_ECX;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = FUN_00ba38bf(1);
  if (-1 < iVar1) {
    local_34 = *param_1;
    local_30 = param_1[1];
    local_2c = param_1[2];
    local_28 = param_1[1];
    local_24 = param_1[2];
    local_20 = param_1[3];
    local_1c = *param_1;
    local_18 = param_1[1];
    local_14 = param_1[2];
    local_10 = param_1[3];
    local_c = *param_1;
    local_8 = param_1[3];
    (**(code **)(*(int *)*in_ECX + 0x58))((int *)*in_ECX,4,2,&local_34,8);
  }
  return;
}



// ===== 00ba3e2b FUN_00ba3e2b

/* AI guess (low): Obj_SetFieldsNotify - Sets two fields and notifies via vtable */

void FUN_00ba3e2b(int param_1,int param_2)

{
  undefined4 *in_ECX;
  
  if (in_ECX[0x2b] != param_1) {
    in_ECX[0x2b] = param_1;
    (**(code **)(*(int *)*in_ECX + 0x34))((int *)*in_ECX,0,6,param_1);
  }
  if (in_ECX[0x2c] != param_2) {
    in_ECX[0x2c] = param_2;
    (**(code **)(*(int *)*in_ECX + 0x34))((int *)*in_ECX,0,5,param_2);
  }
  return;
}



// ===== 00ba3f44 FUN_00ba3f44

/* AI guess (low): Dx_SetVertexParams - Sets device parameters from vertex data */

void FUN_00ba3f44(undefined4 *param_1,uint param_2,undefined4 *param_3)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  undefined4 *puVar3;
  undefined4 local_58 [7];
  undefined4 local_3c;
  undefined4 local_2c;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  local_8 = in_ECX;
  piVar1 = (int *)(**(code **)(*(int *)*param_1 + 0xc))((int *)*param_1);
  (**(code **)(*piVar1 + 0x20))(piVar1,*(undefined4 *)(in_ECX + 0xc));
  (**(code **)(*(int *)*param_1 + 0x34))
            ((int *)*param_1,0,1,*(undefined4 *)(&DAT_00ff3598 + (param_2 & 3) * 4));
  (**(code **)(*(int *)*param_1 + 0x34))
            ((int *)*param_1,0,2,*(undefined4 *)(&DAT_00ff3598 + (param_2 >> 2 & 3) * 4));
  FUN_00ba3e2b(2 - (uint)((param_2 & 0x10) != 0),2 - (uint)((param_2 & 0x20) != 0));
  iVar2 = Slot_SetIndexAndBind(1);
  if (-1 < iVar2) {
    puVar3 = local_58;
    for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = *param_3;
      param_3 = param_3 + 1;
      puVar3 = puVar3 + 1;
    }
    local_18 = local_58[3];
    local_14 = local_3c;
    local_10 = local_2c;
    local_c = 0;
    local_58[3] = 0;
    local_3c = 0;
    local_2c = 0;
    local_1c = 0x3f800000;
    iVar2 = FUN_00ba38bf(1);
    if (-1 < iVar2) {
      (**(code **)(*(int *)*param_1 + 0x24))((int *)*param_1,9,&local_18,1);
      (**(code **)(*(int *)*param_1 + 0x24))((int *)*param_1,10,local_58,2);
      FUN_00ba2a2e(*(undefined4 *)(local_8 + 0x10));
    }
  }
  return;
}



// ===== 00ba4037 FUN_00ba4037

/* AI guess (low): Stream_InitFromSource - initializes from source stream */

int FUN_00ba4037(undefined4 param_1,int *param_2)

{
  int iVar1;
  int *in_ECX;
  undefined1 local_24 [24];
  int local_c;
  int local_8;
  
  (**(code **)(*in_ECX + 0xc))();
  iVar1 = IdGen_NextNonZeroId();
  in_ECX[2] = iVar1;
  in_ECX[4] = (int)param_2;
  if (param_2 != (int *)0x0) {
    (**(code **)(*param_2 + 4))(param_2);
    iVar1 = (**(code **)(*(int *)in_ECX[4] + 0x44))((int *)in_ECX[4],0,local_24);
    if (iVar1 < 0) {
      return iVar1;
    }
    in_ECX[0x15] = local_c;
    in_ECX[0x16] = local_8;
  }
  return 0;
}



// ===== 00ba40b7 FUN_00ba40b7

/* AI guess (low): Render_SetupBufferParams - configures buffer parameters and submits shader
   constants */

void FUN_00ba40b7(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  undefined4 *puVar3;
  undefined4 local_58 [7];
  undefined4 local_3c;
  undefined4 local_2c;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  local_8 = in_ECX;
  piVar1 = (int *)(**(code **)(*(int *)*param_1 + 0xc))((int *)*param_1);
  (**(code **)(*piVar1 + 0x20))(piVar1,*(undefined4 *)(in_ECX + 0xc));
  (**(code **)(*(int *)*param_1 + 0x34))((int *)*param_1,0,1,3);
  (**(code **)(*(int *)*param_1 + 0x34))((int *)*param_1,0,2,3);
  FUN_00ba3e2b(2,2);
  iVar2 = Slot_SetIndexAndBind(1);
  if (-1 < iVar2) {
    puVar3 = local_58;
    for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = *param_3;
      param_3 = param_3 + 1;
      puVar3 = puVar3 + 1;
    }
    local_18 = local_58[3];
    local_14 = local_3c;
    local_10 = local_2c;
    local_c = 0;
    local_58[3] = 0;
    local_3c = 0;
    local_2c = 0;
    local_1c = 0x3f800000;
    iVar2 = FUN_00ba38bf(1);
    if (-1 < iVar2) {
      (**(code **)(*(int *)*param_1 + 0x24))((int *)*param_1,9,&local_18,1);
      (**(code **)(*(int *)*param_1 + 0x24))((int *)*param_1,10,local_58,2);
      FUN_00ba2a2e(*(undefined4 *)(local_8 + 0x10));
    }
  }
  return;
}



// ===== 00ba42d8 FUN_00ba42d8

/* AI guess (low): Getter_Global01988ba4 - Returns global value at 0x01988BA4 */

undefined4 FUN_00ba42d8(void)

{
  return DAT_01988ba4;
}



// ===== 00ba42de FUN_00ba42de

/* AI guess (low): Flag_GetGlobalBit0 - Returns bit 0 of global flag */

uint FUN_00ba42de(void)

{
  return DAT_01988b94 & 1;
}



// ===== 00ba4568 FUN_00ba4568

/* AI guess (low): Xui_DrawScaledItem - sets scale then calls vtable draw method */

int FUN_00ba4568(undefined4 *param_1,float param_2,int param_3)

{
  int iVar1;
  int in_ECX;
  
  if ((param_2 < 1.0) || (*(int *)(in_ECX + 8) < 2)) {
    iVar1 = 0;
  }
  else {
    if (*(float *)(in_ECX + 0x20) != param_2) {
      iVar1 = Vec2_NormalizeD3D(param_2);
      if (iVar1 < 0) {
        return iVar1;
      }
      *(float *)(in_ECX + 0x20) = param_2;
    }
    iVar1 = *(int *)(in_ECX + 0x1c);
    if (param_3 == 0) {
      iVar1 = *(int *)(in_ECX + 0x38) * 5 + -8;
    }
    iVar1 = (**(code **)(*(int *)*param_1 + 0x58))
                      ((int *)*param_1,5,iVar1,*(undefined4 *)(in_ECX + 0x14),8);
  }
  return iVar1;
}



// ===== 00ba4712 FUN_00ba4712

/* AI guess (low): Global_StoreDwordRet0 - stores parameter in global, returns zero */

undefined4 FUN_00ba4712(undefined4 param_1)

{
  DAT_01988bac = param_1;
  return 0;
}



// ===== 00ba4737 FUN_00ba4737

/* AI guess (low): Obj_QueryPairFromVtable - Queries vtable for pair of values, returns E_INVALIDARG
   on null */

undefined4 FUN_00ba4737(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  
  if ((param_2 != (undefined4 *)0x0) && (param_3 != (undefined4 *)0x0)) {
    *param_2 = 0;
    *param_3 = 0;
    if ((param_1 != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(**(code **)(*(int *)*param_1 + 0x10))((int *)*param_1),
       puVar1 != (undefined4 *)0x0)) {
      *param_2 = *puVar1;
      *param_3 = puVar1[1];
      return 0;
    }
  }
  return 0x80070057;
}



// ===== 00ba477a FUN_00ba477a

/* AI guess (low): Wrap_CheckNonNullForward_00ba477a - Null check on first argument, then forwards
   to helper */

undefined4 FUN_00ba477a(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    uVar1 = 0x80070057;
  }
  else {
    uVar1 = FUN_00ba39ab(param_2,param_3,param_4);
  }
  return uVar1;
}



// ===== 00ba479d FUN_00ba479d

/* AI guess (low): Wrap_ReleaseOptionalFree - Calls cleanup helper, frees object when flag set */

void FUN_00ba479d(byte param_1)

{
  undefined4 in_ECX;
  
  Obj_ReleaseMemberPointers();
  if ((param_1 & 1) != 0) {
    SafeFree_Object(in_ECX);
  }
  return;
}



// ===== 00ba47d5 FUN_00ba47d5

/* AI guess (low): Unk_Dispatch_00ba47d5 - Helper dispatch */

undefined4 FUN_00ba47d5(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    uVar1 = 0x80070057;
  }
  else {
    Obj_ReleaseMemberPointers();
    SafeFree_Object(param_1);
    uVar1 = 0;
  }
  return uVar1;
}



// ===== 00ba4875 FUN_00ba4875

/* AI guess (low): Wrap_ConditionalGetValue - returns error if param null, else helper */

undefined4 FUN_00ba4875(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    uVar1 = 0x80070057;
  }
  else {
    uVar1 = FUN_00ba3d66(param_2,param_3);
  }
  return uVar1;
}



// ===== 00ba4894 FUN_00ba4894

/* AI guess (low): Wrap_ForwardOrInvalidArg - Forwards call or returns invalid-argument code */

undefined4 FUN_00ba4894(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    uVar1 = 0x80070057;
  }
  else {
    uVar1 = Class_SetSourceHResult(param_2);
  }
  return uVar1;
}



// ===== 00ba48e7 FUN_00ba48e7

/* AI guess (low): Call_SetParamIfPresent - Calls vtable slot 0x14 if object is present */

undefined4 FUN_00ba48e7(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if (param_1 == (int *)0x0) {
    uVar1 = 0x80070057;
  }
  else {
    (**(code **)(*param_1 + 0x14))(param_2,param_3);
    uVar1 = 0;
  }
  return uVar1;
}



// ===== 00ba4a3d FUN_00ba4a3d

/* AI guess (low): Wrap_ForwardDrawCall - Forwards arguments to virtual draw slot */

void FUN_00ba4a3d(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 unaff_retaddr;
  
  piVar1 = (int *)(**(code **)(*DAT_01988b98 + 0xc))(DAT_01988b98);
  (**(code **)(*piVar1 + 0x10))(piVar1,unaff_retaddr,param_1,param_2,param_3);
  return;
}



// ===== 00ba4a61 FUN_00ba4a61

/* AI guess (low): Proxy_ForwardCallA - Resolves proxy object and forwards call */

void FUN_00ba4a61(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 unaff_retaddr;
  
  puVar1 = (undefined4 *)(**(code **)(*DAT_01988b98 + 0xc))(DAT_01988b98);
  (**(code **)*puVar1)(puVar1,unaff_retaddr,param_1,param_2);
  return;
}



// ===== 00ba4a80 FUN_00ba4a80

/* AI guess (low): Proxy_ForwardCallB - Resolves proxy object and forwards call */

void FUN_00ba4a80(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 unaff_retaddr;
  
  piVar1 = (int *)(**(code **)(*DAT_01988b98 + 0xc))(DAT_01988b98);
  (**(code **)(*piVar1 + 8))(piVar1,unaff_retaddr,param_1,param_2);
  return;
}



// ===== 00ba4aa0 FUN_00ba4aa0

/* AI guess (low): Factory_ConnectPair - Creates two objects via factory vtable, links them */

void FUN_00ba4aa0(void)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar3 = DAT_01988b98;
  piVar1 = (int *)(**(code **)(*DAT_01988b98 + 0xc))(DAT_01988b98);
  (**(code **)(*piVar1 + 0x2c))(piVar1);
  piVar2 = (int *)(**(code **)(*DAT_01988b98 + 0xc))(DAT_01988b98);
  (**(code **)(*piVar2 + 0xc))(piVar2,piVar1,piVar3);
  return;
}



// ===== 00ba4ad6 FUN_00ba4ad6

/* AI guess (low): Global_ConditionalUpdate - Calls global vtable update when flag condition met */

void FUN_00ba4ad6(int param_1)

{
  int *piVar1;
  int iVar2;
  
  if (param_1 == 0) {
    piVar1 = (int *)(**(code **)(*DAT_01988b98 + 0xc))(DAT_01988b98);
    iVar2 = (**(code **)(*piVar1 + 0x2c))(piVar1);
    if (iVar2 != 0) {
      return;
    }
  }
  piVar1 = (int *)(**(code **)(*DAT_01988b98 + 0xc))(DAT_01988b98);
  (**(code **)(*piVar1 + 0x18))(piVar1);
  return;
}



// ===== 00ba4b06 FUN_00ba4b06

/* AI guess (low): Wrap_CallVtableSlot30 - calls vtable slot 0x30 on helper object */

void FUN_00ba4b06(void)

{
  int *piVar1;
  undefined4 unaff_retaddr;
  
  piVar1 = (int *)(**(code **)(*DAT_01988b98 + 0xc))(DAT_01988b98);
  (**(code **)(*piVar1 + 0x30))(piVar1,unaff_retaddr);
  return;
}



// ===== 00ba4b1e FUN_00ba4b1e

/* AI guess (low): Info_CopyTripleAndCount - Copies three fields and count from info */

undefined4
FUN_00ba4b1e(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,int *param_5)

{
  undefined4 uVar1;
  
  if ((((param_2 == (undefined4 *)0x0) || (param_3 == (undefined4 *)0x0)) ||
      (param_4 == (undefined4 *)0x0)) || ((param_5 == (int *)0x0 || (param_1 == 0)))) {
    uVar1 = 0x80070057;
  }
  else {
    *param_2 = *(undefined4 *)(param_1 + 4);
    *param_3 = *(undefined4 *)(param_1 + 8);
    *param_4 = *(undefined4 *)(param_1 + 0xc);
    *param_5 = *(int *)(param_1 + 0x24) * 3;
    uVar1 = 0;
  }
  return uVar1;
}



// ===== 00ba4bd1 FUN_00ba4bd1

/* AI guess (low): Util_PackBytesFromStream - reads three bytes and packs into uint */

uint FUN_00ba4bd1(uint param_1,int param_2)

{
  undefined1 uVar1;
  uint uVar2;
  uint uVar3;
  
  if (param_2 != 0) {
    uVar1 = Math_RoundToInt64();
    uVar2 = Math_RoundToInt64();
    uVar3 = Math_RoundToInt64();
    param_1 = uVar3 & 0xff |
              ((uint)CONCAT11((char)(param_1 >> 0x18),uVar1) << 8 | uVar2 & 0xff) << 8;
  }
  return param_1;
}



// ===== 00ba4ced FUN_00ba4ced

/* AI guess (low): Xui_ForwardToVirtual58 - Calls helper with two, forwards to virtual at 0x58 */

void FUN_00ba4ced(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  FUN_00ba38bf(2);
  (**(code **)(*(int *)*param_1 + 0x58))((int *)*param_1,param_2,param_3,param_4,param_5);
  return;
}



// ===== 00ba4d16 FUN_00ba4d16

/* AI guess (low): GetDwordField0x08OrZero - returns dword at offset 8 or zero */

undefined4 FUN_00ba4d16(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(undefined4 *)(param_1 + 8);
  }
  return uVar1;
}



// ===== 00ba4d24 FUN_00ba4d24

/* AI guess (low): Wrap_ForwardIfNonZero - Calls helper only when first argument nonzero */

void FUN_00ba4d24(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 != 0) {
    FUN_00ba3d8d(param_2,param_3,param_4);
  }
  return;
}



// ===== 00ba4d43 FUN_00ba4d43

/* AI guess (low): Global_GetFlagBit9 - returns bit 0 of global shifted by 9 */

int FUN_00ba4d43(void)

{
  return (DAT_01988ba0 & 1) << 9;
}



// ===== 00ba4d51 FUN_00ba4d51

/* AI guess (low): Getter_NotGlobalFlag - returns inverted low bit of global byte */

byte FUN_00ba4d51(void)

{
  return ~DAT_01988ba0 & 1;
}



// ===== 00ba4d5f FUN_00ba4d5f

/* AI guess (low): Wrap_ForwardBa2b29 - Forwarding call to helper */

undefined4 FUN_00ba4d5f(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    uVar1 = 0x80070057;
  }
  else {
    uVar1 = FUN_00ba2b29(param_2);
  }
  return uVar1;
}



// ===== 00ba4d7a FUN_00ba4d7a

/* AI guess (low): Wrap_NullCheckForward_00ba4d7a - returns E_INVALIDARG on null, else forwards */

undefined4 FUN_00ba4d7a(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    uVar1 = 0x80070057;
  }
  else {
    uVar1 = Obj_CopyBlock16Dwords(param_2,param_3);
  }
  return uVar1;
}



// ===== 00ba4f86 FUN_00ba4f86

/* AI guess (low): Obj_SetFieldRefresh - sets field at 0xd0, refreshes when count positive */

undefined4 FUN_00ba4f86(int param_1)

{
  int in_ECX;
  
  if ((param_1 != *(int *)(in_ECX + 0xd0)) &&
     (*(int *)(in_ECX + 0xd0) = param_1, 0 < *(int *)(in_ECX + 0xc4))) {
    FUN_00ba3821();
  }
  return 0;
}



// ===== 00ba502b FUN_00ba502b

/* AI guess (low): Mesh_AppendTriangleRange - appends triangle records to list with result codes */

undefined4 FUN_00ba502b(int param_1,uint param_2,short param_3)

{
  int iVar1;
  short *psVar2;
  short *psVar3;
  undefined4 uVar4;
  bool bVar5;
  char cVar6;
  undefined1 uVar7;
  undefined4 uVar8;
  int in_ECX;
  short *psVar9;
  int iVar10;
  int local_c;
  short *local_8;
  
  if (param_1 == 0) {
    uVar8 = 0x80004003;
  }
  else if (*(int *)(in_ECX + 0x14) < 3) {
    uVar8 = 0x8000ffff;
  }
  else if (param_2 < (uint)((*(int *)(in_ECX + 0x14) + -3) * 6)) {
    uVar8 = 0x80070057;
  }
  else {
    iVar10 = *(int *)(in_ECX + 0x10);
    iVar1 = *(int *)(iVar10 + 0x14);
    cVar6 = Vec2_Equals(iVar10 + 4);
    if (cVar6 != '\0') {
      *(int *)(*(int *)(iVar1 + 0x14) + 0x10) = iVar10;
      *(undefined4 *)(*(int *)(in_ECX + 0x10) + 0x14) = *(undefined4 *)(iVar1 + 0x14);
      Pool_FreeSlotLocked(iVar1);
      *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + -1;
    }
    param_2 = *(int *)(in_ECX + 0x14);
    FUN_00ba3204();
    bVar5 = false;
    local_c = 0;
    iVar10 = 0;
    if (3 < (int)param_2) {
      psVar9 = (short *)(param_1 + 4);
      do {
        local_8 = *(short **)(in_ECX + 0x10);
        do {
          if (((char)local_8[6] != '\0') || (bVar5)) {
            psVar2 = *(short **)(local_8 + 8);
            psVar3 = *(short **)(local_8 + 10);
            uVar8 = *(undefined4 *)(psVar2 + 8);
            local_c = local_c + 3;
            uVar4 = *(undefined4 *)(psVar3 + 10);
            psVar9[-2] = *local_8 + param_3;
            psVar9[-1] = *psVar2 + param_3;
            *psVar9 = *psVar3 + param_3;
            psVar9 = psVar9 + 3;
            uVar7 = FUN_00ba31c1(uVar4,psVar2);
            *(undefined1 *)(psVar3 + 6) = uVar7;
            uVar7 = FUN_00ba31c1(psVar3,uVar8);
            *(undefined1 *)(psVar2 + 6) = uVar7;
            Pool_FreeSlotLocked(local_8);
            param_2 = param_2 + -1;
            *(short **)(psVar3 + 8) = psVar2;
            *(short **)(psVar2 + 10) = psVar3;
            *(short **)(in_ECX + 0x10) = psVar2;
            bVar5 = false;
            goto LAB_00ba5146;
          }
          local_8 = *(short **)(local_8 + 8);
        } while (local_8 != *(short **)(in_ECX + 0x10));
        bVar5 = true;
LAB_00ba5146:
      } while (3 < (int)param_2);
      iVar10 = local_c;
    }
    if ((int)param_2 < 3) {
      uVar8 = 0x8000ffff;
// ===== 00ba51ad FUN_00ba51ad

/* AI guess (low): Init_ConfigureLayer - sets state and issues vtable configuration calls */

void FUN_00ba51ad(void)

{
  undefined4 *in_ECX;
  
  in_ECX[0x2e] = 0xffffffff;
  in_ECX[0x2d] = 0;
  in_ECX[0x2a] = 0;
  (**(code **)(*(int *)*in_ECX + 0x30))((int *)*in_ECX,8,3 - (uint)(DAT_01988ba8 != 0));
  (**(code **)(*(int *)*in_ECX + 0x30))((int *)*in_ECX,0x16,1);
  (**(code **)(*(int *)*in_ECX + 0x30))((int *)*in_ECX,0x1b,1);
  in_ECX[0x34] = 1;
  FUN_00ba3821();
  in_ECX[0x35] = 0;
  Render_SetStateFromFlags();
  in_ECX[0x2b] = 2;
  (**(code **)(*(int *)*in_ECX + 0x34))((int *)*in_ECX,0,6,2);
  in_ECX[0x2c] = 2;
  (**(code **)(*(int *)*in_ECX + 0x34))((int *)*in_ECX,0,5,2);
  (**(code **)(*(int *)*in_ECX + 0x34))((int *)*in_ECX,0,7,2);
  Render_SetOrthoProjection();
  return;
}



// ===== 00ba5276 FUN_00ba5276

/* AI guess (low): Obj_ProcessSimple - Processes simple object via helper */

undefined4 FUN_00ba5276(undefined4 *param_1)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  undefined4 *puVar3;
  
  iVar1 = *(int *)(in_ECX + 0xc4);
  puVar3 = (undefined4 *)(in_ECX + 0x44);
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *param_1;
    param_1 = param_1 + 1;
    puVar3 = puVar3 + 1;
  }
  if (0 < iVar1) {
    Render_BuildAndSubmitMatrix();
  }
  return 0;
}



// ===== 00ba529d FUN_00ba529d

/* AI guess (low): Ui_EnableAndCall - enables state then calls helper */

int FUN_00ba529d(int param_1)

{
  int iVar1;
  undefined4 in_ECX;
  
  if (param_1 == 0) {
    iVar1 = -0x7ff8ffa9;
  }
  else {
    iVar1 = FUN_00ba38bf(1);
    if (-1 < iVar1) {
      iVar1 = Stream_SubmitCounters(in_ECX);
    }
  }
  return iVar1;
}



// ===== 00ba52c7 FUN_00ba52c7

/* AI guess (low): Unk_SetDefaultTransform - sets identity-like defaults then calls vtable and
   helper */

int FUN_00ba52c7(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *in_ECX;
  undefined4 local_44;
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
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (param_1 == 0) {
    iVar1 = -0x7ff8ffa9;
  }
  else {
    iVar1 = FUN_00ba38bf(1);
    if (-1 < iVar1) {
      local_c = 0;
      local_10 = 0;
      local_14 = 0;
      local_18 = 0;
      local_20 = 0;
      local_24 = 0;
      local_28 = 0;
      local_2c = 0;
      local_34 = 0;
      local_38 = 0;
      local_3c = 0;
      local_40 = 0;
      local_8 = 0x3f800000;
      local_1c = 0x3f800000;
      local_30 = 0x3f800000;
      local_44 = 0x3f800000;
      (**(code **)(*(int *)*in_ECX + 0x24))((int *)*in_ECX,10,&local_44,2);
      iVar1 = FUN_00ba4568(in_ECX,param_2,param_3);
    }
  }
  return iVar1;
}



// ===== 00ba5344 FUN_00ba5344

/* AI guess (low): Obj_ResetResourcesA - Releases members and resets counters */

void FUN_00ba5344(void)

{
  int *piVar1;
  int in_ECX;
  
  piVar1 = *(int **)(in_ECX + 0x10);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  *(undefined4 *)(in_ECX + 0x10) = 0;
  if (*(int *)(in_ECX + 0xc) != 0) {
    FUN_00ba4aa0(*(int *)(in_ECX + 0xc),1);
    *(undefined4 *)(in_ECX + 0xc) = 0;
  }
  *(undefined4 *)(in_ECX + 0x54) = 0;
  *(undefined4 *)(in_ECX + 0x58) = 0;
  return;
}



// ===== 00ba5375 FUN_00ba5375

/* AI guess (low): Init_CreateViaFactory - Creates object through factory callback and stores result
    */

int FUN_00ba5375(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *in_ECX;
  int local_20;
  int local_1c;
  
  (**(code **)(*in_ECX + 0xc))();
  iVar3 = IdGen_NextNonZeroId();
  in_ECX[2] = iVar3;
  if (DAT_01988bac == (code *)0x0) {
    iVar3 = -0x7fffbffb;
  }
  else {
    piVar1 = in_ECX + 4;
    iVar3 = FUN_00ba4a61(param_2,piVar1,&local_20);
    piVar2 = in_ECX + 3;
    *piVar2 = iVar3;
    if (iVar3 == 0) {
      iVar3 = (*DAT_01988bac)(param_1,param_2,&local_20,piVar1);
      if (-1 < iVar3) {
        iVar3 = FUN_00ba4a3d(param_2,*piVar1,&local_20,piVar2);
        if (iVar3 == 1) {
          (**(code **)(*(int *)*piVar1 + 8))((int *)*piVar1);
          FUN_00ba4a80(*piVar2,piVar1,&local_20);
          iVar3 = 0;
        }
        in_ECX[0x15] = local_20;
        in_ECX[0x16] = local_1c;
      }
    }
    else {
      in_ECX[0x15] = local_20;
      in_ECX[0x16] = local_1c;
      iVar3 = 0;
    }
  }
  return iVar3;
}



// ===== 00ba5441 FUN_00ba5441

/* AI guess (low): Holder_ReleaseTwoMembers - releases two member objects and clears fields */

void FUN_00ba5441(void)

{
  int *piVar1;
  int in_ECX;
  
  piVar1 = *(int **)(in_ECX + 0x10);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  *(undefined4 *)(in_ECX + 0x10) = 0;
  if (*(int *)(in_ECX + 0xc) != 0) {
    FUN_00ba4aa0(*(int *)(in_ECX + 0xc),1);
    *(undefined4 *)(in_ECX + 0xc) = 0;
  }
  return;
}



// ===== 00ba546a FUN_00ba546a

/* AI guess (low): Curve_SampleKeyframes - Samples keyframe curve values at interval positions */

int FUN_00ba546a(int *param_1,int *param_2,int param_3,int param_4)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  uint uVar4;
  float *pfVar5;
  uint uVar6;
  float10 fVar7;
  float10 fVar8;
  float10 fVar9;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float10 extraout_ST0_02;
  float10 fVar10;
  float10 extraout_ST1;
  float10 extraout_ST1_00;
  float10 extraout_ST1_01;
  float10 extraout_ST1_02;
  float10 fVar11;
  float10 fVar12;
  float10 fVar13;
  int local_74 [6];
  int local_5c;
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
  undefined1 local_24 [4];
  int local_20;
  int local_1c;
  uint local_18;
  int local_14;
  int local_10;
  float local_c;
  int local_8;
  
  if (param_3 < 2) {
    iVar3 = -0x7ff8ffa9;
  }
  else {
    iVar3 = (**(code **)(*param_2 + 0x44))(param_2,0,local_74);
    if (-1 < iVar3) {
      if (local_74[0] == 0x15) {
        iVar3 = (**(code **)(*param_1 + 0x60))(param_1,param_2,0,local_24,0,0);
        if (-1 < iVar3) {
          local_10 = 0;
          local_8 = 1;
          local_1c = local_20;
          local_14 = 0;
          if (0 < local_5c) {
            fVar13 = (float10)0;
            fVar10 = (float10)1;
            pfVar5 = (float *)(param_4 + 0xc);
            fVar7 = (float10)0.003921568859368563;
            fVar8 = (float10)255.0;
            fVar9 = (float10)0.5;
            do {
              uVar6 = 0;
              fVar2 = (float)local_5c;
              if (local_5c < 0) {
                fVar2 = fVar2 + 4.2949673e+09;
              }
              fVar2 = (float)local_14 / fVar2;
              if (fVar2 <= *pfVar5) {
LAB_00ba553f:
                if ((local_8 == local_10) ||
// ===== 00ba5778 FUN_00ba5778

/* AI guess (low): Image_ComputeMeanInRegion - iterates array with float math over region (partial)
    */

int FUN_00ba5778(int *param_1,int *param_2,int param_3,int param_4)

{
  uint *puVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  float *pfVar10;
  uint uVar11;
  float10 fVar12;
  float10 fVar13;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float10 fVar14;
  float10 extraout_ST1;
  float10 extraout_ST1_00;
  float10 extraout_ST1_01;
  int local_88 [6];
  int local_70;
  int local_6c;
  int local_68;
  uint *local_64;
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
  uint *local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  uint *local_14;
  int local_10;
  float local_c;
  uint local_8;
  
  iVar5 = param_4;
  if (param_3 < 2) {
    iVar7 = -0x7ff8ffa9;
  }
  else {
    iVar7 = (**(code **)(*param_2 + 0x44))(param_2,0,local_88);
    if (-1 < iVar7) {
      if (local_88[0] == 0x15) {
        iVar7 = (**(code **)(*param_1 + 0x60))(param_1,param_2,0,&local_68,0,0);
        if (-1 < iVar7) {
          local_40 = (float)local_70;
          if (local_70 < 0) {
            local_40 = local_40 + 4.2949673e+09;
          }
          local_40 = local_40 * 0.5;
          local_3c = (float)local_6c;
          if (local_6c < 0) {
            local_3c = local_3c + 4.2949673e+09;
          }
          local_3c = local_3c * 0.5;
          local_28 = local_64;
          local_10 = 0;
          if (0 < local_6c) {
            do {
// ===== 00ba5b1a FUN_00ba5b1a

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Factory_CreateAndInit - Creates object via vtable, then initializes it */

int FUN_00ba5b1a(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                int *param_5)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = param_5;
  *param_5 = 0;
  param_5 = (int *)0x0;
  iVar2 = (**(code **)(*DAT_01988b98 + 0x1c))
                    (DAT_01988b98,param_1,param_2,1,-(uint)((_DAT_01988ba0 & 1) != 0) & 0x200,0x15,
                     (_DAT_01988ba0 & 1) == 0,&param_5,0);
  if (-1 < iVar2) {
    iVar2 = FUN_00ba5778(DAT_01988b98,param_5,param_3,param_4);
    if (iVar2 < 0) {
      if (param_5 != (int *)0x0) {
        (**(code **)(*param_5 + 8))(param_5);
      }
    }
    else {
      *puVar1 = param_5;
      iVar2 = 0;
    }
  }
  return iVar2;
}



// ===== 00ba5b9d FUN_00ba5b9d

/* AI guess (low): Wrap_CheckNonNullThenCall - returns E_POINTER when pointer is null */

undefined4 FUN_00ba5b9d(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    uVar1 = 0x80070057;
  }
  else {
    uVar1 = FUN_00ba52c7(param_2,param_3,param_4);
  }
  return uVar1;
}



// ===== 00ba5ee0 FUN_00ba5ee0

/* AI guess (low): Wrap_CheckNonNullCall - returns E_INVALIDARG when null, else calls helper */

undefined4 FUN_00ba5ee0(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    uVar1 = 0x80070057;
  }
  else {
    uVar1 = Mat4_CopyAndDirty(param_2);
  }
  return uVar1;
}



// ===== 00ba5efb FUN_00ba5efb

/* AI guess (low): Wrap_NullCheckForward_00ba5efb - returns E_INVALIDARG on null, else forwards */

undefined4 FUN_00ba5efb(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    uVar1 = 0x80070057;
  }
  else {
    uVar1 = FUN_00ba5276(param_2);
  }
  return uVar1;
}



// ===== 00ba5f28 FUN_00ba5f28

/* AI guess (low): Wrap_CheckNullOrCall - returns E_FAIL on null else calls helper */

undefined4 FUN_00ba5f28(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    uVar1 = 0x80070057;
  }
  else {
    uVar1 = FUN_00ba529d(param_2);
  }
  return uVar1;
}



// ===== 00ba5f91 FUN_00ba5f91

/* AI guess (low): Unk_Dispatch_00ba5f91 - Calls three helpers, no strings */

int FUN_00ba5f91(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  *param_2 = 0;
  iVar1 = FUN_00427700(0x5c);
  if (iVar1 == 0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)Obj_InitDefaultsAndVtable();
  }
  if (puVar2 == (undefined4 *)0x0) {
    iVar1 = -0x7ff8fff2;
  }
  else {
    iVar1 = FUN_00ba5375(DAT_01988b98,param_1);
    if (iVar1 < 0) {
      (**(code **)*puVar2)(1);
    }
    else {
      *param_2 = puVar2;
      iVar1 = 0;
    }
  }
  return iVar1;
}



// ===== 00ba6060 FUN_00ba6060

/* AI guess (low): Unk_Dispatch_00ba6060 - Helper dispatch */

undefined4 FUN_00ba6060(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    uVar1 = 0x80070057;
  }
  else {
    Obj_ReleaseMembers();
    SafeFree_Object(param_1);
    uVar1 = 0;
  }
  return uVar1;
}



// ===== 00ba6083 FUN_00ba6083

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Obj_ProcessOut - Processes and writes output */

int FUN_00ba6083(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = param_4;
  *param_4 = 0;
  param_4 = (int *)0x0;
  iVar2 = (**(code **)(*DAT_01988b98 + 0x1c))
                    (DAT_01988b98,param_1,1,1,-(uint)((_DAT_01988ba0 & 1) != 0) & 0x200,0x15,
                     (_DAT_01988ba0 & 1) == 0,&param_4,0);
  if (-1 < iVar2) {
    iVar2 = FUN_00ba546a(DAT_01988b98,param_4,param_2,param_3);
    if (iVar2 < 0) {
      if (param_4 != (int *)0x0) {
        (**(code **)(*param_4 + 8))(param_4);
      }
    }
    else {
      *puVar1 = param_4;
      iVar2 = 0;
    }
  }
  return iVar2;
}



// ===== 00ba6105 FUN_00ba6105

/* AI guess (low): Wrap_00ba4f86 - Calls FUN_00ba4f86 only */

undefined4 FUN_00ba6105(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    uVar1 = 0x80070057;
  }
  else {
    uVar1 = FUN_00ba4f86(param_2);
  }
  return uVar1;
}



// ===== 00ba6157 FUN_00ba6157

/* AI guess (low): Class_DestroyBaseA - resets vtable, calls base cleanup, sets base vtable */

void FUN_00ba6157(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00ff35ec;
  FUN_00ba5344();
  *in_ECX = &PTR_LAB_00ff35a8;
  return;
}



// ===== 00ba616d FUN_00ba616d

/* AI guess (low): Obj_DtorDeleteWrap - calls cleanup then optional free */

void FUN_00ba616d(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_00ba6157();
  if ((param_1 & 1) != 0) {
    SafeFree_Object(in_ECX);
  }
  return;
}



// ===== 00ba6188 FUN_00ba6188

/* AI guess (low): Class_DestroyBaseB - resets vtable, calls base cleanup, sets base vtable */

void FUN_00ba6188(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_Class_ScalarDeletingDtor_00ff3608;
  Obj_ReleaseMembers();
  *in_ECX = &PTR_LAB_00ff35a8;
  return;
}



// ===== 00ba61b9 FUN_00ba61b9

/* AI guess (low): Class_DestroyBaseC - resets vtable, calls base cleanup, sets base vtable */

void FUN_00ba61b9(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00ff3624;
  FUN_00ba5441();
  *in_ECX = &PTR_LAB_00ff35a8;
  return;
}



// ===== 00ba61cf FUN_00ba61cf

/* AI guess (low): Unk_Wrap00ba61b9 - Calls helpers 00ba61b9 and 00427720 */

void FUN_00ba61cf(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_00ba61b9();
  if ((param_1 & 1) != 0) {
    SafeFree_Object(in_ECX);
  }
  return;
}



// ===== 00ba61ea FUN_00ba61ea

/* AI guess (low): Geom_BuildPolylineSet - validates point array then builds polyline buffers */

int FUN_00ba61ea(float *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  void *_Dst;
  int *in_ECX;
  void *local_54;
  int local_4c;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_30;
  
  if (param_2 < 4) {
    return -0x7ff8ffa9;
  }
  if ((param_1[param_2 * 2 + -2] != *param_1) || (param_1[param_2 * 2 + -1] != param_1[1])) {
    return -0x7ff8ffa9;
  }
  *in_ECX = param_2;
  Xui_InitBoundsDefaults();
  iVar1 = Xui_InitBuffer400();
  if ((iVar1 < 0) || (iVar1 = FUN_00ba33da(*param_1,param_1[1]), iVar1 < 0)) {
    FUN_00ba3329();
    return iVar1;
  }
  iVar1 = 0;
  if (0 < *in_ECX + -3) {
    do {
      in_ECX[0xe] = local_4c;
      iVar2 = FUN_00b8f55c(param_1,&param_2);
      if (iVar2 < 0) goto LAB_00ba62bd;
      iVar1 = iVar1 + 3;
      param_1 = param_1 + 6;
    } while (iVar1 < *in_ECX + -3);
  }
  iVar1 = local_4c + -3;
  in_ECX[9] = iVar1;
  if (iVar1 < 1) {
LAB_00ba62b7:
    iVar2 = 0;
  }
  else {
    _Dst = (void *)FUN_00427700(local_4c << 3);
    in_ECX[1] = (int)_Dst;
    if (_Dst != (void *)0x0) {
      in_ECX[10] = local_44;
      in_ECX[2] = local_4c;
      in_ECX[0xb] = local_40;
      in_ECX[0xc] = local_3c;
      in_ECX[0xd] = local_38;
      memcpy(_Dst,local_54,local_4c << 3);
      if (local_30 != 0) goto LAB_00ba62b7;
      Class_ResetBoundsToLimits();
      param_2 = 0;
      if (0 < in_ECX[2]) {
        do {
          iVar2 = Bounds_AddPointNode(*(undefined4 *)(param_2 * 8 + (int)local_54),
                                      *(undefined4 *)(param_2 * 8 + 4 + (int)local_54));
          if (iVar2 < 0) {
            Ctor_ClearLinkList();
            goto LAB_00ba62bd;
          }
          param_2 = param_2 + 1;
        } while (param_2 < in_ECX[2]);
      }
      param_2 = FUN_00427700(iVar1 * 6);
      in_ECX[3] = param_2;
      if (param_2 != 0) {
        in_ECX[4] = iVar1 * 3;
        Ring_FindMinAndTest();
        iVar2 = FUN_00ba502b(param_2,iVar1 * 6,0);
        Ctor_ClearLinkList();
        goto LAB_00ba62bd;
      }
// ===== 00ba63b3 FUN_00ba63b3

/* AI guess (low): Unk_BuildSampleArrays_00BA63B3 - Builds sample arrays and copies them (truncated)
    */

int FUN_00ba63b3(float *param_1,int param_2,float *param_3)

{
  int iVar1;
  float *pfVar2;
  int iVar3;
  float *pfVar4;
  void *_Dst;
  int *in_ECX;
  float *pfVar5;
  undefined1 local_60 [4];
  void *local_5c;
  int local_54;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_38;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  undefined1 local_c [4];
  undefined1 *local_8;
  
  pfVar2 = param_3;
  Xui_InitBoundsDefaults();
  iVar3 = Xui_InitBuffer400();
  if (iVar3 < 0) {
    FUN_00ba3329();
    return iVar3;
  }
  pfVar5 = param_1 + 1;
  iVar3 = FUN_00ba33da(*param_1 * *param_3,*pfVar5 * param_3[1]);
  if (iVar3 < 0) goto LAB_00ba641b;
  *in_ECX = 0;
  param_3 = (float *)0x0;
  if (0 < param_2) {
    do {
      pfVar4 = pfVar5 + 6;
      if (param_2 + -1 <= (int)param_3) {
        pfVar4 = param_1;
      }
      local_8 = local_60;
      local_2c = pfVar5[-1] * *pfVar2;
      local_28 = *pfVar5 * pfVar2[1];
      local_24 = pfVar5[1] * *pfVar2;
      local_20 = pfVar5[2] * pfVar2[1];
      local_1c = pfVar5[3] * *pfVar2;
      local_18 = pfVar5[4] * pfVar2[1];
      local_14 = *pfVar4 * *pfVar2;
      local_10 = pfVar4[1] * pfVar2[1];
      *in_ECX = *in_ECX + 4;
      in_ECX[0xe] = local_54;
      FUN_00b8f55c(&local_2c,local_c);
      param_3 = (float *)((int)param_3 + 1);
      pfVar5 = pfVar5 + 7;
    } while ((int)param_3 < param_2);
  }
  iVar1 = local_54 + -3;
  in_ECX[9] = iVar1;
  if (iVar1 < 1) {
LAB_00ba64be:
    iVar3 = 0;
  }
  else {
    _Dst = (void *)FUN_00427700(local_54 << 3);
    in_ECX[1] = (int)_Dst;
    if (_Dst != (void *)0x0) {
      in_ECX[10] = local_4c;
      in_ECX[2] = local_54;
      in_ECX[0xb] = local_48;
// ===== 00ba65b2 FUN_00ba65b2

/* AI guess (low): Unk_InitAndStartStream - initializes stream state and starts playback helpers */

int FUN_00ba65b2(undefined4 param_1)

{
  int iVar1;
  int *in_ECX;
  
  if (*in_ECX == 0) {
    iVar1 = -0x7fcfffdd;
  }
  else if (in_ECX[0x31] == 0) {
    FUN_00ba51ad();
    in_ECX[0x38] = 0;
    in_ECX[0x39] = 0;
    in_ECX[0x3a] = 0;
    if (in_ECX[0x36] == 0) {
      if (in_ECX[0x37] != 0) {
        param_1 = FUN_00ba4bd1(param_1,in_ECX[0x37]);
      }
      (**(code **)(*(int *)*in_ECX + 0x2c))((int *)*in_ECX,0,0,1,param_1,0x3f800000,0);
      iVar1 = (**(code **)(*(int *)*in_ECX + 0x14))((int *)*in_ECX);
      if (iVar1 < 0) {
        return iVar1;
      }
    }
    in_ECX[0x31] = in_ECX[0x31] + 1;
    FUN_00ba7f58();
    iVar1 = FUN_00ba38bf(1);
    if (-1 < iVar1) {
      iVar1 = 0;
    }
  }
  else {
    iVar1 = -0x7fff0001;
  }
  return iVar1;
}



// ===== 00ba664e FUN_00ba664e

/* AI guess (low): Com_InitStreamAndCreate - Creates stream object via vtable calls */

int FUN_00ba664e(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *in_ECX;
  
  (**(code **)(*in_ECX + 0xc))();
  iVar2 = IdGen_NextNonZeroId();
  in_ECX[2] = iVar2;
  piVar3 = (int *)(**(code **)(*param_1 + 0xc))(param_1);
  piVar1 = in_ECX + 4;
  iVar2 = (**(code **)(*piVar3 + 4))(piVar3,param_2,param_3,piVar1);
  piVar3 = in_ECX + 3;
  *piVar3 = iVar2;
  if (iVar2 == 0) {
    iVar2 = FUN_00ba6083(0x80,param_2,param_3,piVar1);
    if (iVar2 < 0) {
      return iVar2;
    }
    piVar4 = (int *)(**(code **)(*param_1 + 0xc))(param_1);
    iVar2 = (**(code **)(*piVar4 + 0x14))(piVar4,param_2,param_3,*piVar1,piVar3);
    if (iVar2 != 1) {
      return iVar2;
    }
    (**(code **)(*(int *)*piVar1 + 8))((int *)*piVar1);
    FUN_00ba4a80(*piVar3,piVar1,0);
  }
  return 0;
}



// ===== 00ba66cf FUN_00ba66cf

/* AI guess (low): Unk_VcallDispatch_00ba66cf - Vtable dispatch on object */

int FUN_00ba66cf(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *in_ECX;
  
  (**(code **)(*in_ECX + 0xc))();
  iVar2 = IdGen_NextNonZeroId();
  in_ECX[2] = iVar2;
  piVar3 = (int *)(**(code **)(*param_1 + 0xc))(param_1);
  piVar1 = in_ECX + 4;
  iVar2 = (**(code **)(*piVar3 + 4))(piVar3,param_2,param_3,piVar1);
  in_ECX[3] = iVar2;
  if (iVar2 == 0) {
    iVar2 = FUN_00ba6083(0x80,param_2,param_3,piVar1);
    if (-1 < iVar2) {
      piVar3 = (int *)(**(code **)(*param_1 + 0xc))(param_1);
      iVar2 = (**(code **)(*piVar3 + 0x14))(piVar3,param_2,param_3,*piVar1,in_ECX + 3);
    }
  }
  else {
    iVar2 = 0;
  }
  return iVar2;
}



// ===== 00ba673b FUN_00ba673b

/* AI guess (low): Obj_CreateAndSetFlag - Creates helper object and sets flag */

int FUN_00ba673b(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *in_ECX;
  
  (**(code **)(*in_ECX + 0xc))();
  in_ECX[0x15] = in_ECX[0x15] | 1;
  piVar2 = (int *)(**(code **)(*param_1 + 0xc))(param_1);
  piVar1 = in_ECX + 4;
  iVar3 = (**(code **)(*piVar2 + 4))(piVar2,param_2,param_3,piVar1);
  in_ECX[3] = iVar3;
  if (iVar3 == 0) {
    iVar3 = FUN_00ba5b1a(0x80,0x80,param_2,param_3,piVar1);
    if (iVar3 < 0) {
      return iVar3;
    }
    piVar2 = (int *)(**(code **)(*param_1 + 0xc))(param_1);
    (**(code **)(*piVar2 + 0x14))(piVar2,param_2,param_3,*piVar1,in_ECX + 3);
  }
  return 0;
}



// ===== 00ba67be FUN_00ba67be

/* AI guess (low): Unk_ProcessLookup - Helper calls with lookup table */

int FUN_00ba67be(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  
  *param_3 = 0;
  iVar1 = FUN_00427700(0x54);
  if (iVar1 == 0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)Ctor_InitDefaultsOneFloat();
  }
  if (puVar2 == (undefined4 *)0x0) {
    iVar1 = -0x7ff8fff2;
  }
  else {
    iVar1 = FUN_00ba664e(DAT_01988b98,param_1,param_2);
    if (iVar1 < 0) {
      (**(code **)*puVar2)(1);
    }
    else {
      *param_3 = puVar2;
      iVar1 = 0;
    }
  }
  return iVar1;
}



// ===== 00ba6b7f FUN_00ba6b7f

/* AI guess (low): Wrap_00ba6ae8 - Calls FUN_00ba6ae8 only */

void FUN_00ba6b7f(uint *param_1,int param_2,int param_3,int param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  float fStack00000014;
  int local_1c;
  int local_10;
  uint *local_8;
  
  fVar1 = (float)param_2;
  if (param_2 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  fVar2 = (float)param_3;
  if (param_3 < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  fStack00000014 = 0.0;
  if (param_3 != 0) {
    local_1c = param_3;
    puVar9 = param_1;
    do {
      param_1 = (uint *)0x0;
      if (param_2 != 0) {
        fVar3 = 1.0 / fVar2 + fStack00000014;
        local_10 = param_2;
        local_8 = puVar9;
        do {
          uVar5 = Grid_GetValueByRowCol(param_1,fStack00000014);
          fVar4 = (float)param_1 + 1.0 / fVar1;
          uVar6 = Grid_GetValueByRowCol(fVar4,fStack00000014);
          uVar7 = Grid_GetValueByRowCol(fVar4,fVar3);
          uVar8 = Grid_GetValueByRowCol(param_1,fVar3);
          local_10 = local_10 + -1;
          *local_8 = (uVar8 >> 2 & 0x3fc00000) + (uVar7 >> 2 & 0x3fc00000) +
                     (uVar6 >> 2 & 0x3fc00000) + (uVar5 >> 2 & 0x3fc00000) & 0xff00ffff |
                     (uVar8 >> 2 & 0x3fc000) + (uVar7 >> 2 & 0x3fc000) + (uVar6 >> 2 & 0x3fc000) +
                     (uVar5 >> 2 & 0x3fc000) & 0xffff00ff |
                     (uVar8 >> 2 & 0x3fc0) + (uVar7 >> 2 & 0x3fc0) + (uVar6 >> 2 & 0x3fc0) +
                     (uVar5 >> 2 & 0x3fc0) & 0xffffff00 |
                     (uVar8 & 0xff) + (uVar7 & 0xff) + (uVar6 & 0xff) + (uVar5 & 0xff) >> 2;
          param_1 = (uint *)fVar4;
          local_8 = local_8 + 1;
        } while (local_10 != 0);
      }
      puVar9 = (uint *)((int)puVar9 + param_4);
      local_1c = local_1c + -1;
      fStack00000014 = fStack00000014 + 1.0 / fVar2;
    } while (local_1c != 0);
  }
  return;
}



// ===== 00ba72a7 FUN_00ba72a7

/* AI guess (low): Wrap_Forward_00ba72a7 - forwards call to FUN_00ba6dac */

void FUN_00ba72a7(void)

{
  Codec_InitVersioned();
  return;
}



// ===== 00ba72b0 FUN_00ba72b0

/* AI guess (low): Unk_Calls_b8732f - Long body, calls helpers */

int FUN_00ba72b0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int local_14;
  int local_10;
  undefined4 local_c;
  int local_8;
  
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  local_14 = 0;
  iVar1 = FUN_00b8732f(param_2,&local_8,&local_14);
  if (iVar1 < 0) {
    return iVar1;
  }
  if (local_14 == 0) {
    iVar1 = FUN_00b868df(local_8,0,0,&local_c);
    if (iVar1 < 0) goto LAB_00ba7363;
    local_10 = FUN_00427700(local_c);
    if (local_10 == 0) {
      iVar1 = -0x7ff8fff2;
      goto LAB_00ba7363;
    }
    iVar1 = FUN_00b868df(local_8,local_10,local_c,&local_c);
    if (iVar1 < 0) goto LAB_00ba7363;
    Obj_CallLockedVirtual(local_8);
    local_8 = 0;
  }
  else {
    iVar1 = FUN_00b868a4(local_8,&local_10);
    if (iVar1 < 0) goto LAB_00ba7363;
    local_c = Obj_ReleaseVirtual(local_8);
  }
  iVar1 = Codec_InitVersioned(local_10,local_c,param_1,param_4,param_3);
LAB_00ba7363:
  if ((local_14 == 0) || (local_8 == 0)) {
    SafeFree_Object(local_10);
  }
  else {
    FUN_00b868c7(local_8,local_10);
  }
  if (local_8 != 0) {
    Obj_CallLockedVirtual(local_8);
  }
  return iVar1;
}



// ===== 00ba7467 FUN_00ba7467

/* AI guess (low): Obj_SetDefaultField58 - Sets field from lookup or default global */

void FUN_00ba7467(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_00ba42d8();
  if (iVar1 == 0) {
    iVar1 = DAT_01988be0;
  }
  *(int *)(in_ECX + 0x58) = iVar1;
  return;
}



// ===== 00ba747d FUN_00ba747d

/* AI guess (low): Gate_CanAdvance - checks flags and index bounds */

undefined4 FUN_00ba747d(void)

{
  int iVar1;
  int in_ECX;
  undefined4 uVar2;
  
  uVar2 = 1;
  iVar1 = FUN_00ba42d8();
  if (iVar1 == 0) {
    iVar1 = DAT_01988be0;
  }
  if ((((*(char *)(in_ECX + 0x55) != '\0') || (*(char *)(in_ECX + 0x54) != '\0')) ||
      (*(int *)(in_ECX + 0x58) == iVar1)) || (*(int *)(in_ECX + 0x58) == iVar1 + -1)) {
    uVar2 = 0;
  }
  return uVar2;
}



// ===== 00ba7650 FUN_00ba7650

/* AI guess (low): Obj_InitDefaultState - Zeroes object fields and stores optional owner */

void FUN_00ba7650(undefined4 *param_1)

{
  undefined4 *in_ECX;
  
  in_ECX[8] = 0;
  in_ECX[1] = 0;
  *(undefined1 *)(in_ECX + 5) = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  *in_ECX = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  *(undefined2 *)(in_ECX + 0x11) = 0;
  in_ECX[0x10] = 0;
  memset(in_ECX + 0x13,0,0x80);
  in_ECX[0xd] = 0;
  in_ECX[0x33] = 0;
  in_ECX[0x34] = 0;
  in_ECX[9] = 0;
  in_ECX[0x35] = 0;
  *(undefined1 *)(in_ECX + 10) = 0;
  *(undefined2 *)(in_ECX + 0xe) = 0;
  *(undefined2 *)(in_ECX + 0xc) = 0;
  *(undefined2 *)((int)in_ECX + 0x3a) = 0;
  if (param_1 != (undefined4 *)0x0) {
    (**(code **)*param_1)(param_1);
  }
  in_ECX[0xf] = param_1;
  return;
}



// ===== 00ba76eb FUN_00ba76eb

/* AI guess (low): Obj_SetFieldFromCall - Stores result of helper call into field */

void FUN_00ba76eb(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = FUN_00ba42d8();
  *(undefined4 *)(in_ECX + 0x10) = uVar1;
  return;
}



// ===== 00ba76f8 FUN_00ba76f8

/* AI guess (low): Obj_IsValidForUse - Checks state fields to decide usability */

undefined4 FUN_00ba76f8(void)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  iVar1 = FUN_00ba42d8();
  if (*(int *)(in_ECX + 0xc) == 0) {
    iVar2 = FUN_00ba42de();
    if (iVar2 == 0) {
      return 1;
    }
    if ((*(int *)(in_ECX + 0x10) != iVar1) && (*(int *)(in_ECX + 0x10) != iVar1 + -1)) {
      return 1;
    }
  }
  return 0;
}



// ===== 00ba7738 FUN_00ba7738

/* AI guess (low): Obj_FloorFieldAndUpdate - Floors float field and calls helper with grid value */

void FUN_00ba7738(void)

{
  int in_ECX;
  
  floorf(*(undefined4 *)(in_ECX + 0x34));
  Math_RoundToInt64();
  return;
}



// ===== 00ba7756 FUN_00ba7756

/* AI guess (low): Class_MatchesIdAndPriority - id compare, returns match */

undefined4 FUN_00ba7756(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *in_ECX;
  
  iVar1 = Math_RoundDoubleToInt64();
  iVar2 = Math_RoundDoubleToInt64();
  if (((iVar2 == iVar1) && (iVar1 = Xui_CompareTupleKey_00b7f225(param_1,*in_ECX), iVar1 == 0)) &&
     (param_3 == in_ECX[2])) {
    return 1;
  }
  return 0;
}



// ===== 00ba7795 FUN_00ba7795

/* AI guess (low): Wrap_CallVtbl1c - single vtable 0x1c forwarding call */

void FUN_00ba7795(undefined2 param_1,undefined2 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  iVar1 = **(int **)(in_ECX + 0x3c);
  uVar2 = FUN_00ba4d51(param_3,0);
  uVar2 = FUN_00ba4d43(0x15,uVar2);
  (**(code **)(iVar1 + 0x1c))(*(undefined4 *)(in_ECX + 0x3c),param_1,param_2,1,uVar2);
  return;
}



// ===== 00ba7c18 FUN_00ba7c18

/* AI guess (low): Obj_ComputeScrollOffset - Computes offset from floor and helper values */

int FUN_00ba7c18(int param_1)

{
  int iVar1;
  int in_ECX;
  
  floorf(*(undefined4 *)(in_ECX + 0x34));
  iVar1 = Math_RoundDoubleToInt64();
  if (param_1 < -iVar1) {
    iVar1 = 0;
  }
  else {
    floorf(*(undefined4 *)(in_ECX + 0x34));
    iVar1 = Math_RoundToInt64();
    iVar1 = iVar1 + param_1;
  }
  return iVar1;
}



// ===== 00ba7c60 FUN_00ba7c60

/* AI guess (low): Unk_SetField0x24 - Writes field at offset 0x24 */

void FUN_00ba7c60(uint param_1)

{
  short *psVar1;
  int in_ECX;
  
  for (psVar1 = *(short **)(in_ECX + 0x4c + (param_1 & 0x1f) * 4);
      (psVar1 != (short *)0x0 && (*psVar1 != (short)param_1)); psVar1 = *(short **)(psVar1 + 0x24))
  {
  }
  return;
}



// ===== 00ba7c7e FUN_00ba7c7e

/* AI guess (low): Unk_MemsetAndFloor - Memset then floorf helper */

int FUN_00ba7c7e(int *param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  short sVar3;
  ushort uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint local_2c;
  uint local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  uint local_10;
  float local_c;
  uint local_8;
  
  iVar2 = param_2;
  puVar1 = *(undefined4 **)(param_2 + 0x18);
  local_2c = (uint)*(ushort *)(puVar1 + 8);
  local_28 = (uint)*(ushort *)((int)puVar1 + 0x22);
  local_24 = *(ushort *)(puVar1 + 9) + local_2c;
  local_20 = *(ushort *)((int)puVar1 + 0x26) + local_28;
  uVar4 = 0;
  local_14 = (**(code **)(*param_1 + 0x60))(param_1,*(undefined4 *)*puVar1,0,&local_1c,&local_2c,0);
  if (-1 < local_14) {
    iVar5 = *(int *)(param_2 + 0x18);
    if (*(short *)(iVar5 + 0x26) != 0) {
      do {
        memset((void *)((uint)uVar4 * local_1c + local_18),0,(uint)*(ushort *)(iVar5 + 0x24) << 2);
        iVar5 = *(int *)(param_2 + 0x18);
        uVar4 = uVar4 + 1;
      } while (uVar4 < *(ushort *)(iVar5 + 0x26));
    }
    floorf(*(undefined4 *)(param_2 + 0xc));
    sVar3 = Math_RoundToInt64();
    local_c = *(float *)(param_2 + 0x14) - *(float *)(param_2 + 0xc);
    uVar4 = sVar3 + 2;
    local_10 = (uint)uVar4;
    floorf(local_c);
    sVar3 = Math_RoundToInt64();
    if (uVar4 < (ushort)(sVar3 + uVar4)) {
      param_2 = 0;
      local_10 = (ushort)(sVar3 + uVar4) - local_10 & 0xffff;
      iVar5 = *(ushort *)(*(int *)(iVar2 + 0x18) + 0x24) - 3;
      do {
        iVar6 = Math_RoundToInt64();
        uVar7 = 3;
        local_8 = 3;
        if (3 < iVar5) {
          do {
            local_8 = local_8 + 1;
            *(uint *)((param_2 + (uint)uVar4) * local_1c + local_18 + uVar7 * 4) =
                 iVar6 << 0x18 | 0xffffff;
            iVar5 = *(ushort *)(*(int *)(iVar2 + 0x18) + 0x24) - 3;
            uVar7 = local_8 & 0xffff;
          } while ((int)uVar7 < iVar5);
        }
        param_2 = param_2 + 1;
        local_10 = local_10 - 1;
      } while (local_10 != 0);
      local_10 = 0;
    }
    (**(code **)(*param_1 + 100))(param_1,*(undefined4 *)**(undefined4 **)(iVar2 + 0x18),0);
  }
  return local_14;
}



// ===== 00ba7f58 FUN_00ba7f58

/* AI guess (low): Registry_CountAndWalk - Increments counter, walks list under critical section */

void FUN_00ba7f58(void)

{
  int iVar1;
  
  DAT_01988be0 = DAT_01988be0 + 1;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01988bb8);
  for (iVar1 = DAT_01988bd8; iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x18)) {
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01988bb8);
  return;
}



// ===== 00ba7f82 FUN_00ba7f82

/* AI guess (low): Callbacks_Rebind - Re-registers callback entries with new handles */

void FUN_00ba7f82(void)

{
  int *piVar1;
  int *piVar2;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  if ((DAT_01988bdc == &DAT_01988bf0) && (DAT_01165f04 != '\0')) {
    DAT_01165f04 = '\0';
    piVar2 = DAT_01988bdc;
    for (piVar1 = DAT_01988bd8; piVar1 != (int *)0x0; piVar1 = (int *)piVar1[6]) {
      if (*(int *)(*piVar1 + 8) != 0) {
        (**(code **)(*piVar2 + 0x10))(piVar1[9]);
        uStack_10 = 0;
        uStack_c = 0;
        uStack_8 = 0;
        local_14 = ((undefined4 *)*piVar1)[1];
        local_18 = *(undefined4 *)*piVar1;
        (**(code **)(*DAT_01988bdc + 0xc))(&local_18,piVar1[1],piVar1[2],0,piVar1 + 9);
        piVar2 = DAT_01988bdc;
      }
    }
  }
  return;
}



// ===== 00ba826e FUN_00ba826e

/* AI guess (low): Obj_QueryLockedValues - locks section and returns two queried values */

undefined4 FUN_00ba826e(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  if (param_2 == (undefined4 *)0x0) {
    uVar1 = 0x80070057;
  }
  else if (param_1 == 0) {
    uVar1 = 0x80070057;
  }
  else {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01988bb8);
    uVar1 = FUN_00ba7738();
    *param_2 = uVar1;
    uVar1 = FUN_00ba42d8();
    *(undefined4 *)(param_1 + 0x10) = uVar1;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01988bb8);
    uVar1 = 0;
  }
  return uVar1;
}



// ===== 00ba84fb FUN_00ba84fb

/* AI guess (low): Filter_SetCurrentDevice - Sets global filter object under critical section */

int FUN_00ba84fb(int *param_1)

{
  int iVar1;
  uint local_8;
  
  if (DAT_01988bd8 != 0) {
    return -0x7fff0001;
  }
  local_8 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01988bb8);
  if ((param_1 != (int *)0x0) || (param_1 = &DAT_01988bf0, DAT_01988bdc != &DAT_01988bf0)) {
    iVar1 = (**(code **)*param_1)(0x42c00000);
    if (iVar1 < 0) goto LAB_00ba853a;
    iVar1 = (**(code **)(*param_1 + 8))(&local_8);
    if (iVar1 < 0) {
      (**(code **)(*param_1 + 4))();
      goto LAB_00ba853a;
    }
    if (DAT_01988bdc != (int *)0x0) {
      (**(code **)(*DAT_01988bdc + 4))();
    }
    DAT_01988bd4 = ~(byte)local_8 & 1;
    DAT_01988bd5 = (byte)(local_8 >> 1) & 1;
    DAT_01988bdc = param_1;
  }
  iVar1 = 0;
LAB_00ba853a:
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01988bb8);
  return iVar1;
}



// ===== 00ba85ac FUN_00ba85ac

/* AI guess (low): Thunk_ForwardInner - Single forwarding call to FUN_00ba73c9 */

void FUN_00ba85ac(void)

{
  Obj_ResetLayoutFields();
  return;
}



// ===== 00ba85b8 FUN_00ba85b8

/* AI guess (low): Wrap_ForwardBa740a - Forwarding call to helper */

void FUN_00ba85b8(void)

{
  Obj_ResetFields();
  return;
}



// ===== 00ba88d1 FUN_00ba88d1

/* AI guess (low): List_ClearFlaggedEntries - walks list clearing entries whose flag is set */

void FUN_00ba88d1(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  
  if (DAT_01988bd4 != '\0') {
    iVar1 = *(int *)(in_ECX + 0xd0);
    iVar2 = *(int *)(in_ECX + 0xcc);
    while (iVar3 = iVar2, iVar3 != iVar1) {
      iVar2 = *(int *)(iVar3 + 0x4c);
      if (*(char *)(iVar3 + 0x55) != '\0') {
        List_UnlinkNode_00ba7f09(iVar3);
        List_AppendNode(iVar3);
        *(undefined1 *)(iVar3 + 0x55) = 0;
      }
    }
    if (iVar3 != 0) {
      *(undefined1 *)(iVar3 + 0x55) = 0;
    }
  }
  return;
}



// ===== 00ba8920 FUN_00ba8920

/* AI guess (low): Xui_RefreshIfActive - updates three steps when element active */

void FUN_00ba8920(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_00ba7c60(param_1);
  if ((iVar1 != 0) && (*(char *)(iVar1 + 0x1c) != '\0')) {
    List_UnlinkNode_00ba7f09(iVar1);
    HashTable_RemoveNode(iVar1);
    Pool_ReleaseNode100(iVar1);
  }
  return;
}



// ===== 00ba8d95 FUN_00ba8d95

/* AI guess (low): Table_BuildChunkedEntries - allocates chunk table and entries, cleans up on
   failure */

int FUN_00ba8d95(void)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  int iVar3;
  int local_c;
  int local_8;
  
  iVar3 = 0;
  local_c = 0;
  piVar2 = (int *)FUN_00427700(8);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    *piVar2 = 0;
    piVar2[1] = 0;
  }
  if (piVar2 == (int *)0x0) {
    local_8 = -0x7ff8fff2;
  }
  else {
    local_8 = FUN_00ba7795(*(undefined2 *)(in_ECX + 0x46),*(undefined2 *)(in_ECX + 0x48),piVar2);
    if (-1 < local_8) {
      if ((int)((ulonglong)*(ushort *)(in_ECX + 0x48) /
               (ulonglong)(longlong)(int)(uint)*(ushort *)(in_ECX + 0x38)) != 0) {
        do {
          Pool_AcquireNode2C(&local_c);
          if (local_c == 0) goto LAB_00ba8e6d;
          *(undefined2 *)(local_c + 0x20) = 0;
          *(short *)(local_c + 0x22) = *(short *)(in_ECX + 0x38) * (short)iVar3;
          *(undefined2 *)(local_c + 0x24) = *(undefined2 *)(in_ECX + 0x46);
          *(undefined2 *)(local_c + 0x26) = *(undefined2 *)(in_ECX + 0x38);
          List_InsertAfter(local_c,piVar2);
          iVar3 = iVar3 + 1;
        } while (iVar3 < (int)((ulonglong)*(ushort *)(in_ECX + 0x48) /
                              (ulonglong)(longlong)(int)(uint)*(ushort *)(in_ECX + 0x38)));
      }
      Release_IfNotNull(*(undefined4 *)(in_ECX + 0x40));
      iVar3 = Wrap_Unk_00427680(*(undefined4 *)(in_ECX + 0x40),
                                (uint)*(ushort *)(in_ECX + 0x44) * 4 + 4);
      if (iVar3 != 0) {
        *(int *)(in_ECX + 0x40) = iVar3;
        *(int **)(iVar3 + (uint)*(ushort *)(in_ECX + 0x44) * 4) = piVar2;
        *(short *)(in_ECX + 0x44) = *(short *)(in_ECX + 0x44) + 1;
        Release_IfNotNull(*(undefined4 *)(in_ECX + 0x40));
        for (iVar3 = piVar2[1]; iVar3 != 0; iVar3 = *(int *)(iVar3 + 0x14)) {
          List_InsertSortedByKey(iVar3);
        }
        return 0;
      }
      Release_IfNotNull(*(undefined4 *)(in_ECX + 0x40));
LAB_00ba8e6d:
      local_8 = -0x7ff8fff2;
    }
    piVar1 = (int *)*piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1);
      iVar3 = piVar2[1];
      while (iVar3 != 0) {
        local_c = *(int *)(iVar3 + 0x14);
        List_UnlinkNode(iVar3);
        Pool_PushOrRelease(iVar3);
        iVar3 = local_c;
      }
    }
    SafeFree_Object(piVar2);
  }
  return local_8;
}


// ===== 00ba8ee1 FUN_00ba8ee1

/* WARNING: Removing unreachable block (ram,0x00ba8f3d) */
/* AI guess (low): Unk_Dispatch_00ba8ee1 - Dispatches to many helpers, no strings */

int FUN_00ba8ee1(short *param_1)

{
  ushort uVar1;
  undefined4 *puVar2;
  short sVar3;
  uint uVar4;
  int iVar5;
  int in_ECX;
  uint uVar6;
  
  if (((*(int *)(param_1 + 0xc) == 0) && (*(int *)(param_1 + 0x10) == 0)) && (DAT_01988bd4 != '\0'))
  {
    floorf(*(undefined4 *)(param_1 + 2));
    uVar4 = Math_RoundToInt64();
    uVar6 = uVar4 & 0xffff;
    if ((uVar4 & 0xf) != 0) {
      uVar6 = uVar6 + (0x10 - (uVar4 & 0xf));
    }
    iVar5 = Xui_FindOrSplitNode(uVar6);
    *(int *)(param_1 + 0xc) = iVar5;
    if (iVar5 == 0) {
      iVar5 = Heap_SplitFreeBlock(uVar6);
      *(int *)(param_1 + 0xc) = iVar5;
      if (iVar5 == 0) {
        Iter_FlushMatchingEntries();
        iVar5 = Xui_FindOrSplitNode(uVar6);
        *(int *)(param_1 + 0xc) = iVar5;
        if (iVar5 == 0) {
          iVar5 = FUN_00ba8d95();
          if (iVar5 < 0) {
            return iVar5;
          }
          iVar5 = Xui_FindOrSplitNode(uVar6);
          *(int *)(param_1 + 0xc) = iVar5;
          if (iVar5 == 0) {
            return -0x7fffbffb;
          }
        }
      }
    }
    *(short **)(*(int *)(param_1 + 0xc) + 4) = param_1;
    param_1[0x17] = (ushort)(*param_1 == -2) + *(short *)(*(int *)(param_1 + 0xc) + 0x20) + 3;
    param_1[0x18] = *(short *)(*(int *)(param_1 + 0xc) + 0x22) + 2;
    floorf(*(undefined4 *)(param_1 + 2));
    sVar3 = Math_RoundToInt64();
    param_1[0x19] = sVar3;
    puVar2 = *(undefined4 **)(param_1 + 0xc);
    param_1[0x1a] = *(short *)((int)puVar2 + 0x26) + -4;
    if (*param_1 == -2) {
      FUN_00ba7c7e(*(undefined4 *)(in_ECX + 0x3c),param_1);
    }
    else {
      iVar5 = (**(code **)(*DAT_01988bdc + 0x1c))
                        (*(undefined4 *)(in_ECX + 0x24),*param_1,*(undefined4 *)(in_ECX + 0x3c),
                         *(undefined4 *)*puVar2,*(undefined2 *)(puVar2 + 8),
                         *(undefined2 *)((int)puVar2 + 0x22),*(undefined2 *)(puVar2 + 9),
                         *(undefined2 *)((int)puVar2 + 0x26),3,2);
      if (iVar5 < 0) {
        List_InsertSortedByKey(*(undefined4 *)(param_1 + 0xc));
        param_1[0xc] = 0;
        param_1[0xd] = 0;
        return iVar5;
      }
    }
    *(float *)(param_1 + 0x1c) = (float)(ushort)param_1[0x17] / (float)*(ushort *)(in_ECX + 0x46);
    *(float *)(param_1 + 0x1e) = (float)(ushort)param_1[0x18] / (float)*(ushort *)(in_ECX + 0x48);
    *(float *)(param_1 + 0x20) =
         (float)((uint)(ushort)param_1[0x19] + (uint)(ushort)param_1[0x17]) /
         (float)*(ushort *)(in_ECX + 0x46);
    uVar1 = *(ushort *)(in_ECX + 0x48);
    *(undefined1 *)((int)param_1 + 0x55) = 1;
    *(float *)(param_1 + 0x22) =
         (float)((uint)(ushort)param_1[0x1a] + (uint)(ushort)param_1[0x18]) / (float)uVar1;
    FUN_00ba7467();
    List_AppendNode(param_1);
// ===== 00ba92f6 FUN_00ba92f6

/* AI guess (low): Obj_ProcessShort - Processes short values via helpers */

short * FUN_00ba92f6(uint param_1,undefined4 *param_2,int *param_3)

{
  ushort *puVar1;
  short sVar2;
  short *psVar3;
  int iVar4;
  int *piVar5;
  int in_ECX;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  undefined1 local_30 [16];
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  int local_10;
  uint local_c;
  short *local_8;
  
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = *(undefined4 *)(in_ECX + 0x20);
  }
  if (param_3 != (int *)0x0) {
    *param_3 = in_ECX;
  }
  local_10 = in_ECX;
  psVar3 = (short *)FUN_00ba7c60(param_1);
  local_8 = psVar3;
  if (psVar3 != (short *)0x0) {
    if ((*(int *)(psVar3 + 0xc) == 0) && ((char)psVar3[0xe] == '\0')) {
      iVar4 = FUN_00ba8ee1(psVar3);
      if (iVar4 < 0) {
        return (short *)0x0;
      }
    }
    else if ((*(int *)(psVar3 + 0x10) == 0) && ((char)psVar3[0xe] == '\x01')) {
      puVar1 = (ushort *)(psVar3 + 0x19);
      iVar4 = Table_DispatchById(in_ECX,param_1,puVar1,psVar3 + 0x1a,psVar3 + 0x16,psVar3 + 0x10,
                                 psVar3 + 0x1c);
      if (iVar4 < 0) {
        FUN_00ba8920(param_1);
        local_8 = (short *)0x0;
        goto LAB_00ba9398;
      }
      psVar3[4] = 0;
      psVar3[5] = 0;
      psVar3[6] = 0;
      psVar3[7] = 0;
      *(float *)(psVar3 + 8) = (float)*puVar1;
      *(float *)(psVar3 + 10) = (float)(ushort)psVar3[0x1a];
      local_c = (uint)*puVar1;
      *(float *)(psVar3 + 2) = (float)local_c;
      psVar3[1] = *puVar1;
      psVar3[0x17] = 0;
      psVar3[0x18] = 0;
      iVar4 = (**(code **)(**(int **)(psVar3 + 0x10) + 0x44))(*(int **)(psVar3 + 0x10),0,local_30);
      if (iVar4 < 0) {
        FUN_00ba8920(param_1);
        psVar3 = (short *)0x0;
        local_8 = (short *)0x0;
      }
      else {
        *(float *)(psVar3 + 0x12) = local_18;
        *(float *)(psVar3 + 0x14) = local_14;
      }
    }
    if (psVar3 != (short *)0x0) {
      return psVar3;
    }
  }
LAB_00ba9398:
  sVar2 = (short)param_1;
  if (sVar2 == -2) {
// ===== 00ba95ed FUN_00ba95ed

/* AI guess (low): Audio_UpdateRegionBounds - floors bounds and fetches audio region */

int FUN_00ba95ed(int param_1,float param_2,float *param_3)

{
  undefined4 uVar1;
  float *pfVar2;
  int iVar3;
  float10 fVar4;
  double dVar5;
  int local_8;
  
  pfVar2 = param_3;
  uVar1 = param_2;
  if ((((param_3 == (float *)0x0) || (param_1 == 0)) || (SUB42(param_2,0) == 0)) ||
     (SUB42(param_2,0) == -2)) {
    return -0x7ff8ffa9;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01988bb8);
  param_2 = 0.0;
  local_8 = 0;
  param_3 = (float *)0x0;
  iVar3 = FUN_00ba92f6(uVar1,&param_2,&param_3);
  if ((iVar3 == 0) || (*(char *)(iVar3 + 0x1c) == '\0')) {
    local_8 = (**(code **)(*DAT_01988bdc + 0x18))(*(undefined4 *)((int)param_3 + 0x24),uVar1);
    if (local_8 < 0) {
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01988bb8);
      return local_8;
    }
  }
  else {
    Xui_ComputeAnchoredRect(iVar3,(int)param_3 + 0xe0,pfVar2);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01988bb8);
  pfVar2[3] = param_2 + pfVar2[3];
  pfVar2[1] = pfVar2[1] + param_2;
  fVar4 = (float10)floorf();
  pfVar2[4] = (float)fVar4;
  if (pfVar2[2] <= 0.0) {
    dVar5 = floor((double)pfVar2[2]);
    fVar4 = (float10)(float)dVar5;
  }
  else {
    fVar4 = (float10)floorf();
  }
  pfVar2[2] = (float)fVar4;
  if (pfVar2[3] <= 0.0) {
    dVar5 = floor((double)pfVar2[3]);
    fVar4 = (float10)(float)dVar5;
  }
  else {
    fVar4 = (float10)floorf();
  }
  pfVar2[3] = (float)fVar4;
  if (*pfVar2 <= 0.0) {
    fVar4 = (float10)floorf();
  }
  else {
    dVar5 = floor((double)*pfVar2);
    fVar4 = (float10)(float)dVar5;
  }
  *pfVar2 = (float)fVar4;
  if (pfVar2[1] <= 0.0) {
    fVar4 = (float10)floorf();
  }
  else {
    dVar5 = floor((double)pfVar2[1]);
    fVar4 = (float10)(float)dVar5;
  }
  pfVar2[1] = (float)fVar4;
  return local_8;
}



// ===== 00ba9af6 FUN_00ba9af6

/* AI guess (low): Table_GetWordByKey - looks up entry and returns its word field */

undefined2 FUN_00ba9af6(undefined4 param_1)

{
  undefined2 uVar1;
  int iVar2;
  
  iVar2 = FUN_00ba92f6(param_1,0,0);
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined2 *)(iVar2 + 2);
  }
  return uVar1;
}



// ===== 00ba9b7b FUN_00ba9b7b

/* AI guess (low): Subsystem_TryInitOnce - checks globals, runs init, returns one */

undefined4 FUN_00ba9b7b(void)

{
  if ((DAT_01988bd8 == 0) && (DAT_01988bdc == &DAT_01988bf0)) {
    Shutdown_ResetSubsystem(1);
    Init_AllocAndInitBuffer2580();
    return 1;
  }
  return 0;
}



// ===== 00ba9ba3 FUN_00ba9ba3

/* AI guess (low): Unk_CallChainC - Calls helpers, returns result */

int FUN_00ba9ba3(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  
  *param_4 = 0;
  iVar1 = FUN_00427700(0xf8);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_00ba7650(DAT_01988b98);
  }
  if (iVar1 == 0) {
    iVar2 = -0x7ff8fff2;
  }
  else {
    iVar2 = Audio_SetupVoice(param_1,param_2,param_3);
    if (iVar2 < 0) {
      Context_ResetAll();
      SafeFree_Object(iVar1);
    }
    else {
      *(int *)(iVar1 + 0x18) = DAT_01988bd8;
      DAT_01988bd8 = iVar1;
      *param_4 = iVar1;
      iVar2 = 0;
    }
  }
  return iVar2;
}



// ===== 00ba9c1f FUN_00ba9c1f

/* AI guess (low): Audio_AllocVoiceSlot - allocates voice slot under critical section */

int FUN_00ba9c1f(short *param_1,float param_2,uint param_3,undefined4 param_4,int *param_5)

{
  float fVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  bool bVar6;
  
  piVar2 = param_5;
  if ((param_5 == (int *)0x0) || (param_2 < 1.0)) {
    return -0x7ff8ffa9;
  }
  param_3 = param_3 & 0xe;
  if ((param_1 == (short *)0x0) || (*param_1 == 0)) {
    piVar3 = (int *)FUN_00b7f8fd();
  }
  else {
    piVar3 = (int *)Sync_LockedCallWrapper(param_1);
  }
  if (((piVar3 == (int *)0x0) || (piVar3[1] == 0)) || (*piVar3 == 0)) {
    return -0x7fff0001;
  }
  bVar6 = DAT_01988bd5 == '\0';
  *piVar2 = 0;
  if (bVar6) {
    fVar1 = 0.0;
  }
  else {
    fVar1 = 150.0;
    if (param_2 <= 150.0) goto LAB_00ba9ca0;
  }
  param_2 = fVar1;
LAB_00ba9ca0:
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01988bb8);
  param_1 = (short *)List_FindMatchAddRef(piVar3,param_2,param_3);
  if ((param_1 == (short *)0x0) &&
     (iVar4 = FUN_00ba9ba3(piVar3,param_2,param_3,&param_1), iVar4 < 0)) {
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01988bb8);
    return iVar4;
  }
  iVar4 = (int)param_1;
  uVar5 = FUN_00ba42d8();
  *(undefined4 *)(iVar4 + 0x10) = uVar5;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01988bb8);
  *param_5 = iVar4;
  return 0;
}



// ===== 00baa19b FUN_00baa19b

/* AI guess (low): Text_LayoutRunsLoop - Loop over string runs with max count limits */

int FUN_00baa19b(short *param_1,uint param_2,int param_3,int param_4,int param_5,int *param_6,
                int *param_7)

{
  int *piVar1;
  short *psVar2;
  int iVar3;
  int local_24 [4];
  int local_14;
  short *local_10;
  int local_c;
  int local_8;
  
  piVar1 = param_7;
  if (((((param_1 == (short *)0x0) || (param_3 < 0)) || (param_4 == 0)) ||
      ((param_5 == 0 || (param_6 == (int *)0x0)))) || (param_7 == (int *)0x0)) {
    return -0x7ff8ffa9;
  }
  local_24[2] = param_2 & 0x20;
  do {
    *param_6 = 0;
    *piVar1 = 0;
    local_8 = 0;
    param_7 = (int *)param_1;
    local_10 = (short *)0x0;
    local_24[1] = 0;
    local_14 = 0;
    local_c = 0;
    if (param_4 < 0) {
      param_4 = 0x7fffffff;
    }
    if (param_5 < 0) {
      param_5 = 0x7fffffff;
    }
    if (local_24[2] != 0) {
      param_4 = 1;
    }
    while( true ) {
      psVar2 = (short *)param_7;
      if (((param_4 <= local_8) || (param_7 == (int *)0x0)) ||
         ((*(short *)param_7 == 0 ||
          (iVar3 = param_5 - ((int)param_7 - (int)param_1 >> 1), iVar3 < 1)))) {
        *param_6 = local_8;
        *piVar1 = local_c;
        return 0;
      }
      iVar3 = Text_SplitLines(&param_7,param_2,iVar3,param_3,local_24 + 1,&local_14,&local_10,
                              local_24);
      if (iVar3 < 0) {
        return iVar3;
      }
      if (local_24[0] != 0) break;
      if (param_7 == (int *)local_10) {
        param_7 = (int *)((int)param_7 + 2);
      }
      else {
        param_7 = (int *)local_10;
      }
      if (local_c < local_14) {
        local_c = local_14;
      }
      local_8 = local_8 + 1;
    }
    param_3 = Text_MeasureLineWidth(psVar2,param_2 >> 4 & 0xffffff01,param_2);
  } while( true );
}



// ===== 00baab0f FUN_00baab0f

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Xui_SubmitLockedOp - checks flags, locks, calls submit helper */

undefined4
FUN_00baab0f(undefined4 param_1,int param_2,undefined4 param_3,uint param_4,undefined4 param_5,
            int param_6,undefined4 param_7)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar2 = Identity_ReturnFirstArg(param_1);
  if ((iVar2 != 0) && (param_6 != 0)) {
    if (param_2 == 0) {
      return 0;
    }
    local_14 = Math_RoundDoubleToInt64();
    local_10 = Math_RoundDoubleToInt64();
    local_c = Math_RoundDoubleToInt64();
    local_8 = Math_RoundDoubleToInt64();
    iVar1 = *(int *)(iVar2 + 0xc0);
    if (iVar1 != 0) {
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01988bb8);
      uVar3 = FUN_00ba42d8();
      *(undefined4 *)(iVar1 + 0x10) = uVar3;
      if ((param_4 & 0x3f0000) == 0) {
        param_4 = param_4 | _DAT_01165f08;
      }
      uVar3 = Text_LayoutDraw(iVar2,param_2,param_3,param_4,param_5,&local_14,param_7);
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01988bb8);
      return uVar3;
    }
  }
  return 0x80070057;
}



// ===== 00baabd1 FUN_00baabd1

/* AI guess (low): Class_ReadBlockIntoBuffer - Reads data block via helper, updates offsets */

int FUN_00baabd1(undefined4 param_1,int param_2,uint param_3,int param_4,int *param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x14) == '\0') {
    iVar2 = -0x7fff0001;
  }
  else if (param_2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar3 = FUN_00ba7c18(param_4);
    piVar1 = param_5;
    param_4 = 0;
    param_5 = (int *)0x0;
    if ((param_3 & 0x2000) == 0) {
      iVar2 = FUN_00baa19b(param_1,param_3,piVar1[2] - *piVar1,0xffffffff,param_2,&param_5,&param_4)
      ;
    }
    else {
      iVar2 = Text_TokenizeLimited
                        (param_1,param_3,piVar1[2] - *piVar1,0xffffffff,param_2,&param_5,&param_4);
    }
    if (-1 < iVar2) {
      piVar1[2] = *piVar1 + param_4;
      piVar1[3] = (int)param_5 * iVar3 + piVar1[1];
      iVar2 = 0;
    }
  }
  return iVar2;
}



// ===== 00baac56 FUN_00baac56

/* AI guess (low): Stream_ReadRangeChunked - chunked range read with allocation */

int FUN_00baac56(int param_1,int param_2,undefined4 param_3,int param_4,int param_5,int *param_6,
                int *param_7,int *param_8)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  int iVar5;
  int local_14 [3];
  int local_8;
  
  if (param_7 != (int *)0x0) {
    *param_7 = 0;
  }
  if (param_8 != (int *)0x0) {
    *param_8 = 0;
  }
  if (*(char *)(in_ECX + 0x14) == '\0') {
    iVar2 = -0x7fff0001;
  }
  else {
    if (param_2 == -1) {
      local_8 = 0x7fffffff;
    }
    else if ((param_2 < 0) || (local_8 = param_2, param_2 == 0)) {
      return 0;
    }
    iVar3 = FUN_00ba7c18(param_4);
    iVar2 = param_6[2];
    iVar1 = *param_6;
    if (((char)param_5 == '\0') || (iVar3 <= param_6[3] - param_6[1])) {
      iVar4 = 0x7fffffff;
      if (((char)param_5 != '\0') && (iVar3 != 0)) {
        iVar4 = (param_6[3] - param_6[1]) / iVar3;
      }
      param_5 = 0;
      iVar3 = Text_TokenizeLimited(param_1,param_3,iVar2 - iVar1,iVar4,local_8,&param_5,&param_2);
      if (iVar3 < 0) {
        return iVar3;
      }
      if (0 < param_5) {
        iVar3 = FUN_00427700(param_5 << 2);
        iVar4 = 0;
        if (iVar3 == 0) {
          return -0x7ff8fff2;
        }
        param_4 = 0;
        local_14[1] = 0;
        param_6 = (int *)0x0;
        param_2 = param_1;
        if (0 < param_5) {
          do {
            iVar5 = param_2 - param_1 >> 1;
            *(int *)(iVar3 + iVar4 * 4) = iVar5;
            local_14[0] = Text_SplitLines(&param_2,param_3,local_8 - iVar5,iVar2 - iVar1,
                                          local_14 + 1,&param_6,&param_4,local_14);
            if (local_14[0] < 0) {
              SafeFree_Object(iVar3);
              return local_14[0];
            }
            if (param_2 == param_4) {
              param_2 = param_2 + 2;
            }
            else {
              param_2 = param_4;
            }
            iVar4 = iVar4 + 1;
          } while (iVar4 < param_5);
        }
        if (param_7 != (int *)0x0) {
          *param_7 = param_5;
        }
        if (param_8 != (int *)0x0) {
          *param_8 = iVar3;
        }
// ===== 00baadb9 FUN_00baadb9

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Unk_QueryTransformLocked - Locks, queries callee with four helper values, stores
   output */

undefined4
FUN_00baadb9(int param_1,short *param_2,undefined4 param_3,uint param_4,undefined4 param_5,
            float *param_6)

{
  float fVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  if (param_6 == (float *)0x0) {
LAB_00baadc8:
    uVar2 = 0x80070057;
  }
  else {
    if ((param_2 == (short *)0x0) || (*param_2 == 0)) {
      uVar2 = 0;
      param_6[2] = *param_6;
      fVar1 = param_6[1];
    }
    else {
      local_14 = Math_RoundDoubleToInt64();
      local_10 = Math_RoundDoubleToInt64();
      local_c = Math_RoundDoubleToInt64();
      local_8 = Math_RoundDoubleToInt64();
      if (param_1 == 0) goto LAB_00baadc8;
      if ((param_4 & 0x3f0000) == 0) {
        param_4 = param_4 | _DAT_01165f08;
      }
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01988bb8);
      uVar2 = FUN_00baabd1(param_2,param_3,param_4,param_5,&local_14);
      uVar3 = FUN_00ba42d8();
      *(undefined4 *)(param_1 + 0x10) = uVar3;
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01988bb8);
      *param_6 = (float)local_14;
      param_6[1] = (float)local_10;
      param_6[2] = (float)local_c;
      fVar1 = (float)local_8;
    }
    param_6[3] = fVar1;
  }
  return uVar2;
}



// ===== 00baae8f FUN_00baae8f

/* AI guess (low): Wrap_TextLayoutDefault - Tiny wrapper with default layout flags */

void FUN_00baae8f(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  FUN_00baab0f(param_1,param_2,0xffffffff,param_3,param_4,param_5,0);
  return;
}



// ===== 00bab048 FUN_00bab048

/* AI guess (low): Wrap_00babe84 - Calls helpers 00bab019 and 00babe84 */

void FUN_00bab048(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00ff3660;
  Dtor_ReleaseTwoRefs();
  Dtor_DeleteCriticalSectionVt();
  return;
}



// ===== 00bab0a4 FUN_00bab0a4

/* AI guess (low): Wrap_ForwardVirtual5c - Forwards nine arguments to virtual slot 0x5c */

void FUN_00bab0a4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9)

{
  (**(code **)(**(int **)(param_1 + 0xc) + 0x5c))
            (*(int **)(param_1 + 0xc),param_2,param_3,param_4,param_5,param_6,param_7,param_8,
             param_9);
  return;
}



// ===== 00bab128 FUN_00bab128

/* AI guess (low): Wrap_VCallAc_Forward - forwards seven args to vtable slot 0xac */

void FUN_00bab128(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  (**(code **)(**(int **)(param_1 + 0xc) + 0xac))
            (*(int **)(param_1 + 0xc),param_2,param_3,param_4,param_5,param_6,param_7);
  return;
}



// ===== 00bab1d3 FUN_00bab1d3

/* AI guess (low): Thunk_ForwardVtbl44 - vtable +0x44 forward */

void FUN_00bab1d3(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  (**(code **)(**(int **)(param_1 + 0xc) + 0x44))
            (*(int **)(param_1 + 0xc),param_2,param_3,param_4,param_5);
  return;
}



// ===== 00bab25a FUN_00bab25a

/* AI guess (low): Wrap_ForwardVtbl14c - Forwards four args to virtual slot 0x14c */

void FUN_00bab25a(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  (**(code **)(**(int **)(param_1 + 0xc) + 0x14c))
            (*(int **)(param_1 + 0xc),param_2,param_3,param_4,param_5);
  return;
}



// ===== 00bab2aa FUN_00bab2aa

/* AI guess (low): Obj_ForwardVtbl4c - forwards four args to virtual slot 0x4c */

void FUN_00bab2aa(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  (**(code **)(*param_2 + 0x4c))(param_2,param_3,param_4,param_5,param_6);
  return;
}



// ===== 00bab2f2 FUN_00bab2f2

/* AI guess (low): Flag_ExchangeOne - returns previous value at offset 0x1F8 and sets one */

undefined4 FUN_00bab2f2(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = *(undefined4 *)(in_ECX + 0x1f8);
  *(undefined4 *)(in_ECX + 0x1f8) = 1;
  return uVar1;
}



// ===== 00bab3ac FUN_00bab3ac

/* AI guess (low): Wrap_VcallForward_00bab3ac - virtual call forwarder with four args */

void FUN_00bab3ac(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  (**(code **)(**(int **)(param_1 + 0xc) + 0x48))
            (*(int **)(param_1 + 0xc),param_2,param_3,param_4,param_5);
  return;
}



// ===== 00bab3f0 FUN_00bab3f0

/* AI guess (low): Obj_CtorZeroRegions - sets vtable, zeroes regions, calls helper */

void FUN_00bab3f0(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00ff3660;
  Class_InitWithCriticalSection();
  in_ECX[1] = 0;
  in_ECX[0x12] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  memset(in_ECX + 4,0,0x38);
  FUN_00bab604(in_ECX);
  memset(in_ECX + 0x32,0,0x130);
  in_ECX[0x7e] = 0;
  return;
}



// ===== 00bab44b FUN_00bab44b

/* AI guess (low): Obj_SetChildAndCopyState - swaps child object, copies fourteen dwords, vcall 0x1c
    */

undefined4 FUN_00bab44b(int *param_1,undefined4 *param_2)

{
  int *piVar1;
  int in_ECX;
  int iVar2;
  undefined4 *puVar3;
  
  if (param_1 != *(int **)(in_ECX + 0xc)) {
    (**(code **)(*param_1 + 4))(param_1);
    Dtor_ReleaseTwoRefs();
    *(int **)(in_ECX + 0xc) = param_1;
  }
  piVar1 = *(int **)(in_ECX + 0xc);
  puVar3 = (undefined4 *)(in_ECX + 0x10);
  for (iVar2 = 0xe; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *param_2;
    param_2 = param_2 + 1;
    puVar3 = puVar3 + 1;
  }
  (**(code **)(*piVar1 + 0x1c))(piVar1,in_ECX + 200);
  return 0;
}



// ===== 00bab540 FUN_00bab540

/* AI guess (low): Obj_InitFromStreamRef - stores stream handle, copies seven dwords */

int FUN_00bab540(undefined4 param_1,undefined4 param_2,int *param_3,undefined4 *param_4,
                undefined4 param_5)

{
  int iVar1;
  int in_ECX;
  undefined4 *puVar2;
  
  iVar1 = WStr_AssignAlloc(in_ECX,param_1);
  if (-1 < iVar1) {
    *(undefined4 *)(in_ECX + 4) = param_2;
    *(int **)(in_ECX + 0x28) = param_3;
    (**(code **)(*param_3 + 4))(param_3);
    *(undefined4 *)(in_ECX + 0x38) = param_5;
    *(undefined4 *)(in_ECX + 8) = 1;
    puVar2 = (undefined4 *)(in_ECX + 0xc);
    for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = *param_4;
      param_4 = param_4 + 1;
      puVar2 = puVar2 + 1;
    }
    iVar1 = 0;
  }
  return iVar1;
}



// ===== 00bab604 FUN_00bab604

/* AI guess (low): Obj_SetFieldAt60 - stores parameter at offset 0x60 */

undefined4 FUN_00bab604(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x60) = param_1;
  return 0;
}



// ===== 00bab665 FUN_00bab665

/* AI guess (low): Stream_ComputeTotalSize - loops entries summing sizes into output */

int FUN_00bab665(int *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined1 local_34 [28];
  int local_18;
  int local_14 [2];
  uint local_c;
  int local_8;
  
  piVar1 = param_2;
  *param_3 = 0;
  local_8 = 0;
  local_c = (**(code **)(*param_2 + 0x34))(param_2);
  param_2 = (int *)0x0;
  if (local_c != 0) {
    do {
      iVar2 = (**(code **)(*piVar1 + 0x44))(piVar1,param_2,local_34);
      if (iVar2 < 0) {
        return iVar2;
      }
      iVar2 = *param_1;
      uVar3 = Stub_ReturnZeroB();
      iVar2 = (**(code **)(iVar2 + 0x60))(param_1,piVar1,param_2,local_14,0,uVar3 | 0x10);
      if (iVar2 < 0) {
        return iVar2;
      }
      local_8 = local_8 + local_18 * local_14[0];
      (**(code **)(*param_1 + 100))(param_1,piVar1,param_2);
      param_2 = (int *)((int)param_2 + 1);
    } while (param_2 < local_c);
  }
  *param_3 = local_8;
  return 0;
}



// ===== 00bab855 FUN_00bab855

/* AI guess (low): Sum_WithHelperLoop - Sums array values with per-item helper call */

int FUN_00bab855(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  iVar3 = 0;
  if (0 < param_1) {
    do {
      iVar1 = Math_RoundToInt64();
      iVar2 = iVar2 + iVar1 + *(int *)(param_2 + iVar3 * 8);
      iVar3 = iVar3 + 1;
    } while (iVar3 < param_1);
  }
  return iVar2;
}



// ===== 00babbca FUN_00babbca

/* AI guess (low): Stats_CollectBucketTotals - sums counts over 17 buckets under critical section */

void FUN_00babbca(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_c;
  LPCRITICAL_SECTION local_8;
  
  iVar2 = (int)param_2;
  piVar1 = param_1;
  if (param_2 != (int *)0x0) {
    local_8 = (LPCRITICAL_SECTION)(param_1 + 0x19);
    EnterCriticalSection(local_8);
    *(undefined4 *)((int)param_2 + 8) = 0;
    *(undefined4 *)((int)param_2 + 0xc) = 0;
    *(undefined4 *)((int)param_2 + 0x10) = 0;
    *(undefined4 *)((int)param_2 + 0x14) = 0;
    param_1 = (int *)0x0;
    param_2 = piVar1;
    do {
      param_2 = param_2 + 1;
      for (iVar4 = *param_2; iVar4 != 0; iVar4 = *(int *)(iVar4 + 0x3c)) {
        iVar3 = FUN_00bab665(piVar1[0x18],*(undefined4 *)(iVar4 + 0x28),&local_c);
        if (iVar3 < 0) {
          *(undefined4 *)(iVar2 + 0xc) = 0xffffffff;
          *(undefined4 *)(iVar2 + 0x14) = 0xffffffff;
          goto LAB_00babc4d;
        }
        *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + 1;
        *(int *)(iVar2 + 0xc) = *(int *)(iVar2 + 0xc) + local_c;
        if (*(int *)(iVar4 + 8) == 0) {
          *(int *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + 1;
          *(int *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + local_c;
        }
      }
      param_1 = (int *)((int)param_1 + 1);
    } while ((int)param_1 < 0x11);
LAB_00babc4d:
    LeaveCriticalSection(local_8);
  }
  return;
}



// ===== 00babdef FUN_00babdef

/* AI guess (low): Pool_SweepRemovableItems_00babdef - locked sweep removing items matching
   conditions */

void FUN_00babdef(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x50) != 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 100));
    iVar1 = *(int *)(in_ECX + 0x5c);
    iVar3 = *(int *)(in_ECX + 0x48);
    while ((0x1ff < iVar1 + 1U && (iVar3 != 0))) {
      iVar2 = *(int *)(iVar3 + 0x44);
      if ((((((byte)DAT_01988b94 & 1) == 0) ||
           ((*(int *)(iVar3 + 0x2c) != DAT_01988ba4 && (*(int *)(iVar3 + 0x2c) != DAT_01988ba4 + -1)
            ))) && (*(int *)(iVar3 + 8) == 0)) && (*(int *)(iVar3 + 0x34) != 0)) {
        *(int *)(in_ECX + 0x5c) = *(int *)(in_ECX + 0x5c) + -1;
        *(int *)(in_ECX + 0x54) = *(int *)(in_ECX + 0x54) - *(int *)(iVar3 + 0x38);
        HashTable_UnlinkNode(iVar3);
        Obj_ReleaseTwoMembers();
        SafeFree_Object(iVar3);
      }
      iVar1 = *(int *)(in_ECX + 0x5c);
      iVar3 = iVar2;
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 100));
  }
  return;
}



// ===== 00bac176 FUN_00bac176

/* AI guess (low): Class_SetRangeFields3 - stores three fields at offsets 0x40 to 0x48 */

void FUN_00bac176(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined4 *)(param_1 + 0x48) = param_2;
  *(undefined4 *)(param_1 + 0x40) = param_3;
  *(undefined4 *)(param_1 + 0x44) = param_4;
  return;
}



