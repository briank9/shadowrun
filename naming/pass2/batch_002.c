// ===== 0043d750 FUN_0043d750

/* AI guess (low): Unk_GetResultViaTempObj - Temp objects, returns out-value, purpose unclear */

undefined4 FUN_0043d750(undefined4 param_1)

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



// ===== 0043d7d0 FUN_0043d7d0

/* AI guess (low): Xui_GetValueOrFallback - returns first value or fallback path result */

int FUN_0043d7d0(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0043d4f0();
  if ((iVar1 < 0) || (iVar2 = IsIndexInRange(), iVar2 != 0)) {
    return iVar1;
  }
  iVar1 = FUN_0043d610();
  return iVar1;
}



// ===== 0043d870 FUN_0043d870

/* AI guess (low): Table_LookupSlot0x414 - Indexed table read at stride 0x418 */

undefined4 FUN_0043d870(int *param_1,undefined4 *param_2)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xc) != 0) {
    param_1[1] = *(int *)(*param_1 * 0x418 + 0x414 + *(int *)(in_ECX + 0xc));
    *param_2 = 1;
  }
  return 0;
}



// ===== 0043dd10 FUN_0043dd10

/* AI guess (low): Unk_SetupWithMask - Stores field, mask 0xff, calls three helpers */

void FUN_0043dd10(undefined4 param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x80) = param_1;
  uVar1 = FUN_00b809a0(0xff);
  *(undefined4 *)(in_ECX + 0x84) = uVar1;
  FUN_0043d4f0(*(undefined4 *)(in_ECX + 0x54));
  FUN_0043d610(*(undefined4 *)(in_ECX + 0x54));
  FUN_0043d520(*(undefined4 *)(in_ECX + 0x54));
  FUN_00b809bb();
  return;
}



// ===== 0043e1d0 FUN_0043e1d0

/* AI guess (low): Net_HandlePendingState - exception-guarded state switch on netlib objects */

void FUN_0043e1d0(char param_1)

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
        FUN_00712b40(DAT_01106d90 ^ (uint)(local_5c + -0x10));
        ppvVar3 = ExceptionList;
      }
    }
  }
  ExceptionList = ppvVar3;
  *(undefined4 *)(in_ECX + 0x80) = 0;
// ===== 0043e6a0 FUN_0043e6a0

/* AI guess (low): Xui_ApplyFrom0043e640 - Helper call then Xui call with scratch buffer */

void FUN_0043e6a0(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  Obj_ResetAndStoreKey(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 0043e6d0 FUN_0043e6d0

/* AI guess (low): Query_ReadUintOut - Calls FUN_00b7adf4, returns masked value */

uint FUN_0043e6d0(undefined4 param_1)

{
  int iVar1;
  uint local_20 [3];
  undefined1 local_14 [20];
  
  Ctor_SetByteAt04(local_20);
  iVar1 = Resource_InvokeChainForHandle(param_1,local_14);
  return (iVar1 < 0) - 1 & local_20[0];
}



// ===== 0043ee70 FUN_0043ee70

/* AI guess (low): Init_ClearAfterHelper - Calls helper then memset; structural */

void FUN_0043ee70(void)

{
  Ctor_InitTag14();
  w_memset();
  return;
}



// ===== 0043ef50 FUN_0043ef50

/* AI guess (low): Xui_QueryPairOrError - fills two out values, error 0x7fcfffef when empty */

int FUN_0043ef50(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [8];
  int local_c;
  
  FUN_0043ee70(&local_1c);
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



// ===== 0043efb0 FUN_0043efb0

/* AI guess (low): Xui_QueryWrapper - helper call pair, no result */

void FUN_0043efb0(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  Ctor_SetHandleB(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 0043efe0 FUN_0043efe0

/* AI guess (low): Unk_SelectByCompareResult - helper compare selects masked value */

uint FUN_0043efe0(undefined4 param_1)

{
  int iVar1;
  uint local_20 [3];
  undefined1 local_14 [20];
  
  Struct_ClearAndSetByte(local_20);
  iVar1 = Resource_InvokeChainForHandle(param_1,local_14);
  return (iVar1 < 0) - 1 & local_20[0];
}



// ===== 0043f170 FUN_0043f170

/* AI guess (low): Owner_FlushPendingNotify - Notifies child at offset 0x58 when set */

void FUN_0043f170(void)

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



// ===== 00440500 FUN_00440500

/* AI guess (low): ResetAndStore_440500 - Calls reset helper, memsets, stores param */

void FUN_00440500(undefined4 *param_1,undefined4 param_2)

{
  Obj_InitWithTypeTag();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 00440530 FUN_00440530

/* AI guess (low): Obj_InitFourFields - Stores four dword parameters after reset helper */

void FUN_00440530(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  Obj_InitWithTypeTag();
  w_memset();
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  param_1[3] = param_5;
  return;
}



// ===== 00440570 FUN_00440570

/* AI guess (low): Unk_CallAdfWithParam - helper call pair, purpose unclear */

void FUN_00440570(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_00440500(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 004405a0 FUN_004405a0

/* AI guess (low): Wrap_ResolveAndDispatch - resolve helper then dispatch, no strings */

void FUN_004405a0(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_3c [20];
  undefined1 local_28 [40];
  
  FUN_00440530(local_28,0,0,0);
  puVar2 = local_3c;
  uVar1 = FUN_00b75ba6(param_1);
  Resource_InvokeChainForHandle(uVar1,puVar2);
  return;
}



// ===== 00440f90 FUN_00440f90

/* AI guess (low): Class_ResetViaBaseD - base reset then memset */

void FUN_00440f90(void)

{
  Struct_InitHeader0x14();
  w_memset();
  return;
}



// ===== 004410e0 FUN_004410e0

/* AI guess (low): Class_InitZeroAndSet - zero-fills struct then stores one value */

void FUN_004410e0(undefined4 *param_1,undefined4 param_2)

{
  Struct_InitHeader0x14();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 00441140 FUN_00441140

/* AI guess (low): Class_ResetViaBaseE - base reset then memset */

void FUN_00441140(void)

{
  Struct_InitHeader0x14();
  w_memset();
  return;
}



// ===== 00441190 FUN_00441190

/* AI guess (low): Class_InitVec3Default - zero-fills then stores 3 values and -1.0f */

void FUN_00441190(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  Struct_InitHeader0x14();
  w_memset();
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  param_1[4] = 0xbf800000;
  return;
}



// ===== 00441220 FUN_00441220

/* AI guess (low): Unk_QueryBoolFromHandle - queries handle, returns masked boolean result */

uint FUN_00441220(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 *puVar3;
  uint local_18;
  undefined1 local_14 [20];
  
  InitSlot_ZeroClear(&local_18);
  puVar3 = local_14;
  uVar1 = FUN_00b75ba6(param_1);
  iVar2 = FUN_00b7aeca(uVar1,puVar3);
  return (iVar2 < 0) - 1 & local_18;
}



// ===== 00441260 FUN_00441260

/* AI guess (low): Unk_TextTempCall_00441260 - Helper with local buffer, then text lookup call */

void FUN_00441260(undefined4 param_1,undefined4 param_2)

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



// ===== 004412a0 FUN_004412a0

/* AI guess (low): GetPairFromEntry - Helper fills two outputs, error code on failure */

int FUN_004412a0(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [8];
  int local_c;
  
  FUN_00440f90(&local_1c);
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



// ===== 00441300 FUN_00441300

/* AI guess (low): Util_GetQueryValue - Helper calls then returns local value */

undefined4 FUN_00441300(undefined4 param_1)

{
  undefined4 local_18;
  undefined1 local_14 [20];
  
  Init_ClearBlock(&local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return local_18;
}



// ===== 00441330 FUN_00441330

/* AI guess (low): Wrap_QueryThenRelease - Calls query helper then release helper */

void FUN_00441330(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  Init_ClearStoreValueC(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 00441360 FUN_00441360

/* AI guess (low): Xui_SetValueFromHelper - Gets helper value then forwards to Xui setter */

void FUN_00441360(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = Struct_InitHeader0x14();
  FUN_00b7bdd2(param_1,uVar1);
  return;
}



// ===== 00441380 FUN_00441380

/* AI guess (low): Unk_GetViaOutParam - Out-param helper call, returns value */

undefined4 FUN_00441380(undefined4 param_1)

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



// ===== 004413c0 FUN_004413c0

/* AI guess (low): Unk_ScratchCall_004413c0 - scratch object then generic helper call */

void FUN_004413c0(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  Struct_ClearAndSetDword(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 004413f0 FUN_004413f0

/* AI guess (low): Lookup_GetValueByKey - lookup helper then returns resolved value */

undefined4 FUN_004413f0(undefined4 param_1)

{
  undefined1 local_1c [4];
  undefined4 local_18;
  undefined1 local_14 [20];
  
  FUN_004410e0(local_1c);
  Resource_InvokeChainForHandle(param_1,local_14);
  return local_18;
}



// ===== 00441420 FUN_00441420

/* AI guess (low): Unk_GetClampedNonNeg - Returns helper result clamped to zero if negative */

int FUN_00441420(undefined4 param_1)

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



// ===== 00441460 FUN_00441460

/* AI guess (low): Unk_ReadClampedInt - reads value and clamps negatives to zero */

int FUN_00441460(undefined4 param_1)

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



// ===== 004414a0 FUN_004414a0

/* AI guess (low): Xui_QueryValueOrMinusOne - Query helper; returns -1 on failure */

undefined4 FUN_004414a0(undefined4 param_1)

{
  int iVar1;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  FUN_00441140(&local_18);
  iVar1 = Resource_InvokeChainForHandle(param_1,local_14);
  if (iVar1 < 0) {
    return 0xffffffff;
  }
  return local_18;
}



// ===== 004414e0 FUN_004414e0

/* AI guess (low): Xui_QueryAfterSetupC - Initializes helper then queries XUI object */

void FUN_004414e0(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  Struct_InitWithDwordFieldB(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 00441510 FUN_00441510

/* AI guess (low): Wrap_LookupThenConvert - init helper then lookup and conversion call */

void FUN_00441510(undefined4 param_1)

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



// ===== 00441550 FUN_00441550

/* AI guess (low): Unk_QueryValueFromHandle - queries handle, returns value from local */

undefined4 FUN_00441550(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_3c [20];
  undefined1 local_28 [12];
  undefined4 local_1c;
  
  FUN_00441190(local_28);
  puVar2 = local_3c;
  uVar1 = FUN_00b75ba6(param_1);
  Resource_InvokeChainForHandle(uVar1,puVar2);
  return local_1c;
}



// ===== 004415d0 FUN_004415d0

/* AI guess (low): Unk_TryInitChain_004415D0 - Tries primary init, falls back to second init */

int FUN_004415d0(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_004413c0();
  if ((iVar1 < 0) || (iVar2 = Range_IsIndexInSpan(), iVar2 != 0)) {
    return iVar1;
  }
  iVar1 = FUN_004414e0();
  return iVar1;
}



// ===== 00444630 FUN_00444630

/* AI guess (low): Class_ProcessTwoPairs - loops two entries calling unnamed processor */

void FUN_00444630(void)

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



// ===== 00444930 FUN_00444930

/* AI guess (low): Obj_InitWithTag14 - Zeroes fields, sets tag 0x14, stores ECX */

void FUN_00444930(void)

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



// ===== 004449d0 FUN_004449d0

/* AI guess (low): Class_ResetAndNotify - two sibling calls on handle */

void FUN_004449d0(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  InitSlot_ZeroAndStore_C(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 00444b20 FUN_00444b20

/* AI guess (low): Wrap_SetTwoLabels_00444b20 - two member helper calls with constant strings */

undefined4 FUN_00444b20(void)

{
  int in_ECX;
  
  FUN_00b81a47(*(undefined4 *)(in_ECX + 0x54),&DAT_011b5fc8);
  FUN_00b81a47(*(undefined4 *)(in_ECX + 0x58),&DAT_011b5dc0);
  return 0;
}



// ===== 00445540 FUN_00445540

/* AI guess (low): Obj_InitTypeTag0x14 - zeroes fields and stores constant 0x14 */

void FUN_00445540(void)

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



// ===== 00445640 FUN_00445640

/* AI guess (low): Get_FieldViaHandle - calls helpers to fetch a value by handle */

undefined4 FUN_00445640(undefined4 param_1)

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



// ===== 00445680 FUN_00445680

/* AI guess (low): Query_ReadValueById - helper chain reads value by id */

void FUN_00445680(undefined4 param_1)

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



// ===== 004456c0 FUN_004456c0

/* AI guess (low): Wrap_ConvertValueTempB - helper call then conversion, sibling wrapper */

void FUN_004456c0(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  Wrap_ZeroInitSetValue_00445580(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 00447bb0 FUN_00447bb0

/* AI guess (low): Obj_InitFourFieldsAlloc - allocates if null, sets four fields, calls helper */

undefined4
FUN_00447bb0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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



// ===== 004489f0 FUN_004489f0

/* AI guess (low): Wrap_InitRange3B - forwards to FUN_004480d0 with repeated arg */

void FUN_004489f0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Record18_CopyBackward(param_1,param_2,param_3,param_3,param_3,0);
  return;
}



// ===== 00449a10 FUN_00449a10

/* AI guess (low): Wrap_Forward3ArgsB - forwards three arguments to one helper */

void FUN_00449a10(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Array_CopyRecords6(param_1,param_2,param_3);
  return;
}



// ===== 00449fa0 FUN_00449fa0

/* AI guess (low): Class_ReallocStorage - allocates new storage, frees old, stores value */

void FUN_00449fa0(uint *param_1,uint param_2,uint param_3)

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



// ===== 0044e540 FUN_0044e540

/* AI guess (low): Init_Obj0x14WithOwnerC - Same layout init as neighbour; owner pointer */

void FUN_0044e540(void)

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



// ===== 0044e5e0 FUN_0044e5e0

/* AI guess (low): Unk_InitAndApplyParam - init helper then forwards param to handle call */

void FUN_0044e5e0(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  Reset_SetFirstField_0044e580(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 0044eb40 FUN_0044eb40

/* AI guess (low): Unk_QueryWithTempBufferB - Temp helper call then query; no clear use */

void FUN_0044eb40(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  Init_ZeroAndSetDword(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 0044eb70 FUN_0044eb70

/* AI guess (low): Com_ReadResultValue - wrapper read via FUN_00b7adf4 result */

undefined4 FUN_0044eb70(undefined4 param_1)

{
  undefined1 local_1c [4];
  undefined4 local_18;
  undefined1 local_14 [20];
  
  Wrap_ResetAndSetA(local_1c);
  Resource_InvokeChainForHandle(param_1,local_14);
  return local_18;
}



// ===== 0044f520 FUN_0044f520

/* WARNING: Removing unreachable block (ram,0x0044f550) */
/* AI guess (low): Slots_UpdateChanged - Loops three slots, notifies helper on value change */

void FUN_0044f520(void)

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



// ===== 0044f700 FUN_0044f700

/* AI guess (low): Header_InitSized0x14 - Zeroes struct and writes header size 0x14 */

void FUN_0044f700(void)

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



// ===== 0044f770 FUN_0044f770

/* AI guess (low): Unk_ReadValueWrapper - Wrapper calling two unnamed helpers */

void FUN_0044f770(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  Reset_SetValue(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 0044fbc0 FUN_0044fbc0

/* AI guess (low): Ctor_KindHeader0x14 - Zero-inits object, sets kind 0x14 and param */

void FUN_0044fbc0(void)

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



// ===== 0044fc20 FUN_0044fc20

/* AI guess (low): Unk_ZeroAndAssign - zero-fills via memset then stores value */

void FUN_0044fc20(undefined4 *param_1,undefined4 param_2)

{
  FUN_0044fbc0();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 0044fc70 FUN_0044fc70

/* AI guess (low): Wrap_ResetAndSetField - Calls reset helper, memset, stores parameter */

void FUN_0044fc70(undefined4 *param_1,undefined4 param_2)

{
  FUN_0044fbc0();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 0044fca0 FUN_0044fca0

/* AI guess (low): Wrap_GetFieldViaHelper - Calls helper and returns one field */

undefined4 FUN_0044fca0(undefined4 param_1)

{
  undefined4 local_18;
  undefined1 local_14 [20];
  
  Init_ZeroAfterReset(&local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return local_18;
}



// ===== 0044fcd0 FUN_0044fcd0

/* AI guess (low): Xui_ReadValueDiscardB - reads Xui value into temp, result unused */

void FUN_0044fcd0(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_0044fc20(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 0044fd00 FUN_0044fd00

/* AI guess (low): Query_ReadCachedValue - helper fills local, then value read by id */

undefined4 FUN_0044fd00(undefined4 param_1)

{
  undefined4 local_18;
  undefined1 local_14 [20];
  
  Ctor_ResetState(&local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return local_18;
}



// ===== 0044fd30 FUN_0044fd30

/* AI guess (low): Com_ReadResultVoid - wrapper read via FUN_00b7adf4, no return */

void FUN_0044fd30(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_0044fc70(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 004502f0 FUN_004502f0

/* AI guess (low): Init_ZeroAndStoreValue - calls init helper, zeroes memory, stores value */

void FUN_004502f0(undefined4 *param_1,undefined4 param_2)

{
  Obj_InitRecordSize20();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 00450320 FUN_00450320

/* AI guess (low): Wrap_InitZeroed - Calls init helper then memset */

void FUN_00450320(void)

{
  Obj_InitRecordSize20();
  w_memset();
  return;
}



// ===== 00450370 FUN_00450370

/* AI guess (low): Class_ResetAndSetB - base reset then memset and store param */

void FUN_00450370(undefined4 *param_1,undefined4 param_2)

{
  Obj_InitRecordSize20();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 004503f0 FUN_004503f0

/* AI guess (low): Wrap_ProcessWithScratchBuf_004503f0 - two helper calls sharing a local scratch
   buffer */

void FUN_004503f0(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  Init_ZeroAndSetFirst(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 00450460 FUN_00450460

/* AI guess (low): Unk_ProcessWithLocal - Two helper calls on local buffer */

void FUN_00450460(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  Init_ResetAndStoreDword(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 00450510 FUN_00450510

/* AI guess (low): Msg_ForwardToB7adf4B - Calls scratch helper then forwards to B7ADF4 */

void FUN_00450510(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  Struct_ClearAndSetDword2(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 00450580 FUN_00450580

/* AI guess (low): Probe_TwoStageThenFallback - Tries three helpers in sequence */

int FUN_00450580(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_00450460();
  if ((iVar1 < 0) || (iVar2 = Index_InRangeCheck(), iVar2 != 0)) {
    return iVar1;
  }
  iVar1 = FUN_00450510();
  return iVar1;
}



// ===== 00450d30 FUN_00450d30

/* AI guess (low): Init_ZeroAndSetFirst_D - Memset-style init then stores one field */

void FUN_00450d30(undefined4 *param_1,undefined4 param_2)

{
  Class_InitTaggedRecord_B();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 00450d60 FUN_00450d60

/* AI guess (low): Wrap_ResetThenMemset_00450d60 - calls init helper then memset */

void FUN_00450d60(void)

{
  Class_InitTaggedRecord_B();
  w_memset();
  return;
}



// ===== 00450de0 FUN_00450de0

/* AI guess (low): Init_ZeroFromHelperB - Calls helper then memset */

void FUN_00450de0(void)

{
  Class_InitTaggedRecord_B();
  w_memset();
  return;
}



// ===== 00450e80 FUN_00450e80

/* AI guess (low): Class_InitVec4Zeroed - zero-fills then stores 4 values */

void FUN_00450e80(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  Class_InitTaggedRecord_B();
  w_memset();
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  param_1[3] = param_5;
  return;
}



// ===== 00450ec0 FUN_00450ec0

/* AI guess (low): Wrap_ReadSettingPair2 - Same shape as Wrap_ReadSettingPair */

undefined4 FUN_00450ec0(undefined4 param_1)

{
  undefined4 *unaff_ESI;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  FUN_00450d60(&local_1c);
  Resource_InvokeChainForHandle(param_1,local_14);
  if (unaff_ESI != (undefined4 *)0x0) {
    *unaff_ESI = local_18;
  }
  return local_1c;
}



// ===== 00450f00 FUN_00450f00

/* AI guess (low): Unk_CallHelperPairB - same shape as Unk_CallHelperPair */

void FUN_00450f00(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  InitSlot_ZeroAndStore_D(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 00450f30 FUN_00450f30

/* AI guess (low): Xui_ReadIntClamped - Reads int via helper, clamps negatives to zero */

int FUN_00450f30(undefined4 param_1)

{
  int iVar1;
  undefined1 local_1c [4];
  int local_18;
  undefined1 local_14 [20];
  
  Init_ClearStoreValueD(local_1c,1);
  iVar1 = Resource_InvokeChainForHandle(param_1,local_14);
  if ((iVar1 < 0) || (local_18 < 0)) {
    local_18 = 0;
  }
  return local_18;
}



// ===== 00450f70 FUN_00450f70

/* AI guess (low): Config_GetIntOrMinus1 - calls helper, returns value or -1 on failure */

undefined4 FUN_00450f70(undefined4 param_1)

{
  int iVar1;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  FUN_00450de0(&local_18);
  iVar1 = Resource_InvokeChainForHandle(param_1,local_14);
  if (iVar1 < 0) {
    return 0xffffffff;
  }
  return local_18;
}



// ===== 00450fb0 FUN_00450fb0

/* AI guess (low): Unk_DiscardHandleResult - calls helper then FUN_00b7adf4 wrapper */

void FUN_00450fb0(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  Reset_SetFirstField_00450e00(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 00450fe0 FUN_00450fe0

/* AI guess (low): Unk_TempObjCall_B - Temp object init, value lookup, then call */

void FUN_00450fe0(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_3c [20];
  undefined1 local_28 [40];
  
  FUN_00450e80(local_28,0,0,0);
  puVar2 = local_3c;
  uVar1 = FUN_00b75ba6(param_1);
  Resource_InvokeChainForHandle(uVar1,puVar2);
  return;
}



// ===== 00451020 FUN_00451020

/* AI guess (low): Handle_ReadStringById - Resolves handle to string via helper calls */

undefined4 FUN_00451020(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_3c [20];
  undefined1 local_28 [12];
  undefined4 local_1c;
  
  Vec3_InitAndMarkW(local_28);
  puVar2 = local_3c;
  uVar1 = FUN_00b75ba6(param_1);
  Resource_InvokeChainForHandle(uVar1,puVar2);
  return local_1c;
}



// ===== 004510a0 FUN_004510a0

/* AI guess (low): Select_PrimaryOrFallback - Chooses between two helper results */

int FUN_004510a0(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_00450f00();
  if ((iVar1 < 0) || (iVar2 = Range_IsIndexVisible(), iVar2 != 0)) {
    return iVar1;
  }
  iVar1 = FUN_00450fb0();
  return iVar1;
}



// ===== 004518c0 FUN_004518c0

/* AI guess (low): Ctor_TypedContainer0x14Alt - same body as 00437df0 */

void FUN_004518c0(void)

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



// ===== 00451900 FUN_00451900

/* AI guess (low): Ctor_ZeroInitWrap - calls init helper then memset */

void FUN_00451900(void)

{
  FUN_004518c0();
  w_memset();
  return;
}



// ===== 00451980 FUN_00451980

/* AI guess (low): Class_ResetViaBaseF - base reset then memset */

void FUN_00451980(void)

{
  FUN_004518c0();
  w_memset();
  return;
}



// ===== 004519d0 FUN_004519d0

/* AI guess (low): Unk_GetPairViaHelper - Calls helper, writes optional out param, returns field */

undefined4 FUN_004519d0(undefined4 param_1)

{
  undefined4 *unaff_ESI;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  FUN_00451900(&local_1c);
  Resource_InvokeChainForHandle(param_1,local_14);
  if (unaff_ESI != (undefined4 *)0x0) {
    *unaff_ESI = local_18;
  }
  return local_1c;
}



// ===== 00451a10 FUN_00451a10

/* AI guess (low): Wrap_InitAndFormat - thin wrapper: init helper then format */

void FUN_00451a10(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  Struct_InitWithDwordFieldC(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 00451a40 FUN_00451a40

/* AI guess (low): Class_GetClampedIndexB - queries value, clamps negatives to zero */

int FUN_00451a40(undefined4 param_1)

{
  int iVar1;
  undefined1 local_1c [4];
  int local_18;
  undefined1 local_14 [20];
  
  Obj_ZeroInitSetValue(local_1c,1);
  iVar1 = Resource_InvokeChainForHandle(param_1,local_14);
  if ((iVar1 < 0) || (local_18 < 0)) {
    local_18 = 0;
  }
  return local_18;
}



// ===== 00451a80 FUN_00451a80

/* AI guess (low): Query_ReadValueOrNeg1 - returns -1 when value read fails */

undefined4 FUN_00451a80(undefined4 param_1)

{
  int iVar1;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  FUN_00451980(&local_18);
  iVar1 = Resource_InvokeChainForHandle(param_1,local_14);
  if (iVar1 < 0) {
    return 0xffffffff;
  }
  return local_18;
}



// ===== 00451ac0 FUN_00451ac0

/* AI guess (low): Unk_TempObjCall_C - Temp object init then call on param value */

void FUN_00451ac0(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  Reset_InitAndSetValueB(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 00451b30 FUN_00451b30

/* AI guess (low): Unk_TryStagedInit - Chain of three helpers with early exits */

int FUN_00451b30(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_00451a10();
  if ((iVar1 < 0) || (iVar2 = Range_ContainsIndex(), iVar2 != 0)) {
    return iVar1;
  }
  iVar1 = FUN_00451ac0();
  return iVar1;
}



// ===== 00451d70 FUN_00451d70

/* AI guess (low): Init_ZeroAll - Memset-style init only */

void FUN_00451d70(void)

{
  Msg_InitHeader();
  w_memset();
  return;
}



// ===== 00451d90 FUN_00451d90

/* AI guess (low): Init_SetFirstField_A - Init helper, memset, stores one field */

void FUN_00451d90(undefined4 *param_1,undefined4 param_2)

{
  Msg_InitHeader();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 00451dc0 FUN_00451dc0

/* AI guess (low): Init_SetFirstField_B - Same shape as sibling init function */

void FUN_00451dc0(undefined4 *param_1,undefined4 param_2)

{
  Msg_InitHeader();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 00451e40 FUN_00451e40

/* AI guess (low): Query_ReadPairOutParam - reads two values, writes one through pointer */

undefined4 FUN_00451e40(undefined4 param_1)

{
  undefined4 *unaff_ESI;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  FUN_00451d70(&local_1c);
  Resource_InvokeChainForHandle(param_1,local_14);
  if (unaff_ESI != (undefined4 *)0x0) {
    *unaff_ESI = local_18;
  }
  return local_1c;
}



// ===== 00451e80 FUN_00451e80

/* AI guess (low): Unk_CallWithScratchC - scratch-buffer call pattern, purpose unclear */

void FUN_00451e80(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_00451d90(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 00451f30 FUN_00451f30

/* AI guess (low): Class_ResetAndNotify2 - same shape as 004449d0 */

void FUN_00451f30(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  Obj_InitValueMemset(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 00451fa0 FUN_00451fa0

/* AI guess (low): Select_FirstValidResult - Chains three calls, returns first valid result */

int FUN_00451fa0(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_00451e80();
  if ((iVar1 < 0) || (iVar2 = Range_IsIndexValid(), iVar2 != 0)) {
    return iVar1;
  }
  iVar1 = FUN_00451f30();
  return iVar1;
}



// ===== 00452530 FUN_00452530

/* AI guess (low): Xui_ResetAndQuery_00452530 - init helper then XUI query, purpose unclear */

void FUN_00452530(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  Obj_ResetAndStoreA(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 00453150 FUN_00453150

/* AI guess (low): Obj_SetRectAndFlags - Copies two rect-like payloads into object fields */

void FUN_00453150(undefined4 *param_1,undefined8 *param_2)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x44) = 0;
  *(undefined4 *)(in_ECX + 0x46) = *param_1;
  *(undefined4 *)(in_ECX + 0x4a) = param_1[1];
  *(undefined1 *)(in_ECX + 0x45) = 0;
  *(undefined1 *)(in_ECX + 0x4e) = 0;
  *(undefined8 *)(in_ECX + 0x50) = *param_2;
  *(undefined8 *)(in_ECX + 0x58) = param_2[1];
  *(undefined1 *)(in_ECX + 0x4f) = 0;
  return;
}



// ===== 004531a0 FUN_004531a0

/* AI guess (low): Cmp_Field0x46_0x50Differs - compares two byte fields, returns mismatch */

undefined4 FUN_004531a0(int param_1)

{
  int iVar1;
  int in_ECX;
  char cVar2;
  
  if (*(char *)(in_ECX + 0x44) == '\0') {
    iVar1 = Mem_CompareBytesN_00636b90(in_ECX + 0x46,param_1 + 0x46,8);
    cVar2 = iVar1 == 0;
  }
  else {
    cVar2 = *(char *)(param_1 + 0x44);
  }
  if (cVar2 != '\0') {
    if (*(char *)(in_ECX + 0x4e) == '\0') {
      iVar1 = Mem_CompareBytesN_00636b90(in_ECX + 0x50,param_1 + 0x50,0x10);
      cVar2 = iVar1 == 0;
    }
    else {
      cVar2 = *(char *)(param_1 + 0x4e);
    }
    if (cVar2 != '\0') {
      return 0;
    }
  }
  return 1;
}



// ===== 00453360 FUN_00453360

/* AI guess (low): InitTaggedStruct20 - Initializes header with type tag 0x14 */

void FUN_00453360(void)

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



// ===== 004534b0 FUN_004534b0

/* AI guess (low): Obj_InitWithValue2 - calls 00453360, memset, stores one value */

void FUN_004534b0(undefined4 *param_1,undefined4 param_2)

{
  FUN_00453360();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 00453600 FUN_00453600

/* AI guess (low): Wrap_SendValueMsg - Builds value and forwards through message helpers */

void FUN_00453600(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  Obj_ZeroInitClear(&local_18);
  puVar2 = local_14;
  local_18 = param_2;
  uVar1 = FUN_00b75ba6(param_1);
  Resource_InvokeChainForHandle(uVar1,puVar2);
  return;
}



// ===== 00453640 FUN_00453640

/* AI guess (low): Xui_CallWithTempCtx_B - Temp init helper then forwards parameter to XUI call */

void FUN_00453640(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  Wrap_ResetAndSetB(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 00453670 FUN_00453670

/* AI guess (low): Wrap_CallHelperWithResult - forwards helper result to another helper */

void FUN_00453670(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00453360();
  FUN_00b7bdd2(param_1,uVar1);
  return;
}



// ===== 00453690 FUN_00453690

/* AI guess (low): Unk_QueryPairIntoOut - queries pair, writes second value to output pointer */

undefined4 FUN_00453690(undefined4 param_1)

{
  undefined4 *unaff_ESI;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  Obj_ResetZeroed(&local_1c);
  Resource_InvokeChainForHandle(param_1,local_14);
  if (unaff_ESI != (undefined4 *)0x0) {
    *unaff_ESI = local_18;
  }
  return local_1c;
}



// ===== 004536d0 FUN_004536d0

/* AI guess (low): Wrap_XuiCall_00453480 - Calls helper pair with local scratch buffers */

void FUN_004536d0(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  Obj_ResetAndStore(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 00453700 FUN_00453700

/* AI guess (low): Unk_ScratchCallReturn_00453700 - scratch helper then returns converted field */

undefined4 FUN_00453700(undefined4 param_1)

{
  undefined1 local_1c [4];
  undefined4 local_18;
  undefined1 local_14 [20];
  
  FUN_004534b0(local_1c);
  Resource_InvokeChainForHandle(param_1,local_14);
  return local_18;
}



// ===== 00453730 FUN_00453730

/* AI guess (low): Query_ClampedIntValue - helper query, clamps result to zero minimum */

int FUN_00453730(undefined4 param_1)

{
  int iVar1;
  undefined1 local_1c [4];
  int local_18;
  undefined1 local_14 [20];
  
  InitSlot_ZeroAndStore_E(local_1c,0);
  iVar1 = Resource_InvokeChainForHandle(param_1,local_14);
  if ((iVar1 < 0) || (local_18 < 0)) {
    local_18 = 0;
  }
  return local_18;
}



// ===== 00453770 FUN_00453770

/* AI guess (low): Unk_TempObjCallRet - Temp object init, returns out-value */

undefined4 FUN_00453770(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_3c [20];
  undefined1 local_28 [12];
  undefined4 local_1c;
  
  Struct_InitVec3Neg1Alt(local_28,0,0,0);
  puVar2 = local_3c;
  uVar1 = FUN_00b75ba6(param_1);
  Resource_InvokeChainForHandle(uVar1,puVar2);
  return local_1c;
}



// ===== 004537b0 FUN_004537b0

/* AI guess (low): Unk_FormatThenCallB7 - Formats value via helper then calls FUN_00b7adf4 */

void FUN_004537b0(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_3c [20];
  undefined1 local_28 [40];
  
  Init_Quad5Fields(local_28,0,0,0);
  puVar2 = local_3c;
  uVar1 = FUN_00b75ba6(param_1);
  Resource_InvokeChainForHandle(uVar1,puVar2);
  return;
}



// ===== 004537f0 FUN_004537f0

/* AI guess (low): Unk_CallWithLocalCtx - unnamed helper calls with local context */

void FUN_004537f0(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  Ctor_InitPtrFieldC(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 00453820 FUN_00453820

/* AI guess (low): Xui_QueryWithInit - Initializes helper then queries control, discards result */

void FUN_00453820(undefined4 param_1)

{
  undefined1 local_1c [8];
  undefined1 local_14 [20];
  
  Ctor_SetPair(local_1c);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 00453850 FUN_00453850

/* AI guess (low): Unk_DiscardHandleResult2 - calls helper then FUN_00b7adf4 wrapper */

void FUN_00453850(undefined4 param_1)

{
  undefined1 local_1c [8];
  undefined1 local_14 [20];
  
  Obj_ZeroInitSetPair(local_1c);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 00453960 FUN_00453960

/* AI guess (low): Unk_SetPendingParam0x30 - stores parameter at +0x30 of global object */

void FUN_00453960(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = DAT_011e7e34;
  if (DAT_011e7e34 != 0) {
    *(undefined4 *)(DAT_011e7e34 + 0x30) = param_1;
    *(undefined1 *)(iVar1 + 0x44) = 1;
  }
  return;
}



// ===== 00454070 FUN_00454070

/* AI guess (low): Obj_ReleaseSlotsByMode - releases slots chosen by mode field */

void FUN_00454070(void)

{
  int iVar1;
  int in_ECX;
  
  if (DAT_011e7e34 != 0) {
    FUN_004537f0(*(undefined4 *)(in_ECX + 0x5c));
    FUN_004537f0(*(undefined4 *)(in_ECX + 0x60));
    FUN_004537f0(*(undefined4 *)(in_ECX + 100));
    FUN_004537f0(*(undefined4 *)(in_ECX + 0x68));
    iVar1 = *(int *)(DAT_011e7e34 + 0x30);
    if (iVar1 == 0) {
      FUN_004537f0(*(undefined4 *)(in_ECX + 100));
    }
    else {
      if (iVar1 == 1) {
        FUN_004537f0(*(undefined4 *)(in_ECX + 0x5c));
        return;
      }
      if (iVar1 == 2) {
        FUN_004537f0(*(undefined4 *)(in_ECX + 0x60));
        return;
      }
    }
  }
  return;
}



// ===== 00455100 FUN_00455100

/* AI guess (low): Class_CopyStateFrom - copies fields from source struct, sets flag */

void FUN_00455100(int param_1)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0xb0) = 0;
  *(undefined8 *)(in_ECX + 0xf0) = *(undefined8 *)(param_1 + 0x44);
  *(undefined2 *)(in_ECX + 0xf8) = *(undefined2 *)(param_1 + 0x4c);
  *(undefined8 *)(in_ECX + 0xfa) = *(undefined8 *)(param_1 + 0x4e);
  *(undefined8 *)(in_ECX + 0x102) = *(undefined8 *)(param_1 + 0x56);
  *(undefined2 *)(in_ECX + 0x10a) = *(undefined2 *)(param_1 + 0x5e);
  *(undefined1 *)(in_ECX + 0x1fd) = 1;
  return;
}



// ===== 004554a0 FUN_004554a0

/* AI guess (low): Obj_LoadDataForIndex - Stores index lookup result if index below four */

void FUN_004554a0(void)

{
  undefined4 uVar1;
  int in_ECX;
  undefined4 local_4;
  
  *(undefined4 *)(in_ECX + 0x40) = 0;
  if (*(uint *)(DAT_01279fd8 + 0x20) < 4) {
    local_4 = *(undefined4 *)(DAT_01279fd8 + 0x20);
    uVar1 = Cache_GetOrCreateEntry(&local_4);
    *(undefined4 *)(in_ECX + 0x40) = uVar1;
  }
  return;
}



// ===== 004554e0 FUN_004554e0

/* AI guess (low): Obj_CopyFieldFromThis - Copies this-object field to output, returns success */

undefined4 FUN_004554e0(int param_1,undefined4 *param_2)

{
  int in_ECX;
  
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(in_ECX + 0x18);
  *param_2 = 1;
  return 0;
}



// ===== 00455500 FUN_00455500

/* AI guess (low): Unk_ConstructCopy0x455500 - Constructs std object from two params, returns first
    */

undefined4 FUN_00455500(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  std::bad_alloc::ctor_dtor(*param_2,*param_3);
  return param_1;
}



// ===== 00456270 FUN_00456270

/* AI guess (low): Class_ConstructSlots - sets fields, frees slot array, resets sentinel 9999 */

void FUN_00456270(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  void *pvVar1;
  char cVar2;
  undefined2 *puVar3;
  undefined4 *in_ECX;
  
  in_ECX[1] = param_2;
  *in_ECX = param_1;
  cVar2 = Str_IsBlankWide();
  puVar3 = &DAT_00f0d35c;
  if (cVar2 == '\0') {
    puVar3 = (undefined2 *)*param_3;
  }
  std::bad_alloc::ctor_dtor(puVar3);
  *(byte *)(in_ECX + 0x51) = *(byte *)(in_ECX + 0x51) & 0x3f | 0x80;
  std::bad_alloc::ctor_dtor(&DAT_00f0d35c);
  std::bad_alloc::ctor_dtor(&DAT_00f0d35c);
  std::bad_alloc::ctor_dtor(&DAT_00f0d35c);
  if (in_ECX[0x4d] != 0) {
    pvVar1 = (void *)in_ECX[0x4c];
    if (pvVar1 != (void *)0x0) {
      _eh_vector_destructor_iterator_(pvVar1,4,*(int *)((int)pvVar1 + -4),StrBuf_Release);
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
    }
    in_ECX[0x4c] = 0;
    in_ECX[0x4d] = 0;
  }
  std::bad_alloc::ctor_dtor(&DAT_00f0d35c);
  *(byte *)(in_ECX + 0x51) = *(byte *)(in_ECX + 0x51) & 0xc0;
  *(undefined1 *)(in_ECX + 0x50) = 0;
  *(undefined1 *)((int)in_ECX + 0x141) = 0;
  *(undefined1 *)((int)in_ECX + 0x142) = 0;
  *(undefined1 *)((int)in_ECX + 0x143) = 0;
  in_ECX[0x4f] = 9999;
  return;
}



// ===== 004563b0 FUN_004563b0

/* AI guess (low): Session_InitTimeouts - sets state flags then two 1000/30000 timeouts */

undefined4 FUN_004563b0(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  int local_4;
  
  DAT_011e7e34 = in_ECX;
  *(undefined4 *)(in_ECX + 0x40) = 0;
  local_4 = in_ECX;
  if (*(uint *)(DAT_01279fd8 + 0x20) < 4) {
    local_4 = *(int *)(DAT_01279fd8 + 0x20);
    uVar2 = Cache_GetOrCreateEntry(&local_4);
    *(undefined4 *)(in_ECX + 0x40) = uVar2;
  }
  iVar1 = *(int *)(in_ECX + 0x40);
  if (iVar1 == 0) {
    *(undefined4 *)(in_ECX + 0x30) = 0;
  }
  else if (*(int *)(iVar1 + 0x10c) == 0) {
    *(uint *)(in_ECX + 0x30) = -(uint)(*(int *)(iVar1 + 0x114) != 0) & 2;
  }
  else {
    *(undefined4 *)(in_ECX + 0x30) = 1;
  }
  *(undefined4 *)(in_ECX + 0x38) = 0;
  *(undefined1 *)(in_ECX + 0x3c) = 1;
  *(undefined4 *)(in_ECX + 0x40) = 0;
  *(undefined1 *)(in_ECX + 0x44) = 1;
  *(undefined1 *)(in_ECX + 0x46) = 1;
  *(undefined1 *)(in_ECX + 0x45) = 1;
  Timer_GetTickLocked(*(undefined4 *)(in_ECX + 4),0xbb40e64d,1000);
  Timer_GetTickLocked(*(undefined4 *)(in_ECX + 4),0xbb40e64e,30000);
  *param_2 = 1;
  return 0;
}



// ===== 004567c0 FUN_004567c0

/* AI guess (low): Slot_RestoreStateFromRecord - copies slot state into global record, cut body */

undefined4 FUN_004567c0(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  byte bVar1;
  undefined4 *puVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int in_ECX;
  bool bVar8;
  
  bVar8 = false;
  Xui_PlaySoundAccept();
  iVar4 = FUN_00b80c30(param_1);
  if ((-1 < iVar4) && (iVar4 < *(int *)(in_ECX + 8))) {
    puVar2 = *(undefined4 **)(*(int *)(in_ECX + 0x20) + iVar4 * 4);
    if ((*(byte *)(puVar2 + 0x51) & 0x80) == 0) {
      std::bad_alloc::ctor_dtor(*(undefined4 *)(in_ECX + 4),0x26);
      return 0;
    }
    iVar5 = Shell_BeginTransition
                      (*(undefined4 *)(DAT_011e7e30 + 0x2c),*(undefined4 *)(DAT_011e7e30 + 0x30),1);
    iVar4 = DAT_011e8090;
    if (-1 < iVar5) {
      *(undefined4 *)(DAT_011e8090 + 0xa0) = *puVar2;
      *(undefined4 *)(iVar4 + 0xa4) = puVar2[1];
      *(undefined1 *)(iVar4 + 0x1fd) = 1;
      SmartPtr_AssignRefCounted(puVar2 + 2);
      *(byte *)(iVar4 + 0x1fc) = *(byte *)(puVar2 + 0x51) >> 6 & 1;
      *(undefined1 *)(iVar4 + 0x1fd) = 1;
      if ((*(byte *)(puVar2 + 0x51) & 0x40) != 0) {
        FUN_00455100(puVar2 + 4);
        Class_SetDirtyFlag(puVar2 + 0x1c);
        bVar1 = *(byte *)(puVar2 + 0x51);
        *(undefined1 *)(iVar4 + 0x1fd) = 1;
        *(byte *)(iVar4 + 0x1f8) = bVar1 >> 5 & 1;
        uVar7 = puVar2[0x4f];
        *(undefined1 *)(iVar4 + 0x1fd) = 1;
        *(undefined4 *)(iVar4 + 0x1c4) = uVar7;
        iVar5 = puVar2[0x4f];
        *(undefined1 *)(iVar4 + 0x1fd) = 1;
        *(bool *)(iVar4 + 0x1fa) = iVar5 != 9999;
        bVar1 = *(byte *)((int)puVar2 + 0x141);
        *(undefined1 *)(iVar4 + 0x1fd) = 1;
        *(uint *)(iVar4 + 0x1c8) = (uint)bVar1;
        *(uint *)(iVar4 + 0x1cc) = (uint)*(byte *)(puVar2 + 0x50);
        *(undefined1 *)(iVar4 + 0x1fd) = 1;
        SharedPtr_AssignField1D0(puVar2 + 0x4a);
        SetSharedString_Off1D4(puVar2 + 0x4b);
        Obj_ReplaceSharedBuffer(puVar2 + 0x4e);
        *(byte *)(iVar4 + 0x1f9) = *(byte *)(puVar2 + 0x51) >> 4 & 1;
        *(undefined1 *)(iVar4 + 0x1fd) = 1;
        iVar5 = 0;
        do {
          if (iVar5 < (int)puVar2[0x4d]) {
            iVar6 = puVar2[0x4c] + iVar5 * 4;
          }
          else {
            iVar6 = WString_Assign(&DAT_00f0d35c);
            bVar8 = true;
          }
          Slots_SetRefAtIndex(iVar6,iVar5);
          if (bVar8) {
            bVar8 = false;
            StrBuf_Release();
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < 7);
      }
      FUN_004554a0();
      if (*(int *)(in_ECX + 0x40) == 0) {
        bVar8 = false;
      }
      else {
        iVar5 = Array_FindPairIndex(*puVar2,puVar2[1],*(int *)(in_ECX + 0x40) + 0x108);
// ===== 00456d60 FUN_00456d60

/* AI guess (low): Thunk_Unk_00454520 - Single forwarding call to another function */

void FUN_00456d60(void)

{
  Tree_IteratorDecrement();
  return;
}



// ===== 00457330 FUN_00457330

/* AI guess (low): Lookup_WStrOrDefault - Wide-key lookup with fallback to stored value */

int * FUN_00457330(int *param_1,undefined4 *param_2,int *param_3)

{
  undefined4 uVar1;
  int iVar2;
  LONG LVar3;
  int local_14 [2];
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2ccc0;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_14[1] = 0;
  uVar1 = FUN_00b81a6f(*param_2);
  WString_Assign(uVar1);
  local_4 = 0;
  WString_Assign(&DAT_00f19f48);
  local_4._0_1_ = 1;
  iVar2 = WString_FindSubstring(local_14,0);
  local_4 = (uint)local_4._1_3_ << 8;
  if (local_14[0] != 0) {
    LVar3 = InterlockedDecrement((LONG *)(local_14[0] + -4));
    if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14[0] + -4,DAT_011e86d8);
    }
  }
  if (iVar2 == -1) {
    iVar2 = *param_3;
    *param_1 = iVar2;
    if (iVar2 != 0) {
      InterlockedIncrement((LONG *)(iVar2 + -4));
    }
  }
  else {
    WStr_AppendRangeToBuilder(param_1,0,iVar2);
  }
  if (param_2 != (undefined4 *)0x0) {
    LVar3 = InterlockedDecrement(param_2 + -1);
    if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(param_2 + -1,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return param_1;
}



// ===== 00458fd0 FUN_00458fd0

/* AI guess (low): Ctor_WithOptionalFree - constructor wrapper, fatal path when flag set */

undefined4
FUN_00458fd0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,int param_6)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e2cd48;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 0;
  Algo_MergeWithPredicate(param_1,param_2,param_3,param_4,param_5);
  if (param_6 != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease();
  }
  ExceptionList = local_c;
  return param_1;
}



// ===== 00459500 FUN_00459500

/* AI guess (low): Table_RebuildSortedIndex - rebuilds ordered index from ushort weights */

undefined4 * FUN_00459500(undefined4 *param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  int iVar7;
  int in_ECX;
  int iVar8;
  undefined1 auStackY_c8 [128];
  int local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int aiStack_14 [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e2cd78;
  local_c = ExceptionList;
  uVar4 = DAT_01106d90 ^ (uint)(auStackY_c8 + 0x8c);
  ExceptionList = &local_c;
  local_20 = 0;
  if (*(int *)(in_ECX + 0x28) == 0) {
    if (*(int *)(in_ECX + 0x24) != 0) {
      Vector8_Reserve();
    }
  }
  else if (*(int *)(*(int *)(in_ECX + 0x28) + 4) == 0) {
    piVar1 = (int *)(in_ECX + 0x2c);
    iVar8 = 0;
    if (0 < *(int *)(in_ECX + 0x2c)) {
      local_2c = 0;
      do {
        local_28 = (uint)*(ushort *)(*(int *)(in_ECX + 0x28) + 0x16 + local_2c);
        if ((*(byte *)(*(int *)(in_ECX + 0x28) + local_2c + 8) & 2) == 0) {
          local_28 = 9999;
        }
        puVar5 = (uint *)(*(int *)(in_ECX + 0x34) + iVar8 * 8);
        local_24 = Map_FindNodeLowerBound(puVar5);
        uVar2 = *(uint *)(in_ECX + 4);
        if (local_24 == uVar2) {
LAB_004595ba:
          local_20 = uVar2;
          puVar5 = &local_20;
        }
        else {
          if ((puVar5[1] < *(uint *)(local_24 + 0x14)) ||
             ((puVar5[1] <= *(uint *)(local_24 + 0x14) && (*puVar5 < *(uint *)(local_24 + 0x10)))))
          goto LAB_004595ba;
          puVar5 = &local_24;
        }
        if ((*puVar5 != uVar2) && (puVar5 = (uint *)(*puVar5 + 0x18), puVar5 != (uint *)0x0)) {
          *puVar5 = local_28;
        }
        local_2c = local_2c + 0x18;
        iVar8 = iVar8 + 1;
      } while (iVar8 < *piVar1);
    }
    Ordinal_72(*(undefined4 *)(in_ECX + 0x28),uVar4);
    *(undefined4 *)(in_ECX + 0x28) = 0;
    uStack_1c = 0;
    uStack_18 = 0;
    aiStack_14[0] = 0;
    aiStack_14[1] = 0;
    uStack_4 = 0;
    Vec_CopyAssignPairs(piVar1);
    if (*(int *)(in_ECX + 0x30) < 0) {
      *(undefined4 *)(in_ECX + 0x30) = 0;
    }
// ===== 0045a050 FUN_0045a050

/* AI guess (low): Wrap_CallOrThrow - calls FUN_00459b40, raises on flag */

void FUN_0045a050(undefined4 param_1,undefined4 param_2,int param_3)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e2cdd8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 0;
  Sort_IntrosortRange(param_1,param_2);
  if (param_3 != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease();
  }
  ExceptionList = local_c;
  return;
}



// ===== 0045a140 FUN_0045a140

/* AI guess (low): Class_ProcessBitBlocks - loops 32-bit blocks through helper calls */

void FUN_0045a140(undefined4 param_1,undefined4 param_2,uint param_3,int param_4,undefined4 param_5)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  uVar1 = param_3;
  if (0x1f < (int)param_3) {
    uVar2 = param_3 >> 5;
    do {
      Sort_InsertionWithComparator();
      uVar2 = uVar2 - 1;
    } while (uVar2 != 0);
  }
  Sort_InsertionWithComparator();
  iVar3 = 0x20;
  if (0x20 < (int)param_3) {
    do {
      (*(undefined4 **)(param_4 + 0x10))[1] = **(undefined4 **)(param_4 + 0x10);
      FUN_0045a050(param_1,param_2);
      param_3 = param_3 & 0xffffff00;
      Sort_MergeDwords(**(undefined4 **)(param_4 + 0x10),(*(undefined4 **)(param_4 + 0x10))[1],
                       param_1,iVar3 * 2,uVar1,param_5,param_3);
      iVar3 = iVar3 * 4;
    } while (iVar3 < (int)uVar1);
  }
  return;
}



// ===== 0045ab90 FUN_0045ab90

/* AI guess (low): Scene_RemapEntryIndices - Matches key pairs to build index remap table */

uint FUN_0045ab90(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int in_ECX;
  int *piVar4;
  int iVar5;
  uint local_1c [2];
  int local_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2ce58;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00459500(local_1c);
  iVar5 = 0;
  local_4 = 0;
  if (local_1c[0] == 0) {
    uVar3 = 0;
    if (local_14 == 0) goto LAB_0045ac44;
  }
  else {
    uVar3 = local_1c[0];
    if (0 < (int)local_1c[0]) {
      do {
        uVar3 = 0;
        if (0 < *(int *)(in_ECX + 0x18)) {
          piVar4 = *(int **)(in_ECX + 0x20);
          do {
            if ((*(int *)*piVar4 == *(int *)(local_14 + iVar5 * 8)) &&
               (((int *)*piVar4)[1] == *(int *)(local_14 + 4 + iVar5 * 8))) {
              if (uVar3 != 0xffffffff) {
                iVar2 = *(int *)(in_ECX + 0x20);
                iVar1 = uVar3 * 4;
                uVar3 = Netlib_FindOrDefault9999(*(undefined4 *)(iVar2 + uVar3 * 4));
                *(uint *)(*(int *)(iVar2 + iVar1) + 0x13c) = uVar3;
              }
              break;
            }
            uVar3 = uVar3 + 1;
            piVar4 = piVar4 + 1;
          } while ((int)uVar3 < *(int *)(in_ECX + 0x18));
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < (int)local_1c[0]);
    }
    if (local_14 == 0) {
LAB_0045ac44:
      ExceptionList = local_c;
      return uVar3 & 0xffffff00;
    }
  }
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(local_14,DAT_011e86d8);
}



// ===== 0045ae00 FUN_0045ae00

/* AI guess (low): Layout_SetupItemPointersByMode - Stride-0x148 item pointers; switch picks
   callback table */

void FUN_0045ae00(void)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  int aiStack_8 [2];
  
  if (*(int *)(in_ECX + 8) < 2) {
    return;
  }
  iVar1 = 0;
  if (0 < *(int *)(in_ECX + 8)) {
    iVar2 = 0;
    do {
      *(int *)(*(int *)(in_ECX + 0x20) + iVar1 * 4) = *(int *)(in_ECX + 0x10) + iVar2;
      iVar1 = iVar1 + 1;
      iVar2 = iVar2 + 0x148;
    } while (iVar1 < *(int *)(in_ECX + 8));
  }
  iVar2 = *(int *)(in_ECX + 0x20);
  iVar1 = iVar2 + *(int *)(in_ECX + 0x18) * 4;
  if (*(char *)(in_ECX + 0x3c) == '\0') {
    switch(*(undefined4 *)(in_ECX + 0x38)) {
    default:
      if (iVar2 == iVar1) goto LAB_0045af02;
      puVar5 = &LAB_00453c80;
      break;
    case 1:
      if (iVar2 == iVar1) goto LAB_0045af02;
      puVar5 = &LAB_00453cd0;
      break;
    case 2:
      if (iVar2 == iVar1) goto LAB_0045af02;
      puVar5 = &LAB_00453d50;
      break;
    case 3:
      if (iVar2 == iVar1) goto LAB_0045af02;
      puVar5 = &LAB_00453dc0;
      break;
    case 4:
      if (iVar2 == iVar1) goto LAB_0045af02;
      puVar5 = &LAB_00453e60;
      break;
    case 5:
      if (iVar2 == iVar1) goto LAB_0045af02;
      puVar5 = &LAB_00453e10;
    }
  }
  else {
    switch(*(undefined4 *)(in_ECX + 0x38)) {
    default:
      if (iVar2 == iVar1) goto LAB_0045af02;
      puVar5 = &LAB_00453a20;
      break;
    case 1:
      if (iVar2 == iVar1) goto LAB_0045af02;
      puVar5 = &LAB_00453a70;
      break;
    case 2:
      if (iVar2 == iVar1) goto LAB_0045af02;
      puVar5 = &LAB_00453af0;
      break;
    case 3:
      if (iVar2 == iVar1) goto LAB_0045af02;
      puVar5 = &LAB_00453b60;
      break;
    case 4:
      if (iVar2 == iVar1) goto LAB_0045af02;
      puVar5 = &LAB_00453c00;
      break;
    case 5:
      if (iVar2 == iVar1) goto LAB_0045af02;
// ===== 0045afc0 FUN_0045afc0

/* AI guess (low): Window_ProcessPendingUpdate - Flag-driven update under critical section */

undefined4 FUN_0045afc0(void)

{
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 *puVar1;
  bool bVar2;
  char cVar3;
  byte bVar4;
  int iVar5;
  undefined4 uVar6;
  int in_ECX;
  int iVar7;
  undefined4 local_8;
  undefined4 local_4;
  
  cVar3 = FUN_0045ab90();
  if ((cVar3 == '\0') || (*(int *)(in_ECX + 0x38) != 0)) {
    bVar4 = 0;
  }
  else {
    bVar4 = 1;
  }
  *(byte *)(in_ECX + 0x45) = *(byte *)(in_ECX + 0x45) | bVar4;
  if ((*(char *)(in_ECX + 0x44) != '\0') || (*(char *)(in_ECX + 0x45) != '\0')) {
    iVar5 = FUN_00453690(*(undefined4 *)(in_ECX + 4));
    iVar7 = DAT_01942c08;
    local_8 = 0xffffffff;
    local_4 = 0xffffffff;
    if ((iVar5 < 0) || (*(int *)(in_ECX + 8) <= iVar5)) {
      bVar2 = false;
    }
    else {
      puVar1 = *(undefined4 **)(*(int *)(in_ECX + 0x20) + iVar5 * 4);
      local_8 = *puVar1;
      local_4 = puVar1[1];
      bVar2 = true;
    }
    if (*(char *)(in_ECX + 0x44) != '\0') {
      lpCriticalSection = (LPCRITICAL_SECTION)(DAT_01942c08 + 0x18);
      EnterCriticalSection(lpCriticalSection);
      InterlockedIncrement((LONG *)(iVar7 + 0x30));
      std::bad_alloc::ctor_dtor(iVar7 + 0x50);
      InterlockedDecrement((LONG *)(iVar7 + 0x30));
      LeaveCriticalSection(lpCriticalSection);
      if (*(char *)(in_ECX + 0x46) != '\0') {
        Obj_ReleaseArrayLocked(0);
      }
      *(undefined1 *)(in_ECX + 0x44) = 0;
      *(undefined1 *)(in_ECX + 0x45) = 1;
      FUN_00453730(*(undefined4 *)(in_ECX + 4));
      FUN_00453850(*(undefined4 *)(in_ECX + 4));
      FUN_00453820(*(undefined4 *)(in_ECX + 4));
      iVar7 = 0;
      if (0 < *(int *)(in_ECX + 8)) {
        do {
          iVar5 = iVar7;
          uVar6 = FUN_00453700(*(undefined4 *)(in_ECX + 4),iVar7);
          Xui_SetFieldByName(uVar6,iVar5);
          iVar7 = iVar7 + 1;
        } while (iVar7 < *(int *)(in_ECX + 8));
      }
    }
    if (*(char *)(in_ECX + 0x45) != '\0') {
      FUN_0045ae00();
      Ui_RefreshAliveDeadLabels();
      *(undefined1 *)(in_ECX + 0x45) = 0;
    }
    Resources_LoadLockGoldPictures();
    if (bVar2) {
      PtrList_FindPairIndex(local_8,local_4,in_ECX + 0x18);
    }
    FUN_004536d0(*(undefined4 *)(in_ECX + 4));
  }
  return 0;
}


// ===== 0045b510 FUN_0045b510

/* AI guess (low): Struct_InitHeaderSize20 - zeroes fields, stores size 0x14 */

void FUN_0045b510(void)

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



// ===== 0045b5b0 FUN_0045b5b0

/* AI guess (low): Struct_ZeroAndSetFirst_2 - same reset-memset-store pattern as 00437f00 */

void FUN_0045b5b0(undefined4 *param_1,undefined4 param_2)

{
  FUN_0045b510();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 0045b670 FUN_0045b670

/* AI guess (low): Wrap_GetFieldViaHelper2 - Calls helper with local buffer then utility */

void FUN_0045b670(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  Obj_ResetAndStoreB(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 0045b6a0 FUN_0045b6a0

/* AI guess (low): Xui_QueryAttrInt - helper calls, returns out dword */

undefined4 FUN_0045b6a0(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_3c [20];
  undefined1 local_28 [12];
  undefined4 local_1c;
  
  Wrap_InitVec3NegOne(local_28,0,0,0);
  puVar2 = local_3c;
  uVar1 = FUN_00b75ba6(param_1);
  Resource_InvokeChainForHandle(uVar1,puVar2);
  return local_1c;
}



// ===== 0045b6e0 FUN_0045b6e0

/* AI guess (low): Id_BuildStringAndStore - Formats value to string, stores result */

void FUN_0045b6e0(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_3c [20];
  undefined1 local_28 [40];
  
  Wrap_ResetAndSetVec4(local_28,0,0,0);
  puVar2 = local_3c;
  uVar1 = FUN_00b75ba6(param_1);
  Resource_InvokeChainForHandle(uVar1,puVar2);
  return;
}



// ===== 0045b720 FUN_0045b720

/* AI guess (low): Unk_TempBufCall_0045b720 - Two helper calls with local temp buffers */

void FUN_0045b720(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_0045b5b0(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 0045b750 FUN_0045b750

/* AI guess (low): Xui_ResetAndQuery_0045b750 - init helper then XUI query, purpose unclear */

void FUN_0045b750(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  InitZeroedWithValueC(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 0045c1c0 FUN_0045c1c0

/* AI guess (low): Ctor_InitEntry14 - zeroes fields and sets tag 0x14 */

void FUN_0045c1c0(void)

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



// ===== 0045c350 FUN_0045c350

/* AI guess (low): Ui_RefreshBoundLabel - if handle set, updates text via XUI helper */

void FUN_0045c350(void)

{
  int iVar1;
  int in_ECX;
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  iVar1 = *(int *)(in_ECX + 0x88);
  if (iVar1 != 0) {
    Obj_ResetAndStoreC(local_18,*(undefined4 *)(in_ECX + 0x54));
    Resource_InvokeChainForHandle(iVar1,local_14);
  }
  return;
}



// ===== 0045c670 FUN_0045c670

/* AI guess (low): Init_ControlWithFlags - sets flags then base init and attaches */

void FUN_0045c670(undefined4 param_1,undefined4 param_2,undefined1 param_3,undefined1 param_4,
                 undefined1 param_5,undefined1 param_6)

{
  int iVar1;
  int in_ECX;
  
  std::bad_alloc::ctor_dtor(param_1);
  *(undefined1 *)(in_ECX + 0x7d) = param_3;
  *(undefined1 *)(in_ECX + 0x7e) = param_4;
  *(undefined1 *)(in_ECX + 0x80) = param_6;
  *(undefined1 *)(in_ECX + 0x7f) = param_5;
  Dialog_SetButtonSet(param_2);
  FUN_00b81691(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 100),
               *(undefined4 *)(in_ECX + 100),*(undefined4 *)(in_ECX + 0x68),0,0);
  iVar1 = *(int *)(in_ECX + 0x58);
  if ((iVar1 != 0) && (*(int *)(in_ECX + 0x84) == 2)) {
    *(int *)(in_ECX + 0x4c) = iVar1;
    *(int *)(in_ECX + 0x48) = iVar1;
  }
  FUN_00b81a47(*(undefined4 *)(in_ECX + 0x60),*(undefined4 *)(in_ECX + 0x78));
  return;
}



// ===== 0045cbe0 FUN_0045cbe0

/* AI guess (low): Wrap_CallB87A87Zero - Wrapper calls helper with zero argument */

void FUN_0045cbe0(void)

{
  undefined4 in_ECX;
  
  Xui_RegisterObjectByName(in_ECX,0);
  return;
}



// ===== 0045cbf0 FUN_0045cbf0

/* AI guess (low): Class_ForwardVtbl08 - Virtual call result forwarded to helper */

void FUN_0045cbf0(void)

{
  undefined4 uVar1;
  int *in_ECX;
  
  uVar1 = (**(code **)(*in_ECX + 8))();
  Map_RemoveEntryLocked(uVar1);
  return;
}



// ===== 0045d0c0 FUN_0045d0c0

/* AI guess (low): Node_InitTag0x14 - initializes node fields and tag value 0x14 */

void FUN_0045d0c0(void)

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



// ===== 0045d180 FUN_0045d180

/* AI guess (low): Obj_InitWithPair2 - calls 0045d0c0, memset, stores two values */

void FUN_0045d180(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0045d0c0();
  w_memset();
  *param_1 = param_2;
  param_1[1] = param_3;
  return;
}



// ===== 0045d230 FUN_0045d230

/* AI guess (low): Class_GetPairValue - queries pair via FUN_00b7adf4, returns first */

undefined4 FUN_0045d230(undefined4 param_1)

{
  undefined4 *unaff_ESI;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  Obj_ResetZeroBuffer(&local_1c);
  Resource_InvokeChainForHandle(param_1,local_14);
  if (unaff_ESI != (undefined4 *)0x0) {
    *unaff_ESI = local_18;
  }
  return local_1c;
}



// ===== 0045d270 FUN_0045d270

/* AI guess (low): Unk_Wrap_0045D120 - Calls 0045D120 then helper 00B7ADF4 */

void FUN_0045d270(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  Reset_InitAndSetValue(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 0045d2e0 FUN_0045d2e0

/* AI guess (low): Unk_ScratchConvertCall_0045d2e0 - scratch helper, convert, generic call, returns
   field */

undefined4 FUN_0045d2e0(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_3c [20];
  undefined1 local_28 [12];
  undefined4 local_1c;
  
  Init_Vec4WithNegOneW(local_28,0,0,0);
  puVar2 = local_3c;
  uVar1 = FUN_00b75ba6(param_1);
  Resource_InvokeChainForHandle(uVar1,puVar2);
  return local_1c;
}



// ===== 0045d320 FUN_0045d320

/* AI guess (low): Wrap_InitThenDispatch3 - helper call then dispatch */

void FUN_0045d320(undefined4 param_1)

{
  undefined1 local_1c [8];
  undefined1 local_14 [20];
  
  FUN_0045d180(local_1c);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 0045d350 FUN_0045d350

/* AI guess (low): Unk_CleanupAdf3 - Calls helper with local buffer then FUN_00b7adf4 */

void FUN_0045d350(undefined4 param_1)

{
  undefined1 local_1c [8];
  undefined1 local_14 [20];
  
  Wrap_InitPairZeroed(local_1c);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 0045d380 FUN_0045d380

/* AI guess (low): Global_StoreEcxSetFlag - Stores ECX into global, sets output flag */

undefined4 FUN_0045d380(undefined4 param_1,undefined4 *param_2)

{
  undefined4 in_ECX;
  
  DAT_011e84bc = in_ECX;
  *param_2 = 1;
  return 0;
}



// ===== 0045d6b0 FUN_0045d6b0

/* AI guess (low): Vec_GetIndexedEntry - Bounds-checked indexed read from container */

undefined4 FUN_0045d6b0(int *param_1,undefined4 *param_2)

{
  int iVar1;
  int in_ECX;
  int *piVar2;
  
  if (*(int *)(in_ECX + 0xc) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(in_ECX + 0x10) - *(int *)(in_ECX + 0xc) >> 3;
  }
  if ((iVar1 <= *param_1) || (1 < param_1[1])) {
    *param_2 = 0;
    return 1;
  }
  piVar2 = (int *)(*(int *)(in_ECX + 0xc) + *param_1 * 8);
  if (param_1[1] != 0) {
    piVar2 = piVar2 + 1;
  }
  param_1[3] = *piVar2;
  *param_2 = 1;
  return 0;
}



// ===== 0045da70 FUN_0045da70

/* AI guess (low): Range_ApplyEach8 - Loops 8-byte elements calling helper, accumulates */

int FUN_0045da70(int param_1,int param_2,int param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 8) {
    Pair_AssignRefcounted(param_1);
    param_3 = param_3 + 8;
  }
  return param_3;
}



// ===== 0045dde0 FUN_0045dde0

/* AI guess (low): Thunk_ForwardDc40 - Forwards three arguments to FUN_0045dc40 */

void FUN_0045dde0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Pair_CopyRangeRefcounted(param_1,param_2,param_3);
  return;
}



// ===== 0045e3d0 FUN_0045e3d0

/* AI guess (low): Class_GetIteratorPos - computes index from vector base pointer */

void FUN_0045e3d0(int *param_1,int param_2,undefined4 param_3)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) || (*(int *)(in_ECX + 8) - iVar1 >> 3 == 0)) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_2 - iVar1 >> 3;
  }
  Vec_InsertStringPair(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 8;
  return;
}



// ===== 0045e880 FUN_0045e880

/* AI guess (low): Ctx_FlushEntry - calls three helpers on stored context */

void FUN_0045e880(int param_1)

{
  int in_ECX;
  
  Deque_CopyAssign(param_1);
  Xui_ReadIntOrZeroB(*(undefined4 *)(in_ECX + 4));
  FUN_0045d350(*(undefined4 *)(in_ECX + 4));
  if (*(int *)(param_1 + 4) == 0) {
    FUN_0045d320(*(undefined4 *)(in_ECX + 4));
    return;
  }
  FUN_0045d320(*(undefined4 *)(in_ECX + 4));
  return;
}



// ===== 0045ecb0 FUN_0045ecb0

/* AI guess (low): Wrap_CallE980Defaults - wrapper calling FUN_0045e980 with zero flags */

void FUN_0045ecb0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  Array24_CopyRangeConstruct(param_1,param_2,param_3,param_4,0,0);
  return;
}



// ===== 0045eeb0 FUN_0045eeb0

/* AI guess (low): Wrap_0045ea30 - forwards three args to 0045ea30 */

void FUN_0045eeb0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  CopyConstructRange6_0045ea30(param_1,param_2,param_3);
  return;
}



// ===== 0045f660 FUN_0045f660

/* AI guess (low): Obj_InitTypedHeaderB - writes header type 0x14 and field */

void FUN_0045f660(void)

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



// ===== 0045f6d0 FUN_0045f6d0

/* AI guess (low): ResetAndStore_45f6d0 - Calls reset helper, memsets, stores param */

void FUN_0045f6d0(undefined4 *param_1,undefined4 param_2)

{
  FUN_0045f660();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 0045f7f0 FUN_0045f7f0

/* AI guess (low): Ui_SetValueByHandle - builds value and sets it on resolved handle */

void FUN_0045f7f0(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  Wrap_ResetPointerZero(&local_18);
  puVar2 = local_14;
  local_18 = param_2;
  uVar1 = FUN_00b75ba6(param_1);
  Resource_InvokeChainForHandle(uVar1,puVar2);
  return;
}



// ===== 0045f830 FUN_0045f830

/* AI guess (low): Wrap_Unk_0045f660 - passes unnamed call result to another function */

void FUN_0045f830(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0045f660();
  FUN_00b7bdd2(param_1,uVar1);
  return;
}



// ===== 0045f850 FUN_0045f850

/* AI guess (low): Xui_QueryAfterSetupD - Initializes helper then queries XUI object */

void FUN_0045f850(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  InitFromDwordZeroedB(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 0045f900 FUN_0045f900

/* AI guess (low): Wrap_XuiResetRelease2 - reset helper then handle release call */

void FUN_0045f900(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  Ctor_SetValue1(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 0045f930 FUN_0045f930

/* AI guess (low): Unk_FormatHandleStringB - same shape as Unk_FormatHandleStringA */

void FUN_0045f930(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_3c [20];
  undefined1 local_28 [40];
  
  Ctor_Init4Fields(local_28,0,0,0);
  puVar2 = local_3c;
  uVar1 = FUN_00b75ba6(param_1);
  Resource_InvokeChainForHandle(uVar1,puVar2);
  return;
}



// ===== 0045f970 FUN_0045f970

/* AI guess (low): Unk_ReadFieldHelper - helper pair reading into local buffers */

void FUN_0045f970(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_0045f6d0(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// ===== 0045f9e0 FUN_0045f9e0

/* AI guess (low): Unk_TrySequence_0045f9e0 - three-step fallback sequence, purpose unclear */

int FUN_0045f9e0(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0045f850();
  if ((iVar1 < 0) || (iVar2 = Range_IsIndexVisible(), iVar2 != 0)) {
    return iVar1;
  }
  iVar1 = FUN_0045f900();
  return iVar1;
}



// ===== 0045fb70 FUN_0045fb70

/* AI guess (low): Slots_ReleaseByIndex - Switch on index calls release helper on slot fields */

void FUN_0045fb70(void)

{
  int in_ECX;
  
  FUN_0045f970(*(undefined4 *)(in_ECX + 0x168));
  FUN_0045f970(*(undefined4 *)(in_ECX + 0x16c));
  FUN_0045f970(*(undefined4 *)(in_ECX + 0x170));
  FUN_0045f970(*(undefined4 *)(in_ECX + 0x174));
  switch(*(undefined4 *)(in_ECX + 0x1bc)) {
  case 0:
    FUN_0045f970(*(undefined4 *)(in_ECX + 0x168));
    return;
  case 1:
    FUN_0045f970(*(undefined4 *)(in_ECX + 0x16c));
    return;
  case 2:
    FUN_0045f970(*(undefined4 *)(in_ECX + 0x170));
    return;
  case 3:
    FUN_0045f970(*(undefined4 *)(in_ECX + 0x174));
  }
  return;
}



// ===== 0046189e FUN_0046189e

/* AI guess (low): Table_FindEntryIndex - Scans 0x28-stride table for matching value */

void FUN_0046189e(undefined4 param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int in_ECX;
  int iVar4;
  int unaff_EBP;
  int iVar5;
  
  iVar1 = *(int *)(in_ECX + 0x1c4);
  iVar4 = 0;
  iVar5 = 0;
  while( true ) {
    if (iVar1 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (*(int *)(in_ECX + 0x1c8) - iVar1) / 0x28;
    }
    if (iVar2 <= iVar4) break;
    iVar2 = 0;
    piVar3 = (int *)(iVar1 + 0x14 + iVar5);
    do {
      if (*piVar3 == unaff_EBP) {
        *param_2 = iVar4;
        param_2[1] = iVar2;
        return;
      }
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar2 < 4);
    iVar4 = iVar4 + 1;
    iVar5 = iVar5 + 0x28;
  }
  *param_2 = -1;
  param_2[1] = -1;
  return;
}



// ===== 00462070 FUN_00462070

/* AI guess (low): Wrap_Call61B50 - thin wrapper forwarding to FUN_00461b50 */

void FUN_00462070(void)

{
  RbTree_IteratorStepPrev();
  return;
}



// ===== 00462160 FUN_00462160

/* AI guess (low): Wrap_CallWithRepeatedArg - forwards to 6-arg helper, repeats one arg */

void FUN_00462160(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Copy_BackwardStride40(param_1,param_2,param_3,param_3,param_3,0);
  return;
}



// ===== 004622d0 FUN_004622d0

/* AI guess (low): Err_DispatchCodeToMessage - Switch over error codes 0x1a-0x27 with allocator
   calls */

undefined4 * FUN_004622d0(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  size_t sVar4;
  undefined4 uVar5;
  LONG LVar6;
  void *unaff_ESI;
  wchar_t *unaff_EDI;
  undefined1 uStack00000000;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 *local_4;
  
  puStack_8 = &LAB_00e2d298;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_10 = 0;
  local_4 = (undefined4 *)0x0;
  cVar2 = (**(code **)(*DAT_01279680 + 0x54))
                    (param_2,&local_10,DAT_01106d90 ^ (int)register0x00000010 - 0x18U);
  if (cVar2 == '\0') {
    iVar3 = (**(code **)(*DAT_01277b7c + 0x90))();
    switch(param_2) {
    case 0x1a:
      uVar5 = Obf_DecodeFieldValue();
      std::bad_alloc::ctor_dtor(uVar5);
      break;
    case 0x1b:
      uVar5 = Obf_DecodeFieldValue();
      std::bad_alloc::ctor_dtor(uVar5);
      break;
    case 0x1c:
      uVar5 = Obf_DecodeFieldValue();
      std::bad_alloc::ctor_dtor(uVar5);
      break;
    case 0x1d:
      uVar5 = Obf_DecodeFieldValue();
      std::bad_alloc::ctor_dtor(uVar5);
      break;
    case 0x1e:
      uVar5 = Obf_DecodeFieldValue();
      std::bad_alloc::ctor_dtor(uVar5);
      break;
    case 0x1f:
      uVar5 = Obf_DecodeFieldValue();
      std::bad_alloc::ctor_dtor(uVar5);
      break;
    case 0x20:
      uVar5 = Obf_DecodeFieldValue();
      std::bad_alloc::ctor_dtor(uVar5);
      break;
    case 0x21:
      uVar5 = Obf_DecodeFieldValue();
      std::bad_alloc::ctor_dtor(uVar5);
      break;
    case 0x22:
      uVar5 = Obf_DecodeFieldValue();
      std::bad_alloc::ctor_dtor(uVar5);
      break;
    case 0x23:
      uVar5 = Obf_DecodeFieldValue();
      std::bad_alloc::ctor_dtor(uVar5);
      break;
    case 0x24:
      uVar5 = Obf_DecodeFieldValue();
      std::bad_alloc::ctor_dtor(uVar5);
      break;
    case 0x25:
      uVar5 = Obf_DecodeFieldValue();
      std::bad_alloc::ctor_dtor(uVar5);
      break;
    case 0x26:
// ===== 00463220 FUN_00463220

/* AI guess (low): Tree_FindOwnerByValue - tree walk searching array entries for parameter value */

undefined4 FUN_00463220(int param_1)

{
  char cVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  int in_ECX;
  undefined4 *puVar6;
  
  puVar3 = (undefined4 *)**(undefined4 **)(in_ECX + 0x1d4);
joined_r0x0046322c:
  do {
    do {
      puVar6 = puVar3;
      if (puVar6 == *(undefined4 **)(in_ECX + 0x1d4)) {
        return 0;
      }
      piVar2 = (int *)puVar6[6];
      piVar4 = (int *)puVar6[5];
      if (piVar4 != piVar2) {
        do {
          if (*piVar4 == param_1) break;
          piVar4 = piVar4 + 1;
        } while (piVar4 != piVar2);
        if (piVar4 != piVar2) {
          return puVar6[3];
        }
      }
      puVar3 = puVar6;
    } while (*(char *)((int)puVar6 + 0x21) != '\0');
    puVar3 = (undefined4 *)puVar6[2];
    if (*(char *)((int)puVar3 + 0x21) == '\0') {
      cVar1 = *(char *)((int)*puVar3 + 0x21);
      puVar6 = (undefined4 *)*puVar3;
      while (cVar1 == '\0') {
        cVar1 = *(char *)((int)*puVar6 + 0x21);
        puVar3 = puVar6;
        puVar6 = (undefined4 *)*puVar6;
      }
      goto joined_r0x0046322c;
    }
    puVar3 = (undefined4 *)puVar6[1];
    if (*(char *)((int)puVar3 + 0x21) == '\0') {
      do {
        puVar5 = puVar3;
        puVar3 = puVar5;
        if (puVar6 != (undefined4 *)puVar5[2]) break;
        puVar3 = (undefined4 *)puVar5[1];
        puVar6 = puVar5;
      } while (*(char *)((int)puVar3 + 0x21) == '\0');
    }
  } while( true );
}



// ===== 00463840 FUN_00463840

/* AI guess (low): Thunk_Forward461e40 - Forwards three args to FUN_00461e40 */

void FUN_00463840(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Array_CopyRange(param_1,param_2,param_3);
  return;
}



// ===== 00463870 FUN_00463870

/* AI guess (low): Wrap_Call61E70 - thin wrapper forwarding to FUN_00461e70 */

void FUN_00463870(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Copy_Array40ByteElements(param_1,param_2,param_3);
  return;
}



// ===== 00463c30 FUN_00463c30

/* AI guess (low): Class_AssignAndSetValue - Copies pointer from parameter then calls setter helper
    */

void FUN_00463c30(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *in_ECX;
  
  *in_ECX = *param_1;
  Vector_CopyConstructFrom(param_2);
  return;
}



// ===== 004649b0 FUN_004649b0

/* AI guess (low): Vector_GetSlotForPointer - computes element index from pointer, stride 40 */

void FUN_004649b0(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(in_ECX + 4);
  if ((iVar3 == 0) ||
     (iVar2 = *(int *)(in_ECX + 8) - iVar3, iVar1 = iVar2 >> 0x1f, iVar2 / 0x28 + iVar1 == iVar1)) {
    iVar3 = 0;
  }
  else {
    iVar3 = (param_2 - iVar3) / 0x28;
  }
  Vec_InsertRangeRecords0x28(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar3 * 0x28;
  return;
}



// ===== 00464a20 FUN_00464a20

/* AI guess (low): Vec_IndexToIter - computes element index from iterator */

void FUN_00464a20(int *param_1,int param_2,undefined4 param_3)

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



// ===== 00465650 FUN_00465650

/* AI guess (low): Registry_RemoveMarkedEntries - Walks list marking and erasing matching entries */

void FUN_00465650(undefined4 param_1,uint param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  int *piVar5;
  int in_ECX;
  int *piVar6;
  undefined1 auStackY_d4 [128];
  int local_38 [2];
  undefined1 local_30 [4];
  int local_2c;
  undefined4 local_20 [2];
  int local_18;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2d420;
  local_c = ExceptionList;
  uVar4 = DAT_01106d90 ^ (uint)(auStackY_d4 + 0x8c);
  ExceptionList = &local_c;
  piVar6 = (int *)**(int **)(in_ECX + 0x1d4);
  if (piVar6 != *(int **)(in_ECX + 0x1d4)) {
    do {
      piVar1 = (int *)piVar6[6];
      for (piVar5 = (int *)piVar6[5]; piVar5 != piVar1; piVar5 = piVar5 + 1) {
        if (*piVar5 == param_3) {
          *piVar5 = 0xba;
        }
      }
      cVar3 = Vec_IsEmptyOrSmall(uVar4);
      while ((cVar3 == '\0' && (iVar2 = piVar6[6], *(int *)(iVar2 + -4) == 0xba))) {
        if ((piVar6[5] != 0) && (iVar2 - piVar6[5] >> 2 != 0)) {
          piVar6[6] = iVar2 + -4;
        }
        cVar3 = Vec_IsEmptyOrSmall();
      }
      if (*(char *)((int)piVar6 + 0x21) == '\0') {
        piVar1 = (int *)piVar6[2];
        if (*(char *)((int)piVar1 + 0x21) == '\0') {
          cVar3 = *(char *)(*piVar1 + 0x21);
          piVar6 = piVar1;
          piVar1 = (int *)*piVar1;
          while (cVar3 == '\0') {
            cVar3 = *(char *)(*piVar1 + 0x21);
            piVar6 = piVar1;
            piVar1 = (int *)*piVar1;
          }
        }
        else {
          cVar3 = *(char *)(piVar6[1] + 0x21);
          piVar5 = (int *)piVar6[1];
          piVar1 = piVar6;
          while ((piVar6 = piVar5, cVar3 == '\0' && (piVar1 == (int *)piVar6[2]))) {
            cVar3 = *(char *)(piVar6[1] + 0x21);
            piVar5 = (int *)piVar6[1];
            piVar1 = piVar6;
          }
        }
      }
    } while (piVar6 != *(int **)(in_ECX + 0x1d4));
  }
  Tree_LowerBoundInt(local_38,&param_1);
  uVar4 = param_2;
  if (local_38[0] == *(int *)(in_ECX + 0x1d4)) {
    local_38[0] = 0xba;
    Vec_ConstructFilled(param_2 + 1,local_38);
    local_20[0] = param_1;
    local_4 = 0;
    Vector_CopyConstructFrom(local_30);
    local_4 = CONCAT31(local_4._1_3_,2);
    if (local_2c != 0) {
                    /* WARNING: Subroutine does not return */
// ===== 00465c20 FUN_00465c20

/* AI guess (low): Text_ParseMarkupTokens - builds token list from character codes and state */

void FUN_00465c20(char param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  int in_ECX;
  int iVar5;
  bool bVar6;
  undefined1 uStack_52;
  bool local_51;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  undefined1 local_3c [4];
  undefined1 local_38 [8];
  undefined1 local_30 [36];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2d480;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*(uint *)(DAT_01279fd8 + 0x20) < 4) {
    iVar5 = *(int *)(DAT_01279fd8 + 0x20);
    local_48 = iVar5;
    if (param_1 == '\0') {
      Players_InitAppearanceTable(in_ECX + 0x54,DAT_01106d90 ^ (uint)(local_3c + -0x28));
    }
    else {
      Profile_InitGenericDefaults(in_ECX + 0x54);
    }
    *(undefined1 *)(in_ECX + 0x1e4) = 0;
    param_1 = false;
    local_51 = false;
    Tree_DestroySubtree(*(undefined4 *)(*(int *)(in_ECX + 0x1d4) + 4));
    *(int *)(*(int *)(in_ECX + 0x1d4) + 4) = *(int *)(in_ECX + 0x1d4);
    *(undefined4 *)(in_ECX + 0x1d8) = 0;
    *(undefined4 *)*(undefined4 *)(in_ECX + 0x1d4) = *(undefined4 *)(in_ECX + 0x1d4);
    *(int *)(*(int *)(in_ECX + 0x1d4) + 8) = *(int *)(in_ECX + 0x1d4);
    local_44 = 0;
    if (0 < *(int *)(in_ECX + 0x11c + iVar5 * 8)) {
      do {
        iVar1 = *(int *)(in_ECX + 0x118 + iVar5 * 8);
        local_50 = *(int *)(iVar1 + 4 + local_44 * 8);
        local_4c = *(int *)(iVar1 + local_44 * 8);
        if ((((((local_50 != 0x54) && (local_50 != 0x55)) && (local_50 != 0x51)) &&
             ((local_50 != 0x52 && (local_50 != 0x5b)))) &&
            ((local_50 != 0x53 && (local_50 != 0x25)))) &&
           ((((local_4c != 0x1a && (0x19 < local_4c)) && (local_4c < 0xba)) || (local_4c == 0xc))))
        {
          if (local_50 == 0x1a) {
            *(undefined1 *)(in_ECX + 0x1e4) = 1;
LAB_00465d4c:
            param_1 = false;
          }
          else {
            if (local_50 == 0x4b) {
              local_50 = 0x1a;
              goto LAB_00465d4c;
            }
            if (local_50 != 7) goto LAB_00465d4c;
            uVar2 = (uint)(byte)param_1;
            param_1 = !(bool)param_1;
            local_50 = uVar2 * 2 + 0x27;
          }
          bVar6 = local_50 == 8;
          if (bVar6) {
            local_50 = (uint)!local_51 * 2 + 0x26;
          }
          local_51 = bVar6 && !local_51;
          if (local_50 == 0x4d) {
// ===== 004665b0 FUN_004665b0

/* AI guess (low): Wrap_CallWithSize_004665b0 - forwards to FUN_0048a740 */

void FUN_004665b0(undefined4 param_1,undefined4 param_2)

{
  Heap_GetBlockSize(param_1,&param_2);
  return;
}



// ===== 00469bd0 FUN_00469bd0

/* AI guess (low): Refstr_FindNullIndex - Loops refcounted strings until null entry found */

int FUN_00469bd0(undefined4 param_1)

{
  int *piVar1;
  LONG LVar2;
  int iVar3;
  int iVar4;
  int local_14;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e2d588;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar3 = -1;
  iVar4 = 0;
  local_10 = 0;
  local_4 = 0;
  do {
    iVar3 = iVar3 + 1;
    piVar1 = (int *)Str_GetNthToken(&local_14,iVar3,param_1);
    if (iVar4 != 0) {
      LVar2 = InterlockedDecrement((LONG *)(iVar4 + -4));
      if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease((LONG *)(iVar4 + -4),DAT_011e86d8);
      }
    }
    iVar4 = *piVar1;
    local_10 = iVar4;
    if (iVar4 != 0) {
      InterlockedIncrement((LONG *)(iVar4 + -4));
    }
    if (local_14 != 0) {
      LVar2 = InterlockedDecrement((LONG *)(local_14 + -4));
      if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
      }
    }
  } while (iVar4 != 0);
  ExceptionList = local_c;
  return iVar3;
}



// ===== 00469e40 FUN_00469e40

/* AI guess (low): Wrap_AssignWString - forwards to string assign helper */

undefined4 FUN_00469e40(undefined4 param_1,undefined4 *param_2)

{
  Table_FindStringEntry_00469d70(param_1,*param_2);
  return param_1;
}



// ===== 0046a2d0 FUN_0046a2d0

/* AI guess (low): Wrap_ReleaseFirstReturn - calls cleanup on params, returns first arg */

undefined4 FUN_0046a2d0(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  std::bad_alloc::ctor_dtor(*param_2,*param_3);
  return param_1;
}



// ===== 0046a300 FUN_0046a300

/* AI guess (low): Wrap_CtorDtorForward - forwards to ctor_dtor helper, returns first arg */

undefined4 FUN_0046a300(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  std::bad_alloc::ctor_dtor(*param_2,param_3);
  return param_1;
}



// ===== 0046bae0 FUN_0046bae0

/* AI guess (low): Pool_SetBitmapFreeList - critical section, bitmap-driven free list update */

void FUN_0046bae0(int param_1,HANDLE param_2)

{
  int *piVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int *local_4;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(&DAT_011e8cd8)[param_1];
  if (lpCriticalSection[1].LockSemaphore != param_2) {
    EnterCriticalSection(lpCriticalSection);
    piVar5 = (int *)0x0;
    if (param_2 == (HANDLE)0x1) {
      local_4 = (int *)0x0;
      param_1 = 1;
      if (1 < (ushort)lpCriticalSection[1].SpinCount) {
        do {
          piVar1 = (int *)(lpCriticalSection[1].LockCount + param_1 * 8);
          iVar4 = __aullshr();
          if (iVar4 == 0) {
            if (piVar5 == (int *)0x0) {
              local_4 = piVar1;
            }
            else {
              *piVar5 = (int)piVar1;
              piVar5[1] = piVar5[1];
            }
            piVar5 = piVar1;
          }
          param_1 = param_1 + 1;
        } while (param_1 < (int)(uint)(ushort)lpCriticalSection[1].SpinCount);
      }
      lpCriticalSection[1].RecursionCount = (LONG)local_4;
      lpCriticalSection[1].OwningThread = piVar5;
      lpCriticalSection[1].LockSemaphore = (HANDLE)0x1;
      LeaveCriticalSection(lpCriticalSection);
      return;
    }
    puVar3 = (undefined4 *)lpCriticalSection[1].RecursionCount;
    while (puVar3 != (undefined4 *)0x0) {
      puVar2 = (undefined4 *)*puVar3;
      *puVar3 = 0;
      puVar3[1] = puVar3[1];
      puVar3 = puVar2;
    }
    lpCriticalSection[1].RecursionCount = 0;
    lpCriticalSection[1].OwningThread = (HANDLE)0x0;
    lpCriticalSection[1].LockSemaphore = param_2;
    LeaveCriticalSection(lpCriticalSection);
  }
  return;
}



// ===== 0046d8a0 FUN_0046d8a0

/* AI guess (low): Stub_NoOp_46d8a0 - Empty body, returns immediately */

void FUN_0046d8a0(void)

{
  return;
}



// ===== 0046d9d0 FUN_0046d9d0

/* AI guess (low): Key_GetUpper12Bits - Returns top 12 bits of stored value */

uint FUN_0046d9d0(void)

{
  uint *in_ECX;
  
  return *in_ECX >> 0x14;
}



// ===== 0046df80 FUN_0046df80

/* AI guess (low): Serialize_WriteOffset - Writes size word through stream vtable */

void FUN_0046df80(int *param_1)

{
  int *piVar1;
  int in_ECX;
  int aiStack_c [3];
  
  aiStack_c[0] = *(int *)(in_ECX + 8) + 8;
  aiStack_c[1] = 4;
  aiStack_c[2] = 0;
  piVar1 = (int *)(**(code **)(*param_1 + 0x1c))();
  (**(code **)(*piVar1 + 0x1c))(aiStack_c,4);
  return;
}



// ===== 0046e710 FUN_0046e710

/* AI guess (low): List_SkipSentinels - Walks linked list to node with flag set */

void FUN_0046e710(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 8);
  if (*(char *)(iVar1 + 0x39) == '\0') {
    do {
      iVar1 = *(int *)(iVar1 + 8);
    } while (*(char *)(iVar1 + 0x39) == '\0');
  }
  return;
}



// ===== 0046ee30 FUN_0046ee30

/* AI guess (low): Tree_RemoveNode - Relinks tree node sentinel pointers during removal */

void FUN_0046ee30(int param_1)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  piVar1 = *(int **)(param_1 + 8);
  *(int *)(param_1 + 8) = *piVar1;
  if (*(char *)(*piVar1 + 0x15) == '\0') {
    *(int *)(*piVar1 + 4) = param_1;
  }
  piVar1[1] = *(int *)(param_1 + 4);
  if (param_1 == *(int *)(*(int *)(in_ECX + 4) + 4)) {
    *(int **)(*(int *)(in_ECX + 4) + 4) = piVar1;
    *piVar1 = param_1;
    *(int **)(param_1 + 4) = piVar1;
    return;
  }
  piVar2 = *(int **)(param_1 + 4);
  if (param_1 == *piVar2) {
    *piVar2 = (int)piVar1;
    *piVar1 = param_1;
    *(int **)(param_1 + 4) = piVar1;
    return;
  }
  piVar2[2] = (int)piVar1;
  *piVar1 = param_1;
  *(int **)(param_1 + 4) = piVar1;
  return;
}



// ===== 0046eeb0 FUN_0046eeb0

/* AI guess (low): Thunk_ForwardNoArgs - single tail call, no args */

void FUN_0046eeb0(void)

{
  Tree_IncrementIterator();
  return;
}



// ===== 0046ef50 FUN_0046ef50

/* AI guess (low): Wrap_Unk_0046eb40 - Calls unnamed routine only */

void FUN_0046ef50(void)

{
  RbTree_IncrementIterator();
  return;
}



// ===== 0046f0d0 FUN_0046f0d0

/* AI guess (low): Wrap_FlushState - Single call forward to FUN_0046ea80 */

void FUN_0046f0d0(void)

{
  Tree_IncrementIterator();
  return;
}



// ===== 0046f170 FUN_0046f170

/* AI guess (low): Wrap_Unk_0046eb40 - tail-calls 0046eb40, no other logic */

void FUN_0046f170(void)

{
  RbTree_IncrementIterator();
  return;
}



// ===== 0046f3b0 FUN_0046f3b0

/* AI guess (low): Wrap_RbTree_Reset - Forwards to tree reset routine */

void FUN_0046f3b0(void)

{
  Tree_IncrementIterator();
  return;
}



// ===== 0046f400 FUN_0046f400

/* AI guess (low): Map_FindKeyIndex_0046f400 - index lookup with fallback to current index */

void FUN_0046f400(int *param_1,undefined4 param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int in_ECX;
  
  iVar3 = Tree_FindNodeByKey2(param_2);
  iVar1 = *(int *)(in_ECX + 4);
  if (iVar3 != iVar1) {
    cVar2 = Cmp_KeyLessThan(param_2,iVar3 + 0x10);
    if (cVar2 == '\0') {
      *param_1 = iVar3;
      return;
    }
  }
  *param_1 = iVar1;
  return;
}



// ===== 00470640 FUN_00470640

/* AI guess (low): Tree_FindInsertPos - Search and insert position with length_error paths */

undefined4 * FUN_00470640(undefined4 *param_1,int *param_2,undefined4 param_3)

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
    cVar3 = Cmp_KeyLessThan(param_3,param_2 + 4);
    if (cVar3 != '\0') {
      std::length_error::ctor_dtor(param_1,1,param_2,param_3);
      return param_1;
    }
  }
  else if (param_2 == piVar1) {
    iVar2 = piVar1[2];
    cVar3 = Cmp_KeyLessThan(iVar2 + 0x10,param_3);
    if (cVar3 != '\0') {
      std::length_error::ctor_dtor(param_1,0,iVar2,param_3);
      return param_1;
    }
  }
  else {
    cVar3 = Cmp_KeyLessThan(param_3,param_2 + 4);
    if (cVar3 != '\0') {
      Tree_IteratorNext();
      cVar3 = Cmp_KeyLessThan(param_2 + 4,param_3);
      if (cVar3 != '\0') {
        if (*(char *)(param_2[2] + 0x39) == '\0') {
          std::length_error::ctor_dtor(param_1,1,param_2,param_3);
          return param_1;
        }
        std::length_error::ctor_dtor(param_1,0,param_2,param_3);
        return param_1;
      }
    }
    cVar3 = Cmp_KeyLessThan(param_2 + 4,param_3);
    if (cVar3 != '\0') {
      Tree_IncrementIterator();
      if (param_2 != *(int **)(in_ECX + 4)) {
        cVar3 = Cmp_KeyLessThan(param_3,param_2 + 4);
        if (cVar3 == '\0') goto LAB_004707bb;
      }
      if (*(char *)(param_2[2] + 0x39) == '\0') {
        std::length_error::ctor_dtor(param_1,1,param_2,param_3);
        return param_1;
      }
      std::length_error::ctor_dtor(param_1,0,param_2,param_3);
      return param_1;
    }
  }
LAB_004707bb:
  puVar4 = (undefined4 *)Tree_FindInsertPos(local_8,param_3);
  *param_1 = *puVar4;
  return param_1;
}



// ===== 004708e0 FUN_004708e0

/* AI guess (low): Map_LookupAndCopyKey - tree lookup then copies key from helper */

int FUN_004708e0(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  LONG LVar5;
  int in_ECX;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  int local_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  uVar3 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2da70;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar2 = Tree_FindNodeByKey2(param_1);
  if ((iVar2 == *(int *)(in_ECX + 4)) ||
     (cVar1 = Cmp_KeyLessThan(uVar3,iVar2 + 0x10), cVar1 != '\0')) {
    local_4c = 0;
    local_48 = 0;
    local_44 = 0;
    local_40 = 0;
    local_3c = 0;
    local_4 = 0;
    uVar3 = Class_CopyPairWithRef(uVar3,&local_4c);
    local_4 = CONCAT31(local_4._1_3_,1);
    piVar4 = (int *)FUN_00470640(&param_1,iVar2,uVar3);
    iVar2 = *piVar4;
    if ((local_14 != 0) && (LVar5 = InterlockedDecrement((LONG *)(local_14 + -4)), LVar5 == 0)) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return iVar2 + 0x20;
}



// ===== 00471190 FUN_00471190

/* AI guess (low): Util_RoundUpPacked5 - packs five values with bit rounding masks */

void FUN_00471190(uint *param_1,uint *param_2,uint *param_3,uint *param_4,uint *param_5)

{
  *param_1 = *param_1 + 1;
  *param_2 = *param_2 + 1;
  *param_3 = *param_3 + 1;
  *param_4 = *param_4 + 1;
  *param_5 = *param_5 + 1;
  *param_1 = *param_1 * 0x10 + 0x7f >> 4 & 0xffffff8;
  *param_2 = *param_2 * 0x10 + 0x7f >> 4 & 0xffffff8;
  *param_3 = *param_3 * 0x10 + 0x7f >> 4 & 0xffffff8;
  *param_4 = *param_4 * 4 + 0x7f >> 2 & 0x3fffffe0;
  *param_5 = *param_5 * 0x40 + 0x7f >> 6 & 0x3fffffe;
  return;
}



// ===== 00471360 FUN_00471360

/* AI guess (low): Class_CallVirt1C_Arg4 - vtable slot 0x1c call with 4 */

void FUN_00471360(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x1c))(param_2,4);
  return;
}



// ===== 00471380 FUN_00471380

/* AI guess (low): Wrap_VCall1C_Arg4 - Virtual call slot 0x1C with constant 4 */

void FUN_00471380(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x1c))(param_2,4);
  return;
}



// ===== 00471520 FUN_00471520

/* AI guess (low): Wrap_CallVtbl1C_4 - virtual call at vtable slot 0x1c with arg 4 */

void FUN_00471520(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x1c))(param_2,4);
  return;
}



// ===== 00471580 FUN_00471580

/* AI guess (low): Vfunc_Invoke1C - Virtual call at slot 0x1C with fixed argument */

void FUN_00471580(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x1c))(param_2,4);
  return;
}



// ===== 00471c30 FUN_00471c30

/* AI guess (low): Class_ResetStatusM14 - Virtual call then sets status to -0x14 */

void FUN_00471c30(void)

{
  int *in_ECX;
  
  (**(code **)(*in_ECX + 0xc))(0);
  in_ECX[1] = -0x14;
  return;
}



// ===== 00472e20 FUN_00472e20

/* AI guess (low): Class_ConstructFromResource - resource construction with stack cookie */

undefined4 FUN_00472e20(undefined4 param_1)

{
  uint uVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e2dd39;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -6);
  ExceptionList = &local_c;
  local_4 = 0;
  String_AssignCStr();
  local_4 = 0;
  String_FormatVarArgs(param_1,&DAT_00f1b6f0,*(undefined8 *)(DAT_0126deec + 0x30),uVar1);
  ExceptionList = local_c;
  return param_1;
}



// ===== 004730c0 FUN_004730c0

/* AI guess (low): Class_SetFlagPairNotify - Sets two flag bits then calls notify helper */

void FUN_004730c0(undefined4 *param_1,byte param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((param_2 & 2) != 0) {
    iVar1 = std::bad_alloc::ctor_dtor(*param_1);
    *(undefined1 *)(iVar1 + 9) = 0;
    if ((*(char *)(iVar1 + 10) == '\0') && (*(char *)(iVar1 + 0xb) == '\0')) {
      uVar2 = 1;
    }
    else {
      uVar2 = 0;
    }
    *(undefined4 *)(iVar1 + 0x70) = uVar2;
  }
  if ((param_2 & 1) != 0) {
    iVar1 = std::bad_alloc::ctor_dtor(*param_1);
    *(undefined1 *)(iVar1 + 10) = 0;
    if ((*(char *)(iVar1 + 9) == '\0') && (*(char *)(iVar1 + 0xb) == '\0')) {
      uVar2 = 1;
    }
    else {
      uVar2 = 0;
    }
    *(undefined4 *)(iVar1 + 0x70) = uVar2;
  }
  Tree_PropagateStateFlags(DAT_01268d28,0,0,0,3);
  return;
}



// ===== 00473380 FUN_00473380

/* AI guess (low): Wrap_ShutdownIfActive - calls shutdown when global flag nonzero */

void FUN_00473380(void)

{
  if (DAT_01268d40 == 0) {
    return;
  }
  Log_FlushBuffers();
  return;
}



// ===== 004733b0 FUN_004733b0

/* AI guess (low): Unk_CallGlobalVfunc0x44 - calls vtable slot 0x44 of global object */

void FUN_004733b0(void)

{
  if (DAT_01268d44 == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x004733bf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*DAT_01268d44 + 0x44))();
  return;
}



// ===== 004736b0 FUN_004736b0

/* AI guess (low): Str_BuildFromConfigKey - builds string from resource lookup */

undefined4 FUN_004736b0(undefined4 param_1)

{
  undefined4 uVar1;
  LONG LVar2;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2ddd8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_10 = 0;
  uVar1 = String_AssignFromWide
                    (&local_10,DAT_01276684,DAT_01106d90 ^ (int)register0x00000010 - 0x14U);
  local_4 = 0;
  FUN_0046a300(param_1,uVar1,&DAT_00f1b750);
  if (local_10 != 0) {
    LVar2 = InterlockedDecrement((LONG *)(local_10 + -4));
    if (LVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_10 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return param_1;
}



// ===== 00474e00 FUN_00474e00

/* AI guess (low): Stub_NoOp_00474e00 - empty void body */

void FUN_00474e00(void)

{
  return;
}



// ===== 004767a0 FUN_004767a0

/* AI guess (low): Wrap_CallUnk4763a0 - forwards call to one helper */

void FUN_004767a0(void)

{
  RbTree_IncrementIter();
  return;
}



// ===== 00476840 FUN_00476840

/* AI guess (low): Wrap_Unk476430 - Tiny wrapper around unnamed helper */

void FUN_00476840(void)

{
  TreeIter_Increment();
  return;
}



// ===== 00476b50 FUN_00476b50

/* AI guess (low): Dtor_FreeBuffer0x08 - Frees buffer at offset 8 */

void FUN_00476b50(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*(int *)(in_ECX + 8),DAT_011e86d8);
  }
  return;
}



// ===== 00476e00 FUN_00476e00

/* AI guess (low): Stream_CheckMarkerRead - Reads 2-byte marker, compares against 0xFEFF */

undefined4 FUN_00476e00(int *param_1)

{
  int *piVar1;
  uint uVar2;
  short unaff_SI;
  
  piVar1 = param_1;
  uVar2 = (**(code **)(*param_1 + 8))();
  if (1 < uVar2) {
    (**(code **)(*piVar1 + 0x18))(&param_1,2);
    if (unaff_SI == -0x101) {
      return 2;
    }
    (**(code **)(*piVar1 + 0x14))(2);
  }
  return 1;
}



// ===== 00476e50 FUN_00476e50

/* AI guess (low): Loop_ForEachEntryCall - loops count times calling FUN_004937d0 */

void FUN_00476e50(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = 0;
  if (0 < *(int *)(in_ECX + 0xc)) {
    do {
      Dump_WriteNodeNameAndValues(param_1,param_2,param_3);
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(in_ECX + 0xc));
  }
  return;
}



// ===== 00477160 FUN_00477160

/* AI guess (low): Wrap_ConstructAndReturn - calls constructor helper, returns first param */

undefined4 FUN_00477160(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  std::bad_alloc::ctor_dtor(*param_2,param_3);
  return param_1;
}



// ===== 004771c0 FUN_004771c0

/* AI guess (low): Wrap_Init004763a0 - forwards call to FUN_004763a0 */

void FUN_004771c0(void)

{
  RbTree_IncrementIter();
  return;
}



// ===== 00477290 FUN_00477290

/* AI guess (low): Thunk_Unk_00476430 - Single forwarding call to another function */

void FUN_00477290(void)

{
  TreeIter_Increment();
  return;
}



// ===== 00479ed0 FUN_00479ed0

/* AI guess (low): Str_ComposeTagged - builds composite string via concatenation helpers */

void FUN_00479ed0(int *param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  LONG LVar5;
  undefined1 *in_ECX;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14 [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e2e6c9;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(local_14 + -9);
  ExceptionList = &local_c;
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  *(undefined4 *)(in_ECX + 0x14) = 0;
  *(undefined4 *)(in_ECX + 0x18) = 0;
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  *(undefined4 *)(in_ECX + 0x20) = 0;
  *(undefined4 *)(in_ECX + 0x24) = 0;
  *(undefined4 *)(in_ECX + 0x28) = 0;
  local_4 = 2;
  uVar2 = String_AssignFromWide(local_14,param_2,uVar1);
  local_4._0_1_ = 3;
  uVar3 = String_AssignFromWide(&local_18,param_1 + 1);
  local_4._0_1_ = 4;
  uVar4 = FUN_0046a300(&local_1c,*param_1 + 0x24,&DAT_00f1b800);
  local_4._0_1_ = 5;
  uVar3 = FUN_0046a2d0(&local_20,uVar4,uVar3);
  local_4._0_1_ = 6;
  uVar3 = FUN_0046a300(&local_24,uVar3,&DAT_00f1b8a0);
  local_4._0_1_ = 7;
  uVar2 = FUN_0046a2d0(&local_28,uVar3,uVar2);
  local_4._0_1_ = 8;
  uVar2 = FUN_0046a300(&param_2,uVar2,&DAT_00f1b89c);
  local_4 = CONCAT31(local_4._1_3_,9);
  SharedPtr_AssignPair(uVar2);
  if (param_2 != 0) {
    LVar5 = InterlockedDecrement((LONG *)(param_2 + -4));
    if (LVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(param_2 + -4,DAT_011e86d8);
    }
  }
  if (local_28 != 0) {
    LVar5 = InterlockedDecrement((LONG *)(local_28 + -4));
    if (LVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_28 + -4,DAT_011e86d8);
    }
  }
  if (local_24 != 0) {
    LVar5 = InterlockedDecrement((LONG *)(local_24 + -4));
    if (LVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_24 + -4,DAT_011e86d8);
    }
  }
  if (local_20 != 0) {
    LVar5 = InterlockedDecrement((LONG *)(local_20 + -4));
    if (LVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_20 + -4,DAT_011e86d8);
    }
  }
// ===== 0047a370 FUN_0047a370

/* WARNING: Removing unreachable block (ram,0x0047a5de) */
/* WARNING: Removing unreachable block (ram,0x0047a60b) */
/* WARNING: Removing unreachable block (ram,0x0047a610) */
/* WARNING: Removing unreachable block (ram,0x0047a6e0) */
/* WARNING: Removing unreachable block (ram,0x0047a6d7) */
/* WARNING: Removing unreachable block (ram,0x0047a6e2) */
/* WARNING: Removing unreachable block (ram,0x0047a6ea) */
/* WARNING: Removing unreachable block (ram,0x0047a6f4) */
/* WARNING: Removing unreachable block (ram,0x0047a708) */
/* WARNING: Removing unreachable block (ram,0x0047a710) */
/* WARNING: Removing unreachable block (ram,0x0047a744) */
/* WARNING: Removing unreachable block (ram,0x0047a736) */
/* WARNING: Removing unreachable block (ram,0x0047a746) */
/* WARNING: Removing unreachable block (ram,0x0047a75d) */
/* WARNING: Removing unreachable block (ram,0x0047a767) */
/* WARNING: Removing unreachable block (ram,0x0047a77b) */
/* WARNING: Removing unreachable block (ram,0x0047a8ec) */
/* WARNING: Removing unreachable block (ram,0x0047a905) */
/* WARNING: Removing unreachable block (ram,0x0047a90f) */
/* WARNING: Removing unreachable block (ram,0x0047a923) */
/* WARNING: Removing unreachable block (ram,0x0047a92b) */
/* WARNING: Removing unreachable block (ram,0x0047a935) */
/* WARNING: Removing unreachable block (ram,0x0047a949) */
/* WARNING: Removing unreachable block (ram,0x0047a955) */
/* WARNING: Removing unreachable block (ram,0x0047a963) */
/* WARNING: Removing unreachable block (ram,0x0047a785) */
/* WARNING: Removing unreachable block (ram,0x0047a79b) */
/* WARNING: Removing unreachable block (ram,0x0047a7a5) */
/* WARNING: Removing unreachable block (ram,0x0047a7b9) */
/* WARNING: Removing unreachable block (ram,0x0047a7c5) */
/* WARNING: Removing unreachable block (ram,0x0047a7cf) */
/* WARNING: Removing unreachable block (ram,0x0047a7e8) */
/* WARNING: Removing unreachable block (ram,0x0047a7f2) */
/* WARNING: Removing unreachable block (ram,0x0047a806) */
/* WARNING: Removing unreachable block (ram,0x0047a80e) */
/* WARNING: Removing unreachable block (ram,0x0047a818) */
/* WARNING: Removing unreachable block (ram,0x0047a82c) */
/* WARNING: Removing unreachable block (ram,0x0047a83c) */
/* WARNING: Removing unreachable block (ram,0x0047a846) */
/* WARNING: Removing unreachable block (ram,0x0047a85a) */
/* WARNING: Removing unreachable block (ram,0x0047a875) */
/* WARNING: Removing unreachable block (ram,0x0047a879) */
/* WARNING: Removing unreachable block (ram,0x0047a885) */
/* WARNING: Removing unreachable block (ram,0x0047a8b2) */
/* WARNING: Removing unreachable block (ram,0x0047a8bc) */
/* AI guess (low): Container_ResetFields - resets four container fields, body truncated */

void FUN_0047a370(int *param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  LONG LVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  undefined1 *in_ECX;
  int *piVar8;
  int *piVar9;
  code *pcVar10;
  undefined1 auStack_ca [6];
  int local_c4 [4];
  undefined1 *local_b4;
  undefined1 local_50 [68];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2e857;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_b4 = in_ECX;
  if (*(int *)(in_ECX + 0xc) != 0) {
    Obj_DestroyRefFields(DAT_01106d90 ^ (uint)(auStack_ca + -0x12));
    *(undefined4 *)(in_ECX + 4) = 0;
    *(undefined4 *)(in_ECX + 8) = 0;
    *(undefined4 *)(in_ECX + 0xc) = 0;
// ===== 0047a980 FUN_0047a980

/* AI guess (low): Obj_InitStateAndStart - Zeroes state fields then starts operation */

void FUN_0047a980(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e2e8a1;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = param_2;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  *(undefined4 *)(in_ECX + 0x14) = 0;
  *(undefined4 *)(in_ECX + 0x18) = 0;
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  *(undefined4 *)(in_ECX + 0x20) = 0;
  *(undefined4 *)(in_ECX + 0x24) = 0;
  *(undefined4 *)(in_ECX + 0x28) = 0;
  local_4 = 2;
  FUN_0047a370(param_1,param_2,param_3);
  ExceptionList = local_c;
  return;
}



// ===== 0047ae80 FUN_0047ae80

/* AI guess (low): Unk_GetNameIfFlagsSet - checks flag bytes, calls helper, wide length */

int FUN_0047ae80(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int *in_ECX;
  
  iVar1 = *in_ECX;
  iVar2 = 0;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) &&
     ((*(int *)(iVar1 + 0x6c) <= in_ECX[1] &&
      (iVar2 = Timer_SerializeTimestamps(param_1), iVar2 != 0)))) {
    w_strnlen(iVar2,param_2);
  }
  return iVar2;
}



// ===== 0047b390 FUN_0047b390

/* AI guess (low): Class_CallVirt18_Flag1 - vtable slot 0x18 call with 1 */

void FUN_0047b390(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x18))(param_2,1);
  return;
}



// ===== 0047b680 FUN_0047b680

/* AI guess (low): Task_RunWithTlsCounter - Job runner with TLS lookup and counters */

void FUN_0047b680(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  void *pvVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  int *piVar8;
  LONG LVar9;
  int *in_ECX;
  code *pcVar10;
  int iVar11;
  undefined1 auStackY_b8 [128];
  undefined1 local_1c [4];
  undefined1 local_18 [4];
  int iStack_14;
  undefined *local_10;
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  pvVar3 = ExceptionList;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2e97e;
  local_c = ExceptionList;
  uVar4 = DAT_01106d90 ^ (uint)(auStackY_b8 + 0x8c);
  ExceptionList = &local_c;
  in_ECX[9] = in_ECX[9] + 1;
  if (in_ECX[6] != 0) {
    ExceptionList = pvVar3;
    return;
  }
  if ((in_ECX[0xc] & 0x20000U) == 0) {
    in_ECX[0xc] = in_ECX[0xc] | 0x20000;
    LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x144));
    iVar5 = std::bad_alloc::ctor_dtor(in_ECX[8],in_ECX[7]);
  }
  else {
    puVar1 = (undefined4 *)*in_ECX;
    if ((puVar1 != (undefined4 *)0x0) && ((int)puVar1[4] < 0x7f)) {
      puVar1[1] = puVar1[1] + 1;
      LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x144));
      iVar5 = Pool_FindChunkForSize(puVar1,0x7f);
      pcVar10 = EnterCriticalSection_exref;
      EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x144));
      iVar2 = puVar1[1];
      puVar1[1] = iVar2 + -1;
      if (iVar2 + -1 == 0) {
        (**(code **)*puVar1)(1,uVar4);
      }
      goto LAB_0047b762;
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x144));
    iVar5 = Pool_WaitChunksForRange(in_ECX[8],in_ECX[7]);
  }
  pcVar10 = EnterCriticalSection_exref;
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x144));
LAB_0047b762:
  if (in_ECX[6] == 0) {
    in_ECX[0xc] = in_ECX[0xc] & 0xfffdffff;
    in_ECX[6] = iVar5;
    piVar6 = TlsGetValue(DAT_01268e00);
    local_10 = &DAT_01277934;
    (*pcVar10)(&DAT_01277934);
    local_4 = 0;
    Obj_ClearPtrField();
    local_4._0_1_ = 1;
    uVar7 = RingQueue_Pop(local_18);
    local_4._0_1_ = 2;
    piVar8 = (int *)FUN_00489230(uVar7);
    iVar5 = *piVar8;
    local_4 = CONCAT31(local_4._1_3_,1);
    FUN_00489250();
    while (iVar5 != 0) {
// ===== 0047bce0 FUN_0047bce0

/* AI guess (low): ResourceCache_GetOrLoad - Lock, refcount and TLS, then loads resource */

void FUN_0047bce0(int param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  int *in_ECX;
  uint uVar6;
  code *pcVar7;
  undefined4 local_14;
  undefined *local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2e9a8;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x24U;
  ExceptionList = &local_c;
  in_ECX[9] = in_ECX[9] + 1;
  piVar3 = TlsGetValue(DAT_01268e00);
  if (in_ECX[6] == 0) {
    local_10 = &DAT_01277934;
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01277934);
    local_4 = 0;
    if (*param_2 != 0) {
      local_14 = *(undefined4 *)(*param_2 + 4);
      SegArray_PushBack(&local_14);
    }
    local_4 = 0xffffffff;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01277934);
    InterlockedIncrement((LONG *)&DAT_01268e04);
    uVar6 = in_ECX[0xc] & 0x60000;
    if (uVar6 != 0) {
      if (uVar6 != 0x20000) {
        iVar4 = Stub_ReturnZero_004811c0(&DAT_00f1b908,uVar6,(int)in_ECX + 0x36);
        if (iVar4 == 0) {
          ExceptionList = local_c;
          return;
        }
        pcVar7 = (code *)swi(3);
        (*pcVar7)();
        return;
      }
      if (*in_ECX == 0) {
        ExceptionList = local_c;
        return;
      }
      iVar4 = *(int *)(*param_2 + 0x18);
      if (*(int *)(*in_ECX + 0x10) < iVar4) {
        iVar1 = *in_ECX;
        piVar3 = (int *)(iVar1 + 4);
        *piVar3 = *piVar3 + 1;
        LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x144));
        Pool_FindChunkForSize(iVar1,iVar4);
        EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x144));
        Obj_DecRefAndDelete(1);
        ExceptionList = local_c;
        return;
      }
      ExceptionList = local_c;
      return;
    }
    in_ECX[0xc] = in_ECX[0xc] | 0x20000;
    puVar5 = (undefined4 *)
             std::bad_alloc::ctor_dtor(in_ECX[8],in_ECX[7],*(undefined4 *)(*param_2 + 0x18),piVar3);
    *in_ECX = (int)puVar5;
    puVar5[1] = puVar5[1] + 1;
    LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x144));
    std::bad_alloc::ctor_dtor(puVar5);
    EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x144));
    iVar4 = puVar5[1];
    puVar5[1] = iVar4 + -1;
    if (iVar4 + -1 != 0) {
// ===== 0047f130 FUN_0047f130

/* AI guess (low): Func_CallWithStringPair - Builds two refcounted strings and calls helpers */

undefined4
FUN_0047f130(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  LONG LVar1;
  undefined4 local_14;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2eac0;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  Init_OnceFirstRefEvent(param_1,param_2,param_6,DAT_01106d90 ^ (int)register0x00000010 - 0x18U);
  std::bad_alloc::ctor_dtor();
  String_AssignCStr(param_4);
  local_4 = 0;
  WString_Assign(param_3);
  local_4 = CONCAT31(local_4._1_3_,1);
  Subsystem_RefInit(&local_14,&local_10);
  if (local_14 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  local_4 = 0xffffffff;
  if (local_10 != 0) {
    LVar1 = InterlockedDecrement((LONG *)(local_10 + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_10 + -4,DAT_011e86d8);
    }
  }
  std::bad_alloc::ctor_dtor(0);
  FUN_0048f530();
  Anim_InitStateTableOnce();
  ExceptionList = local_c;
  return 0;
}



// ===== 0047f2f0 FUN_0047f2f0

/* AI guess (low): Global_ReleaseE50Object - releases global object via vtable slot 0 */

void FUN_0047f2f0(void)

{
  if (DAT_01268e50 != (undefined4 *)0x0) {
    Log_FlushBuffers();
    if (DAT_01268e50 != (undefined4 *)0x0) {
      (**(code **)*DAT_01268e50)(1);
    }
    DAT_01268e50 = (undefined4 *)0x0;
  }
  return;
}



// ===== 0047f320 FUN_0047f320

/* AI guess (low): Wrap_FlushIfEnabled - Calls flush routine when global flag is set */

void FUN_0047f320(void)

{
  if (DAT_01268e50 == 0) {
    return;
  }
  Log_FlushBuffers();
  return;
}



// ===== 00480720 FUN_00480720

/* AI guess (low): Unk_ClearGlobal_01268e5c - Zeroes one global flag */

void FUN_00480720(void)

{
  DAT_01268e5c = 0;
  return;
}



// ===== 00480840 FUN_00480840

/* AI guess (low): Table_FindByHandle - walks list matching 16-bit handle index */

uint FUN_00480840(uint param_1)

{
  undefined4 *puVar1;
  uint in_EAX;
  int in_ECX;
  
  puVar1 = (undefined4 *)**(undefined4 **)(in_ECX + 4);
  while( true ) {
    if (puVar1 == *(undefined4 **)(in_ECX + 4)) {
      return in_EAX & 0xffffff00;
    }
    in_EAX = (&DAT_011e8cf0)[(puVar1[2] & 0xffff) * 2];
    if ((&DAT_011e8cf4)[(puVar1[2] & 0xffff) * 2] != puVar1[2]) {
      in_EAX = 0;
    }
    if (in_EAX == param_1) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  return CONCAT31((int3)(in_EAX >> 8),1);
}



// ===== 004811e0 FUN_004811e0

/* AI guess (low): Stub_ReturnZero_004811e0 - Returns constant 0, no callees */

undefined4 FUN_004811e0(void)

{
  return 0;
}



// ===== 004827d0 FUN_004827d0

/* AI guess (low): Util_MaybeCallSub_004822b0 - Conditional call to helper on flag */

void FUN_004827d0(int param_1,undefined4 param_2)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e2ed21;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 0;
  if (param_1 != 0) {
    Vec_CopyAssignFrom(param_2);
  }
  ExceptionList = local_c;
  return;
}



// ===== 00482b30 FUN_00482b30

/* AI guess (low): Wrap_TreeInsertHelper - Single call forward to FUN_004826f0 */

void FUN_00482b30(undefined4 param_1,undefined4 param_2)

{
  Array16_InitRange(param_1,param_2);
  return;
}



// ===== 00482e90 FUN_00482e90

/* AI guess (low): Grid_ComputeCellIndex - Calls helper then returns y*16 plus x */

int FUN_00482e90(int param_1,int param_2,undefined4 param_3)

{
  Array_DestroyStride16(param_1,param_2,param_3);
  return param_2 * 0x10 + param_1;
}



// ===== 00482fc0 FUN_00482fc0

/* AI guess (low): Wrap_Unk00482a80 - forwards three args to FUN_00482a80 */

void FUN_00482fc0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Array_CopyRecords16(param_1,param_2,param_3);
  return;
}



// ===== 00483390 FUN_00483390

/* AI guess (low): Init_ClearThreeFields - zeroes three fields, calls FUN_00482ff0(0x19) */

void FUN_00483390(void)

{
  int in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e2ee58;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  local_4 = 0;
  Vector_ReserveCapacity16(0x19);
  ExceptionList = local_c;
  return;
}



// ===== 00484660 FUN_00484660

/* AI guess (low): Buffer_AppendAligned - adjusts size by 16-byte aligned lengths */

void FUN_00484660(int param_1,undefined4 param_2,int param_3,uint param_4)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x104) = 1;
  *(int *)(in_ECX + 0xfc) = *(int *)(in_ECX + 0xfc) - (*(int *)(param_1 + 0x1c) + 0xfU & 0xfffffff0)
  ;
  *(uint *)(param_1 + 0x30) = *(uint *)(param_1 + 0x30) & 0xffff0000 | param_4;
  std::bad_alloc::ctor_dtor(param_2,param_3);
  *(int *)(in_ECX + 0xfc) = *(int *)(in_ECX + 0xfc) + (param_3 + 0xfU & 0xfffffff0);
  return;
}



// ===== 004846b0 FUN_004846b0

/* AI guess (low): Node_SetFlagCopyLayout - sets flag 0x10000, copies parent field into node */

void FUN_004846b0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 in_ECX;
  
  iVar1 = *(int *)(param_1 + 0x2c);
  FUN_0047b680(in_ECX);
  uVar2 = *(undefined4 *)(iVar1 + 0x18);
  *(uint *)(param_1 + 0x30) = *(uint *)(param_1 + 0x30) | 0x10000;
  *(undefined4 *)(param_1 + 0x10) = uVar2;
  *(undefined4 *)(param_1 + 0xc) = uVar2;
  return;
}



// ===== 00484760 FUN_00484760

/* AI guess (low): Msg_GetStringIfEnabled - Fetches string 0x69 when flags set, then calls helper */

void FUN_00484760(undefined4 param_1)

{
  int iVar1;
  int *in_ECX;
  int iVar2;
  
  iVar1 = *in_ECX;
  iVar2 = 0;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= in_ECX[1])) {
    iVar2 = Timer_SerializeTimestamps(0x69);
    if (iVar2 != 0) {
      w_strnlen(iVar2,param_1);
    }
  }
  Obj_ShutdownAndFree(iVar2);
  return;
}



// ===== 00484810 FUN_00484810

/* AI guess (low): Msg_CopyStringIfFlagged - optional string copy based on flags */

void FUN_00484810(undefined4 param_1)

{
  int iVar1;
  int *in_ECX;
  int iVar2;
  
  iVar1 = *in_ECX;
  iVar2 = 0;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= in_ECX[1])) {
    iVar2 = Timer_SerializeTimestamps(0x6b);
    if (iVar2 != 0) {
      w_strnlen(iVar2,param_1);
    }
  }
  Obj_ShutdownAndFree(iVar2);
  return;
}



// ===== 00484ec0 FUN_00484ec0

/* WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe */
/* WARNING: Unable to track spacebase fully for stack */
/* AI guess (low): Queue_AppendBytes - copies bytes into ring buffer at computed offset */

void FUN_00484ec0(char param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int in_ECX;
  undefined4 *puVar6;
  undefined4 uStack_44;
  undefined1 auStack_40 [4];
  int aiStack_3c [5];
  size_t asStack_28 [3];
  
  uVar5 = DAT_01106d90 ^ (uint)(asStack_28 + 9);
  if (param_1 == '\0') {
    puVar6 = (undefined4 *)(in_ECX + 0x118);
  }
  else {
    puVar6 = (undefined4 *)(in_ECX + 0x128);
  }
  iVar2 = puVar6[1];
  iVar1 = iVar2 * 0x20 + param_3;
  asStack_28[2] = 0x484f00;
  iVar4 = -iVar1;
  *(int *)((int)asStack_28 + iVar4 + 8) = param_3;
  *(undefined4 *)((int)asStack_28 + iVar4 + 4) = param_2;
  *(int *)((int)asStack_28 + iVar4) = (int)asStack_28 + iVar4 + 0xc;
  *(undefined4 *)((int)aiStack_3c + iVar4 + 0x10) = 0x484f0d;
  memcpy(*(void **)((int)asStack_28 + iVar4),*(void **)((int)asStack_28 + iVar4 + 4),
         *(size_t *)((int)asStack_28 + iVar4 + 8));
  uVar3 = *puVar6;
  *(int *)((int)aiStack_3c + iVar4 + 0x10) = iVar2 * 0x20;
  *(undefined4 *)((int)aiStack_3c + iVar4 + 0xc) = uVar3;
  *(int *)((int)aiStack_3c + iVar4 + 8) = (int)asStack_28 + param_3 + iVar4 + 0xc;
  *(undefined4 *)((int)aiStack_3c + iVar4 + 4) = 0x484f1d;
  memcpy(*(void **)((int)aiStack_3c + iVar4 + 8),*(void **)((int)aiStack_3c + iVar4 + 0xc),
         *(size_t *)((int)aiStack_3c + iVar4 + 0x10));
  *(undefined4 *)((int)aiStack_3c + iVar4 + 4) = param_4;
  *(int *)((int)aiStack_3c + iVar4) = iVar1;
  *(int *)(auStack_40 + iVar4) = (int)asStack_28 + iVar4 + 0xc;
  *(undefined4 *)(auStack_40 + iVar4 + -4) = 0x484f2b;
  Crypto_DeriveKey32();
  __security_check_cookie(uVar5 ^ (uint)(asStack_28 + 9));
  return;
}



// ===== 00484f50 FUN_00484f50

/* AI guess (low): Entries_ProcessWithBudget - Loops 0x28 entries, budgeted sub-call */

void FUN_00484f50(void)

{
  uint *puVar1;
  int in_ECX;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int local_24;
  undefined1 local_20 [32];
  
  uVar2 = *(uint *)(in_ECX + 0xc0);
  iVar3 = 0;
  if (0 < *(int *)(in_ECX + 0x20)) {
    local_24 = 0;
    do {
      puVar1 = (uint *)(*(int *)(in_ECX + 0xc4) + local_24);
      uVar4 = uVar2;
      if (0x4ffff < uVar2) {
        uVar4 = 0x50000;
      }
      if ((*puVar1 & 0xc000) == 0xc000) {
        Crypto_DeriveKey32(*puVar1 & 0xffff0000,uVar4,local_20);
      }
      local_24 = local_24 + 0x28;
      iVar3 = iVar3 + 1;
      uVar2 = uVar2 - uVar4;
    } while (iVar3 < *(int *)(in_ECX + 0x20));
  }
  return;
}



// ===== 00485210 FUN_00485210

/* AI guess (low): Thunk_Unk484af0 - Forwards to FUN_00484af0 only */

void FUN_00485210(void)

{
  Tree_IteratorNextB();
  return;
}



// ===== 00485450 FUN_00485450

/* AI guess (low): GetResourceString_6b - Loads string resource 0x6b into cache */

void FUN_00485450(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  LONG LVar4;
  int in_ECX;
  int iVar5;
  undefined1 auStackY_ac [128];
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2f0b6;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar1 = *(int *)(*param_1 + 8);
  iVar2 = *(int *)(iVar1 + 0x2c);
  iVar5 = 0;
  local_10 = in_ECX;
  if (DAT_0126deb8 == (int *)0x0) {
    CritSect_EnterAddRef(DAT_01106d90 ^ (uint)(auStackY_ac + 0x8c));
    if ((DAT_0126deb4 & 1) == 0) {
      DAT_0126deb4 = DAT_0126deb4 | 1;
      local_4 = 0;
      std::bad_alloc::ctor_dtor(0,"resource");
      local_4 = 0xffffffff;
    }
    DAT_0126deb8 = &DAT_0126deac;
    CritSection_ReleaseRef();
  }
  iVar3 = *DAT_0126deb8;
  if ((((*(char *)(iVar3 + 9) != '\0') || (*(char *)(iVar3 + 10) != '\0')) ||
      (*(char *)(iVar3 + 0xb) != '\0')) && (*(int *)(iVar3 + 0x6c) <= DAT_0126deb8[1])) {
    String_AssignCStr(iVar2 + 0x36);
    iVar3 = *DAT_0126deb8;
    local_4 = 1;
    if ((((*(char *)(iVar3 + 9) != '\0') || (*(char *)(iVar3 + 10) != '\0')) ||
        (*(char *)(iVar3 + 0xb) != '\0')) && (*(int *)(iVar3 + 0x6c) <= DAT_0126deb8[1])) {
      iVar5 = Timer_SerializeTimestamps(0x6b);
      if (iVar5 != 0) {
        w_strnlen(iVar5,&local_10);
      }
    }
    Obj_ShutdownAndFree(iVar5);
    local_4 = 0xffffffff;
    if (local_10 != 0) {
      LVar4 = InterlockedDecrement((LONG *)(local_10 + -4));
      if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        Mem_FreeOrRelease(local_10 + -4,DAT_011e86d8);
      }
    }
  }
  *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)(iVar2 + 0x18);
  *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)(iVar2 + 0x18);
  FUN_00489150(0);
  ExceptionList = local_c;
  return;
}



// ===== 00485610 FUN_00485610

/* AI guess (low): Wrap_Unk00485160 - thin wrapper around FUN_00485160 */

void FUN_00485610(void)

{
  Tree_IteratorIncrement_00485160();
  return;
}



// ===== 00485620 FUN_00485620

/* AI guess (low): Thunk_Unk_00484af0 - Single forwarding call to another function */

void FUN_00485620(void)

{
  Tree_IteratorNextB();
  return;
}



// ===== 00485720 FUN_00485720

/* AI guess (low): Wrap_TreeRebalance - Single call forward to FUN_00485160 */

void FUN_00485720(void)

{
  Tree_IteratorIncrement_00485160();
  return;
}



// ===== 00485c30 FUN_00485c30

/* AI guess (low): Cache_ShutdownEntries - Iterates tree entries under critical section */

void FUN_00485c30(void)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  code *pcVar4;
  undefined4 *puVar5;
  int in_ECX;
  undefined4 *puVar6;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e2f148;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  pcVar4 = DecodePointer(DAT_01277958);
  if (pcVar4 != (code *)0x0) {
    (*pcVar4)();
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x144));
  puVar2 = *(undefined4 **)(in_ECX + 0x13c);
  uStack_4 = 0;
  puVar3 = (undefined4 *)*puVar2;
  do {
    do {
      while( true ) {
        do {
          puVar6 = puVar3;
          if (puVar6 == puVar2) {
            LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x144));
            ExceptionList = local_c;
            return;
          }
          Resource_ReleaseRefCount(in_ECX);
          puVar3 = puVar6;
        } while (*(char *)((int)puVar6 + 0x21) != '\0');
        puVar3 = (undefined4 *)puVar6[2];
        if (*(char *)((int)puVar3 + 0x21) != '\0') break;
        cVar1 = *(char *)((int)*puVar3 + 0x21);
        puVar6 = (undefined4 *)*puVar3;
        while (cVar1 == '\0') {
          cVar1 = *(char *)((int)*puVar6 + 0x21);
          puVar3 = puVar6;
          puVar6 = (undefined4 *)*puVar6;
        }
      }
      puVar3 = (undefined4 *)puVar6[1];
    } while (*(char *)((int)puVar3 + 0x21) != '\0');
    do {
      puVar5 = puVar3;
      puVar3 = puVar5;
      if (puVar6 != (undefined4 *)puVar5[2]) break;
      puVar3 = (undefined4 *)puVar5[1];
      puVar6 = puVar5;
    } while (*(char *)((int)puVar3 + 0x21) == '\0');
  } while( true );
}



// ===== 00486ee0 FUN_00486ee0

/* AI guess (low): Obj_ReleaseInner - Releases nested pointer when outer pointer is set */

void FUN_00486ee0(int *param_1)

{
  if (*param_1 != 0) {
    param_1 = *(int **)(*param_1 + 4);
    SegArray_PushBack(&param_1);
  }
  return;
}



// ===== 00486f10 FUN_00486f10

/* AI guess (low): Obj_ReleaseAndFree - Helper call then noreturn free of member */

void FUN_00486f10(void)

{
  int in_ECX;
  undefined1 local_4 [4];
  
  Map_EraseRange(local_4,**(undefined4 **)(in_ECX + 4),*(undefined4 **)(in_ECX + 4));
                    /* WARNING: Subroutine does not return */
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 004883d0 FUN_004883d0

/* AI guess (low): Rand_PickInRangeMask - bit-mask range helper with random pick */

uint FUN_004883d0(uint param_1,uint param_2,uint param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  
  if (param_4 == 0x20) {
    return param_1;
  }
  uVar1 = 0xffffffff >> (0x20U - (char)param_4 & 0x1f);
  if (param_1 == 0) {
    return param_2;
  }
  if (param_1 == uVar1) {
    return param_3;
  }
  if (uVar1 + 1 < (param_3 - param_2) + 1) {
    iVar2 = Math_RoundDoubleToInt64();
    return iVar2 + param_2;
  }
  return param_1 + param_2;
}



// ===== 00488c10 FUN_00488c10

/* AI guess (low): Config_ProbeFlags - checks three string lookups, sets output flag */

undefined4 FUN_00488c10(undefined4 param_1,undefined1 *param_2)

{
  char cVar1;
  
  cVar1 = Ustr_Compare(param_1,&DAT_00f1bd98);
  if (cVar1 != '\0') {
    cVar1 = Ustr_Compare(param_1,&DAT_00f1bdcc);
    if (cVar1 != '\0') {
      cVar1 = Ustr_Compare(param_1,&DAT_00f1bdc8);
      if (cVar1 != '\0') {
        *param_2 = 0;
        return 1;
      }
    }
  }
  *param_2 = 1;
  return 1;
}



// ===== 00489150 FUN_00489150

/* AI guess (low): Thunk_CallVtable0C - virtual call slot +0xc */

void FUN_00489150(void)

{
  int *in_ECX;
  
  (**(code **)(*in_ECX + 0xc))();
  return;
}



// ===== 00489230 FUN_00489230

/* AI guess (low): Obj_ExchangeWithCas - calls helper then InterlockedCompareExchange */

void FUN_00489230(undefined4 *param_1)

{
  undefined4 *in_ECX;
  
  RefTable_Release(*in_ECX);
  w_InterlockedCompareExchange(*param_1);
  return;
}



// ===== 00489250 FUN_00489250

/* AI guess (low): Wrap_Call004891b0 - Forwards first dword to unidentified routine */

void FUN_00489250(void)

{
  undefined4 *in_ECX;
  
  RefTable_Release(*in_ECX);
  return;
}



// ===== 004894c0 FUN_004894c0

/* AI guess (low): Stub_NoOp - Empty body, returns void */

void FUN_004894c0(void)

{
  return;
}



// ===== 00489610 FUN_00489610

/* AI guess (low): Unk_CondAllocConcat - Conditional 0x68 allocation with string appends */

void FUN_00489610(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *in_ECX;
  int iVar2;
  
  iVar1 = *in_ECX;
  iVar2 = 0;
  if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
      (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= in_ECX[1])) {
    iVar2 = Timer_SerializeTimestamps(0x68);
    if (iVar2 != 0) {
      w_strnlen(iVar2,param_1);
      Stream_WriteByte(iVar2,param_2);
      Stream_WriteByte(iVar2,param_3);
      Stream_WriteByte(iVar2,param_4);
    }
  }
  Obj_ShutdownAndFree(iVar2);
  return;
}



// ===== 00489b50 FUN_00489b50

/* AI guess (low): Queue_FlushPendingMessages - loops entries, sends localized strings when flagged
    */

void FUN_00489b50(void)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined1 auStackY_ac [128];
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2f54e;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStackY_ac + 0x8c);
  ExceptionList = &local_c;
  local_10 = 0;
  if (0 < *(int *)(DAT_0126de9c + 0x28)) {
    piVar3 = DAT_01276500;
    iVar5 = DAT_0126de9c;
    do {
      if (*(int *)(*(int *)(iVar5 + 0x30) + local_10 * 4) != 0) {
        if (piVar3 == (int *)0x0) {
          CritSect_EnterAddRef(uVar2);
          if ((DAT_012764fc & 1) == 0) {
            DAT_012764fc = DAT_012764fc | 1;
            local_4 = 0;
            std::bad_alloc::ctor_dtor(0,"resource");
            local_4 = 0xffffffff;
          }
          DAT_01276500 = &DAT_012764f4;
          CritSection_ReleaseRef();
          piVar3 = DAT_01276500;
          iVar5 = DAT_0126de9c;
        }
        iVar1 = *piVar3;
        if ((((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
            (*(char *)(iVar1 + 0xb) != '\0')) && (*(int *)(iVar1 + 0x6c) <= piVar3[1])) {
          iVar5 = *(int *)(*(int *)(iVar5 + 0x30) + local_10 * 4);
          iVar4 = 0;
          if (((*(char *)(iVar1 + 9) != '\0') || (*(char *)(iVar1 + 10) != '\0')) ||
             (*(char *)(iVar1 + 0xb) != '\0')) {
            iVar4 = Timer_SerializeTimestamps(0x6a);
            if (iVar4 != 0) {
              w_strnlen(iVar4,iVar5 + 0xb0);
              Stream_WriteByte(iVar4,iVar5);
            }
          }
          Obj_ShutdownAndFree(iVar4);
          piVar3 = DAT_01276500;
          iVar5 = DAT_0126de9c;
        }
      }
      local_10 = local_10 + 1;
    } while (local_10 < *(int *)(iVar5 + 0x28));
  }
  ExceptionList = local_c;
  return;
}



// ===== 0048a670 FUN_0048a670

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Globals_ClearBlock0127 - zeroes nine globals, no clear identity */

void FUN_0048a670(void)

{
  DAT_0127651c = 0;
  _DAT_01276518 = 0;
  DAT_01276520 = 0;
  DAT_01276528 = 0;
  DAT_0127652c = 0;
  _DAT_01276524 = 0;
  _DAT_01276538 = 0;
  _DAT_01276534 = 0;
  DAT_01276514 = 0;
  return;
}



// ===== 0048a6c0 FUN_0048a6c0

/* AI guess (low): Unk_ClearGlobal1276514 - zeroes one global flag */

void FUN_0048a6c0(void)

{
  DAT_01276514 = 0;
  return;
}



// ===== 0048a8f0 FUN_0048a8f0

/* AI guess (low): Block_DecodeSizeClass - Decodes size from header bits */

int FUN_0048a8f0(void)

{
  uint uVar1;
  sbyte sVar2;
  uint *in_ECX;
  
  uVar1 = *in_ECX >> 0x18;
  if ((*in_ECX & 0x80000000) == 0x80000000) {
    uVar1 = uVar1 & 0xf;
    sVar2 = (sbyte)uVar1;
    if (uVar1 == 0) {
      return 0x1000;
    }
  }
  else {
    uVar1 = uVar1 & 0xf;
    if (uVar1 == 0) {
      return 0x10;
    }
    sVar2 = (sbyte)uVar1 + 1;
    if (3 < uVar1) {
      sVar2 = (sbyte)uVar1;
    }
  }
  return 1 << sVar2;
}



// ===== 0048bb00 FUN_0048bb00

/* AI guess (low): Wrap_StrQueryRefCounted - Calls helper, releases two ref-counted strings */

undefined1 FUN_0048bb00(undefined4 param_1)

{
  undefined1 uVar1;
  uint uVar2;
  undefined4 *puVar3;
  LONG LVar4;
  undefined4 local_14;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2f820;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x1cU;
  ExceptionList = &local_c;
  String_AssignCStr(param_1);
  local_4 = 0;
  puVar3 = (undefined4 *)String_AssignFromUtf8(&local_10,&local_14,uVar2);
  local_4 = CONCAT31(local_4._1_3_,1);
  uVar1 = File_ExistsIgnoreSuffix(*puVar3);
  if (local_10 != 0) {
    LVar4 = InterlockedDecrement((LONG *)(local_10 + -4));
    if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_10 + -4,DAT_011e86d8);
    }
  }
  if (local_14 != 0) {
    LVar4 = InterlockedDecrement((LONG *)(local_14 + -4));
    if (LVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_14 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return uVar1;
}



// ===== 0048d3b0 FUN_0048d3b0

/* AI guess (low): Slots_UpdateFourChannels - Four-slot delta update via helper calls */

void FUN_0048d3b0(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x14) < 0) {
    Vector_ResizeVec12(0);
  }
  else if (0 < *(int *)(in_ECX + 0x14)) {
    Vec_TruncateRefcounted_0048c860(0);
  }
  if (*(int *)(in_ECX + 0x24) < 0) {
    Array_ResizeZeroFill(0);
  }
  else if (0 < *(int *)(in_ECX + 0x24)) {
    Vec_TruncateReleaseRefs(0);
  }
  if (*(int *)(in_ECX + 0x34) < 0) {
    Vector_ResizeVec12(0);
  }
  else if (0 < *(int *)(in_ECX + 0x34)) {
    Vec_TruncateRefcounted_0048c860(0);
  }
  if (*(int *)(in_ECX + 0x44) < 0) {
    Vec_ResizeZeroFill16(0);
    return;
  }
  if (0 < *(int *)(in_ECX + 0x44)) {
    Vec_ResizeTruncate(0);
  }
  return;
}



// ===== 0048dec0 FUN_0048dec0

/* AI guess (low): Table_FindIndexBinary - Searches table for index by key bits */

void FUN_0048dec0(uint *param_1,int param_2)

{
  uint uVar1;
  uint *in_ECX;
  int iVar2;
  
  uVar1 = *param_1;
  *in_ECX = uVar1;
  iVar2 = (*(uint *)(param_2 + 8) >> 0x14) - (*(uint *)(*(int *)(param_2 + 0x14) + 8) >> 0x14);
  if (-1 < iVar2) {
    while (uVar1 >> 0x14 < (uint)*(ushort *)(*(int *)(param_2 + 0x18) + iVar2 * 2)) {
      iVar2 = iVar2 + -1;
      if (iVar2 < 0) {
        return;
      }
    }
    *in_ECX = uVar1 + iVar2 * -0x100000;
  }
  return;
}



// ===== 0048e500 FUN_0048e500

/* AI guess (low): Table_GetEntryValue - Looks up entry value in table */

void FUN_0048e500(int param_1,ushort param_2)

{
  int *piVar1;
  undefined4 *in_ECX;
  
  piVar1 = (int *)(*(int *)((&DAT_011e8cd8)[param_1] + 0x1c) + (uint)param_2 * 8);
  if (piVar1[1] == 0) {
    *in_ECX = 0;
    return;
  }
  *in_ECX = *(undefined4 *)(*piVar1 + 4);
  return;
}



// ===== 0048e5b0 FUN_0048e5b0

/* AI guess (low): Class_ResetFlags - Zeroes three fields in object */

void FUN_0048e5b0(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x6614) = 0;
  *(undefined2 *)(in_ECX + 0x14) = 0;
  *(undefined1 *)(in_ECX + 0x214) = 0;
  return;
}



// ===== 0048f100 FUN_0048f100

/* AI guess (low): Wrap_SetByteValue - Forwards to setter with byte argument */

void FUN_0048f100(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  Debug_FormatAndBreak(param_2,&param_3);
  return;
}



// ===== 0048f1b0 FUN_0048f1b0

/* AI guess (low): Class_ProcessCount - loops helper call for count field times */

void FUN_0048f1b0(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 0xc)) {
    do {
      FUN_0048f100();
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(param_1 + 0xc));
  }
  return;
}



// ===== 0048f530 FUN_0048f530

/* AI guess (low): Init_StaticRefCount - static ref counter init, calls five helpers */

int FUN_0048f530(void)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = DAT_01276908 + 1;
  bVar2 = DAT_01276908 == 0;
  DAT_01276908 = iVar1;
  if (bVar2) {
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
    std::bad_alloc::ctor_dtor();
  }
  return DAT_01276908;
}



// ===== 0048f800 FUN_0048f800

/* AI guess (low): Obj_ResetCachedHandle - Vtable release call then clears fields */

void FUN_0048f800(void)

{
  int *in_ECX;
  
  if ((in_ECX[1] != 0) && (in_ECX[1] != -0x14)) {
    (**(code **)(*in_ECX + 0x1c))(in_ECX + 2,1);
    *(undefined1 *)(in_ECX + 2) = 0;
    in_ECX[1] = 0;
  }
  return;
}



// ===== 0048f830 FUN_0048f830

/* AI guess (low): Class_SetStateMinus14 - Sets state to -0x14, calls virtual on first set */

void FUN_0048f830(void)

{
  int *in_ECX;
  
  if (in_ECX[1] != -0x14) {
    if (in_ECX[1] == 0) {
      (**(code **)(*in_ECX + 0x14))(1);
    }
    in_ECX[1] = -0x14;
  }
  return;
}



// ===== 0048fa40 FUN_0048fa40

/* AI guess (low): Obj_VCall1cArg8 - virtual slot 0x1c call with constant 8 */

void FUN_0048fa40(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x1c))(param_2,8);
  return;
}



// ===== 0048fb60 FUN_0048fb60

/* AI guess (low): Setter_CopyField44 - Copies field at offset 0x44 from other object */

void FUN_0048fb60(int param_1)

{
  int in_ECX;
  
  if (param_1 == 0) {
    *(undefined4 *)(in_ECX + 0x44) = uRam00000000;
    *(undefined1 *)(in_ECX + 4) = 0;
    return;
  }
  *(undefined4 *)(in_ECX + 0x44) = *(undefined4 *)(param_1 + 0x44);
  *(undefined1 *)(in_ECX + 4) = 0;
  return;
}



// ===== 0048ff10 FUN_0048ff10

/* AI guess (low): Unk_CallAndStoreResult - helper calls then stores result in output */

void FUN_0048ff10(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 local_4;
  
  local_4 = 0;
  BitStream_ReadBits(&local_4,param_4);
  uVar1 = FUN_004883d0(local_4,param_2,param_3,param_4);
  *param_1 = uVar1;
  return;
}



// ===== 0048ff60 FUN_0048ff60

/* AI guess (low): Wrap_ComputeAndStore - Calls helper then stores result via wrapper */

void FUN_0048ff60(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = param_4;
  param_4 = Math_ScaleToRange(*param_1,param_2,param_3,param_4);
  BitWriter_PutBits(&param_4,4,uVar1);
  return;
}



// ===== 0048fff0 FUN_0048fff0

/* AI guess (low): Wrap_Store4Result - Calls FUN_004881e0 then stores result via helper */

void FUN_0048fff0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = param_4;
  param_4 = Float_NormalizeToBits(*param_1,param_2,param_3,param_4);
  BitWriter_PutBits(&param_4,4,uVar1);
  return;
}



// ===== 00490350 FUN_00490350

/* AI guess (low): Obj_ReleaseVirtualPtr - virtual call then frees pointer */

int * FUN_00490350(int *param_1)

{
  int *piVar1;
  int unaff_ESI;
  undefined4 *unaff_retaddr;
  
  piVar1 = param_1;
  (**(code **)(*param_1 + 0x18))(&param_1,4);
  if (unaff_ESI != 0) {
    std::bad_alloc::ctor_dtor(unaff_ESI);
    (**(code **)(*piVar1 + 0x18))(*unaff_retaddr,unaff_ESI + 1);
  }
  return piVar1;
}



// ===== 00490fa0 FUN_00490fa0

/* AI guess (low): Init_FieldPairZero - stores helper result, zeroes next field */

void FUN_00490fa0(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// ===== 00491c40 FUN_00491c40

/* AI guess (low): Obj_IncrementCounter0x2c - Increments counter at offset 0x2c */

void FUN_00491c40(void)

{
  int in_ECX;
  
  *(int *)(in_ECX + 0x2c) = *(int *)(in_ECX + 0x2c) + 1;
  return;
}



// ===== 00492cb0 FUN_00492cb0

/* AI guess (low): Wrap_ForwardCall492bb0 - Forwards seven args to FUN_00492bb0 */

undefined4
FUN_00492cb0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  SegmentedBuffer_CopyRange
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_1,param_1,0);
  return param_1;
}



// ===== 00492e50 FUN_00492e50

/* AI guess (low): Queue_ContainsEntry - Iterates ring-buffer entries, returns found flag */

undefined4 FUN_00492e50(int *param_1)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int in_ECX;
  uint uVar4;
  uint uVar5;
  undefined1 auStackY_a4 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2ff18;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStackY_a4 + 0x88);
  ExceptionList = &local_c;
  uVar5 = *(uint *)(in_ECX + 0x28);
  piVar1 = (int *)*param_1;
  uVar4 = *(int *)(in_ECX + 0x2c) + uVar5;
  while( true ) {
    if (uVar5 == uVar4) {
      ExceptionList = local_c;
      return 0;
    }
    uVar3 = uVar5 >> 2;
    if (*(uint *)(in_ECX + 0x24) <= uVar3) {
      uVar3 = uVar3 - *(uint *)(in_ECX + 0x24);
    }
    Pool_TryAcquireSlot(*(undefined4 *)
                         (*(int *)(*(int *)(in_ECX + 0x20) + uVar3 * 4) + (uVar5 & 3) * 4));
    local_4 = 0xffffffff;
    if (piVar1 == param_1) break;
    uVar5 = uVar5 + 1;
    FUN_00489250(uVar2);
  }
  FUN_00489250(uVar2);
  ExceptionList = local_c;
  return 1;
}



// ===== 00492fd0 FUN_00492fd0

/* AI guess (low): RingQueue_Drain - drains queue entries under SEH frame */

undefined4 FUN_00492fd0(undefined4 param_1)

{
  void **ppvVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int in_ECX;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2ff78;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x18U;
  local_10 = 0;
  iVar4 = *(int *)(in_ECX + 0x2c);
  ppvVar1 = &local_c;
  local_c = ExceptionList;
  while( true ) {
    ExceptionList = ppvVar1;
    if (iVar4 == 0) {
      Obj_ClearPtrField(uVar2);
      ExceptionList = local_c;
      return param_1;
    }
    uVar3 = *(uint *)(in_ECX + 0x28) >> 2;
    if (*(uint *)(in_ECX + 0x24) <= uVar3) {
      uVar3 = uVar3 - *(uint *)(in_ECX + 0x24);
    }
    Pool_TryAcquireSlot(*(undefined4 *)
                         (*(int *)(*(int *)(in_ECX + 0x20) + uVar3 * 4) +
                         (*(uint *)(in_ECX + 0x28) & 3) * 4));
    local_4 = 0;
    if (*(int *)(in_ECX + 0x2c) != 0) {
      *(int *)(in_ECX + 0x28) = *(int *)(in_ECX + 0x28) + 1;
      if ((uint)(*(int *)(in_ECX + 0x24) * 4) <= *(uint *)(in_ECX + 0x28)) {
        *(undefined4 *)(in_ECX + 0x28) = 0;
      }
      iVar4 = *(int *)(in_ECX + 0x2c) + -1;
      *(int *)(in_ECX + 0x2c) = iVar4;
      if (iVar4 == 0) {
        *(undefined4 *)(in_ECX + 0x28) = 0;
      }
    }
    if (local_10 != 0) break;
    local_4 = 0xffffffff;
    FUN_00489250();
    iVar4 = *(int *)(in_ECX + 0x2c);
    ppvVar1 = ExceptionList;
  }
  Wrap_InterlockedCmpXchg(&local_10);
  local_4 = 0xffffffff;
  FUN_00489250();
  ExceptionList = local_c;
  return param_1;
}



// ===== 00493380 FUN_00493380

/* AI guess (low): Deque_DrainAndCount - loops deque, counts processed entries */

int FUN_00493380(void)

{
  uint uVar1;
  int in_ECX;
  int iVar2;
  uint uVar3;
  int local_18;
  int local_14;
  int local_10;
  uint local_c;
  uint local_4;
  
  uVar3 = *(uint *)(in_ECX + 0x28);
  local_4 = *(int *)(in_ECX + 0x2c) + uVar3;
  local_18 = 0;
  iVar2 = in_ECX + 0x1c;
  while ((iVar2 != in_ECX + 0x1c || (uVar3 != local_4))) {
    uVar1 = uVar3 >> 2;
    if (*(uint *)(iVar2 + 8) <= uVar1) {
      uVar1 = uVar1 - *(uint *)(iVar2 + 8);
    }
    Pool_TryAcquireSlot(*(undefined4 *)(*(int *)(*(int *)(iVar2 + 4) + uVar1 * 4) + (uVar3 & 3) * 4)
                       );
    if (local_14 == 0) {
      Ring_AdvanceCursor(&local_10,iVar2,uVar3,iVar2,uVar3 + 1);
      uVar3 = local_c;
      iVar2 = local_10;
      local_4 = *(int *)(in_ECX + 0x2c) + *(int *)(in_ECX + 0x28);
      FUN_00489250();
    }
    else {
      local_18 = local_18 + 1;
      uVar3 = uVar3 + 1;
      FUN_00489250();
    }
  }
  return local_18;
}



// ===== 00493550 FUN_00493550

/* AI guess (low): Dtor_MaybeFreeB - base cleanup then frees if flag bit set */

void FUN_00493550(byte param_1)

{
  undefined4 in_ECX;
  
  Obj_ReleaseStringMembers();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 00493b40 FUN_00493b40

/* AI guess (low): Obj_DestroyStringArray - destroys element array then frees pointer */

void FUN_00493b40(void)

{
  void *pvVar1;
  int in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e2ffd8;
  local_c = ExceptionList;
  pvVar1 = *(void **)(in_ECX + 0x10);
  local_4 = 0;
  if (pvVar1 != (void *)0x0) {
    ExceptionList = &local_c;
    _eh_vector_destructor_iterator_(pvVar1,4,*(int *)((int)pvVar1 + -4),StrBuf_Release);
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease((int)pvVar1 + -4,DAT_011e86d8);
  }
  if (*(int *)(in_ECX + 8) != 0) {
    ExceptionList = &local_c;
                    /* WARNING: Subroutine does not return */
    Mem_FreeOrRelease(*(int *)(in_ECX + 8),DAT_011e86d8);
  }
  return;
}



// ===== 00493bc0 FUN_00493bc0

/* AI guess (low): Iter_NextMatchingEntry - advances sorted index with predicate fallback */

undefined4 FUN_00493bc0(undefined4 param_1)

{
  char cVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = *(int *)(in_ECX + 0x20) + 1;
  if (iVar2 < *(int *)(in_ECX + 8)) {
    cVar1 = Ustr_Compare(param_1,*(undefined4 *)(*(int *)(in_ECX + 0x18) + iVar2 * 4));
    if (cVar1 == '\0') goto LAB_00493bf6;
  }
  iVar2 = StrTable_FindIndex(param_1);
LAB_00493bf6:
  if (iVar2 == -1) {
    return 0;
  }
  *(int *)(in_ECX + 0x20) = iVar2;
  return *(undefined4 *)(*(int *)(in_ECX + 0x10) + iVar2 * 4);
}



// ===== 004957b0 FUN_004957b0

/* AI guess (low): Obj_SetNameAndFlag - Stores string param, sets state flag byte */

void FUN_004957b0(undefined4 param_1)

{
  LONG LVar1;
  undefined4 *in_ECX;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e30398;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_10 = 0;
  local_4 = 0;
  Str_IntToWide(&local_10,param_1,DAT_01106d90 ^ (int)register0x00000010 - 0x18U);
  if (in_ECX[2] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(in_ECX[2] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(in_ECX[2] + -4,DAT_011e86d8);
    }
  }
  in_ECX[2] = local_10;
  if (local_10 != 0) {
    InterlockedIncrement((LONG *)(local_10 + -4));
  }
  **(undefined1 **)*in_ECX = 1;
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



// ===== 00495880 FUN_00495880

/* AI guess (low): Wrap_CallWithRefCopy - copies refcounted pointer around helper call */

undefined1 FUN_00495880(undefined4 param_1)

{
  undefined1 uVar1;
  uint uVar2;
  LONG LVar3;
  int in_ECX;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e303c8;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x14U;
  ExceptionList = &local_c;
  local_10 = *(int *)(in_ECX + 8);
  local_4 = 0;
  if (local_10 != 0) {
    InterlockedIncrement((LONG *)(local_10 + -4));
  }
  uVar1 = FUN_00488c10(&local_10,param_1,uVar2);
  if (local_10 != 0) {
    LVar3 = InterlockedDecrement((LONG *)(local_10 + -4));
    if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_10 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return uVar1;
}



// ===== 00495a90 FUN_00495a90

/* AI guess (low): Str_AssignRefCounted - Assigns refcounted string, updates reference counts */

void FUN_00495a90(undefined4 param_1)

{
  LONG LVar1;
  undefined4 *in_ECX;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e30458;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_10 = 0;
  local_4 = 0;
  Vec3_FormatString(&local_10,param_1,DAT_01106d90 ^ (int)register0x00000010 - 0x18U);
  if (in_ECX[2] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(in_ECX[2] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(in_ECX[2] + -4,DAT_011e86d8);
    }
  }
  in_ECX[2] = local_10;
  if (local_10 != 0) {
    InterlockedIncrement((LONG *)(local_10 + -4));
  }
  **(undefined1 **)*in_ECX = 1;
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



// ===== 00495f10 FUN_00495f10

/* AI guess (low): Unk_StrRefQuery_00495f10 - Ref-counts string argument, calls helper, releases */

undefined1 FUN_00495f10(undefined4 param_1)

{
  undefined1 uVar1;
  uint uVar2;
  LONG LVar3;
  int in_ECX;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e30578;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x14U;
  ExceptionList = &local_c;
  local_10 = *(int *)(in_ECX + 8);
  local_4 = 0;
  if (local_10 != 0) {
    InterlockedIncrement((LONG *)(local_10 + -4));
  }
  uVar1 = Vec3_ParseDegreesToRad(&local_10,param_1,uVar2);
  if (local_10 != 0) {
    LVar3 = InterlockedDecrement((LONG *)(local_10 + -4));
    if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_10 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return uVar1;
}



// ===== 00496080 FUN_00496080

/* AI guess (low): Wrap_CopyRefAndCall - ref-counted call through helper */

undefined1 FUN_00496080(undefined4 param_1)

{
  undefined1 uVar1;
  uint uVar2;
  LONG LVar3;
  int in_ECX;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e305d8;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x14U;
  ExceptionList = &local_c;
  local_10 = *(int *)(in_ECX + 8);
  local_4 = 0;
  if (local_10 != 0) {
    InterlockedIncrement((LONG *)(local_10 + -4));
  }
  uVar1 = Parse_FloatsDegreesToRad(&local_10,param_1,uVar2);
  if (local_10 != 0) {
    LVar3 = InterlockedDecrement((LONG *)(local_10 + -4));
    if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_10 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return uVar1;
}



// ===== 00496400 FUN_00496400

/* AI guess (low): Obj_SetRefcountedField - assigns refcounted field from helper result */

void FUN_00496400(undefined4 param_1)

{
  LONG LVar1;
  undefined4 *in_ECX;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e306c8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_10 = 0;
  local_4 = 0;
  Format_Vec4ToString(&local_10,param_1,DAT_01106d90 ^ (int)register0x00000010 - 0x18U);
  if (in_ECX[2] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(in_ECX[2] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(in_ECX[2] + -4,DAT_011e86d8);
    }
  }
  in_ECX[2] = local_10;
  if (local_10 != 0) {
    InterlockedIncrement((LONG *)(local_10 + -4));
  }
  **(undefined1 **)*in_ECX = 1;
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



// ===== 00496570 FUN_00496570

/* AI guess (low): Ref_AssignStringFlag - assigns helper string result and sets flag */

void FUN_00496570(undefined4 param_1)

{
  LONG LVar1;
  undefined4 *in_ECX;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e30728;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_10 = 0;
  local_4 = 0;
  Matrix12_FormatToString(&local_10,param_1,DAT_01106d90 ^ (int)register0x00000010 - 0x18U);
  if (in_ECX[2] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(in_ECX[2] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(in_ECX[2] + -4,DAT_011e86d8);
    }
  }
  in_ECX[2] = local_10;
  if (local_10 != 0) {
    InterlockedIncrement((LONG *)(local_10 + -4));
  }
  **(undefined1 **)*in_ECX = 1;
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



// ===== 00496640 FUN_00496640

/* AI guess (low): Class_CallWithRefLocal - calls helper while holding refcounted pointer */

undefined1 FUN_00496640(undefined4 param_1)

{
  undefined1 uVar1;
  uint uVar2;
  LONG LVar3;
  int in_ECX;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e30758;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x14U;
  ExceptionList = &local_c;
  local_10 = *(int *)(in_ECX + 8);
  local_4 = 0;
  if (local_10 != 0) {
    InterlockedIncrement((LONG *)(local_10 + -4));
  }
  uVar1 = Matrix4x4_ParseString(&local_10,param_1,uVar2);
  if (local_10 != 0) {
    LVar3 = InterlockedDecrement((LONG *)(local_10 + -4));
    if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(local_10 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return uVar1;
}



// ===== 004966e0 FUN_004966e0

/* AI guess (low): Obj_SetStringAssign - assigns refcounted string, sets flag byte */

void FUN_004966e0(undefined4 param_1)

{
  LONG LVar1;
  undefined4 *in_ECX;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e30788;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_10 = 0;
  local_4 = 0;
  Matrix4_FormatToString(&local_10,param_1,DAT_01106d90 ^ (int)register0x00000010 - 0x18U);
  if (in_ECX[2] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(in_ECX[2] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Mem_FreeOrRelease(in_ECX[2] + -4,DAT_011e86d8);
    }
  }
  in_ECX[2] = local_10;
  if (local_10 != 0) {
    InterlockedIncrement((LONG *)(local_10 + -4));
  }
  **(undefined1 **)*in_ECX = 1;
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



// ===== 00497000 FUN_00497000

/* AI guess (low): Stub_InitThenReturnTrue - two bad_alloc ctor calls then returns 1 */

undefined4 FUN_00497000(void)

{
  int in_ECX;
  undefined1 local_4 [4];
  
  std::bad_alloc::ctor_dtor(local_4);
  std::bad_alloc::ctor_dtor(*(undefined4 *)(in_ECX + 0xc));
  return 1;
}



// ===== 00497a30 FUN_00497a30

/* AI guess (low): Wrap_InitThenFinalize - Forwards six args to init, then one more call */

void FUN_00497a30(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  File_OpenWithReadOnlyPrompt(param_1,param_2,param_3,param_4,param_5,param_6);
  Stream_InitBuffer(param_7);
  return;
}



// ===== 004984e0 FUN_004984e0

/* AI guess (low): Unk_RemoveFromBucketList - locates bucket entry and unlinks item */

void FUN_004984e0(void *param_1)

{
  uint *puVar1;
  char cVar2;
  void *in_ECX;
  uint uVar3;
  undefined1 local_20 [32];
  
  uVar3 = *(uint *)((int)param_1 + 8) / 0x50000;
  puVar1 = (uint *)(*(int *)((int)in_ECX + 0x10) + uVar3 * 0x28);
  if (param_1 == *(void **)(*(int *)((int)in_ECX + 0x10) + 4 + uVar3 * 0x28)) {
    if ((*puVar1 & 0xc000) == 0x8000) {
      uVar3 = *puVar1;
      Crypto_DeriveKey32(*puVar1 & 0xffff0000,*(undefined4 *)(puVar1[1] + 0x10),local_20);
      cVar2 = Struct8_Equals(puVar1 + 2);
      if (cVar2 == '\0') {
        ShowFatalMessageAndExit();
      }
      *puVar1 = uVar3 | 0xc000;
      F004(in_ECX,puVar1,param_1);
    }
    puVar1[1] = 0;
    Ptr_CompareExchangeRelease(1);
  }
  return;
}



