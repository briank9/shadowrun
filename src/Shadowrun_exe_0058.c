// Ghidra decompile of Shadowrun.exe - chunk 58

// 00b7b751  Prop_ReadStringOrFail

/* AI guess (low): Prop_ReadStringOrFail - Reads string property through helpers, returns zero on
   failure
   AI name (med): Reads string property via helpers, zero on failure */

undefined4 Prop_ReadStringOrFail(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 local_1c [20];
  undefined4 local_8;
  
  Init_Alloc0x18();
  puVar3 = local_1c;
  uVar1 = FUN_00b75ba6(param_1);
  iVar2 = Tree_VisitAncestorsCallback(uVar1,puVar3);
  if (iVar2 < 0) {
    local_8 = 0;
  }
  return local_8;
}



// 00b7b785  UI_SetTextByName

/* AI name (med): Looks up XUI control and sets text value */

void UI_SetTextByName(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_1c [20];
  undefined4 local_8;
  
  Alloc_ZeroedBlock0x19();
  local_8 = param_2;
  puVar2 = local_1c;
  uVar1 = FUN_00b75ba6(param_1);
  Resource_InvokeChainForHandle(uVar1,puVar2);
  return;
}



// 00b7b7b4  Wrap_B74a8fAndInvoke

/* AI guess (low): Wrap_CallPairHelpers_00b7b7b4 - calls two helpers with parameters
   AI guess (low): Wrap_B74a8fAndInvoke - Calls B74a8f then invokes resource chain
   AI name (med): calls B74a8f then invokes resource chain */

void Wrap_B74a8fAndInvoke(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_18 [20];
  
  Alloc_ZeroTaggedStore(param_2);
  Resource_InvokeChainForHandle(param_1,local_18);
  return;
}



// 00b7b7da  Class_QueryValueById

/* AI guess (low): Class_QueryValueById - queries value by id via helper, returns output
   AI name (med): Queries value by id via helper, returns output */

undefined4 Class_QueryValueById(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined4 local_34;
  undefined1 local_18 [20];
  
  Wrap_InitVec4NegOne(0,0,0);
  puVar2 = local_18;
  uVar1 = FUN_00b75ba6(param_1);
  Resource_InvokeChainForHandle(uVar1,puVar2);
  return local_34;
}



// 00b7b80b  Prop_WriteStringValue

/* AI guess (low): Prop_WriteStringValue - Writes string value for property id via helper calls
   AI name (med): Writes string value for property id via helpers */

void Prop_WriteStringValue(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_18 [20];
  
  Ctor_InitBuffer2016(0,0,0,param_2);
  puVar2 = local_18;
  uVar1 = FUN_00b75ba6(param_1);
  Resource_InvokeChainForHandle(uVar1,puVar2);
  return;
}



// 00b7b83c  Node_CreateAndLinkChild

/* AI name (med): Creates child node, links parent, initializes via vtable call */

int Node_CreateAndLinkChild
              (int param_1,int param_2,int *param_3,undefined4 *param_4,undefined4 *param_5)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int local_10;
  int local_c;
  int local_8;
  
  if (param_5 == (undefined4 *)0x0) {
    param_1 = -0x7ff8ffa9;
  }
  else {
    *param_5 = 0;
    local_c = Class_LookupFieldIfNonNull(param_1);
    if ((local_c == 0) &&
       (((DAT_019872a4 == (int *)0x0 ||
         (iVar1 = (**(code **)(*DAT_019872a4 + 4))(DAT_019872a4,param_1,&local_c), iVar1 < 0)) ||
        (local_c == 0)))) {
      param_1 = -0x7fcffffc;
    }
    else {
      iVar1 = local_c;
      if ((param_4 == (undefined4 *)0x0) ||
         (iVar2 = Table_CheckHandleOwner(*param_4,local_c), iVar2 == 0)) {
        EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01987268);
        piVar3 = (int *)Thunk_Forward427700_00b75450();
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01987268);
        if (piVar3 == (int *)0x0) {
          param_1 = -0x7ff8fff2;
        }
        else {
          piVar4 = piVar3;
          for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
            *piVar4 = 0;
            piVar4 = piVar4 + 1;
          }
          local_8 = Pool_AllocSlotLocked(piVar3);
          if (local_8 == 0) {
            param_1 = -0x7ff8fff2;
          }
          else {
            *piVar3 = local_8;
            if (param_3 == (int *)0x0) {
              param_3 = piVar3;
            }
            piVar3[6] = iVar1;
            piVar3[7] = *(int *)(iVar1 + 0xc);
            piVar3[2] = param_2;
            piVar3[3] = (int)param_3;
            if ((*(int *)(iVar1 + 0x20) == 0) ||
               (param_1 = Node_CreateAndLinkChild
                                    (*(undefined4 *)(*(int *)(iVar1 + 0x20) + 4),piVar3,param_3,
                                     param_4,piVar3 + 1), -1 < param_1)) {
              local_10 = 0;
              param_1 = (**(code **)(iVar1 + 0x10))(local_8,&local_10);
              if (-1 < param_1) {
                InterlockedIncrement((LONG *)(iVar1 + 0x2c));
                piVar3[8] = local_10;
                *param_5 = piVar3;
                return param_1;
              }
              if (piVar3[1] != 0) {
                Tree_FreeRecursive(piVar3[1]);
              }
            }
            Pool_ReleaseIndexLocked(local_8);
          }
          EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01987268);
          Pool_ReturnToFreeList(piVar3);
          LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01987268);
        }
      }
      else {
        param_4[2] = param_2;
        param_4[3] = param_3;
        for (iVar1 = param_4[1]; iVar1 != 0; iVar1 = *(int *)(iVar1 + 4)) {
          *(int **)(iVar1 + 0xc) = param_3;
        }
        *param_5 = param_4;
        param_1 = 0;
      }
    }
  }
  return param_1;
}



// 00b7b9cc  Handle_ResolveToObject

/* AI name (med): Resolves packed handle to object through lookup table */

undefined4 Handle_ResolveToObject(undefined4 param_1,uint param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  short *psVar2;
  undefined4 uVar3;
  
  puVar1 = param_3;
  *param_3 = 0;
  if ((((param_2 == 0) || (DAT_019874e4 <= (param_2 & 0xffff))) ||
      (psVar2 = (short *)((param_2 & 0x1ff) * 0xc +
                         *(int *)(&DAT_019872c8 + ((param_2 & 0xffff) >> 9) * 4)),
      (*(byte *)(psVar2 + 1) & 1) == 0)) ||
     ((*psVar2 != (short)(param_2 >> 0x10) || (*(int *)(psVar2 + 2) == 0)))) {
    uVar3 = 0x8030000a;
  }
  else {
    uVar3 = Node_CreateAndLinkChild(param_1,0,0,*(int *)(psVar2 + 2),&param_3);
    if (param_3 != (undefined4 *)0x0) {
      *puVar1 = *param_3;
    }
  }
  return uVar3;
}



// 00b7ba3b  Tree_WalkRecursiveRefcount

/* AI guess (low): Tree_WalkRecursiveRefcount - Walks child tree recursively with interlocked
   refcounts
   AI name (med): Walks child tree recursively with interlocked refcounts */

void Tree_WalkRecursiveRefcount(int param_1,undefined4 param_2)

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
    Tree_WalkRecursiveRefcount(iVar4,param_2);
    InterlockedDecrement((LONG *)(*(int *)(iVar4 + 0xc) + 0x10));
    puVar2 = *(undefined4 **)(iVar4 + 0xc);
    if (((*(byte *)(puVar2 + 5) & 1) != 0) && (puVar2[4] == 0)) {
      Query_ResourceStatus(*puVar2);
    }
  }
  return;
}



// 00b7bad7  Locked_Init

/* AI name (med): Critical section init with memset and increment */

int Locked_Init(void *param_1,undefined4 *param_2)

{
  short *psVar1;
  void *pvVar2;
  int iVar3;
  void *_Dst;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int local_8;
  
  pvVar2 = param_1;
  if ((((param_1 == (void *)0x0) || (param_2 == (undefined4 *)0x0)) ||
      (psVar1 = *(short **)((int)param_1 + 4), psVar1 == (short *)0x0)) || (*psVar1 == 0)) {
    return -0x7ff8ffa9;
  }
  iVar3 = Registry_LookupFieldLocked(psVar1);
  if (iVar3 != 0) {
    return -0x7fcffffb;
  }
  if (*(int *)((int)pvVar2 + 0xc) == 0) {
    return -0x7ff8ffa9;
  }
  if (*(int *)((int)pvVar2 + 0x10) == 0) {
    return -0x7ff8ffa9;
  }
  if (*(int *)((int)pvVar2 + 0x14) == 0) {
    return -0x7ff8ffa9;
  }
  local_8 = 0;
  if (*(int *)((int)pvVar2 + 8) != 0) {
    local_8 = Registry_LookupFieldLocked(*(int *)((int)pvVar2 + 8));
    if (local_8 == 0) {
      return -0x7fcffffa;
    }
    InterlockedIncrement((LONG *)(local_8 + 0x2c));
  }
  _Dst = (void *)Mem_AllocWithFloatConst(0x30);
  if (_Dst != (void *)0x0) {
    memset(_Dst,0,0x30);
    iVar3 = WStr_AssignAlloc((int)_Dst + 4,*(undefined4 *)((int)pvVar2 + 4));
    if ((iVar3 < 0) ||
       (iVar3 = WStr_AssignAlloc((int)_Dst + 8,*(undefined4 *)((int)pvVar2 + 8)), iVar3 < 0))
    goto LAB_00b7bc35;
    *(int *)((int)_Dst + 0xc) = *(int *)((int)pvVar2 + 0xc);
    *(undefined4 *)((int)_Dst + 0x10) = *(undefined4 *)((int)pvVar2 + 0x10);
    *(undefined4 *)((int)_Dst + 0x14) = *(undefined4 *)((int)pvVar2 + 0x14);
    *(undefined4 *)((int)_Dst + 0x24) = 0xffffffff;
    uVar6 = 0;
    *(int *)((int)_Dst + 0x20) = local_8;
    *(undefined4 *)((int)_Dst + 0x28) = 0;
    if ((*(int *)((int)param_1 + 0x18) != 0) && (*(int *)((int)param_1 + 0x1c) != 0)) {
      *(undefined4 *)((int)_Dst + 0x28) = *(undefined4 *)((int)param_1 + 0x1c);
      iVar3 = *(int *)((int)param_1 + 0x18);
      *(int *)((int)_Dst + 0x18) = iVar3;
      *(undefined4 *)((int)_Dst + 0x1c) = *(undefined4 *)((int)param_1 + 0x1c);
      iVar4 = DAT_01987234;
      *(int *)((int)_Dst + 0x24) = DAT_01987234;
      if (*(int *)((int)_Dst + 0x28) != 0) {
        piVar5 = (int *)(iVar3 + 4);
        do {
          *piVar5 = iVar4;
          iVar4 = iVar4 + 1;
          uVar6 = uVar6 + 1;
          piVar5 = piVar5 + 0xd;
        } while (uVar6 < *(uint *)((int)_Dst + 0x28));
        DAT_01987234 = iVar4;
      }
    }
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01987238);
    param_1 = _Dst;
    iVar3 = HashTable_InsertEntry(*(undefined4 *)((int)_Dst + 4),&param_1);
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01987238);
    if (iVar3 != 0) {
      *param_2 = _Dst;
      return 0;
    }
  }
  iVar3 = -0x7ff8fff2;
LAB_00b7bc35:
  if (local_8 != 0) {
    InterlockedDecrement((LONG *)(local_8 + 0x2c));
  }
  if (_Dst != (void *)0x0) {
    SafeFree_Object(*(undefined4 *)((int)_Dst + 4));
    SafeFree_Object(*(undefined4 *)((int)_Dst + 8));
    SafeFree_Object(_Dst);
  }
  return iVar3;
}



// 00b7bc80  Xui_ReleaseElementRef

/* AI name (med): releases XUI element if refcount is zero */

undefined4 Xui_ReleaseElementRef(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_1 == 0) {
    uVar1 = 0x80070057;
  }
  else {
    iVar2 = Registry_LookupFieldLocked(param_1);
    if (iVar2 == 0) {
      uVar1 = 0x80300004;
    }
    else if (*(int *)(iVar2 + 0x2c) == 0) {
      if (*(int *)(iVar2 + 0x20) != 0) {
        InterlockedDecrement((LONG *)(*(int *)(iVar2 + 0x20) + 0x2c));
      }
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01987238);
      HashTable_LookupStringKeyAndInsert(param_1);
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01987238);
      SafeFree_Object(*(undefined4 *)(iVar2 + 4));
      SafeFree_Object(*(undefined4 *)(iVar2 + 8));
      SafeFree_Object(iVar2);
      uVar1 = 0;
    }
    else {
      uVar1 = 0x80300024;
    }
  }
  return uVar1;
}



// 00b7bcff  Xui_GetDwordValue

/* AI name (med): returns by-value dword via FUN_00b7b83c */

undefined4 Xui_GetDwordValue(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = param_2;
  if (param_2 == (undefined4 *)0x0) {
    uVar2 = 0x80070057;
  }
  else {
    uVar2 = Node_CreateAndLinkChild(param_1,0,0,0,&param_2);
    if (param_2 == (undefined4 *)0x0) {
      *puVar1 = 0;
    }
    else {
      *puVar1 = *param_2;
    }
  }
  return uVar2;
}



// 00b7bd38  Handle_ValidateAndFinalize

/* AI name (med): validates handle, sets flag, finalizes entry */

int Handle_ValidateAndFinalize(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  short *psVar3;
  int iVar4;
  uint uVar5;
  undefined4 extraout_ECX;
  
  uVar2 = FUN_00b75ba6(param_1);
  if ((((uVar2 == 0) || (DAT_019874e4 <= (uVar2 & 0xffff))) ||
      (psVar3 = (short *)((uVar2 & 0x1ff) * 0xc +
                         *(int *)(&DAT_019872c8 + ((uVar2 & 0xffff) >> 9) * 4)),
      (*(byte *)(psVar3 + 1) & 1) == 0)) ||
     (((*psVar3 != (short)(uVar2 >> 0x10) || (iVar1 = *(int *)(psVar3 + 2), iVar1 == 0)) ||
      ((*(byte *)(iVar1 + 0x14) & 1) != 0)))) {
    iVar4 = -0x7fcffff6;
  }
  else {
    uVar5 = FUN_00b85b0d();
    if (uVar5 == uVar2) {
      Global_ReleaseAndNotify();
    }
    Obj_InitTag14WithParam(10);
    iVar4 = Resource_InvokeChainForHandle(uVar2,extraout_ECX);
    if (-1 < iVar4) {
      *(uint *)(iVar1 + 0x14) = *(uint *)(iVar1 + 0x14) | 1;
      if (*(int *)(iVar1 + 0x10) == 0) {
        iVar4 = Tree_FreeRecursive(iVar1);
      }
      else {
        iVar4 = 0;
      }
    }
  }
  return iVar4;
}



// 00b7bdd2  Tree_RefcountWalkByHandle

/* AI guess (low): Unk_RefCountHandle_00b7bdd2 - Refcount increment and decrement helpers
   AI name (med): Resolves handle, walks tree with interlocked refcounts */

undefined4 Tree_RefcountWalkByHandle(undefined4 param_1,undefined4 param_2)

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
  Tree_WalkRecursiveRefcount(iVar4,param_2);
  InterlockedDecrement((LONG *)(*(int *)(iVar4 + 0xc) + 0x10));
  puVar1 = *(undefined4 **)(iVar4 + 0xc);
  if (((*(byte *)(puVar1 + 5) & 1) != 0) && (puVar1[4] == 0)) {
    Query_ResourceStatus(*puVar1);
  }
  return 0;
}



// 00b7be67  Xui_ClassLookupCanvas

/* AI name (med): Looks up XuiCanvas and XuiElement classes */

int Xui_ClassLookupCanvas(void)

{
  int iVar1;
  wchar_t **ppwVar2;
  wchar_t *local_24 [4];
  undefined1 *local_14;
  code *local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  ppwVar2 = local_24;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *ppwVar2 = (wchar_t *)0x0;
    ppwVar2 = ppwVar2 + 1;
  }
  local_8 = 0;
  local_c = 0;
  local_24[1] = L"XuiCanvas";
  local_24[2] = L"XuiElement";
  local_14 = &LAB_00b77f5f;
  local_10 = Obj_CleanupAndFreeA;
  local_24[3] = (wchar_t *)&LAB_00b760ec;
  iVar1 = Locked_Init(local_24,&DAT_019871c8);
  if (-1 < iVar1) {
    iVar1 = 0;
  }
  return iVar1;
}



// 00b7bec3  Xui_RegisterElementTypes

/* AI name (high): registers XuiElement and XuiText type names */

int Xui_RegisterElementTypes(void)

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
  local_24[1] = L"XuiText";
  local_24[2] = L"XuiElement";
  local_14 = &LAB_00b7b005;
  local_10 = Class_ReleaseIfSet;
  local_24[3] = (wchar_t *)&LAB_00b76108;
  local_c = Ui_InitTextProperties(local_8);
  iVar1 = Locked_Init(local_24,&DAT_019871bc);
  if (-1 < iVar1) {
    iVar1 = 0;
  }
  return iVar1;
}



// 00b7bf25  XuiClass_RegisterLabelAndControl

/* AI name (high): builds class name list XuiLabel and XuiControl, registers */

int XuiClass_RegisterLabelAndControl(void)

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
  local_24[1] = L"XuiLabel";
  local_24[2] = L"XuiControl";
  local_14 = &LAB_00b7b037;
  local_10 = &LAB_00b76118;
  local_24[3] = (wchar_t *)&LAB_00b76126;
  iVar1 = Locked_Init(local_24,&DAT_019871c0);
  if (-1 < iVar1) {
    iVar1 = 0;
  }
  return iVar1;
}



// 00b7bf97  Xui_RegisterVisualElementClasses

/* AI name (high): Builds XuiVisual and XuiElement class name table */

int Xui_RegisterVisualElementClasses(void)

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
  local_24[1] = L"XuiVisual";
  local_24[2] = L"XuiElement";
  local_14 = &LAB_00b78018;
  local_10 = &LAB_00b78047;
  local_24[3] = (wchar_t *)&LAB_00b76172;
  iVar1 = Locked_Init(local_24,&DAT_019871d4);
  if (-1 < iVar1) {
    iVar1 = 0;
  }
  return iVar1;
}



// 00b7bffe  Xui_RegisterControlClasses

/* AI name (high): XuiButton and XuiControl class name registration */

int Xui_RegisterControlClasses(void)

{
  int iVar1;
  wchar_t **ppwVar2;
  wchar_t *local_24 [4];
  undefined1 *local_14;
  undefined1 *local_10;
  undefined4 local_c;
  undefined1 local_8 [4];
  
  ppwVar2 = local_24;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *ppwVar2 = (wchar_t *)0x0;
    ppwVar2 = ppwVar2 + 1;
  }
  local_24[1] = L"XuiButton";
  local_24[2] = L"XuiControl";
  local_14 = &LAB_00b7805b;
  local_10 = &LAB_00b78091;
  local_24[3] = (wchar_t *)&LAB_00b761ae;
  local_c = Editor_PressKeyItem(local_8);
  iVar1 = Locked_Init(local_24,&DAT_019871dc);
  if (-1 < iVar1) {
    iVar1 = 0;
  }
  return iVar1;
}



// 00b7c060  XuiNavButton_Create

/* AI name (med): Creates XuiNavButton and XuiButton controls */

int XuiNavButton_Create(void)

{
  int iVar1;
  wchar_t **ppwVar2;
  wchar_t *local_24 [4];
  undefined1 *local_14;
  undefined1 *local_10;
  undefined4 local_c;
  undefined1 local_8 [4];
  
  ppwVar2 = local_24;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *ppwVar2 = (wchar_t *)0x0;
    ppwVar2 = ppwVar2 + 1;
  }
  local_24[1] = L"XuiNavButton";
  local_24[2] = L"XuiButton";
  local_14 = &LAB_00b780a6;
  local_10 = &LAB_00b780df;
  local_24[3] = (wchar_t *)&LAB_00b780f3;
  local_c = Xui_GetPressPathDescriptor(local_8);
  iVar1 = Locked_Init(local_24,&DAT_019871e0);
  if (-1 < iVar1) {
    iVar1 = 0;
  }
  return iVar1;
}



// 00b7c0c2  Xui_RegisterButtonClasses

/* AI name (high): registers XuiBackButton and XuiButton classes */

int Xui_RegisterButtonClasses(void)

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
  local_24[1] = L"XuiBackButton";
  local_24[2] = L"XuiButton";
  local_14 = &LAB_00b7b05a;
  local_10 = &LAB_00b761be;
  local_24[3] = (wchar_t *)&LAB_00b761cc;
  iVar1 = Locked_Init(local_24,&DAT_019871e4);
  if (-1 < iVar1) {
    iVar1 = 0;
  }
  return iVar1;
}



// 00b7c11e  Xui_RegisterControlClasses

/* AI name (high): registers XuiCheckbox and XuiControl class names */

int Xui_RegisterControlClasses(void)

{
  int iVar1;
  wchar_t **ppwVar2;
  wchar_t *local_24 [4];
  undefined1 *local_14;
  undefined1 *local_10;
  undefined4 local_c;
  undefined1 local_8 [4];
  
  ppwVar2 = local_24;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *ppwVar2 = (wchar_t *)0x0;
    ppwVar2 = ppwVar2 + 1;
  }
  local_24[1] = L"XuiCheckbox";
  local_24[2] = L"XuiControl";
  local_14 = &LAB_00b7b07d;
  local_10 = &LAB_00b761d1;
  local_24[3] = (wchar_t *)&LAB_00b761df;
  local_c = Desc_PressKeyStatic(local_8);
  iVar1 = Locked_Init(local_24,&DAT_019871e8);
  if (-1 < iVar1) {
    iVar1 = 0;
  }
  return iVar1;
}



// 00b7c180  Xui_RegisterRadioButtonClass

/* AI name (high): registers XuiRadioButton and XuiControl class names */

int Xui_RegisterRadioButtonClass(void)

{
  int iVar1;
  wchar_t **ppwVar2;
  wchar_t *local_24 [4];
  undefined1 *local_14;
  undefined1 *local_10;
  undefined4 local_c;
  undefined1 local_8 [4];
  
  ppwVar2 = local_24;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *ppwVar2 = (wchar_t *)0x0;
    ppwVar2 = ppwVar2 + 1;
  }
  local_24[1] = L"XuiRadioButton";
  local_24[2] = L"XuiControl";
  local_14 = &LAB_00b7b0b3;
  local_10 = &LAB_00b761ef;
  local_24[3] = (wchar_t *)&LAB_00b761fd;
  local_c = XuiPressKey_GetDesc(local_8);
  iVar1 = Locked_Init(local_24,&DAT_019871ec);
  if (-1 < iVar1) {
    iVar1 = 0;
  }
  return iVar1;
}



// 00b7c1e2  Xui_RegisterControlClasses_00b7c1e2

/* AI name (high): registers XuiRadioGroup and XuiControl class names */

int Xui_RegisterControlClasses_00b7c1e2(void)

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
  local_24[1] = L"XuiRadioGroup";
  local_24[2] = L"XuiControl";
  local_14 = &LAB_00b78103;
  local_10 = &LAB_00b78136;
  local_24[3] = (wchar_t *)&LAB_00b7620d;
  iVar1 = Locked_Init(local_24,&DAT_019871f0);
  if (-1 < iVar1) {
    iVar1 = 0;
  }
  return iVar1;
}



// 00b7c23e  Xui_RegisterTextPresenterClass

/* AI name (high): registers XuiTextPresenter and XuiElement class names */

int Xui_RegisterTextPresenterClass(void)

{
  int iVar1;
  wchar_t **ppwVar2;
  wchar_t *local_24 [4];
  undefined1 *local_14;
  undefined1 *local_10;
  undefined4 local_c;
  undefined1 local_8 [4];
  
  ppwVar2 = local_24;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *ppwVar2 = (wchar_t *)0x0;
    ppwVar2 = ppwVar2 + 1;
  }
  local_24[1] = L"XuiTextPresenter";
  local_24[2] = L"XuiElement";
  local_14 = &LAB_00b7b0e9;
  local_10 = &LAB_00b7b11b;
  local_24[3] = (wchar_t *)&LAB_00b7621d;
  local_c = XuiProps_InitTextClassTable(local_8);
  iVar1 = Locked_Init(local_24,&DAT_019871f4);
  if (-1 < iVar1) {
    iVar1 = 0;
  }
  return iVar1;
}



// 00b7c2a0  Xui_RegisterGroupClasses

/* AI name (med): registers XuiGroup and XuiElement classes */

int Xui_RegisterGroupClasses(void)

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
  local_24[1] = L"XuiGroup";
  local_24[2] = L"XuiElement";
  local_14 = &LAB_00b7814b;
  local_10 = &LAB_00b7816e;
  local_24[3] = (wchar_t *)&LAB_00b7622d;
  iVar1 = Locked_Init(local_24,&DAT_019871f8);
  if (-1 < iVar1) {
    iVar1 = 0;
  }
  return iVar1;
}



// 00b7c2fc  Xui_RegisterSoundClasses

/* AI name (high): XuiSound and XuiElement class name table */

int Xui_RegisterSoundClasses(void)

{
  int iVar1;
  wchar_t **ppwVar2;
  wchar_t *local_24 [4];
  undefined1 *local_14;
  undefined1 *local_10;
  undefined4 local_c;
  undefined1 local_8 [4];
  
  ppwVar2 = local_24;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *ppwVar2 = (wchar_t *)0x0;
    ppwVar2 = ppwVar2 + 1;
  }
  local_24[1] = L"XuiSound";
  local_24[2] = L"XuiElement";
  local_14 = &LAB_00b78183;
  local_10 = &LAB_00b7623d;
  local_24[3] = (wchar_t *)&LAB_00b7624b;
  local_c = Descriptor_InitSoundStateEditor(local_8);
  iVar1 = Locked_Init(local_24,&DAT_019871fc);
  if (-1 < iVar1) {
    iVar1 = 0;
  }
  return iVar1;
}



// 00b7c369  Xui_RegisterControlClasses

/* AI name (med): registers XuiListItem and XuiCheckbox control classes */

int Xui_RegisterControlClasses(void)

{
  int iVar1;
  wchar_t **ppwVar2;
  wchar_t *local_24 [4];
  undefined1 *local_14;
  undefined1 *local_10;
  undefined4 local_c;
  undefined1 local_8 [4];
  
  ppwVar2 = local_24;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *ppwVar2 = (wchar_t *)0x0;
    ppwVar2 = ppwVar2 + 1;
  }
  local_24[1] = L"XuiListItem";
  local_24[2] = L"XuiCheckbox";
  local_14 = &LAB_00b781b5;
  local_10 = &LAB_00b781e7;
  local_24[3] = (wchar_t *)&LAB_00b7626b;
  local_c = UI_InitLayoutDescriptor(local_8);
  iVar1 = Locked_Init(local_24,&DAT_01987204);
  if (-1 < iVar1) {
    iVar1 = 0;
  }
  return iVar1;
}



// 00b7c3cb  UI_RegisterControlClasses

/* AI name (high): Registers XUI control class names */

int UI_RegisterControlClasses(void)

{
  int iVar1;
  wchar_t **ppwVar2;
  wchar_t *local_24 [4];
  undefined1 *local_14;
  undefined1 *local_10;
  undefined4 local_c;
  undefined1 local_8 [4];
  
  ppwVar2 = local_24;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *ppwVar2 = (wchar_t *)0x0;
    ppwVar2 = ppwVar2 + 1;
  }
  local_24[1] = L"XuiScrollEnd";
  local_24[2] = L"XuiControl";
  local_14 = &LAB_00b781fc;
  local_10 = &LAB_00b78235;
  local_24[3] = (wchar_t *)&LAB_00b7627b;
  local_c = Static_InitDirectionDescriptor(local_8);
  iVar1 = Locked_Init(local_24,&DAT_01987208);
  if (-1 < iVar1) {
    iVar1 = 0;
  }
  return iVar1;
}



// 00b7c42d  Xui_RegisterBaseClasses

/* AI name (high): Registers XuiList and XuiControl class names */

int Xui_RegisterBaseClasses(void)

{
  int iVar1;
  wchar_t **ppwVar2;
  wchar_t *local_24 [4];
  undefined1 *local_14;
  undefined1 *local_10;
  undefined4 local_c;
  undefined1 local_8 [4];
  
  ppwVar2 = local_24;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *ppwVar2 = (wchar_t *)0x0;
    ppwVar2 = ppwVar2 + 1;
  }
  local_24[1] = L"XuiList";
  local_24[2] = L"XuiControl";
  local_14 = &LAB_00b7824a;
  local_10 = &LAB_00b7827f;
  local_24[3] = (wchar_t *)&LAB_00b7628b;
  local_c = XuiProps_InitWrapClassTable(local_8);
  iVar1 = Locked_Init(local_24,&DAT_0198720c);
  if (-1 < iVar1) {
    iVar1 = 0;
  }
  return iVar1;
}



// 00b7c49a  XuiProgressBar_Register

/* AI name (high): registers XuiProgressBar class */

int XuiProgressBar_Register(void)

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
  local_24[1] = L"XuiProgressBar";
  local_24[2] = L"XuiControl";
  local_14 = &LAB_00b78294;
  local_10 = Obj_FreeIfNonZero;
  local_24[3] = (wchar_t *)&LAB_00b762e3;
  local_c = ParamDesc_GetRangeTable(local_8);
  iVar1 = Locked_Init(local_24,&DAT_019886b0);
  if (-1 < iVar1) {
    iVar1 = 0;
  }
  return iVar1;
}



// 00b7c4fc  Xui_RegisterControlClasses

/* AI name (high): registers XuiSlider and XuiControl classes */

int Xui_RegisterControlClasses(void)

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
  local_24[1] = L"XuiSlider";
  local_24[2] = L"XuiControl";
  local_14 = &LAB_00b782e2;
  local_10 = Dtor_FreeIfNonNull;
  local_24[3] = (wchar_t *)&LAB_00b762f3;
  local_c = PropTable_InitDescriptors(local_8);
  iVar1 = Locked_Init(local_24,&DAT_019886ac);
  if (-1 < iVar1) {
    iVar1 = 0;
  }
  return iVar1;
}



// 00b7c55e  XuiControls_RegisterClasses

/* AI name (med): Registers XuiEdit and XuiControl class descriptors */

int XuiControls_RegisterClasses(void)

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
  local_24[1] = L"XuiEdit";
  local_24[2] = L"XuiControl";
  local_14 = &LAB_00b7b12f;
  local_10 = Wrap_FreeWithCleanup;
  local_24[3] = (wchar_t *)&LAB_00b76303;
  local_c = Ctrl_RegisterEditStyleTable(local_8);
  iVar1 = Locked_Init(local_24,&DAT_01987214);
  if (-1 < iVar1) {
    iVar1 = 0;
  }
  return iVar1;
}



// 00b7c5c0  XuiCaret_Register

/* AI name (high): registers XuiCaret class */

int XuiCaret_Register(void)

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
  local_24[1] = L"XuiCaret";
  local_24[2] = L"XuiControl";
  local_14 = &LAB_00b7b180;
  local_10 = &LAB_00b76313;
  local_24[3] = (wchar_t *)&LAB_00b76321;
  iVar1 = Locked_Init(local_24,&DAT_01987218);
  if (-1 < iVar1) {
    iVar1 = 0;
  }
  return iVar1;
}



// 00b7c61c  XuiClass_RegisterMessageBoxScene

/* AI name (med): registers XuiMessageBox and XuiScene class names */

int XuiClass_RegisterMessageBoxScene(void)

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
  local_24[1] = L"XuiMessageBox";
  local_24[2] = L"XuiScene";
  local_14 = &LAB_00b7b1a3;
  local_10 = &LAB_00b7633d;
  local_24[3] = (wchar_t *)&LAB_00b7634b;
  iVar1 = Locked_Init(local_24,&DAT_0198721c);
  if (-1 < iVar1) {
    iVar1 = 0;
  }
  return iVar1;
}



// 00b7c678  Xui_RegisterPresenterClasses

/* AI name (high): Registers XuiImagePresenter and XuiElement class names */

int Xui_RegisterPresenterClasses(void)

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
  local_24[1] = L"XuiImagePresenter";
  local_24[2] = L"XuiElement";
  local_14 = &LAB_00b7b1c6;
  local_10 = Obj_ReleaseAndFree;
  local_24[3] = (wchar_t *)&LAB_00b76367;
  local_c = Prop_InitSizeModeDescriptors(local_8);
  iVar1 = Locked_Init(local_24,&DAT_01987220);
  if (-1 < iVar1) {
    iVar1 = 0;
  }
  return iVar1;
}



// 00b7c6da  Xui_CreateElementByClass

/* AI name (high): Looks up L"XuiImage" and L"XuiElement" classes */

int Xui_CreateElementByClass(void)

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
  local_24[1] = L"XuiImage";
  local_24[2] = L"XuiElement";
  local_14 = &LAB_00b7b23b;
  local_10 = Dtor_ReleaseMemberAndFree;
  local_24[3] = (wchar_t *)&LAB_00b76377;
  local_c = Props_GetDescriptorTable(local_8);
  iVar1 = Locked_Init(local_24,&DAT_01987224);
  if (-1 < iVar1) {
    iVar1 = 0;
  }
  return iVar1;
}



// 00b7c73c  Xui_RegisterSceneClasses

/* AI name (high): builds XuiTabScene and XuiScene class name table, registers */

int Xui_RegisterSceneClasses(void)

{
  int iVar1;
  wchar_t **ppwVar2;
  wchar_t *local_24 [4];
  undefined1 *local_14;
  undefined1 *local_10;
  undefined4 local_c;
  undefined1 local_8 [4];
  
  ppwVar2 = local_24;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *ppwVar2 = (wchar_t *)0x0;
    ppwVar2 = ppwVar2 + 1;
  }
  local_24[1] = L"XuiTabScene";
  local_24[2] = L"XuiScene";
  local_14 = &LAB_00b78330;
  local_10 = &LAB_00b78370;
  local_24[3] = (wchar_t *)&LAB_00b76387;
  local_c = Xui_TabPropertyTable(local_8);
  iVar1 = Locked_Init(local_24,&DAT_01987228);
  if (-1 < iVar1) {
    iVar1 = 0;
  }
  return iVar1;
}



// 00b7c793  Xui_RegisterTabScene

/* AI name (high): registers XuiTabScene scene class */

void Xui_RegisterTabScene(void)

{
  Xui_ReleaseElementRef(L"XuiTabScene");
  return;
}



// 00b7c79e  Xui_RegisterNineGridElement

/* AI name (high): Registers XuiNineGrid and XuiElement class names */

int Xui_RegisterNineGridElement(void)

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
  local_24[1] = L"XuiNineGrid";
  local_24[2] = L"XuiElement";
  local_14 = &LAB_00b78385;
  local_10 = Dtor_B74cf2AndFree;
  local_24[3] = (wchar_t *)&LAB_00b76397;
  local_c = Desc_TextureFileNameProps(local_8);
  iVar1 = Locked_Init(local_24,&DAT_0198722c);
  if (-1 < iVar1) {
    iVar1 = 0;
  }
  return iVar1;
}



// 00b7c7f5  XuiNineGrid_Register

/* AI name (high): registers XuiNineGrid class */

void XuiNineGrid_Register(void)

{
  Xui_ReleaseElementRef(L"XuiNineGrid");
  return;
}



// 00b7c844  Wrap_ReleaseLayoutDescriptor

/* AI name (med): calls cleanup helper then frees descriptor */

undefined4 Wrap_ReleaseLayoutDescriptor(int param_1)

{
  if (param_1 != 0) {
    Dtor_ReleaseMembersTeardown();
    SafeFree_Object(param_1);
  }
  return 0;
}



// 00b7c860  Dtor_B7b560AndMaybeFree

/* AI guess (low): Obj_DestroyWithFree - base cleanup then frees when flag bit set
   AI name (med): Runs Xui_ShutdownSubsystems, frees when flagged */

void Dtor_B7b560AndMaybeFree(byte param_1)

{
  undefined4 in_ECX;
  
  Xui_ShutdownSubsystems();
  if ((param_1 & 1) != 0) {
    SafeFree_Object(in_ECX);
  }
  return;
}



// 00b7c8d5  Obj_ReleaseMembersAndFlush

/* AI name (med): frees several members and flushes state */

void Obj_ReleaseMembersAndFlush(void)

{
  int in_ECX;
  int local_8;
  
  local_8 = in_ECX;
  SafeFree_Object(*(undefined4 *)(in_ECX + 4));
  SafeFree_Object(*(undefined4 *)(in_ECX + 0x18));
  SafeFree_Object(*(undefined4 *)(in_ECX + 0x1c));
  if (*(int *)(in_ECX + 0x20) != 0) {
    Obj_QueryStringProperty(*(int *)(in_ECX + 0x20),&local_8);
    if (local_8 == 0) {
      Handle_ValidateAndFinalize(*(undefined4 *)(in_ECX + 0x20));
    }
  }
  SafeFree_Object(*(undefined4 *)(in_ECX + 0x28));
  SafeFree_Object(*(undefined4 *)(in_ECX + 0x2c));
  SafeFree_Object(*(undefined4 *)(in_ECX + 0x30));
  SafeFree_Object(*(undefined4 *)(in_ECX + 0x34));
  Obj_ReleaseHandleAndZero();
  return;
}



// 00b7c93e  Struct_ZeroFields0x3c

/* AI name (med): Zeroes twelve dwords and several trailing fields */

void Struct_ZeroFields0x3c(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x10) = 0;
  *(undefined4 *)(in_ECX + 0x14) = 0;
  *(undefined4 *)(in_ECX + 0x18) = 0;
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  *(undefined4 *)(in_ECX + 0x20) = 0;
  *(undefined4 *)(in_ECX + 0x24) = 0;
  *(undefined4 *)(in_ECX + 0x28) = 0;
  *(undefined4 *)(in_ECX + 0x2c) = 0;
  *(undefined4 *)(in_ECX + 0x30) = 0;
  *(undefined4 *)(in_ECX + 0x34) = 0;
  *(undefined4 *)(in_ECX + 0x38) = 0;
  *(undefined4 *)(in_ECX + 0x3c) = 0;
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  return;
}



// 00b7c970  Obj_ReleaseFourRefs

/* AI name (med): releases three refs and iterates array */

void Obj_ReleaseFourRefs(void)

{
  int *piVar1;
  int in_ECX;
  int iVar2;
  
  SafeFree_Object(*(undefined4 *)(in_ECX + 4));
  SafeFree_Object(*(undefined4 *)(in_ECX + 8));
  SafeFree_Object(*(undefined4 *)(in_ECX + 0xc));
  iVar2 = 0;
  if (0 < *(int *)(in_ECX + 0x38)) {
    do {
      piVar1 = (int *)(*(int *)(in_ECX + 0x34) + iVar2 * 4);
      if (*piVar1 != 0) {
        SafeFree_Object(*(undefined4 *)(*piVar1 + 4));
        SafeFree_Object(*(undefined4 *)(*(int *)(in_ECX + 0x34) + iVar2 * 4));
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(in_ECX + 0x38));
  }
  Buf_ReleaseOwned();
  Class_FreeHandleAndZero();
  Dtor_ReleaseArrayAndClear();
  Dtor_ReleaseArrayAndClear();
  return;
}



// 00b7c9db  Ui_ResolveOrCreateEntry

/* AI guess (low): Ui_ResolveOrCreateEntry - resolves or creates UI entry with error codes
   AI name (med): Resolves or creates UI entry, sets error codes */

int Ui_ResolveOrCreateEntry(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_8;
  
  if (param_2 == 0) {
    iVar3 = Prop_ReadStringOrFail(param_1);
    iVar1 = DAT_019872a0;
    if (iVar3 == 0) {
      iVar2 = -0x7ff8ffa9;
    }
    else {
      iVar2 = 0;
      if (((DAT_019872a0 == 0) || (param_3 != 0)) &&
         (iVar2 = Loader_ParseBixuChunk(iVar3,&local_8), -1 < iVar2)) {
        iVar2 = Wrap_CreateAndStoreHandle(local_8,&param_3,0,0,0);
        if (-1 < iVar2) {
          iVar2 = Mem_AllocWithFloatConst(0x10);
          if (iVar2 == 0) {
            iVar2 = 0;
          }
          else {
            iVar2 = Obj_ZeroInitFour();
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
          iVar2 = Wrap_ForEachWithCallback(param_1);
          Remove_ElementById(param_2);
        }
      }
      if (iVar1 != 0) {
        param_3 = 0;
        iVar2 = Path_AppendXusExtension(iVar3,&param_3);
        if (-1 < iVar2) {
          iVar2 = Xui_QueryAndBindValue(param_3,&param_2);
          SafeFree_Object(param_3);
          if (-1 < iVar2) {
            Stub_ReturnFirstArg(param_2);
            iVar2 = Wrap_ForEachWithCallback(param_1);
            Remove_ElementById(param_2);
          }
        }
      }
    }
  }
  else {
    Stub_ReturnFirstArg(param_2);
    iVar2 = Wrap_ForEachWithCallback(param_1);
  }
  return iVar2;
}



// 00b7cb2f  Xui_ShutdownAndUnregisterAll

/* AI name (med): Frees TLS slot, unregisters callbacks and class entries */

undefined4 Xui_ShutdownAndUnregisterAll(void)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  code *local_84 [31];
  code *local_8;
  
  if (DAT_0198729c == 0) {
    uVar1 = 1;
  }
  else {
    SafeFree_Object(DAT_019872a0);
    DAT_019872a0 = 0;
    if (DAT_01165e98 != 0xffffffff) {
      TlsFree(DAT_01165e98);
      DAT_01165e98 = 0xffffffff;
    }
    Xui_NotifyFlaggedItems();
    Class_FreeSlotArray();
    local_84[0] = XuiNineGrid_Register;
    local_84[1] = Xui_RegisterTabScene;
    local_84[2] = (code *)&LAB_00b7bf76;
    local_84[3] = (code *)&LAB_00b7c66d;
    local_84[4] = (code *)&LAB_00b7c731;
    local_84[5] = (code *)&LAB_00b7c6cf;
    local_84[6] = (code *)&LAB_00b7c5b5;
    local_84[7] = (code *)&LAB_00b7c611;
    local_84[8] = (code *)&LAB_00b7c553;
    local_84[9] = (code *)&LAB_00b7c4f1;
    local_84[10] = (code *)&LAB_00b7c48f;
    local_84[0xb] = (code *)&LAB_00b7c484;
    local_84[0xc] = (code *)&LAB_00b7c422;
    local_84[0xd] = (code *)&LAB_00b7c3c0;
    local_84[0xe] = (code *)&LAB_00b7c35e;
    local_84[0xf] = (code *)&LAB_00b7c353;
    local_84[0x10] = (code *)&LAB_00b7c2f1;
    local_84[0x11] = (code *)&LAB_00b7bfe8;
    local_84[0x12] = (code *)&LAB_00b7c295;
    local_84[0x13] = (code *)&LAB_00b7bf1a;
    local_84[0x14] = (code *)&LAB_00b7c233;
    local_84[0x15] = (code *)&LAB_00b7c1d7;
    local_84[0x16] = (code *)&LAB_00b7c175;
    local_84[0x17] = (code *)&LAB_00b7c0b7;
    local_84[0x18] = (code *)&LAB_00b7c113;
    local_84[0x19] = (code *)&LAB_00b7c055;
    local_84[0x1a] = (code *)&LAB_00b7bff3;
    local_84[0x1b] = (code *)&LAB_00b7bf8c;
    local_84[0x1c] = (code *)&LAB_00b7bf81;
    local_84[0x1d] = (code *)&LAB_00b7beb8;
    local_84[0x1e] = (code *)&LAB_00b7be5b;
    uVar3 = 0;
    do {
      (*local_84[uVar3])();
      uVar3 = uVar3 + 1;
    } while (uVar3 < 0x1f);
    iVar2 = 0;
    do {
      if ((&DAT_019874f0)[iVar2] != 0) {
        local_8 = (code *)(&DAT_019874f0)[iVar2];
        goto joined_r0x00b7cc8f;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < 0x1b);
    local_8 = (code *)0x0;
joined_r0x00b7cc8f:
    while (local_8 != (code *)0x0) {
      iVar2 = *(int *)((int)local_8 + 8);
      SafeFree_Object(*(undefined4 *)(iVar2 + 4));
      SafeFree_Object(*(undefined4 *)(iVar2 + 8));
      SafeFree_Object(iVar2);
      HashTable_NextEntry(local_84 + 0x1f);
    }
    Map_FreeBuckets();
    Resource_UnloadByName(0);
    Xui_CreateElementNode(0,0);
    Class_ReleaseAllItems();
    Global_FreeListChain();
    AK::SoundEngine::RenderAudio_dup();
    Subsystem_ShutdownOnce();
    Global_SetInvalidHandle();
    Obj_ReleaseHandleAndZero();
    Class_ResetBuffer5();
    DAT_01987234 = 0;
    DAT_019872a4 = 0;
    DAT_0198729c = 0;
    uVar1 = 0;
  }
  return uVar1;
}



// 00b7cd23  Wrap_ResolveOrCreateEntry

/* AI guess (low): Wrap_b7c9db - Forwards to FUN_00b7c9db
   AI guess (low): Wrap_ResolveOrCreateEntry - Forwards to Ui_ResolveOrCreateEntry with flag 1
   AI name (med): forwards to Ui_ResolveOrCreateEntry with flag 1 */

void Wrap_ResolveOrCreateEntry(undefined4 param_1,undefined4 param_2)

{
  Ui_ResolveOrCreateEntry(param_1,param_2,1);
  return;
}



// 00b7cd35  Obj_OpenWithFlagsAndInit

/* AI guess (low): Obj_OpenWithFlagsAndInit - Opens object with flags, initializes, cleans up on
   failure
   AI name (med): Opens object with flags, initializes, cleans up on failure */

int Obj_OpenWithFlagsAndInit(int param_1,undefined4 *param_2,int param_3,uint param_4)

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
  iVar2 = Wrap_CreateAndStoreHandle(local_8,&param_2,0,~param_4 & 1,0);
  if (-1 < iVar2) {
    iVar2 = UI_SetTextByName(param_2,param_1);
    if (-1 < iVar2) {
      if (DAT_019872a0 != 0) {
        Ui_ResolveOrCreateEntry(param_2,0,0);
      }
      if ((param_3 == 0) || (iVar2 = Tree_RecurseAndRefreshByName(param_2,0), -1 < iVar2)) {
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



// 00b7cdf1  Wrap_OpenWithFlagsZero

/* AI guess (low): Wrap_Forward_b7cd35 - Forwards to FUN_00b7cd35
   AI guess (low): Wrap_OpenWithFlagsZero - Forwards to Obj_OpenWithFlagsAndInit with zero flags
   AI name (med): forwards to Obj_OpenWithFlagsAndInit with zero flags */

void Wrap_OpenWithFlagsZero(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Obj_OpenWithFlagsAndInit(param_1,param_2,param_3,0);
  return;
}



// 00b7ce07  Xui_RegisterTransitionClasses

/* AI name (high): Registers XuiTransition and XuiElement classes */

int Xui_RegisterTransitionClasses(void)

{
  int iVar1;
  wchar_t **ppwVar2;
  wchar_t *local_24 [4];
  undefined1 *local_14;
  code *local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  ppwVar2 = local_24;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *ppwVar2 = (wchar_t *)0x0;
    ppwVar2 = ppwVar2 + 1;
  }
  local_8 = 0;
  local_c = 0;
  local_24[1] = L"XuiTransition";
  local_24[2] = L"XuiElement";
  local_14 = &LAB_00b7c805;
  local_10 = Wrap_ReleaseLayoutDescriptor;
  local_24[3] = (wchar_t *)&LAB_00b7625b;
  iVar1 = Locked_Init(local_24,&DAT_01987200);
  if (-1 < iVar1) {
    iVar1 = 0;
  }
  return iVar1;
}



// 00b7ce90  Xui_DestroyInstance

/* AI guess (low): Xui_DestroyInstance - Shuts down subsystems and frees instance
   AI name (med): Shuts down subsystems and frees instance */

undefined4 Xui_DestroyInstance(int param_1)

{
  if (param_1 != 0) {
    Xui_ShutdownSubsystems();
    SafeFree_Object(param_1);
  }
  return 0;
}



// 00b7ceac  Dtor_ReleaseWrapperAndMaybeFree

/* AI guess (low): Obj_ReleaseXuiWrapper - Calls cleanup helper, frees wrapper when bit 0 set
   AI name (med): Calls cleanup helper, frees wrapper when flagged */

void Dtor_ReleaseWrapperAndMaybeFree(byte param_1)

{
  undefined4 in_ECX;
  
  Obj_ReleaseMembersAndFlush();
  if ((param_1 & 1) != 0) {
    SafeFree_Object(in_ECX);
  }
  return;
}



// 00b7cec7  Obj_ReleaseWithOptionalFree

/* AI name (med): Calls release helper, frees object when flag bit set */

void Obj_ReleaseWithOptionalFree(byte param_1)

{
  undefined4 in_ECX;
  
  Obj_ReleaseFourRefs();
  if ((param_1 & 1) != 0) {
    SafeFree_Object(in_ECX);
  }
  return;
}



// 00b7cee2  Xui_GetElementIdDescriptor

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI name (high): Static property descriptor table, ElementId, Width, Height, Position strings */

undefined * Xui_GetElementIdDescriptor(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  if ((_DAT_019884d8 & 1) == 0) {
    _DAT_019884d8 = _DAT_019884d8 | 1;
    _DAT_0198819c = 0;
    _DAT_019881a0 = 4;
    _DAT_019881a4 = 0;
    _DAT_019881a8 = &DAT_00f10950;
    _DAT_019881ac = 5;
    _DAT_019881b0 = Singleton_GetVariantFive();
    _DAT_019881b4 = 0;
    _DAT_019881b8 = 0;
    _DAT_019881bc = 0;
    _DAT_019881c0 = 0;
    _DAT_019881c4 = 0;
    _DAT_019881c8 = L"ElementIdEditor";
    _DAT_019881cc = 0;
    _DAT_019881d0 = 1;
    _DAT_019881d4 = 0xc;
    _DAT_019881d8 = 0;
    _DAT_019881dc = L"Width";
    _DAT_019881e0 = 4;
    _DAT_019881e4 = Static_GetDefaultObject();
    _DAT_019881e8 = 0;
    _DAT_019881ec = 0;
    _DAT_019881f0 = Xui_SetClampedFloatProp;
    DAT_019881f4 = 0;
    DAT_019881f8 = 0;
    DAT_019881fc = 0;
    _DAT_01988200 = 0;
    _DAT_01988204 = 2;
    _DAT_01988208 = 0x10;
    _DAT_0198820c = 0;
    _DAT_01988210 = L"Height";
    _DAT_01988214 = 4;
    _DAT_01988218 = Singleton_GetDefault30();
    _DAT_0198821c = 0;
    _DAT_01988220 = 0;
    _DAT_01988224 = Widget_SetSizeFromParam;
    DAT_01988228 = 0;
    DAT_0198822c = 0;
    DAT_01988230 = 0;
    _DAT_01988234 = 0;
    _DAT_01988238 = 3;
    _DAT_0198823c = 0x2c;
    _DAT_01988240 = 0;
    _DAT_01988244 = L"Position";
    _DAT_01988248 = 7;
    _DAT_0198824c = Singleton_GetOrInit();
    _DAT_01988250 = 0;
    _DAT_01988254 = 0;
    _DAT_01988258 = &LAB_00b73cb3;
    _DAT_0198825c = 0;
    _DAT_01988260 = 0;
    _DAT_01988264 = L"Vec3Editor";
    _DAT_01988268 = 0;
    _DAT_0198826c = 4;
    _DAT_01988270 = 0x38;
    _DAT_01988274 = 0;
    _DAT_01988278 = L"Scale";
    _DAT_0198827c = 7;
    _DAT_01988280 = Singleton_GetVec3Ones();
    _DAT_01988284 = 0;
    _DAT_01988288 = 0;
    _DAT_0198828c = &LAB_00b73cc7;
    _DAT_01988290 = 0;
    _DAT_01988294 = 0;
    _DAT_01988298 = L"Vec3Editor";
    _DAT_0198829c = 0;
    _DAT_019882a0 = 5;
    _DAT_019882a4 = 0x44;
    _DAT_019882a8 = 0;
    _DAT_019882ac = L"Rotation";
    _DAT_019882b0 = 8;
    _DAT_019882b4 = Singleton_GetDefaultVec4();
    _DAT_019882b8 = 0;
    _DAT_019882bc = 0;
    _DAT_019882c0 = &LAB_00b73cf4;
    _DAT_019882c4 = 0;
    _DAT_019882c8 = 0;
    _DAT_019882cc = L"QuaternionEditor(1,.5)";
    _DAT_019882d0 = 0;
    _DAT_019882d4 = 6;
    _DAT_019882d8 = 0x14;
    _DAT_019882dc = 0;
    _DAT_019882e0 = L"Opacity";
    _DAT_019882e4 = 4;
    _DAT_019882e8 = Singleton_GetFloatOne();
    puVar2 = &DAT_019882ec;
    for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    }
    _DAT_01988304 = 0;
    _DAT_01988308 = 7;
    _DAT_0198830c = 0xe4;
    _DAT_01988310 = 0;
    _DAT_01988314 = L"Anchor";
    _DAT_01988318 = 3;
    _DAT_0198831c = Singleton_GetVariantTypeThreeZero();
    _DAT_01988320 = 0;
    _DAT_01988324 = 0;
    _DAT_01988328 = Xui_SetTypedValueOrInvalid;
    _DAT_0198832c = 0;
    _DAT_01988330 = 0;
    _DAT_01988334 = L"AnchorEditor";
    _DAT_01988338 = 0;
    _DAT_0198833c = 8;
    _DAT_01988340 = 0x54;
    _DAT_01988344 = 0;
    _DAT_01988348 = &DAT_00ff17d0;
    _DAT_0198834c = 7;
    _DAT_01988350 = Singleton_GetOrInit();
    _DAT_01988354 = 0;
    _DAT_01988358 = 0;
    _DAT_0198835c = &LAB_00b73d08;
    _DAT_01988360 = 0;
    _DAT_01988364 = 0;
    _DAT_01988368 = L"Vec3Editor";
    _DAT_0198836c = 0;
    _DAT_01988370 = 9;
    _DAT_01988374 = 0xec;
    _DAT_01988378 = 1;
    _DAT_0198837c = L"Show";
    _DAT_01988380 = 1;
    _DAT_01988384 = Singleton_GetPairOne();
    _DAT_01988388 = 0;
    _DAT_0198838c = 0;
    _DAT_01988390 = &LAB_00b7c87b;
    DAT_01988394 = 0;
    DAT_01988398 = 0;
    DAT_0198839c = 0;
    _DAT_019883a0 = 0;
    _DAT_019883a4 = 10;
    _DAT_019883a8 = 0xe8;
    _DAT_019883ac = 0;
    _DAT_019883b0 = L"BlendMode";
    _DAT_019883b4 = 3;
    _DAT_019883b8 = Singleton_GetVariantTypeThreeZero();
    _DAT_019883bc = 0;
    _DAT_019883c0 = 0;
    _DAT_019883c4 = &LAB_00b766ec;
    _DAT_019883c8 = 0;
    _DAT_019883cc = 0;
    _DAT_019883d0 = L"BlendModeEditor";
    _DAT_019883d4 = 0;
    _DAT_019883d8 = 0xb;
    _DAT_019883dc = 0xec;
    _DAT_019883e0 = 0x80;
    _DAT_019883e4 = L"DisableTimelineRecursion";
    _DAT_019883e8 = 1;
    _DAT_019883ec = GetSingleton_01987750();
    _DAT_019883f0 = 0;
    _DAT_019883f4 = 0;
    _DAT_019883f8 = 0;
    DAT_019883fc = 0;
    DAT_01988400 = 0;
    DAT_01988404 = 0;
    _DAT_01988408 = 8;
    _DAT_0198840c = 0xc;
    _DAT_01988410 = 0xec;
    _DAT_01988414 = 0x40;
    _DAT_01988418 = L"DesignTime";
    _DAT_0198841c = 1;
    _DAT_01988420 = GetSingleton_01987750();
    _DAT_01988424 = 0;
    _DAT_01988428 = 0;
    _DAT_0198842c = 0;
    DAT_01988430 = 0;
    DAT_01988434 = 0;
    DAT_01988438 = 0;
    _DAT_0198843c = 0;
    _DAT_01988440 = 0xd;
    _DAT_01988444 = 0xec;
    _DAT_01988448 = 0;
    _DAT_0198844c = L"ColorWriteFlags";
    _DAT_01988450 = 3;
    _DAT_01988454 = Singleton_GetVariantTypeThreeZero();
    _DAT_01988458 = 0;
    _DAT_0198845c = Lookup_ResolveAndStore;
    _DAT_01988460 = &LAB_00b76711;
    _DAT_01988464 = 0;
    _DAT_01988468 = 0;
    _DAT_0198846c = L"ColorWriteFlagsEditor";
    _DAT_01988470 = 0;
    _DAT_01988474 = 0xe;
    _DAT_01988478 = 0xec;
    _DAT_0198847c = 0x1000;
    _DAT_01988480 = L"ClipChildren";
    _DAT_01988484 = 1;
    _DAT_01988488 = GetSingleton_01987750();
    _DAT_0198848c = 0;
    _DAT_01988490 = 0;
    _DAT_01988494 = 0;
    DAT_01988498 = 0;
    DAT_0198849c = 0;
    DAT_019884a0 = 0;
    _DAT_019884a4 = 0x4a;
    _DAT_019884a8 = 0xf;
    _DAT_019884ac = 0x11c;
    _DAT_019884b0 = 0;
    _DAT_019884b4 = L"DesignTimeData";
    _DAT_019884b8 = 5;
    _DAT_019884bc = Singleton_GetVariantFive();
    puVar2 = &DAT_019884c0;
    for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    }
  }
  *param_1 = 0x10;
  return &DAT_01988198;
}



// 00b7d4eb  Reflect_RegisterVisualProperties

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI name (high): registers property descriptors incl. Visual, NavLeft */

undefined * Reflect_RegisterVisualProperties(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  if ((_DAT_019884dc & 1) == 0) {
    _DAT_019884dc = _DAT_019884dc | 1;
    _DAT_01165c54 = 0;
    _DAT_01165c58 = 4;
    _DAT_01165c5c = 0;
    _DAT_01165c60 = L"ClassOverride";
    _DAT_01165c64 = 5;
    _DAT_01165c68 = Singleton_GetVariantFive();
    puVar2 = &DAT_01165c6c;
    for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    }
    _DAT_01165c84 = 0;
    _DAT_01165c88 = 1;
    _DAT_01165c8c = 8;
    _DAT_01165c90 = 0;
    _DAT_01165c94 = L"Visual";
    _DAT_01165c98 = 5;
    _DAT_01165c9c = Singleton_GetVariantFive();
    _DAT_01165ca0 = 0;
    _DAT_01165ca4 = 0;
    _DAT_01165ca8 = Ui_AssignStringParam;
    _DAT_01165cac = 0;
    _DAT_01165cb0 = 0;
    _DAT_01165cb4 = L"VisualNameEditor";
    _DAT_01165cb8 = 0;
    _DAT_01165cbc = 2;
    _DAT_01165cc0 = 0x10;
    _DAT_01165cc4 = 1;
    _DAT_01165cc8 = L"Enabled";
    _DAT_01165ccc = 1;
    _DAT_01165cd0 = Singleton_GetPairOne();
    _DAT_01165cd4 = 0;
    _DAT_01165cd8 = 0;
    _DAT_01165cdc = &LAB_00b8a9c3;
    DAT_01165ce0 = 0;
    DAT_01165ce4 = 0;
    DAT_01165ce8 = 0;
    _DAT_01165cec = 0;
    _DAT_01165cf0 = 3;
    _DAT_01165cf4 = 0x10;
    _DAT_01165cf8 = 2;
    _DAT_01165cfc = L"UnfocusedInput";
    _DAT_01165d00 = 1;
    _DAT_01165d04 = GetSingleton_01987750();
    _DAT_01165d08 = 0;
    _DAT_01165d0c = 0;
    _DAT_01165d10 = 0;
    DAT_01165d14 = 0;
    DAT_01165d18 = 0;
    DAT_01165d1c = 0;
    _DAT_01165d20 = 0;
    _DAT_01165d24 = 4;
    _DAT_01165d28 = 0x14;
    _DAT_01165d2c = 0;
    _DAT_01165d30 = L"NavLeft";
    _DAT_01165d34 = 5;
    _DAT_01165d38 = Singleton_GetVariantFive();
    _DAT_01165d3c = 0;
    _DAT_01165d40 = 0;
    _DAT_01165d44 = 0;
    _DAT_01165d48 = 0;
    _DAT_01165d4c = 0;
    _DAT_01165d50 = L"ElementIdPickerEditor(1)";
    _DAT_01165d54 = 0;
    _DAT_01165d58 = 5;
    _DAT_01165d5c = 0x18;
    _DAT_01165d60 = 0;
    _DAT_01165d64 = L"NavRight";
    _DAT_01165d68 = 5;
    _DAT_01165d6c = Singleton_GetVariantFive();
    _DAT_01165d70 = 0;
    _DAT_01165d74 = 0;
    _DAT_01165d78 = 0;
    _DAT_01165d7c = 0;
    _DAT_01165d80 = 0;
    _DAT_01165d84 = L"ElementIdPickerEditor(1)";
    _DAT_01165d88 = 0;
    _DAT_01165d8c = 6;
    _DAT_01165d90 = 0x1c;
    _DAT_01165d94 = 0;
    _DAT_01165d98 = L"NavUp";
    _DAT_01165d9c = 5;
    _DAT_01165da0 = Singleton_GetVariantFive();
    _DAT_01165da4 = 0;
    _DAT_01165da8 = 0;
    _DAT_01165dac = 0;
    _DAT_01165db0 = 0;
    _DAT_01165db4 = 0;
    _DAT_01165db8 = L"ElementIdPickerEditor(1)";
    _DAT_01165dbc = 0;
    _DAT_01165dc0 = 7;
    _DAT_01165dc4 = 0x20;
    _DAT_01165dc8 = 0;
    _DAT_01165dcc = L"NavDown";
    _DAT_01165dd0 = 5;
    _DAT_01165dd4 = Singleton_GetVariantFive();
    _DAT_01165dd8 = 0;
    _DAT_01165ddc = 0;
    _DAT_01165de0 = 0;
    _DAT_01165de4 = 0;
    _DAT_01165de8 = 0;
    _DAT_01165dec = L"ElementIdPickerEditor(1)";
    _DAT_01165df0 = 4;
    _DAT_01165df4 = 8;
    _DAT_01165df8 = 0x24;
    _DAT_01165dfc = 0;
    _DAT_01165e00 = L"Text";
    _DAT_01165e04 = 5;
    _DAT_01165e08 = Singleton_GetVariantFive();
    _DAT_01165e0c = 0;
    _DAT_01165e10 = &LAB_00b7c8bf;
    _DAT_01165e14 = &LAB_00b7c8a0;
    _DAT_01165e18 = 0;
    _DAT_01165e1c = 0;
    _DAT_01165e20 = L"TextEditor";
    _DAT_01165e24 = 6;
    _DAT_01165e28 = 9;
    _DAT_01165e2c = 0x28;
    _DAT_01165e30 = 0;
    _DAT_01165e34 = L"PointSize";
    _DAT_01165e38 = 4;
    _DAT_01165e3c = Singleton_GetFloatMinusOne();
    puVar2 = &DAT_01165e40;
    for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    }
    _DAT_01165e58 = 0x10;
    _DAT_01165e5c = 10;
    _DAT_01165e60 = 0x2c;
    _DAT_01165e64 = 0;
    _DAT_01165e68 = L"ImagePath";
    _DAT_01165e6c = 5;
    _DAT_01165e70 = Singleton_GetVariantFive();
    _DAT_01165e74 = 0;
    _DAT_01165e78 = 0;
    _DAT_01165e7c = 0;
    _DAT_01165e80 = 0;
    _DAT_01165e84 = 0;
    _DAT_01165e88 = L"FilePathEditor(0)";
  }
  *param_1 = 0xb;
  return &DAT_01165c50;
}



// 00b7d901  Xui_RegisterHandlers_00b7d901

/* AI name (med): registers XUI handler table with callbacks */

int Xui_RegisterHandlers_00b7d901(void)

{
  int iVar1;
  undefined1 **ppuVar2;
  undefined1 *local_24 [4];
  undefined1 *local_14;
  code *local_10;
  undefined4 local_c;
  undefined1 local_8 [4];
  
  ppuVar2 = local_24;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *ppuVar2 = (undefined1 *)0x0;
    ppuVar2 = ppuVar2 + 1;
  }
  local_24[1] = (undefined1 *)Getter_XuiElementName();
  local_24[2] = (undefined1 *)0x0;
  local_14 = &LAB_00b77f0e;
  local_10 = Free_WithFinalizer;
  local_24[3] = &LAB_00b760dc;
  local_c = Xui_GetElementIdDescriptor(local_8);
  iVar1 = Locked_Init(local_24,&DAT_019871c4);
  if (-1 < iVar1) {
    iVar1 = 0;
  }
  return iVar1;
}



// 00b7d956  Xui_RegisterFigureClass

/* AI name (med): registers XuiFigure class with XuiElement base */

int Xui_RegisterFigureClass(void)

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
  local_24[1] = L"XuiFigure";
  local_24[2] = L"XuiElement";
  local_14 = &LAB_00b7ce58;
  local_10 = Xui_DestroyInstance;
  local_24[3] = (wchar_t *)&LAB_00b76152;
  local_c = Shape_InitPathStyleTable(local_8);
  iVar1 = Locked_Init(local_24,&DAT_019871cc);
  if (-1 < iVar1) {
    iVar1 = 0;
  }
  return iVar1;
}



// 00b7d9ad  XuiControl_RegisterClass

/* AI name (high): Registers XuiControl and XuiElement classes */

int XuiControl_RegisterClass(void)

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
  local_24[1] = L"XuiControl";
  local_24[2] = L"XuiElement";
  local_14 = &LAB_00b77fca;
  local_10 = Obj_CleanupAndFreeB;
  local_24[3] = (wchar_t *)&LAB_00b76162;
  local_c = Reflect_RegisterVisualProperties(local_8);
  iVar1 = Locked_Init(local_24,&DAT_019871d0);
  if (-1 < iVar1) {
    iVar1 = 0;
  }
  return iVar1;
}



// 00b7da36  Obj_CleanupAndFreeC

/* AI name (med): Runs cleanup then frees pointer */

undefined4 Obj_CleanupAndFreeC(int param_1)

{
  if (param_1 != 0) {
    Obj_ReleaseMembersAndFlush();
    SafeFree_Object(param_1);
  }
  return 0;
}



// 00b7da84  Class_CleanupAndFreeIfSet

/* AI guess (low): Class_CleanupAndFree2 - Runs cleanup helper then frees parameter if set
   AI name (med): Runs cleanup helper, frees parameter when nonzero */

undefined4 Class_CleanupAndFreeIfSet(int param_1)

{
  if (param_1 != 0) {
    Obj_ReleaseFourRefs();
    SafeFree_Object(param_1);
  }
  return 0;
}



// 00b7daa0  Xui_ClassLookupScene

/* AI name (med): Looks up XuiScene and XuiControl classes */

int Xui_ClassLookupScene(void)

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
  local_24[1] = L"XuiScene";
  local_24[2] = L"XuiControl";
  local_14 = &LAB_00b7da04;
  local_10 = Obj_CleanupAndFreeC;
  local_24[3] = (wchar_t *)&LAB_00b76182;
  local_c = UI_InitTransitionTable(local_8);
  iVar1 = Locked_Init(local_24,&DAT_019871d8);
  if (-1 < iVar1) {
    iVar1 = 0;
  }
  return iVar1;
}



// 00b7daf7  Xui_GetCommonListClass

/* AI name (med): Xui class lookup strings XuiCommonList, XuiList */

int Xui_GetCommonListClass(void)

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
  local_24[1] = L"XuiCommonList";
  local_24[2] = L"XuiList";
  local_14 = &LAB_00b7da52;
  local_10 = Class_CleanupAndFreeIfSet;
  local_24[3] = (wchar_t *)&LAB_00b7629b;
  local_c = ListItemsEditor_Build(local_8);
  iVar1 = Locked_Init(local_24,&DAT_01987210);
  if (-1 < iVar1) {
    iVar1 = 0;
  }
  return iVar1;
}



// 00b7db4e  Module_InitWithCallbacks

/* AI name (med): Initializes module, registers 31 callbacks in sequence */

int Module_InitWithCallbacks(uint *param_1)

{
  int iVar1;
  uint uVar2;
  code *local_80 [31];
  
  if ((param_1 != (uint *)0x0) && (0xc < *param_1)) {
    return -0x7fff0001;
  }
  if (DAT_0198729c != 0) {
    return 1;
  }
  if (param_1 != (uint *)0x0) {
    if (*param_1 < 0xc) {
      DAT_019872a4 = 0;
    }
    else {
      DAT_019872a4 = param_1[2];
    }
    DAT_01987298 = param_1[1];
  }
  DAT_0198729c = 1;
  DAT_01165e98 = TlsAlloc();
  iVar1 = Buffers_AllocDoubleBuffer();
  if (((-1 < iVar1) && (iVar1 = Create_BufferAllocate(), -1 < iVar1)) &&
     (iVar1 = Array2D_Allocate(0x300,0x24), -1 < iVar1)) {
    local_80[0] = Xui_RegisterHandlers_00b7d901;
    local_80[1] = Xui_ClassLookupCanvas;
    local_80[2] = Xui_RegisterFigureClass;
    local_80[3] = XuiControl_RegisterClass;
    local_80[4] = Xui_ClassLookupScene;
    local_80[5] = Xui_RegisterControlClasses;
    local_80[6] = Xui_RegisterButtonClasses;
    local_80[7] = XuiNavButton_Create;
    local_80[8] = Xui_RegisterControlClasses;
    local_80[9] = Xui_RegisterRadioButtonClass;
    local_80[10] = Xui_RegisterControlClasses_00b7c1e2;
    local_80[0xb] = Xui_RegisterElementTypes;
    local_80[0xc] = Xui_RegisterTextPresenterClass;
    local_80[0xd] = Xui_RegisterVisualElementClasses;
    local_80[0xe] = Xui_RegisterGroupClasses;
    local_80[0xf] = Xui_RegisterSoundClasses;
    local_80[0x10] = Xui_RegisterTransitionClasses;
    local_80[0x11] = Xui_RegisterControlClasses;
    local_80[0x12] = UI_RegisterControlClasses;
    local_80[0x13] = Xui_RegisterBaseClasses;
    local_80[0x14] = Xui_GetCommonListClass;
    local_80[0x15] = XuiProgressBar_Register;
    local_80[0x16] = Xui_RegisterControlClasses;
    local_80[0x17] = XuiCaret_Register;
    local_80[0x18] = XuiControls_RegisterClasses;
    local_80[0x19] = Xui_RegisterPresenterClasses;
    local_80[0x1a] = Xui_CreateElementByClass;
    local_80[0x1b] = XuiClass_RegisterMessageBoxScene;
    local_80[0x1c] = XuiClass_RegisterLabelAndControl;
    local_80[0x1d] = Xui_RegisterSceneClasses;
    local_80[0x1e] = Xui_RegisterNineGridElement;
    uVar2 = 0;
    do {
      iVar1 = (*local_80[uVar2])();
      if (iVar1 < 0) goto LAB_00b7dcf3;
      uVar2 = uVar2 + 1;
    } while (uVar2 < 0x1f);
    FUN_00b8542c();
    iVar1 = Subsystem_Initialize();
    if (-1 < iVar1) {
      return iVar1;
    }
  }
LAB_00b7dcf3:
  Xui_ShutdownAndUnregisterAll();
  return iVar1;
}



// 00b7dd00  Xui_InitRectRecord

/* AI name (med): initializes rect record fields */

void Xui_InitRectRecord(undefined4 *param_1,int param_2,int param_3,undefined4 param_4,
                       undefined4 param_5,int param_6)

{
  *param_1 = 2;
  param_1[1] = param_2;
  param_1[2] = param_4;
  if (param_6 != 0) {
    param_1[4] = param_2;
    param_1[5] = param_4;
  }
  param_1[10] = param_1[10] | 1;
  param_1[3] = param_5;
  param_1[0xb] = param_3 - param_2;
  return;
}



// 00b7dd3a  Bezier_EvalCubic

/* AI name (med): computes Bezier curve value at t */

float10 Bezier_EvalCubic(int param_1,float param_2)

{
  float fVar1;
  int in_EAX;
  
  fVar1 = 1.0 - param_2;
  return (float10)(fVar1 * param_2 * 3.0 * fVar1 * *(float *)(in_EAX + 4) +
                   *(float *)(param_1 + 4) * fVar1 * param_2 * param_2 * 3.0 +
                  param_2 * param_2 * param_2);
}



// 00b7dd93  Obj_InitDefaults0xFF

/* AI name (med): zeroes fields and sets sentinel at offset 0x40 */

void Obj_InitDefaults0xFF(undefined4 *param_1)

{
  *param_1 = 0;
  Init_Vec4Defaults(param_1 + 1);
  param_1[0x10] = 0xffffffff;
  param_1[0x13] = 0;
  param_1[8] = 0;
  param_1[7] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xf] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0xe] = 1;
  return;
}



// 00b7ddd9  Table_FindWStringKeyEntry

/* AI name (med): searches table of wide string keys, returns entry */

undefined4 * Table_FindWStringKeyEntry(int param_1,ushort *param_2)

{
  ushort uVar1;
  ushort *puVar2;
  int iVar3;
  ushort *puVar4;
  undefined4 *puVar5;
  bool bVar6;
  int local_8;
  
  local_8 = 0;
  if (0 < *(int *)(param_1 + 0x28)) {
    puVar5 = *(undefined4 **)(param_1 + 0x24);
    do {
      puVar2 = (ushort *)*puVar5;
      puVar4 = param_2;
      do {
        uVar1 = *puVar4;
        bVar6 = uVar1 < *puVar2;
        if (uVar1 != *puVar2) {
LAB_00b7de1e:
          iVar3 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
          goto LAB_00b7de23;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar4[1];
        bVar6 = uVar1 < puVar2[1];
        if (uVar1 != puVar2[1]) goto LAB_00b7de1e;
        puVar4 = puVar4 + 2;
        puVar2 = puVar2 + 2;
      } while (uVar1 != 0);
      iVar3 = 0;
LAB_00b7de23:
      if (iVar3 == 0) {
        return *(undefined4 **)(param_1 + 0x24) + local_8 * 4;
      }
      local_8 = local_8 + 1;
      puVar5 = puVar5 + 4;
    } while (local_8 < *(int *)(param_1 + 0x28));
  }
  return (undefined4 *)0x0;
}



// 00b7de78  Math_AbsFloat

/* AI name (high): returns absolute value of float */

float10 Math_AbsFloat(float param_1)

{
  return (float10)ABS(param_1);
}



// 00b7de8a  Timeline_FindKeyAtTime

/* AI guess (low): Timeline_FindKeyAtTime - Finds first keyframe reaching time threshold
   AI name (med): Finds first keyframe reaching time threshold (60 fps) */

int Timeline_FindKeyAtTime(int param_1,int param_2,float param_3)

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



// 00b7dee5  Class_MarkReady

/* AI name (med): sets state field to 1 */

void Class_MarkReady(int param_1)

{
  *(undefined4 *)(param_1 + 4) = 1;
  return;
}



// 00b7def3  Anim_InitCurveKeys

/* AI name (med): initializes curve keyframe fields and range */

void Anim_InitCurveKeys(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
                       int param_6)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_1;
  iVar2 = 0;
  *(undefined4 *)(param_1 + 4) = 2;
  *(int *)(param_1 + 8) = param_2;
  *(undefined4 *)(param_1 + 0xc) = param_4;
  if (param_6 != 0) {
    *(int *)(param_1 + 0x14) = param_2;
    *(undefined4 *)(param_1 + 0x18) = param_4;
  }
  *(undefined4 *)(param_1 + 0x40) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x10) = param_5;
  *(undefined4 *)(param_1 + 0x38) = 1;
  *(int *)(param_1 + 0x3c) = param_3 - param_2;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  if (0 < *(int *)(param_1 + 0x1c)) {
    param_1 = 0;
    do {
      Xui_InitRectRecord(*(int *)(iVar1 + 0x20) + param_1,param_2,param_3,param_4,param_5,param_6);
      param_1 = param_1 + 0x44;
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(iVar1 + 0x1c));
  }
  return;
}



// 00b7df70  Get_Field0x34

/* AI guess (low): Unk_Leaf_00b7df70 - Small leaf, no callees or strings
   AI guess (low): Get_Field0x34 - Returns field at offset 0x34
   AI name (med): returns dword at offset 0x34 */

undefined4 Get_Field0x34(int param_1)

{
  return *(undefined4 *)(param_1 + 0x34);
}



// 00b7df8b  RemoveAt

/* Library Function - Multiple Matches With Same Base Name
    public: int __thiscall ATL::CSimpleArray<unsigned long,class
   ATL::CSimpleArrayEqualHelper<unsigned long> >::RemoveAt(int)
    public: int __thiscall ATL::CSimpleArray<struct HINSTANCE__ *,class
   ATL::CSimpleArrayEqualHelper<struct HINSTANCE__ *> >::RemoveAt(int)
   
   Library: Visual Studio 2003 Release */

undefined4 RemoveAt(int param_1)

{
  void *_Dst;
  int iVar1;
  undefined4 uVar2;
  int *in_ECX;
  
  if ((param_1 < 0) || (iVar1 = in_ECX[1], iVar1 <= param_1)) {
    uVar2 = 0;
  }
  else {
    if (param_1 != iVar1 + -1) {
      _Dst = (void *)(*in_ECX + param_1 * 4);
      memmove(_Dst,(void *)((int)_Dst + 4),(iVar1 - param_1) * 4 - 4);
    }
    in_ECX[1] = in_ECX[1] + -1;
    uVar2 = 1;
  }
  return uVar2;
}



// 00b7dfce  Obj_ReleaseEventAndClear

/* AI guess (low): Obj_ReleaseEvent - Releases event via helper
   AI name (med): Frees event pointer if set, clears fields */

void Obj_ReleaseEventAndClear(void)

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



// 00b7e00b  Vec3_Lerp

/* AI name (high): Linear interpolation between two vec3 by factor */

void Vec3_Lerp(float *param_1,float *param_2,float *param_3,float param_4)

{
  *param_1 = (*param_3 - *param_2) * param_4 + *param_2;
  param_1[1] = (param_3[1] - param_2[1]) * param_4 + param_2[1];
  param_1[2] = (param_3[2] - param_2[2]) * param_4 + param_2[2];
  return;
}



// 00b7e095  Init_SetTypeTag14

/* AI guess (low): Init_SetTypeTag14 - Sets type tag 0x14 and stores parameter
   AI name (med): Clears fields, sets type tag 0x14, stores parameter */

void Init_SetTypeTag14(undefined4 param_1)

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



// 00b7e0b0  w_memset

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



// 00b7e0dd  Obj_ResetAndStoreParam

/* AI guess (low): Class_ResetAndSetC - base reset then memset and store parameter
   AI name (med): Base reset, memset, stores parameter into output */

void Obj_ResetAndStoreParam(undefined4 param_1,undefined4 param_2)

{
  undefined4 *unaff_EBX;
  
  Init_SetTypeTag14(param_1);
  w_memset();
  *unaff_EBX = param_2;
  return;
}



// 00b7e153  AK::SoundEngine::RenderAudio_dup

void AK::SoundEngine::RenderAudio_dup(void)

{
  Obj_ReleaseEventAndClear();
  return;
}



// 00b7e15d  Obj_ResetEditorFields

/* AI name (med): resets counters and calls base reset */

void Obj_ResetEditorFields(int param_1)

{
  *(undefined4 *)(param_1 + 0x28) = 1;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  Init_Vec4Defaults(param_1);
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  return;
}



// 00b7e197  Obj_SetRefAndSlot

/* AI name (med): releases old ref, stores new value with interlocked increment */

void Obj_SetRefAndSlot(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  if (*(int *)(param_1 + 0x3c) == 0) {
    Array_FreeGrid(*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x1c),
                   *(undefined4 *)(param_1 + 0x34));
  }
  else {
    Obj_DecRefAndFree(*(undefined4 *)(param_1 + 0x40));
    *(undefined4 *)(param_1 + 0x40) = 0;
  }
  *(int *)(param_1 + 0x20) = param_2;
  *(int *)(param_1 + 0x1c) = param_3;
  *(int *)(param_1 + 0x3c) = param_4;
  if (param_4 != 0) {
    *(int *)(param_1 + 0x40) = param_5;
    if (param_5 != 0) {
      w_InterlockedIncrement(param_5);
    }
  }
  *(undefined4 *)(param_1 + 0x24) = 0;
  if (0 < param_3) {
    *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_3 * 0x1c + -0x1c + param_2);
  }
  return;
}



// 00b7e201  Anim_LerpValue

/* AI name (med): interpolates int, color or float value by parameter */

undefined4 Anim_LerpValue(undefined4 param_1,float param_2)

{
  float10 fVar1;
  float10 fVar2;
  int *in_EAX;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  uint uVar5;
  uint uVar6;
  float10 fVar7;
  float10 fVar8;
  float10 extraout_ST0;
  float10 fVar9;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float10 extraout_ST1;
  float10 fVar10;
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
  float local_10;
  int local_c;
  uint local_8;
  
  iVar3 = *in_EAX;
  if (iVar3 == 2) {
    local_c = in_EAX[1];
    local_8 = *(int *)(in_ECX + 4) - local_c;
    uVar4 = Math_RoundDoubleToInt64();
    Variant_SetTypeInt(param_1,uVar4);
  }
  else if (iVar3 == 4) {
    Variant_SetKind4(param_1,(*(float *)(in_ECX + 4) - (float)in_EAX[1]) * param_2 +
                             (float)in_EAX[1]);
  }
  else if (iVar3 == 6) {
    uVar5 = in_EAX[1];
    local_2c = (float)(uVar5 >> 0x10 & 0xff) * 0.003921569;
    local_28 = (float)(uVar5 >> 8 & 0xff) * 0.003921569;
    uVar6 = *(uint *)(in_ECX + 4);
    local_24 = (float)(uVar5 & 0xff) * 0.003921569;
    local_20 = (float)(uVar5 >> 0x18) * 0.003921569;
    local_8 = uVar6 >> 0x18;
    local_3c = (float)(uVar6 >> 0x10 & 0xff) * 0.003921569;
    local_38 = (float)(uVar6 >> 8 & 0xff) * 0.003921569;
    local_34 = (float)(uVar6 & 0xff) * 0.003921569;
    local_30 = (float)local_8 * 0.003921569;
    local_1c = local_2c + param_2 * (local_3c - local_2c);
    local_18 = param_2 * (local_38 - local_28) + local_28;
    local_14 = param_2 * (local_34 - local_24) + local_24;
    local_10 = (local_30 - local_20) * param_2 + local_20;
    fVar2 = (float10)1;
    fVar1 = (float10)local_1c;
    fVar7 = (float10)255.0;
    fVar8 = (float10)0.5;
    fVar9 = (float10)0;
    fVar10 = fVar7;
    if ((NAN(fVar2) || NAN(fVar1)) || fVar2 < fVar1 == (fVar2 == fVar1)) {
      if (fVar9 < (float10)local_1c) {
        fVar10 = fVar8;
        param_2 = (float)Math_RoundToInt64();
        fVar9 = extraout_ST0;
        fVar8 = extraout_ST1;
      }
      else {
        param_2 = 0.0;
        fVar7 = fVar2;
      }
    }
    else {
      param_2 = 3.57331e-43;
      fVar7 = fVar2;
    }
    fVar1 = (float10)local_18;
    if ((NAN(fVar7) || NAN(fVar1)) || fVar7 < fVar1 == (fVar7 == fVar1)) {
      if (fVar9 < (float10)local_18) {
        uVar5 = Math_RoundToInt64();
        fVar9 = extraout_ST0_00;
        fVar7 = fVar10;
      }
      else {
        uVar5 = 0;
        fVar8 = fVar10;
      }
    }
    else {
      uVar5 = 0xff;
      fVar8 = fVar10;
    }
    fVar1 = (float10)local_14;
    if ((NAN(fVar7) || NAN(fVar1)) || fVar7 < fVar1 == (fVar7 == fVar1)) {
      if (fVar9 < (float10)local_14) {
        uVar6 = Math_RoundToInt64();
        fVar9 = extraout_ST0_01;
        fVar7 = fVar8;
      }
      else {
        uVar6 = 0;
      }
    }
    else {
      uVar6 = 0xff;
    }
    fVar1 = (float10)local_10;
    if ((NAN(fVar7) || NAN(fVar1)) || fVar7 < fVar1 == (fVar7 == fVar1)) {
      if (fVar9 < (float10)local_10) {
        iVar3 = Math_RoundToInt64();
      }
      else {
        iVar3 = 0;
      }
    }
    else {
      iVar3 = 0xff;
    }
    Variant_SetTypeSixValue(param_1,((iVar3 << 8 | (uint)param_2) << 8 | uVar5) << 8 | uVar6);
  }
  else if (iVar3 == 7) {
    local_18 = (*(float *)(in_ECX + 4) - (float)in_EAX[1]) * param_2 + (float)in_EAX[1];
    local_14 = (*(float *)(in_ECX + 8) - (float)in_EAX[2]) * param_2 + (float)in_EAX[2];
    local_10 = (*(float *)(in_ECX + 0xc) - (float)in_EAX[3]) * param_2 + (float)in_EAX[3];
    Variant_SetTypeVec3(param_1,&local_18);
  }
  else {
    if (iVar3 != 8) {
      return 0;
    }
    D3DXQuaternionSlerp(&local_3c,in_EAX + 1,in_ECX + 4,param_2);
    Variant_InitTypeEightVec4(param_1,&local_3c);
  }
  return 1;
}



// 00b7e4a8  Class_ResetAndRelease

/* AI name (med): releases held objects and clears state fields */

void Class_ResetAndRelease(int param_1)

{
  if (*(int *)(param_1 + 0x3c) == 0) {
    Array_FreeGrid(*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x1c),
                   *(undefined4 *)(param_1 + 0x34));
  }
  else {
    Obj_DecRefAndFree(*(undefined4 *)(param_1 + 0x40));
    *(undefined4 *)(param_1 + 0x40) = 0;
  }
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  Init_Vec4Defaults(param_1);
  *(undefined4 *)(param_1 + 0x28) = 1;
  SafeFree_Object(*(undefined4 *)(param_1 + 0x38));
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  return;
}



// 00b7e4ff  Xui_ApplyAndRelease

/* AI name (med): Applies Xui helper on handle, then releases it */

void Xui_ApplyAndRelease(int param_1,undefined4 param_2)

{
  undefined1 local_18 [20];
  
  if (*(int *)(param_1 + 0x18) != 0) {
    Obj_ResetAndStoreParam(param_2,*(int *)(param_1 + 0x18));
    Resource_InvokeChainForHandle(*(undefined4 *)(param_1 + 0x18),local_18);
  }
  return;
}



// 00b7e532  Calc_MaxFieldOfArray

/* AI name (med): scans 0x44-byte entries, stores maximum field */

void Calc_MaxFieldOfArray(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  if (0 < *(int *)(param_1 + 0x1c)) {
    piVar1 = (int *)(*(int *)(param_1 + 0x20) + 0x24);
    do {
      if (*(int *)(param_1 + 0x34) < *piVar1) {
        *(int *)(param_1 + 0x34) = *piVar1;
      }
      iVar2 = iVar2 + 1;
      piVar1 = piVar1 + 0x11;
    } while (iVar2 < *(int *)(param_1 + 0x1c));
  }
  return;
}



// 00b7e55e  Dtor_DestroyChildAndMaybeFree

/* AI guess (low): Unk_DestroyChild - Calls helpers then frees
   AI name (med): Destroys child via helper, loops 0x10 when flag 2 */

void Dtor_DestroyChildAndMaybeFree(byte param_1)

{
  int in_ECX;
  
  if ((param_1 & 2) == 0) {
    Buffer_FreeOwned(in_ECX);
    if ((param_1 & 1) != 0) {
      SafeFree_Object(in_ECX);
    }
  }
  else {
    Wwise::Loop_CallNTimes(in_ECX,0x10,*(undefined4 *)(in_ECX + -4),&LAB_00b7e115);
    if ((param_1 & 1) != 0) {
      SafeFree_Object((undefined4 *)(in_ECX + -4));
    }
  }
  return;
}



// 00b7e5a6  Obj_ReleaseHandleAfterCall

/* AI guess (low): Obj_ReleaseHandleAfterCall - calls helper then releases handle
   AI name (med): Calls reset helper, then releases handle via lookup */

void Obj_ReleaseHandleAfterCall(int *param_1,undefined4 param_2)

{
  undefined1 local_18 [20];
  
  if (*param_1 != 0) {
    Obj_ResetAndStoreParam(param_2,*param_1);
    Tree_VisitAncestorsCallback(*param_1,local_18);
  }
  return;
}



// 00b7e5d7  List_RemoveValueAndAdjust

/* AI name (med): Under lock, removes matching value, adjusts saved index */

undefined4 List_RemoveValueAndAdjust(int param_1)

{
  int iVar1;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_019884e0);
  iVar1 = 0;
  if (0 < DAT_019884fc) {
    do {
      if (*(int *)(DAT_019884f8 + iVar1 * 4) == param_1) {
        RemoveAt(iVar1);
        if (iVar1 <= DAT_01165e8c) {
          DAT_01165e8c = DAT_01165e8c + -1;
        }
        break;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < DAT_019884fc);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_019884e0);
  return 0;
}



// 00b7e632  Array_StoreDwordAtIndex

/* AI guess (low): Unk_StoreOutput - Writes output via pointer
   AI name (med): Writes dword from pointer into array slot at index */

void Array_StoreDwordAtIndex(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int *in_ECX;
  
  puVar1 = (undefined4 *)(*in_ECX + param_1 * 4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_2;
  }
  return;
}



// 00b7e651  Obj_ResetEditorFields
// (thunk/external - skipped)

// 00b7e6c3  Anim_ClampTimeToKeyRange

/* AI guess (low): Math_SafeClampFloats - Clamps floats guarding NaN
   AI name (med): Clamps float time against keyframe range at 60 fps */

void Anim_ClampTimeToKeyRange(uint *param_1,float param_2)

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
          local_1c = (int *)(uVar6 + iVar10);
          if (param_2 == (float)iVar9) {
LAB_00b7e85a:
            param_1 = (uint *)0x0;
          }
          else {
            iVar9 = *local_1c;
            fVar2 = (float)iVar9;
            if (iVar9 < 0) {
              fVar2 = fVar2 + 4.2949673e+09;
            }
            iVar9 = *(int *)((int)param_2 * 0x1c + uVar6) - iVar9;
            fVar3 = (float)iVar9;
            if (iVar9 < 0) {
              fVar3 = fVar3 + 4.2949673e+09;
            }
            param_1 = (uint *)(((float)puVar4[0xc] - fVar2 * 16.666666) / (fVar3 * 16.666666));
            if ((float)param_1 < 0.0) goto LAB_00b7e85a;
          }
          if (local_1c[1] == 2) {
            fVar11 = (float10)Bezier_EvalCubic(local_1c + 4,param_1);
            param_1 = (uint *)(float)fVar11;
          }
          iVar9 = 0;
          local_c = 0;
          if ((int)puVar4[0xd] < 1) goto LAB_00b7e978;
          local_8 = 0.0;
          goto LAB_00b7e892;
        }
        break;
      }
      iVar9 = iVar9 + -1;
      piVar8 = piVar8 + -7;
    } while (-1 < iVar9);
  }
LAB_00b7e7c1:
  if (local_14 != 0) {
    Xui_ApplyAndRelease(puVar4,0xf);
  }
  return;
LAB_00b7e892:
  do {
    Variant_ZeroTypeAndValue(local_30);
    if ((**(byte **)((int)local_8 + 4 + puVar4[0xe]) & 0x20) == 0) {
LAB_00b7e8f0:
      uVar6 = puVar4[8];
      if (local_1c[1] == 1) {
LAB_00b7e92a:
        puVar7 = (undefined1 *)(*(int *)(iVar10 + 0x18 + uVar6) + iVar9);
      }
      else {
        iVar5 = Anim_LerpValue(local_30,param_1);
        if (iVar5 == 0) {
          uVar6 = puVar4[8];
          goto LAB_00b7e92a;
        }
        puVar7 = local_30;
      }
      piVar8 = (int *)(puVar4[0xe] + (int)local_8);
      if ((int *)*piVar8 == (int *)0x0) {
        Handle_ResolveAndWrite(puVar4[6],*(undefined4 *)(piVar8[1] + 4),piVar8[2],puVar7);
      }
      else {
        (**(code **)(*(int *)*piVar8 + 0x14))();
      }
    }
    else if (local_10 != 0) {
      fVar2 = (float)*(int *)(iVar10 + puVar4[8]);
      if (*(int *)(iVar10 + puVar4[8]) < 0) {
        fVar2 = fVar2 + 4.2949673e+09;
      }
      local_18 = ABS((float)puVar4[0xc] - fVar2 * 16.666666);
      if (!NAN(local_18) && local_18 < 0.1 != (local_18 == 0.1)) goto LAB_00b7e8f0;
    }
    Variant_ResetHandle(local_30);
    local_c = local_c + 1;
    local_8 = (float)((int)local_8 + 0xc);
    iVar9 = iVar9 + 0x14;
  } while ((int)local_c < (int)puVar4[0xd]);
LAB_00b7e978:
  if ((*puVar4 & 2) != 0) {
    Xui_ApplyAndRelease(puVar4,0x14);
    *puVar4 = *puVar4 & 0xfffffffd;
  }
  goto LAB_00b7e7c1;
}



// 00b7e991  Anim_SelectKeyframeByTime

/* AI guess (low): Anim_SelectKeyframeByTime_00b7e991 - wraps time index and selects matching
   keyframe record
   AI name (med): Wraps time index and selects matching keyframe record */

void Anim_SelectKeyframeByTime(uint *param_1,uint param_2)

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
  local_1c = iVar8;
  if (0 < (int)puVar5[0xd]) {
    local_14 = 0;
    local_c = 0;
    do {
      if (((**(byte **)(local_14 + 4 + puVar5[0xe]) & 0x20) == 0) ||
         (param_2 == *(uint *)(iVar12 + puVar5[8]))) {
        Variant_ZeroTypeAndValue(local_30);
        piVar10 = (int *)(iVar8 + 4);
        if (*piVar10 == 1) {
LAB_00b7eb2c:
          puVar9 = (undefined1 *)(*(int *)(puVar5[8] + 0x18 + iVar12) + local_c);
        }
        else {
          if ((uint *)local_8 == param_1) {
            local_10 = 0.0;
          }
          else {
            iVar8 = *(int *)(puVar5[8] + iVar12);
            iVar11 = param_2 - iVar8;
            local_10 = (float)iVar11;
            if (iVar11 < 0) {
              local_10 = local_10 + 4.2949673e+09;
            }
            iVar8 = *(int *)(local_8 * 0x1c + puVar5[8]) - iVar8;
            fVar4 = (float)iVar8;
            if (iVar8 < 0) {
              fVar4 = fVar4 + 4.2949673e+09;
            }
            local_10 = local_10 / fVar4;
            iVar8 = local_1c;
          }
          if (*piVar10 == 2) {
            fVar13 = (float10)Bezier_EvalCubic(iVar8 + 0x10,local_10);
            local_10 = (float)fVar13;
          }
          iVar11 = Anim_LerpValue(local_30,local_10);
          if (iVar11 == 0) goto LAB_00b7eb2c;
          puVar9 = local_30;
        }
        piVar10 = (int *)(puVar5[0xe] + local_14);
        if ((int *)*piVar10 == (int *)0x0) {
          Handle_ResolveAndWrite(puVar5[6],*(undefined4 *)(piVar10[1] + 4),piVar10[2],puVar9);
        }
        else {
          (**(code **)(*(int *)*piVar10 + 0x14))();
        }
        Variant_ResetHandle(local_30);
      }
      local_18 = local_18 + 1;
      local_c = local_c + 0x14;
      local_14 = local_14 + 0xc;
    } while (local_18 < (int)puVar5[0xd]);
  }
  if ((*puVar5 & 2) != 0) {
    if (param_2 == puVar5[4]) {
      Xui_ApplyAndRelease(puVar5,0x14);
    }
    *puVar5 = *puVar5 & 0xfffffffd;
  }
  if (param_2 == puVar5[5]) {
    Xui_ApplyAndRelease(puVar5,0xf);
  }
  return;
}



// 00b7ebae  Anim_ForEachTrackSelectKey

/* AI guess (low): ForEach_Stride68 - loops 0x44-byte records calling helper with argument
   AI name (med): Loops 0x44-byte track records calling keyframe selection */

void Anim_ForEachTrackSelectKey(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 0x1c)) {
    do {
      Anim_SelectKeyframeByTime(*(int *)(param_1 + 0x20) + iVar1,param_2);
      iVar2 = iVar2 + 1;
      iVar1 = iVar1 + 0x44;
    } while (iVar2 < *(int *)(param_1 + 0x1c));
  }
  return;
}



// 00b7ebdc  Vec_PushElement

/* AI name (med): appends element, grows backing array when full */

undefined4 Vec_PushElement(undefined4 param_1)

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
  Array_StoreDwordAtIndex(in_ECX[1],param_1);
  in_ECX[1] = in_ECX[1] + 1;
  return 1;
}



// 00b7ec39  Anim_UpdateTimeAt60Fps

/* AI name (med): advances timer using 16.67 ms per frame */

void Anim_UpdateTimeAt60Fps(byte *param_1,float param_2)

{
  int iVar1;
  int iVar2;
  
  if (((*param_1 & 1) == 0) && (0 < *(int *)(param_1 + 0x1c))) {
    if ((*(uint *)(param_1 + 0x28) & 1) != 0) {
      *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) & 0xfffffffe;
      iVar1 = *(int *)(param_1 + 4);
      iVar2 = *(int *)(param_1 + 0x2c);
      param_1[0x2c] = 0;
      param_1[0x2d] = 0;
      param_1[0x2e] = 0;
      param_1[0x2f] = 0;
      *(float *)(param_1 + 0x30) = (float)(iVar1 + iVar2) * 16.666666;
    }
    Anim_ClampTimeToKeyRange(param_1,*(float *)(param_1 + 0x30) + param_2);
  }
  return;
}



// 00b7ecc0  Dtor_ResetArrayStride44

/* AI guess (low): Unk_Dispatch_00b7ecc0 - Calls three helpers, no strings
   AI name (med): Resets record array in 0x44 strides, frees when flagged */

void Dtor_ResetArrayStride44(byte param_1)

{
  int in_ECX;
  
  if ((param_1 & 2) == 0) {
    Class_ResetAndRelease(in_ECX);
    if ((param_1 & 1) != 0) {
      SafeFree_Object(in_ECX);
    }
  }
  else {
    Wwise::Loop_CallNTimes(in_ECX,0x44,*(undefined4 *)(in_ECX + -4),&LAB_00b7ec25);
    if ((param_1 & 1) != 0) {
      SafeFree_Object((undefined4 *)(in_ECX + -4));
    }
  }
  return;
}



// 00b7ed08  Anim_UpdateTracksByTime

/* AI guess (low): Math_Interpolate - Interpolates two float values
   AI name (med): Advances keyframe time, updates each track at 60 fps */

void Anim_UpdateTracksByTime(float param_1,float param_2)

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
      uVar8 = Timeline_FindKeyAtTime(param_1,0,fVar3 - 0.2);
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
        uVar8 = Timeline_FindKeyAtTime(iVar7,0,*(undefined4 *)(iVar7 + 0x4c));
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
      }
      if ((bVar5) && ((*(byte *)(iVar7 + 4) & 2) != 0)) {
        Obj_ReleaseHandleAfterCall(iVar7,0x14);
        *(uint *)(iVar7 + 4) = *(uint *)(iVar7 + 4) & 0xfffffffd;
        bVar5 = false;
      }
      if (-1 < *(int *)(iVar7 + 0x18)) {
        fVar1 = *(float *)(iVar7 + 0x4c);
        fVar4 = (float)*(int *)(iVar7 + 0x18) * 16.666666 - 0.1;
        if ((!NAN(fVar4) && !NAN(fVar1)) && fVar4 < fVar1 != (fVar4 == fVar1)) {
          bVar6 = true;
        }
      }
      if (*(int *)(iVar7 + 0x44) != 0) {
        *(undefined4 *)(iVar7 + 4) = 1;
        *(undefined4 *)(iVar7 + 0x44) = 0;
      }
      iVar10 = *(int *)(iVar7 + 0x40);
      if (-1 < iVar10) {
        fVar1 = *(float *)(iVar7 + 0x4c);
        iVar9 = iVar10 * 0x10 + *(int *)(iVar7 + 0x24);
        fVar4 = (float)*(int *)(iVar9 + 4);
        if (*(int *)(iVar9 + 4) < 0) {
          fVar4 = fVar4 + 4.2949673e+09;
        }
        fVar4 = fVar4 * 16.666666 - 0.1;
        if ((!NAN(fVar4) && !NAN(fVar1)) && fVar4 < fVar1 != (fVar4 == fVar1)) {
          *(int *)(iVar7 + 0x40) = iVar10 + 1;
          if (*(int *)(iVar7 + 0x28) <= iVar10 + 1) {
            *(undefined4 *)(iVar7 + 0x40) = 0xffffffff;
          }
          if (*(int *)(iVar9 + 8) == 1) {
            if (*(int *)(iVar7 + 0x48) == 0) {
              *(undefined4 *)(iVar7 + 4) = 1;
            }
            else {
              *(undefined4 *)(iVar7 + 0x48) = 0;
            }
          }
          else if (*(int *)(iVar9 + 8) - 2U < 3) {
            iVar10 = *(int *)(iVar9 + 0xc);
            if ((-1 < iVar10) && (iVar10 < *(int *)(iVar7 + 0x28))) {
              uVar8 = *(undefined4 *)(iVar10 * 0x10 + 4 + *(int *)(iVar7 + 0x24));
              fVar11 = (float10)Anim_InitCurveKeys(iVar7,uVar8,uVar8,*(undefined4 *)(iVar7 + 0x34),1
                                                   ,0);
              local_c = (float)(fVar11 * (float10)*(int *)(iVar7 + 8));
              *(float *)(iVar7 + 0x4c) = local_c;
              uVar8 = Timeline_FindKeyAtTime(iVar7,0,local_c - 0.2);
              *(uint *)(iVar7 + 0x38) = *(uint *)(iVar7 + 0x38) & 0xfffffffe;
              *(undefined4 *)(iVar7 + 0x40) = uVar8;
              local_8 = (float)*(int *)(iVar7 + 0xc) * 16.666666;
              if (local_8 < 0.0) {
                local_8 = (float)*(int *)(iVar7 + 0x34) * 16.666666;
              }
            }
            if (*(int *)(iVar9 + 8) == 4) {
              *(undefined4 *)(iVar7 + 0x44) = 1;
            }
            else if (*(int *)(iVar9 + 8) == 3) {
              *(undefined4 *)(iVar7 + 0x48) = 1;
            }
          }
        }
      }
      if (((!NAN(local_8) && !NAN(fVar3)) && local_8 < fVar3 != (local_8 == fVar3)) &&
         (*(int *)(iVar7 + 0x10) != 0)) {
        *(float *)(iVar7 + 0x4c) = local_c;
      }
      if (bVar6) {
        Obj_ReleaseHandleAfterCall(iVar7,0xf);
        return;
      }
      if ((*(byte *)(iVar7 + 4) & 1) != 0) {
        return;
      }
      if (param_1 < 0.1) {
        param_1 = 0.1;
      }
      param_2 = param_2 - param_1;
    } while (0.1 < param_2);
  }
  return;
}



// 00b7f0ab  Vec_PushLocked

/* AI guess (low): Locked_InvokeHelperReturnZero - Under critical section calls 00B7EBDC, returns
   zero
   AI name (med): Enters critical section, pushes element, leaves */

undefined4 Vec_PushLocked(undefined1 param_1)

{
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_019884e0);
  Vec_PushElement(&param_1);
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_019884e0);
  return 0;
}



// 00b7f0e5  Class_ReleaseItemArray

/* AI name (med): releases 0x44-byte items then frees array */

void Class_ReleaseItemArray(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 0x1c)) {
    iVar1 = 0;
    do {
      Class_ResetAndRelease(*(int *)(param_1 + 0x20) + iVar1);
      iVar2 = iVar2 + 1;
      iVar1 = iVar1 + 0x44;
    } while (iVar2 < *(int *)(param_1 + 0x1c));
  }
  if (*(int *)(param_1 + 0x20) != 0) {
    Dtor_ResetArrayStride44(3);
  }
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x38) = 1;
  return;
}



// 00b7f130  Xui_LockedInitAll

/* AI guess (low): Xui_LockedInit - Critical section around FUN_00b7ed08
   AI name (med): Critical section wrapper looping Anim_UpdateTracksByTime */

undefined4 Xui_LockedInitAll(undefined4 param_1)

{
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_019884e0);
  DAT_01165e8c = 0;
  if (0 < DAT_019884fc) {
    do {
      Anim_UpdateTracksByTime(*(undefined4 *)(DAT_019884f8 + DAT_01165e8c * 4),param_1);
      DAT_01165e8c = DAT_01165e8c + 1;
    } while (DAT_01165e8c < DAT_019884fc);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_019884e0);
  return 0;
}



// 00b7f182  Obj_ResetItemsSetRange

/* AI guess (low): Unk_ProcessTwoB - Two helper calls, no clear purpose
   AI name (med): Releases item array, sets range fields, recalculates max */

void Obj_ResetItemsSetRange(int param_1,undefined4 param_2,undefined4 param_3)

{
  Class_ReleaseItemArray(param_1);
  *(undefined4 *)(param_1 + 0x20) = param_2;
  *(undefined4 *)(param_1 + 0x1c) = param_3;
  Calc_MaxFieldOfArray(param_1);
  return;
}



// 00b7f1a5  Anim_ResetTrack

/* AI name (med): resets track fields, releases handle */

void Anim_ResetTrack(int param_1)

{
  Class_ReleaseItemArray(param_1);
  if (*(int *)(param_1 + 0x2c) == 0) {
    if (*(int *)(param_1 + 0x24) != 0) {
      Dtor_DestroyChildAndMaybeFree(3);
    }
  }
  else {
    Obj_DecRefAndFree(*(undefined4 *)(param_1 + 0x30));
    *(undefined4 *)(param_1 + 0x30) = 0;
  }
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  Init_Vec4Defaults(param_1 + 4);
  *(undefined4 *)(param_1 + 0x40) = 0xffffffff;
  return;
}



// 00b7f1ee  Anim_ResetTrack
// (thunk/external - skipped)

// 00b7f1f3  Obj_FreeFieldsAndSelf

/* AI name (med): Frees four member pointers and the object itself */

void Obj_FreeFieldsAndSelf(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    SafeFree_Object(*param_1);
    SafeFree_Object(param_1[1]);
    SafeFree_Object(param_1[2]);
    SafeFree_Object(param_1[4]);
    SafeFree_Object(param_1);
  }
  return;
}



// 00b7f225  Xui_CompareTupleKey_00b7f225

/* AI name (med): case-insensitive compare of name tuple fields */

undefined4 Xui_CompareTupleKey_00b7f225(undefined4 *param_1,undefined4 *param_2)

{
  wchar_t *_Str2;
  wchar_t *_Str1;
  int iVar1;
  
  if ((((param_1 == (undefined4 *)0x0) || (param_2 == (undefined4 *)0x0)) ||
      ((wchar_t *)*param_1 == (wchar_t *)0x0)) ||
     ((((wchar_t *)*param_2 == (wchar_t *)0x0 || (param_1[1] == 0)) || (param_2[1] == 0)))) {
    return 0x80070057;
  }
  iVar1 = _wcsicmp((wchar_t *)*param_1,(wchar_t *)*param_2);
  if ((iVar1 == 0) && (iVar1 = _wcsicmp((wchar_t *)param_1[1],(wchar_t *)param_2[1]), iVar1 == 0)) {
    if ((wchar_t *)param_1[2] == (wchar_t *)0x0) {
      if (param_2[2] == 0) {
        return 0;
      }
    }
    else if (((wchar_t *)param_2[2] != (wchar_t *)0x0) &&
            (iVar1 = _wcsicmp((wchar_t *)param_1[2],(wchar_t *)param_2[2]), iVar1 == 0)) {
      _Str2 = (wchar_t *)param_2[4];
      _Str1 = (wchar_t *)param_1[4];
      if ((((_Str1 != (wchar_t *)0x0) == (_Str2 != (wchar_t *)0x0)) &&
          (((_Str1 == (wchar_t *)0x0 || (_Str2 == (wchar_t *)0x0)) ||
           (iVar1 = _wcsicmp(_Str1,_Str2), iVar1 == 0)))) &&
         ((float)param_2[3] == (float)param_1[3])) {
        return 0;
      }
    }
  }
  return 1;
}



// 00b7f2fc  Mem_SumChildSizes

/* AI name (med): sums sizes of four child allocations */

int Mem_SumChildSizes(int *param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == (int *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = Release_IfNotNull(param_1);
    if (*param_1 != 0) {
      iVar2 = Release_IfNotNull(*param_1);
      iVar1 = iVar1 + iVar2;
    }
    if (param_1[1] != 0) {
      iVar2 = Release_IfNotNull(param_1[1]);
      iVar1 = iVar1 + iVar2;
    }
    if (param_1[2] != 0) {
      iVar2 = Release_IfNotNull(param_1[2]);
      iVar1 = iVar1 + iVar2;
    }
    if (param_1[4] != 0) {
      iVar2 = Release_IfNotNull(param_1[4]);
      iVar1 = iVar1 + iVar2;
    }
  }
  return iVar1;
}



// 00b7f354  Array_FreeEntries4Fields

/* AI name (med): Frees four fields per entry then base */

void Array_FreeEntries4Fields(int param_1,int param_2)

{
  undefined4 *puVar1;
  
  if ((param_1 != 0) && (param_2 != 0)) {
    puVar1 = (undefined4 *)(param_1 + 8);
    do {
      SafeFree_Object(puVar1[-2]);
      SafeFree_Object(puVar1[-1]);
      SafeFree_Object(*puVar1);
      SafeFree_Object(puVar1[2]);
      puVar1 = puVar1 + 5;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
    SafeFree_Object(param_1);
  }
  return;
}



// 00b7f3dc  WideString_AssignCopy

/* AI name (high): copies wide string into owned buffer */

undefined4 WideString_AssignCopy(short *param_1)

{
  size_t _Size;
  short sVar1;
  short *psVar2;
  int iVar3;
  void *_Dst;
  undefined4 *in_ECX;
  
  Obj_ReleaseAndClear3();
  if (param_1 != (short *)0x0) {
    psVar2 = param_1;
    do {
      sVar1 = *psVar2;
      psVar2 = psVar2 + 1;
    } while (sVar1 != 0);
    iVar3 = (int)psVar2 - (int)(param_1 + 1) >> 1;
    _Size = iVar3 * 2 + 2;
    _Dst = (void *)Mem_AllocWithFloatConst(_Size);
    *in_ECX = _Dst;
    if (_Dst == (void *)0x0) {
      return 0;
    }
    memcpy(_Dst,param_1,_Size);
    in_ECX[1] = iVar3 + 1;
    in_ECX[2] = iVar3;
  }
  return 1;
}



// 00b7f432  Obj_CreateAndCopy20

/* AI name (med): allocates 0x14 struct and copies fields */

int Obj_CreateAndCopy20(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  *param_2 = 0;
  puVar1 = (undefined4 *)Mem_AllocWithFloatConst(0x14);
  if (puVar1 == (undefined4 *)0x0) {
    iVar2 = -0x7ff8fff2;
  }
  else {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    iVar2 = WStr_AssignAlloc(puVar1,*param_1);
    if ((((-1 < iVar2) && (iVar2 = WStr_AssignAlloc(puVar1 + 1,param_1[1]), -1 < iVar2)) &&
        (iVar2 = WStr_AssignAlloc(puVar1 + 2,param_1[2]), -1 < iVar2)) &&
       (iVar2 = WStr_AssignAlloc(puVar1 + 4,param_1[4]), -1 < iVar2)) {
      puVar1[3] = param_1[3];
      *param_2 = puVar1;
      return 0;
    }
  }
  Obj_FreeFieldsAndSelf(puVar1);
  return iVar2;
}



// 00b7f4bf  Table_CopyEntriesSnapshot

/* AI guess (low): Obj_CritSectionOp - Operates on object under critical section
   AI name (med): Under lock, copies wide-string entries into new array */

int Table_CopyEntriesSnapshot(undefined4 *param_1,int *param_2)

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
    _Dst = (void *)Mem_AllocWithFloatConst(_Size);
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



// 00b7f609  Table_FindWideKeyIndex

/* AI name (med): Searches sorted wide-string keys, returns index or -1 */

int Table_FindWideKeyIndex(ushort *param_1)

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
LAB_00b7f643:
          iVar4 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
          goto LAB_00b7f648;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar5[1];
        bVar7 = uVar1 < puVar3[1];
        if (uVar1 != puVar3[1]) goto LAB_00b7f643;
        puVar5 = puVar5 + 2;
        puVar3 = puVar3 + 2;
      } while (uVar1 != 0);
      iVar4 = 0;
LAB_00b7f648:
      if (iVar4 == 0) {
        return iVar2;
      }
      iVar2 = iVar2 + 1;
      puVar6 = puVar6 + 3;
    } while (iVar2 < (int)in_ECX[2]);
  }
  return -1;
}



// 00b7f66f  Array_GetByIndexLookup

/* AI name (med): index lookup then element fetch */

undefined4 Array_GetByIndexLookup(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  iVar1 = Table_FindWideKeyIndex(param_1);
  if (iVar1 == -1) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(*(int *)(in_ECX + 4) + iVar1 * 4);
  }
  return uVar2;
}



// 00b7f68e  Array_RemoveAtIndex12

/* AI name (med): memmoves two parallel arrays and shrinks count */

undefined4 Array_RemoveAtIndex12(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *in_ECX;
  void *pvVar3;
  
  if ((param_1 < 0) || (in_ECX[2] <= param_1)) {
    uVar2 = 0;
  }
  else {
    Obj_ReleaseAndClear3();
    if (param_1 != in_ECX[2] + -1) {
      pvVar3 = (void *)(*in_ECX + param_1 * 0xc);
      memmove(pvVar3,(void *)((int)pvVar3 + 0xc),(in_ECX[2] - param_1) * 0xc - 0xc);
      pvVar3 = (void *)(in_ECX[1] + param_1 * 4);
      memmove(pvVar3,(void *)((int)pvVar3 + 4),(in_ECX[2] - param_1) * 4 - 4);
    }
    iVar1 = Wrap_Unk_00427680(*in_ECX,(in_ECX[2] + -1) * 0xc);
    if ((iVar1 != 0) || (in_ECX[2] == 1)) {
      *in_ECX = iVar1;
    }
    iVar1 = Wrap_Unk_00427680(in_ECX[1],in_ECX[2] * 4 + -4);
    if ((iVar1 != 0) || (in_ECX[2] == 1)) {
      in_ECX[1] = iVar1;
    }
    in_ECX[2] = in_ECX[2] + -1;
    in_ECX[3] = in_ECX[2];
    uVar2 = 1;
  }
  return uVar2;
}



// 00b7f748  Buffer_ReleaseAll

/* AI name (med): frees arrays and resets counts */

void Buffer_ReleaseAll(void)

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



// 00b7f793  Copy_Vec3Dwords

/* AI name (med): Copies three dwords from source */

void Copy_Vec3Dwords(undefined4 *param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  return;
}



// 00b7f7a5  Sync_LockedCallWrapper

/* AI name (med): enters critical section, calls helper, leaves */

undefined4 Sync_LockedCallWrapper(undefined4 param_1)

{
  undefined4 uVar1;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01988504);
  uVar1 = Array_GetByIndexLookup(param_1);
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01988504);
  return uVar1;
}



// 00b7f7d1  Xui_ReleaseAllAndCleanup

/* AI guess (low): Xui_ReleaseAllAndCleanup - Iterates entries releasing each, cleans up, under lock
   AI name (med): Under lock, frees entries, releases buffers and global */

void Xui_ReleaseAllAndCleanup(void)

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



// 00b7f829  Ui_UnregisterCallbackEntry

/* AI name (med): removes entry under critical section */

undefined4 Ui_UnregisterCallbackEntry(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_1 == 0) {
    uVar1 = 0x80070057;
  }
  else {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01988504);
    iVar2 = Table_FindWideKeyIndex(param_1);
    if (-1 < iVar2) {
      if (iVar2 == 0) {
        if (DAT_01988528 < 2) {
          SafeFree_Object(DAT_0198851c);
          DAT_0198851c = 0;
        }
        else {
          WStr_AssignAlloc(&DAT_0198851c,**(undefined4 **)(DAT_01988524 + 4));
        }
      }
      Obj_FreeFieldsAndSelf(*(undefined4 *)(DAT_01988524 + iVar2 * 4));
      Array_RemoveAtIndex12(iVar2);
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01988504);
    uVar1 = 0;
  }
  return uVar1;
}



// 00b7f8bb  Obj_StoreVec3AndFloatByIndex

/* AI name (med): stores vec3 and float into arrays by index */

void Obj_StoreVec3AndFloatByIndex(int param_1,undefined4 *param_2,undefined4 *param_3)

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



// 00b7f8fd  Global_LockedQueryIfSet

/* AI guess (low): Global_QueryIfSet - Queries global object when set, else zero
   AI name (med): Queries global object under lock when set */

undefined4 Global_LockedQueryIfSet(void)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (DAT_0198851c != 0) {
    uVar1 = Sync_LockedCallWrapper(DAT_0198851c);
  }
  return uVar1;
}



// 00b7f910  Vector12_Append

/* AI name (med): Appends twelve-byte entry, grows arrays as needed */

undefined4 Vector12_Append(undefined4 param_1,undefined4 param_2)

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
LAB_00b7f934:
    Obj_ReleaseAndClear3();
    uVar2 = 0;
  }
  else {
    iVar1 = in_ECX[2];
    if (in_ECX[3] < iVar1 + 1) {
      iVar1 = Wrap_Unk_00427680(*in_ECX,(iVar1 + 1) * 0xc);
      if (iVar1 == 0) goto LAB_00b7f934;
      *in_ECX = iVar1;
      iVar1 = Wrap_Unk_00427680(in_ECX[1],in_ECX[2] * 4 + 4);
      if (iVar1 != 0) {
        in_ECX[1] = iVar1;
        iVar1 = in_ECX[2];
        in_ECX[3] = iVar1 + 1;
        goto LAB_00b7f990;
      }
    }
    else {
LAB_00b7f990:
      Obj_StoreVec3AndFloatByIndex(iVar1,&local_10,param_2);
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



// 00b7f9b0  Registry_AddEntryChecked

/* AI name (med): validates names then adds entry under lock */

int Registry_AddEntryChecked(undefined4 *param_1,int param_2)

{
  short *psVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  wchar_t *pwVar4;
  int iVar5;
  
  puVar3 = param_1;
  if ((((param_1 == (undefined4 *)0x0) ||
       (((wchar_t *)*param_1 != (wchar_t *)0x0 &&
        (pwVar4 = wcschr((wchar_t *)*param_1,L';'), pwVar4 != (wchar_t *)0x0)))) ||
      (((wchar_t *)puVar3[1] != (wchar_t *)0x0 &&
       (pwVar4 = wcschr((wchar_t *)puVar3[1],L';'), pwVar4 != (wchar_t *)0x0)))) ||
     (((wchar_t *)puVar3[4] != (wchar_t *)0x0 &&
      (pwVar4 = wcschr((wchar_t *)puVar3[4],L';'), pwVar4 != (wchar_t *)0x0)))) {
    return -0x7ff8ffa9;
  }
  iVar5 = w_wcsstr(puVar3[1]);
  if ((iVar5 == 0) ||
     (((psVar1 = (short *)puVar3[2], psVar1 != (short *)0x0 && (*psVar1 != 0)) &&
      (iVar5 = w_wcsstr(psVar1), iVar5 == 0)))) {
    return -0x7fcfffe1;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01988504);
  uVar2 = *puVar3;
  iVar5 = Array_GetByIndexLookup(uVar2);
  if (iVar5 != 0) {
    Ui_UnregisterCallbackEntry(uVar2);
  }
  param_1 = (undefined4 *)0x0;
  iVar5 = Obj_CreateAndCopy20(puVar3,&param_1);
  if (-1 < iVar5) {
    iVar5 = Vector12_Append(*puVar3,&param_1);
    if (iVar5 == 0) {
      Obj_FreeFieldsAndSelf(param_1);
    }
    else {
      if ((param_2 == 0) || (iVar5 = WStr_AssignAlloc(&DAT_0198851c,*puVar3), -1 < iVar5)) {
        iVar5 = 0;
        goto LAB_00b7fa67;
      }
      Ui_UnregisterCallbackEntry(*puVar3);
    }
    iVar5 = -0x7ff8fff2;
  }
LAB_00b7fa67:
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01988504);
  return iVar5;
}



// 00b7fabe  Class_SetEnabledRecursive

/* AI name (med): sets or clears flag bit 4 for node and children */

void Class_SetEnabledRecursive(int param_1)

{
  int in_ECX;
  int iVar1;
  
  if (param_1 == 0) {
    *(uint *)(in_ECX + 0xec) = *(uint *)(in_ECX + 0xec) | 4;
  }
  else {
    *(uint *)(in_ECX + 0xec) = *(uint *)(in_ECX + 0xec) & 0xfffffffb;
  }
  for (iVar1 = *(int *)(in_ECX + 0x18); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x20)) {
    Class_SetEnabledRecursive(param_1);
  }
  return;
}



// 00b7fb11  Class_InitTypedHandle

/* AI name (med): zeroes fields, sets type 0x14 and handle */

void Class_InitTypedHandle(undefined4 param_1)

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



// 00b7fb2c  w_memset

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



// 00b7fb72  Alloc_TypedRecord5_Triple

/* AI guess (low): Class_InitTripleAndMemset - memset then stores three fields
   AI name (med): Allocates type-5 record, stores three fields */

void Alloc_TypedRecord5_Triple(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *unaff_EBX;
  
  Class_InitTypedHandle(5);
  w_memset();
  *unaff_EBX = param_1;
  unaff_EBX[1] = param_2;
  unaff_EBX[2] = param_3;
  return;
}



// 00b7fba2  Alloc_TypedRecord3_Pair

/* AI guess (low): Xui_InitPairWithMemset - Calls init helper, memsets, stores two parameters
   AI name (med): Allocates type-3 record, stores two fields */

void Alloc_TypedRecord3_Pair(undefined4 param_1,undefined4 param_2)

{
  undefined4 *unaff_EBX;
  
  Class_InitTypedHandle(3);
  w_memset();
  *unaff_EBX = param_1;
  unaff_EBX[1] = param_2;
  return;
}



// 00b7fbcb  Alloc_TypedRecord6_Zeroed

/* AI guess (low): Unk_ClearAfterInit_00b7fbcb - Memset-style init helper
   AI name (med): Allocates type-6 record and zeroes it */

void Alloc_TypedRecord6_Zeroed(void)

{
  Class_InitTypedHandle(6);
  w_memset();
  return;
}



// 00b7fc56  Alloc_TypedRecordD_Flag

/* AI guess (low): Init_AllocPairRecord - Allocates 0xd-byte record, stores value and flag
   AI name (med): Allocates 0xd-type record, stores value and flag */

void Alloc_TypedRecordD_Flag(undefined4 param_1,undefined1 param_2)

{
  undefined4 *unaff_EBX;
  
  Class_InitTypedHandle(0xd);
  w_memset();
  *unaff_EBX = param_1;
  *(undefined1 *)(unaff_EBX + 1) = param_2;
  return;
}



// 00b7fc7f  Alloc_TypedRecordC_Flag

/* AI guess (low): Ctor_TaggedRecord12 - allocates 12-byte record, stores tag and value
   AI name (med): Allocates 0xc-type record, stores value and flag */

void Alloc_TypedRecordC_Flag(undefined4 param_1,undefined1 param_2)

{
  undefined4 *unaff_EBX;
  
  Class_InitTypedHandle(0xc);
  w_memset();
  *unaff_EBX = param_1;
  *(undefined1 *)(unaff_EBX + 1) = param_2;
  return;
}



// 00b7fca8  Alloc_TypedRecordB_Zeroed

/* AI guess (low): Wrap_InitAndMemset - Calls init helper then memset wrapper
   AI name (med): Allocates 0xb-type record and zeroes it */

void Alloc_TypedRecordB_Zeroed(void)

{
  Class_InitTypedHandle(0xb);
  w_memset();
  return;
}



// 00b7fcc6  Alloc_TypedRecord_IdSizeFlag

/* AI guess (low): Init_ObjectWithFlags - Zeroes object and stores id, size and flag fields
   AI name (med): Allocates typed record, stores id, size and flag */

void Alloc_TypedRecord_IdSizeFlag
               (int param_1,undefined4 param_2,undefined2 param_3,undefined4 param_4,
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



// 00b7fd09  Alloc_TypedRecord26_Fields

/* AI guess (low): Ctor_TaggedRecord38 - allocates 0x26-byte record, stores fields
   AI name (med): Allocates 0x26-type record, stores fields */

void Alloc_TypedRecord26_Fields(undefined2 param_1,undefined4 param_2,undefined1 param_3)

{
  undefined2 *unaff_EBX;
  
  Class_InitTypedHandle(0x26);
  w_memset();
  *unaff_EBX = param_1;
  *(undefined4 *)(unaff_EBX + 2) = param_2;
  *(undefined1 *)(unaff_EBX + 4) = param_3;
  return;
}



// 00b7fd3b  Alloc_TypedRecord28_Field

/* AI guess (low): Alloc_Create0x28Init - allocates 0x28 bytes and sets first field
   AI name (med): Allocates 0x28-type record, stores first field */

void Alloc_TypedRecord28_Field(undefined4 param_1)

{
  undefined4 *unaff_EBX;
  
  Class_InitTypedHandle(0x28);
  w_memset();
  *unaff_EBX = param_1;
  return;
}



// 00b7fd5d  Obj_InitZeroAndSet_00b7fd5d

/* AI name (med): Calls helper, memsets object, stores parameter */

void Obj_InitZeroAndSet_00b7fd5d(undefined4 param_1)

{
  undefined4 *unaff_EBX;
  
  Class_InitTypedHandle(0x2f);
  w_memset();
  *unaff_EBX = param_1;
  return;
}



// 00b7fd7f  Wrap_AllocAndMemset

/* AI name (med): allocates via helper with 0x11, then memset */

void Wrap_AllocAndMemset(void)

{
  Class_InitTypedHandle(0x11);
  w_memset();
  return;
}



// 00b7fd9d  Alloc_TypedRecord13_Field

/* AI guess (low): Obj_InitTypedBuffer - Initializes typed buffer via helper and memset
   AI name (med): Allocates 0x13-type record, stores first field */

void Alloc_TypedRecord13_Field(undefined4 param_1)

{
  undefined4 *unaff_EBX;
  
  Class_InitTypedHandle(0x13);
  w_memset();
  *unaff_EBX = param_1;
  return;
}



// 00b7fdd0  Obj_ZeroInitStore0x805

/* AI name (med): Base init with code 0x805, memset, stores value */

void Obj_ZeroInitStore0x805(undefined4 param_1)

{
  undefined4 *unaff_EBX;
  
  Class_InitTypedHandle(0x805);
  w_memset();
  *unaff_EBX = param_1;
  return;
}



// 00b7fe0a  Obj_ZeroInitBase0x18

/* AI name (med): Base init with size 0x18, memset, zeroes pointer */

void Obj_ZeroInitBase0x18(void)

{
  undefined4 *unaff_EBX;
  
  Class_InitTypedHandle(0x18);
  w_memset();
  *unaff_EBX = 0;
  return;
}



// 00b7fe27  Alloc_TypedRecord19_ZeroPtr

/* AI guess (low): Obj_InitZeroFromPool - calls helper then memset and clears pointer
   AI name (med): Allocates 0x19-type record and clears pointer */

void Alloc_TypedRecord19_ZeroPtr(void)

{
  undefined4 *unaff_EBX;
  
  Class_InitTypedHandle(0x19);
  w_memset();
  *unaff_EBX = 0;
  return;
}



// 00b7fe44  Alloc_TypedRecord22_ZeroField

/* AI guess (low): Obj_ClearMemoryAndField - helper then memset and clears field
   AI name (med): Allocates 0x22-type record and clears field */

void Alloc_TypedRecord22_ZeroField(void)

{
  undefined4 *unaff_EBX;
  
  Class_InitTypedHandle(0x22);
  w_memset();
  *unaff_EBX = 0;
  return;
}



// 00b7fe61  Alloc_TypedRecord23_ZeroField

/* AI guess (low): Class_InitZeroMemset - memset then clears one field
   AI name (med): Allocates 0x23-type record and clears field */

void Alloc_TypedRecord23_ZeroField(void)

{
  undefined4 *unaff_EBX;
  
  Class_InitTypedHandle(0x23);
  w_memset();
  *unaff_EBX = 0;
  return;
}



// 00b7fe7e  Alloc_TypedRecord2B_Field

/* AI guess (low): Wrap_AllocAndInit2B - Allocates 0x2B object and stores parameter
   AI name (med): Allocates 0x2b-type record, stores parameter */

void Alloc_TypedRecord2B_Field(undefined4 param_1)

{
  undefined4 *unaff_EBX;
  
  Class_InitTypedHandle(0x2b);
  w_memset();
  *unaff_EBX = param_1;
  return;
}



// 00b7fea0  Alloc_TypedRecord1A_Field

/* AI guess (low): Obj_InitWithValue3 - calls 00b7fb11, memset, stores one value
   AI name (med): Allocates 0x1a-type record, stores parameter */

void Alloc_TypedRecord1A_Field(undefined4 param_1)

{
  undefined4 *unaff_EBX;
  
  Class_InitTypedHandle(0x1a);
  w_memset();
  *unaff_EBX = param_1;
  return;
}



// 00b7fec2  Alloc_TypedRecord1B_Zeroed

/* AI guess (low): Xui_ResetStateBuffer - resets state buffer via helper and memset
   AI name (med): Allocates 0x1b-type record and zeroes it */

void Alloc_TypedRecord1B_Zeroed(void)

{
  Class_InitTypedHandle(0x1b);
  w_memset();
  return;
}



// 00b7fee0  Obj_AllocZeroed0x1C

/* AI name (med): allocates 0x1C bytes zeroed, stores pointer */

void Obj_AllocZeroed0x1C(undefined4 param_1)

{
  undefined4 *unaff_EBX;
  
  Class_InitTypedHandle(0x1c);
  w_memset();
  *unaff_EBX = param_1;
  return;
}



// 00b7ff02  Alloc_TypedRecord7D2_Zeroed

/* AI guess (low): Obj_ResetWithError - calls error helper, zeroes buffer
   AI name (med): Allocates 0x7d2-type record and zeroes it */

void Alloc_TypedRecord7D2_Zeroed(void)

{
  Class_InitTypedHandle(0x7d2);
  w_memset();
  return;
}



// 00b7ff23  Alloc_TypedRecord7D6_Zeroed

/* AI guess (low): Init_ZeroStatusBlock - reports status then memset
   AI name (med): Allocates 0x7d6-type record and zeroes it */

void Alloc_TypedRecord7D6_Zeroed(void)

{
  Class_InitTypedHandle(0x7d6);
  w_memset();
  return;
}



// 00b7ff44  Alloc_TypedRecord800_Pair

/* AI guess (low): Init_ObjectWithPair - Zeroes object and stores two parameter fields
   AI name (med): Allocates 0x800-type record, stores two fields */

void Alloc_TypedRecord800_Pair(undefined4 param_1,undefined4 param_2)

{
  undefined4 *unaff_EBX;
  
  Class_InitTypedHandle(0x800);
  w_memset();
  *unaff_EBX = param_1;
  unaff_EBX[1] = param_2;
  return;
}



// 00b7ff70  Alloc_TypedRecord1D_Pair

/* AI guess (low): Obj_InitPairFromPool - calls helper, memset, stores two values
   AI name (med): Allocates 0x1d-type record, stores two fields */

void Alloc_TypedRecord1D_Pair(undefined4 param_1,undefined4 param_2)

{
  undefined4 *unaff_EBX;
  
  Class_InitTypedHandle(0x1d);
  w_memset();
  *unaff_EBX = param_1;
  unaff_EBX[2] = param_2;
  return;
}



// 00b7ff99  Ctor_InitSized30

/* AI name (med): calls init helper, memset 0x1e */

void Ctor_InitSized30(undefined4 param_1,undefined4 param_2)

{
  undefined4 *unaff_EBX;
  
  Class_InitTypedHandle(0x1e);
  w_memset();
  *unaff_EBX = param_1;
  unaff_EBX[2] = param_2;
  return;
}



// 00b8002f  Class_IsFlagVisible

/* AI guess (low): Class_IsFlagVisible - flag bit test returns visibility
   AI name (med): Tests flag bits 2 and 3 to report visibility */

undefined4 Class_IsFlagVisible(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 4);
  if (((uVar1 & 4) == 0) && (((uVar1 & 8) == 0 || ((uVar1 & 2) != 0)))) {
    return 1;
  }
  return 0;
}



// 00b80045  w_InitializeCriticalSection_dup

void w_InitializeCriticalSection_dup(void)

{
  undefined4 in_ECX;
  
  Vec4_Zero(in_ECX);
  return;
}



// 00b80052  w_InitializeCriticalSection_dup

void w_InitializeCriticalSection_dup(void)

{
  undefined4 in_ECX;
  
  Init_Vec4Defaults(in_ECX);
  return;
}



// 00b80073  Obj_InitVec4AndEditorFields

/* AI guess (low): Obj_CallThunks - Calls two thunks
   AI name (med): Calls Init_Vec4Defaults and Obj_ResetEditorFields */

void Obj_InitVec4AndEditorFields(void)

{
  undefined4 in_ECX;
  
  Init_Vec4Defaults(in_ECX);
  Obj_ResetEditorFields(in_ECX);
  return;
}



// 00b800b3  Obj_InitVec4AndDefaults0xFF

/* AI guess (low): Wrap_CloseSubobject - Tiny wrapper calling close and release helpers
   AI name (med): Calls Init_Vec4Defaults and Obj_InitDefaults0xFF */

void Obj_InitVec4AndDefaults0xFF(void)

{
  int in_ECX;
  
  Init_Vec4Defaults(in_ECX + 4);
  Obj_InitDefaults0xFF(in_ECX);
  return;
}



// 00b800f2  Thunk_ForwardAnimInitCurveKeys

/* AI guess (low): Thunk_ForwardB7def3 - wrapper with five arguments
   AI guess (low): Thunk_ForwardAnimInitCurveKeys - Forwards five arguments to Anim_InitCurveKeys
   AI name (med): forwards five arguments to Anim_InitCurveKeys */

void Thunk_ForwardAnimInitCurveKeys
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  undefined4 in_ECX;
  
  Anim_InitCurveKeys(in_ECX,param_1,param_2,param_3,param_4,param_5);
  return;
}



// 00b8016b  Lookup_DataByHandleOrZero

/* AI guess (low): Unk_LookupDataByHandle - Looks up data by handle, returns zero on failure
   AI name (med): Looks up data by handle, returns zero on failure */

undefined4 Lookup_DataByHandleOrZero(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 local_1c [20];
  undefined4 local_8;
  
  Alloc_TypedRecord22_ZeroField();
  puVar3 = local_1c;
  uVar1 = FUN_00b75ba6(param_1);
  iVar2 = Tree_VisitAncestorsCallback(uVar1,puVar3);
  if (iVar2 < 0) {
    local_8 = 0;
  }
  return local_8;
}



// 00b8019f  Xui_InvokeAfterTypedInit

/* AI guess (low): Xui_CallWithLookupHandle - Looks up handle then forwards to helper
   AI guess (low): Xui_InvokeAfterTypedInit - Initializes typed record, looks up handle, invokes
   chain
   AI name (med): typed record init, handle lookup, invokes chain */

void Xui_InvokeAfterTypedInit(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_1c [20];
  undefined4 local_8;
  
  Alloc_TypedRecord23_ZeroField();
  local_8 = param_2;
  puVar2 = local_1c;
  uVar1 = FUN_00b75ba6(param_1);
  Resource_InvokeChainForHandle(uVar1,puVar2);
  return;
}



// 00b801ce  Xui_FormatStringProperty

/* AI guess (low): Xui_FormatStringProperty - formats string property through helpers
   AI guess (low): Xui_FormatStringProperty - Initializes record, looks up handle, invokes formatter
   AI name (med): record init, handle lookup, invokes formatter */

void Xui_FormatStringProperty(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_1c [20];
  undefined4 local_8;
  
  Alloc_TypedRecord19_ZeroPtr();
  local_8 = param_2;
  puVar2 = local_1c;
  uVar1 = FUN_00b75ba6(param_1);
  Resource_InvokeChainForHandle(uVar1,puVar2);
  return;
}



// 00b801fd  Xui_QueryValueViaInvoke

/* AI guess (low): Xui_QueryReturnValue - queries helper with arguments, returns stored value
   AI name (med): Initializes record, invokes lookup chain, returns stored value */

undefined4 Xui_QueryValueViaInvoke(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 local_24 [28];
  undefined4 local_8;
  
  Alloc_TypedRecord3_Pair(param_2,param_3);
  puVar3 = local_24;
  uVar1 = FUN_00b75ba6(param_1);
  iVar2 = Resource_InvokeChainForHandle(uVar1,puVar3);
  if (iVar2 < 0) {
    local_8 = 0;
  }
  return local_8;
}



// 00b80237  XuiGetPropertyPair

/* AI name (med): reads property pair into outputs */

int XuiGetPropertyPair(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined1 local_20 [8];
  int local_18;
  undefined4 local_c;
  undefined4 local_8;
  
  Alloc_TypedRecord6_Zeroed(&local_c);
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



// 00b8027c  Lookup_GetValueWithFetch

/* AI guess (low): Lookup_GetValueWithFetch - Fetches value via helper, returns it
   AI guess (low): Lookup_GetValueWithFetch - Allocates zeroed value, invokes chain, returns it
   AI name (med): allocates zeroed value, invokes chain, returns it */

undefined4 Lookup_GetValueWithFetch(undefined4 param_1)

{
  undefined1 local_1c [20];
  undefined4 local_8;
  
  Wrap_AllocAndMemset(&local_8);
  Resource_InvokeChainForHandle(param_1,local_1c);
  return local_8;
}



// 00b802a1  Wrap_InitWithFlags1f

/* AI guess (low): Wrap_InitWithFlags1f - calls helper with flag 0x1f
   AI guess (low): Wrap_InitWithFlags1f - Allocates type 0x1f record, forwards to B7bdd2
   AI name (med): allocates type 0x1f record, forwards to helper */

void Wrap_InitWithFlags1f(undefined4 param_1)

{
  undefined4 extraout_ECX;
  
  Class_InitTypedHandle(0x1f);
  Tree_RefcountWalkByHandle(param_1,extraout_ECX);
  return;
}



// 00b802ca  Lookup_GetValueByHandle

/* AI guess (low): Lookup_GetValueByHandle - resolves handle through helper and returns value
   AI guess (low): Lookup_GetValueByHandle - Initializes status record, resolves handle, returns
   value
   AI name (med): status record init, resolves handle, returns value */

undefined4 Lookup_GetValueByHandle(undefined4 param_1)

{
  undefined1 local_1c [20];
  undefined4 local_8;
  
  Alloc_TypedRecord7D2_Zeroed(&local_8);
  Resource_InvokeChainForHandle(param_1,local_1c);
  return local_8;
}



// 00b802ef  Wrap_InvokeWithStatus

/* AI guess (low): Wrap_00b7ff23 - Forwards to helper, FUN_00b7adf4
   AI guess (low): Wrap_InvokeWithStatus - Initializes status block, invokes handle chain
   AI name (med): status block init, invokes handle chain */

void Wrap_InvokeWithStatus(undefined4 param_1)

{
  undefined1 local_28 [20];
  undefined1 local_14 [16];
  
  Alloc_TypedRecord7D6_Zeroed(local_14);
  Resource_InvokeChainForHandle(param_1,local_28);
  return;
}



// 00b80311  Lookup_ResolveHandleToValue

/* AI guess (low): Lookup_ResolveHandle - Resolves handle through two lookups
   AI name (med): Two-step lookup, returns resolved value or zero */

undefined4 Lookup_ResolveHandleToValue(int param_1,int param_2)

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



// 00b80360  Obj_DestroyAndFreeIfFlag

/* AI name (med): cleanup thunk then frees object when flag bit set */

void Obj_DestroyAndFreeIfFlag(byte param_1)

{
  undefined4 in_ECX;
  
  Table_ClearEntries();
  if ((param_1 & 1) != 0) {
    SafeFree_Object(in_ECX);
  }
  return;
}



// 00b80385  Wrap_LookupStringResult

/* AI guess (low): Wrap_LookupStringResult - Looks up string and returns helper result
   AI guess (low): Wrap_LookupStringResult - Initializes record, invokes chain, returns result
   AI name (med): record init, invokes chain, returns result */

undefined4 Wrap_LookupStringResult(undefined4 param_1)

{
  undefined1 local_1c [20];
  undefined4 local_8;
  
  Alloc_TypedRecord1B_Zeroed(&local_8);
  Resource_InvokeChainForHandle(param_1,local_1c);
  return local_8;
}



// 00b803aa  Obj_AllocZeroed0x1CAndInvoke

/* AI guess (low): Unk_ApplyParamForward - calls helper then reads result through handle
   AI guess (low): Obj_AllocZeroed0x1CAndInvoke - Allocates 0x1c zeroed object, invokes handle chain
   AI name (med): allocates 0x1c zeroed object, invokes handle chain */

undefined4 Obj_AllocZeroed0x1CAndInvoke(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_20 [24];
  undefined4 local_8;
  
  Obj_AllocZeroed0x1C(param_2);
  Resource_InvokeChainForHandle(param_1,local_20);
  return local_8;
}



// 00b803d3  Xui_SerializeNodeTree

/* AI guess (low): Xui_SerializeNode - recursively serializes node tree by type tag
   AI name (med): Recursively serializes node tree by type tag */

int Xui_SerializeNodeTree(int *param_1,byte *param_2,int param_3)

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
    Variant_ZeroTypeAndValue(&local_18);
    iVar2 = (**(code **)(*param_1 + 0x10))
                      (*(undefined4 *)(iVar2 + 4),*(undefined2 *)(pbVar1 + 2),&local_18);
    if (-1 < iVar2) {
      if (local_18 == 9) {
        piVar3 = *(int **)(pbVar1 + 8);
        iVar4 = 0;
        if (0 < *piVar3) {
          do {
            iVar2 = Xui_SerializeNodeTree(local_14,piVar3[1] * iVar4 + 8 + (int)piVar3,param_3);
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
  Variant_ZeroTypeAndValue(&local_18);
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
      Obj_ReadFlagValue(pbVar1,param_3);
    }
  }
LAB_00b80534:
  Variant_ResetHandle(&local_18);
  return 0;
}



// 00b80546  UV_ComputeRotationOffsets

/* AI name (med): Rotates UV corner offsets using D3DX rotation matrices */

void UV_ComputeRotationOffsets(int param_1,int param_2,int param_3)

{
  float *unaff_ESI;
  float *unaff_EDI;
  undefined1 local_5c [72];
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  local_14 = (float)param_3 / 100.0;
  local_10 = 0.0;
  local_c = -local_14;
  local_8 = 0.0;
  D3DXMatrixRotationZ(local_5c,(1.0 - (float)param_1 / 100.0) * 0.7853982);
  D3DXVec2TransformCoord(&local_14,&local_14,local_5c);
  D3DXMatrixRotationZ(local_5c,((float)param_2 / 100.0 - 1.0) * -0.7853982);
  D3DXVec2TransformCoord(&local_c,&local_c,local_5c);
  *unaff_EDI = local_14;
  unaff_EDI[1] = local_10;
  *unaff_ESI = local_c + 1.0;
  unaff_ESI[1] = local_8 + 1.0;
  return;
}



// 00b80627  Table_FindStringIndex

/* AI name (med): finds index of matching wide string in table */

int Table_FindStringIndex(ushort *param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  undefined4 *in_ECX;
  ushort *puVar3;
  int iVar4;
  ushort *puVar5;
  bool bVar6;
  
  iVar2 = 0;
  if (0 < param_2) {
    do {
      puVar3 = (ushort *)*in_ECX;
      puVar5 = param_1;
      do {
        uVar1 = *puVar3;
        bVar6 = uVar1 < *puVar5;
        if (uVar1 != *puVar5) {
LAB_00b8065f:
          iVar4 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
          goto LAB_00b80664;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar3[1];
        bVar6 = uVar1 < puVar5[1];
        if (uVar1 != puVar5[1]) goto LAB_00b8065f;
        puVar3 = puVar3 + 2;
        puVar5 = puVar5 + 2;
      } while (uVar1 != 0);
      iVar4 = 0;
LAB_00b80664:
      if (iVar4 == 0) {
        return iVar2;
      }
      iVar2 = iVar2 + 1;
      in_ECX = in_ECX + 4;
    } while (iVar2 < param_2);
  }
  return -1;
}



// 00b8067a  Obj_ThunkDestroyAndFree

/* AI name (med): calls cleanup thunk then frees object when flag set */

void Obj_ThunkDestroyAndFree(byte param_1)

{
  undefined4 in_ECX;
  
  Anim_ResetTrack(in_ECX);
  if ((param_1 & 1) != 0) {
    SafeFree_Object(in_ECX);
  }
  return;
}



// 00b80696  Global_SetInvalidHandle

/* AI name (med): sets global dword to 0xFFFFFFFF */

void Global_SetInvalidHandle(void)

{
  DAT_01165e94 = 0xffffffff;
  return;
}



// 00b8069e  Ui_GetPivotAndWidth

/* AI name (med): finds Pivot and Width child properties */

int Ui_GetPivotAndWidth(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  wchar_t wVar1;
  int *piVar2;
  byte bVar3;
  int iVar4;
  wchar_t *pwVar5;
  int iVar6;
  wchar_t *pwVar7;
  wchar_t *pwVar8;
  bool bVar9;
  undefined4 *puVar10;
  int local_c;
  int local_8;
  
  *param_3 = 0x42700000;
  *param_4 = 0x42200000;
  local_8 = 0;
  bVar3 = 0;
  local_c = 0;
  do {
    piVar2 = *(int **)(param_1 + 4);
    if (piVar2 == (int *)0x0) {
      iVar6 = 0;
    }
    else {
      iVar6 = *piVar2;
    }
    if ((iVar6 <= local_c) || (2 < local_8)) {
      return (-(uint)bVar3 & 0x7fcffff9) + 0x80300007;
    }
    iVar6 = piVar2[1] * local_c + 8 + (int)piVar2;
    pwVar5 = *(wchar_t **)(*(int *)(iVar6 + 4) + 0x10);
    pwVar7 = L"Pivot";
    pwVar8 = pwVar5;
    do {
      wVar1 = *pwVar8;
      bVar9 = (ushort)wVar1 < (ushort)*pwVar7;
      if (wVar1 != *pwVar7) {
LAB_00b8072a:
        iVar4 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
        goto LAB_00b8072f;
      }
      if (wVar1 == L'\0') break;
      wVar1 = pwVar8[1];
      bVar9 = (ushort)wVar1 < (ushort)pwVar7[1];
      if (wVar1 != pwVar7[1]) goto LAB_00b8072a;
      pwVar8 = pwVar8 + 2;
      pwVar7 = pwVar7 + 2;
    } while (wVar1 != L'\0');
    iVar4 = 0;
LAB_00b8072f:
    if (iVar4 == 0) {
      Class_ReadVec3Out(iVar6,param_2);
      bVar3 = 1;
LAB_00b807bb:
      local_8 = local_8 + 1;
    }
    else {
      pwVar7 = L"Width";
      pwVar8 = pwVar5;
      do {
        wVar1 = *pwVar8;
        bVar9 = (ushort)wVar1 < (ushort)*pwVar7;
        if (wVar1 != *pwVar7) {
LAB_00b80770:
          iVar4 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
          goto LAB_00b80775;
        }
        if (wVar1 == L'\0') break;
        wVar1 = pwVar8[1];
        bVar9 = (ushort)wVar1 < (ushort)pwVar7[1];
        if (wVar1 != pwVar7[1]) goto LAB_00b80770;
        pwVar8 = pwVar8 + 2;
        pwVar7 = pwVar7 + 2;
      } while (wVar1 != L'\0');
      iVar4 = 0;
LAB_00b80775:
      if (iVar4 == 0) {
        puVar10 = param_3;
LAB_00b807b5:
        Get_NodeValue(iVar6,puVar10);
        goto LAB_00b807bb;
      }
      pwVar8 = L"Height";
      do {
        wVar1 = *pwVar5;
        bVar9 = (ushort)wVar1 < (ushort)*pwVar8;
        if (wVar1 != *pwVar8) {
LAB_00b807a9:
          iVar4 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
          goto LAB_00b807ae;
        }
        if (wVar1 == L'\0') break;
        wVar1 = pwVar5[1];
        bVar9 = (ushort)wVar1 < (ushort)pwVar8[1];
        if (wVar1 != pwVar8[1]) goto LAB_00b807a9;
        pwVar5 = pwVar5 + 2;
        pwVar8 = pwVar8 + 2;
      } while (wVar1 != L'\0');
      iVar4 = 0;
LAB_00b807ae:
      if (iVar4 == 0) {
        puVar10 = param_4;
        goto LAB_00b807b5;
      }
    }
    local_c = local_c + 1;
  } while( true );
}



// 00b807de  Query_ElementValueByName

/* AI guess (low): Query_ElementValueByName - looks up element, returns value
   AI name (med): Looks up element by name, returns its value */

undefined4 Query_ElementValueByName(undefined4 param_1)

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



// 00b80808  Table_GetEntryOrDefault

/* AI guess (low): Table_GetEntryOrDefault - returns table entry by index or default slot
   AI name (med): Returns table slot by index, else default slot */

undefined4 * Table_GetEntryOrDefault(byte param_1)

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



// 00b8082e  Slot_SetOrClearHandle

/* AI name (med): Sets or clears slot handle, notifies on clear */

void Slot_SetOrClearHandle(undefined4 param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  int extraout_ECX;
  
  FUN_00b75ba6(param_1);
  piVar1 = (int *)Table_GetEntryOrDefault(param_3);
  if (param_2 == 0) {
    if (*piVar1 == extraout_ECX) {
      *piVar1 = 0;
      Global_ReleaseIfSet();
    }
  }
  else {
    *piVar1 = extraout_ECX;
  }
  return;
}



// 00b8085c  Global_ClearAndDestroyHandle

/* AI name (med): Clears global references to handle then destroys it */

void Global_ClearAndDestroyHandle(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = FUN_00b75ba6(param_1);
  if (DAT_0198857c == iVar1) {
    DAT_0198857c = 0;
  }
  piVar2 = &DAT_01988580;
  iVar3 = 4;
  do {
    if (*piVar2 == iVar1) {
      *piVar2 = 0;
    }
    piVar2 = piVar2 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  Global_ClearIfEquals(iVar1);
  return;
}



// 00b80898  Table_GetByteSlot

/* AI name (med): returns slot pointer by byte index */

undefined4 * Table_GetByteSlot(byte param_1)

{
  undefined4 *puVar1;
  
  if (param_1 == 0xff) {
    puVar1 = &DAT_019885c4;
  }
  else {
    puVar1 = (undefined4 *)(&DAT_019885c8 + (uint)param_1 * 4);
  }
  return puVar1;
}



// 00b808ba  Input_MapKeyCodeToSlot

/* AI name (med): maps key codes to input slot numbers */

undefined4 Input_MapKeyCodeToSlot(int param_1,int param_2)

{
  uint uVar1;
  undefined4 uStack_4;
  
  uVar1 = ~DAT_01987298 & 1;
  if (((param_1 == 0x5823) || (param_1 == 0x5812)) ||
     ((param_1 == 0x25 && (uVar1 != 0 || param_2 != 0)))) {
    return 1;
  }
  if (((param_1 == 0x5822) || (param_1 == 0x5813)) ||
     ((param_1 == 0x27 && (uVar1 != 0 || param_2 != 0)))) {
    uStack_4 = 2;
  }
  else if (((param_1 == 0x5820) || (param_1 == 0x5810)) ||
          ((param_1 == 0x26 && (uVar1 != 0 || param_2 != 0)))) {
    uStack_4 = 3;
  }
  else if (((param_1 == 0x5821) || (param_1 == 0x5811)) ||
          ((param_1 == 0x28 && (uVar1 != 0 || param_2 != 0)))) {
    uStack_4 = 4;
  }
  else if (param_1 == 9) {
    if (uVar1 == 0 && param_2 == 0) {
      return 0;
    }
    uStack_4 = 7;
  }
  else if ((param_1 == 0x5806) || ((param_1 == 0x21 && (uVar1 != 0 || param_2 != 0)))) {
    uStack_4 = 5;
  }
  else {
    if (param_1 != 0x5807) {
      if (param_1 != 0x22) {
        return 0;
      }
      if (uVar1 == 0 && param_2 == 0) {
        return 0;
      }
    }
    uStack_4 = 6;
  }
  return uStack_4;
}



// 00b8098e  Getter_HasPositiveCount

/* AI name (med): returns whether global count is positive */

bool Getter_HasPositiveCount(void)

{
  return 0 < DAT_01988590;
}



// 00b8099a  Get_Global019885c4

/* AI guess (low): Global_GetValue_19885c4 - Returns global dword at DAT_019885c4
   AI guess (low): Get_Global019885c4 - Returns global dword at DAT_019885c4
   AI name (med): returns global dword at DAT_019885c4 */

undefined4 Get_Global019885c4(void)

{
  return DAT_019885c4;
}



// 00b809a0  Input_ReadSlotValue

/* AI guess (low): Input_ReadSlotValue - reads value from input slot for valid indices
   AI name (med): Reads value from input slot for valid indices */

undefined4 Input_ReadSlotValue(undefined4 param_1)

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



// 00b809bb  Wrap_RegisterSlotFF

/* AI guess (low): Wrap_CallWithFF - calls helper with fixed second argument 0xff
   AI guess (low): Wrap_RegisterSlotFF - Calls Xui_RegisterSlot with fixed 0xff
   AI name (med): calls Xui_RegisterSlot with fixed 0xff */

void Wrap_RegisterSlotFF(undefined4 param_1)

{
  Xui_RegisterSlot(param_1,0xff);
  return;
}



// 00b809cc  Com_QueryPropertyValue

/* AI name (med): returns property value via lookup, E_INVALIDARG on null */

int Com_QueryPropertyValue(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 local_18 [20];
  
  puVar1 = param_2;
  if (param_2 == (undefined4 *)0x0) {
    iVar2 = -0x7ff8ffa9;
  }
  else {
    *param_2 = 0;
    uVar3 = FUN_00b75ba6(param_1);
    Alloc_TypedRecordB_Zeroed(&param_2);
    iVar2 = Resource_InvokeChainForHandle(uVar3,local_18);
    if (-1 < iVar2) {
      *puVar1 = param_2;
      iVar2 = 0;
    }
  }
  return iVar2;
}



// 00b80a16  Class_FindTypeIn4Slots

/* AI guess (low): Class_FindTypeIn4Slots - searches four type slots for match
   AI name (med): Searches four type slots for matching type */

undefined4 Class_FindTypeIn4Slots(undefined4 param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = DAT_019885c4;
  if ((DAT_019885c4 == 0) || (iVar2 = FUN_00b75ba6(param_1), iVar2 != iVar3)) {
    bVar1 = 0;
    while ((iVar3 = Input_ReadSlotValue(bVar1), iVar3 == 0 ||
           (iVar2 = FUN_00b75ba6(param_1), iVar3 != iVar2))) {
      bVar1 = bVar1 + 1;
      if (3 < bVar1) {
        return 0;
      }
    }
  }
  return 1;
}



// 00b80a65  Slot_FindIndexForHandle

/* AI name (med): Finds slot index matching handle, else sentinel values */

byte Slot_FindIndexForHandle(undefined4 param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = DAT_019885c4;
  if ((DAT_019885c4 != 0) && (iVar2 = FUN_00b75ba6(param_1), iVar3 == iVar2)) {
    return 0xff;
  }
  bVar1 = 0;
  while( true ) {
    iVar3 = Input_ReadSlotValue(bVar1);
    if ((iVar3 != 0) && (iVar2 = FUN_00b75ba6(param_1), iVar3 == iVar2)) break;
    bVar1 = bVar1 + 1;
    if (3 < bVar1) {
      return 0xfe;
    }
  }
  return bVar1;
}



// 00b80b61  Xui_RegisterOrInvalid

/* AI guess (low): Xui_RegisterOrInvalid - Runs registration or returns invalid-state code
   AI name (med): Runs registration, or returns invalid-state code */

undefined4 Xui_RegisterOrInvalid(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = Lookup_ResolveHandleToValue(param_1,DAT_019871d0);
  if (iVar1 == 0) {
    uVar2 = 0x80300016;
  }
  else {
    Handle_ReleaseAndClearFlag();
    uVar2 = 0;
  }
  return uVar2;
}



// 00b80b87  Input_CheckAndCommitBinding

/* AI guess (low): Input_CheckAndDispatchA - lookup check then dispatch helper call
   AI name (med): Lookup check, then commits binding */

undefined4 Input_CheckAndCommitBinding(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = Lookup_ResolveHandleToValue(param_1,DAT_019871d0);
  if (iVar1 == 0) {
    uVar2 = 0x80300016;
  }
  else {
    uVar2 = Xui_CommitBinding();
  }
  return uVar2;
}



// 00b80bab  Xui_ResetSceneState

/* AI guess (low): Xui_ResetSceneState - Looks up XUI object, resets state on success
   AI name (med): Looks up XUI object, resets normal states */

undefined4 Xui_ResetSceneState(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  iVar1 = Lookup_ResolveHandleToValue(param_1,DAT_019871d0);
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



// 00b80be9  Submit_ElementEvent

/* AI guess (low): Submit_ElementEvent - looks up element, submits event
   AI name (med): Looks up element, submits event state update */

undefined4 Submit_ElementEvent(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  iVar1 = Lookup_ResolveHandleToValue(param_1,DAT_019871d0);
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



// 00b80c30  Xui_GetIdFieldOrNegOne

/* AI guess (low): Xui_GetIdFieldOrNegOne - Looks up object, returns id field or minus one
   AI name (med): Looks up object, returns id field or -1 */

undefined4 Xui_GetIdFieldOrNegOne(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = Lookup_ResolveHandleToValue(param_1,DAT_019871d0);
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = *(undefined4 *)(iVar1 + 0xc);
  }
  return uVar2;
}



// 00b80c4e  Xui_SetFieldByName

/* AI name (med): Looks up XUI object and stores field value */

undefined4 Xui_SetFieldByName(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = Lookup_ResolveHandleToValue(param_1,DAT_019871d0);
  if (iVar1 == 0) {
    uVar2 = 0x80300016;
  }
  else {
    *(undefined4 *)(iVar1 + 0xc) = param_2;
    uVar2 = 0;
  }
  return uVar2;
}



// 00b80c74  Xui_IsFlag2Set

/* AI name (med): looks up object, tests flag bit 2 */

bool Xui_IsFlag2Set(undefined4 param_1)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = Lookup_ResolveHandleToValue(param_1,DAT_019871d0);
  bVar2 = false;
  if (iVar1 != 0) {
    bVar2 = (*(byte *)(iVar1 + 0x10) & 2) == 2;
  }
  return bVar2;
}



// 00b80c96  Xui_GetOrComputeValue

/* AI name (med): looks up value, computes if zero */

int Xui_GetOrComputeValue(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = Lookup_ResolveHandleToValue(param_1,DAT_019871f4);
  iVar3 = 0;
  if (iVar2 != 0) {
    piVar1 = (int *)(iVar2 + 0x14);
    if (*piVar1 == 0) {
      Audio_AcquireVoiceSlot
                (*(undefined4 *)(iVar2 + 0x10),*(undefined4 *)(iVar2 + 0xc),
                 *(undefined4 *)(iVar2 + 0x18),0,piVar1);
    }
    iVar3 = *piVar1;
  }
  return iVar3;
}



// 00b80ccd  Class_SetFieldViaLookup

/* AI guess (low): Class_SetFieldViaLookup - Looks up entry and sets field, error code on miss
   AI name (med): Looks up entry, sets field at +0x18 */

undefined4 Class_SetFieldViaLookup(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = Lookup_ResolveHandleToValue(param_1,DAT_019871f4);
  if (iVar1 == 0) {
    uVar2 = 0x80300016;
  }
  else {
    *(undefined4 *)(iVar1 + 0x18) = param_2;
    uVar2 = 0;
  }
  return uVar2;
}



// 00b80cf3  Prop_LookupValue

/* AI name (med): Looks up property record and returns its value */

undefined4 Prop_LookupValue(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = Lookup_ResolveHandleToValue(param_1,DAT_019871f4);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = *(undefined4 *)(iVar1 + 0x18);
  }
  return uVar2;
}



// 00b80d0c  Xui_GetPropertyDword

/* AI name (med): Looks up Xui property, returns dword at offset 0x1c */

undefined4 Xui_GetPropertyDword(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = Lookup_ResolveHandleToValue(param_1,DAT_019871f4);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = *(undefined4 *)(iVar1 + 0x1c);
  }
  return uVar2;
}



// 00b80d25  Xui_GetHandleById

/* AI name (med): lookup id, returns handle */

undefined4 Xui_GetHandleById(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_2 == (undefined4 *)0x0) {
    uVar1 = 0x80070057;
  }
  else {
    iVar2 = Lookup_ResolveHandleToValue(param_1,DAT_01987204);
    if (iVar2 == 0) {
      uVar1 = 0x80300016;
    }
    else {
      *param_2 = *(undefined4 *)(iVar2 + 4);
      uVar1 = 0;
    }
  }
  return uVar1;
}



// 00b80d5a  Lookup_HasEntry

/* AI guess (low): Wrap_00b75b31 - Calls FUN_00b75b31 only
   AI name (med): Lookup wrapper returning whether entry exists */

bool Lookup_HasEntry(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_00b75b31(param_1,DAT_019871e0);
  return iVar1 != 0;
}



// 00b80d72  XuiIsClassOf

/* AI name (med): checks class instance by class id */

bool XuiIsClassOf(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_00b75b31(param_1,DAT_019871e4);
  return iVar1 != 0;
}



// 00b80d8a  Handle_GetFieldOrZero

/* AI name (med): Looks up handle, returns field at offset 4 */

undefined4 Handle_GetFieldOrZero(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = Lookup_ResolveHandleToValue(param_1,DAT_019871e0);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = *(undefined4 *)(iVar1 + 4);
  }
  return uVar2;
}



// 00b80da3  Obj_HasFlagBit0Lookup

/* AI guess (low): Obj_HasFlagBit0 - looks up entry and tests bit 0
   AI name (med): Looks up entry, tests bit 0 of field */

bool Obj_HasFlagBit0Lookup(undefined4 param_1)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = Lookup_ResolveHandleToValue(param_1,DAT_019871e0);
  bVar2 = false;
  if (iVar1 != 0) {
    bVar2 = ((byte)*(undefined4 *)(iVar1 + 8) & 1) == 1;
  }
  return bVar2;
}



// 00b80dc5  Xui_GetPropertyPair

/* AI name (med): Looks up Xui property, returns two values, E_INVALIDARG check */

undefined4 Xui_GetPropertyPair(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((param_2 == (undefined4 *)0x0) || (param_3 == (undefined4 *)0x0)) {
    uVar2 = 0x80070057;
  }
  else {
    *param_2 = 0;
    *param_3 = 0;
    iVar1 = Lookup_ResolveHandleToValue(param_1,DAT_019871e0);
    if (iVar1 == 0) {
      uVar2 = 0x80300016;
    }
    else {
      *param_2 = *(undefined4 *)(iVar1 + 0xc);
      *param_3 = *(undefined4 *)(iVar1 + 0x10);
      uVar2 = 0;
    }
  }
  return uVar2;
}



// 00b80e1d  FUN_00b80e1d

/* AI guess (low): Global_GetCachedValue_00b80e1d - Returns cached global value
   AI guess (low): Global_GetCachedValue - Returns cached global at DAT_01988578
   AI guess (low): Get_GlobalCachedValue - returns cached global at DAT_01988578 */

undefined4 FUN_00b80e1d(void)

{
  return DAT_01988578;
}



// 00b80e46  Xui_SetDirtyFlagsRecursive

/* AI name (med): updates dirty flags on element and parents */

undefined4 Xui_SetDirtyFlagsRecursive(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  
  iVar1 = Lookup_ResolveHandleToValue(param_1,DAT_019871d8);
  if (iVar1 == 0) {
    uVar2 = 0x80070057;
  }
  else {
    if (*(int *)(iVar1 + 0x24) == 0) {
      iVar3 = Wrap_LookupStringResult(param_1);
      if (((iVar3 != 0) && (iVar4 = Lookup_ResolveHandleToValue(iVar3,DAT_019871d8), iVar4 != 0)) &&
         ((*(byte *)(iVar4 + 0x38) & 3) != 0)) {
        Class_InitTypedHandle(0x2a);
        Resource_InvokeChainForHandle(iVar3,extraout_ECX_00);
      }
    }
    else {
      iVar3 = Lookup_ResolveHandleToValue(*(int *)(iVar1 + 0x24),DAT_019871d8);
      if ((iVar3 != 0) && ((*(byte *)(iVar3 + 0x38) & 3) != 0)) {
        Class_InitTypedHandle(0x2a);
        Resource_InvokeChainForHandle(*(undefined4 *)(iVar1 + 0x24),extraout_ECX);
      }
    }
    if ((*(byte *)(iVar1 + 0x38) & 3) != 0) {
      Class_InitTypedHandle(0x2a);
      Resource_InvokeChainForHandle(param_1,extraout_ECX_01);
    }
    uVar2 = 0;
  }
  return uVar2;
}



// 00b80efa  Handle_GetDwordField

/* AI name (med): validates output, gets dword field from handle */

undefined4 Handle_GetDwordField(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_2 == (undefined4 *)0x0) {
    uVar1 = 0x80070057;
  }
  else {
    iVar2 = Lookup_ResolveHandleToValue(param_1,DAT_01987208);
    if (iVar2 == 0) {
      uVar1 = 0x80300016;
    }
    else {
      *param_2 = *(undefined4 *)(iVar2 + 4);
      uVar1 = 0;
    }
  }
  return uVar1;
}



// 00b80f2f  TLS_AdjustNestingCounter

/* AI name (med): increments or decrements TLS counter by flag */

void TLS_AdjustNestingCounter(int param_1)

{
  LPVOID pvVar1;
  
  pvVar1 = TlsGetValue(DAT_01165e98);
  if (param_1 == 0) {
    pvVar1 = (LPVOID)((int)pvVar1 + -1);
  }
  else {
    pvVar1 = (LPVOID)((int)pvVar1 + 1);
  }
  TlsSetValue(DAT_01165e98,pvVar1);
  return;
}



// 00b80f56  w_TlsGetValue

bool w_TlsGetValue(void)

{
  LPVOID pvVar1;
  
  pvVar1 = TlsGetValue(DAT_01165e98);
  return pvVar1 != (LPVOID)0x0;
}



// 00b80f6b  Obj_EnableRecursiveByLookup

/* AI guess (low): Obj_TwoStep - Two-step helper call
   AI name (med): Looks up entry, enables object recursively */

undefined4 Obj_EnableRecursiveByLookup(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = Lookup_ResolveHandleToValue(param_1,DAT_019871c4);
  if (iVar1 == 0) {
    uVar2 = 0x80300016;
  }
  else {
    Class_SetEnabledRecursive(param_2);
    uVar2 = 0;
  }
  return uVar2;
}



// 00b80f95  Query_IsFlagEcBit2Clear

/* AI guess (low): Query_HasFlagEc - Lookup then returns inverted flag bit
   AI name (med): Looks up entry, returns inverted bit 2 of 0xec */

uint Query_IsFlagEcBit2Clear(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = Lookup_ResolveHandleToValue(param_1,DAT_019871c4);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = ~(*(uint *)(iVar1 + 0xec) >> 2) & 1;
  }
  return uVar2;
}



// 00b80fbd  Xui_FindClassByNameWalk

/* AI guess (low): Xui_FindClassByName_00b80fbd - looks up XUI class and walks child registry
   AI name (med): Looks up class, walks child registry for match */

undefined4 Xui_FindClassByNameWalk(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  iVar1 = Lookup_ResolveHandleToValue(param_1,DAT_019871c4);
  uVar2 = 0;
  if (iVar1 != 0) {
    for (puVar3 = *(undefined4 **)(iVar1 + 0x1c); puVar3 != (undefined4 *)0x0;
        puVar3 = (undefined4 *)puVar3[9]) {
      iVar1 = Xui_QueryValueViaInvoke(*puVar3,param_2,param_3);
      if (iVar1 != 0) {
        param_1 = *puVar3;
        goto LAB_00b81005;
      }
    }
    iVar1 = Xui_QueryValueViaInvoke(param_1,param_2,param_3);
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



// 00b81017  Check_ValidateAndDispatch

/* AI guess (low): Check_ValidateAndDispatch - Validates via helper, returns error code otherwise
   AI name (med): Validates via helper, error code on missing entry */

undefined4 Check_ValidateAndDispatch(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = Lookup_ResolveHandleToValue(param_1,DAT_019871c4);
  if (iVar1 == 0) {
    uVar2 = 0x80300016;
  }
  else {
    uVar2 = Xui_AttachChildAndInvoke(param_2);
  }
  return uVar2;
}



// 00b8103f  Api_ResolveAndUnlink

/* AI guess (low): Api_ResolveAndCall - Resolves handle then calls helper or error
   AI name (med): Resolves handle, unlinks from list */

undefined4 Api_ResolveAndUnlink(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = Lookup_ResolveHandleToValue(param_1,DAT_019871c4);
  if (iVar1 == 0) {
    uVar2 = 0x80300016;
  }
  else {
    uVar2 = Obj_UnlinkFromList(0);
  }
  return uVar2;
}



// 00b81065  Obj_QueryStringProperty

/* AI guess (low): Obj_QueryStringProperty - Looks up property object, returns its string id or zero
   AI name (med): Looks up property object, returns its string id */

undefined4 Obj_QueryStringProperty(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  *param_2 = 0;
  iVar1 = Lookup_ResolveHandleToValue(param_1,DAT_019871c4);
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



// 00b810a1  Handle_GetChildValue

/* AI name (med): gets child value from handle, zero when empty */

undefined4 Handle_GetChildValue(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  *param_2 = 0;
  iVar1 = Lookup_ResolveHandleToValue(param_1,DAT_019871c4);
  if (iVar1 == 0) {
    uVar2 = 0x80300016;
  }
  else {
    if (*(undefined4 **)(iVar1 + 0x18) == (undefined4 *)0x0) {
      uVar2 = 0;
    }
    else {
      uVar2 = FUN_00b75ba6(**(undefined4 **)(iVar1 + 0x18));
    }
    *param_2 = uVar2;
    uVar2 = 0;
  }
  return uVar2;
}



// 00b810dd  Xui_GetClassHandle

/* AI name (med): looks up node, returns class or error 0x80300016 */

undefined4 Xui_GetClassHandle(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  *param_2 = 0;
  iVar1 = Lookup_ResolveHandleToValue(param_1,DAT_019871c4);
  if (iVar1 == 0) {
    uVar2 = 0x80300016;
  }
  else {
    if (*(undefined4 **)(iVar1 + 0x1c) == (undefined4 *)0x0) {
      uVar2 = 0;
    }
    else {
      uVar2 = FUN_00b75ba6(**(undefined4 **)(iVar1 + 0x1c));
    }
    *param_2 = uVar2;
    uVar2 = 0;
  }
  return uVar2;
}



// 00b81119  Xui_QueryNodeName

/* AI name (med): finds node name or error code */

undefined4 Xui_QueryNodeName(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  *param_2 = 0;
  iVar1 = Lookup_ResolveHandleToValue(param_1,DAT_019871c4);
  if (iVar1 == 0) {
    uVar2 = 0x80300016;
  }
  else {
    if (*(undefined4 **)(iVar1 + 0x20) == (undefined4 *)0x0) {
      uVar2 = 0;
    }
    else {
      uVar2 = FUN_00b75ba6(**(undefined4 **)(iVar1 + 0x20));
    }
    *param_2 = uVar2;
    uVar2 = 0;
  }
  return uVar2;
}



// 00b81155  Lookup_GetOwnedValue

/* AI name (med): looks up entry and returns error code */

undefined4 Lookup_GetOwnedValue(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  *param_2 = 0;
  iVar1 = Lookup_ResolveHandleToValue(param_1,DAT_019871c4);
  if (iVar1 == 0) {
    uVar2 = 0x80300016;
  }
  else {
    if (*(undefined4 **)(iVar1 + 0x24) == (undefined4 *)0x0) {
      uVar2 = 0;
    }
    else {
      uVar2 = FUN_00b75ba6(**(undefined4 **)(iVar1 + 0x24));
    }
    *param_2 = uVar2;
    uVar2 = 0;
  }
  return uVar2;
}



// 00b81191  Xui_LinkNodesIfValid

/* AI guess (low): Xui_CallIfValid - Checks helper result, else returns error code or forwards
   AI name (med): Looks up entry, links graph nodes */

undefined4
Xui_LinkNodesIfValid(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = Lookup_ResolveHandleToValue(param_1,DAT_019871c4);
  if (iVar1 == 0) {
    uVar2 = 0x80300016;
  }
  else {
    uVar2 = Graph_LinkNodes(param_2,param_3,param_4);
  }
  return uVar2;
}



// 00b811c1  Handle_LookupAndSetValue

/* AI guess (low): Handle_LookupAndSetValue - lookup then forwards to helper or returns error
   AI name (med): Looks up handle, forwards value to setter */

undefined4 Handle_LookupAndSetValue(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = Lookup_ResolveHandleToValue(param_1,DAT_019871c4);
  if (iVar1 == 0) {
    uVar2 = 0x80300016;
  }
  else {
    uVar2 = Xui_CopyStateBlock16(param_2);
  }
  return uVar2;
}



// 00b811e9  Wrap_CopyFromMember16

/* AI guess (low): Wrap_00b80311 - Forwards two args to helpers
   AI guess (low): Wrap_CopyFromMember16 - Looks up entry, forwards to Struct_CopyFromMember16
   AI name (med): looks up entry, forwards to copy helper */

undefined4 Wrap_CopyFromMember16(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = Lookup_ResolveHandleToValue(param_1,DAT_019871c4);
  if (iVar1 == 0) {
    uVar2 = 0x80300016;
  }
  else {
    uVar2 = Struct_CopyFromMember16(param_2);
  }
  return uVar2;
}



// 00b81211  Wrap_Forward00b8938a

/* AI guess (low): Wrap_00b8938a - Forwards two args to helpers
   AI guess (low): Wrap_00b8938aForward - Looks up entry, forwards to FUN_00b8938a
   AI name (med): looks up entry, forwards to helper */

undefined4 Wrap_Forward00b8938a(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = Lookup_ResolveHandleToValue(param_1,DAT_019871c4);
  if (iVar1 == 0) {
    uVar2 = 0x80300016;
  }
  else {
    uVar2 = Copy_Vec3FromField2c(param_2);
  }
  return uVar2;
}



// 00b81239  Xui_SetPropertyChecked

/* AI guess (low): Xui_SetPropertyChecked - lookup then set property, error on miss
   AI name (med): Looks up entry, sets property via FUN_00b91e74 */

undefined4 Xui_SetPropertyChecked(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = Lookup_ResolveHandleToValue(param_1,DAT_019871c4);
  if (iVar1 == 0) {
    uVar2 = 0x80300016;
  }
  else {
    uVar2 = Obj_SetPositionScaled(param_2);
  }
  return uVar2;
}



// 00b81289  Obj_GetVec3Field0x38OrError

/* AI guess (low): Obj_GetOrErrorCode - looks up object, returns error code when missing
   AI name (med): Looks up object, returns vec3 field at 0x38 */

undefined4 Obj_GetVec3Field0x38OrError(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = Lookup_ResolveHandleToValue(param_1,DAT_019871c4);
  if (iVar1 == 0) {
    uVar2 = 0x80300016;
  }
  else {
    uVar2 = Obj_GetVec3Field0x38(param_2);
  }
  return uVar2;
}



// 00b812b1  Xui_UpdateLayoutFlagsChecked

/* AI guess (low): Query_ValidateThenApply - validates by helper, error 0x80300016 on failure
   AI name (med): Validates lookup, then updates layout flags */

undefined4 Xui_UpdateLayoutFlagsChecked(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = Lookup_ResolveHandleToValue(param_1,DAT_019871c4);
  if (iVar1 == 0) {
    uVar2 = 0x80300016;
  }
  else {
    uVar2 = Xui_UpdateLayoutFlags(param_2);
  }
  return uVar2;
}



// 00b812d9  Xui_CopyRectAndSetFlagChecked

/* AI guess (low): Xui_SetOrInvalid - Runs setter or returns invalid-state code
   AI name (med): Looks up entry, copies rect and sets flag */

undefined4 Xui_CopyRectAndSetFlagChecked(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = Lookup_ResolveHandleToValue(param_1,DAT_019871c4);
  if (iVar1 == 0) {
    uVar2 = 0x80300016;
  }
  else {
    uVar2 = Obj_CopyRectAndSetFlag(param_2);
  }
  return uVar2;
}



// 00b81355  Xui_ReadValueChecked

/* AI guess (low): Xui_ResolveAndGetValue_00b81355 - looks up XUI entry and reads value, error if
   missing
   AI name (med): Looks up XUI entry, reads value, error when missing */

undefined4 Xui_ReadValueChecked(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = Lookup_ResolveHandleToValue(param_1,DAT_019871c4);
  if (iVar1 == 0) {
    uVar2 = 0x80300016;
  }
  else {
    uVar2 = Class_SetVec3AndFlag(param_2);
  }
  return uVar2;
}



// 00b8137d  Xui_CopyVec3At54Checked

/* AI guess (low): UI_GetControlProp - Looks up control and returns property result
   AI name (med): Looks up control, copies vec3 at offset 0x54 */

undefined4 Xui_CopyVec3At54Checked(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = Lookup_ResolveHandleToValue(param_1,DAT_019871c4);
  if (iVar1 == 0) {
    uVar2 = 0x80300016;
  }
  else {
    uVar2 = Accessor_CopyVec3At54_00b895ae(param_2);
  }
  return uVar2;
}



// 00b813a5  Xui_GetPropertyDword

/* AI name (med): reads property value from element into output */

undefined4 Xui_GetPropertyDword(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  *param_2 = 0;
  iVar1 = Lookup_ResolveHandleToValue(param_1,DAT_019871c4);
  if (iVar1 == 0) {
    uVar2 = 0x80300016;
  }
  else {
    *param_2 = *(undefined4 *)(iVar1 + 4);
    uVar2 = 0;
  }
  return uVar2;
}



// 00b813d2  Xui_FindNamedEntryChecked

/* AI guess (low): Unk_ProcessDispatch - Dispatch helper calls, no clear purpose
   AI name (med): Validates args, looks up entry, finds named entry */

undefined4 Xui_FindNamedEntryChecked(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((param_2 == 0) || (param_3 == (undefined4 *)0x0)) {
    uVar2 = 0x80070057;
  }
  else {
    *param_3 = 0;
    iVar1 = Lookup_ResolveHandleToValue(param_1,DAT_019871c4);
    if (iVar1 == 0) {
      uVar2 = 0x80300016;
    }
    else {
      uVar2 = Ui_FindNamedEntry(param_2,param_3);
    }
  }
  return uVar2;
}



// 00b81416  Obj_WalkUntilHandleMatch

/* AI guess (low): Obj_ProcessLookup - Looks up and processes via helper
   AI name (med): Walks object list until handle matches target */

undefined4 Obj_WalkUntilHandleMatch(undefined4 param_1,int param_2)

{
  int iVar1;
  
  do {
    iVar1 = Obj_QueryStringProperty(param_2,&param_2);
    if (iVar1 < 0) {
      return 0;
    }
    iVar1 = FUN_00b75ba6(param_1);
  } while (iVar1 != param_2);
  return 1;
}



// 00b814a4  Lookup_GetIdOutParam

/* AI name (med): Looks up id, writes result to out pointer, returns HRESULT */

undefined4 Lookup_GetIdOutParam(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_2 == (undefined4 *)0x0) {
    uVar1 = 0x80070057;
  }
  else {
    *param_2 = 0;
    iVar2 = Lookup_ResolveHandleToValue(param_1,DAT_019871c4);
    if (iVar2 == 0) {
      uVar1 = 0x80300016;
    }
    else {
      *param_2 = *(undefined4 *)(iVar2 + 8);
      uVar1 = 0;
    }
  }
  return uVar1;
}



// 00b814dc  Handle_GetField0xE4

/* AI name (med): validates output, reads field 0xE4 from handle */

undefined4 Handle_GetField0xE4(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_2 == (undefined4 *)0x0) {
    uVar1 = 0x80070057;
  }
  else {
    iVar2 = Lookup_ResolveHandleToValue(param_1,DAT_019871c4);
    if (iVar2 == 0) {
      uVar1 = 0x80300016;
    }
    else {
      *param_2 = *(undefined4 *)(iVar2 + 0xe4);
      uVar1 = 0;
    }
  }
  return uVar1;
}



// 00b81514  Xui_SetField0xE8Checked

/* AI guess (low): Xui_CheckAndCall - Checks XUI handle then forwards to helper
   AI name (med): Looks up entry, sets field at 0xe8 */

undefined4 Xui_SetField0xE8Checked(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = Lookup_ResolveHandleToValue(param_1,DAT_019871c4);
  if (iVar1 == 0) {
    uVar2 = 0x80300016;
  }
  else {
    uVar2 = Obj_SetField0xE8Return0(param_2);
  }
  return uVar2;
}



// 00b8153c  Xui_GetPropertyOut0xE8

/* AI name (med): reads element field at offset 0xe8 into output */

undefined4 Xui_GetPropertyOut0xE8(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_2 == (undefined4 *)0x0) {
    uVar1 = 0x80070057;
  }
  else {
    iVar2 = Lookup_ResolveHandleToValue(param_1,DAT_019871c4);
    if (iVar2 == 0) {
      uVar1 = 0x80300016;
    }
    else {
      *param_2 = *(undefined4 *)(iVar2 + 0xe8);
      uVar1 = 0;
    }
  }
  return uVar1;
}



// 00b81574  Xui_SetNibbleAt8Checked

/* AI guess (low): Obj_CallOrErrorCode - looks up object, calls helper, returns error when missing
   AI name (med): Looks up object, sets nibble flags at +8 */

undefined4 Xui_SetNibbleAt8Checked(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = Lookup_ResolveHandleToValue(param_1,DAT_019871c4);
  if (iVar1 == 0) {
    uVar2 = 0x80300016;
  }
  else {
    Flags_SetNibbleAt8(param_2);
    uVar2 = 0;
  }
  return uVar2;
}



// 00b8159e  Lookup_GetFlagNibbleOut

/* AI guess (low): Wrap_b80311 - Forwards to FUN_00b80311
   AI name (med): Validates output pointer, reads flag nibble via lookup */

undefined4 Lookup_GetFlagNibbleOut(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_2 == (undefined4 *)0x0) {
    uVar1 = 0x80070057;
  }
  else {
    iVar2 = Lookup_ResolveHandleToValue(param_1,DAT_019871c4);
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



// 00b815d7  Xui_SetOwnedObject38Checked

/* AI guess (low): Setter_CallIfFound - Lookup; error code if missing, else helper call
   AI name (med): Looks up entry, sets owned object at 0x38 */

undefined4 Xui_SetOwnedObject38Checked(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = Lookup_ResolveHandleToValue(param_1,DAT_019871c4);
  if (iVar1 == 0) {
    uVar2 = 0x80300016;
  }
  else {
    uVar2 = Class_SetOwnedObject38(param_2);
  }
  return uVar2;
}



// 00b8163b  Xui_QueryStringPropertyChecked

/* AI guess (low): Obj_QueryStringProperty_00b8163b - Looks up object and queries string through
   helper
   AI name (med): Looks up object, queries string property */

undefined4 Xui_QueryStringPropertyChecked(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  *param_2 = 0;
  iVar1 = Lookup_ResolveHandleToValue(param_1,DAT_019871c4);
  if (iVar1 == 0) {
    uVar2 = 0x80300016;
  }
  else {
    uVar2 = Xui_CopyDwordField0xE0(param_2);
  }
  return uVar2;
}



// 00b81669  Xui_ReleaseTreeChecked

/* AI guess (low): XuiLookupValueByName - looks up value by name then reads
   AI name (med): Looks up object, releases tree recursively */

undefined4 Xui_ReleaseTreeChecked(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = Lookup_ResolveHandleToValue(param_1,DAT_019871c4);
  if (iVar1 == 0) {
    uVar2 = 0x80300016;
  }
  else {
    uVar2 = Obj_ReleaseTreeRecursive(param_2);
  }
  return uVar2;
}



// 00b81691  Xui_PropagateToChildrenChecked

/* AI guess (low): Input_CheckAndDispatchB - lookup check then dispatch with five arguments
   AI name (med): Looks up entry, propagates call to children */

undefined4
Xui_PropagateToChildrenChecked
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = Lookup_ResolveHandleToValue(param_1,DAT_019871c4);
  if (iVar1 == 0) {
    uVar2 = 0x80300016;
  }
  else {
    uVar2 = Xui_PropagateToChildren(param_2,param_3,param_4,param_5,param_6);
  }
  return uVar2;
}



// 00b816c7  Xui_GetValueByName

/* AI name (med): Null-checks output, looks up named value into pointer */

undefined4 Xui_GetValueByName(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_3 == (undefined4 *)0x0) {
    uVar1 = 0x80070057;
  }
  else {
    *param_3 = 0xffffffff;
    iVar2 = Lookup_ResolveHandleToValue(param_1,DAT_019871c4);
    if (iVar2 == 0) {
      uVar1 = 0x80300016;
    }
    else {
      uVar1 = Lookup_NameIndexStore(param_2,param_3);
    }
  }
  return uVar1;
}



// 00b81704  Xui_SetFlagOnObject

/* AI name (med): looks up object by name, sets or clears flag 8 */

undefined4 Xui_SetFlagOnObject(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = Lookup_ResolveHandleToValue(param_1,DAT_019871c4);
  if (iVar1 == 0) {
    uVar2 = 0x80300016;
  }
  else {
    if (param_2 == 0) {
      *(uint *)(iVar1 + 0xec) = *(uint *)(iVar1 + 0xec) & 0xfffffff7;
    }
    else {
      *(uint *)(iVar1 + 0xec) = *(uint *)(iVar1 + 0xec) | 8;
    }
    uVar2 = 0;
  }
  return uVar2;
}



// 00b8173a  Xui_ApplyFlagsInit

/* AI guess (low): Unk_Calls_b7fd3b - Calls several helpers, purpose unclear
   AI name (med): Applies init by flag bits 1 and 4 with helpers */

undefined4 Xui_ApplyFlagsInit(int param_1,uint param_2)

{
  undefined1 local_1c [24];
  
  if (param_2 != 0) {
    if (param_1 != 0) {
      Alloc_TypedRecord28_Field(param_2);
      Tree_RefcountWalkByHandle(param_1,local_1c);
    }
    if ((param_2 & 1) != 0) {
      Global_ConditionalUpdate(0);
    }
    if ((param_2 & 4) != 0) {
      Subsystem_TryInitOnce();
    }
  }
  return 0;
}



// 00b81786  Xui_IsFlag2000Set

/* AI guess (low): Xui_IsFlag2000Set - returns whether flag 0x2000 is set
   AI name (med): Returns whether flag 0x2000 is set in field 0xec */

undefined4 Xui_IsFlag2000Set(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = Lookup_ResolveHandleToValue(param_1,DAT_019871c4);
  if ((iVar1 != 0) && ((*(ushort *)(iVar1 + 0xec) & 0x2000) != 0)) {
    uVar2 = 1;
  }
  return uVar2;
}



// 00b817ae  Tree_ApplyFlagRecursive

/* AI name (med): recursively sets or clears flag on child tree nodes */

undefined4 Tree_ApplyFlagRecursive(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_1;
  if (param_2 == 0) {
    iVar2 = Lookup_ResolveHandleToValue(param_1,DAT_019871c4);
    if (iVar2 != 0) {
      *(uint *)(iVar2 + 0xec) = *(uint *)(iVar2 + 0xec) & 0xffffdfff;
    }
    Xui_PropagateToChildrenChecked(iVar1,0,0,0xffffffff,1,0);
    Handle_GetChildValue(iVar1,&param_1);
    while (param_1 != 0) {
      Tree_ApplyFlagRecursive(param_1,0);
      Xui_QueryNodeName(param_1,&param_1);
    }
    iVar2 = FUN_00b75b31(iVar1,DAT_019871d0);
    if (iVar2 != 0) {
      Wrap_InvokeWithStatus(iVar1);
    }
  }
  else {
    iVar1 = Lookup_ResolveHandleToValue(param_1,DAT_019871c4);
    if (iVar1 != 0) {
      *(uint *)(iVar1 + 0xec) = *(uint *)(iVar1 + 0xec) | 0x2000;
    }
    Xui_ReleaseTreeChecked(param_1,0);
    Handle_GetChildValue(param_1,&param_1);
    while (param_1 != 0) {
      Tree_ApplyFlagRecursive(param_1,param_2);
      Xui_QueryNodeName(param_1,&param_1);
    }
  }
  return 0;
}



// 00b81879  Tree_ApplyFlagAndInit

/* AI guess (low): Unk_ForwardThreeCalls - three helper calls on parameters with local buffer
   AI name (med): Applies flag recursively, zero-inits and stores record */

void Tree_ApplyFlagAndInit(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_1c [24];
  
  Tree_ApplyFlagRecursive(param_1,param_2);
  Obj_ZeroInitStore0x805(param_2);
  Tree_RefcountWalkByHandle(param_1,local_1c);
  return;
}



// 00b81a1b  Obj_SetFieldByIndex

/* AI name (med): stores value into field 0x4c or 0x48 by index */

undefined4 Obj_SetFieldByIndex(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = Query_ElementValueByName(param_1);
  if (iVar1 == 0) {
    uVar2 = 0x8030000a;
  }
  else {
    if (param_2 == 1) {
      *(undefined4 *)(iVar1 + 0x4c) = param_3;
    }
    else {
      *(undefined4 *)(iVar1 + 0x48) = param_3;
    }
    uVar2 = 0;
  }
  return uVar2;
}



// 00b81a47  Xui_ForwardToBf02Checked

/* AI guess (low): Unk_XuiDispatch - Calls XUI helpers in sequence
   AI name (med): Looks up entry, forwards to FUN_00b8bf02 */

undefined4 Xui_ForwardToBf02Checked(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = Lookup_ResolveHandleToValue(param_1,DAT_019871bc);
  if (iVar1 == 0) {
    uVar2 = 0x80300016;
  }
  else {
    uVar2 = Obj_AssignWStrAt0x20(param_2);
  }
  return uVar2;
}



// 00b81a6f  Obj_ReleaseLookupEntry

/* AI guess (low): Obj_ReleaseLookupEntry - Looks up object and releases it if found
   AI name (med): Looks up object, releases entry when found */

void Obj_ReleaseLookupEntry(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = Lookup_ResolveHandleToValue(param_1,DAT_019871bc);
  if (iVar1 != 0) {
    Getter_DwordAt0x20();
  }
  return;
}



// 00b81a8c  Xui_SetValueByName

/* AI guess (low): Xui_SetValueByName - finds element by name and sets value
   AI name (med): Finds element by name, sets value via B777c9 */

undefined4 Xui_SetValueByName(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00b75b31(param_1,DAT_01987224);
  if (iVar1 == 0) {
    uVar2 = 0x8030000a;
  }
  else {
    Resource_GetByHandle(iVar1,&param_1);
    uVar2 = Obj_SetDirtyAndAssignName(param_2);
  }
  return uVar2;
}



// 00b81ac1  Prop_GetDwordByName

/* AI name (med): Finds named property and writes its dword value */

undefined4 Prop_GetDwordByName(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  puVar1 = param_2;
  if (param_2 == (undefined4 *)0x0) {
    uVar2 = 0x80070057;
  }
  else {
    iVar3 = FUN_00b75b31(param_1,DAT_01987224);
    if (iVar3 == 0) {
      uVar2 = 0x8030000a;
    }
    else {
      Resource_GetByHandle(iVar3,&param_2);
      *puVar1 = param_2[1];
      uVar2 = 0;
    }
  }
  return uVar2;
}



// 00b81b05  Xui_GetProp80

/* AI guess (low): Xui_GetProp80 - Reads property at offset 0x80
   AI name (med): Looks up element, reads property at 0x80 */

undefined4 Xui_GetProp80(int param_1)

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



// 00b81b38  Xui_FillStruct12Checked

/* AI guess (low): Unk_ProcessThreeB - Three helper calls, no clear purpose
   AI name (med): Validates struct size 12, fills from lookup */

undefined4 Xui_FillStruct12Checked(undefined4 param_1,int *param_2)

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
      Xui_MapStateToOutput(piVar1);
      uVar2 = 0;
    }
  }
  return uVar2;
}



// 00b81b85  Handle_SetRange

/* AI name (med): validates handle, sets range with ordering check */

undefined4 Handle_SetRange(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = Lookup_ResolveHandleToValue(param_1,DAT_019886b0);
  if (iVar1 == 0) {
    uVar2 = 0x80300016;
  }
  else if (param_2 < param_3) {
    Obj_SetPairFields8C(param_2,param_3);
    uVar2 = 0;
  }
  else {
    uVar2 = 0x80070057;
  }
  return uVar2;
}



// 00b81bc1  Class_InitWithLookupPairChecked

/* AI guess (low): Class_InitWithLookupPair - Validates two pointers, looks up entry, calls helper
   AI name (med): Validates two pointers, looks up entry, calls helper */

undefined4 Class_InitWithLookupPairChecked(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((param_2 == 0) || (param_3 == 0)) {
    uVar2 = 0x80070057;
  }
  else {
    iVar1 = Lookup_ResolveHandleToValue(param_1,DAT_019886b0);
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



// 00b81c03  Obj_SetValueOrError

/* AI guess (low): Obj_SetValueOrError - looks up object, forwards value to helper, error when
   missing
   AI name (med): Looks up object, clamps and formats value */

undefined4 Obj_SetValueOrError(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = Lookup_ResolveHandleToValue(param_1,DAT_019886b0);
  if (iVar1 == 0) {
    uVar2 = 0x80300016;
  }
  else {
    Value_ClampAndFormat(param_2);
    uVar2 = 0;
  }
  return uVar2;
}



// 00b81c95  Ctx_ValidateAndRegister

/* AI name (med): rejects null args, registers context, returns HRESULT */

undefined4 Ctx_ValidateAndRegister(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((param_2 == 0) || (param_3 == 0)) {
    uVar2 = 0x80070057;
  }
  else {
    iVar1 = Lookup_ResolveHandleToValue(param_1,DAT_019886ac);
    if (iVar1 == 0) {
      uVar2 = 0x80300016;
    }
    else {
      Obj_GetPairOut(param_2,param_3);
      uVar2 = 0;
    }
  }
  return uVar2;
}



// 00b81cd7  Xui_SetElementByName

/* AI name (med): looks up element by name, sets visual */

undefined4 Xui_SetElementByName(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = Lookup_ResolveHandleToValue(param_1,DAT_019886ac);
  if (iVar1 == 0) {
    uVar2 = 0x80300016;
  }
  else {
    Slider_SetValueClamped(param_2);
    uVar2 = 0;
  }
  return uVar2;
}



// 00b81d01  Com_CreateInstanceOut

/* AI name (med): creates instance via helper, returns HRESULT-style code */

undefined4 Com_CreateInstanceOut(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_2 == (undefined4 *)0x0) {
    uVar1 = 0x80070057;
  }
  else {
    iVar2 = Lookup_ResolveHandleToValue(param_1,DAT_019886ac);
    if (iVar2 == 0) {
      uVar1 = 0x80300016;
    }
    else {
      uVar1 = Get_FieldOffset18();
      *param_2 = uVar1;
      uVar1 = 0;
    }
  }
  return uVar1;
}



// 00b81e0e  Xui_CreateObjectWithInit

/* AI name (med): Allocates 0x10 object, runs init, returns HRESULT codes */

int Xui_CreateObjectWithInit(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  if ((param_1 == 0) || (param_2 == (int *)0x0)) {
    iVar1 = -0x7ff8ffa9;
  }
  else {
    *param_2 = 0;
    iVar1 = Mem_AllocWithFloatConst(0x10);
    if (iVar1 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = Obj_ZeroInitFour();
    }
    if (iVar2 == 0) {
      iVar1 = -0x7ff8fff2;
    }
    else {
      iVar1 = Parse_SiuxHeaderRecords(param_1);
      if (iVar1 < 0) {
        Table_ClearEntries();
        SafeFree_Object(iVar2);
      }
      else {
        *param_2 = iVar2;
      }
    }
  }
  return iVar1;
}



// 00b81e77  Remove_ElementById

/* AI name (med): looks up element and frees it */

undefined4 Remove_ElementById(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = Stub_ReturnFirstArg(param_1);
  if (iVar1 == 0) {
    uVar2 = 0x80070057;
  }
  else {
    Table_ClearEntries();
    SafeFree_Object(iVar1);
    uVar2 = 0;
  }
  return uVar2;
}



// 00b81ebc  Xui_DispatchNotifyValue

/* AI guess (low): Xui_DispatchNotifyValue - looks up element and dispatches notify helper
   AI name (med): Looks up element, dispatches notify on found index */

void Xui_DispatchNotifyValue(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = Stub_ReturnFirstArg(param_1);
  if (iVar1 != 0) {
    Sorted_FindStringIndex(param_2,&param_1);
  }
  return;
}



// 00b81f05  Input_DispatchChecked

/* AI guess (low): Input_CheckAndDispatchC - lookup check then dispatch with two arguments
   AI name (med): Lookup check, then dispatches with two arguments */

undefined4 Input_DispatchChecked(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = Lookup_ResolveHandleToValue(param_1,DAT_019871c4);
  if (iVar1 == 0) {
    uVar2 = 0x80300016;
  }
  else {
    uVar2 = Wrap_ComputeCompoundApply(param_2,param_3);
  }
  return uVar2;
}



// 00b81f31  Wrap_ObjCopyAndRelease

/* AI guess (low): Wrap_CallB88fb5 - single call wrapper, no other logic
   AI guess (low): Wrap_CallB88fb5 - Single call wrapper forwarding two arguments
   AI name (med): Single call forwarding two args to Obj_CopyAndReleaseChild */

void Wrap_ObjCopyAndRelease(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Obj_CopyAndReleaseChild(param_2,param_3);
  return;
}



// 00b8207e  Table_FindWideStrIndex

/* AI name (med): Linear search of wide-string table, returns index */

int Table_FindWideStrIndex(ushort *param_1)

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
LAB_00b820b8:
          iVar4 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
          goto LAB_00b820bd;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar5[1];
        bVar7 = uVar1 < puVar3[1];
        if (uVar1 != puVar3[1]) goto LAB_00b820b8;
        puVar5 = puVar5 + 2;
        puVar3 = puVar3 + 2;
      } while (uVar1 != 0);
      iVar4 = 0;
LAB_00b820bd:
      if (iVar4 == 0) {
        return iVar2;
      }
      iVar2 = iVar2 + 1;
      puVar6 = puVar6 + 3;
    } while (iVar2 < (int)in_ECX[2]);
  }
  return -1;
}



// 00b820ff  Table_FindWideKeyIndex

/* AI guess (low): Unk_Leaf_00b820ff - Leaf routine, no callees or strings
   AI name (med): Searches wide-key table for match, returns index or -1 */

int Table_FindWideKeyIndex(ushort *param_1)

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



// 00b821bc  Obj_InitAndQuery

/* AI guess (low): Obj_InitAndQuery - initializes outputs, queries helper with flags
   AI name (med): Initializes outputs, queries helper with flags */

void Obj_InitAndQuery(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  
  param_3[1] = 0;
  *param_3 = 0;
  XuiGetPropertyPair(param_1,param_3 + 2,param_3 + 3);
  piVar1 = (int *)(in_ECX + 0x10);
  if (((*piVar1 == 0) && (param_2 != 0)) &&
     (iVar2 = Audio_AcquireVoiceSlot
                        (*(undefined4 *)(in_ECX + 0xc),*(undefined4 *)(in_ECX + 8),
                         *(undefined4 *)(in_ECX + 0x14),0,piVar1), iVar2 < 0)) {
    return;
  }
  Text_QueryRectLocked
            (*piVar1,param_2,0xffffffff,*(undefined4 *)(in_ECX + 0x14),
             *(undefined4 *)(in_ECX + 0x18),param_3);
  return;
}



// 00b8221e  Pair8Array_Copy

/* AI name (med): allocates and copies eight-byte pairs, sets flag */

undefined4 Pair8Array_Copy(int param_1,uint param_2)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) != 0) {
    puVar1 = (uint *)(*(int *)(in_ECX + 0x10) + 0x84);
    *puVar1 = *puVar1 | 1;
  }
  Holder_FreeAndNull();
  if (0 < (int)param_2) {
    iVar3 = Mem_AllocWithFloatConst
                      (-(uint)((int)((ulonglong)param_2 * 8 >> 0x20) != 0) |
                       (uint)((ulonglong)param_2 * 8));
    *(int *)(in_ECX + 8) = iVar3;
    if (iVar3 == 0) {
      return 0x8007000e;
    }
    iVar3 = 0;
    *(uint *)(in_ECX + 4) = param_2;
    if (0 < (int)param_2) {
      do {
        iVar2 = *(int *)(in_ECX + 8);
        iVar4 = iVar3 * 8;
        *(undefined4 *)(iVar2 + iVar4) = *(undefined4 *)(iVar4 + param_1);
        iVar3 = iVar3 + 1;
        *(undefined4 *)(iVar2 + 4 + iVar4) = *(undefined4 *)(iVar4 + 4 + param_1);
      } while (iVar3 < (int)param_2);
    }
  }
  return 0;
}



// 00b82294  Xui_SetStateAndValues

/* AI guess (low): Xui_SetStateAndValues - Sets state flags and two value pairs, validates mode
   range
   AI name (med): Sets state flags and value pairs, validates mode range */

int Xui_SetStateAndValues
              (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
      Obj_SetEnabledFlagAndForward(param_1 == 3);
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



// 00b82328  Obj_ReplaceOwnedPtr

/* AI name (med): frees old pointer then stores new one */

void Obj_ReplaceOwnedPtr(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0xc);
  if (iVar1 != 0) {
    Table_ClearEntries();
    SafeFree_Object(iVar1);
  }
  *(undefined4 *)(in_ECX + 0xc) = param_1;
  return;
}



// 00b8234c  Lookup_GetFieldLocked

/* AI name (med): Under critical section, returns field 3 of found entry */

undefined4 Lookup_GetFieldLocked(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01988548);
  if (param_1 == 0) {
    puVar1 = &DAT_019885b4;
  }
  else {
    iVar2 = Table_FindWideStrIndex(param_1);
    if ((iVar2 == -1) ||
       (puVar1 = *(undefined4 **)(DAT_01988598 + iVar2 * 4), puVar1 == (undefined4 *)0x0))
    goto LAB_00b8238c;
  }
  uVar3 = puVar1[3];
LAB_00b8238c:
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01988548);
  return uVar3;
}



// 00b8239a  Path_JoinWideStrings

/* AI name (med): allocates and concatenates wide strings */

undefined4
Path_JoinWideStrings
          (short *param_1,short *param_2,undefined4 *param_3,undefined4 *param_4,undefined4 *param_5
          )

{
  undefined4 *puVar1;
  short sVar2;
  short *psVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  short *psVar7;
  
  if (((param_3 == (undefined4 *)0x0) || (param_4 == (undefined4 *)0x0)) ||
     (param_5 == (undefined4 *)0x0)) {
    uVar5 = 0x80070057;
  }
  else {
    *param_3 = 0;
    *param_4 = 0;
    *param_5 = 0;
    if (param_2 == (short *)0x0) {
      psVar7 = param_1;
    }
    else {
      psVar7 = param_2;
      do {
        sVar2 = *psVar7;
        psVar7 = psVar7 + 1;
      } while (sVar2 != 0);
      iVar4 = (int)psVar7 - (int)(param_2 + 1) >> 1;
      psVar7 = param_1;
      do {
        sVar2 = *psVar7;
        psVar7 = psVar7 + 1;
      } while (sVar2 != 0);
      psVar7 = (short *)Mem_AllocWithFloatConst
                                  ((((int)psVar7 - (int)(param_1 + 1) >> 1) + iVar4) * 2 + 2);
      if (psVar7 == (short *)0x0) {
        return 0x8007000e;
      }
      iVar6 = (int)psVar7 - (int)param_2;
      do {
        sVar2 = *param_2;
        *(short *)(iVar6 + (int)param_2) = sVar2;
        param_2 = param_2 + 1;
      } while (sVar2 != 0);
      psVar3 = param_1;
      do {
        sVar2 = *psVar3;
        *(short *)((iVar4 * 2 - (int)param_1) + (int)psVar7 + (int)psVar3) = sVar2;
        psVar3 = psVar3 + 1;
      } while (sVar2 != 0);
    }
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01988530);
    do {
      iVar4 = Table_FindWideKeyIndex(psVar7);
      if (psVar7 == param_1) break;
      SafeFree_Object(psVar7);
      if (iVar4 < 0) {
        psVar7 = param_1;
      }
      else {
        psVar7 = (short *)0x0;
        *param_5 = 1;
      }
    } while (psVar7 != (short *)0x0);
    if (iVar4 < 0) {
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01988530);
      uVar5 = 0x80300026;
    }
    else {
      puVar1 = (undefined4 *)(DAT_019885a8 + iVar4 * 8);
      *param_3 = *puVar1;
      *param_4 = puVar1[1];
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01988530);
      uVar5 = 0;
    }
  }
  return uVar5;
}



// 00b824c4  Tree_RecurseAndRefresh

/* AI name (med): recursive tree walk refreshing children */

void Tree_RecurseAndRefresh(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 local_28 [36];
  
  Alloc_TypedRecord5_Triple(1,0,param_2);
  iVar1 = Resource_InvokeChainForHandle(param_1,local_28);
  if ((-1 < iVar1) || (iVar1 == -0x7fcfffda)) {
    param_2 = 0;
    Handle_GetChildValue(param_1,&param_2);
    do {
      if (param_2 == 0) {
        Alloc_TypedRecord13_Field(param_3);
        Resource_InvokeChainForHandle(param_1,local_28);
        return;
      }
      iVar1 = Tree_RecurseAndRefresh(param_2,param_1,0);
      if (iVar1 < 0) {
        return;
      }
      iVar1 = Xui_QueryNodeName(param_2,&param_2);
    } while (-1 < iVar1);
  }
  return;
}



// 00b82549  UI_SetControlState

/* AI name (med): Updates control state and notifies XUI */

void UI_SetControlState(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined1 local_3c [20];
  undefined1 local_28 [28];
  int local_c;
  int local_8;
  
  if ((param_3 == 1) || (param_3 == 2)) {
    Obj_InitZeroAndSet_00b7fd5d(0xffffffff);
    Resource_InvokeChainForHandle(param_1,local_28);
    if (local_8 != 0) {
      Xui_ApplyFlagsInit(param_1,local_8);
    }
    Api_ResolveAndUnlink(param_1);
  }
  iVar4 = 0;
  iVar3 = 0;
  iVar1 = Lookup_ResolveHandleToValue(param_1,DAT_019871d8);
  if (iVar1 == 0) {
    return;
  }
  if (*(int *)(iVar1 + 0x24) == 0) {
    iVar4 = Wrap_LookupStringResult(param_1);
    if (iVar4 != 0) {
      iVar3 = iVar4;
      goto LAB_00b825ba;
    }
  }
  else {
    iVar3 = *(int *)(iVar1 + 0x24);
LAB_00b825ba:
    iVar3 = Lookup_ResolveHandleToValue(iVar3,DAT_019871d8);
    if ((iVar3 != 0) && ((*(byte *)(iVar3 + 0x38) & 3) != 0)) goto LAB_00b82615;
  }
  Obj_EnableRecursiveByLookup(param_1,1);
  if (*(int *)(iVar1 + 0x24) == 0) {
    if ((iVar4 != 0) && (Obj_EnableRecursiveByLookup(iVar4,1), iVar3 != 0)) {
      *(undefined4 *)(iVar3 + 0x24) = 0;
    }
  }
  else {
    Obj_EnableRecursiveByLookup(*(int *)(iVar1 + 0x24),1);
    *(undefined4 *)(iVar1 + 0x24) = 0;
  }
LAB_00b82615:
  Ctor_InitSized30(param_2,param_3);
  puVar5 = local_3c;
  uVar2 = FUN_00b75ba6(param_1);
  Resource_InvokeChainForHandle(uVar2,puVar5);
  if (param_2 == 4) {
    Obj_AllocZeroed0x1CAndInvoke(param_1,0);
  }
  if (local_c == 2) {
    Handle_ValidateAndFinalize(param_1);
  }
  return;
}



// 00b826e4  Com_ForwardIfBound

/* AI name (med): forwards call if bound object exists, else error */

undefined4 Com_ForwardIfBound(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    uVar1 = 0x8000ffff;
  }
  else {
    uVar1 = Thunk_Call751cb_00b75993(*(int *)(in_ECX + 4),param_1,param_2,param_3);
  }
  return uVar1;
}



// 00b82707  Ui_ForwardIfAttached

/* AI guess (low): Ui_ForwardIfAttached - forwards call if attached object exists
   AI name (med): Forwards call to FUN_00b77cf1 when attached object exists */

undefined4 Ui_ForwardIfAttached(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    uVar1 = 0x8000ffff;
  }
  else {
    uVar1 = Handle_ResolveAndWrite(*(int *)(in_ECX + 4),param_1,param_2,param_3);
  }
  return uVar1;
}



// 00b8275b  Xui_RegisterSlot

/* AI name (med): registers slot in table, validates range and error codes */

int Xui_RegisterSlot(uint param_1,uint param_2)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  uint extraout_ECX;
  undefined4 *puVar6;
  undefined1 local_20 [8];
  int local_18;
  
  if ((3 < (byte)param_2) && ((byte)param_2 != 0xff)) {
    return -0x7ff8ffa9;
  }
  iVar2 = 0;
  if (((param_1 != 0) && (iVar2 = FUN_00b75ba6(param_1), iVar2 != 0)) && ((byte)param_2 != -1)) {
    uVar5 = 0;
    do {
      piVar3 = (int *)Table_GetByteSlot(uVar5);
      if ((*piVar3 == iVar2) && (extraout_ECX != (param_2 & 0xff))) {
        return -0x7ff8ffa9;
      }
      uVar5 = extraout_ECX + 1;
    } while (uVar5 < 4);
  }
  if ((byte)param_2 < 4) {
    if (iVar2 == 0) goto LAB_00b82832;
    DAT_01165e90 = 0;
    DAT_0198857c = 0;
    if (DAT_019885c4 != 0) {
      Wrap_RegisterSlotFF(0);
    }
  }
  else {
    if (iVar2 == 0) goto LAB_00b82832;
    DAT_01165e90 = 1;
    param_1 = param_1 & 0xffffff00;
    puVar6 = &DAT_01988580;
    do {
      *puVar6 = 0;
      iVar4 = Input_ReadSlotValue(param_1);
      if (iVar4 != 0) {
        Xui_RegisterSlot(0,param_1);
      }
      bVar1 = (char)param_1 + 1;
      param_1 = CONCAT31(param_1._1_3_,bVar1);
      puVar6 = puVar6 + 1;
    } while (bVar1 < 4);
  }
  iVar4 = Com_QueryPropertyValue(iVar2,&param_1);
  if (iVar4 < 0) {
    return iVar4;
  }
  if (param_1 == 0) {
    return -0x7fcfffec;
  }
LAB_00b82832:
  param_1 = Input_ReadSlotValue(param_2);
  if (param_1 != 0) {
    Alloc_TypedRecordD_Flag(iVar2,param_2);
    Resource_InvokeChainForHandle(param_1,local_20);
  }
  piVar3 = (int *)Table_GetByteSlot(param_2);
  *piVar3 = iVar2;
  if (iVar2 != 0) {
    Alloc_TypedRecordC_Flag(param_1,param_2);
    Resource_InvokeChainForHandle(iVar2,local_20);
    if (local_18 == 0) {
      *piVar3 = 0;
      return -0x7fffbffb;
    }
  }
  return 0;
}



// 00b828a2  Graph_FindPathRecursive

/* AI guess (low): Graph_FindPathRecursive - recursive search over link list
   AI name (med): Recursive search over link list with visited flag */

int Graph_FindPathRecursive
              (undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  short *psVar4;
  int local_8;
  
  iVar3 = 0;
  iVar1 = Lookup_ResolveHandleToValue(param_2,DAT_019871d0);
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
    Obj_QueryStringProperty(param_2,&local_8);
    if (((local_8 != 0) &&
        ((iVar3 = Path_NormalizeSegments(local_8,psVar4), iVar3 != 0 &&
         (iVar2 = FUN_00b75ba6(param_1), iVar3 != iVar2)))) &&
       (((param_5 != 0 && (iVar2 = Lookup_GetValueWithFetch(iVar3), iVar2 == 0)) ||
        ((param_4 != 0 && (iVar2 = Lookup_GetValueByHandle(iVar3), iVar2 == 0)))))) {
      iVar3 = Graph_FindPathRecursive(param_1,iVar3,param_3,param_4,param_5);
    }
  }
LAB_00b8297b:
  *(uint *)(iVar1 + 0x10) = *(uint *)(iVar1 + 0x10) & 0xffffffef;
  return iVar3;
}



// 00b82988  Ui_FindNextMatching

/* AI name (med): scans elements for next matching entry */

int Ui_FindNextMatching(int param_1,int param_2,int param_3)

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
  
  Handle_GetChildValue(param_1,&param_1);
  while( true ) {
    iVar3 = param_1;
    if (param_1 == 0) {
      return 0;
    }
    if ((((param_3 == 0) || (iVar1 = Lookup_GetValueWithFetch(param_1), iVar1 != 0)) &&
        ((param_2 == 0 || (iVar1 = Lookup_GetValueByHandle(iVar3), iVar1 != 0)))) &&
       (((iVar1 = Com_QueryPropertyValue(iVar3,&local_8), -1 < iVar1 && (local_8 != 0)) &&
        (iVar1 = Lookup_ResolveHandleToValue(iVar3,DAT_019871d0), iVar1 != 0)))) break;
    Xui_QueryNodeName(iVar3,&param_1);
  }
  uVar2 = FUN_00b75ba6(iVar3);
  Alloc_TypedRecord800_Pair(2,uVar2);
  puVar4 = local_2c;
  uVar2 = FUN_00b75ba6(iVar3);
  Resource_InvokeChainForHandle(uVar2,puVar4);
  if (((local_24 == 0) || (local_c != 0)) || (local_10 == 0)) {
    iVar3 = FUN_00b75ba6(iVar3);
    return iVar3;
  }
  return local_10;
}



// 00b82a39  Iter_FindMatchingEntry

/* AI guess (low): Iter_FindMatchingEntry - walks chain matching flag and checks
   AI name (med): Walks chain matching flags, returns matching handle */

int Iter_FindMatchingEntry(int param_1,int param_2,int param_3)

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
    if ((((param_3 == 0) || (iVar1 = Lookup_GetValueWithFetch(param_1), iVar1 != 0)) &&
        ((param_2 == 0 || (iVar1 = Lookup_GetValueByHandle(iVar3), iVar1 != 0)))) &&
       (((iVar1 = Com_QueryPropertyValue(iVar3,&local_8), -1 < iVar1 && (local_8 != 0)) &&
        (iVar1 = Lookup_ResolveHandleToValue(iVar3,DAT_019871d0), iVar1 != 0)))) break;
    Lookup_GetOwnedValue(iVar3,&param_1);
  }
  uVar2 = FUN_00b75ba6(iVar3);
  Alloc_TypedRecord800_Pair(3,uVar2);
  puVar4 = local_2c;
  uVar2 = FUN_00b75ba6(iVar3);
  Resource_InvokeChainForHandle(uVar2,puVar4);
  if (((local_24 == 0) || (local_c != 0)) || (local_10 == 0)) {
    iVar3 = FUN_00b75ba6(iVar3);
    return iVar3;
  }
  return local_10;
}



// 00b82aea  Graph_ForEachMatch

/* AI guess (low): Graph_ForEachMatch - walks entries applying predicate and callback
   AI name (med): Walks entries applying predicate and callback */

void Graph_ForEachMatch(int param_1,int param_2,int param_3)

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
      if ((((param_3 == 0) || (iVar2 = Lookup_GetValueWithFetch(param_1), iVar2 != 0)) &&
          ((param_2 == 0 || (iVar2 = Lookup_GetValueByHandle(iVar4), iVar2 != 0)))) &&
         (((iVar2 = Com_QueryPropertyValue(iVar4,&local_8), -1 < iVar2 && (local_8 != 0)) &&
          (iVar2 = Lookup_ResolveHandleToValue(iVar4,DAT_019871d0), iVar2 != 0)))) {
        uVar3 = FUN_00b75ba6(iVar4);
        Alloc_TypedRecord800_Pair(2,uVar3);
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
    Obj_QueryStringProperty(iVar1,&param_1);
    if (param_1 == 0) {
      Ui_FindNextMatching(iVar1,param_2,param_3);
      return;
    }
  } while( true );
}



// 00b82bb0  Ui_ForEachMatching

/* AI name (med): iterates matching elements and invokes helper */

void Ui_ForEachMatching(int param_1,int param_2,int param_3)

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
      Lookup_GetOwnedValue(iVar4,&param_1);
      iVar4 = param_1;
      if (param_1 == 0) break;
      if ((((param_3 == 0) || (iVar2 = Lookup_GetValueWithFetch(param_1), iVar2 != 0)) &&
          ((param_2 == 0 || (iVar2 = Lookup_GetValueByHandle(iVar4), iVar2 != 0)))) &&
         (((iVar2 = Com_QueryPropertyValue(iVar4,&local_8), -1 < iVar2 && (local_8 != 0)) &&
          (iVar2 = Lookup_ResolveHandleToValue(iVar4,DAT_019871d0), iVar2 != 0)))) {
        uVar3 = FUN_00b75ba6(iVar4);
        Alloc_TypedRecord800_Pair(3,uVar3);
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
    Obj_QueryStringProperty(iVar1,&param_1);
    if (param_1 == 0) {
      Iter_FindMatchingEntry(iVar1,param_2,param_3);
      return;
    }
  } while( true );
}



// 00b82c76  Dispatch_ByIndex4Way

/* AI guess (low): Dispatch_ByIndex4Way_00b82c76 - Switch on index 0 to 3, forwards to matching
   helper
   AI name (med): Switch on index 0-3, forwards to matching helper */

undefined4
Dispatch_ByIndex4Way(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  if (param_2 == 0) {
    uVar1 = Graph_ForEachMatch(param_1,param_3,param_4);
  }
  else if (param_2 == 1) {
    uVar1 = Ui_ForEachMatching(param_1,param_3,param_4);
  }
  else if (param_2 == 2) {
    uVar1 = Ui_FindNextMatching(param_1,param_3,param_4);
  }
  else if (param_2 == 3) {
    uVar1 = Iter_FindMatchingEntry(param_1,param_3,param_4);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



// 00b82cd0  Xui_RegisterSlot
// (thunk/external - skipped)

// 00b82cd5  Handle_FindSlotForValue

/* AI guess (low): Handle_FindSlotForValue - scans four slots for matching value
   AI name (med): Scans four slots for a matching handle value */

undefined4 Handle_FindSlotForValue(uint param_1)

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
      iVar4 = Input_ReadSlotValue(param_1);
      if (iVar4 != 0) {
        iVar3 = FUN_00b75ba6(uVar2);
        if (iVar4 == iVar3) goto LAB_00b82cfd;
        iVar4 = Obj_WalkUntilHandleMatch(uVar2,iVar4);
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
      iVar4 = Obj_WalkUntilHandleMatch(param_1,iVar4);
      if (iVar4 == 0) goto LAB_00b82d02;
    }
LAB_00b82cfd:
    uVar5 = 1;
  }
  return uVar5;
}



// 00b82d3a  Table_FindMatchingSlot

/* AI guess (low): Table_FindMatchingSlot - probes slots for matching entry
   AI name (med): Probes slots for matching entry, returns entry or zero */

int Table_FindMatchingSlot(uint param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  uVar2 = param_1;
  iVar4 = DAT_019885c4;
  if ((DAT_019885c4 == 0) ||
     ((iVar3 = FUN_00b75ba6(param_1), iVar4 != iVar3 &&
      (iVar3 = Obj_WalkUntilHandleMatch(param_1,iVar4), iVar3 == 0)))) {
    param_1 = param_1 & 0xffffff00;
    do {
      iVar4 = Input_ReadSlotValue(param_1);
      if ((iVar4 != 0) &&
         ((iVar3 = FUN_00b75ba6(uVar2), iVar4 == iVar3 ||
          (iVar3 = Obj_WalkUntilHandleMatch(uVar2,iVar4), iVar3 != 0)))) goto LAB_00b82d98;
      bVar1 = (char)param_1 + 1;
      param_1 = CONCAT31(param_1._1_3_,bVar1);
    } while (bVar1 < 4);
    iVar4 = 0;
  }
LAB_00b82d98:
  return iVar4;
}



// 00b82d9e  Xui_ApplyFlagsToControl

/* AI guess (low): Xui_ApplyFlagsToControl_00b82d9e - derives flags from control fields and applies
   helpers
   AI name (med): Derives flags from control fields, applies helper calls */

uint Xui_ApplyFlagsToControl(short *param_1)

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
    param_1 = (short *)Input_ReadSlotValue((char)param_1[3]);
    if (((param_1 != (short *)0x0) || (param_1 = (short *)DAT_019885c4, DAT_019885c4 != 0)) &&
       (iVar4 = Query_IsFlagEcBit2Clear(param_1), iVar4 != 0)) {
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
        Alloc_TypedRecord_IdSizeFlag(local_c,*psVar2,psVar2[1],uVar3,(char)psVar2[3]);
        Tree_VisitAncestorsCallback(param_1,local_3c);
        local_8 = local_34;
      }
      if ((local_c == 0) && (psVar2[1] != 0)) {
        Alloc_TypedRecord26_Fields(psVar2[1],uVar3,(char)psVar2[3]);
        Tree_VisitAncestorsCallback(param_1,local_3c);
        local_8 = local_8 | local_34;
      }
      return (uint)(local_8 == 0);
    }
    uVar3 = 0;
  }
  return uVar3;
}



// 00b82e9b  Xui_GetChildHandleChecked

/* AI guess (low): Unk_XuiDispatchB - Calls XUI helpers in sequence
   AI name (med): Looks up child handle, validates type, stores result */

undefined4 Xui_GetChildHandleChecked(undefined4 param_1,int *param_2)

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



// 00b82f00  Xui_SetRangeChecked

/* AI name (med): validates range values then applies them */

int Xui_SetRangeChecked(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int local_10;
  undefined4 local_c;
  int local_8;
  
  local_c = 0;
  iVar2 = Xui_GetChildHandleChecked(param_1,&local_c);
  uVar1 = local_c;
  if (-1 < iVar2) {
    Xui_GetValueByName(local_c,param_2,&param_1);
    Xui_GetValueByName(uVar1,param_4,&local_8);
    if (((param_1 < 0) || (local_8 < 0)) ||
       ((local_10 = param_1, param_3 != 0 &&
        (((Xui_GetValueByName(uVar1,param_3,&local_10), local_10 < 0 || (local_10 < param_1)) ||
         (local_8 < local_10)))))) {
      iVar2 = -0x7ff8ffa9;
    }
    else {
      iVar2 = Xui_PropagateToChildrenChecked(uVar1,param_1,local_10,local_8,1,1);
    }
  }
  return iVar2;
}



// 00b82f8b  Xui_SetRangeLoopChecked

/* AI guess (low): Xui_CheckHresult - Returns HRESULT 0x80300026 on failure
   AI name (med): Loops range setter over table, 0x80300026 on failure */

undefined4 Xui_SetRangeLoopChecked(undefined4 param_1,int param_2)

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



// 00b82fc7  Str_LookupUnicodeNameTable

/* AI guess (low): Str_LookupUnicodeNameTable - Compares wide string against name table, returns
   matching handler
   AI name (med): Compares wide string against name table, dispatches handler */

undefined4
Str_LookupUnicodeNameTable(int param_1,ushort *param_2,int param_3,ushort *param_4,int param_5)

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
            uVar4 = Xui_SetRangeLoopChecked(param_1,(&DAT_00ff20dc)[iVar6 * 4]);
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



// 00b83085  Graph_FindPathIfNonNull

/* AI guess (low): Wrap_NullGuardForward - null check then forwards to helper with args
   AI guess (low): Graph_FindPathIfNonNull - Null check, then forwards to Graph_FindPathRecursive
   AI name (med): Null check, then forwards to Graph_FindPathRecursive */

undefined4
Graph_FindPathIfNonNull(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = Graph_FindPathRecursive(param_1,param_1,param_2,param_3,param_4);
  }
  return uVar1;
}



// 00b830aa  Dispatch_ByIndexIfNonNull

/* AI guess (low): Xui_ForwardIfNonNull - forwards call when argument nonzero
   AI guess (low): Wrap_NullGuardDispatch - Returns zero on null, else forwards to dispatcher
   AI name (med): Returns zero on null, else dispatches by index */

undefined4 Dispatch_ByIndexIfNonNull(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    return 0;
  }
  uVar1 = Dispatch_ByIndex4Way();
  return uVar1;
}



// 00b830bf  Xui_InitAndQueryChecked

/* AI guess (low): Unk_XuiDispatchC - Calls XUI helpers in sequence
   AI name (med): Lookup check, then Obj_InitAndQuery */

undefined4 Xui_InitAndQueryChecked(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = Lookup_ResolveHandleToValue(param_1,DAT_019871f4);
  if (iVar1 == 0) {
    return 0x80300016;
  }
  uVar2 = Obj_InitAndQuery();
  return uVar2;
}



// 00b830e2  Lookup_GetSlotIndexOrFF

/* AI guess (low): Lookup_GetByteOrFF - Looks up entry, returns byte result or 0xFF
   AI name (med): Finds slot for handle, returns index or 0xff */

undefined1 Lookup_GetSlotIndexOrFF(undefined4 param_1)

{
  undefined1 uVar1;
  int iVar2;
  
  uVar1 = 0xff;
  iVar2 = Table_FindMatchingSlot(param_1);
  if (iVar2 != 0) {
    uVar1 = Slot_FindIndexForHandle(iVar2);
  }
  return uVar1;
}



// 00b83101  Xui_ApplyFlag4ChildrenLoop

/* AI guess (low): Unk_Dispatch_00b83101 - Calls several helpers, no strings
   AI name (med): Loops children with helper when flag 4 set */

void Xui_ApplyFlag4ChildrenLoop(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined1 local_1c [20];
  int local_8;
  
  iVar2 = Lookup_ResolveHandleToValue(param_1,DAT_019871d8);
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
      Obj_QueryStringProperty(iVar1,&param_1);
    } while (param_1 != 0);
    Wrap_InitWithFlags1f(local_8);
    *(uint *)(iVar2 + 0x38) = *(uint *)(iVar2 + 0x38) & 0xfffffffb;
  }
  return;
}



// 00b83172  Singleton_GetFloatOne

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Singleton_GetDefault1 - Lazily initializes shared float default vector
   AI name (med): Lazy static init, float value set to 1.0 */

undefined * Singleton_GetFloatOne(void)

{
  if ((_DAT_019885ec & 1) == 0) {
    _DAT_019885ec = _DAT_019885ec | 1;
    Variant_SetTypeFourValue(&DAT_019885d8,0x3f800000);
    Wrap_OnExit(&LAB_00f01495);
  }
  return &DAT_019885d8;
}



// 00b831a3  Singleton_GetOrInit

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI name (med): returns static instance after one-time init */

undefined * Singleton_GetOrInit(void)

{
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if ((_DAT_01988604 & 1) == 0) {
    _DAT_01988604 = _DAT_01988604 | 1;
    local_10 = 0;
    local_c = 0;
    local_8 = 0;
    XuiVariant_SetVec3(&DAT_019885f0,&local_10);
    Wrap_OnExit(&LAB_00f014a0);
  }
  return &DAT_019885f0;
}



// 00b831e4  Singleton_GetVec3Ones

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Unk_ReturnPointer_00b831e4 - Returns pointer from helper
   AI name (med): Lazy static init, vec3 set to (1,1,1) */

undefined * Singleton_GetVec3Ones(void)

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



// 00b83225  Singleton_GetDefaultVec4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI name (med): lazy-initializes default vec4 constant */

undefined * Singleton_GetDefaultVec4(void)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if ((_DAT_01988634 & 1) == 0) {
    _DAT_01988634 = _DAT_01988634 | 1;
    local_14 = 0;
    local_10 = 0;
    local_c = 0;
    local_8 = 0x3f800000;
    Variant_SetTypeEightVec4(&DAT_01988620,&local_14);
    Wrap_OnExit(&LAB_00f014b6);
  }
  return &DAT_01988620;
}



// 00b8326b  Singleton_GetVariantTypeThreeZero

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI guess (low): Singleton_GetOrInit - One-time init of static object, returns pointer
   AI name (med): Lazy static init, type-three variant with 0 */

undefined * Singleton_GetVariantTypeThreeZero(void)

{
  if ((_DAT_0198864c & 1) == 0) {
    _DAT_0198864c = _DAT_0198864c | 1;
    Variant_InitTypeThree(&DAT_01988638,0);
    Wrap_OnExit(&LAB_00f014c1);
  }
  return &DAT_01988638;
}



// 00b83298  Handle_LookupAndSetSize

/* AI guess (low): Handle_LookupAndCall - lookup then forwards to helper, error on miss
   AI name (med): Looks up handle, applies layout size via B7b2cc */

undefined4 Handle_LookupAndSetSize(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = Lookup_ResolveHandleToValue(param_1,DAT_019871c4);
  if (iVar1 == 0) {
    uVar2 = 0x80300016;
  }
  else {
    Layout_SetSizeScaled(param_2,param_3);
    uVar2 = 0;
  }
  return uVar2;
}



// 00b832cf  Handle_ForwardOpToB82294

/* AI guess (low): Handle_ForwardOp - validates handle, forwards operation to helper
   AI name (med): Validates handle, forwards operation to state setter */

undefined4
Handle_ForwardOpToB82294
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = Lookup_ResolveHandleToValue(param_1,DAT_019871cc);
  if (iVar1 == 0) {
    uVar2 = 0x80300016;
  }
  else {
    uVar2 = Xui_SetStateAndValues(param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  }
  return uVar2;
}



// 00b83310  Lookup_ThreadSafeValue

/* AI name (med): critical section, table lookup */

undefined4 Lookup_ThreadSafeValue(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01988548);
  if (param_1 == 0) {
    uVar2 = DAT_019885b4;
  }
  else {
    iVar1 = Table_FindWideStrIndex(param_1);
    if (iVar1 != -1) {
      uVar2 = **(undefined4 **)(DAT_01988598 + iVar1 * 4);
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01988548);
  return uVar2;
}



// 00b8335a  Thunk_PathJoinWideStrings

/* AI guess (low): Thunk_00b8239a - Forwards call to FUN_00b8239a with extra argument
   AI guess (low): Thunk_PathJoinWideStrings - Forwards four arguments to Path_JoinWideStrings
   AI name (med): Forwards four args to Path_JoinWideStrings */

void Thunk_PathJoinWideStrings
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  Path_JoinWideStrings(param_1,param_2,param_3,param_4,&param_4);
  return;
}



// 00b83376  Xui_InitAndQueryIfValid

/* AI guess (low): XuiSetIfValid - sets value after validation
   AI name (med): Validates argument, looks up entry, runs Obj_InitAndQuery */

undefined4 Xui_InitAndQueryIfValid(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_3 == 0) {
    uVar1 = 0x80070057;
  }
  else {
    iVar2 = Lookup_ResolveHandleToValue(param_1,DAT_019871bc);
    if (iVar2 != 0) {
      uVar1 = Obj_InitAndQuery();
      return uVar1;
    }
    uVar1 = 0x80300016;
  }
  return uVar1;
}



// 00b833aa  Xui_QueryAndBindValue

/* AI guess (low): Xui_QueryAndBindValue_00b833aa - query, bind and validate XUI value, body cut
   AI name (med): Queries, binds and validates XUI value, creates object */

int Xui_QueryAndBindValue(undefined4 param_1,undefined4 *param_2)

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
  iVar2 = Asset_ResolveMemorySectionUrl(param_1,&local_8,&local_10);
  if (iVar2 < 0) {
    return iVar2;
  }
  if (local_10 == 0) {
    iVar2 = Serial_ReadSizedBlock(local_8,&local_c,&local_14);
  }
  else {
    local_14 = Obj_ReleaseVirtual(local_8);
    iVar2 = Wrap_VCall20IfValid(local_8,&local_c);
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
    Wrap_VCall24IfValid(local_8,local_c);
LAB_00b83443:
    local_c = 0;
  }
  Obj_CallLockedVirtual(local_8);
  local_8 = 0;
  if (iVar2 < 0) {
    return iVar2;
  }
  iVar3 = Get_Global019872a0();
  if (iVar3 == 0) {
    return iVar2;
  }
  iVar3 = Stub_ReturnFirstArg(*puVar1);
  if ((*(byte *)(iVar3 + 0xc) & 2) == 0) {
    return iVar2;
  }
  iVar3 = Resource_LoadFromUrl(param_1,&local_8,&local_10);
  if (iVar3 < 0) {
    return iVar2;
  }
  if (local_10 == 0) {
    iVar3 = Serial_ReadSizedBlock(local_8,&local_c,&local_14);
  }
  else {
    local_14 = Obj_ReleaseVirtual(local_8);
    iVar3 = Wrap_VCall20IfValid(local_8,&local_c);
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
    Wrap_VCall24IfValid(local_8,local_c);
  }
  local_c = 0;
LAB_00b834fd:
  Obj_CallLockedVirtual(local_8);
  local_8 = 0;
  if (-1 < iVar2) {
    uVar4 = Stub_ReturnFirstArg(param_1);
    iVar2 = Xui_CompareStateArrays(uVar4);
    Remove_ElementById(param_1);
    if (-1 < iVar2) {
      return iVar2;
    }
  }
  Remove_ElementById(*param_2);
  return iVar2;
}



// 00b8353d  Tree_RecurseAndRefreshByName

/* AI guess (low): Wrap_ResolveAndApply - Resolves value then applies via helper
   AI name (med): Looks up name, recurses tree and refreshes */

void Tree_RecurseAndRefreshByName(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_8;
  
  local_8 = 0;
  Obj_QueryStringProperty(param_1,&local_8);
  Tree_RecurseAndRefresh(param_1,local_8,param_2);
  return;
}



// 00b83563  Container_ReleaseHandles

/* AI name (med): Releases handle array entries then frees buffers */

void Container_ReleaseHandles(void)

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



// 00b835ae  Array_ReleaseItemsAndFree

/* AI name (med): releases items then frees array */

void Array_ReleaseItemsAndFree(void)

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



// 00b835f9  Vec_RemoveAtIndex

/* AI name (med): removes element from parallel arrays and shrinks */

undefined4 Vec_RemoveAtIndex(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *in_ECX;
  void *pvVar3;
  
  if ((param_1 < 0) || (in_ECX[2] <= param_1)) {
    uVar2 = 0;
  }
  else {
    Obj_ReleaseAndClear3();
    if (param_1 != in_ECX[2] + -1) {
      pvVar3 = (void *)(*in_ECX + param_1 * 0xc);
      memmove(pvVar3,(void *)((int)pvVar3 + 0xc),(in_ECX[2] - param_1) * 0xc - 0xc);
      pvVar3 = (void *)(in_ECX[1] + param_1 * 4);
      memmove(pvVar3,(void *)((int)pvVar3 + 4),(in_ECX[2] - param_1) * 4 - 4);
    }
    iVar1 = Wrap_Unk_00427680(*in_ECX,(in_ECX[2] + -1) * 0xc);
    if ((iVar1 != 0) || (in_ECX[2] == 1)) {
      *in_ECX = iVar1;
    }
    iVar1 = Wrap_Unk_00427680(in_ECX[1],in_ECX[2] * 4 + -4);
    if ((iVar1 != 0) || (in_ECX[2] == 1)) {
      in_ECX[1] = iVar1;
    }
    in_ECX[2] = in_ECX[2] + -1;
    in_ECX[3] = in_ECX[2];
    uVar2 = 1;
  }
  return uVar2;
}



// 00b836b3  Vec_RemoveAtIndexParallel

/* AI name (med): removes element from parallel arrays */

undefined4 Vec_RemoveAtIndexParallel(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *in_ECX;
  void *pvVar3;
  
  if ((param_1 < 0) || (in_ECX[2] <= param_1)) {
    uVar2 = 0;
  }
  else {
    Obj_ReleaseAndClear3();
    if (param_1 != in_ECX[2] + -1) {
      pvVar3 = (void *)(*in_ECX + param_1 * 0xc);
      memmove(pvVar3,(void *)((int)pvVar3 + 0xc),(in_ECX[2] - param_1) * 0xc - 0xc);
      pvVar3 = (void *)(in_ECX[1] + param_1 * 8);
      memmove(pvVar3,(void *)((int)pvVar3 + 8),(in_ECX[2] - param_1) * 8 - 8);
    }
    iVar1 = Wrap_Unk_00427680(*in_ECX,(in_ECX[2] + -1) * 0xc);
    if ((iVar1 != 0) || (in_ECX[2] == 1)) {
      *in_ECX = iVar1;
    }
    iVar1 = Wrap_Unk_00427680(in_ECX[1],in_ECX[2] * 8 + -8);
    if ((iVar1 != 0) || (in_ECX[2] == 1)) {
      in_ECX[1] = iVar1;
    }
    in_ECX[2] = in_ECX[2] + -1;
    in_ECX[3] = in_ECX[2];
    uVar2 = 1;
  }
  return uVar2;
}



// 00b8376d  Obj_Copy3Dwords

/* AI guess (low): Obj_Copy3Dwords - Copies three dwords from argument into target
   AI name (med): Copies three dwords from argument into target */

void Obj_Copy3Dwords(undefined4 *param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  return;
}



// 00b8377f  Vec3_CopyFromDwords

/* AI name (med): Copies three dwords from source to object */

void Vec3_CopyFromDwords(undefined4 *param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  return;
}



// 00b837a1  Obj_SetFieldIfLoaded

/* AI guess (low): Obj_SetFieldIfLoaded - sets field at +0xC when load helper succeeds
   AI name (med): Loads wide string, sets field at +0xc on success */

bool Obj_SetFieldIfLoaded(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = WideString_AssignCopy(param_1);
  if (iVar1 != 0) {
    *(undefined4 *)(in_ECX + 0xc) = param_2;
  }
  return iVar1 != 0;
}



// 00b837bf  Class_FreeOwnedAndRelease

/* AI name (med): frees owned object and calls release helper */

void Class_FreeOwnedAndRelease(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0xc);
  if (iVar1 != 0) {
    Table_ClearEntries();
    SafeFree_Object(iVar1);
  }
  Obj_ReleaseAndClear3();
  return;
}



// 00b837e0  Obj_QueryAndReplaceOwnedPtr

/* AI guess (low): Unk_QueryAndForwardBool - queries helper, forwards value if nonzero
   AI name (med): Loads wide string, replaces owned pointer on success */

bool Obj_QueryAndReplaceOwnedPtr(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = WideString_AssignCopy(param_1);
  if (iVar1 != 0) {
    Obj_ReplaceOwnedPtr(param_2);
  }
  return iVar1 != 0;
}



// 00b83802  Dtor_FreeOwnedAndMaybeFree

/* AI guess (low): Class_DestroyAndFree - cleanup helper then frees when flag set
   AI name (med): Frees owned object, frees self when flagged */

void Dtor_FreeOwnedAndMaybeFree(byte param_1)

{
  undefined4 in_ECX;
  
  Class_FreeOwnedAndRelease();
  if ((param_1 & 1) != 0) {
    SafeFree_Object(in_ECX);
  }
  return;
}



// 00b8381d  Xui_LoadByPathExtension

/* AI guess (low): Unk_ProcessFourB - Four helper calls, no clear purpose
   AI name (med): Appends XUS extension, loads object, returns result */

undefined4 Xui_LoadByPathExtension(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_c;
  int local_8;
  
  uVar2 = 0;
  if (param_1 != 0) {
    iVar1 = Get_Global019872a0();
    if (iVar1 != 0) {
      local_c = 0;
      local_8 = 0;
      Path_AppendXusExtension(param_1,&local_8);
      if (local_8 != 0) {
        Xui_QueryAndBindValue(local_8,&local_c);
        uVar2 = Stub_ReturnFirstArg(local_c);
        SafeFree_Object(local_8);
      }
    }
  }
  return uVar2;
}



// 00b8386f  Serial_ReadArrayItems

/* AI guess (low): Serial_ReadArrayItems - loops items calling vtable helper, body cut
   AI name (med): Reads array items, calling vtable helper per element */

int Serial_ReadArrayItems(int param_1,int param_2,int param_3,int param_4,undefined4 param_5)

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
  iVar3 = Mem_AllocWithFloatConst
                    (-(uint)((int)((ulonglong)local_c * 0xc >> 0x20) != 0) |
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
              Variant_ZeroTypeAndValue(local_34);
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
            pbVar6 = local_20;
          }
          *(undefined ****)(iVar7 + *(int *)(param_3 + 0x38)) = local_10;
          *(byte **)(iVar7 + 4 + *(int *)(param_3 + 0x38)) = pbVar6;
LAB_00b83995:
          *(undefined4 *)(iVar7 + 8 + *(int *)(param_3 + 0x38)) =
               *(undefined4 *)(*(int *)(iVar4 + 0x10) + (int)local_8 * 4);
        }
        local_8 = (undefined4 *)((int)local_8 + 1);
        iVar7 = iVar7 + 0xc;
      } while ((int)local_8 < (int)local_c);
    }
    if ((param_4 == 0) || (*(int *)(iVar4 + 0x1c) == 0)) {
      iVar3 = *(int *)(iVar4 + 0x14);
      local_20 = (byte *)Table_AllocGridRecords(iVar3,local_c,&local_14);
      if (local_20 == (byte *)0x0) goto LAB_00b838ac;
      local_18 = 0;
      if (0 < iVar3) {
        local_8 = (undefined4 *)((int)local_20 + 4);
        param_1 = 0;
        do {
          local_8[-1] = *(undefined4 *)(param_1 + *(int *)(iVar4 + 0x18));
          bVar2 = *(byte *)(param_1 + 4 + *(int *)(iVar4 + 0x18));
          if ((bVar2 & 2) == 0) {
            if ((bVar2 & 4) != 0) {
              *local_8 = 2;
            }
          }
          else {
            *local_8 = 1;
          }
          iVar7 = *(int *)(iVar4 + 0x18) + param_1;
          UV_ComputeRotationOffsets
                    ((int)*(char *)(iVar7 + 5),(int)*(char *)(iVar7 + 6),(int)*(char *)(iVar7 + 7));
          iVar7 = 0;
          local_10 = (undefined ***)0x0;
          if (0 < (int)local_c) {
            do {
              iVar5 = Variant_SetByKind(local_14,*(int *)(param_1 + 0xc + *(int *)(iVar4 + 0x18)) +
                                                 iVar7);
              if (iVar5 < 0) {
                Array_FreeGrid(local_20,iVar3,local_c);
                return iVar5;
              }
              local_14 = local_14 + 0x14;
              local_10 = (undefined ***)((int)local_10 + 1);
              iVar7 = iVar7 + 0x14;
            } while ((int)local_10 < (int)local_c);
          }
          local_18 = local_18 + 1;
          local_8 = local_8 + 7;
          param_1 = param_1 + 0x10;
        } while (local_18 < iVar3);
      }
      pbVar6 = local_20;
      Obj_SetRefAndSlot(param_3,local_20,iVar3,param_4,param_5);
      if (param_4 != 0) {
        *(byte **)(iVar4 + 0x1c) = pbVar6;
      }
    }
    else {
      Obj_SetRefAndSlot(param_3,*(int *)(iVar4 + 0x1c),*(undefined4 *)(iVar4 + 0x14),1,param_5);
    }
    iVar4 = 0;
  }
  return iVar4;
}



// 00b83afe  Xui_CreateTransition

/* AI name (high): Creates XuiTransition object with scene and timing */

int Xui_CreateTransition(int param_1,short *param_2,undefined4 *param_3,float param_4)

{
  short *psVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  float fVar6;
  undefined4 *puVar7;
  undefined1 *puVar8;
  undefined1 local_48 [8];
  int local_40;
  float local_34;
  float local_30;
  int local_24;
  int local_20;
  float local_1c;
  float local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  iVar4 = param_1;
  if (param_1 == 0) {
    return -0x7fcffff6;
  }
  Obj_QueryStringProperty(param_1,&local_10);
  if (local_10 == 0) {
    return -0x7ff8ffa9;
  }
  uVar2 = Class_LookupFieldIfNonNull(L"XuiTransition");
  iVar3 = Table_CheckHandleOwner(local_10,uVar2);
  if (iVar3 != 0) {
    Xui_GetPropertyDword(iVar4,&param_1);
    return -0x7fff0001;
  }
  iVar4 = Query_ElementValueByName(iVar4);
  if (iVar4 == 0) {
    return -0x7fcffff6;
  }
  local_14 = iVar4;
  Alloc_TypedRecord1D_Pair(param_3,param_4);
  puVar8 = local_48;
  uVar2 = FUN_00b75ba6(param_1);
  iVar3 = Resource_InvokeChainForHandle(uVar2,puVar8);
  psVar1 = param_2;
  if (((-1 < iVar3) && (local_40 != 0)) && (local_24 != 0)) {
    *(uint *)(iVar4 + 0x38) = *(uint *)(iVar4 + 0x38) | 1;
    *(undefined4 **)(iVar4 + 0x40) = param_3;
    *(int *)(iVar4 + 0x44) = local_20;
  }
  param_4 = 0.0;
  if ((param_2 != (short *)0x0) && (*param_2 != 0)) {
    puVar5 = &param_2;
    puVar7 = &param_4;
    uVar2 = Lookup_DataByHandleOrZero(param_1);
    iVar4 = Thunk_PathJoinWideStrings(psVar1,uVar2,puVar7,puVar5);
    fVar6 = param_4;
    if ((-1 < iVar4) && (*(int *)((int)param_4 + 0x1c) < 1)) {
      fVar6 = 0.0;
    }
    if (fVar6 != 0.0) {
      local_c = 0;
      iVar4 = Xui_GetDwordValue(L"XuiTransition",&local_8);
      if (-1 < iVar4) {
        Resource_GetByHandle(local_8,&local_c);
        if (local_c == 0) {
          iVar4 = -0x7fff0001;
        }
        else {
          Obj_SetModeClamped(param_3);
          Setter_SetModeIfValid(local_20);
          if ((local_20 == 2) ||
             (iVar4 = Obj_AllocParallelArrays(param_1,*(undefined4 *)((int)fVar6 + 0x20)),
             -1 < iVar4)) {
            if ((*(int *)((int)fVar6 + 8) != 0) &&
               ((0 < **(int **)((int)fVar6 + 8) &&
                (iVar3 = Ui_GetPivotAndWidth(*(int **)((int)fVar6 + 8) + 2,&local_34,&param_3,
                                             &param_4), -1 < iVar3)))) {
              XuiGetPropertyPair(param_1,&local_18,&local_1c);
              if (0.01 < (float)param_3) {
                param_2 = (short *)(local_34 / (float)param_3);
                local_34 = (float)param_2 * local_18;
              }
              if (0.01 < param_4) {
                param_2 = (short *)(local_30 / param_4);
                local_30 = (float)param_2 * local_1c;
              }
              Xui_ReadValueChecked(param_1,&local_34);
            }
            TLS_AdjustNestingCounter(1);
            Xui_QueryNodeName(param_1,&param_3);
            Xui_LinkNodesIfValid(local_10,local_8,param_1,param_3);
            if (iVar4 < 0) {
              TLS_AdjustNestingCounter(0);
            }
            else {
              Api_ResolveAndUnlink(param_1);
              iVar4 = Check_ValidateAndDispatch(local_8,param_1);
              TLS_AdjustNestingCounter(0);
              if (-1 < iVar4) {
                puVar5 = (undefined4 *)Mem_AllocWithFloatConst(0x48);
                if (puVar5 == (undefined4 *)0x0) {
                  param_3 = (undefined4 *)0x0;
                }
                else {
                  *puVar5 = 1;
                  Obj_InitVec4AndEditorFields();
                  param_3 = puVar5 + 1;
                }
                if (param_3 == (undefined4 *)0x0) {
                  iVar4 = -0x7ff8fff2;
                }
                else {
                  iVar4 = Serial_ReadArrayItems
                                    (param_1,*(undefined4 *)((int)fVar6 + 0x20),param_3,0,0);
                  if (-1 < iVar4) {
                    iVar4 = Mem_AllocWithFloatConst(0x50);
                    if (iVar4 == 0) {
                      iVar4 = 0;
                    }
                    else {
                      iVar4 = Obj_InitVec4AndDefaults0xFF();
                    }
                    if (iVar4 != 0) {
                      Obj_ResetItemsSetRange(iVar4,param_3,1);
                      Xui_SetOwnedObject38Checked(local_8,iVar4);
                      uVar2 = Get_Field0x34(iVar4);
                      Xui_PropagateToChildrenChecked(local_8,0,0,uVar2,1,0);
                      Anim_ForEachTrackSelectKey(iVar4,0);
                      *(uint *)(local_14 + 0x38) = *(uint *)(local_14 + 0x38) | 2;
                      return 0;
                    }
                    iVar4 = -0x7ff8fff2;
                  }
                  Dtor_ResetArrayStride44(3);
                }
              }
            }
          }
        }
      }
      if (local_8 == 0) {
        return iVar4;
      }
      Handle_ValidateAndFinalize(local_8);
      return iVar4;
    }
    iVar4 = local_14;
  }
  if ((*(byte *)(iVar4 + 0x38) & 1) == 0) {
    UI_SetControlState(param_1,param_3,local_20);
    return 1;
  }
  return 0;
}



// 00b83e04  ATL::CSimpleArray<CTraceSnapshot::CModuleInfo,ATL::CSimpleArrayEqualHelper<CTraceSnapshot::CModuleInfo>_>::InternalSetAtIndex

/* Library Function - Single Match
    public: void __thiscall ATL::CSimpleArray<struct CTraceSnapshot::CModuleInfo,class
   ATL::CSimpleArrayEqualHelper<struct CTraceSnapshot::CModuleInfo> >::InternalSetAtIndex(int,struct
   CTraceSnapshot::CModuleInfo const &)
   
   Library: Visual Studio 2005 Release */

void __thiscall
ATL::
CSimpleArray<CTraceSnapshot::CModuleInfo,ATL::CSimpleArrayEqualHelper<CTraceSnapshot::CModuleInfo>_>
::InternalSetAtIndex
          (CSimpleArray<CTraceSnapshot::CModuleInfo,ATL::CSimpleArrayEqualHelper<CTraceSnapshot::CModuleInfo>_>
           *this,int param_1,CModuleInfo *param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(param_1 * 0xc + *(int *)this);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *(undefined4 *)param_2;
    puVar1[1] = *(undefined4 *)(param_2 + 4);
    puVar1[2] = *(undefined4 *)(param_2 + 8);
  }
  return;
}



// 00b83e1d  Tree_EnumerateChildrenRecursive

/* AI name (med): Recursively visits children with depth counter */

int Tree_EnumerateChildrenRecursive(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined1 local_1c [8];
  int local_14;
  int local_8;
  
  if (param_3 != 0) {
    DAT_01988590 = DAT_01988590 + 1;
  }
  uVar1 = FUN_00b75ba6(param_1);
  Alloc_TypedRecordB_Zeroed(&local_8);
  iVar2 = Resource_InvokeChainForHandle(uVar1,local_1c);
  if (-1 < iVar2) {
    if (local_8 == 0) {
      if (local_14 == 0) {
        param_1 = 0;
        Handle_GetChildValue(uVar1,&param_1);
        if (param_1 != 0) {
          do {
            iVar3 = Tree_EnumerateChildrenRecursive(param_1,param_2,param_3);
            if (iVar3 == 0) break;
            Xui_QueryNodeName(param_1,&param_1);
          } while (param_1 != 0);
          if (param_1 != 0) goto LAB_00b83eaf;
        }
      }
      iVar2 = -0x7fffbffb;
    }
    else {
      iVar2 = Xui_RegisterSlot(uVar1,param_2);
    }
  }
LAB_00b83eaf:
  if (param_3 != 0) {
    DAT_01988590 = DAT_01988590 + -1;
  }
  return iVar2;
}



// 00b83ec3  Resource_LoadByName

/* AI guess (low): Resource_LoadByName - loads named resource and parses entries
   AI name (med): Loads named resource, parses child entries */

int Resource_LoadByName(int param_1,int param_2,undefined4 param_3,int *param_4,uint param_5)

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
    iVar2 = Obj_OpenWithFlagsAndInit(0,&param_2,0,param_5);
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
          iVar2 = Xui_FormatStringProperty(iVar4,0);
          if (iVar2 < 0) {
            iVar4 = param_2;
          }
          else {
            TLS_AdjustNestingCounter(1);
            Api_ResolveAndUnlink(iVar4);
            Handle_ValidateAndFinalize(param_2);
            param_2 = 0;
            TLS_AdjustNestingCounter(0);
            iVar2 = Tree_RecurseAndRefreshByName(iVar4,param_3);
            if (-1 < iVar2) {
              if ((param_5 & 2) != 0) {
                Class_InitTypedHandle(0x29);
                Tree_RefcountWalkByHandle(iVar4,extraout_ECX);
              }
              *param_4 = iVar4;
              Obj_ReleaseAndClear3();
              return 0;
            }
          }
          Handle_ValidateAndFinalize(iVar4);
          goto LAB_00b83f0b;
        }
      }
      Handle_ValidateAndFinalize(param_2);
      iVar2 = -0x7fcffff6;
    }
  }
LAB_00b83f0b:
  Obj_ReleaseAndClear3();
  return iVar2;
}



// 00b84080  Wrap_LoadResourceByNameNoFlag

/* AI guess (low): Thunk_00b83ec3 - Forwards call to FUN_00b83ec3 with zero flag
   AI guess (low): Wrap_LoadByNameZeroFlag - Forwards to Resource_LoadByName with zero flag
   AI name (med): Forwards to Resource_LoadByName with zero flag */

void Wrap_LoadResourceByNameNoFlag
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  Resource_LoadByName(param_1,param_2,param_3,param_4,0);
  return;
}



// 00b8409a  Serial_ReadArrayItemsChecked

/* AI guess (low): Unk_XuiDispatchD - Calls XUI helpers in sequence
   AI name (med): Looks up node child, then reads array items */

undefined4
Serial_ReadArrayItemsChecked
          (undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 uVar1;
  int local_8;
  
  local_8 = 0;
  Xui_FindNamedEntryChecked(param_1,*(undefined4 *)(param_2 + 4),&local_8);
  if (local_8 == 0) {
    uVar1 = 0x80004005;
  }
  else {
    uVar1 = Serial_ReadArrayItems(local_8,param_2,param_3,param_4,param_5);
  }
  return uVar1;
}



// 00b840d9  Xui_CloneStringArray

/* AI name (med): Duplicates counted array of wide strings */

int Xui_CloneStringArray
              (undefined4 param_1,uint *param_2,uint *param_3,int param_4,undefined4 param_5)

{
  short sVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  short *psVar5;
  short *psVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint *puVar11;
  uint uVar12;
  undefined4 *puVar13;
  int local_c;
  int local_8;
  
  iVar3 = (int)param_3;
  iVar9 = (int)param_2;
  puVar11 = (uint *)0x0;
  if ((param_4 == 0) || (*(int *)((int)param_2 + 0x14) == 0)) {
    uVar12 = *(uint *)((int)param_2 + 0x10);
    if ((int)uVar12 < 1) goto LAB_00b84237;
    uVar10 = -(uint)((int)((ulonglong)uVar12 * 0x10 >> 0x20) != 0) |
             (uint)((ulonglong)uVar12 * 0x10);
    puVar4 = (uint *)Mem_AllocWithFloatConst(-(uint)(0xfffffffb < uVar10) | uVar10 + 4);
    if (puVar4 != (uint *)0x0) {
      puVar11 = puVar4 + 1;
      *puVar4 = uVar12;
      param_2 = puVar11;
      while (uVar12 = uVar12 - 1, -1 < (int)uVar12) {
        Vec4_Zero(param_2);
        param_2 = param_2 + 4;
      }
    }
    *(uint **)((int)param_3 + 0x24) = puVar11;
    if (puVar11 != (uint *)0x0) {
      param_2 = (uint *)0x0;
      if (0 < *(int *)(iVar9 + 0x10)) {
        iVar8 = 0;
        do {
          psVar5 = *(short **)(*(int *)(iVar9 + 0xc) + iVar8);
          puVar13 = (undefined4 *)(*(int *)((int)param_3 + 0x24) + iVar8);
          psVar6 = psVar5 + 1;
          do {
            sVar1 = *psVar5;
            psVar5 = psVar5 + 1;
          } while (sVar1 != 0);
          psVar6 = (short *)Mem_AllocWithFloatConst(((int)psVar5 - (int)psVar6 >> 1) * 2 + 2);
          *puVar13 = psVar6;
          if (psVar6 == (short *)0x0) goto LAB_00b8416b;
          psVar5 = *(short **)(iVar8 + *(int *)(iVar9 + 0xc));
          do {
            sVar1 = *psVar5;
            *psVar6 = sVar1;
            psVar5 = psVar5 + 1;
            psVar6 = psVar6 + 1;
          } while (sVar1 != 0);
          puVar13[1] = *(undefined4 *)(*(int *)(iVar9 + 0xc) + 4 + iVar8);
          iVar2 = *(int *)(*(int *)(iVar9 + 0xc) + 8 + iVar8);
          puVar13[2] = iVar2;
          if ((iVar2 != 0) && (iVar2 != 1)) {
            uVar7 = Table_FindStringIndex
                              (*(undefined4 *)(iVar8 + 0xc + *(int *)(iVar9 + 0xc)),
                               *(undefined4 *)(iVar9 + 0x10));
            puVar13[3] = uVar7;
          }
          *(int *)((int)param_3 + 0x28) = *(int *)((int)param_3 + 0x28) + 1;
          param_2 = (uint *)((int)param_2 + 1);
          iVar8 = iVar8 + 0x10;
        } while ((int)param_2 < *(int *)(iVar9 + 0x10));
      }
      if (param_4 != 0) {
        *(undefined4 *)(iVar9 + 0x14) = *(undefined4 *)((int)param_3 + 0x24);
        *(undefined4 *)((int)param_3 + 0x2c) = 1;
        *(undefined4 *)((int)param_3 + 0x30) = param_5;
        w_InterlockedIncrement(param_5);
      }
      goto LAB_00b84237;
    }
LAB_00b8416b:
    iVar9 = -0x7ff8fff2;
  }
  else {
    *(int *)((int)param_3 + 0x24) = *(int *)((int)param_2 + 0x14);
    *(undefined4 *)((int)param_3 + 0x28) = *(undefined4 *)((int)param_2 + 0x10);
    *(undefined4 *)((int)param_3 + 0x2c) = 1;
    *(undefined4 *)((int)param_3 + 0x30) = param_5;
    w_InterlockedIncrement(param_5);
LAB_00b84237:
    uVar12 = *(uint *)(iVar9 + 0x1c);
    if (0 < (int)uVar12) {
      uVar10 = -(uint)((int)((ulonglong)uVar12 * 0x44 >> 0x20) != 0) |
               (uint)((ulonglong)uVar12 * 0x44);
      param_3 = (uint *)Mem_AllocWithFloatConst(-(uint)(0xfffffffb < uVar10) | uVar10 + 4);
      if (param_3 == (uint *)0x0) {
        param_3 = (uint *)0x0;
      }
      else {
        *param_3 = uVar12;
        param_3 = param_3 + 1;
        uVar10 = uVar12;
        while (uVar10 = uVar10 - 1, -1 < (int)uVar10) {
          Obj_InitVec4AndEditorFields();
        }
      }
      if (param_3 == (uint *)0x0) goto LAB_00b8416b;
      local_c = 0;
      if (0 < (int)uVar12) {
        local_8 = 0;
        param_2 = param_3;
        do {
          iVar8 = Serial_ReadArrayItemsChecked
                            (param_1,*(int *)(iVar9 + 0x20) + local_8,param_2,param_4,param_5);
          if (iVar8 < 0) {
            Dtor_ResetArrayStride44(3);
            return iVar8;
          }
          local_c = local_c + 1;
          param_2 = param_2 + 0x11;
          local_8 = local_8 + 0x20;
        } while (local_c < (int)uVar12);
      }
      Obj_ResetItemsSetRange(iVar3,param_3,uVar12);
    }
    iVar9 = 0;
  }
  return iVar9;
}



// 00b84306  Xui_CreateTransitionByName

/* AI guess (low): Wrap_OpenObjectAndCheck - looks up object and forwards with flags 4 and 2
   AI guess (low): Xui_CreateTransitionOpen - Looks up element, creates transition with flags 4 and
   2
   AI name (med): Looks up element, creates transition flags 4 and 2 */

undefined4 Xui_CreateTransitionByName(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = Query_ElementValueByName(param_1);
  if (iVar1 == 0) {
    uVar2 = 0x8030000a;
  }
  else {
    uVar2 = Xui_CreateTransition(param_1,*(undefined4 *)(iVar1 + 0x30),4,2);
  }
  return uVar2;
}



// 00b8432d  Xui_SetStateForElement

/* AI name (med): looks up element and applies state change */

undefined4 Xui_SetStateForElement(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = Query_ElementValueByName(param_1);
  if (iVar1 == 0) {
    uVar2 = 0x8030000a;
  }
  else {
    uVar2 = Xui_CreateTransition(param_1,*(undefined4 *)(iVar1 + 0x34),3,0);
  }
  return uVar2;
}



// 00b84354  Xui_CreateTransitionRefresh

/* AI guess (low): Xui_RefreshElement - gets element, invokes refresh
   AI name (med): Looks up element, creates refresh transition */

undefined4 Xui_CreateTransitionRefresh(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = Query_ElementValueByName(param_1);
  if (iVar1 == 0) {
    uVar2 = 0x8030000a;
  }
  else {
    uVar2 = Xui_CreateTransition(param_1,*(undefined4 *)(iVar1 + 0x2c),1,0);
  }
  return uVar2;
}



// 00b8437b  Class_SetModeByIndex

/* AI guess (low): Class_SetModeByIndex - Validates mode index below three, forwards to helper
   AI name (med): Validates mode index below three, creates transition */

undefined4 Class_SetModeByIndex(undefined4 param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = Query_ElementValueByName(param_1);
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



// 00b843b2  Xui_LookupAndRemoveWide

/* AI guess (low): Xui_LookupAndGet - Looks up id and returns associated value
   AI name (med): Finds wide-string index, removes entry from vector */

undefined4 Xui_LookupAndRemoveWide(undefined4 param_1)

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



// 00b843d8  Xui_RemoveByLookupParallel

/* AI guess (low): Unk_Dispatch_00b843d8 - Helper dispatch
   AI name (med): Finds entry index, removes from parallel vector */

undefined4 Xui_RemoveByLookupParallel(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = Table_FindWideKeyIndex(param_1);
  if (iVar1 == -1) {
    uVar2 = 0;
  }
  else {
    uVar2 = Vec_RemoveAtIndexParallel(iVar1);
  }
  return uVar2;
}



// 00b843fe  Vec_SetParallelEntry

/* AI name (med): sets entry in two parallel arrays */

void Vec_SetParallelEntry(int param_1,undefined4 *param_2,undefined4 *param_3)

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



// 00b8442b  Vec_SetEntryPairAt

/* AI guess (low): Vec_SetEntryPairAt - Writes two parallel array entries at index
   AI name (med): Writes two parallel array entries at index */

void Vec_SetEntryPairAt(int param_1,undefined4 *param_2,undefined4 *param_3)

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



// 00b84488  Class_ReleaseAllItems

/* AI name (med): frees each item array entry then finishes */

void Class_ReleaseAllItems(void)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < DAT_0198859c) {
    do {
      iVar1 = *(int *)(DAT_01988598 + iVar2 * 4);
      if (iVar1 != 0) {
        Class_FreeOwnedAndRelease();
        SafeFree_Object(iVar1);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < DAT_0198859c);
  }
  Container_ReleaseHandles();
  return;
}



// 00b844c2  Xui_LoadObjectById

/* AI name (med): loads object by id, sets flags, error codes */

int Xui_LoadObjectById(undefined4 *param_1,int *param_2,int param_3,undefined4 param_4,
                      undefined4 param_5,int *param_6,int param_7)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined1 local_34 [4];
  int local_30;
  undefined **local_20;
  int local_1c;
  undefined4 local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  Variant_ZeroTypeAndValue(local_34);
  *param_2 = 0;
  local_8 = 0;
  iVar4 = Xui_GetDwordValue(*param_1,&local_8);
  if (iVar4 < 0) {
    Variant_ResetHandle(local_34);
    return iVar4;
  }
  if ((param_3 == 0) && (iVar4 = FUN_00b75b31(local_8,DAT_019871c4), iVar4 != 0)) {
    local_c = 0;
    iVar4 = Resource_GetByHandle(iVar4,&local_c);
    if ((-1 < iVar4) && (local_c != 0)) {
      *(uint *)(local_c + 0xec) = *(uint *)(local_c + 0xec) | 0x2000;
    }
  }
  local_20 = &PTR_LAB_00ff22b0;
  local_1c = local_8;
  local_10 = 0;
  iVar4 = 0;
  while( true ) {
    piVar1 = (int *)param_1[1];
    if (piVar1 == (int *)0x0) {
      iVar5 = 0;
    }
    else {
      iVar5 = *piVar1;
    }
    if (iVar5 <= iVar4) break;
    iVar5 = Xui_SerializeNodeTree(&local_20,piVar1[1] * iVar4 + 8 + (int)piVar1,&local_10);
    if (iVar5 < 0) goto LAB_00b84750;
    iVar4 = iVar4 + 1;
  }
  if (local_10 != 0) {
    local_c = 0;
    local_c = Class_LookupFieldIfNonNull(local_10);
    if (((local_c == 0) && (DAT_019872a4 != (int *)0x0)) &&
       (iVar4 = (**(code **)(*DAT_019872a4 + 4))(DAT_019872a4,local_10,&local_c), iVar4 < 0)) {
      local_c = 0;
    }
    iVar4 = Parse_ReadUintOrZero(local_8);
    if ((local_c != 0) && (local_c != iVar4)) {
      iVar4 = Tree_HasAncestor(local_c,iVar4);
      if (iVar4 == 0) {
        Xui_GetPropertyDword(local_8,&param_1);
        iVar5 = -0x7fcfffea;
      }
      else {
        local_14 = 0;
        iVar5 = Handle_ResolveToObject(local_10,local_8,&local_14);
        if (-1 < iVar5) {
          local_8 = local_14;
          goto LAB_00b84615;
        }
      }
LAB_00b84750:
      if (local_8 != 0) {
        Handle_ValidateAndFinalize(local_8);
      }
      Variant_ResetHandle(local_34);
      return iVar5;
    }
  }
LAB_00b84615:
  FUN_00b75693(local_8,L"DesignTime",&local_18);
  Thunk_Call751cb_00b75993(local_8,local_18,0,local_34);
  piVar1 = param_6;
  if (local_30 != 0) {
    param_7 = 1;
  }
  local_c = 0;
LAB_00b84648:
  puVar3 = param_1;
  piVar2 = (int *)param_1[2];
  if (piVar2 == (int *)0x0) {
    iVar4 = 0;
  }
  else {
    iVar4 = *piVar2;
  }
  if (iVar4 <= local_c) {
    if ((param_1[8] == 0) && (param_1[3] == 0)) {
LAB_00b8476a:
      *param_2 = local_8;
      Variant_ResetHandle(local_34);
      return 0;
    }
    iVar4 = Mem_AllocWithFloatConst(0x50);
    if (iVar4 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = Obj_InitVec4AndDefaults0xFF();
    }
    if (iVar4 == 0) {
      iVar5 = -0x7ff8fff2;
    }
    else {
      iVar5 = Xui_CloneStringArray(local_8,puVar3,iVar4,param_4,param_5);
      if (-1 < iVar5) {
        if (param_3 != 0) {
          Anim_InitCurveKeys(iVar4,0,0,0xffffffff,1,1);
        }
        iVar5 = Xui_SetOwnedObject38Checked(local_8,iVar4);
        if (-1 < iVar5) goto LAB_00b8476a;
      }
      Anim_ResetTrack(iVar4);
      SafeFree_Object(iVar4);
    }
    goto LAB_00b84750;
  }
  iVar5 = Xui_LoadObjectById(piVar2[1] * local_c + 8 + (int)piVar2,&param_6,param_3,param_4,param_5,
                             piVar1,param_7);
  if ((iVar5 < 0) || (iVar5 = Check_ValidateAndDispatch(local_8,param_6), iVar5 < 0))
  goto LAB_00b84750;
  iVar4 = Lookup_ResolveHandleToValue(param_6,DAT_019871c4);
  if ((iVar4 != 0) &&
     ((param_7 == 0 && (Thunk_Call751cb_00b75993(param_6,local_18,0,local_34), local_30 == 0)))) {
    *(int *)(iVar4 + 8) = *piVar1;
    *piVar1 = *piVar1 + 1;
  }
  local_c = local_c + 1;
  goto LAB_00b84648;
}



// 00b84784  CModuleInfo_Register

/* AI name (med): Registers module info into array */

undefined4 CModuleInfo_Register(CModuleInfo *param_1)

{
  int iVar1;
  CSimpleArray<CTraceSnapshot::CModuleInfo,ATL::CSimpleArrayEqualHelper<CTraceSnapshot::CModuleInfo>_>
  *in_ECX;
  int iVar2;
  
  if (*(int *)(in_ECX + 4) == *(int *)(in_ECX + 8)) {
    if (*(int *)(in_ECX + 8) == 0) {
      iVar2 = 1;
    }
    else {
      iVar2 = *(int *)(in_ECX + 4) * 2;
    }
    iVar1 = Wrap_Unk_00427680(*(undefined4 *)in_ECX,iVar2 * 0xc);
    if (iVar1 == 0) {
      return 0;
    }
    *(int *)(in_ECX + 8) = iVar2;
    *(int *)in_ECX = iVar1;
  }
  ATL::
  CSimpleArray<CTraceSnapshot::CModuleInfo,ATL::CSimpleArrayEqualHelper<CTraceSnapshot::CModuleInfo>_>
  ::InternalSetAtIndex(in_ECX,*(int *)(in_ECX + 4),param_1);
  *(int *)(in_ECX + 4) = *(int *)(in_ECX + 4) + 1;
  return 1;
}



// 00b847cd  Xui_CreateAndStoreHandle

/* AI name (med): Creates object via helper, stores handle and returns status */

int Xui_CreateAndStoreHandle
              (undefined4 param_1,int *param_2,int param_3,undefined4 param_4,undefined4 param_5,
              undefined4 param_6)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 local_8;
  
  piVar1 = param_2;
  if (param_2 == (int *)0x0) {
    iVar3 = -0x7ff8ffa9;
  }
  else {
    *param_2 = 0;
    TLS_AdjustNestingCounter(1);
    param_2 = (int *)0x0;
    local_8 = 1;
    iVar3 = Xui_LoadObjectById(param_1,&param_2,param_4,param_5,param_6,&local_8,0);
    TLS_AdjustNestingCounter(0);
    iVar2 = (int)param_2;
    if (-1 < iVar3) {
      if ((param_3 == 0) ||
         (param_2 = (int *)Tree_RecurseAndRefreshByName(param_2,0), -1 < (int)param_2)) {
        iVar3 = Lookup_ResolveHandleToValue(iVar2,DAT_019871c4);
        if (iVar3 != 0) {
          *(undefined4 *)(iVar3 + 8) = local_8;
        }
        *piVar1 = iVar2;
        iVar3 = 0;
      }
      else {
        Handle_ValidateAndFinalize(iVar2);
        iVar3 = (int)param_2;
      }
    }
  }
  return iVar3;
}



// 00b84861  Tree_EnumerateAllChildren

/* AI guess (low): Thunk_Unk_00b83e1d - Forwards to helper with fixed value 0xFF
   AI guess (low): Tree_EnumerateChildrenDefault - Forwards to child enumeration with flag 0xff
   AI name (med): Forwards to recursive child enumeration with flag 0xFF */

void Tree_EnumerateAllChildren(undefined4 param_1,undefined4 param_2)

{
  Tree_EnumerateChildrenRecursive(param_1,0xff,param_2);
  return;
}



// 00b84876  Xui_InsertChildElement

/* AI name (med): validates type, adds child element with flags */

int Xui_InsertChildElement(int param_1,int param_2,undefined4 param_3)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_ECX;
  
  bVar1 = (byte)param_3;
  if (((((byte)param_3 < 4) || ((byte)param_3 == 0xff)) || ((byte)param_3 == 0xfe)) ||
     ((byte)param_3 == 0xfd)) {
    if (param_2 == 0) {
      iVar2 = -0x7ff8ffa9;
    }
    else {
      uVar3 = FUN_00b75ba6(param_2);
      if (bVar1 == 0xfd) {
        bVar1 = Lookup_GetSlotIndexOrFF(param_1);
        param_3 = CONCAT31(param_3._1_3_,bVar1);
      }
      iVar2 = Obj_AllocZeroed0x1CAndInvoke(uVar3,0);
      if (iVar2 == 0) {
        param_2 = 0;
        Obj_QueryStringProperty(uVar3,&param_2);
        if (param_2 == 0) {
          if (param_1 == 0) {
            return -0x7fcffff5;
          }
          iVar2 = Check_ValidateAndDispatch(param_1,uVar3);
          if (iVar2 < 0) {
            return iVar2;
          }
        }
        Class_InitTypedHandle(0x29);
        Tree_RefcountWalkByHandle(uVar3,extraout_ECX);
        if (bVar1 != 0xfe) {
          Tree_EnumerateChildrenRecursive(uVar3,param_3,1);
        }
        Obj_EnableRecursiveByLookup(uVar3,0);
        Xui_CreateTransitionRefresh(uVar3);
        iVar2 = 0;
      }
      else {
        iVar2 = -0x7fff0001;
      }
    }
  }
  else {
    iVar2 = -0x7ff8ffa9;
  }
  return iVar2;
}



// 00b84943  Link_CreateBetweenObjects

/* AI guess (low): Link_CreateBetweenObjects - validates two objects, links them with flags
   AI name (med): Validates two objects, links them with child tree flags */

int Link_CreateBetweenObjects(int param_1,int param_2,int param_3,undefined4 param_4)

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
        uVar1 = Lookup_GetSlotIndexOrFF(uVar3);
        param_4 = CONCAT31(param_4._1_3_,uVar1);
      }
      Alloc_TypedRecord2B_Field(uVar4);
      Resource_InvokeChainForHandle(uVar3,local_1c);
      if (local_8 == 0) {
        iVar2 = 1;
      }
      else {
        iVar2 = Obj_AllocZeroed0x1CAndInvoke(local_8,uVar3);
        if (iVar2 == 0) {
          Xui_SetDirtyFlagsRecursive(uVar3);
          param_1 = 0;
          Obj_QueryStringProperty(local_8,&param_1);
          if (param_1 == 0) {
            Obj_QueryStringProperty(uVar3,&param_1);
            if (param_1 == 0) {
              return -0x7fcffff5;
            }
            Xui_QueryNodeName(uVar3,&param_3);
            iVar2 = Xui_LinkNodesIfValid(param_1,local_8,uVar3,param_3);
            if (iVar2 < 0) {
              return iVar2;
            }
          }
          Class_InitTypedHandle(0x29);
          Tree_RefcountWalkByHandle(local_8,extraout_ECX);
          if ((byte)param_4 != -2) {
            Tree_EnumerateChildrenRecursive(local_8,param_4,1);
          }
          Obj_EnableRecursiveByLookup(uVar3,0);
          Obj_EnableRecursiveByLookup(local_8,0);
          iVar2 = Lookup_ResolveHandleToValue(uVar3,DAT_019871d8);
          if (iVar2 != 0) {
            *(int *)(iVar2 + 0x24) = local_8;
          }
          Class_SetModeByIndex(uVar3,param_2 == 0);
          Xui_CreateTransitionRefresh(local_8);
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



// 00b84a8e  Xui_MoveElementToParent

/* AI name (med): reparents element in tree with type checks */

int Xui_MoveElementToParent(int param_1,int param_2,undefined4 param_3)

{
  byte bVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 extraout_ECX;
  undefined1 local_1c [24];
  
  bVar1 = (byte)param_3;
  if (((((3 < (byte)param_3) && ((byte)param_3 != 0xff)) && ((byte)param_3 != 0xfe)) &&
      ((byte)param_3 != 0xfd)) || ((param_1 == 0 || (param_2 == 0)))) {
    return -0x7ff8ffa9;
  }
  uVar3 = FUN_00b75ba6(param_1);
  iVar4 = FUN_00b75ba6(param_2);
  if (bVar1 == 0xfd) {
    uVar2 = Lookup_GetSlotIndexOrFF(uVar3);
    param_3 = CONCAT31(param_3._1_3_,uVar2);
  }
  iVar5 = Wrap_LookupStringResult(uVar3);
  param_1 = iVar5;
  param_2 = iVar5;
  for (; iVar5 != iVar4; iVar5 = Wrap_LookupStringResult(iVar5)) {
    if (iVar5 == 0) {
      return -0x7fff0001;
    }
    param_1 = iVar5;
  }
  Xui_SetDirtyFlagsRecursive(uVar3);
  if (iVar5 != param_2) {
    uVar6 = Obj_AllocZeroed0x1CAndInvoke(uVar3,iVar5);
    Obj_AllocZeroed0x1CAndInvoke(param_1,0);
    Handle_ValidateAndFinalize(uVar6);
  }
  param_1 = 0;
  Obj_QueryStringProperty(iVar4,&param_1);
  if (param_1 == 0) {
    Obj_QueryStringProperty(uVar3,&param_1);
    if (param_1 == 0) {
      return -0x7fcffff5;
    }
    Lookup_GetOwnedValue(uVar3,&param_2);
    iVar5 = Xui_LinkNodesIfValid(param_1,iVar4,param_2,uVar3);
    if (iVar5 < 0) {
      return iVar5;
    }
    Class_InitTypedHandle(0x29);
    Tree_RefcountWalkByHandle(iVar4,extraout_ECX);
  }
  Xui_ApplyFlag4ChildrenLoop(uVar3,iVar4);
  Alloc_TypedRecord1A_Field(uVar3);
  Resource_InvokeChainForHandle(iVar4,local_1c);
  if ((byte)param_3 != -2) {
    Tree_EnumerateChildrenRecursive(iVar4,param_3,1);
  }
  Obj_EnableRecursiveByLookup(uVar3,0);
  Obj_EnableRecursiveByLookup(iVar4,0);
  iVar5 = Lookup_ResolveHandleToValue(iVar4,DAT_019871d8);
  if (iVar5 != 0) {
    *(undefined4 *)(iVar5 + 0x24) = uVar3;
  }
  Xui_CreateTransitionByName(uVar3);
  Xui_SetStateForElement(iVar4);
  return 0;
}



// 00b84c34  Wrap_CreateAndStoreHandle

/* AI guess (low): Wrap_00b847cd - Calls FUN_00b847cd only
   AI guess (low): Wrap_CreateAndStoreHandle - Forwards five arguments to Xui_CreateAndStoreHandle
   AI name (med): Forwards five args to Xui_CreateAndStoreHandle */

void Wrap_CreateAndStoreHandle
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  Xui_CreateAndStoreHandle(param_1,param_2,param_3,param_4,param_5,param_1);
  return;
}



// 00b84c52  Entry_LockedUpdateChecked

/* AI name (med): Sets lock flag, runs helper chain, notifies on success; truncated */

int Entry_LockedUpdateChecked(uint param_1,undefined4 param_2,undefined4 *param_3,uint param_4)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int local_8;
  
  *param_3 = 0;
  uVar5 = param_4 & 1;
  iVar3 = Path_JoinWideStrings(param_1,param_2,&param_4,&param_1,&local_8);
  uVar2 = param_4;
  if (-1 < iVar3) {
    if ((*(byte *)(param_4 + 0x24) & 1) == 0) {
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01988560);
      puVar1 = param_3;
      *(uint *)(uVar2 + 0x24) = *(uint *)(uVar2 + 0x24) | 1;
      uVar4 = param_1;
      if (param_1 == 0) {
        uVar4 = uVar2;
      }
      param_3 = (undefined4 *)Xui_CreateAndStoreHandle(uVar2,param_3,0,uVar5 == 0,1,uVar4);
      *(uint *)(uVar2 + 0x24) = *(uint *)(uVar2 + 0x24) & 0xfffffffe;
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01988560);
      iVar3 = (int)param_3;
      if ((local_8 != 0) && (-1 < (int)param_3)) {
        Xui_InvokeAfterTypedInit(*puVar1,param_2);
        iVar3 = (int)param_3;
      }
    }
    else {
      iVar3 = -0x7fcfffdb;
    }
  }
  return iVar3;
}



// 00b84cee  Wrap_EntryLockedUpdate

/* AI guess (low): Thunk_CallB84C52 - Forwards to helper with zero flag
   AI guess (low): Thunk_EntryLockedUpdate - Forwards to Entry_LockedUpdateChecked with zero flag
   AI name (med): Forwards to Entry_LockedUpdateChecked with zero flag */

void Wrap_EntryLockedUpdate(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Entry_LockedUpdateChecked(param_1,param_2,param_3,0);
  return;
}



// 00b84d04  Xui_RemoveEntryReleaseRefs

/* AI name (med): Under lock, finds entry, releases two refs, removes it */

undefined4 Xui_RemoveEntryReleaseRefs(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01988530);
  iVar2 = Table_FindWideKeyIndex(param_1);
  if (iVar2 < 0) {
    uVar3 = 0x80004005;
  }
  else {
    puVar1 = (undefined4 *)(DAT_019885a8 + iVar2 * 8);
    Obj_DecRefAndFree(*puVar1);
    iVar2 = puVar1[1];
    if (iVar2 != 0) {
      Obj_DecRefAndFree(iVar2);
    }
    Xui_RemoveByLookupParallel(param_1);
    uVar3 = 0;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01988530);
  return uVar3;
}



// 00b84d67  Vec_AppendRecord12

/* AI name (med): appends twelve-byte record, grows arrays as needed */

undefined4 Vec_AppendRecord12(undefined4 param_1,undefined4 param_2)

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
LAB_00b84d8b:
    Obj_ReleaseAndClear3();
    uVar2 = 0;
  }
  else {
    iVar1 = in_ECX[2];
    if (in_ECX[3] < iVar1 + 1) {
      iVar1 = Wrap_Unk_00427680(*in_ECX,(iVar1 + 1) * 0xc);
      if (iVar1 == 0) goto LAB_00b84d8b;
      *in_ECX = iVar1;
      iVar1 = Wrap_Unk_00427680(in_ECX[1],in_ECX[2] * 4 + 4);
      if (iVar1 != 0) {
        in_ECX[1] = iVar1;
        iVar1 = in_ECX[2];
        in_ECX[3] = iVar1 + 1;
        goto LAB_00b84de7;
      }
    }
    else {
LAB_00b84de7:
      Vec_SetParallelEntry(iVar1,&local_10,param_2);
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



// 00b84e07  Vec_AppendEntry12

/* AI name (med): Appends 12-byte entry, grows storage */

undefined4 Vec_AppendEntry12(undefined4 param_1,undefined4 param_2)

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
LAB_00b84e2b:
    Obj_ReleaseAndClear3();
    uVar2 = 0;
  }
  else {
    iVar1 = in_ECX[2];
    if (in_ECX[3] < iVar1 + 1) {
      iVar1 = Wrap_Unk_00427680(*in_ECX,(iVar1 + 1) * 0xc);
      if (iVar1 == 0) goto LAB_00b84e2b;
      *in_ECX = iVar1;
      iVar1 = Wrap_Unk_00427680(in_ECX[1],in_ECX[2] * 8 + 8);
      if (iVar1 != 0) {
        in_ECX[1] = iVar1;
        iVar1 = in_ECX[2];
        in_ECX[3] = iVar1 + 1;
        goto LAB_00b84e87;
      }
    }
    else {
LAB_00b84e87:
      Vec_SetEntryPairAt(iVar1,&local_10,param_2);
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



// 00b84ea7  Wrap_ModuleInfoRegister

/* AI guess (low): Wrap_QueryAndClear_00b84ea7 - queries helper, clears local buffer
   AI name (med): Copies string, registers module info, clears locals */

undefined4 Wrap_ModuleInfoRegister(undefined4 param_1)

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



// 00b84ef3  Xui_CreateElementNode

/* AI name (med): creates element node under critical section */

undefined4 Xui_CreateElementNode(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_8;
  
  puVar1 = param_1;
  local_8 = 0;
  uVar2 = Xui_LoadByPathExtension(param_1);
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01988548);
  if (param_2 == 0) {
    iVar3 = Obj_QueryAndReplaceOwnedPtr(puVar1,uVar2);
    if (iVar3 == 0) {
      local_8 = 0x8007000e;
    }
    goto LAB_00b84ffb;
  }
  iVar3 = Table_FindWideStrIndex(param_2);
  if (iVar3 == -1) {
    if (puVar1 == (undefined4 *)0x0) goto LAB_00b84ffb;
    param_1 = (undefined4 *)Mem_AllocWithFloatConst(0x10);
    if (param_1 == (undefined4 *)0x0) {
      param_1 = (undefined4 *)0x0;
    }
    else {
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      param_1[3] = 0;
    }
    if (param_1 != (undefined4 *)0x0) {
      iVar3 = Obj_SetFieldIfLoaded(puVar1,uVar2);
      if ((iVar3 == 0) || (iVar3 = Vec_AppendRecord12(param_2,&param_1), iVar3 == 0)) {
        local_8 = 0x8007000e;
        Class_FreeOwnedAndRelease();
        SafeFree_Object(param_1);
      }
      goto LAB_00b84ffb;
    }
  }
  else {
    iVar3 = *(int *)(DAT_01988598 + iVar3 * 4);
    if (puVar1 == (undefined4 *)0x0) {
      if (iVar3 != 0) {
        Class_FreeOwnedAndRelease();
        SafeFree_Object(iVar3);
      }
      Xui_LookupAndRemoveWide(param_2);
      goto LAB_00b84ffb;
    }
    iVar3 = Obj_QueryAndReplaceOwnedPtr(puVar1,uVar2);
    if (iVar3 != 0) goto LAB_00b84ffb;
  }
  local_8 = 0x8007000e;
LAB_00b84ffb:
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01988548);
  return local_8;
}



// 00b8500f  Registry_AddRefLocked

/* AI name (med): under lock, adds references and registers entry */

undefined4 Registry_AddRefLocked(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_c;
  int local_8;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01988530);
  iVar1 = Table_FindWideKeyIndex(param_1);
  if (iVar1 < 0) {
    local_c = param_2;
    w_InterlockedIncrement(param_2);
    local_8 = param_3;
    if (param_3 != 0) {
      w_InterlockedIncrement(param_3);
    }
    iVar1 = Vec_AppendEntry12(param_1,&local_c);
    if (iVar1 == 0) {
      Obj_DecRefAndFree(param_2);
      if (param_3 != 0) {
        Obj_DecRefAndFree(param_3);
      }
      uVar2 = 0x8007000e;
    }
    else {
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 0x80004005;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01988530);
  return uVar2;
}



// 00b85097  Resource_UnloadByName

/* WARNING: Removing unreachable block (ram,0x00b85159) */
/* WARNING: Removing unreachable block (ram,0x00b8515c) */
/* AI name (med): critical section guarded unload of all or matching names */

void Resource_UnloadByName(wchar_t *param_1)

{
  undefined4 *puVar1;
  wchar_t wVar2;
  wchar_t *pwVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01988530);
  iVar5 = 0;
  if (param_1 == (wchar_t *)0x0) {
    iVar5 = 0;
    if (0 < DAT_019885ac) {
      do {
        puVar1 = (undefined4 *)(DAT_019885a8 + iVar5 * 8);
        Obj_DecRefAndFree(*puVar1);
        iVar6 = puVar1[1];
        if (iVar6 != 0) {
          Obj_DecRefAndFree(iVar6);
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < DAT_019885ac);
    }
    Array_ReleaseItemsAndFree();
  }
  else {
    pwVar3 = param_1;
    do {
      wVar2 = *pwVar3;
      pwVar3 = pwVar3 + 1;
    } while (wVar2 != L'\0');
    iVar6 = 0;
    if (0 < DAT_019885ac) {
      do {
        puVar1 = (undefined4 *)(iVar6 + DAT_019885a4);
        if ((puVar1[2] != 0) &&
           (iVar4 = wcsncmp(param_1,(wchar_t *)*puVar1,(int)pwVar3 - (int)(param_1 + 1) >> 1),
           iVar4 == 0)) {
          Wrap_ModuleInfoRegister(*puVar1);
        }
        iVar5 = iVar5 + 1;
        iVar6 = iVar6 + 0xc;
      } while (iVar5 < DAT_019885ac);
    }
    Xui_CreateElementNode(0,param_1);
    Dtor_ReleaseArrayAndClear();
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01988530);
  return;
}



// 00b8518d  Tree_FindWideKeyEntry

/* AI guess (low): Tree_FindWideKeyEntry - walks entries comparing wide keys, partial body
   AI name (med): Walks entries comparing wide keys, partial body */

int Tree_FindWideKeyEntry(int param_1,short *param_2)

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
        if (uVar1 == 0) break;
        uVar1 = puVar9[1];
        bVar13 = uVar1 < puVar12[1];
        if (uVar1 != puVar12[1]) goto LAB_00b85289;
        puVar9 = puVar9 + 2;
        puVar12 = puVar12 + 2;
      } while (uVar1 != 0);
      iVar10 = 0;
LAB_00b8528e:
      if ((iVar10 == 0) && (*(int *)(iVar7 + 0x14) == 5)) goto LAB_00b8529d;
      param_1 = param_1 + 1;
    } while( true );
  }
  iVar4 = 0;
  goto LAB_00b851c1;
LAB_00b8529d:
  Obj_ReadFlagValue(iVar4,&local_c);
  if (local_c != (short *)0x0) {
    psVar5 = local_c;
    if (param_2 != (short *)0x0) {
      psVar5 = param_2;
      do {
        sVar2 = *psVar5;
        psVar5 = psVar5 + 1;
      } while (sVar2 != 0);
      iVar4 = (int)psVar5 - (int)(param_2 + 1) >> 1;
      psVar5 = local_c;
      do {
        sVar2 = *psVar5;
        psVar5 = psVar5 + 1;
      } while (sVar2 != 0);
      psVar5 = (short *)Mem_AllocWithFloatConst
                                  ((((int)psVar5 - (int)(local_c + 1) >> 1) + iVar4) * 2 + 2);
      if (psVar5 == (short *)0x0) {
        iVar4 = -0x7ff8fff2;
        goto LAB_00b851c1;
      }
      psVar6 = param_2;
      do {
        sVar2 = *psVar6;
        *(short *)(((int)psVar5 - (int)param_2) + (int)psVar6) = sVar2;
        psVar6 = psVar6 + 1;
      } while (sVar2 != 0);
      psVar6 = psVar5 + iVar4;
      psVar11 = local_c;
      do {
        sVar2 = *psVar11;
        *psVar6 = sVar2;
        psVar11 = psVar11 + 1;
        psVar6 = psVar6 + 1;
      } while (sVar2 != 0);
    }
    iVar4 = Registry_AddRefLocked(psVar5,iVar8,local_8);
    iVar7 = Lookup_GetFieldLocked(param_2);
    if (iVar7 != 0) {
      Wrap_TraverseNodesWithCopy(iVar8,param_2);
    }
    if (psVar5 != local_c) {
      SafeFree_Object(psVar5);
    }
    if (iVar4 < 0) goto LAB_00b851c1;
  }
LAB_00b8534e:
  local_10 = local_10 + 1;
  goto LAB_00b85206;
}



// 00b85370  Sync_ApplyAllPending

/* AI name (med): locks, applies pending entries, unlocks, updates */

int Sync_ApplyAllPending(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = 0;
  Resource_UnloadByName(0);
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01988548);
  if (DAT_019885bc != 0) {
    iVar3 = WideString_AssignCopy(DAT_019885b4);
    if (iVar3 == 0) {
LAB_00b853d8:
      iVar5 = -0x7ff8fff2;
      goto LAB_00b853be;
    }
    iVar3 = Tree_FindWideKeyEntry(0,0);
    if (iVar3 < 0) {
LAB_00b853bc:
      iVar5 = iVar3;
      goto LAB_00b853be;
    }
  }
  iVar6 = 0;
  if (0 < DAT_0198859c) {
    iVar4 = 0;
    do {
      puVar1 = *(undefined4 **)(DAT_01988598 + iVar6 * 4);
      if (puVar1[2] != 0) {
        uVar2 = *(undefined4 *)(iVar4 + DAT_01988594);
        iVar5 = WideString_AssignCopy(*puVar1);
        if (iVar5 == 0) goto LAB_00b853d8;
        iVar3 = Tree_FindWideKeyEntry(0,uVar2);
        if (iVar3 < 0) goto LAB_00b853bc;
      }
      iVar5 = 0;
      iVar6 = iVar6 + 1;
      iVar4 = iVar4 + 0xc;
    } while (iVar6 < DAT_0198859c);
  }
LAB_00b853be:
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01988548);
  Obj_ReleaseAndClear3();
  return iVar5;
}



// 00b8542c  FUN_00b8542c

/* AI guess (low): Unk_ClearGlobal01988668 - Clears a global flag; structural only
   AI guess (low): Global_ClearFlag01988668 - Clears global flag at DAT_01988668
   AI guess (low): Unk_ClearGlobal01988668 - Clears global DAT_01988668; no other context */

void FUN_00b8542c(void)

{
  DAT_01988668 = 0;
  return;
}



// 00b85434  Global_FreeListChain

/* AI name (med): frees linked list of nodes and clears head */

void Global_FreeListChain(void)

{
  int iVar1;
  int iVar2;
  
  iVar2 = DAT_01988668;
  while (iVar2 != 0) {
    iVar1 = *(int *)(iVar2 + 0x14);
    SafeFree_Object(iVar2);
    iVar2 = iVar1;
  }
  DAT_01988668 = 0;
  return;
}



// 00b85456  Notify_MarkMatchingDirty

/* AI name (med): Under lock, marks entries matching id as dirty */

void Notify_MarkMatchingDirty(int param_1)

{
  int *piVar1;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01988650);
  for (piVar1 = DAT_01988668; piVar1 != (int *)0x0; piVar1 = (int *)piVar1[5]) {
    if (*piVar1 == param_1) {
      piVar1[4] = piVar1[4] | 1;
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01988650);
  return;
}



// 00b85488  Xui_FindByIdPair

/* AI name (med): walks list finding matching id pair */

void Xui_FindByIdPair(int param_1,int param_2)

{
  int *piVar1;
  
  for (piVar1 = DAT_01988668;
      (piVar1 != (int *)0x0 && ((*piVar1 != param_1 || (piVar1[1] != param_2))));
      piVar1 = (int *)piVar1[5]) {
  }
  return;
}



// 00b854aa  Timer_GetTickLocked

/* AI name (med): GetTickCount under critical section */

undefined4 Timer_GetTickLocked(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  DWORD DVar2;
  undefined4 uVar3;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01988650);
  puVar1 = (undefined4 *)Xui_FindByIdPair(param_1,param_2);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)Mem_AllocWithFloatConst(0x18);
    if (puVar1 == (undefined4 *)0x0) {
      uVar3 = 0x8007000e;
      goto LAB_00b854df;
    }
    *puVar1 = param_1;
    puVar1[1] = param_2;
    puVar1[5] = DAT_01988668;
    DAT_01988668 = puVar1;
  }
  puVar1[4] = 0;
  DVar2 = GetTickCount();
  puVar1[3] = DVar2;
  puVar1[2] = param_3;
  uVar3 = 0;
LAB_00b854df:
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01988650);
  return uVar3;
}



// 00b8551d  Registry_MarkEntryLocked

/* AI name (med): locked lookup then sets flag bit */

undefined4 Registry_MarkEntryLocked(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01988650);
  iVar1 = Xui_FindByIdPair(param_1,param_2);
  if (iVar1 == 0) {
    uVar2 = 0x80070057;
  }
  else {
    *(uint *)(iVar1 + 0x10) = *(uint *)(iVar1 + 0x10) | 1;
    uVar2 = 0;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01988650);
  return uVar2;
}



// 00b85557  Struct_InitHeader0x14Alt

/* AI name (med): zeroes five fields, sets size 0x14 and id */

void Struct_InitHeader0x14Alt(undefined4 param_1)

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



// 00b85572  w_memset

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



// 00b85585  Alloc_TypedRecord27_Field

/* AI guess (low): Memset_Wrap - Calls memset helper
   AI name (med): Allocates 0x27-type record, stores parameter */

void Alloc_TypedRecord27_Field(undefined4 param_1)

{
  undefined4 *unaff_EBX;
  
  Struct_InitHeader0x14Alt(0x27);
  w_memset();
  *unaff_EBX = param_1;
  return;
}



// 00b855a7  Timer_PollPeriodicCallbacks

/* AI name (med): GetTickCount driven periodic callbacks under lock */

undefined4 Timer_PollPeriodicCallbacks(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  DWORD DVar4;
  undefined1 local_20 [24];
  undefined4 *local_8;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01988650);
  local_8 = &DAT_01988668;
  puVar2 = local_8;
  puVar1 = DAT_01988668;
  while (puVar3 = puVar1, puVar3 != (undefined4 *)0x0) {
    local_8 = puVar3 + 5;
    puVar1 = (undefined4 *)*local_8;
    if ((*(byte *)(puVar3 + 4) & 1) == 0) {
      DVar4 = GetTickCount();
      puVar2 = local_8;
      if ((uint)puVar3[2] <= DVar4 - puVar3[3]) {
        puVar3[3] = DVar4;
        Alloc_TypedRecord27_Field(puVar3[1]);
        Resource_InvokeChainForHandle(*puVar3,local_20);
        puVar2 = local_8;
      }
    }
    else {
      *puVar2 = puVar1;
      local_8 = puVar2;
      SafeFree_Object(puVar3);
      puVar2 = local_8;
    }
  }
  local_8 = puVar2;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01988650);
  Cache_LockedSweepIfEnabled();
  Wrap_CallOptionalHook();
  return 0;
}



// 00b85635  Stub_Noop_L

/* AI name (high): Empty function body */

void Stub_Noop_L(undefined4 param_1)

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



// 00b85650  w_memset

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



// 00b85663  FUN_00b85663

/* AI guess (low): Wrap_InitWithPairZero - helper then memset and stores two values
   AI guess (low): Alloc_Stub3_Pair - Stub call, zeroed block, stores two values
   AI guess (low): Unk_InitPairAfterStub - Stub call, memset, stores two fields */

void FUN_00b85663(undefined4 param_1,undefined4 param_2)

{
  undefined4 *unaff_EBX;
  
  Stub_Noop_L(3);
  w_memset();
  *unaff_EBX = param_1;
  unaff_EBX[1] = param_2;
  return;
}



// 00b8568c  Init_ZeroedFourFieldStruct2

/* AI name (med): memset then stores four fields */

void Init_ZeroedFourFieldStruct2
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  undefined4 *unaff_EBX;
  
  Stub_Noop_L(param_1);
  w_memset();
  unaff_EBX[2] = 0;
  *unaff_EBX = param_2;
  unaff_EBX[1] = param_3;
  unaff_EBX[3] = param_4;
  unaff_EBX[4] = param_5;
  return;
}



// 00b856c8  Init_RecordFour

/* AI name (med): memset and stores four params */

void Init_RecordFour(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *unaff_EBX;
  
  Stub_Noop_L(0x34);
  w_memset();
  *unaff_EBX = 0;
  unaff_EBX[1] = param_2;
  unaff_EBX[2] = param_1;
  unaff_EBX[3] = param_3;
  unaff_EBX[4] = param_4;
  return;
}



// 00b85703  Wrap_ZeroBlock0x11

/* AI name (med): allocates block via FUN_00b85635 and zeroes it */

void Wrap_ZeroBlock0x11(void)

{
  Stub_Noop_L(0x11);
  w_memset();
  return;
}



// 00b85721  Wrap_InitBlockWithValue

/* AI name (med): allocates block, zeroes it, stores parameter */

void Wrap_InitBlockWithValue(undefined4 param_1)

{
  undefined4 *unaff_EBX;
  
  Stub_Noop_L(0x802);
  w_memset();
  *unaff_EBX = param_1;
  return;
}



// 00b85746  Node_HasValue

/* AI guess (low): Node_HasValue - Returns whether looked-up node pointer is nonzero
   AI name (med): Looks up node pointer, returns whether nonzero */

bool Node_HasValue(undefined4 param_1)

{
  int *piVar1;
  
  piVar1 = (int *)Table_GetEntryOrDefault(param_1);
  return *piVar1 != 0;
}



// 00b8575b  Xui_InitPairAndQueryValue

/* AI guess (low): Unk_ProcessThreeC - Three helper calls including FUN_00b75ba6
   AI name (med): Initializes pair record, invokes lookup chain */

undefined4 Xui_InitPairAndQueryValue(undefined4 param_1,undefined4 param_2,undefined4 param_3)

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



// 00b85795  Resource_GetValueByHandle

/* AI guess (low): Lookup_GetValueByHandleB - resolves handle through helper and returns value
   AI guess (low): Lookup_GetValueByHandleB - Zeroes block, resolves handle, returns value
   AI name (med): Resolves handle via invoke chain, returns stored value */

undefined4 Resource_GetValueByHandle(undefined4 param_1)

{
  undefined1 local_1c [20];
  undefined4 local_8;
  
  Wrap_ZeroBlock0x11(&local_8);
  Resource_InvokeChainForHandle(param_1,local_1c);
  return local_8;
}



// 00b857ba  Ctl_SetActiveTarget

/* AI name (med): swaps active target, notifies old and new via block init */

void Ctl_SetActiveTarget(int param_1)

{
  int iVar1;
  int *piVar2;
  bool bVar3;
  undefined1 local_18 [20];
  
  if (DAT_01988680 != param_1) {
    piVar2 = (int *)Table_GetEntryOrDefault(0xff);
    iVar1 = DAT_01988680;
    if (*piVar2 == 0) {
      bVar3 = DAT_01988680 != 0;
      DAT_0198867c = 0;
      DAT_01988680 = param_1;
      if (bVar3) {
        Wrap_InitBlockWithValue(0);
        Resource_InvokeChainForHandle(iVar1,local_18);
      }
      if (param_1 != 0) {
        Wrap_InitBlockWithValue(1);
        Resource_InvokeChainForHandle(param_1,local_18);
      }
    }
    else {
      DAT_0198867c = param_1;
    }
  }
  return;
}



// 00b85834  Global_ReleaseIfSet

/* AI name (med): releases global if nonnull */

void Global_ReleaseIfSet(void)

{
  if (DAT_0198867c != 0) {
    Ctl_SetActiveTarget(DAT_0198867c);
  }
  return;
}



// 00b85844  Global_ClearIfEquals

/* AI guess (low): Global_ClearIfEquals - clears global when it equals param
   AI name (med): Clears global when it equals parameter */

void Global_ClearIfEquals(int param_1)

{
  if (DAT_0198867c == param_1) {
    DAT_0198867c = 0;
  }
  return;
}



// 00b85859  Transform_PointByInverse

/* AI name (med): Inverts matrix with D3DX, transforms point coordinates */

void Transform_PointByInverse(undefined4 param_1)

{
  int iVar1;
  int unaff_EBX;
  undefined1 local_94 [64];
  undefined1 local_54 [64];
  float local_14;
  float local_10;
  float local_c;
  undefined4 local_8;
  
  if (*(int *)(unaff_EBX + 4) == 0x33) {
    Ctl_SetActiveTarget(param_1);
  }
  iVar1 = *(int *)(unaff_EBX + 0x10);
  Wrap_CopyFromMember16(param_1,local_54);
  D3DXMatrixInverse(local_94,0,local_54);
  local_14 = (float)*(int *)(iVar1 + 0x10);
  local_10 = (float)*(int *)(iVar1 + 0xc);
  local_8 = 0;
  local_c = local_14;
  D3DXVec3TransformCoord(&local_10,&local_10,local_94);
  *(float *)(iVar1 + 0x14) = local_10;
  *(float *)(iVar1 + 0x18) = local_c;
  *(undefined4 *)(iVar1 + 0x1c) = local_8;
  Resource_InvokeChainForHandle(param_1,unaff_EBX);
  return;
}



// 00b858d3  Map_SizeCodeToBits

/* AI guess (low): Map_SizeCodeToBits - maps code one to 8 and two to 16
   AI name (med): Maps size code 1 to 8 bits and 2 to 16 bits */

undefined4 Map_SizeCodeToBits(int param_1)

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



// 00b858ef  Tree_WalkValidateChildren

/* AI guess (low): Tree_WalkValidateChildren - recursive child walk with validation helpers
   AI name (med): Recursive child walk with validation helpers */

undefined4 Tree_WalkValidateChildren(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if (DAT_01988684 == 0) {
    iVar2 = Resource_GetValueByHandle(param_1);
    if (iVar2 == 0) {
      uVar1 = 1;
    }
    else {
      uVar1 = FUN_00b75ba6(param_1);
      iVar3 = Lookup_ResolveHandleToValue(param_1,DAT_019871c4);
      iVar2 = param_2;
      for (puVar4 = *(undefined4 **)(iVar3 + 0x1c); puVar4 != (undefined4 *)0x0;
          puVar4 = (undefined4 *)puVar4[9]) {
        iVar3 = Tree_WalkValidateChildren(*puVar4,iVar2);
        if (iVar3 == 0) {
          return 0;
        }
      }
      iVar3 = Lookup_ResolveHandleToValue(uVar1,DAT_019871d0);
      if (iVar3 != 0) {
        param_1 = 0;
        Com_QueryPropertyValue(uVar1,&param_1);
        if ((param_1 != 0) &&
           (iVar2 = *(int *)(iVar2 + 0x10),
           iVar2 = Xui_InitPairAndQueryValue
                             (uVar1,*(undefined4 *)(iVar2 + 0xc),*(undefined4 *)(iVar2 + 0x10)),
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



// 00b8599a  Input_TranslateMouseMessage

/* AI name (high): maps WM_ mouse message codes and modifier key bits */

undefined4 Input_TranslateMouseMessage(void)

{
  undefined4 uVar1;
  short sVar2;
  byte bVar3;
  int in_stack_00000010;
  uint in_stack_00000014;
  short sStack00000018;
  undefined4 uVar4;
  
  bVar3 = (in_stack_00000014 & 1) != 0;
  if ((in_stack_00000014 & 0x10) != 0) {
    bVar3 = bVar3 | 4;
  }
  uVar1 = 2;
  if ((in_stack_00000014 & 2) != 0) {
    bVar3 = bVar3 | 2;
  }
  if ((in_stack_00000014 & 0x20) != 0) {
    bVar3 = bVar3 | 8;
  }
  if ((in_stack_00000014 & 0x40) != 0) {
    bVar3 = bVar3 | 0x10;
  }
  if ((in_stack_00000014 & 8) != 0) {
    bVar3 = bVar3 | 0x20;
  }
  if ((in_stack_00000014 & 4) != 0) {
    bVar3 = bVar3 | 0x40;
  }
  sVar2 = (short)((uint)_sStack00000018 >> 0x10);
  if (in_stack_00000010 == 0x200) {
    uVar4 = 0x33;
    uVar1 = 0;
    goto LAB_00b85a94;
  }
  if (in_stack_00000010 == 0x201) {
    uVar4 = 0x30;
  }
  else if (in_stack_00000010 == 0x202) {
    uVar4 = 0x31;
  }
  else {
    if (in_stack_00000010 != 0x203) {
      if (in_stack_00000010 == 0x204) {
        uVar4 = 0x30;
      }
      else if (in_stack_00000010 == 0x205) {
        uVar4 = 0x31;
      }
      else if (in_stack_00000010 == 0x206) {
        uVar4 = 0x32;
      }
      else {
        if (in_stack_00000010 == 0x207) {
          uVar4 = 0x30;
        }
        else if (in_stack_00000010 == 0x208) {
          uVar4 = 0x31;
        }
        else {
          if (in_stack_00000010 != 0x209) {
            if (in_stack_00000010 == 0x20b) {
              uVar4 = 0x30;
            }
            else if (in_stack_00000010 == 0x20c) {
              uVar4 = 0x31;
            }
            else {
              if (in_stack_00000010 != 0x20d) {
                if (in_stack_00000010 == 0x20a) {
                  Init_RecordFour((int)(short)(in_stack_00000014 >> 0x10),bVar3,(int)sStack00000018,
                                  (int)sVar2);
                  return 0;
                }
                return 0x80070057;
              }
              uVar4 = 0x32;
            }
            uVar1 = Map_SizeCodeToBits(in_stack_00000014 >> 0x10);
            goto LAB_00b85a94;
          }
          uVar4 = 0x32;
        }
        uVar1 = 4;
      }
      goto LAB_00b85a94;
    }
    uVar4 = 0x32;
  }
  uVar1 = 1;
LAB_00b85a94:
  Init_ZeroedFourFieldStruct2(uVar4,uVar1,bVar3,(int)sStack00000018,(int)sVar2);
  return 0;
}



// 00b85aec  Tree_WalkValidateAndReset

/* AI guess (low): Wrap_CallAndNotify - calls helper, notifies on success
   AI guess (low): Wrap_CallAndNotifyCtl - Calls tree walk, notifies control on success
   AI name (med): Tree walk result; on success clears active target */

int Tree_WalkValidateAndReset(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = Tree_WalkValidateChildren(param_1,param_2);
  if (iVar1 != 0) {
    Ctl_SetActiveTarget(0);
  }
  return iVar1;
}



// 00b85b0d  FUN_00b85b0d

/* AI guess (low): Get_DAT01988684 - Returns global value
   AI guess (low): Get_Global01988684 - Returns global dword at DAT_01988684
   AI guess (low): Unk_GetGlobal01988684 - Returns global dword DAT_01988684; no context */

undefined4 FUN_00b85b0d(void)

{
  return DAT_01988684;
}



// 00b85b13  Global_ReleaseAndNotify

/* AI name (med): clears global, notifies vtable and releases */

void Global_ReleaseAndNotify(void)

{
  int iVar1;
  undefined4 extraout_ECX;
  
  iVar1 = DAT_01988684;
  DAT_01988684 = 0;
  if (iVar1 != 0) {
    Stub_Noop_L(0x35);
    Resource_InvokeChainForHandle(iVar1,extraout_ECX);
    if (DAT_019872a4 != (int *)0x0) {
      (**(code **)(*DAT_019872a4 + 0x14))(DAT_019872a4,iVar1);
    }
  }
  return;
}



// 00b85b7a  Node_FindAncestorValue

/* AI guess (low): Node_FindAncestorValue - walks parent chain until nonzero field found
   AI name (med): Walks parent chain until nonzero field found */

undefined4 Node_FindAncestorValue(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = Lookup_ResolveHandleToValue(param_1,DAT_019871c4);
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    if (*(int *)(iVar1 + 0x118) != 0) break;
    iVar1 = *(int *)(iVar1 + 0x28);
  }
  return *(undefined4 *)(iVar1 + 0x118);
}



// 00b85ba6  Wrap_ReleaseGlobalRef

/* AI guess (low): Wrap_ReleaseGlobalRef - single forwarding release of global
   AI guess (low): Wrap_ReleaseGlobalRef - Releases global reference via B75ba6
   AI name (med): Releases global reference DAT_01988680 */

void Wrap_ReleaseGlobalRef(void)

{
  FUN_00b75ba6(DAT_01988680);
  return;
}



// 00b85bb2  Window_WndProc

/* AI name (high): window procedure with DefWindowProcW fallback */

LRESULT Window_WndProc(HWND param_1,int param_2,WPARAM param_3,undefined4 param_4)

{
  int iVar1;
  LRESULT LVar2;
  undefined1 local_8 [4];
  
  iVar1 = Get_Global019885c4();
  if ((iVar1 == 0) && (iVar1 = Input_ReadSlotValue(0), iVar1 == 0)) {
    if (param_2 == 0x281) {
      LVar2 = DefWindowProcW(param_1,0x281,param_3,0);
      return LVar2;
    }
  }
  else {
    iVar1 = FUN_00b75b31(iVar1,DAT_0198866c);
    if (iVar1 != 0) {
      Resource_GetByHandle(iVar1,local_8);
      LVar2 = Window_HandleMessage(param_1,param_2,param_3,param_4);
      return LVar2;
    }
  }
  return 0;
}



// 00b85c1a  Xui_ReplaceCachedString

/* AI guess (low): Xui_ReplaceCachedString - replaces cached string and notifies listener
   AI name (med): Replaces cached string, notifies listener */

int Xui_ReplaceCachedString(undefined4 param_1)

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



// 00b85c4f  Variant_ZeroTypeAndValue

/* AI guess (low): Reset_ZeroPair - Zeroes two fields of object
   AI name (med): Zeroes variant type and value fields */

void Variant_ZeroTypeAndValue(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[2] = 0;
  return;
}



// 00b85c5d  Variant_SetTypeTwoValue

/* AI guess (low): Class_SetTypeAndValue - sets type 2 and stores value
   AI name (med): Sets variant type 2 and stores value */

void Variant_SetTypeTwoValue(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = 2;
  param_1[1] = param_2;
  return;
}



// 00b85c71  Variant_InitTypeThree

/* AI name (med): sets type tag three and stores value */

void Variant_InitTypeThree(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = 3;
  param_1[1] = param_2;
  return;
}



// 00b85c85  Variant_SetTypeFourValue

/* AI guess (low): Init_TypedValue4 - Sets type tag four and stores value
   AI name (med): Sets variant type 4 and stores value */

void Variant_SetTypeFourValue(undefined4 *param_1,undefined4 param_2)

{
  param_1[1] = param_2;
  *param_1 = 4;
  return;
}



// 00b85c99  XuiVariant_SetVec3

/* AI name (med): writes variant type 7 with three floats */

void XuiVariant_SetVec3(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = 7;
  param_1[1] = *param_2;
  param_1[2] = param_2[1];
  param_1[3] = param_2[2];
  return;
}



// 00b85cb4  Variant_ResetHandle

/* AI name (med): releases handle when type is 5, clears type */

void Variant_ResetHandle(int *param_1)

{
  if (*param_1 == 5) {
    SafeFree_Object(param_1[1]);
    param_1[1] = 0;
  }
  *param_1 = 0;
  return;
}



// 00b85ce4  Variant_SetTypeInt

/* AI name (med): Sets variant type code one with value */

void Variant_SetTypeInt(undefined4 *param_1,undefined4 param_2)

{
  Variant_ResetHandle(param_1);
  *param_1 = 1;
  param_1[1] = param_2;
  return;
}



// 00b85d00  Variant_SetTypeInt

/* AI guess (low): Init_TypedValue2 - Sets type tag two and stores value
   AI name (med): Resets variant, sets type 2 and stores value */

void Variant_SetTypeInt(undefined4 *param_1,undefined4 param_2)

{
  Variant_ResetHandle(param_1);
  *param_1 = 2;
  param_1[1] = param_2;
  return;
}



// 00b85d1c  Variant_SetTypeThreeValue

/* AI guess (low): Xui_InitTypedValueType3 - Init helper, sets type code 3 and value
   AI name (med): Resets variant, sets type 3 and stores value */

void Variant_SetTypeThreeValue(undefined4 *param_1,undefined4 param_2)

{
  Variant_ResetHandle(param_1);
  *param_1 = 3;
  param_1[1] = param_2;
  return;
}



// 00b85d38  Variant_SetKind4

/* AI name (med): clears value then sets kind code four with payload */

void Variant_SetKind4(undefined4 *param_1,undefined4 param_2)

{
  Variant_ResetHandle(param_1);
  param_1[1] = param_2;
  *param_1 = 4;
  return;
}



// 00b85d54  Variant_SetTypeSixValue

/* AI guess (low): Obj_InitTypeSixValue - sets type tag six and stores value
   AI name (med): Resets variant, sets type 6 and stores value */

void Variant_SetTypeSixValue(undefined4 *param_1,undefined4 param_2)

{
  Variant_ResetHandle(param_1);
  *param_1 = 6;
  param_1[1] = param_2;
  return;
}



// 00b85d70  Variant_SetTypeSixPacked

/* AI guess (low): Unk_ConvertPackedCallback - Packs bytes and calls helper
   AI name (med): Resets variant, packs four bytes into type 6 value */

void Variant_SetTypeSixPacked
               (undefined4 *param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4,
               undefined1 param_5)

{
  Variant_ResetHandle(param_1);
  *param_1 = 6;
  param_1[1] = CONCAT31(CONCAT21(CONCAT11(param_2,param_3),param_4),param_5);
  return;
}



// 00b85da5  Variant_SetTypeStringCopy

/* AI guess (low): Unk_CallsPair_00b85da5 - Calls two helpers, no strings
   AI name (med): Resets variant, copies wide string as type 5 */

undefined4 Variant_SetTypeStringCopy(undefined4 *param_1,short *param_2)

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
    psVar2 = (short *)Mem_AllocWithFloatConst(((int)psVar2 - (int)(param_2 + 1) >> 1) * 2 + 2);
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



// 00b85e16  Variant_SetTypeVec3

/* AI guess (low): Class_SetTypedVec3 - base init then stores type 7 and three values
   AI name (med): Resets variant, stores type 7 with three floats */

void Variant_SetTypeVec3(undefined4 *param_1,undefined4 *param_2)

{
  Variant_ResetHandle(param_1);
  *param_1 = 7;
  param_1[1] = *param_2;
  param_1[2] = param_2[1];
  param_1[3] = param_2[2];
  return;
}



// 00b85e37  Obj_InitTaggedTriple

/* AI name (med): Initializes base, sets type tag 7 and three values */

void Obj_InitTaggedTriple(undefined4 *param_1,undefined4 *param_2)

{
  Variant_ResetHandle(param_1);
  *param_1 = 7;
  param_1[1] = *param_2;
  param_1[2] = param_2[1];
  param_1[3] = param_2[2];
  return;
}



// 00b85e58  Variant_CopyTypeEight

/* AI name (med): clears target, sets type eight, copies four values */

void Variant_CopyTypeEight(undefined4 *param_1,undefined4 *param_2)

{
  Variant_ResetHandle(param_1);
  *param_1 = 8;
  param_1[1] = *param_2;
  param_1[2] = param_2[1];
  param_1[3] = param_2[2];
  param_1[4] = param_2[3];
  return;
}



// 00b85e7a  Variant_SetTypeObj

/* AI name (med): Sets variant type code nine with value */

void Variant_SetTypeObj(undefined4 *param_1,undefined4 param_2)

{
  Variant_ResetHandle(param_1);
  *param_1 = 9;
  param_1[1] = param_2;
  return;
}



// 00b85e96  Variant_SetTypeTenValue

/* AI guess (low): Node_InitTypedValue - calls init helper then stores type 10 and two fields
   AI name (med): Resets variant, stores type 10 with two fields */

void Variant_SetTypeTenValue(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  Variant_ResetHandle(param_1);
  param_1[2] = param_3;
  *param_1 = 10;
  param_1[1] = param_2;
  return;
}



// 00b85eb9  Variant_SetByKind

/* AI name (med): switch sets variant payload by kind code one to nine */

undefined4 Variant_SetByKind(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  switch(*param_2) {
  case 1:
    Variant_SetTypeInt(param_1,param_2[1]);
    break;
  case 2:
    Variant_SetTypeInt(param_1,param_2[1]);
    break;
  case 3:
    Variant_SetTypeThreeValue(param_1,param_2[1]);
    break;
  case 4:
    Variant_SetKind4(param_1,param_2[1]);
    break;
  case 5:
    uVar1 = Variant_SetTypeStringCopy(param_1,param_2[1]);
    break;
  case 6:
    Variant_SetTypeSixValue(param_1,param_2[1]);
    break;
  case 7:
    Variant_SetTypeVec3(param_1,param_2 + 1);
    break;
  case 8:
    Variant_CopyTypeEight(param_1,param_2 + 1);
    break;
  case 9:
    Variant_SetTypeObj(param_1,param_2[1]);
    break;
  default:
    return 0x80300001;
  }
  return uVar1;
}



// 00b85f85  Xui_GetVariantSize

/* AI name (med): Switch on variant type returning byte size */

undefined4 Xui_GetVariantSize(undefined4 *param_1,int *param_2)

{
  short *psVar1;
  short sVar2;
  short *psVar3;
  
  *param_2 = 0;
  switch(*param_1) {
  case 1:
    *param_2 = 5;
    break;
  case 2:
  case 3:
    *param_2 = 0x21;
    break;
  case 4:
    *param_2 = 0x80;
    break;
  case 5:
    psVar3 = (short *)param_1[1];
    if (psVar3 != (short *)0x0) {
      psVar1 = psVar3 + 1;
      do {
        sVar2 = *psVar3;
        psVar3 = psVar3 + 1;
      } while (sVar2 != 0);
      *param_2 = (int)psVar3 - (int)psVar1 >> 1;
    }
    break;
  case 6:
    *param_2 = 10;
    break;
  case 7:
    *param_2 = 0x182;
    break;
  case 8:
    *param_2 = 0x203;
    break;
  case 9:
    *param_2 = 0;
    break;
  default:
    return 0x80300001;
  }
  return 0;
}



// 00b861f6  Vec4_Copy

/* AI name (med): Copies four dwords into destination */

void Vec4_Copy(undefined4 *param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  in_ECX[3] = param_1[3];
  return;
}



// 00b86215  Variant_ResetHandle
// (thunk/external - skipped)

// 00b8621a  Variant_SetTypeEightVec4

/* AI guess (low): Init_TypeCode8 - sets type 8, calls FUN_00b861f6
   AI name (med): Sets variant type 8, copies vec4 value */

void Variant_SetTypeEightVec4(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = 8;
  Vec4_Copy(param_2);
  return;
}



// 00b86233  Variant_InitTypeEightVec4

/* AI guess (low): Xui_InitTypedValueType8 - Init helper, sets type code 8, calls helper with value
   AI name (med): Resets variant, sets type 8, copies vec4 value */

void Variant_InitTypeEightVec4(undefined4 *param_1,undefined4 param_2)

{
  Variant_ResetHandle(param_1);
  *param_1 = 8;
  Vec4_Copy(param_2);
  return;
}



// 00b86254  Variant_ToWideString

/* AI name (high): Converts typed variant to wide string by type switch */

int Variant_ToWideString(int *param_1,int *param_2)

{
  wchar_t wVar1;
  short sVar2;
  code *pcVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  undefined2 *puVar7;
  uint param6;
  uint param5;
  uint param4;
  uint param3;
  wchar_t *pwVar8;
  short *psVar9;
  wchar_t *pwVar10;
  short *psVar11;
  size_t param1;
  undefined4 unaff_EDI;
  
  piVar4 = param_1;
  if (*param_1 == 10) {
    if ((param_1[2] == 0) || (pcVar3 = *(code **)(param_1[2] + 8), pcVar3 == (code *)0x0)) {
      iVar6 = -0x7fcffffe;
    }
    else {
      iVar6 = (*pcVar3)(param_1[1],param_2,0);
    }
  }
  else {
    iVar6 = Xui_GetVariantSize(param_1,&param_1);
    if (-1 < iVar6) {
      param1 = (int)param_1 + 1;
      param_1 = (int *)(param1 * 2);
      puVar7 = (undefined2 *)Mem_AllocWithFloatConst(param_1);
      piVar5 = param_2;
      *param_2 = (int)puVar7;
      if (puVar7 == (undefined2 *)0x0) {
        iVar6 = -0x7ff8fff2;
      }
      else {
        *puVar7 = 0;
        switch(*piVar4) {
        case 1:
          pwVar8 = (wchar_t *)*param_2;
          if (piVar4[1] == 0) {
            pwVar10 = L"false";
            do {
              wVar1 = *pwVar10;
              *pwVar8 = wVar1;
              pwVar10 = pwVar10 + 1;
              pwVar8 = pwVar8 + 1;
            } while (wVar1 != L'\0');
          }
          else {
            pwVar10 = L"true";
            do {
              wVar1 = *pwVar10;
              *pwVar8 = wVar1;
              pwVar10 = pwVar10 + 1;
              pwVar8 = pwVar8 + 1;
            } while (wVar1 != L'\0');
          }
          break;
        case 2:
          _itow(piVar4[1],(wchar_t *)*param_2,10);
          break;
        case 3:
          _snwprintf((wchar_t *)*param_2,param1,L"%u",piVar4[1]);
          break;
        case 4:
          _snwprintf((wchar_t *)*param_2,param1,L"%f",SUB84((double)(float)piVar4[1],0),
                     (int)((ulonglong)(double)(float)piVar4[1] >> 0x20));
          break;
        case 5:
          psVar11 = (short *)piVar4[1];
          if (psVar11 != (short *)0x0) {
            psVar9 = (short *)*param_2;
            do {
              sVar2 = *psVar11;
              *psVar9 = sVar2;
              psVar11 = psVar11 + 1;
              psVar9 = psVar9 + 1;
            } while (sVar2 != 0);
          }
          break;
        case 6:
          param_2 = (int *)((uint)piVar4[1] >> 0x18);
          param6 = Math_RoundToInt64();
          param5 = Math_RoundToInt64();
          param4 = Math_RoundToInt64();
          param3 = Math_RoundToInt64();
          _snwprintf((wchar_t *)*piVar5,param1,L"0x%02x%02x%02x%02x",param3,param4,param5,param6);
          break;
        case 7:
          _snwprintf((wchar_t *)*param_2,param1,L"%f,%f,%f",
                     (double)CONCAT44(SUB84((double)(float)piVar4[2],0),
                                      (int)((ulonglong)(double)(float)piVar4[1] >> 0x20)),
                     (double)CONCAT44(SUB84((double)(float)piVar4[3],0),
                                      (int)((ulonglong)(double)(float)piVar4[2] >> 0x20)),
                     (double)CONCAT44(unaff_EDI,(int)((ulonglong)(double)(float)piVar4[3] >> 0x20)))
          ;
          break;
        case 8:
          _snwprintf((wchar_t *)*param_2,param1,L"%f,%f,%f,%f",
                     (double)CONCAT44(SUB84((double)(float)piVar4[2],0),
                                      (int)((ulonglong)(double)(float)piVar4[1] >> 0x20)),
                     (double)CONCAT44(SUB84((double)(float)piVar4[3],0),
                                      (int)((ulonglong)(double)(float)piVar4[2] >> 0x20)),
                     (double)CONCAT44(SUB84((double)(float)piVar4[4],0),
                                      (int)((ulonglong)(double)(float)piVar4[3] >> 0x20)),
                     (double)CONCAT44(unaff_EDI,(int)((ulonglong)(double)(float)piVar4[4] >> 0x20)))
          ;
          break;
        default:
          return -0x7fcfffff;
        }
        *(undefined2 *)((int)param_1 + -2 + *piVar5) = 0;
        iVar6 = 0;
      }
    }
  }
  return iVar6;
}



// 00b8649c  Variant_CopyToByType

/* AI guess (low): Variant_CopyToByType - Copies variant value switching on type code
   AI name (med): Copies variant value, switching on type code */

undefined4 Variant_CopyToByType(int *param_1,undefined4 param_2)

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
    Buffer_AppendRangeBytes(param_2,local_10);
    Vector_FreeAndClear(local_10);
    return uVar2;
  }
  switch(*param_1) {
  case 1:
    Buffer_AppendBool(param_2,param_1[1]);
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



// 00b86608  Init_VtableCountersDefault

/* AI guess (low): Init_VtableCountersDefault - sets vtable and default counter fields
   AI name (med): Sets vtable and default counter fields */

void Init_VtableCountersDefault(void)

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



// 00b86635  Cache_LockedSweepIfEnabled

/* AI guess (low): Audio_LockedFlush - locks, calls 00ba0d0b, unlocks when enabled
   AI name (med): Under lock, sweeps cache when enabled flag set */

void Cache_LockedSweepIfEnabled(void)

{
  if (DAT_019886a0 != '\0') {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01988688);
    Cache_SweepIfEnabled();
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01988688);
  }
  return;
}



// 00b8666f  Url_SplitSchemeHostFragment

/* AI name (high): splits scheme, host and fragment at :// and # */

undefined4
Url_SplitSchemeHostFragment(wchar_t *param_1,undefined4 *param_2,undefined4 *param_3,int *param_4)

{
  wchar_t *pwVar1;
  
  if ((param_1 == (wchar_t *)0x0) || (pwVar1 = wcsstr(param_1,L"://"), pwVar1 == (wchar_t *)0x0)) {
    return 0x80300012;
  }
  *pwVar1 = L'\0';
  *param_2 = param_1;
  *param_3 = pwVar1 + 3;
  pwVar1 = wcschr(pwVar1 + 3,L'#');
  if (pwVar1 == (wchar_t *)0x0) {
    *param_4 = 0;
  }
  else {
    if (pwVar1[1] != L'\0') {
      *pwVar1 = L'\0';
    }
    *param_4 = (int)(pwVar1 + 1);
  }
  return 0;
}



// 00b866d2  Str16_JoinPathParts

/* AI name (high): allocates and joins wide path parts with separators */

undefined4 Str16_JoinPathParts(int *param_1,short *param_2,short *param_3,short *param_4)

{
  short sVar1;
  short *psVar2;
  short *psVar3;
  undefined4 uVar4;
  wchar_t *pwVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  
  psVar3 = param_2;
  do {
    sVar1 = *psVar3;
    psVar3 = psVar3 + 1;
  } while (sVar1 != 0);
  psVar2 = param_3;
  do {
    sVar1 = *psVar2;
    psVar2 = psVar2 + 1;
  } while (sVar1 != 0);
  iVar6 = ((int)psVar2 - (int)(param_3 + 1) >> 1) + 3 + ((int)psVar3 - (int)(param_2 + 1) >> 1);
  if (param_4 != (short *)0x0) {
    psVar3 = param_4;
    do {
      sVar1 = *psVar3;
      psVar3 = psVar3 + 1;
    } while (sVar1 != 0);
    iVar6 = iVar6 + 1 + ((int)psVar3 - (int)(param_4 + 1) >> 1);
  }
  psVar3 = (short *)Mem_AllocWithFloatConst(iVar6 * 2 + 2);
  *param_1 = (int)psVar3;
  if (psVar3 == (short *)0x0) {
    uVar4 = 0x8007000e;
  }
  else {
    do {
      sVar1 = *param_2;
      *psVar3 = sVar1;
      param_2 = param_2 + 1;
      psVar3 = psVar3 + 1;
    } while (sVar1 != 0);
    puVar9 = (undefined4 *)(*param_1 + -2);
    do {
      puVar8 = puVar9;
      puVar9 = (undefined4 *)((int)puVar8 + 2);
    } while (*(short *)((int)puVar8 + 2) != 0);
    *(undefined4 *)((int)puVar8 + 2) = 0x2f003a;
    *(undefined4 *)((int)puVar8 + 6) = 0x2f;
    psVar3 = param_3;
    do {
      sVar1 = *psVar3;
      psVar3 = psVar3 + 1;
    } while (sVar1 != 0);
    puVar9 = (undefined4 *)(*param_1 + -2);
    do {
      psVar2 = (short *)((int)puVar9 + 2);
      puVar9 = (undefined4 *)((int)puVar9 + 2);
    } while (*psVar2 != 0);
    psVar2 = param_3;
    for (uVar7 = (uint)((int)psVar3 - (int)param_3) >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *puVar9 = *(undefined4 *)psVar2;
      psVar2 = psVar2 + 2;
      puVar9 = puVar9 + 1;
    }
    for (uVar7 = (int)psVar3 - (int)param_3 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(char *)puVar9 = (char)*psVar2;
      psVar2 = (short *)((int)psVar2 + 1);
      puVar9 = (undefined4 *)((int)puVar9 + 1);
    }
    if (param_4 != (short *)0x0) {
      pwVar5 = wcschr((wchar_t *)*param_1,L'#');
      if (pwVar5 == (wchar_t *)0x0) {
        puVar9 = (undefined4 *)(*param_1 + -2);
        do {
          psVar3 = (short *)((int)puVar9 + 2);
          puVar9 = (undefined4 *)((int)puVar9 + 2);
        } while (*psVar3 != 0);
        *puVar9 = 0x23;
      }
      psVar3 = param_4;
      do {
        sVar1 = *psVar3;
        psVar3 = psVar3 + 1;
      } while (sVar1 != 0);
      puVar9 = (undefined4 *)(*param_1 + -2);
      do {
        psVar2 = (short *)((int)puVar9 + 2);
        puVar9 = (undefined4 *)((int)puVar9 + 2);
      } while (*psVar2 != 0);
      psVar2 = param_4;
      for (uVar7 = (uint)((int)psVar3 - (int)param_4) >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *puVar9 = *(undefined4 *)psVar2;
        psVar2 = psVar2 + 2;
        puVar9 = puVar9 + 1;
      }
      for (uVar7 = (int)psVar3 - (int)param_4 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(char *)puVar9 = (char)*psVar2;
        psVar2 = (short *)((int)psVar2 + 1);
        puVar9 = (undefined4 *)((int)puVar9 + 1);
      }
    }
    uVar4 = 0;
  }
  return uVar4;
}



// 00b867fd  Name_ResolveToId

/* AI guess (low): Name_ResolveToId - resolves name via optional table, falls back to lookup
   AI name (med): Resolves name via optional table, falls back to copy */

int Name_ResolveToId(short *param_1,undefined4 *param_2)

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



// 00b86849  Query_ReadAndRelease

/* AI guess (low): Query_ReadAndRelease - reads value via helper then releases handle
   AI name (med): Joins path parts, reads value via helper, frees */

undefined4 Query_ReadAndRelease(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_8;
  
  uVar2 = 0;
  local_8 = 0;
  iVar1 = Str16_JoinPathParts(&local_8,param_1,param_2,0);
  if (-1 < iVar1) {
    uVar2 = Table_GetChildLocked(local_8);
    SafeFree_Object(local_8);
  }
  return uVar2;
}



// 00b868a4  Wrap_VCall20IfValid

/* AI guess (low): Wrap_VCall20_Checked - null check then vtable slot 0x20 call
   AI guess (low): Wrap_VCall20Checked - Null check, then vtable slot 0x20 call
   AI name (med): Null and zero check, then vtable slot 0x20 call */

undefined4 Wrap_VCall20IfValid(int *param_1,int param_2)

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



// 00b868c7  Wrap_VCall24IfValid

/* AI guess (low): Unk_Leaf_00b868c7 - Small leaf, no callees or strings
   AI guess (low): Wrap_VCall24 - Vtable slot 0x24 call on object
   AI name (med): Null check, then vtable slot 0x24 call */

undefined4 Wrap_VCall24IfValid(int *param_1)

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



// 00b868df  Query_VtableGetOrForward

/* AI guess (low): Wrap_QueryOrGetValue - vtable dispatch returns value or forwards query
   AI name (med): Vtable dispatch returns value or forwards query */

undefined4 Query_VtableGetOrForward(int *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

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



// 00b8691a  Obj_ReleaseVirtual

/* AI name (med): calls virtual slot 0x10 if non-null */

void Obj_ReleaseVirtual(int *param_1)

{
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 0x10))(param_1);
  }
  return;
}



// 00b8692b  Obj_ForwardVirt1cOrInvalidArg

/* AI guess (low): Com_ForwardOrInvalidArg - Forwards call to object or returns invalid-argument
   code
   AI name (med): null check returns E_INVALIDARG else virtual slot 0x1C call */

undefined4 Obj_ForwardVirt1cOrInvalidArg(int *param_1,undefined4 param_2,undefined4 param_3)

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



// 00b8694b  Obj_CallLockedVirtual

/* AI name (med): takes critical section, calls vtable slot 4 */

void Obj_CallLockedVirtual(int *param_1)

{
  if (param_1 != (int *)0x0) {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01988688);
    (**(code **)(*param_1 + 4))(param_1);
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01988688);
  }
  return;
}



// 00b86973  Serial_ReadSizedBlock

/* AI name (med): reads size, allocates buffer, reads data */

int Serial_ReadSizedBlock(undefined4 param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 local_8;
  
  *param_2 = 0;
  local_8 = 0;
  *param_3 = 0;
  iVar1 = Obj_ForwardVirt1cOrInvalidArg(param_1,1,0);
  if ((-1 < iVar1) && (iVar1 = Query_VtableGetOrForward(param_1,0,0,&local_8), -1 < iVar1)) {
    iVar2 = Mem_AllocWithFloatConst(local_8);
    if (iVar2 == 0) {
      iVar1 = -0x7ff8fff2;
    }
    else {
      iVar1 = Query_VtableGetOrForward(param_1,iVar2,local_8,param_3);
      if (-1 < iVar1) {
        *param_2 = iVar2;
        return iVar1;
      }
    }
    if (iVar2 != 0) {
      SafeFree_Object(iVar2);
    }
  }
  return iVar1;
}



// 00b869f0  w_wcsstr

bool w_wcsstr(wchar_t *param_1)

{
  wchar_t *pwVar1;
  bool bVar2;
  
  if (param_1 == (wchar_t *)0x0) {
    bVar2 = false;
  }
  else {
    pwVar1 = wcsstr(param_1,L"://");
    bVar2 = pwVar1 != (wchar_t *)0x0;
  }
  return bVar2;
}



// 00b86a14  Path_HasNoTrailingSeparator

/* AI name (med): Checks string nonempty, last char not #, / or backslash */

undefined4 Path_HasNoTrailingSeparator(short *param_1)

{
  short sVar1;
  short *psVar2;
  
  if ((param_1 != (short *)0x0) && (*param_1 != 0)) {
    psVar2 = param_1;
    do {
      sVar1 = *psVar2;
      psVar2 = psVar2 + 1;
    } while (sVar1 != 0);
    sVar1 = param_1[((int)psVar2 - (int)(param_1 + 1) >> 1) + -1];
    if (((sVar1 != 0x23) && (sVar1 != 0x2f)) && (sVar1 != 0x5c)) {
      return 1;
    }
  }
  return 0;
}



// 00b86a58  Path_ResolveRelative

/* AI name (med): Resolves relative path segments with dot-dot handling */

int Path_ResolveRelative(undefined4 *param_1,int param_2,short *param_3)

{
  wchar_t *pwVar1;
  wchar_t wVar2;
  int iVar3;
  short *psVar4;
  size_t _Count;
  wchar_t *pwVar5;
  short *psVar6;
  short sVar7;
  uint uVar8;
  int iVar9;
  short *psVar10;
  wchar_t *pwVar11;
  undefined4 local_10;
  wchar_t *local_c;
  wchar_t *local_8;
  
  psVar4 = param_3;
  iVar9 = 0;
  if (((param_2 == 0) || (param_3 == (short *)0x0)) || (param_1 == (undefined4 *)0x0)) {
    return -0x7ff8ffa9;
  }
  *param_1 = 0;
  iVar3 = w_wcsstr(param_3);
  if ((iVar3 != 0) || (iVar3 = Path_HasNoTrailingSeparator(psVar4), iVar3 == 0)) {
    return -0x7fcfffee;
  }
  param_3 = (short *)0x0;
  iVar3 = FUN_00b75378(&param_3,param_2);
  if (iVar3 < 0) {
    return iVar3;
  }
  iVar3 = Url_SplitSchemeHostFragment(param_3,&local_10,&local_c,&local_8);
  if (-1 < iVar3) {
    pwVar11 = local_8;
    if (local_8 == (wchar_t *)0x0) {
      pwVar11 = local_c;
    }
    sVar7 = *psVar4;
    if (sVar7 != 0) {
      do {
        if (((sVar7 != 0x2e) || (psVar4[1] != 0x2e)) || ((psVar4[2] != 0x2f && (psVar4[2] != 0x5c)))
           ) break;
        psVar4 = psVar4 + 3;
        sVar7 = *psVar4;
        iVar9 = iVar9 + 1;
      } while (sVar7 != 0);
    }
    pwVar5 = pwVar11;
    do {
      wVar2 = *pwVar5;
      pwVar5 = pwVar5 + 1;
    } while (wVar2 != L'\0');
    iVar9 = iVar9 + 1;
    pwVar5 = pwVar11 + ((int)pwVar5 - (int)(pwVar11 + 1) >> 1);
    if (0 < iVar9) {
      do {
        if (pwVar5 < pwVar11) break;
        do {
          if ((*pwVar5 == L'/') || (*pwVar5 == L'\\')) break;
          pwVar5 = pwVar5 + -1;
        } while (pwVar11 <= pwVar5);
        iVar9 = iVar9 + -1;
        pwVar5 = pwVar5 + -1;
      } while (0 < iVar9);
      if (0 < iVar9) {
        iVar3 = -0x7fcfffee;
        goto LAB_00b86c02;
      }
    }
    if ((pwVar5 < pwVar11) || (*pwVar5 != L'\0')) {
      pwVar5 = pwVar5 + 2;
    }
    _Count = (int)pwVar5 - (int)pwVar11 >> 1;
    psVar6 = psVar4;
    do {
      sVar7 = *psVar6;
      psVar6 = psVar6 + 1;
    } while (sVar7 != 0);
    pwVar5 = (wchar_t *)FUN_00b752df((((int)psVar6 - (int)(psVar4 + 1) >> 1) + _Count) * 2 + 2);
    if (pwVar5 == (wchar_t *)0x0) {
      iVar3 = -0x7ff8fff2;
    }
    else {
      wcsncpy(pwVar5,pwVar11,_Count);
      pwVar5[_Count] = L'\0';
      psVar6 = psVar4;
      do {
        sVar7 = *psVar6;
        psVar6 = psVar6 + 1;
      } while (sVar7 != 0);
      pwVar11 = pwVar5 + -1;
      do {
        pwVar1 = pwVar11 + 1;
        pwVar11 = pwVar11 + 1;
      } while (*pwVar1 != L'\0');
      psVar10 = psVar4;
      for (uVar8 = (uint)((int)psVar6 - (int)psVar4) >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(undefined4 *)pwVar11 = *(undefined4 *)psVar10;
        psVar10 = psVar10 + 2;
        pwVar11 = pwVar11 + 2;
      }
      for (uVar8 = (int)psVar6 - (int)psVar4 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(char *)pwVar11 = (char)*psVar10;
        psVar10 = (short *)((int)psVar10 + 1);
        pwVar11 = (wchar_t *)((int)pwVar11 + 1);
      }
      if (local_8 == (wchar_t *)0x0) {
        pwVar11 = (wchar_t *)0x0;
        local_c = pwVar5;
      }
      else {
        pwVar11 = pwVar5;
      }
      iVar3 = Str16_JoinPathParts(param_1,local_10,local_c,pwVar11);
      Pool_FreeSlotLocked(pwVar5);
    }
  }
LAB_00b86c02:
  Pool_FreeSlotLocked(param_3);
  return iVar3;
}



// 00b86c54  Class_ForwardIfValidOrInvalidArg

/* AI guess (low): Class_ForwardIfValid - null check then forwards to helper
   AI name (med): null check then forwards six args to helper */

undefined4
Class_ForwardIfValidOrInvalidArg
          (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
          undefined4 param_6,undefined4 param_7)

{
  undefined4 uVar1;
  
  uVar1 = 0x80070057;
  if (param_1 != 0) {
    uVar1 = Str_CopyNameWithHashSuffix(param_2,param_3,param_4,param_5,param_6,param_7);
  }
  return uVar1;
}



// 00b86cdd  Vec_EnsureCapacity

/* AI guess (low): Unk_CallsPair_00b86cdd - Calls two helpers, no strings
   AI name (med): grows buffer when count too small; E_OUTOFMEMORY on failure */

undefined4 Vec_EnsureCapacity(int param_1)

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



// 00b86d2d  Xui_FindKeyIndexInTable

/* AI name (med): Compares 16-bit key strings against table, returns index */

int Xui_FindKeyIndexInTable(ushort *param_1)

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
LAB_00b86d67:
          iVar4 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
          goto LAB_00b86d6c;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar5[1];
        bVar7 = uVar1 < puVar3[1];
        if (uVar1 != puVar3[1]) goto LAB_00b86d67;
        puVar5 = puVar5 + 2;
        puVar3 = puVar3 + 2;
      } while (uVar1 != 0);
      iVar4 = 0;
LAB_00b86d6c:
      if (iVar4 == 0) {
        return iVar2;
      }
      iVar2 = iVar2 + 1;
      puVar6 = puVar6 + 3;
    } while (iVar2 < (int)in_ECX[2]);
  }
  return -1;
}



// 00b86d81  WString_AppendFormat

/* AI name (high): appends formatted wide string via vswprintf */

void WString_AppendFormat(wchar_t *param_1,wchar_t *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *in_ECX;
  va_list unaff_EDI;
  
  iVar1 = in_ECX[2];
  iVar2 = _vscwprintf(param_1,(va_list)param_2);
  iVar2 = iVar2 + iVar1;
  iVar3 = Vec_EnsureCapacity(iVar2 + 1);
  if (-1 < iVar3) {
    _vswprintf((wchar_t *)(*in_ECX + iVar1 * 2),(size_t)param_1,param_2,unaff_EDI);
    in_ECX[2] = iVar2;
  }
  return;
}



// 00b86dc9  Xui_FindValueByKey

/* AI guess (low): Wrap_ForwardB86d2d - Forwarding call to helper
   AI name (med): looks up key index, returns stored value or zero */

undefined4 Xui_FindValueByKey(undefined4 param_1)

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



// 00b86de8  Vec_EraseAtIndex

/* AI name (high): erases element at index via memmove, shrinks count */

undefined4 Vec_EraseAtIndex(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *in_ECX;
  void *pvVar3;
  
  if ((param_1 < 0) || (in_ECX[2] <= param_1)) {
    uVar2 = 0;
  }
  else {
    Obj_ReleaseAndClear3();
    if (param_1 != in_ECX[2] + -1) {
      pvVar3 = (void *)(*in_ECX + param_1 * 0xc);
      memmove(pvVar3,(void *)((int)pvVar3 + 0xc),(in_ECX[2] - param_1) * 0xc - 0xc);
      pvVar3 = (void *)(in_ECX[1] + param_1 * 4);
      memmove(pvVar3,(void *)((int)pvVar3 + 4),(in_ECX[2] - param_1) * 4 - 4);
    }
    iVar1 = Wrap_Unk_00427680(*in_ECX,(in_ECX[2] + -1) * 0xc);
    if ((iVar1 != 0) || (in_ECX[2] == 1)) {
      *in_ECX = iVar1;
    }
    iVar1 = Wrap_Unk_00427680(in_ECX[1],in_ECX[2] * 4 + -4);
    if ((iVar1 != 0) || (in_ECX[2] == 1)) {
      in_ECX[1] = iVar1;
    }
    in_ECX[2] = in_ECX[2] + -1;
    in_ECX[3] = in_ECX[2];
    uVar2 = 1;
  }
  return uVar2;
}



// 00b86ea2  Vec_ReleaseBuffers

/* AI name (med): releases two buffers and zeroes counts */

void Vec_ReleaseBuffers(void)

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



// 00b86eed  Vec12_Assign

/* AI name (med): copies three dwords into destination */

void Vec12_Assign(undefined4 *param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  return;
}



// 00b86eff  Wrap_WStringAppendByte

/* AI guess (low): Wrap_SetParamByte - forwards to helper with byte argument
   AI name (med): forwards byte argument to WString_AppendFormat */

void Wrap_WStringAppendByte(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  WString_AppendFormat(param_2,&param_3);
  return;
}



// 00b86f12  List_ReleaseAllLocked

/* AI name (med): critical section guarded virtual release of list entries */

void List_ReleaseAllLocked(void)

{
  int *piVar1;
  int iVar2;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01988688);
  iVar2 = 0;
  if (0 < *(int *)(DAT_019886a4 + 8)) {
    do {
      piVar1 = *(int **)(*(int *)(DAT_019886a4 + 4) + iVar2 * 4);
      (**(code **)(*piVar1 + 4))(piVar1);
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(DAT_019886a4 + 8));
  }
  Vec_ReleaseBuffers();
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01988688);
  return;
}



// 00b86f54  Table_GetRefLocked

/* AI name (med): under lock, gets table entry and adds reference */

undefined4 Table_GetRefLocked(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01988688);
  puVar1 = (undefined4 *)Xui_FindValueByKey(param_1);
  *param_2 = puVar1;
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0x8030001b;
  }
  else {
    (**(code **)*puVar1)(puVar1);
    uVar2 = 0;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01988688);
  return uVar2;
}



// 00b86f97  Xui_LoadOrCreateObject

/* AI name (med): Looks up or loads object by name, reference-counted results */

int Xui_LoadOrCreateObject
              (undefined2 *param_1,undefined2 *param_2,int param_3,int *param_4,undefined4 *param_5)

{
  int iVar1;
  int *piVar2;
  undefined2 *puVar3;
  int iVar4;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  int *local_c;
  int *local_8;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01988688);
  if (param_5 != (undefined4 *)0x0) {
    *param_5 = 0;
  }
  local_8 = (int *)0x0;
  local_c = (int *)Query_ReadAndRelease(param_1,param_2);
  if (local_c == (int *)0x0) {
LAB_00b86fe4:
    iVar1 = Table_GetRefLocked(param_1,&local_c);
    if (-1 < iVar1) {
      iVar1 = (**(code **)(*local_c + 0x14))(local_c,param_2,&local_8);
      if (-1 < iVar1) {
        if (param_3 == 0) {
LAB_00b8715f:
          *param_4 = (int)local_8;
          iVar1 = 0;
        }
        else {
          iVar1 = Mem_AllocWithFloatConst(0x24);
          if (iVar1 == 0) {
            piVar2 = (int *)0x0;
          }
          else {
            piVar2 = (int *)Init_VtableCountersDefault();
          }
          if (piVar2 == (int *)0x0) {
            iVar1 = -0x7ff8fff2;
            goto LAB_00b8703a;
          }
          iVar1 = (**(code **)(*piVar2 + 0x10))(piVar2,local_8);
          (**(code **)(*local_8 + 4))(local_8);
          local_8 = (int *)0x0;
          iVar4 = *piVar2;
          if (-1 < iVar1) {
            iVar1 = (**(code **)(iVar4 + 0x14))(piVar2,param_3,&local_8);
            if (-1 < iVar1) {
              local_10 = 0;
              iVar1 = Str16_JoinPathParts(&local_10,param_1,param_2,0);
              if (-1 < iVar1) {
                iVar1 = WStr_AssignAtSubobj8(local_10);
                if (-1 < iVar1) {
                  Map_AddNodeLocked(local_10,piVar2);
                }
                SafeFree_Object(local_10);
              }
              (**(code **)(*piVar2 + 4))(piVar2);
              goto LAB_00b8715f;
            }
            iVar4 = *piVar2;
          }
          (**(code **)(iVar4 + 4))(piVar2);
        }
        piVar2 = param_4;
        if (-1 < iVar1) {
          if ((*param_4 != 0) && (param_5 != (undefined4 *)0x0)) {
            param_3 = 0;
            iVar4 = Wrap_VCall20IfValid(*param_4,&param_3);
            if (-1 < iVar4) {
              *param_5 = 1;
              Wrap_VCall24IfValid(*piVar2,param_3);
            }
          }
          goto LAB_00b870b1;
        }
      }
    }
  }
  else {
    if (param_3 == 0) {
      (**(code **)(*local_c + 4))(local_c);
      local_c = (int *)0x0;
    }
    if (local_c == (int *)0x0) goto LAB_00b86fe4;
    iVar1 = (**(code **)(*local_c + 0x14))(local_c,param_3,&local_8);
    if (-1 < iVar1) goto LAB_00b8715f;
  }
LAB_00b8703a:
  if (DAT_019872a4 != (int *)0x0) {
    local_1c = 0;
    local_18 = 0;
    local_14 = 0;
    if (param_2 == (undefined2 *)0x0) {
      param_2 = &DAT_00f0d35c;
    }
    puVar3 = &DAT_00f0d35c;
    if (param_1 != (undefined2 *)0x0) {
      puVar3 = param_1;
    }
    Wrap_WStringAppendByte(&local_1c,L"%s://%s",puVar3,param_2);
    if (param_3 != 0) {
      Wrap_WStringAppendByte(&local_1c,&DAT_00ff2338,param_3);
    }
    (**(code **)(*DAT_019872a4 + 0xc))(DAT_019872a4,iVar1,local_1c);
    Obj_ReleaseAndClear3();
  }
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 4))(local_8);
  }
LAB_00b870b1:
  if (local_c != (int *)0x0) {
    (**(code **)(*local_c + 4))(local_c);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01988688);
  return iVar1;
}



// 00b871b4  Resource_LoadAndInstantiate

/* AI name (med): Loads resource by key, creates and binds instance */

int Resource_LoadAndInstantiate(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  int *local_8;
  
  if ((param_1 == (int *)0x0) || (param_2 == 0)) {
    return -0x7ff8ffa9;
  }
  local_8 = (int *)0x0;
  local_14 = 0;
  iVar2 = WStr_AssignAlloc(&local_14,param_1);
  if (iVar2 < 0) {
    return iVar2;
  }
  iVar2 = Url_SplitSchemeHostFragment(local_14,&local_10,&local_c,&local_18);
  piVar3 = (int *)0x0;
  if (iVar2 < 0) goto LAB_00b8730d;
  param_1 = (int *)Query_ReadAndRelease(local_10,local_c);
  piVar3 = param_1;
  if (param_1 == (int *)0x0) {
    iVar2 = Table_GetRefLocked(local_10,&param_1);
    piVar1 = param_1;
    piVar3 = piVar1;
    if (iVar2 < 0) goto LAB_00b8730d;
    if (local_18 != 0) {
      iVar2 = (**(code **)(*param_1 + 0x14))(param_1,local_c,&local_8);
      if (iVar2 < 0) goto LAB_00b8730d;
      iVar2 = Mem_AllocWithFloatConst(0x24);
      piVar3 = (int *)0x0;
      if (iVar2 != 0) {
        piVar3 = (int *)Init_VtableCountersDefault();
      }
      if (piVar3 == (int *)0x0) {
        (**(code **)(*local_8 + 4))(local_8);
        local_8 = (int *)0x0;
        iVar2 = -0x7ff8fff2;
        piVar3 = piVar1;
        goto LAB_00b8730d;
      }
      iVar2 = (**(code **)(*piVar3 + 0x10))(piVar3,local_8);
      (**(code **)(*local_8 + 4))(local_8);
      local_8 = (int *)0x0;
      if (iVar2 < 0) {
        (**(code **)(*piVar3 + 4))(piVar3);
        piVar3 = piVar1;
        goto LAB_00b8730d;
      }
      param_1 = (int *)0x0;
      iVar2 = Str16_JoinPathParts(&param_1,local_10,local_c,0);
      if (-1 < iVar2) {
        iVar2 = WStr_AssignAtSubobj8(param_1);
        if (-1 < iVar2) {
          iVar2 = Map_AddNodeLocked(param_1,piVar3);
        }
        SafeFree_Object(param_1);
      }
      (**(code **)(*piVar1 + 4))(piVar1);
    }
  }
  if (-1 < iVar2) {
    if (local_18 == 0) {
      local_18 = local_c;
    }
    iVar2 = (**(code **)(*piVar3 + 0x18))(piVar3,local_18,param_2);
  }
LAB_00b8730d:
  SafeFree_Object(local_14);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 4))(piVar3);
  }
  return iVar2;
}



// 00b8732f  Asset_ResolveMemorySectionUrl

/* AI guess (low): Asset_ResolveNameSection - Resolves memory or section name from string
   AI name (med): compares URL scheme to memory or section then loads object */

int Asset_ResolveMemorySectionUrl(int param_1,undefined4 *param_2,undefined4 param_3)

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
  iVar2 = Name_ResolveToId(param_1,&local_10);
  if (iVar2 < 0) {
    return iVar2;
  }
  param_1 = 0;
  iVar2 = Url_SplitSchemeHostFragment(local_10,&local_14,&local_c,&local_8);
  if (-1 < iVar2) {
    iVar3 = Get_Global019872a0();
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
LAB_00b87457:
        if (iVar2 != 0) {
          iVar2 = Path_JoinWide(&param_1,local_c,iVar3);
          if ((iVar2 < 0) ||
             (iVar2 = Xui_LoadOrCreateObject(local_14,param_1,local_8,param_2,param_3), -1 < iVar2))
          goto LAB_00b874a8;
          SafeFree_Object(param_1);
          param_1 = 0;
        }
      }
    }
    iVar2 = Xui_LoadOrCreateObject(local_14,local_c,local_8,param_2,param_3);
  }
LAB_00b874a8:
  SafeFree_Object(param_1);
  SafeFree_Object(local_10);
  return iVar2;
}



// 00b874c7  Resource_LoadFromUrl

/* AI guess (low): Resource_QueryAndCopy - queries resource then copies result out
   AI name (med): resolves URL to object and loads it into output */

int Resource_LoadFromUrl(int param_1,undefined4 *param_2,undefined4 param_3)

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
    iVar2 = Name_ResolveToId(param_1,&param_2);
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



// 00b87547  Asset_ReadBlockFromUrl

/* AI guess (low): Unk_QueryAndCopy - Zeroes output, queries source, copies result
   AI name (med): resolves URL, reads sized block, releases object */

int Asset_ReadBlockFromUrl(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = param_2;
  *param_2 = 0;
  iVar2 = Asset_ResolveMemorySectionUrl(param_1,&param_2,0);
  if (-1 < iVar2) {
    iVar2 = Serial_ReadSizedBlock(param_2,puVar1,param_3);
    Obj_CallLockedVirtual(param_2);
  }
  return iVar2;
}



// 00b87584  Resource_ReadBlockViaLoad

/* AI guess (low): Query_ReadIntoBuffer - reads value into buffer then processes
   AI name (med): loads resource via URL helper, reads sized block */

int Resource_ReadBlockViaLoad(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = param_2;
  *param_2 = 0;
  iVar2 = Resource_LoadFromUrl(param_1,&param_2,0);
  if (-1 < iVar2) {
    iVar2 = Serial_ReadSizedBlock(param_2,puVar1,param_3);
    Obj_CallLockedVirtual(param_2);
  }
  return iVar2;
}



// 00b875c1  Net_ResolveUrlObject

/* AI name (med): resolves scheme://host object, logs failure via callback */

int Net_ResolveUrlObject(int param_1,int param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int *local_10;
  int *local_c;
  int *local_8;
  
  if (((param_1 == 0) || (param_2 == 0)) || (param_3 == (int *)0x0)) {
    return -0x7ff8ffa9;
  }
  iVar3 = 0;
  local_10 = (int *)0x0;
  local_8 = (int *)0x0;
  *param_3 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01988688);
  iVar2 = Query_ReadAndRelease(param_1,param_2);
  if (iVar2 == 0) {
    local_c = (int *)0x0;
    iVar3 = Table_GetRefLocked(param_1,&local_c);
    piVar1 = local_c;
    if (-1 < iVar3) {
      iVar3 = (**(code **)(*local_c + 0x14))(local_c,param_2,&local_10);
      (**(code **)(*piVar1 + 4))(piVar1);
      if (-1 < iVar3) {
        iVar2 = Mem_AllocWithFloatConst(0x24);
        if (iVar2 == 0) {
          local_8 = (int *)0x0;
        }
        else {
          local_8 = (int *)Init_VtableCountersDefault();
        }
        if (local_8 == (int *)0x0) {
          iVar3 = -0x7ff8fff2;
        }
        else {
          iVar3 = (**(code **)(*local_8 + 0x10))(local_8,local_10);
          if (-1 < iVar3) {
            local_c = (int *)0x0;
            iVar3 = Str16_JoinPathParts(&local_c,param_1,param_2,0);
            piVar1 = local_8;
            if (-1 < iVar3) {
              iVar3 = WStr_AssignAtSubobj8(local_c);
              if ((-1 < iVar3) && (iVar3 = Map_AddNodeLocked(local_c,piVar1), -1 < iVar3)) {
                *param_3 = (int)piVar1;
                local_8 = (int *)0x0;
              }
              SafeFree_Object(local_c);
              if (-1 < iVar3) goto LAB_00b87712;
            }
          }
        }
      }
    }
    if (DAT_019872a4 != (int *)0x0) {
      local_1c = 0;
      local_18 = 0;
      local_14 = 0;
      Wrap_WStringAppendByte(&local_1c,L"%s://%s",param_1,param_2);
      (**(code **)(*DAT_019872a4 + 0xc))(DAT_019872a4,iVar3,local_1c);
      Obj_ReleaseAndClear3();
    }
  }
  else {
    *param_3 = iVar2;
  }
LAB_00b87712:
  if (local_10 != (int *)0x0) {
    (**(code **)(*local_10 + 4))(local_10);
    local_10 = (int *)0x0;
  }
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 4))(local_8);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01988688);
  return iVar3;
}



// 00b8774a  Config_ParseMemorySectionPath

/* AI name (med): parses memory and section keys from wide path string */

int Config_ParseMemorySectionPath(int param_1,undefined4 *param_2,int param_3)

{
  short sVar1;
  wchar_t wVar2;
  wchar_t *pwVar3;
  undefined4 uVar4;
  int iVar5;
  short *psVar6;
  wchar_t *pwVar7;
  wchar_t *pwVar8;
  undefined4 *puVar9;
  bool bVar10;
  wchar_t *local_18;
  undefined4 local_14;
  undefined4 local_10;
  short *local_c;
  int local_8;
  
  puVar9 = param_2;
  local_18 = (wchar_t *)0x0;
  local_c = (short *)0x0;
  local_8 = 0;
  local_14 = 0;
  local_10 = 0;
  if (DAT_019886a0 == '\0') {
    return -0x7fff0001;
  }
  if ((param_1 == 0) || (param_2 == (undefined4 *)0x0)) {
    return -0x7ff8ffa9;
  }
  *param_2 = 0;
  iVar5 = Name_ResolveToId(param_1,&local_14);
  if (iVar5 < 0) {
    return iVar5;
  }
  param_1 = Url_SplitSchemeHostFragment(local_14,&local_18,&local_c,&param_1);
  pwVar3 = local_18;
  if (-1 < param_1) {
    psVar6 = local_c;
    do {
      sVar1 = *psVar6;
      psVar6 = psVar6 + 1;
    } while (sVar1 != 0);
    if (local_c[((int)psVar6 - (int)(local_c + 1) >> 1) + -1] == 0x23) {
      local_c[((int)psVar6 - (int)(local_c + 1) >> 1) + -1] = 0;
    }
    if (param_3 != 0) {
      pwVar8 = L"memory";
      pwVar7 = local_18;
      do {
        wVar2 = *pwVar7;
        bVar10 = (ushort)wVar2 < (ushort)*pwVar8;
        if (wVar2 != *pwVar8) {
LAB_00b8781c:
          iVar5 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
          goto LAB_00b87821;
        }
        if (wVar2 == L'\0') break;
        wVar2 = pwVar7[1];
        bVar10 = (ushort)wVar2 < (ushort)pwVar8[1];
        if (wVar2 != pwVar8[1]) goto LAB_00b8781c;
        pwVar7 = pwVar7 + 2;
        pwVar8 = pwVar8 + 2;
      } while (wVar2 != L'\0');
      iVar5 = 0;
LAB_00b87821:
      if (iVar5 != 0) {
        pwVar8 = L"section";
        pwVar7 = local_18;
        do {
          wVar2 = *pwVar7;
          bVar10 = (ushort)wVar2 < (ushort)*pwVar8;
          if (wVar2 != *pwVar8) {
LAB_00b87850:
            iVar5 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
            goto LAB_00b87855;
          }
          if (wVar2 == L'\0') break;
          wVar2 = pwVar7[1];
          bVar10 = (ushort)wVar2 < (ushort)pwVar8[1];
          if (wVar2 != pwVar8[1]) goto LAB_00b87850;
          pwVar7 = pwVar7 + 2;
          pwVar8 = pwVar8 + 2;
        } while (wVar2 != L'\0');
        iVar5 = 0;
LAB_00b87855:
        if (((iVar5 != 0) && (iVar5 = Get_Global019872a0(), iVar5 != 0)) &&
           (param_1 = Path_JoinWide(&local_8,local_c,iVar5), param_1 < 0)) goto LAB_00b878b9;
      }
      puVar9 = param_2;
    }
    if (local_8 != 0) {
      param_1 = Net_ResolveUrlObject(pwVar3,local_8,&local_10);
    }
    if (((-1 < param_1) && (local_8 != 0)) ||
       (param_1 = Net_ResolveUrlObject(pwVar3,local_c,&local_10), -1 < param_1)) {
      uVar4 = local_10;
      Obj_AddRefInitOnFirst();
      *puVar9 = uVar4;
    }
  }
LAB_00b878b9:
  SafeFree_Object(local_14);
  SafeFree_Object(local_8);
  return param_1;
}



// 00b878d9  Map_RemoveEntryLocked

/* AI name (med): Critical-section lookup and release of map entry */

void Map_RemoveEntryLocked(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01988688);
  iVar2 = DAT_019886a4;
  iVar3 = Xui_FindKeyIndexInTable(param_1);
  if (-1 < iVar3) {
    piVar1 = *(int **)(*(int *)(iVar2 + 4) + iVar3 * 4);
    (**(code **)(*piVar1 + 4))(piVar1);
    Vec_EraseAtIndex(iVar3);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01988688);
  return;
}



// 00b87924  Xui_GetValueByName

/* AI name (med): lookup then value fetch */

undefined4 Xui_GetValueByName(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = Xui_FindKeyIndexInTable(param_1);
  if (iVar1 == -1) {
    uVar2 = 0;
  }
  else {
    uVar2 = Vec_EraseAtIndex(iVar1);
  }
  return uVar2;
}



// 00b8794a  Vec_SetParallelEntry2

/* AI name (med): sets entry in two parallel arrays */

void Vec_SetParallelEntry2(int param_1,undefined4 *param_2,undefined4 *param_3)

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



// 00b8798c  Vec_AppendRecord12

/* AI name (med): Appends 12-byte record with growth */

undefined4 Vec_AppendRecord12(undefined4 param_1,undefined4 param_2)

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
LAB_00b879b0:
    Obj_ReleaseAndClear3();
    uVar2 = 0;
  }
  else {
    iVar1 = in_ECX[2];
    if (in_ECX[3] < iVar1 + 1) {
      iVar1 = Wrap_Unk_00427680(*in_ECX,(iVar1 + 1) * 0xc);
      if (iVar1 == 0) goto LAB_00b879b0;
      *in_ECX = iVar1;
      iVar1 = Wrap_Unk_00427680(in_ECX[1],in_ECX[2] * 4 + 4);
      if (iVar1 != 0) {
        in_ECX[1] = iVar1;
        iVar1 = in_ECX[2];
        in_ECX[3] = iVar1 + 1;
        goto LAB_00b87a0c;
      }
    }
    else {
LAB_00b87a0c:
      Vec_SetParallelEntry2(iVar1,&local_10,param_2);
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



// 00b87a2c  Obj_ReleaseBuffersMaybeFree

/* AI guess (low): Obj_ReleaseWithFlag - Releases with flag argument
   AI name (med): clears buffers; frees owned object when flag bit set */

void Obj_ReleaseBuffersMaybeFree(byte param_1)

{
  undefined4 in_ECX;
  
  Vec_ReleaseBuffers();
  if ((param_1 & 1) != 0) {
    SafeFree_Object(in_ECX);
  }
  return;
}



// 00b87a47  Subsystem_ShutdownOnce

/* AI name (med): flag guarded shutdown sequence, frees global object */

void Subsystem_ShutdownOnce(void)

{
  int iVar1;
  
  if (DAT_019886a0 != '\0') {
    DAT_019886a0 = '\0';
    Xui_ReleaseCachedObject();
    Xui_ReleaseAllAndCleanup();
    List_ReleaseAllLocked();
    iVar1 = DAT_019886a4;
    if (DAT_019886a4 != 0) {
      Vec_ReleaseBuffers();
      SafeFree_Object(iVar1);
    }
    DAT_019886a4 = 0;
  }
  return;
}



// 00b87a87  Xui_RegisterObjectByName

/* AI name (med): creates object, registers by name under lock */

int Xui_RegisterObjectByName(int *param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  short *psVar3;
  int *piVar4;
  undefined4 uVar5;
  int **ppiVar6;
  int *local_c;
  short *local_8;
  
  piVar1 = param_1;
  if (param_1 == (int *)0x0) {
    return -0x7ff8ffa9;
  }
  iVar2 = (**(code **)(*param_1 + 0xc))(param_1);
  if (iVar2 == 0) {
    return -0x7fff0001;
  }
  psVar3 = (short *)(**(code **)(*piVar1 + 8))(piVar1);
  if ((psVar3 == (short *)0x0) || (*psVar3 == 0)) {
    return -0x7fff0001;
  }
  local_8 = psVar3;
  iVar2 = (**(code **)(*piVar1 + 0x10))(piVar1,0);
  if (iVar2 < 0) {
    return iVar2;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01988688);
  piVar4 = (int *)Xui_FindValueByKey(psVar3);
  local_c = piVar4;
  if (piVar4 != (int *)0x0) {
    uVar5 = (**(code **)(*piVar4 + 8))(piVar4);
    iVar2 = Xui_GetValueByName(uVar5);
    if (iVar2 == 0) {
      iVar2 = -0x7fffbffb;
      goto LAB_00b87b1d;
    }
  }
  iVar2 = Vec_AppendRecord12(local_8,&param_1);
  if (iVar2 != 0) {
    (**(code **)*piVar1)(piVar1);
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01988688);
    if (param_2 == (undefined4 *)0x0) {
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))(piVar4);
      }
    }
    else {
      *param_2 = piVar4;
    }
    return 0;
  }
  if (piVar4 != (int *)0x0) {
    ppiVar6 = &local_c;
    uVar5 = (**(code **)(*piVar4 + 8))(piVar4,ppiVar6);
    Vec_AppendRecord12(uVar5,ppiVar6);
  }
  iVar2 = -0x7ff8fff2;
LAB_00b87b1d:
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01988688);
  return iVar2;
}



// 00b87b90  Subsystem_Initialize

/* AI name (med): Allocates tables and objects, initializes subsystem state */

int Subsystem_Initialize(void)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = Pool_AllocZeroed0x80();
  if (-1 < iVar2) {
    DAT_019886a4 = (undefined4 *)Mem_AllocWithFloatConst(0x10);
    if (DAT_019886a4 == (undefined4 *)0x0) {
      DAT_019886a4 = (undefined4 *)0x0;
    }
    else {
      *DAT_019886a4 = 0;
      DAT_019886a4[1] = 0;
      DAT_019886a4[2] = 0;
      DAT_019886a4[3] = 0;
    }
    if (DAT_019886a4 == (undefined4 *)0x0) {
      iVar2 = -0x7ff8fff2;
    }
    else {
      piVar3 = (int *)Mem_AllocWithFloatConst(8);
      if (piVar3 == (int *)0x0) {
        piVar3 = (int *)0x0;
      }
      else {
        *piVar3 = (int)&PTR_LAB_00ff231c;
        piVar3[1] = 1;
      }
      if (piVar3 == (int *)0x0) {
        iVar2 = -0x7ff8fff2;
      }
      else {
        iVar2 = Xui_RegisterObjectByName(piVar3,0);
        (**(code **)(*piVar3 + 4))(piVar3);
        if (((-1 < iVar2) && (iVar2 = Obj_CreateRegisterAndRelease(), -1 < iVar2)) &&
           (iVar2 = Obj_CreateProbeAndRelease(), -1 < iVar2)) {
          DAT_019886a0 = 1;
          return 0;
        }
      }
      if (DAT_019886a4 != (undefined4 *)0x0) {
        List_ReleaseAllLocked();
        puVar1 = DAT_019886a4;
        if (DAT_019886a4 != (undefined4 *)0x0) {
          Vec_ReleaseBuffers();
          SafeFree_Object(puVar1);
        }
        DAT_019886a4 = (undefined4 *)0x0;
      }
    }
    Xui_ReleaseAllAndCleanup();
    Xui_ReleaseCachedObject();
  }
  return iVar2;
}



// 00b87c80  Wrap_VCall04_5Args

/* AI guess (low): Wrap_VCall04 - virtual slot 4 call forwarding five args
   AI name (med): forwards five args to virtual slot 4 */

void Wrap_VCall04_5Args(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                       undefined4 param_5)

{
  (**(code **)(*param_1 + 4))(param_1,param_2,param_3,param_4,param_5);
  return;
}



// 00b87c9c  Thunk_CallVtable8

/* AI name (high): forwards arguments through vtable slot eight */

void Thunk_CallVtable8(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                      undefined4 param_5)

{
  (**(code **)(*param_1 + 8))(param_1,param_2,param_3,param_4,param_5);
  return;
}



// 00b87e56  Wrap_VCall20_6Args

/* AI guess (low): Wrap_VirtualCall20 - Calls virtual slot 0x20 with six arguments
   AI name (med): forwards six args to virtual slot 0x20 */

void Wrap_VCall20_6Args(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                       undefined4 param_5,undefined4 param_6)

{
  (**(code **)(*param_1 + 0x20))(param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}



// 00b87e75  Wrap_VCall24_6Args

/* AI guess (low): Obj_ForwardVtbl24 - forwards six args to virtual slot 0x24
   AI name (med): forwards six args to virtual slot 0x24 */

void Wrap_VCall24_6Args(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                       undefined4 param_5,undefined4 param_6)

{
  (**(code **)(*param_1 + 0x24))(param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}



// 00b87f5e  XACT_CreateDebugEngine

/* AI name (high): Reads XACT DebugEngine registry and creates COM object */

void XACT_CreateDebugEngine(HKEY param_1,LPVOID *param_2)

{
  uint uVar1;
  LSTATUS LVar2;
  IID *rclsid;
  uint uVar3;
  int local_10 [3];
  
  local_10[1] = 4;
  local_10[2] = 4;
  uVar3 = (uint)param_1 >> 1 & 1;
  uVar1 = (uint)param_1 & 1;
  if (uVar3 == 0) {
    if (uVar1 == 0) {
      LVar2 = RegOpenKeyExW((HKEY)0x80000002,L"Software\\Microsoft\\XACT",0,0x20019,&param_1);
      if (LVar2 == 0) {
        LVar2 = RegQueryValueExW(param_1,L"DebugEngine",(LPDWORD)0x0,(LPDWORD)(local_10 + 1),
                                 (LPBYTE)local_10,(LPDWORD)(local_10 + 2));
        if ((LVar2 == 0) && (local_10[0] != 0)) {
          uVar3 = 1;
        }
        RegCloseKey(param_1);
        goto LAB_00b87fd2;
      }
      goto LAB_00b87fe6;
    }
  }
  else {
LAB_00b87fd2:
    if (uVar1 == 0) {
      rclsid = (IID *)&DAT_00ff2390;
      if (uVar3 != 0) goto LAB_00b87feb;
LAB_00b87fe6:
      rclsid = (IID *)&DAT_00ff2380;
      goto LAB_00b87feb;
    }
  }
  rclsid = (IID *)&DAT_00ff23a0;
LAB_00b87feb:
  CoCreateInstance(rclsid,(LPUNKNOWN)0x0,1,(IID *)&DAT_00ff2370,param_2);
  return;
}



// 00b88004  Range_ListContains

/* AI name (med): Walks linked range list, tests value within bounds */

undefined4 Range_ListContains(ushort param_1)

{
  ushort *puVar1;
  undefined4 *in_ECX;
  
  puVar1 = (ushort *)*in_ECX;
  while( true ) {
    if (puVar1 == (ushort *)0x0) {
      return 0;
    }
    if ((*puVar1 <= param_1) && (param_1 <= puVar1[1])) break;
    puVar1 = *(ushort **)(puVar1 + 2);
  }
  return 1;
}



// 00b88033  List_PushPairNode

/* AI name (med): allocates pair node, pushes onto list head */

bool List_PushPairNode(undefined2 param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  int *in_ECX;
  
  puVar1 = (undefined2 *)Mem_AllocWithFloatConst(8);
  if (puVar1 != (undefined2 *)0x0) {
    *puVar1 = param_1;
    puVar1[1] = param_2;
    *(int *)(puVar1 + 2) = *in_ECX;
    *in_ECX = (int)puVar1;
  }
  else {
    List_FreeAllNodes();
  }
  return puVar1 != (undefined2 *)0x0;
}



// 00b8806b  List_ParseDashPairs

/* AI guess (low): Unk_Calls_b73c80 - Long body, calls helpers
   AI name (med): parses dash-separated ushort pairs into list nodes */

undefined4 List_ParseDashPairs(short *param_1)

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



// 00b88132  floorf

/* Library Function - Single Match
    _floorf@4
   
   Library: Visual Studio 2012 Release
   __stdcall floorf,4 */

float10 floorf(float param_1)

{
  double dVar1;
  
  dVar1 = ceil((double)param_1);
  return (float10)(float)dVar1;
}



// 00b8814e  floorf

/* Library Function - Single Match
    _floorf@4
   
   Library: Visual Studio 2012 Release
   __stdcall floorf,4 */

float10 floorf(float param_1)

{
  double dVar1;
  
  dVar1 = floor((double)param_1);
  return (float10)(float)dVar1;
}



// 00b88173  w_modf

float10 w_modf(float param_1,float *param_2)

{
  double dVar1;
  undefined4 local_c;
  undefined4 uStack_8;
  
  dVar1 = modf((double)param_1,(double *)&local_c);
  *param_2 = (float)(double)CONCAT44(uStack_8,local_c);
  return (float10)(float)dVar1;
}



// 00b881be  Obj_ReplaceOwnedPtr

/* AI guess (low): Obj_ReplaceOwnedPtr - replaces owned pointer after helper succeeds
   AI name (med): replaces owned pointer after helper succeeds */

int Obj_ReplaceOwnedPtr(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int *unaff_ESI;
  
  iVar1 = Audio_AcquireVoiceSlot(param_1,param_2,param_3,0,&param_3);
  if (-1 < iVar1) {
    if (*unaff_ESI != 0) {
      Refcount_DecrementAndRelease(*unaff_ESI);
    }
    *unaff_ESI = param_3;
    iVar1 = 0;
  }
  return iVar1;
}



// 00b88240  Vec2_ScaleInverse

/* AI name (high): scales vec2 by reciprocal of divisor */

void Vec2_ScaleInverse(float *param_1,float param_2)

{
  float *in_ECX;
  
  *param_1 = *in_ECX * (1.0 / param_2);
  param_1[1] = in_ECX[1] * (1.0 / param_2);
  return;
}



// 00b882a6  Obj_ReleaseOwnedChild

/* AI name (med): releases child object and sets dirty bit */

void Obj_ReleaseOwnedChild(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
    Ref_AddIfNonNull(*(int *)(in_ECX + 8));
    *(undefined4 *)(in_ECX + 8) = 0;
    *(uint *)(in_ECX + 0x84) = *(uint *)(in_ECX + 0x84) | 1;
  }
  return;
}



// 00b882f9  Math_LengthSquared2D_00b882f9

/* AI name (high): returns x squared plus y squared */

float10 Math_LengthSquared2D_00b882f9(float *param_1)

{
  return (float10)(*param_1 * *param_1 + param_1[1] * param_1[1]);
}



// 00b88318  Vec2_Dot

/* AI name (high): dot product of two 2D vectors */

float10 Vec2_Dot(float *param_1,float *param_2)

{
  return (float10)(*param_1 * *param_2 + param_1[1] * param_2[1]);
}



// 00b883cf  w__vswprintf

void w__vswprintf(wchar_t *param_1,size_t param_2,wchar_t param_3)

{
  va_list unaff_retaddr;
  
  _vswprintf(param_1,param_2,&param_3,unaff_retaddr);
  return;
}



// 00b88405  Range_GetSpan

/* AI guess (low): Range_Length - returns difference of two stored floats
   AI name (med): returns difference of two stored floats */

float10 Range_GetSpan(void)

{
  float *in_ECX;
  
  return (float10)(in_ECX[2] - *in_ECX);
}



// 00b88416  Rect_ContainsRect

/* AI name (med): tests rectangle containment */

undefined4 Rect_ContainsRect(float *param_1)

{
  float fVar1;
  float fVar2;
  float *in_ECX;
  
  fVar1 = *param_1;
  fVar2 = *in_ECX;
  if (((!NAN(fVar2) && !NAN(fVar1)) && fVar2 < fVar1 != (fVar2 == fVar1)) && (*param_1 <= in_ECX[2])
     ) {
    fVar1 = param_1[1];
    fVar2 = in_ECX[1];
    if (((!NAN(fVar2) && !NAN(fVar1)) && fVar2 < fVar1 != (fVar2 == fVar1)) &&
       (param_1[1] <= in_ECX[3])) {
      return 1;
    }
  }
  return 0;
}



// 00b8845d  Rec_InitWithTag

/* AI guess (low): Init_TypedRecord14 - zeroes record and sets type tag 0x14
   AI name (med): zeroes record fields and stores type tag */

void Rec_InitWithTag(undefined4 param_1)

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



// 00b88478  w_memset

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



// 00b88495  Xui_SetBusyAndRegisterSlot

/* AI guess (low): Xui_SetBusyAndCall - Sets busy bit, calls helpers, clears busy bit
   AI name (med): sets busy bit, registers slot index, clears busy bit */

void Xui_SetBusyAndRegisterSlot(undefined4 param_1)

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



// 00b884c1  Rec_InitTag04StoreOne

/* AI guess (low): Class_ZeroAndStore - memset helper then stores argument into target
   AI guess (low): Rec_InitTag04StoreOne - record init tag 4 after memset, stores one value
   AI name (med): Record init tag 4, memset, stores one value */

void Rec_InitTag04StoreOne(undefined4 param_1)

{
  undefined4 *unaff_EBX;
  
  Rec_InitWithTag(4);
  w_memset();
  *unaff_EBX = param_1;
  return;
}



// 00b884e2  Obj_AllocZeroStore

/* AI name (med): allocates 0x20 bytes, zeroes, stores pointer */

void Obj_AllocZeroStore(undefined4 param_1)

{
  undefined4 *unaff_EBX;
  
  Rec_InitWithTag(0x20);
  w_memset();
  *unaff_EBX = param_1;
  return;
}



// 00b88504  Init_ZeroedThreeFieldStruct

/* AI name (med): memset then stores three fields */

void Init_ZeroedThreeFieldStruct(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *unaff_EBX;
  
  Rec_InitWithTag(5);
  w_memset();
  *unaff_EBX = param_1;
  unaff_EBX[1] = param_2;
  unaff_EBX[2] = param_3;
  return;
}



// 00b88534  Rec_InitTag03StorePair

/* AI guess (low): Obj_InitPairWithType3 - Allocates object type 3 and stores two values
   AI guess (low): Rec_InitTag03StorePair - record init tag 3, stores two values
   AI name (med): Record init tag 3, memset, stores two values */

void Rec_InitTag03StorePair(undefined4 param_1,undefined4 param_2)

{
  undefined4 *unaff_EBX;
  
  Rec_InitWithTag(3);
  w_memset();
  *unaff_EBX = param_1;
  unaff_EBX[1] = param_2;
  return;
}



// 00b8855d  Rec_InitTag06Zeroed

/* AI guess (low): Reset_Table6 - Calls helper then zeroes six-entry table
   AI guess (low): Rec_InitTag06Zeroed - record init tag 6 then memset only
   AI name (med): Record init tag 6 then memset only */

void Rec_InitTag06Zeroed(void)

{
  Rec_InitWithTag(6);
  w_memset();
  return;
}



// 00b8857b  Err_InitCode10

/* AI guess (low): Xui_InitErrorCode - initialises error object with code 0x10
   AI name (med): error object initialised with code 0x10 */

void Err_InitCode10(undefined4 param_1)

{
  int extraout_ECX;
  
  Rec_InitWithTag(0);
  *(undefined4 *)(extraout_ECX + 0x10) = param_1;
  *(undefined4 *)(extraout_ECX + 0xc) = 0x10;
  return;
}



// 00b88593  InitZeroedBlockB

/* AI name (med): Calls helper then memset */

void InitZeroedBlockB(void)

{
  Rec_InitWithTag(0x11);
  w_memset();
  return;
}



// 00b885b1  Init_ZeroedOneFieldStruct

/* AI name (med): memset then stores one field */

void Init_ZeroedOneFieldStruct(undefined4 param_1)

{
  undefined4 *unaff_EBX;
  
  Rec_InitWithTag(0x12);
  w_memset();
  *unaff_EBX = param_1;
  return;
}



// 00b885d3  Rec_InitTag18Zeroed

/* AI guess (low): Class_ResetZeroed2 - Calls helper then memset
   AI guess (low): Rec_InitTag18Zeroed - record init tag 0x18 then memset, zero field
   AI name (med): Record init tag 0x18, memset, zeroes first field */

void Rec_InitTag18Zeroed(void)

{
  undefined4 *unaff_EBX;
  
  Rec_InitWithTag(0x18);
  w_memset();
  *unaff_EBX = 0;
  return;
}



// 00b885f0  Rec_InitTag22Zeroed

/* AI guess (low): Ctor_ZeroStruct34 - memset 0x22, zero field
   AI guess (low): Rec_InitTag22Zeroed - record init tag 0x22 then memset, zero field
   AI name (med): Record init tag 0x22, memset, zeroes first field */

void Rec_InitTag22Zeroed(void)

{
  undefined4 *unaff_EBX;
  
  Rec_InitWithTag(0x22);
  w_memset();
  *unaff_EBX = 0;
  return;
}



// 00b8860d  Rec_InitTag803StoreOne

/* AI guess (low): Obj_InitZeroAndStore0803 - Zeroes 0x803-byte block and stores parameter
   AI guess (low): Rec_InitTag803StoreOne - record init tag 0x803, stores one value
   AI name (med): Record init tag 0x803, stores one value */

void Rec_InitTag803StoreOne(undefined4 param_1)

{
  undefined4 *unaff_EBX;
  
  Rec_InitWithTag(0x803);
  w_memset();
  *unaff_EBX = param_1;
  return;
}



// 00b88632  Rec_InitTag804StoreFive

/* AI guess (low): Ctor_Struct5Fields - Allocates 0x804 block, zeroes, stores five fields
   AI guess (low): Rec_InitTag804StoreFive - record init tag 0x804, stores five values
   AI name (med): Record init tag 0x804, stores five values */

void Rec_InitTag804StoreFive
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  undefined4 *unaff_EBX;
  
  Rec_InitWithTag(0x804);
  w_memset();
  *unaff_EBX = param_1;
  unaff_EBX[1] = param_2;
  unaff_EBX[2] = param_3;
  unaff_EBX[3] = param_4;
  unaff_EBX[4] = param_5;
  return;
}



// 00b88672  Rec_InitTag1BZeroed

/* AI guess (low): Ctor_ZeroStruct27 - memset 0x1b
   AI guess (low): Rec_InitTag1BZeroed - record init tag 0x1B then memset only
   AI name (med): Record init tag 0x1B then memset only */

void Rec_InitTag1BZeroed(void)

{
  Rec_InitWithTag(0x1b);
  w_memset();
  return;
}



// 00b88690  Rec_InitTag0EStorePair

/* AI guess (low): Class_ResetZeroed3 - Calls helper then memset
   AI guess (low): Rec_InitTagSetPair - record init with tag argument, stores pair
   AI name (med): Record init helper, memset, stores pair of values */

void Rec_InitTag0EStorePair(undefined4 param_1,undefined4 param_2)

{
  undefined4 *unaff_EBX;
  
  Rec_InitWithTag(0xe);
  w_memset();
  *unaff_EBX = param_1;
  unaff_EBX[1] = param_2;
  return;
}



// 00b886b9  w_memset

void w_memset(void)

{
  void *in_EAX;
  int unaff_ESI;
  size_t unaff_EDI;
  
  *(void **)(unaff_ESI + 0xc) = in_EAX;
  memset(in_EAX,0,unaff_EDI);
  *(size_t *)(unaff_ESI + 8) = unaff_EDI;
  return;
}


