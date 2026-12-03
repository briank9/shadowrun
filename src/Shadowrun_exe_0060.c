// Ghidra decompile of Shadowrun.exe - chunk 60

// 00b9b2fa  Obj_AllocAndInit0x30

/* AI name (med): Allocates 0x30 bytes, zeroes, registers object */

int Obj_AllocAndInit0x30(void)

{
  void *_Dst;
  int iVar1;
  int in_ECX;
  
  _Dst = (void *)Mem_AllocWithFloatConst(0x30);
  *(void **)(in_ECX + 0xa8) = _Dst;
  if (_Dst == (void *)0x0) {
    iVar1 = -0x7ff8fff2;
  }
  else {
    memset(_Dst,0,0x30);
    iVar1 = Com_CreateObjectWithRef(DAT_01165ec4,in_ECX + 0x80);
    if (-1 < iVar1) {
      iVar1 = 0;
    }
  }
  return iVar1;
}



// 00b9b33e  Obj_ReleaseHandlesAndNotify

/* AI name (med): Releases handle at +0xF0, notifies via function pointers */

undefined4 Obj_ReleaseHandlesAndNotify(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0xf0);
  if (iVar1 != 0) {
    Handle_ValidateAndFinalize(iVar1);
    *(int *)(in_ECX + 0xf0) = 0;
  }
  if ((*(int *)(in_ECX + 0xbc) != 0) && (*(int *)(in_ECX + 0x104) != 0)) {
    iVar1 = (*DAT_0198879c)(*(int *)(in_ECX + 0x104));
    if (iVar1 != 0) {
      (*DAT_01988780)(iVar1,0x15,4,0);
      (*DAT_01988798)(*(undefined4 *)(in_ECX + 0x104),iVar1);
    }
  }
  return 0;
}



// 00b9b398  Resource_InvokeAfterHelper

/* AI guess (low): Wrap_Unk00b9acbe - forwards to helper then calls stream helper
   AI name (med): Calls helper then resource invoke chain */

void Resource_InvokeAfterHelper(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_18 [20];
  
  Rec_InitTag7E7StoreOneB(param_2);
  Resource_InvokeChainForHandle(param_1,local_18);
  return;
}



// 00b9b3be  Record_InitFromParent

/* AI guess (low): Init_FromParentMarker - initializes record from parent object fields
   AI name (med): Resolves handle, initializes record from parent fields */

undefined4 Record_InitFromParent(int param_1)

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
    iVar2 = Handle_FindSlotForValue(*in_ECX);
    piVar1[1] = iVar2;
    *piVar1 = 1;
  }
  Resource_InvokeChainForHandle(in_ECX[0xb],param_1);
  *(undefined4 *)(param_1 + 8) = 1;
  return 0;
}



// 00b9b416  Array_FindUpperBoundIndex

/* AI name (med): binary-style threshold search returns index */

int Array_FindUpperBoundIndex(uint param_1,undefined4 *param_2)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  uint *puVar3;
  
  iVar2 = 0;
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
  }
  iVar1 = *(int *)(in_ECX + 0xac);
  if (0 < iVar1) {
    puVar3 = *(uint **)(in_ECX + 0xb0);
    do {
      if (param_1 < *puVar3) {
        if (0 < iVar2) {
          if (param_2 != (undefined4 *)0x0) {
            *param_2 = *(undefined4 *)(*(int *)(in_ECX + 0xb0) + -4 + iVar2 * 4);
          }
          return iVar2 + -1;
        }
        if (param_2 != (undefined4 *)0x0) {
          *param_2 = 0;
        }
        goto LAB_00b9b489;
      }
      iVar2 = iVar2 + 1;
      puVar3 = puVar3 + 1;
    } while (iVar2 < iVar1);
  }
  if (iVar1 == 0) {
LAB_00b9b489:
    iVar2 = 0;
  }
  else {
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = *(undefined4 *)(*(int *)(in_ECX + 0xb0) + -4 + iVar1 * 4);
    }
    iVar2 = *(int *)(in_ECX + 0xac) + -1;
  }
  return iVar2;
}



// 00b9b48d  Array_GetClampedIndex

/* AI name (med): returns array element with index clamped to range */

undefined4 Array_GetClampedIndex(int param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xac) <= param_1) {
    param_1 = *(int *)(in_ECX + 0xac) + -1;
  }
  if (param_1 < 0) {
    param_1 = 0;
  }
  return *(undefined4 *)(*(int *)(in_ECX + 0xb0) + param_1 * 4);
}



// 00b9b4b0  Text_FindCharIndexAtX

/* AI name (med): Walks glyph advances to find character index */

int Text_FindCharIndexAtX(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined1 local_20 [16];
  undefined4 local_10;
  int local_c;
  uint local_8;
  
  local_8 = 0;
  iVar2 = *(int *)(in_ECX + 4);
  piVar1 = (int *)(*(int *)(in_ECX + 0xb0) + param_1 * 4);
  iVar6 = *piVar1;
  if (*(int *)(in_ECX + 0xac) + -1 < param_1 + 1) {
    iVar3 = *(int *)(in_ECX + 0x20);
  }
  else {
    iVar3 = piVar1[1];
    local_8 = (uint)(*(short *)(iVar2 + -2 + iVar3 * 2) == 10);
  }
  if ((*(byte *)(in_ECX + 0x28) & 2) == 0) {
    iVar6 = *(int *)(in_ECX + 0x68) + iVar6;
  }
  param_1 = 0;
  local_c = 0;
  iVar7 = iVar6;
  if (0 < param_2) {
    local_8 = iVar3 - local_8;
    iVar3 = iVar6;
    do {
      iVar7 = iVar3;
      if ((int)local_8 <= iVar3) break;
      Rect_FloorBoundsAndFetch
                (*(undefined4 *)(in_ECX + 0x48),*(undefined2 *)(iVar2 + iVar3 * 2),local_20);
      local_c = param_1;
      floorf(local_10);
      iVar6 = Math_RoundDoubleToInt64();
      param_1 = param_1 + iVar6;
      iVar7 = iVar3 + 1;
      iVar6 = iVar3;
      iVar3 = iVar7;
    } while (param_1 < param_2);
  }
  uVar4 = param_2 - local_c >> 0x1f;
  uVar5 = param_2 - param_1 >> 0x1f;
  if ((int)((param_2 - local_c ^ uVar4) - uVar4) <= (int)((param_2 - param_1 ^ uVar5) - uVar5)) {
    iVar7 = iVar6;
  }
  return iVar7;
}



// 00b9b57e  Obj_ClampSelectionIndex

/* AI guess (low): Unk_SetFlagsB - Writes fields at offsets
   AI name (med): Clamps index field against range and count fields */

void Obj_ClampSelectionIndex(int param_1)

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



// 00b9b5f3  Obj_InitPairFromHandleVisit

/* AI guess (low): Unk_NotifyAndQuery - Calls two helpers with handle derived from object
   AI guess (low): Obj_QueryHandleAndNotify - Derives handle from object, calls two helpers
   AI name (med): Derives handle from object, inits pair, visits ancestors */

void Obj_InitPairFromHandleVisit(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  undefined1 local_28 [36];
  
  uVar1 = FUN_00b75ba6(*in_ECX);
  Rec_InitTag0EStoreTwo(param_1,uVar1);
  Tree_VisitAncestorsCallback(uVar1,local_28);
  return;
}



// 00b9b623  Obj_SetFieldNotify

/* AI guess (low): Obj_SetFieldNotify - Stores field and notifies owner when changed
   AI name (med): Stores field and notifies owner when value changes */

void Obj_SetFieldNotify(int param_1)

{
  int in_ECX;
  
  if (param_1 != *(int *)(in_ECX + 100)) {
    *(int *)(in_ECX + 100) = param_1;
    if (*(int *)(in_ECX + 0x2c) != 0) {
      Resource_InvokeChainInit12StoreOne(*(int *)(in_ECX + 0x2c),param_1);
    }
  }
  return;
}



// 00b9b645  Table_GetEntryByIndex

/* AI guess (low): Table_GetEntryByIndex - Returns table entry by index from one of two tables
   AI name (med): Returns entry by index from one of two tables */

undefined4 Table_GetEntryByIndex(int param_1)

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



// 00b9b664  Util_MinMaxPair

/* AI name (med): stores min and max of two values */

void Util_MinMaxPair(int *param_1,int *param_2)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x9c);
  if (iVar1 < *(int *)(in_ECX + 0xa0)) {
    *param_1 = iVar1;
    iVar1 = *(int *)(in_ECX + 0xa0);
  }
  else {
    *param_1 = *(int *)(in_ECX + 0xa0);
    iVar1 = *(int *)(in_ECX + 0x9c);
  }
  *param_2 = iVar1;
  return;
}



// 00b9b697  Out_CopyField98

/* AI guess (low): XuiSet_CopyValueOut - sets flag and copies stored value
   AI name (med): Sets flag and copies field 0x98 to output */

undefined4 Out_CopyField98(int param_1)

{
  int in_ECX;
  
  *(undefined4 *)(param_1 + 8) = 1;
  **(undefined4 **)(param_1 + 0x10) = *(undefined4 *)(in_ECX + 0x98);
  return 0;
}



// 00b9b6b2  Calc_SizeByMode

/* AI guess (low): Calc_SizeByMode - computes size from mode and limits
   AI name (med): Computes size from mode value and limits */

undefined4 Calc_SizeByMode(int param_1)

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



// 00b9b709  Out_WriteField84

/* AI guess (low): Write_ValueToOutSlot - stores value to output pointer
   AI name (med): Stores field 0x84 to output pointer */

undefined4 Out_WriteField84(int param_1)

{
  int in_ECX;
  
  *(undefined4 *)(param_1 + 8) = 1;
  **(undefined4 **)(param_1 + 0x10) = *(undefined4 *)(in_ECX + 0x84);
  return 0;
}



// 00b9b724  Out_StoreClampedIndex

/* AI guess (low): Obj_SetStateAndQuery - sets state to one, stores FUN_00b9b48d result
   AI name (med): Clamps array index and stores it to output */

undefined4 Out_StoreClampedIndex(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = *(undefined4 **)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 8) = 1;
  uVar2 = Array_GetClampedIndex(*puVar1);
  puVar1[1] = uVar2;
  return 0;
}



// 00b9b743  Dtor_ReleaseFourBuffers

/* AI name (med): frees four buffers and zeroes fields */

void Dtor_ReleaseFourBuffers(void)

{
  undefined4 *in_ECX;
  
  SafeFree_Object(*in_ECX);
  *in_ECX = 0;
  SafeFree_Object(in_ECX[1]);
  in_ECX[1] = 0;
  SafeFree_Object(in_ECX[3]);
  in_ECX[3] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  return;
}



// 00b9b771  Str_CopyNormalizeNewlines

/* AI name (med): Copies string converting CRLF line endings */

undefined4 Str_CopyNormalizeNewlines(short *param_1,int param_2,int *param_3)

{
  short sVar1;
  undefined4 uVar2;
  short *psVar3;
  int iVar4;
  undefined4 *in_ECX;
  short *psVar5;
  
  uVar2 = in_ECX[1];
  in_ECX[1] = 0;
  Dtor_ReleaseFourBuffers();
  if (param_1 == (short *)0x0) {
    SafeFree_Object(uVar2);
  }
  else {
    if (param_2 < 0) {
      psVar3 = param_1;
      do {
        sVar1 = *psVar3;
        psVar3 = psVar3 + 1;
      } while (sVar1 != 0);
      param_2 = (int)psVar3 - (int)(param_1 + 1) >> 1;
    }
    iVar4 = param_2 * 2 + 2;
    psVar3 = (short *)Mem_AllocWithFloatConst(iVar4);
    *in_ECX = psVar3;
    if (psVar3 == (short *)0x0) {
      return 0x8007000e;
    }
    in_ECX[7] = 0;
    in_ECX[6] = iVar4;
    psVar5 = param_1;
    param_1 = psVar3;
    for (; *psVar5 != 0; psVar5 = psVar5 + 1) {
      if ((*psVar5 == 0xd) && (psVar5[1] == 10)) {
        psVar5 = psVar5 + 1;
      }
      sVar1 = *psVar5;
      if ((((sVar1 == 10) || (param_3 == (int *)0x0)) || (*param_3 == 0)) ||
         (iVar4 = Range_ListContains(sVar1), iVar4 != 0)) {
        *param_1 = sVar1;
        in_ECX[7] = in_ECX[7] + 1;
        param_1 = param_1 + 1;
      }
    }
    *param_1 = 0;
    SafeFree_Object(uVar2);
    in_ECX[2] = 1;
    in_ECX[4] = 1;
  }
  return 0;
}



// 00b9b87d  Text_ConvertLfToCrLf

/* AI name (med): copies wide text inserting CR before each LF */

undefined4 Text_ConvertLfToCrLf(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  short *psVar3;
  undefined4 *in_ECX;
  int iVar4;
  
  if (in_ECX[2] == 0) {
    *param_1 = in_ECX[1];
    uVar1 = 0;
  }
  else {
    *param_1 = 0;
    SafeFree_Object(in_ECX[1]);
    psVar3 = (short *)*in_ECX;
    in_ECX[1] = 0;
    iVar4 = 0;
    for (; *psVar3 != 0; psVar3 = psVar3 + 1) {
      if (*psVar3 == 10) {
        iVar4 = iVar4 + 1;
      }
    }
    iVar4 = in_ECX[7] + iVar4;
    iVar2 = Mem_AllocWithFloatConst(iVar4 * 2 + 2);
    in_ECX[1] = iVar2;
    if (iVar2 == 0) {
      uVar1 = 0x8007000e;
    }
    else {
      psVar3 = (short *)*in_ECX;
      for (iVar2 = 0; (*psVar3 != 0 && (iVar2 < iVar4)); iVar2 = iVar2 + 1) {
        if (*psVar3 == 10) {
          *(undefined2 *)(in_ECX[1] + iVar2 * 2) = 0xd;
          iVar2 = iVar2 + 1;
          if (iVar4 <= iVar2) break;
        }
        *(short *)(in_ECX[1] + iVar2 * 2) = *psVar3;
        psVar3 = psVar3 + 1;
      }
      *(undefined2 *)(in_ECX[1] + iVar2 * 2) = 0;
      *param_1 = in_ECX[1];
      in_ECX[2] = 0;
      uVar1 = 0;
    }
  }
  return uVar1;
}



// 00b9b92e  Str_RebuildWideCopy

/* AI guess (low): Unk_Calls_427720 - Calls helpers, purpose unclear
   AI name (med): Reallocates wide buffer, copies with fill value, terminates */

undefined4 Str_RebuildWideCopy(int *param_1)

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
    iVar2 = Mem_AllocWithFloatConst(in_ECX[7] * 2 + 2);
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



// 00b9b9b6  Str_GetValueOrRebuild

/* AI guess (low): Xui_ReadSmallValue - copies simple value or calls helper
   AI name (med): Copies simple value or rebuilds wide string buffer */

undefined4 Str_GetValueOrRebuild(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  
  if (*(short *)(in_ECX + 5) == 0) {
    *param_1 = *in_ECX;
    return 0;
  }
  uVar1 = Str_RebuildWideCopy();
  return uVar1;
}



// 00b9b9cf  WString_ShiftTailLeft

/* AI name (med): memmove shifts wide string tail, updates length */

void WString_ShiftTailLeft(int param_1,int param_2)

{
  int *in_ECX;
  
  in_ECX[2] = 1;
  in_ECX[4] = 1;
  memmove((void *)(*in_ECX + param_1 * 2),(void *)(*in_ECX + param_2 * 2),(in_ECX[7] - param_2) * 2)
  ;
  in_ECX[7] = in_ECX[7] + (param_1 - param_2);
  *(undefined2 *)(*in_ECX + in_ECX[7] * 2) = 0;
  return;
}



// 00b9ba14  WString_InsertAt

/* AI name (med): Inserts wide string at position with buffer growth */

undefined4 WString_InsertAt(int param_1,void *param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int *in_ECX;
  uint uVar3;
  
  in_ECX[2] = 1;
  in_ECX[4] = 1;
  uVar1 = param_3 * 2 + 2 + in_ECX[7] * 2;
  if ((uint)in_ECX[6] < uVar1) {
    uVar3 = in_ECX[6] * 2;
    if (uVar3 < uVar1) {
      uVar3 = uVar1;
    }
    iVar2 = Wrap_Unk_00427680(*in_ECX,uVar3);
    if (iVar2 == 0) {
      return 0x8007000e;
    }
    *in_ECX = iVar2;
    in_ECX[6] = uVar3;
  }
  memmove((void *)(*in_ECX + (param_1 + param_3) * 2),(void *)(param_1 * 2 + *in_ECX),
          (in_ECX[7] - param_1) * 2);
  memcpy((void *)(*in_ECX + param_1 * 2),param_2,param_3 * 2);
  in_ECX[7] = in_ECX[7] + param_3;
  *(undefined2 *)(*in_ECX + in_ECX[7] * 2) = 0;
  return 0;
}



// 00b9baa2  List_ReleaseAll

/* AI name (med): iterates list calling virtual release */

void List_ReleaseAll(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  puVar1 = *(undefined4 **)(in_ECX + 0xb4);
  while (puVar1 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)*puVar1;
    puVar1 = (undefined4 *)puVar1[1];
    (*(code *)*puVar2)(1);
  }
  *(undefined4 *)(in_ECX + 0xb4) = 0;
  return;
}



// 00b9bac9  List_DestroyAllNodes

/* AI name (high): walks list calling destructor on each node */

void List_DestroyAllNodes(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  puVar1 = *(undefined4 **)(in_ECX + 0xb8);
  while (puVar1 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)*puVar1;
    puVar1 = (undefined4 *)puVar1[1];
    (*(code *)*puVar2)(1);
  }
  *(undefined4 *)(in_ECX + 0xb8) = 0;
  return;
}



// 00b9bb08  List_PushFrontIfOk

/* AI guess (low): List_PushFrontIfOk - calls virtual slot 4 then links node into list
   AI name (med): Calls virtual slot 4, links node into list on success */

int List_PushFrontIfOk(int *param_1)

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



// 00b9bb36  List_AllocAndLinkNode

/* AI name (med): allocates 0xc node, links into list head */

undefined4 List_AllocAndLinkNode(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int in_ECX;
  
  *param_1 = 0;
  puVar1 = (undefined4 *)Mem_AllocWithFloatConst(0xc);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[1] = 0;
    puVar1[2] = 0;
    *puVar1 = &PTR_LAB_00ff28f0;
  }
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0x8007000e;
  }
  else {
    *param_1 = puVar1;
    puVar1[1] = *(undefined4 *)(in_ECX + 0xb4);
    *(undefined4 *)(in_ECX + 0xb4) = puVar1;
    uVar2 = 0;
  }
  return uVar2;
}



// 00b9bb7f  Class_CreateAndLinkNode

/* AI name (med): allocates 0xC node and links into list */

undefined4 Class_CreateAndLinkNode(void)

{
  undefined4 *puVar1;
  int in_ECX;
  
  puVar1 = (undefined4 *)Mem_AllocWithFloatConst(0xc);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[1] = 0;
    puVar1[2] = 1;
    *puVar1 = &PTR_LAB_00ff28f0;
  }
  if (puVar1 == (undefined4 *)0x0) {
    return 0x8007000e;
  }
  puVar1[1] = *(undefined4 *)(in_ECX + 0xb4);
  *(undefined4 *)(in_ECX + 0xb4) = puVar1;
  return 0;
}



// 00b9bbbe  Queue_DrainPendingTasks

/* AI guess (low): Queue_DrainPendingTasks - Pops queued tasks invoking each until error
   AI name (med): Pops queued tasks invoking each until error */

int Queue_DrainPendingTasks(void)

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
      Obj_InitPairFromHandleVisit(0xd);
      return 0;
    }
  }
  return iVar2;
}



// 00b9bc27  Queue_DrainAndCount

/* AI guess (low): Queue_DrainAndCount - Walks node list via vtable, moves nodes, counts
   AI name (med): Walks node list via vtable, moves nodes, counts */

int Queue_DrainAndCount(void)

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
  Obj_InitPairFromHandleVisit(0xd);
  return 0;
}



// 00b9bc85  Text_AppendLineIndex

/* AI guess (low): Text_AppendLineIndex - finds newline in text and appends line index
   AI name (med): Scans wide text for newline, appends line index */

int Text_AppendLineIndex(void)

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
        iVar3 = Mem_AllocWithFloatConst(4);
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
      Com_GetPairValue(*(undefined4 *)(in_ECX + 0x40),local_10,local_c);
      iVar3 = Str_GetValueOrRebuild(&local_8);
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



// 00b9bd96  Obj_ApplyDescriptorOrFail

/* AI guess (low): Obj_ApplyDescriptorOrFail - applies descriptor with error checks and cleanup
   AI name (med): Applies descriptor string with error checks and cleanup */

int Obj_ApplyDescriptorOrFail(int param_1)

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
    iVar3 = List_ParseDashPairs(param_1);
    if (iVar3 < 0) {
      return iVar3;
    }
    iVar3 = WStr_AssignAlloc(puVar1,param_1);
    if (iVar3 < 0) {
      List_FreeAllNodes();
    }
  }
  uVar2 = Resource_GetValueAfterVec3Zero(*in_ECX);
  Resource_InvokeChainInit7E0Four(*in_ECX,uVar2);
  return iVar3;
}



// 00b9bdf1  Flags_SetBit0FromParam

/* AI guess (low): Flags_SetBit0FromParam - sets or clears bit zero of flag dword
   AI name (high): Sets or clears bit zero of flags at 0x28 */

undefined4 Flags_SetBit0FromParam(int param_1)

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



// 00b9be07  Xui_UpdateFlagsFromMode

/* AI guess (low): Xui_UpdateFlagsFromMode - Recomputes flags from mode bit, applies to child
   AI name (med): Derives flags from mode bit, applies to child */

void Xui_UpdateFlagsFromMode(void)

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
    Class_SetFieldViaLookup(*(undefined4 *)(in_ECX + 0x40),uVar2);
  }
  return;
}



// 00b9be48  Notify_IfMatchingHandle

/* AI guess (low): Notify_IfMatchingHandle - on type 1 compares handle and notifies
   AI name (med): On type 1 compares handle and notifies */

undefined4 Notify_IfMatchingHandle(int param_1)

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



// 00b9be86  Wrap_MarkEntryLocked

/* AI guess (low): Wrap_Unk_00b8551d - calls 00b8551d with one, returns zero
   AI name (high): Calls Registry_MarkEntryLocked with 1, returns zero */

undefined4 Wrap_MarkEntryLocked(void)

{
  undefined4 *in_ECX;
  
  Registry_MarkEntryLocked(*in_ECX,1);
  return 0;
}



// 00b9be94  Adjust_OffsetPairByRound

/* AI guess (low): Adjust_OffsetPair - Subtracts helper offset from two int outputs
   AI name (med): Subtracts rounded helper offset from two outputs */

void Adjust_OffsetPairByRound(int *param_1,int *param_2)

{
  int iVar1;
  int in_ECX;
  undefined1 local_10 [12];
  
  Wrap_Forward00b8938a(*(undefined4 *)(in_ECX + 0x40),local_10);
  iVar1 = Math_RoundDoubleToInt64();
  *param_1 = *param_1 - iVar1;
  iVar1 = Math_RoundDoubleToInt64();
  *param_2 = *param_2 - iVar1;
  return;
}



// 00b9bec4  Clipboard_CopyTextCRLF

/* AI name (high): Copies wide text to clipboard converting LF to CRLF */

undefined4 Clipboard_CopyTextCRLF(void)

{
  int iVar1;
  HWND hWndNewOwner;
  BOOL BVar2;
  int iVar3;
  undefined2 *puVar4;
  HANDLE pvVar5;
  undefined4 *in_ECX;
  short *psVar6;
  int iVar7;
  HGLOBAL hMem;
  int iVar8;
  undefined4 local_10;
  int local_c;
  int local_8;
  
  hMem = (HGLOBAL)0x0;
  if ((((short *)in_ECX[0x1d] == (short *)0x0) || (*(short *)in_ECX[0x1d] == 0)) &&
     (in_ECX[0x27] != in_ECX[0x28])) {
    hWndNewOwner = (HWND)Node_FindAncestorValue(*in_ECX);
    if ((hWndNewOwner == (HWND)0x0) || (BVar2 = OpenClipboard(hWndNewOwner), BVar2 == 0)) {
      local_10 = 0;
    }
    else {
      local_10 = 0;
      BVar2 = EmptyClipboard();
      if (BVar2 != 0) {
        Util_MinMaxPair(&local_c,&local_8);
        iVar8 = local_c;
        iVar1 = in_ECX[1];
        iVar3 = 0;
        iVar7 = local_8 - local_c;
        psVar6 = (short *)(iVar1 + local_c * 2);
        local_c = 0;
        if (0 < iVar7) {
          do {
            if (*psVar6 == 0) break;
            if (*psVar6 == 10) {
              iVar3 = iVar3 + 1;
            }
            local_c = local_c + 1;
            psVar6 = psVar6 + 1;
          } while (local_c < iVar7);
        }
        hMem = GlobalAlloc(2,((iVar3 - iVar8) + local_8) * 2 + 2);
        if (hMem == (HGLOBAL)0x0) {
          local_10 = 0x8007000e;
        }
        else {
          puVar4 = GlobalLock(hMem);
          if (puVar4 == (undefined2 *)0x0) {
            local_10 = 0x8000ffff;
          }
          else {
            for (; iVar8 < local_8; iVar8 = iVar8 + 1) {
              if (*(short *)(iVar1 + iVar8 * 2) == 10) {
                *puVar4 = 0xd;
                puVar4 = puVar4 + 1;
              }
              *puVar4 = *(undefined2 *)(iVar1 + iVar8 * 2);
              puVar4 = puVar4 + 1;
            }
            *puVar4 = 0;
            pvVar5 = SetClipboardData(0xd,hMem);
            if (pvVar5 == (HANDLE)0x0) {
              GlobalUnlock(hMem);
            }
            else {
              GlobalUnlock(hMem);
              hMem = (HGLOBAL)0x0;
            }
          }
        }
      }
      CloseClipboard();
      if (hMem != (HGLOBAL)0x0) {
        GlobalFree(hMem);
      }
    }
  }
  else {
    local_10 = 1;
  }
  return local_10;
}



// 00b9bfed  Obj_ReleaseBufferPair

/* AI name (med): frees buffer then clears pair */

void Obj_ReleaseBufferPair(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0xf0);
  if (iVar1 != 0) {
    Handle_ValidateAndFinalize(iVar1);
    *(int *)(in_ECX + 0xf0) = 0;
  }
  SafeFree_Object(*(undefined4 *)(in_ECX + 0x108));
  *(undefined4 *)(in_ECX + 0x108) = 0;
  *(undefined4 *)(in_ECX + 0x10c) = 0;
  return;
}



// 00b9c020  Input_GetLayoutLocaleName

/* AI name (med): keyboard layout and locale info lookup */

void Input_GetLayoutLocaleName(int param_1)

{
  undefined2 uVar1;
  HKL pHVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  ushort uVar5;
  undefined1 local_10 [4];
  HKL local_c;
  byte local_8 [4];
  
  pHVar2 = GetKeyboardLayout(0);
  if (param_1 == 0) {
    return;
  }
  local_c = pHVar2;
  iVar3 = (*DAT_01988788)(pHVar2);
  if ((iVar3 == 0) || (iVar3 = (*DAT_0198879c)(param_1), iVar3 == 0)) goto LAB_00b9c0ea;
  uVar5 = (ushort)pHVar2 & 0x3ff;
  if (uVar5 == 4) {
    (*DAT_01988784)(iVar3,local_8,local_10);
    if ((local_8[0] & 1) != 0) {
      uVar1 = *(undefined2 *)(PTR_DAT_01165ebc + 2);
      goto LAB_00b9c0bb;
    }
  }
  else {
    iVar4 = (*DAT_0198878c)(iVar3);
    if (iVar4 != 0) {
      if (uVar5 == 0x12) {
        uVar1 = *(undefined2 *)(PTR_DAT_01165ebc + 4);
      }
      else {
        if (uVar5 != 0x11) {
          *(undefined2 *)(in_ECX + 0xf4) = 0;
          goto LAB_00b9c0cc;
        }
        uVar1 = *(undefined2 *)(PTR_DAT_01165ebc + 6);
      }
LAB_00b9c0bb:
      *(undefined2 *)(in_ECX + 0xf4) = uVar1;
LAB_00b9c0cc:
      *(undefined2 *)(in_ECX + 0xf6) = 0;
      (*DAT_01988798)(param_1,iVar3);
      return;
    }
  }
  (*DAT_01988798)(param_1,iVar3);
LAB_00b9c0ea:
  GetLocaleInfoW((uint)local_c & 0xffff,3,(LPWSTR)(in_ECX + 0xf4),5);
  *(undefined2 *)(in_ECX + 0xfc) = 0;
  return;
}



// 00b9c10f  Anim_ComputeTimeValue

/* AI guess (low): Anim_ComputeTimeValue - computes time value from record fields and parameter
   AI name (med): Computes time value from record fields and parameter */

void Anim_ComputeTimeValue(undefined4 param_1,int param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  int iVar3;
  
  *param_4 = 0.0;
  *param_3 = 0.0;
  iVar3 = Lookup_ResolveHandleToValue(param_1,DAT_0198720c);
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



// 00b9c180  Anim_ComputeAltTimeValue

/* AI guess (low): Wrap_00b80311B - Forwards to FUN_00b80311
   AI name (med): Alternate-mode time value from record fields */

void Anim_ComputeAltTimeValue(undefined4 param_1,int param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  int iVar3;
  
  *param_4 = 0.0;
  *param_3 = 0.0;
  iVar3 = Lookup_ResolveHandleToValue(param_1,DAT_0198720c);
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



// 00b9c1f1  Obj_RegisterHandleNotify

/* AI guess (low): Obj_RegisterHandleNotify - Looks up handle, notifies via function pointers
   AI name (med): Looks up handle, notifies via function pointers */

void Obj_RegisterHandleNotify(void)

{
  int iVar1;
  int iVar2;
  undefined4 *in_ECX;
  
  iVar1 = Node_FindAncestorValue(*in_ECX);
  if ((iVar1 != 0) && (iVar2 = (*DAT_0198879c)(iVar1), iVar2 != 0)) {
    (*DAT_01988780)(iVar2,0x15,1,0);
    (*DAT_01988798)(iVar1,iVar2);
  }
  return;
}



// 00b9c226  Format_SlashCounter

/* AI name (med): formats "%d/%d" counter text */

void Format_SlashCounter(void)

{
  int iVar1;
  undefined4 *in_ECX;
  undefined4 uVar2;
  
  uVar2 = *(undefined4 *)(in_ECX[1] + 8);
  iVar1 = Resource_InvokeChainGetWithOutPtr(*in_ECX);
  w__vswprintf(in_ECX + 2,L"%d/%d",iVar1 + 1,uVar2);
  return;
}



// 00b9c24f  Obj_ReleaseSixHandles

/* AI name (med): Releases six member handles via 00BA4908 */

void Obj_ReleaseSixHandles(void)

{
  int in_ECX;
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)(in_ECX + 0x1c);
  iVar2 = 6;
  do {
    if (*piVar1 != 0) {
      Ref_AddIfNonNull(*piVar1);
    }
    piVar1 = piVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}



// 00b9c26c  Obj_GetOrCreateSlot

/* AI guess (low): Wrap_Forward_ba5f43 - Forwards to FUN_00ba5f43
   AI name (med): Returns cached slot object, creates it if null */

int Obj_GetOrCreateSlot(int param_1)

{
  int *piVar1;
  int in_ECX;
  
  piVar1 = (int *)(in_ECX + 0x1c + param_1 * 4);
  if (*piVar1 == 0) {
    Com_CreateObjectWithRef(*(undefined4 *)(in_ECX + 4 + param_1 * 4),piVar1);
  }
  return *piVar1;
}



// 00b9c3a6  Dtor_FreeAndClear_b9c3a6

/* AI name (med): Frees owned buffer and zeroes size fields */

void Dtor_FreeAndClear_b9c3a6(void)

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



// 00b9c3c2  Buffer_FreeAndClearPair

/* AI name (med): frees string and resets length fields */

void Buffer_FreeAndClearPair(void)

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



// 00b9c424  Dtor_DeletingWrapper_b9c424

/* AI name (med): base teardown then delete if flag set */

void Dtor_DeletingWrapper_b9c424(byte param_1)

{
  undefined4 in_ECX;
  
  Obj_ReleaseSixHandles();
  if ((param_1 & 1) != 0) {
    SafeFree_Object(in_ECX);
  }
  return;
}



// 00b9c483  Buffer_CloneData

/* AI name (med): allocates copy of buffer data and copies bytes */

undefined4 Buffer_CloneData(undefined4 *param_1)

{
  void *_Dst;
  undefined4 *in_ECX;
  
  Dtor_ReleaseFourBuffers();
  if (in_ECX[6] != 0) {
    _Dst = (void *)Mem_AllocWithFloatConst(in_ECX[6]);
    *param_1 = _Dst;
    if (_Dst == (void *)0x0) {
      return 0x8007000e;
    }
    memcpy(_Dst,(void *)*in_ECX,in_ECX[6]);
  }
  param_1[2] = 1;
  param_1[4] = 1;
  param_1[6] = in_ECX[6];
  param_1[7] = in_ECX[7];
  return 0;
}



// 00b9c4d6  Resource_CheckTag1AndSetBit

/* AI guess (low): Stream_ReadTypedValue_B - Validates type tag 1 then reads typed value
   AI name (med): Validates type tag 1 then calls bit-0 setter */

int Resource_CheckTag1AndSetBit(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = Resource_GetByHandle(param_2,&param_2);
  if (-1 < iVar1) {
    if (*param_3 == 1) {
      iVar1 = Flags_SetBit0FromParam(param_3[1]);
    }
    else {
      iVar1 = -0x7ff8ffa9;
    }
  }
  return iVar1;
}



// 00b9c507  Singleton_GetStaticObjectInitC

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Singleton_GetStaticObjectInitC - lazy init static object then returns pointer
   AI name (med): Lazily initializes static object, returns pointer */

undefined * Singleton_GetStaticObjectInitC(void)

{
  if ((_DAT_019887b8 & 1) == 0) {
    _DAT_019887b8 = _DAT_019887b8 | 1;
    Variant_ZeroTypeAndValue(&DAT_019887a4);
    Wrap_OnExit(&LAB_00f01529);
  }
  Variant_SetTypeThreeValue(&DAT_019887a4,0xfffe);
  return &DAT_019887a4;
}



// 00b9c53d  Resource_CheckTag5AndCall

/* AI guess (low): Check_TypeFiveAndCall - Type-five check then calls helper with payload
   AI name (med): Validates type tag 5 then calls free helper */

int Resource_CheckTag5AndCall(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = Resource_GetByHandle(param_2,&param_2);
  if (-1 < iVar1) {
    if (*param_3 == 5) {
      iVar1 = Obj_ApplyDescriptorOrFail(param_3[1]);
    }
    else {
      iVar1 = -0x7ff8ffa9;
    }
  }
  return iVar1;
}



// 00b9c56e  Class_IsReadyCheck

/* AI guess (low): Class_IsReadyCheck - checks flag then helper result
   AI guess (low): Class_HasInitializedBlock - Checks flag then helper result
   AI name (med): Checks readiness flag, then queries result value */

undefined4 Class_IsReadyCheck(void)

{
  int iVar1;
  undefined4 *in_ECX;
  
  if ((*(byte *)(in_ECX + 10) & 1) == 0) {
    iVar1 = Query_GetResultValue(*in_ECX);
    if (iVar1 != 0) {
      return 1;
    }
  }
  return 0;
}



// 00b9c633  Obj_ScalarDeleteFlag_00b9c633

/* AI name (med): calls helper then frees object when bit0 set */

void Obj_ScalarDeleteFlag_00b9c633(byte param_1)

{
  undefined4 in_ECX;
  
  Dtor_ReleaseFourBuffers();
  if ((param_1 & 1) != 0) {
    SafeFree_Object(in_ECX);
  }
  return;
}



// 00b9c64e  Query_MinMaxInRange

/* AI guess (low): Query_MinMaxInRange - range query with sentinel bounds and helpers
   AI name (med): Range query with sentinel bounds and rounding helpers */

undefined4 Query_MinMaxInRange(int param_1,int *param_2,undefined4 *param_3)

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
    iVar2 = Str_GetValueOrRebuild(&local_8);
    if (-1 < iVar2) {
      iVar2 = param_1;
      if ((*(byte *)(in_ECX + 0x28) & 2) == 0) {
        iVar2 = param_1 + *(int *)(in_ECX + 0x68);
      }
      if (0 < iVar3 - iVar2) {
        Text_QueryRectLocked
                  (*(undefined4 *)(in_ECX + 0x48),local_8 + iVar2 * 2,iVar3 - iVar2,0x20,0,&local_18
                  );
        iVar3 = Math_RoundDoubleToInt64();
        *param_2 = iVar3;
      }
      param_1 = iVar1 - *(int *)(in_ECX + 0x84);
      uVar4 = Math_RoundDoubleToInt64();
      *param_3 = uVar4;
      if (*(int *)(in_ECX + 0x40) != 0) {
        Com_GetPairValue(*(int *)(in_ECX + 0x40),&param_3,&param_1);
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



// 00b9c758  Range_ClampAndFindIndex

/* AI guess (low): Audio_ComputeClampedRangeIndex - Clamps range values and computes index
   AI name (med): Clamps range values, finds text index at X */

undefined4 Range_ClampAndFindIndex(int param_1,int param_2)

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
    Com_GetPairValue(*(int *)(in_ECX + 0x40),local_8,local_c);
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



// 00b9c7ee  Obj_UpdateChildrenByFlags

/* AI guess (low): Obj_UpdateChildrenByFlags - updates child objects depending on flag bits
   AI name (med): Updates child objects depending on flag bits */

void Obj_UpdateChildrenByFlags(void)

{
  int iVar1;
  int in_ECX;
  bool bVar2;
  undefined1 local_c [4];
  undefined1 local_8 [4];
  
  if ((*(byte *)(in_ECX + 0x28) & 2) == 0) {
    if (*(int *)(in_ECX + 0x38) != 0) {
      Resource_InvokeAfterHelper(*(int *)(in_ECX + 0x38),0 < *(int *)(in_ECX + 0x68));
    }
    if (*(int *)(in_ECX + 0x3c) == 0) {
      return;
    }
    iVar1 = Query_MinMaxInRange(*(undefined4 *)(in_ECX + 0x20),local_c,local_8);
    bVar2 = iVar1 == 0;
    iVar1 = *(int *)(in_ECX + 0x3c);
  }
  else {
    if (*(int *)(in_ECX + 0x30) != 0) {
      Resource_InvokeAfterHelper(*(int *)(in_ECX + 0x30),0 < *(int *)(in_ECX + 0x84));
    }
    iVar1 = *(int *)(in_ECX + 0x34);
    if (iVar1 == 0) {
      return;
    }
    bVar2 = *(int *)(in_ECX + 0x84) < *(int *)(in_ECX + 0xac) - *(int *)(in_ECX + 0x8c);
  }
  Resource_InvokeAfterHelper(iVar1,bVar2);
  return;
}



// 00b9c877  Text_FindWordBoundary

/* AI name (med): GetStringTypeW scan for word boundary */

uint Text_FindWordBoundary(uint param_1)

{
  uint uVar1;
  int iVar2;
  BOOL BVar3;
  int in_ECX;
  uint uVar4;
  WORD WVar5;
  uint local_c;
  int local_8;
  
  local_8 = in_ECX;
  iVar2 = Str_GetValueOrRebuild(&local_8);
  if (-1 < iVar2) {
    uVar1 = *(uint *)(in_ECX + 0x20);
    uVar4 = param_1;
    if ((int)uVar1 <= (int)param_1) {
      uVar4 = uVar1;
    }
    WVar5 = 0xffff;
    if ((int)uVar4 < (int)uVar1) {
      do {
        local_c = (uint)*(ushort *)(local_8 + uVar4 * 2);
        BVar3 = GetStringTypeW(4,(LPCWSTR)&local_c,1,(LPWORD)&param_1);
        if (BVar3 == 0) {
          uVar4 = uVar4 + 1;
          break;
        }
        param_1 = param_1 & 0x7fff;
        if ((WVar5 != 0xffff) && ((WORD)param_1 != WVar5)) break;
        uVar4 = uVar4 + 1;
        if ((WORD)param_1 == 0x100) break;
        WVar5 = (WORD)param_1;
      } while ((int)uVar4 < *(int *)(in_ECX + 0x20));
    }
    param_1 = uVar4;
  }
  return param_1;
}



// 00b9c8fd  Str_FindWordStartW

/* AI name (med): Scans wide string backward for character class boundary via GetStringTypeW */

uint Str_FindWordStartW(uint param_1)

{
  int iVar1;
  BOOL BVar2;
  uint uVar3;
  WORD WVar4;
  uint local_c;
  int local_8;
  
  iVar1 = Str_GetValueOrRebuild(&local_8);
  if (-1 < iVar1) {
    uVar3 = param_1 - 1;
    if ((int)uVar3 < 0) {
      uVar3 = 0;
    }
    WVar4 = 0xffff;
    do {
      if ((int)uVar3 < 0) break;
      local_c = (uint)*(ushort *)(local_8 + uVar3 * 2);
      BVar2 = GetStringTypeW(4,(LPCWSTR)&local_c,1,(LPWORD)&param_1);
      if (BVar2 == 0) {
LAB_00b9c96f:
        uVar3 = uVar3 + 1;
        break;
      }
      param_1 = param_1 & 0x7fff;
      if ((WVar4 != 0xffff) && ((WORD)param_1 != WVar4)) goto LAB_00b9c96f;
      uVar3 = uVar3 - 1;
      WVar4 = (WORD)param_1;
    } while ((WORD)param_1 != 0x100);
    param_1 = uVar3;
  }
  return param_1;
}



// 00b9c978  Array_EnsureIndexGrow

/* AI guess (low): Array_EnsureIndexGrow - grows array up to requested index
   AI name (med): Grows array up to requested index via clamp helper */

void Array_EnsureIndexGrow(int param_1)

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
      iVar3 = Query_MinMaxInRange(iVar2,local_8,&param_1);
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



// 00b9c9d4  Playback_UpdatePosition

/* AI guess (low): Playback_UpdatePosition - clamps position, updates playback state and calls
   AI name (med): Clamps position, updates playback state, notifies helper */

void Playback_UpdatePosition(int param_1)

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
  iVar2 = Query_MinMaxInRange(*(undefined4 *)(in_ECX + 0x98),&local_8,&local_c);
  if (iVar2 == 0) {
    if (param_1 != 0) {
      if ((*(byte *)(in_ECX + 0x28) & 2) == 0) {
        Array_EnsureIndexGrow(*(undefined4 *)(in_ECX + 0x98));
      }
      else {
        uVar3 = Array_FindUpperBoundIndex(*(undefined4 *)(in_ECX + 0x98),0);
        Obj_ClampSelectionIndex(uVar3);
      }
      iVar2 = Query_MinMaxInRange(*(undefined4 *)(in_ECX + 0x98),&local_8,&local_c);
      if (iVar2 != 0) goto LAB_00b9ca6c;
    }
    Obj_SetFieldNotify(0);
  }
  else {
LAB_00b9ca6c:
    Obj_SetFieldNotify(1);
    local_18 = (float)local_8;
    local_14 = (float)local_c;
    local_10 = 0;
    Xui_SetPropertyChecked(*(undefined4 *)(in_ECX + 0x2c),&local_18);
  }
  Obj_UpdateChildrenByFlags();
  return;
}



// 00b9ca9f  Xui_GetSizeByKind

/* AI guess (low): Xui_GetSizeByKind - returns size by kind code 1, 3 or 5
   AI name (med): Returns size value by kind code 1, 3 or 5 */

undefined4 Xui_GetSizeByKind(int param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x44) != 0) {
    uVar1 = Obj_GetOrCreateSlot();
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



// 00b9cadf  Stream_SetPosClamped

/* AI guess (low): Stream_SetPosClamped - Stores position clamped to valid range, refreshes state
   AI name (med): Stores position clamped to valid range, refreshes state */

bool Stream_SetPosClamped(int param_1)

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
  Playback_UpdatePosition(0);
  return *(int *)(in_ECX + 0x84) != param_1;
}



// 00b9cb29  Range_SetClampedInterval

/* AI name (med): Clamps two values to limit, stores sorted range */

void Range_SetClampedInterval(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x24);
  *(int *)(in_ECX + 0x9c) = param_1;
  *(int *)(in_ECX + 0xa0) = param_2;
  if (iVar1 < param_1) {
    *(int *)(in_ECX + 0x9c) = iVar1;
  }
  if (iVar1 < param_2) {
    *(int *)(in_ECX + 0xa0) = iVar1;
  }
  Util_MinMaxPair(&param_1,&param_2);
  if (param_1 == param_2) {
    *(undefined4 *)(in_ECX + 0xa4) = 0;
  }
  else {
    **(int **)(in_ECX + 0xa8) = param_1;
    *(int *)(*(int *)(in_ECX + 0xa8) + 4) = param_2 + -1;
    uVar2 = Xui_GetSizeByKind(1);
    *(undefined4 *)(*(int *)(in_ECX + 0xa8) + 8) = uVar2;
    uVar2 = Table_GetEntryByIndex(0);
    *(undefined4 *)(*(int *)(in_ECX + 0xa8) + 0xc) = uVar2;
    *(undefined4 *)(in_ECX + 0xa4) = 1;
  }
  *(undefined4 *)(in_ECX + 0x6c) = 1;
  Obj_InitPairFromHandleVisit(0xc);
  return;
}



// 00b9cbc9  FUN_00b9cbc9

/* AI guess (low): Obj_ProcessPendingEntry - body truncated, walks entries and dispatches
   AI guess (low): Obj_ProcessPendingEntry - Body truncated; walks entries and dispatches
   AI guess (low): Obj_ProcessPendingEntry - Walks pending entries, rebuilds strings; body truncated
    */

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
      uVar3 = Node_FindAncestorValue(*in_ECX);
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
  iVar4 = Str_GetValueOrRebuild(&param_1);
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
    uVar3 = Xui_GetSizeByKind(1);
    *(undefined4 *)(in_ECX[0x2a] + 8) = uVar3;
    uVar3 = Table_GetEntryByIndex(0);
    *(undefined4 *)(in_ECX[0x2a] + 0xc) = uVar3;
    piVar2[8] = in_ECX[0x29];
    iVar4 = in_ECX[0x2a];
  }
  else {
    if ((int)in_ECX[0x33] < 1) goto LAB_00b9cd95;
    local_8 = 0;
    param_1 = 0;
    do {
      uVar3 = Table_GetEntryByIndex(*(undefined4 *)(local_8 * 8 + in_ECX[0x37]));
      *(undefined4 *)(param_1 + 0xc + in_ECX[0x34]) = uVar3;
      iVar4 = in_ECX[0x34] + param_1;
      uVar3 = Xui_GetSizeByKind(*(undefined4 *)(in_ECX[0x37] + local_8 * 8 + 4));
      local_8 = local_8 + 1;
      param_1 = param_1 + 0x10;
      *(undefined4 *)(iVar4 + 8) = uVar3;
    } while (local_8 < (int)in_ECX[0x33]);
    piVar2[8] = in_ECX[0x33];
    iVar4 = in_ECX[0x34];
  }
  piVar2[9] = iVar4;
LAB_00b9cd95:
  piVar2[6] = (int)((float)(int)in_ECX[0x21] * (float)in_ECX[0x13]);
  return 0;
}



// 00b9cdaa  Obj_SetActiveAndNotify

/* AI guess (low): Obj_SetActiveAndNotify - Sets active flag to 1, calls 00B9CADF
   AI name (med): Sets active flag, calls position setter with field */

undefined4 Obj_SetActiveAndNotify(int param_1)

{
  *(undefined4 *)(param_1 + 8) = 1;
  Stream_SetPosClamped(**(undefined4 **)(param_1 + 0x10));
  return 0;
}



// 00b9cdc4  Obj_RefreshCachedValue

/* AI guess (low): XuiUpdateCachedValue - refreshes cached value from object
   AI name (med): Refreshes cached value from helper, updates children */

void Obj_RefreshCachedValue(void)

{
  undefined4 uVar1;
  int in_ECX;
  undefined1 local_c [4];
  undefined1 local_8 [4];
  
  if (*(int *)(in_ECX + 0x40) == 0) {
    *(undefined4 *)(in_ECX + 0x8c) = 0;
  }
  else {
    Com_GetPairValue(*(int *)(in_ECX + 0x40),local_c,local_8);
    uVar1 = Math_RoundDoubleToInt64();
    *(undefined4 *)(in_ECX + 0x8c) = uVar1;
  }
  Text_AppendLineIndex();
  Obj_UpdateChildrenByFlags();
  return;
}



// 00b9ce0c  Obj_CreateRecordAndLink

/* AI guess (low): CreateRecordObject28 - Allocates 0x28 record and initializes base object
   AI name (med): Allocates 0x28 record, copies wide range, links node */

int Obj_CreateRecordAndLink(void)

{
  int iVar1;
  undefined4 *puVar2;
  int in_ECX;
  int local_c;
  int local_8;
  
  local_c = in_ECX;
  local_8 = in_ECX;
  Util_MinMaxPair(&local_c,&local_8);
  if ((local_c == local_8) || (iVar1 = Class_IsReadyCheck(), iVar1 == 0)) {
    iVar1 = 0;
  }
  else {
    iVar1 = Mem_AllocWithFloatConst(0x28);
    if (iVar1 == 0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = (undefined4 *)Ctor_InitDefaults_00b9b0f0();
    }
    if (puVar2 == (undefined4 *)0x0) {
      iVar1 = -0x7ff8fff2;
    }
    else {
      iVar1 = Str_CopyWideRange(in_ECX,local_c,local_8);
      if ((iVar1 < 0) || (iVar1 = List_PushFrontIfOk(puVar2), iVar1 < 0)) {
        (**(code **)*puVar2)(1);
      }
      else {
        Obj_InitPairFromHandleVisit(0xd);
      }
    }
  }
  return iVar1;
}



// 00b9ce97  Obj_CreateRecordFromRange

/* AI guess (low): Class_CreateAndInitObject - allocates 0x28 object and initializes, purpose partly
   unclear
   AI name (med): Allocates 0x28 record from range, links into list */

int Obj_CreateRecordFromRange(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 in_ECX;
  
  iVar1 = Class_IsReadyCheck();
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = Mem_AllocWithFloatConst(0x28);
    if (iVar2 == 0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3 = (undefined4 *)Ctor_InitDefaults_00b9b0f0();
    }
    if (puVar3 == (undefined4 *)0x0) {
      iVar2 = -0x7ff8fff2;
    }
    else {
      iVar2 = Str_CopyWideRange(in_ECX,param_1,param_2 + param_1);
      if ((iVar2 < 0) || (iVar2 = List_PushFrontIfOk(puVar3), iVar2 < 0)) {
        (**(code **)*puVar3)(1);
      }
      else {
        Obj_InitPairFromHandleVisit(0xd);
      }
    }
  }
  return iVar2;
}



// 00b9cf0b  Obj_InsertNodeChecked

/* AI guess (low): Obj_InsertNodeChecked - Allocates 0x24 node, inserts with capacity checks
   AI name (med): Allocates 0x24 node, inserts with capacity checks */

int Obj_InsertNodeChecked(undefined4 param_1,int param_2)

{
  int iVar1;
  int in_ECX;
  undefined4 *puVar2;
  int local_8;
  
  iVar1 = Class_IsReadyCheck();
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
    iVar1 = Obj_CreateRecordAndLink();
    if (iVar1 < 0) goto LAB_00b9cfab;
  }
  iVar1 = Mem_AllocWithFloatConst(0x24);
  if (iVar1 == 0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)Ctor_SetVtableZeroFields();
  }
  if (puVar2 == (undefined4 *)0x0) {
    iVar1 = -0x7ff8fff2;
  }
  else {
    iVar1 = Str_FilterCopyWide(in_ECX,param_1,param_2);
    if ((-1 < iVar1) && (iVar1 = List_PushFrontIfOk(puVar2), -1 < iVar1)) {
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
  Obj_InitPairFromHandleVisit(0xd);
  return iVar1;
}



// 00b9cfd8  Class_SetWordValueCopy

/* AI name (med): replaces owned word buffer, copies value, notifies */

undefined4 Class_SetWordValueCopy(undefined2 *param_1)

{
  undefined2 *puVar1;
  int in_ECX;
  
  SafeFree_Object(*(undefined4 *)(in_ECX + 0x74));
  *(undefined4 *)(in_ECX + 0x74) = 0;
  if (param_1 == (undefined2 *)0x0) {
    *(undefined2 *)(in_ECX + 0x18) = 0;
  }
  else {
    puVar1 = (undefined2 *)Mem_AllocWithFloatConst(4);
    *(undefined2 **)(in_ECX + 0x74) = puVar1;
    if (puVar1 == (undefined2 *)0x0) {
      return 0x8007000e;
    }
    *puVar1 = *param_1;
    *(undefined2 *)(*(int *)(in_ECX + 0x74) + 2) = 0;
    *(undefined2 *)(in_ECX + 0x18) = *param_1;
  }
  *(undefined4 *)(in_ECX + 0x14) = 1;
  Text_AppendLineIndex();
  Playback_UpdatePosition(1);
  return 0;
}



// 00b9d03d  Flags_SetBit1AndRefresh

/* AI guess (low): Playback_SetFlagAndRefresh - sets or clears flag bit 2, calls 00b9be07
   AI name (high): Sets or clears bit 1 of flags, refreshes state */

undefined4 Flags_SetBit1AndRefresh(int param_1)

{
  int in_ECX;
  
  if (param_1 == 0) {
    *(uint *)(in_ECX + 0x28) = *(uint *)(in_ECX + 0x28) & 0xfffffffd;
  }
  else {
    *(uint *)(in_ECX + 0x28) = *(uint *)(in_ECX + 0x28) | 2;
  }
  Xui_UpdateFlagsFromMode();
  return 0;
}



// 00b9d058  Stream_AdvancePosition

/* AI guess (low): Stream_AdvancePosition - Advances stored position by delta via clamp helper
   AI name (high): Advances stored position by delta via clamp setter */

void Stream_AdvancePosition(int param_1)

{
  int in_ECX;
  
  Stream_SetPosClamped(*(int *)(in_ECX + 0x84) + param_1);
  return;
}



// 00b9d06b  Selector_StepIndex

/* AI guess (low): Selector_StepIndex - steps selection index among four neighbor slots
   AI name (med): Steps selection index among four neighbor slots */

undefined4 Selector_StepIndex(int param_1)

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
        Playback_UpdatePosition(0);
        return 0;
      }
      *(undefined4 *)(param_1 + 8) = 1;
      iVar1 = *(int *)(in_ECX + 0x84) + -1;
    }
    Stream_SetPosClamped(iVar1);
  }
  return 0;
}



// 00b9d0da  Clip_CopyRangeIfNonEmpty

/* AI guess (low): Wrap_b9bec4 - Calls helpers, purpose unclear
   AI name (med): Copies CRLF text when range nonempty, creates record */

int Clip_CopyRangeIfNonEmpty(void)

{
  int iVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x9c) == *(int *)(in_ECX + 0xa0)) {
    iVar1 = 1;
  }
  else {
    iVar1 = Clipboard_CopyTextCRLF();
    if (-1 < iVar1) {
      iVar1 = Obj_CreateRecordAndLink();
      return iVar1;
    }
  }
  return iVar1;
}



// 00b9d101  Clipboard_ReadUnicodeText

/* AI name (high): Reads CF_UNICODETEXT clipboard data via Win32 calls */

undefined4 Clipboard_ReadUnicodeText(void)

{
  short sVar1;
  int iVar2;
  BOOL BVar3;
  HWND hWndNewOwner;
  HANDLE hMem;
  short *psVar4;
  undefined4 *in_ECX;
  short *psVar5;
  undefined4 uVar6;
  
  iVar2 = Class_IsReadyCheck();
  if (iVar2 == 0) {
    return 0;
  }
  BVar3 = IsClipboardFormatAvailable(0xd);
  if (BVar3 == 0) {
    return 0;
  }
  hWndNewOwner = (HWND)Node_FindAncestorValue(*in_ECX);
  uVar6 = 0;
  if ((hWndNewOwner == (HWND)0x0) || (BVar3 = OpenClipboard(hWndNewOwner), BVar3 == 0)) {
    return 0;
  }
  if (in_ECX[0x2f] != 0) {
    Obj_RegisterHandleNotify();
  }
  hMem = GetClipboardData(0xd);
  if ((hMem != (HANDLE)0x0) && (psVar4 = GlobalLock(hMem), psVar4 != (short *)0x0)) {
    psVar5 = psVar4;
    do {
      sVar1 = *psVar5;
      psVar5 = psVar5 + 1;
    } while (sVar1 != 0);
    uVar6 = Obj_InsertNodeChecked(psVar4,(int)psVar5 - (int)(psVar4 + 1) >> 1);
    GlobalUnlock(hMem);
  }
  CloseClipboard();
  return uVar6;
}



// 00b9d194  Obj_InitOnce

/* AI guess (low): Obj_InitOnce - one-time init of subobjects and flags
   AI name (med): One-time init: creates children, clones buffer, sets flags */

int Obj_InitOnce(void)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xbc) == 0) {
    if (*(int *)(in_ECX + 0x9c) != *(int *)(in_ECX + 0xa0)) {
      Obj_CreateRecordAndLink();
    }
    if (*(int *)(in_ECX + 0xe8) == 0) {
      Com_CreateObjectWithRef(DAT_01165ecc,(int *)(in_ECX + 0xe8));
    }
    if (*(int *)(in_ECX + 0xec) == 0) {
      Com_CreateObjectWithRef(DAT_01165ed4,(int *)(in_ECX + 0xec));
    }
    iVar2 = Mem_AllocWithFloatConst(0x20);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = Obj_ZeroInitRecord();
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



// 00b9d26a  Obj_ReleaseCachedChild

/* AI guess (low): Obj_ReleaseCachedChild - releases cached child object and resets fields
   AI name (med): Releases cached child object, resets fields, refreshes */

int Obj_ReleaseCachedChild(void)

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
    Playback_UpdatePosition(1);
  }
  return 0;
}



// 00b9d2c9  Layout_ClampToClientRect

/* AI name (med): GetClientRect then clamps transformed coordinates */

void Layout_ClampToClientRect(void)

{
  HWND hWnd;
  int iVar1;
  int *in_ECX;
  undefined1 local_c0 [64];
  undefined1 local_80 [64];
  tagRECT local_40;
  int local_30;
  float local_2c;
  float local_28;
  float local_24;
  undefined4 local_20;
  float local_1c;
  float local_18;
  float local_14;
  undefined4 local_10;
  int local_c;
  int local_8;
  
  if (in_ECX[0x3c] != 0) {
    hWnd = (HWND)Node_FindAncestorValue(*in_ECX);
    if (hWnd != (HWND)0x0) {
      GetClientRect(hWnd,&local_40);
      Obj_QueryStringProperty(in_ECX[0x3c],&local_c);
      if (local_c == 0) {
        iVar1 = *in_ECX;
      }
      else {
        iVar1 = local_c;
      }
      Wrap_CopyFromMember16(iVar1,local_80);
      local_28 = 0.0;
      local_24 = 0.0;
      local_20 = 0;
      D3DXVec3TransformCoord(&local_28,&local_28,local_80);
      Com_GetPairValue(in_ECX[0x3c],&local_2c,&local_1c);
      iVar1 = Query_MinMaxInRange(in_ECX[0x26],&local_8,&local_30);
      if (iVar1 != 0) {
        local_18 = (float)local_8;
        local_14 = (float)in_ECX[0x13] + (float)local_30;
        local_10 = 0;
        if (local_c != 0) {
          local_8 = *in_ECX;
          while (local_8 != local_c) {
            Handle_LookupAndSetValue(local_8,local_c0);
            D3DXVec3TransformCoord(&local_18,&local_18,local_c0);
            Obj_QueryStringProperty(local_8,&local_8);
          }
        }
        iVar1 = Math_RoundDoubleToInt64();
        if (local_40.bottom < iVar1) {
          local_14 = ((float)local_40.bottom - local_1c) - local_24;
        }
        iVar1 = Math_RoundDoubleToInt64();
        if (local_40.right < iVar1) {
          local_18 = ((float)local_40.right - local_2c) - local_28;
        }
        Xui_SetPropertyChecked(in_ECX[0x3c],&local_18);
      }
    }
  }
  return;
}



// 00b9d41f  Class_InitFromTemplate

/* AI name (med): copies seventeen-dword template then zeroes tail */

void Class_InitFromTemplate(void)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  int iVar2;
  undefined4 *puVar3;
  
  puVar1 = &DAT_01165ec0;
  puVar3 = in_ECX;
  do {
    puVar3 = puVar3 + 1;
    *puVar3 = *puVar1;
    puVar1 = puVar1 + 1;
  } while ((int)puVar1 < 0x1165ed8);
  puVar3 = in_ECX + 7;
  for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  return;
}



// 00b9d44b  Table_InitStaticEntries6

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Table_InitStaticEntries6 - Initializes six 0x14-stride static table entries
   AI name (med): Initializes six 0x14-stride static table entries */

undefined * Table_InitStaticEntries6(int param_1)

{
  int iVar1;
  undefined *puVar2;
  undefined4 *puVar3;
  
  if ((_DAT_01988838 & 1) == 0) {
    _DAT_01988838 = _DAT_01988838 | 1;
    puVar2 = &DAT_019887c0;
    iVar1 = 5;
    do {
      Variant_ZeroTypeAndValue(puVar2);
      puVar2 = puVar2 + 0x14;
      iVar1 = iVar1 + -1;
    } while (-1 < iVar1);
    Wrap_OnExit(&LAB_00f01534);
  }
  if (DAT_019887bc == 0) {
    puVar2 = &DAT_019887c0;
    puVar3 = &DAT_01165ec0;
    do {
      Variant_SetTypeSixValue(puVar2,*puVar3);
      puVar3 = puVar3 + 1;
      puVar2 = puVar2 + 0x14;
    } while ((int)puVar3 < 0x1165ed8);
    DAT_019887bc = 1;
  }
  return &DAT_019887c0 + param_1 * 0x14;
}



// 00b9d4f6  Table_StoreEntry16

/* AI guess (low): Unk_Field_00b9d4f6 - Small body storing parameter
   AI name (med): Copies 16-byte entry into table at index */

void Table_StoreEntry16(int param_1,undefined4 *param_2)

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



// 00b9d510  Vec8_SetPair

/* AI name (med): Stores two dwords at indexed slot */

void Vec8_SetPair(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int *in_ECX;
  
  puVar1 = (undefined4 *)(*in_ECX + param_1 * 8);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_2;
    puVar1[1] = param_2[1];
  }
  return;
}



// 00b9d5b2  Obj_ReleaseAndFreeB

/* AI name (med): releases helper object and frees */

undefined4 Obj_ReleaseAndFreeB(int param_1)

{
  if (param_1 != 0) {
    Obj_ReleaseSixHandles();
    SafeFree_Object(param_1);
  }
  return 0;
}



// 00b9d5d1  Resource_CheckTag1AndSetBit1

/* AI guess (low): Xui_GetValueIfTypeOne - Checks type tag one then reads value
   AI name (med): Validates type tag 1 then calls bit-1 setter */

int Resource_CheckTag1AndSetBit1(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = Resource_GetByHandle(param_2,&param_2);
  if (-1 < iVar1) {
    if (*param_3 == 1) {
      iVar1 = Flags_SetBit1AndRefresh(param_3[1]);
    }
    else {
      iVar1 = -0x7ff8ffa9;
    }
  }
  return iVar1;
}



// 00b9d602  Resource_CheckTag5AndCopyWord

/* AI guess (low): Class_GetValueFromType5 - returns value when type is 5
   AI name (med): Validates type tag 5 then copies word value */

int Resource_CheckTag5AndCopyWord(undefined4 param_1,undefined4 param_2,int *param_3)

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



// 00b9d633  Theme_InitSystemColorTable

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI name (high): fills table with SelectForeground and IME color names */

undefined * Theme_InitSystemColorTable(undefined4 *param_1)

{
  if ((_DAT_01988978 & 1) == 0) {
    _DAT_01988978 = _DAT_01988978 | 1;
    _DAT_01988844 = 0;
    _DAT_01988848 = 4;
    _DAT_0198884c = 0;
    _DAT_01988850 = L"SelectForeground";
    _DAT_01988854 = 6;
    _DAT_01988858 = Table_InitStaticEntries6(0);
    _DAT_0198885c = 0;
    _DAT_01988860 = 0;
    _DAT_01988864 = 0;
    DAT_01988868 = 0;
    DAT_0198886c = 0;
    DAT_01988870 = 0;
    _DAT_01988874 = 0;
    _DAT_01988878 = 1;
    _DAT_0198887c = 8;
    _DAT_01988880 = 0;
    _DAT_01988884 = L"SelectBackground";
    _DAT_01988888 = 6;
    _DAT_0198888c = Table_InitStaticEntries6(1);
    _DAT_01988890 = 0;
    _DAT_01988894 = 0;
    _DAT_01988898 = &LAB_00b9c586;
    DAT_0198889c = 0;
    DAT_019888a0 = 0;
    DAT_019888a4 = 0;
    _DAT_019888a8 = 0;
    _DAT_019888ac = 2;
    _DAT_019888b0 = 0xc;
    _DAT_019888b4 = 0;
    _DAT_019888b8 = L"IMEForeground";
    _DAT_019888bc = 6;
    _DAT_019888c0 = Table_InitStaticEntries6(2);
    _DAT_019888c4 = 0;
    _DAT_019888c8 = 0;
    _DAT_019888cc = 0;
    DAT_019888d0 = 0;
    DAT_019888d4 = 0;
    DAT_019888d8 = 0;
    _DAT_019888dc = 0;
    _DAT_019888e0 = 3;
    _DAT_019888e4 = 0x10;
    _DAT_019888e8 = 0;
    _DAT_019888ec = L"IMEBackground";
    _DAT_019888f0 = 6;
    _DAT_019888f4 = Table_InitStaticEntries6(3);
    _DAT_019888f8 = 0;
    _DAT_019888fc = 0;
    _DAT_01988900 = &LAB_00b9c598;
    DAT_01988904 = 0;
    DAT_01988908 = 0;
    DAT_0198890c = 0;
    _DAT_01988910 = 0;
    _DAT_01988914 = 4;
    _DAT_01988918 = 0x14;
    _DAT_0198891c = 0;
    _DAT_01988920 = L"IMEConvertedForeground";
    _DAT_01988924 = 6;
    _DAT_01988928 = Table_InitStaticEntries6(4);
    _DAT_0198892c = 0;
    _DAT_01988930 = 0;
    _DAT_01988934 = 0;
    DAT_01988938 = 0;
    DAT_0198893c = 0;
    DAT_01988940 = 0;
    _DAT_01988944 = 0;
    _DAT_01988948 = 5;
    _DAT_0198894c = 0x18;
    _DAT_01988950 = 0;
    _DAT_01988954 = L"IMEConvertedBackground";
    _DAT_01988958 = 6;
    _DAT_0198895c = Table_InitStaticEntries6(5);
    _DAT_01988960 = 0;
    _DAT_01988964 = 0;
    _DAT_01988968 = &LAB_00b9c5aa;
    DAT_0198896c = 0;
    DAT_01988970 = 0;
    DAT_01988974 = 0;
  }
  *param_1 = 6;
  return &DAT_01988840;
}



// 00b9d861  Class_ResetFields

/* AI name (med): Zeroes fields then helper call */

void Class_ResetFields(void)

{
  int in_ECX;
  int iVar1;
  undefined4 *puVar2;
  
  Obj_ZeroInitRecord();
  *(undefined4 *)(in_ECX + 0x7c) = 0;
  *(undefined4 *)(in_ECX + 0xd0) = 0;
  *(undefined4 *)(in_ECX + 0xd4) = 0;
  *(undefined4 *)(in_ECX + 0xd8) = 0;
  *(undefined4 *)(in_ECX + 0xdc) = 0;
  *(undefined4 *)(in_ECX + 0xe0) = 0;
  *(undefined4 *)(in_ECX + 0xe4) = 0;
  *(undefined4 *)(in_ECX + 0x28) = 2;
  *(undefined4 *)(in_ECX + 0x24) = 0xfffe;
  *(undefined4 *)(in_ECX + 0x2c) = 0;
  *(undefined4 *)(in_ECX + 0x30) = 0;
  *(undefined4 *)(in_ECX + 0x34) = 0;
  *(undefined4 *)(in_ECX + 0x38) = 0;
  *(undefined4 *)(in_ECX + 0x3c) = 0;
  *(undefined4 *)(in_ECX + 0x40) = 0;
  *(undefined4 *)(in_ECX + 0x44) = 0;
  *(undefined4 *)(in_ECX + 0x48) = 0;
  puVar2 = (undefined4 *)(in_ECX + 0x4c);
  for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined4 *)(in_ECX + 100) = 0;
  *(undefined4 *)(in_ECX + 0x80) = 0;
  *(undefined4 *)(in_ECX + 0x84) = 0;
  *(undefined4 *)(in_ECX + 0x88) = 0;
  *(undefined4 *)(in_ECX + 0x8c) = 0;
  *(undefined4 *)(in_ECX + 0x90) = 0;
  *(undefined4 *)(in_ECX + 0x94) = 0;
  *(undefined4 *)(in_ECX + 0x98) = 0;
  *(undefined4 *)(in_ECX + 0x9c) = 0;
  *(undefined4 *)(in_ECX + 0xa0) = 0;
  *(undefined4 *)(in_ECX + 0xa4) = 0;
  *(undefined4 *)(in_ECX + 0xa8) = 0;
  *(undefined4 *)(in_ECX + 0xac) = 0;
  *(undefined4 *)(in_ECX + 0xb0) = 0;
  *(undefined4 *)(in_ECX + 0xb4) = 0;
  *(undefined4 *)(in_ECX + 0xb8) = 0;
  *(undefined4 *)(in_ECX + 0xbc) = 0;
  *(undefined4 *)(in_ECX + 0xc0) = 0;
  *(undefined4 *)(in_ECX + 0xc4) = 0;
  *(undefined4 *)(in_ECX + 200) = 0;
  *(undefined4 *)(in_ECX + 0xcc) = 0;
  *(undefined4 *)(in_ECX + 0xe8) = 0;
  *(undefined4 *)(in_ECX + 0xec) = 0;
  *(undefined4 *)(in_ECX + 0xf0) = 0;
  *(undefined2 *)(in_ECX + 0xf4) = 0;
  *(undefined4 *)(in_ECX + 0x68) = 0;
  *(undefined4 *)(in_ECX + 0x6c) = 0;
  *(undefined4 *)(in_ECX + 0x70) = 0;
  *(undefined4 *)(in_ECX + 0x78) = 0;
  *(undefined4 *)(in_ECX + 0x74) = 0;
  *(undefined4 *)(in_ECX + 0x108) = 0;
  *(undefined4 *)(in_ECX + 0x10c) = 0;
  *(undefined4 *)(in_ECX + 0x114) = 0;
  *(undefined4 *)(in_ECX + 0x110) = 0;
  *(undefined4 *)(in_ECX + 0x100) = 0;
  *(undefined4 *)(in_ECX + 0x104) = 0;
  return;
}



// 00b9d98a  Class_DestroyReleaseMembers

/* AI name (med): releases six owned members then base cleanup */

void Class_DestroyReleaseMembers(void)

{
  int iVar1;
  int in_ECX;
  
  List_ReleaseAll();
  List_DestroyAllNodes();
  SafeFree_Object(*(undefined4 *)(in_ECX + 0x78));
  SafeFree_Object(*(undefined4 *)(in_ECX + 0x74));
  SafeFree_Object(*(undefined4 *)(in_ECX + 0xb0));
  SafeFree_Object(*(undefined4 *)(in_ECX + 0xa8));
  if (*(int *)(in_ECX + 0x80) != 0) {
    Ref_AddIfNonNull(*(int *)(in_ECX + 0x80));
  }
  iVar1 = *(int *)(in_ECX + 0xc0);
  if (iVar1 != 0) {
    Dtor_ReleaseFourBuffers();
    SafeFree_Object(iVar1);
  }
  if (*(int *)(in_ECX + 0xe8) != 0) {
    Ref_AddIfNonNull(*(int *)(in_ECX + 0xe8));
  }
  if (*(int *)(in_ECX + 0xec) != 0) {
    Ref_AddIfNonNull(*(int *)(in_ECX + 0xec));
  }
  SafeFree_Object(*(undefined4 *)(in_ECX + 0x108));
  Buffer_FreeAndClearPair();
  Dtor_FreeAndClear_b9c3a6();
  List_FreeAllNodes();
  Dtor_ReleaseFourBuffers();
  return;
}



// 00b9da3a  Class_LoadValueAndFlag

/* AI guess (low): Class_LoadValueAndFlag - Loads value via helper, sets flag, returns zero
   AI name (med): Loads value via helper chain, sets flag, returns zero */

undefined4 Class_LoadValueAndFlag(int param_1)

{
  undefined4 *in_ECX;
  undefined4 *local_8;
  
  local_8 = in_ECX;
  Handle_ResolveTableEntry(*in_ECX,&local_8);
  Resource_InvokeChainForHandle(local_8,param_1);
  Obj_RefreshCachedValue();
  *(undefined4 *)(param_1 + 8) = 1;
  return 0;
}



// 00b9da6f  TextControl_BindSubcontrols

/* AI name (high): Binds Caret, Text, Scroll named subcontrols */

void TextControl_BindSubcontrols(void)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *in_ECX;
  bool bVar4;
  int local_8;
  
  piVar1 = in_ECX + 0xc;
  piVar2 = in_ECX + 0x10;
  in_ECX[0xb] = 0;
  *piVar1 = 0;
  in_ECX[0xd] = 0;
  in_ECX[0xe] = 0;
  in_ECX[0xf] = 0;
  *piVar2 = 0;
  in_ECX[0x11] = 0;
  local_8 = 0;
  Xui_GetChildHandleChecked(*in_ECX,&local_8);
  if (local_8 != 0) {
    Xui_FindNamedEntryChecked(local_8,L"Caret",in_ECX + 0xb);
    Xui_FindNamedEntryChecked(local_8,L"Text",piVar2);
    Xui_FindNamedEntryChecked(local_8,L"ScrollUp",piVar1);
    Xui_FindNamedEntryChecked(local_8,L"ScrollDown",in_ECX + 0xd);
    Xui_FindNamedEntryChecked(local_8,L"ScrollLeft",in_ECX + 0xe);
    Xui_FindNamedEntryChecked(local_8,L"ScrollRight",in_ECX + 0xf);
  }
  if (*piVar2 != 0) {
    Xui_UpdateFlagsFromMode();
    iVar3 = Xui_GetOrComputeValue(*piVar2);
    in_ECX[0x12] = iVar3;
    if (iVar3 != 0) {
      Rect_FloorBoundsLocked(iVar3,in_ECX + 0x13);
    }
    iVar3 = FUN_00b75b31(*piVar2,DAT_01988678);
    if (iVar3 != 0) {
      Resource_GetByHandle(iVar3,in_ECX + 0x11);
    }
  }
  bVar4 = ((byte)in_ECX[10] & 2) == 2;
  if (*piVar1 != 0) {
    Resource_InvokeChainInit12StoreOne(*piVar1,bVar4);
  }
  if (in_ECX[0xd] != 0) {
    Resource_InvokeChainInit12StoreOne(in_ECX[0xd],bVar4);
  }
  if (in_ECX[0xe] != 0) {
    Resource_InvokeChainInit12StoreOne(in_ECX[0xe],!bVar4);
  }
  if (in_ECX[0xf] != 0) {
    Resource_InvokeChainInit12StoreOne(in_ECX[0xf],!bVar4);
  }
  Obj_RefreshCachedValue();
  Obj_SetFieldNotify(1);
  return;
}



// 00b9dbae  Input_FilterAndInsertChar

/* AI name (med): Filters control and special codes, then inserts character */

undefined4 Input_FilterAndInsertChar(ushort param_1)

{
  undefined4 uVar1;
  int in_ECX;
  undefined2 *puVar2;
  
  if (7 < param_1) {
    if (param_1 < 10) {
      return 0;
    }
    if (param_1 == 0xd) {
      if ((*(byte *)(in_ECX + 0x28) & 2) == 0) {
        return 0;
      }
      puVar2 = (undefined2 *)&DAT_00f2cc64;
      goto LAB_00b9dbde;
    }
    if (param_1 == 0x1b) {
      return 0;
    }
  }
  if ((param_1 < 0x20) || (param_1 == 0x7f)) {
    return 0;
  }
  puVar2 = &param_1;
LAB_00b9dbde:
  uVar1 = Obj_InsertNodeChecked(puVar2,1);
  return uVar1;
}



// 00b9dbf9  Input_InsertCharKeepCache

/* AI guess (low): Wrap_Unk_00b9dbae - calls helper with flag around 00b9dbae
   AI name (med): Inserts filtered char, clears and rebuilds cache around it */

undefined4 Input_InsertCharKeepCache(int param_1)

{
  undefined2 *puVar1;
  int iVar2;
  int in_ECX;
  
  puVar1 = *(undefined2 **)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 8) = 1;
  iVar2 = *(int *)(in_ECX + 0xbc);
  if (iVar2 != 0) {
    Obj_ReleaseCachedChild();
  }
  Input_FilterAndInsertChar(*puVar1);
  if (iVar2 != 0) {
    Obj_InitOnce();
  }
  return 0;
}



// 00b9dc39  Range_SetClampedPosition

/* AI guess (low): Audio_SetClampedPosition - Clamps position and updates playback offset
   AI name (med): Clamps position to range, updates playback offset */

undefined4 Range_SetClampedPosition(int param_1,int param_2)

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
  Playback_UpdatePosition(1);
  return 1;
}



// 00b9dc85  Range_SelectPrevIndex

/* AI guess (low): Query_ResolveAndDispatch - Resolves node then dispatches to handler
   AI name (med): Finds previous range index, selects it with flag */

undefined4 Range_SelectPrevIndex(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined1 local_c [4];
  int local_8;
  
  local_8 = in_ECX;
  Query_MinMaxInRange(*(undefined4 *)(in_ECX + 0x98),&local_8,local_c);
  iVar1 = Array_FindUpperBoundIndex(*(undefined4 *)(in_ECX + 0x98),local_c);
  if (iVar1 < 1) {
    uVar2 = 0;
  }
  else {
    uVar2 = Text_FindCharIndexAtX(iVar1 + -1,local_8);
    uVar2 = Range_SetClampedPosition(uVar2,param_1 >> 1 & 1);
  }
  return uVar2;
}



// 00b9dcdb  Range_SelectNextIndex

/* AI guess (low): Table_GetNextEntry - Returns next entry after index
   AI name (med): Finds next range index after current, selects it */

undefined4 Range_SelectNextIndex(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined1 local_c [4];
  int local_8;
  
  local_8 = in_ECX;
  Query_MinMaxInRange(*(undefined4 *)(in_ECX + 0x98),&local_8,local_c);
  iVar1 = Array_FindUpperBoundIndex(*(undefined4 *)(in_ECX + 0x98),local_c);
  if (iVar1 < *(int *)(in_ECX + 0xac) + -1) {
    uVar2 = Text_FindCharIndexAtX(iVar1 + 1,local_8);
    uVar2 = Range_SetClampedPosition(uVar2,param_1 >> 1 & 1);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}



// 00b9dd38  Caret_MoveForwardByFlags

/* AI guess (low): Obj_ComputeIndexWithFlags - Computes index, adjusts when flag bit 4 set
   AI name (med): Moves forward one, or to word boundary if flag 4 */

void Caret_MoveForwardByFlags(uint param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x98) + 1;
  if ((param_1 & 4) != 0) {
    iVar1 = Text_FindWordBoundary(*(int *)(in_ECX + 0x98));
  }
  Range_SetClampedPosition(iVar1,param_1 >> 1 & 1);
  return;
}



// 00b9dd6b  Caret_MoveBackByFlags

/* AI guess (low): Ctrl_SelectIndexFromFlags - Chooses index from flag bits, calls helper
   AI name (med): Moves back one, or to word start if flag 4 */

void Caret_MoveBackByFlags(uint param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x98) + -1;
  if ((param_1 & 4) != 0) {
    iVar1 = Str_FindWordStartW(*(int *)(in_ECX + 0x98));
  }
  Range_SetClampedPosition(iVar1,param_1 >> 1 & 1);
  return;
}



// 00b9dd9e  Caret_SetIndexFromPosition

/* AI guess (low): Update_IndexFromPosition - Computes clamped index from position and updates
   AI name (med): Computes clamped index from position and updates */

void Caret_SetIndexFromPosition(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  int iVar3;
  uint uVar4;
  undefined1 local_8 [4];
  
  uVar4 = param_1 >> 1;
  Query_MinMaxInRange(*(undefined4 *)(in_ECX + 0x98),&param_1,local_8);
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
  Range_SetClampedPosition(uVar2,uVar4 & 1);
  return;
}



// 00b9de07  Caret_SetPositionFromX

/* AI guess (low): Obj_ProcessDeep - Processes deep structure via helpers
   AI guess (low): Caret_SetIndexOffsetBack - Computes index minus offset, clamps and updates
   AI name (med): Finds char index at X in range, sets clamped position */

void Caret_SetPositionFromX(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  uint uVar3;
  undefined1 local_8 [4];
  
  uVar3 = param_1 >> 1;
  Query_MinMaxInRange(*(undefined4 *)(in_ECX + 0x98),&param_1,local_8);
  iVar1 = Array_FindUpperBoundIndex(*(undefined4 *)(in_ECX + 0x98),local_8);
  iVar1 = iVar1 - *(int *)(in_ECX + 0x8c);
  if (iVar1 < 0) {
    iVar1 = 0;
  }
  uVar2 = Text_FindCharIndexAtX(iVar1,param_1);
  Range_SetClampedPosition(uVar2,uVar3 & 1);
  return;
}



// 00b9de5f  Range_SetIndexFromFlags

/* AI guess (low): Wrap_b9b416 - Calls helpers, purpose unclear
   AI name (med): Chooses index from flag bits, sets clamped position */

void Range_SetIndexFromFlags(uint param_1)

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
  Range_SetClampedPosition(uVar2,uVar1 & 1);
  return;
}



// 00b9de99  Range_SelectNeighborIndex

/* AI guess (low): Xui_SetIndexFromBits - Derives index from param bits and neighbor entries
   AI name (med): Derives index from neighbor entry, sets clamped position */

void Range_SelectNeighborIndex(uint param_1)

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
  Range_SetClampedPosition(iVar1,uVar2 & 1);
  return;
}



// 00b9deec  Obj_DispatchFlagAction

/* AI guess (low): Obj_DispatchFlagAction - dispatches by flag bits to one of three actions
   AI name (med): Dispatches by flag bits to one of three actions */

undefined4 Obj_DispatchFlagAction(byte param_1)

{
  int in_ECX;
  
  if ((param_1 & 2) == 0) {
    if (*(int *)(in_ECX + 0x9c) == *(int *)(in_ECX + 0xa0)) {
      if (*(int *)(in_ECX + 0x20) <= *(int *)(in_ECX + 0x98)) {
        return 0;
      }
      Obj_CreateRecordFromRange(*(int *)(in_ECX + 0x98),1);
    }
    else {
      Obj_CreateRecordAndLink();
    }
  }
  else {
    Clip_CopyRangeIfNonEmpty();
  }
  return 1;
}



// 00b9df2c  Ring_TryAdvance

/* AI guess (low): Ring_TryAdvance - advances ring index when not full
   AI name (med): Advances ring index when buffer not full */

undefined4 Ring_TryAdvance(byte param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  if ((param_1 & 4) == 0) {
    if (*(int *)(in_ECX + 0x9c) == *(int *)(in_ECX + 0xa0)) {
      if (*(int *)(in_ECX + 0x98) < 1) goto LAB_00b9df33;
      Obj_CreateRecordFromRange(*(int *)(in_ECX + 0x98) + -1,1);
    }
    else {
      Obj_CreateRecordAndLink();
    }
    uVar1 = 1;
  }
  else {
LAB_00b9df33:
    uVar1 = 0;
  }
  return uVar1;
}



// 00b9df66  Str_ApplyNormalizedName

/* AI guess (low): Str_ProcessNameTable - checks name table, measures string, calls init helper
   AI name (med): Measures string, normalizes newlines, copies into field */

int Str_ApplyNormalizedName(int param_1)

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
      Rec_InitTag14WithValueC(3000);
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
        Text_AppendLineIndex();
        *(undefined4 *)(param_1 + 8) = 1;
        Range_SetClampedPosition(in_ECX[0x26],0);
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



// 00b9e021  Obj_SetTextAndInsertNode

/* AI guess (low): Ui_SetWideTextLength - sets wide text state and computes string length
   AI name (med): Sets wide text state, computes length, inserts node */

void Obj_SetTextAndInsertNode(int param_1)

{
  short sVar1;
  undefined4 *puVar2;
  short *psVar3;
  short *psVar4;
  int iVar5;
  
  puVar2 = *(undefined4 **)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 8) = 1;
  Range_SetClampedPosition(*puVar2,0);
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
  Obj_InsertNodeChecked(psVar3,iVar5);
  return;
}



// 00b9e068  Obj_InitTwoRanges

/* AI guess (low): Obj_InitTwoRanges - calls range init twice, then helper
   AI name (med): Calls range setter twice, then node helper */

void Obj_InitTwoRanges(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 8) = 1;
  Range_SetClampedPosition(*piVar1,0);
  Range_SetClampedPosition(piVar1[1] + *piVar1,1);
  Obj_CreateRecordAndLink();
  return;
}



// 00b9e09e  Wrap_SetPosZeroAndFlag

/* AI guess (low): Wrap_Unk_00b9dc39 - sets flag and calls 00b9dc39
   AI name (med): Sets flag and calls position setter with zero */

undefined4 Wrap_SetPosZeroAndFlag(int param_1)

{
  *(undefined4 *)(param_1 + 8) = 1;
  Range_SetClampedPosition(**(undefined4 **)(param_1 + 0x10),0);
  return 0;
}



// 00b9e0ba  Xui_DispatchPropertyGet

/* AI name (med): switch on property type */

undefined4 Xui_DispatchPropertyGet(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  *(undefined4 *)(param_1 + 8) = 1;
  switch(**(undefined4 **)(param_1 + 0x10)) {
  case 0:
    iVar1 = *(int *)(in_ECX + 0xb4);
    goto LAB_00b9e0e2;
  case 1:
    iVar1 = *(int *)(in_ECX + 0xb8);
LAB_00b9e0e2:
    (*(undefined4 **)(param_1 + 0x10))[1] = (uint)(iVar1 != 0);
    return 0;
  case 2:
    uVar2 = Queue_DrainPendingTasks();
    break;
  case 3:
    uVar2 = Queue_DrainAndCount();
    break;
  case 4:
    uVar2 = Obj_CreateRecordAndLink();
    break;
  case 5:
    uVar2 = Clip_CopyRangeIfNonEmpty();
    break;
  case 6:
    uVar2 = Clipboard_CopyTextCRLF();
    break;
  case 7:
    uVar2 = Clipboard_ReadUnicodeText();
    break;
  default:
    return 0x80070057;
  }
  return uVar2;
}



// 00b9e14e  Range_ResetFull

/* AI guess (low): Class_ResetAndRefresh - two helper calls
   AI name (med): Resets clamped interval to full range, refreshes */

void Range_ResetFull(void)

{
  int in_ECX;
  
  Range_SetClampedInterval(0,*(undefined4 *)(in_ECX + 0x20));
  Range_SetClampedPosition(*(undefined4 *)(in_ECX + 0x20),1);
  return;
}



// 00b9e169  Obj_SetFieldAndRefresh

/* AI guess (low): Obj_SetFieldAndRefresh - Stores field, calls helpers, updates range fields
   AI name (med): Stores field, validates, updates range fields */

undefined4 Obj_SetFieldAndRefresh(undefined4 param_1)

{
  int iVar1;
  undefined4 *in_ECX;
  undefined4 extraout_ECX;
  int local_10;
  
  in_ECX[9] = param_1;
  Rec_InitTag14WithValueC(3000);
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
      Range_SetClampedPosition(in_ECX[9],in_ECX[0x26]);
    }
    Range_SetClampedInterval(in_ECX[0x27],in_ECX[0x28]);
  }
  return 0;
}



// 00b9e1e6  Timeline_OnEventRange

/* AI guess (low): Timeline_OnEventRange - Time query and range check on event type 1
   AI name (med): Time query and range check on event type 1 */

undefined4 Timeline_OnEventRange(int param_1)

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
    Adjust_OffsetPairByRound(&local_8,&param_1);
    iVar2 = Range_ClampAndFindIndex(local_8,param_1);
    if (in_ECX[0x2f] != 0) {
      if (((int)in_ECX[0x32] <= iVar2) && (iVar2 < (int)(in_ECX[0x31] + in_ECX[0x32]))) {
        return 0;
      }
      Obj_RegisterHandleNotify();
    }
    Xui_ReplaceCachedString(*in_ECX);
    Timer_GetTickLocked(*in_ECX,1,100);
    Range_SetClampedPosition(iVar2,0);
  }
  return 0;
}



// 00b9e28b  Obj_MatchIdAndSetRange

/* AI guess (low): Check_IdMatchSetPair - compares id with helper, sets two fields
   AI name (med): Compares id with helper, sets two fields */

undefined4 Obj_MatchIdAndSetRange(undefined4 param_1)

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
    Adjust_OffsetPairByRound(&local_8,&param_1);
    uVar3 = Range_ClampAndFindIndex(local_8,param_1);
    Range_SetClampedPosition(uVar3,1);
  }
  return 0;
}



// 00b9e2ff  Ref_ComputeOffsetStep

/* AI guess (low): Unk_ComputeRef_00b9e2ff - Helper compute and store
   AI guess (low): Ref_ComputeOffsetStep - Computes offset step from table entry, sets result
   AI name (med): Table default check, then computes stride offset step */

undefined4 Ref_ComputeOffsetStep(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)Table_GetEntryOrDefault(0xff);
  if (*piVar1 == 0) {
    uVar2 = Stream_AdvancePosition((*(int *)(*(int *)(param_1 + 0x10) + 8) / 0x78) * -3);
    *(undefined4 *)(param_1 + 8) = uVar2;
  }
  else {
    *(undefined4 *)(param_1 + 8) = 1;
  }
  return 0;
}



// 00b9e344  Range_ApplyTypeOneUpdate

/* AI guess (low): Xui_HandleTypeOneUpdate - Type-one path computes two values and applies update
   AI name (med): Type-one path computes two values, applies range update */

undefined4 Range_ApplyTypeOneUpdate(int param_1)

{
  undefined4 uVar1;
  int in_ECX;
  undefined4 local_8;
  
  if (**(int **)(param_1 + 0x10) == 1) {
    *(undefined4 *)(param_1 + 8) = 1;
    local_8 = *(undefined4 *)(in_ECX + 0x110);
    param_1 = *(undefined4 *)(in_ECX + 0x114);
    Adjust_OffsetPairByRound(&local_8,&param_1);
    uVar1 = Range_ClampAndFindIndex(local_8,param_1);
    Range_SetClampedPosition(uVar1,1);
  }
  return 0;
}



// 00b9e39c  Wrap_ConditionalInit

/* AI guess (low): Wrap_ConditionalFlush - calls FUN_00b9d194 when helper returns nonzero
   AI name (med): Calls init helper when check helper returns nonzero */

void Wrap_ConditionalInit(void)

{
  int iVar1;
  
  iVar1 = Class_IsReadyCheck();
  if (iVar1 != 0) {
    Obj_InitOnce();
  }
  return;
}



// 00b9e3bb  Ime_CandidateListUpdate

/* AI name (med): GetKeyboardLayout and XuiHorzCandidateList strings */

int Ime_CandidateListUpdate(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  HKL pHVar4;
  uint uVar5;
  void *_Dst;
  wchar_t *pwVar6;
  undefined4 uVar7;
  uint uVar8;
  int *in_ECX;
  undefined4 extraout_ECX;
  uint local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_c = (*DAT_0198879c)(param_1);
  if (local_c == 0) {
    SafeFree_Object(in_ECX[0x42]);
    in_ECX[0x42] = 0;
    in_ECX[0x43] = 0;
    return -0x7fff0001;
  }
  local_10 = 0;
  if (in_ECX[0x40] != 0) {
    return 0;
  }
  in_ECX[0x40] = 1;
  pHVar4 = GetKeyboardLayout(0);
  local_1c = (uint)(((ushort)pHVar4 & 0x3ff) == 0x12);
  uVar5 = (*DAT_01988790)(local_c,0,0,0);
  if ((uint)in_ECX[0x43] <= uVar5) {
    SafeFree_Object(in_ECX[0x42]);
    in_ECX[0x42] = 0;
    in_ECX[0x43] = 0;
    if (uVar5 == 0) {
      local_10 = -0x7fff0001;
      goto LAB_00b9e63c;
    }
    _Dst = (void *)Mem_AllocWithFloatConst(uVar5);
    in_ECX[0x42] = (int)_Dst;
    if (_Dst == (void *)0x0) {
      local_10 = -0x7ff8fff2;
      goto LAB_00b9e63c;
    }
    memset(_Dst,0,uVar5);
    *(uint *)in_ECX[0x42] = uVar5;
    in_ECX[0x43] = uVar5;
  }
  (*DAT_01988790)(local_c,0,in_ECX[0x42],in_ECX[0x43]);
  uVar5 = *(uint *)(in_ECX[0x42] + 0x14);
  (*DAT_01988780)(local_c,0x16,0,(*(uint *)(in_ECX[0x42] + 0xc) / uVar5) * uVar5);
  (*DAT_01988790)(local_c,0,in_ECX[0x42],in_ECX[0x43]);
  piVar1 = in_ECX + 0x3c;
  if ((*piVar1 == 0) && (in_ECX[0x42] != 0)) {
    pwVar6 = L"XuiHorzCandidateList";
    if (local_1c == 0) {
      pwVar6 = L"XuiCandidateList";
    }
    local_10 = Xui_GetDwordValue(pwVar6,piVar1);
    if (local_10 < 0) {
      return local_10;
    }
    if (in_ECX[0x42] == 0) {
      return -0x7fff0001;
    }
    uVar7 = FUN_00b75b31(*piVar1,DAT_01988670);
    Resource_GetByHandle(uVar7,&local_18);
    *(int *)(local_18 + 4) = in_ECX[0x42];
    *(int **)(local_18 + 0xa8) = in_ECX;
    Rec_InitTag14WithValueC(0x29);
    Tree_RefcountWalkByHandle(*piVar1,extraout_ECX);
    Obj_QueryStringProperty(*in_ECX,&local_8);
    if (local_8 == 0) {
LAB_00b9e594:
      local_14 = *in_ECX;
    }
    else {
      do {
        local_14 = local_8;
        Obj_QueryStringProperty(local_8,&local_8);
      } while (local_8 != 0);
      if (local_14 == 0) goto LAB_00b9e594;
    }
    Check_ValidateAndDispatch(local_14,*piVar1);
  }
  iVar2 = *piVar1;
  if ((iVar2 != 0) && (iVar3 = in_ECX[0x42], iVar3 != 0)) {
    uVar5 = *(uint *)(iVar3 + 8);
    uVar8 = *(uint *)(iVar3 + 0x14);
    if (local_1c == 0) {
      if (uVar5 < uVar8) {
        uVar8 = uVar5;
      }
      Anim_ComputeTimeValue(iVar2,uVar8,&local_18,&local_1c);
    }
    else {
      if (uVar5 < uVar8) {
        uVar8 = uVar5;
      }
      Anim_ComputeAltTimeValue(iVar2,uVar8,&local_18,&local_1c);
    }
    Handle_LookupAndSetSize(*piVar1,local_18,local_1c);
    Layout_ClampToClientRect();
    Resource_InvokeChainInit7DbValue(*piVar1,*(undefined4 *)(in_ECX[0x42] + 0x10));
    Resource_InvokeChainInitLargeBlock(*piVar1,*(undefined4 *)(in_ECX[0x42] + 0xc));
  }
LAB_00b9e63c:
  in_ECX[0x40] = 0;
  (*DAT_01988798)(param_1,local_c);
  return local_10;
}



// 00b9e658  Ime_ClearHandleAndUpdate

/* AI guess (low): Obj_ClearFieldAndApply - Clears stored handle, calls apply helper, returns status
   AI name (med): Clears stored handle, calls candidate list update */

int Ime_ClearHandleAndUpdate(undefined4 param_1)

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



// 00b9e687  Ime_SetCandidateHandle

/* AI guess (low): Unk_CallChainB - Calls helpers, returns result
   AI name (med): Resolves candidate handle, copies and binds values */

int Ime_SetCandidateHandle(int param_1)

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
      Resource_InvokeChainInit7DbValue
                (*(undefined4 *)(in_ECX + 0xf0),*(undefined4 *)(*piVar1 + 0x10));
      Resource_InvokeChainInitLargeBlock
                (*(undefined4 *)(in_ECX + 0xf0),*(undefined4 *)(*piVar1 + 0xc));
    }
  }
  return iVar2;
}



// 00b9e722  Vector_PushBack16

/* AI name (med): appends 16-byte element, grows when full */

undefined4 Vector_PushBack16(undefined4 param_1)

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
    iVar1 = Wrap_Unk_00427680(*in_ECX,iVar2 << 4);
    if (iVar1 == 0) {
      return 0;
    }
    in_ECX[2] = iVar2;
    *in_ECX = iVar1;
  }
  Table_StoreEntry16(in_ECX[1],param_1);
  in_ECX[1] = in_ECX[1] + 1;
  return 1;
}



// 00b9e76b  Vec_PushBackGrow

/* AI name (med): Push with capacity doubling, allocates via callee */

undefined4 Vec_PushBackGrow(undefined4 param_1)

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
    iVar1 = Wrap_Unk_00427680(*in_ECX,iVar2 << 3);
    if (iVar1 == 0) {
      return 0;
    }
    in_ECX[2] = iVar2;
    *in_ECX = iVar1;
  }
  Vec8_SetPair(in_ECX[1],param_1);
  in_ECX[1] = in_ECX[1] + 1;
  return 1;
}



// 00b9e7b4  Xui_RegisterTextPresenters

/* AI name (high): registers XuiTextPresenter classes */

int Xui_RegisterTextPresenters(void)

{
  int iVar1;
  wchar_t **ppwVar2;
  wchar_t *local_24 [4];
  undefined1 *local_14;
  code *local_10;
  undefined4 local_c;
  undefined1 local_8 [4];
  
  ppwVar2 = local_24;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *ppwVar2 = (wchar_t *)0x0;
    ppwVar2 = ppwVar2 + 1;
  }
  local_24[1] = L"XuiMultilineTextPresenter";
  local_24[2] = L"XuiTextPresenter";
  local_14 = &LAB_00b9d580;
  local_10 = Obj_ReleaseAndFreeB;
  local_24[3] = (wchar_t *)&LAB_00b9c409;
  local_c = Theme_InitSystemColorTable(local_8);
  iVar1 = Locked_Init(local_24,&DAT_01988678);
  if (-1 < iVar1) {
    iVar1 = 0;
  }
  return iVar1;
}



// 00b9e82e  Obj_ReleaseWithOptionalFreeB

/* AI name (med): Calls release helper, frees object when flag bit set */

void Obj_ReleaseWithOptionalFreeB(byte param_1)

{
  undefined4 in_ECX;
  
  Class_DestroyReleaseMembers();
  if ((param_1 & 1) != 0) {
    SafeFree_Object(in_ECX);
  }
  return;
}



// 00b9e849  Resource_CheckTag3AndCall

/* AI guess (low): Query_CheckTypeTagAndGetB - validates type tag three then queries value
   AI name (med): Validates type tag 3 then calls position helper */

int Resource_CheckTag3AndCall(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = Resource_GetByHandle(param_2,&param_2);
  if (-1 < iVar1) {
    if (*param_3 == 3) {
      iVar1 = Obj_SetFieldAndRefresh(param_3[1]);
    }
    else {
      iVar1 = -0x7ff8ffa9;
    }
  }
  return iVar1;
}



// 00b9e87a  Str_RemoveTailAndRefresh

/* AI guess (low): Obj_ResetAndDetach - calls three helpers and returns zero
   AI name (med): Shifts tail left, refreshes text and range */

undefined4 Str_RemoveTailAndRefresh(void)

{
  int in_ECX;
  
  WString_ShiftTailLeft(*(undefined4 *)(in_ECX + 0x10),*(undefined4 *)(in_ECX + 0x14));
  Text_AppendLineIndex();
  Range_SetClampedPosition(*(undefined4 *)(in_ECX + 0x10),0);
  return 0;
}



// 00b9e8a7  Xui_CommitLayoutChanges

/* AI guess (low): Xui_CommitLayoutChanges - commits layout values after helper success
   AI name (med): Inserts text, refreshes range after helper success */

int Xui_CommitLayoutChanges(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = WString_InsertAt(*(int *)(in_ECX + 0x10),*(undefined4 *)(in_ECX + 0x24),
                           *(int *)(in_ECX + 0x14) - *(int *)(in_ECX + 0x10));
  if (-1 < iVar1) {
    Text_AppendLineIndex();
    Range_SetClampedPosition(*(undefined4 *)(in_ECX + 0x20),0);
    Range_SetClampedInterval(*(undefined4 *)(in_ECX + 0x18),*(undefined4 *)(in_ECX + 0x1c));
    iVar1 = 0;
  }
  return iVar1;
}



// 00b9e8ed  Str_InsertRangeAndRefresh

/* AI guess (low): Class_CommitRange - calls range helper then finishes commit
   AI name (med): Inserts wide range, refreshes text and position */

int Str_InsertRangeAndRefresh(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = WString_InsertAt(*(undefined4 *)(in_ECX + 0x20),*(undefined4 *)(in_ECX + 0x10),
                           *(undefined4 *)(in_ECX + 0x14));
  if (-1 < iVar1) {
    Text_AppendLineIndex();
    Range_SetClampedPosition(*(int *)(in_ECX + 0x20) + *(int *)(in_ECX + 0x14),0);
    iVar1 = 0;
  }
  return iVar1;
}



// 00b9e925  Str_FlushTailRange

/* AI guess (low): Stream_FlushRange - Flushes range via helpers, returns success
   AI name (med): Shifts tail of range, refreshes text state */

undefined4 Str_FlushTailRange(void)

{
  int in_ECX;
  
  WString_ShiftTailLeft(*(int *)(in_ECX + 0x20),*(int *)(in_ECX + 0x14) + *(int *)(in_ECX + 0x20));
  Text_AppendLineIndex();
  Range_SetClampedPosition(*(undefined4 *)(in_ECX + 0x20),0);
  return 0;
}



// 00b9e956  Obj_ResolveAndBindSubcontrols

/* AI guess (low): Unk_CallsPair_00b9e956 - Calls two helpers, no strings
   AI name (med): Resolves table entry, invokes chain, binds subcontrols */

undefined4 Obj_ResolveAndBindSubcontrols(int param_1)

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



// 00b9e98b  Xui_DispatchNodeOpByType

/* AI name (med): Dispatches by type code to node handler routines */

undefined4 Xui_DispatchNodeOpByType(int param_1)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  
  puVar1 = *(uint **)(param_1 + 0x10);
  if ((short)puVar1[1] == 0) {
    iVar3 = Input_MapKeyCodeToSlot(*puVar1,0);
    if (iVar3 == 1) {
      iVar3 = Caret_MoveBackByFlags(puVar1[2]);
    }
    else if (iVar3 == 2) {
      iVar3 = Caret_MoveForwardByFlags(puVar1[2]);
    }
    else if (iVar3 == 3) {
      iVar3 = Range_SelectPrevIndex(puVar1[2]);
    }
    else if (iVar3 == 4) {
      iVar3 = Range_SelectNextIndex(puVar1[2]);
    }
    else if (iVar3 == 5) {
      iVar3 = Caret_SetPositionFromX(puVar1[2]);
    }
    else if (iVar3 == 6) {
      iVar3 = Caret_SetIndexFromPosition(puVar1[2]);
    }
    else {
      uVar2 = *puVar1;
      if (0x41 < uVar2) {
        if (uVar2 == 0x43) {
          if ((puVar1[2] & 4) == 0) {
            return 0;
          }
LAB_00b9eac0:
          Clipboard_CopyTextCRLF();
          return 0;
        }
        if (uVar2 != 0x56) {
          if (uVar2 == 0x58) {
            if ((puVar1[2] & 4) == 0) {
              return 0;
            }
            Clip_CopyRangeIfNonEmpty();
            return 0;
          }
          if (uVar2 == 0x59) {
            if ((puVar1[2] & 4) == 0) {
              return 0;
            }
            Queue_DrainAndCount();
            return 0;
          }
          if (uVar2 != 0x5a) {
            return 0;
          }
          if ((puVar1[2] & 4) == 0) {
            return 0;
          }
          Queue_DrainPendingTasks();
          return 0;
        }
        bVar4 = (puVar1[2] & 4) == 0;
LAB_00b9eaaf:
        if (bVar4) {
          return 0;
        }
        Clipboard_ReadUnicodeText();
        return 0;
      }
      if (uVar2 == 0x41) {
        if ((puVar1[2] & 4) == 0) {
          return 0;
        }
        Range_ResetFull();
        return 0;
      }
      if (uVar2 == 8) {
        iVar3 = Ring_TryAdvance(puVar1[2]);
      }
      else if (uVar2 == 0x23) {
        iVar3 = Range_SelectNeighborIndex(puVar1[2]);
      }
      else if (uVar2 == 0x24) {
        iVar3 = Range_SetIndexFromFlags(puVar1[2]);
      }
      else {
        if (uVar2 == 0x2d) {
          if ((puVar1[2] & 4) != 0) goto LAB_00b9eac0;
          bVar4 = (puVar1[2] & 2) == 0;
          goto LAB_00b9eaaf;
        }
        if (uVar2 != 0x2e) {
          return 0;
        }
        iVar3 = Obj_DispatchFlagAction(puVar1[2]);
      }
    }
    if (iVar3 == 0) {
      return 0;
    }
  }
  *(undefined4 *)(param_1 + 8) = 1;
  return 0;
}



// 00b9eb22  Str_ParseWideTokens

/* AI guess (low): Path_ParseWideTokens - Parses wide string into token entries
   AI name (med): Parses wide string into token runs by character type */

int Str_ParseWideTokens(short *param_1,int param_2,int param_3)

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
    Text_AppendLineIndex();
    Range_SetClampedPosition(*(int *)(in_ECX + 200) + param_2,0);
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
            uVar5 = Xui_GetSizeByKind(5);
            *(undefined4 *)(iVar4 + 8) = uVar5;
            uVar5 = Table_GetEntryByIndex(4);
            *(undefined4 *)(*(int *)(in_ECX + 0xcc) * 0x10 + 0xc + *(int *)(in_ECX + 0xd0)) = uVar5;
            *(undefined4 *)(*(int *)(in_ECX + 0xdc) + *(int *)(in_ECX + 0xcc) * 8) = 4;
            *(undefined4 *)(*(int *)(in_ECX + 0xdc) + 4 + *(int *)(in_ECX + 0xcc) * 8) = 5;
          }
          else if (*pcVar7 == '\x03') {
            uVar5 = Xui_GetSizeByKind(1);
            *(undefined4 *)(iVar4 + 8) = uVar5;
            uVar5 = Table_GetEntryByIndex(0);
            *(undefined4 *)(*(int *)(in_ECX + 0xcc) * 0x10 + 0xc + *(int *)(in_ECX + 0xd0)) = uVar5;
            *(undefined4 *)(*(int *)(in_ECX + 0xdc) + *(int *)(in_ECX + 0xcc) * 8) = 0;
            *(undefined4 *)(*(int *)(in_ECX + 0xdc) + 4 + *(int *)(in_ECX + 0xcc) * 8) = 1;
          }
          else {
            uVar5 = Xui_GetSizeByKind(3);
            *(undefined4 *)(iVar4 + 8) = uVar5;
            uVar5 = Table_GetEntryByIndex(2);
            *(undefined4 *)(*(int *)(in_ECX + 0xcc) * 0x10 + 0xc + *(int *)(in_ECX + 0xd0)) = uVar5;
            *(undefined4 *)(*(int *)(in_ECX + 0xdc) + *(int *)(in_ECX + 0xcc) * 8) = 2;
            *(undefined4 *)(*(int *)(in_ECX + 0xdc) + 4 + *(int *)(in_ECX + 0xcc) * 8) = 3;
          }
          *(int *)(in_ECX + 0xcc) = *(int *)(in_ECX + 0xcc) + 1;
          cVar6 = *pcVar7;
        }
        param_1 = (short *)((int)param_1 + 1);
      } while ((int)param_1 < *(int *)(in_ECX + 0xc4));
    }
    *(undefined4 *)(in_ECX + 0x70) = 1;
    iVar4 = 0;
  }
  return iVar4;
}



// 00b9ed97  Obj_DispatchOpByCode

/* AI guess (low): Unk_ProcessFourB2 - Four helper calls, no clear purpose
   AI name (med): Routes op codes 3, 4, 5, 8 to handlers */

void Obj_DispatchOpByCode(undefined4 param_1,undefined4 param_2,int param_3)

{
  if (param_3 == 3) {
    Ime_SetCandidateHandle(param_1);
  }
  else if (param_3 == 4) {
    Obj_ReleaseBufferPair();
  }
  else if (param_3 == 5) {
    Ime_ClearHandleAndUpdate(param_1);
  }
  else if (param_3 == 8) {
    Input_GetLayoutLocaleName(param_1);
  }
  return;
}



// 00b9edd4  Xui_CandidateListClassLookup

/* AI name (med): Looks up XuiHorzCandidateList and XuiCandidateList classes */

int Xui_CandidateListClassLookup(void)

{
  int iVar1;
  wchar_t **ppwVar2;
  wchar_t *local_24 [4];
  undefined1 *local_14;
  undefined1 *local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  ppwVar2 = local_24;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *ppwVar2 = (wchar_t *)0x0;
    ppwVar2 = ppwVar2 + 1;
  }
  local_8 = 0;
  local_c = 0;
  local_24[1] = L"XuiHorzCandidateList";
  local_24[2] = L"XuiCandidateList";
  local_14 = &LAB_00b9e80b;
  local_10 = &LAB_00b9c3ea;
  local_24[3] = (wchar_t *)&LAB_00b9c3f8;
  iVar1 = Locked_Init(local_24,&DAT_01988674);
  if (-1 < iVar1) {
    iVar1 = 0;
  }
  return iVar1;
}



// 00b9ee5a  Mem_FreeIfNonNull

/* AI name (med): frees buffer after cleanup helper when nonzero */

undefined4 Mem_FreeIfNonNull(int param_1)

{
  if (param_1 != 0) {
    Class_DestroyReleaseMembers();
    SafeFree_Object(param_1);
  }
  return 0;
}



// 00b9ee76  Ui_EditControlAttributeTable

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI name (high): builds attribute table with TextLimit and ReadOnly keys */

undefined * Ui_EditControlAttributeTable(undefined4 *param_1)

{
  if ((_DAT_01988a84 & 1) == 0) {
    _DAT_01988a84 = _DAT_01988a84 | 1;
    _DAT_01988984 = 0;
    _DAT_01988988 = 0x24;
    _DAT_0198898c = 0;
    _DAT_01988990 = L"TextLimit";
    _DAT_01988994 = 3;
    _DAT_01988998 = Singleton_GetStaticObjectInitC();
    _DAT_0198899c = 0;
    _DAT_019889a0 = 0;
    _DAT_019889a4 = Resource_CheckTag3AndCall;
    DAT_019889a8 = 0;
    DAT_019889ac = 0;
    DAT_019889b0 = 0;
    _DAT_019889b4 = 4;
    _DAT_019889b8 = 1;
    _DAT_019889bc = 0x78;
    _DAT_019889c0 = 0;
    _DAT_019889c4 = L"AllowedChars";
    _DAT_019889c8 = 5;
    _DAT_019889cc = Singleton_GetVariantFive();
    _DAT_019889d0 = 0;
    _DAT_019889d4 = 0;
    _DAT_019889d8 = Resource_CheckTag5AndCall;
    _DAT_019889dc = 0;
    _DAT_019889e0 = 0;
    _DAT_019889e4 = L"AllowedCharactersEditor";
    _DAT_019889e8 = 0;
    _DAT_019889ec = 2;
    _DAT_019889f0 = 0x74;
    _DAT_019889f4 = 0;
    _DAT_019889f8 = L"PasswordChar";
    _DAT_019889fc = 5;
    _DAT_01988a00 = Singleton_GetVariantFive();
    _DAT_01988a04 = 0;
    _DAT_01988a08 = 0;
    _DAT_01988a0c = Resource_CheckTag5AndCopyWord;
    DAT_01988a10 = 0;
    DAT_01988a14 = 0;
    DAT_01988a18 = 0;
    _DAT_01988a1c = 0;
    _DAT_01988a20 = 3;
    _DAT_01988a24 = 0x28;
    _DAT_01988a28 = 1;
    _DAT_01988a2c = L"ReadOnly";
    _DAT_01988a30 = 1;
    _DAT_01988a34 = GetSingleton_01987750();
    _DAT_01988a38 = 0;
    _DAT_01988a3c = 0;
    _DAT_01988a40 = Resource_CheckTag1AndSetBit;
    DAT_01988a44 = 0;
    DAT_01988a48 = 0;
    DAT_01988a4c = 0;
    _DAT_01988a50 = 0;
    _DAT_01988a54 = 4;
    _DAT_01988a58 = 0x28;
    _DAT_01988a5c = 2;
    _DAT_01988a60 = L"Multiline";
    _DAT_01988a64 = 1;
    _DAT_01988a68 = Singleton_GetPairOne();
    _DAT_01988a6c = 0;
    _DAT_01988a70 = 0;
    _DAT_01988a74 = Resource_CheckTag1AndSetBit1;
    DAT_01988a78 = 0;
    DAT_01988a7c = 0;
    DAT_01988a80 = 0;
  }
  *param_1 = 5;
  return &DAT_01988980;
}



// 00b9f072  Xui_DispatchTypeHandler

/* AI guess (low): Xui_DispatchTypeHandler - dispatches by node type code
   AI name (med): Dispatches by node type code to handler */

undefined4 Xui_DispatchTypeHandler(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *in_ECX;
  
  uVar1 = *(uint *)(param_1 + 4);
  if (uVar1 < 0x31) {
    if (uVar1 == 0x30) {
      uVar2 = Timeline_OnEventRange(param_1);
      return uVar2;
    }
    if (uVar1 < 0x25) {
      if (uVar1 == 0x24) {
        uVar2 = Xui_DispatchNodeOpByType(param_1);
        return uVar2;
      }
      if (uVar1 == 9) {
        uVar2 = Obj_ResolveAndBindSubcontrols(param_1);
        return uVar2;
      }
      if (uVar1 == 10) {
        uVar2 = Obj_ReleaseHandlesAndNotify(param_1);
        return uVar2;
      }
      if (uVar1 == 0xd) {
        Obj_RegisterHandleNotify();
        if ((((**(int **)(param_1 + 0x10) == 0) ||
             (iVar3 = FUN_00b75b31(**(int **)(param_1 + 0x10),DAT_0198866c), iVar3 == 0)) &&
            (iVar3 = Node_FindAncestorValue(*in_ECX), iVar3 != 0)) &&
           (iVar3 = (*DAT_0198879c)(iVar3), iVar3 != 0)) {
          (*DAT_0198877c)(iVar3,0);
          (*DAT_01988798)(in_ECX[0x41],iVar3);
        }
      }
      else {
        if (uVar1 == 0xe) {
          uVar2 = Selector_StepIndex(param_1);
          return uVar2;
        }
        if (uVar1 == 0x10) {
          uVar2 = Class_LoadValueAndFlag(param_1);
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
        uVar2 = Input_InsertCharKeepCache(param_1);
        return uVar2;
      }
      if (uVar1 == 0x27) {
        uVar2 = Range_ApplyTypeOneUpdate(param_1);
        return uVar2;
      }
      if (uVar1 == 0x2c) {
        uVar2 = Out_StoreClampedIndex(param_1);
        return uVar2;
      }
      if (uVar1 == 0x2d) {
        uVar2 = Obj_SetTextAndInsertNode(param_1);
        return uVar2;
      }
      if (uVar1 == 0x2e) {
        uVar2 = Obj_InitTwoRanges(param_1);
        return uVar2;
      }
    }
  }
  else if (uVar1 < 0x7e1) {
    if (uVar1 == 0x7e0) {
      uVar2 = Str_ApplyNormalizedName(param_1);
      return uVar2;
    }
    if (uVar1 == 0x31) {
      uVar2 = Notify_IfMatchingHandle(param_1);
      return uVar2;
    }
    if (uVar1 == 0x33) {
      uVar2 = Obj_MatchIdAndSetRange(param_1);
      return uVar2;
    }
    if (uVar1 == 0x34) {
      uVar2 = Ref_ComputeOffsetStep(param_1);
      return uVar2;
    }
    if (uVar1 == 0x35) {
      uVar2 = Wrap_MarkEntryLocked(param_1);
      return uVar2;
    }
    if (uVar1 == 0x7d6) {
      uVar2 = Record_InitFromParent(param_1);
      return uVar2;
    }
    if (uVar1 == 0x7df) {
      uVar2 = FUN_00b9cbc9(param_1);
      return uVar2;
    }
  }
  else {
    if (uVar1 == 0x7ea) {
      uVar2 = Out_CopyField98(param_1);
      return uVar2;
    }
    if (uVar1 == 0x7eb) {
      uVar2 = Wrap_SetPosZeroAndFlag(param_1);
      return uVar2;
    }
    if (uVar1 == 0x7ed) {
      uVar2 = Out_WriteField84(param_1);
      return uVar2;
    }
    if (uVar1 == 0x7ee) {
      uVar2 = Obj_SetActiveAndNotify(param_1);
      return uVar2;
    }
    if (uVar1 == 0x7ef) {
      uVar2 = Calc_SizeByMode(param_1);
      return uVar2;
    }
    if (uVar1 == 0x801) {
      uVar2 = Xui_DispatchPropertyGet(param_1);
      return uVar2;
    }
  }
  return 0;
}



// 00b9f27b  Xui_LoadTextFile

/* AI name (med): reads text from resource, processes lines */

void Xui_LoadTextFile(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  int in_ECX;
  undefined1 local_308 [116];
  undefined1 local_294 [140];
  undefined2 local_208 [256];
  uint local_8;
  
  local_8 = DAT_01106d90 ^ (uint)local_294;
  iVar2 = Class_IsReadyCheck();
  if (iVar2 == 0) goto LAB_00b9f398;
  if (*(int *)(in_ECX + 0xbc) == 0) {
    Obj_InitOnce();
  }
  iVar2 = (*DAT_0198879c)(param_1);
  if (iVar2 == 0) goto LAB_00b9f398;
  uVar1 = (*DAT_01988794)(iVar2,0x80,0,0);
  if ((param_4 & 0x800) == 0) {
LAB_00b9f340:
    if ((param_4 & 8) != 0) {
      uVar3 = (*DAT_01988794)(iVar2,8,local_208,0x200);
      *(undefined2 *)((int)local_208 + (uVar3 & 0xfffffffe)) = 0;
      (*DAT_01988794)(iVar2,0x10,local_308,0x100);
      Str_ParseWideTokens(local_208,uVar1,local_308);
    }
  }
  else {
    Obj_ReleaseCachedChild();
    uVar3 = (*DAT_01988794)(iVar2,0x800,local_208,0x200);
    local_208[uVar3 >> 1] = 0;
    Obj_InsertNodeChecked(local_208,uVar3 >> 1);
    if ((param_4 & 8) != 0) {
      Obj_InitOnce();
      goto LAB_00b9f340;
    }
  }
  (*DAT_01988798)(param_1,iVar2);
LAB_00b9f398:
  __security_check_cookie(local_8 ^ (uint)local_294);
  return;
}



// 00b9f3b1  Reg_ReadStringValues

/* AI guess (low): Reg_ReadStringValues - reads string values through a callback
   AI name (med): Reads string values through callback, parses tokens */

void Reg_ReadStringValues(undefined4 param_1)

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
  Str_ParseWideTokens(local_308,uVar1,local_108);
  __security_check_cookie(local_8 ^ (uint)(local_108 + 0x104));
  return;
}



// 00b9f439  Input_SendInput

/* AI name (high): Calls SendInput Windows API */

undefined4 Input_SendInput(int param_1)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *in_ECX;
  tagINPUT *ptVar5;
  tagINPUT local_28;
  undefined4 local_c;
  int local_8;
  
  if (((**(int **)(param_1 + 0x10) == 7) &&
      (local_8 = (*(int **)(param_1 + 0x10))[1], DAT_01987204 != 0)) &&
     (iVar2 = FUN_00b75b31(local_8,DAT_01987204), iVar2 != 0)) {
    *(undefined4 *)(param_1 + 8) = 1;
    local_c = Node_FindAncestorValue(*in_ECX);
    iVar2 = (*DAT_0198879c)(local_c);
    if (iVar2 != 0) {
      uVar3 = Xui_GetIdFieldOrNegOne(local_8);
      Wrap_RegisterSlotFF(*(undefined4 *)in_ECX[0x2a]);
      iVar4 = (*DAT_01988780)(iVar2,0x12,0,uVar3);
      if (iVar4 == 0) {
        sVar1 = XuiHandle_GetIntOrNeg(*in_ECX);
        ptVar5 = &local_28;
        for (iVar4 = 6; ptVar5 = (tagINPUT *)&ptVar5->field1_0x4, iVar4 != 0; iVar4 = iVar4 + -1) {
          ((MOUSEINPUT *)ptVar5)->dx = 0;
        }
        local_28.field1_0x4.ki.wVk = ((short)uVar3 - sVar1) + 0x31;
        local_28.type = 1;
        SendInput(1,&local_28,0x1c);
        local_28.field1_0x4.mi.dy = 2;
        SendInput(1,&local_28,0x1c);
      }
      else {
        Reg_ReadStringValues(iVar2);
        (*DAT_01988780)(iVar2,0x11,0,0);
      }
      (*DAT_01988798)(local_c,iVar2);
    }
  }
  return 0;
}



// 00b9f543  Window_HandleMessage

/* AI name (high): Window message dispatch on WM codes */

LRESULT Window_HandleMessage(HWND param_1,uint param_2,WPARAM param_3,LPARAM param_4)

{
  undefined4 uVar1;
  LRESULT LVar2;
  undefined4 *in_ECX;
  
  uVar1 = Node_FindAncestorValue(*in_ECX);
  in_ECX[0x41] = uVar1;
  if (param_2 < 0x10f) {
    if (param_2 == 0x10e) {
      Obj_ReleaseCachedChild();
    }
    else if (param_2 == 6) {
      if (param_3 == 0) {
        Obj_RegisterHandleNotify();
      }
    }
    else if (param_2 == 0x51) {
      DefWindowProcW(param_1,0x51,param_3,param_4);
      Input_GetLayoutLocaleName(param_1);
    }
    else {
      if (param_2 == 0x86) {
        if (param_3 == 0) {
          Obj_RegisterHandleNotify();
        }
        return 1;
      }
      if (param_2 == 0x10d) {
        Wrap_ConditionalInit(param_1,0x10d,param_3,param_4);
      }
    }
  }
  else if (param_2 == 0x10f) {
    Xui_LoadTextFile(param_1,0x10f,param_3,param_4);
  }
  else {
    if (param_2 == 0x281) {
      LVar2 = DefWindowProcW(param_1,0x281,param_3,0);
      return LVar2;
    }
    if (param_2 == 0x282) {
      Obj_DispatchOpByCode(param_1,0x282,param_3,param_4);
    }
  }
  return 0;
}



// 00b9f645  Xui_HandleMessage

/* AI name (med): switch on XUI message ids */

undefined4 Xui_HandleMessage(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined *puVar3;
  int iVar4;
  undefined4 *in_ECX;
  
  iVar2 = param_1;
  iVar4 = *(int *)(param_1 + 4);
  if (iVar4 == 0xb) {
    *(undefined4 *)(param_1 + 8) = 1;
    **(undefined4 **)(param_1 + 0x10) = 0;
  }
  else if (iVar4 == 0xe) {
    Input_SendInput(param_1);
  }
  else if (iVar4 == 0x7d8) {
    Handle_ResolveTableEntry(*in_ECX,&param_1);
    Resource_InvokeChainForHandle(param_1,iVar2);
    *(undefined4 *)(iVar2 + 8) = 1;
    Format_SlashCounter();
  }
  else {
    if (iVar4 == 0x7dc) {
      piVar1 = *(int **)(param_1 + 0x10);
      if (*piVar1 == 0) {
        if (in_ECX[1] == 0) {
          piVar1[1] = 0;
        }
        else {
          piVar1[1] = *(int *)(in_ECX[1] + 8);
          iVar4 = in_ECX[1];
          if ((*(uint *)(iVar4 + 0x14) < *(uint *)(iVar4 + 8)) &&
             (*(uint *)(iVar4 + 8) % *(uint *)(iVar4 + 0x14) != 0)) {
            piVar1[1] = piVar1[1] +
                        (*(uint *)(iVar4 + 0x14) - *(uint *)(iVar4 + 8) % *(uint *)(iVar4 + 0x14));
          }
        }
      }
      else if (*piVar1 != 2) {
        return 0;
      }
    }
    else {
      if (iVar4 == 0x7df) {
        piVar1 = *(int **)(param_1 + 0x10);
        if (piVar1[2] == 0) {
          if (piVar1[1] == 1) {
            *(undefined4 *)(param_1 + 8) = 1;
            piVar1[3] = (int)(in_ECX + 2);
            return 0;
          }
          return 0;
        }
        *(undefined4 *)(param_1 + 8) = 1;
        piVar1[4] = -0x40800000;
        if (in_ECX[1] == 0) {
          return 0;
        }
        iVar4 = *piVar1;
        if (iVar4 < 0) {
          return 0;
        }
        if (*(int *)(in_ECX[1] + 8) <= iVar4) {
          return 0;
        }
        if (piVar1[1] == 0) {
          puVar3 = (undefined *)(*(int *)(in_ECX[1] + 0x18 + iVar4 * 4) + in_ECX[1]);
        }
        else {
          if (piVar1[1] != 1) {
            return 0;
          }
          iVar4 = XuiHandle_GetIntOrNeg(*in_ECX);
          if (8 < (uint)(*piVar1 - iVar4)) {
            return 0;
          }
          puVar3 = (&PTR_DAT_00ff2818)[*piVar1 - iVar4];
        }
        piVar1[3] = (int)puVar3;
        return 0;
      }
      if (iVar4 != 0x7e3) {
        if (iVar4 == 0x7e8) {
          *(undefined4 *)(*(int *)(param_1 + 0x10) + 4) = 1;
          *(undefined4 *)(param_1 + 8) = 1;
          return 0;
        }
        return 0;
      }
      *(undefined4 *)(*(int *)(param_1 + 0x10) + 4) = 0;
    }
    *(undefined4 *)(param_1 + 8) = 1;
  }
  return 0;
}



// 00b9f7cc  Xui_RegisterMultilineEdit

/* AI name (high): registers XuiMultilineEdit class with control base */

int Xui_RegisterMultilineEdit(void)

{
  int iVar1;
  wchar_t **ppwVar2;
  wchar_t *local_24 [4];
  undefined1 *local_14;
  code *local_10;
  undefined4 local_c;
  undefined1 local_8 [4];
  
  ppwVar2 = local_24;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *ppwVar2 = (wchar_t *)0x0;
    ppwVar2 = ppwVar2 + 1;
  }
  local_24[1] = L"XuiMultilineEdit";
  local_24[2] = L"XuiControl";
  local_14 = &LAB_00b9ee25;
  local_10 = Mem_FreeIfNonNull;
  local_24[3] = L"瓿ࠤ䲋ဤ㋨\xfffb싿\f譕囬\xf18b㛿⫨﹦诿్蚉Ą";
  local_c = Ui_EditControlAttributeTable(local_8);
  iVar1 = Locked_Init(local_24,&DAT_0198866c);
  if (-1 < iVar1) {
    iVar1 = 0;
  }
  return iVar1;
}



// 00b9f833  Xui_RegisterListClasses

/* AI name (high): Registers XuiCandidateList and XuiList class names */

int Xui_RegisterListClasses(void)

{
  int iVar1;
  wchar_t **ppwVar2;
  wchar_t *local_24 [4];
  undefined1 *local_14;
  undefined1 *local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  ppwVar2 = local_24;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *ppwVar2 = (wchar_t *)0x0;
    ppwVar2 = ppwVar2 + 1;
  }
  local_8 = 0;
  local_c = 0;
  local_24[1] = L"XuiCandidateList";
  local_24[2] = L"XuiList";
  local_14 = &LAB_00b9d52e;
  local_10 = &LAB_00b9d56b;
  local_24[3] = (wchar_t *)&LAB_00b9f823;
  iVar1 = Locked_Init(local_24,&DAT_01988670);
  if (-1 < iVar1) {
    iVar1 = 0;
  }
  return iVar1;
}



// 00b9f992  Obj_ZeroInit3

/* AI name (med): zeroes three-dword record */

void Obj_ZeroInit3(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}



// 00b9f9a3  Vector_FreeAndClear

/* AI name (med): frees buffer and zeroes size fields */

void Vector_FreeAndClear(int *param_1)

{
  if (*param_1 != 0) {
    SafeFree_Object(*param_1);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  return;
}



// 00b9f9c3  Buffer_AppendBytes

/* AI name (high): appends bytes to growable buffer with doubling */

size_t Buffer_AppendBytes(int *param_1,void *param_2,size_t param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  uVar1 = param_1[2];
  if (uVar1 < param_3 + param_1[1]) {
    uVar3 = 0x200;
    if (uVar1 != 0) {
      uVar3 = uVar1 * 2;
    }
    if (uVar3 < param_3 + param_1[1]) {
      do {
        uVar3 = uVar3 * 2;
      } while (uVar3 < param_1[1] + param_3);
    }
    iVar2 = Wrap_Unk_00427680(*param_1,uVar3);
    if (iVar2 == 0) {
      return 0;
    }
    *param_1 = iVar2;
    param_1[2] = uVar3;
  }
  memcpy((void *)(*param_1 + param_1[1]),param_2,param_3);
  param_1[1] = param_1[1] + param_3;
  return param_3;
}



// 00b9fa8b  FUN_00b9fa8b

/* AI guess (low): Unk_GetField4 - returns field at offset 4
   AI guess (low): Accessor_GetField4 - Returns field at offset 4
   AI guess (low): Unk_GetField4 - Returns dword at offset 4; no other context */

undefined4 FUN_00b9fa8b(int param_1)

{
  return *(undefined4 *)(param_1 + 4);
}



// 00b9facd  Stream_WriteBigEndianDword

/* AI name (med): Byte-swaps dword and writes four bytes to stream */

void Stream_WriteBigEndianDword(undefined4 param_1,uint param_2)

{
  param_2 = param_2 >> 0x18 | (param_2 & 0xff0000) >> 8 | (param_2 & 0xff00) << 8 | param_2 << 0x18;
  Buffer_AppendBytes(param_1,&param_2,4);
  return;
}



// 00b9fafd  Write_BigEndianUint

/* AI name (high): Byte-swaps 32-bit value and writes four bytes */

void Write_BigEndianUint(undefined4 param_1,uint param_2)

{
  param_2 = param_2 >> 0x18 | (param_2 & 0xff0000) >> 8 | (param_2 & 0xff00) << 8 | param_2 << 0x18;
  Buffer_AppendBytes(param_1,&param_2,4);
  return;
}



// 00b9fb1a  Stream_WriteBigEndianShort

/* AI name (high): writes 2-byte value big-endian via FUN_00b9f9c3 */

void Stream_WriteBigEndianShort(undefined4 param_1,undefined2 param_2)

{
  _param_2 = (uint)CONCAT11((char)param_2,(char)((ushort)param_2 >> 8));
  Buffer_AppendBytes(param_1,&param_2,2);
  return;
}



// 00b9fb3d  Buffer_AppendBool

/* AI guess (low): Xui_SetBoolProperty - Converts parameter to bool and forwards to helper
   AI name (med): Converts parameter to bool, appends one byte */

void Buffer_AppendBool(undefined4 param_1,int param_2)

{
  param_2 = CONCAT13(param_2 != 0,(undefined3)param_2);
  Buffer_AppendBytes(param_1,(int)&param_2 + 3,1);
  return;
}



// 00b9fb5c  Stream_WriteDwordBigEndian

/* AI name (med): byte-swaps dword and writes it */

void Stream_WriteDwordBigEndian(undefined4 param_1,uint param_2)

{
  param_2 = param_2 >> 0x18 | (param_2 & 0xff0000) >> 8 | (param_2 & 0xff00) << 8 | param_2 << 0x18;
  Buffer_AppendBytes(param_1,&param_2,4);
  return;
}



// 00b9fb79  Write_BigEndianUint
// (thunk/external - skipped)

// 00b9fb7e  Stream_WriteShortString

/* AI name (med): writes length then each short of wide string */

int Stream_WriteShortString(undefined4 param_1,short *param_2)

{
  short sVar1;
  short *psVar2;
  int iVar3;
  
  psVar2 = param_2;
  do {
    sVar1 = *psVar2;
    psVar2 = psVar2 + 1;
  } while (sVar1 != 0);
  iVar3 = (int)psVar2 - (int)(param_2 + 1) >> 1;
  Stream_WriteBigEndianShort(param_1,iVar3);
  for (; *param_2 != 0; param_2 = param_2 + 1) {
    Stream_WriteBigEndianShort(param_1,*param_2);
  }
  return iVar3;
}



// 00b9fbc3  Buffer_AppendRangeBytes

/* AI guess (low): Wrap_Unk_b9f9c3 - calls one unnamed function with pair argument
   AI name (med): Appends byte range from pair argument to buffer */

void Buffer_AppendRangeBytes(undefined4 param_1,undefined4 *param_2)

{
  Buffer_AppendBytes(param_1,*param_2,param_2[1]);
  return;
}



// 00b9fc0a  InitVtableObjectA

/* AI name (med): Sets vtable pointer and zeroes fields */

void InitVtableObjectA(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00ff2ac0;
  in_ECX[1] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[7] = 0;
  in_ECX[6] = 1;
  in_ECX[2] = 0;
  return;
}



// 00b9fc7a  Stream_ReadHeaderAndString

/* AI name (med): reads big-endian header and length-prefixed string */

undefined4 Stream_ReadHeaderAndString(int *param_1,uint *param_2,undefined4 *param_3,uint *param_4)

{
  undefined2 uVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined2 *puVar8;
  
  puVar5 = param_2;
  if (*param_2 < 9) {
    uVar6 = 0x8030001c;
  }
  else {
    puVar2 = (uint *)*param_1;
    *param_1 = (int)puVar2 + 9;
    *param_2 = *param_2 - 9;
    uVar3 = *puVar2;
    param_4[1] = uVar3 >> 0x18 | (uVar3 & 0xff0000) >> 8 | (uVar3 & 0xff00) << 8 | uVar3 << 0x18;
    uVar3 = puVar2[1];
    *param_4 = uVar3 >> 0x18 | (uVar3 & 0xff0000) >> 8 | (uVar3 & 0xff00) << 8 | uVar3 << 0x18;
    uVar7 = (uint)(byte)puVar2[2];
    uVar3 = uVar7 * 2;
    if (*param_2 < uVar3) {
      uVar6 = 0x8030001c;
    }
    else {
      puVar8 = (undefined2 *)FUN_00b752df(uVar3 + 2);
      *param_3 = puVar8;
      if (puVar8 == (undefined2 *)0x0) {
        uVar6 = 0x8007000e;
      }
      else {
        iVar4 = *param_1;
        if (uVar7 != 0) {
          param_2 = (uint *)puVar8;
          param_4 = (uint *)uVar7;
          do {
            uVar1 = *(undefined2 *)((iVar4 - (int)puVar8) + (int)param_2);
            param_4 = (uint *)((int)param_4 - 1);
            *(ushort *)param_2 = CONCAT11((char)uVar1,(char)((ushort)uVar1 >> 8));
            param_2 = (uint *)((int)param_2 + 2);
          } while (param_4 != (uint *)0x0);
        }
        puVar8[uVar7] = 0;
        *param_1 = *param_1 + uVar3;
        *puVar5 = *puVar5 + uVar7 * -2;
        uVar6 = 0;
      }
    }
  }
  return uVar6;
}



// 00b9fd35  Obj_AddRefInitOnFirst

/* AI name (med): increments refcount, runs init helper on first use */

void Obj_AddRefInitOnFirst(void)

{
  int in_ECX;
  
  if ((*(LONG *)(in_ECX + 0x18) == 0) && (*(int *)(in_ECX + 0x1c) == 0)) {
    Table_ClearFieldLocked(*(undefined4 *)(in_ECX + 8));
  }
  InterlockedIncrement((LONG *)(in_ECX + 0x18));
  return;
}



// 00b9fd55  Obj_ReleaseRefAndFree

/* AI name (med): Decrements refcount, frees buffer at zero */

void Obj_ReleaseRefAndFree(char param_1)

{
  int iVar1;
  LONG LVar2;
  int in_ECX;
  
  LVar2 = InterlockedDecrement((LONG *)(in_ECX + 0x18));
  if ((LVar2 == 0) && (iVar1 = *(int *)(in_ECX + 8), iVar1 != 0)) {
    if (param_1 == '\0') {
      Lock_RunLockedCall(iVar1);
    }
    else {
      StrMap_EraseLockedIfEnabled(iVar1);
    }
  }
  return;
}



// 00b9fd85  WStr_AssignAtSubobj8

/* AI guess (low): Wrap_AddToSubobject - thin wrapper forwarding to helper with offset
   AI guess (low): Wrap_WStrAssignSubobj - Forwards wide string assign to subobject offset
   AI name (med): Assigns wide string to subobject at offset 8 */

void WStr_AssignAtSubobj8(undefined4 param_1)

{
  int in_ECX;
  
  WStr_AssignAlloc(in_ECX + 8,param_1);
  return;
}



// 00b9fd95  w__wcslwr

undefined4 w__wcslwr(wchar_t *param_1)

{
  wchar_t wVar1;
  
  _wcslwr(param_1);
  wVar1 = *param_1;
  while (wVar1 != L'\0') {
    if (*param_1 == L'\\') {
      *param_1 = L'/';
    }
    param_1 = param_1 + 1;
    wVar1 = *param_1;
  }
  return 0;
}



// 00b9fdc2  Obj_ReleaseFieldReturnIt

/* AI guess (low): Obj_CallReleaseReturnField - calls vtable release on field, returns it
   AI name (med): Calls vtable release on field, returns it */

undefined4 Obj_ReleaseFieldReturnIt(int param_1)

{
  if (*(int *)(param_1 + 0x1c) != 0) {
    (**(code **)**(undefined4 **)(param_1 + 0x1c))(*(undefined4 **)(param_1 + 0x1c));
  }
  return *(undefined4 *)(param_1 + 0x1c);
}



// 00b9fddc  Obj_ReplaceRefcountedPtr

/* AI name (med): swaps refcounted pointer with add and release */

undefined4 Obj_ReplaceRefcountedPtr(int param_1,undefined4 *param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x1c);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  *(undefined4 **)(param_1 + 0x1c) = param_2;
  if (param_2 != (undefined4 *)0x0) {
    (**(code **)*param_2)(param_2);
  }
  return 0;
}



// 00b9fe04  Stream_ReadBytes

/* AI name (med): clamps size, reads through stream vtable */

undefined4 Stream_ReadBytes(int param_1,undefined4 param_2,uint param_3,int *param_4)

{
  int iVar1;
  
  if (*(uint *)(param_1 + 0x10) <= param_3) {
    param_3 = *(uint *)(param_1 + 0x10);
  }
  if (param_3 == 0) {
    *param_4 = 0;
  }
  else {
    iVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x1c))
                      (*(int **)(param_1 + 4),1,*(int *)(param_1 + 8) + *(int *)(param_1 + 0x14));
    if (-1 < iVar1) {
      iVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x18))
                        (*(int **)(param_1 + 4),param_2,param_3,param_4);
      if (-1 < iVar1) {
        *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) - *param_4;
        *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + *param_4;
      }
    }
  }
  return 0;
}



// 00b9fea4  Stream_SeekWithFlags

/* AI name (med): Seeks stream by flag-selected base and offset */

int Stream_SeekWithFlags(int param_1,byte param_2,uint param_3)

{
  int iVar1;
  
  if ((param_2 & 1) == 0) {
    if ((param_2 & 2) == 0) {
      if ((param_2 & 4) == 0) {
        return -0x7ff8ffa9;
      }
      if (((int)param_3 < 1) && (1 - *(int *)(param_1 + 0xc) <= (int)param_3)) {
        iVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x1c))
                          (*(int **)(param_1 + 4),1,
                           *(int *)(param_1 + 8) + *(int *)(param_1 + 0xc) + -1 + param_3);
        if (iVar1 < 0) {
          return iVar1;
        }
        *(uint *)(param_1 + 0x14) = *(int *)(param_1 + 0xc) + -1 + param_3;
        goto LAB_00b9ff59;
      }
    }
    else if (*(int *)(param_1 + 0x14) + param_3 < *(uint *)(param_1 + 0xc)) {
      iVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x1c))
                        (*(int **)(param_1 + 4),1,
                         *(int *)(param_1 + 8) + *(int *)(param_1 + 0x14) + param_3);
      if (iVar1 < 0) {
        return iVar1;
      }
      *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + param_3;
LAB_00b9ff59:
      *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0xc) - *(int *)(param_1 + 0x14);
      return 0;
    }
  }
  else if ((-1 < (int)param_3) && (param_3 < *(uint *)(param_1 + 0xc))) {
    iVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x1c))
                      (*(int **)(param_1 + 4),1,*(int *)(param_1 + 8) + param_3);
    if (iVar1 < 0) {
      return iVar1;
    }
    *(uint *)(param_1 + 0x14) = param_3;
    goto LAB_00b9ff59;
  }
  return -0x7fcfffe3;
}



// 00b9ffd9  Stream_GetOffsetFromTable

/* AI guess (low): Stream_GetOffsetFromTable - calls table vtable slot 0x20 and adds base offset
   AI name (med): Queries table vtable slot, adds base offset to output */

int Stream_GetOffsetFromTable(int param_1,int *param_2)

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



// 00ba0063  Pool_AllocTwoArrays

/* AI name (med): allocates 12-byte and 4-byte arrays for count */

undefined4 Pool_AllocTwoArrays(int param_1)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = Mem_AllocWithFloatConst(param_1 * 0xc);
  *in_ECX = iVar1;
  if (iVar1 != 0) {
    iVar1 = Mem_AllocWithFloatConst(param_1 << 2);
    in_ECX[1] = iVar1;
    if (iVar1 != 0) {
      in_ECX[3] = param_1;
      return 1;
    }
  }
  return 0;
}



// 00ba00d1  Accessor_GetNestedValue

/* AI guess (low): Accessor_GetNestedValue - returns nested value or zero
   AI name (med): Returns nested value field or zero */

undefined4 Accessor_GetNestedValue(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = 0;
  if (*(int *)(in_ECX + 0xc) != 0) {
    uVar1 = *(undefined4 *)(*(int *)(in_ECX + 0xc) + 8);
  }
  return uVar1;
}



// 00ba00de  Str_CopyNameWithHashSuffix

/* AI guess (low): Str_AppendFormatSuffix - Copies name with optional hash suffix into buffer
   AI name (med): Copies name into buffer with optional hash suffix, size-checked */

undefined4
Str_CopyNameWithHashSuffix
          (uint param_1,short *param_2,uint *param_3,undefined4 *param_4,undefined4 *param_5,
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
  
  uVar12 = Accessor_GetNestedValue();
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
            psVar10 = psVar10 + 2;
            param_2 = param_2 + 2;
          }
          for (uVar8 = (int)psVar7 - (int)psVar11 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
            *(char *)param_2 = (char)*psVar10;
            psVar10 = (short *)((int)psVar10 + 1);
            param_2 = (short *)((int)param_2 + 1);
          }
        }
        *param_3 = uVar1;
      }
      if (param_4 != (undefined4 *)0x0) {
        *param_4 = *puVar5;
      }
      if (param_5 != (undefined4 *)0x0) {
        *param_5 = puVar5[1];
      }
      if (param_6 != (undefined4 *)0x0) {
        *param_6 = puVar5[2];
        param_6[1] = puVar5[3];
      }
    }
  }
  else {
    local_8 = 0x80070057;
  }
  return local_8;
}



// 00ba022f  Obj_DecRefAndFree2

/* AI name (med): Decrements refcount, frees at zero */

LONG Obj_DecRefAndFree2(undefined4 *param_1)

{
  int *piVar1;
  LONG LVar2;
  
  LVar2 = InterlockedDecrement(param_1 + 6);
  if (LVar2 == 0) {
    if (param_1[7] != 0) {
      Obj_ReleaseRefAndFree(0);
      (**(code **)(*(int *)param_1[7] + 4))((int *)param_1[7]);
      param_1[7] = 0;
    }
    piVar1 = (int *)param_1[1];
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))(piVar1);
      param_1[1] = 0;
    }
    *param_1 = &PTR_LAB_00ff2ac0;
    SafeFree_Object(param_1);
    LVar2 = 0;
  }
  return LVar2;
}



// 00ba027f  StrTable_FindIndex

/* AI name (med): linear search of wide-string table for key */

int StrTable_FindIndex(ushort *param_1)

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
LAB_00ba02b9:
          iVar4 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
          goto LAB_00ba02be;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar5[1];
        bVar7 = uVar1 < puVar3[1];
        if (uVar1 != puVar3[1]) goto LAB_00ba02b9;
        puVar5 = puVar5 + 2;
        puVar3 = puVar3 + 2;
      } while (uVar1 != 0);
      iVar4 = 0;
LAB_00ba02be:
      if (iVar4 == 0) {
        return iVar2;
      }
      iVar2 = iVar2 + 1;
      puVar6 = puVar6 + 3;
    } while (iVar2 < (int)in_ECX[2]);
  }
  return -1;
}



// 00ba02d3  StrTable_GetValueByKey

/* AI guess (low): Array_GetByLookup - Lookup index then returns array element
   AI name (med): Looks up index by key, returns array element or zero */

undefined4 StrTable_GetValueByKey(undefined4 param_1)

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



// 00ba02f2  Vec_ReleaseTwoBuffers

/* AI name (med): releases two buffers and zeroes counters */

void Vec_ReleaseTwoBuffers(void)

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



// 00ba033d  Struct_CopyTriple

/* AI guess (low): Struct_CopyTriple - Copies three dwords into member
   AI name (med): Copies three dwords into member */

void Struct_CopyTriple(undefined4 *param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  return;
}



// 00ba034f  Resource_LoadByNameLower

/* AI name (med): Lowercases name, looks up entry and loads resource */

int Resource_LoadByNameLower(int param_1,short *param_2,undefined4 *param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 local_8;
  
  piVar3 = (int *)0x0;
  *param_3 = 0;
  local_8 = 0;
  if ((param_2 == (short *)0x0) || (*param_2 == 0)) {
    iVar1 = -0x7fcfffee;
  }
  else {
    iVar1 = FUN_00b75378(&local_8,param_2);
    if (iVar1 < 0) goto LAB_00ba042c;
    iVar1 = w__wcslwr(local_8);
    if (iVar1 < 0) goto LAB_00ba042c;
    piVar2 = (int *)StrTable_GetValueByKey(local_8);
    if (piVar2 == (int *)0x0) {
      iVar1 = -0x7fcfffed;
      goto LAB_00ba042c;
    }
    iVar1 = Mem_AllocWithFloatConst(0x20);
    if (iVar1 == 0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)InitVtableObjectA();
    }
    if (piVar3 == (int *)0x0) {
      iVar1 = -0x7ff8fff2;
      goto LAB_00ba042c;
    }
    piVar3[2] = *(int *)(param_1 + 0x14) + *piVar2;
    piVar3[3] = piVar2[1];
    iVar1 = piVar2[1];
    piVar3[5] = 0;
    piVar3[4] = iVar1;
    iVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x28))(*(int **)(param_1 + 4),piVar3 + 1);
    if (-1 < iVar1) {
      (**(code **)(*piVar3 + 0xc))(piVar3,param_1);
      Obj_AddRefInitOnFirst();
      iVar1 = 0;
      *(undefined4 *)(param_1 + 0x1c) = 0;
      *param_3 = piVar3;
      goto LAB_00ba042c;
    }
  }
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 4))(piVar3);
  }
LAB_00ba042c:
  Pool_FreeSlotLocked(local_8);
  return iVar1;
}



// 00ba043d  Table_FindLowerName

/* AI name (med): finds entry by lowercased name */

int Table_FindLowerName(short *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 local_8;
  
  local_8 = 0;
  if ((param_1 == (short *)0x0) || (*param_1 == 0)) {
    iVar1 = -0x7fcfffee;
  }
  else {
    iVar1 = FUN_00b75378(&local_8,param_1);
    if (-1 < iVar1) {
      iVar1 = w__wcslwr(local_8);
      if (-1 < iVar1) {
        puVar2 = (undefined4 *)StrTable_GetValueByKey(local_8);
        if (puVar2 == (undefined4 *)0x0) {
          iVar1 = -0x7fcfffed;
        }
        else {
          puVar3 = param_2;
          for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
            *puVar3 = 0;
            puVar3 = puVar3 + 1;
          }
          param_2[6] = puVar2[3];
          param_2[5] = puVar2[2];
          param_2[8] = puVar2[1];
          if (param_3 != (undefined4 *)0x0) {
            *param_3 = *puVar2;
          }
          iVar1 = 0;
        }
      }
    }
  }
  Pool_FreeSlotLocked(local_8);
  return iVar1;
}



// 00ba04e9  Array_SetVertexAndNormal

/* AI guess (low): Array_SetVertexAndNormal - Writes vertex and normal entries at index
   AI name (med): Writes vertex and normal entries at index */

void Array_SetVertexAndNormal(int param_1,undefined4 *param_2,undefined4 *param_3)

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



// 00ba052b  Vec_AppendRecord12B

/* AI name (med): appends twelve-byte record, grows arrays, sibling variant */

undefined4 Vec_AppendRecord12B(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *in_ECX;
  undefined4 uVar2;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar2 = 0;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  iVar1 = WideString_AssignCopy(param_1);
  if (iVar1 == 0) {
LAB_00ba054f:
    Obj_ReleaseAndClear3();
    uVar2 = 0;
  }
  else {
    iVar1 = in_ECX[2];
    if (in_ECX[3] < iVar1 + 1) {
      iVar1 = Wrap_Unk_00427680(*in_ECX,(iVar1 + 1) * 0xc);
      if (iVar1 == 0) goto LAB_00ba054f;
      *in_ECX = iVar1;
      iVar1 = Wrap_Unk_00427680(in_ECX[1],in_ECX[2] * 4 + 4);
      if (iVar1 != 0) {
        in_ECX[1] = iVar1;
        iVar1 = in_ECX[2];
        in_ECX[3] = iVar1 + 1;
        goto LAB_00ba05ab;
      }
    }
    else {
LAB_00ba05ab:
      Array_SetVertexAndNormal(iVar1,&local_10,param_2);
      in_ECX[2] = in_ECX[2] + 1;
      local_10 = 0;
      local_c = 0;
      local_8 = 0;
      uVar2 = 1;
    }
    Obj_ReleaseAndClear3();
  }
  return uVar2;
}



// 00ba05cb  Obj_ReleaseWithOptionalFree

/* AI guess (low): Obj_ReleaseWithOptionalFree - Calls helper, frees owned object when flag bit set
   AI name (med): Releases buffers, frees owned object when flag bit set */

void Obj_ReleaseWithOptionalFree(byte param_1)

{
  undefined4 in_ECX;
  
  Vec_ReleaseTwoBuffers();
  if ((param_1 & 1) != 0) {
    SafeFree_Object(in_ECX);
  }
  return;
}



// 00ba05e6  Archive_OpenAndValidateHeader

/* AI name (med): reads 0x16-byte header, validates magic and size */

int Archive_OpenAndValidateHeader(int param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  uint local_38;
  uint local_34;
  uint local_30;
  undefined4 local_2c;
  byte bStack_29;
  uint local_28;
  undefined2 local_24;
  int local_20;
  uint local_1c;
  int *local_18;
  uint local_14;
  uint local_10;
  int local_c;
  int *local_8;
  
  iVar3 = param_1;
  piVar1 = (int *)(param_1 + 4);
  local_8 = (int *)0x0;
  local_c = 0;
  if (*piVar1 != 0) {
    return -0x7fff0001;
  }
  puVar4 = (undefined4 *)Mem_AllocWithFloatConst(0x10);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4[2] = 0;
    puVar4[3] = 0;
  }
  *(undefined4 **)(iVar3 + 0xc) = puVar4;
  if (puVar4 == (undefined4 *)0x0) goto LAB_00ba062c;
  iVar6 = (**(code **)(*param_2 + 0x28))(param_2,piVar1);
  if ((iVar6 < 0) || (iVar6 = (**(code **)(*(int *)*piVar1 + 0x1c))((int *)*piVar1,1,0), iVar6 < 0))
  goto LAB_00ba0885;
  iVar6 = (**(code **)(*(int *)*piVar1 + 0x18))((int *)*piVar1,&local_38,0x16,&local_10);
  if ((iVar6 < 0) || (local_10 != 0x16)) {
    iVar6 = -0x7fcfffe4;
LAB_00ba0873:
    if (local_8 != (int *)0x0) {
      SafeFree_Object(local_8);
    }
    if (-1 < iVar6) {
LAB_00ba0834:
      if (local_c != 0) {
        SafeFree_Object(local_c);
      }
      *(undefined4 *)(iVar3 + 0x18) = 0;
      *(undefined4 *)(iVar3 + 0x1c) = 1;
      return 0;
    }
    goto LAB_00ba0885;
  }
  if ((((local_38 >> 0x18 | (local_38 & 0xff0000) >> 8 | (local_38 & 0xff00) << 8 | local_38 << 0x18
        ) == 0x5855495a) &&
      ((local_34 >> 0x18 | (local_34 & 0xff0000) >> 8 | (local_34 & 0xff00) << 8 | local_34 << 0x18)
       == 1)) &&
     (uVar5 = (**(code **)(*(int *)*piVar1 + 0x10))((int *)*piVar1),
     (local_30 >> 0x18 | (local_30 & 0xff0000) >> 8 | (local_30 & 0xff00) << 8 | local_30 << 0x18)
     == uVar5)) {
    uVar5 = local_28 >> 0x18 | (local_28 & 0xff0000) >> 8 | (local_28 & 0xff00) << 8 |
            local_28 << 0x18;
    local_18 = (int *)(uint)CONCAT11((char)local_24,(char)((ushort)local_24 >> 8));
    local_1c = uVar5;
    local_c = Mem_AllocWithFloatConst(uVar5);
    if (local_c != 0) {
      iVar6 = (**(code **)(*(int *)*piVar1 + 0x18))((int *)*piVar1,local_c,uVar5,&local_10);
      if ((iVar6 < 0) || (local_10 != uVar5)) goto LAB_00ba0867;
      *(uint *)(iVar3 + 0x14) =
           (local_28 >> 0x18 | (local_28 & 0xff0000) >> 8 | (local_28 & 0xff00) << 8 |
           local_28 << 0x18) + 0x16;
      *(uint *)(iVar3 + 0x20) = (uint)((bStack_29 & 1) == 1);
      iVar6 = Pool_AllocTwoArrays(local_18);
      if (iVar6 != 0) {
        param_2 = (int *)0x0;
        local_20 = local_c;
        if (local_18 != (int *)0x0) {
          do {
            local_8 = (int *)Mem_AllocWithFloatConst(0x10);
            if (local_8 == (int *)0x0) {
              local_8 = (int *)0x0;
            }
            else {
              *local_8 = 0;
              local_8[1] = 0;
              local_8[2] = 0;
              local_8[3] = 0;
            }
            if (local_8 == (int *)0x0) goto LAB_00ba062c;
            param_1 = 0;
            iVar6 = Stream_ReadHeaderAndString(&local_20,&local_1c,&param_1,local_8);
            if (iVar6 < 0) goto LAB_00ba0873;
            if (*(int *)(iVar3 + 0x20) != 0) {
              iVar6 = (**(code **)(*(int *)*piVar1 + 0x1c))
                                ((int *)*piVar1,1,local_8[1] + *local_8 + *(int *)(iVar3 + 0x14));
              if ((-1 < iVar6) &&
                 (iVar6 = (**(code **)(*(int *)*piVar1 + 0x18))
                                    ((int *)*piVar1,&local_14,4,&local_10), -1 < iVar6)) {
                local_8[3] = local_14 >> 0x18 | (local_14 & 0xff0000) >> 8 |
                             (local_14 & 0xff00) << 8 | local_14 << 0x18;
                iVar6 = (**(code **)(*(int *)*piVar1 + 0x18))((int *)*piVar1,&local_14,4,&local_10);
                if (-1 < iVar6) {
                  local_8[2] = local_14 >> 0x18 | (local_14 & 0xff0000) >> 8 |
                               (local_14 & 0xff00) << 8 | local_14 << 0x18;
                  goto LAB_00ba07fc;
                }
              }
LAB_00ba0856:
              Pool_FreeSlotLocked(param_1);
              goto LAB_00ba0873;
            }
LAB_00ba07fc:
            iVar6 = w__wcslwr(param_1);
            if (iVar6 < 0) goto LAB_00ba0856;
            iVar6 = Vec_AppendRecord12B(param_1,&local_8);
            if (iVar6 == 0) {
              iVar6 = -0x7ff8fff2;
              goto LAB_00ba0873;
            }
            Pool_FreeSlotLocked(param_1);
            param_2 = (int *)((int)param_2 + 1);
          } while (param_2 < local_18);
        }
        goto LAB_00ba0834;
      }
    }
LAB_00ba062c:
    iVar6 = -0x7ff8fff2;
  }
  else {
LAB_00ba0867:
    iVar6 = -0x7fcfffe4;
  }
LAB_00ba0885:
  SafeFree_Object(local_c);
  param_1 = 0;
  if (0 < *(int *)(*(int *)(iVar3 + 0xc) + 8)) {
    do {
      SafeFree_Object(*(undefined4 *)(*(int *)(*(int *)(iVar3 + 0xc) + 4) + param_1 * 4));
      param_1 = param_1 + 1;
    } while (param_1 < *(int *)(*(int *)(iVar3 + 0xc) + 8));
  }
  Vec_ReleaseTwoBuffers();
  param_1 = *(int *)(iVar3 + 0xc);
  if (param_1 != 0) {
    Vec_ReleaseTwoBuffers();
    SafeFree_Object(param_1);
  }
  piVar2 = (int *)*piVar1;
  *(undefined4 *)(iVar3 + 0xc) = 0;
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))(piVar2);
    *piVar1 = 0;
  }
  return iVar6;
}



// 00ba08f2  Obj_DestroyArrayAndSelf

/* AI name (med): Frees array elements, nested buffer and self storage */

void Obj_DestroyArrayAndSelf(void)

{
  undefined4 *in_ECX;
  int iVar1;
  
  *in_ECX = &PTR_LAB_00ff22f4;
  if (in_ECX[3] != 0) {
    iVar1 = 0;
    if (0 < *(int *)(in_ECX[3] + 8)) {
      do {
        SafeFree_Object(*(undefined4 *)(*(int *)(in_ECX[3] + 4) + iVar1 * 4));
        iVar1 = iVar1 + 1;
      } while (iVar1 < *(int *)(in_ECX[3] + 8));
    }
    Vec_ReleaseTwoBuffers();
    iVar1 = in_ECX[3];
    if (iVar1 != 0) {
      Vec_ReleaseTwoBuffers();
      SafeFree_Object(iVar1);
    }
  }
  if (in_ECX[2] != 0) {
    SafeFree_Object(in_ECX[2]);
  }
  return;
}



// 00ba094d  Dtor_DeletingWrapper_ba094d

/* AI name (med): base teardown then delete if flag set */

void Dtor_DeletingWrapper_ba094d(byte param_1)

{
  undefined4 in_ECX;
  
  Obj_DestroyArrayAndSelf();
  if ((param_1 & 1) != 0) {
    SafeFree_Object(in_ECX);
  }
  return;
}



// 00ba0968  RefObj_Release

/* AI name (med): Decrements refcount, deletes object at zero */

LONG RefObj_Release(int param_1)

{
  LONG LVar1;
  
  LVar1 = InterlockedDecrement((LONG *)(param_1 + 0x10));
  if (LVar1 == 0) {
    if (*(int *)(param_1 + 4) != 0) {
      (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
    }
    Obj_DestroyArrayAndSelf();
    SafeFree_Object(param_1);
    LVar1 = 0;
  }
  return LVar1;
}



// 00ba09c0  Dtor_ReleaseChainedObject

/* AI name (med): Releases chained object via vtable, frees memory */

void Dtor_ReleaseChainedObject(void)

{
  int *in_ECX;
  
  if (in_ECX[1] != 0) {
    (**(code **)(*(int *)in_ECX[1] + 4))((int *)in_ECX[1]);
  }
  if (*in_ECX != 0) {
    SafeFree_Object(*in_ECX);
  }
  return;
}



// 00ba0a0c  Checksum_SumWords5Bit

/* AI name (med): sums shorts, masks 0x1f */

ushort Checksum_SumWords5Bit(short *param_1)

{
  ushort uVar1;
  short sVar2;
  
  sVar2 = *param_1;
  uVar1 = 0;
  if (sVar2 != 0) {
    do {
      uVar1 = uVar1 + sVar2;
      param_1 = param_1 + 1;
      sVar2 = *param_1;
    } while (sVar2 != 0);
  }
  return uVar1 & 0x1f;
}



// 00ba0a32  Table_FindStrKeyChain

/* AI name (med): walks hash chain comparing wide string keys */

void Table_FindStrKeyChain(ushort *param_1)

{
  ushort uVar1;
  int iVar2;
  undefined4 *puVar3;
  int in_ECX;
  ushort *puVar4;
  ushort *puVar5;
  bool bVar6;
  
  iVar2 = Checksum_SumWords5Bit(param_1);
  puVar3 = *(undefined4 **)(in_ECX + iVar2 * 4);
  do {
    if (puVar3 == (undefined4 *)0x0) {
      return;
    }
    puVar4 = (ushort *)*puVar3;
    puVar5 = param_1;
    do {
      uVar1 = *puVar5;
      bVar6 = uVar1 < *puVar4;
      if (uVar1 != *puVar4) {
LAB_00ba0a6f:
        iVar2 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
        goto LAB_00ba0a74;
      }
      if (uVar1 == 0) break;
      uVar1 = puVar5[1];
      bVar6 = uVar1 < puVar4[1];
      if (uVar1 != puVar4[1]) goto LAB_00ba0a6f;
      puVar5 = puVar5 + 2;
      puVar4 = puVar4 + 2;
    } while (uVar1 != 0);
    iVar2 = 0;
LAB_00ba0a74:
    if (iVar2 == 0) {
      return;
    }
    puVar3 = (undefined4 *)puVar3[3];
  } while( true );
}



// 00ba0a83  Dtor_ReleaseChainedOptFree

/* AI guess (low): Unk_CleanupStatic2 - Calls cleanup helper
   AI name (med): Releases chained object, frees owner when flag bit set */

void Dtor_ReleaseChainedOptFree(byte param_1)

{
  undefined4 in_ECX;
  
  Dtor_ReleaseChainedObject();
  if ((param_1 & 1) != 0) {
    SafeFree_Object(in_ECX);
  }
  return;
}



// 00ba0a9e  Pool_AllocZeroed0x80

/* AI name (med): allocates zeroed 0x80-byte block under lock */

undefined4 Pool_AllocZeroed0x80(void)

{
  void *_Dst;
  undefined4 uVar1;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01988688);
  _Dst = (void *)Mem_AllocWithFloatConst(0x80);
  if (_Dst == (void *)0x0) {
    _Dst = (void *)0x0;
  }
  else {
    memset(_Dst,0,0x80);
  }
  if (_Dst == (void *)0x0) {
    uVar1 = 0x8007000e;
  }
  else {
    DAT_01988a88 = 1;
    uVar1 = 0;
  }
  DAT_01988a8c = _Dst;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01988688);
  return uVar1;
}



// 00ba0b2f  Table_GetChildAndRelease

/* AI guess (low): Obj_GetChildAndRelease - looks up child, calls vtable on it, returns it
   AI name (med): Finds keyed child, calls its vtable release, returns it */

undefined4 Table_GetChildAndRelease(undefined4 param_1)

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



// 00ba0b52  Timer_GetTickSnapshot

/* AI name (med): Stores GetTickCount value */

void Timer_GetTickSnapshot(undefined4 param_1)

{
  int iVar1;
  DWORD DVar2;
  
  iVar1 = Table_FindStrKeyChain(param_1);
  if (iVar1 != 0) {
    DVar2 = GetTickCount();
    *(DWORD *)(iVar1 + 8) = DVar2 + 5000;
  }
  return;
}



// 00ba0b88  HashTable_ClearBuckets32

/* AI name (med): Frees chained nodes in each of 32 buckets */

void HashTable_ClearBuckets32(void)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  
  iVar3 = 0;
  do {
    iVar2 = *(int *)(in_ECX + iVar3 * 4);
    while (iVar2 != 0) {
      iVar1 = *(int *)(iVar2 + 0xc);
      Dtor_ReleaseChainedObject();
      SafeFree_Object(iVar2);
      iVar2 = iVar1;
    }
    *(undefined4 *)(in_ECX + iVar3 * 4) = 0;
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x20);
  return;
}



// 00ba0bbe  Cache_SweepExpiredEntries

/* AI name (med): timed sweep frees expired entries */

void Cache_SweepExpiredEntries(void)

{
  int iVar1;
  int iVar2;
  DWORD DVar3;
  int *in_ECX;
  int local_c;
  int local_8;
  
  DVar3 = GetTickCount();
  local_c = 0x20;
  do {
    iVar1 = *in_ECX;
    *in_ECX = 0;
    local_8 = 0;
    while (iVar2 = iVar1, iVar2 != 0) {
      iVar1 = *(int *)(iVar2 + 0xc);
      if ((*(uint *)(iVar2 + 8) == 0) || (DVar3 <= *(uint *)(iVar2 + 8))) {
        local_8 = iVar2;
        if (*in_ECX == 0) {
          *in_ECX = iVar2;
        }
      }
      else {
        if (local_8 == 0) {
          *in_ECX = iVar1;
        }
        else {
          *(int *)(local_8 + 0xc) = iVar1;
        }
        Dtor_ReleaseChainedObject();
        SafeFree_Object(iVar2);
      }
    }
    in_ECX = in_ECX + 1;
    local_c = local_c + -1;
  } while (local_c != 0);
  return;
}



// 00ba0c2f  StrMap_EraseByKey

/* AI name (med): finds string key in hash bucket chain, frees node */

void StrMap_EraseByKey(ushort *param_1)

{
  undefined4 *puVar1;
  ushort uVar2;
  int iVar3;
  ushort *puVar4;
  int in_ECX;
  ushort *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  bool bVar8;
  
  iVar3 = Checksum_SumWords5Bit(param_1);
  puVar1 = (undefined4 *)(in_ECX + iVar3 * 4);
  puVar6 = (undefined4 *)0x0;
  puVar7 = (undefined4 *)*puVar1;
  do {
    if (puVar7 == (undefined4 *)0x0) {
      return;
    }
    puVar4 = (ushort *)*puVar7;
    puVar5 = param_1;
    do {
      uVar2 = *puVar5;
      bVar8 = uVar2 < *puVar4;
      if (uVar2 != *puVar4) {
LAB_00ba0c72:
        iVar3 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
        goto LAB_00ba0c77;
      }
      if (uVar2 == 0) break;
      uVar2 = puVar5[1];
      bVar8 = uVar2 < puVar4[1];
      if (uVar2 != puVar4[1]) goto LAB_00ba0c72;
      puVar5 = puVar5 + 2;
      puVar4 = puVar4 + 2;
    } while (uVar2 != 0);
    iVar3 = 0;
LAB_00ba0c77:
    if (iVar3 == 0) {
      if (puVar6 == (undefined4 *)0x0) {
        *puVar1 = puVar7[3];
      }
      else {
        puVar6[3] = puVar7[3];
      }
      Dtor_ReleaseChainedObject();
      SafeFree_Object(puVar7);
      return;
    }
    puVar6 = puVar7;
    puVar7 = (undefined4 *)puVar7[3];
  } while( true );
}



// 00ba0ca7  Xui_ReleaseCachedObject

/* AI name (med): Under lock, runs helper, releases cached object */

void Xui_ReleaseCachedObject(void)

{
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01988688);
  HashTable_ClearBuckets32();
  if (DAT_01988a8c != 0) {
    SafeFree_Object(DAT_01988a8c);
  }
  DAT_01988a8c = 0;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01988688);
  return;
}



// 00ba0cde  Table_GetChildLocked

/* AI guess (low): Class_ForwardLocked - Locks critical section, forwards to helper, unlocks
   AI name (med): Under critical section, forwards to child lookup */

undefined4 Table_GetChildLocked(undefined4 param_1)

{
  undefined4 uVar1;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01988688);
  uVar1 = Table_GetChildAndRelease(param_1);
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01988688);
  return uVar1;
}



// 00ba0d0b  Cache_SweepIfEnabled

/* AI name (med): locked sweep when enabled */

void Cache_SweepIfEnabled(void)

{
  if (DAT_01988a88 != 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01988688);
    Cache_SweepExpiredEntries();
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01988688);
  }
  return;
}



// 00ba0d35  Lock_RunLockedCall

/* AI name (med): Runs helper inside critical section lock */

void Lock_RunLockedCall(undefined4 param_1)

{
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01988688);
  Timer_GetTickSnapshot(param_1);
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01988688);
  return;
}



// 00ba0d5c  Table_ClearFieldLocked

/* AI guess (low): Table_ClearFieldLocked - Under lock, clears field of looked-up entry
   AI name (med): Under lock, clears field of looked-up entry */

void Table_ClearFieldLocked(undefined4 param_1)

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



// 00ba0d8b  StrMap_EraseLockedIfEnabled

/* AI guess (low): Sync_CallLocked - under critical section, calls helper when enabled
   AI name (med): Under lock, erases key when map enabled */

void StrMap_EraseLockedIfEnabled(undefined4 param_1)

{
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01988688);
  if (DAT_01988a8c != 0) {
    StrMap_EraseByKey(param_1);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01988688);
  return;
}



// 00ba0ddb  Map_AddNodeToBucket

/* AI guess (low): Map_AddNodeToBucket - allocates node and appends to bucket chain
   AI name (med): Allocates node, appends to hash bucket chain */

int Map_AddNodeToBucket(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int in_ECX;
  
  iVar1 = Table_GetChildAndRelease(param_1);
  if (iVar1 == 0) {
    iVar1 = Checksum_SumWords5Bit(param_1);
    puVar3 = (undefined4 *)Mem_AllocWithFloatConst(0x10);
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



// 00ba0e7f  Map_AddNodeLocked

/* AI guess (low): Lock_CallWithCriticalSection - Enters lock, calls helper, leaves lock
   AI name (med): Enters critical section, adds node, leaves */

undefined4 Map_AddNodeLocked(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01988688);
  uVar1 = Map_AddNodeToBucket(param_1,param_2);
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01988688);
  return uVar1;
}



// 00ba0f27  Path_ToBackslashes

/* AI name (high): replaces slashes with backslashes */

undefined4 Path_ToBackslashes(short *param_1)

{
  for (; *param_1 != 0; param_1 = param_1 + 1) {
    if (*param_1 == 0x2f) {
      *param_1 = 0x5c;
    }
  }
  return 0;
}



// 00ba0f45  File_GetAttributesHr

/* AI name (high): GetFileAttributesExW wrapper returning HRESULT */

DWORD File_GetAttributesHr(undefined4 param_1,short *param_2,LPVOID param_3)

{
  DWORD DVar1;
  BOOL BVar2;
  LPCWSTR local_8;
  
  local_8 = (LPCWSTR)0x0;
  if ((param_2 == (short *)0x0) || (*param_2 == 0)) {
    DVar1 = 0x80300012;
  }
  else {
    DVar1 = WStr_AssignAlloc(&local_8,param_2);
    if (-1 < (int)DVar1) {
      DVar1 = Path_ToBackslashes(local_8);
      if (-1 < (int)DVar1) {
        BVar2 = GetFileAttributesExW(local_8,GetFileExInfoStandard,param_3);
        if (BVar2 == 0) {
          DVar1 = GetLastError();
          if ((int)DVar1 < 1) {
            DVar1 = GetLastError();
          }
          else {
            DVar1 = GetLastError();
            DVar1 = DVar1 & 0xffff | 0x80070000;
          }
        }
        else {
          DVar1 = 0;
        }
      }
    }
  }
  return DVar1;
}



// 00ba0fb2  Obj_ReleaseField1cAndGet

/* AI guess (low): Obj_ReleaseAndGetField - calls vtable release on field, returns it
   AI name (med): Calls vtable release on field 0x1C, returns it */

undefined4 Obj_ReleaseField1cAndGet(int param_1)

{
  if (*(int *)(param_1 + 0x1c) != 0) {
    (**(code **)**(undefined4 **)(param_1 + 0x1c))(*(undefined4 **)(param_1 + 0x1c));
  }
  return *(undefined4 *)(param_1 + 0x1c);
}



// 00ba0fcc  Ptr_SetRefcountedObject_00ba0fcc

/* AI name (med): swaps stored object with addref and release */

undefined4 Ptr_SetRefcountedObject_00ba0fcc(int param_1,undefined4 *param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x1c);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  *(undefined4 **)(param_1 + 0x1c) = param_2;
  if (param_2 != (undefined4 *)0x0) {
    (**(code **)*param_2)(param_2);
  }
  return 0;
}



// 00ba0ff4  File_ReadBytesWin

/* AI name (high): ReadFile wrapper clamping count, updates position fields */

uint File_ReadBytesWin(int param_1,LPVOID param_2,uint param_3,LPDWORD param_4)

{
  BOOL BVar1;
  DWORD DVar2;
  
  if (*(uint *)(param_1 + 0x10) <= param_3) {
    param_3 = *(uint *)(param_1 + 0x10);
  }
  if (param_3 == 0) {
    *param_4 = 0;
  }
  else {
    BVar1 = ReadFile(*(HANDLE *)(param_1 + 8),param_2,param_3,param_4,(LPOVERLAPPED)0x0);
    if (BVar1 == 0) {
      DVar2 = GetLastError();
      if ((int)DVar2 < 1) {
        DVar2 = GetLastError();
        return DVar2;
      }
      DVar2 = GetLastError();
      return DVar2 & 0xffff | 0x80070000;
    }
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) - *param_4;
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + *param_4;
  }
  return 0;
}



// 00ba109c  File_SeekChecked

/* AI name (high): SetFilePointer wrapper with error mapping */

uint File_SeekChecked(int param_1,byte param_2,int param_3)

{
  DWORD DVar1;
  
  DVar1 = 1;
  if ((param_2 & 1) == 0) {
    if ((param_2 & 2) == 0) {
      if ((param_2 & 4) == 0) {
        return 0x80070057;
      }
      if (*(int *)(param_1 + 0xc) + -1 + param_3 == *(int *)(param_1 + 0x14)) {
        return 0;
      }
      DVar1 = 2;
    }
    else if (param_3 == 0) {
      return 0;
    }
  }
  else {
    if (param_3 == *(int *)(param_1 + 0x14)) {
      return 0;
    }
    DVar1 = 0;
  }
  DVar1 = SetFilePointer(*(HANDLE *)(param_1 + 8),param_3,(PLONG)0x0,DVar1);
  if (DVar1 != 0xffffffff) {
    *(DWORD *)(param_1 + 0x14) = DVar1;
    *(DWORD *)(param_1 + 0x10) = *(int *)(param_1 + 0xc) - DVar1;
    return 0;
  }
  DVar1 = GetLastError();
  if ((int)DVar1 < 1) {
    DVar1 = GetLastError();
    return DVar1;
  }
  DVar1 = GetLastError();
  return DVar1 & 0xffff | 0x80070000;
}



// 00ba113a  Ctor_SetVtableDefaults

/* AI name (med): sets vtable, zeroes six fields */

void Ctor_SetVtableDefaults(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00ff2af4;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[7] = 0;
  in_ECX[6] = 1;
  return;
}



// 00ba115e  Refcount_ReleaseInterlocked

/* AI name (med): InterlockedDecrement on refcount */

LONG Refcount_ReleaseInterlocked(undefined4 *param_1)

{
  LONG LVar1;
  
  LVar1 = InterlockedDecrement(param_1 + 1);
  if (LVar1 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      *param_1 = &PTR_LAB_00ff231c;
      SafeFree_Object(param_1);
    }
    LVar1 = 0;
  }
  return LVar1;
}



// 00ba1187  File_OpenReadHandle

/* AI name (high): CreateFileW and GetFileSize to open read handle */

DWORD File_OpenReadHandle(undefined4 param_1,short *param_2,undefined4 *param_3)

{
  DWORD DVar1;
  int iVar2;
  HANDLE pvVar3;
  int *piVar4;
  LPCWSTR local_8;
  
  *param_3 = 0;
  piVar4 = (int *)0x0;
  local_8 = (LPCWSTR)0x0;
  if ((param_2 == (short *)0x0) || (*param_2 == 0)) {
    DVar1 = 0x80300012;
LAB_00ba1270:
    if (-1 < (int)DVar1) goto LAB_00ba1283;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))(piVar4);
    }
  }
  else {
    DVar1 = WStr_AssignAlloc(&local_8,param_2);
    if ((-1 < (int)DVar1) && (DVar1 = Path_ToBackslashes(local_8), -1 < (int)DVar1)) {
      iVar2 = Mem_AllocWithFloatConst(0x20);
      if (iVar2 == 0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = (int *)Ctor_SetVtableDefaults();
      }
      if (piVar4 != (int *)0x0) {
        pvVar3 = CreateFileW(local_8,1,1,(LPSECURITY_ATTRIBUTES)0x0,3,0x80,(HANDLE)0x0);
        piVar4[2] = (int)pvVar3;
        piVar4[1] = (int)local_8;
        local_8 = (LPCWSTR)0x0;
        if ((HANDLE)piVar4[2] != (HANDLE)0xffffffff) {
          DVar1 = GetFileSize((HANDLE)piVar4[2],(LPDWORD)0x0);
          piVar4[3] = DVar1;
          if (DVar1 != 0xffffffff) {
            piVar4[4] = DVar1;
            *param_3 = piVar4;
            DVar1 = (**(code **)(*piVar4 + 0xc))(piVar4,param_1);
            goto LAB_00ba1270;
          }
        }
        DVar1 = GetLastError();
        if ((int)DVar1 < 1) {
          DVar1 = GetLastError();
        }
        else {
          DVar1 = GetLastError();
          DVar1 = DVar1 & 0xffff | 0x80070000;
        }
        goto LAB_00ba1270;
      }
      DVar1 = 0x8007000e;
    }
  }
  *param_3 = 0;
LAB_00ba1283:
  if (local_8 != (LPCWSTR)0x0) {
    SafeFree_Object(local_8);
  }
  return DVar1;
}



// 00ba1299  File_OpenWideAndWrap

/* AI name (high): CreateFileW on wide path, wraps handle object */

uint File_OpenWideAndWrap(int param_1,undefined4 *param_2)

{
  short *psVar1;
  size_t _Size;
  short sVar2;
  short *psVar3;
  void *_Dst;
  HANDLE hObject;
  DWORD DVar4;
  int iVar5;
  int *piVar6;
  
  if (param_2 == (undefined4 *)0x0) {
    return 0x80070057;
  }
  *param_2 = 0;
  psVar3 = *(short **)(param_1 + 4);
  psVar1 = psVar3 + 1;
  do {
    sVar2 = *psVar3;
    psVar3 = psVar3 + 1;
  } while (sVar2 != 0);
  _Size = ((int)psVar3 - (int)psVar1 >> 1) * 2 + 2;
  _Dst = (void *)Mem_AllocWithFloatConst(_Size);
  if (_Dst != (void *)0x0) {
    memcpy(_Dst,*(void **)(param_1 + 4),_Size);
    piVar6 = (int *)0x0;
    hObject = CreateFileW(*(LPCWSTR *)(param_1 + 4),1,1,(LPSECURITY_ATTRIBUTES)0x0,3,0x80,
                          (HANDLE)0x0);
    if (hObject == (HANDLE)0xffffffff) {
      SafeFree_Object(_Dst);
      DVar4 = GetLastError();
      if ((int)DVar4 < 1) {
        DVar4 = GetLastError();
        return DVar4;
      }
      DVar4 = GetLastError();
      return DVar4 & 0xffff | 0x80070000;
    }
    iVar5 = Mem_AllocWithFloatConst(0x20);
    if (iVar5 != 0) {
      piVar6 = (int *)Ctor_SetVtableDefaults();
    }
    if (piVar6 != (int *)0x0) {
      piVar6[2] = (int)hObject;
      piVar6[3] = *(int *)(param_1 + 0xc);
      piVar6[4] = *(int *)(param_1 + 0xc);
      piVar6[1] = (int)_Dst;
      (**(code **)(*piVar6 + 0xc))(piVar6,*(undefined4 *)(param_1 + 0x1c));
      *param_2 = piVar6;
      return 0;
    }
    SafeFree_Object(_Dst);
    CloseHandle(hObject);
  }
  return 0x8007000e;
}



// 00ba1385  Refcount_ReleaseAndDestroy

/* AI name (high): InterlockedDecrement, CloseHandle */

LONG Refcount_ReleaseAndDestroy(undefined4 *param_1)

{
  HANDLE hObject;
  int *piVar1;
  LONG LVar2;
  
  LVar2 = InterlockedDecrement(param_1 + 6);
  if (LVar2 == 0) {
    hObject = (HANDLE)param_1[2];
    if ((hObject != (HANDLE)0x0) && (hObject != (HANDLE)0xffffffff)) {
      CloseHandle(hObject);
    }
    piVar1 = (int *)param_1[7];
    param_1[2] = 0;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))(piVar1);
    }
    param_1[7] = 0;
    if (param_1[1] != 0) {
      SafeFree_Object(param_1[1]);
    }
    param_1[1] = 0;
    *param_1 = &PTR_LAB_00ff2af4;
    SafeFree_Object(param_1);
    LVar2 = 0;
  }
  return LVar2;
}



// 00ba1495  Parse_HexStringToInt

/* AI name (med): parses hex digits from wide string into integer */

undefined4 Parse_HexStringToInt(int param_1,int param_2,int param_3,int *param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  iVar4 = 1;
  do {
    if (param_3 < param_2) {
      *param_4 = iVar3;
      return 1;
    }
    uVar1 = (uint)*(ushort *)(param_1 + param_3 * 2);
    uVar2 = uVar1 - 0x30;
    if (9 < uVar2) {
      if (uVar1 - 0x41 < 6) {
        uVar2 = uVar1 - 0x37;
      }
      else {
        if (5 < uVar1 - 0x61) {
          return 0;
        }
        uVar2 = uVar1 - 0x57;
      }
    }
    iVar3 = iVar3 + uVar2 * iVar4;
    iVar4 = iVar4 << 4;
    param_3 = param_3 + -1;
  } while( true );
}



// 00ba14ef  Str_WideToAnsiAlloc

/* AI name (high): WideCharToMultiByte conversion */

LPSTR Str_WideToAnsiAlloc(LPCWSTR param_1,int param_2)

{
  int iVar1;
  LPSTR lpMultiByteStr;
  
  iVar1 = WideCharToMultiByte(0,0,param_1,param_2,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0);
  if ((iVar1 != 0) &&
     (lpMultiByteStr = (LPSTR)Mem_AllocWithFloatConst(iVar1), lpMultiByteStr != (LPSTR)0x0)) {
    iVar1 = WideCharToMultiByte(0,0,param_1,param_2,lpMultiByteStr,iVar1,(LPCSTR)0x0,(LPBOOL)0x0);
    if (iVar1 != 0) {
      lpMultiByteStr[iVar1 + -1] = '\0';
      return lpMultiByteStr;
    }
    SafeFree_Object(lpMultiByteStr);
  }
  return (LPSTR)0x0;
}



// 00ba154e  Str_ParseCommaPair

/* AI name (med): parses "@id,text" pair, looks up table entry */

undefined4 Str_ParseCommaPair(wchar_t *param_1,undefined4 *param_2,int *param_3)

{
  wchar_t *pwVar1;
  wchar_t wVar2;
  wchar_t *pwVar3;
  int iVar4;
  wchar_t *pwVar5;
  int iVar6;
  
  pwVar5 = param_1;
  pwVar3 = wcschr(param_1,L',');
  if (pwVar3 == (wchar_t *)0x0) {
    return 0;
  }
  iVar6 = (int)pwVar3 - (int)pwVar5 >> 1;
  if (*pwVar5 == L'@') {
    iVar4 = Parse_HexStringToInt(pwVar5 + 1,0,iVar6 + -2,&param_1);
    if (iVar4 == 0) {
      return 0;
    }
    if ((int)param_1 < 0) {
      return 0;
    }
    if ((wchar_t *)0x3f < param_1) {
      return 0;
    }
    param_1 = *(wchar_t **)(&DAT_01988a90 + (int)param_1 * 4);
  }
  else {
    iVar4 = Parse_HexStringToInt(pwVar5,0,iVar6 + -1,&param_1);
    if (iVar4 == 0) {
      return 0;
    }
  }
  pwVar1 = pwVar5 + 1;
  do {
    wVar2 = *pwVar5;
    pwVar5 = pwVar5 + 1;
  } while (wVar2 != L'\0');
  iVar6 = Str_WideToAnsiAlloc(pwVar3 + 1,((int)pwVar5 - (int)pwVar1 >> 1) - iVar6);
  *param_3 = iVar6;
  if (iVar6 == 0) {
    return 0;
  }
  *param_2 = param_1;
  return 1;
}



// 00ba15f4  w_memcpy

undefined4 w_memcpy(int *param_1,uint param_2,size_t *param_3)

{
  uint uVar1;
  
  uVar1 = (**(code **)(*param_1 + 0x14))(param_1);
  if (uVar1 <= param_2) {
    param_2 = uVar1;
  }
  memcpy(param_1,(void *)(param_1[1] + param_1[3]),param_2);
  param_1[3] = param_1[3] + param_2;
  *param_3 = param_2;
  return 0;
}



// 00ba162e  Stream_SeekToPosition

/* AI name (med): seek by begin, current or end with range check */

undefined4 Stream_SeekToPosition(int param_1,byte param_2,int param_3)

{
  if ((param_2 & 1) == 0) {
    if ((param_2 & 2) == 0) {
      if ((param_2 & 4) == 0) {
        return 0x80070057;
      }
      param_3 = (*(int *)(param_1 + 8) - param_3) + -1;
    }
    else {
      param_3 = *(int *)(param_1 + 0xc) + param_3;
    }
  }
  if ((param_3 < 0) || (*(int *)(param_1 + 8) <= param_3)) {
    return 0x80070057;
  }
  *(int *)(param_1 + 0xc) = param_3;
  return 0;
}



// 00ba1673  Obj_CreateRegisterAndRelease

/* AI guess (low): Obj_CreateAndInitOnce - allocates 8-byte object, initializes and releases it
   AI name (med): Creates 8-byte object, registers by name, releases */

int Obj_CreateRegisterAndRelease(void)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)Mem_AllocWithFloatConst(8);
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



// 00ba1724  RefObj_ReleaseVirtual

/* AI name (med): decrements refcount then frees via vtable */

LONG RefObj_ReleaseVirtual(undefined4 *param_1)

{
  LONG LVar1;
  
  LVar1 = InterlockedDecrement(param_1 + 1);
  if (LVar1 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      *param_1 = &PTR_LAB_00ff2b48;
      SafeFree_Object(param_1);
    }
    LVar1 = 0;
  }
  return LVar1;
}



// 00ba174d  Obj_ReleaseRefCount

/* AI name (med): decrements refcount and deletes at zero */

LONG Obj_ReleaseRefCount(undefined4 *param_1)

{
  LONG LVar1;
  
  LVar1 = InterlockedDecrement(param_1 + 1);
  if (LVar1 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      *param_1 = &PTR_LAB_00ff2b2c;
      SafeFree_Object(param_1);
    }
    LVar1 = 0;
  }
  return LVar1;
}



// 00ba1776  Obj_InitWithVtable

/* AI name (med): sets vtable, stores three fields, refcount one */

void Obj_InitWithVtable(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *in_ECX;
  
  in_ECX[3] = 0;
  in_ECX[5] = param_1;
  in_ECX[1] = param_2;
  *in_ECX = &PTR_LAB_00ff2b64;
  in_ECX[4] = 1;
  in_ECX[2] = param_3;
  return;
}



// 00ba17c3  Obj_ReleaseChildRef

/* AI guess (low): Obj_ReleaseChildRef - Releases child reference through vtable if present
   AI name (med): Releases child reference via vtable if present */

undefined4 Obj_ReleaseChildRef(int param_1)

{
  if (*(int *)(param_1 + 0x14) != 0) {
    (**(code **)**(undefined4 **)(param_1 + 0x14))(*(undefined4 **)(param_1 + 0x14));
  }
  return *(undefined4 *)(param_1 + 0x14);
}



// 00ba1851  Class_ReleaseAndDestroy

/* AI name (med): Decrements refcount, destroys object at zero */

LONG Class_ReleaseAndDestroy(undefined4 *param_1)

{
  LONG LVar1;
  
  LVar1 = InterlockedDecrement(param_1 + 4);
  if (LVar1 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      *param_1 = &PTR_LAB_00ff2b64;
      SafeFree_Object(param_1);
    }
    LVar1 = 0;
  }
  return LVar1;
}



// 00ba187a  Parse_CommaSeparatedPair

/* AI name (med): splits wide string at comma and builds pair object */

undefined4 Parse_CommaSeparatedPair(undefined4 param_1,wchar_t *param_2,int *param_3)

{
  wchar_t wVar1;
  wchar_t *_Str;
  wchar_t *pwVar2;
  wchar_t *pwVar3;
  int iVar4;
  int iVar5;
  undefined4 local_8;
  
  _Str = param_2;
  *param_3 = 0;
  if ((param_2 != (wchar_t *)0x0) && (*param_2 != L'\0')) {
    local_8 = 0;
    param_2 = (wchar_t *)0x0;
    pwVar2 = _Str;
    do {
      wVar1 = *pwVar2;
      pwVar2 = pwVar2 + 1;
    } while (wVar1 != L'\0');
    pwVar3 = wcschr(_Str,L',');
    if (pwVar3 != (wchar_t *)0x0) {
      iVar5 = (int)pwVar3 - (int)_Str >> 1;
      iVar4 = Parse_HexStringToInt(_Str,0,iVar5 + -1,&local_8);
      if ((iVar4 == 0) ||
         (iVar4 = Parse_HexStringToInt
                            (_Str,iVar5 + 1,((int)pwVar2 - (int)(_Str + 1) >> 1) + -1,&param_2),
         iVar4 == 0)) {
        return 0x80070057;
      }
      iVar4 = Mem_AllocWithFloatConst(0x18);
      if (iVar4 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = Obj_InitWithVtable(param_1,local_8,param_2);
      }
      if (iVar4 == 0) {
        return 0x8007000e;
      }
      *param_3 = iVar4;
      return 0;
    }
  }
  return 0x80300012;
}



// 00ba193b  Res_LoadFromModule

/* AI name (high): FindResourceA, LoadResource and LockResource path */

DWORD Res_LoadFromModule(undefined4 param_1,short *param_2,HMODULE param_3)

{
  HMODULE pHVar1;
  int iVar2;
  DWORD DVar3;
  HRSRC hResInfo;
  HGLOBAL hResData;
  LPVOID pvVar4;
  
  pHVar1 = param_3;
  param_3->unused = 0;
  if ((param_2 == (short *)0x0) || (*param_2 == 0)) {
    DVar3 = 0x80300012;
  }
  else {
    iVar2 = Str_ParseCommaPair(param_2,&param_3,&param_2);
    if (iVar2 == 0) {
      DVar3 = 0x80004005;
    }
    else {
      hResInfo = FindResourceA(param_3,(LPCSTR)param_2,(LPCSTR)0xa);
      SafeFree_Object(param_2);
      if ((hResInfo != (HRSRC)0x0) &&
         (hResData = LoadResource(param_3,hResInfo), hResData != (HGLOBAL)0x0)) {
        pvVar4 = LockResource(hResData);
        DVar3 = SizeofResource(param_3,hResInfo);
        iVar2 = Mem_AllocWithFloatConst(0x18);
        if (iVar2 == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = Obj_InitWithVtable(param_1,pvVar4,DVar3);
        }
        if (iVar2 == 0) {
          return 0x8007000e;
        }
        pHVar1->unused = iVar2;
        return 0;
      }
      DVar3 = GetLastError();
      if (0 < (int)DVar3) {
        DVar3 = DVar3 & 0xffff | 0x80070000;
      }
    }
  }
  return DVar3;
}



// 00ba1a3e  Obj_CreateProbeAndRelease

/* AI guess (low): Obj_CreateProbeAndRelease - Creates temp object, calls 00B87A87, releases it
   AI name (med): Creates temp object, registers, releases it */

int Obj_CreateProbeAndRelease(void)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)Mem_AllocWithFloatConst(8);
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



// 00ba1a86  Msg_InitHeader3

/* AI name (med): Zeroes struct and stores type 0x14 header */

void Msg_InitHeader3(undefined4 param_1)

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



// 00ba1aa1  w_memset

void w_memset(void)

{
  void *in_EAX;
  int unaff_ESI;
  size_t unaff_EDI;
  
  *(void **)(unaff_ESI + 0x10) = in_EAX;
  memset(in_EAX,0,unaff_EDI);
  *(size_t *)(unaff_ESI + 0xc) = unaff_EDI;
  return;
}



// 00ba1ab4  Obj_InitTypeSixZero

/* AI name (med): calls init helper with type six, zeroes block */

void Obj_InitTypeSixZero(void)

{
  Msg_InitHeader3(6);
  w_memset();
  return;
}



// 00ba1ad2  Msg_ZeroInitType7D2

/* AI guess (low): Buffer_ZeroFixedSizeB - calls allocator helper then zero-fills buffer
   AI name (med): Init message header type 0x7D2 then zero-fills */

void Msg_ZeroInitType7D2(void)

{
  Msg_InitHeader3(0x7d2);
  w_memset();
  return;
}



// 00ba1af3  Msg_ZeroInitType7D6

/* AI guess (low): Memset_Wrap3 - memset helper wrap
   AI name (med): Init message header type 0x7D6 then zero-fills */

void Msg_ZeroInitType7D6(void)

{
  Msg_InitHeader3(0x7d6);
  w_memset();
  return;
}



// 00ba1b14  Msg_ZeroInitType7D7

/* AI guess (low): Obj_InitWithId7D7 - calls 00ba1a86 with id 0x7d7, memset
   AI name (med): Init message header type 0x7D7 then zero-fills */

void Msg_ZeroInitType7D7(void)

{
  Msg_InitHeader3(0x7d7);
  w_memset();
  return;
}



// 00ba1b35  Msg_ZeroInitStore7D8

/* AI guess (low): Wrap_InitWithValue0x7d8 - helper call, memset of fixed block, stores value
   AI name (med): Init message type 0x7D8, zero-fills, stores value */

void Msg_ZeroInitStore7D8(undefined4 param_1)

{
  undefined4 *unaff_EBX;
  
  Msg_InitHeader3(0x7d8);
  w_memset();
  *unaff_EBX = param_1;
  return;
}



// 00ba1b5a  Msg_ZeroInitStore7DC

/* AI guess (low): Init_TypedZeroedObject - Init helper with type id 0x7dc, memset
   AI name (med): Init message type 0x7DC, zero-fills, stores value */

void Msg_ZeroInitStore7DC(undefined4 param_1)

{
  undefined4 *unaff_EBX;
  
  Msg_InitHeader3(0x7dc);
  w_memset();
  *unaff_EBX = param_1;
  return;
}



// 00ba1b7f  Msg_ZeroInitType7DA

/* AI guess (low): Init_TypedZeroedObjectB - Init helper with type id 0x7da, memset
   AI name (med): Init message header type 0x7DA then zero-fills */

void Msg_ZeroInitType7DA(void)

{
  Msg_InitHeader3(0x7da);
  w_memset();
  return;
}



// 00ba1ba0  Msg_ZeroInitStore7DB

/* AI guess (low): Class_ResetAndSetD - helper reset then memset and store parameter
   AI name (med): Init message type 0x7DB, zero-fills, stores value */

void Msg_ZeroInitStore7DB(undefined4 param_1)

{
  undefined4 *unaff_EBX;
  
  Msg_InitHeader3(0x7db);
  w_memset();
  *unaff_EBX = param_1;
  return;
}



// 00ba1bc5  Msg_ZeroInitByte7E5

/* AI guess (low): Wrap_InitTypedByte - typed init helper then byte store
   AI name (med): Init message type 0x7E5, zero-fills, stores byte */

void Msg_ZeroInitByte7E5(undefined1 param_1)

{
  int unaff_EBX;
  
  Msg_InitHeader3(0x7e5);
  w_memset();
  *(undefined1 *)(unaff_EBX + 4) = param_1;
  return;
}



// 00ba1beb  Obj_CheckAndLoadValue

/* AI guess (low): Unk_Calls_b80808 - Calls helpers, purpose unclear
   AI guess (low): Obj_CheckAndLoadValue - Calls lookup helpers, loads value when check fails
   AI name (med): Table lookup; loads value when slot not found */

undefined4 Obj_CheckAndLoadValue(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *in_ECX;
  
  *(undefined4 *)(param_1 + 8) = 1;
  piVar1 = (int *)Table_GetEntryOrDefault(0xff);
  if (*piVar1 == 0) {
    iVar2 = Table_FindMatchingSlot(*in_ECX);
    if (iVar2 == 0) {
      Wrap_RegisterSlotFF(*in_ECX);
    }
  }
  return 0;
}



// 00ba1c20  Obj_EnsureLoadedAndSet

/* AI guess (low): Obj_EnsureLoadedAndSet - Sets flag, loads value via helper when needed
   AI name (med): Sets flag, loads value via helper when not cached */

undefined4 Obj_EnsureLoadedAndSet(undefined4 param_1)

{
  int in_EAX;
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined1 local_24 [28];
  undefined4 local_8;
  
  *(undefined4 *)(in_EAX + 8) = 1;
  piVar1 = (int *)Table_GetEntryOrDefault(0xff);
  if (*piVar1 == 0) {
    iVar2 = Table_FindMatchingSlot(param_1);
    if (iVar2 == 0) {
      Wrap_RegisterSlotFF(param_1);
    }
    if (**(int **)(in_EAX + 0x10) == 1) {
      Msg_ZeroInitByte7E5(0xff);
      puVar4 = local_24;
      local_8 = 1;
      uVar3 = FUN_00b75ba6(param_1);
      Resource_InvokeChainForHandle(uVar3,puVar4);
    }
  }
  return 0;
}



// 00ba1c86  Thunk_EnsureLoadedAndSet

/* AI guess (low): Thunk_00ba1c20 - Forwards to FUN_00ba1c20 with stored pointer
   AI name (high): Forwards to Obj_EnsureLoadedAndSet with stored pointer */

void Thunk_EnsureLoadedAndSet(void)

{
  undefined4 *in_ECX;
  
  Obj_EnsureLoadedAndSet(*in_ECX);
  return;
}



// 00ba1c94  Wrap_EnsureLoadedAndSet

/* AI guess (low): Wrap_Forward_00ba1c94 - single forwarding call to helper
   AI name (high): Single forwarding call to Obj_EnsureLoadedAndSet */

void Wrap_EnsureLoadedAndSet(undefined4 param_1)

{
  Obj_EnsureLoadedAndSet(param_1);
  return;
}



// 00ba1ca4  Xui_ConsumeOneShotAction

/* AI guess (low): Xui_ConsumeOneShotAction - checks state then runs one-shot action
   AI name (med): Checks state, clears flag, runs one-shot release action */

undefined4 Xui_ConsumeOneShotAction(int param_1)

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



// 00ba1cd3  Obj_ClearFieldAndMark

/* AI guess (low): Reset_ReturnZero - clears field and returns zero
   AI name (med): Clears field, marks registry entry locked, returns zero */

undefined4 Obj_ClearFieldAndMark(void)

{
  undefined4 *in_ECX;
  
  in_ECX[3] = 0;
  Registry_MarkEntryLocked(*in_ECX,1);
  return 0;
}



// 00ba1ce5  Query_SetValueFromHandle

/* AI guess (low): Query_SetValueFromHandle - queries value by handle and stores result
   AI name (med): Queries value by handle, stores result */

undefined4 Query_SetValueFromHandle(int param_1)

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
  Msg_ZeroInitType7D6(local_14);
  local_c = 1;
  local_8 = *puVar1;
  Resource_InvokeChainForHandle(uVar2,local_28);
  return 0;
}



// 00ba1d2a  Obj_ReleaseBindingIfSet

/* AI guess (low): Obj_ReleaseBindingIfSet - releases binding and sets result flag
   AI name (med): Releases binding if set, sets result flag */

undefined4 Obj_ReleaseBindingIfSet(int param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x4c) != 0) {
    Global_ReleaseAndNotify();
    *(undefined4 *)(in_ECX + 0x4c) = 0;
    *(undefined4 *)(param_1 + 8) = 1;
  }
  return 0;
}



// 00ba1d4d  Obj_ClearField4C

/* AI guess (low): Obj_ClearField4C - Clears field 0x4C and returns zero
   AI name (high): Clears field at offset 0x4C, returns zero */

undefined4 Obj_ClearField4C(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x4c) = 0;
  return 0;
}



// 00ba1d56  Obj_SetFlagOne_1d56

/* AI guess (low): Set_FieldTo1ReturnZero - sets field to one, returns zero
   AI name (med): Sets result field to one, returns zero */

undefined4 Obj_SetFlagOne_1d56(int param_1)

{
  *(undefined4 *)(param_1 + 8) = 1;
  return 0;
}



// 00ba1d66  Obj_SetFlag8Return0

/* AI name (med): sets dword at offset 8 to one, returns zero */

undefined4 Obj_SetFlag8Return0(int param_1)

{
  *(undefined4 *)(param_1 + 8) = 1;
  return 0;
}



// 00ba1d76  Class_SetFlagOne_1d76

/* AI guess (low): Class_SetFlagReturnZero - Sets field to one and returns zero
   AI name (med): Sets result field to one, returns zero */

undefined4 Class_SetFlagOne_1d76(int param_1)

{
  *(undefined4 *)(param_1 + 8) = 1;
  return 0;
}



// 00ba1d86  Query_GetPairOrError

/* AI guess (low): Query_GetPairOrError - reads two values, returns error code when empty
   AI name (med): Reads two values, returns error when empty */

int Query_GetPairOrError(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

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



// 00ba1dcb  Xui_QueryWithOutParam

/* AI guess (low): Xui_QueryWithOutParam - Queries XUI object, writes optional out value
   AI name (med): Queries XUI object, writes optional out value */

undefined4 Xui_QueryWithOutParam(undefined4 param_1)

{
  undefined4 *unaff_ESI;
  undefined1 local_20 [20];
  undefined4 local_c;
  undefined4 local_8;
  
  Msg_ZeroInitType7D7(&local_c);
  Resource_InvokeChainForHandle(param_1,local_20);
  if (unaff_ESI != (undefined4 *)0x0) {
    *unaff_ESI = local_8;
  }
  return local_c;
}



// 00ba1df9  Msg_StoreParamAndInvoke

/* AI guess (low): Unk_CallHelpersWithParams2 - Calls helper then sends result via callback
   AI name (med): Init message with param, invokes chain, sends result */

void Msg_StoreParamAndInvoke(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_18 [20];
  
  Msg_ZeroInitStore7D8(param_2);
  Resource_InvokeChainForHandle(param_1,local_18);
  return;
}



// 00ba1e1f  Get_ClampedNonNegative

/* AI guess (low): Get_ClampedNonNegative - returns value clamped to zero minimum
   AI name (med): Returns queried value clamped to zero minimum */

int Get_ClampedNonNegative(undefined4 param_1)

{
  int iVar1;
  undefined1 local_20 [24];
  int local_8;
  
  Msg_ZeroInitStore7DC(1);
  iVar1 = Resource_InvokeChainForHandle(param_1,local_20);
  if ((iVar1 < 0) || (local_8 < 0)) {
    local_8 = 0;
  }
  return local_8;
}



// 00ba1e51  Lookup_ResolveOrInvalid

/* AI guess (low): Lookup_ResolveOrInvalid - resolves handle and returns -1 on error
   AI name (med): Resolves handle, returns -1 on error */

undefined4 Lookup_ResolveOrInvalid(undefined4 param_1)

{
  int iVar1;
  undefined1 local_1c [20];
  undefined4 local_8;
  
  Msg_ZeroInitType7DA(&local_8);
  iVar1 = Resource_InvokeChainForHandle(param_1,local_1c);
  if (iVar1 < 0) {
    local_8 = 0xffffffff;
  }
  return local_8;
}



// 00ba1e7f  Wrap_InitStoreAndInvoke

/* AI guess (low): Wrap_Forward_ba1ba0 - Forwards to FUN_00ba1ba0
   AI name (med): Forwards init store to helper, invokes chain */

void Wrap_InitStoreAndInvoke(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_18 [20];
  
  Msg_ZeroInitStore7DB(param_2);
  Resource_InvokeChainForHandle(param_1,local_18);
  return;
}



// 00ba1ea5  Xui_QueryStoredValue

/* AI guess (low): Xui_QueryStoredValue - Helper query then string-based value lookup
   AI name (med): Init message helper, invokes chain, returns value */

undefined4 Xui_QueryStoredValue(undefined4 param_1)

{
  undefined1 local_1c [20];
  undefined4 local_8;
  
  Msg_ZeroInitType7D2(&local_8);
  Resource_InvokeChainForHandle(param_1,local_1c);
  return local_8;
}



// 00ba1eca  Xui_ReadValueOrZero2

/* AI guess (low): Xui_ReadValueOrZero2 - reads XUI value into result, zero on failure
   AI name (med): Reads XUI value into result, zero on failure */

undefined4 Xui_ReadValueOrZero2(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 local_24 [20];
  undefined4 local_10;
  
  Msg_ZeroInitByte7E5(param_2);
  iVar1 = Resource_InvokeChainForHandle(param_1,local_24);
  if (iVar1 < 0) {
    local_10 = 0;
  }
  return local_10;
}



// 00ba1efb  Range_IsIndexVisible_B

/* AI name (med): range check of index against two getters, duplicate form */

undefined4 Range_IsIndexVisible_B(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = Lookup_ResolveOrInvalid(param_1);
  iVar2 = Get_ClampedNonNegative(param_1);
  if ((((param_2 < 0) || (iVar1 < 0)) || (iVar2 < 1)) ||
     ((param_2 < iVar1 || (iVar2 + iVar1 <= param_2)))) {
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
  }
  return uVar3;
}



// 00ba1f37  Sequence_TryThenFallback

/* AI guess (low): Sequence_TryThenFallback - two-step call with fallback helper
   AI name (med): Two-step call with fallback helper on failure */

int Sequence_TryThenFallback(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = Msg_StoreParamAndInvoke(param_1,param_2);
  if ((iVar1 < 0) || (iVar2 = Range_IsIndexVisible_B(param_1,param_2), iVar2 != 0)) {
    return iVar1;
  }
  iVar1 = Wrap_InitStoreAndInvoke();
  return iVar1;
}



// 00ba1f69  Ctl_UpdateNodeState

/* AI guess (low): Ctl_UpdateNodeState - updates node state, branches on flag
   AI name (med): Updates node state, branches on global flag */

undefined4 Ctl_UpdateNodeState(int param_1)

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
    Msg_ZeroInitType7D6(local_14);
    local_8 = *piVar1;
    local_c = 1;
    Resource_InvokeChainForHandle(uVar2,local_28);
  }
  else {
    iVar3 = Xui_QueryStoredValue(uVar2);
    if ((iVar3 != 0) && (*piVar1 != 0)) {
      param_1 = 0;
      Com_QueryPropertyValue(uVar2,&param_1);
      if (param_1 != 0) {
        iVar3 = Handle_FindSlotForValue(uVar2);
        if (iVar3 == 0) {
          Wrap_RegisterSlotFF(uVar2);
        }
      }
    }
  }
  return 0;
}



// 00ba1feb  Xui_StepValueByMultiplier

/* AI guess (low): Xui_StepValueByMultiplier - adjusts value by step scaled by parameter
   AI name (med): Adjusts value by step scaled by parameter */

undefined4 Xui_StepValueByMultiplier(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *in_ECX;
  
  uVar1 = FUN_00b75ba6(*in_ECX);
  if ((in_ECX[0x18] == 2) || (in_ECX[0x18] == 3)) {
    iVar2 = Obj_GetFieldByModeB();
    iVar3 = Xui_QueryWithOutParam(uVar1);
    iVar3 = iVar3 + iVar2 * param_1;
    if (-1 < iVar3) {
      Sequence_TryThenFallback(uVar1,iVar3);
    }
  }
  else {
    iVar2 = Obj_GetFieldByModeB();
    iVar3 = Lookup_ResolveOrInvalid(uVar1);
    Wrap_InitStoreAndInvoke(uVar1,iVar3 + iVar2 * param_1);
  }
  return 1;
}



// 00ba204f  Obj_StepValueFromRecord

/* AI guess (low): Unk_ProcessTwoC - Two helper calls, no clear purpose
   AI guess (low): Obj_StepValueFromRecord - Divides record field, applies step helper
   AI name (med): Divides record field by -0x78, applies step helper */

undefined4 Obj_StepValueFromRecord(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)Table_GetEntryOrDefault(0xff);
  if (*piVar1 == 0) {
    uVar2 = Xui_StepValueByMultiplier(*(int *)(*(int *)(param_1 + 0x10) + 8) / -0x78);
    *(undefined4 *)(param_1 + 8) = uVar2;
  }
  else {
    *(undefined4 *)(param_1 + 8) = 1;
  }
  return 0;
}



// 00ba2091  Obj_CheckThenQueryProp

/* AI guess (low): Obj_CheckThenQueryProp - Checks cached global lookup, then queries property
   string
   AI name (med): Checks cached lookup, queries property string */

undefined4 Obj_CheckThenQueryProp(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  int local_8;
  
  piVar1 = (int *)Table_GetEntryOrDefault(0xff);
  if (*piVar1 == 0) {
    local_8 = 0;
    Obj_QueryStringProperty(*in_ECX,&local_8);
    if (local_8 == 0) {
      return 0x8030000b;
    }
    uVar2 = Xui_GetIdFieldOrNegOne(*in_ECX);
    Msg_StoreParamAndInvoke(local_8,uVar2);
  }
  else {
    *(undefined4 *)(param_1 + 8) = 1;
  }
  return 0;
}



// 00ba20e6  Obj_TryCommitChecked

/* AI guess (low): Obj_TryCommitChecked - commits object state after validation helpers
   AI name (med): Commits object state after validation helpers succeed */

undefined4 Obj_TryCommitChecked(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *in_ECX;
  
  if (((byte)DAT_01987298 & 2) != 0) {
    piVar1 = *(int **)(param_1 + 0x10);
    *(undefined4 *)(param_1 + 8) = 1;
    Obj_QueryStringProperty(*in_ECX,&param_1);
    if (((param_1 != 0) && (iVar2 = Xui_QueryStoredValue(param_1), iVar2 != 0)) && (*piVar1 != 0)) {
      iVar2 = Handle_FindSlotForValue(param_1);
      if (iVar2 == 0) {
        Wrap_RegisterSlotFF(param_1);
      }
      uVar3 = Xui_GetIdFieldOrNegOne(*in_ECX);
      Msg_StoreParamAndInvoke(param_1,uVar3);
    }
  }
  return 0;
}



// 00ba2151  Timer_StartTimedFade

/* AI guess (low): Sound_StartTimedFade - Sets flag, starts timer and fade helper when conditions
   met
   AI name (med): Sets flag, starts tick timer and fade helper when eligible */

undefined4 Timer_StartTimedFade(int param_1)

{
  int *piVar1;
  undefined4 *in_ECX;
  
  *(undefined4 *)(param_1 + 8) = 1;
  if (in_ECX[2] != 0) {
    piVar1 = (int *)Table_GetEntryOrDefault(0xff);
    if ((*piVar1 == 0) && (**(int **)(param_1 + 0x10) == 1)) {
      in_ECX[3] = 1;
      Xui_ReplaceCachedString(*in_ECX);
      in_ECX[4] = 0;
      Timer_GetTickLocked(*in_ECX,1,500);
      Xui_ReadValueOrZero2(*in_ECX,0xff);
    }
  }
  return 0;
}



// 00ba21aa  Class_ResetPlayback

/* AI name (med): state flip, stop helpers */

undefined4 Class_ResetPlayback(int param_1)

{
  undefined4 *in_ECX;
  
  if ((in_ECX[3] != 0) && (**(int **)(param_1 + 0x10) == 1)) {
    *(undefined4 *)(param_1 + 8) = 1;
    if (in_ECX[2] == 0) {
      in_ECX[3] = 0;
      Registry_MarkEntryLocked(*in_ECX,1);
      Global_ReleaseAndNotify();
    }
    else {
      Xui_ReadValueOrZero2(*in_ECX,0xff);
      if (in_ECX[4] == 0) {
        in_ECX[4] = 1;
        Timer_GetTickLocked(*in_ECX,1,0x78);
      }
    }
  }
  return 0;
}



// 00ba2204  Slider_SetValueFromRecord

/* AI guess (low): Unk_Calls_ba1ea5 - Calls helpers, purpose unclear
   AI name (med): Sets clamped slider value from record field and step */

undefined4 Slider_SetValueFromRecord(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *in_ECX;
  
  *(undefined4 *)(param_1 + 8) = 1;
  iVar1 = Xui_QueryStoredValue(*in_ECX);
  if (iVar1 != 0) {
    piVar2 = (int *)Table_GetEntryOrDefault(0xff);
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



// 00ba2262  Camera_InvertViewMatrix

/* AI name (med): Calls D3DXMatrixInverse and transform coord */

void Camera_InvertViewMatrix(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  undefined1 local_58 [64];
  float local_18;
  float local_14;
  undefined4 local_10;
  int local_c;
  undefined1 local_8 [4];
  
  if (*(int *)(in_ECX + 4) != 0) {
    Query_GetPairOrError(*(int *)(in_ECX + 4),&local_c,local_8);
    Wrap_CopyFromMember16(*(undefined4 *)(in_ECX + 4),local_58);
    D3DXMatrixInverse(local_58,0,local_58);
    local_18 = (float)*(int *)(param_1 + 0xc);
    local_14 = (float)*(int *)(param_1 + 0x10);
    local_10 = 0;
    D3DXVec3TransformCoord(&local_18,&local_18,local_58);
    if (*(int *)(in_ECX + 0x1c) != 0) {
      iVar1 = *(int *)(in_ECX + 0x1c);
      iVar2 = *(int *)(in_ECX + 0x10);
      local_c = *(int *)(in_ECX + 0x14) - iVar2;
      iVar3 = Math_RoundDoubleToInt64();
      Slider_SetValueClamped(((iVar3 + iVar2) / iVar1) * iVar1);
    }
  }
  return;
}



// 00ba230d  Obj_InvertViewIfMode

/* AI guess (low): Obj_ProcessWithLookup - Processes with lookup helpers
   AI guess (low): Obj_InvertViewIfMode - Checks lookup, sets mode flag, inverts view matrix
   AI name (med): Checks stored value, sets mode flag, inverts view matrix */

undefined4 Obj_InvertViewIfMode(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *in_ECX;
  
  *(undefined4 *)(param_1 + 8) = 1;
  iVar1 = Xui_QueryStoredValue(*in_ECX);
  if (iVar1 != 0) {
    piVar2 = (int *)Table_GetEntryOrDefault(0xff);
    if (*piVar2 == 0) {
      iVar1 = Table_FindMatchingSlot(*in_ECX);
      if (iVar1 == 0) {
        Wrap_RegisterSlotFF(*in_ECX);
      }
      piVar2 = *(int **)(param_1 + 0x10);
      if (*piVar2 == 1) {
        Xui_ReplaceCachedString(*in_ECX);
        in_ECX[0x13] = 1;
        Camera_InvertViewMatrix(piVar2);
      }
    }
  }
  return 0;
}



// 00ba2369  Obj_MarkDirtyIfSet

/* AI guess (low): Obj_MarkDirtyIfSet - sets dirty flag and calls helper when field set
   AI name (med): Sets dirty flag and calls helper when field is set */

undefined4 Obj_MarkDirtyIfSet(int param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x4c) != 0) {
    *(undefined4 *)(param_1 + 8) = 1;
    Camera_InvertViewMatrix(*(undefined4 *)(param_1 + 0x10));
  }
  return 0;
}



// 00ba2387  Vec8_ZeroFill

/* AI name (med): Zeroes eight dwords */

void Vec8_ZeroFill(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  return;
}



// 00ba23a7  Wrap_AssignWStrField4

/* AI guess (low): Wrap_SetFieldAt4 - tail-calls FUN_00b75bf5
   AI name (high): Assigns wide string to field at offset 4 */

void Wrap_AssignWStrField4(int param_1,undefined4 param_2)

{
  WStr_AssignAlloc(param_1 + 4,param_2);
  return;
}



// 00ba23d9  w_InitializeCriticalSection_dup

void w_InitializeCriticalSection_dup(void)

{
  undefined4 in_ECX;
  
  Class_InitDefaultsByte50(in_ECX);
  return;
}



// 00ba2407  Obj_ReleaseItemsAndFree

/* AI guess (low): Unk_Dispatch_00ba2407 - Calls three helpers, no strings
   AI name (med): Releases item array, optional loop, frees owner by flag */

void Obj_ReleaseItemsAndFree(byte param_1)

{
  int in_ECX;
  
  if ((param_1 & 2) == 0) {
    Obj_ReleaseItemArray(in_ECX);
    if ((param_1 & 1) != 0) {
      SafeFree_Object(in_ECX);
    }
  }
  else {
    Wwise::Loop_CallNTimes(in_ECX,0x10,*(undefined4 *)(in_ECX + -4),&LAB_00ba23e6);
    if ((param_1 & 1) != 0) {
      SafeFree_Object((undefined4 *)(in_ECX + -4));
    }
  }
  return;
}



// 00ba244f  Obj_ResetAndReleaseBuffers

/* AI guess (low): Unk_ReleaseHelpers - Calls release helpers
   AI name (med): Frees owned buffers and zeroes all fields */

void Obj_ResetAndReleaseBuffers(byte *param_1)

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
      Obj_ReleaseItemsAndFree(3);
    }
  }
  else {
    iVar6 = 0;
    if (0 < *(int *)(param_1 + 8)) {
      iVar5 = 0;
      do {
        Holder_FreeIfOwned(*(int *)(param_1 + 0xc) + iVar5);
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



// 00ba24f4  Obj_ResetAndReleaseBuffers
// (thunk/external - skipped)

// 00ba24f9  Xui_CopyRecordTable

/* AI name (med): deep-copies tables of 12-byte and 16-byte records */

int Xui_CopyRecordTable(int param_1,uint *param_2)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  
  iVar1 = (int)param_2;
  Obj_ResetAndReleaseBuffers(param_2);
  iVar2 = Wrap_AssignWStrField4(param_2,*(undefined4 *)(param_1 + 4));
  if (-1 < iVar2) {
    uVar5 = *(uint *)(param_1 + 8);
    uVar4 = -(uint)((int)((ulonglong)uVar5 * 0xc >> 0x20) != 0) | (uint)((ulonglong)uVar5 * 0xc);
    puVar3 = (uint *)Mem_AllocWithFloatConst(-(uint)(0xfffffffb < uVar4) | uVar4 + 4);
    if (puVar3 == (uint *)0x0) {
      puVar3 = (uint *)0x0;
    }
    else {
      *puVar3 = uVar5;
      puVar3 = puVar3 + 1;
      param_2 = puVar3;
      while (uVar5 = uVar5 - 1, -1 < (int)uVar5) {
        Struct_ZeroThreeDwords(param_2);
        param_2 = param_2 + 3;
      }
    }
    *(uint **)(iVar1 + 0xc) = puVar3;
    if (puVar3 != (uint *)0x0) {
      iVar2 = Mem_AllocWithFloatConst(*(int *)(param_1 + 8) << 2);
      iVar6 = 0;
      *(int *)(iVar1 + 0x10) = iVar2;
      if (iVar2 != 0) {
        if (0 < *(int *)(param_1 + 8)) {
          param_2 = (uint *)0x0;
          do {
            iVar2 = Array_CloneDwords(*(int *)(param_1 + 0xc) + (int)param_2,
                                      *(int *)(iVar1 + 0xc) + (int)param_2);
            if (iVar2 < 0) {
              return iVar2;
            }
            param_2 = (uint *)((int)param_2 + 0xc);
            *(undefined4 *)(*(int *)(iVar1 + 0x10) + iVar6 * 4) =
                 *(undefined4 *)(*(int *)(param_1 + 0x10) + iVar6 * 4);
            iVar6 = iVar6 + 1;
          } while (iVar6 < *(int *)(param_1 + 8));
        }
        *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(param_1 + 8);
        uVar5 = *(uint *)(param_1 + 0x14);
        uVar4 = -(uint)((int)((ulonglong)uVar5 * 0x10 >> 0x20) != 0) |
                (uint)((ulonglong)uVar5 * 0x10);
        puVar3 = (uint *)Mem_AllocWithFloatConst(-(uint)(0xfffffffb < uVar4) | uVar4 + 4);
        if (puVar3 == (uint *)0x0) {
          puVar3 = (uint *)0x0;
        }
        else {
          *puVar3 = uVar5;
          puVar3 = puVar3 + 1;
          param_2 = puVar3;
          while (uVar5 = uVar5 - 1, -1 < (int)uVar5) {
            Class_InitDefaultsByte50(param_2);
            param_2 = param_2 + 4;
          }
        }
        iVar2 = 0;
        *(uint **)(iVar1 + 0x18) = puVar3;
        if (puVar3 != (uint *)0x0) {
          param_2 = (uint *)0x0;
          if (0 < *(int *)(param_1 + 0x14)) {
            do {
              iVar6 = Struct_CopyAssignVec14
                                (*(int *)(param_1 + 0x18) + iVar2,*(int *)(iVar1 + 0x18) + iVar2);
              if (iVar6 < 0) {
                return iVar6;
              }
              param_2 = (uint *)((int)param_2 + 1);
              iVar2 = iVar2 + 0x10;
            } while ((int)param_2 < *(int *)(param_1 + 0x14));
          }
          *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)(param_1 + 0x14);
          return 0;
        }
      }
    }
    iVar2 = -0x7ff8fff2;
  }
  return iVar2;
}



// 00ba26a3  Obj_ReleaseTwoHandles

/* AI name (med): releases two handle fields and clears them */

void Obj_ReleaseTwoHandles(undefined4 *param_1)

{
  SafeFree_Object(*param_1);
  *param_1 = 0;
  SafeFree_Object(param_1[3]);
  param_1[3] = 0;
  return;
}



// 00ba26c2  Struct_ZeroFourDwords

/* AI guess (low): Obj_ZeroInitFourB - zeroes four dwords
   AI name (high): Zeroes four dwords at pointer */

void Struct_ZeroFourDwords(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  return;
}



// 00ba26d6  Obj_ReleaseTwoHandles
// (thunk/external - skipped)

// 00ba26db  Class_CopyWideStringPair

/* AI name (med): copies two string fields with allocation */

int Class_CopyWideStringPair(int *param_1,undefined4 *param_2)

{
  int iVar1;
  
  Obj_ReleaseTwoHandles(param_2);
  param_2[1] = param_1[1];
  param_2[2] = param_1[2];
  if (*param_1 == 0) {
    *param_2 = 0;
  }
  else {
    iVar1 = WStr_AssignAlloc(param_2,*param_1);
    if (iVar1 < 0) {
      return iVar1;
    }
  }
  if (param_1[3] == 0) {
    param_2[3] = 0;
  }
  else {
    iVar1 = WStr_AssignAlloc(param_2 + 3,param_1[3]);
    if (iVar1 < 0) {
      return iVar1;
    }
  }
  return 0;
}



// 00ba272d  Array_CreateWithInit

/* AI guess (low): Unk_LookupPtr - Lookup returns pointer
   AI name (med): Allocates count-by-size array, runs init callback per element */

int * Array_CreateWithInit(int param_1,int param_2,code *param_3)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)Mem_AllocWithFloatConst(param_1 * param_2 + 8);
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



// 00ba277b  Array_ForEachThenFree

/* AI name (med): Calls callback per element, then frees array */

void Array_ForEachThenFree(int *param_1,code *param_2)

{
  int iVar1;
  
  iVar1 = 0;
  if (param_1 != (int *)0x0) {
    if ((param_2 != (code *)0x0) && (0 < *param_1)) {
      do {
        (*param_2)((int)param_1 + param_1[1] * iVar1 + 8);
        iVar1 = iVar1 + 1;
      } while (iVar1 < *param_1);
    }
    SafeFree_Object(param_1);
  }
  return;
}



// 00ba27b3  Class_InitDefaultsByte50

/* AI guess (low): Class_InitDefaultsWith50 - Zeroes fields and sets default byte value 0x32
   AI name (med): Zeroes fields and sets default byte value 0x32 */

void Class_InitDefaultsByte50(undefined4 *param_1)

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



// 00ba281b  Class_InitDefaultsByte50
// (thunk/external - skipped)

// 00ba2820  Struct_CopyAssignVec14

/* AI name (med): copy-assigns vector of 0x14-stride elements */

int Struct_CopyAssignVec14(undefined4 *param_1,uint *param_2)

{
  undefined4 *puVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  
  puVar1 = param_2;
  Class_InitDefaultsByte50(param_2);
  *param_2 = *param_1;
  *(byte *)(param_2 + 1) =
       *(byte *)(param_2 + 1) ^ (*(byte *)(param_1 + 1) ^ *(byte *)(param_2 + 1)) & 6;
  *(undefined1 *)((int)param_2 + 5) = *(undefined1 *)((int)param_1 + 5);
  *(undefined1 *)((int)param_2 + 6) = *(undefined1 *)((int)param_1 + 6);
  *(undefined1 *)((int)param_2 + 7) = *(undefined1 *)((int)param_1 + 7);
  uVar5 = param_1[2];
  if (0 < (int)uVar5) {
    uVar4 = -(uint)((int)((ulonglong)uVar5 * 0x14 >> 0x20) != 0) | (uint)((ulonglong)uVar5 * 0x14);
    puVar2 = (uint *)Mem_AllocWithFloatConst(-(uint)(0xfffffffb < uVar4) | uVar4 + 4);
    if (puVar2 == (uint *)0x0) {
      puVar2 = (uint *)0x0;
    }
    else {
      *puVar2 = uVar5;
      puVar2 = puVar2 + 1;
      param_2 = puVar2;
      while (uVar5 = uVar5 - 1, -1 < (int)uVar5) {
        Variant_ZeroTypeAndValue(param_2);
        param_2 = param_2 + 5;
      }
    }
    iVar6 = 0;
    puVar1[3] = puVar2;
    if (puVar2 == (uint *)0x0) {
      return -0x7ff8fff2;
    }
    param_2 = (uint *)0x0;
    if (0 < (int)param_1[2]) {
      do {
        iVar3 = Variant_SetByKind(puVar1[3] + iVar6,param_1[3] + iVar6);
        if (iVar3 < 0) {
          return iVar3;
        }
        param_2 = (uint *)((int)param_2 + 1);
        iVar6 = iVar6 + 0x14;
      } while ((int)param_2 < (int)param_1[2]);
    }
    puVar1[2] = param_1[2];
  }
  return 0;
}



// 00ba28f1  Obj_ReleaseItemArray

/* AI name (med): Releases each item in array, or resets single entry */

void Obj_ReleaseItemArray(int param_1)

{
  int iVar1;
  int iVar2;
  
  if ((*(byte *)(param_1 + 4) & 1) == 0) {
    if (*(int *)(param_1 + 0xc) != 0) {
      Dtor_ResetArrayOrHandle(3);
    }
  }
  else {
    iVar1 = 0;
    iVar2 = 0;
    if (0 < *(int *)(param_1 + 8)) {
      do {
        Variant_ResetHandle(*(int *)(param_1 + 0xc) + iVar1);
        iVar2 = iVar2 + 1;
        iVar1 = iVar1 + 0x14;
      } while (iVar2 < *(int *)(param_1 + 8));
    }
  }
  return;
}



// 00ba2931  w__CIsqrt

float10 w__CIsqrt(void)

{
  float10 fVar1;
  
  fVar1 = (float10)_CIsqrt();
  return (float10)(float)fVar1;
}



// 00ba2970  w__CIsqrt

float10 w__CIsqrt(void)

{
  float10 fVar1;
  
  fVar1 = (float10)_CIsqrt();
  return (float10)(float)fVar1;
}



// 00ba2a2e  Obj_SetIndexIfChanged

/* AI guess (low): Unk_VcallRead_00ba2a2e - Vtable call on object
   AI guess (low): Obj_SetIndexIfChanged - Calls vtable slot 0x20 when index value changes
   AI name (med): Calls vtable slot 0x20 only when index value changes */

undefined4 Obj_SetIndexIfChanged(int param_1)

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



// 00ba2a9e  Color_ApplyArgbToTarget

/* AI name (high): Unpacks ARGB to floats and calls target virtual */

void Color_ApplyArgbToTarget(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  uint local_8;
  
  uVar1 = in_ECX[0x32];
  local_18 = (float)(uVar1 >> 0x10 & 0xff) * 0.003921569;
  local_8 = uVar1 >> 0x18;
  local_14 = (float)(uVar1 >> 8 & 0xff) * 0.003921569;
  local_10 = (float)(uVar1 & 0xff) * 0.003921569;
  local_c = (float)local_8 * 0.003921569;
  (**(code **)(*(int *)*in_ECX + 0x28))((int *)*in_ECX,1,&local_18,1);
  return;
}



// 00ba2b06  Color_SetArgbIfChanged

/* AI guess (low): Setter_FieldWithRefresh - Stores field, calls 00BA2A9E when count positive
   AI name (med): Stores ARGB value, applies to target when count positive */

undefined4 Color_SetArgbIfChanged(int param_1)

{
  int in_ECX;
  
  if ((*(int *)(in_ECX + 200) != param_1) &&
     (*(int *)(in_ECX + 200) = param_1, 0 < *(int *)(in_ECX + 0xc4))) {
    Color_ApplyArgbToTarget();
  }
  return 0;
}



// 00ba2b29  Shader_SetParamBlock

/* AI guess (low): Shader_SetParamBlock - copies 16 params and sets via virtual calls
   AI name (med): Copies 16 params, sets four via virtual calls */

void Shader_SetParamBlock(undefined4 *param_1)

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



// 00ba2b8d  Obj_CopyBlock16Dwords

/* AI name (med): copies sixteen dwords from object at +0xF0 */

undefined4 Obj_CopyBlock16Dwords(undefined4 *param_1,undefined4 *param_2)

{
  int in_ECX;
  int iVar1;
  undefined4 *puVar2;
  
  *param_2 = *(undefined4 *)(in_ECX + 0xec);
  puVar2 = (undefined4 *)(in_ECX + 0xf0);
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *param_1 = *puVar2;
    puVar2 = puVar2 + 1;
    param_1 = param_1 + 1;
  }
  return 0;
}



// 00ba2be9  Vec2_Equals

/* AI name (med): compares two floats for equality */

undefined4 Vec2_Equals(float *param_1)

{
  undefined4 uVar1;
  float *in_ECX;
  
  if ((*param_1 == *in_ECX) && (param_1[1] == in_ECX[1])) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



// 00ba2c35  Class_ResetBoundsToLimits

/* AI name (high): sets min and max to float limits */

void Class_ResetBoundsToLimits(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0x7f7fffff;
  in_ECX[1] = 0x7f7fffff;
  in_ECX[2] = 0xff7fffff;
  in_ECX[3] = 0xff7fffff;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  return;
}



// 00ba2c78  Ctor_ClearLinkList

/* AI name (med): frees list nodes, resets head */

void Ctor_ClearLinkList(void)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  iVar2 = *(int *)(in_ECX + 0x10);
  if (iVar2 != 0) {
    do {
      iVar1 = *(int *)(iVar2 + 0x10);
      Pool_FreeSlotLocked(iVar2);
      iVar2 = iVar1;
    } while (iVar1 != *(int *)(in_ECX + 0x10));
  }
  *(undefined4 *)(in_ECX + 0x10) = 0;
  return;
}



// 00ba2c9a  Bounds_AddPointNode

/* AI name (med): updates min and max bounds, appends node */

undefined4 Bounds_AddPointNode(float param_1,float param_2)

{
  float fVar1;
  float *pfVar2;
  undefined4 uVar3;
  float *in_ECX;
  
  pfVar2 = (float *)FUN_00b752df(0x18);
  if (pfVar2 == (float *)0x0) {
    pfVar2 = (float *)0x0;
  }
  else {
    *(undefined1 *)(pfVar2 + 3) = 0;
    pfVar2[4] = 0.0;
    pfVar2[5] = 0.0;
  }
  if (pfVar2 == (float *)0x0) {
    uVar3 = 0x8007000e;
  }
  else {
    if (param_1 < *in_ECX) {
      *in_ECX = param_1;
    }
    if (in_ECX[2] < param_1) {
      in_ECX[2] = param_1;
    }
    if (param_2 < in_ECX[1]) {
      in_ECX[1] = param_2;
    }
    if (in_ECX[3] < param_2) {
      in_ECX[3] = param_2;
    }
    *pfVar2 = in_ECX[5];
    in_ECX[5] = (float)((int)in_ECX[5] + 1);
    pfVar2[1] = param_1;
    pfVar2[2] = param_2;
    pfVar2[4] = in_ECX[4];
    if (in_ECX[4] == 0.0) {
      in_ECX[4] = (float)pfVar2;
      pfVar2[5] = (float)pfVar2;
      *(float **)((int)in_ECX[4] + 0x10) = pfVar2;
    }
    else {
      fVar1 = *(float *)((int)in_ECX[4] + 0x14);
      pfVar2[5] = fVar1;
      *(float **)((int)fVar1 + 0x10) = pfVar2;
      *(float **)((int)in_ECX[4] + 0x14) = pfVar2;
    }
    uVar3 = 0;
  }
  return uVar3;
}



// 00ba2d46  Geom_Orient2D

/* AI name (med): 2D orientation test returns -1, 0 or 1 */

undefined4
Geom_Orient2D(float param_1,float param_2,float param_3,float param_4,float param_5,float param_6)

{
  float fVar1;
  undefined4 uVar2;
  
  fVar1 = (param_3 - param_1) * (param_6 - param_2) - (param_5 - param_1) * (param_4 - param_2);
  if (fVar1 <= 0.5) {
    if (-0.5 <= fVar1) {
      uVar2 = 0;
    }
    else {
      uVar2 = 0xffffffff;
    }
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}



// 00ba2d9a  Geom_OrientPositiveSwap

/* AI guess (low): Unk_CompareBoxResult - compares helper distance result against zero
   AI name (med): Orientation test with swapped args, returns positive result */

bool Geom_OrientPositiveSwap
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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



// 00ba2ddb  Geom_OrientNonNegative

/* AI guess (low): Pair_ValidateSelection - chooses arguments and calls helper
   AI name (med): Orientation test with selected args, returns non-negative */

bool Geom_OrientNonNegative
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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



// 00ba2e33  Geom_IsCollinear

/* AI guess (low): Test_SegmentOverlap - Wrapper returning true when overlap test fails
   AI name (med): Wrapper: orientation test returns true when zero */

bool Geom_IsCollinear(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                     undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  
  iVar1 = Geom_Orient2D(param_1,param_2,param_3,param_4,param_5,param_6);
  return iVar1 == 0;
}



// 00ba2e56  Range_OverlapsWithNaNCheck

/* AI name (med): Tests interval overlap, handling NaN inputs */

undefined4
Range_OverlapsWithNaNCheck
          (float param_1,float param_2,float param_3,float param_4,float param_5,float param_6)

{
  undefined4 uVar1;
  
  uVar1 = Geom_IsCollinear(param_1,param_2,param_3,param_4,param_5,param_6);
  if ((char)uVar1 == '\0') {
    return uVar1;
  }
  if (param_3 == param_1) {
    if ((param_2 <= param_6) && (param_6 <= param_4)) {
      return 1;
    }
    if (param_2 < param_6) {
      return 0;
    }
    param_5 = param_6;
    param_3 = param_4;
  }
  else {
    if ((param_1 <= param_5) && (param_5 <= param_3)) {
      return 1;
    }
    if (param_1 < param_5) {
      return 0;
    }
  }
  if (!((NAN(param_3) || NAN(param_5)) || param_3 < param_5 == (param_3 == param_5))) {
    return 1;
  }
  return 0;
}



// 00ba2ef7  Geom_SegmentsIntersect

/* AI guess (low): Test_SegmentsIntersect - Combines four overlap tests into intersection result
   AI name (med): Combines four overlap tests into intersection result */

uint Geom_SegmentsIntersect
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  char cVar1;
  char cVar2;
  uint uVar3;
  
  uVar3 = Geom_IsCollinear(param_1,param_2,param_3,param_4,param_5,param_6);
  if (((((char)uVar3 != '\0') ||
       (uVar3 = Geom_IsCollinear(param_1,param_2,param_3,param_4,param_7,param_8),
       (char)uVar3 != '\0')) ||
      (uVar3 = Geom_IsCollinear(param_5,param_6,param_7,param_8,param_1,param_2),
      (char)uVar3 != '\0')) ||
     (uVar3 = Geom_IsCollinear(param_5,param_6,param_7,param_8,param_3,param_4), (char)uVar3 != '\0'
     )) {
    return uVar3 & 0xffffff00;
  }
  cVar1 = Geom_OrientPositiveSwap(param_1,param_2,param_3,param_4,param_5,param_6);
  cVar2 = Geom_OrientPositiveSwap(param_1,param_2,param_3,param_4,param_7,param_8);
  if ((char)('\x01' - (cVar1 != '\0')) != (char)('\x01' - (cVar2 != '\0'))) {
    cVar1 = Geom_OrientPositiveSwap(param_5,param_6,param_7,param_8,param_1,param_2);
    cVar2 = Geom_OrientPositiveSwap(param_5,param_6,param_7,param_8,param_3,param_4);
    if ((char)('\x01' - (cVar1 != '\0')) != (char)('\x01' - (cVar2 != '\0'))) {
      return 1;
    }
  }
  return 0;
}



// 00ba3010  Geom_AnyPairIntersects

/* AI guess (low): Geom_AnyPairIntersects - tests four geometric pair combinations, returns any hit
   AI name (med): Tests four pair combinations, returns any hit */

undefined1
Geom_AnyPairIntersects
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  char cVar1;
  
  cVar1 = Geom_SegmentsIntersect(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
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



// 00ba30ac  Geom_CompareSegmentOrder

/* AI guess (low): Geom_CompareSegmentOrder - two orientation tests on segments
   AI name (med): Two orientation tests on segments for ordering */

undefined4 Geom_CompareSegmentOrder(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  char cVar3;
  undefined4 uVar4;
  
  iVar1 = *(int *)(param_1 + 0x14);
  iVar2 = *(int *)(param_1 + 0x10);
  cVar3 = Geom_OrientNonNegative
                    (*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),
                     *(undefined4 *)(iVar2 + 4),*(undefined4 *)(iVar2 + 8),
                     *(undefined4 *)(iVar1 + 4),*(undefined4 *)(iVar1 + 8));
  if (cVar3 == '\0') {
    cVar3 = Geom_OrientNonNegative
                      (*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),
                       *(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 8),
                       *(undefined4 *)(iVar2 + 4),*(undefined4 *)(iVar2 + 8));
    if (cVar3 != '\0') {
      cVar3 = Geom_OrientNonNegative
                        (*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 8),
                         *(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),
                         *(undefined4 *)(iVar1 + 4),*(undefined4 *)(iVar1 + 8));
      if (cVar3 != '\0') goto LAB_00ba3119;
    }
LAB_00ba3159:
    uVar4 = 1;
  }
  else {
    cVar3 = Geom_OrientPositiveSwap
                      (*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),
                       *(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 8),
                       *(undefined4 *)(iVar1 + 4),*(undefined4 *)(iVar1 + 8));
    if (cVar3 != '\0') {
      cVar3 = Geom_OrientPositiveSwap
                        (*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 8),
                         *(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),
                         *(undefined4 *)(iVar2 + 4),*(undefined4 *)(iVar2 + 8));
      if (cVar3 != '\0') goto LAB_00ba3159;
    }
LAB_00ba3119:
    uVar4 = 0;
  }
  return uVar4;
}



// 00ba3163  List_FindAdjacentPairMatch

/* AI guess (low): List_FindAdjacentPairMatch - walks list comparing neighbor pairs via helper
   AI name (med): Walks list comparing neighbor pairs via intersection test */

uint List_FindAdjacentPairMatch(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int in_ECX;
  
  iVar2 = *(int *)(in_ECX + 0x10);
  while ((((iVar1 = *(int *)(iVar2 + 0x10), iVar2 == param_1 || (iVar1 == param_1)) ||
          (iVar2 == param_2)) ||
         ((iVar1 == param_2 ||
          (uVar3 = Geom_AnyPairIntersects
                             (*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),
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



// 00ba31c1  Geom_IsMutualSegmentMatch

/* AI guess (low): Pair_IsMutualMatch - true when two-way match tests both succeed
   AI name (med): True when two-way segment order tests both succeed */

undefined4 Geom_IsMutualSegmentMatch(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  
  cVar1 = Geom_CompareSegmentOrder(param_1,param_2);
  if (((cVar1 == '\0') || (cVar1 = Geom_CompareSegmentOrder(param_2,param_1), cVar1 == '\0')) ||
     (cVar1 = List_FindAdjacentPairMatch(param_1,param_2), cVar1 == '\0')) {
    return 0;
  }
  return 1;
}



// 00ba3204  List_RefreshMutualFlags

/* AI guess (low): List_RefreshFlagsAll - Iterates list refreshing byte flag per node
   AI name (med): Iterates list refreshing mutual-match byte per node */

void List_RefreshMutualFlags(void)

{
  int iVar1;
  undefined1 uVar2;
  int in_ECX;
  int iVar3;
  
  iVar3 = *(int *)(in_ECX + 0x10);
  do {
    iVar1 = *(int *)(iVar3 + 0x10);
    uVar2 = Geom_IsMutualSegmentMatch(*(undefined4 *)(iVar3 + 0x14),iVar1);
    *(undefined1 *)(iVar3 + 0xc) = uVar2;
    iVar3 = iVar1;
  } while (iVar1 != *(int *)(in_ECX + 0x10));
  return;
}



// 00ba3246  IdGen_NextNonZeroId

/* AI name (med): Returns next id from counter, wrapping past zero */

int IdGen_NextNonZeroId(void)

{
  int iVar1;
  
  iVar1 = DAT_01165ee8;
  DAT_01165ee8 = DAT_01165ee8 + 1;
  if (DAT_01165ee8 == 0) {
    DAT_01165ee8 = 1;
  }
  return iVar1;
}



// 00ba326f  Struct_ResetFields

/* AI guess (low): Unk_RecurseNoop3 - Recursive self-call only
   AI name (med): Zeroes ten fields of object */

void Struct_ResetFields(void)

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



// 00ba3293  Obj_ReleaseMembers

/* AI name (med): frees three members and zeroes them */

void Obj_ReleaseMembers(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  SafeFree_Object(in_ECX[1]);
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  SafeFree_Object(in_ECX[3]);
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  SafeFree_Object(in_ECX[5]);
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  in_ECX[9] = 0;
  return;
}



// 00ba32ce  Xui_InitBoundsDefaults

/* AI name (med): Sets float min and max bounds defaults and vtable */

void Xui_InitBoundsDefaults(void)

{
  undefined4 *in_ECX;
  
  in_ECX[5] = 0x7f7fffff;
  in_ECX[6] = 0x7f7fffff;
  in_ECX[7] = 0xff7fffff;
  in_ECX[8] = 0xff7fffff;
  *in_ECX = &PTR_Path_AppendPointTrack_00ff35c4;
  in_ECX[1] = 0;
  in_ECX[3] = 0;
  in_ECX[2] = 0;
  in_ECX[4] = 1;
  in_ECX[9] = 0;
  in_ECX[10] = 1;
  in_ECX[0xc] = 0;
  return;
}



// 00ba3329  Class_DeletingDtorPool

/* AI guess (low): Class_DeletingDtorK - resets vtable, releases buffer, frees object
   AI name (med): Resets vtable, frees pool slot or owned buffer */

void Class_DeletingDtorPool(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_Path_AppendPointTrack_00ff35c4;
  if ((in_ECX[4] == 0) || (in_ECX[1] == 0)) {
    SafeFree_Object(in_ECX[1]);
    return;
  }
  Pool_FreeSlotLocked(in_ECX[1]);
  return;
}



// 00ba334c  Xui_InitBuffer400

/* AI name (med): allocates 400-byte buffer and sets defaults */

undefined4 Xui_InitBuffer400(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_00b752df(400);
  *(int *)(in_ECX + 4) = iVar1;
  if (iVar1 == 0) {
    return 0x8007000e;
  }
  *(undefined4 *)(in_ECX + 0x10) = 1;
  *(undefined4 *)(in_ECX + 8) = 0x32;
  return 0;
}



// 00ba3379  Vec_GrowDoubling16

/* AI name (med): doubles 16-byte entry array via allocation and copy */

undefined4 Vec_GrowDoubling16(void)

{
  int iVar1;
  void *_Dst;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 8) << 4;
  if (*(int *)(in_ECX + 0x10) == 0) {
    iVar1 = Wrap_Unk_00427680(*(undefined4 *)(in_ECX + 4),iVar1);
    if (iVar1 != 0) {
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) << 1;
      *(int *)(in_ECX + 4) = iVar1;
      return 0;
    }
  }
  else {
    _Dst = (void *)Mem_AllocWithFloatConst(iVar1);
    if (_Dst != (void *)0x0) {
      memcpy(_Dst,*(void **)(in_ECX + 4),*(int *)(in_ECX + 8) << 3);
      *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) << 1;
      Pool_FreeSlotLocked(*(undefined4 *)(in_ECX + 4));
      *(undefined4 *)(in_ECX + 0x10) = 0;
      *(void **)(in_ECX + 4) = _Dst;
      return 0;
    }
  }
  return 0x8007000e;
}



// 00ba33da  Path_AppendPointTrack

/* AI guess (low): Wrap_Call_00ba3379 - Thin wrapper around one helper
   AI name (med): Appends 2D point, updates bounds, tracks direction change */

int Path_AppendPointTrack(float param_1,float param_2)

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



// 00ba354b  Curve_EvalCubicBezier2D

/* AI name (high): Cubic Bezier evaluation for two-dimensional points */

void Curve_EvalCubicBezier2D
               (float *param_1,float *param_2,float *param_3,float *param_4,float *param_5,
               float param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar1 = 1.0 - param_6;
  fVar3 = fVar1 * fVar1 * fVar1;
  fVar4 = param_6 * param_6 * param_6;
  fVar2 = fVar1 * fVar1 * param_6 * 3.0;
  fVar1 = param_6 * param_6 * 3.0 * fVar1;
  *param_1 = *param_5 * fVar4 + *param_4 * fVar1 + *param_3 * fVar2 + *param_2 * fVar3;
  param_1[1] = param_5[1] * fVar4 + fVar1 * param_4[1] + param_2[1] * fVar3 + param_3[1] * fVar2;
  return;
}



// 00ba35dc  Curve_SampleCubicBezierBounds

/* AI guess (low): Obj_ComputeLerp - Computes interpolated value
   AI name (med): Samples 14 cubic Bezier points, updates bounds */

undefined4
Curve_SampleCubicBezierBounds
          (float *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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



// 00ba3682  Obj_ZeroAllFields

/* AI name (med): zeroes sixteen dword fields of object */

void Obj_ZeroAllFields(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  in_ECX[0xf] = 0;
  in_ECX[0xe] = 0;
  in_ECX[0xd] = 0;
  in_ECX[0xc] = 0;
  in_ECX[10] = 0;
  in_ECX[9] = 0;
  in_ECX[8] = 0;
  in_ECX[7] = 0;
  in_ECX[5] = 0;
  in_ECX[4] = 0;
  in_ECX[3] = 0;
  in_ECX[2] = 0;
  in_ECX[0x10] = 0x3f800000;
  in_ECX[0xb] = 0x3f800000;
  in_ECX[6] = 0x3f800000;
  in_ECX[1] = 0x3f800000;
  in_ECX[0x20] = 0x3f800000;
  in_ECX[0x1b] = 0x3f800000;
  in_ECX[0x16] = 0x3f800000;
  in_ECX[0x11] = 0x3f800000;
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
  in_ECX[0x21] = 0;
  in_ECX[0x22] = 0;
  in_ECX[0x23] = 0;
  in_ECX[0x24] = 0;
  in_ECX[0x25] = 0;
  in_ECX[0x26] = 0;
  in_ECX[0x27] = 0;
  in_ECX[0x28] = 0;
  in_ECX[0x29] = 0;
  in_ECX[0x32] = 0xffffffff;
  in_ECX[0x2e] = 0xffffffff;
  in_ECX[0x2b] = 2;
  in_ECX[0x2c] = 2;
  in_ECX[0x2f] = 0;
  in_ECX[0x30] = 0;
  in_ECX[0x31] = 0;
  in_ECX[0x33] = 0x80000000;
  in_ECX[0x34] = 1;
  in_ECX[0x35] = 0;
  in_ECX[0x2d] = 0;
  in_ECX[0x36] = 0;
  in_ECX[0x37] = 0;
  in_ECX[0x2a] = 0;
  in_ECX[0x3b] = 0;
  memset(in_ECX + 0x3c,0,0x40);
  return;
}



// 00ba3794  Obj_ReleaseMemberPointers

/* AI name (med): Releases member objects via vtable and clears them */

void Obj_ReleaseMemberPointers(void)

{
  int *piVar1;
  int *in_ECX;
  int iVar2;
  int *piVar3;
  
  piVar3 = in_ECX + 0x25;
  iVar2 = 5;
  do {
    piVar1 = (int *)*piVar3;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1);
    }
    *piVar3 = 0;
    piVar3 = piVar3 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  piVar3 = (int *)in_ECX[0x22];
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 8))(piVar3);
  }
  in_ECX[0x22] = 0;
  piVar3 = (int *)in_ECX[0x21];
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 8))(piVar3);
  }
  in_ECX[0x21] = 0;
  piVar3 = (int *)in_ECX[0x24];
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 8))(piVar3);
  }
  in_ECX[0x24] = 0;
  piVar3 = (int *)in_ECX[0x23];
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 8))(piVar3);
  }
  piVar3 = (int *)*in_ECX;
  in_ECX[0x23] = 0;
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 4))(piVar3);
  }
  *in_ECX = 0;
  return;
}



// 00ba3821  Xui_ApplyModeProperties

/* AI guess (low): Xui_ApplyModeProperties - Switch on mode sets three property ids via virtual call
   AI name (med): Switch on mode sets three property ids via vcall */

void Xui_ApplyModeProperties(void)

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



// 00ba3887  Render_SetStateFromFlags

/* AI name (med): flag mask, vtable call */

void Render_SetStateFromFlags(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  uint uVar2;
  
  uVar1 = in_ECX[0x35];
  uVar2 = 0xf;
  if (uVar1 != 0) {
    if ((uVar1 & 8) == 0) {
      uVar2 = 7;
    }
    if ((uVar1 & 1) == 0) {
      uVar2 = uVar2 & 0xfffffffe;
    }
    if ((uVar1 & 2) == 0) {
      uVar2 = uVar2 & 0xfffffffd;
    }
    if ((uVar1 & 4) == 0) {
      uVar2 = uVar2 & 0xfffffffb;
    }
  }
  (**(code **)(*(int *)*in_ECX + 0x30))((int *)*in_ECX,0xa8,uVar2);
  return;
}



// 00ba38bf  Obj_SetModeState

/* AI guess (low): Obj_SetModeState - sets mode state via vtable calls
   AI name (med): Sets mode state via vtable calls, validates results */

int Obj_SetModeState(int param_1)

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



// 00ba393d  Slot_SetIndexAndBind

/* AI name (med): sets index, calls bind virtual */

int Slot_SetIndexAndBind(int param_1)

{
  int iVar1;
  undefined4 *in_ECX;
  
  if ((param_1 != in_ECX[0x2e]) && (in_ECX[0x2e] = param_1, -1 < param_1)) {
    if (4 < param_1) {
      return -0x7fff0001;
    }
    iVar1 = (**(code **)(*(int *)*in_ECX + 0x40))((int *)*in_ECX,in_ECX[param_1 + 0x25]);
    if (iVar1 < 0) {
      return iVar1;
    }
  }
  return 0;
}



// 00ba3977  Stream_FinishIfReady

/* AI guess (low): Stream_FinishIfReady - checks state then calls release
   AI name (med): Checks state, clears flag, calls vtable release */

undefined4 Stream_FinishIfReady(void)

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



// 00ba39ab  Gfx_ForwardWithDeviceRetry

/* AI guess (low): Obj_ForwardWithCheck - forwards call to target via vtable with error check
   AI name (med): Forwards call via vtable, retries on device-lost code */

int Gfx_ForwardWithDeviceRetry(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *in_ECX;
  
  if (in_ECX[0x31] == 0) {
    if (in_ECX[0x36] == 0) {
      iVar1 = (**(code **)(*(int *)*in_ECX + 0x44))((int *)*in_ECX,param_2,param_3,param_1,0);
      if (((iVar1 == -0x7789f798) && (DAT_01988b9c != 0)) &&
         (iVar2 = Flag_ExchangeSetOne_1f8(), iVar2 != 0)) {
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



// 00ba3a25  Xui_ForwardCallCheckHr

/* AI guess (low): Xui_ForwardCallCheckHr - Forwards to virtual at 0x48, maps success to zero
   AI name (med): Forwards to vtable slot 0x48, maps success to zero */

int Xui_ForwardCallCheckHr(undefined4 param_1,undefined4 param_2)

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



// 00ba3a49  Obj_CallVirtualStatus

/* AI name (med): Calls virtual method, maps result to status */

int Obj_CallVirtualStatus(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int *in_ECX;
  
  piVar1 = (int *)*in_ECX;
  if (piVar1 == (int *)0x0) {
    iVar2 = -0x7fff0001;
  }
  else {
    iVar2 = (**(code **)(*piVar1 + 0x4c))(piVar1,param_1,param_2);
    if (-1 < iVar2) {
      iVar2 = 0;
    }
  }
  return iVar2;
}



// 00ba3a6d  Config_BuildAndApply

/* AI guess (low): Config_BuildAndApply - builds configuration struct, applies via vtable
   AI name (med): Builds configuration struct, applies via vtable slot 0x50 */

int Config_BuildAndApply(int *param_1)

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
    if ((-1 < iVar2) && (iVar2 = Xui_ForwardCallCheckHr(&DAT_00ff2b98,in_ECX + 0x22), -1 < iVar2)) {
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
      local_20 = 0x11;
      local_1f = 0;
      local_1e = 0;
      local_1d = 0;
      iVar2 = (**(code **)(*param_1 + 0x50))(param_1,&local_34,in_ECX + 0x23);
      if ((-1 < iVar2) && (iVar2 = Xui_ForwardCallCheckHr(&DAT_00ff2dd8,in_ECX + 0x24), -1 < iVar2))
      {
        local_8 = in_ECX + 0x25;
        param_1 = (int *)0x0;
        do {
          if (((&PTR_DAT_01165ef0)[(int)param_1] != (undefined *)0x0) &&
             (local_c = Obj_CallVirtualStatus((&PTR_DAT_01165ef0)[(int)param_1],local_8),
             local_c < 0)) {
            if ((param_1 != (int *)0x2) && (param_1 != (int *)0x4)) {
              return local_c;
            }
            iVar2 = (**(code **)(*piVar1 + 0x6c))(piVar1);
            if (0xffff01ff < *(uint *)(iVar2 + 0xcc)) {
              return local_c;
            }
          }
          param_1 = (int *)((int)param_1 + 1);
          local_8 = local_8 + 1;
        } while ((int)param_1 < 5);
        piVar1 = (int *)in_ECX[0x26];
        in_ECX[0x28] = piVar1;
        (**(code **)(*piVar1 + 4))(piVar1);
        iVar2 = 0;
      }
    }
  }
  return iVar2;
}



// 00ba3bf3  Render_BuildAndSubmitMatrix

/* AI name (med): Multiplies and transposes D3DX matrices, submits via vtable slot 0x24 */

void Render_BuildAndSubmitMatrix(void)

{
  undefined4 *in_ECX;
  undefined1 local_84 [64];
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
  
  local_c = 0;
  local_10 = 0;
  local_14 = 0;
  local_20 = 0;
  local_24 = 0;
  local_28 = 0;
  local_2c = 0;
  local_34 = 0;
  local_38 = 0;
  local_3c = 0;
  local_40 = 0;
  local_44 = 0x3f800000;
  local_30 = 0x3f800000;
  local_1c = 0x3f800000;
  local_18 = 0x3a83126f;
  local_8 = 0x3f800000;
  D3DXMatrixMultiply(local_84,in_ECX + 1,in_ECX + 0x11);
  D3DXMatrixMultiply(local_84,local_84,&local_44);
  D3DXMatrixTranspose(local_84,local_84);
  (**(code **)(*(int *)*in_ECX + 0x24))((int *)*in_ECX,0,local_84,4);
  return;
}



// 00ba3c75  Render_SetOrthoProjection

/* AI name (high): builds ortho matrix, transposes, sets device transform */

void Render_SetOrthoProjection(void)

{
  undefined4 *in_ECX;
  float local_70 [16];
  undefined1 local_30 [8];
  int local_28;
  int local_24;
  float local_20;
  float local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  local_70[0xe] = 0.0;
  local_70[0xd] = 0.0;
  local_70[0xc] = 0.0;
  local_70[0xb] = 0.0;
  local_70[9] = 0.0;
  local_70[8] = 0.0;
  local_70[7] = 0.0;
  local_70[6] = 0.0;
  local_70[4] = 0.0;
  local_70[3] = 0.0;
  local_70[2] = 0.0;
  local_70[1] = 0.0;
  local_70[0xf] = 1.0;
  local_70[10] = 1.0;
  local_70[5] = 1.0;
  local_70[0] = 1.0;
  (**(code **)(*(int *)*in_ECX + 0x54))((int *)*in_ECX,local_30);
  local_70[0] = (float)local_28;
  if (local_28 < 0) {
    local_70[0] = local_70[0] + 4.2949673e+09;
  }
  local_70[0] = 2.0 / local_70[0];
  local_70[5] = (float)local_24;
  if (local_24 < 0) {
    local_70[5] = local_70[5] + 4.2949673e+09;
  }
  local_70[5] = -2.0 / local_70[5];
  local_70[10] = 1.0 / (local_1c - local_20);
  local_70[0xc] = -1.0;
  local_70[0xd] = 1.0;
  D3DXMatrixTranspose(local_70,local_70);
  (**(code **)(*(int *)*in_ECX + 0x24))((int *)*in_ECX,4,local_70,4);
  Render_BuildAndSubmitMatrix();
  local_18 = 0;
  local_14 = 0x3e800000;
  local_10 = 0x40000000;
  local_c = 0x40800000;
  (**(code **)(*(int *)*in_ECX + 0x24))((int *)*in_ECX,8,&local_18,1);
  Color_ApplyArgbToTarget();
  return;
}



// 00ba3d66  Obj_SetHandlerAndInit

/* AI guess (low): Obj_SetHandlerCall - stores pointer, calls virtual slot four
   AI name (med): Stores handler pointer, calls vtable slot four */

undefined4 Obj_SetHandlerAndInit(int *param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  *(int **)(in_ECX + 0xbc) = param_1;
  if (param_1 == (int *)0x0) {
    Obj_SetIndexIfChanged(0);
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*param_1 + 4))();
  }
  return uVar1;
}



// 00ba3d8d  Obj_StoreObjectAndInit

/* AI guess (low): Setter_StoreObjectAndInit - Stores object pointer and calls init vtable
   AI name (med): Stores object pointer, calls init vtable slot */

undefined4 Obj_StoreObjectAndInit(int *param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  *(int **)(in_ECX + 0xbc) = param_1;
  if (param_1 == (int *)0x0) {
    Obj_SetIndexIfChanged(0);
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*param_1 + 8))();
  }
  return uVar1;
}



// 00ba3db8  Obj_SubmitVertexBlock

/* AI guess (low): Obj_SubmitVertexBlock - packs twelve values and submits via vtable
   AI name (med): Packs twelve values, submits via vtable */

void Obj_SubmitVertexBlock(undefined4 *param_1)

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
  
  iVar1 = Obj_SetModeState(1);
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



// 00ba3e2b  Obj_SetFieldsNotify

/* AI guess (low): Obj_SetFieldsNotify - Sets two fields and notifies via vtable
   AI name (med): Sets two fields, notifies via vtable on change */

void Obj_SetFieldsNotify(int param_1,int param_2)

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



// 00ba3e6c  Class_SetSourceHResult

/* AI name (med): stores pointer, returns E_INVALIDARG on null */

undefined4 Class_SetSourceHResult(int param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (param_1 == 0) {
    uVar1 = 0x80070057;
  }
  else {
    *(int *)(in_ECX + 0xc0) = param_1;
    Obj_SetFieldsNotify(2,2);
    uVar1 = 0;
  }
  return uVar1;
}



// 00ba3e90  Color_ApplyARGBToFloats

/* AI name (med): Unpacks ARGB dword to floats, passes to vtable 0x28 */

int Color_ApplyARGBToFloats(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  uint local_8;
  
  uVar1 = *(uint *)(in_ECX + 0xc);
  local_18 = (float)(uVar1 >> 0x10 & 0xff) * 0.003921569;
  local_8 = uVar1 >> 0x18;
  local_14 = (float)(uVar1 >> 8 & 0xff) * 0.003921569;
  local_10 = (float)(uVar1 & 0xff) * 0.003921569;
  local_c = (float)local_8 * 0.003921569;
  iVar2 = Slot_SetIndexAndBind(0);
  if (-1 < iVar2) {
    (**(code **)(*(int *)*param_1 + 0x28))((int *)*param_1,0,&local_18,1);
    iVar2 = 0;
  }
  return iVar2;
}



// 00ba3f44  Dx_ApplyVertexParamsAndBind

/* AI guess (low): Dx_SetVertexParams - Sets device parameters from vertex data
   AI name (med): Sets device parameters from vertex data, binds */

void Dx_ApplyVertexParamsAndBind(undefined4 *param_1,uint param_2,undefined4 *param_3)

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
  Obj_SetFieldsNotify(2 - (uint)((param_2 & 0x10) != 0),2 - (uint)((param_2 & 0x20) != 0));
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
    iVar2 = Obj_SetModeState(1);
    if (-1 < iVar2) {
      (**(code **)(*(int *)*param_1 + 0x24))((int *)*param_1,9,&local_18,1);
      (**(code **)(*(int *)*param_1 + 0x24))((int *)*param_1,10,local_58,2);
      Obj_SetIndexIfChanged(*(undefined4 *)(local_8 + 0x10));
    }
  }
  return;
}



// 00ba4037  Stream_InitFromSource

/* AI guess (low): Stream_InitFromSource - initializes from source stream
   AI name (med): Initializes from source stream, reads info */

int Stream_InitFromSource(undefined4 param_1,int *param_2)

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



// 00ba40b7  Render_SetupBufferParams

/* AI guess (low): Render_SetupBufferParams - configures buffer parameters and submits shader
   constants
   AI name (med): Configures buffer params, submits shader constants */

void Render_SetupBufferParams(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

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
  Obj_SetFieldsNotify(2,2);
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
    iVar2 = Obj_SetModeState(1);
    if (-1 < iVar2) {
      (**(code **)(*(int *)*param_1 + 0x24))((int *)*param_1,9,&local_18,1);
      (**(code **)(*(int *)*param_1 + 0x24))((int *)*param_1,10,local_58,2);
      Obj_SetIndexIfChanged(*(undefined4 *)(local_8 + 0x10));
    }
  }
  return;
}



// 00ba42d8  FUN_00ba42d8

/* AI guess (low): Getter_Global01988ba4 - Returns global value at 0x01988BA4
   AI guess (low): Global_GetDwordValue_42d8 - Returns global dword at 0x01988BA4
   AI guess (low): Unk_GetGlobal01988BA4 - Returns global dword DAT_01988BA4; no context */

undefined4 FUN_00ba42d8(void)

{
  return DAT_01988ba4;
}



// 00ba42de  Global_GetFlagBit0

/* AI guess (low): Flag_GetGlobalBit0 - Returns bit 0 of global flag
   AI name (high): Returns bit 0 of global flag byte */

uint Global_GetFlagBit0(void)

{
  return DAT_01988b94 & 1;
}



// 00ba42e7  Identity_ReturnFirstArg

/* AI name (high): returns its argument unchanged */

undefined4 Identity_ReturnFirstArg(undefined4 param_1)

{
  return param_1;
}



// 00ba42ee  Stub_ReturnArg

/* AI name (high): returns its argument unchanged */

undefined4 Stub_ReturnArg(undefined4 param_1)

{
  return param_1;
}



// 00ba4311  Stream_SubmitCounters

/* AI name (med): adds counters, submits via virtual */

undefined4 Stream_SubmitCounters(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    uVar3 = 0;
  }
  else {
    iVar1 = *(int *)(in_ECX + 8);
    param_1[0x38] = param_1[0x38] + *(int *)(in_ECX + 0x24);
    param_1[0x39] = param_1[0x39] + iVar1;
    param_1[0x3a] = param_1[0x3a] + 1;
    piVar2 = (int *)*param_1;
    if (*(int *)(in_ECX + 0xc) == 0) {
      uVar3 = (**(code **)(*piVar2 + 0x58))(piVar2,6,*(undefined4 *)(in_ECX + 0x24));
    }
    else {
      uVar3 = (**(code **)(*piVar2 + 0x5c))
                        (piVar2,4,0,*(undefined4 *)(in_ECX + 8),*(undefined4 *)(in_ECX + 0x24),
                         *(int *)(in_ECX + 0xc),0x65,*(undefined4 *)(in_ECX + 4),8);
    }
  }
  return uVar3;
}



// 00ba436a  Vec2_NormalizeD3D

/* AI name (med): Uses D3DXVec2Normalize */

undefined4 Vec2_NormalizeD3D(float param_1)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int in_ECX;
  int iVar5;
  int iVar6;
  float local_24;
  float local_20;
  int local_1c;
  float *local_18;
  float local_14;
  int local_10;
  float *local_c;
  int local_8;
  
  iVar6 = *(int *)(in_ECX + 8);
  local_c = *(float **)(in_ECX + 4);
  if (1 < iVar6) {
    iVar5 = iVar6 * 5 + -5;
    local_10 = iVar6;
    if (*(int *)(in_ECX + 0x14) == 0) {
      iVar4 = Mem_AllocWithFloatConst(iVar5 * 8);
      *(int *)(in_ECX + 0x14) = iVar4;
      if (iVar4 == 0) {
        return 0x8007000e;
      }
      *(int *)(in_ECX + 0x18) = iVar5;
      *(int *)(in_ECX + 0x1c) = iVar6 * 5 + -7;
    }
    local_8 = 0;
    if (0 < iVar6) {
      iVar6 = 0;
      do {
        local_1c = local_8 + 1;
        local_18 = local_c + local_8 * 2;
        pfVar1 = local_c + (local_1c % (*(int *)(in_ECX + 8) + -1)) * 2;
        local_24 = *pfVar1 - *local_18;
        local_20 = pfVar1[1] - local_18[1];
        D3DXVec2Normalize(&local_24,&local_24);
        local_14 = local_24 * param_1;
        iVar5 = *(int *)(in_ECX + 0x14);
        local_20 = local_20 * param_1;
        fVar3 = -local_14;
        if (local_8 == 0) {
          *(float *)(iVar6 + iVar5) = *local_c;
          *(float *)(iVar6 + 4 + iVar5) = local_c[1];
          fVar2 = local_c[1];
          iVar5 = *(int *)(in_ECX + 0x14);
          *(float *)(iVar6 + 8 + iVar5) = *local_c + local_20;
          *(float *)(iVar6 + 0xc + iVar5) = fVar2 + fVar3;
          iVar5 = *(int *)(in_ECX + 0x14);
          *(float *)(iVar6 + 0x10 + iVar5) = *pfVar1;
          *(float *)(iVar6 + 0x14 + iVar5) = pfVar1[1];
          iVar5 = *(int *)(in_ECX + 0x14);
          fVar2 = pfVar1[1];
          *(float *)(iVar6 + 0x18 + iVar5) = *pfVar1 + local_20;
          *(float *)(iVar6 + 0x1c + iVar5) = fVar2 + fVar3;
          iVar6 = iVar6 + 0x20;
        }
        else {
          fVar2 = local_18[1];
          *(float *)(iVar6 + iVar5) = *local_18 + local_20;
          *(float *)(iVar6 + 4 + iVar5) = fVar2 + fVar3;
          if (local_8 == local_10 + -1) {
            return 0;
          }
          iVar5 = *(int *)(in_ECX + 0x14);
          fVar2 = local_18[1];
          *(float *)(iVar6 + 8 + iVar5) = *local_18 + local_20;
          *(float *)(iVar6 + 0xc + iVar5) = fVar2 + fVar3;
          iVar5 = *(int *)(in_ECX + 0x14);
          *(float *)(iVar6 + 0x10 + iVar5) = *local_18;
          *(float *)(iVar6 + 0x14 + iVar5) = local_18[1];
          iVar5 = *(int *)(in_ECX + 0x14);
          fVar2 = pfVar1[1];
          *(float *)(iVar6 + 0x18 + iVar5) = *pfVar1 + local_20;
          *(float *)(iVar6 + 0x1c + iVar5) = fVar2 + fVar3;
          iVar5 = *(int *)(in_ECX + 0x14);
          *(float *)(iVar6 + 0x20 + iVar5) = *pfVar1;
          *(float *)(iVar6 + 0x24 + iVar5) = pfVar1[1];
          iVar6 = iVar6 + 0x28;
        }
        local_8 = local_1c;
      } while (local_1c < local_10);
    }
  }
  return 0;
}



// 00ba4568  Xui_DrawScaledItem

/* AI guess (low): Xui_DrawScaledItem - sets scale then calls vtable draw method
   AI name (med): Sets scale, calls vtable draw method */

int Xui_DrawScaledItem(undefined4 *param_1,float param_2,int param_3)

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



// 00ba45d3  Obj_ScalarDeletingDtorD

/* AI name (med): cleanup then delete-this on flag */

void Obj_ScalarDeletingDtorD(byte param_1)

{
  undefined4 in_ECX;
  
  Class_DtorReleaseRefsCS();
  if ((param_1 & 1) != 0) {
    SafeFree_Object(in_ECX);
  }
  return;
}



// 00ba45ee  Module_LoadWithCache

/* AI name (med): caches loaded handle and reuses it */

int Module_LoadWithCache(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  
  if ((param_1 == 0) || (param_2 == (int *)0x0)) {
    return -0x7ff8ffa9;
  }
  if (((DAT_01988b9c == 0) || (DAT_01988b98 == (int *)0x0)) || (DAT_01988b98[3] != param_1)) {
    iVar2 = Mem_AllocWithFloatConst(0x1fc);
    if (iVar2 == 0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)Obj_InitWithCriticalSection();
    }
    if (piVar1 == (int *)0x0) {
      return -0x7ff8fff2;
    }
    iVar2 = Obj_SetChildAndCopyState(param_1,param_2);
    if (iVar2 < 0) {
      Class_DtorReleaseRefsCS();
      SafeFree_Object(piVar1);
      return iVar2;
    }
    (**(code **)*piVar1)(piVar1);
    if (DAT_01988b98 != (int *)0x0) {
      (**(code **)(*DAT_01988b98 + 4))(DAT_01988b98);
    }
    DAT_01988b9c = 1;
    DAT_01988b98 = piVar1;
  }
  else {
    piVar1 = DAT_01988b98 + 4;
    for (iVar2 = 0xe; iVar2 != 0; iVar2 = iVar2 + -1) {
      *piVar1 = *param_2;
      param_2 = param_2 + 1;
      piVar1 = piVar1 + 1;
    }
  }
  return 0;
}



// 00ba46f7  Obj_DestructFree2

/* AI name (med): calls 00babe84 cleanup, frees object when flag set */

void Obj_DestructFree2(byte param_1)

{
  undefined4 in_ECX;
  
  Dtor_DeleteCriticalSectionVt();
  if ((param_1 & 1) != 0) {
    SafeFree_Object(in_ECX);
  }
  return;
}



// 00ba4712  Global_SetDwordValue

/* AI guess (low): Global_StoreDwordRet0 - stores parameter in global, returns zero
   AI name (med): Stores parameter in global, returns zero */

undefined4 Global_SetDwordValue(undefined4 param_1)

{
  DAT_01988bac = param_1;
  return 0;
}



// 00ba4720  Wrap_NullCheckCall3977

/* AI name (med): E_INVALIDARG if null, else forwards */

undefined4 Wrap_NullCheckCall3977(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    uVar1 = 0x80070057;
  }
  else {
    uVar1 = Stream_FinishIfReady();
  }
  return uVar1;
}



// 00ba4737  Obj_QueryPairFromVtable

/* AI guess (low): Obj_QueryPairFromVtable - Queries vtable for pair of values, returns E_INVALIDARG
   on null
   AI name (med): Queries vtable for pair of values, null-checked */

undefined4 Obj_QueryPairFromVtable(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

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



// 00ba477a  Wrap_NullCheckDrawForward

/* AI guess (low): Wrap_CheckNonNullForward_00ba477a - Null check on first argument, then forwards
   to helper
   AI name (med): Null check on first argument, then forwards draw call */

undefined4
Wrap_NullCheckDrawForward(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    uVar1 = 0x80070057;
  }
  else {
    uVar1 = Gfx_ForwardWithDeviceRetry(param_2,param_3,param_4);
  }
  return uVar1;
}



// 00ba479d  Wrap_ReleaseOptionalFree

/* AI guess (low): Wrap_ReleaseOptionalFree - Calls cleanup helper, frees object when flag set
   AI name (med): Releases member pointers, frees object when flag set */

void Wrap_ReleaseOptionalFree(byte param_1)

{
  undefined4 in_ECX;
  
  Obj_ReleaseMemberPointers();
  if ((param_1 & 1) != 0) {
    SafeFree_Object(in_ECX);
  }
  return;
}



// 00ba47d5  Obj_ReleaseMembersAndFree

/* AI guess (low): Unk_Dispatch_00ba47d5 - Helper dispatch
   AI name (med): Releases member pointers, frees object */

undefined4 Obj_ReleaseMembersAndFree(int param_1)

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



// 00ba47f8  Obj_QueryInterfaceAddRef

/* AI name (med): queries interface through virtual, adds reference */

undefined4 Obj_QueryInterfaceAddRef(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int *piVar2;
  
  *param_2 = 0;
  if (param_1 == (undefined4 *)0x0) {
    uVar1 = 0x80070057;
  }
  else {
    piVar2 = (int *)(**(code **)(*(int *)*param_1 + 8))((int *)*param_1);
    *param_2 = piVar2;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))(piVar2);
    }
    uVar1 = 0;
  }
  return uVar1;
}



// 00ba4829  COM_AddRefCopy

/* AI name (med): Copies COM pointer, AddRef, E_INVALIDARG on null */

undefined4 COM_AddRefCopy(int *param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  *param_2 = 0;
  if (param_1 == (int *)0x0) {
    uVar2 = 0x80070057;
  }
  else {
    puVar1 = (undefined4 *)*param_1;
    *param_2 = (int)puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)(puVar1);
    }
    uVar2 = 0;
  }
  return uVar2;
}



// 00ba4851  Obj_CopyBlock16Dwords_B

/* AI name (med): copies sixteen dwords from object at +0x44 */

undefined4 Obj_CopyBlock16Dwords_B(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (param_1 == 0) {
    uVar1 = 0x80070057;
  }
  else {
    puVar3 = (undefined4 *)(param_1 + 0x44);
    for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
      *param_2 = *puVar3;
      puVar3 = puVar3 + 1;
      param_2 = param_2 + 1;
    }
    uVar1 = 0;
  }
  return uVar1;
}



// 00ba4875  Wrap_NullCheckSetHandler

/* AI guess (low): Wrap_ConditionalGetValue - returns error if param null, else helper
   AI name (med): Null check, then stores handler pointer */

undefined4 Wrap_NullCheckSetHandler(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    uVar1 = 0x80070057;
  }
  else {
    uVar1 = Obj_SetHandlerAndInit(param_2,param_3);
  }
  return uVar1;
}



// 00ba4894  Wrap_NullCheckSetSource

/* AI guess (low): Wrap_ForwardOrInvalidArg - Forwards call or returns invalid-argument code
   AI name (med): Null check, then forwards source HRESULT */

undefined4 Wrap_NullCheckSetSource(int param_1,undefined4 param_2)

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



// 00ba48af  Wrap_NullCheckCall3db8

/* AI name (med): E_INVALIDARG if null, else forwards */

undefined4 Wrap_NullCheckCall3db8(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    uVar1 = 0x80070057;
  }
  else {
    uVar1 = Obj_SubmitVertexBlock(param_2);
  }
  return uVar1;
}



// 00ba48ca  Wrap_NullCheckVtbl10

/* AI name (med): Null check, then calls virtual slot 0x10 */

undefined4 Wrap_NullCheckVtbl10(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (param_1 == (int *)0x0) {
    uVar1 = 0x80070057;
  }
  else {
    (**(code **)(*param_1 + 0x10))(param_2);
    uVar1 = 0;
  }
  return uVar1;
}



// 00ba48e7  Call_SetParamIfPresent

/* AI guess (low): Call_SetParamIfPresent - Calls vtable slot 0x14 if object is present
   AI name (med): Calls vtable slot 0x14 when object present */

undefined4 Call_SetParamIfPresent(int *param_1,undefined4 param_2,undefined4 param_3)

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



// 00ba4908  Ref_AddIfNonNull

/* AI name (med): addref when pointer non-null */

undefined4 Ref_AddIfNonNull(undefined4 *param_1)

{
  undefined4 uVar1;
  
  if (param_1 == (undefined4 *)0x0) {
    uVar1 = 0x80070057;
  }
  else {
    (**(code **)*param_1)(1);
    uVar1 = 0;
  }
  return uVar1;
}



// 00ba49e2  Setter_SetFieldCcIfValid

/* AI name (med): Stores value at offset 0xcc; E_INVALIDARG when null */

undefined4 Setter_SetFieldCcIfValid(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    uVar1 = 0x80070057;
  }
  else {
    *(undefined4 *)(param_1 + 0xcc) = param_2;
    uVar1 = 0;
  }
  return uVar1;
}



// 00ba4a22  Obj_SetIfValidElseInvalidArg

/* AI name (med): calls helper when handle is set, else E_INVALIDARG */

undefined4 Obj_SetIfValidElseInvalidArg(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    uVar1 = 0x80070057;
  }
  else {
    uVar1 = Color_SetArgbIfChanged(param_2);
  }
  return uVar1;
}



// 00ba4a3d  Proxy_ForwardDrawCall

/* AI guess (low): Wrap_ForwardDrawCall - Forwards arguments to virtual draw slot
   AI name (med): Resolves proxy object, forwards draw args via vtable */

void Proxy_ForwardDrawCall(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 unaff_retaddr;
  
  piVar1 = (int *)(**(code **)(*DAT_01988b98 + 0xc))(DAT_01988b98);
  (**(code **)(*piVar1 + 0x10))(piVar1,unaff_retaddr,param_1,param_2,param_3);
  return;
}



// 00ba4a61  Proxy_ForwardCallA

/* AI guess (low): Proxy_ForwardCallA - Resolves proxy object and forwards call
   AI name (med): Resolves proxy object, forwards call via vtable */

void Proxy_ForwardCallA(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 unaff_retaddr;
  
  puVar1 = (undefined4 *)(**(code **)(*DAT_01988b98 + 0xc))(DAT_01988b98);
  (**(code **)*puVar1)(puVar1,unaff_retaddr,param_1,param_2);
  return;
}



// 00ba4a80  Proxy_ForwardCallB

/* AI guess (low): Proxy_ForwardCallB - Resolves proxy object and forwards call
   AI name (med): Resolves proxy object, forwards call via vtable */

void Proxy_ForwardCallB(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 unaff_retaddr;
  
  piVar1 = (int *)(**(code **)(*DAT_01988b98 + 0xc))(DAT_01988b98);
  (**(code **)(*piVar1 + 8))(piVar1,unaff_retaddr,param_1,param_2);
  return;
}



// 00ba4aa0  Factory_ConnectPair

/* AI guess (low): Factory_ConnectPair - Creates two objects via factory vtable, links them
   AI name (med): Creates two objects via factory vtable, links them */

void Factory_ConnectPair(void)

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



// 00ba4ad6  Global_ConditionalUpdate

/* AI guess (low): Global_ConditionalUpdate - Calls global vtable update when flag condition met
   AI name (med): Calls global vtable update when flag condition met */

void Global_ConditionalUpdate(int param_1)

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



// 00ba4b06  Proxy_CallVtableSlot30

/* AI guess (low): Wrap_CallVtableSlot30 - calls vtable slot 0x30 on helper object
   AI name (med): Calls vtable slot 0x30 on helper object */

void Proxy_CallVtableSlot30(void)

{
  int *piVar1;
  undefined4 unaff_retaddr;
  
  piVar1 = (int *)(**(code **)(*DAT_01988b98 + 0xc))(DAT_01988b98);
  (**(code **)(*piVar1 + 0x30))(piVar1,unaff_retaddr);
  return;
}



// 00ba4b1e  Info_CopyTripleAndCount

/* AI guess (low): Info_CopyTripleAndCount - Copies three fields and count from info
   AI name (med): Copies three fields and count from info struct */

undefined4
Info_CopyTripleAndCount
          (int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,int *param_5)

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



// 00ba4bd1  Color_PackRgbFromStream

/* AI guess (low): Util_PackBytesFromStream - reads three bytes and packs into uint
   AI name (med): Reads three bytes and packs them into a uint */

uint Color_PackRgbFromStream(uint param_1,int param_2)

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



// 00ba4ced  Xui_ForwardToVirtual58

/* AI guess (low): Xui_ForwardToVirtual58 - Calls helper with two, forwards to virtual at 0x58
   AI name (med): Sets state, forwards call to vtable slot 0x58 */

void Xui_ForwardToVirtual58
               (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  Obj_SetModeState(2);
  (**(code **)(*(int *)*param_1 + 0x58))((int *)*param_1,param_2,param_3,param_4,param_5);
  return;
}



// 00ba4d16  Accessor_GetField8OrZero

/* AI guess (low): GetDwordField0x08OrZero - returns dword at offset 8 or zero
   AI name (high): Returns dword at offset 8, or zero if null */

undefined4 Accessor_GetField8OrZero(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(undefined4 *)(param_1 + 8);
  }
  return uVar1;
}



// 00ba4d24  Wrap_ForwardIfNonZero

/* AI guess (low): Wrap_ForwardIfNonZero - Calls helper only when first argument nonzero
   AI name (med): Calls helper only when first argument nonzero */

void Wrap_ForwardIfNonZero(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 != 0) {
    Obj_StoreObjectAndInit(param_2,param_3,param_4);
  }
  return;
}



// 00ba4d40  Stub_ReturnZeroB

/* AI name (high): Function body returns zero only */

undefined4 Stub_ReturnZeroB(void)

{
  return 0;
}



// 00ba4d43  Global_GetFlagBit9

/* AI guess (low): Global_GetFlagBit9 - returns bit 0 of global shifted by 9
   AI name (high): Returns bit 0 of global shifted to bit 9 */

int Global_GetFlagBit9(void)

{
  return (DAT_01988ba0 & 1) << 9;
}



// 00ba4d51  Global_GetNotFlagBit0

/* AI guess (low): Getter_NotGlobalFlag - returns inverted low bit of global byte
   AI name (high): Returns inverted low bit of global byte */

byte Global_GetNotFlagBit0(void)

{
  return ~DAT_01988ba0 & 1;
}



// 00ba4d5f  Wrap_ForwardShaderParams

/* AI guess (low): Wrap_ForwardBa2b29 - Forwarding call to helper
   AI name (med): Null check, then forwards to shader param setter */

undefined4 Wrap_ForwardShaderParams(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    uVar1 = 0x80070057;
  }
  else {
    uVar1 = Shader_SetParamBlock(param_2);
  }
  return uVar1;
}



// 00ba4d7a  Wrap_NullCheckCopyBlock16

/* AI guess (low): Wrap_NullCheckForward_00ba4d7a - returns E_INVALIDARG on null, else forwards
   AI name (med): Null check, then copies 16-dword block */

undefined4 Wrap_NullCheckCopyBlock16(int param_1,undefined4 param_2,undefined4 param_3)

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



// 00ba4df6  Obj_InitDefaultsAndVtable

/* AI name (med): Sets vtable and default float fields */

void Obj_InitDefaultsAndVtable(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_Class_DtorBaseAOptFree_00ff35ec;
  in_ECX[1] = 2;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[0x15] = 0;
  in_ECX[0x16] = 0;
  in_ECX[0x13] = 0;
  in_ECX[0x12] = 0;
  in_ECX[0x11] = 0;
  in_ECX[0x10] = 0;
  in_ECX[0xe] = 0;
  in_ECX[0xd] = 0;
  in_ECX[0xc] = 0;
  in_ECX[0xb] = 0;
  in_ECX[9] = 0;
  in_ECX[8] = 0;
  in_ECX[7] = 0;
  in_ECX[6] = 0;
  in_ECX[0x14] = 0x3f800000;
  in_ECX[0xf] = 0x3f800000;
  in_ECX[10] = 0x3f800000;
  in_ECX[5] = 0x3f800000;
  return;
}



// 00ba4e7d  Ctor_InitDefaultsOneFloat

/* AI name (med): sets vtable and default values, several floats one */

void Ctor_InitDefaultsOneFloat(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_Class_ScalarDeletingDtor_00ff3608;
  in_ECX[1] = 3;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[0x13] = 0;
  in_ECX[0x12] = 0;
  in_ECX[0x11] = 0;
  in_ECX[0x10] = 0;
  in_ECX[0xe] = 0;
  in_ECX[0xd] = 0;
  in_ECX[0xc] = 0;
  in_ECX[0xb] = 0;
  in_ECX[9] = 0;
  in_ECX[8] = 0;
  in_ECX[7] = 0;
  in_ECX[6] = 0;
  in_ECX[0x14] = 0x3f800000;
  in_ECX[0xf] = 0x3f800000;
  in_ECX[10] = 0x3f800000;
  in_ECX[5] = 0x3f800000;
  return;
}



// 00ba4f00  Obj_CtorDefaults

/* AI name (med): Sets vtable and default float fields */

void Obj_CtorDefaults(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_Wrap_DestroyBaseCOptFree_00ff3624;
  in_ECX[1] = 4;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[0x13] = 0;
  in_ECX[0x12] = 0;
  in_ECX[0x11] = 0;
  in_ECX[0x10] = 0;
  in_ECX[0xe] = 0;
  in_ECX[0xd] = 0;
  in_ECX[0xc] = 0;
  in_ECX[0xb] = 0;
  in_ECX[9] = 0;
  in_ECX[8] = 0;
  in_ECX[7] = 0;
  in_ECX[6] = 0;
  in_ECX[0x14] = 0x3f800000;
  in_ECX[0xf] = 0x3f800000;
  in_ECX[10] = 0x3f800000;
  in_ECX[5] = 0x3f800000;
  in_ECX[0x15] = 0;
  return;
}



// 00ba4f86  Obj_SetField0xD0Refresh

/* AI guess (low): Obj_SetFieldRefresh - sets field at 0xd0, refreshes when count positive
   AI name (med): Sets field at 0xD0, refreshes when count positive */

undefined4 Obj_SetField0xD0Refresh(int param_1)

{
  int in_ECX;
  
  if ((param_1 != *(int *)(in_ECX + 0xd0)) &&
     (*(int *)(in_ECX + 0xd0) = param_1, 0 < *(int *)(in_ECX + 0xc4))) {
    Xui_ApplyModeProperties();
  }
  return 0;
}



// 00ba4fa9  Obj_SetFieldAndRefresh

/* AI name (med): Stores field value, refreshes when count is positive */

undefined4 Obj_SetFieldAndRefresh(int param_1)

{
  int in_ECX;
  
  if ((param_1 != *(int *)(in_ECX + 0xd4)) &&
     (*(int *)(in_ECX + 0xd4) = param_1, 0 < *(int *)(in_ECX + 0xc4))) {
    Render_SetStateFromFlags();
  }
  return 0;
}



// 00ba4fd1  Ring_FindMinAndTest

/* AI name (med): finds minimum-value node in ring, tests neighbors */

undefined4 Ring_FindMinAndTest(void)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  
  iVar1 = *(int *)(in_ECX + 0x10);
  iVar4 = iVar1;
  iVar3 = iVar1;
  do {
    if (*(float *)(iVar3 + 8) < *(float *)(iVar4 + 8)) {
      iVar4 = iVar3;
    }
    iVar3 = *(int *)(iVar3 + 0x10);
  } while (iVar3 != iVar1);
  iVar3 = *(int *)(iVar4 + 0x14);
  if (iVar4 == iVar1) {
    iVar3 = *(int *)(iVar3 + 0x14);
  }
  cVar2 = Geom_OrientPositiveSwap
                    (*(undefined4 *)(iVar4 + 4),*(undefined4 *)(iVar4 + 8),
                     *(undefined4 *)(*(int *)(iVar4 + 0x10) + 4),
                     *(undefined4 *)(*(int *)(iVar4 + 0x10) + 8),*(undefined4 *)(iVar3 + 4),
                     *(undefined4 *)(iVar3 + 8));
  if (cVar2 == '\0') {
    *(undefined4 *)(in_ECX + 0x18) = 1;
  }
  return *(undefined4 *)(in_ECX + 0x18);
}



// 00ba502b  Mesh_AppendTriangleRange

/* AI guess (low): Mesh_AppendTriangleRange - appends triangle records to list with result codes
   AI name (med): Appends triangle records to list, returns result codes */

undefined4 Mesh_AppendTriangleRange(int param_1,uint param_2,short param_3)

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
    List_RefreshMutualFlags();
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
            uVar7 = Geom_IsMutualSegmentMatch(uVar4,psVar2);
            *(undefined1 *)(psVar3 + 6) = uVar7;
            uVar7 = Geom_IsMutualSegmentMatch(psVar3,uVar8);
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
    }
    else {
      psVar9 = (short *)(param_1 + iVar10 * 2);
      *psVar9 = **(short **)(in_ECX + 0x10) + param_3;
      psVar9[1] = **(short **)(*(int *)(in_ECX + 0x10) + 0x10) + param_3;
      uVar8 = 0;
      *(short *)(param_1 + 4 + iVar10 * 2) = **(short **)(*(int *)(in_ECX + 0x10) + 0x14) + param_3;
    }
    Ctor_ClearLinkList();
  }
  return uVar8;
}



// 00ba51ad  Init_ConfigureLayer

/* AI guess (low): Init_ConfigureLayer - sets state and issues vtable configuration calls
   AI name (med): Sets layer state, issues vtable configuration calls */

void Init_ConfigureLayer(void)

{
  undefined4 *in_ECX;
  
  in_ECX[0x2e] = 0xffffffff;
  in_ECX[0x2d] = 0;
  in_ECX[0x2a] = 0;
  (**(code **)(*(int *)*in_ECX + 0x30))((int *)*in_ECX,8,3 - (uint)(DAT_01988ba8 != 0));
  (**(code **)(*(int *)*in_ECX + 0x30))((int *)*in_ECX,0x16,1);
  (**(code **)(*(int *)*in_ECX + 0x30))((int *)*in_ECX,0x1b,1);
  in_ECX[0x34] = 1;
  Xui_ApplyModeProperties();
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



// 00ba524f  Mat4_CopyAndDirty

/* AI name (med): copies sixteen dwords into matrix, marks dirty */

undefined4 Mat4_CopyAndDirty(undefined4 *param_1)

{
  int iVar1;
  undefined4 *in_ECX;
  int iVar2;
  
  iVar1 = in_ECX[0x31];
  for (iVar2 = 0x10; in_ECX = in_ECX + 1, iVar2 != 0; iVar2 = iVar2 + -1) {
    *in_ECX = *param_1;
    param_1 = param_1 + 1;
  }
  if (0 < iVar1) {
    Render_BuildAndSubmitMatrix();
  }
  return 0;
}



// 00ba5276  Render_CopyParamsAndSubmit

/* AI guess (low): Obj_ProcessSimple - Processes simple object via helper
   AI name (med): Copies 16 params, builds and submits matrix */

undefined4 Render_CopyParamsAndSubmit(undefined4 *param_1)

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



// 00ba529d  Stream_SetStateAndSubmit

/* AI guess (low): Ui_EnableAndCall - enables state then calls helper
   AI name (med): Enables state, then submits counters */

int Stream_SetStateAndSubmit(int param_1)

{
  int iVar1;
  undefined4 in_ECX;
  
  if (param_1 == 0) {
    iVar1 = -0x7ff8ffa9;
  }
  else {
    iVar1 = Obj_SetModeState(1);
    if (-1 < iVar1) {
      iVar1 = Stream_SubmitCounters(in_ECX);
    }
  }
  return iVar1;
}



// 00ba52c7  Xui_SetDefaultsAndDraw

/* AI guess (low): Unk_SetDefaultTransform - sets identity-like defaults then calls vtable and
   helper
   AI name (med): Sets four default floats via vcall, then draws scaled item */

int Xui_SetDefaultsAndDraw(int param_1,undefined4 param_2,undefined4 param_3)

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
    iVar1 = Obj_SetModeState(1);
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
      iVar1 = Xui_DrawScaledItem(in_ECX,param_2,param_3);
    }
  }
  return iVar1;
}



// 00ba5344  Obj_ResetResourcesA

/* AI guess (low): Obj_ResetResourcesA - Releases members and resets counters
   AI name (med): Releases members, resets counters and links */

void Obj_ResetResourcesA(void)

{
  int *piVar1;
  int in_ECX;
  
  piVar1 = *(int **)(in_ECX + 0x10);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  *(undefined4 *)(in_ECX + 0x10) = 0;
  if (*(int *)(in_ECX + 0xc) != 0) {
    Factory_ConnectPair(*(int *)(in_ECX + 0xc),1);
    *(undefined4 *)(in_ECX + 0xc) = 0;
  }
  *(undefined4 *)(in_ECX + 0x54) = 0;
  *(undefined4 *)(in_ECX + 0x58) = 0;
  return;
}



// 00ba5375  Init_CreateViaFactory

/* AI guess (low): Init_CreateViaFactory - Creates object through factory callback and stores result
   AI name (med): Creates object through factory callback, stores result */

int Init_CreateViaFactory(undefined4 param_1,undefined4 param_2)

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
    iVar3 = Proxy_ForwardCallA(param_2,piVar1,&local_20);
    piVar2 = in_ECX + 3;
    *piVar2 = iVar3;
    if (iVar3 == 0) {
      iVar3 = (*DAT_01988bac)(param_1,param_2,&local_20,piVar1);
      if (-1 < iVar3) {
        iVar3 = Proxy_ForwardDrawCall(param_2,*piVar1,&local_20,piVar2);
        if (iVar3 == 1) {
          (**(code **)(*(int *)*piVar1 + 8))((int *)*piVar1);
          Proxy_ForwardCallB(*piVar2,piVar1,&local_20);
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



// 00ba5418  Obj_ReleaseMembers

/* AI name (med): releases two owned members, clears pointers */

void Obj_ReleaseMembers(void)

{
  int *piVar1;
  int in_ECX;
  
  piVar1 = *(int **)(in_ECX + 0x10);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  *(undefined4 *)(in_ECX + 0x10) = 0;
  if (*(int *)(in_ECX + 0xc) != 0) {
    Factory_ConnectPair(*(int *)(in_ECX + 0xc),1);
    *(undefined4 *)(in_ECX + 0xc) = 0;
  }
  return;
}



// 00ba5441  Holder_ReleaseTwoMembers

/* AI guess (low): Holder_ReleaseTwoMembers - releases two member objects and clears fields
   AI name (med): Releases two member objects, clears fields */

void Holder_ReleaseTwoMembers(void)

{
  int *piVar1;
  int in_ECX;
  
  piVar1 = *(int **)(in_ECX + 0x10);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  *(undefined4 *)(in_ECX + 0x10) = 0;
  if (*(int *)(in_ECX + 0xc) != 0) {
    Factory_ConnectPair(*(int *)(in_ECX + 0xc),1);
    *(undefined4 *)(in_ECX + 0xc) = 0;
  }
  return;
}



// 00ba546a  Curve_SampleKeyframes

/* AI guess (low): Curve_SampleKeyframes - Samples keyframe curve values at interval positions
   AI name (med): Samples keyframe curve values at interval positions */

int Curve_SampleKeyframes(int *param_1,int *param_2,int param_3,int param_4)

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
                   (pfVar1 = (float *)(param_4 + 4 + local_10 * 8), *pfVar5 - *pfVar1 < 0.0001))
                goto LAB_00ba5674;
                if (*pfVar1 <= fVar2) {
                  local_c = (fVar2 - *pfVar1) / (*pfVar5 - *pfVar1);
                }
                else {
                  local_c = (float)fVar13;
                }
              }
              else {
                local_10 = local_8;
                if (local_8 + 1 < param_3) {
                  pfVar5 = pfVar5 + 2;
                  local_8 = local_8 + 1;
                  goto LAB_00ba553f;
                }
LAB_00ba5674:
                local_c = (float)fVar10;
              }
              uVar4 = *(uint *)(param_4 + local_10 * 8);
              local_44 = (float)((float10)(uVar4 >> 0x10 & 0xff) * fVar7);
              local_40 = (float)((float10)(uVar4 >> 8 & 0xff) * fVar7);
              fVar2 = pfVar5[-1];
              local_3c = (float)((float10)(uVar4 & 0xff) * fVar7);
              local_38 = (float)((float10)(uVar4 >> 0x18) * fVar7);
              local_18 = (uint)fVar2 >> 0x18;
              local_54 = (float)((float10)((uint)fVar2 >> 0x10 & 0xff) * fVar7);
              local_50 = (float)((float10)((uint)fVar2 >> 8 & 0xff) * fVar7);
              local_4c = (float)((float10)((uint)fVar2 & 0xff) * fVar7);
              local_48 = (float)((float10)local_18 * fVar7);
              local_34 = local_44 + local_c * (local_54 - local_44);
              local_30 = local_c * (local_50 - local_40) + local_40;
              local_2c = local_c * (local_4c - local_3c) + local_3c;
              local_28 = (local_48 - local_38) * local_c + local_38;
              fVar12 = (float10)local_34;
              fVar11 = fVar7;
              if ((NAN(fVar10) || NAN(fVar12)) || fVar10 < fVar12 == (fVar10 == fVar12)) {
                if (fVar13 < (float10)local_34) {
                  fVar11 = fVar8;
                  local_c = (float)Math_RoundToInt64();
                  fVar13 = extraout_ST0;
                  fVar8 = extraout_ST1;
                  fVar10 = fVar9;
                }
                else {
                  local_c = 0.0;
                  fVar7 = fVar9;
                }
              }
              else {
                local_c = 3.57331e-43;
                fVar7 = fVar9;
              }
              fVar9 = (float10)local_30;
              fVar12 = fVar11;
              if ((NAN(fVar10) || NAN(fVar9)) || fVar10 < fVar9 == (fVar10 == fVar9)) {
                if (fVar13 < (float10)local_30) {
                  fVar12 = fVar8;
                  uVar4 = Math_RoundToInt64();
                  fVar13 = extraout_ST0_00;
                  fVar8 = extraout_ST1_00;
                  fVar10 = fVar7;
                }
                else {
                  uVar4 = 0;
                  fVar11 = fVar7;
                }
              }
              else {
                uVar4 = 0xff;
                fVar11 = fVar7;
              }
              fVar7 = (float10)local_2c;
              fVar9 = fVar12;
              if ((NAN(fVar10) || NAN(fVar7)) || fVar10 < fVar7 == (fVar10 == fVar7)) {
                if (fVar13 < (float10)local_2c) {
                  fVar9 = fVar8;
                  fVar10 = fVar11;
                  uVar6 = Math_RoundToInt64();
                  fVar13 = extraout_ST0_01;
                  fVar8 = extraout_ST1_01;
                  fVar11 = fVar12;
                }
              }
              else {
                uVar6 = 0xff;
              }
              fVar12 = (float10)local_28;
              fVar7 = fVar9;
              if ((NAN(fVar10) || NAN(fVar12)) || fVar10 < fVar12 == (fVar10 == fVar12)) {
                if (fVar13 < (float10)local_28) {
                  fVar7 = fVar8;
                  iVar3 = Math_RoundToInt64();
                  fVar13 = extraout_ST0_02;
                  fVar8 = extraout_ST1_02;
                  fVar10 = fVar11;
                }
                else {
                  iVar3 = 0;
                  fVar9 = fVar11;
                }
              }
              else {
                iVar3 = 0xff;
                fVar9 = fVar11;
              }
              *(uint *)(local_1c + local_14 * 4) =
                   ((iVar3 << 8 | (uint)local_c) << 8 | uVar4) << 8 | uVar6;
              local_14 = local_14 + 1;
            } while (local_14 < local_5c);
          }
          (**(code **)(*param_1 + 100))(param_1,param_2,0);
          iVar3 = 0;
        }
      }
      else {
        iVar3 = -0x7ff8ffa9;
      }
    }
  }
  return iVar3;
}



// 00ba5778  FUN_00ba5778

/* AI guess (low): Image_ComputeMeanInRegion - iterates array with float math over region (partial)
   AI guess (low): Image_ComputeRegionMean - Float math over array region; partially shown
   AI guess (low): Image_ComputeRegionMean - Float math over array region; body partially shown */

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
              param_4 = 0;
              local_14 = local_28;
              if (0 < local_70) {
                local_44 = (float)local_10;
                local_4c = local_44 - local_3c;
                fVar3 = local_4c * local_4c;
                local_14 = local_28;
                do {
                  local_48 = (float)param_4;
                  local_50 = local_48 - local_40;
                  local_c = local_50 * local_50 + fVar3;
                  fVar12 = (float10)_CIsqrt();
                  fVar4 = (float)local_70;
                  if (local_70 < 0) {
                    fVar4 = fVar4 + 4.2949673e+09;
                  }
                  iVar7 = 0;
                  iVar8 = 0;
                  fVar4 = (float)fVar12 / (fVar4 * 0.5);
                  if (param_3 < 1) {
LAB_00ba5906:
                    local_c = 1.0;
                  }
                  else {
                    pfVar10 = (float *)(iVar5 + 4);
                    iVar6 = 0;
                    iVar7 = iVar8;
                    do {
                      iVar8 = iVar6;
                      fVar2 = *pfVar10;
                      if ((!NAN(fVar4) && !NAN(fVar2)) && fVar4 < fVar2 != (fVar4 == fVar2)) {
                        break;
                      }
                      pfVar10 = pfVar10 + 2;
                      iVar6 = iVar8 + 1;
                      iVar7 = iVar8;
                    } while (iVar8 + 1 < param_3);
                    if ((iVar8 == iVar7) ||
                       (pfVar10 = (float *)(iVar5 + 4 + iVar7 * 8),
                       *(float *)(iVar5 + 4 + iVar8 * 8) - *pfVar10 < 0.0001)) goto LAB_00ba5906;
                    if (*pfVar10 <= fVar4) {
                      local_c = (fVar4 - *pfVar10) / (*(float *)(iVar5 + 4 + iVar8 * 8) - *pfVar10);
                    }
                    else {
                      local_c = 0.0;
                    }
                  }
                  fVar14 = (float10)0;
                  fVar13 = (float10)1;
                  uVar11 = *(uint *)(iVar5 + iVar7 * 8);
                  local_38 = (float)(uVar11 >> 0x10 & 0xff) * 0.003921569;
                  local_34 = (float)(uVar11 >> 8 & 0xff) * 0.003921569;
                  uVar9 = *(uint *)(iVar5 + iVar8 * 8);
                  local_30 = (float)(uVar11 & 0xff) * 0.003921569;
                  local_2c = (float)(uVar11 >> 0x18) * 0.003921569;
                  local_8 = uVar9 >> 0x18;
                  local_60 = (float)(uVar9 >> 0x10 & 0xff) * 0.003921569;
                  local_5c = (float)(uVar9 >> 8 & 0xff) * 0.003921569;
                  local_58 = (float)(uVar9 & 0xff) * 0.003921569;
                  local_54 = (float)local_8 * 0.003921569;
                  local_24 = local_38 + local_c * (local_60 - local_38);
                  local_20 = local_c * (local_5c - local_34) + local_34;
                  local_1c = local_c * (local_58 - local_30) + local_30;
                  local_18 = (local_54 - local_2c) * local_c + local_2c;
                  fVar12 = (float10)local_24;
                  if ((NAN(fVar13) || NAN(fVar12)) || fVar13 < fVar12 == (fVar13 == fVar12)) {
                    if (fVar14 < (float10)local_24) {
                      local_c = (float)Math_RoundToInt64();
                      fVar14 = extraout_ST0;
                      fVar13 = extraout_ST1;
                    }
                    else {
                      local_c = 0.0;
                    }
                  }
                  else {
                    local_c = 3.57331e-43;
                  }
                  fVar12 = (float10)local_20;
                  if ((NAN(fVar13) || NAN(fVar12)) || fVar13 < fVar12 == (fVar13 == fVar12)) {
                    if (fVar14 < (float10)local_20) {
                      uVar11 = Math_RoundToInt64();
                      fVar14 = extraout_ST0_00;
                      fVar13 = extraout_ST1_00;
                    }
                    else {
                      uVar11 = 0;
                    }
                  }
                  else {
                    uVar11 = 0xff;
                  }
                  fVar12 = (float10)local_1c;
                  if ((NAN(fVar13) || NAN(fVar12)) || fVar13 < fVar12 == (fVar13 == fVar12)) {
                    if (fVar14 < (float10)local_1c) {
                      uVar9 = Math_RoundToInt64();
                      fVar14 = extraout_ST0_01;
                      fVar13 = extraout_ST1_01;
                    }
                    else {
                      uVar9 = 0;
                    }
                  }
                  else {
                    uVar9 = 0xff;
                  }
                  fVar12 = (float10)local_18;
                  if ((NAN(fVar13) || NAN(fVar12)) || fVar13 < fVar12 == (fVar13 == fVar12)) {
                    if (fVar14 < (float10)local_18) {
                      iVar7 = Math_RoundToInt64();
                    }
                    else {
                      iVar7 = 0;
                    }
                  }
                  else {
                    iVar7 = 0xff;
                  }
                  puVar1 = local_14 + 1;
                  param_4 = param_4 + 1;
                  *local_14 = ((iVar7 << 8 | (uint)local_c) << 8 | uVar11) << 8 | uVar9;
                  local_14 = puVar1;
                } while (param_4 < local_70);
              }
              local_10 = local_10 + 1;
              local_28 = (uint *)((int)local_28 + local_68);
            } while (local_10 < local_6c);
          }
          (**(code **)(*param_1 + 100))(param_1,param_2,0);
          iVar7 = 0;
        }
      }
      else {
        iVar7 = -0x7ff8ffa9;
      }
    }
  }
  return iVar7;
}



// 00ba5b1a  Factory_CreateAndInit

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Factory_CreateAndInit - Creates object via vtable, then initializes it
   AI name (med): Creates object via factory vtable, then initializes it */

int Factory_CreateAndInit
              (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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



// 00ba5b9d  Wrap_NullCheckSetDefaultsDraw

/* AI guess (low): Wrap_CheckNonNullThenCall - returns E_POINTER when pointer is null
   AI name (med): Null check, then calls Xui_SetDefaultsAndDraw */

undefined4
Wrap_NullCheckSetDefaultsDraw(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    uVar1 = 0x80070057;
  }
  else {
    uVar1 = Xui_SetDefaultsAndDraw(param_2,param_3,param_4);
  }
  return uVar1;
}



// 00ba5bc4  Factory_CreateWithInit1fc

/* AI name (med): allocates 0x1fc object, initializes, registers */

int Factory_CreateWithInit1fc(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_2 == 0) {
    iVar1 = -0x7ff8ffa9;
  }
  else {
    iVar1 = Mem_AllocWithFloatConst(0x1fc);
    if (iVar1 == 0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = (undefined4 *)Obj_InitWithCriticalSection();
    }
    if (puVar2 == (undefined4 *)0x0) {
      iVar1 = -0x7ff8fff2;
    }
    else {
      DAT_01165eec = 0;
      iVar1 = Render_CreateD3DDevice(param_1);
      if (-1 < iVar1) {
        DAT_01988bac = param_2;
        iVar1 = Init_AllocAndInitBuffer2580();
        if (-1 < iVar1) {
          (**(code **)*puVar2)(puVar2);
          if (DAT_01988b98 != (int *)0x0) {
            (**(code **)(*DAT_01988b98 + 4))(DAT_01988b98);
          }
          DAT_01988b98 = puVar2;
          DAT_01988b9c = 1;
          return 0;
        }
        DAT_01988bac = 0;
      }
      Class_DtorReleaseRefsCS();
      SafeFree_Object(puVar2);
    }
  }
  return iVar1;
}



// 00ba5c6c  Init_CreateAndRegisterModule

/* AI name (med): Creates module object and registers global handle */

int Init_CreateAndRegisterModule(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_3 == 0) {
    return -0x7ff8ffa9;
  }
  iVar1 = Mem_AllocWithFloatConst(0x1fc);
  if (iVar1 == 0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)Obj_InitWithCriticalSection();
  }
  if (puVar2 == (undefined4 *)0x0) {
    return -0x7ff8fff2;
  }
  if (param_1 != 0) {
    if (param_2 == 0) {
      iVar1 = -0x7ff8ffa9;
      goto LAB_00ba5cb9;
    }
    iVar1 = Obj_SetChildAndCopyState(param_1,param_2);
    if (iVar1 < 0) goto LAB_00ba5cb9;
  }
  DAT_01988bac = param_3;
  iVar1 = Init_AllocAndInitBuffer2580();
  if (-1 < iVar1) {
    (**(code **)*puVar2)(puVar2);
    if (DAT_01988b98 != (int *)0x0) {
      (**(code **)(*DAT_01988b98 + 4))(DAT_01988b98);
    }
    DAT_01165eec = 1;
    DAT_01988b98 = puVar2;
    DAT_01988b9c = 1;
    return 0;
  }
  DAT_01988bac = 0;
LAB_00ba5cb9:
  Class_DtorReleaseRefsCS();
  SafeFree_Object(puVar2);
  return iVar1;
}



// 00ba5d26  Init_ValidateAndApplyConfig

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI name (med): validates 0x18 struct, creates sub-objects, sets globals */

int Init_ValidateAndApplyConfig(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  if ((param_1 == (int *)0x0) || (*param_1 != 0x18)) {
    return -0x7ff8ffa9;
  }
  if (param_1[2] == 0) {
    if (param_1[3] == 0) {
      return -0x7ff8ffa9;
    }
    DAT_01988b9c = 0;
    piVar2 = (int *)param_1[3];
    (**(code **)*piVar2)(piVar2);
LAB_00ba5dbd:
    DAT_01165eec = 1;
    if (param_1[4] != 0) {
      DAT_01988bac = param_1[4];
      iVar1 = Init_AllocAndInitBuffer2580();
      if (-1 < iVar1) {
        if (DAT_01988b98 != (int *)0x0) {
          (**(code **)(*DAT_01988b98 + 4))(DAT_01988b98);
        }
        DAT_01988b98 = piVar2;
        _DAT_01988ba0 = param_1[1];
        return 0;
      }
      DAT_01988bac = 0;
      goto LAB_00ba5d83;
    }
  }
  else {
    iVar1 = Mem_AllocWithFloatConst(0x1fc);
    if (iVar1 == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)Obj_InitWithCriticalSection();
    }
    if (piVar2 == (int *)0x0) {
      return -0x7ff8fff2;
    }
    (**(code **)*piVar2)(piVar2);
    if (param_1[5] != 0) {
      iVar1 = Obj_SetChildAndCopyState(param_1[2],param_1[5]);
      if (iVar1 < 0) goto LAB_00ba5d83;
      DAT_01988b9c = 1;
      goto LAB_00ba5dbd;
    }
  }
  iVar1 = -0x7ff8ffa9;
LAB_00ba5d83:
  (**(code **)(*piVar2 + 4))(piVar2);
  return iVar1;
}



// 00ba5e0d  Obj_CleanupAndFreeB

/* AI name (med): cleans up object then frees the buffer when nonzero */

void Obj_CleanupAndFreeB(int param_1)

{
  if (param_1 != 0) {
    Dtor_DeleteCriticalSectionVt();
    SafeFree_Object(param_1);
  }
  return;
}



// 00ba5e27  Shutdown_ReleaseDat01988b98

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI name (med): cleans up, releases global via vtable, clears globals */

undefined4 Shutdown_ReleaseDat01988b98(void)

{
  Wrap_00ba9b12();
  if (DAT_01988b98 != (int *)0x0) {
    (**(code **)(*DAT_01988b98 + 4))(DAT_01988b98);
  }
  DAT_01988b98 = (int *)0x0;
  DAT_01988bac = 0;
  DAT_01988b9c = 0;
  _DAT_01988ba0 = 0;
  return 0;
}



// 00ba5e5a  Factory_AllocAndInit130

/* AI name (med): Allocates 0x130-byte object, initializes, returns handle */

int Factory_AllocAndInit130(int *param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == (int *)0x0) {
    iVar1 = -0x7ff8ffa9;
  }
  else {
    *param_1 = 0;
    iVar1 = Mem_AllocWithFloatConst(0x130);
    if (iVar1 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = Obj_ZeroAllFields();
    }
    if (iVar2 == 0) {
      iVar1 = -0x7ff8fff2;
    }
    else if ((DAT_01988b98 == 0) || (iVar1 = Config_BuildAndApply(DAT_01988b98), -1 < iVar1)) {
      *param_1 = iVar2;
      iVar1 = 0;
    }
    else {
      Obj_ReleaseMemberPointers();
      SafeFree_Object(iVar2);
    }
  }
  return iVar1;
}



// 00ba5ee0  Wrap_NullCheckCopyDirty

/* AI guess (low): Wrap_CheckNonNullCall - returns E_INVALIDARG when null, else calls helper
   AI name (med): Null check, then copies matrix and marks dirty */

undefined4 Wrap_NullCheckCopyDirty(int param_1,undefined4 param_2)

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



// 00ba5efb  Wrap_NullCheckRenderSubmit

/* AI guess (low): Wrap_NullCheckForward_00ba5efb - returns E_INVALIDARG on null, else forwards
   AI name (med): Null check, then calls Render_CopyParamsAndSubmit */

undefined4 Wrap_NullCheckRenderSubmit(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    uVar1 = 0x80070057;
  }
  else {
    uVar1 = Render_CopyParamsAndSubmit(param_2);
  }
  return uVar1;
}



// 00ba5f16  Wrap_Unk_00ba4875

/* AI name (med): Tiny wrapper around FUN_00ba4875 with zero flag */

void Wrap_Unk_00ba4875(undefined4 param_1,undefined4 param_2)

{
  Wrap_NullCheckSetHandler(param_1,param_2,0);
  return;
}



// 00ba5f28  Wrap_NullCheckStreamSubmit

/* AI guess (low): Wrap_CheckNullOrCall - returns E_FAIL on null else calls helper
   AI name (med): Null check, then calls Stream_SetStateAndSubmit */

undefined4 Wrap_NullCheckStreamSubmit(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    uVar1 = 0x80070057;
  }
  else {
    uVar1 = Stream_SetStateAndSubmit(param_2);
  }
  return uVar1;
}



// 00ba5f43  Com_CreateObjectWithRef

/* AI name (med): Allocates refcounted object, returns HRESULT */

undefined4 Com_CreateObjectWithRef(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  *param_2 = 0;
  puVar1 = (undefined4 *)Mem_AllocWithFloatConst(0x10);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[2] = 0;
    *puVar1 = &PTR_LAB_00ff35d0;
    puVar1[1] = 1;
  }
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0x8007000e;
  }
  else {
    puVar1[3] = param_1;
    uVar2 = IdGen_NextNonZeroId();
    puVar1[2] = uVar2;
    *param_2 = puVar1;
    uVar2 = 0;
  }
  return uVar2;
}



// 00ba5f91  Obj_CreateFactoryPair

/* AI guess (low): Unk_Dispatch_00ba5f91 - Calls three helpers, no strings
   AI name (med): Allocates 0x5C object, creates via factory helper */

int Obj_CreateFactoryPair(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  *param_2 = 0;
  iVar1 = Mem_AllocWithFloatConst(0x5c);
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
    iVar1 = Init_CreateViaFactory(DAT_01988b98,param_1);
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



// 00ba5feb  Factory_CreateObj0x5c

/* AI name (med): allocates 0x5c object and initializes it */

int Factory_CreateObj0x5c(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  *param_2 = 0;
  iVar1 = Mem_AllocWithFloatConst(0x5c);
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
    iVar1 = Stream_InitFromSource(DAT_01988b98,param_1);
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



// 00ba6045  Wrap_DestructAndFree3

/* AI name (med): runs base cleanup then frees when flag set */

void Wrap_DestructAndFree3(byte param_1)

{
  undefined4 in_ECX;
  
  Obj_ReleaseMembers();
  if ((param_1 & 1) != 0) {
    SafeFree_Object(in_ECX);
  }
  return;
}



// 00ba6060  Obj_ReleaseMembersFreeChecked

/* AI guess (low): Unk_Dispatch_00ba6060 - Helper dispatch
   AI name (med): Releases members, frees object, null-checked */

undefined4 Obj_ReleaseMembersFreeChecked(int param_1)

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



// 00ba6083  Obj_CreateCurveSampleOut

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Obj_ProcessOut - Processes and writes output
   AI name (med): Creates object, samples curve keyframes into output */

int Obj_CreateCurveSampleOut(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4)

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
    iVar2 = Curve_SampleKeyframes(DAT_01988b98,param_4,param_2,param_3);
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



// 00ba6105  Wrap_NullCheckSetField0xD0

/* AI guess (low): Wrap_00ba4f86 - Calls FUN_00ba4f86 only
   AI name (med): Null check, then sets field at 0xD0 */

undefined4 Wrap_NullCheckSetField0xD0(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    uVar1 = 0x80070057;
  }
  else {
    uVar1 = Obj_SetField0xD0Refresh(param_2);
  }
  return uVar1;
}



// 00ba6120  Wrap_NullCheckCall4fa9

/* AI name (med): E_INVALIDARG if null, else forwards */

undefined4 Wrap_NullCheckCall4fa9(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    uVar1 = 0x80070057;
  }
  else {
    uVar1 = Obj_SetFieldAndRefresh(param_2);
  }
  return uVar1;
}



// 00ba6157  Class_DestroyBaseA

/* AI guess (low): Class_DestroyBaseA - resets vtable, calls base cleanup, sets base vtable
   AI name (med): Resets vtable, runs base cleanup, sets base vtable */

void Class_DestroyBaseA(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_Class_DtorBaseAOptFree_00ff35ec;
  Obj_ResetResourcesA();
  *in_ECX = &PTR_LAB_00ff35a8;
  return;
}



// 00ba616d  Class_DtorBaseAOptFree

/* AI guess (low): Obj_DtorDeleteWrap - calls cleanup then optional free
   AI name (med): Runs base A cleanup, frees object when flag set */

void Class_DtorBaseAOptFree(byte param_1)

{
  undefined4 in_ECX;
  
  Class_DestroyBaseA();
  if ((param_1 & 1) != 0) {
    SafeFree_Object(in_ECX);
  }
  return;
}



// 00ba6188  Class_DestroyBaseB

/* AI guess (low): Class_DestroyBaseB - resets vtable, calls base cleanup, sets base vtable
   AI name (med): Resets vtable, releases members, sets base vtable */

void Class_DestroyBaseB(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_Class_ScalarDeletingDtor_00ff3608;
  Obj_ReleaseMembers();
  *in_ECX = &PTR_LAB_00ff35a8;
  return;
}



// 00ba619e  Class_ScalarDeletingDtor

/* AI name (med): calls destructor then frees when flag bit set */

void Class_ScalarDeletingDtor(byte param_1)

{
  undefined4 in_ECX;
  
  Class_DestroyBaseB();
  if ((param_1 & 1) != 0) {
    SafeFree_Object(in_ECX);
  }
  return;
}



// 00ba61b9  Class_DestroyBaseC

/* AI guess (low): Class_DestroyBaseC - resets vtable, calls base cleanup, sets base vtable
   AI name (med): Resets vtable, runs base C cleanup, sets base vtable */

void Class_DestroyBaseC(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_Wrap_DestroyBaseCOptFree_00ff3624;
  Holder_ReleaseTwoMembers();
  *in_ECX = &PTR_LAB_00ff35a8;
  return;
}



// 00ba61cf  Wrap_DestroyBaseCOptFree

/* AI guess (low): Unk_Wrap00ba61b9 - Calls helpers 00ba61b9 and 00427720
   AI name (med): Runs base C cleanup, frees object when flag set */

void Wrap_DestroyBaseCOptFree(byte param_1)

{
  undefined4 in_ECX;
  
  Class_DestroyBaseC();
  if ((param_1 & 1) != 0) {
    SafeFree_Object(in_ECX);
  }
  return;
}



// 00ba61ea  Geom_BuildPolylineSet

/* AI guess (low): Geom_BuildPolylineSet - validates point array then builds polyline buffers
   AI name (med): Validates point array, builds polyline buffers and bounds */

int Geom_BuildPolylineSet(float *param_1,int param_2)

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
  if ((iVar1 < 0) || (iVar1 = Path_AppendPointTrack(*param_1,param_1[1]), iVar1 < 0)) {
    Class_DeletingDtorPool();
    return iVar1;
  }
  iVar1 = 0;
  if (0 < *in_ECX + -3) {
    do {
      in_ECX[0xe] = local_4c;
      iVar2 = Geom_FlattenCurveRecursive(param_1,&param_2);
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
    _Dst = (void *)Mem_AllocWithFloatConst(local_4c << 3);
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
      param_2 = Mem_AllocWithFloatConst(iVar1 * 6);
      in_ECX[3] = param_2;
      if (param_2 != 0) {
        in_ECX[4] = iVar1 * 3;
        Ring_FindMinAndTest();
        iVar2 = Mesh_AppendTriangleRange(param_2,iVar1 * 6,0);
        Ctor_ClearLinkList();
        goto LAB_00ba62bd;
      }
      Ctor_ClearLinkList();
    }
    iVar2 = -0x7ff8fff2;
  }
LAB_00ba62bd:
  Class_DeletingDtorPool();
  return iVar2;
}



// 00ba63b3  Geom_BuildSampleArrays

/* AI guess (low): Unk_BuildSampleArrays_00BA63B3 - Builds sample arrays and copies them (truncated)
   AI name (med): Builds sample arrays from point pairs; truncated */

int Geom_BuildSampleArrays(float *param_1,int param_2,float *param_3)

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
    Class_DeletingDtorPool();
    return iVar3;
  }
  pfVar5 = param_1 + 1;
  iVar3 = Path_AppendPointTrack(*param_1 * *param_3,*pfVar5 * param_3[1]);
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
      Geom_FlattenCurveRecursive(&local_2c,local_c);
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
    _Dst = (void *)Mem_AllocWithFloatConst(local_54 << 3);
    in_ECX[1] = (int)_Dst;
    if (_Dst != (void *)0x0) {
      in_ECX[10] = local_4c;
      in_ECX[2] = local_54;
      in_ECX[0xb] = local_48;
      in_ECX[0xc] = local_44;
      in_ECX[0xd] = local_40;
      memcpy(_Dst,local_5c,local_54 << 3);
      if (local_38 != 0) goto LAB_00ba64be;
      Class_ResetBoundsToLimits();
      param_2 = 0;
      if (0 < in_ECX[2]) {
        do {
          iVar3 = Bounds_AddPointNode(*(undefined4 *)(param_2 * 8 + (int)local_5c),
                                      *(undefined4 *)(param_2 * 8 + 4 + (int)local_5c));
          if (iVar3 < 0) {
            Ctor_ClearLinkList();
            goto LAB_00ba641b;
          }
          param_2 = param_2 + 1;
        } while (param_2 < in_ECX[2]);
      }
      iVar3 = Mem_AllocWithFloatConst(iVar1 * 6);
      in_ECX[3] = iVar3;
      if (iVar3 != 0) {
        in_ECX[4] = iVar1 * 3;
        Ring_FindMinAndTest();
        iVar3 = Mesh_AppendTriangleRange(iVar3,iVar1 * 6,0);
        Ctor_ClearLinkList();
        goto LAB_00ba641b;
      }
      Ctor_ClearLinkList();
    }
    iVar3 = -0x7ff8fff2;
  }
LAB_00ba641b:
  Class_DeletingDtorPool();
  return iVar3;
}



// 00ba65b2  Stream_InitAndStartPlayback

/* AI guess (low): Unk_InitAndStartStream - initializes stream state and starts playback helpers
   AI name (med): Initializes stream state, starts playback helpers */

int Stream_InitAndStartPlayback(undefined4 param_1)

{
  int iVar1;
  int *in_ECX;
  
  if (*in_ECX == 0) {
    iVar1 = -0x7fcfffdd;
  }
  else if (in_ECX[0x31] == 0) {
    Init_ConfigureLayer();
    in_ECX[0x38] = 0;
    in_ECX[0x39] = 0;
    in_ECX[0x3a] = 0;
    if (in_ECX[0x36] == 0) {
      if (in_ECX[0x37] != 0) {
        param_1 = Color_PackRgbFromStream(param_1,in_ECX[0x37]);
      }
      (**(code **)(*(int *)*in_ECX + 0x2c))((int *)*in_ECX,0,0,1,param_1,0x3f800000,0);
      iVar1 = (**(code **)(*(int *)*in_ECX + 0x14))((int *)*in_ECX);
      if (iVar1 < 0) {
        return iVar1;
      }
    }
    in_ECX[0x31] = in_ECX[0x31] + 1;
    Registry_IncrementAndWalk();
    iVar1 = Obj_SetModeState(1);
    if (-1 < iVar1) {
      iVar1 = 0;
    }
  }
  else {
    iVar1 = -0x7fff0001;
  }
  return iVar1;
}



// 00ba664e  Com_InitStreamAndCreate

/* AI guess (low): Com_InitStreamAndCreate - Creates stream object via vtable calls
   AI name (med): Creates stream object via vtable calls, links it */

int Com_InitStreamAndCreate(int *param_1,undefined4 param_2,undefined4 param_3)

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
    iVar2 = Obj_CreateCurveSampleOut(0x80,param_2,param_3,piVar1);
    if (iVar2 < 0) {
      return iVar2;
    }
    piVar4 = (int *)(**(code **)(*param_1 + 0xc))(param_1);
    iVar2 = (**(code **)(*piVar4 + 0x14))(piVar4,param_2,param_3,*piVar1,piVar3);
    if (iVar2 != 1) {
      return iVar2;
    }
    (**(code **)(*(int *)*piVar1 + 8))((int *)*piVar1);
    Proxy_ForwardCallB(*piVar3,piVar1,0);
  }
  return 0;
}



// 00ba66cf  Com_CreateStreamNoLink

/* AI guess (low): Unk_VcallDispatch_00ba66cf - Vtable dispatch on object
   AI name (med): Creates stream object via vtable, no link step */

int Com_CreateStreamNoLink(int *param_1,undefined4 param_2,undefined4 param_3)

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
    iVar2 = Obj_CreateCurveSampleOut(0x80,param_2,param_3,piVar1);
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



// 00ba673b  Obj_CreateAndSetFlag

/* AI guess (low): Obj_CreateAndSetFlag - Creates helper object and sets flag
   AI name (med): Sets flag, creates helper object via factory */

int Obj_CreateAndSetFlag(int *param_1,undefined4 param_2,undefined4 param_3)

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
    iVar3 = Factory_CreateAndInit(0x80,0x80,param_2,param_3,piVar1);
    if (iVar3 < 0) {
      return iVar3;
    }
    piVar2 = (int *)(**(code **)(*param_1 + 0xc))(param_1);
    (**(code **)(*piVar2 + 0x14))(piVar2,param_2,param_3,*piVar1,in_ECX + 3);
  }
  return 0;
}



// 00ba67a3  Wrap_NullCheckCall65b2

/* AI name (med): E_INVALIDARG if null, else forwards */

undefined4 Wrap_NullCheckCall65b2(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    uVar1 = 0x80070057;
  }
  else {
    uVar1 = Stream_InitAndStartPlayback(param_2);
  }
  return uVar1;
}



// 00ba67be  Factory_CreateInitStream

/* AI guess (low): Unk_ProcessLookup - Helper calls with lookup table
   AI name (med): Allocates 0x54 object, initializes, creates stream */

int Factory_CreateInitStream(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  
  *param_3 = 0;
  iVar1 = Mem_AllocWithFloatConst(0x54);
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
    iVar1 = Com_InitStreamAndCreate(DAT_01988b98,param_1,param_2);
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



// 00ba681c  Tex_CreateFromStream

/* AI name (med): allocates texture object and creates it by device version */

int Tex_CreateFromStream(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  
  *param_3 = 0;
  iVar1 = Mem_AllocWithFloatConst(0x58);
  if (iVar1 == 0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)Obj_CtorDefaults();
  }
  if (puVar2 == (undefined4 *)0x0) {
    iVar1 = -0x7ff8fff2;
  }
  else {
    iVar1 = (**(code **)(*DAT_01988b98 + 0x6c))(DAT_01988b98);
    if (*(uint *)(iVar1 + 0xcc) < 0xffff0200) {
      iVar1 = Obj_CreateAndSetFlag(DAT_01988b98,param_1,param_2);
    }
    else {
      iVar1 = Com_CreateStreamNoLink(DAT_01988b98,param_1,param_2);
    }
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



// 00ba68f5  Obj_CreateChecked0x3c

/* AI name (med): Allocates 0x3c object, initializes, frees on failure */

int Obj_CreateChecked0x3c(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = Mem_AllocWithFloatConst(0x3c);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = Struct_ResetFields();
  }
  if (iVar1 == 0) {
    iVar2 = -0x7ff8fff2;
  }
  else {
    iVar2 = Geom_BuildSampleArrays(param_1,param_2,param_3);
    if (iVar2 < 0) {
      Obj_ReleaseMembers();
      SafeFree_Object(iVar1);
    }
    else {
      *param_4 = iVar1;
      iVar2 = 0;
    }
  }
  return iVar2;
}



// 00ba6951  Tex_LoadFromMemoryD3DX

/* AI name (high): creates texture from file in memory via D3DX */

int Tex_LoadFromMemoryD3DX(int *param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 local_30;
  undefined4 local_2c [4];
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  int local_10;
  undefined4 local_c;
  int local_8;
  
  local_30 = 0;
  puVar3 = local_2c;
  for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  local_14 = 0;
  iVar2 = Asset_ResolveMemorySectionUrl(param_2,&local_8,&local_14);
  if (iVar2 < 0) {
    return iVar2;
  }
  if (local_14 == 0) {
    iVar2 = Query_VtableGetOrForward(local_8,0,0,&local_c);
    if (iVar2 < 0) goto LAB_00ba6a6f;
    local_10 = Mem_AllocWithFloatConst(local_c);
    if (local_10 == 0) {
      iVar2 = -0x7ff8fff2;
      goto LAB_00ba6a6f;
    }
    iVar2 = Query_VtableGetOrForward(local_8,local_10,local_c,&local_c);
    if (iVar2 < 0) goto LAB_00ba6a6f;
    Obj_CallLockedVirtual(local_8);
    local_8 = 0;
  }
  else {
    iVar2 = Wrap_VCall20IfValid(local_8,&local_10);
    if (iVar2 < 0) goto LAB_00ba6a6f;
    local_c = Obj_ReleaseVirtual(local_8);
  }
  uVar1 = Global_GetNotFlagBit0(0xffffffff,0xffffffff,0,&local_30,0,param_4);
  uVar1 = Global_GetFlagBit9(0,uVar1);
  uVar1 = (**(code **)(*param_1 + 8))
                    (param_1,local_10,local_c,0xffffffff,0xffffffff,0xffffffff,uVar1);
  iVar2 = D3DXCreateTextureFromFileInMemoryEx(uVar1);
  if ((-1 < iVar2) && (param_3 != (undefined4 *)0x0)) {
    *param_3 = local_30;
    param_3[1] = local_2c[0];
    param_3[2] = local_2c[1];
    param_3[3] = local_2c[2];
    param_3[4] = local_2c[3];
    param_3[5] = local_1c;
    param_3[6] = local_18;
  }
LAB_00ba6a6f:
  if ((local_14 == 0) || (local_8 == 0)) {
    SafeFree_Object(local_10);
  }
  else {
    Wrap_VCall24IfValid(local_8,local_10);
  }
  if (local_8 != 0) {
    Obj_CallLockedVirtual(local_8);
  }
  return iVar2;
}



// 00ba6ab4  Util_NextPowerOfTwo

/* AI name (high): rounds value up to next power of two */

void Util_NextPowerOfTwo(uint param_1)

{
  uint uVar1;
  
  uVar1 = 1;
  if (1 < param_1) {
    do {
      uVar1 = uVar1 * 2;
    } while (uVar1 < param_1);
  }
  return;
}



// 00ba6ae8  Grid_GetValueByRowCol

/* AI name (med): Computes row and column indices, reads grid value */

undefined4 Grid_GetValueByRowCol(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *in_ECX;
  
  iVar2 = Math_RoundToInt64();
  iVar1 = in_ECX[3];
  iVar3 = Math_RoundToInt64();
  return *(undefined4 *)(iVar2 * iVar1 + iVar3 * 4 + *in_ECX);
}



// 00ba6b7f  Image_Downsample2x2Avg

/* AI guess (low): Wrap_00ba6ae8 - Calls FUN_00ba6ae8 only
   AI name (med): Averages 2x2 grid samples into packed output pixels per row */

void Image_Downsample2x2Avg(uint *param_1,int param_2,int param_3,int param_4)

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



// 00ba6dac  Codec_InitVersioned

/* AI name (med): version string 1.0.5 init with setjmp error path */

int Codec_InitVersioned(undefined4 param_1,undefined4 param_2,int *param_3,undefined4 *param_4,
                       uint *param_5)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  uint local_54;
  uint local_50;
  undefined4 local_48;
  undefined4 local_44;
  int local_40;
  int local_3c;
  uint local_38;
  uint local_34;
  int local_30;
  int local_2c;
  int local_28;
  uint local_24;
  int local_20;
  int local_1c;
  int *local_18;
  uint local_14;
  int local_10;
  int local_c;
  int local_8;
  
  *param_4 = 0;
  local_54 = 0;
  local_50 = 0;
  local_40 = 0;
  local_3c = 0;
  local_8 = 0;
  local_10 = 0;
  local_28 = 0;
  local_20 = 0;
  local_18 = (int *)0x0;
  puVar7 = param_5;
  for (iVar4 = 7; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar7 = 0;
    puVar7 = puVar7 + 1;
  }
  local_1c = 0;
  iVar4 = Cmp_StaticKeyPrefix(param_1,0,param_2);
  if (iVar4 != 0) {
LAB_00ba6e3d:
    local_c = -0x7fffbffb;
    goto LAB_00ba6fff;
  }
  local_8 = Zlib_InitInflateStream("1.0.5",0,&DAT_00ba6d6b,&DAT_00ba6d77);
  if ((local_8 == 0) || (local_10 = Alloc_Zeroed0x40(local_8), local_10 == 0)) {
    local_c = -0x7ff8fff2;
    goto LAB_00ba6fff;
  }
  iVar4 = setjmp3(local_8,0);
  if (iVar4 != 0) goto LAB_00ba6e3d;
  local_48 = param_1;
  local_44 = param_2;
  Obj_ResetCallbackPair(local_8,&local_48,&LAB_00ba6d78);
  Png_ReadChunks(local_8,local_10);
  Image_ReadHeaderFields(local_8,local_10,&local_34,&local_38,&local_30,&local_2c,0,0,0);
  iVar4 = Mask_AndFieldIfValid(local_8,local_10,0x10);
  if (iVar4 != 0) {
    FUN_00bad73f(local_8);
  }
  FUN_00bad09d(local_8);
  if (local_2c == 0) {
LAB_00ba6ee1:
    if (local_30 < 8) {
      Obj_SetFlag0x1000(local_8);
    }
    Obj_SetFlag4000(local_8);
LAB_00ba6ef7:
    local_20 = 1;
  }
  else {
    if (local_2c == 2) goto LAB_00ba6ef7;
    if (local_2c == 3) {
      Obj_SetFlag0x1000(local_8);
      goto LAB_00ba6ef7;
    }
    if (local_2c == 4) goto LAB_00ba6ee1;
    if (local_2c != 6) {
      local_c = -0x7fcfffd4;
      goto LAB_00ba6fff;
    }
  }
  Obj_SetFlagBit0x60(local_8);
  if (local_20 != 0) {
    Node_SetFlagStateAndMode(local_8,0xff,1);
  }
  Image_EnsureBuffersAndStride(local_8,local_10);
  local_54 = local_34;
  iVar4 = Obj_GetFieldIfNonNull(local_8,local_10);
  local_24 = local_34;
  local_14 = local_38;
  if ((local_34 & local_34 - 1) != 0) {
    local_24 = Util_NextPowerOfTwo(local_34);
  }
  if ((local_38 & local_38 - 1) != 0) {
    local_14 = Util_NextPowerOfTwo(local_38);
  }
  local_50 = local_38;
  if ((0x800 < local_24) || (0x800 < local_14)) {
    local_c = -0x7fffbffb;
    goto LAB_00ba6fff;
  }
  iVar2 = *param_3;
  uVar1 = Global_GetNotFlagBit0(&local_18,0);
  uVar1 = Global_GetFlagBit9(0x15,uVar1);
  uVar3 = local_24;
  local_c = (**(code **)(iVar2 + 0x1c))(param_3,local_24,local_14,1,uVar1);
  if (local_c < 0) goto LAB_00ba6fff;
  iVar2 = *param_3;
  uVar1 = Stub_ReturnZeroB();
  local_c = (**(code **)(iVar2 + 0x60))(param_3,local_18,0,&local_40,0,uVar1);
  if (local_c < 0) goto LAB_00ba6fff;
  if ((uVar3 == local_34) && (local_14 == local_38)) {
    iVar2 = local_3c;
    iVar6 = local_40;
LAB_00ba7028:
    local_28 = Mem_AllocWithFloatConst(local_38 << 2);
    if (local_28 != 0) {
      uVar3 = 0;
      if (local_38 != 0) {
        iVar5 = iVar2;
        do {
          *(int *)(local_28 + uVar3 * 4) = iVar5;
          uVar3 = uVar3 + 1;
          iVar5 = iVar5 + iVar6;
        } while (uVar3 < local_38);
      }
      Obj_ApplyValueList(local_8,local_28);
      if (iVar2 == local_1c) {
        Image_Downsample2x2Avg(local_3c,local_24,local_14,local_40,local_1c,local_34,local_38,iVar4)
        ;
      }
      goto LAB_00ba6fff;
    }
  }
  else {
    iVar2 = Mem_AllocWithFloatConst(iVar4 * local_38);
    local_1c = iVar2;
    if (iVar2 != 0) {
      iVar6 = iVar4;
      goto LAB_00ba7028;
    }
  }
  local_c = -0x7ff8fff2;
LAB_00ba6fff:
  if (local_3c != 0) {
    (**(code **)(*param_3 + 100))(param_3,local_18,0);
  }
  if (local_c < 0) {
    if (local_18 != (int *)0x0) {
      (**(code **)(*local_18 + 8))(local_18);
    }
  }
  else {
    *param_5 = local_54;
    param_5[1] = local_50;
    *param_4 = local_18;
  }
  if (local_8 != 0) {
    Obj_ReleaseThreeHandles(&local_8,&local_10,0);
  }
  if (local_28 != 0) {
    SafeFree_Object(local_28);
  }
  if (local_1c != 0) {
    SafeFree_Object(local_1c);
  }
  return local_c;
}



// 00ba70cf  Image_DecodeWithDecoder

/* AI name (med): decoder library version 1.0.5 setjmp, decodes buffer (partial) */

undefined4
Image_DecodeWithDecoder
          (undefined4 param_1,undefined4 param_2,int param_3,uint param_4,uint param_5,int *param_6)

{
  int iVar1;
  uint uVar2;
  undefined4 local_30;
  undefined4 local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  uint local_18;
  int local_14;
  int local_10;
  undefined4 local_c;
  int local_8;
  
  local_8 = 0;
  local_10 = 0;
  local_1c = 0;
  local_14 = 0;
  local_c = 0;
  iVar1 = Cmp_StaticKeyPrefix(param_1,0,param_2);
  if (iVar1 != 0) {
LAB_00ba7138:
    local_c = 0x80004005;
    goto LAB_00ba727e;
  }
  local_8 = Zlib_InitInflateStream("1.0.5",0,&DAT_00ba6d6b,&DAT_00ba6d77);
  if ((local_8 != 0) && (local_10 = Alloc_Zeroed0x40(local_8), local_10 != 0)) {
    iVar1 = setjmp3(local_8,0);
    if (iVar1 != 0) goto LAB_00ba7138;
    local_30 = param_1;
    local_2c = param_2;
    Obj_ResetCallbackPair(local_8,&local_30,&LAB_00ba6d78);
    Png_ReadChunks(local_8,local_10);
    Image_ReadHeaderFields(local_8,local_10,&local_28,&local_18,&local_24,&local_20,0,0,0);
    iVar1 = Mask_AndFieldIfValid(local_8,local_10,0x10);
    if (iVar1 != 0) {
      FUN_00bad73f(local_8);
    }
    FUN_00bad09d(local_8);
    if (local_20 == 0) {
LAB_00ba71d9:
      if (local_24 < 8) {
        Obj_SetFlag0x1000(local_8);
      }
      Obj_SetFlag4000(local_8);
LAB_00ba71ef:
      local_14 = 1;
    }
    else {
      if (local_20 == 2) goto LAB_00ba71ef;
      if (local_20 == 3) {
        Obj_SetFlag0x1000(local_8);
        goto LAB_00ba71ef;
      }
      if (local_20 == 4) goto LAB_00ba71d9;
      if (local_20 != 6) {
        local_c = 0x8030002c;
        goto LAB_00ba727e;
      }
    }
    Obj_SetFlagBit0x60(local_8);
    if (local_14 != 0) {
      Node_SetFlagStateAndMode(local_8,0xff,1);
    }
    Image_EnsureBuffersAndStride(local_8,local_10);
    *param_6 = local_28;
    param_6[1] = local_18;
    if ((param_4 < local_28 * local_18 * 4) || (param_5 < (uint)(local_28 << 2))) {
      local_c = 0x80070057;
      goto LAB_00ba727e;
    }
    local_1c = Mem_AllocWithFloatConst(local_18 << 2);
    if (local_1c != 0) {
      uVar2 = 0;
      if (local_18 != 0) {
        do {
          *(int *)(local_1c + uVar2 * 4) = param_3;
          param_3 = param_3 + param_5;
          uVar2 = uVar2 + 1;
        } while (uVar2 < local_18);
      }
      Obj_ApplyValueList(local_8,local_1c);
      goto LAB_00ba727e;
    }
  }
  local_c = 0x8007000e;
LAB_00ba727e:
  if (local_8 != 0) {
    Obj_ReleaseThreeHandles(&local_8,&local_10,0);
  }
  if (local_1c != 0) {
    SafeFree_Object(local_1c);
  }
  return local_c;
}



// 00ba72a7  Wrap_CodecInitVersioned

/* AI guess (low): Wrap_Forward_00ba72a7 - forwards call to FUN_00ba6dac
   AI name (high): Forwards to Codec_InitVersioned */

void Wrap_CodecInitVersioned(void)

{
  Codec_InitVersioned();
  return;
}



// 00ba72b0  Codec_LoadAndInitVersioned

/* AI guess (low): Unk_Calls_b8732f - Long body, calls helpers
   AI name (med): Loads encoded block, allocates buffer, initializes codec */

int Codec_LoadAndInitVersioned
              (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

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
  iVar1 = Asset_ResolveMemorySectionUrl(param_2,&local_8,&local_14);
  if (iVar1 < 0) {
    return iVar1;
  }
  if (local_14 == 0) {
    iVar1 = Query_VtableGetOrForward(local_8,0,0,&local_c);
    if (iVar1 < 0) goto LAB_00ba7363;
    local_10 = Mem_AllocWithFloatConst(local_c);
    if (local_10 == 0) {
      iVar1 = -0x7ff8fff2;
      goto LAB_00ba7363;
    }
    iVar1 = Query_VtableGetOrForward(local_8,local_10,local_c,&local_c);
    if (iVar1 < 0) goto LAB_00ba7363;
    Obj_CallLockedVirtual(local_8);
    local_8 = 0;
  }
  else {
    iVar1 = Wrap_VCall20IfValid(local_8,&local_10);
    if (iVar1 < 0) goto LAB_00ba7363;
    local_c = Obj_ReleaseVirtual(local_8);
  }
  iVar1 = Codec_InitVersioned(local_10,local_c,param_1,param_4,param_3);
LAB_00ba7363:
  if ((local_14 == 0) || (local_8 == 0)) {
    SafeFree_Object(local_10);
  }
  else {
    Wrap_VCall24IfValid(local_8,local_10);
  }
  if (local_8 != 0) {
    Obj_CallLockedVirtual(local_8);
  }
  return iVar1;
}



// 00ba73c9  Obj_ResetLayoutFields

/* AI name (med): zeroes layout fields of object */

void Obj_ResetLayoutFields(void)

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
  *(undefined2 *)(in_ECX + 8) = 0;
  *(undefined2 *)((int)in_ECX + 0x22) = 0;
  *(undefined2 *)(in_ECX + 9) = 0;
  *(undefined2 *)((int)in_ECX + 0x26) = 0;
  *(undefined1 *)(in_ECX + 10) = 0;
  return;
}



// 00ba740a  Obj_ResetFields

/* AI name (med): zeroes many fields of object */

void Obj_ResetFields(void)

{
  undefined2 *in_ECX;
  
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  *in_ECX = 0;
  *(undefined4 *)(in_ECX + 0x1e) = 0;
  *(undefined4 *)(in_ECX + 0x24) = 0;
  *(undefined4 *)(in_ECX + 0x20) = 0;
  *(undefined4 *)(in_ECX + 0x26) = 0;
  *(undefined4 *)(in_ECX + 0x22) = 0;
  *(undefined4 *)(in_ECX + 0x28) = 0;
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 0x2c) = 0;
  *(undefined4 *)(in_ECX + 6) = 0;
  *(undefined1 *)(in_ECX + 0x2a) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  in_ECX[0x17] = 0;
  *(undefined4 *)(in_ECX + 10) = 0;
  in_ECX[0x18] = 0;
  in_ECX[0x19] = 0;
  in_ECX[0x1a] = 0;
  in_ECX[1] = 0;
  *(undefined1 *)((int)in_ECX + 0x55) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined1 *)(in_ECX + 0xe) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  *(undefined4 *)(in_ECX + 0x12) = 0;
  *(undefined4 *)(in_ECX + 0x14) = 0;
  in_ECX[0x16] = 0;
  return;
}



// 00ba7467  Obj_SetDefaultField58

/* AI guess (low): Obj_SetDefaultField58 - Sets field from lookup or default global
   AI name (med): Sets field 0x58 from global lookup or default */

void Obj_SetDefaultField58(void)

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



// 00ba747d  Gate_CanAdvance

/* AI guess (low): Gate_CanAdvance - checks flags and index bounds
   AI name (med): Checks flags and index bounds before advancing */

undefined4 Gate_CanAdvance(void)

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



// 00ba74e3  Pool_PushOrRelease

/* AI name (med): pushes handle into pool up to 100 entries, else releases */

void Pool_PushOrRelease(int param_1)

{
  uint *puVar1;
  int in_ECX;
  
  if (param_1 != 0) {
    puVar1 = (uint *)(in_ECX + 400);
    if (*puVar1 < 100) {
      *(int *)(in_ECX + *puVar1 * 4) = param_1;
      *puVar1 = *puVar1 + 1;
    }
    else {
      SafeFree_Object(param_1);
    }
  }
  return;
}



// 00ba750a  Pool_ReleaseNode100

/* AI name (med): releases list node to pool of up to 100 */

void Pool_ReleaseNode100(int param_1)

{
  uint *puVar1;
  int *piVar2;
  int in_ECX;
  
  if (param_1 != 0) {
    piVar2 = *(int **)(param_1 + 0x20);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))(piVar2);
      *(undefined4 *)(param_1 + 0x20) = 0;
      *(undefined4 *)(param_1 + 0x24) = 0;
      *(undefined4 *)(param_1 + 0x28) = 0;
      *(undefined2 *)(param_1 + 0x2c) = 0;
      *(undefined1 *)(param_1 + 0x1c) = 0;
    }
    puVar1 = (uint *)(in_ECX + 0x324);
    if (*puVar1 < 100) {
      *(int *)(in_ECX + 0x194 + *puVar1 * 4) = param_1;
      *puVar1 = *puVar1 + 1;
    }
    else {
      SafeFree_Object(param_1);
    }
  }
  return;
}



// 00ba755a  Table_ClearHundredEntries

/* AI name (med): Frees and clears two 100-entry pointer tables */

void Table_ClearHundredEntries(void)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  uint uVar3;
  
  uVar3 = 0;
  do {
    piVar1 = (int *)(in_ECX + uVar3 * 4);
    iVar2 = *piVar1;
    if (iVar2 != 0) {
      SafeFree_Object(iVar2);
      *piVar1 = 0;
    }
    piVar1 = (int *)(in_ECX + 0x194 + uVar3 * 4);
    iVar2 = *piVar1;
    if (iVar2 != 0) {
      SafeFree_Object(iVar2);
      *piVar1 = 0;
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < 100);
  *(undefined4 *)(in_ECX + 400) = 0;
  *(undefined4 *)(in_ECX + 0x324) = 0;
  return;
}



// 00ba75bf  Table_DispatchById

/* AI name (med): Finds handler by id and invokes registered callback */

undefined4
Table_DispatchById(undefined4 param_1,undefined4 param_2,undefined2 *param_3,short *param_4,
                  undefined4 param_5,undefined4 *param_6,undefined4 *param_7)

{
  short *psVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  short *psVar3;
  int iVar4;
  
  iVar4 = 0;
  *param_3 = 0;
  *param_4 = 0;
  *param_7 = 0;
  param_7[1] = 0;
  *param_6 = 0;
  param_7[2] = 0;
  param_7[3] = 0;
  if (0 < (int)in_ECX[1]) {
    psVar1 = (short *)*in_ECX;
    psVar3 = psVar1;
    do {
      if (*psVar3 == (short)param_2) {
        if (*(code **)(psVar1 + iVar4 * 6 + 2) == (code *)0x0) {
          return 0x80004005;
        }
        uVar2 = (**(code **)(psVar1 + iVar4 * 6 + 2))
                          (param_1,param_2,*(undefined4 *)(psVar1 + iVar4 * 6 + 4),param_3,param_4,
                           param_5,param_6,param_7);
        if (*param_4 == 0) {
          return 0x80070057;
        }
        return uVar2;
      }
      iVar4 = iVar4 + 1;
      psVar3 = psVar3 + 6;
    } while (iVar4 < (int)in_ECX[1]);
  }
  return 0;
}



// 00ba7650  Obj_InitDefaultState

/* AI guess (low): Obj_InitDefaultState - Zeroes object fields and stores optional owner
   AI name (med): Zeroes object fields, stores optional owner reference */

void Obj_InitDefaultState(undefined4 *param_1)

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



// 00ba76eb  Obj_SetFieldFromGlobal10

/* AI guess (low): Obj_SetFieldFromCall - Stores result of helper call into field
   AI name (med): Stores global lookup result into field 0x10 */

void Obj_SetFieldFromGlobal10(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = FUN_00ba42d8();
  *(undefined4 *)(in_ECX + 0x10) = uVar1;
  return;
}



// 00ba76f8  Obj_IsValidForUse

/* AI guess (low): Obj_IsValidForUse - Checks state fields to decide usability
   AI name (med): Checks state fields to decide usability */

undefined4 Obj_IsValidForUse(void)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  iVar1 = FUN_00ba42d8();
  if (*(int *)(in_ECX + 0xc) == 0) {
    iVar2 = Global_GetFlagBit0();
    if (iVar2 == 0) {
      return 1;
    }
    if ((*(int *)(in_ECX + 0x10) != iVar1) && (*(int *)(in_ECX + 0x10) != iVar1 + -1)) {
      return 1;
    }
  }
  return 0;
}



// 00ba7738  Obj_FloorFieldAndRound

/* AI guess (low): Obj_FloorFieldAndUpdate - Floors float field and calls helper with grid value
   AI name (med): Floors float field, rounds to integer */

void Obj_FloorFieldAndRound(void)

{
  int in_ECX;
  
  floorf(*(undefined4 *)(in_ECX + 0x34));
  Math_RoundToInt64();
  return;
}



// 00ba7756  Class_MatchesIdAndPriority

/* AI guess (low): Class_MatchesIdAndPriority - id compare, returns match
   AI name (med): Compares ids and priority field, returns match */

undefined4 Class_MatchesIdAndPriority(undefined4 param_1,undefined4 param_2,int param_3)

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



// 00ba7795  Obj_CallVtbl1cWithFlags

/* AI guess (low): Wrap_CallVtbl1c - single vtable 0x1c forwarding call
   AI name (med): Computes flags, forwards call via vtable slot 0x1C */

void Obj_CallVtbl1cWithFlags(undefined2 param_1,undefined2 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  iVar1 = **(int **)(in_ECX + 0x3c);
  uVar2 = Global_GetNotFlagBit0(param_3,0);
  uVar2 = Global_GetFlagBit9(0x15,uVar2);
  (**(code **)(iVar1 + 0x1c))(*(undefined4 *)(in_ECX + 0x3c),param_1,param_2,1,uVar2);
  return;
}



// 00ba77cb  Copy6DwordsIfLarge

/* AI name (med): Copies six dwords when count exceeds five */

undefined4
Copy6DwordsIfLarge(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (5 < param_4) {
    *param_3 = *param_1;
    param_3[1] = param_1[1];
    param_3[2] = *param_2;
    param_3[3] = param_2[1];
    param_3[4] = param_1[2];
    param_3[5] = param_1[3];
    param_3[6] = param_2[2];
    param_3[7] = param_2[3];
    param_3[8] = *param_1;
    param_3[9] = param_1[3];
    param_3[10] = *param_2;
    param_3[0xb] = param_2[3];
    param_3[0xc] = *param_1;
    param_3[0xd] = param_1[1];
    param_3[0xe] = *param_2;
    param_3[0xf] = param_2[1];
    param_3[0x10] = param_1[2];
    param_3[0x11] = param_1[1];
    param_3[0x12] = param_2[2];
    param_3[0x13] = param_2[1];
    param_3[0x14] = param_1[2];
    param_3[0x15] = param_1[3];
    param_3[0x16] = param_2[2];
    param_3[0x17] = param_2[3];
    uVar1 = 6;
  }
  return uVar1;
}



// 00ba7873  Draw_BlendColorAndSubmit

/* AI name (med): Unpacks ARGB colors, blends, submits draw calls */

int Draw_BlendColorAndSubmit
              (undefined4 *param_1,undefined4 param_2,undefined4 param_3,uint param_4,uint param_5,
              char param_6)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  float *pfVar3;
  undefined4 uVar4;
  float local_38 [4];
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  uint local_8;
  
  local_8 = param_4 / 3;
  uVar1 = param_1[0x32];
  local_18 = (float)(uVar1 >> 0x10 & 0xff) * 0.003921569;
  local_14 = (float)(uVar1 >> 8 & 0xff) * 0.003921569;
  local_10 = (float)(uVar1 & 0xff) * 0.003921569;
  local_c = (float)(uVar1 >> 0x18) * 0.003921569;
  if (param_6 == '\0') {
    if (((param_5 & 1) != 0) && (param_1[0x29] != 0)) {
      iVar2 = Slot_SetIndexAndBind(4);
      if (iVar2 < 0) {
        return iVar2;
      }
      uVar1 = param_1[0x33];
      local_28 = (float)(uVar1 >> 0x10 & 0xff) * 0.003921569;
      local_24 = (float)(uVar1 >> 8 & 0xff) * 0.003921569;
      local_20 = (float)(uVar1 & 0xff) * 0.003921569;
      local_1c = (float)(uVar1 >> 0x18) * 0.003921569 * local_c;
      iVar2 = (**(code **)(*(int *)*param_1 + 0x28))((int *)*param_1,2,&local_28,1);
      goto LAB_00ba78f0;
    }
    uVar4 = 3;
  }
  else {
    uVar4 = 1;
  }
  iVar2 = Slot_SetIndexAndBind(uVar4);
LAB_00ba78f0:
  if ((-1 < iVar2) && (iVar2 = Obj_SetModeState(2), -1 < iVar2)) {
    if (param_6 == '\0') {
      local_28 = *(float *)(in_ECX + 0xd8);
      local_24 = *(float *)(in_ECX + 0xdc);
      local_20 = 0.0;
      local_1c = 0.0;
      iVar2 = (**(code **)(*(int *)*param_1 + 0x24))((int *)*param_1,9,&local_28,1);
      if (iVar2 < 0) {
        return iVar2;
      }
    }
    iVar2 = Obj_SetIndexIfChanged(param_2);
    if (-1 < iVar2) {
      if (0xffff < param_4) {
        param_4 = 0xffff;
        local_8 = 0x5555;
      }
      if ((((param_5 & 1) != 0) && (param_1[0x29] == 0)) && (param_6 == '\0')) {
        param_1[0xd] = (float)param_1[0xd] + 1.0;
        param_1[0xe] = (float)param_1[0xe] + 1.0;
        Render_SetOrthoProjection();
        uVar1 = param_1[0x33];
        local_28 = (float)(uVar1 >> 0x10 & 0xff) * 0.003921569;
        local_24 = (float)(uVar1 >> 8 & 0xff) * 0.003921569;
        local_20 = (float)(uVar1 & 0xff) * 0.003921569;
        local_1c = (float)(uVar1 >> 0x18) * 0.003921569 * local_c;
        iVar2 = (**(code **)(*(int *)*param_1 + 0x28))((int *)*param_1,1,&local_28,1);
        if (iVar2 < 0) {
          return iVar2;
        }
        param_1[0x39] = param_1[0x39] + param_4;
        param_1[0x38] = param_1[0x38] + local_8;
        param_1[0x3a] = param_1[0x3a] + 1;
        (**(code **)(*(int *)*param_1 + 0x58))((int *)*param_1,4,local_8,DAT_01988bd0,0x10);
        param_1[0xd] = (float)param_1[0xd] - 1.0;
        param_1[0xe] = (float)param_1[0xe] - 1.0;
        Render_SetOrthoProjection();
      }
      local_38[3] = local_c;
      local_38[2] = 1.0;
      local_38[1] = 1.0;
      local_38[0] = 1.0;
      pfVar3 = local_38;
      if (param_6 == '\0') {
        pfVar3 = &local_18;
      }
      iVar2 = (**(code **)(*(int *)*param_1 + 0x28))((int *)*param_1,1,pfVar3,1);
      if (-1 < iVar2) {
        param_1[0x39] = param_1[0x39] + param_4;
        param_1[0x38] = param_1[0x38] + local_8;
        param_1[0x3a] = param_1[0x3a] + 1;
        iVar2 = (**(code **)(*(int *)*param_1 + 0x58))((int *)*param_1,4,local_8,param_3,0x10);
        Obj_SetIndexIfChanged(0);
      }
    }
  }
  return iVar2;
}



// 00ba7b5a  Render_DrawWithMatrix

/* AI name (med): multiplies D3DX matrices then calls draw vtable */

undefined4
Render_DrawWithMatrix(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined1 *puVar3;
  undefined1 local_84 [64];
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
  
  local_c = 0;
  local_10 = 0;
  local_14 = 0;
  local_20 = 0;
  local_24 = 0;
  local_28 = 0;
  local_2c = 0;
  local_34 = 0;
  local_38 = 0;
  local_3c = 0;
  local_40 = 0;
  local_44 = 0x3f800000;
  local_30 = 0x3f800000;
  local_1c = 0x3f800000;
  local_18 = 0x3a83126f;
  local_8 = 0x3f800000;
  D3DXMatrixMultiply(local_84,param_1 + 4,param_1 + 0x44);
  D3DXMatrixMultiply(local_84,local_84,&local_44);
  iVar1 = *DAT_01988bdc;
  puVar3 = local_84;
  uVar2 = Stub_ReturnArg(param_1);
  uVar2 = (**(code **)(iVar1 + 0x20))
                    (*(undefined4 *)(in_ECX + 0x24),param_2,param_3,param_4,uVar2,puVar3);
  Obj_SetModeState(0);
  Slot_SetIndexAndBind(0xffffffff);
  Render_SetOrthoProjection();
  Obj_SetIndexIfChanged(0);
  return uVar2;
}



// 00ba7c18  Obj_ComputeScrollOffset

/* AI guess (low): Obj_ComputeScrollOffset - Computes offset from floor and helper values
   AI name (med): Computes scroll offset from floored field and helper */

int Obj_ComputeScrollOffset(int param_1)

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



// 00ba7c60  Hash_FindChainNode

/* AI guess (low): Unk_SetField0x24 - Writes field at offset 0x24
   AI name (med): Walks hash chain for matching key short */

void Hash_FindChainNode(uint param_1)

{
  short *psVar1;
  int in_ECX;
  
  for (psVar1 = *(short **)(in_ECX + 0x4c + (param_1 & 0x1f) * 4);
      (psVar1 != (short *)0x0 && (*psVar1 != (short)param_1)); psVar1 = *(short **)(psVar1 + 0x24))
  {
  }
  return;
}



// 00ba7c7e  Grid_ClearAndFillCells

/* AI guess (low): Unk_MemsetAndFloor - Memset then floorf helper
   AI name (med): Clears grid rows, fills cells with rounded values */

int Grid_ClearAndFillCells(int *param_1,int param_2)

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



// 00ba7de6  Table_FindIndexByKey

/* AI name (med): linear search of pointer table for key match */

int Table_FindIndexByKey(int *param_1)

{
  int iVar1;
  int in_ECX;
  undefined4 *puVar2;
  
  iVar1 = 0;
  if (*(ushort *)(in_ECX + 0x44) != 0) {
    puVar2 = *(undefined4 **)(in_ECX + 0x40);
    do {
      if (*param_1 == *(int *)*puVar2) {
        return iVar1;
      }
      iVar1 = iVar1 + 1;
      puVar2 = puVar2 + 1;
    } while (iVar1 < (int)(uint)*(ushort *)(in_ECX + 0x44));
  }
  return -1;
}



// 00ba7e11  List_UnlinkNode

/* AI name (med): Unlinks node from doubly linked list and clears links */

void List_UnlinkNode(int param_1)

{
  int in_ECX;
  
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0x1c) == 0) {
      *(undefined4 *)(in_ECX + 0xd4) = *(undefined4 *)(param_1 + 0x18);
    }
    else {
      *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x18) = *(undefined4 *)(param_1 + 0x18);
    }
    if (*(int *)(param_1 + 0x18) != 0) {
      *(undefined4 *)(*(int *)(param_1 + 0x18) + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
    }
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(undefined4 *)(param_1 + 0x1c) = 0;
    *(undefined1 *)(param_1 + 0x28) = 0;
  }
  return;
}



// 00ba7e4d  List_InsertAfter

/* AI name (med): Inserts node at head of linked list */

void List_InsertAfter(int *param_1,int param_2)

{
  param_1[4] = 0;
  *param_1 = param_2;
  param_1[5] = *(int *)(param_2 + 4);
  *(int **)(param_2 + 4) = param_1;
  if (param_1[5] != 0) {
    *(int **)(param_1[5] + 0x10) = param_1;
  }
  return;
}



// 00ba7e71  List_UnlinkNode

/* AI name (high): unlinks node from doubly linked list */

void List_UnlinkNode(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (iVar1 != 0) {
    if (*(int **)(iVar1 + 4) == param_1) {
      *(int *)(iVar1 + 4) = param_1[5];
    }
    if (param_1[5] != 0) {
      *(int *)(param_1[5] + 0x10) = param_1[4];
    }
    if (param_1[4] != 0) {
      *(int *)(param_1[4] + 0x14) = param_1[5];
    }
  }
  return;
}



// 00ba7ea3  HashTable_RemoveNode

/* AI name (med): unlinks node from hash bucket chain */

void HashTable_RemoveNode(byte *param_1)

{
  undefined4 *puVar1;
  byte *pbVar2;
  byte *pbVar3;
  int in_ECX;
  byte *pbVar4;
  
  puVar1 = (undefined4 *)(in_ECX + 0x4c + (*param_1 & 0x1f) * 4);
  pbVar2 = (byte *)*puVar1;
  pbVar4 = (byte *)0x0;
  while( true ) {
    pbVar3 = pbVar2;
    if (pbVar3 == param_1) {
      if (pbVar3 != (byte *)0x0) {
        if (pbVar4 == (byte *)0x0) {
          *puVar1 = *(undefined4 *)(param_1 + 0x48);
        }
        else {
          *(undefined4 *)(pbVar4 + 0x48) = *(undefined4 *)(param_1 + 0x48);
        }
      }
      return;
    }
    if (pbVar3 == (byte *)0x0) break;
    pbVar2 = *(byte **)(pbVar3 + 0x48);
    pbVar4 = pbVar3;
  }
  return;
}



// 00ba7edb  List_AppendNode

/* AI name (med): appends node to list */

void List_AppendNode(int param_1)

{
  int *piVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xcc) == 0) {
    *(int *)(in_ECX + 0xcc) = param_1;
  }
  piVar1 = (int *)(in_ECX + 0xd0);
  if (*piVar1 != 0) {
    *(int *)(*piVar1 + 0x4c) = param_1;
    *(int *)(param_1 + 0x50) = *piVar1;
  }
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *piVar1 = param_1;
  return;
}



// 00ba7f09  List_UnlinkNode_00ba7f09

/* AI name (med): unlinks node from doubly linked list */

void List_UnlinkNode_00ba7f09(int param_1)

{
  int in_ECX;
  
  if (*(int *)(param_1 + 0x50) == 0) {
    *(undefined4 *)(in_ECX + 0xcc) = *(undefined4 *)(param_1 + 0x4c);
  }
  else {
    *(undefined4 *)(*(int *)(param_1 + 0x50) + 0x4c) = *(undefined4 *)(param_1 + 0x4c);
  }
  if (*(int *)(param_1 + 0x4c) == 0) {
    *(undefined4 *)(in_ECX + 0xd0) = *(undefined4 *)(param_1 + 0x50);
  }
  else {
    *(undefined4 *)(*(int *)(param_1 + 0x4c) + 0x50) = *(undefined4 *)(param_1 + 0x50);
  }
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  return;
}



// 00ba7f58  Registry_IncrementAndWalk

/* AI guess (low): Registry_CountAndWalk - Increments counter, walks list under critical section
   AI name (med): Increments counter, walks list under critical section */

void Registry_IncrementAndWalk(void)

{
  int iVar1;
  
  DAT_01988be0 = DAT_01988be0 + 1;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01988bb8);
  for (iVar1 = DAT_01988bd8; iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x18)) {
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01988bb8);
  return;
}



// 00ba7f82  Callbacks_Rebind

/* AI guess (low): Callbacks_Rebind - Re-registers callback entries with new handles
   AI name (med): Re-registers callback entries with new handles */

void Callbacks_Rebind(void)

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



// 00ba808a  List_FindMatchAddRef

/* AI name (med): walks list until predicate matches, adds reference */

int List_FindMatchAddRef(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  char cVar2;
  
  iVar1 = DAT_01988bd8;
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    cVar2 = Class_MatchesIdAndPriority(param_1,param_2,param_3);
    if (cVar2 != '\0') break;
    iVar1 = *(int *)(iVar1 + 0x18);
  }
  InterlockedIncrement((LONG *)(iVar1 + 0xc));
  return iVar1;
}



// 00ba80cc  KeyCode_LookupPair

/* AI name (med): Binary search of 16-bit key table returning two bytes */

void KeyCode_LookupPair(ushort param_1,undefined1 *param_2,undefined1 *param_3)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  *param_2 = 0;
  iVar3 = 0x92;
  *param_3 = 0;
  if (param_1 != 0) {
    do {
      iVar2 = (iVar3 + iVar4) / 2;
      uVar1 = *(ushort *)(iVar2 * 4 + 0x1165f10);
      if (uVar1 == param_1) {
        *param_2 = *(undefined1 *)(iVar2 * 4 + 0x1165f12);
        *param_3 = *(undefined1 *)(iVar2 * 4 + 0x1165f13);
        return;
      }
      if (uVar1 < param_1) {
        iVar4 = iVar2 + 1;
      }
      else if (param_1 < uVar1) {
        iVar3 = iVar2 + -1;
      }
    } while (iVar4 <= iVar3);
  }
  return;
}



// 00ba8134  Text_IsLineBreakAllowed

/* AI name (med): character pair test for CJK and punctuation line breaks */

bool Text_IsLineBreakAllowed(uint param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint3 in_ECX;
  ushort uVar3;
  ushort uVar4;
  undefined4 uStack_8;
  
  uVar2 = param_2;
  uVar1 = param_1;
  uVar4 = (ushort)param_1;
  uVar3 = (ushort)param_2;
  if ((uVar4 != 0x20) || (uVar3 != 0x20)) {
    if (((uVar3 == 0x2c) ||
        ((((uVar3 == 0xff0c || (uVar3 == 0x2e)) || (uVar3 == 0xff0e)) ||
         ((uVar3 == 0x3a || (uVar3 == 0xff1a)))))) &&
       (((0x2f < uVar4 && (uVar4 < 0x3a)) || ((ushort)(uVar4 + 0xf0) < 10)))) {
      return false;
    }
    if ((uVar3 != 0x2019) || (uVar4 < 0x3040)) {
      param_2 = param_2 & 0xffffff;
      uStack_8 = (uint)in_ECX;
      param_1 = param_1 & 0xffffff;
      KeyCode_LookupPair(uVar2,(int)&uStack_8 + 3,(int)&param_2 + 3);
      if (param_2._3_1_ != '\0') {
        return false;
      }
      KeyCode_LookupPair(uVar1,(int)&param_1 + 3,(int)&param_2 + 3);
      if ((((((param_3 & 0x400) == 0) || ((param_3 & 0x40000) == 0)) &&
           (((param_3 & 0x200) == 0 || ((param_3 & 0x100000) == 0)))) &&
          (((param_3 & 0x100) == 0 || ((param_3 & 0x10000) == 0)))) ||
         (((uVar4 < 0x1100 || (0x11ff < uVar4)) &&
          (((uVar4 < 0x3130 || (0x318f < uVar4)) && (0x2ba3 < (ushort)(uVar4 + 0x5400))))))) {
        if (((uVar3 != 0x20) && ((uVar3 < 0x3040 || (0xefff < uVar3)))) && (uVar3 < 0xff66))
        goto LAB_00ba825b;
      }
      else if (uVar3 != 0x20) {
LAB_00ba825b:
        if ((uStack_8._3_1_ == '\0') || (param_1._3_1_ != '\0')) {
          return false;
        }
        return true;
      }
      return param_1._3_1_ == '\0';
    }
  }
  return true;
}



// 00ba826e  Obj_QueryLockedValues

/* AI guess (low): Obj_QueryLockedValues - locks section and returns two queried values
   AI name (med): Locks section, stores two queried values */

undefined4 Obj_QueryLockedValues(int param_1,undefined4 *param_2)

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
    uVar1 = Obj_FloorFieldAndRound();
    *param_2 = uVar1;
    uVar1 = FUN_00ba42d8();
    *(undefined4 *)(param_1 + 0x10) = uVar1;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01988bb8);
    uVar1 = 0;
  }
  return uVar1;
}



// 00ba82bb  Rect_FloorBoundsLocked

/* AI name (med): Under lock, floors bounds values of output rectangle */

int Rect_FloorBoundsLocked(int param_1,float *param_2)

{
  int iVar1;
  float10 fVar2;
  double dVar3;
  
  if ((param_2 == (float *)0x0) || (param_1 == 0)) {
    iVar1 = -0x7ff8ffa9;
  }
  else {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01988bb8);
    iVar1 = (**(code **)(*DAT_01988bdc + 0x14))();
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01988bb8);
    if (-1 < iVar1) {
      fVar2 = (float10)floorf();
      *param_2 = (float)fVar2;
      fVar2 = (float10)floorf();
      param_2[5] = (float)fVar2;
      if (param_2[1] <= 0.0) {
        dVar3 = floor((double)param_2[1]);
        fVar2 = (float10)(float)dVar3;
      }
      else {
        fVar2 = (float10)floorf();
      }
      param_2[1] = (float)fVar2;
      if (param_2[2] <= 0.0) {
        dVar3 = floor((double)param_2[2]);
        fVar2 = (float10)(float)dVar3;
      }
      else {
        fVar2 = (float10)floorf();
      }
      param_2[2] = (float)fVar2;
      fVar2 = (float10)floorf();
      param_2[4] = (float)fVar2;
      fVar2 = (float10)floorf();
      param_2[3] = (float)fVar2;
    }
  }
  return iVar1;
}



// 00ba83e8  Xui_ComputeAnchoredRect

/* AI name (med): computes rect fields from anchor type codes */

undefined4 Xui_ComputeAnchoredRect(int param_1,int param_2,undefined4 *param_3)

{
  float fVar1;
  short sVar2;
  ushort uVar3;
  
  param_3[4] = (float)*(ushort *)(param_1 + 2);
  fVar1 = 0.0;
  *param_3 = 0;
  param_3[2] = *(undefined4 *)(param_1 + 0x10);
  sVar2 = *(short *)(param_1 + 0x2c);
  if (sVar2 == 0) {
    param_3[3] = *(undefined4 *)(param_2 + 4);
    uVar3 = *(ushort *)(param_1 + 0x34);
    fVar1 = *(float *)(param_2 + 4);
  }
  else {
    if (sVar2 == 2) {
      param_3[3] = (float)*(ushort *)(param_1 + 0x34);
      goto LAB_00ba8490;
    }
    if (sVar2 == 3) {
      param_3[3] = (float)*(ushort *)(param_1 + 0x34) + *(float *)(param_2 + 8);
      fVar1 = *(float *)(param_2 + 8);
      goto LAB_00ba8490;
    }
    fVar1 = ((float)*(ushort *)(param_1 + 0x34) + *(float *)(param_2 + 8) + *(float *)(param_2 + 4))
            * 0.5;
    param_3[3] = fVar1;
    uVar3 = *(ushort *)(param_1 + 0x34);
  }
  fVar1 = fVar1 - (float)uVar3;
LAB_00ba8490:
  param_3[1] = fVar1;
  return 0;
}



// 00ba84fb  Filter_SetCurrentDevice

/* AI guess (low): Filter_SetCurrentDevice - Sets global filter object under critical section
   AI name (med): Sets global filter object under critical section */

int Filter_SetCurrentDevice(int *param_1)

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



// 00ba85ac  Thunk_ResetLayoutFields

/* AI guess (low): Thunk_ForwardInner - Single forwarding call to FUN_00ba73c9
   AI name (high): Forwards to Obj_ResetLayoutFields */

void Thunk_ResetLayoutFields(void)

{
  Obj_ResetLayoutFields();
  return;
}



// 00ba85b8  Wrap_ResetFields

/* AI guess (low): Wrap_ForwardBa740a - Forwarding call to helper
   AI name (high): Forwards to Obj_ResetFields */

void Wrap_ResetFields(void)

{
  Obj_ResetFields();
  return;
}



// 00ba85c4  Pool_AcquireNode2C

/* AI name (med): takes 0x2C node from pool or allocates new */

void Pool_AcquireNode2C(int *param_1)

{
  int *piVar1;
  int in_ECX;
  int iVar2;
  
  if (param_1 != (int *)0x0) {
    *param_1 = 0;
    piVar1 = (int *)(in_ECX + 400);
    if (*piVar1 < 1) {
      iVar2 = Mem_AllocWithFloatConst(0x2c);
      if (iVar2 == 0) {
        iVar2 = 0;
      }
      else {
        Obj_ResetLayoutFields();
      }
      *param_1 = iVar2;
    }
    else {
      iVar2 = *piVar1 + -1;
      *piVar1 = iVar2;
      *param_1 = *(int *)(in_ECX + iVar2 * 4);
      *(undefined4 *)(in_ECX + *piVar1 * 4) = 0;
      Obj_ResetLayoutFields();
    }
  }
  return;
}



// 00ba8615  Pool_AllocFrom0x5c

/* AI name (med): pops 0x5C-byte object from free list or allocates */

void Pool_AllocFrom0x5c(int *param_1)

{
  int *piVar1;
  int in_ECX;
  int iVar2;
  
  if (param_1 != (int *)0x0) {
    *param_1 = 0;
    piVar1 = (int *)(in_ECX + 0x324);
    if (*piVar1 < 1) {
      iVar2 = Mem_AllocWithFloatConst(0x5c);
      if (iVar2 == 0) {
        iVar2 = 0;
      }
      else {
        Obj_ResetFields();
      }
      *param_1 = iVar2;
    }
    else {
      iVar2 = *piVar1 + -1;
      *piVar1 = iVar2;
      *param_1 = *(int *)(in_ECX + 0x194 + iVar2 * 4);
      *(undefined4 *)(in_ECX + 0x194 + *piVar1 * 4) = 0;
      Obj_ResetFields();
    }
  }
  return;
}



// 00ba866e  Context_ResetAll

/* AI name (med): releases many owned resources */

void Context_ResetAll(void)

{
  int iVar1;
  int iVar2;
  int *in_ECX;
  int *piVar3;
  int iVar4;
  int local_4;
  
  if (*in_ECX != 0) {
    Mem_SumChildSizes(*in_ECX);
    Obj_FreeFieldsAndSelf(*in_ECX);
    *in_ECX = 0;
  }
  if ((char)in_ECX[10] != '\0') {
    (**(code **)(*DAT_01988bdc + 0x10))(in_ECX[9]);
    in_ECX[9] = 0;
    *(undefined1 *)(in_ECX + 10) = 0;
  }
  local_4 = 0;
  if ((short)in_ECX[0x11] != 0) {
    do {
      iVar4 = local_4 * 4;
      if (*(int *)(in_ECX[0x10] + iVar4) != 0) {
        iVar2 = *(int *)(*(int *)(in_ECX[0x10] + iVar4) + 4);
        while (iVar2 != 0) {
          iVar1 = *(int *)(iVar2 + 0x14);
          Pool_PushOrRelease(iVar2);
          iVar2 = iVar1;
        }
        if (**(int **)(in_ECX[0x10] + iVar4) != 0) {
          piVar3 = (int *)**(int **)(in_ECX[0x10] + iVar4);
          (**(code **)(*piVar3 + 8))(piVar3);
          **(undefined4 **)(iVar4 + in_ECX[0x10]) = 0;
        }
        SafeFree_Object(*(undefined4 *)(iVar4 + in_ECX[0x10]));
        *(undefined4 *)(iVar4 + in_ECX[0x10]) = 0;
      }
      local_4 = local_4 + 1;
    } while (local_4 < (int)(uint)*(ushort *)(in_ECX + 0x11));
  }
  Release_IfNotNull(in_ECX[0x10]);
  SafeFree_Object(in_ECX[0x10]);
  in_ECX[0x10] = 0;
  *(undefined2 *)(in_ECX + 0x11) = 0;
  piVar3 = in_ECX + 0x13;
  local_4 = 0x20;
  do {
    iVar4 = *piVar3;
    while (iVar4 != 0) {
      iVar2 = *(int *)(iVar4 + 0x48);
      Pool_ReleaseNode100(iVar4);
      iVar4 = iVar2;
    }
    piVar3 = piVar3 + 1;
    local_4 = local_4 + -1;
  } while (local_4 != 0);
  if (in_ECX[7] != 0) {
    InterlockedDecrement((LONG *)(in_ECX[7] + 0xc));
    in_ECX[7] = 0;
  }
  piVar3 = (int *)in_ECX[0xf];
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 4))(piVar3);
    in_ECX[0xf] = 0;
  }
  *(undefined1 *)(in_ECX + 5) = 0;
  in_ECX[3] = 0;
  return;
}



// 00ba878e  HashTable_ClearAndShrink

/* AI name (med): Frees hash nodes and shrinks bucket table */

undefined4 HashTable_ClearAndShrink(void)

{
  ushort uVar1;
  int iVar2;
  int *piVar3;
  int in_ECX;
  int iVar4;
  int iVar5;
  int local_c;
  
  uVar1 = *(ushort *)(in_ECX + 0x44);
  local_c = 0;
  if (uVar1 != 0) {
    do {
      iVar5 = local_c * 4;
      for (iVar4 = *(int *)(*(int *)(iVar5 + *(int *)(in_ECX + 0x40)) + 4); iVar4 != 0;
          iVar4 = *(int *)(iVar4 + 0x14)) {
        if ((*(int *)(iVar4 + 4) != 0) && (iVar2 = Gate_CanAdvance(), iVar2 == 0))
        goto LAB_00ba8851;
      }
      iVar4 = *(int *)(*(int *)(iVar5 + *(int *)(in_ECX + 0x40)) + 4);
      while (iVar4 != 0) {
        iVar2 = *(int *)(iVar4 + 0x14);
        if (*(char *)(iVar4 + 0x28) == '\0') {
          List_UnlinkNode_00ba7f09(*(undefined4 *)(iVar4 + 4));
          HashTable_RemoveNode(*(undefined4 *)(iVar4 + 4));
          Pool_ReleaseNode100(*(undefined4 *)(iVar4 + 4));
        }
        List_UnlinkNode(iVar4);
        Pool_PushOrRelease(iVar4);
        iVar4 = iVar2;
      }
      piVar3 = (int *)**(undefined4 **)(iVar5 + *(int *)(in_ECX + 0x40));
      (**(code **)(*piVar3 + 8))(piVar3);
      SafeFree_Object(*(undefined4 *)(iVar5 + *(int *)(in_ECX + 0x40)));
      *(undefined4 *)(iVar5 + *(int *)(in_ECX + 0x40)) = 0;
      uVar1 = uVar1 - 1;
LAB_00ba8851:
      local_c = local_c + 1;
    } while (local_c < (int)(uint)*(ushort *)(in_ECX + 0x44));
  }
  if (uVar1 == 0) {
    Release_IfNotNull(*(undefined4 *)(in_ECX + 0x40));
    SafeFree_Object(*(undefined4 *)(in_ECX + 0x40));
    *(undefined4 *)(in_ECX + 0x40) = 0;
    *(undefined2 *)(in_ECX + 0x44) = 0;
  }
  else if (uVar1 < *(ushort *)(in_ECX + 0x44)) {
    iVar4 = 0;
    for (piVar3 = *(int **)(in_ECX + 0x40); *piVar3 != 0; piVar3 = piVar3 + 1) {
      iVar4 = iVar4 + 1;
    }
    iVar5 = iVar4 + 1;
    if (iVar5 < (int)(uint)*(ushort *)(in_ECX + 0x44)) {
      iVar4 = iVar4 << 2;
      do {
        iVar2 = *(int *)(in_ECX + 0x40);
        if (*(int *)(iVar2 + iVar5 * 4) != 0) {
          *(undefined4 *)(iVar4 + iVar2) = *(undefined4 *)(iVar2 + iVar5 * 4);
          iVar4 = iVar4 + 4;
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < (int)(uint)*(ushort *)(in_ECX + 0x44));
    }
    *(ushort *)(in_ECX + 0x44) = uVar1;
  }
  return 0;
}



// 00ba88d1  List_ClearFlaggedEntries

/* AI guess (low): List_ClearFlaggedEntries - walks list clearing entries whose flag is set
   AI name (med): Walks list, moves flagged entries, clears flags */

void List_ClearFlaggedEntries(void)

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



// 00ba8920  Xui_RemoveNodeIfFlagged

/* AI guess (low): Xui_RefreshIfActive - updates three steps when element active
   AI name (med): Unlinks and releases node when flag is set */

void Xui_RemoveNodeIfFlagged(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = Hash_FindChainNode(param_1);
  if ((iVar1 != 0) && (*(char *)(iVar1 + 0x1c) != '\0')) {
    List_UnlinkNode_00ba7f09(iVar1);
    HashTable_RemoveNode(iVar1);
    Pool_ReleaseNode100(iVar1);
  }
  return;
}



// 00ba8959  List_InsertSortedByKey

/* AI name (med): Inserts node into sorted list by computed key */

void List_InsertSortedByKey(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  undefined4 *puVar4;
  int *piVar5;
  
  puVar4 = param_1;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 10) = 1;
  piVar5 = *(int **)(in_ECX + 0xd4);
  if (piVar5 == (int *)0x0) {
    *(undefined4 **)(in_ECX + 0xd4) = param_1;
    param_1[6] = 0;
    param_1[7] = 0;
  }
  else {
    iVar2 = Table_FindIndexByKey(*piVar5);
    iVar3 = Table_FindIndexByKey(*param_1);
    param_1 = (undefined4 *)iVar2;
    if (iVar2 < iVar3) {
      do {
        if ((piVar5 == (int *)0x0) || (piVar1 = (int *)piVar5[6], piVar1 == (int *)0x0)) break;
        if (*piVar1 != *piVar5) {
          param_1 = (undefined4 *)Table_FindIndexByKey(*piVar1);
        }
        piVar5 = piVar1;
      } while ((int)param_1 < iVar3);
      if ((int)param_1 < iVar3) {
        puVar4[7] = piVar5;
        puVar4[6] = piVar5[6];
        piVar5[6] = (int)puVar4;
        if (puVar4[6] != 0) {
          *(undefined4 **)(puVar4[6] + 0x1c) = puVar4;
        }
        goto LAB_00ba8a27;
      }
    }
    puVar4[7] = piVar5[7];
    puVar4[6] = piVar5;
    piVar5[7] = (int)puVar4;
    if (puVar4[7] != 0) {
      *(undefined4 **)(puVar4[7] + 0x18) = puVar4;
    }
    if (*(int **)(in_ECX + 0xd4) == piVar5) {
      *(undefined4 **)(in_ECX + 0xd4) = puVar4;
    }
  }
LAB_00ba8a27:
  while ((puVar4[2] != 0 && (*(char *)((undefined4 *)puVar4[2] + 10) != '\0'))) {
    puVar4 = (undefined4 *)puVar4[2];
  }
  iVar2 = puVar4[3];
  while ((iVar2 != 0 && (iVar2 = puVar4[3], *(char *)(iVar2 + 0x28) != '\0'))) {
    *(short *)(puVar4 + 9) = *(short *)(puVar4 + 9) + *(short *)(iVar2 + 0x24);
    iVar3 = *(int *)(iVar2 + 0xc);
    puVar4[3] = iVar3;
    if (iVar3 != 0) {
      *(undefined4 **)(iVar3 + 8) = puVar4;
    }
    List_UnlinkNode(iVar2);
    List_UnlinkNode(iVar2);
    Pool_PushOrRelease(iVar2);
    iVar2 = puVar4[3];
  }
  return;
}



// 00ba8a77  Heap_SplitFreeBlock

/* AI name (med): finds free block and splits it into linked pieces */

undefined4 * Heap_SplitFreeBlock(undefined4 *param_1)

{
  ushort uVar1;
  undefined4 *puVar2;
  int iVar3;
  int in_ECX;
  undefined4 *puVar4;
  int iVar5;
  
  iVar5 = *(int *)(in_ECX + 0xcc);
  if (iVar5 != 0) {
    uVar1 = (ushort)param_1;
    do {
      if (((*(int *)(iVar5 + 0x18) != 0) && (iVar3 = Gate_CanAdvance(), iVar3 != 0)) &&
         (puVar4 = *(undefined4 **)(iVar5 + 0x18), uVar1 <= *(ushort *)(puVar4 + 9))) {
        *(undefined4 *)(iVar5 + 0x18) = 0;
        puVar4[1] = 0;
        List_UnlinkNode_00ba7f09(iVar5);
        HashTable_RemoveNode(iVar5);
        Pool_ReleaseNode100(iVar5);
        if ((uVar1 < *(ushort *)(puVar4 + 9)) &&
           (Pool_AcquireNode2C(&param_1), puVar2 = param_1, param_1 != (undefined4 *)0x0)) {
          *(undefined2 *)(param_1 + 8) = *(undefined2 *)(puVar4 + 8);
          *(undefined2 *)((int)param_1 + 0x22) = *(undefined2 *)((int)puVar4 + 0x22);
          *(ushort *)(param_1 + 9) = uVar1;
          *(undefined2 *)((int)param_1 + 0x26) = *(undefined2 *)((int)puVar4 + 0x26);
          *(ushort *)(puVar4 + 8) = *(short *)(puVar4 + 8) + uVar1;
          *(ushort *)(puVar4 + 9) = *(short *)(puVar4 + 9) - uVar1;
          param_1[3] = puVar4;
          param_1[2] = puVar4[2];
          puVar4[2] = param_1;
          if (param_1[2] != 0) {
            *(undefined4 **)(param_1[2] + 0xc) = param_1;
          }
          List_InsertAfter(param_1,*puVar4);
          List_InsertSortedByKey(puVar4);
          puVar4 = puVar2;
        }
        return puVar4;
      }
      iVar5 = *(int *)(iVar5 + 0x4c);
    } while (iVar5 != 0);
  }
  return (undefined4 *)0x0;
}



// 00ba8b53  Iter_FlushMatchingEntries

/* AI name (med): walks entries, flushes matching ones via helpers */

void Iter_FlushMatchingEntries(void)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0xcc);
  while (iVar1 != 0) {
    iVar2 = Gate_CanAdvance();
    if ((iVar2 == 0) || (*(int *)(iVar1 + 0x18) == 0)) {
      iVar1 = *(int *)(iVar1 + 0x4c);
    }
    else {
      iVar2 = *(int *)(iVar1 + 0x4c);
      List_InsertSortedByKey(*(int *)(iVar1 + 0x18));
      List_UnlinkNode_00ba7f09(iVar1);
      HashTable_RemoveNode(iVar1);
      Pool_ReleaseNode100(iVar1);
      iVar1 = iVar2;
    }
  }
  return;
}



// 00ba8ba9  Xui_FindOrSplitNode

/* AI name (med): Tree key search, splits free block if no exact match */

undefined4 * Xui_FindOrSplitNode(undefined4 *param_1)

{
  ushort uVar1;
  ushort uVar2;
  int in_ECX;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar4 = *(undefined4 **)(in_ECX + 0xd4);
  puVar3 = (undefined4 *)0x0;
  if (puVar4 != (undefined4 *)0x0) {
    uVar2 = (ushort)param_1;
    do {
      uVar1 = *(ushort *)(puVar4 + 9);
      if (uVar1 == (ushort)param_1) {
        List_UnlinkNode(puVar4);
        return puVar4;
      }
      if (((ushort)param_1 < uVar1) &&
         ((puVar3 == (undefined4 *)0x0 || (uVar1 < *(ushort *)(puVar3 + 9))))) {
        puVar3 = puVar4;
      }
      puVar4 = (undefined4 *)puVar4[6];
    } while (puVar4 != (undefined4 *)0x0);
    if ((puVar3 != (undefined4 *)0x0) &&
       (Pool_AcquireNode2C(&param_1), puVar4 = param_1, param_1 != (undefined4 *)0x0)) {
      *(undefined2 *)(param_1 + 8) = *(undefined2 *)(puVar3 + 8);
      *(undefined2 *)((int)param_1 + 0x22) = *(undefined2 *)((int)puVar3 + 0x22);
      *(ushort *)(param_1 + 9) = uVar2;
      *(undefined2 *)((int)param_1 + 0x26) = *(undefined2 *)((int)puVar3 + 0x26);
      *(ushort *)(puVar3 + 8) = *(short *)(puVar3 + 8) + uVar2;
      *(ushort *)(puVar3 + 9) = *(short *)(puVar3 + 9) - uVar2;
      param_1[3] = puVar3;
      param_1[2] = puVar3[2];
      puVar3[2] = param_1;
      if (param_1[2] != 0) {
        *(undefined4 **)(param_1[2] + 0xc) = param_1;
      }
      List_InsertAfter(param_1,*puVar3);
      return puVar4;
    }
  }
  return (undefined4 *)0x0;
}



// 00ba8c5a  Init_AllocAndInitBuffer2580

/* AI name (med): Allocates 0x2580-byte buffer and initializes it */

undefined4 Init_AllocAndInitBuffer2580(void)

{
  undefined4 uVar1;
  
  DAT_01988bd8 = 0;
  DAT_01988bd0 = Mem_AllocWithFloatConst(0x2580);
  if (DAT_01988bd0 == 0) {
    return 0x8007000e;
  }
  Release_IfNotNull(DAT_01988bd0);
  uVar1 = Filter_SetCurrentDevice(0);
  return uVar1;
}



// 00ba8c88  List_ForEachUnderLock

/* AI name (med): critical section walks list calling per-entry helper */

void List_ForEachUnderLock(void)

{
  int iVar1;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01988bb8);
  for (iVar1 = DAT_01988bd8; iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x18)) {
    List_ClearFlaggedEntries();
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01988bb8);
  return;
}



// 00ba8d03  Slots_ClearAtIndex

/* AI name (med): clears slot at index after cleanup */

void Slots_ClearAtIndex(int param_1)

{
  int *in_ECX;
  int iVar1;
  
  if ((-1 < param_1) && (param_1 < in_ECX[1])) {
    if (DAT_01988bd8 != 0) {
      iVar1 = DAT_01988bd8;
      do {
        Xui_RemoveNodeIfFlagged(*(undefined2 *)(param_1 * 0xc + *in_ECX));
        iVar1 = *(int *)(iVar1 + 0x18);
      } while (iVar1 != 0);
    }
    param_1 = param_1 * 0xc;
    *(undefined2 *)(param_1 + *in_ECX) = 0;
    *(undefined4 *)(param_1 + 4 + *in_ECX) = 0;
    *(undefined4 *)(param_1 + 8 + *in_ECX) = 0;
  }
  return;
}



// 00ba8d5a  Array_DestroyWithItems

/* AI name (med): destroys each item then frees pointer array */

void Array_DestroyWithItems(void)

{
  int *in_ECX;
  int iVar1;
  
  if (*in_ECX != 0) {
    iVar1 = 0;
    if (0 < in_ECX[1]) {
      do {
        Slots_ClearAtIndex(iVar1);
        iVar1 = iVar1 + 1;
      } while (iVar1 < in_ECX[1]);
    }
    Release_IfNotNull(*in_ECX);
    SafeFree_Object(*in_ECX);
    *in_ECX = 0;
    in_ECX[1] = 0;
  }
  return;
}



// 00ba8d95  Table_BuildChunkedEntries

/* AI guess (low): Table_BuildChunkedEntries - allocates chunk table and entries, cleans up on
   failure
   AI name (med): Allocates chunk table and entries, cleans up on failure */

int Table_BuildChunkedEntries(void)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  int iVar3;
  int local_c;
  int local_8;
  
  iVar3 = 0;
  local_c = 0;
  piVar2 = (int *)Mem_AllocWithFloatConst(8);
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
    local_8 = Obj_CallVtbl1cWithFlags
                        (*(undefined2 *)(in_ECX + 0x46),*(undefined2 *)(in_ECX + 0x48),piVar2);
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


