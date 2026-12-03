// ===== 00b8692b FUN_00b8692b

/* AI guess (low): Com_ForwardOrInvalidArg - Forwards call to object or returns invalid-argument
   code */

undefined4 FUN_00b8692b(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if (param_1 == (int *)0x0) {
    uVar1 = 0x80070057;
  }
  else {
    uVar1 = (**(code **)(*param_1 + 0x1c))(param_1,param_2,param_3);
  }
  return uVar1;
}



// ===== 00b86c54 FUN_00b86c54

/* AI guess (low): Class_ForwardIfValid - null check then forwards to helper */

undefined4
FUN_00b86c54(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7)

{
  undefined4 uVar1;
  
  uVar1 = 0x80070057;
  if (param_1 != 0) {
    uVar1 = FUN_00ba00de(param_2,param_3,param_4,param_5,param_6,param_7);
  }
  return uVar1;
}



// ===== 00b86cdd FUN_00b86cdd

/* AI guess (low): Unk_CallsPair_00b86cdd - Calls two helpers, no strings */

undefined4 FUN_00b86cdd(int param_1)

{
  int iVar1;
  int *in_ECX;
  
  if (in_ECX[1] < param_1) {
    iVar1 = in_ECX[1] * 2;
    if (param_1 < iVar1) {
      param_1 = iVar1;
    }
    iVar1 = Wrap_Unk_00427680(*in_ECX,param_1 * 2);
    if (iVar1 == 0) {
      Obj_ReleaseAndClear3();
      return 0x8007000e;
    }
    *in_ECX = iVar1;
    in_ECX[1] = param_1;
  }
  return 0;
}



// ===== 00b86dc9 FUN_00b86dc9

/* AI guess (low): Wrap_ForwardB86d2d - Forwarding call to helper */

undefined4 FUN_00b86dc9(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  iVar1 = Xui_FindKeyIndexInTable(param_1);
  if (iVar1 == -1) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(*(int *)(in_ECX + 4) + iVar1 * 4);
  }
  return uVar2;
}



// ===== 00b86eff FUN_00b86eff

/* AI guess (low): Wrap_SetParamByte - forwards to helper with byte argument */

void FUN_00b86eff(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  WString_AppendFormat(param_2,&param_3);
  return;
}



// ===== 00b8732f FUN_00b8732f

/* AI guess (low): Asset_ResolveNameSection - Resolves memory or section name from string */

int FUN_00b8732f(int param_1,undefined4 *param_2,undefined4 param_3)

{
  wchar_t wVar1;
  int iVar2;
  int iVar3;
  wchar_t *pwVar4;
  wchar_t *pwVar5;
  bool bVar6;
  wchar_t *local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  if (DAT_019886a0 == '\0') {
    return -0x7fff0001;
  }
  if ((param_1 == 0) || (param_2 == (undefined4 *)0x0)) {
    return -0x7ff8ffa9;
  }
  *param_2 = 0;
  local_10 = 0;
  iVar2 = FUN_00b867fd(param_1,&local_10);
  if (iVar2 < 0) {
    return iVar2;
  }
  param_1 = 0;
  iVar2 = Url_SplitSchemeHostFragment(local_10,&local_14,&local_c,&local_8);
  if (-1 < iVar2) {
    iVar3 = FUN_00b75c98();
    if (iVar3 != 0) {
      if (local_8 != 0) {
        iVar2 = Path_JoinWide(&param_1,local_8,iVar3);
        if ((iVar2 < 0) ||
           (iVar2 = Xui_LoadOrCreateObject(local_14,local_c,param_1,param_2,param_3), -1 < iVar2))
        goto LAB_00b874a8;
        SafeFree_Object(param_1);
        param_1 = 0;
      }
      pwVar5 = L"memory";
      pwVar4 = local_14;
      do {
        wVar1 = *pwVar4;
        bVar6 = (ushort)wVar1 < (ushort)*pwVar5;
        if (wVar1 != *pwVar5) {
LAB_00b8741e:
          iVar2 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
          goto LAB_00b87423;
        }
        if (wVar1 == L'\0') break;
        wVar1 = pwVar4[1];
        bVar6 = (ushort)wVar1 < (ushort)pwVar5[1];
        if (wVar1 != pwVar5[1]) goto LAB_00b8741e;
        pwVar4 = pwVar4 + 2;
        pwVar5 = pwVar5 + 2;
      } while (wVar1 != L'\0');
      iVar2 = 0;
LAB_00b87423:
      if (iVar2 != 0) {
        pwVar5 = L"section";
        pwVar4 = local_14;
        do {
          wVar1 = *pwVar4;
          bVar6 = (ushort)wVar1 < (ushort)*pwVar5;
          if (wVar1 != *pwVar5) {
LAB_00b87452:
            iVar2 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
            goto LAB_00b87457;
          }
          if (wVar1 == L'\0') break;
          wVar1 = pwVar4[1];
          bVar6 = (ushort)wVar1 < (ushort)pwVar5[1];
          if (wVar1 != pwVar5[1]) goto LAB_00b87452;
          pwVar4 = pwVar4 + 2;
          pwVar5 = pwVar5 + 2;
        } while (wVar1 != L'\0');
        iVar2 = 0;
// ===== 00b874c7 FUN_00b874c7

/* AI guess (low): Resource_QueryAndCopy - queries resource then copies result out */

int FUN_00b874c7(int param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 local_c;
  undefined4 local_8;
  
  puVar1 = param_2;
  if (DAT_019886a0 == '\0') {
    iVar2 = -0x7fff0001;
  }
  else if ((param_1 == 0) || (param_2 == (undefined4 *)0x0)) {
    iVar2 = -0x7ff8ffa9;
  }
  else {
    *param_2 = 0;
    param_2 = (undefined4 *)0x0;
    iVar2 = FUN_00b867fd(param_1,&param_2);
    if (-1 < iVar2) {
      iVar2 = Url_SplitSchemeHostFragment(param_2,&local_c,&local_8,&param_1);
      if (-1 < iVar2) {
        iVar2 = Xui_LoadOrCreateObject(local_c,local_8,param_1,puVar1,param_3);
      }
      SafeFree_Object(param_2);
    }
  }
  return iVar2;
}



// ===== 00b87547 FUN_00b87547

/* AI guess (low): Unk_QueryAndCopy - Zeroes output, queries source, copies result */

int FUN_00b87547(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = param_2;
  *param_2 = 0;
  iVar2 = FUN_00b8732f(param_1,&param_2,0);
  if (-1 < iVar2) {
    iVar2 = Serial_ReadSizedBlock(param_2,puVar1,param_3);
    Obj_CallLockedVirtual(param_2);
  }
  return iVar2;
}



// ===== 00b87584 FUN_00b87584

/* AI guess (low): Query_ReadIntoBuffer - reads value into buffer then processes */

int FUN_00b87584(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = param_2;
  *param_2 = 0;
  iVar2 = FUN_00b874c7(param_1,&param_2,0);
  if (-1 < iVar2) {
    iVar2 = Serial_ReadSizedBlock(param_2,puVar1,param_3);
    Obj_CallLockedVirtual(param_2);
  }
  return iVar2;
}



// ===== 00b87a2c FUN_00b87a2c

/* AI guess (low): Obj_ReleaseWithFlag - Releases with flag argument */

void FUN_00b87a2c(byte param_1)

{
  undefined4 in_ECX;
  
  Vec_ReleaseBuffers();
  if ((param_1 & 1) != 0) {
    SafeFree_Object(in_ECX);
  }
  return;
}



// ===== 00b87c80 FUN_00b87c80

/* AI guess (low): Wrap_VCall04 - virtual slot 4 call forwarding five args */

void FUN_00b87c80(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  (**(code **)(*param_1 + 4))(param_1,param_2,param_3,param_4,param_5);
  return;
}



// ===== 00b87e56 FUN_00b87e56

/* AI guess (low): Wrap_VirtualCall20 - Calls virtual slot 0x20 with six arguments */

void FUN_00b87e56(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  (**(code **)(*param_1 + 0x20))(param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}



// ===== 00b87e75 FUN_00b87e75

/* AI guess (low): Obj_ForwardVtbl24 - forwards six args to virtual slot 0x24 */

void FUN_00b87e75(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  (**(code **)(*param_1 + 0x24))(param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}



// ===== 00b8806b FUN_00b8806b

/* AI guess (low): Unk_Calls_b73c80 - Long body, calls helpers */

undefined4 FUN_00b8806b(short *param_1)

{
  short sVar1;
  ushort uVar2;
  bool bVar3;
  ushort uVar4;
  short *psVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  
  List_FreeAllNodes();
  psVar5 = param_1;
  do {
    sVar1 = *psVar5;
    psVar5 = psVar5 + 1;
  } while (sVar1 != 0);
  bVar3 = false;
  uVar6 = (int)psVar5 - (int)(param_1 + 1) >> 1;
  uVar4 = 0;
  uVar8 = 0;
  if (uVar6 != 0) {
    do {
      uVar2 = param_1[uVar8];
      if (uVar2 == 0x2d) {
        if (uVar8 == uVar6 - 1) {
LAB_00b880d6:
          if ((uVar4 != 0) && (iVar7 = List_PushPairNode(uVar4,uVar4), iVar7 == 0)) {
            return 0x8007000e;
          }
          uVar4 = param_1[uVar8];
        }
        else {
          if ((bVar3) || (uVar4 == 0)) {
LAB_00b88118:
            List_FreeAllNodes();
            return 0x80070057;
          }
          bVar3 = true;
        }
      }
      else {
        if (!bVar3) goto LAB_00b880d6;
        if (uVar2 < uVar4) goto LAB_00b88118;
        iVar7 = List_PushPairNode(uVar4,uVar2);
        if (iVar7 == 0) {
          return 0x8007000e;
        }
        uVar4 = 0;
        bVar3 = false;
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < uVar6);
    if ((uVar4 != 0) && (iVar7 = List_PushPairNode(uVar4,uVar4), iVar7 == 0)) {
      return 0x8007000e;
    }
  }
  return 0;
}



// ===== 00b881be FUN_00b881be

/* AI guess (low): Obj_ReplaceOwnedPtr - replaces owned pointer after helper succeeds */

int FUN_00b881be(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int *unaff_ESI;
  
  iVar1 = FUN_00ba9c1f(param_1,param_2,param_3,0,&param_3);
  if (-1 < iVar1) {
    if (*unaff_ESI != 0) {
      Refcount_DecrementAndRelease(*unaff_ESI);
    }
    *unaff_ESI = param_3;
    iVar1 = 0;
  }
  return iVar1;
}



// ===== 00b88405 FUN_00b88405

/* AI guess (low): Range_Length - returns difference of two stored floats */

float10 FUN_00b88405(void)

{
  float *in_ECX;
  
  return (float10)(in_ECX[2] - *in_ECX);
}



// ===== 00b8845d FUN_00b8845d

/* AI guess (low): Init_TypedRecord14 - zeroes record and sets type tag 0x14 */

void FUN_00b8845d(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  *in_ECX = 0x14;
  in_ECX[1] = param_1;
  return;
}



// ===== 00b88495 FUN_00b88495

/* AI guess (low): Xui_SetBusyAndCall - Sets busy bit, calls helpers, clears busy bit */

void FUN_00b88495(undefined4 param_1)

{
  uint *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *in_ECX;
  
  puVar1 = in_ECX + 0x23;
  *puVar1 = *puVar1 | 2;
  uVar2 = Slot_FindIndexForHandle(param_1);
  uVar3 = FUN_00b75ba6(*in_ECX);
  Xui_RegisterSlot(uVar3,uVar2);
  *puVar1 = *puVar1 & 0xfffffffd;
  return;
}



// ===== 00b884c1 FUN_00b884c1

/* AI guess (low): Class_ZeroAndStore - memset helper then stores argument into target */

void FUN_00b884c1(undefined4 param_1)

{
  undefined4 *unaff_EBX;
  
  FUN_00b8845d(4);
  w_memset();
  *unaff_EBX = param_1;
  return;
}



// ===== 00b88534 FUN_00b88534

/* AI guess (low): Obj_InitPairWithType3 - Allocates object type 3 and stores two values */

void FUN_00b88534(undefined4 param_1,undefined4 param_2)

{
  undefined4 *unaff_EBX;
  
  FUN_00b8845d(3);
  w_memset();
  *unaff_EBX = param_1;
  unaff_EBX[1] = param_2;
  return;
}



// ===== 00b8855d FUN_00b8855d

/* AI guess (low): Reset_Table6 - Calls helper then zeroes six-entry table */

void FUN_00b8855d(void)

{
  FUN_00b8845d(6);
  w_memset();
  return;
}



// ===== 00b8857b FUN_00b8857b

/* AI guess (low): Xui_InitErrorCode - initialises error object with code 0x10 */

void FUN_00b8857b(undefined4 param_1)

{
  int extraout_ECX;
  
  FUN_00b8845d(0);
  *(undefined4 *)(extraout_ECX + 0x10) = param_1;
  *(undefined4 *)(extraout_ECX + 0xc) = 0x10;
  return;
}



// ===== 00b885d3 FUN_00b885d3

/* AI guess (low): Class_ResetZeroed2 - Calls helper then memset */

void FUN_00b885d3(void)

{
  undefined4 *unaff_EBX;
  
  FUN_00b8845d(0x18);
  w_memset();
  *unaff_EBX = 0;
  return;
}



// ===== 00b885f0 FUN_00b885f0

/* AI guess (low): Ctor_ZeroStruct34 - memset 0x22, zero field */

void FUN_00b885f0(void)

{
  undefined4 *unaff_EBX;
  
  FUN_00b8845d(0x22);
  w_memset();
  *unaff_EBX = 0;
  return;
}



// ===== 00b8860d FUN_00b8860d

/* AI guess (low): Obj_InitZeroAndStore0803 - Zeroes 0x803-byte block and stores parameter */

void FUN_00b8860d(undefined4 param_1)

{
  undefined4 *unaff_EBX;
  
  FUN_00b8845d(0x803);
  w_memset();
  *unaff_EBX = param_1;
  return;
}



// ===== 00b88632 FUN_00b88632

/* AI guess (low): Ctor_Struct5Fields - Allocates 0x804 block, zeroes, stores five fields */

void FUN_00b88632(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 *unaff_EBX;
  
  FUN_00b8845d(0x804);
  w_memset();
  *unaff_EBX = param_1;
  unaff_EBX[1] = param_2;
  unaff_EBX[2] = param_3;
  unaff_EBX[3] = param_4;
  unaff_EBX[4] = param_5;
  return;
}



// ===== 00b88672 FUN_00b88672

/* AI guess (low): Ctor_ZeroStruct27 - memset 0x1b */

void FUN_00b88672(void)

{
  FUN_00b8845d(0x1b);
  w_memset();
  return;
}



// ===== 00b88690 FUN_00b88690

/* AI guess (low): Class_ResetZeroed3 - Calls helper then memset */

void FUN_00b88690(undefined4 param_1,undefined4 param_2)

{
  undefined4 *unaff_EBX;
  
  FUN_00b8845d(0xe);
  w_memset();
  *unaff_EBX = param_1;
  unaff_EBX[1] = param_2;
  return;
}



// ===== 00b886cc FUN_00b886cc

/* AI guess (low): Memset_Wrap2 - memset helper wrap */

void FUN_00b886cc(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00b88690(2,param_2);
  w_memset();
  *param_1 = param_3;
  return;
}



// ===== 00b886f8 FUN_00b886f8

/* AI guess (low): Init_FieldWithMemset - memsets and sets value */

void FUN_00b886f8(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00b88690(3,param_2);
  w_memset();
  *param_1 = param_3;
  return;
}



// ===== 00b88724 FUN_00b88724

/* AI guess (low): Init_PairStructTagged4 - tagged init then stores two values */

void FUN_00b88724(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00b88690(4,param_2);
  w_memset();
  *param_1 = param_3;
  param_1[1] = param_4;
  return;
}



// ===== 00b88782 FUN_00b88782

/* AI guess (low): XuiStruct_InitValue - init buffer and set value fields */

void FUN_00b88782(undefined4 *param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4)

{
  FUN_00b88690(7,param_2);
  w_memset();
  *param_1 = param_4;
  *(undefined1 *)(param_1 + 2) = param_3;
  return;
}



// ===== 00b887b5 FUN_00b887b5

/* AI guess (low): Struct_InitWithSignature - Initialises struct after helper call and sets two
   fields */

void FUN_00b887b5(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00b88690(6,param_2);
  w_memset();
  *param_1 = param_3;
  param_1[1] = param_4;
  return;
}



// ===== 00b887e8 FUN_00b887e8

/* AI guess (low): Buf_ZeroFill2000 - calls allocator then zero-fills 2000 bytes */

void FUN_00b887e8(void)

{
  FUN_00b8845d(2000);
  w_memset();
  return;
}



// ===== 00b88809 FUN_00b88809

/* AI guess (low): Wrap_AllocTypedZeroed - typed allocation helper then zero store */

void FUN_00b88809(undefined4 param_1)

{
  undefined4 *unaff_EBX;
  
  FUN_00b8845d(0x7d1);
  w_memset();
  *unaff_EBX = param_1;
  return;
}



// ===== 00b8882e FUN_00b8882e

/* AI guess (low): Xui_ZeroState - Zeroes state via helper */

void FUN_00b8882e(void)

{
  FUN_00b8845d(0x7d2);
  w_memset();
  return;
}



// ===== 00b88874 FUN_00b88874

/* AI guess (low): Buffer_ClearDefault - Clears buffer with fixed fill value */

void FUN_00b88874(void)

{
  FUN_00b8845d(0x7f7);
  w_memset();
  return;
}



// ===== 00b88895 FUN_00b88895

/* AI guess (low): Wrap_ResetBufferAndStore - resets buffer via helper then stores value */

void FUN_00b88895(undefined4 param_1)

{
  undefined4 *unaff_EBX;
  
  FUN_00b8845d(0x7f8);
  w_memset();
  *unaff_EBX = param_1;
  return;
}



// ===== 00b888ba FUN_00b888ba

/* AI guess (low): Wrap_b854aa - Forwards to FUN_00b854aa */

undefined4 FUN_00b888ba(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  if (in_ECX[9] != 0) {
    if ((in_ECX[0x12] & 2) != 0) {
      return 1;
    }
    in_ECX[10] = in_ECX[7];
    in_ECX[0xb] = param_1;
    in_ECX[0x12] = in_ECX[0x12] | 2;
    Timer_GetTickLocked(*in_ECX,0xaabbccdd,in_ECX[9]);
  }
  return 0;
}



// ===== 00b888f4 FUN_00b888f4

/* AI guess (low): Wrap_Forward_b8551d - Forwards to FUN_00b8551d */

void FUN_00b888f4(void)

{
  undefined4 *in_ECX;
  
  if (in_ECX[9] != 0) {
    Registry_MarkEntryLocked(*in_ECX,0xaabbccdd);
    in_ECX[0x12] = in_ECX[0x12] & 0xfffffffd;
  }
  return;
}



// ===== 00b8890f FUN_00b8890f

/* AI guess (low): Init_ZeroedEmptyStruct - memset with fixed tag constant */

void FUN_00b8890f(void)

{
  FUN_00b8845d(0x7d6);
  w_memset();
  return;
}



// ===== 00b88930 FUN_00b88930

/* AI guess (low): Class_ResetWithId - memset then stores id and parameter */

void FUN_00b88930(undefined4 param_1)

{
  undefined4 *unaff_EBX;
  
  FUN_00b8845d(0x7d6);
  w_memset();
  *unaff_EBX = 1;
  unaff_EBX[1] = param_1;
  return;
}



// ===== 00b8895c FUN_00b8895c

/* AI guess (low): Obj_ResetMemo - Resets memo buffer */

void FUN_00b8895c(void)

{
  FUN_00b8845d(0x7d7);
  w_memset();
  return;
}



// ===== 00b8897d FUN_00b8897d

/* AI guess (low): Unk_ClearAfterInit_00b8897d - Memset-style init helper */

void FUN_00b8897d(undefined4 param_1)

{
  undefined4 *unaff_EBX;
  
  FUN_00b8845d(0x7d8);
  w_memset();
  *unaff_EBX = param_1;
  return;
}



// ===== 00b889a2 FUN_00b889a2

/* AI guess (low): Obj_InitZeroAndStore07d9 - Zeroes 0x7d9-byte block and stores parameter */

void FUN_00b889a2(undefined4 param_1)

{
  undefined4 *unaff_EBX;
  
  FUN_00b8845d(0x7d9);
  w_memset();
  *unaff_EBX = param_1;
  return;
}



// ===== 00b889c7 FUN_00b889c7

/* AI guess (low): ResetAndStore_b889c7 - Calls reset helper, memsets, stores param */

void FUN_00b889c7(undefined4 param_1)

{
  undefined4 *unaff_EBX;
  
  FUN_00b8845d(0x7dc);
  w_memset();
  *unaff_EBX = param_1;
  return;
}



// ===== 00b889ec FUN_00b889ec

/* AI guess (low): Unk_ClearAfterInit_00b889ec - Memset-style init helper */

void FUN_00b889ec(void)

{
  FUN_00b8845d(0x7da);
  w_memset();
  return;
}



// ===== 00b88a0d FUN_00b88a0d

/* AI guess (low): Obj_AllocZeroed7db - allocates 0x7DB message object zeroed, stores pointer */

void FUN_00b88a0d(undefined4 param_1)

{
  undefined4 *unaff_EBX;
  
  FUN_00b8845d(0x7db);
  w_memset();
  *unaff_EBX = param_1;
  return;
}



// ===== 00b88a32 FUN_00b88a32

/* AI guess (low): Alloc_InitPairXui - allocates block via helper, memset, stores two values */

void FUN_00b88a32(undefined4 param_1,undefined4 param_2)

{
  undefined4 *unaff_EBX;
  
  FUN_00b8845d(0x7dd);
  w_memset();
  *unaff_EBX = param_1;
  unaff_EBX[1] = param_2;
  return;
}



// ===== 00b88a5e FUN_00b88a5e

/* AI guess (low): Obj_InitPair7de - init helper with tag 0x7de, stores pair */

void FUN_00b88a5e(undefined4 param_1,undefined4 param_2)

{
  undefined4 *unaff_EBX;
  
  FUN_00b8845d(0x7de);
  w_memset();
  *unaff_EBX = param_1;
  unaff_EBX[1] = param_2;
  return;
}



// ===== 00b88a8a FUN_00b88a8a

/* AI guess (low): Class_InitWithDefaultMinusOne - memset then stores -1.0 field */

void FUN_00b88a8a(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *unaff_EBX;
  
  FUN_00b8845d(0x7df);
  w_memset();
  unaff_EBX[4] = 0xbf800000;
  *unaff_EBX = param_1;
  unaff_EBX[1] = param_2;
  unaff_EBX[2] = param_3;
  return;
}



// ===== 00b88ac6 FUN_00b88ac6

/* AI guess (low): Xui_InitWithMemsetB - Calls helper, memsets, stores three parameters */

void FUN_00b88ac6(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *unaff_EBX;
  
  FUN_00b8845d(0x7e1);
  w_memset();
  *unaff_EBX = param_1;
  unaff_EBX[2] = param_3;
  unaff_EBX[1] = param_2;
  return;
}



// ===== 00b88af9 FUN_00b88af9

/* AI guess (low): Buffer_InitFourValues - zeroes 0x7e0 bytes, stores four values */

void FUN_00b88af9(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *unaff_EBX;
  
  FUN_00b8845d(0x7e0);
  w_memset();
  *unaff_EBX = param_1;
  unaff_EBX[1] = param_2;
  unaff_EBX[2] = param_3;
  unaff_EBX[3] = param_4;
  return;
}



// ===== 00b88b33 FUN_00b88b33

/* AI guess (low): Xui_InitErrorWithFields - initialises error object with six fields */

void FUN_00b88b33(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  undefined4 *unaff_EBX;
  
  FUN_00b8845d(0x7e2);
  w_memset();
  *unaff_EBX = param_1;
  unaff_EBX[1] = param_2;
  unaff_EBX[2] = param_3;
  unaff_EBX[4] = param_4;
  unaff_EBX[5] = param_5;
  unaff_EBX[6] = param_6;
  return;
}



// ===== 00b88bca FUN_00b88bca

/* AI guess (low): Alloc_ZeroedBlock0x7E8 - Zeroed 0x7e8-byte block, stores parameter */

void FUN_00b88bca(undefined4 param_1)

{
  undefined4 *unaff_EBX;
  
  FUN_00b8845d(0x7e8);
  w_memset();
  *unaff_EBX = param_1;
  return;
}



// ===== 00b88bef FUN_00b88bef

/* AI guess (low): Ctor_SetByteFlag - Allocates 0x7E5 block, zeroes, stores byte flag */

void FUN_00b88bef(undefined1 param_1)

{
  int unaff_EBX;
  
  FUN_00b8845d(0x7e5);
  w_memset();
  *(undefined1 *)(unaff_EBX + 4) = param_1;
  return;
}



// ===== 00b88c15 FUN_00b88c15

/* AI guess (low): Class_InitPair - memset then stores two fields */

void FUN_00b88c15(undefined4 param_1,undefined4 param_2)

{
  undefined4 *unaff_EBX;
  
  FUN_00b8845d(0x7e6);
  w_memset();
  *unaff_EBX = param_1;
  unaff_EBX[1] = param_2;
  return;
}



// ===== 00b88c6d FUN_00b88c6d

/* AI guess (low): Init_ZeroAllocAndSetValue - allocates 0x7e7 block, zeroes, stores value */

void FUN_00b88c6d(undefined4 param_1)

{
  undefined4 *unaff_EBX;
  
  FUN_00b8845d(0x7e7);
  w_memset();
  *unaff_EBX = param_1;
  return;
}



// ===== 00b88c92 FUN_00b88c92

/* AI guess (low): Wrap_InitWithValue_00b88c92 - helper then memset and stores value */

void FUN_00b88c92(undefined4 param_1)

{
  undefined4 *unaff_EBX;
  
  FUN_00b8845d(0x7ec);
  w_memset();
  *unaff_EBX = param_1;
  return;
}



// ===== 00b88cea FUN_00b88cea

/* AI guess (low): Obj_InitWithValue4 - calls 00b88690, memset, stores one value */

void FUN_00b88cea(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00b88690(0xb,param_2);
  w_memset();
  *param_1 = param_3;
  return;
}



// ===== 00b88d94 FUN_00b88d94

/* AI guess (low): Class_GetItemByType - fetches 20-byte item by type id */

undefined4 FUN_00b88d94(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 local_1c [20];
  undefined4 local_8;
  
  FUN_00b885f0();
  puVar3 = local_1c;
  uVar1 = FUN_00b75ba6(param_1);
  iVar2 = FUN_00b7aeca(uVar1,puVar3);
  if (iVar2 < 0) {
    local_8 = 0;
  }
  return local_8;
}



// ===== 00b88dc8 FUN_00b88dc8

/* AI guess (low): Ui_QueryHandleValue - gets handle value via lookup helper */

undefined4 FUN_00b88dc8(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 local_1c [20];
  undefined4 local_8;
  
  FUN_00b885d3();
  puVar3 = local_1c;
  uVar1 = FUN_00b75ba6(param_1);
  iVar2 = FUN_00b7aeca(uVar1,puVar3);
  if (iVar2 < 0) {
    local_8 = 0;
  }
  return local_8;
}



// ===== 00b88dfc FUN_00b88dfc

/* AI guess (low): Class_GetPairOrFail - Fetches pair from helper, error code if missing */

int FUN_00b88dfc(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined1 local_20 [8];
  int local_18;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_00b8855d(&local_c);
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



// ===== 00b88e4b FUN_00b88e4b

/* AI guess (low): Wrap_GetValueViaHelper - Calls helper and returns resulting value */

undefined4 FUN_00b88e4b(undefined4 param_1)

{
  undefined1 local_1c [20];
  undefined4 local_8;
  
  InitZeroedBlockB(&local_8);
  Resource_InvokeChainForHandle(param_1,local_1c);
  return local_8;
}



// ===== 00b88e70 FUN_00b88e70

/* AI guess (low): UI_SetStringProp - Calls helper then copies control property */

void FUN_00b88e70(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_18 [20];
  
  Init_ZeroedOneFieldStruct(param_2);
  Resource_InvokeChainForHandle(param_1,local_18);
  return;
}



// ===== 00b88ea6 FUN_00b88ea6

/* AI guess (low): Unk_QueryPairOut - Queries helper, writes out pointer, returns value */

undefined4 FUN_00b88ea6(undefined4 param_1)

{
  undefined4 *unaff_ESI;
  undefined1 local_20 [20];
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_00b8895c(&local_c);
  Resource_InvokeChainForHandle(param_1,local_20);
  if (unaff_ESI != (undefined4 *)0x0) {
    *unaff_ESI = local_8;
  }
  return local_c;
}



// ===== 00b88ed4 FUN_00b88ed4

/* AI guess (low): Wrap_SetValueViaHelper - Passes value to helper then converts result */

void FUN_00b88ed4(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_18 [20];
  
  FUN_00b8897d(param_2);
  Resource_InvokeChainForHandle(param_1,local_18);
  return;
}



// ===== 00b88efa FUN_00b88efa

/* AI guess (low): Wrap_b88724 - Calls helpers, purpose unclear */

void FUN_00b88efa(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 local_30 [36];
  undefined1 local_c [8];
  
  FUN_00b88724(local_c,param_1,param_2,param_3);
  FUN_00b7aeca(param_1,local_30);
  return;
}



// ===== 00b88f28 FUN_00b88f28

/* AI guess (low): Lookup_GetValueByHandleC - resolves handle through helper and returns value */

undefined4 FUN_00b88f28(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_20 [24];
  undefined4 local_8;
  
  FUN_00b889a2(param_2);
  Resource_InvokeChainForHandle(param_1,local_20);
  return local_8;
}



// ===== 00b88f51 FUN_00b88f51

/* AI guess (low): Obj_GetQueryValueClamped - query helper with clamp to zero */

int FUN_00b88f51(undefined4 param_1)

{
  int iVar1;
  undefined1 local_20 [24];
  int local_8;
  
  FUN_00b889c7(0);
  iVar1 = Resource_InvokeChainForHandle(param_1,local_20);
  if ((iVar1 < 0) || (local_8 < 0)) {
    local_8 = 0;
  }
  return local_8;
}



// ===== 00b88f83 FUN_00b88f83

/* AI guess (low): Query_IntOrZeroB - Queries XUI property, returns zero on failure */

int FUN_00b88f83(undefined4 param_1)

{
  int iVar1;
  undefined1 local_20 [24];
  int local_8;
  
  FUN_00b889c7(1);
  iVar1 = Resource_InvokeChainForHandle(param_1,local_20);
  if ((iVar1 < 0) || (local_8 < 0)) {
    local_8 = 0;
  }
  return local_8;
}



// ===== 00b88fb5 FUN_00b88fb5

/* AI guess (low): Obj_CopyAndReleaseChild - copies fields, releases child object */

undefined4 FUN_00b88fb5(undefined4 *param_1,undefined4 *param_2)

{
  int *piVar1;
  int *piVar2;
  
  param_1[1] = *param_2;
  param_1[2] = param_2[1];
  param_1[3] = param_2[2];
  FUN_00ba6105(*param_1,param_2[1]);
  piVar1 = (int *)param_2[3];
  if (piVar1 != (int *)0x0) {
    if (*piVar1 == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = piVar1 + 1;
    }
    FUN_00ba4d5f(*param_1,piVar2);
    SafeFree_Object(piVar1);
    param_2[3] = 0;
  }
  return 0;
}



// ===== 00b8907b FUN_00b8907b

/* AI guess (low): Class_GetOrMinusOne - queries value, returns minus one on failure */

undefined4 FUN_00b8907b(undefined4 param_1)

{
  int iVar1;
  undefined1 local_1c [20];
  undefined4 local_8;
  
  FUN_00b889ec(&local_8);
  iVar1 = Resource_InvokeChainForHandle(param_1,local_1c);
  if (iVar1 < 0) {
    local_8 = 0xffffffff;
  }
  return local_8;
}



// ===== 00b8914d FUN_00b8914d

/* AI guess (low): Xui_QueryAfterSetupE - Initializes helper then queries XUI object */

void FUN_00b8914d(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_18 [20];
  
  FUN_00b88a0d(param_2);
  Resource_InvokeChainForHandle(param_1,local_18);
  return;
}



// ===== 00b89173 FUN_00b89173

/* AI guess (low): Unk_CallHelpersWithParams3 - Two helper calls on stack buffer; no clear purpose
    */

void FUN_00b89173(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 local_20 [28];
  
  Ctor_SetPair7E4(param_2,param_3);
  Resource_InvokeChainForHandle(param_1,local_20);
  return;
}



// ===== 00b8919c FUN_00b8919c

/* AI guess (low): Copy_PairToBlock - Copies two dwords from this into parameter block */

undefined4 FUN_00b8919c(int param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  
  puVar1 = *(undefined4 **)(param_1 + 0x10);
  *puVar1 = *(undefined4 *)(in_ECX + 0xc);
  puVar1[1] = *(undefined4 *)(in_ECX + 0x10);
  *(undefined4 *)(param_1 + 8) = 1;
  return 0;
}



// ===== 00b891ba FUN_00b891ba

/* AI guess (low): Unk_XuiBindChild - Binds child via XUI helpers */

void FUN_00b891ba(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_18 [20];
  
  FUN_00b88af9(0,0,0,param_2);
  puVar2 = local_18;
  uVar1 = FUN_00b75ba6(param_1);
  Resource_InvokeChainForHandle(uVar1,puVar2);
  return;
}



// ===== 00b8932a FUN_00b8932a

/* AI guess (low): Xui_CopyStateBlock16 - Calls helper, copies sixteen dwords from offset 0x60 */

undefined4 FUN_00b8932a(undefined4 *param_1)

{
  int in_ECX;
  int iVar1;
  undefined4 *puVar2;
  
  Matrix_UpdateHierarchy();
  puVar2 = (undefined4 *)(in_ECX + 0x60);
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *param_1 = *puVar2;
    puVar2 = puVar2 + 1;
    param_1 = param_1 + 1;
  }
  return 0;
}



// ===== 00b89365 FUN_00b89365

/* AI guess (low): Unk_Xui_00b89365 - Helper call with XUI getter */

undefined4 FUN_00b89365(undefined4 param_1)

{
  undefined1 local_1c [20];
  undefined4 local_8;
  
  FUN_00b8882e(&local_8);
  Resource_InvokeChainForHandle(param_1,local_1c);
  return local_8;
}



// ===== 00b8938a FUN_00b8938a

/* AI guess (low): Copy_Vec3FromField2c - Copies three dwords from offset 0x2c out */

undefined4 FUN_00b8938a(undefined4 *param_1)

{
  int in_ECX;
  
  *param_1 = *(undefined4 *)(in_ECX + 0x2c);
  param_1[1] = *(undefined4 *)(in_ECX + 0x30);
  param_1[2] = *(undefined4 *)(in_ECX + 0x34);
  return 0;
}



// ===== 00b8939d FUN_00b8939d

/* AI guess (low): Wrap_CallWithFreshHelper - forwards to helper then calls status helper */

void FUN_00b8939d(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_18 [20];
  
  Ctor_SetValue7D3(param_2);
  Resource_InvokeChainForHandle(param_1,local_18);
  return;
}



// ===== 00b893c3 FUN_00b893c3

/* AI guess (low): Xui_QueryWithLocal - builds helper object, queries value */

undefined4 FUN_00b893c3(undefined4 param_1)

{
  undefined1 local_1c [20];
  undefined4 local_8;
  
  FUN_00b88874(&local_8);
  Resource_InvokeChainForHandle(param_1,local_1c);
  return local_8;
}



// ===== 00b893e8 FUN_00b893e8

/* AI guess (low): Wrap_ProcessWithScratchBuf_00b893e8 - two helper calls sharing a local scratch
   buffer */

void FUN_00b893e8(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_18 [20];
  
  FUN_00b88895(param_2);
  Resource_InvokeChainForHandle(param_1,local_18);
  return;
}



// ===== 00b894d2 FUN_00b894d2

/* AI guess (low): Xui_QueryVoid - builds helper object, queries value */

void FUN_00b894d2(undefined4 param_1)

{
  undefined1 local_28 [20];
  undefined1 local_14 [16];
  
  FUN_00b8890f(local_14);
  Resource_InvokeChainForHandle(param_1,local_28);
  return;
}



// ===== 00b894f4 FUN_00b894f4

/* AI guess (low): Wrap_InitThenDispatch4 - helper call then dispatch */

void FUN_00b894f4(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_28 [36];
  
  FUN_00b88930(param_2);
  Resource_InvokeChainForHandle(param_1,local_28);
  return;
}



// ===== 00b8951a FUN_00b8951a

/* AI guess (low): Wrap_ReadXuiValue - forwards to value helper */

undefined4 FUN_00b8951a(undefined4 param_1)

{
  undefined1 local_1c [20];
  undefined4 local_8;
  
  FUN_00b887e8(&local_8);
  Resource_InvokeChainForHandle(param_1,local_1c);
  return local_8;
}



// ===== 00b8953f FUN_00b8953f

/* AI guess (low): Wrap_CallWithFreshHelperB - forwards to helper then calls status helper */

void FUN_00b8953f(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_18 [20];
  
  FUN_00b88809(param_2);
  Resource_InvokeChainForHandle(param_1,local_18);
  return;
}



// ===== 00b895c1 FUN_00b895c1

/* AI guess (low): Class_SetVec3AndFlag - stores three values and sets flag bit 2 */

undefined4 FUN_00b895c1(undefined4 *param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x54) = *param_1;
  *(undefined4 *)(in_ECX + 0x58) = param_1[1];
  *(undefined4 *)(in_ECX + 0x5c) = param_1[2];
  *(uint *)(in_ECX + 0xec) = *(uint *)(in_ECX + 0xec) | 2;
  return 0;
}



// ===== 00b89605 FUN_00b89605

/* AI guess (low): Xui_QueryAndRead - Queries Xui helper then reads result structure */

void FUN_00b89605(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 local_20 [28];
  
  FUN_00b88a32(param_2,param_3);
  Resource_InvokeChainForHandle(param_1,local_20);
  return;
}



// ===== 00b8962e FUN_00b8962e

/* AI guess (low): Unk_ReadElementRecord - calls helper then reads record into output */

void FUN_00b8962e(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 local_20 [28];
  
  FUN_00b88a5e(param_2,param_3);
  Resource_InvokeChainForHandle(param_1,local_20);
  return;
}



// ===== 00b89657 FUN_00b89657

/* AI guess (low): Get_ValueAfterSetup - runs setup helper then returns out value */

undefined4 FUN_00b89657(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_20 [24];
  undefined4 local_8;
  
  Obj_ZeroInitStore0x7e3(param_2);
  Resource_InvokeChainForHandle(param_1,local_20);
  return local_8;
}



// ===== 00b89680 FUN_00b89680

/* AI guess (low): Unk_CallAdf - Calls helper then FUN_00b7adf4 */

undefined4 FUN_00b89680(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_20 [24];
  undefined4 local_8;
  
  FUN_00b88bca(param_2);
  Resource_InvokeChainForHandle(param_1,local_20);
  return local_8;
}



// ===== 00b896a9 FUN_00b896a9

/* AI guess (low): Unk_ReadTaggedValue - calls helper then reads tagged value */

void FUN_00b896a9(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_18 [20];
  
  FUN_00b88af9(param_2,0,1,param_3);
  puVar2 = local_18;
  uVar1 = FUN_00b75ba6(param_1);
  Resource_InvokeChainForHandle(uVar1,puVar2);
  return;
}



// ===== 00b896dc FUN_00b896dc

/* AI guess (low): Xui_CreateAndQuery - calls builder then queries value */

void FUN_00b896dc(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_18 [20];
  
  FUN_00b88b33(param_2,0,1,param_3,0,0);
  puVar2 = local_18;
  uVar1 = FUN_00b75ba6(param_1);
  Resource_InvokeChainForHandle(uVar1,puVar2);
  return;
}



// ===== 00b89712 FUN_00b89712

/* AI guess (low): Handle_ResolveOrZero - Calls resolver; returns zero on failure */

undefined4 FUN_00b89712(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = Resource_GetByHandle(param_1,&param_1);
  if (iVar1 < 0) {
    param_1 = 0;
  }
  return param_1;
}



// ===== 00b8988e FUN_00b8988e

/* AI guess (low): Xui_CopyDwordField0xE0 - Copies dword at offset 0xE0 to output */

undefined4 FUN_00b8988e(undefined4 *param_1)

{
  int in_ECX;
  
  *param_1 = *(undefined4 *)(in_ECX + 0xe0);
  return 0;
}



// ===== 00b898dd FUN_00b898dd

/* AI guess (low): Api_TryStagesReturnFirst - Tries stages, returns first valid result */

int FUN_00b898dd(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_00b88ed4(param_1,param_2);
  if ((iVar1 < 0) || (iVar2 = Range_ContainsIndex(param_1,param_2), iVar2 != 0)) {
    return iVar1;
  }
  iVar1 = FUN_00b8914d();
  return iVar1;
}



// ===== 00b8990f FUN_00b8990f

/* AI guess (low): Variant_ReadFourValues - Calls helper to fetch value, copies four result dwords
   to outputs */

void FUN_00b8990f(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4,
                 undefined4 *param_5,undefined4 *param_6)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_2c [24];
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_00b8860d(param_2);
  puVar2 = local_2c;
  uVar1 = FUN_00b75ba6(param_1);
  Resource_InvokeChainForHandle(uVar1,puVar2);
  *param_3 = local_14;
  *param_4 = local_10;
  *param_5 = local_c;
  *param_6 = local_8;
  return;
}



// ===== 00b899d8 FUN_00b899d8

/* AI guess (low): Xui_SetValueByHandle - forwards to setter and reads */

void FUN_00b899d8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_18 [20];
  
  FUN_00b88632(param_2,param_3,param_4,param_5,param_6);
  puVar2 = local_18;
  uVar1 = FUN_00b75ba6(param_1);
  Resource_InvokeChainForHandle(uVar1,puVar2);
  return;
}



// ===== 00b89a10 FUN_00b89a10

/* AI guess (low): Unk_LookupNameAndStore - Looks up name and stores result */

undefined4 FUN_00b89a10(ushort *param_1,undefined4 *param_2)

{
  ushort uVar1;
  int iVar2;
  undefined4 *puVar3;
  int in_ECX;
  ushort *puVar4;
  int iVar5;
  ushort *puVar6;
  int iVar7;
  bool bVar8;
  
  *param_2 = 0xffffffff;
  iVar2 = *(int *)(in_ECX + 0xe0);
  if (iVar2 != 0) {
    iVar7 = 0;
    if (0 < *(int *)(iVar2 + 0x28)) {
      puVar3 = *(undefined4 **)(iVar2 + 0x24);
      do {
        puVar4 = (ushort *)*puVar3;
        puVar6 = param_1;
        do {
          uVar1 = *puVar6;
          bVar8 = uVar1 < *puVar4;
          if (uVar1 != *puVar4) {
LAB_00b89a63:
            iVar5 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
            goto LAB_00b89a68;
          }
          if (uVar1 == 0) break;
          uVar1 = puVar6[1];
          bVar8 = uVar1 < puVar4[1];
          if (uVar1 != puVar4[1]) goto LAB_00b89a63;
          puVar6 = puVar6 + 2;
          puVar4 = puVar4 + 2;
        } while (uVar1 != 0);
        iVar5 = 0;
LAB_00b89a68:
        if (iVar5 == 0) {
          *param_2 = (*(undefined4 **)(iVar2 + 0x24))[iVar7 * 4 + 1];
          return 0;
        }
        iVar7 = iVar7 + 1;
        puVar3 = puVar3 + 4;
      } while (iVar7 < *(int *)(iVar2 + 0x28));
    }
  }
  return 0;
}



// ===== 00b89af2 FUN_00b89af2

/* AI guess (low): Obj_HasFlag0x10 - returns flag bit 0x10 of subobject */

bool FUN_00b89af2(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x28) == 0) {
    return false;
  }
  return (*(byte *)(*(int *)(in_ECX + 0x28) + 0xec) & 0x10) == 0x10;
}



// ===== 00b89b0a FUN_00b89b0a

/* AI guess (low): Xui_ResetAndQuery_00b89b0a - init helper then XUI query, purpose unclear */

undefined4 FUN_00b89b0a(undefined4 param_1)

{
  undefined1 local_1c [20];
  undefined4 local_8;
  
  FUN_00b88672(&local_8);
  Resource_InvokeChainForHandle(param_1,local_1c);
  return local_8;
}



// ===== 00b89b2f FUN_00b89b2f

/* AI guess (low): Obj_CacheRectAndDerive - Stores pair values and derived layout fields */

void FUN_00b89b2f(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_00b89af2();
  if (iVar1 == 0) {
    *(undefined4 *)(in_ECX + 0xfc) = param_1;
    *(undefined4 *)(in_ECX + 0x100) = param_2;
    if (*(undefined4 **)(in_ECX + 0x28) != (undefined4 *)0x0) {
      FUN_00b88dfc(**(undefined4 **)(in_ECX + 0x28),in_ECX + 0x104,in_ECX + 0x108);
    }
    *(undefined4 *)(in_ECX + 0xf0) = *(undefined4 *)(in_ECX + 0x2c);
    *(undefined4 *)(in_ECX + 0xf4) = *(undefined4 *)(in_ECX + 0x30);
    *(undefined4 *)(in_ECX + 0xf8) = *(undefined4 *)(in_ECX + 0x34);
    *(undefined4 *)(in_ECX + 0x10c) = *(undefined4 *)(in_ECX + 0x38);
    *(undefined4 *)(in_ECX + 0x110) = *(undefined4 *)(in_ECX + 0x3c);
  }
  return;
}



// ===== 00b89ba1 FUN_00b89ba1

/* AI guess (low): Unk_ScratchCall_00b89ba1 - scratch helper then generic helper call */

void FUN_00b89ba1(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_18 [20];
  
  FUN_00b88c6d(param_2);
  Resource_InvokeChainForHandle(param_1,local_18);
  return;
}



// ===== 00b8a206 FUN_00b8a206

/* AI guess (low): Prop_GetValueOrLoad - returns cached value or loads through helper */

int FUN_00b8a206(int *param_1)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  
  *param_1 = 0;
  if ((*(byte *)(in_ECX + 0xc) & 1) == 0) {
    *param_1 = *(int *)(in_ECX + 0x10);
    iVar2 = 0;
  }
  else {
    piVar1 = (int *)(in_ECX + 0x10);
    if (*piVar1 != 0) {
      Ref_AddIfNonNull(*piVar1);
      *piVar1 = 0;
    }
    iVar2 = Com_CreateObjectWithRef(*(undefined4 *)(in_ECX + 8),piVar1);
    if (-1 < iVar2) {
      *(uint *)(in_ECX + 0xc) = *(uint *)(in_ECX + 0xc) & 0xfffffffe;
      *param_1 = *piVar1;
      iVar2 = 0;
    }
  }
  return iVar2;
}



// ===== 00b8a250 FUN_00b8a250

/* AI guess (low): Obj_SetPairAndDirtyFlags - stores two values and sets dirty flags */

void FUN_00b8a250(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0xb4) = param_1;
  *(undefined4 *)(in_ECX + 0xb8) = param_2;
  *(uint *)(in_ECX + 0x98) = *(uint *)(in_ECX + 0x98) | 2;
  *(uint *)(in_ECX + 200) = *(uint *)(in_ECX + 200) | 1;
  *(uint *)(in_ECX + 0x98) = *(uint *)(in_ECX + 0x98) | 2;
  return;
}



// ===== 00b8a296 FUN_00b8a296

/* AI guess (low): Class_DispatchByType2 - dispatches to one of two helpers by type */

void FUN_00b8a296(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 local_28 [36];
  
  if (param_1 == 2) {
    FUN_00b886cc(&param_1,param_2,param_3);
  }
  else {
    FUN_00b886f8(&param_1,param_2,param_3);
  }
  param_3 = 0;
  FUN_00b81065(param_2,&param_3);
  FUN_00b7aeca(param_3,local_28);
  return;
}



// ===== 00b8a2de FUN_00b8a2de

/* AI guess (low): Wrap_QueryAndForward_00b8a2de - queries helper, forwards result */

undefined4 FUN_00b8a2de(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 local_2c [36];
  int local_8;
  
  local_8 = 0;
  FUN_00b81065(param_1,&local_8);
  if (local_8 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_00b75ba6(param_1);
    FUN_00b88690(param_2,uVar1);
    uVar1 = FUN_00b7aeca(local_8,local_2c);
  }
  return uVar1;
}



// ===== 00b8a327 FUN_00b8a327

/* AI guess (low): Query_ReadValueAsStruct - helper reads struct value by handle */

undefined4 FUN_00b8a327(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined1 local_38 [36];
  undefined1 local_14 [4];
  undefined4 local_10;
  int local_8;
  
  local_8 = 0;
  FUN_00b81065(param_1,&local_8);
  if (local_8 == 0) {
    local_10 = 0;
  }
  else {
    uVar1 = FUN_00b75ba6(param_1);
    FUN_00b88782(local_14,uVar1,param_2,param_3);
    FUN_00b7aeca(local_8,local_38);
  }
  return local_10;
}



// ===== 00b8a378 FUN_00b8a378

/* AI guess (low): Unk_LookupAndReadAttr - looks up attribute then reads value */

undefined4 FUN_00b8a378(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 local_30 [36];
  int local_c;
  undefined1 local_5;
  
  local_c = 0;
  FUN_00b81065(param_1,&local_c);
  if (local_c == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_00b75ba6(param_1);
    Obj_SetByteAfterMemset(&local_5,uVar1,param_2);
    uVar1 = FUN_00b7aeca(local_c,local_30);
  }
  return uVar1;
}



// ===== 00b8a4f0 FUN_00b8a4f0

/* AI guess (low): Ui_UpdateItemState - updates item state, handles flags and helper calls */

void FUN_00b8a4f0(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *in_ECX;
  int local_c;
  int local_8;
  
  uVar1 = FUN_00b75ba6(*in_ECX);
  iVar2 = FUN_00b893c3(uVar1);
  if (iVar2 != 0) {
    FUN_00b893e8(uVar1,0);
    Slot_SetOrClearHandle(uVar1,0,*(undefined1 *)(in_ECX + 0xc));
    iVar2 = FUN_00b89365(uVar1);
    if (iVar2 != 0) {
      FUN_00b8a378(uVar1,*(undefined1 *)(in_ECX + 0xc));
    }
    FUN_00b894d2(uVar1);
    local_8 = 0;
    FUN_00b82e9b(uVar1,&local_8);
    if (local_8 != 0) {
      local_c = 0;
      FUN_00b8163b(local_8,&local_c);
      if (local_c != 0) {
        Anim_InitCurveKeys(local_c,*(undefined4 *)(local_c + 8),*(undefined4 *)(local_c + 0xc),
                           *(undefined4 *)(local_c + 0xc),*(undefined4 *)(local_c + 0x10),
                           *(int *)(local_c + 0x18) != -1);
      }
    }
  }
  return;
}



// ===== 00b8a587 FUN_00b8a587

/* AI guess (low): Handle_ReleaseAndClearFlag - releases held handle, clears flag bit two */

void FUN_00b8a587(void)

{
  undefined4 *in_ECX;
  int local_8;
  
  local_8 = 0;
  FUN_00b82e9b(*in_ECX,&local_8);
  if (local_8 != 0) {
    Handle_ValidateAndFinalize(local_8);
  }
  in_ECX[4] = in_ECX[4] & 0xfffffffb;
  return;
}



// ===== 00b8a6e2 FUN_00b8a6e2

/* AI guess (low): Wrap_ConditionalSetPos - conditional position set via FUN_00b82f00 and
   FUN_00b82fc7 */

void FUN_00b8a6e2(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 int param_9)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  if ((((byte)DAT_01987298 & 2) == 0) || (param_9 != 0)) {
    if (*(int *)(param_2 + 8) == 0) {
      iVar3 = FUN_00b75ba6(param_1);
      iVar1 = FUN_00b85ba6();
      uVar2 = (uint)(iVar1 == iVar3);
    }
    else {
      uVar2 = *(uint *)(param_2 + 0xc);
    }
    if ((uVar2 == 0) || (iVar3 = Xui_SetRangeChecked(param_1,param_5,0,param_6), iVar3 < 0)) {
      if ((*(int *)(param_2 + 8) == 0) || (*(int *)(param_2 + 0xc) != 0)) {
        param_7 = param_3;
        param_8 = param_4;
      }
      FUN_00b82fc7(param_1,param_7,param_8,0,0);
    }
  }
  else {
    FUN_00b82fc7(param_1,param_3,param_4,0,0);
  }
  return;
}



// ===== 00b8a76f FUN_00b8a76f

/* AI guess (low): Set_Vec4ByHandle - stores four floats via handle lookup */

void FUN_00b8a76f(undefined4 param_1,undefined4 *param_2)

{
  undefined1 local_2c [20];
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  int local_8;
  
  local_8 = 0;
  Handle_ResolveTableEntry(param_1,&local_8);
  if (local_8 != 0) {
    FUN_00b8890f(&local_18);
    local_18 = *param_2;
    uStack_14 = param_2[1];
    uStack_10 = param_2[2];
    uStack_c = param_2[3];
    Resource_InvokeChainForHandle(local_8,local_2c);
  }
  return;
}



// ===== 00b8a95f FUN_00b8a95f

/* AI guess (low): Unk_ComputeFromParams - Calls helpers with parameters */

int FUN_00b8a95f(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_ECX;
  undefined4 uVar3;
  int local_8;
  
  local_8 = 0;
  Resource_GetByHandle(param_2,&local_8);
  if (local_8 == 0) {
    iVar1 = -0x7fcffff6;
  }
  else if (*param_3 == 5) {
    iVar1 = WStr_AssignAlloc(local_8 + 8,param_3[1]);
    if (-1 < iVar1) {
      FUN_00b8845d(9);
      uVar3 = extraout_ECX;
      uVar2 = FUN_00b75ba6(param_2);
      Resource_InvokeChainForHandle(uVar2,uVar3);
      iVar1 = 0;
    }
  }
  else {
    iVar1 = -0x7ff8ffa9;
  }
  return iVar1;
}



// ===== 00b8aa67 FUN_00b8aa67

/* AI guess (low): Xui_ReleaseHandleAndNotify - releases handle then notifies */

void FUN_00b8aa67(int param_1)

{
  undefined4 uVar1;
  undefined1 local_18 [20];
  
  uVar1 = FUN_00b75ba6(param_1);
  FUN_00b885d3();
  Resource_InvokeChainForHandle(uVar1,local_18);
  if (param_1 != 0) {
    FUN_00b7cd23(uVar1,0);
  }
  return;
}



// ===== 00b8aaa2 FUN_00b8aaa2

/* AI guess (low): Xui_ValidateAndLink - Validates two handles and links them */

undefined4 FUN_00b8aaa2(void)

{
  int iVar1;
  undefined4 *in_ECX;
  
  if (in_ECX[2] != 0) {
    iVar1 = Handle_IsLiveEntry(in_ECX[2]);
    if (iVar1 != 0) {
      iVar1 = FUN_00b81416(*in_ECX,in_ECX[2]);
      if (iVar1 != 0) {
        return 1;
      }
    }
  }
  return 0;
}



// ===== 00b8aacd FUN_00b8aacd

/* AI guess (low): Xui_UpdateScrollLayout - Updates layout for object when valid */

void FUN_00b8aacd(int param_1)

{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = *(int *)(param_1 + 0xc);
    if (iVar1 < 0) {
      iVar1 = FUN_00b7df70(param_1);
    }
    FUN_00b7ebae(param_1,iVar1);
    FUN_00b7e5a6(param_1,0xf);
  }
  return;
}



// ===== 00b8aaf6 FUN_00b8aaf6

/* AI guess (low): Xui_RefreshBindingFlags - updates bound objects per flag bits */

void FUN_00b8aaf6(void)

{
  int iVar1;
  undefined4 *in_ECX;
  undefined4 *local_c;
  undefined4 local_8;
  
  local_8 = 0;
  local_c = in_ECX;
  if ((*(byte *)(in_ECX + 0xe) & 1) != 0) {
    FUN_00b8163b(*in_ECX,&local_8);
    FUN_00b8aacd(local_8);
  }
  if ((*(byte *)(in_ECX + 0xe) & 2) != 0) {
    FUN_00b81065(*in_ECX,&local_c);
    if (local_c != (undefined4 *)0x0) {
      iVar1 = FUN_00b75b31(local_c,DAT_01987200);
      if (iVar1 != 0) {
        FUN_00b8163b(local_c,&local_8);
        FUN_00b8aacd(local_8);
      }
    }
  }
  return;
}



// ===== 00b8af53 FUN_00b8af53

/* AI guess (low): Msg_HandleXuiCode - Switch on XUI message codes, dispatches handlers */

int FUN_00b8af53(int param_1)

{
  uint uVar1;
  int *piVar2;
  undefined1 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 *in_ECX;
  
  iVar7 = param_1;
  uVar1 = *(uint *)(param_1 + 4);
  if (uVar1 < 0x7d5) {
    if (uVar1 == 0x7d4) {
      *(undefined4 *)(param_1 + 8) = 1;
      **(undefined4 **)(param_1 + 0x10) = in_ECX[1];
    }
    else if (uVar1 == 4) {
      uVar6 = **(undefined4 **)(param_1 + 0x10);
      iVar7 = FUN_00b75b31(uVar6,DAT_019871e8);
      if ((iVar7 != 0) || (iVar7 = FUN_00b75b31(uVar6,DAT_019871ec), iVar7 != 0)) {
        uVar6 = FUN_00b75b31(uVar6,DAT_019871d0);
        Id_AssignOrRegister(*in_ECX,uVar6,in_ECX + 2);
      }
    }
    else if (uVar1 == 0xc) {
      puVar4 = *(undefined4 **)(param_1 + 0x10);
      uVar6 = *puVar4;
      uVar8 = FUN_00b75ba6(*in_ECX);
      FUN_00b8a296(2,uVar8,uVar6);
      if (in_ECX[1] == 0) {
        Handle_GetChildValue(*in_ECX,&param_1);
        while (param_1 != 0) {
          uVar6 = Getter_HasPositiveCount();
          iVar5 = Tree_EnumerateChildrenRecursive(param_1,*(undefined1 *)(puVar4 + 1),uVar6);
          if (iVar5 == 0) goto LAB_00b8b0a1;
          Xui_QueryNodeName(param_1,&param_1);
        }
      }
      else {
        iVar5 = Xui_RegisterSlot(in_ECX[1],*(undefined1 *)(puVar4 + 1));
        if (-1 < iVar5) {
LAB_00b8b0a1:
          *(undefined4 *)(iVar7 + 8) = 1;
        }
      }
    }
    else if (uVar1 == 0xe) {
      piVar2 = *(int **)(param_1 + 0x10);
      iVar7 = *piVar2;
      if (iVar7 == 1) {
        *(undefined4 *)(param_1 + 8) = 1;
        puVar3 = (undefined1 *)piVar2[3];
        iVar7 = piVar2[1];
        if (iVar7 == in_ECX[1]) {
          in_ECX[1] = 0;
        }
        iVar7 = Xui_SetBoundObject(iVar7);
        if (iVar7 < 0) {
          return iVar7;
        }
        FUN_00b8a378(*in_ECX,*puVar3);
      }
      else {
        if (iVar7 == 2) {
          iVar7 = *(int *)piVar2[3];
          iVar5 = FUN_00b81416(*in_ECX,piVar2[1]);
          if (iVar5 == 0) {
            return 0;
          }
          if ((iVar7 != 0) && (iVar7 = FUN_00b81416(*in_ECX,iVar7), iVar7 != 0)) {
            return 0;
          }
          uVar6 = 1;
// ===== 00b8b1b6 FUN_00b8b1b6

/* AI guess (low): Unk_ProcessFloatPair - Float params with helper calls */

undefined4 FUN_00b8b1b6(float param_1,float param_2)

{
  int iVar1;
  undefined4 *in_ECX;
  undefined4 *local_c;
  undefined4 *local_8;
  
  local_c = in_ECX;
  local_8 = in_ECX;
  FUN_00b88dfc(*in_ECX,&local_8,&local_c);
  if ((param_1 != (float)local_8) || (param_2 != (float)local_c)) {
    FUN_00b83298(*in_ECX,param_1,param_2);
    iVar1 = FUN_00b75b31(*in_ECX,DAT_019871c4);
    if (iVar1 != 0) {
      Resource_GetByHandle(iVar1,&local_8);
      if (local_8 != (undefined4 *)0x0) {
        Ui_ApplyToChildren(param_1,param_2);
        FUN_00b89b2f(param_1,param_2);
      }
    }
  }
  return 0;
}



// ===== 00b8b323 FUN_00b8b323

/* AI guess (low): XuiFindAncestorOfClass - walks parents to find class match */

undefined4 FUN_00b8b323(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  while( true ) {
    iVar1 = param_1;
    if (param_1 == 0) {
      return 0;
    }
    param_1 = 0;
    FUN_00b81065(iVar1,&param_1);
    if (param_1 == 0) break;
    iVar1 = FUN_00b75b31(param_1,DAT_019871d0);
    if (iVar1 != 0) {
      uVar2 = FUN_00b75ba6(param_1);
      return uVar2;
    }
  }
  return 0;
}



// ===== 00b8b365 FUN_00b8b365

/* AI guess (low): Xui_HitTestEntry - computes hit test result from float geometry */

uint FUN_00b8b365(undefined4 param_1,int param_2,undefined4 param_3,float param_4,uint param_5,
                 int *param_6,undefined4 *param_7)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  short *psVar4;
  short *psVar5;
  uint *in_ECX;
  uint uVar6;
  uint uVar7;
  int iVar8;
  float10 fVar9;
  float10 fVar10;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float10 fVar11;
  float10 extraout_ST0_02;
  float10 fVar12;
  float10 extraout_ST0_03;
  float10 extraout_ST0_04;
  float10 fVar13;
  float10 extraout_ST1;
  float10 extraout_ST1_00;
  float10 extraout_ST1_01;
  float10 extraout_ST1_02;
  float10 fVar14;
  undefined1 local_130 [64];
  undefined1 local_f0 [64];
  undefined1 local_b0 [16];
  double local_a0;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  int local_88;
  int local_84;
  float local_80;
  float local_7c;
  undefined8 local_78;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  int local_4c;
  float local_48;
  float local_44;
  float local_40;
  undefined4 local_3c;
  int local_38;
  int local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  uint local_20;
  uint local_1c;
  int local_18;
  uint local_14;
  float local_10;
  int local_c;
  uint local_8;
  
  local_8 = FUN_00b88dfc(param_1,&local_60,&local_44);
  if (-1 < (int)local_8) {
    uVar2 = *param_7;
    local_3c = uVar2;
    FUN_00b81f05(param_1,param_7,local_b0);
    iVar3 = FUN_00ba4894(uVar2,in_ECX[4]);
    if (iVar3 < 0) {
// ===== 00b8bb11 FUN_00b8bb11

/* AI guess (low): Xui_HandleEvent - Dispatches event via helpers */

int FUN_00b8bb11(int *param_1,float *param_2,undefined4 *param_3,undefined4 *param_4,int *param_5,
                int *param_6)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 *in_ECX;
  int local_34;
  float local_30;
  undefined4 local_28;
  int local_20;
  int local_1c;
  undefined1 local_18 [20];
  
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = 0;
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = in_ECX[6];
  }
  if (in_ECX[9] == 0) {
    uVar1 = FUN_00b8b323(*in_ECX);
    in_ECX[9] = uVar1;
  }
  iVar3 = in_ECX[9];
  if (iVar3 == 0) {
    piVar2 = (int *)FUN_00b75fc2();
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))(piVar2,*in_ECX,param_1);
    }
    *param_2 = (float)in_ECX[3];
  }
  else {
    FUN_00b88a8a(0,in_ECX[10],0);
    uVar1 = in_ECX[6];
    iVar3 = Resource_InvokeChainForHandle(iVar3,local_18);
    if (iVar3 < 0) {
      return iVar3;
    }
    *param_1 = local_34;
    if (local_30 == -1.0) {
      local_30 = (float)in_ECX[3];
    }
    *param_2 = local_30;
    if (param_4 != (undefined4 *)0x0) {
      *param_4 = local_28;
    }
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = uVar1;
    }
    if ((local_20 != 0) || (local_1c != 0)) {
      if ((local_34 == 0) || ((local_20 == 0 || (local_1c == 0)))) {
        return -0x7ff8ffa9;
      }
      iVar3 = 0;
      if (0 < local_20) {
        piVar2 = (int *)(local_1c + 4);
        do {
          if (*piVar2 < piVar2[-1]) {
            return -0x7ff8ffa9;
          }
          if ((iVar3 < local_20 + -1) && (piVar2[3] <= *piVar2)) {
            return -0x7ff8ffa9;
          }
          iVar3 = iVar3 + 1;
          piVar2 = piVar2 + 4;
        } while (iVar3 < local_20);
      }
      if (param_5 != (int *)0x0) {
        *param_5 = local_20;
      }
      if (param_6 != (int *)0x0) {
        *param_6 = local_1c;
      }
    }
  }
// ===== 00b8bc38 FUN_00b8bc38

/* AI guess (low): Unk_Dispatch_00b8bc38 - Dispatches to several helpers, no strings */

int FUN_00b8bc38(float param_1)

{
  int iVar1;
  undefined4 *in_ECX;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  short *local_10;
  uint local_c;
  float local_8;
  
  iVar1 = *(int *)((int)param_1 + 4);
  if (iVar1 == 0) {
    *(undefined4 *)((int)param_1 + 8) = 1;
    local_8 = 0.0;
    local_1c = 0;
    local_10 = (short *)0x0;
    local_c = 0;
    local_18 = 0;
    local_14 = 0;
    iVar1 = FUN_00b8bb11(&local_10,&local_8,&local_c,&local_1c,&local_18,&local_14);
    if (iVar1 < 0) {
      return iVar1;
    }
    if ((((in_ECX[5] == 0) || (local_8 != (float)in_ECX[8])) || (((in_ECX[6] ^ local_c) & 0xe) != 0)
        ) && ((local_10 != (short *)0x0 && (*local_10 != 0)))) {
      in_ECX[8] = local_8;
      in_ECX[6] = in_ECX[6] ^ (in_ECX[6] ^ local_c) & 0xe;
      FUN_00b881be(in_ECX[4],local_8,in_ECX[6]);
    }
    if (((in_ECX[5] != 0) && (local_10 != (short *)0x0)) && (*local_10 != 0)) {
      iVar1 = FUN_00b8b365(*in_ECX,local_10,local_c,local_1c,local_18,local_14,
                           *(undefined4 *)((int)param_1 + 0x10));
      return iVar1;
    }
  }
  else if (iVar1 == 5) {
    in_ECX[9] = 0;
  }
  else if (iVar1 == 0x28) {
    if (((**(byte **)((int)param_1 + 0x10) & 4) != 0) && (in_ECX[5] != 0)) {
      Refcount_DecrementAndRelease(in_ECX[5]);
      in_ECX[5] = 0;
    }
  }
  else if (iVar1 == 0x29) {
    param_1 = 0.0;
    local_10 = (short *)0x0;
    local_c = 0;
    iVar1 = FUN_00b8bb11(&local_10,&param_1,&local_c,0,0,0);
    if (iVar1 < 0) {
      return iVar1;
    }
    if ((((in_ECX[5] == 0) || (param_1 != (float)in_ECX[8])) || (((in_ECX[6] ^ local_c) & 0xe) != 0)
        ) && ((local_10 != (short *)0x0 && (*local_10 != 0)))) {
      in_ECX[8] = param_1;
      in_ECX[6] = in_ECX[6] ^ (in_ECX[6] ^ local_c) & 0xe;
      iVar1 = FUN_00b881be(in_ECX[4],param_1,in_ECX[6]);
      if (iVar1 < 0) {
        return iVar1;
      }
    }
  }
  return 0;
}



// ===== 00b8bdd9 FUN_00b8bdd9

/* AI guess (low): Obj_HandleTypedEvent_00b8bdd9 - For type 0x10 event, looks up target and calls
   two helpers */

undefined4 FUN_00b8bdd9(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *in_ECX;
  
  if (*(int *)(param_1 + 4) == 0x10) {
    iVar1 = *(int *)(param_1 + 0x10);
    iVar2 = FUN_00b75b31(*in_ECX,DAT_019871c4);
    if ((iVar2 != 0) && (Resource_GetByHandle(iVar2,&param_1), param_1 != 0)) {
      Ui_ApplyToChildren(*(undefined4 *)(iVar1 + 8),*(undefined4 *)(iVar1 + 0xc));
      FUN_00b89b2f(*(undefined4 *)(iVar1 + 8),*(undefined4 *)(iVar1 + 0xc));
    }
  }
  return 0;
}



// ===== 00b8be3d FUN_00b8be3d

/* AI guess (low): Str_FindWide - wcsstr-based search helper */

void FUN_00b8be3d(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = w_wcsstr(param_3);
  if (iVar1 == 0) {
    if (param_2 == 0) {
      uVar2 = Lookup_ThreadSafeValue(0);
    }
    else {
      uVar2 = FUN_00b88dc8(param_2);
    }
    Path_ResolveRelative(param_1,uVar2,param_3);
  }
  else {
    WStr_AssignAlloc(param_1,param_3);
  }
  return;
}



// ===== 00b8bef3 FUN_00b8bef3

/* AI guess (low): Setter_SetModeIfValid_00b8bef3 - stores mode value when below three */

void FUN_00b8bef3(uint param_1)

{
  int in_ECX;
  
  if (param_1 < 3) {
    *(uint *)(in_ECX + 4) = param_1;
  }
  return;
}



// ===== 00b8bf02 FUN_00b8bf02

/* AI guess (low): Wrap_SetByIndex - tail-calls FUN_00b75bf5 */

void FUN_00b8bf02(undefined4 param_1)

{
  int in_ECX;
  
  WStr_AssignAlloc(in_ECX + 0x20,param_1);
  return;
}



// ===== 00b8c178 FUN_00b8c178

/* AI guess (low): Unk_XuiBuildScene - Builds XUI scene via many helpers */

int FUN_00b8c178(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *in_ECX;
  undefined4 uVar5;
  int local_44;
  int local_38;
  int local_34;
  undefined1 local_30 [4];
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  undefined1 local_1c [4];
  int local_18;
  int local_14;
  int iStack_10;
  int iStack_c;
  int local_8;
  
  iVar2 = param_1;
  if ((*(byte *)(in_ECX + 2) & 2) == 0) {
    iVar4 = *(int *)(param_1 + 4);
    if (iVar4 == 0x24) {
      iVar4 = FUN_00b85746(*(undefined1 *)(*(int *)(param_1 + 0x10) + 0xc));
      if (iVar4 != 0) goto LAB_00b8c203;
    }
    else if (iVar4 == 2000) {
      *(undefined4 *)(param_1 + 8) = 1;
      **(undefined4 **)(param_1 + 0x10) = 0;
    }
    else if (iVar4 == 0x7d1) {
      *(undefined4 *)(param_1 + 8) = 1;
    }
  }
  iVar4 = *(int *)(iVar2 + 4);
  if (iVar4 == 0x30) {
    iVar2 = FUN_00ba2091(iVar2);
    return iVar2;
  }
  if (iVar4 == 0x7d6) {
    *(undefined4 *)(iVar2 + 8) = 1;
    Xui_DispatchPressEvent(*(undefined4 *)(iVar2 + 0x10));
    return 0;
  }
  if (iVar4 == 0x7df) {
    piVar1 = *(int **)(iVar2 + 0x10);
    if (*piVar1 != 0) {
      return -0x7fcfffdf;
    }
    param_1 = 0;
    FUN_00b81065(*in_ECX,&param_1);
    if (param_1 == 0) {
      return -0x7fcffff5;
    }
    uVar5 = 1;
    iVar4 = piVar1[1];
    uVar3 = FUN_00b75ba6(*in_ECX);
    uVar3 = FUN_00b80c30(uVar3);
    FUN_00b88a8a(uVar3,iVar4,uVar5);
    if ((local_44 == -1) || (iVar4 = Resource_InvokeChainForHandle(param_1,local_1c), -1 < iVar4)) {
      *(int *)(iVar2 + 8) = local_14;
      piVar1[3] = local_38;
      piVar1[4] = local_34;
      piVar1[8] = local_24;
      piVar1[9] = local_20;
      return 0;
    }
    return iVar4;
  }
  if (iVar4 == 0x7e1) {
    piVar1 = *(int **)(iVar2 + 0x10);
    if (*piVar1 != 0) {
// ===== 00b8c4e6 FUN_00b8c4e6

/* AI guess (low): Anim_ComputeFrameValue - frame position math with floor, truncated */

void FUN_00b8c4e6(int param_1,undefined4 *param_2,float *param_3)

{
  undefined4 uVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float *pfVar6;
  int iVar7;
  int in_ECX;
  double dVar8;
  
  pfVar6 = param_3;
  iVar5 = param_1;
  iVar7 = *(int *)(in_ECX + 0x74);
  if (((((*(int *)(in_ECX + 0x14) != 0) || (*(int *)(in_ECX + 0x10) != 0)) && (iVar7 == -1)) &&
      ((-1 < *(int *)(in_ECX + 0x84) && (-1 < *(int *)(in_ECX + 0x80))))) &&
     ((iVar7 = *(int *)(in_ECX + 0x84) - *(int *)(in_ECX + 0x80), iVar7 < 0 ||
      (*(int *)(in_ECX + 0x6c) <= iVar7)))) {
    iVar7 = -1;
  }
  iVar2 = *(int *)(in_ECX + 0x60);
  if (iVar2 == 0) {
    *param_3 = *(float *)(in_ECX + 0x50);
    param_3[1] = *(float *)(in_ECX + 0x54);
    param_3[2] = *(float *)(in_ECX + 0x58);
    if (((iVar7 < param_1) && (-1 < iVar7)) &&
       ((*(int *)(in_ECX + 0xc) != 0 || (*(int *)(in_ECX + 8) != 0)))) {
      fVar3 = *(float *)(in_ECX + 0x38) + *(float *)(in_ECX + 0x40) +
              (*(float *)(in_ECX + 0x24) + *(float *)(in_ECX + 0x40)) * (float)(param_1 + -1);
    }
    else {
      fVar3 = (*(float *)(in_ECX + 0x40) + *(float *)(in_ECX + 0x24)) * (float)param_1;
    }
    param_3[1] = fVar3 + param_3[1];
    if ((param_1 == iVar7) && ((*(int *)(in_ECX + 0xc) != 0 || (*(int *)(in_ECX + 8) != 0)))) {
      dVar8 = floor((double)((*(float *)(in_ECX + 0x50) -
                             (*(float *)(in_ECX + 0x3c) - *(float *)(in_ECX + 0x28)) * 0.5) + 0.5));
      *param_3 = (float)dVar8;
LAB_00b8c6ce:
      *param_2 = *(undefined4 *)(in_ECX + 0x3c);
      uVar1 = *(undefined4 *)(in_ECX + 0x38);
      goto LAB_00b8c785;
    }
    uVar1 = *(undefined4 *)(in_ECX + 0x28);
LAB_00b8c77d:
    *param_2 = uVar1;
    uVar1 = *(undefined4 *)(in_ECX + 0x24);
  }
  else {
    if (iVar2 == 1) {
      *param_3 = *(float *)(in_ECX + 0x50);
      param_3[1] = *(float *)(in_ECX + 0x54);
      param_3[2] = *(float *)(in_ECX + 0x58);
      if (((iVar7 < param_1) && (-1 < iVar7)) &&
         ((*(int *)(in_ECX + 0xc) != 0 || (*(int *)(in_ECX + 8) != 0)))) {
        fVar3 = *(float *)(in_ECX + 0x3c) + *(float *)(in_ECX + 0x44) +
                (*(float *)(in_ECX + 0x20) + *(float *)(in_ECX + 0x44)) * (float)(param_1 + -1);
      }
      else {
        fVar3 = (*(float *)(in_ECX + 0x44) + *(float *)(in_ECX + 0x20)) * (float)param_1;
      }
      *param_3 = fVar3 + *param_3;
      if ((param_1 == iVar7) && ((*(int *)(in_ECX + 0xc) != 0 || (*(int *)(in_ECX + 8) != 0)))) {
        dVar8 = floor((double)((*(float *)(in_ECX + 0x54) -
                               (*(float *)(in_ECX + 0x38) - *(float *)(in_ECX + 0x2c)) * 0.5) + 0.5)
                     );
        param_3[1] = (float)dVar8;
        goto LAB_00b8c6ce;
      }
      uVar1 = *(undefined4 *)(in_ECX + 0x20);
    }
    else {
      if ((iVar2 != 2) && (iVar2 != 3)) {
        if (iVar2 == 4) {
          iVar7 = param_1 % *(int *)(in_ECX + 0x7c);
// ===== 00b8c78f FUN_00b8c78f

/* AI guess (low): Unk_ApplyFloatLayout - float layout computation via helper calls */

int FUN_00b8c78f(int param_1,float param_2)

{
  float fVar1;
  int iVar2;
  undefined4 *in_ECX;
  undefined4 uVar3;
  float local_1c;
  float local_18;
  float local_10;
  float local_c;
  undefined1 local_8 [4];
  
  FUN_00b8c4e6(param_1,&local_10,&local_1c);
  fVar1 = param_2;
  iVar2 = FUN_00b81239(param_2,&local_1c);
  if (iVar2 < 0) {
    return iVar2;
  }
  iVar2 = FUN_00b83298(fVar1,local_10,local_c);
  if (iVar2 < 0) {
    return iVar2;
  }
  if ((in_ECX[0x18] == 0) && (in_ECX[4] != 0)) {
    FUN_00b88dfc(*in_ECX,local_8,&param_2);
    iVar2 = FUN_00b88e4b(fVar1);
    local_18 = local_18 + local_c;
  }
  else {
    if (in_ECX[0x18] != 1) {
      return 0;
    }
    if (in_ECX[5] == 0) {
      return 0;
    }
    FUN_00b88dfc(*in_ECX,&param_2,local_8);
    iVar2 = FUN_00b88e4b(fVar1);
    local_18 = local_1c + local_10;
  }
  if (((local_18 <= param_2) || (iVar2 == 0)) || (param_1 == 0)) {
    if (param_2 < local_18) {
      return 0;
    }
    if (iVar2 != 0) {
      return 0;
    }
    if ((int)(in_ECX[0x22] - in_ECX[0x20]) <= param_1) {
      return 0;
    }
    uVar3 = 1;
  }
  else {
    uVar3 = 0;
  }
  FUN_00b88e70(fVar1,uVar3);
  return 0;
}



// ===== 00b8c87a FUN_00b8c87a

/* AI guess (low): Table_AllocEntry - Allocates index entry via callee, stores handle */

int FUN_00b8c87a(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  undefined4 uVar3;
  undefined4 local_8;
  
  local_8 = 0;
  iVar1 = FUN_00b84c34(in_ECX[0x1a],&local_8,1,1,0);
  if ((-1 < iVar1) && (iVar1 = FUN_00b8c78f(param_1,local_8), -1 < iVar1)) {
    FUN_00b88e70(local_8,0);
    uVar3 = local_8;
    uVar2 = FUN_00b75ba6(*in_ECX);
    iVar1 = FUN_00b81017(uVar2,uVar3);
    if (-1 < iVar1) {
      *(undefined4 *)(in_ECX[0x1c] + param_1 * 4) = local_8;
      iVar1 = 0;
    }
  }
  return iVar1;
}



// ===== 00b8c95b FUN_00b8c95b

/* AI guess (low): Class_UpdateModeFlags - switch on mode sets state flags */

void FUN_00b8c95b(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x60);
  *(undefined4 *)(in_ECX + 100) = 0;
  if (iVar1 == 0) {
    *(undefined4 *)(in_ECX + 100) = 1;
    *(uint *)(in_ECX + 0x5c) = *(uint *)(in_ECX + 0x5c) & 0xfffffff5;
    return;
  }
  if (iVar1 == 1) {
    *(uint *)(in_ECX + 0x5c) = *(uint *)(in_ECX + 0x5c) & 0xfffffffa;
  }
  else {
    if ((iVar1 != 4) && (iVar1 != 5)) {
      return;
    }
    *(uint *)(in_ECX + 0x5c) = *(uint *)(in_ECX + 0x5c) & 0xfffffff0;
  }
  *(undefined4 *)(in_ECX + 100) = 1;
  return;
}



// ===== 00b8c991 FUN_00b8c991

/* AI guess (low): Unk_Dispatch_00b8c991 - Helper dispatch with callees */

int FUN_00b8c991(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *in_ECX;
  float local_20;
  float local_1c;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  if ((in_ECX[4] == 0) && (in_ECX[5] == 0)) {
    iVar3 = in_ECX[0x22];
    if ((int)in_ECX[0x1b] <= (int)in_ECX[0x22]) {
      iVar3 = in_ECX[0x1b];
    }
  }
  else {
    FUN_00b88dfc(*in_ECX,&local_c,&local_8);
    iVar1 = in_ECX[0x1b];
    iVar2 = iVar1;
    do {
      iVar3 = iVar2;
      iVar2 = iVar3 + -1;
      if (iVar2 < 0) goto LAB_00b8ca24;
      FUN_00b8c4e6(iVar2,&local_14,&local_20);
    } while (((in_ECX[0x18] != 0) || (local_8 < local_10 + local_1c)) &&
            ((in_ECX[0x18] != 1 || (local_c < local_14 + local_20))));
    if (iVar3 == 0) {
LAB_00b8ca24:
      iVar3 = in_ECX[0x22];
      iVar2 = iVar3;
      if (iVar1 <= iVar3) {
        iVar2 = iVar1;
      }
      if (iVar2 < 2) {
        if (iVar1 <= iVar3) {
          iVar3 = iVar1;
        }
      }
      else {
        iVar3 = 1;
      }
    }
  }
  return iVar3;
}



// ===== 00b8ca4d FUN_00b8ca4d

/* AI guess (low): Obj_GetValueForType - returns field chosen by type code */

undefined4 FUN_00b8ca4d(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x60);
  uVar2 = *(undefined4 *)(in_ECX + 0x78);
  if (((iVar1 == 1) || (iVar1 == 3)) || (iVar1 == 5)) {
    uVar2 = *(undefined4 *)(in_ECX + 0x7c);
  }
  return uVar2;
}



// ===== 00b8ca62 FUN_00b8ca62

/* AI guess (low): Obj_SelectFieldByMode - Returns one of two fields depending on mode */

undefined4 FUN_00b8ca62(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x60);
  uVar2 = *(undefined4 *)(in_ECX + 0x7c);
  if (((iVar1 == 1) || (iVar1 == 3)) || (iVar1 == 5)) {
    uVar2 = *(undefined4 *)(in_ECX + 0x78);
  }
  return uVar2;
}



// ===== 00b8ca77 FUN_00b8ca77

/* AI guess (low): Class_IsIndexInRange - range check on two index fields */

undefined4 FUN_00b8ca77(void)

{
  int in_ECX;
  
  if ((((*(int *)(in_ECX + 0x84) < 0) || (*(int *)(in_ECX + 0x88) <= *(int *)(in_ECX + 0x84))) ||
      (*(int *)(in_ECX + 0x74) < 0)) || (*(int *)(in_ECX + 0x6c) <= *(int *)(in_ECX + 0x74))) {
    return 0;
  }
  return 1;
}



// ===== 00b8ca9c FUN_00b8ca9c

/* AI guess (low): Query_IsReadyAndIdle - returns 1 when helper ok and field zero */

undefined4 FUN_00b8ca9c(void)

{
  int iVar1;
  int extraout_ECX;
  
  iVar1 = FUN_00b8ca77();
  if ((iVar1 == 0) || (*(int *)(extraout_ECX + 0x74) != 0)) {
    return 0;
  }
  return 1;
}



// ===== 00b8cab2 FUN_00b8cab2

/* AI guess (low): Check_CountMatchesAfterScan - scan helper then compares counters */

undefined4 FUN_00b8cab2(void)

{
  int iVar1;
  int extraout_ECX;
  
  iVar1 = FUN_00b8ca77();
  if ((iVar1 == 0) || (*(int *)(extraout_ECX + 0x74) + 1 != *(int *)(extraout_ECX + 0x6c))) {
    return 0;
  }
  return 1;
}



// ===== 00b8cb59 FUN_00b8cb59

/* AI guess (low): Obj_SetPairFields - stores two parameters into fields 8 and 12 */

void FUN_00b8cb59(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 8) = param_1;
  *(undefined4 *)(in_ECX + 0xc) = param_2;
  return;
}



// ===== 00b8cb7f FUN_00b8cb7f

/* AI guess (low): Anim_ApplyInterpolatedValue - Interpolates value by ratio, applies to target */

void FUN_00b8cb7f(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  int local_8;
  
  if (*(int *)(in_ECX + 4) != 0) {
    local_8 = in_ECX;
    FUN_00b8163b(*(int *)(in_ECX + 4),&local_8);
    if (local_8 != 0) {
      iVar3 = FUN_00b7df70(local_8);
      iVar1 = *(int *)(in_ECX + 0xc);
      iVar2 = *(int *)(in_ECX + 8);
      if ((iVar1 != iVar2) && ((iVar1 <= iVar2 || (-1 < iVar1 - iVar2)))) {
        iVar3 = ((*(int *)(in_ECX + 0x10) - iVar2) * iVar3) / (iVar1 - iVar2);
      }
      FUN_00b81691(*(undefined4 *)(in_ECX + 4),iVar3,iVar3,iVar3,1,1);
    }
  }
  return;
}



// ===== 00b8cc3c FUN_00b8cc3c

/* AI guess (low): Get_FieldOffset18 - returns field at offset 0x18 */

undefined4 FUN_00b8cc3c(void)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 0x18);
}



// ===== 00b8cc40 FUN_00b8cc40

/* AI guess (low): Obj_GetPairOut - Copies two dwords from offsets 0x10 and 0x14 out */

void FUN_00b8cc40(undefined4 *param_1,undefined4 *param_2)

{
  int in_ECX;
  
  *param_1 = *(undefined4 *)(in_ECX + 0x10);
  *param_2 = *(undefined4 *)(in_ECX + 0x14);
  return;
}



// ===== 00b8cc63 FUN_00b8cc63

/* AI guess (low): Xui_UpdateChildrenScrollState - Updates two child scroll states from comparisons
    */

void FUN_00b8cc63(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
    FUN_00b89ba1(*(int *)(in_ECX + 8),*(int *)(in_ECX + 0x10) < *(int *)(in_ECX + 0x18));
  }
  if (*(int *)(in_ECX + 0xc) != 0) {
    FUN_00b89ba1(*(int *)(in_ECX + 0xc),*(int *)(in_ECX + 0x18) < *(int *)(in_ECX + 0x14));
  }
  return;
}



// ===== 00b8cc9a FUN_00b8cc9a

/* AI guess (low): Xui_GetRangeIndices - computes index range outputs, default minus one */

void FUN_00b8cc9a(undefined4 param_1,int param_2,int param_3,int *param_4,int *param_5)

{
  int *piVar1;
  wchar_t *local_c;
  wchar_t *local_8;
  
  piVar1 = param_4;
  *param_4 = -1;
  *param_5 = -1;
  param_4 = (int *)0xffffffff;
  local_8 = L"Normal";
  local_c = L"EndNormal";
  if (param_3 == 0) {
    if (param_2 == 0) {
      Xui_GetValueByName(param_1,L"NormalDisable",&param_4);
      if (-1 < (int)param_4) {
        local_8 = L"NormalDisable";
        local_c = L"EndNormalDisable";
      }
    }
  }
  else {
    local_8 = L"Focus";
    local_c = L"EndFocus";
    if (param_2 == 0) {
      Xui_GetValueByName(param_1,L"FocusDisable",&param_4);
      if (-1 < (int)param_4) {
        local_8 = L"FocusDisable";
        local_c = L"EndFocusDisable";
      }
    }
  }
  Xui_GetValueByName(param_1,local_8,piVar1);
  Xui_GetValueByName(param_1,local_c,param_5);
  if ((*piVar1 < 0) || (*param_5 < 0)) {
    Xui_GetValueByName(param_1,L"Normal",piVar1);
    Xui_GetValueByName(param_1,L"EndNormal",param_5);
  }
  return;
}



// ===== 00b8ce7a FUN_00b8ce7a

/* AI guess (low): Obj_SetModeAndNotify - Updates mode bits and notifies helper on change */

undefined4 FUN_00b8ce7a(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int in_ECX;
  
  uVar2 = *(uint *)(in_ECX + 0x94);
  if (((uVar2 & 2) == 0) || (param_1 != 0)) {
    if ((uVar2 & 4) == 0) {
      if (param_1 != 0) goto LAB_00b8ce9f;
      uVar2 = uVar2 & 0xfffffffe;
    }
    else {
      if (param_1 == 0) goto LAB_00b8ce94;
LAB_00b8ce9f:
      uVar2 = uVar2 | 1;
    }
    *(uint *)(in_ECX + 0x94) = uVar2;
    FUN_00b88e70(*(undefined4 *)(in_ECX + 0x54),param_1 == 0);
    uVar1 = 0;
  }
  else {
LAB_00b8ce94:
    uVar1 = 0x80004001;
  }
  return uVar1;
}



// ===== 00b8cec2 FUN_00b8cec2

/* AI guess (low): Class_ResetAndLoad - Releases member, loads new resource by lookup */

int FUN_00b8cec2(int param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  int iVar2;
  
  puVar1 = (undefined4 *)(in_ECX + 100);
  iVar2 = 0;
  SafeFree_Object(*puVar1);
  *puVar1 = 0;
  if (param_1 != 0) {
    iVar2 = FUN_00b8806b(param_1);
    if (iVar2 < 0) {
      return iVar2;
    }
    iVar2 = WStr_AssignAlloc(puVar1,param_1);
    if (iVar2 < 0) {
      List_FreeAllNodes();
    }
  }
  return iVar2;
}



// ===== 00b8cf0d FUN_00b8cf0d

/* AI guess (low): Xui_FillStringTemplate - fills string buffer from template with repeats */

undefined4 FUN_00b8cf0d(void)

{
  short sVar1;
  short *psVar2;
  int iVar3;
  short *psVar4;
  uint uVar5;
  int iVar6;
  int in_ECX;
  int iVar7;
  uint uVar8;
  
  psVar2 = *(short **)(in_ECX + 0x5c);
  if (psVar2 != (short *)0x0) {
    psVar4 = psVar2;
    do {
      sVar1 = *psVar4;
      psVar4 = psVar4 + 1;
    } while (sVar1 != 0);
    iVar3 = *(int *)(in_ECX + 0x8c);
    uVar5 = (int)psVar4 - (int)(psVar2 + 1) >> 1;
    if (*(int *)(in_ECX + 0x68) == 0) {
      iVar7 = 0;
      for (uVar8 = *(uint *)(in_ECX + 0x74); uVar8 < uVar5; uVar8 = uVar8 + 1) {
        psVar2[iVar3 + iVar7] = *(short *)(*(int *)(in_ECX + 0x5c) + uVar8 * 2);
        iVar7 = iVar7 + 1;
      }
      psVar2[iVar3 + iVar7] = 0;
    }
    else {
      iVar7 = 0;
      if (*(uint *)(in_ECX + 0x74) < uVar5) {
        iVar6 = uVar5 - *(uint *)(in_ECX + 0x74);
        do {
          psVar2[iVar3 + iVar7] = **(short **)(in_ECX + 0x68);
          iVar7 = iVar7 + 1;
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
      }
      psVar2[iVar3 + iVar7] = 0;
    }
  }
  return 0;
}



// ===== 00b8cf7e FUN_00b8cf7e

/* AI guess (low): Buffer_GetEndPointer - Returns end pointer of buffer when allocated */

int FUN_00b8cf7e(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x5c) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 0x5c) + *(int *)(in_ECX + 0x8c) * 2;
}



// ===== 00b8cf90 FUN_00b8cf90

/* AI guess (low): Obj_TransitionState - state transition with flags and notify */

void FUN_00b8cf90(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*param_1 == 0) {
    return;
  }
  iVar1 = param_1[2];
  if (param_1[1] == iVar1) {
    return;
  }
  if (iVar1 == 2) {
    param_1[1] = 2;
    *(undefined1 *)(param_1 + 3) = 0;
    uVar2 = 2;
  }
  else {
    if (iVar1 == 1) {
      if ((char)param_1[3] == '\0') {
        return;
      }
      param_1[1] = 1;
      uVar2 = 1;
    }
    else {
      if (iVar1 != 0) {
        return;
      }
      if ((char)param_1[3] == '\0') {
        return;
      }
      param_1[1] = 0;
      uVar2 = 0;
    }
    *(undefined1 *)(param_1 + 3) = 1;
  }
  FUN_00b89ba1(*param_1,uVar2);
  return;
}



// ===== 00b8cfe4 FUN_00b8cfe4

/* AI guess (low): Class_StartPlaybackRequest - Releases member then calls playback request helper
    */

void FUN_00b8cfe4(int param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (((*(int *)(in_ECX + 0x5c) != 0) && (*(int *)(in_ECX + 0x58) != 0)) && (param_1 != 0)) {
    puVar1 = (undefined4 *)(in_ECX + 0x78);
    SafeFree_Object(*puVar1);
    *puVar1 = 0;
    local_14 = 0;
    local_10 = 0;
    local_c = *(undefined4 *)(in_ECX + 0xc0);
    local_8 = *(undefined4 *)(in_ECX + 0xc4);
    Obj_CreateLockedInstance
              (param_1,*(undefined4 *)(in_ECX + 0x5c),0xffffffff,*(undefined4 *)(in_ECX + 0x60),
               *(undefined4 *)(in_ECX + 0x80),1,&local_14,in_ECX + 0x7c,puVar1);
  }
  return;
}



// ===== 00b8d1eb FUN_00b8d1eb

/* AI guess (low): Class_ResetHandleState - releases old handle by state, resets state fields */

void FUN_00b8d1eb(void)

{
  int iVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x74) == 1) {
    if (*(int *)(in_ECX + 0x84) == 0) goto LAB_00b8d234;
    if (*(int *)(in_ECX + 0x78) != 4) {
      Ref_AddIfNonNull(*(int *)(in_ECX + 0x84));
    }
  }
  else {
    if (*(int *)(in_ECX + 0x74) != 2) goto LAB_00b8d234;
    iVar1 = *(int *)(in_ECX + 0x84);
    if (iVar1 == 0) goto LAB_00b8d234;
    FUN_00b8103f(iVar1);
    if (*(int *)(in_ECX + 0x78) != 3) {
      Handle_ValidateAndFinalize(*(int *)(in_ECX + 0x84));
    }
  }
  *(undefined4 *)(in_ECX + 0x84) = 0;
LAB_00b8d234:
  *(undefined4 *)(in_ECX + 0x74) = 0;
  *(undefined4 *)(in_ECX + 0x78) = 1;
  return;
}



// ===== 00b8d242 FUN_00b8d242

/* AI guess (low): Ctrl_BindTargetObject - Stores target and calls binding helpers */

void FUN_00b8d242(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x84) = param_2;
  FUN_00b81211(param_2,in_ECX + 0x68);
  FUN_00b81289(*(undefined4 *)(in_ECX + 0x84),in_ECX + 0x5c);
  FUN_00b81017(param_1,*(undefined4 *)(in_ECX + 0x84));
  *(undefined4 *)(in_ECX + 0x74) = 2;
  return;
}



// ===== 00b8d332 FUN_00b8d332

/* AI guess (low): Unk_CallsPair_00b8d332 - Calls two helpers, no strings */

void FUN_00b8d332(undefined4 param_1,float param_2,undefined4 param_3,float *param_4,
                 undefined4 param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 local_278 [64];
  undefined1 local_238 [64];
  undefined1 local_1f8 [64];
  undefined1 local_1b8 [64];
  undefined1 local_178 [64];
  undefined1 local_138 [64];
  undefined1 local_f8 [64];
  undefined1 local_b8 [64];
  undefined1 local_78 [64];
  int local_38;
  int local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_1c;
  float local_18;
  float local_10;
  float local_c;
  float local_8;
  
  FUN_00b88dfc(param_1,&local_10,&local_c);
  FUN_00ba48e7(param_3,&local_34,&local_38);
  fVar2 = local_c;
  fVar4 = local_10;
  fVar1 = (float)local_38;
  if (local_38 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  local_8 = (float)local_34;
  if (local_34 < 0) {
    local_8 = local_8 + 4.2949673e+09;
  }
  local_2c = local_c;
  local_30 = local_10;
  local_1c = 0.0;
  local_18 = 0.0;
  local_28 = 1.0;
  local_24 = 1.0;
  if (((uint)param_2 & 1) == 0) {
    if (((uint)param_2 & 2) == 0) {
      if (((uint)param_2 & 4) == 0) {
        if (((uint)param_2 & 0x18) == 0) {
          param_4[1] = 0.0;
          *param_4 = 0.0;
          if (local_8 <= local_10) {
            fVar4 = local_8;
          }
          else {
          }
          param_4[2] = fVar4;
          if (fVar1 <= local_c) {
            fVar4 = fVar1;
          }
          else {
            fVar4 = local_c;
          }
          goto LAB_00b8d4c1;
        }
        param_4[1] = 0.0;
        *param_4 = 0.0;
        if (local_8 / fVar1 <= local_10 / local_c) {
          fVar3 = local_8 * (local_c / fVar1);
          if (((uint)param_2 & 0x10) != 0) {
            *param_4 = (local_10 - fVar3) * 0.5;
          }
          local_24 = fVar1 / local_c;
// ===== 00b8d864 FUN_00b8d864

/* AI guess (low): Wrap_UiCallWithBuffer - Fills local 64-byte buffer then forwards to helper */

void FUN_00b8d864(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 local_44 [64];
  
  FUN_00b8d332(param_1,param_2,param_3,param_4,local_44);
  Wrap_NullCheckVtbl10(param_3,local_44);
  return;
}



// ===== 00b8d9dc FUN_00b8d9dc

/* AI guess (low): Xui_MapStateToOutput - Maps state values 1 and 2 to codes, copies +0x84 */

void FUN_00b8d9dc(int param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x74) == 1) {
    *(undefined4 *)(param_1 + 4) = 2;
  }
  else {
    if (*(int *)(in_ECX + 0x74) != 2) {
      *(undefined4 *)(param_1 + 4) = 0;
      return;
    }
    *(undefined4 *)(param_1 + 4) = 1;
  }
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(in_ECX + 0x84);
  return;
}



// ===== 00b8da11 FUN_00b8da11

/* AI guess (low): Wrap_Unk00b81704 - single forwarding call with constant */

void FUN_00b8da11(void)

{
  undefined4 *in_ECX;
  
  Xui_SetFlagOnObject(*in_ECX,1);
  return;
}



// ===== 00b8da1b FUN_00b8da1b

/* AI guess (low): Input_UpdateStateFromSource - reads XUI state and updates cached values */

int FUN_00b8da1b(void)

{
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  ushort *puVar5;
  undefined4 *in_ECX;
  ushort *puVar6;
  bool bVar7;
  int local_28;
  ushort *local_24;
  int local_20;
  int local_1c;
  undefined1 local_18 [20];
  
  if (in_ECX[0x23] == 0) {
    uVar2 = FUN_00b8b323(*in_ECX);
    in_ECX[0x23] = uVar2;
  }
  iVar3 = in_ECX[0x23];
  if (iVar3 == 0) {
    return 0;
  }
  FUN_00b88ac6(0,in_ECX[0x24],0);
  iVar3 = Resource_InvokeChainForHandle(iVar3,local_18);
  if (iVar3 < 0) {
    return iVar3;
  }
  if (local_20 == 0) {
    if (local_24 == (ushort *)0x0) {
      iVar3 = (uint)(local_1c != 0) * 2 + 1;
    }
    else {
      iVar3 = 2;
    }
  }
  else {
    iVar3 = 4;
  }
  if ((((local_28 == 0) && (iVar3 == in_ECX[0x1f])) && ((iVar3 != 3 || (local_1c == in_ECX[0x22]))))
     && ((iVar3 != 4 ||
         ((iVar4 = FUN_00ba4d16(local_20), in_ECX[0x25] == iVar4 && (local_20 == in_ECX[0x22]))))))
  {
    if (iVar3 != 2) {
      return 0;
    }
    puVar5 = (ushort *)in_ECX[1];
    if (puVar5 != (ushort *)0x0) {
      puVar6 = local_24;
      do {
        uVar1 = *puVar5;
        bVar7 = uVar1 < *puVar6;
        if (uVar1 != *puVar6) {
LAB_00b8db05:
          iVar4 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
          goto LAB_00b8db0a;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar5[1];
        bVar7 = uVar1 < puVar6[1];
        if (uVar1 != puVar6[1]) goto LAB_00b8db05;
        puVar5 = puVar5 + 2;
        puVar6 = puVar6 + 2;
      } while (uVar1 != 0);
      iVar4 = 0;
LAB_00b8db0a:
      if (iVar4 == 0) {
        return 0;
      }
    }
  }
  FUN_00b8d1eb();
  if (iVar3 == 4) {
    in_ECX[0x22] = local_20;
    uVar2 = FUN_00ba4d16(local_20);
// ===== 00b8dbb9 FUN_00b8dbb9

/* AI guess (low): Wrap_CallXuiWithOne - thin wrapper calling helper with flag one */

void FUN_00b8dbb9(void)

{
  undefined4 *in_ECX;
  
  Xui_SetFlagOnObject(*in_ECX,1);
  return;
}



// ===== 00b8dbc3 FUN_00b8dbc3

/* AI guess (low): Class_StartPendingOp - runs pending operation and sets state two */

int FUN_00b8dbc3(void)

{
  int iVar1;
  undefined4 *in_ECX;
  
  if ((in_ECX[1] != 0) && (in_ECX[0x1f] == 1)) {
    FUN_00b8d1eb();
    iVar1 = Resource_LoadByExtension(*in_ECX,in_ECX[1],*in_ECX);
    if (iVar1 < 0) {
      return iVar1;
    }
    in_ECX[0x1f] = 2;
    *(undefined1 *)(in_ECX + 3) = 1;
  }
  return 0;
}



// ===== 00b8de36 FUN_00b8de36

/* AI guess (low): Query_GetTwoOutValues - Helper query returning two out values, E_INVALIDARG on
   null */

int FUN_00b8de36(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  
  iVar1 = Resource_GetByHandle(param_1,&param_1);
  if (-1 < iVar1) {
    if ((param_2 != (undefined4 *)0x0) &&
       (*param_2 = *(undefined4 *)(param_1 + 0x48), param_3 != (undefined4 *)0x0)) {
      *param_3 = *(undefined4 *)(param_1 + 0x44);
      return 0;
    }
    iVar1 = -0x7ff8ffa9;
  }
  return iVar1;
}



// ===== 00b8de71 FUN_00b8de71

/* AI guess (low): Obj_FindAndForward - looks up object, forwards value to helper when found */

void FUN_00b8de71(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = Resource_GetByHandle(param_1,&param_1);
  if (-1 < iVar1) {
    FUN_00b8ce7a(param_2);
  }
  return;
}



// ===== 00b8de93 FUN_00b8de93

/* AI guess (low): Query_FlagBitFromLookup - looks up entry and tests flag bit one */

bool FUN_00b8de93(int param_1)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = Resource_GetByHandle(param_1,&param_1);
  if (iVar1 < 0) {
    bVar2 = false;
  }
  else {
    bVar2 = ((byte)*(undefined4 *)(param_1 + 0x94) & 1) == 1;
  }
  return bVar2;
}



// ===== 00b8dec0 FUN_00b8dec0

/* AI guess (low): Xui_QueryField90 - queries node, returns field at offset 0x90 */

undefined4 FUN_00b8dec0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = Resource_GetByHandle(param_1,&param_1);
  if (iVar1 < 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(param_1 + 0x90);
  }
  return uVar2;
}



// ===== 00b8e0b0 FUN_00b8e0b0

/* AI guess (low): Wrap_Forward_00b8e0b0 - forwards five args to helper with zero trailing args */

void FUN_00b8e0b0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  MessageBox_Show(0,0,param_1,param_2,param_3,param_4,param_5,0,0,0);
  return;
}



// ===== 00b8e0d2 FUN_00b8e0d2

/* AI guess (low): Xui_GetNamedIndex - looks up named transition index, purpose partly unclear */

undefined4 FUN_00b8e0d2(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  Xui_GetValueByName(*in_ECX,param_1,&param_1);
  return param_1;
}



// ===== 00b8e464 FUN_00b8e464

/* AI guess (low): Xui_QueryResult - Returns zero after helper calls */

undefined4 FUN_00b8e464(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  if (param_1 == 1) {
    if (*(int *)(in_ECX + 0xc) + 1U < *(uint *)(in_ECX + 8)) goto LAB_00b8e489;
  }
  else if (*(int *)(in_ECX + 0xc) != 0) goto LAB_00b8e489;
  if ((*(byte *)(in_ECX + 4) & 1) == 0) {
    return 0;
  }
LAB_00b8e489:
  *param_2 = 1;
  iVar1 = FUN_00b8002f();
  if (iVar1 == 0) {
    return 0;
  }
  if (param_1 == 1) {
    uVar2 = Label_FormatRangeText();
    return uVar2;
  }
  uVar2 = Xui_FormatRangeLabel();
  return uVar2;
}



// ===== 00b8e4b1 FUN_00b8e4b1

/* AI guess (low): Msg_HandleXuiEvent - Handles XUI event codes 0xc, 0xf, 0x13, 0x1d, 0x24 */

undefined4 FUN_00b8e4b1(int param_1)

{
  int *piVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *in_ECX;
  undefined4 extraout_ECX;
  bool bVar7;
  undefined4 uVar8;
  int local_10;
  
  iVar4 = *(int *)(param_1 + 4);
  if (iVar4 == 0xc) {
    if (in_ECX[4] == 0) {
      return 0;
    }
    *(undefined4 *)(param_1 + 8) = 1;
    puVar3 = *(undefined4 **)(param_1 + 0x10);
    uVar8 = *puVar3;
    uVar6 = FUN_00b75ba6(*in_ECX);
    FUN_00b8a296(2,uVar6,uVar8);
    uVar8 = Xui_RegisterSlot(in_ECX[4],*(undefined1 *)(puVar3 + 1));
    return uVar8;
  }
  if (iVar4 == 0xf) {
    iVar4 = FUN_00b75ba6(**(undefined4 **)(param_1 + 0x10));
    iVar5 = FUN_00b75ba6(*in_ECX);
    if (iVar4 != iVar5) {
      return 0;
    }
    if ((in_ECX[1] & 8) == 0) {
      return 0;
    }
    in_ECX[1] = in_ECX[1] & 0xfffffff7;
    return 0;
  }
  if (iVar4 == 0x13) {
    FUN_00b8845d(3000);
    Resource_InvokeChainForHandle(*in_ECX,extraout_ECX);
    if (local_10 == 0) {
      Ui_ReapplyTabs();
    }
    if ((uint)in_ECX[3] < (uint)in_ECX[2]) {
      return 0;
    }
    uVar2 = in_ECX[5];
    if ((uVar2 == 0) || ((uint)in_ECX[2] < uVar2)) {
      iVar4 = 0;
    }
    else {
      iVar4 = uVar2 - 1;
    }
    XuiSetTransitionIndex(iVar4,0);
    return 0;
  }
  if (iVar4 == 0x1d) {
    *(undefined4 *)(param_1 + 8) = 1;
    return 0;
  }
  if (iVar4 != 0x24) {
    return 0;
  }
  piVar1 = *(int **)(param_1 + 0x10);
  iVar4 = Input_MapKeyCodeToSlot(*piVar1,0);
  if ((*(byte *)(in_ECX + 1) & 0x10) == 0) {
    if ((iVar4 != 2) && (*piVar1 != 0x5804)) {
      if (iVar4 != 1) {
        bVar7 = *piVar1 == 0x5805;
LAB_00b8e50f:
        if (!bVar7) {
          return 0;
        }
      }
// ===== 00b8e5f5 FUN_00b8e5f5

/* AI guess (low): Layout_BuildUvMatrix - Computes 0x24-float matrix from size ratios */

void FUN_00b8e5f5(void)

{
  undefined4 *puVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined4 *in_ECX;
  int local_24 [2];
  int local_1c;
  float local_18;
  float local_14 [4];
  
  FUN_00b88dfc(*in_ECX,local_14,&local_18);
  FUN_00ba48e7(in_ECX[7],&local_1c,local_24);
  fVar2 = (float)(int)in_ECX[3];
  if ((int)in_ECX[3] < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  fVar3 = (float)(int)in_ECX[4];
  if ((int)in_ECX[4] < 0) {
    fVar3 = fVar3 + 4.2949673e+09;
  }
  fVar4 = (float)(int)in_ECX[5];
  if ((int)in_ECX[5] < 0) {
    fVar4 = fVar4 + 4.2949673e+09;
  }
  fVar5 = local_14[0] - fVar4;
  fVar6 = local_18 - fVar3;
  fVar7 = (float)local_1c;
  if (local_1c < 0) {
    fVar7 = fVar7 + 4.2949673e+09;
  }
  fVar8 = fVar2 / fVar7;
  fVar9 = (float)local_24[0];
  if (local_24[0] < 0) {
    fVar9 = fVar9 + 4.2949673e+09;
  }
  fVar10 = fVar3 / fVar9;
  fVar4 = 1.0 - fVar4 / fVar7;
  fVar7 = (float)(int)in_ECX[6];
  if ((int)in_ECX[6] < 0) {
    fVar7 = fVar7 + 4.2949673e+09;
  }
  fVar7 = 1.0 - fVar7 / fVar9;
  in_ECX[9] = 0;
  in_ECX[10] = fVar3;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = fVar10;
  in_ECX[0xd] = 0;
  in_ECX[0xe] = 0;
  in_ECX[0xf] = 0;
  in_ECX[0x10] = 0;
  in_ECX[0x11] = fVar2;
  in_ECX[0x12] = fVar3;
  in_ECX[0x13] = fVar8;
  in_ECX[0x14] = fVar10;
  in_ECX[0x15] = fVar2;
  in_ECX[0x16] = 0;
  in_ECX[0x17] = fVar8;
  in_ECX[0x18] = 0;
  in_ECX[0x19] = fVar5;
  in_ECX[0x1a] = fVar3;
  in_ECX[0x1b] = fVar4;
  in_ECX[0x1c] = fVar10;
  in_ECX[0x1d] = fVar5;
  in_ECX[0x1e] = 0;
  in_ECX[0x1f] = fVar4;
  in_ECX[0x20] = 0;
  in_ECX[0x21] = local_14[0];
  in_ECX[0x22] = fVar3;
// ===== 00b8ea8b FUN_00b8ea8b

/* AI guess (low): Matrix_BuildFromBounds - builds transform matrix from bounds and scale */

void FUN_00b8ea8b(void)

{
  float *pfVar1;
  float *pfVar2;
  undefined4 *puVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined4 *in_ECX;
  int local_24 [2];
  int local_1c;
  float local_18;
  float local_14 [4];
  
  FUN_00b88dfc(*in_ECX,local_14,&local_18);
  FUN_00ba48e7(in_ECX[7],&local_1c,local_24);
  fVar4 = (float)(int)in_ECX[3];
  if ((int)in_ECX[3] < 0) {
    fVar4 = fVar4 + 4.2949673e+09;
  }
  fVar5 = (float)(int)in_ECX[4];
  if ((int)in_ECX[4] < 0) {
    fVar5 = fVar5 + 4.2949673e+09;
  }
  fVar6 = (float)(int)in_ECX[5];
  if ((int)in_ECX[5] < 0) {
    fVar6 = fVar6 + 4.2949673e+09;
  }
  fVar7 = local_14[0] - fVar6;
  fVar8 = local_18 - fVar5;
  fVar9 = (float)local_1c;
  if (local_1c < 0) {
    fVar9 = fVar9 + 4.2949673e+09;
  }
  fVar10 = fVar4 / fVar9;
  fVar11 = (float)local_24[0];
  if (local_24[0] < 0) {
    fVar11 = fVar11 + 4.2949673e+09;
  }
  fVar12 = fVar5 / fVar11;
  fVar6 = 1.0 - fVar6 / fVar9;
  fVar9 = (float)(int)in_ECX[6];
  if ((int)in_ECX[6] < 0) {
    fVar9 = fVar9 + 4.2949673e+09;
  }
  pfVar1 = (float *)(in_ECX + 0x11);
  fVar9 = 1.0 - fVar9 / fVar11;
  in_ECX[9] = 0;
  in_ECX[10] = fVar5;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = fVar12;
  in_ECX[0xd] = 0;
  in_ECX[0xe] = 0;
  in_ECX[0xf] = 0;
  in_ECX[0x10] = 0;
  *pfVar1 = fVar4;
  in_ECX[0x12] = fVar5;
  in_ECX[0x13] = fVar10;
  in_ECX[0x14] = fVar12;
  in_ECX[0x15] = fVar4;
  in_ECX[0x16] = 0;
  in_ECX[0x17] = fVar10;
  in_ECX[0x18] = 0;
  pfVar2 = (float *)(in_ECX + 0x19);
  *pfVar2 = fVar7;
  in_ECX[0x1a] = fVar5;
  in_ECX[0x1b] = fVar6;
  in_ECX[0x1c] = fVar12;
  in_ECX[0x1d] = fVar7;
  in_ECX[0x1e] = 0;
// ===== 00b8ef49 FUN_00b8ef49

/* AI guess (low): Unk_Dispatch_00b8ef49 - Helper dispatch */

int FUN_00b8ef49(void)

{
  int *piVar1;
  int iVar2;
  undefined4 *in_ECX;
  undefined4 local_8;
  
  in_ECX[1] = in_ECX[1] & 0xfffffffe;
  piVar1 = in_ECX + 7;
  if (*piVar1 != 0) {
    Ref_AddIfNonNull(*piVar1);
    *piVar1 = 0;
  }
  local_8 = 0;
  iVar2 = FUN_00b8be3d(&local_8,*in_ECX,in_ECX[2]);
  if (-1 < iVar2) {
    iVar2 = FUN_00ba5f91(local_8,piVar1);
    SafeFree_Object(local_8);
  }
  return iVar2;
}



// ===== 00b8ef96 FUN_00b8ef96

/* AI guess (low): Obj_StateTransition - switch on state code 0x10, 0x28, 0x29 with helpers */

int FUN_00b8ef96(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *in_ECX;
  undefined1 local_14 [16];
  
  iVar3 = *(int *)(param_1 + 4);
  if (iVar3 == 0) {
    *(undefined4 *)(param_1 + 8) = 1;
    if ((*(byte *)(in_ECX + 1) & 1) != 0) {
      FUN_00b8ef49();
    }
    if (in_ECX[7] != 0) {
      if ((*(byte *)(in_ECX + 1) & 2) != 0) {
        if (in_ECX[8] == 0) {
          FUN_00b8e5f5();
        }
        else {
          FUN_00b8ea8b();
        }
      }
      puVar1 = *(undefined4 **)(param_1 + 0x10);
      uVar2 = *puVar1;
      FUN_00b81f05(*in_ECX,puVar1,local_14);
      FUN_00ba4875(uVar2,in_ECX[7],10);
      FUN_00ba4ced(uVar2,5,(-(in_ECX[8] != 0) & 3U) + 0x17,in_ECX + 9,0x10);
      FUN_00b81f31(*in_ECX,puVar1,local_14);
    }
  }
  else if (iVar3 == 0x10) {
    if ((in_ECX[7] != 0) && ((*(byte *)(in_ECX + 1) & 1) == 0)) {
      if (in_ECX[8] == 0) {
        FUN_00b8e5f5();
      }
      else {
        FUN_00b8ea8b();
      }
    }
    *(undefined4 *)(param_1 + 8) = 1;
  }
  else if (iVar3 == 0x28) {
    if (in_ECX[7] != 0) {
      Ref_AddIfNonNull(in_ECX[7]);
      in_ECX[7] = 0;
      in_ECX[1] = in_ECX[1] | 1;
    }
  }
  else if (iVar3 == 0x29) {
    iVar3 = FUN_00b8ef49();
    if (iVar3 < 0) {
      return iVar3;
    }
    if (in_ECX[8] == 0) {
      FUN_00b8e5f5();
    }
    else {
      FUN_00b8ea8b();
    }
  }
  return 0;
}



// ===== 00b8f0ab FUN_00b8f0ab

/* AI guess (low): Xui_HandleTypeEvent - if type 0xb sets flag and clears output */

undefined4 FUN_00b8f0ab(int param_1)

{
  if (*(int *)(param_1 + 4) == 0xb) {
    *(undefined4 *)(param_1 + 8) = 1;
    **(undefined4 **)(param_1 + 0x10) = 0;
  }
  return 0;
}



// ===== 00b8f26c FUN_00b8f26c

/* AI guess (low): Unk_ClearHandle - Clears stored handle pointer */

void FUN_00b8f26c(undefined4 *param_1)

{
  undefined4 *in_ECX;
  int iVar1;
  
  for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
    *in_ECX = *param_1;
    param_1 = param_1 + 1;
    in_ECX = in_ECX + 1;
  }
  return;
}



// ===== 00b8f382 FUN_00b8f382

/* AI guess (low): Geom_IsDistantFromSegment - normalizes 2D segment, tests projected distances */

undefined4 FUN_00b8f382(float *param_1,float param_2)

{
  float fVar1;
  float10 fVar2;
  float10 fVar3;
  float local_c;
  float local_8;
  
  local_c = param_1[6] - *param_1;
  local_8 = param_1[7] - param_1[1];
  if (param_2 <= local_8 * local_8 + local_c * local_c) {
    D3DXVec2Normalize(&local_c,&local_c);
    fVar2 = (float10)Geom_PointToLineDistSq(param_1,&local_c,param_1 + 2);
    fVar3 = (float10)Geom_PointToLineDistSq(param_1,&local_c,param_1 + 4);
    fVar1 = (float)fVar3;
    if (fVar1 < (float)fVar2) {
      fVar1 = (float)fVar2;
    }
    if (param_2 <= fVar1) {
      return 0;
    }
  }
  return 1;
}



// ===== 00b8f41f FUN_00b8f41f

/* AI guess (low): Unk_VecNoop - Empty vector helper */

void FUN_00b8f41f(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  *param_2 = *param_1;
  param_2[1] = param_1[1];
  param_3[6] = param_1[6];
  param_3[7] = param_1[7];
  fVar1 = param_1[3];
  fVar2 = param_1[1];
  param_2[2] = (*param_1 + param_1[2]) * 0.5;
  param_2[3] = (fVar1 + fVar2) * 0.5;
  fVar3 = (param_1[4] + param_1[2]) * 0.5;
  fVar4 = (param_1[5] + param_1[3]) * 0.5;
  param_2[4] = (fVar3 + param_2[2]) * 0.5;
  param_2[5] = (param_2[3] + fVar4) * 0.5;
  fVar1 = param_1[7];
  fVar2 = param_1[5];
  param_3[4] = (param_1[4] + param_1[6]) * 0.5;
  param_3[5] = (fVar1 + fVar2) * 0.5;
  param_3[2] = (fVar3 + param_3[4]) * 0.5;
  param_3[3] = (param_3[5] + fVar4) * 0.5;
  fVar1 = param_2[5];
  fVar2 = (param_3[2] + param_2[4]) * 0.5;
  *param_3 = fVar2;
  fVar1 = (param_3[3] + fVar1) * 0.5;
  param_3[1] = fVar1;
  param_2[7] = fVar1;
  param_2[6] = fVar2;
  return;
}



// ===== 00b8f55c FUN_00b8f55c

/* AI guess (low): Unk_CallWithIntOut - Calls helpers, returns result */

int FUN_00b8f55c(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *in_ECX;
  undefined1 local_48 [32];
  undefined1 local_28 [32];
  int local_8;
  
  iVar2 = param_1;
  iVar1 = FUN_00b8f382(param_1,0x3f000000);
  if (iVar1 == 0) {
    FUN_00b8f41f(iVar2,local_28,local_48);
    iVar2 = FUN_00b8f55c(local_28,&param_1);
    if (iVar2 < 0) {
      return iVar2;
    }
    iVar2 = FUN_00b8f55c(local_48,&local_8);
    if (iVar2 < 0) {
      return iVar2;
    }
    *param_2 = local_8 + param_1;
  }
  else {
    iVar2 = (*(code *)**(undefined4 **)*in_ECX)
                      (*(undefined4 *)(iVar2 + 0x18),*(undefined4 *)(iVar2 + 0x1c));
    if (iVar2 < 0) {
      return iVar2;
    }
    *param_2 = 1;
  }
  return 0;
}



// ===== 00b8f693 FUN_00b8f693

/* AI guess (low): Transform_ComputeCompound - large float math, output struct */

void FUN_00b8f693(undefined4 *param_1,uint *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  float10 fVar3;
  float10 fVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  int in_ECX;
  float10 fVar9;
  float10 fVar10;
  float10 extraout_ST0;
  float10 fVar11;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float10 extraout_ST1;
  float10 fVar12;
  undefined1 local_1c8 [64];
  undefined1 local_188 [16];
  undefined1 local_178 [16];
  undefined1 local_168 [16];
  undefined1 local_158 [16];
  undefined1 local_148 [64];
  undefined1 local_108 [8];
  int local_100;
  int local_fc;
  float local_f8;
  float local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  float local_b0;
  float local_ac;
  undefined4 local_a8;
  float local_a4;
  float local_a0;
  undefined4 local_9c;
  float local_98;
  float local_94;
  undefined4 local_90;
  float local_8c [18];
  undefined4 local_44;
  float local_40;
  float local_3c;
  undefined4 local_38;
  float local_34;
  float local_30;
  undefined4 local_2c;
  float local_28;
  float local_24;
  undefined4 local_20;
  uint local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  uint local_8;
  
  puVar5 = param_2;
  *param_2 = param_1[1];
  param_2[1] = param_1[2];
// ===== 00b8fb21 FUN_00b8fb21

/* AI guess (low): Wrap_ForwardB8f693 - Forwards to FUN_00b8f693 with two arguments */

undefined4 FUN_00b8fb21(undefined4 *param_1,undefined4 param_2)

{
  int in_ECX;
  
  FUN_00b8f693(param_1,param_2);
  FUN_00ba5ee0(*param_1,in_ECX + 0xa0);
  return 0;
}



// ===== 00b8fb48 FUN_00b8fb48

/* AI guess (low): List_ProcessDirtyNodes - iterates list calling helper on dirty nodes */

undefined4 FUN_00b8fb48(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  undefined4 *extraout_EDX;
  undefined1 local_18 [20];
  
  if ((*(byte *)(in_ECX + 0xec) & 2) != 0) {
    Matrix_UpdateHierarchy();
  }
  FUN_00b8857b(param_1);
  puVar1 = extraout_EDX;
  while (puVar2 = puVar1, puVar2 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)puVar2[8];
    if (((*(byte *)(puVar2 + 0x3b) & 1) != 0) &&
       (((float)puVar2[5] != 0.0 ||
        ((puVar2[0x3a] != 1 && ((puVar2[0x3a] != 0 || (*(int *)(param_1 + 8) != 1)))))))) {
      Handle_NotifyCallbacks(*puVar2,local_18);
    }
  }
  return 0;
}



// ===== 00b8fbee FUN_00b8fbee

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Singleton_GetDefault30 - Lazily initializes shared default with value 30.0 */

undefined * FUN_00b8fbee(void)

{
  if ((_DAT_019886e0 & 1) == 0) {
    _DAT_019886e0 = _DAT_019886e0 | 1;
    FUN_00b85c85(&DAT_019886cc,0x41f00000);
    Wrap_OnExit(&LAB_00f014f5);
  }
  return &DAT_019886cc;
}



// ===== 00b8fc23 FUN_00b8fc23

/* AI guess (low): Wrap_Forward00b89b2f - Thin wrapper forwarding two fields */

void FUN_00b8fc23(void)

{
  int in_ECX;
  
  FUN_00b89b2f(*(undefined4 *)(in_ECX + 0xc),*(undefined4 *)(in_ECX + 0x10));
  return;
}



// ===== 00b8fdad FUN_00b8fdad

/* AI guess (low): Obj_ForwardWithCheck - Forwards call with check */

int FUN_00b8fdad(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  
  iVar1 = *(int *)(in_ECX + 8);
  iVar3 = 0;
  if (0 < iVar1) {
    do {
      iVar2 = Rect_ContainsRect(param_1);
      if (iVar2 != 0) {
        return iVar3;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
  return -1;
}



// ===== 00b8fe09 FUN_00b8fe09

/* AI guess (low): Thunk_ForwardN - single tail call to FUN_00b8a0ef */

void FUN_00b8fe09(undefined4 param_1,undefined4 param_2)

{
  Xui_BuildTransformMatrix(param_1,param_2);
  return;
}



// ===== 00b9000d FUN_00b9000d

/* AI guess (low): Stream_ResolveBufferState - resolves buffer state by mode and writes result */

int FUN_00b9000d(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  undefined1 local_48 [64];
  undefined4 local_8;
  
  *param_3 = 0;
  piVar1 = (int *)(in_ECX + 8);
  if ((*(uint *)(in_ECX + 0x84) & 1) == 0) {
    *param_3 = *piVar1;
  }
  else {
    *(uint *)(in_ECX + 0x84) = *(uint *)(in_ECX + 0x84) | 2;
    if (*piVar1 != 0) {
      Ref_AddIfNonNull(*piVar1);
      *piVar1 = 0;
    }
    iVar2 = *(int *)(in_ECX + 0x88);
    if (iVar2 == 4) {
      local_8 = 0;
      if (*(int *)(in_ECX + 0x10) != 0) {
        iVar2 = FUN_00b8be3d(&local_8,*(undefined4 *)(in_ECX + 4),*(int *)(in_ECX + 0x10));
        if (iVar2 < 0) {
          return iVar2;
        }
        iVar2 = FUN_00ba5f91(local_8,piVar1);
        SafeFree_Object(local_8);
        if (iVar2 < 0) {
          return iVar2;
        }
      }
    }
    else {
      if ((iVar2 == 2) || (iVar2 == 3)) {
        iVar2 = *(int *)(in_ECX + 0x18);
        if (iVar2 < 2) goto LAB_00b900d8;
        if ((*(byte *)(in_ECX + 0x20) & 1) == 0) {
          iVar2 = FUN_00ba67be(iVar2,*(undefined4 *)(in_ECX + 0x1c),piVar1);
        }
        else {
          iVar2 = Tex_CreateFromStream(iVar2,*(undefined4 *)(in_ECX + 0x1c),piVar1);
        }
      }
      else {
        if (iVar2 != 1) goto LAB_00b900d8;
        iVar2 = Com_CreateObjectWithRef(*(undefined4 *)(in_ECX + 0xc),piVar1);
      }
      if (iVar2 < 0) {
        return iVar2;
      }
    }
  }
LAB_00b900d8:
  if ((*(byte *)(in_ECX + 0x84) & 2) != 0) {
    Xui_ApplyTransformMode(local_48,param_1,param_2);
    if (*piVar1 != 0) {
      Wrap_NullCheckVtbl10(*piVar1,local_48);
    }
    *(uint *)(in_ECX + 0x84) = *(uint *)(in_ECX + 0x84) & 0xfffffffe;
  }
  *param_3 = *piVar1;
  return 0;
}



// ===== 00b9011f FUN_00b9011f

/* AI guess (low): Obj_ProcessTls - Processes object via TLS helper */

int FUN_00b9011f(int *param_1)

{
  int *piVar1;
  byte bVar2;
  ushort uVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  ushort *puVar8;
  int *in_ECX;
  undefined4 extraout_ECX;
  ushort *puVar9;
  undefined4 *puVar10;
  bool bVar11;
  undefined4 uVar12;
  int *piVar13;
  undefined4 uVar14;
  undefined1 *puVar15;
  undefined1 local_50 [8];
  int local_48;
  undefined1 local_3c [8];
  int local_34;
  undefined1 local_28 [8];
  int local_20;
  int local_1c;
  int local_10;
  int local_c;
  int local_8;
  
  piVar7 = param_1;
  uVar4 = param_1[1];
  if (uVar4 < 0x7d4) {
    if (uVar4 == 0x7d3) {
      param_1[2] = 1;
      if (*(int *)param_1[4] == 0) {
        in_ECX[4] = in_ECX[4] & 0xfffffffe;
      }
      else {
        in_ECX[4] = in_ECX[4] | 1;
      }
      iVar6 = w_TlsGetValue();
      if (iVar6 != 0) {
        return 0;
      }
    }
    else {
      if (0x12 < uVar4) {
        if (uVar4 == 0x21) {
          puVar10 = (undefined4 *)param_1[4];
          param_1 = (int *)0x0;
          FUN_00b81065(*puVar10,&param_1);
          iVar6 = FUN_00b75ba6(*in_ECX);
          if (param_1 != (int *)iVar6) {
            return 0;
          }
          uVar5 = DAT_019871d4;
          uVar14 = FUN_00b75ba6(*puVar10);
          iVar6 = FUN_00b75b31(uVar14,uVar5);
          if (iVar6 == 0) {
            return 0;
          }
          piVar7[2] = 1;
          puVar10[1] = 1;
          return 0;
        }
        if (uVar4 != 0x24) {
          if (uVar4 == 0x28) {
            if ((*(byte *)param_1[4] & 0x10) == 0) {
              return 0;
            }
            FUN_00b80b61(*in_ECX);
            return 0;
          }
          if (uVar4 == 0x29) {
            if ((*(byte *)(in_ECX + 4) & 4) == 0) {
// ===== 00b907cf FUN_00b907cf

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Singleton_GetDataBlock - lazy singleton for 0x5840-byte block */

undefined * FUN_00b907cf(void)

{
  if ((_DAT_019886f8 & 1) == 0) {
    _DAT_019886f8 = _DAT_019886f8 | 1;
    Variant_InitTypeThree(&DAT_019886e4,0x5840);
    Wrap_OnExit(&LAB_00f01500);
  }
  return &DAT_019886e4;
}



// ===== 00b90904 FUN_00b90904

/* AI guess (low): Chain_CallEachExceptLast - calls method on chain entries, last one separately */

int FUN_00b90904(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int unaff_ESI;
  undefined ***pppuVar3;
  undefined1 local_20 [4];
  undefined ***local_1c;
  undefined **local_c [2];
  
  iVar2 = 0;
  local_c[0] = &PTR_LAB_00ff22b0;
  pppuVar3 = local_c;
  if (0 < *(int *)(unaff_ESI + 4) + -1) {
    do {
      FUN_00b85c4f(local_20);
      iVar1 = (*(code *)(*pppuVar3)[4])
                        (*(undefined4 *)(*(int *)(*(int *)(unaff_ESI + 8) + iVar2 * 4) + 4),param_1,
                         local_20);
      pppuVar3 = local_1c;
      if (iVar1 < 0) {
        Variant_ResetHandle(local_20);
        return iVar1;
      }
      Variant_ResetHandle(local_20);
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(unaff_ESI + 4) + -1);
  }
  iVar2 = (*(code *)(*pppuVar3)[4])
                    (*(undefined4 *)
                      (*(int *)(*(int *)(unaff_ESI + 8) + -4 + *(int *)(unaff_ESI + 4) * 4) + 4),
                     param_1,param_2);
  return iVar2;
}



// ===== 00b90987 FUN_00b90987

/* AI guess (low): XuiChain_ForEachCall - invokes vtable calls over chain */

int FUN_00b90987(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int unaff_ESI;
  undefined ***pppuVar3;
  undefined1 local_20 [4];
  undefined ***local_1c;
  undefined **local_c [2];
  
  iVar2 = 0;
  local_c[0] = &PTR_LAB_00ff22b0;
  pppuVar3 = local_c;
  if (0 < *(int *)(unaff_ESI + 4) + -1) {
    do {
      FUN_00b85c4f(local_20);
      iVar1 = (*(code *)(*pppuVar3)[4])
                        (*(undefined4 *)(*(int *)(*(int *)(unaff_ESI + 8) + iVar2 * 4) + 4),param_1,
                         local_20);
      pppuVar3 = local_1c;
      if (iVar1 < 0) {
        Variant_ResetHandle(local_20);
        return iVar1;
      }
      Variant_ResetHandle(local_20);
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(unaff_ESI + 4) + -1);
  }
  iVar2 = (*(code *)(*pppuVar3)[5])
                    (*(undefined4 *)
                      (*(int *)(*(int *)(unaff_ESI + 8) + -4 + *(int *)(unaff_ESI + 4) * 4) + 4),
                     param_1,param_2);
  return iVar2;
}



// ===== 00b90a0a FUN_00b90a0a

/* AI guess (low): Unk_Calls_b8137d - Long body, calls helpers */

int FUN_00b90a0a(undefined4 param_1,int param_2)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  int iVar4;
  int in_ECX;
  uint uVar5;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  FUN_00b8137d(param_1,in_ECX + 0x1c);
  uVar1 = *(uint *)(param_2 + 8);
  if ((int)uVar1 < 1) {
    local_c = 0;
  }
  else {
    uVar5 = -(uint)((int)((ulonglong)uVar1 * 0xc >> 0x20) != 0) | (uint)((ulonglong)uVar1 * 0xc);
    puVar3 = (uint *)FUN_00427700(-(uint)(0xfffffffb < uVar5) | uVar5 + 4);
    if (puVar3 == (uint *)0x0) {
      puVar3 = (uint *)0x0;
    }
    else {
      *puVar3 = uVar1;
      puVar3 = puVar3 + 1;
      puVar2 = puVar3;
      uVar5 = uVar1;
      while (uVar5 = uVar5 - 1, -1 < (int)uVar5) {
        Struct_ZeroThreeDwords(puVar2);
        puVar2 = puVar2 + 3;
      }
    }
    *(uint **)(in_ECX + 0x10) = puVar3;
    if (puVar3 != (uint *)0x0) {
      iVar4 = FUN_00427700(uVar1 << 2);
      *(int *)(in_ECX + 0x14) = iVar4;
      if (iVar4 != 0) {
        uVar5 = -(uint)((int)((ulonglong)uVar1 * 0x14 >> 0x20) != 0) |
                (uint)((ulonglong)uVar1 * 0x14);
        puVar3 = (uint *)FUN_00427700(-(uint)(0xfffffffb < uVar5) | uVar5 + 4);
        if (puVar3 == (uint *)0x0) {
          puVar3 = (uint *)0x0;
        }
        else {
          *puVar3 = uVar1;
          puVar3 = puVar3 + 1;
          puVar2 = puVar3;
          uVar5 = uVar1;
          while (uVar5 = uVar5 - 1, -1 < (int)uVar5) {
            FUN_00b85c4f(puVar2);
            puVar2 = puVar2 + 5;
          }
        }
        *(uint **)(in_ECX + 0x18) = puVar3;
        if (puVar3 != (uint *)0x0) {
          local_10 = 0;
          if (0 < (int)uVar1) {
            local_8 = 0;
            local_14 = 0;
            do {
              local_c = Array_CloneDwords(*(int *)(param_2 + 0xc) + local_8,
                                          *(int *)(in_ECX + 0x10) + local_8);
              if (local_c < 0) goto LAB_00b90af8;
              iVar4 = local_10 * 4;
              *(undefined4 *)(iVar4 + *(int *)(in_ECX + 0x14)) =
                   *(undefined4 *)(iVar4 + *(int *)(param_2 + 0x10));
              local_c = FUN_00b90904(*(undefined4 *)(*(int *)(in_ECX + 0x14) + iVar4),
                                     *(int *)(in_ECX + 0x18) + local_14);
              if (local_c < 0) goto LAB_00b90af8;
              local_10 = local_10 + 1;
              local_14 = local_14 + 0x14;
              local_8 = local_8 + 0xc;
            } while (local_10 < (int)uVar1);
          }
// ===== 00b90baa FUN_00b90baa

/* AI guess (low): Collection_ProcessEntries - Loops 0x14-stride entries via callee, then finalizer
    */

int FUN_00b90baa(undefined4 param_1)

{
  int in_ECX;
  int iVar1;
  int iVar2;
  int local_8;
  
  iVar2 = 0;
  iVar1 = 0;
  if (0 < *(int *)(in_ECX + 0xc)) {
    local_8 = 0;
    do {
      iVar2 = FUN_00b90987(*(undefined4 *)(*(int *)(in_ECX + 0x14) + iVar1 * 4),
                           *(int *)(in_ECX + 0x18) + local_8);
      if (iVar2 < 0) break;
      local_8 = local_8 + 0x14;
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(in_ECX + 0xc));
  }
  FUN_00b81355(param_1,in_ECX + 0x1c);
  return iVar2;
}



// ===== 00b90c07 FUN_00b90c07

/* AI guess (low): Obj_ApplyAllEntries - loops entries calling FUN_00b8c78f until failure */

void FUN_00b90c07(void)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = 0;
  if (0 < *(int *)(in_ECX + 0x6c)) {
    do {
      iVar1 = FUN_00b8c78f(iVar2,*(undefined4 *)(*(int *)(in_ECX + 0x70) + iVar2 * 4));
      if (iVar1 < 0) {
        return;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(in_ECX + 0x6c));
  }
  return;
}



// ===== 00b911f3 FUN_00b911f3

/* AI guess (low): Anim_UpdateElementTiming - updates timing and state flags */

undefined4 FUN_00b911f3(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *in_ECX;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  float local_18;
  undefined4 local_14;
  undefined4 local_10 [3];
  
  if (in_ECX[0x16] == 0) {
    return 0;
  }
  iVar1 = Xui_GetOrComputeValue(in_ECX[0x16]);
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = FUN_00b8cf7e();
  if (((in_ECX[0x15] != 0) && ((*(byte *)(in_ECX + 0x25) & 1) == 0)) &&
     (iVar3 = FUN_00b89365(*in_ECX), iVar3 != 0)) {
    FUN_00b81211(in_ECX[0x15],local_10);
    FUN_00b81211(in_ECX[0x16],&local_1c);
    local_30 = 0;
    local_2c = 0;
    local_28 = 0;
    local_24 = 0;
    FUN_00baadb9(iVar1,uVar2,in_ECX[0x1b],in_ECX[0x18],in_ECX[0x20],&local_30);
    local_10[0] = local_28;
    FUN_00b81239(in_ECX[0x15],local_10);
  }
  uVar4 = Math_RoundToInt64();
  in_ECX[0x1c] = uVar4 / (uint)in_ECX[0x22];
  if ((*(byte *)(in_ECX + 0x25) & 2) != 0) {
    if ((in_ECX[0x1e] != 0) &&
       (iVar3 = *(int *)(in_ECX[0x1e] + (uVar4 / (uint)in_ECX[0x22]) * 4), in_ECX[0x1d] != iVar3)) {
      in_ECX[0x1d] = iVar3;
      FUN_00b8cf0d();
    }
    if ((*(byte *)(in_ECX + 0x25) & 2) != 0) goto LAB_00b9137e;
  }
  local_20 = 0;
  local_1c = 0;
  local_18 = (float)in_ECX[0x30];
  local_14 = in_ECX[0x31];
  FUN_00baadb9(iVar1,uVar2,0xffffffff,in_ECX[0x18],in_ECX[0x20],&local_20);
  if (((float)in_ECX[0x30] < local_18) || (uVar2 = 0, in_ECX[0x1d] != 0)) {
    uVar2 = 1;
  }
  FUN_00b88e70(in_ECX[1],uVar2);
  in_ECX[3] = (uint)(in_ECX[0x1d] != 0);
  FUN_00b8cf90(in_ECX + 1);
  FUN_00b88e70(in_ECX[5],uVar2);
  in_ECX[7] = (uint)((float)in_ECX[0x30] < local_18);
  FUN_00b8cf90(in_ECX + 5);
  FUN_00b88e70(in_ECX[9],0);
  FUN_00b88e70(in_ECX[0xd],0);
LAB_00b9137e:
  if (in_ECX[0x11] == 0) {
    if (in_ECX[0x13] != 0) {
      SafeFree_Object(in_ECX[0x13]);
      in_ECX[0x13] = 0;
      in_ECX[0x14] = 0;
    }
  }
  else {
    iVar1 = in_ECX[0x12];
    if ((int)in_ECX[0x14] < iVar1) {
      iVar1 = Wrap_Unk_00427680(in_ECX[0x13],iVar1 << 4);
      if (iVar1 == 0) {
// ===== 00b9189f FUN_00b9189f

/* AI guess (low): Xui_ProcessStateChange - Dispatches state change with message handlers */

int FUN_00b9189f(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  undefined1 local_14 [16];
  
  puVar1 = *(undefined4 **)(param_2 + 0x10);
  uVar2 = *puVar1;
  if (*(int *)(in_ECX + 0x74) == 1) {
    *(undefined4 *)(param_2 + 8) = 1;
    FUN_00b81f05(param_1,puVar1,local_14);
    iVar3 = Deferred_FlushPending(param_1);
    if ((-1 < iVar3) && (*(int *)(in_ECX + 0x84) != 0)) {
      FUN_00ba4875(uVar2,*(int *)(in_ECX + 0x84),*(uint *)(in_ECX + 0x80) | 10);
      Wrap_NullCheckCall3db8(uVar2,in_ECX + 0xc);
    }
    FUN_00b81f31(param_1,puVar1,local_14);
  }
  else if ((*(int *)(in_ECX + 0x74) == 2) && (iVar3 = Layout_ApplyAnchorScale(param_1), iVar3 < 0))
  {
    return iVar3;
  }
  return 0;
}



// ===== 00b91928 FUN_00b91928

/* AI guess (low): Media_HandleStateCallback - state switch on codes with flag and helper calls */

int FUN_00b91928(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *in_ECX;
  undefined4 *puVar3;
  undefined1 local_30 [16];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar2 = *(int *)(param_1 + 4);
  if (iVar2 == 0) {
    iVar2 = FUN_00b8da1b();
    if (iVar2 < 0) {
      return iVar2;
    }
    if (in_ECX[0x23] == 0) {
      puVar3 = *(undefined4 **)(param_1 + 0x10);
      uVar1 = *puVar3;
      *(undefined4 *)(param_1 + 8) = 1;
      FUN_00b81f05(*in_ECX,puVar3,local_30);
      FUN_00b88dfc(*in_ECX,&local_c,&local_10);
      Com_CreateObjectWithRef(0xff888888,&local_8);
      Wrap_Unk_00ba4875(uVar1,local_8);
      local_20 = 0;
      local_1c = 0;
      local_18 = local_c;
      local_14 = local_10;
      Wrap_NullCheckCall3db8(uVar1,&local_20);
      Ref_AddIfNonNull(local_8);
    }
    else {
      if (in_ECX[0x1e] != 1) {
        iVar2 = FUN_00b9189f(*in_ECX,param_1);
        return iVar2;
      }
      puVar3 = *(undefined4 **)(param_1 + 0x10);
      uVar1 = *puVar3;
      *(undefined4 *)(param_1 + 8) = 1;
      FUN_00b81f05(*in_ECX,puVar3,local_30);
      iVar2 = Mat_UpdateTransposed(*in_ECX);
      if ((-1 < iVar2) && (in_ECX[0x22] != 0)) {
        FUN_00ba4d24(uVar1,in_ECX[0x22],in_ECX[0x21] | 10,in_ECX + 0x26);
        Wrap_NullCheckCall3db8(uVar1,in_ECX + 4);
      }
    }
    FUN_00b81f31(*in_ECX,puVar3,local_30);
    return 0;
  }
  if (iVar2 != 0x10) {
    if (iVar2 != 0x28) {
      if (iVar2 != 0x29) {
        return 0;
      }
      iVar2 = FUN_00b8da1b();
      if (iVar2 < 0) {
        return iVar2;
      }
      return 0;
    }
    if ((**(byte **)(param_1 + 0x10) & 1) == 0) {
      return 0;
    }
    if (in_ECX[0x1e] != 1) {
      return 0;
    }
    FUN_00b8d1eb();
  }
  *(undefined1 *)(in_ECX + 3) = 1;
  return 0;
}
// ===== 00b91a89 FUN_00b91a89

/* AI guess (low): Xui_HandleMessageCode - Switches on message code and sets dirty flag */

int FUN_00b91a89(int param_1)

{
  int iVar1;
  undefined4 *in_ECX;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 == 0) {
    iVar1 = FUN_00b8dbc3();
    if (iVar1 < 0) {
      return iVar1;
    }
    iVar1 = FUN_00b9189f(*in_ECX,param_1);
    return iVar1;
  }
  if (iVar1 != 0x10) {
    if (iVar1 == 0x21) {
      *(undefined4 *)(param_1 + 8) = 1;
      *(undefined4 *)(*(int *)(param_1 + 0x10) + 4) = 1;
      return 0;
    }
    if (iVar1 != 0x28) {
      if (iVar1 == 0x29) {
        FUN_00b8dbc3();
        *(undefined4 *)(param_1 + 8) = 1;
        return 0;
      }
      return 0;
    }
    if ((**(byte **)(param_1 + 0x10) & 1) == 0) {
      return 0;
    }
    if (in_ECX[0x1e] != 1) {
      return 0;
    }
    FUN_00b8d1eb();
  }
  *(undefined1 *)(in_ECX + 3) = 1;
  return 0;
}



// ===== 00b91c24 FUN_00b91c24

/* AI guess (low): Vec_SetElementIfValid - stores value at indexed slot when pointer valid */

void FUN_00b91c24(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int *in_ECX;
  
  puVar1 = (undefined4 *)(*in_ECX + param_1 * 4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_2;
  }
  return;
}



// ===== 00b91c5f FUN_00b91c5f

/* AI guess (low): Unk_ProcessThreeD - Three helper calls, no clear purpose */

void FUN_00b91c5f(void)

{
  int iVar1;
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x18) = 0;
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  *(undefined4 *)(in_ECX + 0x20) = 0;
  *(undefined4 *)(in_ECX + 0x24) = 0;
  *(undefined4 *)(in_ECX + 0x28) = 0;
  iVar1 = FUN_00b77dea();
  *(undefined4 *)(in_ECX + 4) = *(undefined4 *)(iVar1 + 4);
  iVar1 = Static_GetDefaultObject();
  *(undefined4 *)(in_ECX + 0xc) = *(undefined4 *)(iVar1 + 4);
  iVar1 = FUN_00b8fbee();
  *(undefined4 *)(in_ECX + 0x10) = *(undefined4 *)(iVar1 + 4);
  *(undefined4 *)(in_ECX + 0x2c) = 0;
  *(undefined4 *)(in_ECX + 0x30) = 0;
  *(undefined4 *)(in_ECX + 0x34) = 0;
  *(undefined4 *)(in_ECX + 0x38) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x3c) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x40) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x54) = 0;
  *(undefined4 *)(in_ECX + 0x58) = 0;
  *(undefined4 *)(in_ECX + 0x5c) = 0;
  *(undefined4 *)(in_ECX + 0x4c) = 0;
  *(undefined4 *)(in_ECX + 0x48) = 0;
  *(undefined4 *)(in_ECX + 0x44) = 0;
  *(undefined4 *)(in_ECX + 0x50) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x98) = 0;
  *(undefined4 *)(in_ECX + 0x94) = 0;
  *(undefined4 *)(in_ECX + 0x90) = 0;
  *(undefined4 *)(in_ECX + 0x8c) = 0;
  *(undefined4 *)(in_ECX + 0x84) = 0;
  *(undefined4 *)(in_ECX + 0x80) = 0;
  *(undefined4 *)(in_ECX + 0x7c) = 0;
  *(undefined4 *)(in_ECX + 0x78) = 0;
  *(undefined4 *)(in_ECX + 0x70) = 0;
  *(undefined4 *)(in_ECX + 0x6c) = 0;
  *(undefined4 *)(in_ECX + 0x68) = 0;
  *(undefined4 *)(in_ECX + 100) = 0;
  *(undefined4 *)(in_ECX + 0x9c) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x88) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x74) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x60) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0xd8) = 0;
  *(undefined4 *)(in_ECX + 0xd4) = 0;
  *(undefined4 *)(in_ECX + 0xd0) = 0;
  *(undefined4 *)(in_ECX + 0xcc) = 0;
  *(undefined4 *)(in_ECX + 0xc4) = 0;
  *(undefined4 *)(in_ECX + 0xc0) = 0;
  *(undefined4 *)(in_ECX + 0xbc) = 0;
  *(undefined4 *)(in_ECX + 0xb8) = 0;
  *(undefined4 *)(in_ECX + 0xb0) = 0;
  *(undefined4 *)(in_ECX + 0xac) = 0;
  *(undefined4 *)(in_ECX + 0xa8) = 0;
  *(undefined4 *)(in_ECX + 0xa4) = 0;
  *(undefined4 *)(in_ECX + 0xdc) = 0x3f800000;
  *(undefined4 *)(in_ECX + 200) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0xb4) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0xa0) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0xf0) = *(undefined4 *)(in_ECX + 0x2c);
  *(undefined4 *)(in_ECX + 0x14) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0xf4) = *(undefined4 *)(in_ECX + 0x30);
  *(undefined4 *)(in_ECX + 0xfc) = *(undefined4 *)(in_ECX + 0xc);
  *(undefined4 *)(in_ECX + 0x100) = *(undefined4 *)(in_ECX + 0x10);
  *(undefined4 *)(in_ECX + 0x104) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0xf8) = *(undefined4 *)(in_ECX + 0x34);
  *(undefined4 *)(in_ECX + 0x10c) = *(undefined4 *)(in_ECX + 0x38);
  *(undefined4 *)(in_ECX + 0xe0) = 0;
  *(undefined4 *)(in_ECX + 0xe4) = 0;
  *(undefined4 *)(in_ECX + 0xe8) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0x114) = 0;
  *(undefined4 *)(in_ECX + 0x118) = 0;
  *(undefined4 *)(in_ECX + 0x11c) = 0;
// ===== 00b91e74 FUN_00b91e74

/* AI guess (low): Obj_SetPositionScaled - Stores position, scales by ratios when flag set */

undefined4 FUN_00b91e74(float *param_1)

{
  float *pfVar1;
  int iVar2;
  int in_ECX;
  
  iVar2 = *(int *)(in_ECX + 0x28);
  pfVar1 = (float *)(in_ECX + 0x2c);
  *pfVar1 = *param_1;
  *(float *)(in_ECX + 0x30) = param_1[1];
  *(float *)(in_ECX + 0x34) = param_1[2];
  if ((iVar2 != 0) && ((*(byte *)(iVar2 + 0xec) & 0x20) != 0)) {
    *pfVar1 = (*(float *)(iVar2 + 0xc) * *pfVar1) / *(float *)(iVar2 + 0xfc);
    *(float *)(in_ECX + 0x30) =
         (*(float *)(iVar2 + 0x10) * *(float *)(in_ECX + 0x30)) / *(float *)(iVar2 + 0x100);
  }
  *(uint *)(in_ECX + 0xec) = *(uint *)(in_ECX + 0xec) | 2;
  FUN_00b8fc23();
  return 0;
}



// ===== 00b91ec1 FUN_00b91ec1

/* AI guess (low): Tls_GetAndProcess - w_TlsGetValue then helper calls */

int FUN_00b91ec1(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *in_ECX;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined1 *puVar8;
  undefined1 local_1c [24];
  
  iVar2 = FUN_00b75b31(param_1,DAT_019871c4);
  if (iVar2 == 0) {
    iVar2 = -0x7fcffff6;
  }
  else {
    iVar3 = FUN_00b89712(iVar2);
    if (iVar3 == 0) {
      iVar2 = -0x7fcffff6;
    }
    else {
      iVar2 = List_ContainsKey(iVar2);
      if ((iVar2 == 0) && (*(int *)(iVar3 + 0x28) == 0)) {
        piVar1 = in_ECX + 7;
        *(undefined4 **)(iVar3 + 0x28) = in_ECX;
        if (*piVar1 == 0) {
          in_ECX[6] = iVar3;
        }
        else {
          *(int *)(*piVar1 + 0x20) = iVar3;
          *(int *)(iVar3 + 0x24) = *piVar1;
        }
        *piVar1 = iVar3;
        *(uint *)(iVar3 + 0xec) = *(uint *)(iVar3 + 0xec) | 2;
        FUN_00b8fc23();
        FUN_00b884c1(param_1);
        puVar8 = local_1c;
        uVar4 = FUN_00b75ba6(*in_ECX);
        iVar2 = Resource_InvokeChainForHandle(uVar4,puVar8);
        if (-1 < iVar2) {
          iVar3 = w_TlsGetValue();
          if (iVar3 == 0) {
            uVar4 = FUN_00b75ba6(*in_ECX);
            uVar7 = 0;
            uVar6 = 1;
            uVar5 = FUN_00b75ba6(param_1);
            iVar2 = Xui_WalkTreeRecursive(uVar5,uVar6,uVar7,uVar4);
          }
          if (-1 < iVar2) {
            return iVar2;
          }
        }
        Obj_UnlinkFromList(0);
      }
      else {
        iVar2 = -0x7ff8ffa9;
      }
    }
  }
  return iVar2;
}



// ===== 00b9212c FUN_00b9212c

/* AI guess (low): Xui_AppendWideString - measures wide string and appends it */

void FUN_00b9212c(short *param_1)

{
  short sVar1;
  short *psVar2;
  
  psVar2 = param_1;
  do {
    sVar1 = *psVar2;
    psVar2 = psVar2 + 1;
  } while (sVar1 != 0);
  Str_AppendWide(param_1,(int)psVar2 - (int)(param_1 + 1) >> 1);
  return;
}



// ===== 00b92210 FUN_00b92210

/* AI guess (low): Wrap_NotifyPair - stores pair and forwards to helper */

void FUN_00b92210(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = param_1;
  local_8 = param_2;
  FUN_00b8fdad(&local_c);
  return;
}



// ===== 00b9222e FUN_00b9222e

/* AI guess (low): Track_ProcessKeyEntries - iterates 0x1c-stride entries, calls 00b8f55c */

void FUN_00b9222e(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int in_ECX;
  undefined4 *puVar3;
  int iVar4;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined1 local_10 [4];
  undefined4 local_c;
  int local_8;
  
  iVar2 = *(int *)(in_ECX + 8);
  iVar4 = 0;
  local_8 = 0;
  if (0 < iVar2) {
    do {
      puVar3 = *(undefined4 **)(in_ECX + 4);
      puVar1 = (undefined4 *)(iVar4 + (int)puVar3);
      if (local_8 < iVar2 + -1) {
        puVar3 = puVar1 + 7;
      }
      local_c = param_1;
      local_30 = *puVar1;
      local_2c = puVar1[1];
      local_28 = puVar1[2];
      local_24 = puVar1[3];
      local_20 = puVar1[4];
      local_1c = puVar1[5];
      local_18 = *puVar3;
      local_14 = puVar3[1];
      FUN_00b8f55c(&local_30,local_10);
      local_8 = local_8 + 1;
      iVar4 = iVar4 + 0x1c;
    } while (local_8 < iVar2);
  }
  return;
}



// ===== 00b922ac FUN_00b922ac

/* AI guess (low): Wrap_b8f5ea - Calls helpers, purpose unclear */

void FUN_00b922ac(void)

{
  int in_ECX;
  undefined1 local_1c [4];
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  
  if (*(int *)(in_ECX + 8) == 0) {
    local_c = 0.0;
    *(undefined4 *)(in_ECX + 0xbc) = 0;
  }
  else {
    *(undefined4 *)(in_ECX + 0xd0) = 0x3f800000;
    *(undefined4 *)(in_ECX + 0xcc) = 0x3f800000;
    Obj_ConstructBasic();
    FUN_00b9222e(local_1c);
    *(uint *)(in_ECX + 200) = *(uint *)(in_ECX + 200) | 4;
    *(float *)(in_ECX + 0xbc) = local_10 - local_18;
    local_c = local_c - local_14;
  }
  *(float *)(in_ECX + 0xc0) = local_c;
  return;
}



// ===== 00b92308 FUN_00b92308

/* AI guess (low): Xui_GetCachedBounds - copies two cached bounds fields to output */

void FUN_00b92308(undefined4 *param_1)

{
  int in_ECX;
  
  if ((*(byte *)(in_ECX + 200) & 4) == 0) {
    FUN_00b922ac();
  }
  *param_1 = *(undefined4 *)(in_ECX + 0xbc);
  param_1[1] = *(undefined4 *)(in_ECX + 0xc0);
  return;
}



// ===== 00b924b4 FUN_00b924b4

/* AI guess (low): Wrap_Forward_b907ff - Forwards to FUN_00b907ff */

void FUN_00b924b4(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  Prop_ApplyByTypeCode(*in_ECX,param_1);
  return;
}



// ===== 00b924c5 FUN_00b924c5

/* AI guess (low): Wrap_Unk_00b907ff - Forwards param to unnamed routine */

void FUN_00b924c5(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  Prop_ApplyByTypeCode(*in_ECX,param_1);
  return;
}



// ===== 00b924d6 FUN_00b924d6

/* AI guess (low): UI_HandleNodeEvent - Handles XUI node event with state updates */

undefined4 FUN_00b924d6(int param_1)

{
  int iVar1;
  int *in_ECX;
  bool bVar2;
  undefined4 local_10;
  int local_c;
  int local_8;
  
  if ((*(int *)(param_1 + 4) == 0xf) && (**(int **)(param_1 + 0x10) == *in_ECX)) {
    FUN_00b81065(*in_ECX,&local_c);
    if (local_c != 0) {
      Handle_GetChildValue(*in_ECX,&local_8);
      if (local_8 != 0) {
        iVar1 = FUN_00b807de(local_8);
        bVar2 = ((byte)*(undefined4 *)(iVar1 + 0x38) & 1) == 1;
        if ((bVar2) || (in_ECX[1] == 0)) {
          TLS_AdjustNestingCounter(1);
          FUN_00b8103f(local_8);
          Xui_QueryNodeName(*in_ECX,&local_10);
          FUN_00b81191(local_c,local_8,*in_ECX,local_10);
          TLS_AdjustNestingCounter(0);
          FUN_00b90baa(local_8);
        }
        *(uint *)(iVar1 + 0x38) = *(uint *)(iVar1 + 0x38) & 0xfffffffd;
        if (!bVar2) {
          FUN_00b90baa(local_8);
          UI_SetControlState(local_8,in_ECX[2],in_ECX[1]);
        }
        Handle_ValidateAndFinalize(*in_ECX);
      }
    }
    *(undefined4 *)(param_1 + 8) = 1;
  }
  return 0;
}



// ===== 00b925b9 FUN_00b925b9

/* AI guess (low): Obj_UpdateSequence - Updates sequence via helpers */

void FUN_00b925b9(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *in_ECX;
  int iVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  undefined4 uVar8;
  int local_10;
  int local_8;
  
  iVar5 = in_ECX[0x22];
  uVar1 = FUN_00b75ba6(*in_ECX);
  iVar2 = FUN_00b88f51(uVar1);
  in_ECX[0x22] = iVar2;
  if (iVar2 == 0) {
    in_ECX[0x20] = 0xffffffff;
    in_ECX[0x21] = 0xffffffff;
    in_ECX[0x1d] = 0xffffffff;
    iVar5 = 0;
    if (0 < (int)in_ECX[0x1b]) {
      do {
        Xui_SetFieldByName(*(undefined4 *)(in_ECX[0x1c] + iVar5 * 4),0xffffffff);
        FUN_00b88e70(*(undefined4 *)(in_ECX[0x1c] + iVar5 * 4),0);
        iVar5 = iVar5 + 1;
      } while (iVar5 < (int)in_ECX[0x1b]);
    }
    if (in_ECX[6] != 0) {
      FUN_00b89ba1(in_ECX[6],0);
    }
    iVar5 = in_ECX[7];
    if (iVar5 == 0) {
      return;
    }
    bVar7 = false;
  }
  else {
    if (iVar5 == 0) {
      uVar8 = 0;
      uVar1 = FUN_00b75ba6(*in_ECX);
      FUN_00b8914d(uVar1,uVar8);
      uVar8 = 0;
      uVar1 = FUN_00b75ba6(*in_ECX);
      FUN_00b88ed4(uVar1,uVar8);
      return;
    }
    if (iVar2 <= (int)in_ECX[0x21]) {
      in_ECX[0x21] = 0xffffffff;
      in_ECX[0x1d] = 0xffffffff;
    }
    iVar2 = iVar2 - in_ECX[0x1b];
    iVar5 = FUN_00b8ca62();
    if ((iVar5 != 0) && (iVar2 % iVar5 != 0)) {
      iVar2 = iVar2 + (iVar5 - iVar2 % iVar5);
    }
    if (iVar2 < 0) {
      iVar2 = 0;
    }
    if (iVar2 < (int)in_ECX[0x20]) {
      uVar1 = FUN_00b75ba6(*in_ECX);
      FUN_00b8914d(uVar1,iVar2);
      return;
    }
    iVar5 = FUN_00b82d3a(*in_ECX);
    iVar2 = FUN_00b89365(*in_ECX);
    local_10 = 0;
    if (0 < (int)in_ECX[0x1b]) {
      do {
        iVar4 = in_ECX[0x20] + local_10;
        iVar6 = local_10 * 4;
        if (iVar4 < (int)in_ECX[0x22]) {
          Xui_SetFieldByName(*(undefined4 *)(iVar6 + in_ECX[0x1c]),iVar4);
          iVar3 = FUN_00b88e4b(*(undefined4 *)(iVar6 + in_ECX[0x1c]));
// ===== 00b93564 FUN_00b93564

/* AI guess (low): Msg_HandleRangeEvent - large message switch over event codes, partial body */

int FUN_00b93564(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  float fVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int *piVar7;
  int *piVar8;
  int *in_ECX;
  uint uVar9;
  undefined4 extraout_ECX;
  int iVar10;
  int iVar11;
  undefined8 uVar12;
  double dVar13;
  ulonglong uVar14;
  undefined1 *puVar15;
  undefined1 auStack_5c [20];
  undefined1 local_48 [28];
  undefined1 auStack_2c [4];
  int local_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  int *local_18;
  int iStack_14;
  uint uStack_10;
  int iStack_c;
  int local_8;
  
  fVar3 = (float)param_1;
  uVar9 = *(uint *)((int)param_1 + 4);
  if (uVar9 < 0x7d9) {
    if (uVar9 != 0x7d8) {
      if (0x10 < uVar9) {
        if (uVar9 != 0x21) {
          if (uVar9 == 0x24) {
            iVar2 = Input_MapKeyCodeToSlot(**(undefined4 **)((int)param_1 + 0x10),0);
            if ((iVar2 != 5) && (iVar2 != 6)) {
              return 0;
            }
            *(undefined4 *)((int)fVar3 + 8) = 1;
            iVar2 = in_ECX[0x20];
            if (iVar2 < 0) {
              return 0;
            }
            param_1 = (int *)in_ECX[0x21];
            uVar12 = FUN_00b8ca77();
            local_8 = (int)uVar12;
            iVar4 = in_ECX[0x1b];
            if ((int)((ulonglong)uVar12 >> 0x20) == 5) {
              if ((in_ECX[0x22] <= iVar4) || (iVar2 == 0)) {
                iVar2 = FUN_00b8ca9c();
                if (iVar2 != 0) {
                  return 0;
                }
                if (local_8 == 0) {
                  return 0;
                }
                iVar2 = 0;
                goto LAB_00b93a46;
              }
              uVar12 = FUN_00b8ca9c();
              if (((int)uVar12 == 0) && (local_8 != 0)) goto LAB_00b93a46;
              iVar11 = iVar2 - (int)((ulonglong)uVar12 >> 0x20);
              if (iVar11 < 0) {
                iVar11 = 0;
              }
              if (local_8 == 0) goto LAB_00b93adb;
              param_1 = (int *)((int)param_1 + (iVar11 - iVar2));
              if ((int)param_1 < 0) {
                param_1 = (int *)0x0;
              }
            }
// ===== 00b9452c FUN_00b9452c

/* AI guess (low): Ctrl_SetFlagAndNotify - sets state flag bits and calls helper */

undefined4 FUN_00b9452c(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int in_ECX;
  
  if ((*(uint *)(in_ECX + 0x94) & 4) == 0) {
    if (param_1 == 0) goto LAB_00b94557;
  }
  else if (param_1 == 0) {
    return 0x80004001;
  }
  *(uint *)(in_ECX + 0x94) = *(uint *)(in_ECX + 0x94) | 1;
LAB_00b94557:
  uVar1 = Prop_LookupValue(*(undefined4 *)(in_ECX + 0x58));
  if (param_1 == 0) {
    *(uint *)(in_ECX + 0x94) = *(uint *)(in_ECX + 0x94) & 0xfffffffd;
    uVar1 = uVar1 & 0xffffdfff | 0x30;
  }
  else {
    *(uint *)(in_ECX + 0x94) = *(uint *)(in_ECX + 0x94) | 2;
    uVar1 = uVar1 & 0xffffffcf | 0x2000;
  }
  FUN_00b80ccd(*(undefined4 *)(in_ECX + 0x58),uVar1);
  uVar2 = FUN_00b911f3();
  return uVar2;
}



// ===== 00b9464f FUN_00b9464f

/* AI guess (low): Obj_AdvanceCursor - adjusts cursor counters and calls update helpers */

void FUN_00b9464f(void)

{
  int iVar1;
  undefined4 *in_ECX;
  
  iVar1 = FUN_00b89365(*in_ECX);
  if (iVar1 != 0) {
    in_ECX[0x1d] = in_ECX[0x1d] + -5;
    if ((*(byte *)(in_ECX + 0x25) & 1) == 0) {
      in_ECX[0x1b] = in_ECX[0x1b] + 5;
    }
    else {
      in_ECX[0x1b] = 0;
    }
    FUN_00b8cf0d();
    FUN_00b911f3();
    in_ECX[3] = 2;
    FUN_00b8cf90(in_ECX + 1);
  }
  return;
}



// ===== 00b949c5 FUN_00b949c5

/* AI guess (low): Unk_ReleaseHandleState_00b949c5 - checks state flags, releases handle state,
   returns status */

undefined4 FUN_00b949c5(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  
  if (((in_ECX[0x17] == 0) || (iVar1 = FUN_00b89365(*in_ECX), iVar1 == 0)) ||
     ((in_ECX[0x1b] == 0 && (in_ECX[0x1d] == 0)))) {
    return 0x8000ffff;
  }
  if ((in_ECX[0x25] & 1) == 0) {
    if ((in_ECX[0x1b] == 1) && (in_ECX[0x1d] != 0)) {
      FUN_00b9464f();
    }
    in_ECX[0x1b] = in_ECX[0x1b] + -1;
  }
  else {
    if ((in_ECX[0x25] & 2) != 0) {
      return 0x8000ffff;
    }
    if (in_ECX[0x1d] == 0) {
      return 0x8000ffff;
    }
    FUN_00b9464f();
  }
  uVar2 = FUN_00b911f3();
  return uVar2;
}



// ===== 00b94bcc FUN_00b94bcc

/* AI guess (low): Wrap_RemoveAndNotify - looks up item then forwards to helper on success */

void FUN_00b94bcc(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = Resource_GetByHandle(param_1,&param_1);
  if (-1 < iVar1) {
    Obj_SetCursorAndClearEntry(param_2);
  }
  return;
}



// ===== 00b94bee FUN_00b94bee

/* AI guess (low): Unk_CallsPair_00b94bee - Calls two helpers, no strings */

undefined4 FUN_00b94bee(undefined4 param_1)

{
  int iVar1;
  int *in_ECX;
  int iVar2;
  
  if (in_ECX[1] == in_ECX[2]) {
    if (in_ECX[2] == 0) {
      iVar2 = 1;
    }
    else {
      iVar2 = in_ECX[1] * 2;
    }
    iVar1 = Wrap_Unk_00427680(*in_ECX,iVar2 * 0x1c);
    if (iVar1 == 0) {
      return 0;
    }
    in_ECX[2] = iVar2;
    *in_ECX = iVar1;
  }
  Vec_SetRecordAt_00b91bb4(in_ECX[1],param_1);
  in_ECX[1] = in_ECX[1] + 1;
  return 1;
}



// ===== 00b94c37 FUN_00b94c37

/* AI guess (low): Wrap_Forward_b91bf4 - Forwards to FUN_00b91bf4 */

undefined4 FUN_00b94c37(undefined4 param_1)

{
  int iVar1;
  int *in_ECX;
  int iVar2;
  
  if (in_ECX[1] == in_ECX[2]) {
    if (in_ECX[2] == 0) {
      iVar2 = 1;
    }
    else {
      iVar2 = in_ECX[1] * 2;
    }
    iVar1 = Wrap_Unk_00427680(*in_ECX,iVar2 << 2);
    if (iVar1 == 0) {
      return 0;
    }
    in_ECX[2] = iVar2;
    *in_ECX = iVar1;
  }
  Table_SetDwordAtIndex(in_ECX[1],param_1);
  in_ECX[1] = in_ECX[1] + 1;
  return 1;
}



// ===== 00b94de0 FUN_00b94de0

/* AI guess (low): Obj_ProcessState - Processes state via helpers */

undefined4 FUN_00b94de0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 == 0) {
    Matrix_UpdateHierarchy();
    *(undefined4 *)(param_1 + 8) = 1;
    if ((*(byte *)(in_ECX + 0x3b) & 1) != 0) {
      uVar2 = Xui_SetVisibleFlag(param_1);
      return uVar2;
    }
  }
  else {
    if (iVar1 == 3) {
      uVar2 = Visibility_TestBoxTransform(param_1);
      return uVar2;
    }
    if (iVar1 == 6) {
      uVar2 = FUN_00b8919c(param_1);
      return uVar2;
    }
    if (iVar1 == 10) {
      iVar1 = FUN_00b80a16(*in_ECX);
      if (iVar1 != 0) {
        uVar2 = Slot_FindIndexForHandle(*in_ECX);
        Xui_RegisterSlot(0,uVar2);
      }
      Global_ClearAndDestroyHandle(*in_ECX);
      iVar1 = in_ECX[0x38];
      if (iVar1 != 0) {
        List_RemoveValueAndAdjust(iVar1);
      }
      iVar1 = in_ECX[0x38];
      if (iVar1 != 0) {
        Anim_ResetTrack(iVar1);
        SafeFree_Object(iVar1);
      }
      Obj_UnlinkFromList(1);
      while (in_ECX[6] != 0) {
        Handle_ValidateAndFinalize(*(undefined4 *)in_ECX[6]);
      }
    }
    else if (iVar1 == 0x11) {
      *(undefined4 *)(param_1 + 8) = 1;
      **(uint **)(param_1 + 0x10) = (uint)(((byte)in_ECX[0x3b] & 1) == 1);
    }
    else if (iVar1 == 0x12) {
      *(undefined4 *)(param_1 + 8) = 1;
      if (**(int **)(param_1 + 0x10) == 0) {
        in_ECX[0x3b] = in_ECX[0x3b] & 0xfffffffe;
      }
      else {
        in_ECX[0x3b] = in_ECX[0x3b] | 1;
      }
    }
  }
  return 0;
}



// ===== 00b953cf FUN_00b953cf

/* AI guess (low): Obj_CommitStateOrRelease - commits pending state or releases handles */

undefined4 FUN_00b953cf(int *param_1)

{
  int *piVar1;
  float *pfVar2;
  float fVar3;
  undefined4 uVar4;
  int in_ECX;
  
  if ((*(byte *)(in_ECX + 200) & 1) == 0) {
    *param_1 = *(int *)(in_ECX + 0xc4);
    uVar4 = 0;
  }
  else {
    piVar1 = (int *)(in_ECX + 0xc4);
    if (*piVar1 != 0) {
      FUN_00ba6060(*piVar1);
      *piVar1 = 0;
    }
    if ((*(byte *)(in_ECX + 200) & 4) == 0) {
      FUN_00b922ac();
    }
    pfVar2 = (float *)(in_ECX + 0xcc);
    fVar3 = 1.0;
    if (*(float *)(in_ECX + 0xbc) == 0.0) {
      *pfVar2 = 1.0;
    }
    else {
      *pfVar2 = *(float *)(in_ECX + 0xb4) / *(float *)(in_ECX + 0xbc);
    }
    if (*(float *)(in_ECX + 0xc0) != 0.0) {
      fVar3 = *(float *)(in_ECX + 0xb8) / *(float *)(in_ECX + 0xc0);
    }
    *(float *)(in_ECX + 0xd0) = fVar3;
    uVar4 = Obj_CreateChecked0x3c
                      (*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8),pfVar2,piVar1);
    *param_1 = *piVar1;
    *(uint *)(in_ECX + 200) = *(uint *)(in_ECX + 200) & 0xfffffffe;
  }
  return uVar4;
}



// ===== 00b95504 FUN_00b95504

/* AI guess (low): Unk_DispatchMessageType_00b95504 - switch on message type with many helper calls
    */

undefined4 FUN_00b95504(int param_1)

{
  float fVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *in_ECX;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined1 local_18 [16];
  int local_8;
  
  uVar2 = *(uint *)(param_1 + 4);
  if (uVar2 < 0x3ea) {
    if (uVar2 == 0x3e9) {
      in_ECX[0x32] = in_ECX[0x32] & 0xfffffffb | 1;
      *(undefined4 *)(param_1 + 8) = 1;
      FUN_00b94bee(*(undefined4 *)(*(int *)(param_1 + 0x10) + 4));
    }
    else if (uVar2 == 0) {
      *(undefined4 *)(param_1 + 8) = 1;
      if (0 < (int)in_ECX[2]) {
        puVar8 = *(undefined4 **)(param_1 + 0x10);
        uVar5 = *puVar8;
        FUN_00b81f05(*in_ECX,puVar8,local_18);
        param_1 = in_ECX[0x31];
        if ((*(byte *)(in_ECX + 0x32) & 1) != 0) {
          FUN_00b953cf(&param_1);
        }
        if (param_1 != 0) {
          if ((in_ECX[0x27] != 0) &&
             (FUN_00b9000d(in_ECX[0x2d],in_ECX[0x2e],&local_8), local_8 != 0)) {
            FUN_00ba4875(uVar5,local_8,(uint)in_ECX[0x26] >> 2 & 0x3f);
            FUN_00ba5f28(uVar5,param_1);
          }
          fVar1 = (float)in_ECX[0x29];
          if ((!NAN(fVar1) && 1.0 < fVar1 != (fVar1 == 1.0)) &&
             (FUN_00b8a206(&local_8), local_8 != 0)) {
            Wrap_Unk_00ba4875(uVar5,local_8);
            FUN_00ba5b9d(uVar5,param_1,in_ECX[0x29],((byte)in_ECX[0x32] & 2) == 2);
          }
        }
        FUN_00b81f31(*in_ECX,puVar8,local_18);
      }
    }
    else {
      if (uVar2 == 3) {
        uVar5 = Class_ComputeInverseTransformPoint(param_1);
        return uVar5;
      }
      if (uVar2 == 0x10) {
        iVar4 = FUN_00b8a250(*(undefined4 *)(*(int *)(param_1 + 0x10) + 8),
                             *(undefined4 *)(*(int *)(param_1 + 0x10) + 0xc));
        *(undefined4 *)(iVar4 + 8) = 1;
      }
      else if (uVar2 == 0x28) {
        if ((**(byte **)(param_1 + 0x10) & 1) != 0) {
          Obj_ReleaseOwnedChild();
        }
      }
      else if (uVar2 == 0x29) {
        iVar4 = FUN_00b953cf(&param_1);
        if (((-1 < iVar4) && (param_1 != 0)) && (in_ECX[0x27] != 0)) {
          FUN_00b9000d(in_ECX[0x2d],in_ECX[0x2e],&param_1);
        }
      }
      else if (uVar2 == 1000) {
        *(undefined4 *)(param_1 + 8) = 1;
        **(undefined4 **)(param_1 + 0x10) = in_ECX[2];
      }
    }
  }
// ===== 00b95883 FUN_00b95883

/* AI guess (low): Unk_CallsPair_00b95883 - Calls two helpers, no strings */

undefined4 FUN_00b95883(int param_1,int param_2)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  
  *(uint *)(in_ECX + 200) = *(uint *)(in_ECX + 200) | 1;
  Obj_ReleaseHandleAndZero();
  iVar2 = 0;
  if (0 < param_2) {
    do {
      iVar1 = FUN_00b94bee(param_1);
      if (iVar1 == 0) {
        return 0x8007000e;
      }
      param_1 = param_1 + 0x1c;
      iVar2 = iVar2 + 1;
    } while (iVar2 < param_2);
  }
  *(uint *)(in_ECX + 200) = *(uint *)(in_ECX + 200) & 0xfffffffb;
  return 0;
}



// ===== 00b958d8 FUN_00b958d8

/* AI guess (low): Unk_Dispatch_00b958d8 - Large helper dispatch */

int FUN_00b958d8(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *in_ECX;
  undefined4 *puVar8;
  int *piVar9;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  iVar2 = param_1;
  uVar1 = *(uint *)(param_1 + 4);
  if (uVar1 < 0x1f) {
    if (uVar1 == 0x1e) {
      *(undefined4 *)(param_1 + 8) = 1;
      if ((*(byte *)(in_ECX + 0xe) & 8) == 0) {
        return 0;
      }
      Registry_MarkEntryLocked(*in_ECX,0xaabbccdd);
      return 0;
    }
    if (uVar1 < 0x11) {
      if (uVar1 == 0x10) {
        iVar2 = *(int *)(param_1 + 0x10);
        iVar4 = FUN_00b75b31(*in_ECX,DAT_019871c4);
        if (iVar4 == 0) {
          return 0;
        }
        Resource_GetByHandle(iVar4,&param_1);
        if (param_1 == 0) {
          return 0;
        }
        Ui_ApplyToChildren(*(undefined4 *)(iVar2 + 8),*(undefined4 *)(iVar2 + 0xc));
        FUN_00b89b2f(*(undefined4 *)(iVar2 + 8),*(undefined4 *)(iVar2 + 0xc));
        return 0;
      }
      if (uVar1 == 4) {
        iVar2 = FUN_00b75b31(**(undefined4 **)(param_1 + 0x10),DAT_019871d0);
        if (iVar2 == 0) {
          return 0;
        }
        Id_AssignOrRegister(*in_ECX,iVar2,in_ECX + 0x14);
        iVar4 = Xui_IsFlag2Set(iVar2);
        if (iVar4 == 0) {
          return 0;
        }
        param_1 = FUN_00b75ba6(iVar2);
        iVar2 = FUN_00b94c37(&param_1);
        if (iVar2 == 0) {
          return -0x7ff8fff2;
        }
        return 0;
      }
      if (uVar1 == 10) {
        in_ECX[0xe] = in_ECX[0xe] | 0x20;
        return 0;
      }
      if (uVar1 == 0xc) {
        *(undefined4 *)(param_1 + 8) = 1;
        puVar8 = *(undefined4 **)(param_1 + 0x10);
        uVar5 = *puVar8;
        uVar6 = FUN_00b75ba6(*in_ECX);
        FUN_00b8a296(2,uVar6,uVar5);
        iVar2 = FUN_00b8aaa2();
        if (iVar2 == 0) {
          in_ECX[2] = 0;
        }
        else {
          iVar2 = Xui_RegisterSlot(in_ECX[2],*(undefined1 *)(puVar8 + 1));
// ===== 00b96062 FUN_00b96062

/* AI guess (low): Wrap_CallWithLocalPair - calls helper with zeroed local pair */

undefined4 FUN_00b96062(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  uVar1 = ModuleArray_InsertAt(&local_10,param_1,param_2);
  Obj_ReleaseAndClear3();
  return uVar1;
}



// ===== 00b96112 FUN_00b96112

/* AI guess (low): Table_SyncThreeLists - syncs table from three lists */

void FUN_00b96112(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *in_ECX;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 *local_30;
  int local_2c;
  undefined4 local_28;
  undefined4 *local_24;
  int local_20;
  undefined4 local_1c;
  undefined4 *local_18;
  int local_14;
  undefined4 local_10;
  int local_c;
  int local_8;
  
  local_30 = (undefined4 *)0x0;
  local_2c = 0;
  local_28 = 0;
  Text_StripCrLf(in_ECX[1],&local_30);
  local_18 = (undefined4 *)0x0;
  local_14 = 0;
  local_10 = 0;
  Text_StripCrLf(in_ECX[2],&local_18);
  local_24 = (undefined4 *)0x0;
  local_20 = 0;
  local_1c = 0;
  Text_StripCrLf(in_ECX[3],&local_24);
  iVar1 = FUN_00b88f51(*in_ECX);
  iVar3 = local_14;
  if (local_14 < local_2c) {
    iVar3 = local_2c;
  }
  if (local_20 < iVar3) {
    local_8 = local_2c;
    if (local_2c <= local_14) {
      local_8 = local_14;
    }
  }
  else {
    local_8 = local_20;
  }
  if (iVar1 < local_8) {
    FUN_00b89605(*in_ECX,iVar1,local_8 - iVar1);
  }
  else {
    FUN_00b8962e(*in_ECX,local_8,iVar1 - local_8);
  }
  uVar5 = 0;
  uVar2 = FUN_00b75ba6(*in_ECX);
  FUN_00b88ed4(uVar2,uVar5);
  iVar3 = FUN_00b88ea6(*in_ECX);
  if (iVar3 == 0) {
    uVar5 = 0;
    uVar2 = FUN_00b75ba6(*in_ECX);
    FUN_00b8914d(uVar2,uVar5);
  }
  local_c = 0;
  if (0 < local_2c) {
    puVar4 = local_30;
    do {
      FUN_00b896a9(*in_ECX,local_c,*puVar4);
      local_c = local_c + 1;
      puVar4 = puVar4 + 3;
    } while (local_c < local_2c);
  }
  for (iVar3 = local_2c; iVar3 < local_8; iVar3 = iVar3 + 1) {
    FUN_00b896a9(*in_ECX,iVar3,0);
  }
  local_c = 0;
  if (0 < local_14) {
    puVar4 = local_18;
// ===== 00b9629e FUN_00b9629e

/* AI guess (low): Msg_HandleSwitch7DC - switch on message codes 0x7dc to 0x7de */

int FUN_00b9629e(int param_1)

{
  int *piVar1;
  uint *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  int in_ECX;
  int iVar7;
  byte *pbVar8;
  bool bVar9;
  undefined4 uStack_10;
  int iStack_c;
  int local_8;
  
  iVar7 = 0;
  local_8 = 0;
  switch(*(undefined4 *)(param_1 + 4)) {
  case 0x7dc:
    piVar6 = *(int **)(param_1 + 0x10);
    if (*piVar6 == 0) {
      *(undefined4 *)(param_1 + 8) = 1;
      piVar6[1] = *(int *)(in_ECX + 0x14);
      return 0;
    }
    if (*piVar6 != 2) {
      return 0;
    }
    *(undefined4 *)(param_1 + 8) = 1;
    iVar5 = *(int *)(in_ECX + 0x2c);
    if (0 < iVar5) {
      pbVar8 = *(byte **)(in_ECX + 0x28);
      do {
        if ((*pbVar8 & 2) != 0) {
          iVar7 = iVar7 + 1;
        }
        pbVar8 = pbVar8 + 4;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    piVar6[1] = iVar7;
    return 0;
  case 0x7dd:
    piVar6 = *(int **)(param_1 + 0x10);
    if (((0 < piVar6[1]) && (iVar7 = *piVar6, -1 < iVar7)) && (iVar7 <= *(int *)(in_ECX + 0x14))) {
      iVar7 = FUN_00b96062(iVar7,piVar6[1]);
      if (iVar7 != 0) {
        iStack_c = in_ECX + 0x1c;
        iVar3 = FUN_00b96062(*piVar6,piVar6[1]);
        iVar7 = piVar6[1];
        iVar5 = *piVar6;
        if (iVar3 != 0) {
          uStack_10 = 0;
          iVar7 = Vec4_InsertRange3(&uStack_10,iVar5,iVar7);
          if (iVar7 != 0) {
            uStack_10 = 0;
            iVar7 = Vec8_InsertNSlots(&uStack_10,*piVar6,piVar6[1]);
            if (iVar7 == 0) {
              Vec12_EraseRange(*piVar6,piVar6[1]);
              Vec12_EraseRange(*piVar6,piVar6[1]);
              func_0x00b8f1ae(*piVar6,piVar6[1]);
              return -0x7ff8fff2;
            }
            return local_8;
          }
          Vec12_EraseRange(*piVar6,piVar6[1]);
          iVar7 = piVar6[1];
          iVar5 = *piVar6;
        }
        Vec12_EraseRange(iVar5,iVar7);
      }
      return -0x7ff8fff2;
    }
    break;
  case 0x7de:
// ===== 00b96913 FUN_00b96913

/* AI guess (low): Obj_NotifyIfEnabled - Checks enabled state, then calls notify helper */

void FUN_00b96913(undefined1 param_1)

{
  int iVar1;
  undefined4 *in_ECX;
  
  iVar1 = FUN_00b89365(*in_ECX);
  if (iVar1 != 0) {
    WStr_AppendBuffer(in_ECX[0x1d] + in_ECX[0x1b],&param_1,1);
  }
  return;
}



// ===== 00b9693a FUN_00b9693a

/* AI guess (low): Msg_HandleTypedEvent - dispatches on message type codes, truncated */

undefined4 FUN_00b9693a(int param_1)

{
  float fVar1;
  short sVar2;
  ushort uVar3;
  undefined4 *puVar4;
  short *psVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 uVar9;
  short *psVar10;
  int iVar11;
  uint uVar12;
  undefined4 *in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int *piVar13;
  uint *puVar14;
  undefined8 uVar15;
  
  iVar11 = param_1;
  uVar12 = *(uint *)(param_1 + 4);
  if (uVar12 < 0x7d7) {
    if (uVar12 == 0x7d6) {
      Handle_ResolveTableEntry(*in_ECX,&param_1);
      Resource_InvokeChainForHandle(param_1,iVar11);
      piVar13 = *(int **)(iVar11 + 0x10);
      piVar13[2] = 0;
      piVar13[3] = 0;
      if (*piVar13 == 0) {
        iVar6 = FUN_00b82cd5(*in_ECX);
        piVar13[1] = iVar6;
        *piVar13 = 1;
      }
      Resource_InvokeChainForHandle(in_ECX[0x15],iVar11);
    }
    else if (uVar12 < 0x26) {
      if (uVar12 == 0x25) {
        if (*(short *)(*(undefined4 **)(param_1 + 0x10) + 1) == 0) {
          if (in_ECX[0x17] == 0) {
            return 0;
          }
          iVar6 = Input_MapKeyCodeToSlot(**(undefined4 **)(param_1 + 0x10),0);
          if (iVar6 == 3) {
            if ((float)in_ECX[0x2a] < 0.0) {
              uVar12 = in_ECX[0x22];
              uVar8 = Math_RoundToInt64();
              iVar6 = (uVar8 / uVar12) * uVar12;
              fVar1 = (float)iVar6;
              if (iVar6 < 0) {
                fVar1 = fVar1 + 4.2949673e+09;
              }
              goto LAB_00b96bc5;
            }
          }
          else {
            if (iVar6 != 4) {
              return 0;
            }
            if (0.0 < (float)in_ECX[0x2a]) {
              uVar12 = in_ECX[0x22];
              uVar8 = Math_RoundToInt64();
              iVar6 = (uVar8 / uVar12 + 1) * uVar12;
              fVar1 = (float)iVar6;
              if (iVar6 < 0) {
                fVar1 = fVar1 + 4.2949673e+09;
              }
              if ((float)in_ECX[0x29] < fVar1) {
                fVar1 = (float)in_ECX[0x29];
              }
LAB_00b96bc5:
              in_ECX[0x28] = fVar1;
            }
          }
        }
// ===== 00b97088 FUN_00b97088

/* AI guess (low): Xui_CleanupNode - Calls cleanup helpers */

void FUN_00b97088(void)

{
  int in_ECX;
  
  SafeFree_Object(*(undefined4 *)(in_ECX + 0x24));
  SafeFree_Object(*(undefined4 *)(in_ECX + 0x18));
  SafeFree_Object(*(undefined4 *)(in_ECX + 0xc));
  Obj_FreeTwoMembersIfSet();
  return;
}



// ===== 00b97136 FUN_00b97136

/* AI guess (low): Obj_FlushBuffer - Flushes buffer via helper */

void FUN_00b97136(void)

{
  int *piVar1;
  int in_ECX;
  
  piVar1 = (int *)(in_ECX + 0x28);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    FUN_00b97088();
    SafeFree_Object(in_ECX);
  }
  return;
}



// ===== 00b9714b FUN_00b9714b

/* AI guess (low): Obj_DestroyWithOptionalFree - destroys object and optionally frees */

void FUN_00b9714b(byte param_1)

{
  int in_ECX;
  
  if ((param_1 & 2) == 0) {
    Obj_ReleaseTwoHandles(in_ECX);
    if ((param_1 & 1) != 0) {
      SafeFree_Object(in_ECX);
    }
  }
  else {
    Loop_CallNTimes(in_ECX,0x10,*(undefined4 *)(in_ECX + -4),&LAB_00b9712f);
    if ((param_1 & 1) != 0) {
      SafeFree_Object((undefined4 *)(in_ECX + -4));
    }
  }
  return;
}



// ===== 00b973f3 FUN_00b973f3

/* AI guess (low): Holder_FreeIfOwned - Frees held buffer when ownership flag is clear */

void FUN_00b973f3(byte *param_1)

{
  if ((*param_1 & 1) == 0) {
    SafeFree_Object(*(undefined4 *)(param_1 + 8));
  }
  return;
}



// ===== 00b975f4 FUN_00b975f4

/* AI guess (low): Unk_ProcessUintOut - Uint input, output pointer write */

undefined4 FUN_00b975f4(uint param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  uint *in_ECX;
  
  if (param_1 == 0) {
    uVar1 = 1;
  }
  else {
    if (param_1 <= *in_ECX) {
      *param_2 = *(undefined4 *)((in_ECX[2] - 4) + param_1 * 4);
      return 1;
    }
    uVar1 = 0;
  }
  *param_2 = 0;
  return uVar1;
}



// ===== 00b976b7 FUN_00b976b7

/* AI guess (low): Init_SetDefaultsQuad - Zeroes fields and sets defaults 3, 4, 1 */

void FUN_00b976b7(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[4] = 3;
  in_ECX[3] = 0;
  in_ECX[5] = 0;
  in_ECX[7] = 4;
  in_ECX[6] = 0;
  in_ECX[8] = 0;
  in_ECX[9] = 0;
  in_ECX[10] = 1;
  return;
}



// ===== 00b976ec FUN_00b976ec

/* AI guess (low): Bits_TestFlagInVariant - reads typed value and tests requested bit */

uint FUN_00b976ec(byte param_1)

{
  byte bVar1;
  uint uVar2;
  byte *in_ECX;
  
  bVar1 = *in_ECX & 7;
  if (bVar1 == 1) {
    uVar2 = (uint)in_ECX[1];
  }
  else if (bVar1 == 2) {
    uVar2 = (uint)CONCAT11((char)*(undefined2 *)(in_ECX + 1),
                           (char)((ushort)*(undefined2 *)(in_ECX + 1) >> 8));
  }
  else {
    if (bVar1 != 4) {
      return 0;
    }
    uVar2 = *(uint *)(in_ECX + 1);
    uVar2 = uVar2 >> 0x18 | (uVar2 & 0xff0000) >> 8 | (uVar2 & 0xff00) << 8 | uVar2 << 0x18;
  }
  return uVar2 & 1 << (param_1 & 0x1f);
}



// ===== 00b97979 FUN_00b97979

/* AI guess (low): Obj_ProcessAlloc - Processes allocation via helper */

int FUN_00b97979(int param_1)

{
  int iVar1;
  int *in_ECX;
  int iVar2;
  int local_8;
  
  iVar2 = param_1 * 0xc;
  if ((uint)in_ECX[1] < (uint)(in_ECX[2] + iVar2)) {
    iVar1 = 0;
  }
  else {
    iVar1 = *in_ECX + in_ECX[2];
    if (0 < param_1) {
      local_8 = param_1;
      param_1 = iVar1;
      do {
        Struct_ZeroThreeDwords(param_1);
        param_1 = param_1 + 0xc;
        local_8 = local_8 + -1;
      } while (local_8 != 0);
    }
    in_ECX[2] = in_ECX[2] + iVar2;
  }
  return iVar1;
}



// ===== 00b97c32 FUN_00b97c32

/* AI guess (low): Parse_CompressedStringTable - Decodes length-prefixed string table entries */

int FUN_00b97c32(uint *param_1,int param_2,ushort *param_3,uint *param_4,int *param_5,int *param_6,
                undefined4 *param_7)

{
  int iVar1;
  byte bVar2;
  undefined1 uVar3;
  byte bVar4;
  ushort uVar5;
  int *piVar6;
  uint *puVar7;
  int *piVar8;
  int *piVar9;
  uint uVar10;
  ushort *puVar11;
  int iVar12;
  ushort *puVar13;
  bool bVar14;
  ushort *local_10;
  int local_c;
  uint local_8;
  
  piVar9 = param_6;
  piVar8 = param_5;
  puVar7 = param_1;
  bVar2 = *(byte *)*param_5;
  *param_5 = (int)((byte *)*param_5 + 1);
  local_8 = (uint)(bVar2 & 0x7f);
  *param_6 = *param_6 + -1;
  *param_1 = *param_1 | 1;
  param_5 = (int *)(CONCAT13(bVar2,param_5._0_3_) & 0x7fffffff);
  param_1[1] = local_8;
  uVar10 = Buf_AllocateFromPool(local_8);
  param_1[2] = uVar10;
  if (uVar10 == 0) {
    return -0x7ff8fff2;
  }
  param_6 = (int *)0x0;
  do {
    piVar6 = *(int **)(param_2 + 8);
    if (piVar6 == (int *)0x0) {
      iVar12 = 0;
    }
    else {
      iVar12 = *piVar6;
    }
    if (iVar12 <= (int)param_6) {
      return -0x7fcffff3;
    }
    param_1 = (uint *)0x0;
    param_7 = (undefined4 *)(piVar6[1] * (int)param_6 + 8 + (int)piVar6);
    while( true ) {
      piVar6 = (int *)param_7[1];
      if (piVar6 == (int *)0x0) {
        iVar12 = 0;
      }
      else {
        iVar12 = *piVar6;
      }
      if (iVar12 <= (int)param_1) break;
      local_c = piVar6[1] * (int)param_1 + 8 + (int)piVar6;
      puVar11 = *(ushort **)(*(int *)(local_c + 4) + 0x10);
      puVar13 = &DAT_00f10950;
      do {
        uVar5 = *puVar11;
        bVar14 = uVar5 < *puVar13;
        if (uVar5 != *puVar13) {
LAB_00b97d0b:
          iVar12 = (1 - (uint)bVar14) - (uint)(bVar14 != 0);
          goto LAB_00b97d10;
        }
        if (uVar5 == 0) break;
        uVar5 = puVar11[1];
        bVar14 = uVar5 < puVar13[1];
        if (uVar5 != puVar13[1]) goto LAB_00b97d0b;
        puVar11 = puVar11 + 2;
        puVar13 = puVar13 + 2;
// ===== 00b982a0 FUN_00b982a0

/* AI guess (low): Unk_Dispatch_00b982a0 - Helper dispatch returning pointer */

int * FUN_00b982a0(int param_1)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int *in_ECX;
  int iVar5;
  
  iVar5 = in_ECX[2];
  if (iVar5 == 0) {
    piVar4 = (int *)0x0;
  }
  else {
    uVar2 = param_1 * 0x2c + 8 + iVar5;
    if ((uint)in_ECX[1] < uVar2) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)(*in_ECX + iVar5);
      in_ECX[2] = uVar2;
      iVar5 = 0;
      *piVar4 = param_1;
      piVar4[1] = 0x2c;
      if (0 < param_1) {
        do {
          iVar3 = piVar4[1] * iVar5 + 8 + (int)piVar4;
          Obj_ZeroInit11B(iVar3);
          puVar1 = (uint *)(iVar3 + 0x24);
          *puVar1 = *puVar1 | 2;
          iVar5 = iVar5 + 1;
        } while (iVar5 < param_1);
      }
    }
  }
  return piVar4;
}



// ===== 00b98319 FUN_00b98319

/* AI guess (low): Bin_ParseNode - recursive binary node parser */

int FUN_00b98319(byte *param_1,uint param_2,int param_3,int param_4,byte *param_5,int *param_6,
                int *param_7,undefined4 param_8)

{
  undefined2 uVar1;
  byte *pbVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  ushort *puVar9;
  undefined4 local_18;
  int local_14;
  uint local_10;
  int local_c;
  uint local_8;
  
  piVar5 = param_6;
  piVar4 = (int *)param_5;
  *param_7 = 0;
  pbVar2 = *(byte **)param_5;
  *(byte **)param_5 = pbVar2 + (*pbVar2 & 7) + 1;
  *param_6 = *param_6 + (-1 - (*pbVar2 & 7));
  local_c = 0;
  if (((*pbVar2 & 7) != 0) && (local_8 = 0, param_2 != 0)) {
    param_5 = param_1;
    do {
      iVar6 = FUN_00b976ec(local_8);
      if (iVar6 != 0) {
        local_10 = 1;
        if ((*param_5 & 1) != 0) {
          iVar6 = *piVar4;
          iVar7 = Stream_ReadVarLength();
          *piVar4 = iVar7 + iVar6;
          iVar6 = Stream_ReadVarLength();
          *piVar5 = *piVar5 - iVar6;
          local_10 = Reader_ReadTaggedValue();
        }
        param_6 = (int *)0x0;
        if (local_10 != 0) {
          param_1 = (byte *)(local_c * 0x10 + 4 + param_3);
          do {
            puVar9 = (ushort *)0x0;
            if (param_3 != 0) {
              *(undefined2 *)((int)param_1 + -2) = param_6._0_2_;
              puVar9 = (ushort *)((int)param_1 + -4);
              *(byte **)param_1 = param_5;
              *(int *)((int)param_1 + 8) = param_4;
            }
            iVar6 = *(int *)(param_5 + 0x14);
            if (iVar6 == 9) {
              uVar8 = (**(code **)(param_5 + 0x28))(&local_14);
              uVar1 = *(undefined2 *)*piVar4;
              *piVar4 = (int)((undefined2 *)*piVar4 + 1);
              *piVar5 = *piVar5 + -2;
              if ((local_14 != 0) && (puVar9 != (ushort *)0x0)) {
                *puVar9 = *puVar9 | 0x10;
                iVar6 = Pool_AllocRecord(CONCAT11((char)uVar1,(char)((ushort)uVar1 >> 8)));
                *(int *)(puVar9 + 4) = iVar6;
                if (iVar6 == 0) {
                  return -0x7ff8fff2;
                }
              }
              iVar6 = 0;
              local_18 = 0;
              if (puVar9 != (ushort *)0x0) {
                iVar6 = *(int *)(puVar9 + 4) + 8;
              }
              iVar6 = FUN_00b98319(uVar8,local_14,iVar6,param_4,piVar4,piVar5,&local_18,param_8);
              if (iVar6 < 0) {
                return iVar6;
              }
              if (puVar9 != (ushort *)0x0) {
                *puVar9 = *puVar9 | 4;
              }
// ===== 00b98620 FUN_00b98620

/* AI guess (low): Wrap_b9a8c4 - Calls helpers, purpose unclear */

void FUN_00b98620(void)

{
  int *in_ECX;
  int iVar1;
  int iVar2;
  
  if (*in_ECX != 0) {
    iVar2 = 0;
    if (0 < in_ECX[1]) {
      iVar1 = 0;
      do {
        Value_FreeTreeRecursive(*in_ECX + iVar1);
        iVar2 = iVar2 + 1;
        iVar1 = iVar1 + 0x10;
      } while (iVar2 < in_ECX[1]);
    }
    SafeFree_Object(*in_ECX);
    *in_ECX = 0;
  }
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  return;
}



// ===== 00b98b77 FUN_00b98b77

/* AI guess (low): Xui_InitRecordTag20 - zeroes record and sets tag 0x14 and param */

void FUN_00b98b77(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  *in_ECX = 0x14;
  in_ECX[1] = param_1;
  return;
}



// ===== 00b98ba5 FUN_00b98ba5

/* AI guess (low): Reset_ClearBuffer_00b98ba5 - calls helper then memsets fixed size buffer */

void FUN_00b98ba5(void)

{
  FUN_00b98b77(0x7f6);
  w_memset();
  return;
}



// ===== 00b98bc6 FUN_00b98bc6

/* AI guess (low): Alloc_InitValueXui - allocates block via helper, memset, stores value */

void FUN_00b98bc6(undefined4 param_1)

{
  undefined4 *unaff_EBX;
  
  FUN_00b98b77(0x7fa);
  w_memset();
  *unaff_EBX = param_1;
  return;
}



// ===== 00b98beb FUN_00b98beb

/* AI guess (low): Wrap_InitZeroed0x7f9 - helper call then memset of fixed block */

void FUN_00b98beb(void)

{
  FUN_00b98b77(0x7f9);
  w_memset();
  return;
}



// ===== 00b98c31 FUN_00b98c31

/* AI guess (low): Xui_ZeroStateBlockB - Calls helper with size 0x7FC, memsets */

void FUN_00b98c31(void)

{
  FUN_00b98b77(0x7fc);
  w_memset();
  return;
}



// ===== 00b98c52 FUN_00b98c52

/* AI guess (low): Wrap_CallOptionalHook - calls global hook when set */

void FUN_00b98c52(void)

{
  if (DAT_019886fc == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00b98c5b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_019886fc)();
  return;
}



// ===== 00b98c5e FUN_00b98c5e

/* AI guess (low): Xui_QueryReturnLocal - builds helper, queries value, returns local */

undefined4 FUN_00b98c5e(void)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  undefined1 *puVar2;
  undefined1 local_1c [20];
  undefined4 local_8;
  
  FUN_00b98ba5(&local_8);
  puVar2 = local_1c;
  uVar1 = FUN_00b75ba6(*in_ECX);
  Resource_InvokeChainForHandle(uVar1,puVar2);
  return local_8;
}



// ===== 00b98c8a FUN_00b98c8a

/* AI guess (low): Class_InitOnceGuard - one-time init with 0xaabbccdd magic value */

void FUN_00b98c8a(void)

{
  undefined4 *in_ECX;
  
  if ((*(byte *)(in_ECX + 2) & 1) == 0) {
    Timer_GetTickLocked(*in_ECX,0xaabbccdd,0);
    in_ECX[2] = in_ECX[2] | 1;
  }
  return;
}



// ===== 00b98cb5 FUN_00b98cb5

/* AI guess (low): Query_ElementStringValue - returns element string value */

undefined4 FUN_00b98cb5(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_18 [20];
  
  uVar1 = 0x80070057;
  if (param_1 != 0) {
    Obj_ResetAndStore_4(param_2);
    puVar2 = local_18;
    uVar1 = FUN_00b75ba6(param_1);
    uVar1 = Resource_InvokeChainForHandle(uVar1,puVar2);
  }
  return uVar1;
}



// ===== 00b98cec FUN_00b98cec

/* AI guess (low): Resource_QueryIdByHandle - Resolves handle and queries its id */

undefined4 FUN_00b98cec(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined1 local_1c [20];
  undefined4 local_8;
  
  uVar3 = 0;
  if (param_1 != 0) {
    FUN_00b98c31(&local_8);
    puVar4 = local_1c;
    uVar1 = FUN_00b75ba6(param_1);
    iVar2 = Resource_InvokeChainForHandle(uVar1,puVar4);
    if (-1 < iVar2) {
      uVar3 = local_8;
    }
  }
  return uVar3;
}



// ===== 00b98d26 FUN_00b98d26

/* AI guess (low): Getter_FloatFromHandle - helper gets float or zero */

float10 FUN_00b98d26(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 local_20 [20];
  float local_c;
  float local_8;
  
  local_8 = 0.0;
  if (param_1 != 0) {
    FUN_00b98beb(&local_c);
    puVar3 = local_20;
    uVar1 = FUN_00b75ba6(param_1);
    iVar2 = Resource_InvokeChainForHandle(uVar1,puVar3);
    if (-1 < iVar2) {
      local_8 = local_c;
    }
  }
  return (float10)local_8;
}



// ===== 00b98d66 FUN_00b98d66

/* AI guess (low): Wrap_ResolveAndDispatch2 - resolve helper then dispatch */

undefined4 FUN_00b98d66(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_18 [20];
  
  uVar1 = 0x80070057;
  if (param_1 != 0) {
    FUN_00b98bc6(param_2);
    puVar2 = local_18;
    uVar1 = FUN_00b75ba6(param_1);
    uVar1 = Resource_InvokeChainForHandle(uVar1,puVar2);
  }
  return uVar1;
}



// ===== 00b98da1 FUN_00b98da1

/* AI guess (low): Obj_LookupAndRefresh - looks up object by name then calls refresh */

int FUN_00b98da1(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = -0x7ff8ffa9;
  if (param_1 != 0) {
    iVar1 = FUN_00b75b31(param_1,DAT_019871fc);
    if (iVar1 != 0) {
      iVar2 = Resource_GetByHandle(iVar1,&param_1);
      if (-1 < iVar2) {
        FUN_00b98c8a();
      }
    }
  }
  return iVar2;
}



// ===== 00b98de1 FUN_00b98de1

/* AI guess (low): Query_ElementFlagSet - returns element flag bit */

bool FUN_00b98de1(int param_1)

{
  int iVar1;
  bool bVar2;
  
  bVar2 = false;
  if (param_1 != 0) {
    iVar1 = FUN_00b75b31(param_1,DAT_019871fc);
    if (iVar1 != 0) {
      iVar1 = Resource_GetByHandle(iVar1,&param_1);
      if (-1 < iVar1) {
        bVar2 = ((byte)*(undefined4 *)(param_1 + 8) & 1) == 1;
      }
    }
  }
  return bVar2;
}



// ===== 00b98eb2 FUN_00b98eb2

/* AI guess (low): Alloc_ResolveAndStore - allocates via helper then calls resolver */

void FUN_00b98eb2(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 extraout_ECX;
  undefined4 uVar2;
  
  FUN_00b98b77(0x7f4);
  uVar2 = extraout_ECX;
  uVar1 = FUN_00b75ba6(param_1);
  Resource_InvokeChainForHandle(uVar1,uVar2);
  return;
}



// ===== 00b98eda FUN_00b98eda

/* AI guess (low): Wrap_ProcessWithScratchBuf_00b98eda - helper call then message from handle */

void FUN_00b98eda(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 extraout_ECX;
  undefined4 uVar2;
  
  FUN_00b98b77(0x7f5);
  uVar2 = extraout_ECX;
  uVar1 = FUN_00b75ba6(param_1);
  Resource_InvokeChainForHandle(uVar1,uVar2);
  return;
}



// ===== 00b98f02 FUN_00b98f02

/* AI guess (low): XuiQueryValue - queries value into result */

undefined4 FUN_00b98f02(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_8;
  
  local_8 = 0;
  iVar1 = Xui_IsEnabledFlag2(param_1);
  if (iVar1 != 0) {
    param_1 = 0;
  }
  iVar1 = FUN_00b8be3d(&local_8,param_1,param_2);
  if (iVar1 < 0) {
    local_8 = 0;
  }
  return local_8;
}



// ===== 00b98f38 FUN_00b98f38

/* AI guess (low): Obj_SetFieldChecked - Type-checks parameter, updates field, calls helper */

int FUN_00b98f38(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = Resource_GetByHandle(param_2,&param_2);
  if (-1 < iVar1) {
    if ((param_2 == 0) || (*param_3 != 3)) {
      iVar1 = -0x7ff8ffa9;
    }
    else {
      if (*(int *)(param_2 + 4) != param_3[1]) {
        *(int *)(param_2 + 4) = param_3[1];
        FUN_00b98c8a();
      }
      iVar1 = 0;
    }
  }
  return iVar1;
}



// ===== 00b98f8e FUN_00b98f8e

/* AI guess (low): Class_ClearFlag20 - clears flag bit 0x20 after helper returns valid */

void FUN_00b98f8e(void)

{
  int iVar1;
  undefined4 *in_ECX;
  
  iVar1 = FUN_00b98eda(*in_ECX);
  if (-1 < iVar1) {
    in_ECX[2] = in_ECX[2] & 0xffffffdf;
  }
  return;
}



// ===== 00b98ff6 FUN_00b98ff6

/* AI guess (low): Obj_InitFromSingletons - sets fields from two static singleton lookups */

void FUN_00b98ff6(void)

{
  int iVar1;
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 8) = 0;
  iVar1 = FUN_00b79b38();
  *(undefined4 *)(in_ECX + 4) = *(undefined4 *)(iVar1 + 4);
  iVar1 = FUN_00b79b65();
  *(undefined4 *)(in_ECX + 0xc) = *(undefined4 *)(iVar1 + 4);
  return;
}



// ===== 00b991da FUN_00b991da

/* AI guess (low): Unk_CallsPair_00b991da - Calls two helpers, no strings */

void FUN_00b991da(void)

{
  int *in_ECX;
  int iVar1;
  
  if (*in_ECX != 0) {
    iVar1 = 0;
    if (0 < in_ECX[2]) {
      do {
        Obj_ReleaseAndClear3();
        iVar1 = iVar1 + 1;
      } while (iVar1 < in_ECX[2]);
    }
    SafeFree_Object(*in_ECX);
    *in_ECX = 0;
  }
  if (in_ECX[1] != 0) {
    SafeFree_Object(in_ECX[1]);
    in_ECX[1] = 0;
  }
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  return;
}



// ===== 00b9939a FUN_00b9939a

/* AI guess (low): Xui_LookupIndexValue - looks up index and returns value or zero */

undefined4 FUN_00b9939a(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = Table_FindWideStringIndex(param_1);
  if (iVar1 == -1) {
    uVar2 = 0;
  }
  else {
    uVar2 = Vec_RemoveAtIndexParallel(iVar1);
  }
  return uVar2;
}



// ===== 00b99534 FUN_00b99534

/* WARNING: Removing unreachable block (ram,0x00b99587) */
/* WARNING: Removing unreachable block (ram,0x00b99590) */
/* WARNING: Removing unreachable block (ram,0x00b995c9) */
/* WARNING: Removing unreachable block (ram,0x00b995a3) */
/* WARNING: Removing unreachable block (ram,0x00b995c0) */
/* WARNING: Removing unreachable block (ram,0x00b995a6) */
/* WARNING: Removing unreachable block (ram,0x00b995b6) */
/* WARNING: Removing unreachable block (ram,0x00b995a9) */
/* WARNING: Removing unreachable block (ram,0x00b995ac) */
/* WARNING: Removing unreachable block (ram,0x00b995d1) */
/* AI guess (low): Xui_CleanupUnusedHandles - Under lock, releases handles with no owner */

void FUN_00b99534(void)

{
  int *in_ECX;
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 4));
  if (0 < in_ECX[2]) {
    iVar1 = 0;
    do {
      if (*(int *)(*(int *)(in_ECX[1] + iVar2 * 4) + 8) == 0) {
        FUN_00b84ea7(*(undefined4 *)(iVar1 + *in_ECX));
      }
      iVar2 = iVar2 + 1;
      iVar1 = iVar1 + 0xc;
    } while (iVar2 < in_ECX[2]);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 4));
  FUN_00b7ad10();
  return;
}



// ===== 00b996a3 FUN_00b996a3

/* AI guess (low): Pool_InitNodeChain - initializes free node chain for pool blocks */

void FUN_00b996a3(uint param_1)

{
  int iVar1;
  undefined2 *puVar2;
  int in_ECX;
  uint uVar3;
  
  iVar1 = *(int *)(in_ECX + 0x21c) + -1;
  *(int *)(in_ECX + 0x224) = iVar1;
  if ((int)param_1 <= iVar1) {
    do {
      puVar2 = (undefined2 *)
               ((param_1 & 0x1ff) * 0xc + *(int *)(in_ECX + ((int)param_1 >> 9 & 0x7fU) * 4));
      uVar3 = param_1 + 1;
      puVar2[1] = 0;
      *(uint *)(puVar2 + 4) = param_1 - 1;
      *(uint *)(puVar2 + 2) = uVar3;
      *puVar2 = 1;
      param_1 = uVar3;
    } while ((int)uVar3 <= *(int *)(in_ECX + 0x224));
  }
  *(undefined4 *)
   (*(int *)(in_ECX + ((int)*(uint *)(in_ECX + 0x224) >> 9 & 0x7fU) * 4) + 4 +
   (*(uint *)(in_ECX + 0x224) & 0x1ff) * 0xc) = 0xffffffff;
  return;
}



// ===== 00b99956 FUN_00b99956

/* AI guess (low): Obj_ZeroInitFour - zeroes four fields */

void FUN_00b99956(void)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = 0;
  *in_ECX = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  return;
}



// ===== 00b99b52 FUN_00b99b52

/* AI guess (low): Xui_CompareStateArrays - compares arrays element-wise with lookup */

int FUN_00b99b52(uint *param_1)

{
  int iVar1;
  int *piVar2;
  uint *in_ECX;
  uint uVar3;
  
  if (*param_1 == *in_ECX) {
    uVar3 = 0;
    if (*in_ECX != 0) {
      do {
        piVar2 = (int *)(*(int *)(in_ECX[2] + uVar3 * 4) + 4);
        if (((*piVar2 == 0) && (iVar1 = *(int *)(*(int *)(param_1[2] + uVar3 * 4) + 4), iVar1 != 0))
           && (iVar1 = WStr_AssignAlloc(piVar2,iVar1), iVar1 < 0)) {
          return iVar1;
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < *in_ECX);
    }
    iVar1 = 0;
  }
  else {
    iVar1 = -0x7fcfffd1;
  }
  return iVar1;
}



// ===== 00b99ba1 FUN_00b99ba1

/* AI guess (low): Xui_InitRecordTag20B - zeroes record and sets tag 0x14 and param */

void FUN_00b99ba1(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  *in_ECX = 0x14;
  in_ECX[1] = param_1;
  return;
}



// ===== 00b99be6 FUN_00b99be6

/* AI guess (low): Init_ZeroedObject18 - Init helper, memset, zeroes dword */

void FUN_00b99be6(void)

{
  undefined4 *unaff_EBX;
  
  FUN_00b99ba1(0x18);
  w_memset();
  *unaff_EBX = 0;
  return;
}



// ===== 00b99cf1 FUN_00b99cf1

/* AI guess (low): Query_ResolveAndApply - resolves entry then applies via helper */

int FUN_00b99cf1(undefined4 param_1,undefined2 param_2,int param_3,undefined4 *param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined1 local_18 [20];
  
  if ((*(byte *)(param_5 + 0xc) & 1) == 0) {
    iVar2 = Sorted_FindStringIndex(*param_4,&param_2);
  }
  else {
    Lookup_GetIdOutParam(param_1,&param_5);
    if (param_5 == 0) {
      return 0;
    }
    iVar2 = SortedArray_BinarySearch(CONCAT22(param_2,(undefined2)param_5),&param_2);
  }
  if (iVar2 == 0) {
    return 0;
  }
  FUN_00b85c4f(local_18);
  iVar1 = param_3;
  iVar2 = Prop_ParseWideValueByType(iVar2,*(undefined4 *)(param_3 + 0x14),local_18);
  if (-1 < iVar2) {
    iVar2 = FUN_00b77cf1(param_1,*(undefined4 *)(iVar1 + 4),0,local_18);
  }
  Variant_ResetHandle(local_18);
  return iVar2;
}



// ===== 00b99d8d FUN_00b99d8d

/* AI guess (low): Unk_Calls_ba272d - Long body, calls helpers */

void FUN_00b99d8d(int param_1,int param_2,undefined4 param_3)

{
  ushort *puVar1;
  ushort uVar2;
  int *piVar3;
  int iVar4;
  ushort *puVar5;
  int iVar6;
  ushort *puVar7;
  bool bVar8;
  int local_8;
  
  local_8 = 0;
  piVar3 = *(int **)(param_1 + 4);
  do {
    if (piVar3 == (int *)0x0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *piVar3;
    }
    if (iVar4 <= local_8) {
      iVar4 = 0;
      if (piVar3 != (int *)0x0) {
        iVar4 = *piVar3;
      }
      iVar4 = FUN_00ba272d(iVar4 + 1,0x10,FUN_00b9a72d);
      if (iVar4 == 0) {
        return;
      }
      iVar6 = 0;
      if (*(int **)(param_1 + 4) != (int *)0x0) {
        iVar6 = **(int **)(param_1 + 4);
      }
      puVar1 = (ushort *)(*(int *)(iVar4 + 4) * iVar6 + 8 + iVar4);
      iVar6 = FUN_00427700(0x14);
      if (iVar6 == 0) {
        iVar6 = 0;
      }
      else {
        FUN_00b85c4f(iVar6);
      }
      *(int *)(puVar1 + 4) = iVar6;
      if (iVar6 != 0) {
        *puVar1 = *puVar1 | 8;
        *(int *)(puVar1 + 2) = param_2;
        iVar6 = Prop_ParseWideValueByType(param_3,*(undefined4 *)(param_2 + 0x14),iVar6);
        if (-1 < iVar6) {
          piVar3 = *(int **)(param_1 + 4);
          if ((piVar3 != (int *)0x0) && (0 < *piVar3)) {
            memcpy((void *)(iVar4 + 8),piVar3 + 2,*piVar3 << 4);
          }
          if ((*(uint *)(param_1 + 0x24) & 2) == 0) {
            Array_ForEachThenFree(*(undefined4 *)(param_1 + 4),0);
          }
          else {
            *(uint *)(param_1 + 0x24) = *(uint *)(param_1 + 0x24) | 0x10;
          }
          *(int *)(param_1 + 4) = iVar4;
          return;
        }
      }
      Array_ForEachThenFree(iVar4,Value_FreeTreeRecursive);
      return;
    }
    puVar7 = *(ushort **)(param_2 + 0x10);
    puVar1 = (ushort *)(piVar3[1] * local_8 + 8 + (int)piVar3);
    puVar5 = *(ushort **)(*(int *)(puVar1 + 2) + 0x10);
    do {
      uVar2 = *puVar5;
      bVar8 = uVar2 < *puVar7;
      if (uVar2 != *puVar7) {
LAB_00b99dee:
        iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
        goto LAB_00b99df3;
      }
// ===== 00b99efe FUN_00b99efe

/* AI guess (low): Obj_StoreValueThenCall - stores value then calls helper with second arg */

void FUN_00b99efe(undefined4 param_1,undefined4 param_2)

{
  undefined4 *in_ECX;
  
  *in_ECX = param_1;
  Xui_SetOwnedString(param_2);
  return;
}



// ===== 00b99f16 FUN_00b99f16

/* AI guess (low): Obj_StoreAndInit - stores first param then calls init helper */

void FUN_00b99f16(undefined4 param_1,undefined4 param_2)

{
  undefined4 *in_ECX;
  
  *in_ECX = param_1;
  Xui_SetOwnedString(param_2);
  return;
}



// ===== 00b9a07d FUN_00b9a07d

/* AI guess (low): Unk_Dispatch_00b9a07d - Helper dispatch with byte flags */

int FUN_00b9a07d(undefined4 param_1,undefined4 param_2,byte *param_3,undefined4 *param_4)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  undefined1 local_1c [20];
  undefined4 local_8;
  
  pbVar1 = param_3;
  if ((*param_3 & 4) == 0) {
    return 0;
  }
  FUN_00b85c4f(local_1c);
  iVar2 = FUN_00b75993(param_1,*(undefined4 *)(pbVar1 + 4),0,local_1c);
  if (iVar2 < 0) {
    Variant_ResetHandle(local_1c);
    return iVar2;
  }
  param_3 = (byte *)0x0;
  local_8 = 0;
  iVar3 = 0;
  iVar2 = Variant_ToWideString(local_1c,&local_8);
  if ((-1 < iVar2) && (iVar2 = WStr_AssignAlloc(&param_3,*param_4), -1 < iVar2)) {
    iVar2 = FUN_00427700(8);
    if (iVar2 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = FUN_00b99efe(param_3,local_8);
    }
    if (iVar3 == 0) {
      iVar2 = -0x7ff8fff2;
    }
    else {
      iVar2 = Vec_PushBackGrow50(iVar3);
      if (-1 < iVar2) goto LAB_00b9a141;
    }
  }
  SafeFree_Object(iVar3);
  SafeFree_Object(param_3);
  SafeFree_Object(local_8);
LAB_00b9a141:
  Variant_ResetHandle(local_1c);
  return iVar2;
}



// ===== 00b9a3b7 FUN_00b9a3b7

/* AI guess (low): Unk_CallWithScratchTriple - Zeroes three locals, calls helper then cleanup */

undefined4 FUN_00b9a3b7(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  uVar1 = Xui_BuildVisualTree(param_1,param_2,&local_10,param_3);
  Obj_ReleaseAndClear3();
  return uVar1;
}



// ===== 00b9a3ec FUN_00b9a3ec

/* AI guess (low): Wrap_ForEachWithCallback - calls FUN_00b9a3b7 with FUN_00b99cf1 callback */

void FUN_00b9a3ec(undefined4 param_1)

{
  FUN_00b9a3b7(param_1,0,FUN_00b99cf1);
  return;
}



// ===== 00b9a425 FUN_00b9a425

/* AI guess (low): Table_BuildFromNodes - Builds entry table from node list */

void FUN_00b9a425(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 local_38 [8];
  int local_30;
  int local_18;
  int local_14 [2];
  uint local_c;
  int local_8;
  
  puVar2 = param_2;
  iVar4 = *param_1;
  do {
    local_18 = FUN_00b7acff(iVar4);
    iVar4 = 0;
    if (local_18 == 0) {
      return;
    }
    Handle_GetPairFields(local_18,&local_8,&local_c);
    param_2 = (undefined4 *)0x0;
    if (local_c != 0) {
      do {
        uVar1 = puVar2[2];
        FUN_00b86eff(puVar2,&DAT_00f10e58,*(undefined4 *)(iVar4 + 0x10 + local_8));
        uVar3 = Sorted_FindStringIndex(*puVar2,local_14);
        if (local_14[0] != -1) {
          FUN_00b99d8d(param_1,local_8 + iVar4,uVar3);
        }
        Array_TruncateShorts(uVar1);
        param_2 = (undefined4 *)((int)param_2 + 1);
        iVar4 = iVar4 + 0x34;
      } while (param_2 < local_c);
    }
    Util_CopyBlob32(local_18,local_38);
    iVar4 = local_30;
  } while (local_30 != 0);
  return;
}



// ===== 00b9a5b0 FUN_00b9a5b0

/* AI guess (low): Wrap_Unk_b9a4ce - calls unnamed lookup and helper with temp output */

void FUN_00b9a5b0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  iVar1 = WideString_AssignCopy(param_2);
  if (iVar1 != 0) {
    UI_TraverseNodes(param_1,&local_10);
  }
  Obj_ReleaseAndClear3();
  return;
}



// ===== 00b9a61e FUN_00b9a61e

/* AI guess (low): Buffer_FreeOwned - frees owned pointer via FUN_00427720 */

void FUN_00b9a61e(undefined4 *param_1)

{
  SafeFree_Object(*param_1);
  return;
}



// ===== 00b9a6c7 FUN_00b9a6c7

/* AI guess (low): Table_AllocGridRecords - allocates grid of records and initializes them */

int FUN_00b9a6c7(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = FUN_00427700((param_2 * 0x14 + 0x1c) * param_1);
  if (iVar1 != 0) {
    iVar3 = param_1 * 0x1c + iVar1;
    *param_3 = iVar3;
    if (0 < param_1) {
      iVar4 = iVar1;
      do {
        Init_ZeroSevenFields(iVar4);
        *(int *)(iVar4 + 0x18) = iVar3;
        iVar2 = param_2;
        if (0 < param_2) {
          do {
            FUN_00b85c4f(iVar3);
            iVar3 = iVar3 + 0x14;
            iVar2 = iVar2 + -1;
          } while (iVar2 != 0);
        }
        iVar4 = iVar4 + 0x1c;
        param_1 = param_1 + -1;
      } while (param_1 != 0);
    }
  }
  return iVar1;
}



// ===== 00b9a72d FUN_00b9a72d

/* AI guess (low): Xui_ResetWord - Writes zero to word */

void FUN_00b9a72d(undefined2 *param_1)

{
  *param_1 = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 6) = 0;
  return;
}



// ===== 00b9a75f FUN_00b9a75f

/* AI guess (low): Obj_ReadFlagValue - Reads value based on flag bit */

void FUN_00b9a75f(byte *param_1,undefined4 *param_2)

{
  if ((*param_1 & 8) == 0) {
    FUN_00b975f4(*(undefined4 *)(param_1 + 8),param_2);
  }
  else {
    *param_2 = *(undefined4 *)(*(int *)(param_1 + 8) + 4);
  }
  return;
}



// ===== 00b9a788 FUN_00b9a788

/* AI guess (low): Get_NodeValue - returns pointer value directly or indirect */

void FUN_00b9a788(byte *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  if ((*param_1 & 8) == 0) {
    uVar1 = *(undefined4 *)(param_1 + 8);
  }
  else {
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 8) + 4);
  }
  *param_2 = uVar1;
  return;
}



// ===== 00b9ab04 FUN_00b9ab04

/* AI guess (low): Ctor_InitTypedRecord_00b9ab04 - zeroes record fields and sets type tag 0x14 */

void FUN_00b9ab04(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  *in_ECX = 0x14;
  in_ECX[1] = param_1;
  return;
}



// ===== 00b9ab32 FUN_00b9ab32

/* AI guess (low): Ctor_ZeroStruct6 - memset 6 */

void FUN_00b9ab32(void)

{
  FUN_00b9ab04(6);
  w_memset();
  return;
}



// ===== 00b9ab50 FUN_00b9ab50

/* AI guess (low): Alloc_ZeroTaggedStore18 - tagged zeroed init then stores value */

void FUN_00b9ab50(undefined4 param_1)

{
  undefined4 *unaff_EBX;
  
  FUN_00b9ab04(0x12);
  w_memset();
  *unaff_EBX = param_1;
  return;
}



// ===== 00b9ab72 FUN_00b9ab72

/* AI guess (low): Obj_AllocZeroedWithPair - allocates 0xE message, stores two dwords */

void FUN_00b9ab72(undefined4 param_1,undefined4 param_2)

{
  undefined4 *unaff_EBX;
  
  FUN_00b9ab04(0xe);
  w_memset();
  *unaff_EBX = param_1;
  unaff_EBX[1] = param_2;
  return;
}



// ===== 00b9abbc FUN_00b9abbc

/* AI guess (low): Class_InitMemset7d7 - memset of fixed size block */

void FUN_00b9abbc(void)

{
  FUN_00b9ab04(0x7d7);
  w_memset();
  return;
}



// ===== 00b9ac02 FUN_00b9ac02

/* AI guess (low): Buffer_ZeroFixedSize - calls allocator helper then zero-fills buffer */

void FUN_00b9ac02(void)

{
  FUN_00b9ab04(0x7da);
  w_memset();
  return;
}



// ===== 00b9ac23 FUN_00b9ac23

/* AI guess (low): Wrap_InitTypedZeroed2 - typed init helper then zero store */

void FUN_00b9ac23(undefined4 param_1)

{
  undefined4 *unaff_EBX;
  
  FUN_00b9ab04(0x7db);
  w_memset();
  *unaff_EBX = param_1;
  return;
}



// ===== 00b9ac84 FUN_00b9ac84

/* AI guess (low): Obj_InitQuad7e0 - init helper with tag 0x7e0, stores four */

void FUN_00b9ac84(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *unaff_EBX;
  
  FUN_00b9ab04(0x7e0);
  w_memset();
  *unaff_EBX = param_1;
  unaff_EBX[1] = param_2;
  unaff_EBX[2] = param_3;
  unaff_EBX[3] = param_4;
  return;
}



// ===== 00b9acbe FUN_00b9acbe

/* AI guess (low): Obj_InitSingle7e7 - init helper with tag 0x7e7, stores one */

void FUN_00b9acbe(undefined4 param_1)

{
  undefined4 *unaff_EBX;
  
  FUN_00b9ab04(0x7e7);
  w_memset();
  *unaff_EBX = param_1;
  return;
}



// ===== 00b9ad48 FUN_00b9ad48

/* AI guess (low): Unk_RecurseNoop2 - Recursive self-call only */

void FUN_00b9ad48(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  *(undefined2 *)(in_ECX + 5) = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  return;
}



// ===== 00b9ae25 FUN_00b9ae25

/* AI guess (low): Com_GetPairValue - looks up two-value entry, returns HRESULT */

int FUN_00b9ae25(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined1 local_20 [8];
  int local_18;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_00b9ab32(&local_c);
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



// ===== 00b9ae97 FUN_00b9ae97

/* AI guess (low): Unk_CallsPair_00b9ae97 - Calls two helpers, no strings */

void FUN_00b9ae97(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_18 [20];
  
  FUN_00b9ab50(param_2);
  Resource_InvokeChainForHandle(param_1,local_18);
  return;
}



// ===== 00b9aefd FUN_00b9aefd

/* AI guess (low): Query_GetValueWithOut - Helper call then writes out value */

undefined4 FUN_00b9aefd(undefined4 param_1)

{
  undefined4 *unaff_ESI;
  undefined1 local_20 [20];
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_00b9abbc(&local_c);
  Resource_InvokeChainForHandle(param_1,local_20);
  if (unaff_ESI != (undefined4 *)0x0) {
    *unaff_ESI = local_8;
  }
  return local_c;
}



// ===== 00b9af2b FUN_00b9af2b

/* AI guess (low): UI_SetStringPropAlt - Calls helper then copies control property */

void FUN_00b9af2b(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_18 [20];
  
  Obj_InitLargeBlock(param_2);
  Resource_InvokeChainForHandle(param_1,local_18);
  return;
}



// ===== 00b9af5c FUN_00b9af5c

/* AI guess (low): Unk_ProcessPair - Helper calls on int pair */

int FUN_00b9af5c(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = Resource_GetByHandle(param_2,&param_2);
  if (-1 < iVar1) {
    if (*param_3 == 6) {
      *(int *)(param_2 + 4 + param_1 * 4) = param_3[1];
      iVar1 = param_1 * 4 + 0x1c;
      piVar2 = (int *)(param_2 + iVar1);
      if (*piVar2 != 0) {
        Ref_AddIfNonNull(*piVar2);
        *(undefined4 *)(iVar1 + param_2) = 0;
      }
      iVar1 = 0;
    }
    else {
      iVar1 = -0x7ff8ffa9;
    }
  }
  return iVar1;
}



// ===== 00b9afc4 FUN_00b9afc4

/* AI guess (low): XuiHandle_GetIntOrNeg - reads int via FUN_00b7adf4, returns -1 on failure */

undefined4 FUN_00b9afc4(undefined4 param_1)

{
  int iVar1;
  undefined1 local_1c [20];
  undefined4 local_8;
  
  FUN_00b9ac02(&local_8);
  iVar1 = Resource_InvokeChainForHandle(param_1,local_1c);
  if (iVar1 < 0) {
    local_8 = 0xffffffff;
  }
  return local_8;
}



// ===== 00b9affe FUN_00b9affe

/* AI guess (low): Wrap_StoreStatusResult - stores helper status result into value */

void FUN_00b9affe(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_18 [20];
  
  FUN_00b9ac23(param_2);
  Resource_InvokeChainForHandle(param_1,local_18);
  return;
}



// ===== 00b9b03c FUN_00b9b03c

/* AI guess (low): Wrap_LookupThenConvertB - init helper then lookup and conversion, sibling wrapper
    */

undefined4 FUN_00b9b03c(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined4 local_34;
  undefined1 local_18 [20];
  
  Ctor_SetVec3(0,0,0);
  puVar2 = local_18;
  uVar1 = FUN_00b75ba6(param_1);
  Resource_InvokeChainForHandle(uVar1,puVar2);
  return local_34;
}



// ===== 00b9b06d FUN_00b9b06d

/* AI guess (low): Xui_CreateAndQueryB - builds helper object, queries value */

void FUN_00b9b06d(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_18 [20];
  
  FUN_00b9ac84(0,0,0,param_2);
  puVar2 = local_18;
  uVar1 = FUN_00b75ba6(param_1);
  Resource_InvokeChainForHandle(uVar1,puVar2);
  return;
}



