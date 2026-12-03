// ===== 00b75c8a FUN_00b75c8a

/* AI guess (low): Wrap_Call00b75c57 - Forwards parameter with zero to unidentified routine */

void FUN_00b75c8a(undefined4 param_1)

{
  FUN_00b75c57(param_1,0);
  return;
}



// ===== 00b75c98 FUN_00b75c98

/* AI guess (low): Get_GlobalXuiHandle - Returns global XUI handle value */

undefined4 FUN_00b75c98(void)

{
  return DAT_019872a0;
}



// ===== 00b75dca FUN_00b75dca

/* AI guess (low): Obj_ParseCommandBuffer - Parses command buffer via helpers */

int FUN_00b75dca(uint *param_1,uint *param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  ushort uVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  int iVar7;
  uint uVar8;
  uint local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  puVar4 = param_2;
  switch(param_3) {
  case 1:
    if (*param_2 == 0) {
      return -0x7fcffff1;
    }
    Variant_SetTypeInt(param_4,(char)*param_1 != '\0');
    uVar8 = 1;
    goto LAB_00b75f8e;
  case 2:
    if (*param_2 < 4) {
      return -0x7fcffff1;
    }
    uVar8 = *param_1;
    FUN_00b85d00(param_4,uVar8 >> 0x18 | (uVar8 & 0xff0000) >> 8 | (uVar8 & 0xff00) << 8 |
                         uVar8 << 0x18);
    break;
  case 3:
    if (*param_2 < 4) {
      return -0x7fcffff1;
    }
    uVar8 = *param_1;
    FUN_00b85d1c(param_4,uVar8 >> 0x18 | (uVar8 & 0xff0000) >> 8 | (uVar8 & 0xff00) << 8 |
                         uVar8 << 0x18);
    break;
  case 4:
    if (*param_2 < 4) {
      return -0x7fcffff1;
    }
    uVar8 = *param_1;
    Variant_SetKind4(param_4,uVar8 >> 0x18 | (uVar8 & 0xff0000) >> 8 | (uVar8 & 0xff00) << 8 |
                             uVar8 << 0x18);
    break;
  case 5:
    uVar3 = CONCAT11((char)*param_1,(char)(*param_1 >> 8));
    if (*param_2 <= (uint)uVar3) {
      return -0x7fcffff1;
    }
    puVar6 = param_1;
    if (uVar3 >> 1 != 0) {
      param_2 = (uint *)(uint)(uVar3 >> 1);
      puVar5 = param_1;
      do {
        param_2 = (uint *)((int)param_2 - 1);
        puVar6 = (uint *)((int)puVar5 + 2);
        *(ushort *)puVar5 =
             CONCAT11((char)*(undefined2 *)puVar6,(char)((ushort)*(undefined2 *)puVar6 >> 8));
        puVar5 = puVar6;
      } while (param_2 != (uint *)0x0);
    }
    *(undefined2 *)puVar6 = 0;
    iVar7 = FUN_00b85da5(param_4,param_1);
    if (iVar7 < 0) {
      return iVar7;
    }
    uVar8 = uVar3 + 2;
    goto LAB_00b75f8e;
  case 6:
    if (*param_2 < 4) {
      return -0x7fcffff1;
    }
// ===== 00b75fc2 FUN_00b75fc2

/* AI guess (low): Get_DAT019872a4 - Returns global value */

undefined4 FUN_00b75fc2(void)

{
  return DAT_019872a4;
}



// ===== 00b764c3 FUN_00b764c3

/* AI guess (low): Obj_DestroyThenDeleteOpt - calls FUN_00b73d70, scalar delete when flag set */

void FUN_00b764c3(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_00b73d70();
  if ((param_1 & 1) != 0) {
    SafeFree_Object(in_ECX);
  }
  return;
}



// ===== 00b764de FUN_00b764de

/* AI guess (low): Wrap_73e59 - Calls helpers, purpose unclear */

void FUN_00b764de(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_00b73e59();
  if ((param_1 & 1) != 0) {
    SafeFree_Object(in_ECX);
  }
  return;
}



// ===== 00b76548 FUN_00b76548

/* AI guess (low): Dtor_ReleaseMember4 - Releases member object then optional self */

void FUN_00b76548(byte param_1)

{
  int in_ECX;
  
  SafeFree_Object(*(undefined4 *)(in_ECX + 4));
  if ((param_1 & 1) != 0) {
    SafeFree_Object(in_ECX);
  }
  return;
}



// ===== 00b765d4 FUN_00b765d4

/* AI guess (low): Dtor_ScalarDeletingB - Runs cleanup helper and frees when flag set */

void FUN_00b765d4(byte param_1)

{
  undefined4 in_ECX;
  
  Stub_NoOp6();
  if ((param_1 & 1) != 0) {
    SafeFree_Object(in_ECX);
  }
  return;
}



// ===== 00b765ef FUN_00b765ef

/* AI guess (low): Obj_ProcessEvent - Processes event via helper */

void FUN_00b765ef(byte param_1)

{
  undefined4 in_ECX;
  
  NoOp_Stub4();
  if ((param_1 & 1) != 0) {
    SafeFree_Object(in_ECX);
  }
  return;
}



// ===== 00b76620 FUN_00b76620

/* AI guess (low): Wrap_ForwardStopB - Forwards to FUN_00b74cf2 and FUN_00427720 */

void FUN_00b76620(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_00b74cf2();
  if ((param_1 & 1) != 0) {
    SafeFree_Object(in_ECX);
  }
  return;
}



// ===== 00b76665 FUN_00b76665

/* AI guess (low): Holder_ReleaseAfterCall - calls helper then releases member */

void FUN_00b76665(void)

{
  int in_ECX;
  
  FUN_00b8d1eb();
  SafeFree_Object(*(undefined4 *)(-(uint)(in_ECX != 0) & in_ECX + 4U));
  return;
}



// ===== 00b76736 FUN_00b76736

/* AI guess (low): Lookup_ResolveAndStore - Resolves name then stores result on success */

int FUN_00b76736(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar3 = &param_2;
  uVar1 = FUN_00b75ba6(param_2);
  iVar2 = FUN_00b8159e(uVar1,puVar3);
  if (-1 < iVar2) {
    FUN_00b85d1c(param_3,param_2);
    iVar2 = 0;
  }
  return iVar2;
}



// ===== 00b7676b FUN_00b7676b

/* AI guess (low): Obj_AppendIfInRange - calls range helper, appends when result non-negative */

void FUN_00b7676b(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  if ((*(int *)(in_ECX + 0x10) == 0) ||
     (iVar1 = FUN_00b73d85(param_1,*(undefined4 *)(in_ECX + 8),*(undefined4 *)(in_ECX + 0x14)),
     -1 < iVar1)) {
    WStr_AssignAlloc(in_ECX + 0xc,param_1);
    return;
  }
  return;
}



// ===== 00b767a0 FUN_00b767a0

/* AI guess (low): Xui_GetValueIfTagMatches - Checks tag equals 5 then reads associated value */

int FUN_00b767a0(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = Resource_GetByHandle(param_2,&param_2);
  if (-1 < iVar1) {
    if ((param_2 == 0) || (*param_3 != 5)) {
      iVar1 = -0x7ff8ffa9;
    }
    else {
      iVar1 = FUN_00b7676b(param_3[1]);
    }
  }
  return iVar1;
}



// ===== 00b767d8 FUN_00b767d8

/* AI guess (low): Unk_Dispatch_00b767d8 - Helper dispatch */

int FUN_00b767d8(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = Resource_GetByHandle(param_2,&param_2);
  if (-1 < iVar1) {
    if ((param_2 == 0) || (*param_3 != 4)) {
      iVar1 = -0x7ff8ffa9;
    }
    else {
      iVar1 = FUN_00b73dec(param_3[1]);
    }
  }
  return iVar1;
}



// ===== 00b76814 FUN_00b76814

/* AI guess (low): Xui_ValidateAndSetFlag - checks type 3 then sets flag via helper */

int FUN_00b76814(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = Resource_GetByHandle(param_2,&param_2);
  if (-1 < iVar1) {
    if ((param_2 == 0) || (*param_3 != 3)) {
      iVar1 = -0x7ff8ffa9;
    }
    else {
      iVar1 = FUN_00b73e1d(param_3[1]);
    }
  }
  return iVar1;
}



// ===== 00b7684c FUN_00b7684c

/* AI guess (low): Table_GetEntryByIndex - Returns entry by index from table */

undefined4 FUN_00b7684c(uint param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  undefined4 *local_8;
  
  local_8 = in_ECX;
  iVar1 = (**(code **)*in_ECX)(&local_8);
  if ((param_1 < *(uint *)(iVar1 + 4)) || (*(uint *)((int)local_8 * 0x34 + -0x30 + iVar1) < param_1)
     ) {
    uVar2 = 0x80300009;
  }
  else {
    uVar2 = Xui_SetPropertyByType
                      (in_ECX,param_2,(param_1 - *(uint *)(iVar1 + 4)) * 0x34 + iVar1,in_ECX,param_3
                      );
  }
  return uVar2;
}



// ===== 00b768cb FUN_00b768cb

/* AI guess (low): Unk_Leaf_00b768cb - Small leaf, no callees or strings */

void FUN_00b768cb(int param_1)

{
  uint *puVar1;
  int in_ECX;
  
  if (param_1 == 0) {
    *(uint *)(in_ECX + 0xc) = *(uint *)(in_ECX + 0xc) & 0xfffffffe;
  }
  else {
    *(uint *)(in_ECX + 0xc) = *(uint *)(in_ECX + 0xc) | 1;
  }
  if (*(int *)(in_ECX + 0x10) != 0) {
    puVar1 = (uint *)(*(int *)(in_ECX + 0x10) + 0x84);
    *puVar1 = *puVar1 | 1;
  }
  return;
}



// ===== 00b76aa1 FUN_00b76aa1

/* AI guess (low): Obj_SetFlagAndForward - sets flag bit, forwards to FUN_00b75bf5 */

void FUN_00b76aa1(undefined4 param_1)

{
  int in_ECX;
  
  *(uint *)(in_ECX + 0x84) = *(uint *)(in_ECX + 0x84) | 1;
  WStr_AssignAlloc(in_ECX + 0x10,param_1);
  return;
}



// ===== 00b76adb FUN_00b76adb

/* AI guess (low): Class_SetStateFromCode - sets state from parameter with two special cases */

undefined4 FUN_00b76adb(undefined4 param_1,int param_2,int *param_3)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  if ((param_2 == 0) || (*param_3 != 3)) {
    uVar3 = 0x80070057;
  }
  else {
    iVar2 = param_3[1];
    if (*(int *)(param_2 + 0x88) != iVar2) {
      *(int *)(param_2 + 0x88) = iVar2;
      if (iVar2 == 2) {
        *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffe;
        if (*(int *)(param_2 + 0x24) != 0) {
          puVar1 = (uint *)(*(int *)(param_2 + 0x24) + 0x84);
          *puVar1 = *puVar1 | 1;
        }
      }
      else if (iVar2 == 3) {
        FUN_00b768cb(1);
      }
      *(uint *)(param_2 + 0x84) = *(uint *)(param_2 + 0x84) | 3;
    }
    uVar3 = 0;
  }
  return uVar3;
}



// ===== 00b76bfc FUN_00b76bfc

/* AI guess (low): Obj_ResetDefaults - Resets struct fields to default values */

void FUN_00b76bfc(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0xc) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x28) = 0xbf800000;
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0x14) = 0;
  *(undefined4 *)(in_ECX + 0x18) = 0;
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  *(undefined4 *)(in_ECX + 0x20) = 0;
  *(undefined4 *)(in_ECX + 0x24) = 0;
  *(undefined4 *)(in_ECX + 0x2c) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 1;
  *(undefined1 *)(in_ECX + 0x30) = 0xff;
  *(undefined4 *)(in_ECX + 0x34) = 0;
  return;
}



// ===== 00b76d39 FUN_00b76d39

/* AI guess (low): Wrap_CheckTypeAndGet - checks variant type 5, returns helper result */

int FUN_00b76d39(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = Resource_GetByHandle(param_2,&param_2);
  if (-1 < iVar1) {
    if ((param_2 == 0) || (*param_3 != 5)) {
      iVar1 = -0x7ff8ffa9;
    }
    else {
      iVar1 = FUN_00b7676b(param_3[1]);
    }
  }
  return iVar1;
}



// ===== 00b76d71 FUN_00b76d71

/* AI guess (low): Prop_GetTypedValue - typed property read with error codes */

int FUN_00b76d71(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = Resource_GetByHandle(param_2,&param_2);
  if (-1 < iVar1) {
    if ((param_2 == 0) || (*param_3 != 4)) {
      iVar1 = -0x7ff8ffa9;
    }
    else {
      iVar1 = FUN_00b73dec(param_3[1]);
    }
  }
  return iVar1;
}



// ===== 00b76dad FUN_00b76dad

/* AI guess (low): Ole_QueryInterfaceCheck - HRESULT check, queries sub-object */

int FUN_00b76dad(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = Resource_GetByHandle(param_2,&param_2);
  if (-1 < iVar1) {
    if ((param_2 == 0) || (*param_3 != 3)) {
      iVar1 = -0x7ff8ffa9;
    }
    else {
      iVar1 = FUN_00b73e1d(param_3[1]);
    }
  }
  return iVar1;
}



// ===== 00b76e47 FUN_00b76e47

/* AI guess (low): Unk_ForwardCleanup - Thunk call and FUN_009de820 helper */

void FUN_00b76e47(byte param_1)

{
  int in_ECX;
  
  if ((param_1 & 2) == 0) {
    Variant_ResetHandle(in_ECX);
    if ((param_1 & 1) != 0) {
      SafeFree_Object(in_ECX);
    }
  }
  else {
    Loop_CallNTimes(in_ECX,0x14,*(undefined4 *)(in_ECX + -4),FUN_00428cf0);
    if ((param_1 & 1) != 0) {
      SafeFree_Object((undefined4 *)(in_ECX + -4));
    }
  }
  return;
}



// ===== 00b76ecb FUN_00b76ecb

/* AI guess (low): Query_GetTypedPayload - type-three payload check, forwards to FUN_00b74850 */

undefined4 FUN_00b76ecb(undefined4 param_1,undefined4 param_2,int *param_3)

{
  undefined4 uVar1;
  int local_8;
  
  local_8 = 0;
  Resource_GetByHandle(param_2,&local_8);
  if ((local_8 == 0) || (*param_3 != 3)) {
    uVar1 = 0x80070057;
  }
  else {
    uVar1 = FUN_00b74850(param_3[1]);
  }
  return uVar1;
}



// ===== 00b76f12 FUN_00b76f12

/* AI guess (low): Ole_GetSubValueOrFail - HRESULT lookup with E_FAIL fallback */

undefined4 FUN_00b76f12(undefined4 param_1,undefined4 param_2,int *param_3)

{
  undefined4 uVar1;
  int local_8;
  
  local_8 = 0;
  Resource_GetByHandle(param_2,&local_8);
  if ((local_8 == 0) || (*param_3 != 3)) {
    uVar1 = 0x80070057;
  }
  else {
    uVar1 = FUN_00b748bb(param_3[1]);
  }
  return uVar1;
}



// ===== 00b76fcb FUN_00b76fcb

/* AI guess (low): Config_SetFromVariant - Checks value type five, forwards to helper, returns
   HRESULT */

int FUN_00b76fcb(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;
  
  Resource_GetByHandle(param_2,&param_2);
  if ((param_2 == 0) || (*param_3 != 5)) {
    iVar1 = -0x7ff8ffa9;
  }
  else {
    iVar1 = WStr_AssignAlloc(param_2 + 4,param_3[1]);
    if (-1 < iVar1) {
      FUN_00b96112();
      iVar1 = 0;
    }
  }
  return iVar1;
}



// ===== 00b7700f FUN_00b7700f

/* AI guess (low): Com_ValidateAndWrap - validates param and forwards to helper */

int FUN_00b7700f(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;
  
  Resource_GetByHandle(param_2,&param_2);
  if ((param_2 == 0) || (*param_3 != 5)) {
    iVar1 = -0x7ff8ffa9;
  }
  else {
    iVar1 = WStr_AssignAlloc(param_2 + 8,param_3[1]);
    if (-1 < iVar1) {
      FUN_00b96112();
      iVar1 = 0;
    }
  }
  return iVar1;
}



// ===== 00b77053 FUN_00b77053

/* AI guess (low): Prop_SetTypeFiveValue - Validates type 5, calls 00B75BF5 and 00B96112 */

int FUN_00b77053(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;
  
  Resource_GetByHandle(param_2,&param_2);
  if ((param_2 == 0) || (*param_3 != 5)) {
    iVar1 = -0x7ff8ffa9;
  }
  else {
    iVar1 = WStr_AssignAlloc(param_2 + 0xc,param_3[1]);
    if (-1 < iVar1) {
      FUN_00b96112();
      iVar1 = 0;
    }
  }
  return iVar1;
}



// ===== 00b77097 FUN_00b77097

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Unk_DispatchB - Calls helpers, no clear strings */

undefined * FUN_00b77097(void)

{
  if ((_DAT_0198761c & 1) == 0) {
    _DAT_0198761c = _DAT_0198761c | 1;
    FUN_00b85c4f(&DAT_01987608);
    Wrap_OnExit(&LAB_00f0132b);
  }
  FUN_00b85d00(&DAT_01987608,100);
  return &DAT_01987608;
}



// ===== 00b770ca FUN_00b770ca

/* AI guess (low): Prop_SetValueIfTypeTwo - Sets field from variant when type tag equals two */

undefined4 FUN_00b770ca(undefined4 param_1,int param_2,int *param_3)

{
  undefined4 uVar1;
  
  Resource_GetByHandle(param_2,&param_2);
  if ((param_2 == 0) || (*param_3 != 2)) {
    uVar1 = 0x80070057;
  }
  else {
    *(int *)(param_2 + 8) = param_3[1];
    uVar1 = 0;
  }
  return uVar1;
}



// ===== 00b770fb FUN_00b770fb

/* AI guess (low): Obj_ProcessFlag - Processes flag via helper */

undefined4 FUN_00b770fb(undefined4 param_1,int param_2,int *param_3)

{
  undefined4 uVar1;
  
  Resource_GetByHandle(param_2,&param_2);
  if ((param_2 == 0) || (*param_3 != 2)) {
    uVar1 = 0x80070057;
  }
  else {
    *(int *)(param_2 + 0xc) = param_3[1];
    uVar1 = 0;
  }
  return uVar1;
}



// ===== 00b7712c FUN_00b7712c

/* AI guess (low): Query_InvokeTypeTwo - type-two payload check, forwards to FUN_00b90c4e */

undefined4 FUN_00b7712c(undefined4 param_1,int param_2,int *param_3)

{
  undefined4 uVar1;
  
  Resource_GetByHandle(param_2,&param_2);
  if ((param_2 == 0) || (*param_3 != 2)) {
    uVar1 = 0x80070057;
  }
  else {
    Value_ClampAndFormat(param_3[1]);
    uVar1 = 0;
  }
  return uVar1;
}



// ===== 00b77192 FUN_00b77192

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Singleton_GetStaticObjectInit - lazy init static object then returns pointer */

undefined * FUN_00b77192(void)

{
  if ((_DAT_0198764c & 1) == 0) {
    _DAT_0198764c = _DAT_0198764c | 1;
    FUN_00b85c4f(&DAT_01987638);
    Wrap_OnExit(&LAB_00f01336);
  }
  FUN_00b85d00(&DAT_01987638,1);
  return &DAT_01987638;
}



// ===== 00b771f6 FUN_00b771f6

/* AI guess (low): Wrap_00b75505 - Calls FUN_00b75505 only */

undefined4 FUN_00b771f6(undefined4 param_1,int param_2,int *param_3)

{
  undefined4 uVar1;
  
  Resource_GetByHandle(param_2,&param_2);
  if ((param_2 == 0) || (*param_3 != 2)) {
    uVar1 = 0x80070057;
  }
  else {
    *(int *)(param_2 + 0x14) = param_3[1];
    uVar1 = 0;
  }
  return uVar1;
}



// ===== 00b77227 FUN_00b77227

/* AI guess (low): Wrap_CheckTypeAndCall - checks variant type 2, calls FUN_00b90d9d */

undefined4 FUN_00b77227(undefined4 param_1,int param_2,int *param_3)

{
  undefined4 uVar1;
  
  Resource_GetByHandle(param_2,&param_2);
  if ((param_2 == 0) || (*param_3 != 2)) {
    uVar1 = 0x80070057;
  }
  else {
    Slider_SetValueClamped(param_3[1]);
    uVar1 = 0;
  }
  return uVar1;
}



// ===== 00b7728b FUN_00b7728b

/* AI guess (low): Obj_SetBit0FromBool - Sets low flag bit from bool field */

undefined4 FUN_00b7728b(undefined4 param_1,int param_2,int *param_3)

{
  undefined4 uVar1;
  
  Resource_GetByHandle(param_2,&param_2);
  if ((param_2 == 0) || (*param_3 != 1)) {
    uVar1 = 0x80070057;
  }
  else {
    *(uint *)(param_2 + 0x48) = (uint)(param_3[1] != 0) | *(uint *)(param_2 + 0x48) & 0xfffffffe;
    uVar1 = 0;
  }
  return uVar1;
}



// ===== 00b772c9 FUN_00b772c9

/* AI guess (low): Option_SetFromFlag - Reads flag bit from object and forwards to setter */

undefined4 FUN_00b772c9(undefined4 param_1,int param_2,undefined4 param_3)

{
  Resource_GetByHandle(param_2,&param_2);
  Variant_SetTypeInt(param_3,*(uint *)(param_2 + 0x48) & 1);
  return 0;
}



// ===== 00b772f0 FUN_00b772f0

/* AI guess (low): Wrap_Call_00b74b10 - Thin wrapper around one helper */

void FUN_00b772f0(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined1 *)(in_ECX + 0x10) = 1;
  *(undefined4 *)(in_ECX + 0x14) = 0;
  *(undefined4 *)(in_ECX + 0x18) = 0;
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  *(undefined1 *)(in_ECX + 0x20) = 1;
  *(undefined4 *)(in_ECX + 0x24) = 0;
  *(undefined4 *)(in_ECX + 0x28) = 0;
  *(undefined4 *)(in_ECX + 0x2c) = 0;
  *(undefined1 *)(in_ECX + 0x30) = 1;
  *(undefined4 *)(in_ECX + 0x34) = 0;
  *(undefined4 *)(in_ECX + 0x38) = 0;
  *(undefined4 *)(in_ECX + 0x3c) = 0;
  *(undefined1 *)(in_ECX + 0x40) = 1;
  *(undefined4 *)(in_ECX + 0x98) = 0;
  Ctor_SetDefaultParams();
  *(undefined4 *)(in_ECX + 0xc0) = 0;
  *(undefined4 *)(in_ECX + 0x5c) = 0;
  *(undefined4 *)(in_ECX + 0xc4) = 0;
  *(undefined4 *)(in_ECX + 0x68) = 0;
  *(undefined4 *)(in_ECX + 200) = 0;
  *(undefined4 *)(in_ECX + 100) = 0;
  *(undefined4 *)(in_ECX + 0x54) = 0;
  *(undefined4 *)(in_ECX + 0xcc) = 0;
  *(undefined4 *)(in_ECX + 0x58) = 0;
  *(undefined4 *)(in_ECX + 0x6c) = 0;
  *(undefined4 *)(in_ECX + 0x70) = 0;
  *(undefined4 *)(in_ECX + 0x80) = 0;
  *(undefined4 *)(in_ECX + 0x88) = 0;
  *(undefined4 *)(in_ECX + 0x74) = 0;
  *(undefined4 *)(in_ECX + 0x8c) = 0;
  *(undefined4 *)(in_ECX + 0x94) = 0;
  *(undefined4 *)(in_ECX + 0x78) = 0;
  *(undefined4 *)(in_ECX + 0x7c) = 0;
  *(undefined1 *)(in_ECX + 0xbc) = 0;
  *(undefined4 *)(in_ECX + 0x60) = 0;
  *(undefined4 *)(in_ECX + 0x44) = 0;
  *(undefined4 *)(in_ECX + 0x48) = 0;
  *(undefined4 *)(in_ECX + 0x4c) = 0;
  *(undefined4 *)(in_ECX + 0x50) = 0;
  *(undefined4 *)(in_ECX + 0x90) = 0xfffe;
  return;
}



// ===== 00b7741c FUN_00b7741c

/* AI guess (low): Query_CheckTypeTagAndGet - validates type tag three then queries value */

int FUN_00b7741c(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = Resource_GetByHandle(param_2,&param_2);
  if (-1 < iVar1) {
    if (*param_3 == 3) {
      iVar1 = Obj_SetCursorAndClearEntry(param_3[1]);
    }
    else {
      iVar1 = -0x7ff8ffa9;
    }
  }
  return iVar1;
}



// ===== 00b7744d FUN_00b7744d

/* AI guess (low): Prop_GetValueIfTypeFive - Calls helper when variant type tag equals five */

int FUN_00b7744d(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = Resource_GetByHandle(param_2,&param_2);
  if (-1 < iVar1) {
    if (*param_3 == 5) {
      iVar1 = FUN_00b8cec2(param_3[1]);
    }
    else {
      iVar1 = -0x7ff8ffa9;
    }
  }
  return iVar1;
}



// ===== 00b7747e FUN_00b7747e

/* AI guess (low): Xui_ReadTypedValue - Calls lookup, reads typed value when type code is 5 */

int FUN_00b7747e(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = Resource_GetByHandle(param_2,&param_2);
  if (-1 < iVar1) {
    if (*param_3 == 5) {
      iVar1 = String_AssignWideCopy(param_3[1]);
    }
    else {
      iVar1 = -0x7ff8ffa9;
    }
  }
  return iVar1;
}



// ===== 00b774af FUN_00b774af

/* AI guess (low): Stream_ReadTypedValue - Validates type tag 1 then reads typed value */

int FUN_00b774af(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = Resource_GetByHandle(param_2,&param_2);
  if (-1 < iVar1) {
    if (*param_3 == 1) {
      iVar1 = FUN_00b8ce7a(param_3[1]);
    }
    else {
      iVar1 = -0x7ff8ffa9;
    }
  }
  return iVar1;
}



// ===== 00b774e0 FUN_00b774e0

/* AI guess (low): Prop_SetTypeOneValue - Validates type 1, calls 00B9452C */

int FUN_00b774e0(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = Resource_GetByHandle(param_2,&param_2);
  if (-1 < iVar1) {
    if (*param_3 == 1) {
      iVar1 = FUN_00b9452c(param_3[1]);
    }
    else {
      iVar1 = -0x7ff8ffa9;
    }
  }
  return iVar1;
}



// ===== 00b77511 FUN_00b77511

/* AI guess (low): Unk_ValidateTypeThenCall - checks type one then calls helper, else error code */

int FUN_00b77511(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = Resource_GetByHandle(param_2,&param_2);
  if (-1 < iVar1) {
    if (*param_3 == 1) {
      iVar1 = Obj_SetFlag94Bit2(param_3[1]);
    }
    else {
      iVar1 = -0x7ff8ffa9;
    }
  }
  return iVar1;
}



// ===== 00b775c9 FUN_00b775c9

/* AI guess (low): Wrap_00b75505 - Forwards to FUN_00b75505 */

int FUN_00b775c9(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = Resource_GetByHandle(param_2,&param_2);
  if (-1 < iVar1) {
    if ((param_2 == 0) || (*param_3 != 3)) {
      iVar1 = -0x7ff8ffa9;
    }
    else {
      *(int *)(param_2 + 8) = param_3[1];
      *(undefined1 *)(param_2 + 0xc) = 1;
      iVar1 = 0;
    }
  }
  return iVar1;
}



// ===== 00b77602 FUN_00b77602

/* AI guess (low): Wrap_LookupAndForward - Looks up entry then forwards to handler */

void FUN_00b77602(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = Resource_GetByHandle(param_2,&param_2);
  if (-1 < iVar1) {
    Class_SetFieldFromTypedVariant(param_3);
  }
  return;
}



// ===== 00b7775c FUN_00b7775c

/* AI guess (low): Wrap_00b74c15 - Calls FUN_00b74c15 only */

void FUN_00b7775c(void)

{
  FUN_00b74c15();
  return;
}



// ===== 00b7776b FUN_00b7776b

/* AI guess (low): Handle_SetFieldFromTypedArg - sets field from type-three argument, status code */

int FUN_00b7776b(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = Resource_GetByHandle(param_2,&param_2);
  if (-1 < iVar1) {
    if ((param_2 == 0) || (*param_3 != 3)) {
      iVar1 = -0x7ff8ffa9;
    }
    else {
      *(int *)(param_2 + 8) = param_3[1];
      *(undefined1 *)(param_2 + 0xc) = 1;
      iVar1 = 0;
    }
  }
  return iVar1;
}



// ===== 00b777a4 FUN_00b777a4

/* AI guess (low): Xui_InvokeWhenValid - invokes callback when lookup succeeds */

void FUN_00b777a4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = Resource_GetByHandle(param_2,&param_2);
  if (-1 < iVar1) {
    Class_SetFieldFromTypedVariant(param_3);
  }
  return;
}



// ===== 00b777c9 FUN_00b777c9

/* AI guess (low): Wrap_b8d1eb - Forwards to FUN_00b8d1eb */

void FUN_00b777c9(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0xc) = 1;
  FUN_00b8d1eb();
  WStr_AssignAlloc(in_ECX + 4,param_1);
  return;
}



// ===== 00b777fe FUN_00b777fe

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Singleton_GetOrInit - Lazily initializes static object */

undefined * FUN_00b777fe(void)

{
  if ((_DAT_0198771c & 1) == 0) {
    _DAT_0198771c = _DAT_0198771c | 1;
    Variant_InitTypeThree(&DAT_01987708,1);
    Wrap_OnExit(&LAB_00f01362);
  }
  return &DAT_01987708;
}



// ===== 00b7782b FUN_00b7782b

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Desc_GetStaticHelper - one-time static init then returns table */

undefined * FUN_00b7782b(void)

{
  if ((_DAT_01987734 & 1) == 0) {
    _DAT_01987734 = _DAT_01987734 | 1;
    Variant_InitTypeThree(&DAT_01987720,1);
    Wrap_OnExit(&LAB_00f01357);
  }
  return &DAT_01987720;
}



// ===== 00b77898 FUN_00b77898

/* AI guess (low): Unk_Dispatch_00b77898 - Helper call on param type check */

undefined4 FUN_00b77898(undefined4 param_1,undefined4 param_2,int *param_3)

{
  undefined4 uVar1;
  int local_8;
  
  local_8 = 0;
  Resource_GetByHandle(param_2,&local_8);
  if (((local_8 == 0) || (*param_3 != 3)) || ((uint)param_3[1] < *(uint *)(local_8 + 0x14))) {
    uVar1 = 0x80070057;
  }
  else {
    *(int *)(local_8 + 8) = param_3[1];
    uVar1 = 0;
  }
  return uVar1;
}



// ===== 00b77946 FUN_00b77946

/* AI guess (low): Prop_SetTypedValue - typed property write with error codes */

int FUN_00b77946(int param_1,int param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = Resource_GetByHandle(param_2,&param_2);
  if (-1 < iVar1) {
    if ((param_2 == 0) || (*param_3 != 3)) {
      iVar1 = -0x7ff8ffa9;
    }
    else {
      *(int *)(param_2 + param_1) = param_3[1];
      *(uint *)(param_2 + 4) = *(uint *)(param_2 + 4) | 2;
      iVar1 = 0;
    }
  }
  return iVar1;
}



// ===== 00b779ca FUN_00b779ca

/* AI guess (low): Handle_SetFlagFromTypedArg - sets field at +0x20 from type-one argument, flag bit
    */

int FUN_00b779ca(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = Resource_GetByHandle(param_2,&param_2);
  if (-1 < iVar1) {
    if ((param_2 == 0) || (*param_3 != 1)) {
      iVar1 = -0x7ff8ffa9;
    }
    else {
      *(int *)(param_2 + 0x20) = param_3[1];
      *(uint *)(param_2 + 4) = *(uint *)(param_2 + 4) | 2;
      iVar1 = 0;
    }
  }
  return iVar1;
}



// ===== 00b77cd6 FUN_00b77cd6

/* AI guess (low): Obj_ReleaseOptionalFree - runs teardown helper, frees object when flagged */

void FUN_00b77cd6(byte param_1)

{
  undefined4 in_ECX;
  
  Obj_ReleaseAndClear3();
  if ((param_1 & 1) != 0) {
    SafeFree_Object(in_ECX);
  }
  return;
}



// ===== 00b77cf1 FUN_00b77cf1

/* AI guess (low): Handle_ResolveAndCall - resolves handle to object and dispatches call */

undefined4 FUN_00b77cf1(uint param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  short *psVar2;
  undefined4 uVar3;
  uint uVar4;
  uint *puVar5;
  
  puVar5 = (uint *)0x0;
  if ((((param_1 != 0) && ((param_1 & 0xffff) < DAT_019874e4)) &&
      (psVar2 = (short *)((param_1 & 0x1ff) * 0xc +
                         *(int *)(&DAT_019872c8 + (param_1 >> 9 & 0x7f) * 4)),
      (*(byte *)(psVar2 + 1) & 1) != 0)) && (*psVar2 == (short)(param_1 >> 0x10))) {
    puVar5 = *(uint **)(psVar2 + 2);
  }
  if (puVar5 == (uint *)0x0) {
    uVar3 = 0x8030000a;
  }
  else {
    uVar4 = puVar5[6];
    while( true ) {
      uVar1 = *(uint *)(uVar4 + 0x24);
      if ((uVar1 <= param_2) && (param_2 < *(int *)(uVar4 + 0x28) + uVar1)) {
        uVar3 = Ole_WriteVariant(puVar5[8],param_3,(param_2 - uVar1) * 0x34 + *(int *)(uVar4 + 0x18)
                                 ,param_1,param_4);
        return uVar3;
      }
      uVar4 = *(uint *)(uVar4 + 0x20);
      if (uVar4 == 0) break;
      puVar5 = (uint *)puVar5[1];
      param_1 = *puVar5;
    }
    uVar3 = 0x80300007;
  }
  return uVar3;
}



// ===== 00b77d8f FUN_00b77d8f

/* AI guess (low): Pipeline_CallByNameCode - validates args, looks up entry, calls via vtable */

int FUN_00b77d8f(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  puVar1 = param_3;
  if (param_3 == (undefined4 *)0x0) {
    iVar3 = -0x7ff8ffa9;
  }
  else {
    *param_3 = 0;
    iVar3 = Resource_ResolveHandle(param_1,&param_3);
    puVar2 = param_3;
    if (-1 < iVar3) {
      if (param_3[0xb] == 0) {
        iVar3 = -0x7fcffffe;
      }
      else {
        iVar3 = Resource_GetByHandle(param_2,&param_3);
        if (-1 < iVar3) {
          iVar3 = (*(code *)puVar2[0xb])(param_1,puVar1);
        }
      }
    }
  }
  return iVar3;
}



// ===== 00b77dea FUN_00b77dea

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Singleton_GetDefaultFive - lazy init static object, type value five */

undefined * FUN_00b77dea(void)

{
  if ((_DAT_0198774c & 1) == 0) {
    _DAT_0198774c = _DAT_0198774c | 1;
    FUN_00b85c4f(&DAT_01987738);
    Wrap_OnExit(&LAB_00f01384);
  }
  _DAT_0198773c = 0;
  _DAT_01987738 = 5;
  return &DAT_01987738;
}



// ===== 00b77e62 FUN_00b77e62

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Unk_CallsPair_00b77e62 - Calls two helpers, no strings */

undefined * FUN_00b77e62(void)

{
  if ((_DAT_0198777c & 1) == 0) {
    _DAT_0198777c = _DAT_0198777c | 1;
    FUN_00b85c4f(&DAT_01987768);
    Wrap_OnExit(&LAB_00f0139a);
  }
  _DAT_01987768 = 1;
  _DAT_0198776c = 1;
  return &DAT_01987768;
}



// ===== 00b783ba FUN_00b783ba

/* AI guess (low): Wrap_00b74cf2 - Calls helpers 00b74cf2 and 00427720 */

undefined4 FUN_00b783ba(int param_1)

{
  if (param_1 != 0) {
    FUN_00b74cf2();
    SafeFree_Object(param_1);
  }
  return 0;
}



// ===== 00b78437 FUN_00b78437

/* AI guess (low): Class_DtorMaybeFree - Helper then conditional free */

void FUN_00b78437(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_00b73dcf();
  if ((param_1 & 1) != 0) {
    SafeFree_Object(in_ECX);
  }
  return;
}



// ===== 00b7847c FUN_00b7847c

/* AI guess (low): Class_DtorMaybeFree2 - Helper then conditional free */

void FUN_00b7847c(byte param_1)

{
  undefined4 in_ECX;
  
  Obj_FreeMemberBuffer();
  if ((param_1 & 1) != 0) {
    SafeFree_Object(in_ECX);
  }
  return;
}



// ===== 00b78497 FUN_00b78497

/* AI guess (low): Obj_ReleaseOptionalFreeB - runs teardown helper, frees object when flagged */

void FUN_00b78497(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_00b76665();
  if ((param_1 & 1) != 0) {
    SafeFree_Object(in_ECX);
  }
  return;
}



// ===== 00b784b2 FUN_00b784b2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Global_GetStaticPaletteEntry - static init, returns table pointer */

undefined * FUN_00b784b2(void)

{
  if ((_DAT_019877ac & 1) == 0) {
    _DAT_019877ac = _DAT_019877ac | 1;
    FUN_00b85c4f(&DAT_01987798);
    Wrap_OnExit(&LAB_00f013dc);
  }
  _DAT_01987798 = 6;
  _DAT_0198779c = 0xff000000;
  return &DAT_01987798;
}



// ===== 00b784f1 FUN_00b784f1

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Singleton_GetTypeInfo6 - Lazy init singleton, sets type value six */

undefined * FUN_00b784f1(void)

{
  if ((_DAT_019877c4 & 1) == 0) {
    _DAT_019877c4 = _DAT_019877c4 | 1;
    FUN_00b85c4f(&DAT_019877b0);
    Wrap_OnExit(&LAB_00f013d1);
  }
  _DAT_019877b0 = 6;
  _DAT_019877b4 = 0x80000000;
  return &DAT_019877b0;
}



// ===== 00b785bf FUN_00b785bf

/* AI guess (low): Ctx_LoadSevenFields - Loads seven fields from helper lookups */

void FUN_00b785bf(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *in_ECX;
  
  iVar2 = FUN_00b784b2();
  *in_ECX = *(undefined4 *)(iVar2 + 4);
  iVar2 = FUN_00b784f1();
  in_ECX[1] = *(undefined4 *)(iVar2 + 4);
  iVar2 = GetSingleton_019877c8();
  uVar1 = *(undefined4 *)(iVar2 + 4);
  in_ECX[3] = 0;
  in_ECX[2] = uVar1;
  in_ECX[4] = 0;
  iVar2 = Singleton_GetOrInitTable2();
  in_ECX[5] = *(undefined4 *)(iVar2 + 4);
  iVar2 = Singleton_GetLazyB();
  in_ECX[6] = *(undefined4 *)(iVar2 + 4);
  return;
}



// ===== 00b78602 FUN_00b78602

/* AI guess (low): Obj_ResetFieldAndCall - Zeroes field at 0x20 and calls helper */

void FUN_00b78602(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x20) = 0;
  FUN_00b785bf();
  return;
}



// ===== 00b78895 FUN_00b78895

/* AI guess (low): Collection_GetItemChecked - Range-checks index, then calls item getter */

undefined4 FUN_00b78895(uint param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  undefined4 *local_8;
  
  local_8 = in_ECX;
  iVar1 = (**(code **)*in_ECX)(&local_8);
  if ((param_1 < *(uint *)(iVar1 + 4)) || (*(uint *)((int)local_8 * 0x34 + -0x30 + iVar1) < param_1)
     ) {
    uVar2 = 0x80300009;
  }
  else {
    uVar2 = Ole_WriteVariant(in_ECX,param_2,(param_1 - *(uint *)(iVar1 + 4)) * 0x34 + iVar1,in_ECX,
                             param_3);
  }
  return uVar2;
}



// ===== 00b788df FUN_00b788df

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Ui_StaticTypeTag - static type tag init */

undefined * FUN_00b788df(void)

{
  if ((_DAT_01987828 & 1) == 0) {
    _DAT_01987828 = _DAT_01987828 | 1;
    FUN_00b85c4f(&DAT_01987814);
    Wrap_OnExit(&LAB_00f013f2);
  }
  _DAT_01987814 = 6;
  _DAT_01987818 = 0xff0f0feb;
  return &DAT_01987814;
}



// ===== 00b7894f FUN_00b7894f

/* AI guess (low): Class_InitXuiVtable - sets vtable and copies two fields */

void FUN_00b7894f(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00ff0acc;
  iVar2 = Singleton_GetLazyInit();
  in_ECX[1] = *(undefined4 *)(iVar2 + 4);
  iVar2 = FUN_00b788df();
  uVar1 = *(undefined4 *)(iVar2 + 4);
  in_ECX[4] = 0;
  in_ECX[2] = uVar1;
  in_ECX[3] = 1;
  return;
}



// ===== 00b78a90 FUN_00b78a90

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Singleton_GetResourceId - lazy singleton for DAT_019878b4 block */

undefined * FUN_00b78a90(void)

{
  if ((_DAT_019878c8 & 1) == 0) {
    _DAT_019878c8 = _DAT_019878c8 | 1;
    FUN_00b85c4f(&DAT_019878b4);
    Wrap_OnExit(&LAB_00f01408);
  }
  _DAT_019878b8 = 0;
  _DAT_019878b4 = 1;
  return &DAT_019878b4;
}



// ===== 00b78cca FUN_00b78cca

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Static_GetColorDescriptor - static descriptor init, returns table pointer */

undefined * FUN_00b78cca(void)

{
  if ((_DAT_019879e8 & 1) == 0) {
    _DAT_019879e8 = _DAT_019879e8 | 1;
    FUN_00b85c4f(&DAT_019879d4);
    Wrap_OnExit(&LAB_00f01429);
  }
  _DAT_019879d4 = 6;
  _DAT_019879d8 = 0xff0f0f80;
  return &DAT_019879d4;
}



// ===== 00b78d09 FUN_00b78d09

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Singleton_GetStaticValue - lazy init of static record, returns its address */

undefined * FUN_00b78d09(void)

{
  if ((_DAT_01987a00 & 1) == 0) {
    _DAT_01987a00 = _DAT_01987a00 | 1;
    FUN_00b85c4f(&DAT_019879ec);
    Wrap_OnExit(&LAB_00f0141e);
  }
  _DAT_019879f0 = 0;
  _DAT_019879ec = 5;
  return &DAT_019879ec;
}



// ===== 00b78d45 FUN_00b78d45

/* AI guess (low): Obj_ConstructWidgetDefaults - Sets vtables, zero fields and default one-valued
   scale fields */

void FUN_00b78d45(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00ff0f14;
  in_ECX[5] = &PTR_LAB_00ff0d38;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  in_ECX[8] = 0;
  in_ECX[9] = 0;
  in_ECX[2] = 0;
  iVar2 = FUN_00b78cca();
  uVar1 = *(undefined4 *)(iVar2 + 4);
  in_ECX[4] = 0;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0;
  in_ECX[3] = uVar1;
  in_ECX[9] = in_ECX;
  in_ECX[0x10] = 0;
  in_ECX[0xd] = 0x3f800000;
  in_ECX[0xe] = 0x3f800000;
  in_ECX[0xf] = 0x3f800000;
  in_ECX[0x1f] = 0;
  in_ECX[0x1e] = 0;
  in_ECX[0x1d] = 0;
  in_ECX[0x1c] = 0;
  in_ECX[0x1a] = 0;
  in_ECX[0x19] = 0;
  in_ECX[0x18] = 0;
  in_ECX[0x17] = 0;
  in_ECX[0x15] = 0;
  in_ECX[0x14] = 0;
  in_ECX[0x13] = 0;
  in_ECX[0x12] = 0;
  in_ECX[0x20] = 0x3f800000;
  in_ECX[0x1b] = 0x3f800000;
  in_ECX[0x16] = 0x3f800000;
  in_ECX[0x11] = 0x3f800000;
  in_ECX[0x22] = 1;
  in_ECX[0x21] = 1;
  return;
}



// ===== 00b78e26 FUN_00b78e26

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Lookup_GetTableEntry - Returns table entry pointer */

undefined * FUN_00b78e26(void)

{
  if ((_DAT_01987a18 & 1) == 0) {
    _DAT_01987a18 = _DAT_01987a18 | 1;
    FUN_00b85c85(&DAT_01987a04,0);
    Wrap_OnExit(&LAB_00f01413);
  }
  return &DAT_01987a04;
}



// ===== 00b79422 FUN_00b79422

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Xui_GetDefaultMinusOne - Lazy static default float set to negative one */

undefined * FUN_00b79422(void)

{
  if ((_DAT_01987a38 & 1) == 0) {
    _DAT_01987a38 = _DAT_01987a38 | 1;
    FUN_00b85c85(&DAT_01987a24,0xbf800000);
    Wrap_OnExit(&LAB_00f0143f);
  }
  return &DAT_01987a24;
}



// ===== 00b79457 FUN_00b79457

/* AI guess (low): Wrap_b80e1d - Forwards to FUN_00b80e1d */

void FUN_00b79457(void)

{
  int iVar1;
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  *(undefined4 *)(in_ECX + 0x14) = 0;
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0x18) = 0;
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  *(undefined4 *)(in_ECX + 0x20) = 0;
  *(undefined4 *)(in_ECX + 0x24) = 0;
  *(undefined4 *)(in_ECX + 0x28) = 0;
  *(undefined4 *)(in_ECX + 0x2c) = 0;
  *(undefined4 *)(in_ECX + 0x30) = 0;
  *(undefined4 *)(in_ECX + 0x34) = 0;
  *(undefined4 *)(in_ECX + 0x38) = 0;
  *(undefined4 *)(in_ECX + 0x50) = 0;
  *(undefined4 *)(in_ECX + 0x3c) = 0;
  iVar1 = FUN_00b80e1d();
  if (iVar1 != 0) {
    *(uint *)(in_ECX + 0x38) = *(uint *)(in_ECX + 0x38) | 8;
  }
  *(undefined4 *)(in_ECX + 0x40) = 0;
  *(undefined4 *)(in_ECX + 0x44) = 0;
  *(undefined4 *)(in_ECX + 0x48) = 0;
  *(undefined4 *)(in_ECX + 0x4c) = 0;
  return;
}



// ===== 00b79b38 FUN_00b79b38

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Singleton_GetTypeTwo - lazy init static object with type value two */

undefined * FUN_00b79b38(void)

{
  if ((_DAT_01987bcc & 1) == 0) {
    _DAT_01987bcc = _DAT_01987bcc | 1;
    Variant_InitTypeThree(&DAT_01987bb8,2);
    Wrap_OnExit(&LAB_00f01455);
  }
  return &DAT_01987bb8;
}



// ===== 00b79b65 FUN_00b79b65

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Singleton_GetConstantMinus12 - lazy init static object with constant minus twelve
    */

undefined * FUN_00b79b65(void)

{
  if ((_DAT_01987be4 & 1) == 0) {
    _DAT_01987be4 = _DAT_01987be4 | 1;
    FUN_00b85c85(&DAT_01987bd0,0xc1400000);
    Wrap_OnExit(&LAB_00f0144a);
  }
  return &DAT_01987bd0;
}



// ===== 00b79b9a FUN_00b79b9a

/* AI guess (low): Obj_ReleaseMembersTeardown - Releases two members through helpers with cleanup
   flag 3 */

void FUN_00b79b9a(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) != 0) {
    Obj_DestructFree(3);
  }
  SafeFree_Object(*(undefined4 *)(in_ECX + 0x14));
  if (*(int *)(in_ECX + 0x18) != 0) {
    FUN_00b76e47(3);
  }
  return;
}



// ===== 00b79bc3 FUN_00b79bc3

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Static_GetDescriptor01987be8 - static descriptor init, returns table pointer */

undefined * FUN_00b79bc3(void)

{
  if ((_DAT_01987bfc & 1) == 0) {
    _DAT_01987bfc = _DAT_01987bfc | 1;
    Variant_InitTypeThree(&DAT_01987be8,0);
    Wrap_OnExit(&LAB_00f01460);
  }
  return &DAT_01987be8;
}



// ===== 00b79dd4 FUN_00b79dd4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Singleton_GetStaticObjectInitB - lazy init static object then returns pointer */

undefined * FUN_00b79dd4(void)

{
  if ((_DAT_01987d1c & 1) == 0) {
    _DAT_01987d1c = _DAT_01987d1c | 1;
    Variant_InitTypeThree(&DAT_01987d08,0);
    Wrap_OnExit(&LAB_00f0146b);
  }
  return &DAT_01987d08;
}



// ===== 00b7a659 FUN_00b7a659

/* AI guess (low): XuiQuery_GetByType - queries XUI object with type check */

int FUN_00b7a659(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = Resource_GetByHandle(param_2,&param_2);
  if (-1 < iVar1) {
    if ((param_2 == 0) || (*param_3 != 5)) {
      iVar1 = -0x7ff8ffa9;
    }
    else {
      iVar1 = FUN_00b777c9(param_3[1]);
    }
  }
  return iVar1;
}



// ===== 00b7acff FUN_00b7acff

/* AI guess (low): Class_GetOrNull - null check then forwards to helper */

undefined4 FUN_00b7acff(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    return 0;
  }
  uVar1 = Registry_LookupFieldLocked();
  return uVar1;
}



// ===== 00b7ad10 FUN_00b7ad10

/* AI guess (low): Class_DtorMaybeFree3 - Helper then conditional free */

void FUN_00b7ad10(void)

{
  int *in_ECX;
  int iVar1;
  
  if (*in_ECX != 0) {
    iVar1 = 0;
    if (0 < in_ECX[1]) {
      do {
        Obj_ReleaseAndClear3();
        iVar1 = iVar1 + 1;
      } while (iVar1 < in_ECX[1]);
    }
    SafeFree_Object(*in_ECX);
    *in_ECX = 0;
  }
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  return;
}



// ===== 00b7aeca FUN_00b7aeca

/* AI guess (low): Tree_VisitAncestorsCallback - Walks parent chain invoking visitor until result
   set */

int FUN_00b7aeca(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_2;
  if (param_2 == 0) {
    iVar2 = -0x7ff8ffa9;
  }
  else {
    *(undefined4 *)(param_2 + 8) = 0;
    iVar2 = Resource_InvokeChainForHandle(param_1,param_2);
    if ((-1 < iVar2) && (*(int *)(iVar1 + 8) == 0)) {
      param_2 = param_1;
      FUN_00b81065(param_1,&param_2);
      while (((param_2 != 0 && (iVar2 = Resource_InvokeChainForHandle(param_2,iVar1), -1 < iVar2))
             && (*(int *)(iVar1 + 8) == 0))) {
        FUN_00b81065(param_2,&param_2);
      }
    }
  }
  return iVar2;
}



// ===== 00b7afe6 FUN_00b7afe6

/* AI guess (low): Obj_LookupAndRelease - looks up handle, releases it, returns found flag */

bool FUN_00b7afe6(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = HashTable_ContainsStringKey(param_1);
  if (iVar1 != 0) {
    HashTable_InsertNode27(iVar1);
  }
  return iVar1 != 0;
}



// ===== 00b7b295 FUN_00b7b295

/* AI guess (low): Unk_HelperReturnZero - Helper calls then returns 0 */

undefined4 FUN_00b7b295(int param_1)

{
  if (param_1 != 0) {
    FUN_00b76665();
    SafeFree_Object(param_1);
  }
  return 0;
}



// ===== 00b7b2cc FUN_00b7b2cc

/* AI guess (low): Layout_SetSizeScaled - Clamps sizes, scales by ratio, updates via callees */

void FUN_00b7b2cc(float param_1,float param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *in_ECX;
  undefined1 *puVar5;
  undefined1 local_28 [36];
  
  if (param_1 < 0.0) {
    param_1 = 0.0;
  }
  if (param_2 < 0.0) {
    param_2 = 0.0;
  }
  iVar1 = in_ECX[10];
  if ((iVar1 != 0) && ((*(byte *)(iVar1 + 0xec) & 0x20) != 0)) {
    if (((byte)in_ECX[0x39] & 5) == 5) {
      param_1 = (*(float *)(iVar1 + 0xc) * param_1) / *(float *)(iVar1 + 0xfc);
    }
    if (((byte)in_ECX[0x39] & 10) == 10) {
      param_2 = (*(float *)(iVar1 + 0x10) * param_2) / *(float *)(iVar1 + 0x100);
    }
  }
  uVar2 = in_ECX[0x3b];
  in_ECX[0x3b] = uVar2 | 0x10;
  Obj_InitFourDwords(in_ECX[3],in_ECX[4],param_1,param_2);
  puVar5 = local_28;
  in_ECX[3] = param_1;
  in_ECX[4] = param_2;
  uVar4 = FUN_00b75ba6(*in_ECX);
  Resource_InvokeChainForHandle(uVar4,puVar5);
  if (((byte)uVar2 & 0x10) != 0x10) {
    in_ECX[0x3b] = in_ECX[0x3b] & 0xffffffef;
  }
  puVar3 = (undefined4 *)in_ECX[6];
  if (puVar3 != (undefined4 *)0x0) {
    Obj_InitFourFields(in_ECX[3],in_ECX[4],param_1,param_2);
    puVar5 = local_28;
    uVar4 = FUN_00b75ba6(*puVar3);
    Resource_InvokeChainForHandle(uVar4,puVar5);
  }
  return;
}



// ===== 00b7b4e9 FUN_00b7b4e9

/* AI guess (low): Unk_Calls_b78d45 - Calls helpers, purpose unclear */

void FUN_00b7b4e9(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  FUN_00b78d45();
  FUN_00b7894f();
  *(undefined4 *)(in_ECX + 0xb8) = 0;
  *(undefined4 *)(in_ECX + 0xc4) = 0;
  *(undefined4 *)(in_ECX + 0xb4) = 0;
  *(undefined4 *)(in_ECX + 0xc0) = 0;
  *(undefined4 *)(in_ECX + 200) = 1;
  *(undefined4 *)(in_ECX + 0xbc) = 0;
  *(int *)(in_ECX + 0x10) = in_ECX;
  *(undefined4 *)(in_ECX + 0xcc) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0xd0) = 0x3f800000;
  return;
}



// ===== 00b7b560 FUN_00b7b560

/* AI guess (low): Xui_ShutdownSubsystemsA - Releases subsystems in fixed order */

void FUN_00b7b560(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xc4) != 0) {
    FUN_00ba6060(*(int *)(in_ECX + 0xc4));
  }
  FUN_00b73f82();
  Class_DestroyReleaseTwoMembers();
  Obj_ReleaseHandleAndZero();
  return;
}



// ===== 00b7b58f FUN_00b7b58f

/* AI guess (low): Xui_ReadTypedValueField - Checks type tag four, fetches string value */

undefined4 FUN_00b7b58f(undefined4 param_1,undefined4 param_2,int *param_3)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_18 [20];
  
  if (*param_3 == 4) {
    FUN_00b74c98(param_3[1]);
    puVar2 = local_18;
    uVar1 = FUN_00b75ba6(param_2);
    uVar1 = Resource_InvokeChainForHandle(uVar1,puVar2);
  }
  else {
    uVar1 = 0x80070057;
  }
  return uVar1;
}



// ===== 00b7b751 FUN_00b7b751

/* AI guess (low): Prop_ReadStringOrFail - Reads string property through helpers, returns zero on
   failure */

undefined4 FUN_00b7b751(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 local_1c [20];
  undefined4 local_8;
  
  FUN_00b74ab1();
  puVar3 = local_1c;
  uVar1 = FUN_00b75ba6(param_1);
  iVar2 = FUN_00b7aeca(uVar1,puVar3);
  if (iVar2 < 0) {
    local_8 = 0;
  }
  return local_8;
}



// ===== 00b7b7b4 FUN_00b7b7b4

/* AI guess (low): Wrap_CallPairHelpers_00b7b7b4 - calls two helpers with parameters */

void FUN_00b7b7b4(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_18 [20];
  
  FUN_00b74a8f(param_2);
  Resource_InvokeChainForHandle(param_1,local_18);
  return;
}



// ===== 00b7b7da FUN_00b7b7da

/* AI guess (low): Class_QueryValueById - queries value by id via helper, returns output */

undefined4 FUN_00b7b7da(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined4 local_34;
  undefined1 local_18 [20];
  
  FUN_00b74b75(0,0,0);
  puVar2 = local_18;
  uVar1 = FUN_00b75ba6(param_1);
  Resource_InvokeChainForHandle(uVar1,puVar2);
  return local_34;
}



// ===== 00b7b80b FUN_00b7b80b

/* AI guess (low): Prop_WriteStringValue - Writes string value for property id via helper calls */

void FUN_00b7b80b(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_18 [20];
  
  FUN_00b74bc7(0,0,0,param_2);
  puVar2 = local_18;
  uVar1 = FUN_00b75ba6(param_1);
  Resource_InvokeChainForHandle(uVar1,puVar2);
  return;
}



// ===== 00b7ba3b FUN_00b7ba3b

/* AI guess (low): Tree_WalkRecursiveRefcount - Walks child tree recursively with interlocked
   refcounts */

void FUN_00b7ba3b(int param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  short *psVar3;
  int iVar4;
  uint *puVar5;
  
  iVar4 = *(int *)(param_1 + 0x20);
  Resource_InvokeChainForHandle(**(undefined4 **)(param_1 + 0xc),param_2);
  puVar5 = *(uint **)(iVar4 + 0x18);
  while (puVar5 != (uint *)0x0) {
    uVar1 = *puVar5;
    iVar4 = 0;
    if ((((uVar1 != 0) && ((uVar1 & 0xffff) < DAT_019874e4)) &&
        (psVar3 = (short *)((uVar1 & 0x1ff) * 0xc +
                           *(int *)(&DAT_019872c8 + ((uVar1 & 0xffff) >> 9) * 4)),
        (*(byte *)(psVar3 + 1) & 1) != 0)) && (*psVar3 == (short)(uVar1 >> 0x10))) {
      iVar4 = *(int *)(psVar3 + 2);
    }
    InterlockedIncrement((LONG *)(*(int *)(iVar4 + 0xc) + 0x10));
    puVar5 = (uint *)puVar5[8];
    FUN_00b7ba3b(iVar4,param_2);
    InterlockedDecrement((LONG *)(*(int *)(iVar4 + 0xc) + 0x10));
    puVar2 = *(undefined4 **)(iVar4 + 0xc);
    if (((*(byte *)(puVar2 + 5) & 1) != 0) && (puVar2[4] == 0)) {
      Query_ResourceStatus(*puVar2);
    }
  }
  return;
}



// ===== 00b7bdd2 FUN_00b7bdd2

/* AI guess (low): Unk_RefCountHandle_00b7bdd2 - Refcount increment and decrement helpers */

undefined4 FUN_00b7bdd2(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  short *psVar3;
  int iVar4;
  
  uVar2 = FUN_00b75b31(param_1,DAT_019871c4);
  iVar4 = 0;
  if ((((uVar2 != 0) && ((uVar2 & 0xffff) < DAT_019874e4)) &&
      (psVar3 = (short *)((uVar2 & 0x1ff) * 0xc +
                         *(int *)(&DAT_019872c8 + ((uVar2 & 0xffff) >> 9) * 4)),
      (*(byte *)(psVar3 + 1) & 1) != 0)) && (*psVar3 == (short)(uVar2 >> 0x10))) {
    iVar4 = *(int *)(psVar3 + 2);
  }
  InterlockedIncrement((LONG *)(*(int *)(iVar4 + 0xc) + 0x10));
  FUN_00b7ba3b(iVar4,param_2);
  InterlockedDecrement((LONG *)(*(int *)(iVar4 + 0xc) + 0x10));
  puVar1 = *(undefined4 **)(iVar4 + 0xc);
  if (((*(byte *)(puVar1 + 5) & 1) != 0) && (puVar1[4] == 0)) {
    Query_ResourceStatus(*puVar1);
  }
  return 0;
}



// ===== 00b7c860 FUN_00b7c860

/* AI guess (low): Obj_DestroyWithFree - base cleanup then frees when flag bit set */

void FUN_00b7c860(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_00b7b560();
  if ((param_1 & 1) != 0) {
    SafeFree_Object(in_ECX);
  }
  return;
}



// ===== 00b7c9db FUN_00b7c9db

/* AI guess (low): Ui_ResolveOrCreateEntry - resolves or creates UI entry with error codes */

int FUN_00b7c9db(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_8;
  
  if (param_2 == 0) {
    iVar3 = FUN_00b7b751(param_1);
    iVar1 = DAT_019872a0;
    if (iVar3 == 0) {
      iVar2 = -0x7ff8ffa9;
    }
    else {
      iVar2 = 0;
      if (((DAT_019872a0 == 0) || (param_3 != 0)) &&
         (iVar2 = Loader_ParseBixuChunk(iVar3,&local_8), -1 < iVar2)) {
        iVar2 = FUN_00b84c34(local_8,&param_3,0,0,0);
        if (-1 < iVar2) {
          iVar2 = FUN_00427700(0x10);
          if (iVar2 == 0) {
            iVar2 = 0;
          }
          else {
            iVar2 = FUN_00b99956();
          }
          if (iVar2 == 0) {
            iVar2 = -0x7ff8fff2;
          }
          else {
            iVar2 = Sort_QSortWithKeyFunc(param_3,0);
            if (-1 < iVar2) {
              param_2 = Stub_NoOp7();
            }
          }
          Handle_ValidateAndFinalize(param_3);
        }
        if (local_8 != 0) {
          Node_DestroyRecursive_00b97288(local_8);
          SafeFree_Object(local_8);
        }
        if (-1 < iVar2) {
          Stub_ReturnFirstArg(param_2);
          iVar2 = FUN_00b9a3ec(param_1);
          Remove_ElementById(param_2);
        }
      }
      if (iVar1 != 0) {
        param_3 = 0;
        iVar2 = Path_AppendXusExtension(iVar3,&param_3);
        if (-1 < iVar2) {
          iVar2 = FUN_00b833aa(param_3,&param_2);
          SafeFree_Object(param_3);
          if (-1 < iVar2) {
            Stub_ReturnFirstArg(param_2);
            iVar2 = FUN_00b9a3ec(param_1);
            Remove_ElementById(param_2);
          }
        }
      }
    }
  }
  else {
    Stub_ReturnFirstArg(param_2);
    iVar2 = FUN_00b9a3ec(param_1);
  }
  return iVar2;
}



// ===== 00b7cd23 FUN_00b7cd23

/* AI guess (low): Wrap_b7c9db - Forwards to FUN_00b7c9db */

void FUN_00b7cd23(undefined4 param_1,undefined4 param_2)

{
  FUN_00b7c9db(param_1,param_2,1);
  return;
}



// ===== 00b7cd35 FUN_00b7cd35

/* AI guess (low): Obj_OpenWithFlagsAndInit - Opens object with flags, initializes, cleans up on
   failure */

int FUN_00b7cd35(int param_1,undefined4 *param_2,int param_3,uint param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int local_8;
  
  puVar1 = param_2;
  if ((param_1 == 0) || (param_2 == (undefined4 *)0x0)) {
    return -0x7ff8ffa9;
  }
  *param_2 = 0;
  param_2 = (undefined4 *)0x0;
  iVar2 = Loader_ParseBixuChunk(param_1,&local_8);
  if (iVar2 < 0) {
    return iVar2;
  }
  iVar2 = FUN_00b84c34(local_8,&param_2,0,~param_4 & 1,0);
  if (-1 < iVar2) {
    iVar2 = UI_SetTextByName(param_2,param_1);
    if (-1 < iVar2) {
      if (DAT_019872a0 != 0) {
        FUN_00b7c9db(param_2,0,0);
      }
      if ((param_3 == 0) || (iVar2 = FUN_00b8353d(param_2,0), -1 < iVar2)) {
        *puVar1 = param_2;
        goto LAB_00b7cdce;
      }
    }
    Handle_ValidateAndFinalize(param_2);
  }
LAB_00b7cdce:
  if (local_8 != 0) {
    Node_DestroyRecursive_00b97288(local_8);
    SafeFree_Object(local_8);
  }
  return iVar2;
}



// ===== 00b7cdf1 FUN_00b7cdf1

/* AI guess (low): Wrap_Forward_b7cd35 - Forwards to FUN_00b7cd35 */

void FUN_00b7cdf1(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00b7cd35(param_1,param_2,param_3,0);
  return;
}



// ===== 00b7ce90 FUN_00b7ce90

/* AI guess (low): Xui_DestroyInstance - Shuts down subsystems and frees instance */

undefined4 FUN_00b7ce90(int param_1)

{
  if (param_1 != 0) {
    FUN_00b7b560();
    SafeFree_Object(param_1);
  }
  return 0;
}



// ===== 00b7ceac FUN_00b7ceac

/* AI guess (low): Obj_ReleaseXuiWrapper - Calls cleanup helper, frees wrapper when bit 0 set */

void FUN_00b7ceac(byte param_1)

{
  undefined4 in_ECX;
  
  Obj_ReleaseMembersAndFlush();
  if ((param_1 & 1) != 0) {
    SafeFree_Object(in_ECX);
  }
  return;
}



// ===== 00b7da84 FUN_00b7da84

/* AI guess (low): Class_CleanupAndFree2 - Runs cleanup helper then frees parameter if set */

undefined4 FUN_00b7da84(int param_1)

{
  if (param_1 != 0) {
    Obj_ReleaseFourRefs();
    SafeFree_Object(param_1);
  }
  return 0;
}



// ===== 00b7de8a FUN_00b7de8a

/* AI guess (low): Timeline_FindKeyAtTime - Finds first keyframe reaching time threshold */

int FUN_00b7de8a(int param_1,int param_2,float param_3)

{
  float fVar1;
  int *piVar2;
  
  if (param_2 < *(int *)(param_1 + 0x28)) {
    piVar2 = (int *)(*(int *)(param_1 + 0x24) + 4 + param_2 * 0x10);
    do {
      fVar1 = (float)*piVar2;
      if (*piVar2 < 0) {
        fVar1 = fVar1 + 4.2949673e+09;
      }
      if (param_3 + 0.1 <= fVar1 * 16.666666) {
        return param_2;
      }
      param_2 = param_2 + 1;
      piVar2 = piVar2 + 4;
    } while (param_2 < *(int *)(param_1 + 0x28));
  }
  return -1;
}



// ===== 00b7df70 FUN_00b7df70

/* AI guess (low): Unk_Leaf_00b7df70 - Small leaf, no callees or strings */

undefined4 FUN_00b7df70(int param_1)

{
  return *(undefined4 *)(param_1 + 0x34);
}



// ===== 00b7dfce FUN_00b7dfce

/* AI guess (low): Obj_ReleaseEvent - Releases event via helper */

void FUN_00b7dfce(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
    SafeFree_Object(*in_ECX);
    *in_ECX = 0;
  }
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  return;
}



// ===== 00b7e095 FUN_00b7e095

/* AI guess (low): Init_SetTypeTag14 - Sets type tag 0x14 and stores parameter */

void FUN_00b7e095(undefined4 param_1)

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



// ===== 00b7e0dd FUN_00b7e0dd

/* AI guess (low): Class_ResetAndSetC - base reset then memset and store parameter */

void FUN_00b7e0dd(undefined4 param_1,undefined4 param_2)

{
  undefined4 *unaff_EBX;
  
  FUN_00b7e095(param_1);
  w_memset();
  *unaff_EBX = param_2;
  return;
}



// ===== 00b7e55e FUN_00b7e55e

/* AI guess (low): Unk_DestroyChild - Calls helpers then frees */

void FUN_00b7e55e(byte param_1)

{
  int in_ECX;
  
  if ((param_1 & 2) == 0) {
    FUN_00b9a61e(in_ECX);
    if ((param_1 & 1) != 0) {
      SafeFree_Object(in_ECX);
    }
  }
  else {
    Loop_CallNTimes(in_ECX,0x10,*(undefined4 *)(in_ECX + -4),&LAB_00b7e115);
    if ((param_1 & 1) != 0) {
      SafeFree_Object((undefined4 *)(in_ECX + -4));
    }
  }
  return;
}



// ===== 00b7e5a6 FUN_00b7e5a6

/* AI guess (low): Obj_ReleaseHandleAfterCall - calls helper then releases handle */

void FUN_00b7e5a6(int *param_1,undefined4 param_2)

{
  undefined1 local_18 [20];
  
  if (*param_1 != 0) {
    FUN_00b7e0dd(param_2,*param_1);
    FUN_00b7aeca(*param_1,local_18);
  }
  return;
}



// ===== 00b7e632 FUN_00b7e632

/* AI guess (low): Unk_StoreOutput - Writes output via pointer */

void FUN_00b7e632(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int *in_ECX;
  
  puVar1 = (undefined4 *)(*in_ECX + param_1 * 4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_2;
  }
  return;
}



// ===== 00b7e6c3 FUN_00b7e6c3

/* AI guess (low): Math_SafeClampFloats - Clamps floats guarding NaN */

void FUN_00b7e6c3(uint *param_1,float param_2)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  undefined1 *puVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  float10 fVar11;
  undefined1 local_30 [20];
  int *local_1c;
  float local_18;
  int local_14;
  int local_10;
  uint local_c;
  float local_8;
  
  puVar4 = param_1;
  uVar6 = param_1[7];
  if ((int)uVar6 < 1) {
    return;
  }
  local_8 = (float)(int)param_1[1] * 16.666666;
  fVar2 = (float)(int)param_1[2] * 16.666666;
  if ((float)(int)param_1[2] * 16.666666 < 0.0) {
    fVar2 = (float)(int)param_1[9] * 16.666666;
  }
  param_1 = (uint *)fVar2;
  local_c = puVar4[5];
  local_14 = 0;
  local_10 = 1;
  if ((-1 < (int)local_c) &&
     (fVar2 = (float)(int)local_c * 16.666666 - 0.1,
     (!NAN(fVar2) && !NAN(param_2)) && fVar2 < param_2 != (fVar2 == param_2))) {
    local_14 = 1;
  }
  if (param_2 <= (float)param_1 + 0.1) {
LAB_00b7e781:
    puVar4[0xc] = (uint)param_2;
  }
  else {
    if (puVar4[3] == 0) {
      local_10 = 0;
      param_2 = (float)param_1;
      goto LAB_00b7e781;
    }
    fVar2 = ((local_8 + param_2) - (float)param_1) - 16.666666;
    puVar4[0xc] = (uint)fVar2;
    if (fVar2 < local_8) {
      param_2 = local_8;
      goto LAB_00b7e781;
    }
  }
  iVar10 = uVar6 - 1;
  if (-1 < iVar10) {
    uVar6 = puVar4[8];
    piVar8 = (int *)(iVar10 * 0x1c + uVar6);
    iVar9 = iVar10;
    do {
      fVar2 = (float)*piVar8;
      if (*piVar8 < 0) {
        fVar2 = fVar2 + 4.2949673e+09;
      }
      if (fVar2 * 16.666666 - 0.1 <= (float)puVar4[0xc]) {
        uVar1 = puVar4[7];
        param_2 = (float)(iVar9 + 1);
        if ((int)uVar1 <= iVar9 + 1) {
          param_2 = (float)iVar10;
        }
        if ((((-1 < iVar9) && (iVar9 < (int)uVar1)) && (-1 < (int)param_2)) &&
           ((int)param_2 < (int)uVar1)) {
          iVar10 = iVar9 * 0x1c;
// ===== 00b7e991 FUN_00b7e991

/* AI guess (low): Anim_SelectKeyframeByTime_00b7e991 - wraps time index and selects matching
   keyframe record */

void FUN_00b7e991(uint *param_1,uint param_2)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  float fVar4;
  uint *puVar5;
  uint uVar6;
  uint *puVar7;
  int iVar8;
  undefined1 *puVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  float10 fVar13;
  undefined1 local_30 [20];
  int local_1c;
  int local_18;
  int local_14;
  float local_10;
  int local_c;
  uint local_8;
  
  puVar5 = param_1;
  if ((int)param_1[7] < 1) {
    return;
  }
  uVar6 = param_1[2];
  uVar3 = param_1[1];
  if ((int)uVar6 < 0) {
    uVar6 = param_1[9];
  }
  puVar1 = param_1 + 3;
  if (*puVar1 != 0) {
    if ((int)(uVar6 - uVar3) < 1) {
      param_2 = uVar3;
    }
    else {
      param_2 = (int)param_2 % (int)((uVar6 - uVar3) + 1) + uVar3;
    }
  }
  uVar6 = param_1[7] - 1;
  if ((int)uVar6 < 0) {
    return;
  }
  puVar2 = param_1 + 8;
  puVar7 = (uint *)(uVar6 * 0x1c + *puVar2);
  param_1 = (uint *)uVar6;
  while (param_2 < *puVar7) {
    param_1 = (uint *)((int)param_1 - 1);
    puVar7 = puVar7 + -7;
    if ((int)param_1 < 0) {
      return;
    }
  }
  uVar3 = puVar5[7];
  local_8 = (int)param_1 + 1;
  if ((int)uVar3 <= (int)local_8) {
    local_8 = ~-(uint)(*puVar1 != 0) & uVar6;
  }
  if ((int)param_1 < 0) {
    return;
  }
  if ((int)uVar3 <= (int)param_1) {
    return;
  }
  if ((int)local_8 < 0) {
    return;
  }
  if ((int)uVar3 <= (int)local_8) {
    return;
  }
  iVar12 = (int)param_1 * 0x1c;
  iVar8 = *puVar2 + iVar12;
  local_18 = 0;
// ===== 00b7ebae FUN_00b7ebae

/* AI guess (low): ForEach_Stride68 - loops 0x44-byte records calling helper with argument */

void FUN_00b7ebae(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 0x1c)) {
    do {
      FUN_00b7e991(*(int *)(param_1 + 0x20) + iVar1,param_2);
      iVar2 = iVar2 + 1;
      iVar1 = iVar1 + 0x44;
    } while (iVar2 < *(int *)(param_1 + 0x1c));
  }
  return;
}



// ===== 00b7ecc0 FUN_00b7ecc0

/* AI guess (low): Unk_Dispatch_00b7ecc0 - Calls three helpers, no strings */

void FUN_00b7ecc0(byte param_1)

{
  int in_ECX;
  
  if ((param_1 & 2) == 0) {
    Class_ResetAndRelease(in_ECX);
    if ((param_1 & 1) != 0) {
      SafeFree_Object(in_ECX);
    }
  }
  else {
    Loop_CallNTimes(in_ECX,0x44,*(undefined4 *)(in_ECX + -4),&LAB_00b7ec25);
    if ((param_1 & 1) != 0) {
      SafeFree_Object((undefined4 *)(in_ECX + -4));
    }
  }
  return;
}



// ===== 00b7ed08 FUN_00b7ed08

/* AI guess (low): Math_Interpolate - Interpolates two float values */

void FUN_00b7ed08(float param_1,float param_2)

{
  float fVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  bool bVar5;
  bool bVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  float10 fVar11;
  float local_c;
  float local_8;
  
  iVar7 = (int)param_1;
  if ((*(byte *)((int)param_1 + 4) & 1) == 0) {
    uVar2 = *(uint *)((int)param_1 + 0x38);
    if ((uVar2 & 1) != 0) {
      fVar3 = (float)(*(int *)((int)param_1 + 8) + *(int *)((int)param_1 + 0x3c)) * 16.666666;
      *(float *)((int)param_1 + 0x4c) = fVar3;
      uVar8 = FUN_00b7de8a(param_1,0,fVar3 - 0.2);
      param_2 = 0.0;
      *(undefined4 *)((int)param_1 + 0x40) = uVar8;
      *(uint *)((int)param_1 + 0x38) = uVar2 & 0xfffffffe;
      *(undefined4 *)((int)param_1 + 0x3c) = 0;
    }
    local_c = (float)*(int *)((int)param_1 + 8) * 16.666666;
    local_8 = (float)*(int *)((int)param_1 + 0xc) * 16.666666;
    if (local_8 < 0.0) {
      local_8 = (float)*(int *)((int)param_1 + 0x34) * 16.666666;
    }
    if (ABS(local_8 - local_c) < 0.1) {
      param_2 = 0.0;
    }
    bVar5 = true;
    bVar6 = false;
    do {
      iVar10 = 0;
      if (*(int *)(iVar7 + 0x40) < 0) {
        uVar8 = FUN_00b7de8a(iVar7,0,*(undefined4 *)(iVar7 + 0x4c));
        *(undefined4 *)(iVar7 + 0x40) = uVar8;
      }
      param_1 = param_2;
      if (-1 < *(int *)(iVar7 + 0x40)) {
        iVar9 = *(int *)(*(int *)(iVar7 + 0x40) * 0x10 + 4 + *(int *)(iVar7 + 0x24));
        fVar3 = (float)iVar9;
        if (iVar9 < 0) {
          fVar3 = fVar3 + 4.2949673e+09;
        }
        fVar3 = fVar3 * 16.666666;
        fVar1 = *(float *)(iVar7 + 0x4c);
        if (((!((NAN(fVar1) || NAN(fVar3)) || fVar1 < fVar3 == (fVar1 == fVar3))) &&
            ((float)iVar9 * 16.666666 < *(float *)(iVar7 + 0x4c) + param_2)) &&
           (param_1 = fVar3 - *(float *)(iVar7 + 0x4c), param_1 < 0.1)) {
          param_1 = 0.0;
        }
      }
      fVar3 = *(float *)(iVar7 + 0x4c) + param_1;
      *(float *)(iVar7 + 0x4c) = fVar3;
      fVar1 = local_8 - 0.1;
      if ((!NAN(fVar1) && !NAN(fVar3)) && fVar1 < fVar3 != (fVar1 == fVar3)) {
        param_1 = param_1 - (fVar3 - local_8);
        if (param_1 < 0.1) {
          param_1 = 0.0;
        }
        *(float *)(iVar7 + 0x4c) = local_8;
      }
      iVar9 = 0;
      if (0 < *(int *)(iVar7 + 0x1c)) {
        do {
          Anim_UpdateTimeAt60Fps(*(int *)(iVar7 + 0x20) + iVar10,param_1);
          iVar9 = iVar9 + 1;
          iVar10 = iVar10 + 0x44;
        } while (iVar9 < *(int *)(iVar7 + 0x1c));
// ===== 00b7f0ab FUN_00b7f0ab

/* AI guess (low): Locked_InvokeHelperReturnZero - Under critical section calls 00B7EBDC, returns
   zero */

undefined4 FUN_00b7f0ab(undefined1 param_1)

{
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_019884e0);
  Vec_PushElement(&param_1);
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_019884e0);
  return 0;
}



// ===== 00b7f130 FUN_00b7f130

/* AI guess (low): Xui_LockedInit - Critical section around FUN_00b7ed08 */

undefined4 FUN_00b7f130(undefined4 param_1)

{
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_019884e0);
  DAT_01165e8c = 0;
  if (0 < DAT_019884fc) {
    do {
      FUN_00b7ed08(*(undefined4 *)(DAT_019884f8 + DAT_01165e8c * 4),param_1);
      DAT_01165e8c = DAT_01165e8c + 1;
    } while (DAT_01165e8c < DAT_019884fc);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_019884e0);
  return 0;
}



// ===== 00b7f182 FUN_00b7f182

/* AI guess (low): Unk_ProcessTwoB - Two helper calls, no clear purpose */

void FUN_00b7f182(int param_1,undefined4 param_2,undefined4 param_3)

{
  Class_ReleaseItemArray(param_1);
  *(undefined4 *)(param_1 + 0x20) = param_2;
  *(undefined4 *)(param_1 + 0x1c) = param_3;
  Calc_MaxFieldOfArray(param_1);
  return;
}



// ===== 00b7f4bf FUN_00b7f4bf

/* AI guess (low): Obj_CritSectionOp - Operates on object under critical section */

int FUN_00b7f4bf(undefined4 *param_1,int *param_2)

{
  int iVar1;
  void *_Dst;
  int iVar2;
  size_t _Size;
  int iVar3;
  int iVar4;
  int local_8;
  
  iVar4 = 0;
  *param_1 = 0;
  *param_2 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01988504);
  iVar1 = DAT_01988528;
  if (DAT_01988528 != 0) {
    _Size = DAT_01988528 * 0x14;
    _Dst = (void *)FUN_00427700(_Size);
    if (_Dst != (void *)0x0) {
      memset(_Dst,0,_Size);
      local_8 = 0;
      if (0 < DAT_01988528) {
        iVar4 = (int)_Dst + 8;
        do {
          iVar3 = local_8 * 4;
          iVar2 = WStr_AssignAlloc(iVar4 + -8,**(undefined4 **)(DAT_01988524 + iVar3));
          if ((((iVar2 < 0) ||
               (iVar2 = WStr_AssignAlloc(iVar4 + -4,
                                         *(undefined4 *)(*(int *)(DAT_01988524 + iVar3) + 4)),
               iVar2 < 0)) ||
              (iVar2 = WStr_AssignAlloc(iVar4,*(undefined4 *)(*(int *)(DAT_01988524 + iVar3) + 8)),
              iVar2 < 0)) ||
             (iVar2 = WStr_AssignAlloc(iVar4 + 8,
                                       *(undefined4 *)(*(int *)(DAT_01988524 + iVar3) + 0x10)),
             iVar2 < 0)) {
            Array_FreeEntries4Fields(_Dst,iVar1);
            LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01988504);
            return iVar2;
          }
          local_8 = local_8 + 1;
          *(undefined4 *)(iVar4 + 4) = *(undefined4 *)(*(int *)(iVar3 + DAT_01988524) + 0xc);
          iVar4 = iVar4 + 0x14;
        } while (local_8 < DAT_01988528);
      }
      *param_1 = _Dst;
      *param_2 = iVar1;
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01988504);
      return 0;
    }
    iVar4 = -0x7ff8fff2;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01988504);
  return iVar4;
}



// ===== 00b7f7d1 FUN_00b7f7d1

/* AI guess (low): Xui_ReleaseAllAndCleanup - Iterates entries releasing each, cleans up, under lock
    */

void FUN_00b7f7d1(void)

{
  int iVar1;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01988504);
  iVar1 = 0;
  if (0 < DAT_01988528) {
    do {
      Obj_FreeFieldsAndSelf(*(undefined4 *)(DAT_01988524 + iVar1 * 4));
      iVar1 = iVar1 + 1;
    } while (iVar1 < DAT_01988528);
  }
  Buffer_ReleaseAll();
  if (DAT_0198851c != 0) {
    SafeFree_Object(DAT_0198851c);
    DAT_0198851c = 0;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01988504);
  return;
}



// ===== 00b7f8fd FUN_00b7f8fd

/* AI guess (low): Global_QueryIfSet - Queries global object when set, else zero */

undefined4 FUN_00b7f8fd(void)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (DAT_0198851c != 0) {
    uVar1 = Sync_LockedCallWrapper(DAT_0198851c);
  }
  return uVar1;
}



// ===== 00b7fb72 FUN_00b7fb72

/* AI guess (low): Class_InitTripleAndMemset - memset then stores three fields */

void FUN_00b7fb72(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *unaff_EBX;
  
  Class_InitTypedHandle(5);
  w_memset();
  *unaff_EBX = param_1;
  unaff_EBX[1] = param_2;
  unaff_EBX[2] = param_3;
  return;
}



// ===== 00b7fba2 FUN_00b7fba2

/* AI guess (low): Xui_InitPairWithMemset - Calls init helper, memsets, stores two parameters */

void FUN_00b7fba2(undefined4 param_1,undefined4 param_2)

{
  undefined4 *unaff_EBX;
  
  Class_InitTypedHandle(3);
  w_memset();
  *unaff_EBX = param_1;
  unaff_EBX[1] = param_2;
  return;
}



// ===== 00b7fbcb FUN_00b7fbcb

/* AI guess (low): Unk_ClearAfterInit_00b7fbcb - Memset-style init helper */

void FUN_00b7fbcb(void)

{
  Class_InitTypedHandle(6);
  w_memset();
  return;
}



// ===== 00b7fc56 FUN_00b7fc56

/* AI guess (low): Init_AllocPairRecord - Allocates 0xd-byte record, stores value and flag */

void FUN_00b7fc56(undefined4 param_1,undefined1 param_2)

{
  undefined4 *unaff_EBX;
  
  Class_InitTypedHandle(0xd);
  w_memset();
  *unaff_EBX = param_1;
  *(undefined1 *)(unaff_EBX + 1) = param_2;
  return;
}



// ===== 00b7fc7f FUN_00b7fc7f

/* AI guess (low): Ctor_TaggedRecord12 - allocates 12-byte record, stores tag and value */

void FUN_00b7fc7f(undefined4 param_1,undefined1 param_2)

{
  undefined4 *unaff_EBX;
  
  Class_InitTypedHandle(0xc);
  w_memset();
  *unaff_EBX = param_1;
  *(undefined1 *)(unaff_EBX + 1) = param_2;
  return;
}



// ===== 00b7fca8 FUN_00b7fca8

/* AI guess (low): Wrap_InitAndMemset - Calls init helper then memset wrapper */

void FUN_00b7fca8(void)

{
  Class_InitTypedHandle(0xb);
  w_memset();
  return;
}



// ===== 00b7fcc6 FUN_00b7fcc6

/* AI guess (low): Init_ObjectWithFlags - Zeroes object and stores id, size and flag fields */

void FUN_00b7fcc6(int param_1,undefined4 param_2,undefined2 param_3,undefined4 param_4,
                 undefined1 param_5)

{
  undefined4 *unaff_EBX;
  
  Class_InitTypedHandle((param_1 != 0) + '$');
  w_memset();
  *unaff_EBX = param_2;
  *(undefined2 *)(unaff_EBX + 1) = param_3;
  unaff_EBX[2] = param_4;
  *(undefined1 *)(unaff_EBX + 3) = param_5;
  return;
}



// ===== 00b7fd09 FUN_00b7fd09

/* AI guess (low): Ctor_TaggedRecord38 - allocates 0x26-byte record, stores fields */

void FUN_00b7fd09(undefined2 param_1,undefined4 param_2,undefined1 param_3)

{
  undefined2 *unaff_EBX;
  
  Class_InitTypedHandle(0x26);
  w_memset();
  *unaff_EBX = param_1;
  *(undefined4 *)(unaff_EBX + 2) = param_2;
  *(undefined1 *)(unaff_EBX + 4) = param_3;
  return;
}



// ===== 00b7fd3b FUN_00b7fd3b

/* AI guess (low): Alloc_Create0x28Init - allocates 0x28 bytes and sets first field */

void FUN_00b7fd3b(undefined4 param_1)

{
  undefined4 *unaff_EBX;
  
  Class_InitTypedHandle(0x28);
  w_memset();
  *unaff_EBX = param_1;
  return;
}



// ===== 00b7fd9d FUN_00b7fd9d

/* AI guess (low): Obj_InitTypedBuffer - Initializes typed buffer via helper and memset */

void FUN_00b7fd9d(undefined4 param_1)

{
  undefined4 *unaff_EBX;
  
  Class_InitTypedHandle(0x13);
  w_memset();
  *unaff_EBX = param_1;
  return;
}



// ===== 00b7fe27 FUN_00b7fe27

/* AI guess (low): Obj_InitZeroFromPool - calls helper then memset and clears pointer */

void FUN_00b7fe27(void)

{
  undefined4 *unaff_EBX;
  
  Class_InitTypedHandle(0x19);
  w_memset();
  *unaff_EBX = 0;
  return;
}



// ===== 00b7fe44 FUN_00b7fe44

/* AI guess (low): Obj_ClearMemoryAndField - helper then memset and clears field */

void FUN_00b7fe44(void)

{
  undefined4 *unaff_EBX;
  
  Class_InitTypedHandle(0x22);
  w_memset();
  *unaff_EBX = 0;
  return;
}



// ===== 00b7fe61 FUN_00b7fe61

/* AI guess (low): Class_InitZeroMemset - memset then clears one field */

void FUN_00b7fe61(void)

{
  undefined4 *unaff_EBX;
  
  Class_InitTypedHandle(0x23);
  w_memset();
  *unaff_EBX = 0;
  return;
}



// ===== 00b7fe7e FUN_00b7fe7e

/* AI guess (low): Wrap_AllocAndInit2B - Allocates 0x2B object and stores parameter */

void FUN_00b7fe7e(undefined4 param_1)

{
  undefined4 *unaff_EBX;
  
  Class_InitTypedHandle(0x2b);
  w_memset();
  *unaff_EBX = param_1;
  return;
}



// ===== 00b7fea0 FUN_00b7fea0

/* AI guess (low): Obj_InitWithValue3 - calls 00b7fb11, memset, stores one value */

void FUN_00b7fea0(undefined4 param_1)

{
  undefined4 *unaff_EBX;
  
  Class_InitTypedHandle(0x1a);
  w_memset();
  *unaff_EBX = param_1;
  return;
}



// ===== 00b7fec2 FUN_00b7fec2

/* AI guess (low): Xui_ResetStateBuffer - resets state buffer via helper and memset */

void FUN_00b7fec2(void)

{
  Class_InitTypedHandle(0x1b);
  w_memset();
  return;
}



// ===== 00b7ff02 FUN_00b7ff02

/* AI guess (low): Obj_ResetWithError - calls error helper, zeroes buffer */

void FUN_00b7ff02(void)

{
  Class_InitTypedHandle(0x7d2);
  w_memset();
  return;
}



// ===== 00b7ff23 FUN_00b7ff23

/* AI guess (low): Init_ZeroStatusBlock - reports status then memset */

void FUN_00b7ff23(void)

{
  Class_InitTypedHandle(0x7d6);
  w_memset();
  return;
}



// ===== 00b7ff44 FUN_00b7ff44

/* AI guess (low): Init_ObjectWithPair - Zeroes object and stores two parameter fields */

void FUN_00b7ff44(undefined4 param_1,undefined4 param_2)

{
  undefined4 *unaff_EBX;
  
  Class_InitTypedHandle(0x800);
  w_memset();
  *unaff_EBX = param_1;
  unaff_EBX[1] = param_2;
  return;
}



// ===== 00b7ff70 FUN_00b7ff70

/* AI guess (low): Obj_InitPairFromPool - calls helper, memset, stores two values */

void FUN_00b7ff70(undefined4 param_1,undefined4 param_2)

{
  undefined4 *unaff_EBX;
  
  Class_InitTypedHandle(0x1d);
  w_memset();
  *unaff_EBX = param_1;
  unaff_EBX[2] = param_2;
  return;
}



// ===== 00b8002f FUN_00b8002f

/* AI guess (low): Class_IsFlagVisible - flag bit test returns visibility */

undefined4 FUN_00b8002f(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 4);
  if (((uVar1 & 4) == 0) && (((uVar1 & 8) == 0 || ((uVar1 & 2) != 0)))) {
    return 1;
  }
  return 0;
}



// ===== 00b80073 FUN_00b80073

/* AI guess (low): Obj_CallThunks - Calls two thunks */

void FUN_00b80073(void)

{
  undefined4 in_ECX;
  
  Init_Vec4Defaults(in_ECX);
  Obj_ResetEditorFields(in_ECX);
  return;
}



// ===== 00b800b3 FUN_00b800b3

/* AI guess (low): Wrap_CloseSubobject - Tiny wrapper calling close and release helpers */

void FUN_00b800b3(void)

{
  int in_ECX;
  
  Init_Vec4Defaults(in_ECX + 4);
  Obj_InitDefaults0xFF(in_ECX);
  return;
}



// ===== 00b800f2 FUN_00b800f2

/* AI guess (low): Thunk_ForwardB7def3 - wrapper with five arguments */

void FUN_00b800f2(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 in_ECX;
  
  Anim_InitCurveKeys(in_ECX,param_1,param_2,param_3,param_4,param_5);
  return;
}



// ===== 00b8016b FUN_00b8016b

/* AI guess (low): Unk_LookupDataByHandle - Looks up data by handle, returns zero on failure */

undefined4 FUN_00b8016b(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 local_1c [20];
  undefined4 local_8;
  
  FUN_00b7fe44();
  puVar3 = local_1c;
  uVar1 = FUN_00b75ba6(param_1);
  iVar2 = FUN_00b7aeca(uVar1,puVar3);
  if (iVar2 < 0) {
    local_8 = 0;
  }
  return local_8;
}



// ===== 00b8019f FUN_00b8019f

/* AI guess (low): Xui_CallWithLookupHandle - Looks up handle then forwards to helper */

void FUN_00b8019f(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_1c [20];
  undefined4 local_8;
  
  FUN_00b7fe61();
  local_8 = param_2;
  puVar2 = local_1c;
  uVar1 = FUN_00b75ba6(param_1);
  Resource_InvokeChainForHandle(uVar1,puVar2);
  return;
}



// ===== 00b801ce FUN_00b801ce

/* AI guess (low): Xui_FormatStringProperty - formats string property through helpers */

void FUN_00b801ce(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_1c [20];
  undefined4 local_8;
  
  FUN_00b7fe27();
  local_8 = param_2;
  puVar2 = local_1c;
  uVar1 = FUN_00b75ba6(param_1);
  Resource_InvokeChainForHandle(uVar1,puVar2);
  return;
}



// ===== 00b801fd FUN_00b801fd

/* AI guess (low): Xui_QueryReturnValue - queries helper with arguments, returns stored value */

undefined4 FUN_00b801fd(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 local_24 [28];
  undefined4 local_8;
  
  FUN_00b7fba2(param_2,param_3);
  puVar3 = local_24;
  uVar1 = FUN_00b75ba6(param_1);
  iVar2 = Resource_InvokeChainForHandle(uVar1,puVar3);
  if (iVar2 < 0) {
    local_8 = 0;
  }
  return local_8;
}



// ===== 00b8027c FUN_00b8027c

/* AI guess (low): Lookup_GetValueWithFetch - Fetches value via helper, returns it */

undefined4 FUN_00b8027c(undefined4 param_1)

{
  undefined1 local_1c [20];
  undefined4 local_8;
  
  Wrap_AllocAndMemset(&local_8);
  Resource_InvokeChainForHandle(param_1,local_1c);
  return local_8;
}



// ===== 00b802a1 FUN_00b802a1

/* AI guess (low): Wrap_InitWithFlags1f - calls helper with flag 0x1f */

void FUN_00b802a1(undefined4 param_1)

{
  undefined4 extraout_ECX;
  
  Class_InitTypedHandle(0x1f);
  FUN_00b7bdd2(param_1,extraout_ECX);
  return;
}



// ===== 00b802ca FUN_00b802ca

/* AI guess (low): Lookup_GetValueByHandle - resolves handle through helper and returns value */

undefined4 FUN_00b802ca(undefined4 param_1)

{
  undefined1 local_1c [20];
  undefined4 local_8;
  
  FUN_00b7ff02(&local_8);
  Resource_InvokeChainForHandle(param_1,local_1c);
  return local_8;
}



// ===== 00b802ef FUN_00b802ef

/* AI guess (low): Wrap_00b7ff23 - Forwards to helper, FUN_00b7adf4 */

void FUN_00b802ef(undefined4 param_1)

{
  undefined1 local_28 [20];
  undefined1 local_14 [16];
  
  FUN_00b7ff23(local_14);
  Resource_InvokeChainForHandle(param_1,local_28);
  return;
}



// ===== 00b80311 FUN_00b80311

/* AI guess (low): Lookup_ResolveHandle - Resolves handle through two lookups */

undefined4 FUN_00b80311(int param_1,int param_2)

{
  int iVar1;
  
  if (((param_1 != 0) && (param_2 != 0)) && (iVar1 = FUN_00b75b31(param_1,param_2), iVar1 != 0)) {
    param_2 = 0;
    iVar1 = Resource_GetByHandle(iVar1,&param_2);
    if (-1 < iVar1) {
      return param_2;
    }
  }
  return 0;
}



// ===== 00b80385 FUN_00b80385

/* AI guess (low): Wrap_LookupStringResult - Looks up string and returns helper result */

undefined4 FUN_00b80385(undefined4 param_1)

{
  undefined1 local_1c [20];
  undefined4 local_8;
  
  FUN_00b7fec2(&local_8);
  Resource_InvokeChainForHandle(param_1,local_1c);
  return local_8;
}



// ===== 00b803aa FUN_00b803aa

/* AI guess (low): Unk_ApplyParamForward - calls helper then reads result through handle */

undefined4 FUN_00b803aa(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_20 [24];
  undefined4 local_8;
  
  Obj_AllocZeroed0x1C(param_2);
  Resource_InvokeChainForHandle(param_1,local_20);
  return local_8;
}



// ===== 00b803d3 FUN_00b803d3

/* AI guess (low): Xui_SerializeNode - recursively serializes node tree by type tag */

int FUN_00b803d3(int *param_1,byte *param_2,int param_3)

{
  byte *pbVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int local_18;
  undefined4 local_14;
  
  pbVar1 = param_2;
  iVar2 = *(int *)(param_2 + 4);
  if ((*param_2 & 4) != 0) {
    FUN_00b85c4f(&local_18);
    iVar2 = (**(code **)(*param_1 + 0x10))
                      (*(undefined4 *)(iVar2 + 4),*(undefined2 *)(pbVar1 + 2),&local_18);
    if (-1 < iVar2) {
      if (local_18 == 9) {
        piVar3 = *(int **)(pbVar1 + 8);
        iVar4 = 0;
        if (0 < *piVar3) {
          do {
            iVar2 = FUN_00b803d3(local_14,piVar3[1] * iVar4 + 8 + (int)piVar3,param_3);
            if (iVar2 < 0) goto LAB_00b8040a;
            piVar3 = *(int **)(pbVar1 + 8);
            iVar4 = iVar4 + 1;
          } while (iVar4 < *piVar3);
        }
        goto LAB_00b80534;
      }
      iVar2 = -0x7fcfffff;
    }
LAB_00b8040a:
    Variant_ResetHandle(&local_18);
    return iVar2;
  }
  if (*(int *)(iVar2 + 0x14) == 10) {
    iVar4 = (**(code **)(*param_1 + 0xc))(*(undefined4 *)(iVar2 + 4),&param_1);
    if (iVar4 < 0) {
      return iVar4;
    }
    if ((*pbVar1 & 1) == 0) {
      iVar2 = (**(code **)(*(int *)(iVar2 + 0x1c) + 0x14))
                        (param_1,*(undefined4 **)(pbVar1 + 8) + 1,**(undefined4 **)(pbVar1 + 8),0);
    }
    else {
      iVar2 = (**(code **)(*(int *)(iVar2 + 0x1c) + 0xc))(param_1,*(undefined4 *)(pbVar1 + 8));
    }
    if (iVar2 < 0) {
      return iVar2;
    }
    return 0;
  }
  FUN_00b85c4f(&local_18);
  Mem_CopyB(pbVar1,&local_18);
  iVar4 = (**(code **)(*param_1 + 0x14))
                    (*(undefined4 *)(iVar2 + 4),*(undefined2 *)(pbVar1 + 2),&local_18);
  local_18 = 0;
  if (iVar4 < 0) {
    Variant_ResetHandle(&local_18);
    return iVar4;
  }
  if (param_3 != 0) {
    if (DAT_01165e94 == -1) {
      iVar4 = Table_FindWideNameEntry_00b757b1(DAT_019871d0,L"ClassOverride",&param_1);
      if (-1 < iVar4) {
        DAT_01165e94 = param_1[1];
      }
      if (DAT_01165e94 == -1) goto LAB_00b80534;
    }
    if (*(int *)(iVar2 + 4) == DAT_01165e94) {
      FUN_00b9a75f(pbVar1,param_3);
    }
  }
LAB_00b80534:
  Variant_ResetHandle(&local_18);
  return 0;
// ===== 00b807de FUN_00b807de

/* AI guess (low): Query_ElementValueByName - looks up element, returns value */

undefined4 FUN_00b807de(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_00b75b31(param_1,DAT_019871d8);
  param_1 = 0;
  if (iVar1 != 0) {
    param_1 = 0;
    Resource_GetByHandle(iVar1,&param_1);
  }
  return param_1;
}



// ===== 00b80808 FUN_00b80808

/* AI guess (low): Table_GetEntryOrDefault - returns table entry by index or default slot */

undefined4 * FUN_00b80808(byte param_1)

{
  undefined4 *puVar1;
  
  if ((DAT_01165e90 == 0) && (param_1 != 0xff)) {
    puVar1 = &DAT_01988580 + param_1;
  }
  else {
    puVar1 = &DAT_0198857c;
  }
  return puVar1;
}



// ===== 00b8099a FUN_00b8099a

/* AI guess (low): Global_GetValue_19885c4 - Returns global dword at DAT_019885c4 */

undefined4 FUN_00b8099a(void)

{
  return DAT_019885c4;
}



// ===== 00b809a0 FUN_00b809a0

/* AI guess (low): Input_ReadSlotValue - reads value from input slot for valid indices */

undefined4 FUN_00b809a0(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  if (((byte)param_1 < 4) || ((byte)param_1 == 0xff)) {
    puVar2 = (undefined4 *)Table_GetByteSlot(param_1);
    uVar1 = *puVar2;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



// ===== 00b809bb FUN_00b809bb

/* AI guess (low): Wrap_CallWithFF - calls helper with fixed second argument 0xff */

void FUN_00b809bb(undefined4 param_1)

{
  Xui_RegisterSlot(param_1,0xff);
  return;
}



// ===== 00b80a16 FUN_00b80a16

/* AI guess (low): Class_FindTypeIn4Slots - searches four type slots for match */

undefined4 FUN_00b80a16(undefined4 param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = DAT_019885c4;
  if ((DAT_019885c4 == 0) || (iVar2 = FUN_00b75ba6(param_1), iVar2 != iVar3)) {
    bVar1 = 0;
    while ((iVar3 = FUN_00b809a0(bVar1), iVar3 == 0 ||
           (iVar2 = FUN_00b75ba6(param_1), iVar3 != iVar2))) {
      bVar1 = bVar1 + 1;
      if (3 < bVar1) {
        return 0;
      }
    }
  }
  return 1;
}



// ===== 00b80b61 FUN_00b80b61

/* AI guess (low): Xui_RegisterOrInvalid - Runs registration or returns invalid-state code */

undefined4 FUN_00b80b61(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00b80311(param_1,DAT_019871d0);
  if (iVar1 == 0) {
    uVar2 = 0x80300016;
  }
  else {
    FUN_00b8a587();
    uVar2 = 0;
  }
  return uVar2;
}



// ===== 00b80b87 FUN_00b80b87

/* AI guess (low): Input_CheckAndDispatchA - lookup check then dispatch helper call */

undefined4 FUN_00b80b87(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00b80311(param_1,DAT_019871d0);
  if (iVar1 == 0) {
    uVar2 = 0x80300016;
  }
  else {
    uVar2 = Xui_CommitBinding();
  }
  return uVar2;
}



// ===== 00b80bab FUN_00b80bab

/* AI guess (low): Xui_ResetSceneState - Looks up XUI object, resets state on success */

undefined4 FUN_00b80bab(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  iVar1 = FUN_00b80311(param_1,DAT_019871d0);
  if (iVar1 == 0) {
    uVar2 = 0x80300016;
  }
  else {
    local_14 = 0;
    local_10 = 0;
    uStack_c = 0;
    uStack_8 = 0;
    Xui_UpdateNormalStates(&local_14);
    uVar2 = 0;
  }
  return uVar2;
}



// ===== 00b80be9 FUN_00b80be9

/* AI guess (low): Submit_ElementEvent - looks up element, submits event */

undefined4 FUN_00b80be9(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  iVar1 = FUN_00b80311(param_1,DAT_019871d0);
  if (iVar1 == 0) {
    uVar2 = 0x80300016;
  }
  else {
    uStack_c = 0;
    uStack_8 = 0;
    local_10 = param_2;
    local_14 = 1;
    Xui_UpdateNormalStates(&local_14);
    uVar2 = 0;
  }
  return uVar2;
}



// ===== 00b80c30 FUN_00b80c30

/* AI guess (low): Xui_GetIdFieldOrNegOne - Looks up object, returns id field or minus one */

undefined4 FUN_00b80c30(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00b80311(param_1,DAT_019871d0);
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = *(undefined4 *)(iVar1 + 0xc);
  }
  return uVar2;
}



// ===== 00b80ccd FUN_00b80ccd

/* AI guess (low): Class_SetFieldViaLookup - Looks up entry and sets field, error code on miss */

undefined4 FUN_00b80ccd(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00b80311(param_1,DAT_019871f4);
  if (iVar1 == 0) {
    uVar2 = 0x80300016;
  }
  else {
    *(undefined4 *)(iVar1 + 0x18) = param_2;
    uVar2 = 0;
  }
  return uVar2;
}



// ===== 00b80d5a FUN_00b80d5a

/* AI guess (low): Wrap_00b75b31 - Calls FUN_00b75b31 only */

bool FUN_00b80d5a(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_00b75b31(param_1,DAT_019871e0);
  return iVar1 != 0;
}



// ===== 00b80da3 FUN_00b80da3

/* AI guess (low): Obj_HasFlagBit0 - looks up entry and tests bit 0 */

bool FUN_00b80da3(undefined4 param_1)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = FUN_00b80311(param_1,DAT_019871e0);
  bVar2 = false;
  if (iVar1 != 0) {
    bVar2 = ((byte)*(undefined4 *)(iVar1 + 8) & 1) == 1;
  }
  return bVar2;
}



// ===== 00b80e1d FUN_00b80e1d

/* AI guess (low): Global_GetCachedValue_00b80e1d - Returns cached global value */

undefined4 FUN_00b80e1d(void)

{
  return DAT_01988578;
}



// ===== 00b80f6b FUN_00b80f6b

/* AI guess (low): Obj_TwoStep - Two-step helper call */

undefined4 FUN_00b80f6b(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00b80311(param_1,DAT_019871c4);
  if (iVar1 == 0) {
    uVar2 = 0x80300016;
  }
  else {
    Class_SetEnabledRecursive(param_2);
    uVar2 = 0;
  }
  return uVar2;
}



// ===== 00b80f95 FUN_00b80f95

/* AI guess (low): Query_HasFlagEc - Lookup then returns inverted flag bit */

uint FUN_00b80f95(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_00b80311(param_1,DAT_019871c4);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = ~(*(uint *)(iVar1 + 0xec) >> 2) & 1;
  }
  return uVar2;
}



// ===== 00b80fbd FUN_00b80fbd

/* AI guess (low): Xui_FindClassByName_00b80fbd - looks up XUI class and walks child registry */

undefined4 FUN_00b80fbd(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  iVar1 = FUN_00b80311(param_1,DAT_019871c4);
  uVar2 = 0;
  if (iVar1 != 0) {
    for (puVar3 = *(undefined4 **)(iVar1 + 0x1c); puVar3 != (undefined4 *)0x0;
        puVar3 = (undefined4 *)puVar3[9]) {
      iVar1 = FUN_00b801fd(*puVar3,param_2,param_3);
      if (iVar1 != 0) {
        param_1 = *puVar3;
        goto LAB_00b81005;
      }
    }
    iVar1 = FUN_00b801fd(param_1,param_2,param_3);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
LAB_00b81005:
      uVar2 = FUN_00b75ba6(param_1);
    }
  }
  return uVar2;
}



// ===== 00b81017 FUN_00b81017

/* AI guess (low): Check_ValidateAndDispatch - Validates via helper, returns error code otherwise */

undefined4 FUN_00b81017(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00b80311(param_1,DAT_019871c4);
  if (iVar1 == 0) {
    uVar2 = 0x80300016;
  }
  else {
    uVar2 = FUN_00b91ec1(param_2);
  }
  return uVar2;
}



// ===== 00b8103f FUN_00b8103f

/* AI guess (low): Api_ResolveAndCall - Resolves handle then calls helper or error */

undefined4 FUN_00b8103f(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00b80311(param_1,DAT_019871c4);
  if (iVar1 == 0) {
    uVar2 = 0x80300016;
  }
  else {
    uVar2 = Obj_UnlinkFromList(0);
  }
  return uVar2;
}



// ===== 00b81065 FUN_00b81065

/* AI guess (low): Obj_QueryStringProperty - Looks up property object, returns its string id or zero
    */

undefined4 FUN_00b81065(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  *param_2 = 0;
  iVar1 = FUN_00b80311(param_1,DAT_019871c4);
  if (iVar1 == 0) {
    uVar2 = 0x80300016;
  }
  else {
    if (*(undefined4 **)(iVar1 + 0x28) == (undefined4 *)0x0) {
      uVar2 = 0;
    }
    else {
      uVar2 = FUN_00b75ba6(**(undefined4 **)(iVar1 + 0x28));
    }
    *param_2 = uVar2;
    uVar2 = 0;
  }
  return uVar2;
}



// ===== 00b81191 FUN_00b81191

/* AI guess (low): Xui_CallIfValid - Checks helper result, else returns error code or forwards */

undefined4 FUN_00b81191(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00b80311(param_1,DAT_019871c4);
  if (iVar1 == 0) {
    uVar2 = 0x80300016;
  }
  else {
    uVar2 = Graph_LinkNodes(param_2,param_3,param_4);
  }
  return uVar2;
}



// ===== 00b811c1 FUN_00b811c1

/* AI guess (low): Handle_LookupAndSetValue - lookup then forwards to helper or returns error */

undefined4 FUN_00b811c1(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00b80311(param_1,DAT_019871c4);
  if (iVar1 == 0) {
    uVar2 = 0x80300016;
  }
  else {
    uVar2 = FUN_00b8932a(param_2);
  }
  return uVar2;
}



// ===== 00b811e9 FUN_00b811e9

/* AI guess (low): Wrap_00b80311 - Forwards two args to helpers */

undefined4 FUN_00b811e9(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00b80311(param_1,DAT_019871c4);
  if (iVar1 == 0) {
    uVar2 = 0x80300016;
  }
  else {
    uVar2 = Struct_CopyFromMember16(param_2);
  }
  return uVar2;
}



// ===== 00b81211 FUN_00b81211

/* AI guess (low): Wrap_00b8938a - Forwards two args to helpers */

undefined4 FUN_00b81211(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00b80311(param_1,DAT_019871c4);
  if (iVar1 == 0) {
    uVar2 = 0x80300016;
  }
  else {
    uVar2 = FUN_00b8938a(param_2);
  }
  return uVar2;
}



// ===== 00b81239 FUN_00b81239

/* AI guess (low): Xui_SetPropertyChecked - lookup then set property, error on miss */

undefined4 FUN_00b81239(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00b80311(param_1,DAT_019871c4);
  if (iVar1 == 0) {
    uVar2 = 0x80300016;
  }
  else {
    uVar2 = FUN_00b91e74(param_2);
  }
  return uVar2;
}



// ===== 00b81289 FUN_00b81289

/* AI guess (low): Obj_GetOrErrorCode - looks up object, returns error code when missing */

undefined4 FUN_00b81289(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00b80311(param_1,DAT_019871c4);
  if (iVar1 == 0) {
    uVar2 = 0x80300016;
  }
  else {
    uVar2 = Obj_GetVec3Field0x38(param_2);
  }
  return uVar2;
}



// ===== 00b812b1 FUN_00b812b1

/* AI guess (low): Query_ValidateThenApply - validates by helper, error 0x80300016 on failure */

undefined4 FUN_00b812b1(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00b80311(param_1,DAT_019871c4);
  if (iVar1 == 0) {
    uVar2 = 0x80300016;
  }
  else {
    uVar2 = Xui_UpdateLayoutFlags(param_2);
  }
  return uVar2;
}



// ===== 00b812d9 FUN_00b812d9

/* AI guess (low): Xui_SetOrInvalid - Runs setter or returns invalid-state code */

undefined4 FUN_00b812d9(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00b80311(param_1,DAT_019871c4);
  if (iVar1 == 0) {
    uVar2 = 0x80300016;
  }
  else {
    uVar2 = Obj_CopyRectAndSetFlag(param_2);
  }
  return uVar2;
}



// ===== 00b81355 FUN_00b81355

/* AI guess (low): Xui_ResolveAndGetValue_00b81355 - looks up XUI entry and reads value, error if
   missing */

undefined4 FUN_00b81355(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00b80311(param_1,DAT_019871c4);
  if (iVar1 == 0) {
    uVar2 = 0x80300016;
  }
  else {
    uVar2 = FUN_00b895c1(param_2);
  }
  return uVar2;
}



// ===== 00b8137d FUN_00b8137d

/* AI guess (low): UI_GetControlProp - Looks up control and returns property result */

undefined4 FUN_00b8137d(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00b80311(param_1,DAT_019871c4);
  if (iVar1 == 0) {
    uVar2 = 0x80300016;
  }
  else {
    uVar2 = Accessor_CopyVec3At54_00b895ae(param_2);
  }
  return uVar2;
}



// ===== 00b813d2 FUN_00b813d2

/* AI guess (low): Unk_ProcessDispatch - Dispatch helper calls, no clear purpose */

undefined4 FUN_00b813d2(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((param_2 == 0) || (param_3 == (undefined4 *)0x0)) {
    uVar2 = 0x80070057;
  }
  else {
    *param_3 = 0;
    iVar1 = FUN_00b80311(param_1,DAT_019871c4);
    if (iVar1 == 0) {
      uVar2 = 0x80300016;
    }
    else {
      uVar2 = Ui_FindNamedEntry(param_2,param_3);
    }
  }
  return uVar2;
}



// ===== 00b81416 FUN_00b81416

/* AI guess (low): Obj_ProcessLookup - Looks up and processes via helper */

undefined4 FUN_00b81416(undefined4 param_1,int param_2)

{
  int iVar1;
  
  do {
    iVar1 = FUN_00b81065(param_2,&param_2);
    if (iVar1 < 0) {
      return 0;
    }
    iVar1 = FUN_00b75ba6(param_1);
  } while (iVar1 != param_2);
  return 1;
}



// ===== 00b81514 FUN_00b81514

/* AI guess (low): Xui_CheckAndCall - Checks XUI handle then forwards to helper */

undefined4 FUN_00b81514(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00b80311(param_1,DAT_019871c4);
  if (iVar1 == 0) {
    uVar2 = 0x80300016;
  }
  else {
    uVar2 = Obj_SetField0xE8Return0(param_2);
  }
  return uVar2;
}



// ===== 00b81574 FUN_00b81574

/* AI guess (low): Obj_CallOrErrorCode - looks up object, calls helper, returns error when missing
    */

undefined4 FUN_00b81574(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00b80311(param_1,DAT_019871c4);
  if (iVar1 == 0) {
    uVar2 = 0x80300016;
  }
  else {
    Flags_SetNibbleAt8(param_2);
    uVar2 = 0;
  }
  return uVar2;
}



// ===== 00b8159e FUN_00b8159e

/* AI guess (low): Wrap_b80311 - Forwards to FUN_00b80311 */

undefined4 FUN_00b8159e(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_2 == (undefined4 *)0x0) {
    uVar1 = 0x80070057;
  }
  else {
    iVar2 = FUN_00b80311(param_1,DAT_019871c4);
    if (iVar2 == 0) {
      uVar1 = 0x80300016;
    }
    else {
      uVar1 = Class_GetFlagNibble();
      *param_2 = uVar1;
      uVar1 = 0;
    }
  }
  return uVar1;
}



// ===== 00b815d7 FUN_00b815d7

/* AI guess (low): Setter_CallIfFound - Lookup; error code if missing, else helper call */

undefined4 FUN_00b815d7(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00b80311(param_1,DAT_019871c4);
  if (iVar1 == 0) {
    uVar2 = 0x80300016;
  }
  else {
    uVar2 = Class_SetOwnedObject38(param_2);
  }
  return uVar2;
}



// ===== 00b8163b FUN_00b8163b

/* AI guess (low): Obj_QueryStringProperty_00b8163b - Looks up object and queries string through
   helper */

undefined4 FUN_00b8163b(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  *param_2 = 0;
  iVar1 = FUN_00b80311(param_1,DAT_019871c4);
  if (iVar1 == 0) {
    uVar2 = 0x80300016;
  }
  else {
    uVar2 = FUN_00b8988e(param_2);
  }
  return uVar2;
}



// ===== 00b81669 FUN_00b81669

/* AI guess (low): XuiLookupValueByName - looks up value by name then reads */

undefined4 FUN_00b81669(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00b80311(param_1,DAT_019871c4);
  if (iVar1 == 0) {
    uVar2 = 0x80300016;
  }
  else {
    uVar2 = Obj_ReleaseTreeRecursive(param_2);
  }
  return uVar2;
}



// ===== 00b81691 FUN_00b81691

/* AI guess (low): Input_CheckAndDispatchB - lookup check then dispatch with five arguments */

undefined4
FUN_00b81691(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00b80311(param_1,DAT_019871c4);
  if (iVar1 == 0) {
    uVar2 = 0x80300016;
  }
  else {
    uVar2 = Xui_PropagateToChildren(param_2,param_3,param_4,param_5,param_6);
  }
  return uVar2;
}



// ===== 00b8173a FUN_00b8173a

/* AI guess (low): Unk_Calls_b7fd3b - Calls several helpers, purpose unclear */

undefined4 FUN_00b8173a(int param_1,uint param_2)

{
  undefined1 local_1c [24];
  
  if (param_2 != 0) {
    if (param_1 != 0) {
      FUN_00b7fd3b(param_2);
      FUN_00b7bdd2(param_1,local_1c);
    }
    if ((param_2 & 1) != 0) {
      FUN_00ba4ad6(0);
    }
    if ((param_2 & 4) != 0) {
      FUN_00ba9b7b();
    }
  }
  return 0;
}



// ===== 00b81786 FUN_00b81786

/* AI guess (low): Xui_IsFlag2000Set - returns whether flag 0x2000 is set */

undefined4 FUN_00b81786(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = FUN_00b80311(param_1,DAT_019871c4);
  if ((iVar1 != 0) && ((*(ushort *)(iVar1 + 0xec) & 0x2000) != 0)) {
    uVar2 = 1;
  }
  return uVar2;
}



// ===== 00b81879 FUN_00b81879

/* AI guess (low): Unk_ForwardThreeCalls - three helper calls on parameters with local buffer */

void FUN_00b81879(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_1c [24];
  
  Tree_ApplyFlagRecursive(param_1,param_2);
  Obj_ZeroInitStore0x805(param_2);
  FUN_00b7bdd2(param_1,local_1c);
  return;
}



// ===== 00b81a47 FUN_00b81a47

/* AI guess (low): Unk_XuiDispatch - Calls XUI helpers in sequence */

undefined4 FUN_00b81a47(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00b80311(param_1,DAT_019871bc);
  if (iVar1 == 0) {
    uVar2 = 0x80300016;
  }
  else {
    uVar2 = FUN_00b8bf02(param_2);
  }
  return uVar2;
}



// ===== 00b81a6f FUN_00b81a6f

/* AI guess (low): Obj_ReleaseLookupEntry - Looks up object and releases it if found */

void FUN_00b81a6f(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_00b80311(param_1,DAT_019871bc);
  if (iVar1 != 0) {
    Getter_DwordAt0x20();
  }
  return;
}



// ===== 00b81a8c FUN_00b81a8c

/* AI guess (low): Xui_SetValueByName - finds element by name and sets value */

undefined4 FUN_00b81a8c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00b75b31(param_1,DAT_01987224);
  if (iVar1 == 0) {
    uVar2 = 0x8030000a;
  }
  else {
    Resource_GetByHandle(iVar1,&param_1);
    uVar2 = FUN_00b777c9(param_2);
  }
  return uVar2;
}



// ===== 00b81b05 FUN_00b81b05

/* AI guess (low): Xui_GetProp80 - Reads property at offset 0x80 */

undefined4 FUN_00b81b05(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00b75b31(param_1,DAT_01987224);
  if (iVar1 == 0) {
    uVar2 = 0x8030000a;
  }
  else {
    Resource_GetByHandle(iVar1,&param_1);
    uVar2 = *(undefined4 *)(param_1 + 0x80);
  }
  return uVar2;
}



// ===== 00b81b38 FUN_00b81b38

/* AI guess (low): Unk_ProcessThreeB - Three helper calls, no clear purpose */

undefined4 FUN_00b81b38(undefined4 param_1,int *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  
  piVar1 = param_2;
  if ((param_2 == (int *)0x0) || (*param_2 != 0xc)) {
    uVar2 = 0x80070057;
  }
  else {
    iVar3 = FUN_00b75b31(param_1,DAT_01987224);
    if (iVar3 == 0) {
      uVar2 = 0x8030000a;
    }
    else {
      Resource_GetByHandle(iVar3,&param_2);
      FUN_00b8d9dc(piVar1);
      uVar2 = 0;
    }
  }
  return uVar2;
}



// ===== 00b81bc1 FUN_00b81bc1

/* AI guess (low): Class_InitWithLookupPair - Validates two pointers, looks up entry, calls helper
    */

undefined4 FUN_00b81bc1(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((param_2 == 0) || (param_3 == 0)) {
    uVar2 = 0x80070057;
  }
  else {
    iVar1 = FUN_00b80311(param_1,DAT_019886b0);
    if (iVar1 == 0) {
      uVar2 = 0x80300016;
    }
    else {
      Get_Field8And12Out(param_2,param_3);
      uVar2 = 0;
    }
  }
  return uVar2;
}



// ===== 00b81c03 FUN_00b81c03

/* AI guess (low): Obj_SetValueOrError - looks up object, forwards value to helper, error when
   missing */

undefined4 FUN_00b81c03(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00b80311(param_1,DAT_019886b0);
  if (iVar1 == 0) {
    uVar2 = 0x80300016;
  }
  else {
    Value_ClampAndFormat(param_2);
    uVar2 = 0;
  }
  return uVar2;
}



// ===== 00b81ebc FUN_00b81ebc

/* AI guess (low): Xui_DispatchNotifyValue - looks up element and dispatches notify helper */

void FUN_00b81ebc(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = Stub_ReturnFirstArg(param_1);
  if (iVar1 != 0) {
    Sorted_FindStringIndex(param_2,&param_1);
  }
  return;
}



// ===== 00b81f05 FUN_00b81f05

/* AI guess (low): Input_CheckAndDispatchC - lookup check then dispatch with two arguments */

undefined4 FUN_00b81f05(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00b80311(param_1,DAT_019871c4);
  if (iVar1 == 0) {
    uVar2 = 0x80300016;
  }
  else {
    uVar2 = FUN_00b8fb21(param_2,param_3);
  }
  return uVar2;
}



// ===== 00b81f31 FUN_00b81f31

/* AI guess (low): Wrap_CallB88fb5 - single call wrapper, no other logic */

void FUN_00b81f31(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00b88fb5(param_2,param_3);
  return;
}



// ===== 00b820ff FUN_00b820ff

/* AI guess (low): Unk_Leaf_00b820ff - Leaf routine, no callees or strings */

int FUN_00b820ff(ushort *param_1)

{
  ushort uVar1;
  int iVar2;
  undefined4 *in_ECX;
  ushort *puVar3;
  int iVar4;
  ushort *puVar5;
  undefined4 *puVar6;
  bool bVar7;
  
  iVar2 = 0;
  if (0 < (int)in_ECX[2]) {
    puVar6 = (undefined4 *)*in_ECX;
    do {
      puVar3 = (ushort *)*puVar6;
      puVar5 = param_1;
      do {
        uVar1 = *puVar5;
        bVar7 = uVar1 < *puVar3;
        if (uVar1 != *puVar3) {
LAB_00b82139:
          iVar4 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
          goto LAB_00b8213e;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar5[1];
        bVar7 = uVar1 < puVar3[1];
        if (uVar1 != puVar3[1]) goto LAB_00b82139;
        puVar5 = puVar5 + 2;
        puVar3 = puVar3 + 2;
      } while (uVar1 != 0);
      iVar4 = 0;
LAB_00b8213e:
      if (iVar4 == 0) {
        return iVar2;
      }
      iVar2 = iVar2 + 1;
      puVar6 = puVar6 + 3;
    } while (iVar2 < (int)in_ECX[2]);
  }
  return -1;
}



// ===== 00b821bc FUN_00b821bc

/* AI guess (low): Obj_InitAndQuery - initializes outputs, queries helper with flags */

void FUN_00b821bc(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  
  param_3[1] = 0;
  *param_3 = 0;
  XuiGetPropertyPair(param_1,param_3 + 2,param_3 + 3);
  piVar1 = (int *)(in_ECX + 0x10);
  if (((*piVar1 == 0) && (param_2 != 0)) &&
     (iVar2 = FUN_00ba9c1f(*(undefined4 *)(in_ECX + 0xc),*(undefined4 *)(in_ECX + 8),
                           *(undefined4 *)(in_ECX + 0x14),0,piVar1), iVar2 < 0)) {
    return;
  }
  FUN_00baadb9(*piVar1,param_2,0xffffffff,*(undefined4 *)(in_ECX + 0x14),
               *(undefined4 *)(in_ECX + 0x18),param_3);
  return;
}



// ===== 00b82294 FUN_00b82294

/* AI guess (low): Xui_SetStateAndValues - Sets state flags and two value pairs, validates mode
   range */

int FUN_00b82294(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 *param_6,undefined4 *param_7)

{
  int iVar1;
  int in_ECX;
  
  *(uint *)(in_ECX + 0x84) = *(uint *)(in_ECX + 0x84) | 3;
  if (param_1 != 0) {
    if (param_1 == 1) {
      *(undefined4 *)(in_ECX + 0xc) = param_2;
    }
    else {
      if ((param_1 < 2) || (3 < param_1)) {
        *(undefined4 *)(in_ECX + 0x88) = 0;
        return -0x7ff8ffa9;
      }
      Holder_FreeAndNull();
      iVar1 = Pair8Array_Copy(param_3,param_4);
      if (iVar1 < 0) {
        return iVar1;
      }
      FUN_00b768cb(param_1 == 3);
    }
  }
  *(undefined4 *)(in_ECX + 0x40) = param_5;
  *(int *)(in_ECX + 0x88) = param_1;
  *(undefined4 *)(in_ECX + 0x34) = *param_6;
  *(undefined4 *)(in_ECX + 0x38) = param_6[1];
  *(undefined4 *)(in_ECX + 0x28) = *param_7;
  *(undefined4 *)(in_ECX + 0x2c) = param_7[1];
  return 0;
}



// ===== 00b82707 FUN_00b82707

/* AI guess (low): Ui_ForwardIfAttached - forwards call if attached object exists */

undefined4 FUN_00b82707(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    uVar1 = 0x8000ffff;
  }
  else {
    uVar1 = FUN_00b77cf1(*(int *)(in_ECX + 4),param_1,param_2,param_3);
  }
  return uVar1;
}



// ===== 00b828a2 FUN_00b828a2

/* AI guess (low): Graph_FindPathRecursive - recursive search over link list */

int FUN_00b828a2(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  short *psVar4;
  int local_8;
  
  iVar3 = 0;
  iVar1 = FUN_00b80311(param_2,DAT_019871d0);
  if (iVar1 == 0) {
    return 0;
  }
  if ((*(uint *)(iVar1 + 0x10) & 0x10) != 0) {
    Xui_GetPropertyDword(param_2,&param_2);
    Xui_GetPropertyDword(param_1,&param_1);
    return 0;
  }
  *(uint *)(iVar1 + 0x10) = *(uint *)(iVar1 + 0x10) | 0x10;
  if (param_3 == 0) {
    psVar4 = *(short **)(iVar1 + 0x1c);
  }
  else if (param_3 == 1) {
    psVar4 = *(short **)(iVar1 + 0x20);
  }
  else if (param_3 == 2) {
    psVar4 = *(short **)(iVar1 + 0x14);
  }
  else {
    if (param_3 != 3) goto LAB_00b8297b;
    psVar4 = *(short **)(iVar1 + 0x18);
  }
  if ((psVar4 != (short *)0x0) && (*psVar4 != 0)) {
    local_8 = 0;
    FUN_00b81065(param_2,&local_8);
    if (((local_8 != 0) &&
        ((iVar3 = Path_NormalizeSegments(local_8,psVar4), iVar3 != 0 &&
         (iVar2 = FUN_00b75ba6(param_1), iVar3 != iVar2)))) &&
       (((param_5 != 0 && (iVar2 = FUN_00b8027c(iVar3), iVar2 == 0)) ||
        ((param_4 != 0 && (iVar2 = FUN_00b802ca(iVar3), iVar2 == 0)))))) {
      iVar3 = FUN_00b828a2(param_1,iVar3,param_3,param_4,param_5);
    }
  }
LAB_00b8297b:
  *(uint *)(iVar1 + 0x10) = *(uint *)(iVar1 + 0x10) & 0xffffffef;
  return iVar3;
}



// ===== 00b82a39 FUN_00b82a39

/* AI guess (low): Iter_FindMatchingEntry - walks chain matching flag and checks */

int FUN_00b82a39(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 local_2c [8];
  int local_24;
  int local_10;
  int local_c;
  int local_8;
  
  Xui_GetClassHandle(param_1,&param_1);
  while( true ) {
    iVar3 = param_1;
    if (param_1 == 0) {
      return 0;
    }
    if ((((param_3 == 0) || (iVar1 = FUN_00b8027c(param_1), iVar1 != 0)) &&
        ((param_2 == 0 || (iVar1 = FUN_00b802ca(iVar3), iVar1 != 0)))) &&
       (((iVar1 = Com_QueryPropertyValue(iVar3,&local_8), -1 < iVar1 && (local_8 != 0)) &&
        (iVar1 = FUN_00b80311(iVar3,DAT_019871d0), iVar1 != 0)))) break;
    Lookup_GetOwnedValue(iVar3,&param_1);
  }
  uVar2 = FUN_00b75ba6(iVar3);
  FUN_00b7ff44(3,uVar2);
  puVar4 = local_2c;
  uVar2 = FUN_00b75ba6(iVar3);
  Resource_InvokeChainForHandle(uVar2,puVar4);
  if (((local_24 == 0) || (local_c != 0)) || (local_10 == 0)) {
    iVar3 = FUN_00b75ba6(iVar3);
    return iVar3;
  }
  return local_10;
}



// ===== 00b82aea FUN_00b82aea

/* AI guess (low): Graph_ForEachMatch - walks entries applying predicate and callback */

void FUN_00b82aea(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined1 local_2c [8];
  int local_24;
  int local_10;
  int local_c;
  int local_8;
  
  do {
    iVar1 = param_1;
    iVar4 = param_1;
    while( true ) {
      Xui_QueryNodeName(iVar4,&param_1);
      iVar4 = param_1;
      if (param_1 == 0) break;
      if ((((param_3 == 0) || (iVar2 = FUN_00b8027c(param_1), iVar2 != 0)) &&
          ((param_2 == 0 || (iVar2 = FUN_00b802ca(iVar4), iVar2 != 0)))) &&
         (((iVar2 = Com_QueryPropertyValue(iVar4,&local_8), -1 < iVar2 && (local_8 != 0)) &&
          (iVar2 = FUN_00b80311(iVar4,DAT_019871d0), iVar2 != 0)))) {
        uVar3 = FUN_00b75ba6(iVar4);
        FUN_00b7ff44(2,uVar3);
        puVar5 = local_2c;
        uVar3 = FUN_00b75ba6(iVar4);
        Resource_InvokeChainForHandle(uVar3,puVar5);
        if (((local_24 == 0) || (local_c != 0)) || (local_10 == 0)) {
          FUN_00b75ba6(iVar4);
          return;
        }
        return;
      }
    }
    FUN_00b81065(iVar1,&param_1);
    if (param_1 == 0) {
      Ui_FindNextMatching(iVar1,param_2,param_3);
      return;
    }
  } while( true );
}



// ===== 00b82c76 FUN_00b82c76

/* AI guess (low): Dispatch_ByIndex4Way_00b82c76 - Switch on index 0 to 3, forwards to matching
   helper */

undefined4 FUN_00b82c76(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  if (param_2 == 0) {
    uVar1 = FUN_00b82aea(param_1,param_3,param_4);
  }
  else if (param_2 == 1) {
    uVar1 = Ui_ForEachMatching(param_1,param_3,param_4);
  }
  else if (param_2 == 2) {
    uVar1 = Ui_FindNextMatching(param_1,param_3,param_4);
  }
  else if (param_2 == 3) {
    uVar1 = FUN_00b82a39(param_1,param_3,param_4);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



// ===== 00b82cd5 FUN_00b82cd5

/* AI guess (low): Handle_FindSlotForValue - scans four slots for matching value */

undefined4 FUN_00b82cd5(uint param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  uVar2 = param_1;
  iVar4 = DAT_019885c4;
  if (DAT_019885c4 == 0) {
LAB_00b82d02:
    param_1 = param_1 & 0xffffff00;
    do {
      iVar4 = FUN_00b809a0(param_1);
      if (iVar4 != 0) {
        iVar3 = FUN_00b75ba6(uVar2);
        if (iVar4 == iVar3) goto LAB_00b82cfd;
        iVar4 = FUN_00b81416(uVar2,iVar4);
        if (iVar4 != 0) goto LAB_00b82cfd;
      }
      bVar1 = (char)param_1 + 1;
      param_1 = CONCAT31(param_1._1_3_,bVar1);
    } while (bVar1 < 4);
    uVar5 = 0;
  }
  else {
    iVar3 = FUN_00b75ba6(param_1);
    if (iVar4 != iVar3) {
      iVar4 = FUN_00b81416(param_1,iVar4);
      if (iVar4 == 0) goto LAB_00b82d02;
    }
LAB_00b82cfd:
    uVar5 = 1;
  }
  return uVar5;
}



// ===== 00b82d3a FUN_00b82d3a

/* AI guess (low): Table_FindMatchingSlot - probes slots for matching entry */

int FUN_00b82d3a(uint param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  uVar2 = param_1;
  iVar4 = DAT_019885c4;
  if ((DAT_019885c4 == 0) ||
     ((iVar3 = FUN_00b75ba6(param_1), iVar4 != iVar3 &&
      (iVar3 = FUN_00b81416(param_1,iVar4), iVar3 == 0)))) {
    param_1 = param_1 & 0xffffff00;
    do {
      iVar4 = FUN_00b809a0(param_1);
      if ((iVar4 != 0) &&
         ((iVar3 = FUN_00b75ba6(uVar2), iVar4 == iVar3 ||
          (iVar3 = FUN_00b81416(uVar2,iVar4), iVar3 != 0)))) goto LAB_00b82d98;
      bVar1 = (char)param_1 + 1;
      param_1 = CONCAT31(param_1._1_3_,bVar1);
    } while (bVar1 < 4);
    iVar4 = 0;
  }
LAB_00b82d98:
  return iVar4;
}



// ===== 00b82d9e FUN_00b82d9e

/* AI guess (low): Xui_ApplyFlagsToControl_00b82d9e - derives flags from control fields and applies
   helpers */

uint FUN_00b82d9e(short *param_1)

{
  ushort uVar1;
  short *psVar2;
  uint uVar3;
  int iVar4;
  undefined1 local_3c [8];
  uint local_34;
  int local_c;
  uint local_8;
  
  psVar2 = param_1;
  if (param_1 == (short *)0x0) {
    uVar3 = 0x80070057;
  }
  else {
    param_1 = (short *)FUN_00b809a0((char)param_1[3]);
    if (((param_1 != (short *)0x0) || (param_1 = (short *)DAT_019885c4, DAT_019885c4 != 0)) &&
       (iVar4 = FUN_00b80f95(param_1), iVar4 != 0)) {
      uVar1 = psVar2[2];
      if ((uVar1 & 1) == 0) {
        if ((uVar1 & 2) == 0) {
          return 0x8000ffff;
        }
        local_c = 1;
      }
      else {
        local_c = 0;
      }
      local_8 = 0;
      uVar3 = (uVar1 >> 9 & 0x40 | uVar1 & 0x3c) >> 2;
      if (*psVar2 != 0) {
        FUN_00b7fcc6(local_c,*psVar2,psVar2[1],uVar3,(char)psVar2[3]);
        FUN_00b7aeca(param_1,local_3c);
        local_8 = local_34;
      }
      if ((local_c == 0) && (psVar2[1] != 0)) {
        FUN_00b7fd09(psVar2[1],uVar3,(char)psVar2[3]);
        FUN_00b7aeca(param_1,local_3c);
        local_8 = local_8 | local_34;
      }
      return (uint)(local_8 == 0);
    }
    uVar3 = 0;
  }
  return uVar3;
}



// ===== 00b82e9b FUN_00b82e9b

/* AI guess (low): Unk_XuiDispatchB - Calls XUI helpers in sequence */

undefined4 FUN_00b82e9b(undefined4 param_1,int *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  piVar1 = param_2;
  if (param_2 == (int *)0x0) {
    uVar2 = 0x80070057;
  }
  else {
    *param_2 = 0;
    iVar3 = FUN_00b75b31(param_1,DAT_019871d0);
    if (iVar3 == 0) {
      uVar2 = 0x8030000a;
    }
    else {
      param_2 = (int *)0x0;
      Handle_GetChildValue(iVar3,&param_2);
      iVar3 = (int)param_2;
      if ((param_2 == (int *)0x0) || (iVar4 = FUN_00b75b31(param_2,DAT_019871d4), iVar4 == 0)) {
        uVar2 = 0x80300017;
      }
      else {
        *piVar1 = iVar3;
        uVar2 = 0;
      }
    }
  }
  return uVar2;
}



// ===== 00b82f8b FUN_00b82f8b

/* AI guess (low): Xui_CheckHresult - Returns HRESULT 0x80300026 on failure */

undefined4 FUN_00b82f8b(undefined4 param_1,int param_2)

{
  int iVar1;
  
  while( true ) {
    if (param_2 < 0) {
      return 0x80300026;
    }
    iVar1 = Xui_SetRangeChecked(param_1,(&PTR_u_Normal_00ff20d4)[param_2 * 4],0,
                                (&PTR_u_EndNormal_00ff20d8)[param_2 * 4]);
    if (-1 < iVar1) break;
    param_2 = (&DAT_00ff20dc)[param_2 * 4];
  }
  return 0;
}



// ===== 00b82fc7 FUN_00b82fc7

/* AI guess (low): Str_LookupUnicodeNameTable - Compares wide string against name table, returns
   matching handler */

undefined4 FUN_00b82fc7(int param_1,ushort *param_2,int param_3,ushort *param_4,int param_5)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  undefined4 uVar4;
  ushort *puVar5;
  int iVar6;
  undefined **ppuVar7;
  bool bVar8;
  
  iVar6 = 0;
  if (param_1 != 0) {
    while ((puVar3 = param_4, param_2 != (ushort *)0x0 && (param_3 != 0))) {
      iVar2 = Xui_SetRangeChecked(param_1,param_2,0,param_3);
      if (-1 < iVar2) {
        return 0;
      }
      if ((param_4 == (ushort *)0x0) || (param_5 == 0)) {
        ppuVar7 = &PTR_u_Normal_00ff20d4;
        do {
          puVar3 = (ushort *)*ppuVar7;
          puVar5 = param_2;
          do {
            uVar1 = *puVar5;
            bVar8 = uVar1 < *puVar3;
            if (uVar1 != *puVar3) {
LAB_00b83046:
              iVar2 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
              goto LAB_00b8304b;
            }
            if (uVar1 == 0) break;
            uVar1 = puVar5[1];
            bVar8 = uVar1 < puVar3[1];
            if (uVar1 != puVar3[1]) goto LAB_00b83046;
            puVar5 = puVar5 + 2;
            puVar3 = puVar3 + 2;
          } while (uVar1 != 0);
          iVar2 = 0;
LAB_00b8304b:
          if (iVar2 == 0) {
            uVar4 = FUN_00b82f8b(param_1,(&DAT_00ff20dc)[iVar6 * 4]);
            return uVar4;
          }
          ppuVar7 = ppuVar7 + 4;
          iVar6 = iVar6 + 1;
          if (0xff22b3 < (int)ppuVar7) {
            return 0x80300026;
          }
        } while( true );
      }
      param_3 = param_5;
      param_4 = (ushort *)0x0;
      param_5 = 0;
      param_2 = puVar3;
    }
  }
  return 0x80070057;
}



// ===== 00b83085 FUN_00b83085

/* AI guess (low): Wrap_NullGuardForward - null check then forwards to helper with args */

undefined4 FUN_00b83085(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_00b828a2(param_1,param_1,param_2,param_3,param_4);
  }
  return uVar1;
}



// ===== 00b830aa FUN_00b830aa

/* AI guess (low): Xui_ForwardIfNonNull - forwards call when argument nonzero */

undefined4 FUN_00b830aa(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    return 0;
  }
  uVar1 = FUN_00b82c76();
  return uVar1;
}



// ===== 00b830bf FUN_00b830bf

/* AI guess (low): Unk_XuiDispatchC - Calls XUI helpers in sequence */

undefined4 FUN_00b830bf(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00b80311(param_1,DAT_019871f4);
  if (iVar1 == 0) {
    return 0x80300016;
  }
  uVar2 = FUN_00b821bc();
  return uVar2;
}



// ===== 00b830e2 FUN_00b830e2

/* AI guess (low): Lookup_GetByteOrFF - Looks up entry, returns byte result or 0xFF */

undefined1 FUN_00b830e2(undefined4 param_1)

{
  undefined1 uVar1;
  int iVar2;
  
  uVar1 = 0xff;
  iVar2 = FUN_00b82d3a(param_1);
  if (iVar2 != 0) {
    uVar1 = Slot_FindIndexForHandle(iVar2);
  }
  return uVar1;
}



// ===== 00b83101 FUN_00b83101

/* AI guess (low): Unk_Dispatch_00b83101 - Calls several helpers, no strings */

void FUN_00b83101(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined1 local_1c [20];
  int local_8;
  
  iVar2 = FUN_00b80311(param_1,DAT_019871d8);
  if ((iVar2 != 0) && ((*(byte *)(iVar2 + 0x38) & 4) != 0)) {
    param_1 = param_2;
    do {
      iVar1 = param_1;
      local_8 = param_1;
      Obj_ZeroInitBase0x18();
      puVar4 = local_1c;
      uVar3 = FUN_00b75ba6(iVar1);
      Resource_InvokeChainForHandle(uVar3,puVar4);
      if (param_2 != 0) break;
      FUN_00b81065(iVar1,&param_1);
    } while (param_1 != 0);
    FUN_00b802a1(local_8);
    *(uint *)(iVar2 + 0x38) = *(uint *)(iVar2 + 0x38) & 0xfffffffb;
  }
  return;
}



// ===== 00b83172 FUN_00b83172

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Singleton_GetDefault1 - Lazily initializes shared float default vector */

undefined * FUN_00b83172(void)

{
  if ((_DAT_019885ec & 1) == 0) {
    _DAT_019885ec = _DAT_019885ec | 1;
    FUN_00b85c85(&DAT_019885d8,0x3f800000);
    Wrap_OnExit(&LAB_00f01495);
  }
  return &DAT_019885d8;
}



// ===== 00b831e4 FUN_00b831e4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Unk_ReturnPointer_00b831e4 - Returns pointer from helper */

undefined * FUN_00b831e4(void)

{
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if ((_DAT_0198861c & 1) == 0) {
    _DAT_0198861c = _DAT_0198861c | 1;
    local_10 = 0x3f800000;
    local_c = 0x3f800000;
    local_8 = 0x3f800000;
    XuiVariant_SetVec3(&DAT_01988608,&local_10);
    Wrap_OnExit(&LAB_00f014ab);
  }
  return &DAT_01988608;
}



// ===== 00b8326b FUN_00b8326b

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Singleton_GetOrInit - One-time init of static object, returns pointer */

undefined * FUN_00b8326b(void)

{
  if ((_DAT_0198864c & 1) == 0) {
    _DAT_0198864c = _DAT_0198864c | 1;
    Variant_InitTypeThree(&DAT_01988638,0);
    Wrap_OnExit(&LAB_00f014c1);
  }
  return &DAT_01988638;
}



// ===== 00b83298 FUN_00b83298

/* AI guess (low): Handle_LookupAndCall - lookup then forwards to helper, error on miss */

undefined4 FUN_00b83298(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00b80311(param_1,DAT_019871c4);
  if (iVar1 == 0) {
    uVar2 = 0x80300016;
  }
  else {
    FUN_00b7b2cc(param_2,param_3);
    uVar2 = 0;
  }
  return uVar2;
}



// ===== 00b832cf FUN_00b832cf

/* AI guess (low): Handle_ForwardOp - validates handle, forwards operation to helper */

undefined4
FUN_00b832cf(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00b80311(param_1,DAT_019871cc);
  if (iVar1 == 0) {
    uVar2 = 0x80300016;
  }
  else {
    uVar2 = FUN_00b82294(param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  }
  return uVar2;
}



// ===== 00b8335a FUN_00b8335a

/* AI guess (low): Thunk_00b8239a - Forwards call to FUN_00b8239a with extra argument */

void FUN_00b8335a(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  Path_JoinWideStrings(param_1,param_2,param_3,param_4,&param_4);
  return;
}



// ===== 00b83376 FUN_00b83376

/* AI guess (low): XuiSetIfValid - sets value after validation */

undefined4 FUN_00b83376(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_3 == 0) {
    uVar1 = 0x80070057;
  }
  else {
    iVar2 = FUN_00b80311(param_1,DAT_019871bc);
    if (iVar2 != 0) {
      uVar1 = FUN_00b821bc();
      return uVar1;
    }
    uVar1 = 0x80300016;
  }
  return uVar1;
}



// ===== 00b833aa FUN_00b833aa

/* AI guess (low): Xui_QueryAndBindValue_00b833aa - query, bind and validate XUI value, body cut */

int FUN_00b833aa(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 local_14;
  int local_10;
  int local_c;
  undefined4 local_8;
  
  local_10 = 0;
  local_8 = 0;
  iVar2 = FUN_00b8732f(param_1,&local_8,&local_10);
  if (iVar2 < 0) {
    return iVar2;
  }
  if (local_10 == 0) {
    iVar2 = Serial_ReadSizedBlock(local_8,&local_c,&local_14);
  }
  else {
    local_14 = Obj_ReleaseVirtual(local_8);
    iVar2 = FUN_00b868a4(local_8,&local_c);
  }
  puVar1 = param_2;
  if (iVar2 < 0) {
    Obj_CallLockedVirtual(local_8);
    return iVar2;
  }
  iVar2 = Xui_CreateObjectWithInit(local_c,param_2);
  if (local_10 == 0) {
    if (local_c != 0) {
      SafeFree_Object(local_c);
      goto LAB_00b83443;
    }
  }
  else {
    FUN_00b868c7(local_8,local_c);
LAB_00b83443:
    local_c = 0;
  }
  Obj_CallLockedVirtual(local_8);
  local_8 = 0;
  if (iVar2 < 0) {
    return iVar2;
  }
  iVar3 = FUN_00b75c98();
  if (iVar3 == 0) {
    return iVar2;
  }
  iVar3 = Stub_ReturnFirstArg(*puVar1);
  if ((*(byte *)(iVar3 + 0xc) & 2) == 0) {
    return iVar2;
  }
  iVar3 = FUN_00b874c7(param_1,&local_8,&local_10);
  if (iVar3 < 0) {
    return iVar2;
  }
  if (local_10 == 0) {
    iVar3 = Serial_ReadSizedBlock(local_8,&local_c,&local_14);
  }
  else {
    local_14 = Obj_ReleaseVirtual(local_8);
    iVar3 = FUN_00b868a4(local_8,&local_c);
  }
  if (iVar3 < 0) {
    Obj_CallLockedVirtual(local_8);
    return iVar2;
  }
  iVar2 = Xui_CreateObjectWithInit(local_c,&param_1);
  if (local_10 == 0) {
    if (local_c == 0) goto LAB_00b834fd;
    SafeFree_Object(local_c);
  }
  else {
    FUN_00b868c7(local_8,local_c);
// ===== 00b8353d FUN_00b8353d

/* AI guess (low): Wrap_ResolveAndApply - Resolves value then applies via helper */

void FUN_00b8353d(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_8;
  
  local_8 = 0;
  FUN_00b81065(param_1,&local_8);
  Tree_RecurseAndRefresh(param_1,local_8,param_2);
  return;
}



// ===== 00b8376d FUN_00b8376d

/* AI guess (low): Obj_Copy3Dwords - Copies three dwords from argument into target */

void FUN_00b8376d(undefined4 *param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  return;
}



// ===== 00b837a1 FUN_00b837a1

/* AI guess (low): Obj_SetFieldIfLoaded - sets field at +0xC when load helper succeeds */

bool FUN_00b837a1(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = WideString_AssignCopy(param_1);
  if (iVar1 != 0) {
    *(undefined4 *)(in_ECX + 0xc) = param_2;
  }
  return iVar1 != 0;
}



// ===== 00b837e0 FUN_00b837e0

/* AI guess (low): Unk_QueryAndForwardBool - queries helper, forwards value if nonzero */

bool FUN_00b837e0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = WideString_AssignCopy(param_1);
  if (iVar1 != 0) {
    Obj_ReplaceOwnedPtr(param_2);
  }
  return iVar1 != 0;
}



// ===== 00b83802 FUN_00b83802

/* AI guess (low): Class_DestroyAndFree - cleanup helper then frees when flag set */

void FUN_00b83802(byte param_1)

{
  undefined4 in_ECX;
  
  Class_FreeOwnedAndRelease();
  if ((param_1 & 1) != 0) {
    SafeFree_Object(in_ECX);
  }
  return;
}



// ===== 00b8381d FUN_00b8381d

/* AI guess (low): Unk_ProcessFourB - Four helper calls, no clear purpose */

undefined4 FUN_00b8381d(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_c;
  int local_8;
  
  uVar2 = 0;
  if (param_1 != 0) {
    iVar1 = FUN_00b75c98();
    if (iVar1 != 0) {
      local_c = 0;
      local_8 = 0;
      Path_AppendXusExtension(param_1,&local_8);
      if (local_8 != 0) {
        FUN_00b833aa(local_8,&local_c);
        uVar2 = Stub_ReturnFirstArg(local_c);
        SafeFree_Object(local_8);
      }
    }
  }
  return uVar2;
}



// ===== 00b8386f FUN_00b8386f

/* AI guess (low): Serial_ReadArrayItems - loops items calling vtable helper, body cut */

int FUN_00b8386f(int param_1,int param_2,int param_3,int param_4,undefined4 param_5)

{
  int *piVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  int iVar7;
  undefined1 local_34 [4];
  undefined ***local_30;
  byte *local_20;
  undefined **local_1c;
  int local_18;
  int local_14;
  undefined ***local_10;
  uint local_c;
  undefined4 *local_8;
  
  iVar4 = param_2;
  *(int *)(param_3 + 0x18) = param_1;
  local_c = *(uint *)(param_2 + 8);
  iVar3 = FUN_00427700(-(uint)((int)((ulonglong)local_c * 0xc >> 0x20) != 0) |
                       (uint)((ulonglong)local_c * 0xc));
  iVar7 = 0;
  *(int *)(param_3 + 0x38) = iVar3;
  if (iVar3 == 0) {
LAB_00b838ac:
    iVar4 = -0x7ff8fff2;
  }
  else {
    *(uint *)(param_3 + 0x34) = local_c;
    local_8 = (undefined4 *)0x0;
    if (0 < (int)local_c) {
      do {
        piVar1 = (int *)(iVar7 + 4 + *(int *)(iVar4 + 0xc));
        iVar3 = *piVar1;
        if (iVar3 < 2) {
          if (iVar3 == 1) {
            *(undefined4 *)(iVar7 + *(int *)(param_3 + 0x38)) = 0;
            *(undefined4 *)(iVar7 + 4 + *(int *)(param_3 + 0x38)) =
                 **(undefined4 **)(iVar7 + 8 + *(int *)(iVar4 + 0xc));
            goto LAB_00b83995;
          }
        }
        else {
          local_18 = param_1;
          local_10 = &local_1c;
          local_1c = &PTR_LAB_00ff22b0;
          param_2 = 0;
          pbVar6 = (byte *)0x0;
          if (0 < *piVar1) {
            do {
              FUN_00b85c4f(local_34);
              iVar3 = (*(code *)(*local_10)[4])
                                (*(undefined4 *)
                                  (*(int *)(*(int *)(iVar7 + 8 + *(int *)(iVar4 + 0xc)) +
                                           param_2 * 4) + 4),0,local_34);
              if (iVar3 < 0) {
LAB_00b839da:
                Variant_ResetHandle(local_34);
                return iVar3;
              }
              iVar3 = *(int *)(iVar4 + 0xc) + iVar7;
              pbVar6 = *(byte **)(*(int *)(iVar3 + 8) + param_2 * 4);
              if ((*pbVar6 & 8) != 0) {
                iVar3 = -0x7ff8ffa9;
                goto LAB_00b839da;
              }
              if (param_2 != *(int *)(iVar3 + 4) + -1) {
                local_10 = local_30;
              }
              local_20 = pbVar6;
              Variant_ResetHandle(local_34);
              param_2 = param_2 + 1;
            } while (param_2 < *(int *)(iVar7 + 4 + *(int *)(iVar4 + 0xc)));
// ===== 00b83ec3 FUN_00b83ec3

/* AI guess (low): Resource_LoadByName - loads named resource and parses entries */

int FUN_00b83ec3(int param_1,int param_2,undefined4 param_3,int *param_4,uint param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 extraout_ECX;
  undefined4 uVar5;
  undefined4 local_8;
  
  iVar2 = param_2;
  if ((param_2 == 0) || (param_4 == (int *)0x0)) {
    return -0x7ff8ffa9;
  }
  *param_4 = 0;
  iVar1 = w_wcsstr(param_2);
  if (iVar1 == 0) {
    if (param_1 == 0) {
      iVar2 = -0x7fcfffee;
      goto LAB_00b83f0b;
    }
    local_8 = 0;
    iVar2 = Path_ResolveRelative(&local_8,param_1,iVar2);
    if (iVar2 < 0) {
      SafeFree_Object(local_8);
      goto LAB_00b83f0b;
    }
    iVar2 = WideString_AssignCopy(local_8);
    SafeFree_Object(local_8);
  }
  else {
    iVar2 = WideString_AssignCopy(iVar2);
  }
  if (iVar2 == 0) {
    iVar2 = -0x7ff8fff2;
  }
  else {
    param_2 = 0;
    iVar2 = FUN_00b7cd35(0,&param_2,0,param_5);
    if (-1 < iVar2) {
      param_1 = 0;
      Handle_GetChildValue(param_2,&param_1);
      iVar2 = param_1;
      if (param_1 != 0) {
        do {
          iVar1 = param_1;
          uVar5 = DAT_019871d8;
          uVar3 = FUN_00b75ba6(param_1);
          iVar4 = FUN_00b75b31(uVar3,uVar5);
          if (iVar4 != 0) {
            iVar4 = FUN_00b75ba6(iVar4);
            param_1 = 0;
            Xui_QueryNodeName(iVar1,&param_1);
            if ((iVar1 != iVar2) || (param_1 != 0)) {
              Xui_GetPropertyDword(iVar1,&param_1);
            }
            goto LAB_00b83fe6;
          }
          Xui_QueryNodeName(iVar1,&param_1);
        } while (param_1 != 0);
        iVar4 = 0;
LAB_00b83fe6:
        if (iVar4 != 0) {
          iVar2 = FUN_00b801ce(iVar4,0);
          if (iVar2 < 0) {
            iVar4 = param_2;
          }
          else {
            TLS_AdjustNestingCounter(1);
            FUN_00b8103f(iVar4);
            Handle_ValidateAndFinalize(param_2);
            param_2 = 0;
            TLS_AdjustNestingCounter(0);
            iVar2 = FUN_00b8353d(iVar4,param_3);
            if (-1 < iVar2) {
              if ((param_5 & 2) != 0) {
// ===== 00b84080 FUN_00b84080

/* AI guess (low): Thunk_00b83ec3 - Forwards call to FUN_00b83ec3 with zero flag */

void FUN_00b84080(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00b83ec3(param_1,param_2,param_3,param_4,0);
  return;
}



// ===== 00b8409a FUN_00b8409a

/* AI guess (low): Unk_XuiDispatchD - Calls XUI helpers in sequence */

undefined4
FUN_00b8409a(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  undefined4 uVar1;
  int local_8;
  
  local_8 = 0;
  FUN_00b813d2(param_1,*(undefined4 *)(param_2 + 4),&local_8);
  if (local_8 == 0) {
    uVar1 = 0x80004005;
  }
  else {
    uVar1 = FUN_00b8386f(local_8,param_2,param_3,param_4,param_5);
  }
  return uVar1;
}



// ===== 00b84306 FUN_00b84306

/* AI guess (low): Wrap_OpenObjectAndCheck - looks up object and forwards with flags 4 and 2 */

undefined4 FUN_00b84306(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00b807de(param_1);
  if (iVar1 == 0) {
    uVar2 = 0x8030000a;
  }
  else {
    uVar2 = Xui_CreateTransition(param_1,*(undefined4 *)(iVar1 + 0x30),4,2);
  }
  return uVar2;
}



// ===== 00b84354 FUN_00b84354

/* AI guess (low): Xui_RefreshElement - gets element, invokes refresh */

undefined4 FUN_00b84354(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00b807de(param_1);
  if (iVar1 == 0) {
    uVar2 = 0x8030000a;
  }
  else {
    uVar2 = Xui_CreateTransition(param_1,*(undefined4 *)(iVar1 + 0x2c),1,0);
  }
  return uVar2;
}



// ===== 00b8437b FUN_00b8437b

/* AI guess (low): Class_SetModeByIndex - Validates mode index below three, forwards to helper */

undefined4 FUN_00b8437b(undefined4 param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00b807de(param_1);
  if (iVar1 == 0) {
    uVar2 = 0x8030000a;
  }
  else if (param_2 < 3) {
    uVar2 = Xui_CreateTransition(param_1,*(undefined4 *)(iVar1 + 0x28),2,param_2);
  }
  else {
    uVar2 = 0x80070057;
  }
  return uVar2;
}



// ===== 00b843b2 FUN_00b843b2

/* AI guess (low): Xui_LookupAndGet - Looks up id and returns associated value */

undefined4 FUN_00b843b2(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = Table_FindWideStrIndex(param_1);
  if (iVar1 == -1) {
    uVar2 = 0;
  }
  else {
    uVar2 = Vec_RemoveAtIndex(iVar1);
  }
  return uVar2;
}



// ===== 00b843d8 FUN_00b843d8

/* AI guess (low): Unk_Dispatch_00b843d8 - Helper dispatch */

undefined4 FUN_00b843d8(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00b820ff(param_1);
  if (iVar1 == -1) {
    uVar2 = 0;
  }
  else {
    uVar2 = Vec_RemoveAtIndexParallel(iVar1);
  }
  return uVar2;
}



// ===== 00b8442b FUN_00b8442b

/* AI guess (low): Vec_SetEntryPairAt - Writes two parallel array entries at index */

void FUN_00b8442b(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int *in_ECX;
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(param_1 * 0xc + *in_ECX);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_2;
    puVar1[1] = param_2[1];
    puVar1[2] = param_2[2];
  }
  puVar1 = (undefined4 *)(in_ECX[1] + param_1 * 8);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_3;
    puVar1[1] = param_3[1];
  }
  return;
}



// ===== 00b84861 FUN_00b84861

/* AI guess (low): Thunk_Unk_00b83e1d - Forwards to helper with fixed value 0xFF */

void FUN_00b84861(undefined4 param_1,undefined4 param_2)

{
  Tree_EnumerateChildrenRecursive(param_1,0xff,param_2);
  return;
}



// ===== 00b84943 FUN_00b84943

/* AI guess (low): Link_CreateBetweenObjects - validates two objects, links them with flags */

int FUN_00b84943(int param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 extraout_ECX;
  undefined1 local_1c [20];
  int local_8;
  
  if (((((byte)param_4 < 4) || ((byte)param_4 == 0xff)) || ((byte)param_4 == 0xfe)) ||
     ((byte)param_4 == 0xfd)) {
    if ((param_1 == 0) || (param_3 == 0)) {
      iVar2 = -0x7ff8ffa9;
    }
    else {
      uVar3 = FUN_00b75ba6(param_1);
      uVar4 = FUN_00b75ba6(param_3);
      if ((byte)param_4 == -3) {
        uVar1 = FUN_00b830e2(uVar3);
        param_4 = CONCAT31(param_4._1_3_,uVar1);
      }
      FUN_00b7fe7e(uVar4);
      Resource_InvokeChainForHandle(uVar3,local_1c);
      if (local_8 == 0) {
        iVar2 = 1;
      }
      else {
        iVar2 = FUN_00b803aa(local_8,uVar3);
        if (iVar2 == 0) {
          Xui_SetDirtyFlagsRecursive(uVar3);
          param_1 = 0;
          FUN_00b81065(local_8,&param_1);
          if (param_1 == 0) {
            FUN_00b81065(uVar3,&param_1);
            if (param_1 == 0) {
              return -0x7fcffff5;
            }
            Xui_QueryNodeName(uVar3,&param_3);
            iVar2 = FUN_00b81191(param_1,local_8,uVar3,param_3);
            if (iVar2 < 0) {
              return iVar2;
            }
          }
          Class_InitTypedHandle(0x29);
          FUN_00b7bdd2(local_8,extraout_ECX);
          if ((byte)param_4 != -2) {
            Tree_EnumerateChildrenRecursive(local_8,param_4,1);
          }
          FUN_00b80f6b(uVar3,0);
          FUN_00b80f6b(local_8,0);
          iVar2 = FUN_00b80311(uVar3,DAT_019871d8);
          if (iVar2 != 0) {
            *(int *)(iVar2 + 0x24) = local_8;
          }
          FUN_00b8437b(uVar3,param_2 == 0);
          FUN_00b84354(local_8);
          iVar2 = 0;
        }
        else {
          iVar2 = -0x7fff0001;
        }
      }
    }
  }
  else {
    iVar2 = -0x7ff8ffa9;
  }
  return iVar2;
}



// ===== 00b84c34 FUN_00b84c34

/* AI guess (low): Wrap_00b847cd - Calls FUN_00b847cd only */

void FUN_00b84c34(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  Xui_CreateAndStoreHandle(param_1,param_2,param_3,param_4,param_5,param_1);
  return;
}



// ===== 00b84cee FUN_00b84cee

/* AI guess (low): Thunk_CallB84C52 - Forwards to helper with zero flag */

void FUN_00b84cee(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Entry_LockedUpdateChecked(param_1,param_2,param_3,0);
  return;
}



// ===== 00b84ea7 FUN_00b84ea7

/* AI guess (low): Wrap_QueryAndClear_00b84ea7 - queries helper, clears local buffer */

undefined4 FUN_00b84ea7(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar2 = 0;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  iVar1 = WideString_AssignCopy(param_1);
  if (iVar1 != 0) {
    uVar2 = CModuleInfo_Register(&local_10);
    local_10 = 0;
    local_c = 0;
    local_8 = 0;
  }
  Obj_ReleaseAndClear3();
  return uVar2;
}



// ===== 00b8518d FUN_00b8518d

/* AI guess (low): Tree_FindWideKeyEntry - walks entries comparing wide keys, partial body */

int FUN_00b8518d(int param_1,short *param_2)

{
  ushort uVar1;
  short sVar2;
  int *piVar3;
  int iVar4;
  short *psVar5;
  short *psVar6;
  int iVar7;
  int iVar8;
  ushort *puVar9;
  int iVar10;
  short *psVar11;
  ushort *puVar12;
  bool bVar13;
  int local_10;
  short *local_c;
  int local_8;
  
  iVar4 = Loader_ParseBixuChunk(param_1,&local_8);
  if (iVar4 < 0) {
    return iVar4;
  }
  w_InterlockedIncrement(local_8);
  iVar4 = Xui_CreateElementNode(param_1,param_2);
  if (iVar4 < 0) {
LAB_00b851c1:
    Obj_DecRefAndFree(local_8);
    return iVar4;
  }
  iVar4 = 0;
  while( true ) {
    if (*(int *)(local_8 + 8) == 0) {
      iVar8 = 0;
    }
    else {
      iVar8 = **(int **)(local_8 + 8);
    }
    if (iVar8 <= iVar4) break;
    w_InterlockedIncrement(*(int *)(*(int *)(local_8 + 8) + 4) * iVar4 + 8 + *(int *)(local_8 + 8));
    iVar4 = iVar4 + 1;
  }
  *(uint *)(local_8 + 0x24) = *(uint *)(local_8 + 0x24) | 8;
  local_10 = 0;
LAB_00b85206:
  if (*(int *)(local_8 + 8) == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = **(int **)(local_8 + 8);
  }
  if (local_10 < iVar4) {
    local_c = (short *)0x0;
    iVar8 = *(int *)(*(int *)(local_8 + 8) + 4) * local_10 + 8 + *(int *)(local_8 + 8);
    piVar3 = *(int **)(iVar8 + 4);
    param_1 = 0;
    do {
      if (piVar3 == (int *)0x0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *piVar3;
      }
      if (iVar4 <= param_1) goto LAB_00b8534e;
      iVar4 = piVar3[1] * param_1 + 8 + (int)piVar3;
      iVar7 = *(int *)(iVar4 + 4);
      puVar9 = *(ushort **)(iVar7 + 0x10);
      puVar12 = &DAT_00f10950;
      do {
        uVar1 = *puVar9;
        bVar13 = uVar1 < *puVar12;
        if (uVar1 != *puVar12) {
LAB_00b85289:
          iVar10 = (1 - (uint)bVar13) - (uint)(bVar13 != 0);
          goto LAB_00b8528e;
        }
// ===== 00b8542c FUN_00b8542c

/* AI guess (low): Unk_ClearGlobal01988668 - Clears a global flag; structural only */

void FUN_00b8542c(void)

{
  DAT_01988668 = 0;
  return;
}



// ===== 00b85585 FUN_00b85585

/* AI guess (low): Memset_Wrap - Calls memset helper */

void FUN_00b85585(undefined4 param_1)

{
  undefined4 *unaff_EBX;
  
  Struct_InitHeader0x14Alt(0x27);
  w_memset();
  *unaff_EBX = param_1;
  return;
}



// ===== 00b85663 FUN_00b85663

/* AI guess (low): Wrap_InitWithPairZero - helper then memset and stores two values */

void FUN_00b85663(undefined4 param_1,undefined4 param_2)

{
  undefined4 *unaff_EBX;
  
  Stub_Noop_L(3);
  w_memset();
  *unaff_EBX = param_1;
  unaff_EBX[1] = param_2;
  return;
}



// ===== 00b85746 FUN_00b85746

/* AI guess (low): Node_HasValue - Returns whether looked-up node pointer is nonzero */

bool FUN_00b85746(undefined4 param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_00b80808(param_1);
  return *piVar1 != 0;
}



// ===== 00b8575b FUN_00b8575b

/* AI guess (low): Unk_ProcessThreeC - Three helper calls including FUN_00b75ba6 */

undefined4 FUN_00b8575b(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 local_24 [28];
  undefined4 local_8;
  
  FUN_00b85663(param_2,param_3);
  puVar3 = local_24;
  uVar1 = FUN_00b75ba6(param_1);
  iVar2 = Resource_InvokeChainForHandle(uVar1,puVar3);
  if (iVar2 < 0) {
    local_8 = 0;
  }
  return local_8;
}



// ===== 00b85795 FUN_00b85795

/* AI guess (low): Lookup_GetValueByHandleB - resolves handle through helper and returns value */

undefined4 FUN_00b85795(undefined4 param_1)

{
  undefined1 local_1c [20];
  undefined4 local_8;
  
  Wrap_ZeroBlock0x11(&local_8);
  Resource_InvokeChainForHandle(param_1,local_1c);
  return local_8;
}



// ===== 00b85844 FUN_00b85844

/* AI guess (low): Global_ClearIfEquals - clears global when it equals param */

void FUN_00b85844(int param_1)

{
  if (DAT_0198867c == param_1) {
    DAT_0198867c = 0;
  }
  return;
}



// ===== 00b858d3 FUN_00b858d3

/* AI guess (low): Map_SizeCodeToBits - maps code one to 8 and two to 16 */

undefined4 FUN_00b858d3(int param_1)

{
  undefined4 uStack_4;
  
  if (param_1 == 1) {
    uStack_4 = 8;
  }
  else {
    if (param_1 != 2) {
      return 0;
    }
    uStack_4 = 0x10;
  }
  return uStack_4;
}



// ===== 00b858ef FUN_00b858ef

/* AI guess (low): Tree_WalkValidateChildren - recursive child walk with validation helpers */

undefined4 FUN_00b858ef(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if (DAT_01988684 == 0) {
    iVar2 = FUN_00b85795(param_1);
    if (iVar2 == 0) {
      uVar1 = 1;
    }
    else {
      uVar1 = FUN_00b75ba6(param_1);
      iVar3 = FUN_00b80311(param_1,DAT_019871c4);
      iVar2 = param_2;
      for (puVar4 = *(undefined4 **)(iVar3 + 0x1c); puVar4 != (undefined4 *)0x0;
          puVar4 = (undefined4 *)puVar4[9]) {
        iVar3 = FUN_00b858ef(*puVar4,iVar2);
        if (iVar3 == 0) {
          return 0;
        }
      }
      iVar3 = FUN_00b80311(uVar1,DAT_019871d0);
      if (iVar3 != 0) {
        param_1 = 0;
        Com_QueryPropertyValue(uVar1,&param_1);
        if ((param_1 != 0) &&
           (iVar2 = *(int *)(iVar2 + 0x10),
           iVar2 = FUN_00b8575b(uVar1,*(undefined4 *)(iVar2 + 0xc),*(undefined4 *)(iVar2 + 0x10)),
           iVar2 != 0)) {
          Transform_PointByInverse(uVar1);
          return 0;
        }
      }
      uVar1 = 1;
    }
  }
  else {
    Transform_PointByInverse(DAT_01988684);
    uVar1 = 0;
  }
  return uVar1;
}



// ===== 00b85aec FUN_00b85aec

/* AI guess (low): Wrap_CallAndNotify - calls helper, notifies on success */

int FUN_00b85aec(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_00b858ef(param_1,param_2);
  if (iVar1 != 0) {
    Ctl_SetActiveTarget(0);
  }
  return iVar1;
}



// ===== 00b85b0d FUN_00b85b0d

/* AI guess (low): Get_DAT01988684 - Returns global value */

undefined4 FUN_00b85b0d(void)

{
  return DAT_01988684;
}



// ===== 00b85b7a FUN_00b85b7a

/* AI guess (low): Node_FindAncestorValue - walks parent chain until nonzero field found */

undefined4 FUN_00b85b7a(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_00b80311(param_1,DAT_019871c4);
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    if (*(int *)(iVar1 + 0x118) != 0) break;
    iVar1 = *(int *)(iVar1 + 0x28);
  }
  return *(undefined4 *)(iVar1 + 0x118);
}



// ===== 00b85ba6 FUN_00b85ba6

/* AI guess (low): Wrap_ReleaseGlobalRef - single forwarding release of global */

void FUN_00b85ba6(void)

{
  FUN_00b75ba6(DAT_01988680);
  return;
}



// ===== 00b85c1a FUN_00b85c1a

/* AI guess (low): Xui_ReplaceCachedString - replaces cached string and notifies listener */

int FUN_00b85c1a(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = DAT_01988684;
  if (DAT_01988684 != 0) {
    Global_ReleaseAndNotify();
  }
  DAT_01988684 = FUN_00b75ba6(param_1);
  if (DAT_019872a4 != (int *)0x0) {
    (**(code **)(*DAT_019872a4 + 0x10))(DAT_019872a4,DAT_01988684);
  }
  return iVar1;
}



// ===== 00b85c4f FUN_00b85c4f

/* AI guess (low): Reset_ZeroPair - Zeroes two fields of object */

void FUN_00b85c4f(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[2] = 0;
  return;
}



// ===== 00b85c5d FUN_00b85c5d

/* AI guess (low): Class_SetTypeAndValue - sets type 2 and stores value */

void FUN_00b85c5d(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = 2;
  param_1[1] = param_2;
  return;
}



// ===== 00b85c85 FUN_00b85c85

/* AI guess (low): Init_TypedValue4 - Sets type tag four and stores value */

void FUN_00b85c85(undefined4 *param_1,undefined4 param_2)

{
  param_1[1] = param_2;
  *param_1 = 4;
  return;
}



// ===== 00b85d00 FUN_00b85d00

/* AI guess (low): Init_TypedValue2 - Sets type tag two and stores value */

void FUN_00b85d00(undefined4 *param_1,undefined4 param_2)

{
  Variant_ResetHandle(param_1);
  *param_1 = 2;
  param_1[1] = param_2;
  return;
}



// ===== 00b85d1c FUN_00b85d1c

/* AI guess (low): Xui_InitTypedValueType3 - Init helper, sets type code 3 and value */

void FUN_00b85d1c(undefined4 *param_1,undefined4 param_2)

{
  Variant_ResetHandle(param_1);
  *param_1 = 3;
  param_1[1] = param_2;
  return;
}



// ===== 00b85d54 FUN_00b85d54

/* AI guess (low): Obj_InitTypeSixValue - sets type tag six and stores value */

void FUN_00b85d54(undefined4 *param_1,undefined4 param_2)

{
  Variant_ResetHandle(param_1);
  *param_1 = 6;
  param_1[1] = param_2;
  return;
}



// ===== 00b85d70 FUN_00b85d70

/* AI guess (low): Unk_ConvertPackedCallback - Packs bytes and calls helper */

void FUN_00b85d70(undefined4 *param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4,
                 undefined1 param_5)

{
  Variant_ResetHandle(param_1);
  *param_1 = 6;
  param_1[1] = CONCAT31(CONCAT21(CONCAT11(param_2,param_3),param_4),param_5);
  return;
}



// ===== 00b85da5 FUN_00b85da5

/* AI guess (low): Unk_CallsPair_00b85da5 - Calls two helpers, no strings */

undefined4 FUN_00b85da5(undefined4 *param_1,short *param_2)

{
  short sVar1;
  short *psVar2;
  
  Variant_ResetHandle(param_1);
  if ((param_2 == (short *)0x0) || (*param_2 == 0)) {
    param_1[1] = 0;
    *param_1 = 5;
  }
  else {
    psVar2 = param_2;
    do {
      sVar1 = *psVar2;
      psVar2 = psVar2 + 1;
    } while (sVar1 != 0);
    psVar2 = (short *)FUN_00427700(((int)psVar2 - (int)(param_2 + 1) >> 1) * 2 + 2);
    param_1[1] = psVar2;
    if (psVar2 == (short *)0x0) {
      return 0x8007000e;
    }
    *param_1 = 5;
    do {
      sVar1 = *param_2;
      *psVar2 = sVar1;
      param_2 = param_2 + 1;
      psVar2 = psVar2 + 1;
    } while (sVar1 != 0);
  }
  return 0;
}



// ===== 00b85e16 FUN_00b85e16

/* AI guess (low): Class_SetTypedVec3 - base init then stores type 7 and three values */

void FUN_00b85e16(undefined4 *param_1,undefined4 *param_2)

{
  Variant_ResetHandle(param_1);
  *param_1 = 7;
  param_1[1] = *param_2;
  param_1[2] = param_2[1];
  param_1[3] = param_2[2];
  return;
}



// ===== 00b85e96 FUN_00b85e96

/* AI guess (low): Node_InitTypedValue - calls init helper then stores type 10 and two fields */

void FUN_00b85e96(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  Variant_ResetHandle(param_1);
  param_1[2] = param_3;
  *param_1 = 10;
  param_1[1] = param_2;
  return;
}



// ===== 00b8621a FUN_00b8621a

/* AI guess (low): Init_TypeCode8 - sets type 8, calls FUN_00b861f6 */

void FUN_00b8621a(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = 8;
  Vec4_Copy(param_2);
  return;
}



// ===== 00b86233 FUN_00b86233

/* AI guess (low): Xui_InitTypedValueType8 - Init helper, sets type code 8, calls helper with value
    */

void FUN_00b86233(undefined4 *param_1,undefined4 param_2)

{
  Variant_ResetHandle(param_1);
  *param_1 = 8;
  Vec4_Copy(param_2);
  return;
}



// ===== 00b8649c FUN_00b8649c

/* AI guess (low): Variant_CopyToByType - Copies variant value switching on type code */

undefined4 FUN_00b8649c(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 local_10 [12];
  
  if (*param_1 == 10) {
    if ((param_1[2] == 0) || (*(int *)(param_1[2] + 0x10) == 0)) {
      return 0x80300002;
    }
    Obj_ZeroInit3(local_10);
    uVar2 = (**(code **)(param_1[2] + 0x10))(param_1[1],local_10,0);
    uVar3 = FUN_00b9fa8b(local_10);
    Stream_WriteBigEndianDword(param_2,uVar3);
    FUN_00b9fbc3(param_2,local_10);
    Vector_FreeAndClear(local_10);
    return uVar2;
  }
  switch(*param_1) {
  case 1:
    FUN_00b9fb3d(param_2,param_1[1]);
    break;
  case 2:
    Stream_WriteDwordBigEndian(param_2,param_1[1]);
    break;
  case 3:
  case 6:
    Stream_WriteBigEndianDword(param_2,param_1[1]);
    break;
  case 4:
    iVar1 = param_1[1];
    goto LAB_00b8654d;
  case 5:
    Stream_WriteShortString(param_2,param_1[1]);
    break;
  case 7:
    Write_BigEndianUint(param_2,param_1[1]);
    Write_BigEndianUint(param_2,param_1[2]);
    iVar1 = param_1[3];
LAB_00b8654d:
    Write_BigEndianUint(param_2,iVar1);
    break;
  case 8:
    Write_BigEndianUint(param_2,param_1[1]);
    Write_BigEndianUint(param_2,param_1[2]);
    Write_BigEndianUint(param_2,param_1[3]);
    Write_BigEndianUint(param_2,param_1[4]);
    break;
  default:
    return 0x80300001;
  }
  return 0;
}



// ===== 00b86608 FUN_00b86608

/* AI guess (low): Init_VtableCountersDefault - sets vtable and default counter fields */

void FUN_00b86608(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00ff22f4;
  in_ECX[3] = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[7] = 1;
  in_ECX[6] = 0;
  in_ECX[8] = 0;
  in_ECX[4] = 1;
  return;
}



// ===== 00b86635 FUN_00b86635

/* AI guess (low): Audio_LockedFlush - locks, calls 00ba0d0b, unlocks when enabled */

void FUN_00b86635(void)

{
  if (DAT_019886a0 != '\0') {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01988688);
    Cache_SweepIfEnabled();
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01988688);
  }
  return;
}



// ===== 00b867fd FUN_00b867fd

/* AI guess (low): Name_ResolveToId - resolves name via optional table, falls back to lookup */

int FUN_00b867fd(short *param_1,undefined4 *param_2)

{
  int iVar1;
  
  if (((param_1 == (short *)0x0) || (*param_1 == 0)) || (param_2 == (undefined4 *)0x0)) {
    iVar1 = -0x7ff8ffa9;
  }
  else {
    *param_2 = 0;
    if (DAT_019872a4 != (undefined4 *)0x0) {
      iVar1 = (**(code **)*DAT_019872a4)(DAT_019872a4,param_1,param_2);
      if (-1 < iVar1) {
        return iVar1;
      }
      *param_2 = 0;
      if (iVar1 != -0x7fffbfff) {
        return iVar1;
      }
    }
    iVar1 = WStr_AssignAlloc(param_2,param_1);
  }
  return iVar1;
}



// ===== 00b86849 FUN_00b86849

/* AI guess (low): Query_ReadAndRelease - reads value via helper then releases handle */

undefined4 FUN_00b86849(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_8;
  
  uVar2 = 0;
  local_8 = 0;
  iVar1 = Str16_JoinPathParts(&local_8,param_1,param_2,0);
  if (-1 < iVar1) {
    uVar2 = FUN_00ba0cde(local_8);
    SafeFree_Object(local_8);
  }
  return uVar2;
}



// ===== 00b868a4 FUN_00b868a4

/* AI guess (low): Wrap_VCall20_Checked - null check then vtable slot 0x20 call */

undefined4 FUN_00b868a4(int *param_1,int param_2)

{
  undefined4 uVar1;
  
  if ((param_1 == (int *)0x0) || (param_2 == 0)) {
    uVar1 = 0x80070057;
  }
  else {
    uVar1 = (**(code **)(*param_1 + 0x20))(param_1,param_2);
  }
  return uVar1;
}



// ===== 00b868c7 FUN_00b868c7

/* AI guess (low): Unk_Leaf_00b868c7 - Small leaf, no callees or strings */

undefined4 FUN_00b868c7(int *param_1)

{
  undefined4 uVar1;
  
  if (param_1 == (int *)0x0) {
    uVar1 = 0x80070057;
  }
  else {
    uVar1 = (**(code **)(*param_1 + 0x24))(param_1);
  }
  return uVar1;
}



// ===== 00b868df FUN_00b868df

/* AI guess (low): Wrap_QueryOrGetValue - vtable dispatch returns value or forwards query */

undefined4 FUN_00b868df(int *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  
  if ((param_1 == (int *)0x0) || (param_4 == (undefined4 *)0x0)) {
    uVar1 = 0x80070057;
  }
  else if (param_2 == 0) {
    uVar1 = (**(code **)(*param_1 + 0x14))(param_1);
    *param_4 = uVar1;
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*param_1 + 0x18))(param_1,param_2,param_3,param_4);
  }
  return uVar1;
}



