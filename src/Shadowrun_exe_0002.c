// Ghidra decompile of Shadowrun.exe - chunk 2

// 00424f20  XuiScene_TryGetClassIdB

/* AI name (med): second XuiScene class lookup with other ids */

uint XuiScene_TryGetClassIdB(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiScene";
  local_30 = 0xf0c80800000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x41400000424280);
  uVar1 = Locked_Init(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// 00424f90  Init_Vignette4XurPath

/* AI name (high): builds Vignette4.xur path into global */

void Init_Vignette4XurPath(void)

{
  wchar_t local_20c [260];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_20c;
  XuiScene_TryGetClassIdB();
  wcscpy_s(local_20c,0x104,L"");
  wcscat_s(local_20c,0x104,L"Vignette4");
  wcscat_s(local_20c,0x104,L".xur");
  wcscpy_s((wchar_t *)&DAT_011e5f40,0x104,local_20c);
  __security_check_cookie(local_4 ^ (uint)local_20c);
  return;
}



// 00425020  Xui_RegisterSceneClassAlt

/* AI name (med): Second XuiScene class registration, other class data */

uint Xui_RegisterSceneClassAlt(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiScene";
  local_30 = 0xf0c87800000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x41404000424320);
  uVar1 = Locked_Init(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// 00425090  Vignette5_SetXurPath

/* AI name (high): builds Vignette5.xur path into global buffer */

void Vignette5_SetXurPath(void)

{
  wchar_t local_20c [260];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_20c;
  Xui_RegisterSceneClassAlt();
  wcscpy_s(local_20c,0x104,L"");
  wcscat_s(local_20c,0x104,L"Vignette5");
  wcscat_s(local_20c,0x104,L".xur");
  wcscpy_s((wchar_t *)&DAT_011e5d38,0x104,local_20c);
  __security_check_cookie(local_4 ^ (uint)local_20c);
  return;
}



// 00425120  XuiScene_GetClassHandle

/* AI name (high): Looks up XUI class named XuiScene */

uint XuiScene_GetClassHandle(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiScene";
  local_30 = 0xf0c8e800000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x414080004243c0);
  uVar1 = Locked_Init(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// 00425190  Vignette_InitXurPath

/* AI name (high): builds Vignette6.xur path into global buffer */

void Vignette_InitXurPath(void)

{
  wchar_t local_20c [260];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_20c;
  XuiScene_GetClassHandle();
  wcscpy_s(local_20c,0x104,L"");
  wcscat_s(local_20c,0x104,L"Vignette6");
  wcscat_s(local_20c,0x104,L".xur");
  wcscpy_s((wchar_t *)&DAT_011e5b30,0x104,local_20c);
  __security_check_cookie(local_4 ^ (uint)local_20c);
  return;
}



// 00425220  CSRScoreBoard_CreateInstance

/* AI name (high): Allocates CSRScoreBoard object and stores owner pointer */

undefined4 CSRScoreBoard_CreateInstance(undefined4 param_1,int *param_2)

{
  uint uVar1;
  CSRScoreBoard *pCVar2;
  int iVar3;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2b39b;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (int)register0x00000010 - 0x10U;
  ExceptionList = &local_c;
  *param_2 = 0;
  pCVar2 = (CSRScoreBoard *)Mem_AllocWithTlsHeap(0xc0,DAT_011e18b8);
  local_4 = 0;
  if (pCVar2 != (CSRScoreBoard *)0x0) {
    iVar3 = XUI::CSRScoreBoard::ctor_dtor(pCVar2,uVar1);
    if (iVar3 != 0) {
      *(undefined4 *)(iVar3 + 4) = param_1;
      *param_2 = iVar3;
      ExceptionList = local_c;
      return 0;
    }
  }
  ExceptionList = local_c;
  return 0x8007000e;
}



// 004252b0  List_EraseRange

/* AI name (med): walks linked list erasing a range */

void List_EraseRange(undefined4 *param_1,int *param_2,int *param_3)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int in_ECX;
  int *piVar6;
  
  piVar4 = param_3;
  piVar6 = *(int **)(in_ECX + 4);
  piVar3 = param_2;
  if ((param_2 == (int *)*piVar6) && (param_3 == piVar6)) {
    Node_DestroyRecursive(piVar6[1]);
    *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
    *(undefined4 *)(in_ECX + 8) = 0;
    *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
    *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
    *param_1 = **(undefined4 **)(in_ECX + 4);
    return;
  }
  while (piVar3 != piVar4) {
    piVar6 = piVar3;
    if (*(char *)((int)piVar3 + 0x21) == '\0') {
      piVar6 = (int *)piVar3[2];
      if (*(char *)((int)piVar6 + 0x21) == '\0') {
        cVar1 = *(char *)(*piVar6 + 0x21);
        piVar2 = (int *)*piVar6;
        while (cVar1 == '\0') {
          cVar1 = *(char *)(*piVar2 + 0x21);
          piVar6 = piVar2;
          piVar2 = (int *)*piVar2;
        }
      }
      else {
        cVar1 = *(char *)(piVar3[1] + 0x21);
        piVar5 = (int *)piVar3[1];
        piVar2 = piVar3;
        while ((piVar6 = piVar5, cVar1 == '\0' && (piVar2 == (int *)piVar6[2]))) {
          cVar1 = *(char *)(piVar6[1] + 0x21);
          piVar5 = (int *)piVar6[1];
          piVar2 = piVar6;
        }
      }
    }
    std::out_of_range::ctor_dtor(&param_2,piVar3);
    piVar3 = piVar6;
  }
  *param_1 = piVar3;
  return;
}



// 00425400  std::bad_alloc::ctor_dtor

undefined4 std::bad_alloc::ctor_dtor(undefined4 param_1,int *param_2)

{
  uint uVar1;
  CXUIDedicatedServerList *pCVar2;
  int iVar3;
  undefined4 local_18;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2b3cb;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (int)register0x00000010 - 0x1cU;
  ExceptionList = &local_c;
  *param_2 = 0;
  pCVar2 = (CXUIDedicatedServerList *)Mem_AllocWithTlsHeap(0x84,DAT_011e86d8);
  if (pCVar2 == (CXUIDedicatedServerList *)0x0) {
    std::exception::exception((exception *)&local_18,&PTR_s_bad_allocation_0109ac78,1);
    local_18 = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(&local_18,(ThrowInfo *)&DAT_01050758);
  }
  local_4 = 0;
  iVar3 = CXUIDedicatedServerList::ctor_dtor(pCVar2,uVar1);
  if (iVar3 == 0) {
    ExceptionList = local_c;
    return 0x8007000e;
  }
  *(undefined4 *)(iVar3 + 4) = param_1;
  *param_2 = iVar3;
  ExceptionList = local_c;
  return 0;
}



// 004254c0  Obj_ReleaseAndFree

/* AI name (med): Clears fields, frees object or forwards to free */

undefined4 Obj_ReleaseAndFree(int param_1)

{
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0xc) != 0) {
      RefPairArray_ReleaseRange
                (*(int *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10),param_1 + 8,param_1);
      Mem_FreeOrRelease(*(undefined4 *)(param_1 + 0xc),DAT_011e86d8);
    }
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined4 *)(param_1 + 0x14) = 0;
    Mem_FreeOrRelease(param_1,DAT_011e86d8);
  }
  return 0;
}



// 00425520  CStats_Create

/* AI name (high): Allocates 0x15e8 object via CStats constructor */

undefined4 CStats_Create(undefined4 param_1,int *param_2)

{
  uint uVar1;
  CStats *pCVar2;
  int iVar3;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2b3fb;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (int)register0x00000010 - 0x10U;
  ExceptionList = &local_c;
  *param_2 = 0;
  pCVar2 = (CStats *)Mem_AllocWithTlsHeap(0x15e8,DAT_011e18b8);
  local_4 = 0;
  if (pCVar2 != (CStats *)0x0) {
    iVar3 = CStats::ctor_dtor(pCVar2,uVar1);
    if (iVar3 != 0) {
      *(undefined4 *)(iVar3 + 4) = param_1;
      *param_2 = iVar3;
      ExceptionList = local_c;
      return 0;
    }
  }
  ExceptionList = local_c;
  return 0x8007000e;
}



// 004255b0  Xui_QuerySceneClassB

/* AI name (med): Looks up XuiScene class via registry call */

uint Xui_QuerySceneClassB(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiScene";
  local_30 = 0xf0ca4c00000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x40f94000425220);
  uVar1 = Locked_Init(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// 00425620  Ui_SetScoreBoardPath

/* AI name (high): builds UI_beta SRScoreBoard.xur path into global */

void Ui_SetScoreBoardPath(void)

{
  wchar_t local_20c [260];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_20c;
  Xui_QuerySceneClassB();
  wcscpy_s(local_20c,0x104,L"UI_beta\\");
  wcscat_s(local_20c,0x104,L"SRScoreBoard");
  wcscat_s(local_20c,0x104,L".xur");
  wcscpy_s((wchar_t *)&DAT_011e6ba0,0x104,local_20c);
  __security_check_cookie(local_4 ^ (uint)local_20c);
  return;
}



// 004256f0  std::out_of_range::ctor_dtor

/* WARNING: Removing unreachable block (ram,0x004257fb) */
/* WARNING: Removing unreachable block (ram,0x0042580c) */
/* WARNING: Removing unreachable block (ram,0x00425815) */
/* WARNING: Removing unreachable block (ram,0x00425818) */
/* WARNING: Removing unreachable block (ram,0x00425808) */
/* WARNING: Removing unreachable block (ram,0x00425826) */
/* WARNING: Removing unreachable block (ram,0x00425833) */
/* WARNING: Removing unreachable block (ram,0x0042583e) */
/* WARNING: Removing unreachable block (ram,0x0042583a) */
/* WARNING: Removing unreachable block (ram,0x0042582e) */
/* WARNING: Removing unreachable block (ram,0x00425841) */

void std::out_of_range::ctor_dtor(undefined4 *param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  int in_ECX;
  int *piVar6;
  undefined1 auStackY_f0 [128];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  undefined **local_34 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2b429;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*(char *)((int)param_2 + 0x21) != '\0') {
    std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
    basic_string<char,std::char_traits<char>,std::allocator<char>_>
              (local_50,"invalid map/set<T> iterator");
    local_4 = 0;
    logic_error::ctor_dtor(local_50);
    local_34[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_34,(ThrowInfo *)&DAT_010510f0);
  }
  RbTree_IncrementIter(DAT_01106d90 ^ (uint)(auStackY_f0 + 0x8c));
  piVar6 = (int *)*param_2;
  if (*(char *)((int)piVar6 + 0x21) == '\0') {
    if (*(char *)(param_2[2] + 0x21) == '\0') {
      piVar6 = (int *)param_2[2];
    }
  }
  else {
    piVar6 = (int *)param_2[2];
  }
  piVar5 = (int *)param_2[1];
  if (*(char *)((int)piVar6 + 0x21) == '\0') {
    piVar6[1] = (int)piVar5;
  }
  if (*(int **)(*(int *)(in_ECX + 4) + 4) == param_2) {
    *(int **)(*(int *)(in_ECX + 4) + 4) = piVar6;
  }
  else if ((int *)*piVar5 == param_2) {
    *piVar5 = (int)piVar6;
  }
  else {
    piVar5[2] = (int)piVar6;
  }
  puVar1 = *(undefined4 **)(in_ECX + 4);
  if ((int *)*puVar1 == param_2) {
    if (*(char *)((int)piVar6 + 0x21) == '\0') {
      piVar3 = (int *)Tree_FindLeftmostAt0x21(piVar6);
    }
    else {
      piVar3 = piVar5;
    }
    *puVar1 = piVar3;
  }
  iVar2 = *(int *)(in_ECX + 4);
  if (*(int **)(iVar2 + 8) == param_2) {
    if (*(char *)((int)piVar6 + 0x21) == '\0') {
      uVar4 = List_AdvanceToNextValidNode(piVar6);
      *(undefined4 *)(iVar2 + 8) = uVar4;
    }
    else {
      *(int **)(iVar2 + 8) = piVar5;
    }
  }
  if ((char)param_2[8] == '\x01') {
    if (piVar6 != *(int **)(*(int *)(in_ECX + 4) + 4)) {
      do {
        piVar3 = piVar5;
        if ((char)piVar6[8] != '\x01') break;
        piVar5 = (int *)*piVar3;
        if (piVar6 == piVar5) {
          piVar5 = (int *)piVar3[2];
          if ((char)piVar5[8] == '\0') {
            *(undefined1 *)(piVar5 + 8) = 1;
            *(undefined1 *)(piVar3 + 8) = 0;
            List_MoveNodeToFront(piVar3);
            piVar5 = (int *)piVar3[2];
          }
          if (*(char *)((int)piVar5 + 0x21) == '\0') {
            if ((*(char *)(*piVar5 + 0x20) == '\x01') && (*(char *)(piVar5[2] + 0x20) == '\x01'))
            goto LAB_00425914;
            if (*(char *)(piVar5[2] + 0x20) == '\x01') {
              *(undefined1 *)(*piVar5 + 0x20) = 1;
              *(undefined1 *)(piVar5 + 8) = 0;
              Tree_ReplaceNode(piVar5);
              piVar5 = (int *)piVar3[2];
            }
            *(char *)(piVar5 + 8) = (char)piVar3[8];
            *(undefined1 *)(piVar3 + 8) = 1;
            *(undefined1 *)(piVar5[2] + 0x20) = 1;
            List_MoveNodeToFront(piVar3);
            break;
          }
        }
        else {
          if ((char)piVar5[8] == '\0') {
            *(undefined1 *)(piVar5 + 8) = 1;
            *(undefined1 *)(piVar3 + 8) = 0;
            Tree_ReplaceNode(piVar3);
            piVar5 = (int *)*piVar3;
          }
          if (*(char *)((int)piVar5 + 0x21) == '\0') {
            if ((*(char *)(piVar5[2] + 0x20) != '\x01') || (*(char *)(*piVar5 + 0x20) != '\x01')) {
              if (*(char *)(*piVar5 + 0x20) == '\x01') {
                *(undefined1 *)(piVar5[2] + 0x20) = 1;
                *(undefined1 *)(piVar5 + 8) = 0;
                List_MoveNodeToFront(piVar5);
                piVar5 = (int *)*piVar3;
              }
              *(char *)(piVar5 + 8) = (char)piVar3[8];
              *(undefined1 *)(piVar3 + 8) = 1;
              *(undefined1 *)(*piVar5 + 0x20) = 1;
              Tree_ReplaceNode(piVar3);
              break;
            }
LAB_00425914:
            *(undefined1 *)(piVar5 + 8) = 0;
          }
        }
        piVar5 = (int *)piVar3[1];
        piVar6 = piVar3;
      } while (piVar3 != *(int **)(*(int *)(in_ECX + 4) + 4));
    }
    *(undefined1 *)(piVar6 + 8) = 1;
  }
  if (param_2[5] != 0) {
    Mem_FreeOrRelease(param_2[5],DAT_011e86d8);
  }
  param_2[5] = 0;
  param_2[6] = 0;
  param_2[7] = 0;
  Mem_FreeOrRelease(param_2,DAT_011e86d8);
  if (*(int *)(in_ECX + 8) != 0) {
    *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + -1;
  }
  *param_1 = param_2;
  ExceptionList = local_c;
  return;
}



// 004259c0  Tree_DestroySubtree

/* AI name (med): Recursive node teardown with sentinel check */

void Tree_DestroySubtree(int *param_1)

{
  char cVar1;
  int *piVar2;
  
  cVar1 = *(char *)((int)param_1 + 0x21);
  while (cVar1 == '\0') {
    Tree_DestroySubtree(param_1[2]);
    piVar2 = (int *)*param_1;
    if (param_1[5] != 0) {
      Mem_FreeOrRelease(param_1[5],DAT_011e86d8);
    }
    param_1[5] = 0;
    param_1[6] = 0;
    param_1[7] = 0;
    Mem_FreeOrRelease(param_1,DAT_011e86d8);
    param_1 = piVar2;
    cVar1 = *(char *)((int)piVar2 + 0x21);
  }
  return;
}



// 00425a20  Holder_Clear

/* AI name (med): releases held object via call, zeroes three fields */

void Holder_Clear(int param_1)

{
  if (*(int *)(param_1 + 0xc) != 0) {
    RefPairArray_ReleaseRange
              (*(int *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10),param_1 + 8,param_1);
    Mem_FreeOrRelease(*(undefined4 *)(param_1 + 0xc),DAT_011e86d8);
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}



// 00425a70  Xui_QueryListClass

/* AI name (med): Looks up XuiList class via registry call */

uint Xui_QueryListClass(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiList";
  local_30 = 0xf0c39c00000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x42481000425400);
  uVar1 = Locked_Init(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// 00425ae0  std::bad_alloc::ctor_dtor

undefined4 std::bad_alloc::ctor_dtor(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined **local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e2b45b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_2 = 0;
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x18,DAT_011e86d8);
  if (puVar1 == (undefined4 *)0x0) {
    std::exception::exception((exception *)local_18,&PTR_s_bad_allocation_0109ac78,1);
    local_18[0] = vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_18,(ThrowInfo *)&DAT_01050758);
  }
  *puVar1 = CXUICreditsList::vftable;
  puVar1[3] = 0;
  puVar1[4] = 0;
  puVar1[5] = 0;
  puVar1[1] = param_1;
  *param_2 = puVar1;
  ExceptionList = local_c;
  return 0;
}



// 00425b80  XuiScene_LookupClass

/* AI name (high): wide string XuiScene class lookup */

uint XuiScene_LookupClass(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiScene";
  local_30 = 0xf0c5e000000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x40dea000425520);
  uVar1 = Locked_Init(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// 00425bf0  Stats_BuildSavePath

/* AI name (high): builds Stats.xur path into global buffer */

void Stats_BuildSavePath(void)

{
  wchar_t local_20c [260];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_20c;
  XuiScene_LookupClass();
  wcscpy_s(local_20c,0x104,L"");
  wcscat_s(local_20c,0x104,L"Stats");
  wcscat_s(local_20c,0x104,L".xur");
  wcscpy_s((wchar_t *)&DAT_011e5500,0x104,local_20c);
  __security_check_cookie(local_4 ^ (uint)local_20c);
  return;
}



// 00425cc0  List_ResetSentinel

/* AI name (med): Resets circular list head and counter */

void List_ResetSentinel(void)

{
  int in_ECX;
  
  Tree_DestroySubtree(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  return;
}



// 00425cf0  Array_ClearRange18

/* AI name (med): loops 0x18-byte elements freeing owned pointers */

void Array_ClearRange18(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  if (param_1 != param_2) {
    piVar1 = (int *)(param_1 + 0xc);
    iVar2 = param_1;
    do {
      if (*piVar1 != 0) {
        RefPairArray_ReleaseRange(*piVar1,piVar1[1],piVar1 + -1,param_1);
        Mem_FreeOrRelease(*piVar1,DAT_011e86d8);
      }
      *piVar1 = 0;
      piVar1[1] = 0;
      piVar1[2] = 0;
      iVar2 = iVar2 + 0x18;
      piVar1 = piVar1 + 6;
    } while (iVar2 != param_2);
  }
  return;
}



// 00425d50  Obj_DestroyChildPtr

/* AI name (med): Calls helper then frees child pointer at +4 */

void Obj_DestroyChildPtr(void)

{
  int in_ECX;
  undefined1 local_4 [4];
  
  List_EraseRange(local_4,**(undefined4 **)(in_ECX + 4),*(undefined4 **)(in_ECX + 4));
  Mem_FreeOrRelease(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 00425d90  Xui_CheckXuiListClass

/* AI name (med): registers XuiList class, converts HRESULT to bool */

uint Xui_CheckXuiListClass(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiList";
  local_30 = 0xf0c40400000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x4254c000425ae0);
  uVar1 = Locked_Init(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// 00425e00  ListHead_Init

/* AI name (med): Allocates sentinel node and sets self-links */

void ListHead_Init(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = std::bad_alloc::ctor_dtor();
  *(int *)(in_ECX + 4) = iVar1;
  *(undefined1 *)(iVar1 + 0x21) = 1;
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// 00425e30  Tree_EraseRange

/* AI name (med): Tree erase with iterator range and out-of-range ctor */

void Tree_EraseRange(undefined4 *param_1,int *param_2,int *param_3)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int in_ECX;
  int *piVar6;
  
  piVar4 = param_3;
  piVar6 = *(int **)(in_ECX + 4);
  piVar3 = param_2;
  if ((param_2 == (int *)*piVar6) && (param_3 == piVar6)) {
    Tree_DestroySubtree(piVar6[1]);
    *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
    *(undefined4 *)(in_ECX + 8) = 0;
    *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
    *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
    *param_1 = **(undefined4 **)(in_ECX + 4);
    return;
  }
  while (piVar3 != piVar4) {
    piVar6 = piVar3;
    if (*(char *)((int)piVar3 + 0x21) == '\0') {
      piVar6 = (int *)piVar3[2];
      if (*(char *)((int)piVar6 + 0x21) == '\0') {
        cVar1 = *(char *)(*piVar6 + 0x21);
        piVar2 = (int *)*piVar6;
        while (cVar1 == '\0') {
          cVar1 = *(char *)(*piVar2 + 0x21);
          piVar6 = piVar2;
          piVar2 = (int *)*piVar2;
        }
      }
      else {
        cVar1 = *(char *)(piVar3[1] + 0x21);
        piVar5 = (int *)piVar3[1];
        piVar2 = piVar3;
        while ((piVar6 = piVar5, cVar1 == '\0' && (piVar2 == (int *)piVar6[2]))) {
          cVar1 = *(char *)(piVar6[1] + 0x21);
          piVar5 = (int *)piVar6[1];
          piVar2 = piVar6;
        }
      }
    }
    std::out_of_range::ctor_dtor(&param_2,piVar3);
    piVar3 = piVar6;
  }
  *param_1 = piVar3;
  return;
}



// 00425f10  CPublicMatch_Preferences::ctor_dtor

void __thiscall CPublicMatch_Preferences::ctor_dtor(CPublicMatch_Preferences *this)

{
  uint uVar1;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e2b4c6;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (int)register0x00000010 - 0x1cU;
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  local_4 = 4;
  local_10 = this;
  Obj_ReleaseHandleField0x290(uVar1);
  DAT_011e4828 = 0;
  if (*(int *)(this + 0x254) != 0) {
    Array_ReleaseRefCountedRange
              (*(int *)(this + 0x254),*(undefined4 *)(this + 600),this + 0x250,local_10);
    Mem_FreeOrRelease(*(undefined4 *)(this + 0x254),DAT_011e86d8);
  }
  *(undefined4 *)(this + 0x254) = 0;
  *(undefined4 *)(this + 600) = 0;
  *(undefined4 *)(this + 0x25c) = 0;
  *(undefined4 *)(this + 0x238) = 0;
  if (*(int *)(this + 0x240) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0x240),DAT_011e86d8);
  }
  *(undefined4 *)(this + 0x240) = 0;
  *(undefined4 *)(this + 0x244) = 0;
  *(undefined4 *)(this + 0x248) = 0;
  if (*(int *)(this + 0x22c) != 0) {
    ReleaseRefArrayRange(*(int *)(this + 0x22c),*(undefined4 *)(this + 0x230),this + 0x228,local_10)
    ;
    Mem_FreeOrRelease(*(undefined4 *)(this + 0x22c),DAT_011e86d8);
  }
  *(undefined4 *)(this + 0x22c) = 0;
  *(undefined4 *)(this + 0x230) = 0;
  *(undefined4 *)(this + 0x234) = 0;
  if (*(int *)(this + 0x21c) != 0) {
    ReleaseRefArrayRange(*(int *)(this + 0x21c),*(undefined4 *)(this + 0x220),this + 0x218,local_10)
    ;
    Mem_FreeOrRelease(*(undefined4 *)(this + 0x21c),DAT_011e86d8);
  }
  *(undefined4 *)(this + 0x21c) = 0;
  *(undefined4 *)(this + 0x220) = 0;
  *(undefined4 *)(this + 0x224) = 0;
  local_4 = 0xffffffff;
  List_EraseRange(&local_10,**(undefined4 **)(this + 0x210),*(undefined4 **)(this + 0x210));
  Mem_FreeOrRelease(*(undefined4 *)(this + 0x210),DAT_011e86d8);
  *(undefined4 *)(this + 0x210) = 0;
  *(undefined4 *)(this + 0x214) = 0;
  ExceptionList = local_c;
  return;
}



// 00426080  CPublicMatch_Preferences::vf01

undefined4 __thiscall CPublicMatch_Preferences::vf01(CPublicMatch_Preferences *this,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  iVar1 = *(int *)(param_2 + 4);
  if (iVar1 == 0x13) {
    uVar3 = (**(code **)(*(int *)this + 8))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return uVar3;
  }
  if (iVar1 == 0xe) {
    piVar2 = *(int **)(param_2 + 0x10);
    if (*piVar2 == 2) {
      uVar3 = (**(code **)(*(int *)this + 0x10))(piVar2[1],piVar2[3],param_2 + 8);
      return uVar3;
    }
    piVar2 = *(int **)(param_2 + 0x10);
    if (*piVar2 == 3) {
      uVar3 = (**(code **)(*(int *)this + 0x14))(piVar2[1],piVar2[3],param_2 + 8);
      return uVar3;
    }
  }
  if (iVar1 == 0x1a) {
    uVar3 = (**(code **)(*(int *)this + 0x18))(**(undefined4 **)(param_2 + 0x10),param_2 + 8);
    return uVar3;
  }
  if (iVar1 == 0) {
    uVar3 = (**(code **)(*(int *)this + 0x1c))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return uVar3;
  }
  if (iVar1 == 0x27) {
    uVar3 = (**(code **)(*(int *)this + 0x20))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return uVar3;
  }
  if (iVar1 == 0x7e6) {
    uVar3 = (**(code **)(*(int *)this + 0x24))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return uVar3;
  }
  if (iVar1 == 0xe) {
    piVar2 = *(int **)(param_2 + 0x10);
    if (*piVar2 == 4) {
      uVar3 = (**(code **)(*(int *)this + 0x28))(piVar2[1],piVar2[3],param_2 + 8);
      return uVar3;
    }
    piVar2 = *(int **)(param_2 + 0x10);
    if (*piVar2 == 0xb) {
      uVar3 = (**(code **)(*(int *)this + 0x2c))(piVar2[1],piVar2[3],param_2 + 8);
      return uVar3;
    }
    piVar2 = *(int **)(param_2 + 0x10);
    if (*piVar2 == 1) {
      uVar3 = (**(code **)(*(int *)this + 0xc))(piVar2[1],piVar2[3],param_2 + 8);
      return uVar3;
    }
  }
  if (iVar1 == 0x7ec) {
    uVar3 = (**(code **)(*(int *)this + 0x30))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return uVar3;
  }
  if (iVar1 == 0x1e) {
    uVar3 = (**(code **)(*(int *)this + 0x34))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return uVar3;
  }
  if (iVar1 == 0xb) {
    uVar3 = (**(code **)(*(int *)this + 0x38))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return uVar3;
  }
  if (iVar1 == 0xf) {
    uVar3 = (**(code **)(*(int *)this + 0x3c))(**(undefined4 **)(param_2 + 0x10),param_2 + 8);
    return uVar3;
  }
  if (iVar1 == 0x802) {
                    /* WARNING: Could not recover jumptable at 0x0042623e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (**(code **)(*(int *)this + 0x40))();
    return uVar3;
  }
  return 0;
}



// 00426250  CPublicMatch_Preferences::ctor_dtor

CPublicMatch_Preferences * __thiscall
CPublicMatch_Preferences::ctor_dtor(CPublicMatch_Preferences *this)

{
  uint uVar1;
  int iVar2;
  undefined1 auStackY_a4 [128];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e2b528;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStackY_a4 + 0x84);
  ExceptionList = &local_c;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x2c) = 4;
  *(undefined4 *)(this + 0x30) = 4;
  *(undefined4 *)(this + 0x38) = 0;
  this[0x24] = (CPublicMatch_Preferences)0x1;
  this[0x34] = (CPublicMatch_Preferences)0x0;
  this[0x25] = (CPublicMatch_Preferences)0x0;
  *(undefined4 *)(this + 0x4c) = 0;
  this[0x50] = (CPublicMatch_Preferences)0x0;
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 0x54) = 8;
  *(undefined4 *)(this + 0x1ec) = 7;
  *(undefined4 *)(this + 0x1f0) = 4;
  *(undefined4 *)(this + 500) = 0;
  *(undefined4 *)(this + 0x1f8) = 0xb;
  *(undefined4 *)(this + 0x1fc) = 0;
  *(undefined4 *)(this + 0x200) = 0;
  *(undefined4 *)(this + 0x204) = 0;
  *(undefined4 *)(this + 0x208) = 0;
  iVar2 = std::bad_alloc::ctor_dtor(uVar1);
  *(int *)(this + 0x210) = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(*(int *)(this + 0x210) + 4) = *(int *)(this + 0x210);
  *(undefined4 *)*(undefined4 *)(this + 0x210) = *(undefined4 *)(this + 0x210);
  *(int *)(*(int *)(this + 0x210) + 8) = *(int *)(this + 0x210);
  *(undefined4 *)(this + 0x214) = 0;
  *(undefined4 *)(this + 0x21c) = 0;
  *(undefined4 *)(this + 0x220) = 0;
  *(undefined4 *)(this + 0x224) = 0;
  *(undefined4 *)(this + 0x22c) = 0;
  *(undefined4 *)(this + 0x230) = 0;
  *(undefined4 *)(this + 0x234) = 0;
  *(undefined4 *)(this + 0x238) = 0;
  *(undefined4 *)(this + 0x240) = 0;
  *(undefined4 *)(this + 0x244) = 0;
  *(undefined4 *)(this + 0x248) = 0;
  *(undefined4 *)(this + 0x24c) = 4;
  *(undefined4 *)(this + 0x254) = 0;
  *(undefined4 *)(this + 600) = 0;
  *(undefined4 *)(this + 0x25c) = 0;
  *(undefined4 *)(this + 0x260) = 0;
  *(undefined4 *)(this + 0x264) = 0;
  *(undefined4 *)(this + 0x268) = 0;
  *(undefined4 *)(this + 0x27c) = 0;
  *(undefined4 *)(this + 0x284) = 0;
  *(undefined4 *)(this + 0x288) = 0;
  *(undefined4 *)(this + 0x28c) = 0;
  *(undefined4 *)(this + 0x290) = 0;
  ExceptionList = local_c;
  return this;
}



// 004263c0  CPublicMatch_Preferences_ScalarDelete

/* AI name (high): calls Preferences ctor_dtor then frees */

void CPublicMatch_Preferences_ScalarDelete(byte param_1)

{
  undefined4 in_ECX;
  
  CPublicMatch_Preferences::ctor_dtor();
  if ((param_1 & 1) != 0) {
    Mem_FreeOrRelease(in_ECX,DAT_011e18b8);
  }
  return;
}



// 00426430  Wrap_ClearRange18

/* AI guess (low): Wrap_Forward2Args - forwards two args to FUN_00425cf0
   AI name (med): Forwards two args to Array_ClearRange18 */

void Wrap_ClearRange18(undefined4 param_1,undefined4 param_2)

{
  Array_ClearRange18(param_1,param_2);
  return;
}



// 00426450  CPublicMatch_Preferences_ScalarDtor

/* AI name (high): scalar deleting dtor for Preferences class */

undefined4 CPublicMatch_Preferences_ScalarDtor(CPublicMatch_Preferences *param_1)

{
  if (param_1 != (CPublicMatch_Preferences *)0x0) {
    CPublicMatch_Preferences::ctor_dtor(param_1);
    Mem_FreeOrRelease(param_1,DAT_011e18b8);
  }
  return 0;
}



// 00426550  CreatePublicMatchPreferences

/* AI name (high): allocates 0x298 object CPublicMatch_Preferences */

undefined4 CreatePublicMatchPreferences(undefined4 param_1,int *param_2)

{
  uint uVar1;
  CPublicMatch_Preferences *pCVar2;
  int iVar3;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2b55b;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (int)register0x00000010 - 0x10U;
  ExceptionList = &local_c;
  *param_2 = 0;
  pCVar2 = (CPublicMatch_Preferences *)Mem_AllocWithTlsHeap(0x298,DAT_011e18b8);
  local_4 = 0;
  if (pCVar2 != (CPublicMatch_Preferences *)0x0) {
    iVar3 = CPublicMatch_Preferences::ctor_dtor(pCVar2,uVar1);
    if (iVar3 != 0) {
      *(undefined4 *)(iVar3 + 4) = param_1;
      *param_2 = iVar3;
      ExceptionList = local_c;
      return 0;
    }
  }
  ExceptionList = local_c;
  return 0x8007000e;
}



// 00426630  CSettings_Control_PC::ctor_dtor

void __thiscall CSettings_Control_PC::ctor_dtor(CSettings_Control_PC *this)

{
  uint uVar1;
  undefined1 auStack_12 [2];
  undefined1 local_10 [4];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e2b599;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_12 + -0xe);
  ExceptionList = &local_c;
  *(undefined ***)this = vftable;
  DAT_011e86c8 = 0;
  local_4 = 1;
  Tree_EraseRange(local_10,**(undefined4 **)(this + 0x1d4),*(undefined4 **)(this + 0x1d4));
  Mem_FreeOrRelease(*(undefined4 *)(this + 0x1d4),DAT_011e86d8);
  *(undefined4 *)(this + 0x1d4) = 0;
  *(undefined4 *)(this + 0x1d8) = 0;
  if (*(int *)(this + 0x1c4) != 0) {
    Mem_FreeOrRelease(*(int *)(this + 0x1c4),DAT_011e86d8);
  }
  *(undefined4 *)(this + 0x1c4) = 0;
  *(undefined4 *)(this + 0x1c8) = 0;
  *(undefined4 *)(this + 0x1cc) = 0;
  local_4 = 0xffffffff;
  Dtor_ClearVectorMembers(uVar1);
  ExceptionList = local_c;
  return;
}



// 004266f0  CSettings_Control_PC::vf01

undefined4 __thiscall CSettings_Control_PC::vf01(CSettings_Control_PC *this,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  iVar1 = *(int *)(param_2 + 4);
  if (iVar1 == 0x13) {
    uVar3 = (**(code **)(*(int *)this + 8))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return uVar3;
  }
  if (iVar1 == 0xe) {
    piVar2 = *(int **)(param_2 + 0x10);
    if (*piVar2 == 2) {
      uVar3 = (**(code **)(*(int *)this + 0x10))(piVar2[1],piVar2[3],param_2 + 8);
      return uVar3;
    }
    piVar2 = *(int **)(param_2 + 0x10);
    if (*piVar2 == 3) {
      uVar3 = (**(code **)(*(int *)this + 0x14))(piVar2[1],piVar2[3],param_2 + 8);
      return uVar3;
    }
  }
  if (iVar1 == 0x1a) {
    uVar3 = (**(code **)(*(int *)this + 0x18))(**(undefined4 **)(param_2 + 0x10),param_2 + 8);
    return uVar3;
  }
  if (iVar1 == 0) {
    uVar3 = (**(code **)(*(int *)this + 0x1c))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return uVar3;
  }
  if (iVar1 == 0x27) {
    uVar3 = (**(code **)(*(int *)this + 0x20))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return uVar3;
  }
  if (iVar1 == 0x7e6) {
    uVar3 = (**(code **)(*(int *)this + 0x24))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return uVar3;
  }
  if (iVar1 == 0xe) {
    piVar2 = *(int **)(param_2 + 0x10);
    if (*piVar2 == 4) {
      uVar3 = (**(code **)(*(int *)this + 0x28))(piVar2[1],piVar2[3],param_2 + 8);
      return uVar3;
    }
    piVar2 = *(int **)(param_2 + 0x10);
    if (*piVar2 == 0xb) {
      uVar3 = (**(code **)(*(int *)this + 0x2c))(piVar2[1],piVar2[3],param_2 + 8);
      return uVar3;
    }
    piVar2 = *(int **)(param_2 + 0x10);
    if (*piVar2 == 1) {
      uVar3 = (**(code **)(*(int *)this + 0xc))(piVar2[1],piVar2[3],param_2 + 8);
      return uVar3;
    }
  }
  if (iVar1 == 0x7ec) {
    uVar3 = (**(code **)(*(int *)this + 0x30))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return uVar3;
  }
  if (iVar1 == 0x1e) {
    uVar3 = (**(code **)(*(int *)this + 0x34))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return uVar3;
  }
  if (iVar1 == 0xb) {
    uVar3 = (**(code **)(*(int *)this + 0x38))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return uVar3;
  }
  if (iVar1 == 0xf) {
    uVar3 = (**(code **)(*(int *)this + 0x3c))(**(undefined4 **)(param_2 + 0x10),param_2 + 8);
    return uVar3;
  }
  if (iVar1 == 0x802) {
                    /* WARNING: Could not recover jumptable at 0x004268ae. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (**(code **)(*(int *)this + 0x40))();
    return uVar3;
  }
  return 0;
}



// 004268c0  CSettingsControlPC_DeletingDtor

/* AI name (high): CSettings_Control_PC dtor with scalar delete flag */

void CSettingsControlPC_DeletingDtor(byte param_1)

{
  undefined4 in_ECX;
  
  CSettings_Control_PC::ctor_dtor();
  if ((param_1 & 1) != 0) {
    Mem_FreeOrRelease(in_ECX,DAT_011e18b8);
  }
  return;
}



// 004268f0  Xui_CheckSceneClass_3

/* AI name (med): looks up L"XuiScene" class, returns success flag */

uint Xui_CheckSceneClass_3(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiScene";
  local_30 = 0xf0c2f400000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x42645000426550);
  uVar1 = Locked_Init(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// 00426960  Scene_SetPreferencesXurPath

/* AI name (high): Builds Settings_Preferences.xur path into global */

void Scene_SetPreferencesXurPath(void)

{
  wchar_t local_20c [260];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_20c;
  Xui_CheckSceneClass_3();
  wcscpy_s(local_20c,0x104,L"");
  wcscat_s(local_20c,0x104,L"Settings_Preferences");
  wcscat_s(local_20c,0x104,L".xur");
  wcscpy_s((wchar_t *)&DAT_011e4620,0x104,local_20c);
  __security_check_cookie(local_4 ^ (uint)local_20c);
  return;
}



// 00426a40  CCredits::vf01

undefined4 __thiscall CCredits::vf01(CCredits *this,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  iVar1 = *(int *)(param_2 + 4);
  if (iVar1 == 0x13) {
    uVar3 = (**(code **)(*(int *)this + 8))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return uVar3;
  }
  if (iVar1 == 0xe) {
    piVar2 = *(int **)(param_2 + 0x10);
    if (*piVar2 == 2) {
      uVar3 = (**(code **)(*(int *)this + 0x10))(piVar2[1],piVar2[3],param_2 + 8);
      return uVar3;
    }
    piVar2 = *(int **)(param_2 + 0x10);
    if (*piVar2 == 3) {
      uVar3 = (**(code **)(*(int *)this + 0x14))(piVar2[1],piVar2[3],param_2 + 8);
      return uVar3;
    }
  }
  if (iVar1 == 0x1a) {
    uVar3 = (**(code **)(*(int *)this + 0x18))(**(undefined4 **)(param_2 + 0x10),param_2 + 8);
    return uVar3;
  }
  if (iVar1 == 0) {
    uVar3 = (**(code **)(*(int *)this + 0x1c))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return uVar3;
  }
  if (iVar1 == 0x27) {
    uVar3 = (**(code **)(*(int *)this + 0x20))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return uVar3;
  }
  if (iVar1 == 0x7e6) {
    uVar3 = (**(code **)(*(int *)this + 0x24))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return uVar3;
  }
  if (iVar1 == 0xe) {
    piVar2 = *(int **)(param_2 + 0x10);
    if (*piVar2 == 4) {
      uVar3 = (**(code **)(*(int *)this + 0x28))(piVar2[1],piVar2[3],param_2 + 8);
      return uVar3;
    }
    piVar2 = *(int **)(param_2 + 0x10);
    if (*piVar2 == 0xb) {
      uVar3 = (**(code **)(*(int *)this + 0x2c))(piVar2[1],piVar2[3],param_2 + 8);
      return uVar3;
    }
    piVar2 = *(int **)(param_2 + 0x10);
    if (*piVar2 == 1) {
      uVar3 = (**(code **)(*(int *)this + 0xc))(piVar2[1],piVar2[3],param_2 + 8);
      return uVar3;
    }
  }
  if (iVar1 == 0x7ec) {
    uVar3 = (**(code **)(*(int *)this + 0x30))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return uVar3;
  }
  if (iVar1 == 0x1e) {
    uVar3 = (**(code **)(*(int *)this + 0x34))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return uVar3;
  }
  if (iVar1 == 0xb) {
    uVar3 = (**(code **)(*(int *)this + 0x38))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return uVar3;
  }
  if (iVar1 == 0xf) {
    uVar3 = (**(code **)(*(int *)this + 0x3c))(**(undefined4 **)(param_2 + 0x10),param_2 + 8);
    return uVar3;
  }
  if (iVar1 == 0x802) {
                    /* WARNING: Could not recover jumptable at 0x00426bfe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (**(code **)(*(int *)this + 0x40))();
    return uVar3;
  }
  return 0;
}



// 00426c60  CCredits::vf14

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

CCredits * __thiscall CCredits::vf14(CCredits *this,uint param_2)

{
  *(undefined ***)this = vftable;
  _DAT_011e84b8 = 0;
  if (*(int *)(this + 0x5c) != 0) {
    Array_ClearRange18(*(int *)(this + 0x5c),*(undefined4 *)(this + 0x60),this + 0x58,param_2);
    Mem_FreeOrRelease(*(undefined4 *)(this + 0x5c),DAT_011e86d8);
  }
  *(undefined4 *)(this + 0x5c) = 0;
  *(undefined4 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 100) = 0;
  if ((param_2 & 1) != 0) {
    Mem_FreeOrRelease(this,DAT_011e18b8);
  }
  return this;
}



// 00426cd0  CSettings_Control_PC_Destroy

/* AI name (high): Destructs CSettings_Control_PC and frees memory */

undefined4 CSettings_Control_PC_Destroy(CSettings_Control_PC *param_1)

{
  if (param_1 != (CSettings_Control_PC *)0x0) {
    CSettings_Control_PC::ctor_dtor(param_1);
    Mem_FreeOrRelease(param_1,DAT_011e18b8);
  }
  return 0;
}



// 00426d00  CCredits::ctor_dtor

undefined4 __thiscall CCredits::ctor_dtor(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e2b5cb;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_3 = 0;
  puVar1 = (undefined4 *)Mem_AllocWithTlsHeap(0x70,DAT_011e18b8);
  if (puVar1 == (undefined4 *)0x0) {
    ExceptionList = local_c;
    return 0x8007000e;
  }
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  puVar1[4] = 0;
  puVar1[5] = 0;
  puVar1[6] = 0;
  puVar1[7] = 0;
  puVar1[8] = 0;
  puVar1[0xb] = 4;
  puVar1[0xc] = 4;
  puVar1[0xe] = 0;
  *(undefined1 *)(puVar1 + 9) = 1;
  *(undefined1 *)(puVar1 + 0xd) = 0;
  *(undefined1 *)((int)puVar1 + 0x25) = 0;
  puVar1[0x13] = 0;
  *(undefined1 *)(puVar1 + 0x14) = 0;
  *puVar1 = vftable;
  puVar1[0x15] = 0;
  puVar1[0x17] = 0;
  puVar1[0x18] = 0;
  puVar1[0x19] = 0;
  puVar1[1] = param_2;
  *param_3 = puVar1;
  ExceptionList = local_c;
  return 0;
}



// 00426dc0  CSettings_CreateControlPC

/* AI name (high): allocates CSettings_Control_PC, E_OUTOFMEMORY on fail */

undefined4 CSettings_CreateControlPC(undefined4 param_1,int *param_2)

{
  uint uVar1;
  CSettings_Control_PC *pCVar2;
  int iVar3;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2b5fb;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (int)register0x00000010 - 0x10U;
  ExceptionList = &local_c;
  *param_2 = 0;
  pCVar2 = (CSettings_Control_PC *)Mem_AllocWithTlsHeap(0x20c,DAT_011e18b8);
  local_4 = 0;
  if (pCVar2 != (CSettings_Control_PC *)0x0) {
    iVar3 = CSettings_Control_PC::ctor_dtor(pCVar2,uVar1);
    if (iVar3 != 0) {
      *(undefined4 *)(iVar3 + 4) = param_1;
      *param_2 = iVar3;
      ExceptionList = local_c;
      return 0;
    }
  }
  ExceptionList = local_c;
  return 0x8007000e;
}



// 00426e50  Xui_FindXuiSceneClass

/* AI name (med): Looks up XuiScene class via Xui helper */

uint Xui_FindXuiSceneClass(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiScene";
  local_30 = 0xf0c3f400000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x40d3a000426d00);
  uVar1 = Locked_Init(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// 00426ec0  InitCreditsFileName

/* AI name (high): builds Credits.xur filename string */

void InitCreditsFileName(void)

{
  wchar_t local_20c [260];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_20c;
  Xui_FindXuiSceneClass();
  wcscpy_s(local_20c,0x104,L"");
  wcscat_s(local_20c,0x104,L"Credits");
  wcscat_s(local_20c,0x104,L".xur");
  wcscpy_s((wchar_t *)&DAT_011e82b0,0x104,local_20c);
  __security_check_cookie(local_4 ^ (uint)local_20c);
  return;
}



// 00426f50  XuiScene_CheckClassB

/* AI name (med): XuiScene class lookup via FUN_00b7bad7, returns bool */

uint XuiScene_CheckClassB(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiScene";
  local_30 = 0xf0bf1400000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x426cd000426dc0);
  uVar1 = Locked_Init(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// 00426fc0  Path_SetSettingsControlXur

/* AI name (high): builds Settings_Control_PC.xur path string */

void Path_SetSettingsControlXur(void)

{
  wchar_t local_20c [260];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_20c;
  XuiScene_CheckClassB();
  wcscpy_s(local_20c,0x104,L"");
  wcscat_s(local_20c,0x104,L"Settings_Control_PC");
  wcscat_s(local_20c,0x104,L".xur");
  wcscpy_s((wchar_t *)&DAT_011e84c0,0x104,local_20c);
  __security_check_cookie(local_4 ^ (uint)local_20c);
  return;
}



// 00427050  CXUISceneManager::vf0A

undefined4 __thiscall CXUISceneManager::vf0A(CXUISceneManager *this)

{
  CSRResourceManager *pCVar1;
  undefined4 uVar2;
  undefined **local_c [3];
  
  Global_SetDwordValue(&LAB_004102d0);
  pCVar1 = (CSRResourceManager *)Mem_AllocWithTlsHeap(8,DAT_011e18b8);
  if (pCVar1 == (CSRResourceManager *)0x0) {
    std::exception::exception((exception *)local_c,&PTR_s_bad_allocation_0109ac78,1);
    local_c[0] = std::bad_alloc::vftable;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_c,(ThrowInfo *)&DAT_01050758);
  }
  uVar2 = CSRResourceManager::ctor_dtor(pCVar1);
  *(undefined4 *)(this + 0x60) = uVar2;
  Xui_RegisterObjectZeroName();
  Font_InitFallbackFaces(1);
  SplashScreen_SetResourcePath();
  MainMenu_SetXurPath();
  InitConnectingUiPath();
  Log_BuildUploadLogPath();
  BuildPrivateMatchLobbyPath();
  SetPublicMatchLobbyPath();
  PrivateMatch_SetXurPath();
  Xui_SetPrivateMatchSetupPath();
  Paths_SetPrivateMatchSetupFile();
  Config_SetPrivateMatchXboxPath();
  Config_SetPrivateMatchSysLinkPath();
  BuildPrivateMatchXurPath();
  Paths_SetBotsXurPath();
  Init_RaceXurFilePath();
  Path_SetStartHereXur();
  InitPublicMatchPath();
  Settings_SetPublicMatchFilePath();
  Scene_SetPreferencesXurPath();
  Server_SetXurPathDedicated();
  Config_SetGatewayFilePath();
  InitCreditsFileName();
  SetPopupXurPath();
  Xui_SetAssertsPath();
  Training_SetLoadingPath();
  Match_SetLoadingScenePath();
  Paths_SetBotDifficultyPath();
  Paths_SetPreBotMatchFile();
  Vignette_SetDefaultFileName();
  Paths_SetVignette2File();
  Vignette_SetDefaultPath();
  Init_Vignette4XurPath();
  Vignette5_SetXurPath();
  Vignette_InitXurPath();
  Xui_SetPreLobbyPath();
  Settings_SetXurPath();
  Settings_BuildAudioXurPath();
  Path_SetSettingsControlXur();
  Settings_SetXboxConfigPath();
  Xui_SetXboxAdvancedSettingsPath();
  Settings_BuildXboxButtonsPath();
  SetThumbstickSettingsPath();
  Settings_SetVideoFilePath();
  SettingsVideo_SetAdvancedXurPath();
  Stats_BuildSavePath();
  InitSRNullScreenPath();
  BuildPartyXurPath();
  Scene_SetBetaEndXurPath();
  Path_SetBetaBugsXur();
  Notification_SetXurPath();
  BuildVoteKickSavePath();
  XuiList_GetClassHandle();
  Xui_CheckListClassId();
  XuiList_QueryClassHandle();
  Xui_QueryListClass();
  Xui_CheckXuiListClass();
  XuiList_RegisterClass();
  Xui_RegisterXuiList();
  Xui_QueryListClass();
  Xui_RegisterXuiList();
  XuiList_RegisterClass();
  Xui_RegisterListClass();
  Xui_GetXuiListClassId();
  XuiList_RegisterClass();
  XuiListItem_RegisterClass();
  Xui_HasCommonListClass();
  Xui_HasListItemClass();
  Xui_QueryScrollEndEvent();
  XuiButton_LookupClass();
  XuiNavButton_GetTypeId();
  Xui_RegisterControlClass();
  Xui_GetNavButtonClassId();
  Ui_SetSmartlinkHudPath();
  SetPauseMenuXurPath();
  Ui_SetScoreBoardPath();
  Xui_QueryListClassB();
  Xui_HasListClass();
  return 0;
}



// 00427240  Init_ObjectHeader

/* AI name (med): zeroes fields, stores type 0x14 and param */

void Init_ObjectHeader(void)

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



// 00427260  w_memset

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



// 00427280  Reset_ZeroAfterInit

/* AI name (med): Init helper then memset zeroes object */

void Reset_ZeroAfterInit(void)

{
  Init_ObjectHeader();
  w_memset();
  return;
}



// 004272a0  Init_ZeroAndSetFirst

/* AI name (med): Calls reset helper, zeroes memory, stores first dword */

void Init_ZeroAndSetFirst(undefined4 *param_1,undefined4 param_2)

{
  Init_ObjectHeader();
  w_memset();
  *param_1 = param_2;
  return;
}



// 00427300  ResetAndClearStruct

/* AI name (med): calls reset helper then memset */

void ResetAndClearStruct(void)

{
  Init_ObjectHeader();
  w_memset();
  return;
}



// 00427320  Reset_InitAndZero

/* AI name (med): init call then memset of struct */

void Reset_InitAndZero(void)

{
  Init_ObjectHeader();
  w_memset();
  return;
}



// 00427340  Init_ObjectHeaderStorePair

/* AI guess (low): Init_ZeroAndSetPair - Memset-style init then stores two fields
   AI guess (low): Init_ZeroFillStore_00427340 - Header init, memset, stores two dword fields
   AI name (med): header init, memset, stores two dword fields */

void Init_ObjectHeaderStorePair(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  Init_ObjectHeader();
  w_memset();
  *param_1 = param_2;
  param_1[1] = param_3;
  return;
}



// 00427370  Init_ZeroAndSetFlag

/* AI name (med): calls init, memset, stores byte flag */

void Init_ZeroAndSetFlag(int param_1,undefined1 param_2)

{
  Init_ObjectHeader();
  w_memset();
  *(undefined1 *)(param_1 + 4) = param_2;
  return;
}



// 004273a0  Wrap_ReadResultViaHandle

/* AI guess (low): Wrap_ReadSettingValue - Calls two helpers, returns out value
   AI guess (low): Handle_QueryValue_004273a0 - Calls two helpers, returns out value
   AI name (med): reset temp, handle invoke, returns out value */

undefined4 Wrap_ReadResultViaHandle(undefined4 param_1)

{
  undefined4 local_18;
  undefined1 local_14 [20];
  
  Reset_ZeroAfterInit(&local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return local_18;
}



// 004273d0  Wrap_InitFirstInvoke

/* AI guess (low): Xui_CallWithTempCtx_A - Builds temp object then forwards parameter to XUI call
   AI guess (low): Xui_CallWithScratch_004273d0 - Temp object then forwards parameter to handle call
   AI name (med): init temp, then handle invoke, no result */

void Wrap_InitFirstInvoke(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  Init_ZeroAndSetFirst(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// 00427400  Wrap_ReadPairOutViaHandle

/* AI guess (low): Xui_QueryPairOut - calls helper, writes second result to out pointer
   AI guess (low): Handle_QueryPairOut_00427400 - Helper call; writes second result to out pointer
   AI name (med): handle invoke; second result written to out pointer */

undefined4 Wrap_ReadPairOutViaHandle(undefined4 param_1)

{
  undefined4 *unaff_ESI;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  Reset_InitAndZero(&local_1c);
  Resource_InvokeChainForHandle(param_1,local_14);
  if (unaff_ESI != (undefined4 *)0x0) {
    *unaff_ESI = local_18;
  }
  return local_1c;
}



// 00427440  Xui_GetControlInt

/* AI name (med): Initializes helper then reads control int value */

undefined4 Xui_GetControlInt(undefined4 param_1)

{
  undefined4 local_18;
  undefined1 local_14 [20];
  
  ResetAndClearStruct(&local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return local_18;
}



// 00427470  Wrap_QueryMaskedByStatus

/* AI guess (low): Unk_XuiQueryMasked - queries value via helper, masks by status
   AI guess (low): Unk_XuiQueryMasked - Queries helper value, masks by status result
   AI name (med): handle invoke result masked by status */

uint Wrap_QueryMaskedByStatus(undefined4 param_1)

{
  int iVar1;
  uint local_20 [3];
  undefined1 local_14 [20];
  
  Init_ZeroAndSetFlag(local_20);
  iVar1 = Resource_InvokeChainForHandle(param_1,local_14);
  return (iVar1 < 0) - 1 & local_20[0];
}



// 004274b0  Wrap_ObjHeaderInvoke

/* AI guess (low): Unk_ScratchCall_004274b0 - local scratch object then generic helper call
   AI guess (low): Xui_CallWithScratch_004274b0 - Scratch object then generic handle helper call
   AI name (med): object header init on temp, then handle invoke */

void Wrap_ObjHeaderInvoke(undefined4 param_1)

{
  undefined1 local_1c [8];
  undefined1 local_14 [20];
  
  Init_ObjectHeaderStorePair(local_1c);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// 00427560  Wrap_ForwardFiveToMember

/* AI guess (low): Wrap_ForwardFive_00427560 - thiscall forwarder of five args to member
   AI name (med): Thiscall forwarder of five args to FUN_00b81691 */

void Wrap_ForwardFiveToMember
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  undefined4 *in_ECX;
  
  Xui_PropagateToChildrenChecked(*in_ECX,param_1,param_2,param_3,param_4,param_5);
  return;
}



// 00427680  Wrap_ReallocCopy_00427680

/* AI name (med): allocates, memcpy old buffer, frees it */

void * Wrap_ReallocCopy_00427680(void)

{
  void *_Dst;
  uint _Size;
  void *unaff_ESI;
  uint unaff_EDI;
  
  if ((unaff_ESI != (void *)0x0) && (unaff_EDI == 0)) {
    Mem_FreeOrRelease(unaff_ESI,0x24180000);
    return (void *)0x0;
  }
  _Dst = (void *)Mem_AllocWithTlsHeap(unaff_EDI,0x24180000);
  if (_Dst == (void *)0x0) {
    return (void *)0x0;
  }
  if (unaff_ESI != (void *)0x0) {
    _Size = Wrap_HeapGetBlockSize(unaff_ESI,0x24180000);
    if (unaff_EDI <= _Size) {
      _Size = unaff_EDI;
    }
    memcpy(_Dst,unaff_ESI,_Size);
    Mem_FreeOrRelease(unaff_ESI,0x24180000);
  }
  return _Dst;
}



// 00427700  Mem_AllocWithFloatConst

/* AI guess (low): Wrap_SetFloatConst - Forwards param with fixed float constant
   AI name (med): Forwards param with fixed float constant to Mem_AllocWithTlsHeap */

void Mem_AllocWithFloatConst(undefined4 param_1)

{
  Mem_AllocWithTlsHeap(param_1,0x24180000);
  return;
}



// 00427720  SafeFree_Object

/* AI name (high): calls delete helper when pointer nonzero */

void SafeFree_Object(int param_1)

{
  if (param_1 != 0) {
    Mem_FreeOrRelease(param_1,0x24180000);
  }
  return;
}



// 00427740  Wrap_Unk_00427680

/* AI name (med): Tiny wrapper around FUN_00427680 */

void Wrap_Unk_00427680(void)

{
  Wrap_ReallocCopy_00427680();
  return;
}



// 00427760  Release_IfNotNull

/* AI name (med): returns release helper result when pointer nonzero */

undefined4 Release_IfNotNull(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = Wrap_HeapGetBlockSize(param_1,0x24180000);
  }
  return uVar1;
}



// 00427780  Class_ResetField38

/* AI guess (low): Class_ResetField38 - frees field 0x38 handle and zeroes it
   AI name (med): Frees handle at field 0x38 via FUN_004238c0, zeroes it */

undefined4 Class_ResetField38(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x38) != 0) {
    Menu_SetCurrentItem(*(int *)(in_ECX + 0x38));
    *(undefined4 *)(in_ECX + 0x38) = 0;
  }
  return 0;
}



// 004277b0  Ui_PlayHighlightSoundIfEnabled

/* AI name (high): XuiSoundHighlight string behind enable flag */

void Ui_PlayHighlightSoundIfEnabled(void)

{
  if (DAT_010ef760 != '\0') {
    Wrap_IfAudioEnabled(L"XuiSoundHighlight");
  }
  return;
}



// 004277d0  Xui_PlaySoundAccept

/* AI name (high): calls XuiSoundAccept sound string */

void Xui_PlaySoundAccept(void)

{
  Wrap_IfAudioEnabled(L"XuiSoundAccept");
  return;
}



// 004277e0  Timer_ResetRoundTimer

/* AI name (med): Calls with string round_timer */

void Timer_ResetRoundTimer(void)

{
  Wrap_IfAudioEnabled(L"round_timer");
  return;
}



// 004277f0  XuiSound_LoadBack

/* AI name (med): Calls loader with L"XuiSoundBack" resource name */

void XuiSound_LoadBack(void)

{
  Wrap_IfAudioEnabled(L"XuiSoundBack");
  return;
}



// 00427830  CSRLogo::vf0E

undefined4 __thiscall CSRLogo::vf0E(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  *param_2 = 1;
  *param_3 = 1;
  return 0;
}



// 00427850  CSRLogo::vf09

undefined4 __thiscall CSRLogo::vf09(void)

{
  return 0;
}



// 00427860  CSRLogo::vf04

undefined4 __thiscall
CSRLogo::vf04(CSRLogo *this,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar1 = param_2;
  uVar2 = Parse_ReadUintOrZero(param_2);
  uVar3 = Class_LookupFieldIfNonNull(L"XuiButton");
  iVar4 = Tree_HasAncestor(uVar2,uVar3);
  if (iVar4 == 0) {
    uVar3 = Class_LookupFieldIfNonNull(L"XuiCheckbox");
    iVar4 = Tree_HasAncestor(uVar2,uVar3);
    if (iVar4 == 0) {
      uVar3 = Class_LookupFieldIfNonNull(L"XuiListItem");
      iVar4 = Tree_HasAncestor(uVar2,uVar3);
      if (iVar4 == 0) {
        uVar3 = Class_LookupFieldIfNonNull(L"XuiScrollEnd");
        iVar4 = Tree_HasAncestor(uVar2,uVar3);
        if (iVar4 == 0) {
          uVar3 = Class_LookupFieldIfNonNull(L"XuiSlider");
          iVar4 = Tree_HasAncestor(uVar2,uVar3);
          if (iVar4 == 0) goto LAB_004278f0;
        }
      }
    }
  }
  if (DAT_010ef760 != '\0') {
    Wrap_IfAudioEnabled(L"XuiSoundHighlight");
  }
LAB_004278f0:
  Xui_GetPropertyDword(iVar1,&param_2);
  if (*(int *)(this + 0x1c) != 0) {
    iVar4 = Xui_SetRangeChecked(*(int *)(this + 0x1c),param_2,param_2,param_2);
    if (iVar4 != 0) {
      this[0x34] = (CSRLogo)0x1;
    }
  }
  if (*(int *)(this + 0x20) != 0) {
    iVar4 = Xui_SetRangeChecked(*(int *)(this + 0x20),param_2,param_2,param_2);
    if (iVar4 != 0) {
      this[0x34] = (CSRLogo)0x1;
    }
  }
  if ((((iVar1 == *(int *)(this + 0x14)) || (iVar1 == *(int *)(this + 0x18))) ||
      (iVar1 == *(int *)(this + 0x10))) || (iVar1 == *(int *)(this + 0xc))) {
    this[0x50] = (CSRLogo)0x1;
    *param_4 = 1;
    return 0;
  }
  *(int *)(this + 0x4c) = iVar1;
  *param_4 = 1;
  return 0;
}



// 00427970  CSRLogo::vf05

undefined4 __thiscall CSRLogo::vf05(void)

{
  undefined4 *in_stack_0000000c;
  
  *in_stack_0000000c = 1;
  return 0;
}



// 00427980  CSRMainMenu::vf08

undefined4 __thiscall CSRMainMenu::vf08(void)

{
  return 0;
}



// 00427990  CSRLogo::vf0A

undefined4 __thiscall CSRLogo::vf0A(void)

{
  return 0;
}



// 004279a0  CSRLogo::vf0B

undefined4 __thiscall CSRLogo::vf0B(void)

{
  return 0;
}



// 004279b0  CSRNullScreen::vf0C

undefined4 __thiscall CSRNullScreen::vf0C(void)

{
  return 0;
}



// 004279c0  CSRLogo::vf0D

undefined4 __thiscall CSRLogo::vf0D(void)

{
  return 0;
}



// 004279d0  CSRLogo::vf12

void __thiscall CSRLogo::vf12(void)

{
  return;
}



// 004279e0  CSRLogo::vf0F

undefined4 __thiscall CSRLogo::vf0F(void)

{
  return 0;
}



// 004279f0  CSRLogo::vf10

undefined4 __thiscall CSRLogo::vf10(void)

{
  return 0;
}



// 00427a00  CXUIMultiColDisplayList::vf02

undefined4 __thiscall CXUIMultiColDisplayList::vf02(void)

{
  return 0;
}



// 00427a10  CXUIMultiColDisplayList::vf07

undefined4 __thiscall CXUIMultiColDisplayList::vf07(CXUIMultiColDisplayList *this)

{
  Wrap_ObjHeaderInvoke(*(undefined4 *)(this + 4));
  return 0;
}



// 00427a30  CXUIMultiColDisplayList::vf03

undefined4 __thiscall CXUIMultiColDisplayList::vf03(void)

{
  return 0;
}



// 00427a40  CXUIMultiColDisplayList::vf04

undefined4 __thiscall
CXUIMultiColDisplayList::vf04(CXUIMultiColDisplayList *this,int *param_2,undefined4 *param_3)

{
  if (*(int *)(this + 0xc) != 0) {
    if (param_2[1] < 0xc) {
      param_2[3] = param_2[1] * 0x208 + *param_2 * 0x1a70 + *(int *)(this + 0xc);
      *param_3 = 1;
    }
  }
  return 0;
}



// 00427a80  CXUIMultiColDisplayList::vf05

undefined4 __thiscall CXUIMultiColDisplayList::vf05(void)

{
  return 0;
}



// 00427a90  CXUIMultiColDisplayList::vf06

undefined4 __thiscall
CXUIMultiColDisplayList::vf06(CXUIMultiColDisplayList *this,int param_2,undefined4 *param_3)

{
  *(undefined4 *)(param_2 + 4) = *(undefined4 *)(this + 8);
  *param_3 = 1;
  return 0;
}



// 00427ab0  Iter_WalkChildrenRecursive

/* AI guess (low): Iter_WalkChildrenRecursive - Recursive walk over child nodes, error 0x80300017
   AI name (med): Recursive child walk; returns 0x80300017 when empty */

undefined4 Iter_WalkChildrenRecursive(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  Handle_GetChildValue(param_1,&param_1);
  uVar2 = param_3;
  uVar1 = param_2;
  while( true ) {
    if (param_1 == 0) {
      return 0x80300017;
    }
    iVar3 = Xui_FindNamedEntryChecked(param_1,uVar1,uVar2);
    if ((iVar3 == 0) || (iVar3 = Iter_WalkChildrenRecursive(param_1,uVar1,uVar2), iVar3 == 0))
    break;
    Xui_QueryNodeName(param_1,&param_1);
  }
  return 0;
}



// 00427b20  Mgr_ResolveNamedEntryAndWalk

/* AI guess (low): Mgr_TryResolveAndLoad - Guarded check then two helper calls; structural
   AI guess (low): Mgr_TryResolveAndLoad - Guarded check, then two helper calls
   AI name (med): guarded check, named-entry lookup, then child walk */

undefined4 Mgr_ResolveNamedEntryAndWalk(undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  if (*param_2 != 0) {
    return 0;
  }
  iVar1 = Xui_FindNamedEntryChecked(*(undefined4 *)(in_ECX + 4),param_1,param_2);
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = Iter_WalkChildrenRecursive(*(undefined4 *)(in_ECX + 4),param_1,param_2);
  return uVar2;
}



// 00427b70  Unk_PlayRangeOrStop

/* AI guess (low): Unk_PlayRangeOrStop - calls FUN_00b81691 range play or FUN_00b84354 stop
   AI name (med): Plays range via FUN_00b81691 or stops via FUN_00b84354 */

void Unk_PlayRangeOrStop(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x3c) < 1) {
    Xui_CreateTransitionRefresh(*(undefined4 *)(in_ECX + 4));
    return;
  }
  Xui_PropagateToChildrenChecked(*(undefined4 *)(in_ECX + 4),0,0,*(int *)(in_ECX + 0x3c),0,0);
  return;
}



// 00427ba0  Xui_ApplyRectOrHide

/* AI name (med): hides element or sets rect from ECX fields */

void Xui_ApplyRectOrHide(void)

{
  int in_ECX;
  
  if ((*(int *)(in_ECX + 0x40) < 1) || (*(int *)(in_ECX + 0x44) < 1)) {
    Xui_SetStateForElement(*(undefined4 *)(in_ECX + 4));
    return;
  }
  Xui_PropagateToChildrenChecked
            (*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 0x40),
             *(undefined4 *)(in_ECX + 0x40),*(int *)(in_ECX + 0x44),0,0);
  return;
}



// 00427bd0  Ctrl_UpdateSelectionState

/* AI guess (low): Ctrl_UpdateSelectionState - Flag and handle state machine, no strings
   AI guess (low): Ctrl_UpdateSelectionState - Flag and handle state machine; no strings
   AI name (med): flag and handle state machine on input slot */

void Ctrl_UpdateSelectionState(void)

{
  int iVar1;
  int in_ECX;
  
  if ((*(char *)(in_ECX + 0x25) == '\0') && (*(int *)(DAT_011b63d8 + 100) != 0)) {
    return;
  }
  if (*(char *)(in_ECX + 0x50) == '\0') {
    return;
  }
  if (*(int *)(in_ECX + 0x4c) == 0) {
    if ((*(int *)(in_ECX + 0x48) == 0) ||
       (iVar1 = Wrap_ReadResultViaHandle(*(int *)(in_ECX + 0x48)), iVar1 == 0)) goto LAB_00427c68;
    iVar1 = Class_FindTypeIn4Slots(*(undefined4 *)(in_ECX + 0x48));
    if ((iVar1 == 0) &&
       (iVar1 = Handle_FindSlotForValue(*(undefined4 *)(in_ECX + 0x48)), iVar1 == 0)) {
      Wrap_RegisterSlotFF(*(undefined4 *)(in_ECX + 0x48));
      goto LAB_00427c68;
    }
  }
  else {
    iVar1 = Wrap_ReadResultViaHandle(*(int *)(in_ECX + 0x4c));
    if (iVar1 == 0) goto LAB_00427c68;
    iVar1 = Class_FindTypeIn4Slots(*(undefined4 *)(in_ECX + 0x4c));
    if ((iVar1 == 0) &&
       (iVar1 = Handle_FindSlotForValue(*(undefined4 *)(in_ECX + 0x4c)), iVar1 == 0)) {
      Wrap_RegisterSlotFF(*(undefined4 *)(in_ECX + 0x4c));
      goto LAB_00427c68;
    }
  }
  *(undefined1 *)(in_ECX + 0x50) = 0;
LAB_00427c68:
  iVar1 = Input_ReadSlotValue(0xff);
  if ((((iVar1 == *(int *)(in_ECX + 0x14)) || (iVar1 == *(int *)(in_ECX + 0x18))) ||
      (iVar1 == *(int *)(in_ECX + 0x10))) || (iVar1 == *(int *)(in_ECX + 0xc))) {
    *(undefined4 *)(in_ECX + 0x4c) = 0;
    *(undefined1 *)(in_ECX + 0x50) = 1;
  }
  return;
}



// 00427ca0  Obj_SetFlagAndRefresh

/* AI guess (low): Obj_SetFlagAndRefresh - stores field, sets flag byte, calls refresh
   AI name (med): Stores field, sets flag byte, calls Ctrl_UpdateSelectionState */

void Obj_SetFlagAndRefresh(undefined4 param_1)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x4c) = param_1;
  *(undefined1 *)(in_ECX + 0x50) = 1;
  Ctrl_UpdateSelectionState();
  return;
}



// 00427cc0  Obj_SetIndexedName

/* AI name (med): wsprintf "%s_%d" name then applies to two fields */

void Obj_SetIndexedName(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  int local_88;
  WCHAR local_84 [64];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)&local_88;
  iVar1 = Wrap_ReadPairOutViaHandle(param_1);
  if (-1 < iVar1) {
    local_88 = 0;
    Xui_GetPropertyDword(param_1,&local_88);
    if (local_88 != 0) {
      wsprintfW(local_84,L"%s_%d",local_88,iVar1 + 1);
      Xui_SetRangeChecked(*(undefined4 *)(in_ECX + 0x1c),local_84,local_84,local_84);
      Xui_SetRangeChecked(*(undefined4 *)(in_ECX + 0x20),local_84,local_84,local_84);
    }
  }
  __security_check_cookie(local_4 ^ (uint)&local_88);
  return;
}



// 00427d70  CSRBaseList::vf02

undefined4 __thiscall CSRBaseList::vf02(CSRBaseList *this,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  
  iVar1 = Xui_GetControlInt(*(undefined4 *)(this + 4));
  if (iVar1 == 0) {
    *param_2 = 0;
    *param_3 = 1;
    return 0;
  }
  *param_2 = 1;
  *param_3 = 1;
  return 0;
}



// 00427dc0  CSRBaseList::vf03

undefined4 __thiscall CSRBaseList::vf03(void)

{
  if (DAT_010ef760 != '\0') {
    Wrap_IfAudioEnabled(L"XuiSoundHighlight");
  }
  return 0;
}



// 00427de0  Stub_ReturnZero

/* AI name (high): returns zero constant */

undefined4 Stub_ReturnZero(void)

{
  return 0;
}



// 00427df0  CSRBaseButton::vf03_dup

undefined4 __thiscall
CSRBaseButton::vf03_dup(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  std::bad_alloc::ctor_dtor(*param_2);
  *param_3 = 1;
  return 0;
}



// 00427e10  CSRBaseButton::vf03

undefined4 __thiscall
CSRBaseButton::vf03(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  std::bad_alloc::ctor_dtor(*param_2);
  *param_3 = 1;
  return 0;
}



// 00427e30  XuiControl_Create

/* AI name (high): looks up XuiControl class and creates control */

undefined4 XuiControl_Create(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = Class_LookupFieldIfNonNull(L"XuiControl");
  if (iVar1 != 0) {
    iVar1 = FUN_00b75b31(*(undefined4 *)(in_ECX + 4),iVar1);
    *(int *)(in_ECX + 8) = iVar1;
    if (iVar1 != 0) {
      *(undefined1 *)(in_ECX + 0xc) = 0;
      *(undefined1 *)(in_ECX + 0xd) = 0;
      return 0;
    }
  }
  return 0x80004005;
}



// 00427e70  Xui_QueryControlIntFlagOut

/* AI guess (low): Unk_QueryFlagToOutput - queries sub-object, sets output flag if zero
   AI guess (low): Unk_QueryFlagToOutput - Queries control int; sets output flag if zero
   AI name (med): queries control int; sets output flag if zero */

undefined4 Xui_QueryControlIntFlagOut(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = Xui_GetControlInt(*(undefined4 *)(in_ECX + 4));
  if (iVar1 == 0) {
    *param_2 = 1;
  }
  return 0;
}



// 00427e90  XuiList_RefreshItems

/* AI name (med): XUI ListItem and XuiScene lookups, refreshes list */

undefined4 XuiList_RefreshItems(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int in_ECX;
  int local_4;
  
  iVar1 = param_1;
  *(bool *)(in_ECX + 0xd) = **(int **)(param_1 + 0x10) != 0;
  local_4 = in_ECX;
  if (*(char *)(in_ECX + 0xc) == '\0') {
    *(undefined1 *)(in_ECX + 0xc) = 1;
    if (*(int *)(in_ECX + 8) == 0) {
      return 0;
    }
    param_1 = 0;
    Xui_FindNamedEntryChecked(*(undefined4 *)(in_ECX + 4),L"ListItem",&param_1);
    if (param_1 != 0) {
      Resource_InvokeChainForHandle(param_1,iVar1);
    }
    *(undefined1 *)(in_ECX + 0xc) = 0;
  }
  if (*(char *)(in_ECX + 0xd) != '\0') {
    param_1 = 0;
    iVar2 = Obj_QueryStringProperty(*(undefined4 *)(in_ECX + 4),&param_1);
    if (iVar2 == 0) {
      while (param_1 != 0) {
        uVar3 = Class_LookupFieldIfNonNull(L"XuiScene");
        uVar4 = Parse_ReadUintOrZero(param_1);
        iVar2 = Tree_HasAncestor(uVar4,uVar3);
        if (iVar2 != 0) {
          local_4 = 0;
          Resource_GetByHandle(param_1,&local_4);
          if (local_4 != 0) {
            Obj_SetIndexedName(*(undefined4 *)(in_ECX + 4));
            break;
          }
        }
        iVar2 = Obj_QueryStringProperty(*(undefined4 *)(in_ECX + 4),&param_1);
        if (iVar2 != 0) {
          uVar3 = Resource_InvokeChainForHandle(*(undefined4 *)(in_ECX + 8),iVar1);
          return uVar3;
        }
      }
    }
  }
  uVar3 = Resource_InvokeChainForHandle(*(undefined4 *)(in_ECX + 8),iVar1);
  return uVar3;
}



// 00427f90  ListItem_UpdateFocusState

/* AI name (high): plays NormalSelHover or Focus anim on ListItem */

undefined4 ListItem_UpdateFocusState(void)

{
  int iVar1;
  int in_ECX;
  int local_4;
  
  if ((*(char *)(in_ECX + 0xd) == '\0') &&
     (iVar1 = Class_FindTypeIn4Slots(*(undefined4 *)(in_ECX + 4)), iVar1 == 0)) {
    return 0;
  }
  iVar1 = Wrap_ReadPairOutViaHandle(*(undefined4 *)(in_ECX + 4));
  if (iVar1 != -1) {
    local_4 = 0;
    Xui_FindNamedEntryChecked(*(undefined4 *)(in_ECX + 4),L"ListItem",&local_4);
    if (local_4 != 0) {
      if (*(char *)(in_ECX + 0xd) != '\0') {
        Xui_SetRangeChecked(local_4,L"NormalSelHover",L"NormalSelHover",L"EndNormalSelHover");
        return 0;
      }
      iVar1 = Class_FindTypeIn4Slots(*(undefined4 *)(in_ECX + 4));
      if (iVar1 != 0) {
        Xui_SetRangeChecked(local_4,L"Focus",L"Focus",L"EndFocus");
      }
    }
  }
  return 0;
}



// 00428040  Class_ForwardRecordToItem

/* AI guess (low): Class_ForwardRecordToItem - handle lookup then forward struct
   AI name (med): Handle lookup, then forwards 20-byte record to call */

int Class_ForwardRecordToItem(undefined8 *param_1)

{
  int iVar1;
  int in_ECX;
  int local_18;
  undefined8 local_14;
  undefined8 local_c;
  undefined4 local_4;
  
  local_18 = 0;
  iVar1 = Obj_QueryStringProperty(*(undefined4 *)(in_ECX + 4),&local_18);
  if ((-1 < iVar1) && (local_18 != 0)) {
    local_14 = *param_1;
    local_4 = *(undefined4 *)(param_1 + 2);
    local_c = param_1[1];
    iVar1 = Resource_InvokeChainForHandle(local_18,&local_14);
    if (iVar1 < 0) {
      return iVar1;
    }
  }
  return 0;
}



// 004280a0  Obj_QueryStringTypeFlags

/* AI guess (low): Unk_QueryFlagPair - Query helper then writes two result flags
   AI guess (low): Unk_QueryFlagPair - Query helper, then writes two result flags
   AI name (med): string property lookup, type check, writes two flags */

undefined4 Obj_QueryStringTypeFlags(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  int in_ECX;
  int local_4;
  
  local_4 = 0;
  iVar1 = Obj_QueryStringProperty(*(undefined4 *)(in_ECX + 4),&local_4);
  if ((-1 < iVar1) && (local_4 != 0)) {
    iVar1 = Class_FindTypeIn4Slots(local_4);
    if (iVar1 != 0) {
      *param_1 = 1;
      *param_2 = 1;
      return 0;
    }
  }
  *param_1 = 0;
  *param_2 = 1;
  return 0;
}



// 00428100  Obj_ForwardRecordViaHandle

/* AI guess (low): Unk_ApplyParamToHandle - queries handle, forwards copied struct to call
   AI guess (low): Unk_ForwardRecordToHandle - Handle query, then forwards copied struct to call
   AI name (med): string property lookup, forwards copied record to invoke */

int Obj_ForwardRecordViaHandle(undefined8 *param_1)

{
  int iVar1;
  int in_ECX;
  int local_18;
  undefined8 local_14;
  undefined8 local_c;
  undefined4 local_4;
  
  local_18 = 0;
  iVar1 = Obj_QueryStringProperty(*(undefined4 *)(in_ECX + 4),&local_18);
  if ((-1 < iVar1) && (local_18 != 0)) {
    local_14 = *param_1;
    local_4 = *(undefined4 *)(param_1 + 2);
    local_c = param_1[1];
    iVar1 = Resource_InvokeChainForHandle(local_18,&local_14);
    if (iVar1 < 0) {
      return iVar1;
    }
  }
  return 0;
}



// 00428160  Ctor_InitValueAndFlag

/* AI name (med): zero-inits object, stores value and flag byte */

void Ctor_InitValueAndFlag
               (undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined1 param_4)

{
  Init_ObjectHeader();
  w_memset();
  *param_2 = param_3;
  *(undefined1 *)(param_2 + 1) = param_4;
  return;
}



// 004281e0  CXUIBaseScene::vf02

undefined4 __thiscall CXUIBaseScene::vf02(CXUIBaseScene *this,int *param_2)

{
  CXUIBaseScene *pCVar1;
  CXUIBaseScene *pCVar2;
  CXUIBaseScene *pCVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  
  puVar4 = (undefined4 *)*param_2;
  if (puVar4 != (undefined4 *)0x0) {
    *(undefined4 *)(this + 0x2c) = *puVar4;
    *(undefined4 *)(this + 0x30) = puVar4[1];
  }
  pCVar1 = this + 8;
  if (*(int *)(this + 8) == 0) {
    iVar5 = Xui_FindNamedEntryChecked(*(undefined4 *)(this + 4),L"PCGuideButton",pCVar1);
    if (iVar5 != 0) {
      iVar5 = Iter_WalkChildrenRecursive(*(undefined4 *)(this + 4),L"PCGuideButton",pCVar1);
      if (iVar5 != 0) {
        *(undefined4 *)pCVar1 = 0;
      }
    }
  }
  pCVar1 = this + 0xc;
  if (*(int *)(this + 0xc) == 0) {
    iVar5 = Xui_FindNamedEntryChecked(*(undefined4 *)(this + 4),L"XboxBackButton",pCVar1);
    if (iVar5 != 0) {
      iVar5 = Iter_WalkChildrenRecursive(*(undefined4 *)(this + 4),L"XboxBackButton",pCVar1);
      if (iVar5 != 0) {
        *(undefined4 *)pCVar1 = 0;
      }
    }
  }
  pCVar1 = this + 0x10;
  if (*(int *)(this + 0x10) == 0) {
    iVar5 = Xui_FindNamedEntryChecked(*(undefined4 *)(this + 4),L"XboxSelectButton",pCVar1);
    if (iVar5 != 0) {
      iVar5 = Iter_WalkChildrenRecursive(*(undefined4 *)(this + 4),L"XboxSelectButton",pCVar1);
      if (iVar5 != 0) {
        *(undefined4 *)pCVar1 = 0;
      }
    }
  }
  pCVar2 = this + 0x14;
  if (*(int *)(this + 0x14) == 0) {
    iVar5 = Xui_FindNamedEntryChecked(*(undefined4 *)(this + 4),L"XboxPartyButton",pCVar2);
    if (iVar5 != 0) {
      iVar5 = Iter_WalkChildrenRecursive(*(undefined4 *)(this + 4),L"XboxPartyButton",pCVar2);
      if (iVar5 != 0) {
        *(undefined4 *)pCVar2 = 0;
      }
    }
  }
  pCVar3 = this + 0x18;
  if (*(int *)(this + 0x18) == 0) {
    iVar5 = Xui_FindNamedEntryChecked(*(undefined4 *)(this + 4),L"XboxXButton",pCVar3);
    if (iVar5 != 0) {
      iVar5 = Iter_WalkChildrenRecursive(*(undefined4 *)(this + 4),L"XboxXButton",pCVar3);
      if (iVar5 != 0) {
        *(undefined4 *)pCVar3 = 0;
      }
    }
  }
  Wrap_InitFirstInvoke(*(undefined4 *)(this + 8));
  Wrap_InitFirstInvoke(*(undefined4 *)(this + 0xc));
  Wrap_InitFirstInvoke(*(undefined4 *)pCVar1);
  Wrap_InitFirstInvoke(*(undefined4 *)pCVar2);
  Wrap_InitFirstInvoke(*(undefined4 *)pCVar3);
  pCVar1 = this + 0x1c;
  if (*(int *)(this + 0x1c) == 0) {
    iVar6 = Xui_FindNamedEntryChecked(*(undefined4 *)(this + 4),L"txt_help",pCVar1);
    iVar5 = 0;
    if (iVar6 != 0) {
      iVar5 = Iter_WalkChildrenRecursive(*(undefined4 *)(this + 4),L"txt_help",pCVar1);
    }
  }
  else {
    iVar5 = 0;
  }
  if ((*(int *)pCVar1 == 0) || ((iVar5 != 0 && (*(int *)pCVar1 == 0)))) {
    iVar5 = Xui_FindNamedEntryChecked(*(undefined4 *)(this + 4),L"txt_Help",pCVar1);
    if (iVar5 != 0) {
      iVar5 = Iter_WalkChildrenRecursive(*(undefined4 *)(this + 4),L"txt_Help",pCVar1);
      if (iVar5 != 0) {
        *(int *)pCVar1 = 0;
      }
    }
  }
  pCVar1 = this + 0x20;
  if (*(int *)(this + 0x20) == 0) {
    iVar6 = Xui_FindNamedEntryChecked(*(undefined4 *)(this + 4),L"txt_help1",pCVar1);
    iVar5 = 0;
    if (iVar6 != 0) {
      iVar5 = Iter_WalkChildrenRecursive(*(undefined4 *)(this + 4),L"txt_help1",pCVar1);
    }
  }
  else {
    iVar5 = 0;
  }
  if ((*(int *)pCVar1 == 0) || ((iVar5 != 0 && (*(int *)pCVar1 == 0)))) {
    iVar5 = Xui_FindNamedEntryChecked(*(undefined4 *)(this + 4),L"txt_Help1",pCVar1);
    if (iVar5 != 0) {
      iVar5 = Iter_WalkChildrenRecursive(*(undefined4 *)(this + 4),L"txt_Help1",pCVar1);
      if (iVar5 != 0) {
        *(int *)pCVar1 = 0;
      }
    }
  }
  Xui_GetValueByName(*(undefined4 *)(this + 4),L"stop",this + 0x3c);
  Xui_GetValueByName(*(undefined4 *)(this + 4),L"Return",this + 0x40);
  Xui_GetValueByName(*(undefined4 *)(this + 4),L"EndReturn",this + 0x44);
  this[0x50] = (CXUIBaseScene)0x1;
  return 0;
}



// 00428470  CSRMainMenu::vf07

undefined4 __thiscall CSRMainMenu::vf07(CSRMainMenu *this)

{
  int iVar1;
  CSRMainMenu *local_4;
  
  local_4 = this;
  if (this[0x34] != (CSRMainMenu)0x0) {
    this[0x34] = (CSRMainMenu)0x0;
    Input_ReadSlotValue(0xff);
    if (DAT_011b6408 == '\0') {
      iVar1 = Input_ReadSlotValue(0xff);
    }
    else {
      iVar1 = Xui_FindClassByNameWalk(*(undefined4 *)(this + 4),DAT_011b641c,DAT_011b6420);
    }
    if (iVar1 != 0) {
      Xui_GetPropertyDword(iVar1,&local_4);
      if (*(int *)(this + 0x1c) != 0) {
        iVar1 = Xui_SetRangeChecked(*(int *)(this + 0x1c),local_4,local_4,local_4);
        if (iVar1 != 0) {
          this[0x34] = (CSRMainMenu)0x1;
        }
      }
      if (*(int *)(this + 0x20) != 0) {
        iVar1 = Xui_SetRangeChecked(*(int *)(this + 0x20),local_4,local_4,local_4);
        if (iVar1 != 0) {
          this[0x34] = (CSRMainMenu)0x1;
        }
      }
    }
  }
  Ctrl_UpdateSelectionState();
  return 0;
}



// 00428510  CSRBaseButton::vf02_dup

undefined4 __thiscall
CSRBaseButton::vf02_dup(CSRBaseButton *this,undefined4 *param_2,undefined4 *param_3)

{
  *param_2 = *(undefined4 *)(this + 8);
  *param_3 = 1;
  return 0;
}



// 00428530  Class_ResetState

/* AI guess (low): Class_ResetState - base init then memset and FUN_00b7aeca call
   AI name (med): Base init, memset, FUN_00b7aeca call */

undefined4 Class_ResetState(void)

{
  int in_ECX;
  undefined1 local_14 [20];
  
  Init_ObjectHeader();
  w_memset();
  Tree_VisitAncestorsCallback(*(undefined4 *)(in_ECX + 4),local_14);
  return 0;
}



// 00428590  CSRBaseButton::vf02

undefined4 __thiscall
CSRBaseButton::vf02(CSRBaseButton *this,undefined4 *param_2,undefined4 *param_3)

{
  *param_2 = *(undefined4 *)(this + 8);
  *param_3 = 1;
  return 0;
}



// 004285b0  CSRLogo::vf03

undefined4 __thiscall
CSRLogo::vf03(CSRLogo *this,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  char cVar1;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e2b628;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (param_2 == *(int *)(this + 0xc)) {
    *(undefined1 *)(DAT_011b63d8 + 0xb4) = 1;
    if (*(int *)(this + 0x38) != 0) {
      Menu_SetCurrentItem(*(int *)(this + 0x38));
      *(undefined4 *)(this + 0x38) = 0;
    }
    *param_4 = 1;
    ExceptionList = local_c;
    return 0;
  }
  if (param_2 != *(int *)(this + 0x14)) {
    if (param_2 == *(int *)(this + 8)) {
      Ordinal_5215(0);
      *param_3 = 1;
      ExceptionList = this;
      return 0;
    }
    if ((param_2 == *(int *)(this + 0x10)) && (*(int *)(this + 0x4c) != 0)) {
      Wrap_QueryMaskedByStatus(*(int *)(this + 0x4c),DAT_01106d90 ^ (uint)(auStack_e + -6));
    }
    ExceptionList = local_c;
    return 0;
  }
  cVar1 = AudioRenderAndRelease();
  if (cVar1 != '\0') {
    Wrap_IfAudioEnabled(L"XuiSoundAccept");
    Shell_BeginScreenTransition(*(undefined4 *)(this + 0x2c),*(undefined4 *)(this + 0x30),1);
    *param_4 = 1;
    ExceptionList = local_c;
    return 0;
  }
  if (DAT_011b6409 == '\0') {
    std::bad_alloc::ctor_dtor(0,0x3b);
  }
  else if (*(uint *)(DAT_01279fd8 + 0x1c) < 4) {
    AK::SoundEngine::RenderAudio_dup();
    uStack_4 = 0;
    if ((*(uint *)(DAT_0153cb1c + 0xc) < 3) && (*(int *)(DAT_0153cb1c + 0xc) == 2)) {
      std::bad_alloc::ctor_dtor(0,0xe);
    }
    uStack_4 = 0xffffffff;
    Network_CheckLockHoldTime();
  }
  else {
    std::bad_alloc::ctor_dtor(0,0x3f);
  }
  Wrap_IfAudioEnabled(L"XuiSoundBack");
  *param_4 = 1;
  ExceptionList = local_c;
  return 0;
}



// 00428770  Ctor_SetTypeTag14_00428770

/* AI guess (low): Ctor_InitTypedHeader - zeroes fields, sets type 0x14
   AI name (med): Zeroes fields, writes type tag 0x14 */

void Ctor_SetTypeTag14_00428770(void)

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



// 00428790  w_memset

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



// 004287b0  Obj_InitZeroAndSet_004287b0

/* AI name (med): Calls helper, memsets object, stores parameter */

void Obj_InitZeroAndSet_004287b0(undefined4 *param_1,undefined4 param_2)

{
  Ctor_SetTypeTag14_00428770();
  w_memset();
  *param_1 = param_2;
  return;
}



// 004287e0  Wrap_ObjZeroSetInvoke

/* AI guess (low): Unk_CallWithScratchRect - calls helper with scratch rect then Xui call
   AI guess (low): Xui_CallWithScratch_004287e0 - Helper with scratch rect, then Xui call
   AI name (med): object init on temp, then handle invoke */

void Wrap_ObjZeroSetInvoke(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  Obj_InitZeroAndSet_004287b0(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// 00428840  CSRLogo::vf0C

undefined4 __thiscall CSRLogo::vf0C(undefined4 param_1,int *param_2)

{
  if (*param_2 == 1) {
    DAT_01942c79 = 1;
  }
  return 0;
}



// 00428860  CSRLogo::vf08

void __thiscall CSRLogo::vf08(CSRLogo *this,undefined4 param_2,undefined4 param_3)

{
  Registry_MarkEntryLocked(*(undefined4 *)(this + 4),1);
  DAT_011b63dc = 1;
  CSRMainMenu::vf08((CSRMainMenu *)this,param_2,param_3);
  return;
}



// 00428890  Startup_AdvanceFlagStage

/* AI guess (low): Startup_AdvanceFlagStage - Two-stage flag progression with helper calls
   AI name (med): Two-stage startup flags; plays logo and opening movie */

void Startup_AdvanceFlagStage(void)

{
  char cVar1;
  
  if (DAT_011e1ac8 == '\0') {
    DAT_011e1ac8 = 1;
    Video_OpenLogoBik(0);
    return;
  }
  if (DAT_011e1ac9 == '\0') {
    DAT_011e1ac9 = '\x01';
    cVar1 = Notices_PlayStartupBik(0);
    if (cVar1 == '\0') {
      DAT_011e1aca = 1;
      Intro_PlayOpeningMovie(0);
      return;
    }
  }
  else if (DAT_011e1aca == '\0') {
    DAT_011e1aca = '\x01';
    Intro_PlayOpeningMovie(0);
  }
  return;
}



// 00428920  CSRLogo::vf02

void __thiscall CSRLogo::vf02(CSRLogo *this,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e2b660;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  DAT_011e1acc = this;
  SceneMgr_SetActiveView(this,1,0);
  Mgr_ResolveNamedEntryAndWalk(L"txt_PressStart",this + 0x54);
  Mgr_ResolveNamedEntryAndWalk(L"txt_PressStartPC",this + 0x58);
  Mgr_ResolveNamedEntryAndWalk(L"txt_PressStartPCpanorama",this + 0x5c);
  Mgr_ResolveNamedEntryAndWalk(L"CopyrightImage",this + 0x60);
  Mgr_ResolveNamedEntryAndWalk(L"Copyright",this + 100);
  Xui_GetValueByName(*(undefined4 *)(this + 4),L"Copyright",this + 0x68);
  Xui_GetValueByName(*(undefined4 *)(this + 4),L"CopyrightEnd",this + 0x6c);
  Xui_GetValueByName(*(undefined4 *)(this + 4),L"Logo",this + 0x70);
  Xui_GetValueByName(*(undefined4 *)(this + 4),L"LogoEnd",this + 0x74);
  if (*(int *)(&DAT_010f07a4 + (uint)DAT_01268cf8 * 0x14) != 9) {
    Wrap_ObjZeroSetInvoke(*(undefined4 *)(this + 0x60));
    Wrap_ObjZeroSetInvoke(*(undefined4 *)(this + 100));
  }
  AK::SoundEngine::RenderAudio_dup();
  uStack_4 = 0;
  if ((3 < *(uint *)(DAT_01279fd8 + 0x2d0)) && (DAT_01279030 != 0)) {
    Audio_SetMasterSfxVol(0x41000000);
    Audio_SetMasterMusicVol(0x41000000);
    Audio_SetMasterAnnouncerVol(0x41000000);
    Audio_SetMasterSaVolume(0x41000000);
    Audio_SetMasterCombatVol(0x41000000);
  }
  uStack_4 = 0xffffffff;
  Network_CheckLockHoldTime();
  Wrap_ObjZeroSetInvoke(*(undefined4 *)(this + 0x54));
  Wrap_ObjZeroSetInvoke(*(undefined4 *)(this + 0x58));
  Wrap_ObjZeroSetInvoke(*(undefined4 *)(this + 0x5c));
  if (*(char *)(DAT_01277b7c + 0x1d8) == '\0') {
    Startup_AdvanceFlagStage();
  }
  AK::SoundEngine::RenderAudio_dup();
  uStack_4 = 1;
  if (DAT_0127a044 == 2) {
    uVar1 = 0x2c;
  }
  else if (DAT_0127a044 == 3) {
    uVar1 = 0x33;
  }
  else {
    if (DAT_0127a044 != 4) goto LAB_00428b25;
    uVar1 = 0x32;
  }
  std::bad_alloc::ctor_dtor(*(undefined4 *)(this + 4),uVar1);
LAB_00428b25:
  uStack_4 = 0xffffffff;
  Network_CheckLockHoldTime();
  CXUIBaseScene::vf02((CXUIBaseScene *)this,param_2,param_3);
  ExceptionList = local_c;
  return;
}



// 00428b60  CSRLogo::vf11

void __thiscall CSRLogo::vf11(CSRLogo *this)

{
  Startup_AdvanceFlagStage();
  if (((DAT_011e1ac8 != '\0') && (DAT_011e1ac9 != '\0')) && (DAT_011e1aca != '\0')) {
    if (DAT_011b63dc == '\0') {
      Xui_PropagateToChildrenChecked
                (*(undefined4 *)(this + 4),*(undefined4 *)(this + 0x68),*(undefined4 *)(this + 0x68)
                 ,*(undefined4 *)(this + 0x74),0,1);
      Timer_GetTickLocked(*(undefined4 *)(this + 4),1,5000);
      return;
    }
    Xui_PropagateToChildrenChecked
              (*(undefined4 *)(this + 4),*(undefined4 *)(this + 0x70),*(undefined4 *)(this + 0x70),
               *(undefined4 *)(this + 0x74),0,1);
  }
  return;
}



// 00428bd0  Net_ApplyRaceIdentifier

/* AI name (med): sets race flags, calls RaceIdentifier ctor by state */

void Net_ApplyRaceIdentifier(void)

{
  if (*(char *)(DAT_01277b7c + 0xe9) != '\0') {
    DAT_011b63ed = 1;
    DAT_011b63ee = 1;
    if (*(int *)(DAT_01277b7c + 0xec) == 0) {
      PCNetwork::RaceIdentifier::ctor_dtor((RaceIdentifier *)0x1,0,0,0,0,0);
    }
    else if (*(int *)(DAT_01277b7c + 0xec) == 1) {
      PCNetwork::RaceIdentifier::ctor_dtor((RaceIdentifier *)0x1,1,0,0,0,0);
      return;
    }
  }
  return;
}



// 00428c30  CSRLogo::vf07

void __thiscall CSRLogo::vf07(CSRLogo *this,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  Net_ApplyRaceIdentifier();
  AK::SoundEngine::RenderAudio_dup();
  if ((*(uint *)(DAT_01279fd8 + 0x20) < 4) || (0 < *(int *)(DAT_01279fd8 + 0xc))) {
    Wrap_ObjZeroSetInvoke(*(undefined4 *)(this + 0x58));
    uVar1 = *(undefined4 *)(this + 0x5c);
  }
  else {
    Wrap_ObjZeroSetInvoke(*(undefined4 *)(this + 0x58));
    uVar1 = *(undefined4 *)(this + 0x5c);
  }
  Wrap_ObjZeroSetInvoke(uVar1);
  Network_CheckLockHoldTime();
  CSRMainMenu::vf07((CSRMainMenu *)this,param_2,param_3);
  return;
}



// 00428ca0  Ctor_SetTypeTag14_00428ca0

/* AI guess (low): Init_TaggedDefault - Zeroes fields and stores tag 0x14
   AI name (med): Zeroes fields, writes type tag 0x14 */

void Ctor_SetTypeTag14_00428ca0(void)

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



// 00428cc0  w_memset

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



// 00428ce0  w_InitializeCriticalSection_dup

void w_InitializeCriticalSection_dup(void)

{
  undefined4 in_ECX;
  
  Variant_ZeroTypeAndValue(in_ECX);
  return;
}



// 00428cf0  Thunk_VariantResetHandle

/* AI guess (low): Thunk_B85cb4Invoke - Thin thunk to thunk_FUN_00b85cb4
   AI name (med): Thin thunk to Variant_ResetHandle */

void Thunk_VariantResetHandle(void)

{
  undefined4 in_ECX;
  
  Variant_ResetHandle(in_ECX);
  return;
}



// 00428d10  Class_ResetAndSetFirst

/* AI name (med): Resets via helper, memset, stores one field */

void Class_ResetAndSetFirst(undefined4 *param_1,undefined4 param_2)

{
  Ctor_SetTypeTag14_00428ca0();
  w_memset();
  *param_1 = param_2;
  return;
}



// 00428d40  Struct_InitWithDwordField

/* AI name (med): memset then stores dword value */

void Struct_InitWithDwordField(undefined4 *param_1,undefined4 param_2)

{
  Ctor_SetTypeTag14_00428ca0();
  w_memset();
  *param_1 = param_2;
  return;
}



// 00428d70  Wrap_ResetSetFirstInvoke

/* AI guess (low): Unk_Wrap_00428D10 - Calls 00428D10 then helper 00B7ADF4
   AI guess (low): Xui_CallWithScratch_00428d70 - Class_ResetAndSetFirst then B7ADF4 helper call
   AI name (med): class reset and set first, then handle invoke */

void Wrap_ResetSetFirstInvoke(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  Class_ResetAndSetFirst(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// 00428db0  Status_AreAllFlagsSet

/* AI name (med): returns 1 only if three byte flags set */

undefined4 Status_AreAllFlagsSet(void)

{
  int in_ECX;
  
  if (((*(char *)(in_ECX + 0xf4) == '\0') || (*(char *)(in_ECX + 0xf5) == '\0')) ||
     (*(char *)(in_ECX + 0xf6) == '\0')) {
    return 0;
  }
  return 1;
}



// 00428e20  CSRMainMenu::vf06

undefined4 __thiscall CSRMainMenu::vf06(CSRMainMenu *this,undefined4 param_2,undefined4 *param_3)

{
  *(undefined4 *)(this + 0x48) = *(undefined4 *)(this + 0x54);
  *param_3 = 1;
  return 0;
}



// 00428e70  CSRMainMenu::vf12

void __thiscall CSRMainMenu::vf12(CSRMainMenu *this)

{
  uint uVar1;
  wchar_t *pwVar2;
  int local_8;
  int local_4;
  
  if (this[0x75] != (CSRMainMenu)0x0) goto LAB_00428f27;
  Xui_GetChildHandleChecked(*(undefined4 *)(this + 8),&local_8);
  if (local_8 == 0) goto LAB_00428f27;
  Xui_FindNamedEntryChecked(local_8,L"graphic_GuideButton",&local_4);
  if (local_4 == 0) goto LAB_00428f27;
  Xui_GetChildHandleChecked(local_4,&local_8);
  Xui_FindNamedEntryChecked(local_8,L"XuiImage1",&local_4);
  if (local_4 == 0) goto LAB_00428f27;
  uVar1 = *(uint *)(&DAT_010f07a4 + (uint)DAT_01268cf8 * 0x14);
  if (uVar1 < 0x11) {
    if (uVar1 != 0x10) {
      if (uVar1 == 7) {
        pwVar2 = L"images\\key_de-de.png";
        goto LAB_00428f1c;
      }
      if (uVar1 != 0xc) goto LAB_00428f23;
    }
    pwVar2 = L"images\\key_fr-fr_it-it.png";
LAB_00428f1c:
    Xui_SetValueByName(local_4,pwVar2);
  }
  else if ((uVar1 == 0x40a) || (uVar1 == 0x80a)) {
    pwVar2 = L"images\\key_es-es_es-la.png";
    goto LAB_00428f1c;
  }
LAB_00428f23:
  this[0x75] = (CSRMainMenu)0x1;
LAB_00428f27:
  CSRLogo::vf12((CSRLogo *)this);
  return;
}



// 00428f50  XuiScene_PlayTransition

/* AI name (high): srshell.xzp load and TransTo/TransBackTo strings */

int XuiScene_PlayTransition(undefined4 param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  int iVar2;
  int local_28;
  int local_24;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  if (DAT_011e39b0 == 0) {
    iVar1 = Xui_LoadScenePathAndDispatch(L"srshell.xzp",&DAT_011e37a8,1,0,param_1,param_2);
    if ((iVar1 == 0) && (DAT_011e39b0 != 0)) {
      *(undefined1 *)(DAT_011e39b0 + 0x27) = 1;
      *(undefined1 *)(DAT_011e39b0 + 0x28) = 0;
    }
    return iVar1;
  }
  if (((*(int *)(DAT_011b63d8 + 0x68) == DAT_011e39b0) && (*(int *)(DAT_011b63d8 + 100) == 0)) ||
     (*(int *)(DAT_011b63d8 + 100) == DAT_011e39b0)) {
    return 0;
  }
  *(undefined4 *)(DAT_011e39b0 + 0x2c) = param_1;
  *(undefined4 *)(DAT_011e39b0 + 0x30) = param_2;
  local_1c = param_1;
  local_18 = param_2;
  Struct_InitWithDwordField(local_20,&local_1c);
  iVar1 = Resource_InvokeChainForHandle(*(undefined4 *)(DAT_011e39b0 + 4),local_14);
  if (param_3 == '\0') {
    iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e39b0 + 4),L"TransBackTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e39b0 + 4),L"EndTransBackTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        Xui_PropagateToChildrenChecked
                  (*(undefined4 *)(DAT_011e39b0 + 4),local_28,local_28,local_24,0,1);
      }
    }
  }
  else {
    iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e39b0 + 4),L"TransTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e39b0 + 4),L"EndTransTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        Xui_PropagateToChildrenChecked
                  (*(undefined4 *)(DAT_011e39b0 + 4),local_28,local_28,local_24,0,1);
        return iVar1;
      }
    }
  }
  return iVar1;
}



// 00429190  CSRMainMenu::vf0C

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall CSRMainMenu::vf0C(CSRMainMenu *this,int *param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(this + 0x70);
  if (*param_2 == 2) {
    if (iVar1 == 1) {
      DAT_011b6406 = 1;
      DAT_011b63ed = 1;
      DAT_011b63ee = 1;
      Shell_NavigateScreen(*(undefined4 *)(this + 0x2c),4,1);
    }
    else {
      if (iVar1 == 2) {
        DAT_011b6405 = 1;
        DAT_011b63ed = 0;
        DAT_011b63ee = 0;
        Shell_ShowScene(*(undefined4 *)(this + 0x2c),4,1);
        *param_3 = 1;
        return 0;
      }
      if (iVar1 == 3) {
        DAT_011b6406 = 1;
        DAT_011b63ed = 1;
        DAT_011b63ee = 1;
        DAT_011b63e9 = 1;
        PCNetwork::RaceIdentifier::ctor_dtor((RaceIdentifier *)this,1);
        *param_3 = 1;
        return 0;
      }
    }
    *param_3 = 1;
  }
  else {
    if (iVar1 != 0) {
      DAT_011b6406 = 1;
      DAT_011b63e9 = 1;
      if (iVar1 == 4) {
        DAT_011b63ed = 1;
        DAT_011b63ee = 1;
      }
      else {
        DAT_011b63ea = 1;
        DAT_010eea08 = 0;
        _DAT_010eea0c = 0;
      }
      PCNetwork::RaceIdentifier::ctor_dtor((RaceIdentifier *)this,iVar1 == 4);
    }
    if (*param_3 == 0) {
      uVar2 = CSRNullScreen::vf0C((CSRNullScreen *)this,param_2,param_3);
      return uVar2;
    }
  }
  return 0;
}



// 004292c0  CSRMainMenu::vf02

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall CSRMainMenu::vf02(CSRMainMenu *this,undefined4 param_2,undefined4 param_3)

{
  CSRMainMenu *pCVar1;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  DAT_011e1cd8 = this;
  this[0x74] = (CSRMainMenu)0x0;
  SceneMgr_SetActiveView(DAT_011e1cd8,1,0);
  pCVar1 = this + 0x54;
  DAT_011b6405 = 0;
  DAT_011b6406 = 1;
  Mgr_ResolveNamedEntryAndWalk(L"btn_StartHere",pCVar1);
  Mgr_ResolveNamedEntryAndWalk(L"btn_SoloMatch",this + 0x58);
  Mgr_ResolveNamedEntryAndWalk(L"btn_PrivateMatch",this + 0x5c);
  Mgr_ResolveNamedEntryAndWalk(L"btn_PublicMatch",this + 0x60);
  Mgr_ResolveNamedEntryAndWalk(L"btn_Settings",this + 100);
  Mgr_ResolveNamedEntryAndWalk(L"btn_Downloads",this + 0x68);
  Mgr_ResolveNamedEntryAndWalk(L"btn_Credits",this + 0x6c);
  DAT_011b63e9 = 0;
  DAT_011b63ea = 0;
  DAT_011b63eb = 0;
  DAT_010eea08 = 0;
  _DAT_010eea0c = 0x80000000;
  DAT_011b63ed = 0;
  DAT_011b63ee = 0;
  DAT_011b63ef = 0;
  DAT_011b63f0 = 0;
  DAT_011b63f2 = 0;
  DAT_011b63f4 = 0;
  DAT_011b63f8 = 0;
  _DAT_0109ac3c = 0xffffffff;
  _DAT_011b63fc = 0;
  *(undefined4 *)(this + 0x48) = *(undefined4 *)pCVar1;
  CXUIBaseScene::vf02((CXUIBaseScene *)this,param_2,param_3);
  local_18 = 0;
  Variant_ZeroTypeAndValue(local_14);
  FUN_00b75693(*(undefined4 *)pCVar1,L"PressPath",&local_18);
  Variant_SetTypeStringCopy(local_14,&DAT_00f0d35c);
  Handle_ResolveAndWrite(*(undefined4 *)pCVar1,local_18,0,local_14);
  Wrap_ResetSetFirstInvoke(*(undefined4 *)(this + 0xc));
  Wrap_ResetSetFirstInvoke(*(undefined4 *)(this + 8));
  this[0x75] = (CSRMainMenu)0x0;
  *(undefined4 *)(this + 0x78) = 0;
  Variant_ResetHandle(local_14);
  return 0;
}



// 00429460  CSRMainMenu::vf03

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall
CSRMainMenu::vf03(CSRMainMenu *this,int param_2,undefined4 param_3,int *param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  float10 fVar4;
  double local_8;
  
  uVar3 = 0;
  local_8 = (double)(*(float *)(this + 0x78) + 1.0);
  fVar4 = (float10)Timer_GetPerfCounterSeconds();
  if (fVar4 < (float10)local_8) {
    *param_4 = 1;
    return 0;
  }
  fVar4 = (float10)Timer_GetPerfCounterSeconds();
  *(float *)(this + 0x78) = (float)fVar4;
  Xui_PlaySoundAccept();
  DAT_011b63e9 = 0;
  DAT_011b63ea = 0;
  local_8 = (double)CONCAT44(local_8._4_4_,*(undefined4 *)(DAT_01279fd8 + 0x2d0));
  iVar2 = Cache_GetOrCreateEntry(&local_8);
  if (param_2 == *(int *)(this + 0xc)) {
    Throw_BadAlloc();
    *param_4 = 1;
    return 0;
  }
  if (param_2 == *(int *)(this + 0x54)) {
    DAT_011b6406 = 1;
    DAT_011b63e9 = 1;
    DAT_011b63ea = 1;
    DAT_010eea08 = 0;
    _DAT_010eea0c = 0;
    PCNetwork::RaceIdentifier::ctor_dtor();
    *param_4 = 1;
    return 0;
  }
  if (param_2 == *(int *)(this + 0x5c)) {
    cVar1 = Status_AreAllFlagsSet();
    if ((cVar1 == '\0') && (*(char *)(iVar2 + 0xf7) == '\0')) {
      *(undefined1 *)(iVar2 + 0xf7) = 1;
      *(undefined1 *)(iVar2 + 0xa1) = 1;
      std::bad_alloc::ctor_dtor(*(undefined4 *)(this + 4),0x27);
      *(undefined4 *)(this + 0x70) = 1;
      *param_4 = 1;
      return 0;
    }
    DAT_011b6406 = 1;
    DAT_011b63ed = 1;
    DAT_011b63ee = 1;
    Shell_NavigateScreen(*(undefined4 *)(this + 0x2c),4,1);
    *param_4 = 1;
    return 0;
  }
  if (param_2 == *(int *)(this + 0x60)) {
    if (DAT_011b640b == '\0') {
      std::bad_alloc::ctor_dtor(*(undefined4 *)(this + 4),0x3f);
      *(undefined4 *)(this + 0x70) = 0;
      *param_4 = 1;
      return 0;
    }
    cVar1 = Status_AreAllFlagsSet();
    if ((cVar1 == '\0') && (*(char *)(iVar2 + 0xf7) == '\0')) {
      *(undefined1 *)(iVar2 + 0xf7) = 1;
      *(undefined1 *)(iVar2 + 0xa1) = 1;
      std::bad_alloc::ctor_dtor(*(undefined4 *)(this + 4),0x27);
      *(undefined4 *)(this + 0x70) = 2;
      *param_4 = 1;
      return 0;
    }
    DAT_011b6405 = 1;
    DAT_011b63ed = 0;
    DAT_011b63ee = 0;
    Shell_ShowScene(*(undefined4 *)(this + 0x2c),4,1);
    *param_4 = 1;
    return 0;
  }
  if (param_2 == *(int *)(this + 0x58)) {
    cVar1 = Status_AreAllFlagsSet();
    if (((cVar1 == '\0') && (*(char *)(iVar2 + 0xf7) == '\0')) &&
       (*(char *)(DAT_01279fd8 + 0x2d4) == '\0')) {
      *(undefined1 *)(iVar2 + 0xf7) = 1;
      *(undefined1 *)(iVar2 + 0xa1) = 1;
      std::bad_alloc::ctor_dtor(*(undefined4 *)(this + 4),0x27);
      *(undefined4 *)(this + 0x70) = 3;
      *param_4 = 1;
      return 0;
    }
    DAT_011b6406 = 1;
    DAT_011b63ed = 1;
    DAT_011b63ee = 1;
    DAT_011b63e9 = 1;
    PCNetwork::RaceIdentifier::ctor_dtor();
    *param_4 = 1;
    return 0;
  }
  if (param_2 == *(int *)(this + 100)) {
    DAT_011b6406 = 1;
    XuiScene_PlayTransition(*(undefined4 *)(DAT_01279fd8 + 0x2d0),4,1);
    *param_4 = 1;
    return 0;
  }
  if (param_2 == *(int *)(this + 0x68)) {
    *param_4 = 1;
    return 0;
  }
  if (param_2 == *(int *)(this + 0x6c)) {
    Credits_PlayMovie(0);
    *param_4 = 1;
    return 0;
  }
  if (param_2 == *(int *)(this + 0x14)) {
    *(undefined4 *)(this + 0x70) = 0;
  }
  if (*param_4 == 0) {
    uVar3 = CSRLogo::vf03((CSRLogo *)this,param_2,param_3,param_4);
  }
  return uVar3;
}



// 00429800  Ustr_Compare

/* AI name (med): ushort string compare, returns equality result */

undefined4 Ustr_Compare(undefined4 *param_1,ushort *param_2)

{
  ushort uVar1;
  ushort *puVar2;
  int iVar3;
  bool bVar4;
  
  puVar2 = (ushort *)*param_1;
  if (puVar2 == (ushort *)0x0) {
    if (param_2 == (ushort *)0x0) {
      return 0;
    }
  }
  else if (param_2 != (ushort *)0x0) {
    while( true ) {
      uVar1 = *puVar2;
      bVar4 = uVar1 < *param_2;
      if (uVar1 != *param_2) break;
      if (uVar1 == 0) {
        return 0;
      }
      uVar1 = puVar2[1];
      bVar4 = uVar1 < param_2[1];
      if (uVar1 != param_2[1]) break;
      puVar2 = puVar2 + 2;
      param_2 = param_2 + 2;
      if (uVar1 == 0) {
        return 0;
      }
    }
    iVar3 = (1 - (uint)bVar4) - (uint)(bVar4 != 0);
    return CONCAT31((int3)((uint)iVar3 >> 8),iVar3 != 0);
  }
  return CONCAT31((int3)((uint)puVar2 >> 8),1);
}



// 00429870  Class_InitTaggedRecord

/* AI name (med): zeroes fields, stores tag 0x14 and ECX */

void Class_InitTaggedRecord(void)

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



// 00429890  w_memset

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



// 004298b0  Obj_ResetAndZero

/* AI name (med): Calls reset helper then memset */

void Obj_ResetAndZero(void)

{
  Class_InitTaggedRecord();
  w_memset();
  return;
}



// 004298d0  Class_ResetAndClear

/* AI name (med): Calls reset helper then memset clears object */

void Class_ResetAndClear(void)

{
  Class_InitTaggedRecord();
  w_memset();
  return;
}



// 004298f0  Init_ZeroFillStoreDword_004298f0

/* AI guess (low): Init_ZeroAndSetFirst_A - Memset-style init then stores one field
   AI guess (low): Init_ZeroFillStore_004298f0 - Reset helper, memset, stores one field
   AI name (med): reset helper, memset, stores one dword */

void Init_ZeroFillStoreDword_004298f0(undefined4 *param_1,undefined4 param_2)

{
  Class_InitTaggedRecord();
  w_memset();
  *param_1 = param_2;
  return;
}



// 00429920  Init_ZeroFillStoreDword_00429920

/* AI guess (low): Init_ZeroAndSetFirst_B - Memset-style init then stores one field
   AI guess (low): Init_ZeroFillStore_00429920 - Reset helper, memset, stores one field
   AI name (med): reset helper, memset, stores one dword */

void Init_ZeroFillStoreDword_00429920(undefined4 *param_1,undefined4 param_2)

{
  Class_InitTaggedRecord();
  w_memset();
  *param_1 = param_2;
  return;
}



// 00429950  Class_Reset

/* AI name (med): calls 00429870, memset, zeroes first field */

void Class_Reset(undefined4 *param_1)

{
  Class_InitTaggedRecord();
  w_memset();
  *param_1 = 0;
  return;
}



// 00429980  Init_ZeroStructAndClear

/* AI name (med): Calls FUN_00429870, memset, zeroes first dword */

void Init_ZeroStructAndClear(undefined4 *param_1)

{
  Class_InitTaggedRecord();
  w_memset();
  *param_1 = 0;
  return;
}



// 004299b0  Init_ZeroFillStoreDword_004299b0

/* AI guess (low): Obj_ResetAndSetValueA - Resets via helper, memsets, stores value
   AI guess (low): Init_ZeroFillStore_004299b0 - Reset helper, memset, stores one field
   AI name (med): reset helper, memset, stores one dword */

void Init_ZeroFillStoreDword_004299b0(undefined4 *param_1,undefined4 param_2)

{
  Class_InitTaggedRecord();
  w_memset();
  *param_1 = param_2;
  return;
}



// 004299e0  Init_ZeroFillOnly_004299e0

/* AI guess (low): Obj_ResetAndClearState - calls init helper then memset
   AI guess (low): Init_ZeroFillOnly_004299e0 - Reset helper then memset; no store
   AI name (med): reset helper then memset, no store */

void Init_ZeroFillOnly_004299e0(void)

{
  Class_InitTaggedRecord();
  w_memset();
  return;
}



// 00429a00  Obj_ResetAndSetValue

/* AI name (med): calls reset helper, memset, stores one value */

void Obj_ResetAndSetValue(undefined4 *param_1,undefined4 param_2)

{
  Class_InitTaggedRecord();
  w_memset();
  *param_1 = param_2;
  return;
}



// 00429a30  ResetAndStoreHandle

/* AI name (med): reset helper, memset, stores parameter value */

void ResetAndStoreHandle(undefined4 *param_1,undefined4 param_2)

{
  Class_InitTaggedRecord();
  w_memset();
  *param_1 = param_2;
  return;
}



// 00429a60  Init_ZeroFillStoreDword_00429a60

/* AI guess (low): Obj_InitZeroSetHandle - Zero-fills buffer then stores parameter in first field
   AI guess (low): Init_ZeroFillStore_00429a60 - Reset helper, memset, stores one dword
   AI name (med): reset helper, memset, stores one dword */

void Init_ZeroFillStoreDword_00429a60(undefined4 *param_1,undefined4 param_2)

{
  Class_InitTaggedRecord();
  w_memset();
  *param_1 = param_2;
  return;
}



// 00429a90  Class_ResetAndSetPair

/* AI name (med): Resets via helper, memset, stores two fields */

void Class_ResetAndSetPair(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  Class_InitTaggedRecord();
  w_memset();
  *param_1 = param_2;
  param_1[1] = param_3;
  return;
}



// 00429ac0  Vec3_InitDefaults

/* AI name (med): zeroes struct, stores three floats and -1.0 */

void Vec3_InitDefaults(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  Class_InitTaggedRecord();
  w_memset();
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  param_1[4] = 0xbf800000;
  return;
}



// 00429b10  Class_InitQuad

/* AI name (med): base init then stores four dwords */

void Class_InitQuad(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                   undefined4 param_5)

{
  Class_InitTaggedRecord();
  w_memset();
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  param_1[3] = param_5;
  return;
}



// 00429b50  FUN_00429b50

/* AI guess (low): Query_IsValueSet - helper reads value, returns masked flag
   AI guess (low): Query_IsValueSetMasked - Helper reads value, returns status-masked flag
   AI guess (low): Query_MaskedFlagByAncestors - ancestor-visit helper, returns status-masked flag
    */

uint FUN_00429b50(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 *puVar3;
  uint local_18;
  undefined1 local_14 [20];
  
  Class_Reset(&local_18);
  puVar3 = local_14;
  uVar1 = FUN_00b75ba6(param_1);
  iVar2 = Tree_VisitAncestorsCallback(uVar1,puVar3);
  return (iVar2 < 0) - 1 & local_18;
}



// 00429b90  Class_SetValueById

/* AI guess (low): Class_SetValueById - builds value and calls FUN_00b7adf4 by id
   AI guess (low): Class_SetValueById - Builds value and calls helper by id
   AI name (med): builds value and calls helper by id */

void Class_SetValueById(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  Init_ZeroStructAndClear(&local_18);
  puVar2 = local_14;
  local_18 = param_2;
  uVar1 = FUN_00b75ba6(param_1);
  Resource_InvokeChainForHandle(uVar1,puVar2);
  return;
}



// 00429bd0  Xui_QueryPairValues

/* AI guess (low): Xui_QueryPairValues - Calls helper then copies two out values
   AI name (med): Calls helper then copies two out values */

int Xui_QueryPairValues(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [8];
  int local_c;
  
  Obj_ResetAndZero(&local_1c);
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



// 00429c30  Wrap_ReadOutViaHandle_00429c30

/* AI guess (low): Get_ResolvedResult - calls two helpers, returns out value
   AI guess (low): Get_ResolvedResult - Two helpers, returns out value
   AI name (med): reset temp, handle invoke, returns out value */

undefined4 Wrap_ReadOutViaHandle_00429c30(undefined4 param_1)

{
  undefined4 local_18;
  undefined1 local_14 [20];
  
  Class_ResetAndClear(&local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return local_18;
}



// 00429c60  Wrap_StoreFirstInvoke_00429c60

/* AI guess (low): Xui_ReleaseWithScratch - scratch helper then handle release call
   AI guess (low): Xui_ReleaseWithScratch - Scratch helper then handle release call
   AI name (med): store-first init on temp, then handle invoke */

void Wrap_StoreFirstInvoke_00429c60(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  Init_ZeroFillStoreDword_004298f0(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// 00429c90  Wrap_ForwardResultToB7bdd2

/* AI guess (low): Wrap_CallWithResult_00429c90 - forwards helper result to FUN_00b7bdd2
   AI name (med): Forwards helper result to FUN_00b7bdd2 */

void Wrap_ForwardResultToB7bdd2(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = Class_InitTaggedRecord();
  Tree_RefcountWalkByHandle(param_1,uVar1);
  return;
}



// 00429cb0  Lookup_ReadOutByHandle_00429cb0

/* AI guess (low): Lookup_GetValueByKey - Calls lookup helper, returns output value
   AI guess (low): Lookup_GetValueByKey - Lookup helper, returns output value
   AI name (med): reset helper, handle lookup, writes out pointer */

undefined4 Lookup_ReadOutByHandle_00429cb0(undefined4 param_1)

{
  undefined4 *unaff_ESI;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  Init_ZeroFillOnly_004299e0(&local_1c);
  Resource_InvokeChainForHandle(param_1,local_14);
  if (unaff_ESI != (undefined4 *)0x0) {
    *unaff_ESI = local_18;
  }
  return local_1c;
}



// 00429cf0  Wrap_ObjResetInvoke_00429cf0

/* AI guess (low): Wrap_InitThenB7adf4 - calls init helper then shared B7adf4 routine
   AI guess (low): Wrap_InitThenB7adf4 - Init helper, then shared B7adf4 routine
   AI name (med): reset helper on temp, then handle invoke */

void Wrap_ObjResetInvoke_00429cf0(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  Obj_ResetAndSetValue(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// 00429d20  Wrap_ReadHandleValue_00429d20

/* AI guess (low): Class_GetValueById - queries value by id and returns it
   AI guess (low): Class_GetValueById - Queries value by id and returns it
   AI name (med): reset temp, handle invoke, returns stored value */

undefined4 Wrap_ReadHandleValue_00429d20(undefined4 param_1)

{
  undefined1 local_1c [4];
  undefined4 local_18;
  undefined1 local_14 [20];
  
  ResetAndStoreHandle(local_1c);
  Resource_InvokeChainForHandle(param_1,local_14);
  return local_18;
}



// 00429d50  Query_GetIntOrZero

/* AI guess (low): Query_GetIntOrZero - Helper call; returns int, clamped to zero
   AI name (med): Helper call; returns int, clamped to zero */

int Query_GetIntOrZero(undefined4 param_1)

{
  int iVar1;
  undefined1 local_1c [4];
  int local_18;
  undefined1 local_14 [20];
  
  Init_ZeroFillStoreDword_00429a60(local_1c,0);
  iVar1 = Resource_InvokeChainForHandle(param_1,local_14);
  if ((iVar1 < 0) || (local_18 < 0)) {
    local_18 = 0;
  }
  return local_18;
}



// 00429d90  Wrap_InitQuadThenInvoke

/* AI guess (low): Unk_FormatHandleStringA - two helpers on local buffers, no strings
   AI guess (low): Unk_HandleTempBufCall_A - Two helpers on local buffers; no strings
   AI name (med): quad init, helper lookup, then invoke on temp buffer */

void Wrap_InitQuadThenInvoke(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_3c [20];
  undefined1 local_28 [40];
  
  Class_InitQuad(local_28,0,0,0);
  puVar2 = local_3c;
  uVar1 = FUN_00b75ba6(param_1);
  Resource_InvokeChainForHandle(uVar1,puVar2);
  return;
}



// 00429dd0  Wrap_StoreDwordInvoke_00429dd0

/* AI guess (low): Unk_TempBufCall_00429dd0 - Two helper calls with local temp buffers
   AI guess (low): Xui_CallWithScratch_00429dd0 - Two helper calls with local temp buffers
   AI name (med): store-dword init on temp, then handle invoke */

void Wrap_StoreDwordInvoke_00429dd0(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  Init_ZeroFillStoreDword_004299b0(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// 00429e00  Wrap_ResetSetPairInvoke

/* AI guess (low): Wrap_InitThenB7adf4Alt - same pattern as neighbour, other init helper
   AI guess (low): Xui_CallWithScratch_00429e00 - Same pattern as neighbours, other init helper
   AI name (med): pair reset on temp, then handle invoke */

void Wrap_ResetSetPairInvoke(undefined4 param_1)

{
  undefined1 local_1c [8];
  undefined1 local_14 [20];
  
  Class_ResetAndSetPair(local_1c);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// 00429e30  Xui_GetIntByHandle

/* AI name (med): Resolves handle via helper, returns stored value */

undefined4 Xui_GetIntByHandle(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_3c [20];
  undefined1 local_28 [12];
  undefined4 local_1c;
  
  Vec3_InitDefaults(local_28);
  puVar2 = local_3c;
  uVar1 = FUN_00b75ba6(param_1);
  Resource_InvokeChainForHandle(uVar1,puVar2);
  return local_1c;
}



// 00429fd0  Netlib::Moniker::ctor_dtor

void __thiscall Netlib::Moniker::ctor_dtor(Moniker *this,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  Moniker *pMVar3;
  
  if (param_2 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = param_2 + 0x12;
  }
  *(undefined4 *)(this + 0x48) = *puVar1;
  *(undefined4 *)(this + 0x4c) = puVar1[1];
  *(undefined ***)this = vftable;
  iVar2 = 0x10;
  pMVar3 = this;
  while( true ) {
    pMVar3 = pMVar3 + 4;
    param_2 = param_2 + 1;
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    *(undefined4 *)pMVar3 = *param_2;
  }
  *(undefined ***)this = UserIdentifier::vftable;
  return;
}



// 0042a010  GetSpeedByFlag

/* AI name (med): Returns 5.0 or 10.0 depending on flag */

float10 GetSpeedByFlag(char param_1)

{
  if (param_1 == '\0') {
    return (float10)5.0;
  }
  return (float10)10.0;
}



// 0042a070  Netlib::UserIdentifier::ctor_dtor

void __thiscall Netlib::UserIdentifier::ctor_dtor(UserIdentifier *this,undefined4 *param_2)

{
  undefined4 uVar1;
  UserIdentifier *pUVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if (this == (UserIdentifier *)0xffffff30) {
    pUVar2 = (UserIdentifier *)0x0;
  }
  else {
    pUVar2 = this + 0x118;
  }
  uVar1 = *(undefined4 *)(pUVar2 + 4);
  param_2[0x12] = *(undefined4 *)pUVar2;
  param_2[0x13] = uVar1;
  pUVar2 = this + 0xd4;
  puVar4 = param_2;
  for (iVar3 = 0x10; puVar4 = puVar4 + 1, iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = *(undefined4 *)pUVar2;
    pUVar2 = pUVar2 + 4;
  }
  *param_2 = vftable;
  return;
}



// 0042a0b0  Netlib::UserIdentifier::ctor_dtor

void __thiscall Netlib::UserIdentifier::ctor_dtor(UserIdentifier *this,undefined4 *param_2)

{
  undefined4 uVar1;
  UserIdentifier *pUVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if (this == (UserIdentifier *)0xfffffee0) {
    pUVar2 = (UserIdentifier *)0x0;
  }
  else {
    pUVar2 = this + 0x168;
  }
  uVar1 = *(undefined4 *)(pUVar2 + 4);
  param_2[0x12] = *(undefined4 *)pUVar2;
  param_2[0x13] = uVar1;
  pUVar2 = this + 0x124;
  puVar4 = param_2;
  for (iVar3 = 0x10; puVar4 = puVar4 + 1, iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = *(undefined4 *)pUVar2;
    pUVar2 = pUVar2 + 4;
  }
  *param_2 = vftable;
  return;
}



// 0042a110  Cleanup_ReleasePairSlots

/* AI name (med): releases two child objects via helper */

void Cleanup_ReleasePairSlots(void)

{
  int in_ECX;
  
  Wrap_ObjResetInvoke_00429cf0(*(undefined4 *)(in_ECX + 0x3514c));
  Wrap_ObjResetInvoke_00429cf0(*(undefined4 *)(in_ECX + 0x35148));
  return;
}



// 0042a140  CPublicLobby::vf04

undefined4 __thiscall CPublicLobby::vf04(CPublicLobby *this,int param_2)

{
  undefined4 uVar1;
  
  if ((DAT_0109ac48 == 2) || (DAT_0109ac48 == 0)) {
    return 0;
  }
  if (((param_2 == *(int *)(this + 0x3510c)) ||
      ((((param_2 == *(int *)(this + 0x35110) || (param_2 == *(int *)(this + 0x35114))) ||
        (param_2 == *(int *)(this + 0x35118))) ||
       ((param_2 == *(int *)(this + 0x3511c) || (param_2 == *(int *)(this + 0x35120))))))) ||
     ((param_2 == *(int *)(this + 0x35124) ||
      (((param_2 == *(int *)(this + 0xc) || (param_2 == *(int *)(this + 0x14))) ||
       ((param_2 == *(int *)(this + 0x35140) || (param_2 == *(int *)(this + 0x35144))))))))) {
    *(undefined4 *)(this + 0x35184) = 3;
    uVar1 = CSRLogo::vf04();
    return uVar1;
  }
  if (param_2 == *(int *)(this + 0x3514c)) {
    *(undefined4 *)(this + 0x35184) = 1;
    uVar1 = CSRLogo::vf04();
    return uVar1;
  }
  if (param_2 == *(int *)(this + 0x35148)) {
    *(undefined4 *)(this + 0x35184) = 2;
  }
  uVar1 = CSRLogo::vf04();
  return uVar1;
}



// 0042a200  CPrivateLobby::vf14

void __thiscall CPrivateLobby::vf14(CPrivateLobby *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = Lookup_ReadOutByHandle_00429cb0(*(undefined4 *)(this + 0x35148));
  iVar2 = Lookup_ReadOutByHandle_00429cb0(*(undefined4 *)(this + 0x3514c));
  if (iVar1 == iVar2) {
    if (iVar1 == -1) {
      return;
    }
    iVar3 = *(int *)(this + 0x35150);
    iVar2 = iVar1;
  }
  else if (iVar1 == -1) {
    iVar3 = *(int *)(this + 0x35154);
  }
  else {
    iVar3 = *(int *)(this + 0x35150);
    iVar2 = iVar1;
  }
  if (iVar3 != 0) {
    iVar1 = (*(byte *)(iVar3 + 0x50) + 1) * 0x10 + iVar2;
    if (*(char *)((*(byte *)(iVar3 + 0x50) + 3) * 0x10 + iVar2 + iVar3) != '\0') {
      if (*(char *)(iVar1 + iVar3) == '\0') {
        Xui_SetRangeChecked(*(undefined4 *)(this + 0x1c),L"menotready",L"menotready",
                            L"endmenotready");
        this[0x34] = (CPrivateLobby)0x0;
        return;
      }
      Xui_SetRangeChecked(*(undefined4 *)(this + 0x1c),L"meready",L"meready",L"endmeready");
      this[0x34] = (CPrivateLobby)0x0;
      return;
    }
    if (*(char *)(iVar1 + iVar3) != '\0') {
      if (DAT_011b63dd == '\0') {
        Xui_SetRangeChecked(*(undefined4 *)(this + 0x1c),L"notmeready",L"notmeready",
                            L"endnotmeready");
        this[0x34] = (CPrivateLobby)0x0;
        return;
      }
      Xui_SetRangeChecked(*(undefined4 *)(this + 0x1c),L"playingingame",L"playingingame",
                          L"endplayingingame");
      this[0x34] = (CPrivateLobby)0x0;
      return;
    }
    Xui_SetRangeChecked(*(undefined4 *)(this + 0x1c),L"notmenotready",L"notmeready",L"endnotready");
    this[0x34] = (CPrivateLobby)0x0;
  }
  return;
}



// 0042a330  CPrivateLobby::vf0C

undefined4 __thiscall CPrivateLobby::vf0C(CPrivateLobby *this,int *param_2,int *param_3)

{
  undefined4 uVar1;
  
  if (*param_2 == 1) {
    if (this[0x3510a] == (CPrivateLobby)0x0) {
      Wrap_ErrCode4();
    }
    *param_3 = 1;
  }
  else {
    DAT_0109ac39 = 1;
    this[0x3517f] = (CPrivateLobby)0x0;
  }
  this[0x3510a] = (CPrivateLobby)0x0;
  if (*param_3 == 0) {
    uVar1 = CSRNullScreen::vf0C((CSRNullScreen *)this,param_2,param_3);
    return uVar1;
  }
  return 0;
}



// 0042a390  Init_CallTwoSlots

/* AI name (med): loops indices 0..1 calling init helper */

void Init_CallTwoSlots(void)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    Array_ZeroSlot(iVar1);
    iVar1 = iVar1 + 1;
  } while (iVar1 < 2);
  return;
}



// 0042a3c0  CPublicLobby::vf13

void __thiscall CPublicLobby::vf13(CPublicLobby *this)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e2b688;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_e + -10);
  ExceptionList = &local_c;
  this[0x50] = (CPublicLobby)0x1;
  Obj_SetFlagAndRefresh(*(undefined4 *)(this + 0x48));
  cVar1 = '\0';
  AK::SoundEngine::RenderAudio_dup(uVar2);
  uStack_4 = 0;
  if (DAT_0193e588 == 7) {
    cVar1 = Obj_IsStateTwo();
  }
  uStack_4 = 0xffffffff;
  Network_CheckLockHoldTime();
  if ((DAT_011b63ed == '\0') && (cVar1 == '\0')) {
    Wrap_StoreFirstInvoke_00429c60(*(undefined4 *)(this + 0x3510c));
    Wrap_StoreFirstInvoke_00429c60(*(undefined4 *)(this + 0x35110));
    Wrap_StoreFirstInvoke_00429c60(*(undefined4 *)(this + 0x35114));
    uVar3 = *(undefined4 *)(this + 0x35120);
  }
  else {
    if (this[0x3517c] != (CPublicLobby)0x0) {
      if (this[0x3517e] == (CPublicLobby)0x0) {
        uVar3 = *(undefined4 *)(this + 0x3510c);
      }
      else {
        uVar3 = *(undefined4 *)(this + 0x35168);
      }
      Wrap_StoreFirstInvoke_00429c60(uVar3);
      Wrap_StoreFirstInvoke_00429c60(*(undefined4 *)(this + 0x35114));
      Wrap_StoreFirstInvoke_00429c60(*(undefined4 *)(this + 0x35120));
      Wrap_StoreFirstInvoke_00429c60(*(undefined4 *)(this + 0x35110));
      ExceptionList = local_c;
      return;
    }
    Wrap_StoreFirstInvoke_00429c60(*(undefined4 *)(this + 0x3510c));
    Wrap_StoreFirstInvoke_00429c60(*(undefined4 *)(this + 0x35114));
    Wrap_StoreFirstInvoke_00429c60(*(undefined4 *)(this + 0x35120));
    uVar3 = *(undefined4 *)(this + 0x35110);
  }
  Wrap_StoreFirstInvoke_00429c60(uVar3);
  ExceptionList = local_c;
  return;
}



// 0042a530  CXUIMultiColDisplayList::vf02
// (thunk/external - skipped)

// 0042a540  Query_BoolFromSubobjectA

/* AI guess (low): Query_BoolFromSubobjectA - calls helper on field 4, stores bool result
   AI name (med): Calls helper on field 4, stores bool result */

undefined4 Query_BoolFromSubobjectA(uint *param_1,undefined4 *param_2)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = Query_GetIntOrZero(*(undefined4 *)(in_ECX + 4));
  *param_1 = (uint)(iVar1 != 0);
  *param_2 = 1;
  return 0;
}



// 0042a570  Stub_ReturnZero_0042a570

/* AI guess (low): Stub_ReturnZero - constant return zero
   AI name (med): Returns constant zero */

undefined4 Stub_ReturnZero_0042a570(void)

{
  return 0;
}



// 0042a5b0  CTeamListBase::vf05

undefined4 __thiscall CTeamListBase::vf05(CTeamListBase *this,int *param_2,undefined4 *param_3)

{
  CTeamListBase CVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  uVar2 = *(uint *)(DAT_011b63d8 + 0x68);
  if (DAT_011e20f0 == uVar2) {
    uVar4 = DAT_011e20f0;
  }
  else {
    if (DAT_011e20f4 != uVar2) {
      return 0;
    }
    uVar4 = DAT_011e20f4;
  }
  if (uVar4 != 0) {
    uVar4 = DAT_011e20f0;
    if (DAT_011e20f0 != uVar2) {
      uVar4 = (DAT_011e20f4 != uVar2) - 1 & DAT_011e20f4;
    }
    if (param_2[1] == 2) {
      iVar3 = (uint)(byte)this[0x50] * 0x10 + *param_2;
      if (*(char *)(iVar3 + 0x34f04 + uVar4) == '\0') {
        param_2[4] = -(uint)(*(char *)(iVar3 + uVar4 + 0x34ee4) != '\0') & 0xf0e378;
        *param_3 = 1;
        return 0;
      }
      param_2[4] = (int)L"images\\icon_speaker.png";
      *param_3 = 1;
      return 0;
    }
    if (param_2[1] == 1) {
      CVar1 = this[0x50];
      iVar3 = (uint)(byte)CVar1 * 0x10 + *param_2;
      switch(*(undefined4 *)(uVar4 + 0x34e64 + iVar3 * 4)) {
      case 0:
        if (*(char *)(iVar3 + 0x34fe4 + uVar4) == '\0') {
          if (CVar1 == (CTeamListBase)0x0) {
            param_2[4] = (int)L"images\\icon_race_rna_notready.png";
            *param_3 = 1;
            return 0;
          }
          param_2[4] = (int)L"images\\icon_race_lineage_notready.png";
          *param_3 = 1;
          return 0;
        }
        break;
      case 1:
        if (CVar1 == (CTeamListBase)0x0) {
          param_2[4] = (int)L"images\\icon_race_rna_human.png";
          *param_3 = 1;
          return 0;
        }
        param_2[4] = (int)L"images\\icon_race_lineage_human.png";
        *param_3 = 1;
        return 0;
      case 2:
        if (CVar1 == (CTeamListBase)0x0) {
          param_2[4] = (int)L"images\\icon_race_rna_dwarf.png";
          *param_3 = 1;
          return 0;
        }
        param_2[4] = (int)L"images\\icon_race_lineage_dwarf.png";
        *param_3 = 1;
        return 0;
      case 3:
        if (CVar1 == (CTeamListBase)0x0) {
          param_2[4] = (int)L"images\\icon_race_rna_elf.png";
          *param_3 = 1;
          return 0;
        }
        param_2[4] = (int)L"images\\icon_race_lineage_elf.png";
        *param_3 = 1;
        return 0;
      case 4:
        if (CVar1 == (CTeamListBase)0x0) {
          param_2[4] = (int)L"images\\icon_race_rna_troll.png";
          *param_3 = 1;
          return 0;
        }
        param_2[4] = (int)L"images\\icon_race_lineage_troll.png";
        *param_3 = 1;
        return 0;
      }
      if (CVar1 != (CTeamListBase)0x0) {
        param_2[4] = (int)L"images\\icon_race_lineage_random.png";
        *param_3 = 1;
        return 0;
      }
      param_2[4] = (int)L"images\\icon_race_rna_random.png";
    }
    *param_3 = 1;
  }
  return 0;
}



// 0042a7f0  CTeam3ColumnList1::vf02

void __thiscall CTeam3ColumnList1::vf02(CTeam3ColumnList1 *this)

{
  this[0x50] = (CTeam3ColumnList1)0x0;
  CXUIMultiColDisplayList::vf02();
  return;
}



// 0042a800  CTeam3ColumnList2::vf02

void __thiscall CTeam3ColumnList2::vf02(CTeam3ColumnList2 *this)

{
  this[0x50] = (CTeam3ColumnList2)0x1;
  CXUIMultiColDisplayList::vf02();
  return;
}



// 0042a820  Class_IsDefaultRange

/* AI name (med): Checks two fields equal 0 and INT_MIN */

undefined4 Class_IsDefaultRange(void)

{
  int *in_ECX;
  
  if ((*in_ECX == 0) && (in_ECX[1] == -0x80000000)) {
    return 1;
  }
  return 0;
}



// 0042a8a0  Obj_CopyStateFrom

/* AI name (med): copies fields 0x48/0x4c from source, clears flag */

void Obj_CopyStateFrom(int param_1)

{
  int in_ECX;
  
  if (param_1 == 0) {
    *(undefined4 *)(in_ECX + 0x48) = uRam00000000;
    *(undefined4 *)(in_ECX + 0x4c) = uRam00000004;
    *(undefined1 *)(in_ECX + 4) = 0;
    return;
  }
  *(undefined4 *)(in_ECX + 0x48) = *(undefined4 *)(param_1 + 0x48);
  *(undefined4 *)(in_ECX + 0x4c) = *(undefined4 *)(param_1 + 0x4c);
  *(undefined1 *)(in_ECX + 4) = 0;
  return;
}



// 0042a8e0  Obj_CompareField0x44

/* AI name (med): compares field at 0x44 with parameter */

uint Obj_CompareField0x44(int param_1)

{
  int in_ECX;
  
  if (param_1 == 0) {
    return (uint)(*(int *)(in_ECX + 0x44) != iRam00000000);
  }
  return CONCAT31((int3)((uint)(param_1 + 0x44) >> 8),
                  *(int *)(in_ECX + 0x44) != *(int *)(param_1 + 0x44));
}



// 0042a920  Shell_TransitionTo

/* AI name (high): srshell.xzp load plus TransTo/TransBackTo strings */

int Shell_TransitionTo(undefined4 param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  int iVar2;
  int local_28;
  int local_24;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  if (DAT_011e37a0 == 0) {
    iVar1 = Xui_LoadScenePathAndDispatch(L"srshell.xzp",&DAT_011e3598,1,0,param_1,param_2);
    if ((iVar1 == 0) && (DAT_011e37a0 != 0)) {
      *(undefined1 *)(DAT_011e37a0 + 0x27) = 1;
      *(undefined1 *)(DAT_011e37a0 + 0x28) = 0;
    }
    return iVar1;
  }
  if (((*(int *)(DAT_011b63d8 + 0x68) == DAT_011e37a0) && (*(int *)(DAT_011b63d8 + 100) == 0)) ||
     (*(int *)(DAT_011b63d8 + 100) == DAT_011e37a0)) {
    return 0;
  }
  *(undefined4 *)(DAT_011e37a0 + 0x2c) = param_1;
  *(undefined4 *)(DAT_011e37a0 + 0x30) = param_2;
  local_1c = param_1;
  local_18 = param_2;
  Init_ZeroFillStoreDword_00429920(local_20,&local_1c);
  iVar1 = Resource_InvokeChainForHandle(*(undefined4 *)(DAT_011e37a0 + 4),local_14);
  if (param_3 == '\0') {
    iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e37a0 + 4),L"TransBackTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e37a0 + 4),L"EndTransBackTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        Xui_PropagateToChildrenChecked
                  (*(undefined4 *)(DAT_011e37a0 + 4),local_28,local_28,local_24,0,1);
      }
    }
  }
  else {
    iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e37a0 + 4),L"TransTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e37a0 + 4),L"EndTransTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        Xui_PropagateToChildrenChecked
                  (*(undefined4 *)(DAT_011e37a0 + 4),local_28,local_28,local_24,0,1);
        return iVar1;
      }
    }
  }
  return iVar1;
}



// 0042aac0  UIShell_EnterScreen2

/* AI name (med): Twin of 00421670 using different shell state */

int UIShell_EnterScreen2(undefined4 param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  int iVar2;
  int local_28;
  int local_24;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  if (DAT_011e5b28 == 0) {
    iVar1 = Xui_LoadScenePathAndDispatch(L"srshell.xzp",&DAT_011e5920,1,0,param_1,param_2);
    if ((iVar1 == 0) && (DAT_011e5b28 != 0)) {
      *(undefined1 *)(DAT_011e5b28 + 0x27) = 1;
      *(undefined1 *)(DAT_011e5b28 + 0x28) = 0;
    }
    return iVar1;
  }
  if (((*(int *)(DAT_011b63d8 + 0x68) == DAT_011e5b28) && (*(int *)(DAT_011b63d8 + 100) == 0)) ||
     (*(int *)(DAT_011b63d8 + 100) == DAT_011e5b28)) {
    return 0;
  }
  *(undefined4 *)(DAT_011e5b28 + 0x2c) = param_1;
  *(undefined4 *)(DAT_011e5b28 + 0x30) = param_2;
  local_1c = param_1;
  local_18 = param_2;
  Init_ZeroFillStoreDword_00429920(local_20,&local_1c);
  iVar1 = Resource_InvokeChainForHandle(*(undefined4 *)(DAT_011e5b28 + 4),local_14);
  if (param_3 == '\0') {
    iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e5b28 + 4),L"TransBackTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e5b28 + 4),L"EndTransBackTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        Xui_PropagateToChildrenChecked
                  (*(undefined4 *)(DAT_011e5b28 + 4),local_28,local_28,local_24,0,1);
      }
    }
  }
  else {
    iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e5b28 + 4),L"TransTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e5b28 + 4),L"EndTransTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        Xui_PropagateToChildrenChecked
                  (*(undefined4 *)(DAT_011e5b28 + 4),local_28,local_28,local_24,0,1);
        return iVar1;
      }
    }
  }
  return iVar1;
}



// 0042ac80  XuiScene_PlayTransitionB

/* AI name (high): duplicate transition code on second scene global */

int XuiScene_PlayTransitionB(undefined4 param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  int iVar2;
  int local_28;
  int local_24;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  if (DAT_011e4828 == 0) {
    iVar1 = Xui_LoadScenePathAndDispatch(L"srshell.xzp",&DAT_011e4620,1,0,param_1,param_2);
    if ((iVar1 == 0) && (DAT_011e4828 != 0)) {
      *(undefined1 *)(DAT_011e4828 + 0x27) = 1;
      *(undefined1 *)(DAT_011e4828 + 0x28) = 0;
    }
    return iVar1;
  }
  if (((*(int *)(DAT_011b63d8 + 0x68) == DAT_011e4828) && (*(int *)(DAT_011b63d8 + 100) == 0)) ||
     (*(int *)(DAT_011b63d8 + 100) == DAT_011e4828)) {
    return 0;
  }
  *(undefined4 *)(DAT_011e4828 + 0x2c) = param_1;
  *(undefined4 *)(DAT_011e4828 + 0x30) = param_2;
  local_1c = param_1;
  local_18 = param_2;
  Init_ZeroFillStoreDword_00429920(local_20,&local_1c);
  iVar1 = Resource_InvokeChainForHandle(*(undefined4 *)(DAT_011e4828 + 4),local_14);
  if (param_3 == '\0') {
    iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e4828 + 4),L"TransBackTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e4828 + 4),L"EndTransBackTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        Xui_PropagateToChildrenChecked
                  (*(undefined4 *)(DAT_011e4828 + 4),local_28,local_28,local_24,0,1);
      }
    }
  }
  else {
    iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e4828 + 4),L"TransTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e4828 + 4),L"EndTransTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        Xui_PropagateToChildrenChecked
                  (*(undefined4 *)(DAT_011e4828 + 4),local_28,local_28,local_24,0,1);
        return iVar1;
      }
    }
  }
  return iVar1;
}



// 0042ae20  CSRBaseLobby::vf03

undefined4 __thiscall
CSRBaseLobby::vf03(CSRBaseLobby *this,int param_2,undefined4 param_3,int *param_4)

{
  void *pvVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  float10 fVar6;
  float10 fVar7;
  undefined1 auStack_66 [10];
  UserIdentifier local_5c [80];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  pvVar1 = ExceptionList;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e2b6b8;
  local_c = ExceptionList;
  if (((this[0x3517e] != (CSRBaseLobby)0x0) || (this[0x3517f] != (CSRBaseLobby)0x0)) ||
     (this[0x3510b] != (CSRBaseLobby)0x0)) {
    *param_4 = 1;
    return 0;
  }
  ExceptionList = &local_c;
  if (param_2 == *(int *)(this + 0xc)) {
    this[0x3517f] = (CSRBaseLobby)0x1;
    XuiSound_LoadBack();
    if (DAT_011b63e9 == '\0') {
      iVar3 = Query_GetIntOrZero(*(undefined4 *)(this + 0x3514c));
      iVar4 = Query_GetIntOrZero(*(undefined4 *)(this + 0x35148));
      if (1 < iVar4 + iVar3) {
        DAT_0109ac39 = 0;
        Alloc_CheckedCtorC(0,*(undefined4 *)(this + 0x2c));
        std::bad_alloc::ctor_dtor(*(undefined4 *)(this + 4),3);
        goto LAB_0042b104;
      }
    }
    Wrap_ErrCode4();
  }
  else {
    if (param_2 == *(int *)(this + 0x35158)) {
      XuiSound_LoadBack();
      Wrap_ErrCode4();
      goto LAB_0042b10a;
    }
    if (param_2 == *(int *)(this + 0x3515c)) {
      XuiSound_LoadBack();
      Wrap_StoreFirstInvoke_00429c60(*(undefined4 *)(this + 0x35158));
      Wrap_StoreFirstInvoke_00429c60(*(undefined4 *)(this + 0x3515c));
      Wrap_StoreFirstInvoke_00429c60(*(undefined4 *)(this + 0x35160));
      Wrap_StoreFirstInvoke_00429c60(*(undefined4 *)(this + 0x35164));
      (**(code **)(*(int *)this + 0x4c))();
      goto LAB_0042b10a;
    }
    if (param_2 == *(int *)(this + 0x35118)) {
      Audio_QueueUserSoundEvent(*(undefined4 *)(this + 0x2c));
    }
    else {
      if (param_2 == *(int *)(this + 0x3511c)) {
        *param_4 = 1;
        if ((DAT_011b63f3 != '\0') && (DAT_011b6400 < 1.0)) {
          ExceptionList = pvVar1;
          return 0;
        }
        if (DAT_011b63dd != '\0') {
          AK::SoundEngine::RenderAudio_dup();
          uStack_4 = 0;
          iVar3 = *(int *)(DAT_01279fd8 + 0x20) * 0x50 + 0x38 + DAT_01279fd8;
          if (((DAT_0193e588 == 7) && (cVar2 = Wrap_Call_0065bc70(iVar3), cVar2 != '\0')) &&
             ((iVar3 = Net_CastUserToGameUser(iVar3), iVar3 != 0 &&
              (*(char *)(iVar3 + 0x1f6) != '\0')))) {
            uVar5 = Obj_IsStateTwo();
            fVar6 = (float10)GetSpeedByFlag(uVar5);
            fVar7 = (float10)Timer_ElapsedSeconds();
            if ((float10)(double)fVar6 - fVar7 < (float10)1) {
              uStack_4 = 0xffffffff;
              Network_CheckLockHoldTime();
              ExceptionList = local_c;
              return 0;
            }
          }
          uStack_4 = 0xffffffff;
          Network_CheckLockHoldTime();
        }
        if ((DAT_011b63ed != '\0') && (DAT_011b63f2 != '\0')) {
          Alloc_CheckedCtorC(0,*(undefined4 *)(this + 0x2c));
        }
        if ((DAT_011b63f4 == 0) || (DAT_011b63f4 == 1)) {
          this[0x3510b] = (CSRBaseLobby)0x1;
          DAT_010efab0 = DAT_011b63f4 == 0;
          DAT_0109ac39 = 0;
          DAT_011e37a4 = 0;
          Shell_TransitionTo(*(undefined4 *)(this + 0x2c),*(undefined4 *)(this + 0x30),1);
        }
        goto LAB_0042b10a;
      }
      if (param_2 == *(int *)(this + 0x3510c)) {
        this[0x3517e] = (CSRBaseLobby)0x1;
        Wrap_ErrCode3();
      }
      else if (param_2 == *(int *)(this + 0x35110)) {
        Wrap_ErrCode6Param(*(undefined4 *)(this + 0x2c));
      }
      else {
        if (param_2 != *(int *)(this + 0x35128)) goto LAB_0042b10a;
        DAT_0109ac39 = 0;
        XuiScene_PlayTransitionB
                  (*(undefined4 *)(this + 0x2c),4,1,DAT_01106d90 ^ (uint)(auStack_66 + -0x12));
      }
    }
  }
LAB_0042b104:
  *param_4 = 1;
LAB_0042b10a:
  if ((param_2 == *(int *)(this + 0x35148)) || (param_2 == *(int *)(this + 0x3514c))) {
    iVar3 = Lookup_ReadOutByHandle_00429cb0(param_2);
    if (this[(uint)(param_2 != *(int *)(this + 0x35148)) * 0x10 + iVar3 + 0x34fe4] ==
        (CSRBaseLobby)0x0) {
      iVar3 = iVar3 + (uint)(param_2 != *(int *)(this + 0x35148)) * 0x10;
      uVar5 = Netlib::UserIdentifier::ctor_dtor
                        (local_5c,*(undefined4 *)(this + iVar3 * 8 + 0x35008),
                         *(undefined4 *)(this + iVar3 * 8 + 0x3500c));
      Obj_CopyStateFrom(uVar5);
      UIShell_EnterScreen2(*(undefined4 *)(this + 0x2c),4,1);
    }
    *param_4 = 1;
  }
  if ((param_2 != *(int *)(this + 0xc)) && (param_2 != *(int *)(this + 0x3510c))) {
    Xui_PlaySoundAccept();
  }
  if (*param_4 == 0) {
    uVar5 = CSRLogo::vf03((CSRLogo *)this,param_2,param_3,param_4);
    ExceptionList = local_c;
    return uVar5;
  }
  ExceptionList = local_c;
  return 0;
}



// 0042b1e0  CSRBaseLobby::vf02

void __thiscall CSRBaseLobby::vf02(CSRBaseLobby *this,undefined4 param_2,undefined4 param_3)

{
  CSRBaseLobby *pCVar1;
  CSRBaseLobby *pCVar2;
  int iVar3;
  CSRBaseLobby *local_4;
  
  DAT_0109ac39 = 1;
  this[0x3518c] = (CSRBaseLobby)0x0;
  this[0x35180] = (CSRBaseLobby)0x0;
  this[0x35108] = (CSRBaseLobby)0x1;
  this[0x35109] = (CSRBaseLobby)0x0;
  this[0x3518d] = (CSRBaseLobby)0x1;
  local_4 = this;
  iVar3 = Mgr_ResolveNamedEntryAndWalk(L"btn_Launch",this + 0x3510c);
  if (iVar3 != 0) {
    *(undefined4 *)(this + 0x3510c) = 0;
  }
  iVar3 = Mgr_ResolveNamedEntryAndWalk(L"btn_Ready",this + 0x35110);
  if (iVar3 != 0) {
    *(undefined4 *)(this + 0x35110) = 0;
  }
  iVar3 = Mgr_ResolveNamedEntryAndWalk(L"btn_SetUp",this + 0x35114);
  if (iVar3 != 0) {
    *(undefined4 *)(this + 0x35114) = 0;
  }
  iVar3 = Mgr_ResolveNamedEntryAndWalk(L"btn_Bots",this + 0x35120);
  if (iVar3 != 0) {
    *(undefined4 *)(this + 0x35120) = 0;
  }
  iVar3 = Mgr_ResolveNamedEntryAndWalk(L"btn_Team",this + 0x35118);
  if (iVar3 != 0) {
    *(undefined4 *)(this + 0x35118) = 0;
  }
  iVar3 = Mgr_ResolveNamedEntryAndWalk(L"btn_Race",this + 0x3511c);
  if (iVar3 != 0) {
    *(undefined4 *)(this + 0x3511c) = 0;
  }
  iVar3 = Mgr_ResolveNamedEntryAndWalk(L"btn_Preferences",this + 0x35128);
  if (iVar3 != 0) {
    *(undefined4 *)(this + 0x35128) = 0;
  }
  iVar3 = Mgr_ResolveNamedEntryAndWalk(L"txt_session",this + 0x3512c);
  if (iVar3 != 0) {
    *(undefined4 *)(this + 0x3512c) = 0;
  }
  iVar3 = Mgr_ResolveNamedEntryAndWalk(L"txt_hdr",this + 0x3513c);
  if (iVar3 != 0) {
    *(undefined4 *)(this + 0x3513c) = 0;
  }
  iVar3 = Mgr_ResolveNamedEntryAndWalk(L"txt_timer",this + 0x35130);
  if (iVar3 != 0) {
    *(undefined4 *)(this + 0x35130) = 0;
  }
  iVar3 = Mgr_ResolveNamedEntryAndWalk(L"txt_GameType",this + 0x35134);
  if (iVar3 != 0) {
    *(undefined4 *)(this + 0x35134) = 0;
  }
  iVar3 = Mgr_ResolveNamedEntryAndWalk(L"txt_Map",this + 0x35138);
  if (iVar3 != 0) {
    *(undefined4 *)(this + 0x35138) = 0;
  }
  iVar3 = Mgr_ResolveNamedEntryAndWalk(L"XboxVoteButton",this + 0x35140);
  if (iVar3 != 0) {
    *(undefined4 *)(this + 0x35140) = 0;
  }
  iVar3 = Mgr_ResolveNamedEntryAndWalk(L"XboxStatsButton",this + 0x35144);
  if (iVar3 != 0) {
    *(undefined4 *)(this + 0x35144) = 0;
  }
  iVar3 = Mgr_ResolveNamedEntryAndWalk(L"LeaveYes",this + 0x35158);
  if (iVar3 != 0) {
    *(undefined4 *)(this + 0x35158) = 0;
  }
  iVar3 = Mgr_ResolveNamedEntryAndWalk(L"LeaveNo",this + 0x3515c);
  if (iVar3 != 0) {
    *(undefined4 *)(this + 0x3515c) = 0;
  }
  iVar3 = Mgr_ResolveNamedEntryAndWalk(L"LeaveText",this + 0x35160);
  if (iVar3 != 0) {
    *(undefined4 *)(this + 0x35160) = 0;
  }
  iVar3 = Mgr_ResolveNamedEntryAndWalk(L"LeaveImage",this + 0x35164);
  if (iVar3 != 0) {
    *(undefined4 *)(this + 0x35164) = 0;
  }
  pCVar1 = this + 0x35148;
  Mgr_ResolveNamedEntryAndWalk(L"lobbylist_corp",pCVar1);
  pCVar2 = this + 0x3514c;
  Mgr_ResolveNamedEntryAndWalk(L"lobbylist_lineage",pCVar2);
  Resource_GetByHandle(*(undefined4 *)pCVar1,&local_4);
  *(CSRBaseLobby **)(this + 0x35150) = local_4;
  Resource_GetByHandle(*(undefined4 *)pCVar2,&local_4);
  *(CSRBaseLobby **)(this + 0x35154) = local_4;
  Wrap_ResetSetPairInvoke(*(undefined4 *)pCVar1);
  Wrap_ResetSetPairInvoke(*(undefined4 *)pCVar2);
  Wrap_StoreFirstInvoke_00429c60(*(undefined4 *)pCVar1);
  Wrap_StoreFirstInvoke_00429c60(*(undefined4 *)pCVar2);
  Wrap_StoreFirstInvoke_00429c60(*(undefined4 *)(this + 0x35158));
  Wrap_StoreFirstInvoke_00429c60(*(undefined4 *)(this + 0x3515c));
  Wrap_StoreFirstInvoke_00429c60(*(undefined4 *)(this + 0x35160));
  Wrap_StoreFirstInvoke_00429c60(*(undefined4 *)(this + 0x35164));
  Xui_GetValueByName(*(undefined4 *)(this + 4),L"Host",this + 0x3516c);
  Xui_GetValueByName(*(undefined4 *)(this + 4),L"EndHost",this + 0x35170);
  Xui_GetValueByName(*(undefined4 *)(this + 4),L"Client",this + 0x35174);
  Xui_GetValueByName(*(undefined4 *)(this + 4),L"EndClient",this + 0x35178);
  this[0x26] = (CSRBaseLobby)0x1;
  this[0x3517e] = (CSRBaseLobby)0x0;
  this[0x3510b] = (CSRBaseLobby)0x0;
  this[0x3517f] = (CSRBaseLobby)0x0;
  *(undefined4 *)(this + 0x35188) = 0xbf800000;
  *(undefined4 *)(this + 0x35184) = 0;
  this[0x3518e] = (CSRBaseLobby)0x0;
  Wrap_ObjResetInvoke_00429cf0(*(undefined4 *)pCVar2);
  Wrap_ObjResetInvoke_00429cf0(*(undefined4 *)pCVar1);
  iVar3 = 0;
  do {
    Array_ZeroSlot(iVar3);
    iVar3 = iVar3 + 1;
  } while (iVar3 < 2);
  this[0x3517c] = DAT_011b63ef;
  (**(code **)(*(int *)this + 0x4c))();
  CXUIBaseScene::vf02((CXUIBaseScene *)this,param_2,param_3);
  return;
}



// 0042b570  State_TryAdvanceToLoading

/* AI guess (low): State_TryAdvanceToLoading - checks state 7 and flags, moves to load path
   AI name (med): Checks state 7 and flags, moves to load path */

undefined4 State_TryAdvanceToLoading(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int in_ECX;
  void **ppvVar5;
  undefined1 auStack_2e [2];
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  void *apvStack_1c [5];
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e2b6e8;
  apvStack_1c[4] = ExceptionList;
  ExceptionList = apvStack_1c + 4;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStack_2e + -10));
  uStack_4 = 0;
  iVar2 = Obj_GetSubobjectAt0xFB8();
  if (iVar2 != 0) {
    cVar1 = Obj_GetFlagAF8();
    if (cVar1 != '\0') {
      if (DAT_0193e588 == 7) {
        iVar3 = Obj_GetNestedPtrPlus8();
        if (*(int *)(iVar3 + 0xc0) != 0) {
          Netlib_ComputeUserScores(&uStack_2c);
          cVar1 = Class_IsDefaultRange();
          if (cVar1 == '\0') {
            _vector_constructor_iterator_(&uStack_24,8,3,(_func_void_ptr_void_ptr *)&LAB_00410420);
            ppvVar5 = apvStack_1c;
            puVar4 = (undefined4 *)(iVar2 + 0x38);
            iVar2 = 2;
            do {
              *ppvVar5 = (void *)*puVar4;
              ppvVar5[1] = (void *)puVar4[1];
              puVar4 = puVar4 + 2;
              ppvVar5 = ppvVar5 + 2;
              iVar2 = iVar2 + -1;
            } while (iVar2 != 0);
            uStack_24 = uStack_2c;
            uStack_20 = uStack_28;
            Wrap_AuthorizeStateObject(&uStack_24);
            Wrap_CtorCall6(uStack_2c);
            *(undefined1 *)(in_ECX + 0x3518d) = 0;
            *(undefined1 *)(in_ECX + 0x3518e) = 0;
            uStack_4 = 0xffffffff;
            Network_CheckLockHoldTime();
            ExceptionList = apvStack_1c[4];
            return 1;
          }
          goto LAB_0042b6ae;
        }
      }
      *(undefined1 *)(in_ECX + 0x3518d) = 1;
      *(undefined1 *)(in_ECX + 0x3518e) = 1;
    }
  }
LAB_0042b6ae:
  uStack_4 = 0xffffffff;
  Network_CheckLockHoldTime();
  ExceptionList = apvStack_1c[4];
  return 0;
}



// 0042b6d0  GetActiveSlotFlag0x106

/* AI guess (low): GetActiveSlotFlag0x106 - Reads byte 0x106 from active slot object
   AI name (med): Reads byte 0x106 from active slot cache entry */

undefined1 GetActiveSlotFlag0x106(void)

{
  undefined1 uVar1;
  int iVar2;
  int local_4;
  
  uVar1 = 0;
  if ((*(uint *)(DAT_01279fd8 + 0x2d0) < 4) &&
     (local_4 = *(int *)(DAT_01279fd8 + 0x2d0), (&DAT_0153cdc0)[local_4] != 0)) {
    iVar2 = Cache_GetOrCreateEntry(&local_4);
    uVar1 = *(undefined1 *)(iVar2 + 0x106);
  }
  return uVar1;
}



// 0042b710  CSRBaseLobby::vf12

void __thiscall CSRBaseLobby::vf12(CSRBaseLobby *this)

{
  bool bVar1;
  char cVar2;
  UserIdentifier *pUVar3;
  undefined4 uVar4;
  UserIdentifier *pUVar5;
  int iVar6;
  int iVar7;
  wchar_t **ppwVar8;
  undefined ***pppuVar9;
  char local_b1;
  int local_b0;
  undefined4 uStack_ac;
  int local_a8;
  undefined **local_a4;
  undefined **local_a0;
  wchar_t *local_9c [4];
  wchar_t *local_8c;
  wchar_t *local_88;
  wchar_t *local_84;
  wchar_t *local_80;
  wchar_t *local_7c;
  wchar_t *local_78;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 local_54 [21];
  
  if (DAT_0193e588 != 7) goto LAB_0042bb76;
  if (DAT_011b63ed == '\0') {
    cVar2 = Query_IsListEmpty();
    if (cVar2 == '\0') {
      uVar4 = *(undefined4 *)(this + 0x3513c);
      local_a0 = (undefined **)0xf0e5c0;
      local_9c[0] = L"DEDICATED SERVER";
      local_9c[1] = L"DEDICATED SERVER";
      local_9c[2] = L"DEDICATED SERVER";
      local_9c[3] = L"DEDICATED SERVER";
      local_8c = L"DEDICATED SERVER";
      local_88 = L"DEDICATED SERVER";
      local_84 = L"DEDICATED SERVER";
      local_80 = L"DEDICATED SERVER";
      local_7c = L"DEDICATED SERVER";
      local_78 = L"DEDICATED SERVER";
    }
    else {
      local_a0 = (undefined **)0xf0e5e4;
      local_9c[0] = L"PUBLIC MATCH";
      local_9c[1] = L"PUBLIC MATCH";
      local_9c[2] = L"PUBLIC MATCH";
      local_9c[3] = L"PUBLIC MATCH";
      local_8c = L"PUBLIC MATCH";
      local_88 = L"PUBLIC MATCH";
      local_84 = L"PUBLIC MATCH";
      local_80 = L"PUBLIC MATCH";
      local_7c = L"PUBLIC MATCH";
      local_78 = L"PUBLIC MATCH";
      uVar4 = *(undefined4 *)(this + 0x3513c);
    }
  }
  else {
    uVar4 = *(undefined4 *)(this + 0x3513c);
    local_a0 = (undefined **)0xf0e600;
    local_9c[0] = L"PRIVATE MATCH";
    local_9c[1] = L"PRIVATE MATCH";
    local_9c[2] = L"PRIVATE MATCH";
    local_9c[3] = L"PRIVATE MATCH";
    local_8c = L"PRIVATE MATCH";
    local_88 = L"PRIVATE MATCH";
    local_84 = L"PRIVATE MATCH";
    local_80 = L"PRIVATE MATCH";
    local_7c = L"PRIVATE MATCH";
    local_78 = L"PRIVATE MATCH";
  }
  Wrap_InitQuadThenInvoke(uVar4);
  local_a8 = Obj_GetSubobjectAt0xFB8();
  if (*(char *)(local_a8 + 0xc9) == '\0') {
    this[0x35109] = (CSRBaseLobby)0x0;
  }
  else {
    bVar1 = true;
    local_a4 = (undefined **)0x0;
    local_b0 = 0;
    pUVar3 = (UserIdentifier *)Obj_GetSubobjectAt0xFB8();
    if (pUVar3 == (UserIdentifier *)0xffffff30) {
      pUVar5 = (UserIdentifier *)0x0;
    }
    else {
      pUVar5 = pUVar3 + 0x118;
    }
    local_58 = *(undefined4 *)pUVar5;
    local_54[0] = *(undefined4 *)(pUVar5 + 4);
    pUVar5 = pUVar3 + 0xd4;
    ppwVar8 = local_9c;
    for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
      *ppwVar8 = *(wchar_t **)pUVar5;
      pUVar5 = pUVar5 + 4;
      ppwVar8 = ppwVar8 + 1;
    }
    local_a0 = Netlib::UserIdentifier::vftable;
    cVar2 = Wrap_Call_0065bc70(&local_a0);
    if (cVar2 != '\0') {
      uVar4 = Netlib::UserIdentifier::ctor_dtor(pUVar3,local_54);
      local_a8 = Net_CastUserToGameUser(uVar4);
    }
    if (pUVar3 == (UserIdentifier *)0xfffffee0) {
      pUVar5 = (UserIdentifier *)0x0;
    }
    else {
      pUVar5 = pUVar3 + 0x168;
    }
    uStack_5c = *(undefined4 *)pUVar5;
    local_58 = *(undefined4 *)(pUVar5 + 4);
    pUVar5 = pUVar3 + 0x124;
    pppuVar9 = &local_a0;
    for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
      *pppuVar9 = *(undefined ***)pUVar5;
      pUVar5 = pUVar5 + 4;
      pppuVar9 = pppuVar9 + 1;
    }
    local_a4 = Netlib::UserIdentifier::vftable;
    cVar2 = Wrap_Call_0065bc70(&local_a4);
    if (cVar2 == '\0') {
      iVar7 = local_b0;
    }
    else {
      uVar4 = Netlib::UserIdentifier::ctor_dtor(pUVar3,&local_a0);
      iVar7 = Net_CastUserToGameUser(uVar4);
    }
    if ((local_a4 != (undefined **)0x0) && (iVar7 != 0)) {
      cVar2 = Obj_CompareField0x44(local_a4 + 0x52);
      if (cVar2 == '\0') {
        if (DAT_011b63f4 != *(int *)(iVar7 + 0x18c)) {
          if (this[0x35109] == (CSRBaseLobby)0x0) {
            this[0x3510a] = (CSRBaseLobby)0x1;
            std::bad_alloc::ctor_dtor(*(undefined4 *)(this + 4),0x28);
          }
          bVar1 = false;
          this[0x35109] = (CSRBaseLobby)0x1;
        }
      }
      else {
        bVar1 = true;
      }
      if (DAT_011b63dd != '\0') {
        bVar1 = false;
      }
      if (((*(int *)(DAT_011b63d8 + 100) != DAT_011e5b28) || (DAT_011e5b28 == 0)) && (bVar1)) {
        UIShell_EnterScreen2(*(undefined4 *)(this + 0x2c),4,1);
      }
    }
  }
  iVar7 = local_a8;
  local_b1 = '\0';
  if ((*(uint *)(DAT_01279fd8 + 0x2d0) < 4) &&
     (local_b0 = *(int *)(DAT_01279fd8 + 0x2d0), (&DAT_0153cdc0)[local_b0] != 0)) {
    iVar6 = Cache_GetOrCreateEntry(&local_b0);
    local_b1 = *(char *)(iVar6 + 0x106);
    if ((local_b1 == '\0') ||
       ((DAT_0193e588 == 7 && (iVar6 = Obj_GetNestedPtrPlus8(), *(int *)(iVar6 + 0xc0) != 0))))
    goto LAB_0042ba31;
    bVar1 = false;
  }
  else {
LAB_0042ba31:
    bVar1 = true;
  }
  if ((((DAT_0127905c == 0) || (this[0x3518e] != (CSRBaseLobby)0x0)) &&
      (cVar2 = Obj_GetFlagAF8(), cVar2 != '\0')) &&
     ((this[0x3518d] != (CSRBaseLobby)0x0 && (bVar1)))) {
    this[0x3518d] = (CSRBaseLobby)0x0;
    this[0x3518e] = (CSRBaseLobby)0x0;
    if ((local_b1 == '\0') || (cVar2 = State_TryAdvanceToLoading(), cVar2 == '\0')) {
      (**(code **)(*DAT_01277b7c + 0x90))();
      Wrap_Fwd_00745e50(&DAT_0109ac98);
      Wrap_Fwd_00744790(0,&DAT_0109ac98);
      local_b0 = *(int *)(iVar7 + 0x20);
      uStack_ac = *(undefined4 *)(iVar7 + 0x24);
      cVar2 = Class_IsDefaultRange();
      if (cVar2 == '\0') {
        uStack_ac = *(undefined4 *)(iVar7 + 0x24);
        uVar4 = *(undefined4 *)(iVar7 + 0x20);
      }
      else {
        uVar4 = DAT_010c7520;
      }
      Wrap_CtorCall6(uVar4);
    }
  }
  if (((DAT_011b6407 != '\0') && (cVar2 = Obj_GetFlagAF8(), cVar2 != '\0')) &&
     (DAT_010e144c != '\0')) {
    Wrap_AllocSize10(0,DAT_010c76cc);
    Wrap_AllocSize10(1,DAT_010c76d0);
    Wrap_CallCtorDtorId2(0,DAT_010c76bc);
    Wrap_CallCtorDtorId2(1,DAT_010c76c0);
    Wrap_CallWithCode9(0,DAT_010c76c4);
    Wrap_CallWithCode9(1,DAT_010c76c8);
    return;
  }
LAB_0042bb76:
  cVar2 = Game_RefreshLaunchState();
  if (cVar2 != '\0') {
    Net_DispatchMessageByType(this + 0x58);
    Net_DispatchMessageByType(&DAT_010c76b8);
    this[0x26] = (CSRBaseLobby)0x1;
    if (DAT_011e3590 != (int *)0x0) {
      (**(code **)(*DAT_011e3590 + 0x48))();
    }
    this[0x35180] = (CSRBaseLobby)0x1;
    Wrap_StoreDwordInvoke_00429dd0(*(undefined4 *)(this + 0x35110));
  }
  return;
}



// 0042bbd0  FUN_0042bbd0

/* WARNING: Removing unreachable block (ram,0x0042bdab) */
/* WARNING: Removing unreachable block (ram,0x0042bdb0) */
/* WARNING: Removing unreachable block (ram,0x0042bdb8) */
/* WARNING: Removing unreachable block (ram,0x0042bdbd) */
/* WARNING: Removing unreachable block (ram,0x0042bdd6) */
/* WARNING: Removing unreachable block (ram,0x0042bdc7) */
/* WARNING: Removing unreachable block (ram,0x0042bdd2) */
/* WARNING: Removing unreachable block (ram,0x0042bddb) */
/* WARNING: Removing unreachable block (ram,0x0042bed0) */
/* WARNING: Removing unreachable block (ram,0x0042bede) */
/* AI guess (low): Unk_BuildSlotTableFromGlobals - fills struct from global tables, large branchy
   body
   AI guess (low): Unk_BuildSlotTableFromGlobals - Fills struct from global tables; large branchy
   body
   AI guess (low): Unk_BuildSlotTableFromGlobals - fills struct from global tables; large branchy
   body */

undefined4 FUN_0042bbd0(char param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  LONG LVar4;
  int in_ECX;
  int iVar5;
  uint *puVar6;
  int iVar7;
  int iVar8;
  wchar_t *pwVar9;
  undefined4 local_3c;
  int local_38;
  int local_34;
  int local_30;
  float local_2c;
  int local_28;
  int local_24;
  undefined1 local_20 [4];
  undefined1 local_1c [16];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2b720;
  local_c = ExceptionList;
  if (param_1 == '\0') {
    uVar1 = *(uint *)(DAT_011b63d8 + 0x68);
    if (DAT_011e20f0 == uVar1) {
      uVar2 = DAT_011e20f0;
    }
    else {
      if (DAT_011e20f4 != uVar1) {
        return 0;
      }
      uVar2 = DAT_011e20f4;
    }
    if (uVar2 != 0) {
      uVar2 = DAT_011e20f0;
      if (DAT_011e20f0 != uVar1) {
        uVar2 = (DAT_011e20f4 != uVar1) - 1 & DAT_011e20f4;
      }
      local_34 = uVar2 + 0x58;
      ExceptionList = &local_c;
      *(uint *)(in_ECX + 0xc) = (uint)*(byte *)(in_ECX + 0x50) * 0x1a700 + 0xc + local_34;
      local_24 = in_ECX;
      uVar3 = Array_GetDwordAt((uint)*(byte *)(in_ECX + 0x50));
      *(undefined4 *)(in_ECX + 8) = uVar3;
      *(undefined8 *)(in_ECX + 0x10) = *(undefined8 *)(uVar2 + 0x34f24);
      *(undefined8 *)(in_ECX + 0x18) = *(undefined8 *)(uVar2 + 0x34f2c);
      *(undefined8 *)(in_ECX + 0x20) = *(undefined8 *)(uVar2 + 0x34f34);
      puVar6 = (uint *)(uVar2 + 0x34f44);
      *(undefined8 *)(in_ECX + 0x28) = *(undefined8 *)(uVar2 + 0x34f3c);
      iVar7 = in_ECX + 0x30;
      iVar8 = 2;
      do {
        iVar5 = 0;
        do {
          *(bool *)(iVar7 + iVar5) = *puVar6 < 4;
          iVar5 = iVar5 + 1;
          puVar6 = puVar6 + 1;
        } while (iVar5 < 0x10);
        iVar7 = iVar7 + 0x10;
        iVar8 = iVar8 + -1;
      } while (iVar8 != 0);
      CXUIMultiColDisplayList::vf07();
      iVar8 = 0;
      iVar7 = Query_GetIntOrZero(*(undefined4 *)(in_ECX + 4));
      if (0 < iVar7) {
        do {
          local_38 = 0;
          local_4 = 1;
          iVar7 = Wrap_ReadHandleValue_00429d20(*(undefined4 *)(in_ECX + 4));
          uVar3 = FUN_00429b50(iVar7);
          std::bad_alloc::ctor_dtor(uVar3);
          if (iVar7 != 0) {
            iVar5 = (uint)*(byte *)(in_ECX + 0x50) * 0x10 + iVar8;
            if (*(char *)((*(byte *)(in_ECX + 0x50) + 3) * 0x10 + iVar8 + in_ECX) == '\0') {
              if (*(char *)(iVar5 + 0x34ecc + local_34) == '\0') {
                pwVar9 = L"NotMeNotReady";
              }
              else {
                pwVar9 = L"NotMeReady";
              }
            }
            else if (*(char *)(iVar5 + 0x34ecc + local_34) == '\0') {
              pwVar9 = L"MeNotReady";
            }
            else {
              pwVar9 = L"MeReady";
            }
            std::bad_alloc::ctor_dtor(pwVar9);
            if (local_38 != 0) {
              Class_SetValueById(iVar7,0);
              Wrap_ForwardResultToB7bdd2(iVar7);
            }
          }
          Xui_GetChildHandleChecked(iVar7,&local_30);
          if (local_30 != 0) {
            Xui_FindNamedEntryChecked(local_30,L"txt_15",&local_3c);
            Xui_FindNamedEntryChecked(local_30,L"txt_12",&local_28);
            if ((local_3c != 0) && (local_28 != 0)) {
              uVar3 = Xui_GetIntByHandle(*(undefined4 *)(in_ECX + 4));
              Xui_InitAndQueryChecked(local_3c,uVar3,local_1c);
              local_2c = 0.0;
              Xui_QueryPairValues(local_3c,&local_2c,local_20);
              Wrap_StoreFirstInvoke_00429c60(local_3c);
              Wrap_StoreFirstInvoke_00429c60(local_28);
              in_ECX = local_24;
            }
          }
          local_4 = 0xffffffff;
          if ((local_38 != 0) && (LVar4 = InterlockedDecrement((LONG *)(local_38 + -4)), LVar4 == 0)
             ) {
            Mem_FreeOrRelease(local_38 + -4,DAT_011e86d8);
          }
          iVar8 = iVar8 + 1;
          iVar7 = Query_GetIntOrZero(*(undefined4 *)(in_ECX + 4));
        } while (iVar8 < iVar7);
      }
    }
  }
  else {
    ExceptionList = &local_c;
    Wrap_ResetSetPairInvoke(*(undefined4 *)(in_ECX + 4),DAT_01106d90 ^ (uint)(local_20 + -0x2c));
  }
  ExceptionList = local_c;
  return 0;
}



// 0042bf60  Menu_RefreshTransitionState

/* AI guess (low): Menu_RefreshTransitionState - anim calls on several element handles
   AI name (med): Anim calls on element handles; refreshes transition state */

undefined4 Menu_RefreshTransitionState(undefined4 param_1)

{
  int in_ECX;
  
  if ((char)param_1 == '\0') {
    Wrap_StoreFirstInvoke_00429c60(*(undefined4 *)(in_ECX + 0x35148));
    Wrap_StoreFirstInvoke_00429c60(*(undefined4 *)(in_ECX + 0x3514c));
  }
  Xui_ForwardToBf02Checked(*(undefined4 *)(in_ECX + 0x3512c),&DAT_011b61d0);
  Xui_ForwardToBf02Checked(*(undefined4 *)(in_ECX + 0x35134),&DAT_011b5fc8);
  Xui_ForwardToBf02Checked(*(undefined4 *)(in_ECX + 0x35138),&DAT_011b5dc0);
  Lookup_ReadOutByHandle_00429cb0(*(undefined4 *)(in_ECX + 0x35148));
  Lookup_ReadOutByHandle_00429cb0(*(undefined4 *)(in_ECX + 0x3514c));
  if (*(int *)(in_ECX + 0x35150) != 0) {
    FUN_0042bbd0(param_1);
  }
  if (*(int *)(in_ECX + 0x35154) != 0) {
    FUN_0042bbd0(param_1);
  }
  Wrap_ObjResetInvoke_00429cf0(*(undefined4 *)(in_ECX + 0x35148));
  Wrap_ObjResetInvoke_00429cf0(*(undefined4 *)(in_ECX + 0x3514c));
  return 0;
}



// 0042c040  CPrivateLobby::vf07

void __thiscall CPrivateLobby::vf07(CPrivateLobby *this,undefined4 param_2,undefined4 param_3)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  bool bVar4;
  
  iVar2 = *(int *)(this + 0x35184);
  if (iVar2 == 1) {
    iVar2 = Query_GetIntOrZero(*(undefined4 *)(this + 0x3514c));
    if (0 < iVar2) {
      Wrap_ObjResetInvoke_00429cf0(*(undefined4 *)(this + 0x35148));
      uVar3 = *(undefined4 *)(this + 0x3514c);
      goto LAB_0042c0ce;
    }
LAB_0042c0d6:
    *(undefined4 *)(this + 0x35184) = 0;
  }
  else {
    if (iVar2 == 2) {
      iVar2 = Query_GetIntOrZero(*(undefined4 *)(this + 0x35148));
      if (iVar2 == 0) goto LAB_0042c0d6;
      Wrap_ObjResetInvoke_00429cf0(*(undefined4 *)(this + 0x3514c));
      uVar3 = *(undefined4 *)(this + 0x35148);
LAB_0042c0ce:
      Wrap_ObjResetInvoke_00429cf0(uVar3);
      goto LAB_0042c0d6;
    }
    if (iVar2 == 3) {
      Wrap_ObjResetInvoke_00429cf0(*(undefined4 *)(this + 0x3514c));
      uVar3 = *(undefined4 *)(this + 0x35148);
      goto LAB_0042c0ce;
    }
  }
  Xui_ForwardToBf02Checked(*(undefined4 *)(this + 0x35130),&DAT_011b5bb8);
  if ((int)*(float *)(this + 0x35188) != (int)DAT_011b6400) {
    if ((int)*(float *)(this + 0x35188) != -1) {
      Wrap_IfAudioEnabled(L"round_timer");
    }
    *(float *)(this + 0x35188) = DAT_011b6400;
  }
  if (this[0x26] != (CPrivateLobby)0x0) {
    this[0x26] = (CPrivateLobby)0x0;
    Menu_RefreshTransitionState(this[0x35180] == (CPrivateLobby)0x0);
    bVar4 = this[0x3517c] == DAT_011b63ef;
    if (!bVar4) {
      this[0x3517c] = DAT_011b63ef;
    }
    if (this[0x3517d] == DAT_011b63f0) {
      if (bVar4) goto LAB_0042c1ca;
    }
    else {
      this[0x3517d] = DAT_011b63f0;
    }
    if (DAT_011b63ef == (CPrivateLobby)0x0) {
      Xui_PropagateToChildrenChecked
                (*(undefined4 *)(this + 4),*(undefined4 *)(this + 0x35174),
                 *(undefined4 *)(this + 0x35174),*(undefined4 *)(this + 0x35178),0,1);
      uVar3 = *(undefined4 *)(this + 0x35118);
    }
    else {
      Xui_PropagateToChildrenChecked
                (*(undefined4 *)(this + 4),*(undefined4 *)(this + 0x3516c),
                 *(undefined4 *)(this + 0x3516c),*(undefined4 *)(this + 0x35170),0,1);
      uVar3 = *(undefined4 *)(this + 0x35114);
    }
    *(undefined4 *)(this + 0x4c) = uVar3;
    *(undefined4 *)(this + 0x48) = uVar3;
    pcVar1 = *(code **)(*(int *)this + 0x4c);
    *(undefined4 *)(this + 0x4c) = 0;
    (*pcVar1)();
  }
LAB_0042c1ca:
  iVar2 = Wrap_ReadOutViaHandle_00429c30(*(undefined4 *)(this + 0x3510c));
  if ((iVar2 == 0) || (this[0x3517c] != (CPrivateLobby)0x0)) {
    iVar2 = Wrap_ReadOutViaHandle_00429c30(*(undefined4 *)(this + 0x3510c));
    if ((iVar2 != 0) || (this[0x3517c] == (CPrivateLobby)0x0)) goto LAB_0042c209;
  }
  (**(code **)(*(int *)this + 0x4c))();
LAB_0042c209:
  (**(code **)(*(int *)this + 0x50))();
  CSRMainMenu::vf07((CSRMainMenu *)this,param_2,param_3);
  return;
}



// 0042c240  Ctor_SetTypeTag14_0042c240

/* AI guess (low): Init_Obj0x14WithOwner - Zeroes fields, sets type 0x14 and owner
   AI name (med): Zeroes fields, writes type tag 0x14 and owner */

void Ctor_SetTypeTag14_0042c240(void)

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



// 0042c260  w_memset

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



// 0042c280  InitZeroedWithValueA

/* AI name (med): Base init, memset, stores parameter in first field */

void InitZeroedWithValueA(undefined4 *param_1,undefined4 param_2)

{
  Ctor_SetTypeTag14_0042c240();
  w_memset();
  *param_1 = param_2;
  return;
}



// 0042c2b0  Init_ZeroFillStoreTag_0042c2b0

/* AI guess (low): Init_ZeroedWithValueA - Calls init helper, memset, stores value
   AI guess (low): Init_ZeroFillStore_0042c2b0 - Init helper, memset, stores value
   AI name (med): tag init helper, memset, stores one dword */

void Init_ZeroFillStoreTag_0042c2b0(undefined4 *param_1,undefined4 param_2)

{
  Ctor_SetTypeTag14_0042c240();
  w_memset();
  *param_1 = param_2;
  return;
}



// 0042c2e0  Ctor_InitPtrFieldA

/* AI name (med): zero-inits object via helper, stores pointer field */

void Ctor_InitPtrFieldA(undefined4 *param_1,undefined4 param_2)

{
  Ctor_SetTypeTag14_0042c240();
  w_memset();
  *param_1 = param_2;
  return;
}



// 0042c310  Reset_ZeroAfterInit2

/* AI name (med): Init helper then memset, same as Reset_ZeroAfterInit */

void Reset_ZeroAfterInit2(void)

{
  Ctor_SetTypeTag14_0042c240();
  w_memset();
  return;
}



// 0042c330  Vec4_Set

/* AI name (med): Zeroes memory and stores four dwords */

void Vec4_Set(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
             undefined4 param_5)

{
  Ctor_SetTypeTag14_0042c240();
  w_memset();
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  param_1[3] = param_5;
  return;
}



// 0042c370  Wrap_InitValueAInvoke

/* AI guess (low): Wrap_XuiReleaseAlt - same pattern as Xui_ReleaseWithScratch
   AI guess (low): Xui_CallWithScratch_0042c370 - Init helper then generic handle call
   AI name (med): init helper on temp, then handle invoke */

void Wrap_InitValueAInvoke(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  InitZeroedWithValueA(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// 0042c3a0  Wrap_ReadFirstOutViaHandle

/* AI guess (low): Unk_CallAndReturnFirst - calls helpers, returns first out value
   AI guess (low): Unk_CallAndReturnFirst - Calls helpers, returns first out value
   AI name (med): reset helper, handle invoke, writes out pointer */

undefined4 Wrap_ReadFirstOutViaHandle(undefined4 param_1)

{
  undefined4 *unaff_ESI;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  Reset_ZeroAfterInit2(&local_1c);
  Resource_InvokeChainForHandle(param_1,local_14);
  if (unaff_ESI != (undefined4 *)0x0) {
    *unaff_ESI = local_18;
  }
  return local_1c;
}



// 0042c3e0  Xui_ResolveAndQueryObject

/* AI guess (low): Xui_ResolveAndQueryObject - resolves id then queries value via lookup
   AI name (med): Resolves id via FUN_00b75ba6, then queries value */

void Xui_ResolveAndQueryObject(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_3c [20];
  undefined1 local_28 [40];
  
  Vec4_Set(local_28,0,0,0);
  puVar2 = local_3c;
  uVar1 = FUN_00b75ba6(param_1);
  Resource_InvokeChainForHandle(uVar1,puVar2);
  return;
}



// 0042c420  Wrap_CtorPtrFieldAInvoke

/* AI guess (low): Unk_CallWithScratch - two calls with stack scratch, purpose unclear
   AI guess (low): Xui_CallWithScratch_0042c420 - Two calls with stack scratch; purpose unclear
   AI name (med): ctor pointer-field init on temp, then invoke */

void Wrap_CtorPtrFieldAInvoke(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  Ctor_InitPtrFieldA(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// 0042c4e0  Global_SetFlag010ef760

/* AI guess (low): SetGlobalFlag_010ef760 - Sets global DAT_010ef760 to 1
   AI name (med): Sets global DAT_010ef760 to 1 */

void Global_SetFlag010ef760(void)

{
  DAT_010ef760 = 1;
  return;
}



// 0042c500  Class_IsStateActive

/* AI name (med): Field +0xf60 not 0 or 1 returns true */

undefined4 Class_IsStateActive(void)

{
  int in_ECX;
  
  if ((*(int *)(in_ECX + 0xf60) == 0) || (*(int *)(in_ECX + 0xf60) == 1)) {
    return 0;
  }
  return 1;
}



// 0042c580  CPublicLobby::vf13
// (thunk/external - skipped)

// 0042c590  CPrivateLobby::vf04

void __thiscall
CPrivateLobby::vf04(CPrivateLobby *this,int param_2,undefined4 param_3,undefined4 param_4)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2b748;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (param_2 == *(int *)(this + 0x35168)) {
    DAT_010ef760 = 0;
    local_4 = 0;
    CPublicLobby::vf04((CPublicLobby *)this,param_2,param_3,param_4);
    DAT_010ef760 = 1;
    ExceptionList = local_c;
    return;
  }
  CPublicLobby::vf04((CPublicLobby *)this,param_2,param_3,param_4);
  ExceptionList = local_c;
  return;
}



// 0042c620  Class_UpdateIfReady

/* AI guess (low): Class_UpdateIfReady - Conditional call to helper after predicate
   AI name (med): Calls predicate 0042b6d0, then State_TryAdvanceToLoading */

void Class_UpdateIfReady(void)

{
  char cVar1;
  
  cVar1 = GetActiveSlotFlag0x106();
  if (cVar1 == '\0') {
    return;
  }
  State_TryAdvanceToLoading();
  return;
}



// 0042c640  CPublicLobby::vf03

undefined4 __thiscall
CPublicLobby::vf03(CPublicLobby *this,int param_2,undefined4 param_3,int *param_4)

{
  undefined4 uVar1;
  
  if (param_2 == *(int *)(this + 0x35114)) {
    *param_4 = 1;
  }
  if (param_2 == *(int *)(this + 0xc)) {
    DAT_0109ac39 = 0;
    std::bad_alloc::ctor_dtor(*(undefined4 *)(this + 4),6);
    *param_4 = 1;
  }
  else if (*param_4 == 0) {
    uVar1 = CSRBaseLobby::vf03((CSRBaseLobby *)this,param_2,param_3,param_4);
    return uVar1;
  }
  return 0;
}



// 0042c6a0  CPublicLobby::vf0C

undefined4 __thiscall CPublicLobby::vf0C(CPublicLobby *this,int *param_2,int *param_3)

{
  undefined4 uVar1;
  
  if (*param_2 == 1) {
    if (this[0x3510a] == (CPublicLobby)0x0) {
      Wrap_ErrCode4();
      Wrap_ErrCode1(1);
      Wrap_ErrCode5();
      *(undefined1 *)(DAT_011b63d8 + 0xb4) = 1;
    }
    *param_3 = 1;
  }
  else {
    DAT_0109ac39 = 1;
  }
  this[0x3510a] = (CPublicLobby)0x0;
  if (*param_3 == 0) {
    uVar1 = CPrivateLobby::vf0C((CPrivateLobby *)this,param_2,param_3);
    return uVar1;
  }
  return 0;
}



// 0042c710  CPublicLobby::vf14

void __thiscall CPublicLobby::vf14(CPublicLobby *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = Wrap_ReadFirstOutViaHandle(*(undefined4 *)(this + 0x35148));
  iVar2 = Wrap_ReadFirstOutViaHandle(*(undefined4 *)(this + 0x3514c));
  if (iVar1 == iVar2) {
    if (iVar1 == -1) {
      return;
    }
    iVar3 = *(int *)(this + 0x35150);
    iVar2 = iVar1;
  }
  else if (iVar1 == -1) {
    iVar3 = *(int *)(this + 0x35154);
  }
  else {
    iVar3 = *(int *)(this + 0x35150);
    iVar2 = iVar1;
  }
  if (iVar3 != 0) {
    if (*(char *)((*(byte *)(iVar3 + 0x50) + 3) * 0x10 + iVar2 + iVar3) != '\0') {
      Xui_SetRangeChecked(*(undefined4 *)(this + 0x1c),L"publicme",L"publicme",L"endpublicme");
      this[0x34] = (CPublicLobby)0x0;
      return;
    }
    Xui_SetRangeChecked(*(undefined4 *)(this + 0x1c),L"publicnotme",L"publicnotme",L"endpublicnotme"
                       );
    this[0x34] = (CPublicLobby)0x0;
  }
  return;
}



// 0042c8d0  Shell_BeginSecondaryTransition

/* AI name (med): same transition flow as Shell_BeginScreenTransition */

int Shell_BeginSecondaryTransition(undefined4 param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  int iVar2;
  int local_28;
  int local_24;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  if (DAT_011e3168 == 0) {
    iVar1 = Xui_LoadScenePathAndDispatch(L"srshell.xzp",&DAT_011e2f60,1,0,param_1,param_2);
    if ((iVar1 == 0) && (DAT_011e3168 != 0)) {
      *(undefined1 *)(DAT_011e3168 + 0x27) = 1;
      *(undefined1 *)(DAT_011e3168 + 0x28) = 0;
    }
    return iVar1;
  }
  if (((*(int *)(DAT_011b63d8 + 0x68) == DAT_011e3168) && (*(int *)(DAT_011b63d8 + 100) == 0)) ||
     (*(int *)(DAT_011b63d8 + 100) == DAT_011e3168)) {
    return 0;
  }
  *(undefined4 *)(DAT_011e3168 + 0x2c) = param_1;
  *(undefined4 *)(DAT_011e3168 + 0x30) = param_2;
  local_1c = param_1;
  local_18 = param_2;
  Init_ZeroFillStoreTag_0042c2b0(local_20,&local_1c);
  iVar1 = Resource_InvokeChainForHandle(*(undefined4 *)(DAT_011e3168 + 4),local_14);
  if (param_3 == '\0') {
    iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e3168 + 4),L"TransBackTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e3168 + 4),L"EndTransBackTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        Xui_PropagateToChildrenChecked
                  (*(undefined4 *)(DAT_011e3168 + 4),local_28,local_28,local_24,0,1);
      }
    }
  }
  else {
    iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e3168 + 4),L"TransTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e3168 + 4),L"EndTransTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        Xui_PropagateToChildrenChecked
                  (*(undefined4 *)(DAT_011e3168 + 4),local_28,local_28,local_24,0,1);
        return iVar1;
      }
    }
  }
  return iVar1;
}



// 0042ca70  Game_StartSceneTransition

/* AI name (high): srshell.xzp level load; TransTo/TransBackTo markers */

int Game_StartSceneTransition(undefined4 param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  int iVar2;
  int local_28;
  int local_24;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  if (DAT_011e3590 == 0) {
    iVar1 = Xui_LoadScenePathAndDispatch(L"srshell.xzp",&DAT_011e3388,1,0,param_1,param_2);
    if ((iVar1 == 0) && (DAT_011e3590 != 0)) {
      *(undefined1 *)(DAT_011e3590 + 0x27) = 1;
      *(undefined1 *)(DAT_011e3590 + 0x28) = 0;
    }
    return iVar1;
  }
  if (((*(int *)(DAT_011b63d8 + 0x68) == DAT_011e3590) && (*(int *)(DAT_011b63d8 + 100) == 0)) ||
     (*(int *)(DAT_011b63d8 + 100) == DAT_011e3590)) {
    return 0;
  }
  *(undefined4 *)(DAT_011e3590 + 0x2c) = param_1;
  *(undefined4 *)(DAT_011e3590 + 0x30) = param_2;
  local_1c = param_1;
  local_18 = param_2;
  Init_ZeroFillStoreTag_0042c2b0(local_20,&local_1c);
  iVar1 = Resource_InvokeChainForHandle(*(undefined4 *)(DAT_011e3590 + 4),local_14);
  if (param_3 == '\0') {
    iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e3590 + 4),L"TransBackTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e3590 + 4),L"EndTransBackTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        Xui_PropagateToChildrenChecked
                  (*(undefined4 *)(DAT_011e3590 + 4),local_28,local_28,local_24,0,1);
      }
    }
  }
  else {
    iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e3590 + 4),L"TransTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e3590 + 4),L"EndTransTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        Xui_PropagateToChildrenChecked
                  (*(undefined4 *)(DAT_011e3590 + 4),local_28,local_28,local_24,0,1);
        return iVar1;
      }
    }
  }
  return iVar1;
}



// 0042cc10  CPrivateLobby::vf02

undefined4 __thiscall CPrivateLobby::vf02(CPrivateLobby *this,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  DAT_011e20f0 = this;
  SceneMgr_SetActiveView(this,1,0);
  uVar1 = CSRBaseLobby::vf02((CSRBaseLobby *)this,param_2,param_3);
  if (3 < *(uint *)(this + 0x2c)) {
    if (*(uint *)(DAT_01279fd8 + 0x20) < 4) {
      *(uint *)(this + 0x2c) = *(uint *)(DAT_01279fd8 + 0x20);
    }
    else {
      *(undefined4 *)(this + 0x2c) = 4;
    }
  }
  iVar2 = Mgr_ResolveNamedEntryAndWalk(L"btn_Stop",this + 0x35168);
  if (iVar2 != 0) {
    *(undefined4 *)(this + 0x35168) = 0;
  }
  Xui_GetValueByName(*(undefined4 *)(this + 4),L"CountdownHost",this + 0x35190);
  Xui_GetValueByName(*(undefined4 *)(this + 4),L"endCountdownHost",this + 0x35194);
  Xui_GetValueByName(*(undefined4 *)(this + 4),L"CountdownClient",this + 0x35198);
  Xui_GetValueByName(*(undefined4 *)(this + 4),L"endCountdownClient",this + 0x3519c);
  this[0x351a1] = (CPrivateLobby)0x0;
  this[0x351a0] = (CPrivateLobby)0x0;
  this[0x351a2] = (CPrivateLobby)0x0;
  this[0x351a3] = (CPrivateLobby)0x1;
  return uVar1;
}



// 0042cd00  CPrivateLobby::vf03

undefined4 __thiscall
CPrivateLobby::vf03(CPrivateLobby *this,int param_2,undefined4 param_3,int *param_4)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e2b778;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_e + -0x12);
  ExceptionList = &local_c;
  if (param_2 == *(int *)(this + 0x35114)) {
    Xui_PlaySoundAccept(uVar1);
    *param_4 = 1;
    Shell_BeginSecondaryTransition(*(undefined4 *)(this + 0x2c),*(undefined4 *)(this + 0x30),1);
    goto LAB_0042ce3e;
  }
  if (param_2 != *(int *)(this + 0x3510c)) {
    if (param_2 == *(int *)(this + 0x35120)) {
      Xui_PlaySoundAccept(uVar1);
      *param_4 = 1;
      Game_StartSceneTransition(*(undefined4 *)(this + 0x2c),*(undefined4 *)(this + 0x30),1);
    }
    else {
      if (((param_2 == *(int *)(this + 0xc)) && (this[0x3517e] != (CPrivateLobby)0x0)) &&
         (DAT_011b63ef != '\0')) {
        XuiSound_LoadBack();
      }
      else {
        if (param_2 != *(int *)(this + 0x35168)) goto LAB_0042ce3e;
        Xui_PlaySoundAccept(uVar1);
      }
      *param_4 = 1;
      this[0x3517e] = (CPrivateLobby)0x0;
      Wrap_ErrCode0xC();
    }
    goto LAB_0042ce3e;
  }
  AK::SoundEngine::RenderAudio_dup();
  uStack_4 = 0;
  if (DAT_0193e588 == 7) {
    uVar1 = Obj_GetNestedDword200();
    uVar2 = (**(code **)(DAT_0193e520 + 0x1c))();
    if (uVar2 < uVar1) {
      std::bad_alloc::ctor_dtor(0,0xd);
    }
    else {
      if ((DAT_0193e588 == 0) || (DAT_0193e52c != 1)) goto LAB_0042cdcb;
      this[0x3517e] = (CPrivateLobby)0x1;
      Wrap_ErrCode0xD();
    }
    *param_4 = 1;
  }
LAB_0042cdcb:
  uStack_4 = 0xffffffff;
  Network_CheckLockHoldTime();
LAB_0042ce3e:
  if (*param_4 == 0) {
    uVar3 = CSRBaseLobby::vf03((CSRBaseLobby *)this,param_2,param_3,param_4);
  }
  else {
    uVar3 = 0;
  }
  ExceptionList = local_c;
  return uVar3;
}



// 0042ce70  CPublicLobby::vf02

undefined4 __thiscall CPublicLobby::vf02(CPublicLobby *this,undefined4 param_2,undefined4 param_3)

{
  DAT_011e20f4 = this;
  SceneMgr_SetActiveView(this,1,0);
  CSRBaseLobby::vf02((CSRBaseLobby *)this,param_2,param_3);
  if (3 < *(uint *)(this + 0x2c)) {
    if (*(uint *)(DAT_01279fd8 + 0x20) < 4) {
      *(uint *)(this + 0x2c) = *(uint *)(DAT_01279fd8 + 0x20);
    }
    else {
      *(undefined4 *)(this + 0x2c) = 4;
    }
  }
  this[0x35190] = (CPublicLobby)0x0;
  if (DAT_011b63e8 == '\0') {
    if (*(uint *)(this + 0x2c) < 4) {
      std::bad_alloc::ctor_dtor(0x17,0,*(undefined4 *)(this + 0x2c));
    }
    this[0x35190] = (CPublicLobby)0x1;
  }
  *(undefined4 *)(this + 0x35194) = 0xffffffff;
  *(undefined4 *)(this + 0x35198) = 0xffffffff;
  Wrap_CtorPtrFieldAInvoke(*(undefined4 *)(this + 0x35118));
  Wrap_InitValueAInvoke(*(undefined4 *)(this + 0x35118));
  AK::SoundEngine::RenderAudio_dup();
  if ((DAT_0193ebec == '\0') && (DAT_0193ebf6 == '\0')) {
    Wrap_CtorPtrFieldAInvoke(*(undefined4 *)(this + 0x35118));
    Wrap_InitValueAInvoke(*(undefined4 *)(this + 0x35118));
    Xui_ResolveAndQueryObject(*(undefined4 *)(this + 0x35118));
  }
  Network_CheckLockHoldTime();
  *(undefined4 *)(this + 0x4c) = *(undefined4 *)(this + 0x3511c);
  *(undefined4 *)(this + 0x48) = *(undefined4 *)(this + 0x3511c);
  this[0x35191] = (CPublicLobby)0x0;
  return 0;
}



// 0042d010  CPrivateLobby::vf12

void __thiscall CPrivateLobby::vf12(CPrivateLobby *this)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  undefined1 auStack_16 [2];
  undefined4 uStack_14;
  int iStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e2b7b0;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  CSRBaseLobby::vf12((CSRBaseLobby *)this,DAT_01106d90 ^ (uint)(auStack_16 + -0x12));
  if ((this[0x351a0] == DAT_011b63f3) && (this[0x351a3] == (CPrivateLobby)0x0)) goto LAB_0042d12e;
  this[0x351a3] = (CPrivateLobby)0x0;
  bVar6 = DAT_011b63f3 == (CPrivateLobby)0x0;
  this[0x351a0] = DAT_011b63f3;
  if (bVar6) {
    if (DAT_011b63ef == '\0') {
      Xui_PropagateToChildrenChecked
                (*(undefined4 *)(this + 4),*(undefined4 *)(this + 0x35174),
                 *(undefined4 *)(this + 0x35174),*(undefined4 *)(this + 0x35178),0,1);
      goto LAB_0042d12e;
    }
    Xui_PropagateToChildrenChecked
              (*(undefined4 *)(this + 4),*(undefined4 *)(this + 0x3516c),
               *(undefined4 *)(this + 0x3516c),*(undefined4 *)(this + 0x35170),0,1);
    uVar2 = *(undefined4 *)(this + 0x3510c);
  }
  else {
    if (DAT_011b63ef == '\0') {
      Xui_PropagateToChildrenChecked
                (*(undefined4 *)(this + 4),*(undefined4 *)(this + 0x35198),
                 *(undefined4 *)(this + 0x35198),*(undefined4 *)(this + 0x3519c),0,1);
      goto LAB_0042d12e;
    }
    Xui_PropagateToChildrenChecked
              (*(undefined4 *)(this + 4),*(undefined4 *)(this + 0x35190),
               *(undefined4 *)(this + 0x35190),*(undefined4 *)(this + 0x35194),0,1);
    iVar5 = *(int *)(this + 0x35168);
    iVar3 = Get_Global019885c4();
    if (iVar3 == iVar5) goto LAB_0042d12e;
    Obj_SetFlagAndRefresh(*(undefined4 *)(this + 0x35168));
    Wrap_RegisterSlotFF(*(undefined4 *)(this + 0x35168));
    uVar2 = *(undefined4 *)(this + 0x35168);
  }
  *(undefined4 *)(this + 0x48) = uVar2;
  *(undefined4 *)(this + 0x4c) = uVar2;
LAB_0042d12e:
  if ((DAT_011b63ef != '\0') && (this[0x351a0] != (CPrivateLobby)0x0)) {
    iVar5 = *(int *)(this + 0x35168);
    iVar3 = Get_Global019885c4();
    if (iVar3 != iVar5) {
      Obj_SetFlagAndRefresh(*(undefined4 *)(this + 0x35168));
      Wrap_RegisterSlotFF(*(undefined4 *)(this + 0x35168));
      *(undefined4 *)(this + 0x4c) = *(undefined4 *)(this + 0x35168);
      *(undefined4 *)(this + 0x48) = *(undefined4 *)(this + 0x35168);
    }
  }
  AK::SoundEngine::RenderAudio_dup();
  uStack_4 = 0;
  if (DAT_0193e588 == 7) {
    if ((DAT_0193f480 == 0) || (DAT_0193f480 == 1)) {
      if (((DAT_011b63ef != '\0') && (this[0x3517e] != (CPrivateLobby)0x0)) &&
         (DAT_011b63f3 == (CPrivateLobby)0x0)) {
        Wrap_ErrCode3();
      }
      if (this[0x351a2] != (CPrivateLobby)0x0) {
        this[0x351a2] = (CPrivateLobby)0x0;
        uStack_14 = 0;
        uStack_4 = CONCAT31(uStack_4._1_3_,1);
        iStack_10 = Obj_GetNestedPtrPlus8();
        iVar5 = *(int *)(iStack_10 + 0x54);
        iStack_10 = iStack_10 + 0x60;
        if (iVar5 != iStack_10) {
          do {
            cVar1 = Str_IsBlankWide();
            if (cVar1 == '\0') break;
            iVar3 = __RTDynamicCast(*(undefined4 *)(iVar5 + 0x50),0,
                                    &Netlib::User::RTTI_Type_Descriptor,
                                    &PCNetwork::GameUser::RTTI_Type_Descriptor,0);
            iVar5 = *(int *)(iVar5 + 0x54);
            cVar1 = Wrap_ListScanForKey(iVar3 + 0xa8);
            if (cVar1 != '\0') {
              iVar4 = Thunk_FUN_0065a760(iVar3 + 0xa8);
              if (*(char *)(iVar4 + 0x1b1) != '\0') {
                std::bad_alloc::ctor_dtor(iVar3 + 0xf4);
              }
            }
          } while (iVar5 != iStack_10);
        }
        cVar1 = Str_IsBlankWide();
        if (cVar1 == '\0') {
          std::bad_alloc::ctor_dtor(*(undefined4 *)(this + 4),0x36,0,&uStack_14);
        }
        StrBuf_Release();
      }
    }
    else if ((this[0x351a2] == (CPrivateLobby)0x0) &&
            ((DAT_0193f324 == '\0' && (this[0x351a2] = (CPrivateLobby)0x1, DAT_011b63ef != '\0'))))
    {
      std::bad_alloc::ctor_dtor(*(undefined4 *)(this + 4),0x35);
    }
  }
  uStack_4 = 0xffffffff;
  Network_CheckLockHoldTime();
  ExceptionList = local_c;
  return;
}



// 0042d2e0  CPublicLobby::vf12

void __thiscall CPublicLobby::vf12(CPublicLobby *this)

{
  bool bVar1;
  char cVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  undefined1 auStack_6c [2];
  undefined1 uStack_6a;
  char cStack_69;
  undefined4 uStack_68;
  undefined4 uStack_64;
  Moniker aMStack_60 [80];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e2b7d8;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)auStack_6c;
  ExceptionList = &local_c;
  CSRBaseLobby::vf12((CSRBaseLobby *)this,DAT_01106d90 ^ (uint)(auStack_6c + -0x10));
  if (this[0x35191] == (CPublicLobby)0x0) {
    AK::SoundEngine::RenderAudio_dup();
    uStack_4 = 0;
    if (((DAT_019401c8 == 7) && (DAT_0193e588 == 7)) && (uVar4 = Obj_GetNestedDword200(), 1 < uVar4)
       ) {
      iVar5 = Obj_GetNestedPtrPlus8();
      iVar8 = *(int *)(iVar5 + 0x54);
      bVar1 = false;
      while (iVar8 != iVar5 + 0x60) {
        iVar6 = __RTDynamicCast(*(undefined4 *)(iVar8 + 0x50),0,&Netlib::User::RTTI_Type_Descriptor,
                                &PCNetwork::PartyUser::RTTI_Type_Descriptor,0);
        if (iVar6 == 0) goto LAB_0042d434;
        uVar7 = Wrap_Tree_FindValueOrZero
                          (iVar6 + 0x58,0,&Netlib::User::RTTI_Type_Descriptor,
                           &PCNetwork::GameUser::RTTI_Type_Descriptor,0);
        iVar6 = __RTDynamicCast(uVar7);
        if (iVar6 == 0) goto LAB_0042d434;
        iVar8 = *(int *)(iVar8 + 0x54);
        if (*(int *)(iVar6 + 0x18c) != DAT_011b63f4) {
          bVar1 = true;
        }
      }
      this[0x35191] = (CPublicLobby)0x1;
      if (bVar1) {
        if (DAT_01941768 == '\0') {
          if (DAT_011b63dd == '\0') {
            uVar7 = 0x3c;
          }
          else {
            uVar7 = 0x3e;
          }
          std::bad_alloc::ctor_dtor(0,uVar7);
          DAT_01941768 = '\x01';
        }
      }
      else {
        if (DAT_01941768 != '\0') {
          std::bad_alloc::ctor_dtor(0,0x3d);
        }
        DAT_01941768 = '\0';
      }
    }
LAB_0042d434:
    uStack_4 = 0xffffffff;
    Network_CheckLockHoldTime();
  }
  (**(code **)(*DAT_01277b7c + 0x90))();
  if (DAT_0193e588 != 7) goto LAB_0042d6f1;
  uVar7 = (**(code **)(DAT_0193e520 + 0x1c))();
  iVar8 = Select_FieldByRangeBand(uVar7);
  iVar5 = Table_CountFreeSlots(1);
  iVar6 = Table_CountFreeSlots(0);
  cVar3 = DAT_011b63dd;
  if (((iVar5 + iVar6 < iVar8) && (DAT_011b63dd == '\0')) && (cVar2 = FUN_0040f8e0(), cVar2 == '\0')
     ) {
    if (*(int *)(DAT_011b63d8 + 100) != 0) {
      Class_ResetField38(0xff);
    }
    iVar8 = Obj_GetSubobjectAt0xFB8();
    if (*(char *)(iVar8 + 8) != '\0') {
      Wrap_AuthorizeFactoryTxn(0,0x40a00000);
    }
    UIShell_EnterScreen(*(undefined4 *)(this + 0x2c),*(undefined4 *)(this + 0x30),1);
    goto LAB_0042d6f1;
  }
  if (this[0x35190] != (CPublicLobby)0x0) {
    if ((DAT_011b63f4 == 0) || (DAT_011b63f4 == 1)) {
      DAT_010efab0 = DAT_011b63f4 == 0;
      DAT_0109ac39 = 0;
      Shell_TransitionTo(*(undefined4 *)(this + 0x2c),*(undefined4 *)(this + 0x30),1);
      this[0x35190] = (CPublicLobby)0x0;
    }
    goto LAB_0042d6f1;
  }
  if ((((DAT_0127905c == 0) || (cVar3 == '\0')) || (3 < *(uint *)(this + 0x2c))) ||
     (Netlib::Moniker::ctor_dtor(aMStack_60,(&DAT_0153cdc0)[*(int *)(this + 0x2c)] + 8),
     DAT_0193e588 != 7)) goto LAB_0042d6f1;
  iVar8 = List_CountMatching(0);
  if (iVar8 < 1) {
LAB_0042d5bf:
    cStack_69 = '\0';
  }
  else {
    Class_SetHandle(1);
    iVar8 = Lookup_GetRefByIdChain(&uStack_68);
    cStack_69 = '\x01';
    if (iVar8 < 1) goto LAB_0042d5bf;
  }
  uVar4 = Obj_GetNestedDword200();
  cVar3 = Wrap_Call_0065bc70(aMStack_60);
  if ((cVar3 != '\0') && (1 < uVar4)) {
    iVar8 = Net_CastUserToGameUser(aMStack_60);
    piVar9 = (int *)Net_CastToGameClient(iVar8 + 0xa8);
    iVar8 = Obj_GetSubobjectAt0xFB8();
    cVar3 = (**(code **)(*piVar9 + 8))();
    if (cVar3 == '\0') {
      if (*(int *)(iVar8 + 0x8c) == 2) {
        iVar5 = *(int *)(this + 0x35194);
        if (iVar5 == -1) {
          *(undefined4 *)(this + 0x35194) = *(undefined4 *)(iVar8 + 0x98);
        }
        else {
          if (cStack_69 == '\0') {
            uVar4 = FUN_0040f8e0();
            iVar6 = (uVar4 & 0xff) * 2;
          }
          else {
            iVar6 = 0;
          }
          if (iVar5 == (*(int *)(iVar8 + 0x98) - iVar6) + -1) {
            if ((DAT_019401c8 == 7) && (DAT_01940f64 == '\0')) {
              Party_OnLeaderLeft();
              uStack_68 = 0x12;
              (**(code **)(DAT_01940160 + 0x14))(&uStack_68);
            }
            if (DAT_0193f324 == '\0') {
              uStack_64 = 0x12;
              (**(code **)(DAT_0193e520 + 0x14))(&uStack_64);
              DAT_0109ac39 = 1;
            }
          }
        }
      }
    }
    else {
      *(undefined4 *)(this + 0x35194) = 0xffffffff;
    }
  }
LAB_0042d6f1:
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)auStack_6c);
  return;
}



// 0042d710  CSRNullScreen::vf02

undefined4 __thiscall CSRNullScreen::vf02(CSRNullScreen *this)

{
  DAT_011e2300 = this;
  SceneMgr_SetActiveView(this,0,0);
  return 0;
}



// 0042d730  CSRNullScreen::vf03

undefined4 __thiscall CSRNullScreen::vf03(void)

{
  undefined4 *in_stack_0000000c;
  
  *in_stack_0000000c = 1;
  return 0;
}



// 0042d740  CSRNullScreen::vf07

undefined4 __thiscall CSRNullScreen::vf07(void)

{
  return 0;
}



// 0042d750  Obj_InitTypeTag14

/* AI name (med): zeroes fields, stores tag 0x14 and ECX */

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



// 0042d770  w_memset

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



// 0042d790  Obj_ResetAndStore

/* AI name (med): Calls reset helper, memsets, stores parameter */

void Obj_ResetAndStore(undefined4 *param_1,undefined4 param_2)

{
  Obj_InitTypeTag14();
  w_memset();
  *param_1 = param_2;
  return;
}



// 0042d7c0  Init_Quad4Fields

/* AI name (med): memset then stores four dwords */

void Init_Quad4Fields(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                     undefined4 param_5)

{
  Obj_InitTypeTag14();
  w_memset();
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  param_1[3] = param_5;
  return;
}



// 0042d800  Wrap_ObjResetStoreInvoke

/* AI guess (low): Unk_Wrap_0042D790 - Calls 0042D790 then helper 00B7ADF4
   AI guess (low): Xui_CallWithScratch_0042d800 - Helper with local buffer, then handle call
   AI name (med): reset helper on temp, then handle invoke */

void Wrap_ObjResetStoreInvoke(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  Obj_ResetAndStore(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// 0042d830  Xui_RefreshHandleRect

/* AI guess (low): Xui_RefreshHandleRect - builds rect then calls handle-based Xui function
   AI guess (low): Xui_RefreshHandleRect - Builds rect, calls handle-based Xui function
   AI name (med): builds quad rect, then handle-based call */

void Xui_RefreshHandleRect(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_3c [20];
  undefined1 local_28 [40];
  
  Init_Quad4Fields(local_28,0,0,0);
  puVar2 = local_3c;
  uVar1 = FUN_00b75ba6(param_1);
  Resource_InvokeChainForHandle(uVar1,puVar2);
  return;
}



// 0042d8b0  CSRBasicTrainingLoading::ctor_dtor

void __thiscall CSRBasicTrainingLoading::ctor_dtor(CSRBasicTrainingLoading *this)

{
  *(undefined ***)this = vftable;
  Xui_ApplyFlagsInit(*(undefined4 *)(this + 0x74),0xffffffff);
  Handle_ValidateAndFinalize(*(undefined4 *)(this + 0x74));
  Registry_MarkEntryLocked(*(undefined4 *)(this + 4),0x3ef);
  DAT_011e2510 = 0;
  return;
}



// 0042d8f0  CSRBasicTrainingLoading::vf08

void __thiscall
CSRBasicTrainingLoading::vf08(CSRBasicTrainingLoading *this,undefined4 param_2,undefined4 *param_3)

{
  *(int *)(this + 0xb8) = *(int *)(this + 0xb8) + 1;
  if (*(int *)(this + 0xb8) < 0x5f) {
    Obj_SetValueOrError(*(undefined4 *)(this + 0x54),*(int *)(this + 0xb8));
  }
  *param_3 = 1;
  CSRMainMenu::vf08((CSRMainMenu *)this,param_2,param_3);
  return;
}



// 0042d930  Weapons_PickUniqueRandom

/* AI name (med): random unique index from sniperrifle table, creates weapon */

void Weapons_PickUniqueRandom(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  int *piVar4;
  float10 fVar5;
  
  fVar5 = (float10)Timer_GetPerfCounterSeconds();
  *(double *)(in_ECX + 0xa8) = (double)fVar5;
  do {
    iVar2 = Rand_NextWord();
    iVar2 = iVar2 % 0x4c;
    iVar3 = 0;
    piVar4 = (int *)(in_ECX + 0x7c);
    do {
      if (*piVar4 == iVar2) {
        iVar2 = -1;
      }
      if (*piVar4 == -1) {
        *(int *)(in_ECX + 0x7c + iVar3 * 4) = iVar2;
        break;
      }
      iVar3 = iVar3 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar3 < 10);
    if (iVar2 != -1) {
      Xui_FindNamedEntryChecked
                (*(undefined4 *)(in_ECX + 0x74),(&PTR_u_sniperrifle1_010ef850)[iVar2],
                 (undefined4 *)(in_ECX + 0x78));
      uVar1 = *(undefined4 *)(in_ECX + 0x5c);
      Obj_ReleaseLookupEntry(*(undefined4 *)(in_ECX + 0x78));
      Xui_RefreshHandleRect(uVar1);
      return;
    }
  } while( true );
}



// 0042d9c0  CSRBasicTrainingLoading::vf07

void __thiscall
CSRBasicTrainingLoading::vf07(CSRBasicTrainingLoading *this,undefined4 param_2,undefined4 param_3)

{
  float10 fVar1;
  
  fVar1 = (float10)Timer_GetPerfCounterSeconds();
  if ((float10)10.0 < fVar1 - (float10)*(double *)(this + 0xa8)) {
    Weapons_PickUniqueRandom();
  }
  CSRMainMenu::vf07((CSRMainMenu *)this,param_2,param_3);
  return;
}



// 0042da00  CSRBasicTrainingLoading::vf02

/* WARNING: Removing unreachable block (ram,0x0042de0a) */
/* WARNING: Removing unreachable block (ram,0x0042de14) */
/* WARNING: Removing unreachable block (ram,0x0042ddbf) */
/* WARNING: Removing unreachable block (ram,0x0042ddc9) */
/* WARNING: Removing unreachable block (ram,0x0042dd99) */
/* WARNING: Removing unreachable block (ram,0x0042dda3) */
/* WARNING: Removing unreachable block (ram,0x0042dde5) */
/* WARNING: Removing unreachable block (ram,0x0042ddef) */
/* WARNING: Removing unreachable block (ram,0x0042de30) */
/* WARNING: Removing unreachable block (ram,0x0042de3a) */

undefined4 __thiscall
CSRBasicTrainingLoading::vf02(CSRBasicTrainingLoading *this,undefined4 param_2,undefined4 param_3)

{
  CSRBasicTrainingLoading *pCVar1;
  CSRBasicTrainingLoading *pCVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  float10 fVar6;
  wchar_t *pwVar7;
  undefined1 auStack_1e [18];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2b828;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStack_1e + -0x12);
  ExceptionList = &local_c;
  DAT_011e2510 = this;
  SceneMgr_SetActiveView(this,1,0);
  *(undefined4 *)(this + 0xb0) = 0;
  *(undefined4 *)(this + 0xb4) = 100;
  *(undefined4 *)(this + 0xb8) = 0;
  Wrap_EntryLockedUpdate(L"SR_ContextHelp_Tips",&DAT_00f0d35c,this + 0x74);
  fVar6 = (float10)Timer_GetPerfCounterSeconds(uVar3);
  *(double *)(this + 0xa8) = (double)fVar6;
  *(undefined4 *)(this + 0x7c) = 0xffffffff;
  *(undefined4 *)(this + 0x80) = 0xffffffff;
  *(undefined4 *)(this + 0x84) = 0xffffffff;
  *(undefined4 *)(this + 0x88) = 0xffffffff;
  *(undefined4 *)(this + 0x8c) = 0xffffffff;
  *(undefined4 *)(this + 0x90) = 0xffffffff;
  *(undefined4 *)(this + 0x94) = 0xffffffff;
  *(undefined4 *)(this + 0x98) = 0xffffffff;
  *(undefined4 *)(this + 0x9c) = 0xffffffff;
  *(undefined4 *)(this + 0xa0) = 0xffffffff;
  local_4 = 4;
  (**(code **)(*DAT_01277b7c + 0x90))();
  iVar4 = Table_GetValueById(&DAT_010eea08);
  switch(*(undefined4 *)(iVar4 + 0x48)) {
  case 0:
  case 1:
    std::bad_alloc::ctor_dtor(L"frame_header_chapter1");
    std::bad_alloc::ctor_dtor(L"Learn_txt_Chapter1");
    std::bad_alloc::ctor_dtor(L"img_chapter1_vision");
    std::bad_alloc::ctor_dtor(L"img_chapter1_teleport");
    pwVar7 = L"img_chapter1_glider";
    break;
  case 2:
    std::bad_alloc::ctor_dtor(L"frame_header_chapter2");
    std::bad_alloc::ctor_dtor(L"Learn_txt_Chapter2");
    std::bad_alloc::ctor_dtor(L"img_chapter2_tree");
    pwVar7 = L"img_chapter2_resurrect";
    break;
  case 3:
    std::bad_alloc::ctor_dtor(L"frame_header_chapter3");
    std::bad_alloc::ctor_dtor(L"Learn_txt_Chapter3");
    std::bad_alloc::ctor_dtor(L"img_chapter3_gust");
    pwVar7 = L"img_chapter3_strangle";
    break;
  case 4:
    std::bad_alloc::ctor_dtor(L"frame_header_chapter4");
    std::bad_alloc::ctor_dtor(L"Learn_txt_Chapter4");
    std::bad_alloc::ctor_dtor(L"img_chapter4_smartlink");
    pwVar7 = L"img_chapter4_troll+minigun";
    break;
  case 5:
    std::bad_alloc::ctor_dtor(L"frame_header_chapter5");
    std::bad_alloc::ctor_dtor(L"Learn_txt_Chapter5");
    std::bad_alloc::ctor_dtor(L"img_chapter5_dwarf");
    std::bad_alloc::ctor_dtor(L"img_chapter5_antimagic");
    pwVar7 = L"img_chapter5_summon";
    break;
  case 6:
    std::bad_alloc::ctor_dtor(L"frame_header_chapter6");
    std::bad_alloc::ctor_dtor(L"Learn_txt_Chapter6");
    std::bad_alloc::ctor_dtor(L"img_chapter6_elf+katana");
    std::bad_alloc::ctor_dtor(L"img_chapter6_smoke");
    pwVar7 = L"img_chapter6_wired";
    break;
  default:
    goto LAB_0042dc66;
  }
  std::bad_alloc::ctor_dtor(pwVar7);
LAB_0042dc66:
  iVar4 = Mgr_ResolveNamedEntryAndWalk(0,this + 0x58);
  if (iVar4 != 0) {
    *(undefined4 *)(this + 0x58) = 0;
  }
  iVar4 = Mgr_ResolveNamedEntryAndWalk(0,this + 0x5c);
  if (iVar4 != 0) {
    *(undefined4 *)(this + 0x5c) = 0;
  }
  iVar4 = Mgr_ResolveNamedEntryAndWalk(0,this + 0x60);
  if (iVar4 != 0) {
    *(undefined4 *)(this + 0x60) = 0;
  }
  pCVar1 = this + 100;
  iVar4 = Mgr_ResolveNamedEntryAndWalk(0,pCVar1);
  if (iVar4 != 0) {
    *(undefined4 *)pCVar1 = 0;
  }
  pCVar2 = this + 0x68;
  iVar4 = Mgr_ResolveNamedEntryAndWalk(0,pCVar2);
  if (iVar4 != 0) {
    *(undefined4 *)pCVar2 = 0;
  }
  Wrap_ObjResetStoreInvoke(*(undefined4 *)(this + 0x58));
  Wrap_ObjResetStoreInvoke(*(undefined4 *)(this + 0x5c));
  Wrap_ObjResetStoreInvoke(*(undefined4 *)(this + 0x60));
  Wrap_ObjResetStoreInvoke(*(undefined4 *)pCVar1);
  Wrap_ObjResetStoreInvoke(*(undefined4 *)pCVar2);
  Wrap_ObjResetStoreInvoke(*(undefined4 *)(this + 0x6c));
  Wrap_ObjResetStoreInvoke(*(undefined4 *)(this + 0x70));
  Timer_GetTickLocked(*(undefined4 *)(this + 4),0x3ef,0x32);
  pCVar1 = this + 0x54;
  Mgr_ResolveNamedEntryAndWalk(L"SR_ProgressBar",pCVar1);
  Handle_SetRange(*(undefined4 *)pCVar1,*(undefined4 *)(this + 0xb0),*(undefined4 *)(this + 0xb4));
  Obj_SetValueOrError(*(undefined4 *)pCVar1,0);
  uVar5 = CXUIBaseScene::vf02((CXUIBaseScene *)this,param_2,param_3);
  ExceptionList = local_c;
  return uVar5;
}



// 0042de90  CSRUploadingLog::vf02

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall CSRUploadingLog::vf02(CSRUploadingLog *this,undefined4 param_2,undefined4 param_3)

{
  _DAT_011e2720 = this;
  SceneMgr_SetActiveView(this,1,0);
  Mgr_ResolveNamedEntryAndWalk(L"UploadingStatus",this + 0x54);
  CXUIBaseScene::vf02((CXUIBaseScene *)this,param_2,param_3);
  return;
}



// 0042def0  Obj_ResetAndClearFlag

/* AI guess (low): Obj_ResetAndClearFlag - Calls reset helper, clears byte at offset 4
   AI name (med): Random_GenerateNonZeroToken, then clears byte at +4 */

void Obj_ResetAndClearFlag(void)

{
  int in_ECX;
  
  Random_GenerateNonZeroToken();
  *(undefined1 *)(in_ECX + 4) = 0;
  return;
}



// 0042df30  Netlib::DyconetConnectionIdentifier::vf00

void __thiscall Netlib::DyconetConnectionIdentifier::vf00(DyconetConnectionIdentifier *this)

{
  if ((*(int *)(this + 0x48) == 0) && (*(int *)(this + 0x4c) == -0x80000000)) {
    w__vsnprintf_s(this,"CDNID#null");
    return;
  }
  w__vsnprintf_s(this,"DCNID#%I64x",*(int *)(this + 0x48),*(int *)(this + 0x4c));
  return;
}



// 0042dff0  Obj_InitTagAndOwner

/* AI name (med): Zeroes fields, sets tag 0x14, stores owner pointer */

void Obj_InitTagAndOwner(void)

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



// 0042e010  w_memset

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



// 0042e030  Wrap_ResetAndZero

/* AI name (med): calls reset helper then memset */

void Wrap_ResetAndZero(void)

{
  Obj_InitTagAndOwner();
  w_memset();
  return;
}



// 0042e050  Init_ClearAndSetValue

/* AI name (med): memset helper then stores value in *param_1 */

void Init_ClearAndSetValue(undefined4 *param_1,undefined4 param_2)

{
  Obj_InitTagAndOwner();
  w_memset();
  *param_1 = param_2;
  return;
}



// 0042e0b0  Reset_ZeroAndSetValue

/* AI name (med): reset helper, memset, stores argument */

void Reset_ZeroAndSetValue(undefined4 *param_1,undefined4 param_2)

{
  Obj_InitTagAndOwner();
  w_memset();
  *param_1 = param_2;
  return;
}



// 0042e0e0  Class_ClearStateA

/* AI name (med): calls reset helper then memset */

void Class_ClearStateA(void)

{
  Obj_InitTagAndOwner();
  w_memset();
  return;
}



// 0042e100  Init_ZeroFillStoreTagOwner_0042e100

/* AI guess (low): Init_ZeroedWithValueB - Calls init helper, memset, stores value
   AI guess (low): Init_ZeroFillStore_0042e100 - Init helper, memset, stores value
   AI name (med): owner tag init, memset, stores one dword */

void Init_ZeroFillStoreTagOwner_0042e100(undefined4 *param_1,undefined4 param_2)

{
  Obj_InitTagAndOwner();
  w_memset();
  *param_1 = param_2;
  return;
}



// 0042e130  Init_ClearStoreValue

/* AI name (med): memset-style clear then stores parameter value */

void Init_ClearStoreValue(undefined4 *param_1,undefined4 param_2)

{
  Obj_InitTagAndOwner();
  w_memset();
  *param_1 = param_2;
  return;
}



// 0042e160  InitFromDwordZeroed

/* AI name (med): zeroes buffer via memset, stores value */

void InitFromDwordZeroed(undefined4 *param_1,undefined4 param_2)

{
  Obj_InitTagAndOwner();
  w_memset();
  *param_1 = param_2;
  return;
}



// 0042e190  Init_ZeroFillOnly_0042e190

/* AI guess (low): Obj_ResetBufferA - Calls reset helper then memsets buffer
   AI guess (low): Obj_ResetBufferA - Init helper then memset; no store
   AI name (med): owner tag init then memset, no store */

void Init_ZeroFillOnly_0042e190(void)

{
  Obj_InitTagAndOwner();
  w_memset();
  return;
}



// 0042e1b0  Ctor_InitPtrFieldB

/* AI name (med): zero-inits object via helper, stores pointer field */

void Ctor_InitPtrFieldB(undefined4 *param_1,undefined4 param_2)

{
  Obj_InitTagAndOwner();
  w_memset();
  *param_1 = param_2;
  return;
}



// 0042e1e0  Init_PairStruct

/* AI name (med): Init helper, memset, stores two dwords */

void Init_PairStruct(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  Obj_InitTagAndOwner();
  w_memset();
  *param_1 = param_2;
  param_1[1] = param_3;
  return;
}



// 0042e210  Init_Vec3WithDefaultW

/* AI name (med): Reset helper, zero memory, sets three values and -1.0f */

void Init_Vec3WithDefaultW
               (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  Obj_InitTagAndOwner();
  w_memset();
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  param_1[4] = 0xbf800000;
  return;
}



// 0042e260  Query_GetPairFromLookup

/* AI guess (low): GetPairFromLookup - lookup pair, copies two outputs or error code
   AI name (med): Lookup pair helper; copies two outputs or error code */

int Query_GetPairFromLookup(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [8];
  int local_c;
  
  Wrap_ResetAndZero(&local_1c);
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



// 0042e2c0  Wrap_ClearSetValueInvoke

/* AI guess (low): Unk_CallWithScratchB - same structure as 0042c420, purpose unclear
   AI guess (low): Xui_CallWithScratch_0042e2c0 - Same structure as 0042c420; purpose unclear
   AI name (med): clear and set init on temp, then invoke */

void Wrap_ClearSetValueInvoke(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  Init_ClearAndSetValue(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// 0042e2f0  Wrap_ReadOutPairViaHandle

/* AI guess (low): Wrap_ReadSettingPair - Calls helper, writes second out value via ESI
   AI guess (low): Handle_ReadSettingPair - Calls helper, writes second out value via ESI
   AI name (med): clear state, handle invoke, writes second out */

undefined4 Wrap_ReadOutPairViaHandle(undefined4 param_1)

{
  undefined4 *unaff_ESI;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  Class_ClearStateA(&local_1c);
  Resource_InvokeChainForHandle(param_1,local_14);
  if (unaff_ESI != (undefined4 *)0x0) {
    *unaff_ESI = local_18;
  }
  return local_1c;
}



// 0042e330  Wrap_StoreDwordThenInvoke

/* AI guess (low): Wrap_InitHelperPairA - calls two init helpers, no result
   AI guess (low): Xui_InitHelperPairA - Two init helpers, no result
   AI name (med): dword init helper, then handle invoke */

void Wrap_StoreDwordThenInvoke(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  Init_ZeroFillStoreTagOwner_0042e100(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// 0042e360  Wrap_ReadStoredValueViaHandle

/* AI guess (low): Wrap_GetHelperValueA - calls helpers, returns stored local value
   AI guess (low): Xui_GetHelperValueA - Helpers called; returns stored local value
   AI name (med): clear and store value, handle invoke, returns it */

undefined4 Wrap_ReadStoredValueViaHandle(undefined4 param_1)

{
  undefined1 local_1c [4];
  undefined4 local_18;
  undefined1 local_14 [20];
  
  Init_ClearStoreValue(local_1c);
  Resource_InvokeChainForHandle(param_1,local_14);
  return local_18;
}



// 0042e390  Xui_GetValueOrZero

/* AI name (med): queries XUI value, returns zero when invalid */

int Xui_GetValueOrZero(undefined4 param_1)

{
  int iVar1;
  undefined1 local_1c [4];
  int local_18;
  undefined1 local_14 [20];
  
  InitFromDwordZeroed(local_1c,0);
  iVar1 = Resource_InvokeChainForHandle(param_1,local_14);
  if ((iVar1 < 0) || (local_18 < 0)) {
    local_18 = 0;
  }
  return local_18;
}



// 0042e3d0  Xui_GetControlClampedInt

/* AI name (med): Reads control value, clamps negative results to zero */

int Xui_GetControlClampedInt(undefined4 param_1)

{
  int iVar1;
  undefined1 local_1c [4];
  int local_18;
  undefined1 local_14 [20];
  
  InitFromDwordZeroed(local_1c,1);
  iVar1 = Resource_InvokeChainForHandle(param_1,local_14);
  if ((iVar1 < 0) || (local_18 < 0)) {
    local_18 = 0;
  }
  return local_18;
}



// 0042e410  Query_GetIntOrNeg1

/* AI guess (low): GetIntOrNeg1 - Calls helper; returns value or -1 on failure
   AI name (med): Helper call; returns value or -1 on failure */

undefined4 Query_GetIntOrNeg1(undefined4 param_1)

{
  int iVar1;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  Init_ZeroFillOnly_0042e190(&local_18);
  iVar1 = Resource_InvokeChainForHandle(param_1,local_14);
  if (iVar1 < 0) {
    return 0xffffffff;
  }
  return local_18;
}



// 0042e450  Wrap_CtorPtrFieldBInvoke

/* AI guess (low): Wrap_InitThenDispatch - helper call then dispatch, purpose unclear
   AI guess (low): Xui_InitThenDispatch - Helper call then dispatch; purpose unclear
   AI name (med): ctor pointer-field init on temp, then invoke */

void Wrap_CtorPtrFieldBInvoke(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  Ctor_InitPtrFieldB(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// 0042e480  Wrap_ResetSetValueInvoke

/* AI guess (low): Msg_ForwardToB7adf4 - Calls two helpers with scratch buffers
   AI guess (low): Msg_ForwardToB7adf4 - Two helpers with scratch buffers
   AI name (med): reset and set value on temp, then invoke */

void Wrap_ResetSetValueInvoke(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  Reset_ZeroAndSetValue(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// 0042e4b0  Wrap_PairStructInvoke

/* AI guess (low): Xui_GetPropertyWrapper - two XUI helper calls, result unused
   AI guess (low): Xui_GetPropertyWrapper - Two XUI helper calls; result unused
   AI name (med): pair-struct init on temp, then invoke */

void Wrap_PairStructInvoke(undefined4 param_1)

{
  undefined1 local_1c [8];
  undefined1 local_14 [20];
  
  Init_PairStruct(local_1c);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// 0042e4e0  Xui_QueryValueByHandle

/* AI name (med): resolves handle then queries XUI value */

undefined4 Xui_QueryValueByHandle(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_3c [20];
  undefined1 local_28 [12];
  undefined4 local_1c;
  
  Init_Vec3WithDefaultW(local_28);
  puVar2 = local_3c;
  uVar1 = FUN_00b75ba6(param_1);
  Resource_InvokeChainForHandle(uVar1,puVar2);
  return local_1c;
}



// 0042e520  Range_IsIndexValid

/* AI name (med): checks index against two computed bounds */

undefined4 Range_IsIndexValid(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = Query_GetIntOrNeg1();
  iVar2 = Xui_GetControlClampedInt();
  if ((((param_1 < 0) || (iVar1 < 0)) || (iVar2 < 1)) ||
     ((param_1 < iVar1 || (iVar2 + iVar1 <= param_1)))) {
    return 0;
  }
  return 1;
}



// 0042e560  Probe_InvokeFallbackChainA

/* AI guess (low): Unk_ProbeThenFallback - two-step query with fallback call
   AI guess (low): Unk_ProbeThenFallback - Two-step query with fallback call
   AI name (med): tries first helper, falls back to second on failure */

int Probe_InvokeFallbackChainA(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = Wrap_StoreDwordThenInvoke();
  if ((iVar1 < 0) || (iVar2 = Range_IsIndexValid(), iVar2 != 0)) {
    return iVar1;
  }
  iVar1 = Wrap_CtorPtrFieldBInvoke();
  return iVar1;
}



// 0042e680  CPrivateMatchBase::vf02

void __thiscall
CPrivateMatchBase::vf02(CPrivateMatchBase *this,undefined4 param_2,undefined4 param_3)

{
  CPrivateMatchBase *pCVar1;
  CPrivateMatchBase *pCVar2;
  int iVar3;
  
  pCVar1 = this + 0x54;
  Mgr_ResolveNamedEntryAndWalk(L"btn_CreateMatch",pCVar1);
  Mgr_ResolveNamedEntryAndWalk(L"list_Game",this + 0x58);
  Mgr_ResolveNamedEntryAndWalk(L"graphic_map",this + 0x80);
  iVar3 = Mgr_ResolveNamedEntryAndWalk(L"txt_GameStatus",this + 0x60);
  if (iVar3 != 0) {
    *(undefined4 *)(this + 0x60) = 0;
  }
  iVar3 = Mgr_ResolveNamedEntryAndWalk(L"txt_Players",this + 100);
  if (iVar3 != 0) {
    *(undefined4 *)(this + 100) = 0;
  }
  iVar3 = Mgr_ResolveNamedEntryAndWalk(L"txt_CurrentScore",this + 0x68);
  if (iVar3 != 0) {
    *(undefined4 *)(this + 0x68) = 0;
  }
  iVar3 = Mgr_ResolveNamedEntryAndWalk(L"txt_Password",this + 0x6c);
  if (iVar3 != 0) {
    *(undefined4 *)(this + 0x6c) = 0;
  }
  iVar3 = Mgr_ResolveNamedEntryAndWalk(L"txt_Map",this + 0x70);
  if (iVar3 != 0) {
    *(undefined4 *)(this + 0x70) = 0;
  }
  iVar3 = Mgr_ResolveNamedEntryAndWalk(L"txt_GameType",this + 0x74);
  if (iVar3 != 0) {
    *(undefined4 *)(this + 0x74) = 0;
  }
  iVar3 = Mgr_ResolveNamedEntryAndWalk(L"txt_searching",this + 0x7c);
  if (iVar3 != 0) {
    *(undefined4 *)(this + 0x7c) = 0;
  }
  pCVar2 = this + 0x5c;
  iVar3 = Mgr_ResolveNamedEntryAndWalk(L"XboxRefreshButton",pCVar2);
  if (iVar3 != 0) {
    *(undefined4 *)pCVar2 = 0;
  }
  Wrap_ClearSetValueInvoke(*(undefined4 *)pCVar2);
  Wrap_ClearSetValueInvoke(*(undefined4 *)(this + 0xc));
  Wrap_ClearSetValueInvoke(*(undefined4 *)(this + 0x14));
  Xui_ForwardToBf02Checked(*(undefined4 *)(this + 0x60),&DAT_00f0d35c);
  Wrap_ResetSetValueInvoke(*(undefined4 *)(this + 0x58));
  pCVar2 = this + 0x78;
  *(undefined4 *)(this + 0x48) = *(undefined4 *)pCVar1;
  this[0x85] = (CPrivateMatchBase)0x1;
  this[0x86] = (CPrivateMatchBase)0x0;
  this[0x26] = (CPrivateMatchBase)0x1;
  iVar3 = Mgr_ResolveNamedEntryAndWalk(L"NATText",pCVar2);
  if (iVar3 != 0) {
    *(undefined4 *)pCVar2 = 0;
  }
  Wrap_ClearSetValueInvoke(*(undefined4 *)(this + 0x7c));
  Wrap_ClearSetValueInvoke(*(undefined4 *)pCVar2);
  Wrap_ResetSetValueInvoke(*(undefined4 *)pCVar1);
  Xui_GetValueByName(*(undefined4 *)(this + 4),L"Blink",this + 0x88);
  Xui_GetValueByName(*(undefined4 *)(this + 4),L"BlinkReset",this + 0x8c);
  Xui_GetValueByName(*(undefined4 *)(this + 4),L"Match",this + 0x90);
  Xui_GetValueByName(*(undefined4 *)(this + 4),L"EndMatch",this + 0x94);
  Xui_GetValueByName(*(undefined4 *)(this + 4),L"EndTransTo",this + 0x98);
  Obj_SetFlagAndRefresh(*(undefined4 *)(this + 0x48));
  CXUIBaseScene::vf02((CXUIBaseScene *)this,param_2,param_3);
  return;
}



// 0042e8c0  CPrivateMatchBase::vf04

undefined4 __thiscall CPrivateMatchBase::vf04(CPrivateMatchBase *this,int param_2)

{
  int iVar1;
  
  if (param_2 != *(int *)(this + 0x54)) {
    if (param_2 == *(int *)(this + 0x5c)) {
      Wrap_StoreDwordThenInvoke(*(undefined4 *)(this + 0x58));
      return 0;
    }
    if (param_2 == *(int *)(this + 0xc)) {
      Wrap_StoreDwordThenInvoke(*(undefined4 *)(this + 0x58));
      return 0;
    }
    if (param_2 != *(int *)(this + 0x14)) {
      if (param_2 == *(int *)(this + 0x58)) {
        iVar1 = Wrap_ReadOutPairViaHandle(*(int *)(this + 0x58));
        if (iVar1 == -1) {
          Wrap_StoreDwordThenInvoke(*(undefined4 *)(this + 0x58));
        }
      }
      return 0;
    }
  }
  Wrap_StoreDwordThenInvoke(*(undefined4 *)(this + 0x58));
  return 0;
}



// 0042e950  CPrivateMatchBase::vf09

undefined4 __thiscall CPrivateMatchBase::vf09(CPrivateMatchBase *this,int *param_2)

{
  int iVar1;
  
  if (param_2[1] == *(int *)(this + 0x54)) {
    iVar1 = Xui_GetValueOrZero(*(undefined4 *)(this + 0x58));
    if (0 < iVar1) {
      if (*param_2 == 0) {
        Xui_GetValueOrZero(*(undefined4 *)(this + 0x58));
      }
      Probe_InvokeFallbackChainA();
    }
  }
  return 0;
}



// 0042e9a0  CPrivateMatchBase::vf12

void __thiscall CPrivateMatchBase::vf12(CPrivateMatchBase *this)

{
  char cVar1;
  
  cVar1 = State_TransitionCheck(this[0x85]);
  if (cVar1 != '\0') {
    this[0x26] = (CPrivateMatchBase)0x1;
  }
  Wrap_ClearSetValueInvoke(*(undefined4 *)(this + 0x7c));
  this[0x85] = (CPrivateMatchBase)0x0;
  return;
}



// 0042e9e0  Global_ClearFlag011dcdcc

/* AI guess (low): Global_ClearFlag_011dcdcc - Sets global DAT_011dcdcc to zero
   AI name (med): Sets global DAT_011dcdcc to zero */

undefined4 Global_ClearFlag011dcdcc(void)

{
  DAT_011dcdcc = 0;
  return 0;
}



// 0042ea00  SelectBufferForKind_0042ea00

/* AI name (med): picks buffer table by kind, sets slot pointer */

undefined4 SelectBufferForKind_0042ea00(int *param_1,undefined4 *param_2)

{
  if (param_1[1] == 0) {
    param_1[3] = (int)(&DAT_011b6434 + *param_1 * 0x20c);
    *param_2 = 1;
    return 0;
  }
  if (param_1[1] == 1) {
    param_1[3] = (int)(&DAT_011d6454 + *param_1 * 0x208);
    *param_2 = 1;
    return 0;
  }
  *param_2 = 0;
  return 1;
}



// 0042ea70  FUN_0042ea70

/* AI guess (low): Unk_InitFloatAndFlag - Stores global float at +4, sets flag, returns 0
   AI guess (low): Unk_InitFloatAndFlag - Stores global at +4, sets flag, returns 0
   AI guess (low): Unk_StoreGlobalFloatAndFlag - stores global float at +4, sets flag, returns 0 */

undefined4 FUN_0042ea70(int param_1,undefined4 *param_2)

{
  *(undefined4 *)(param_1 + 4) = DAT_011dcdcc;
  *param_2 = 1;
  return 0;
}



// 0042ea90  Table_LoadEntryAndSetFlag

/* AI guess (low): Table_LoadEntryAndSetFlag - table indexed load, sets output flag
   AI name (med): Indexed table load into field, sets output flag */

undefined4 Table_LoadEntryAndSetFlag(int *param_1,undefined4 *param_2)

{
  param_1[1] = (&DAT_011b6848)[*param_1 * 0x106];
  *param_2 = 1;
  return 0;
}



// 0042eac0  Query_BoolFromSubobjectB

/* AI guess (low): Query_BoolFromSubobjectB - same shape as 0042a540 with different helper
   AI name (med): Helper value on field 4, stores bool result */

undefined4 Query_BoolFromSubobjectB(uint *param_1,undefined4 *param_2)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = Xui_GetValueOrZero(*(undefined4 *)(in_ECX + 4));
  *param_1 = (uint)(iVar1 != 0);
  *param_2 = 1;
  return 0;
}



// 0042eaf0  CPrivateMatchXboxLive::vf12

void __thiscall CPrivateMatchXboxLive::vf12(CPrivateMatchXboxLive *this)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  this[0x9c] = (CPrivateMatchXboxLive)(DAT_011019d9 == '\0');
  iVar2 = Input_ReadSlotValue(0xff);
  uVar3 = *(undefined4 *)(this + 0x90);
  uVar4 = *(undefined4 *)(this + 0x94);
  if (iVar2 == *(int *)(this + 0x54)) {
    uVar3 = *(undefined4 *)(this + 0x98);
    uVar4 = uVar3;
  }
  Xui_PropagateToChildrenChecked(*(undefined4 *)(this + 4),uVar3,uVar3,uVar4,0,1);
  Wrap_ClearSetValueInvoke(*(undefined4 *)(this + 0x78));
  cVar1 = State_TransitionCheck(this[0x85]);
  if (cVar1 != '\0') {
    this[0x26] = (CPrivateMatchXboxLive)0x1;
  }
  Wrap_ClearSetValueInvoke(*(undefined4 *)(this + 0x7c));
  this[0x85] = (CPrivateMatchXboxLive)0x0;
  return;
}



// 0042eba0  CPrivateMatchSysLink::vf02

void __thiscall
CPrivateMatchSysLink::vf02(CPrivateMatchSysLink *this,undefined4 param_2,undefined4 param_3)

{
  DAT_011e2d44 = this;
  SceneMgr_SetActiveView(this,1,0);
  CPrivateMatchBase::vf02((CPrivateMatchBase *)this,param_2,param_3);
  return;
}



// 0042ebd0  CPrivateMatchLocal::vf02

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
CPrivateMatchLocal::vf02(CPrivateMatchLocal *this,undefined4 param_2,undefined4 param_3)

{
  _DAT_011e2d48 = this;
  SceneMgr_SetActiveView(this,1,0);
  CPrivateMatchBase::vf02((CPrivateMatchBase *)this,param_2,param_3);
  return;
}



// 0042ec20  w_InterlockedIncrement

void w_InterlockedIncrement(int *param_1)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = *param_1;
  *in_ECX = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + -4));
  }
  return;
}



// 0042ec50  w_vswprintf_s

void w_vswprintf_s(wchar_t *param_1,wchar_t *param_2,char param_3)

{
  vswprintf_s(param_1,0x104,param_2,&param_3);
  return;
}



// 0042ecb0  Netlib::TrunkPortAddress::ctor_dtor

void __thiscall Netlib::TrunkPortAddress::ctor_dtor(TrunkPortAddress *this)

{
  this[4] = (TrunkPortAddress)0x0;
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 0x44) = 4;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x4c) = 0x80000000;
  *(undefined4 *)(this + 0x50) = 0x80000000;
  return;
}



// 0042ece0  State_CopyFields

/* AI name (med): Copies fixed-offset state fields from source object */

void State_CopyFields(int param_1)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 4) = 0;
  *(undefined1 *)(in_ECX + 0x44) = *(undefined1 *)(param_1 + 0x44);
  *(undefined1 *)(in_ECX + 0x45) = *(undefined1 *)(param_1 + 0x45);
  *(undefined8 *)(in_ECX + 0x46) = *(undefined8 *)(param_1 + 0x46);
  *(undefined8 *)(in_ECX + 0x4e) = *(undefined8 *)(param_1 + 0x4e);
  *(undefined8 *)(in_ECX + 0x56) = *(undefined8 *)(param_1 + 0x56);
  *(undefined8 *)(in_ECX + 0x5e) = *(undefined8 *)(param_1 + 0x5e);
  *(undefined4 *)(in_ECX + 0x66) = *(undefined4 *)(param_1 + 0x66);
  return;
}



// 0042ed30  PlayerState_CopyFrom

/* AI name (med): copies state fields from source record */

void PlayerState_CopyFrom(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x48) = 0;
  *(undefined1 *)(in_ECX + 0x88) = *(undefined1 *)(param_1 + 0x44);
  *(undefined1 *)(in_ECX + 0x89) = *(undefined1 *)(param_1 + 0x45);
  *(undefined8 *)(in_ECX + 0x8a) = *(undefined8 *)(param_1 + 0x46);
  *(undefined8 *)(in_ECX + 0x92) = *(undefined8 *)(param_1 + 0x4e);
  *(undefined8 *)(in_ECX + 0x9a) = *(undefined8 *)(param_1 + 0x56);
  *(undefined8 *)(in_ECX + 0xa2) = *(undefined8 *)(param_1 + 0x5e);
  *(undefined4 *)(in_ECX + 0xaa) = *(undefined4 *)(param_1 + 0x66);
  *(undefined4 *)(in_ECX + 0xb0) = *param_2;
  *(undefined4 *)(in_ECX + 0xb4) = *param_3;
  *(undefined1 *)(in_ECX + 4) = 0;
  return;
}



// 0042edb0  Table_LoadPathEntry

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* AI name (med): Copies table entry and wide path with wcscpy_s */

undefined4 Table_LoadPathEntry(undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined7 uStack_9;
  undefined2 local_2;
  
  Ui_PlayHighlightSoundIfEnabled();
  iVar1 = *param_2;
  if (iVar1 == -1) {
    _DAT_011dcdd0 = CONCAT71(uStack_9,1);
    _DAT_011dcdd8 = local_2;
    memset(&DAT_011dcdda,0,0x208);
    return 0;
  }
  _DAT_011dcdd0 = *(undefined8 *)(&DAT_011c30e8 + iVar1 * 10);
  _DAT_011dcdd8 = (&DAT_011c30f0)[iVar1 * 5];
  wcscpy_s(&DAT_011dcdda,0x104,&DAT_011b6434 + iVar1 * 0x20c);
  return 0;
}



// 0042ee50  CPrivateMatchXboxLive::vf02

void __thiscall
CPrivateMatchXboxLive::vf02(CPrivateMatchXboxLive *this,undefined4 param_2,undefined4 param_3)

{
  DAT_011e2d40 = this;
  SceneMgr_SetActiveView(this,1,0);
  if (*(uint *)(DAT_01279fd8 + 0x1c) < 4) {
    if (DAT_011019d8 == '\0') {
      std::bad_alloc::ctor_dtor(0x1d,0,4);
    }
  }
  else {
    Shell_NavigateScreen(*(undefined4 *)(this + 0x2c),4,1);
  }
  CPrivateMatchBase::vf02((CPrivateMatchBase *)this,param_2,param_3);
  return;
}



// 0042eec0  CPrivateMatchSysLink::vf12

void __thiscall CPrivateMatchSysLink::vf12(CPrivateMatchSysLink *this)

{
  CPrivateMatchSysLink CVar1;
  char cVar2;
  
  CVar1 = (CPrivateMatchSysLink)Class_HasEntriesBool();
  this[0x9c] = CVar1;
  cVar2 = State_TransitionCheck(this[0x85]);
  if (cVar2 != '\0') {
    this[0x26] = (CPrivateMatchSysLink)0x1;
  }
  Wrap_ClearSetValueInvoke(*(undefined4 *)(this + 0x7c));
  this[0x85] = (CPrivateMatchSysLink)0x0;
  return;
}



// 0042ef10  Netlib::PortAddress::ctor_dtor

void __thiscall
Netlib::PortAddress::ctor_dtor
          (PortAddress *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  this[4] = (PortAddress)0x0;
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 0x44) = param_2;
  *(undefined4 *)(this + 0x48) = param_3;
  *(undefined4 *)(this + 0x4c) = param_4;
  return;
}



// 0042ef40  CPrivateMatchBase::vf03

void __thiscall
CPrivateMatchBase::vf03(CPrivateMatchBase *this,int param_2,undefined4 param_3,int *param_4)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined1 auStack_18c [4];
  undefined4 uStack_188;
  int *local_184;
  undefined4 uStack_180;
  int local_17c;
  undefined4 local_178;
  undefined4 uStack_174;
  undefined **ppuStack_170;
  undefined1 uStack_16c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  TrunkPortAddress local_120 [88];
  NetworkAddress aNStack_c8 [184];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e2b85b;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)auStack_18c;
  ExceptionList = &local_c;
  local_17c = param_2;
  local_178 = param_3;
  local_184 = param_4;
  if (param_2 == *(int *)(this + 0xc)) {
    XuiSound_LoadBack();
    Wrap_ErrCode1();
    Wrap_ErrCode5();
  }
  else {
    if (param_2 != *(int *)(this + 0x5c)) {
      if (param_2 == *(int *)(this + 0x54)) {
        *param_4 = 1;
        if (DAT_011b6404 == '\0') goto LAB_0042efc0;
        Wrap_ResetSetValueInvoke();
        Xui_PlaySoundAccept();
        Wrap_CleanupIfFlagErrCode2();
      }
      else if (param_2 == *(int *)(this + 0x58)) {
        Xui_PlaySoundAccept();
        iVar2 = Wrap_ReadOutPairViaHandle();
        if (iVar2 < 0) goto LAB_0042efc0;
        if ((&DAT_011b6848)[iVar2 * 0x106] != 0) {
          if (DAT_011c30e4 == 1) {
            iVar2 = Peer_FindMatchingEntry();
            if (iVar2 != 0) {
              Netlib::TrunkPortAddress::ctor_dtor(local_120);
              cVar1 = sr::TreeOfLife::vf34_dup((TreeOfLife *)&DAT_0153cc80);
              if (cVar1 != '\0') {
                cVar1 = Obj_CopyLookupFields();
                Net_UnregisterKeyLogged();
                if (cVar1 != '\0') {
                  AK::SoundEngine::RenderAudio_dup();
                  uStack_4 = 0;
                  Netlib::PortAddress::ctor_dtor((PortAddress *)&ppuStack_170);
                  Netlib::NetworkAddress::ctor_dtor(aNStack_c8);
                  uStack_188 = 1;
                  PlayerState_CopyFrom();
                  if ((DAT_019401c8 == 7) && (uVar3 = Obj_GetNestedDword200(), 1 < uVar3)) {
                    uStack_188 = 1;
                    Party_BeginJoinWithLog();
                  }
                  else {
                    iVar2 = DAT_01279fd8;
                    uStack_128 = 0;
                    uStack_124 = 0x80000000;
                    uStack_16c = 0;
                    ppuStack_170 = Netlib::DyconetConnectionIdentifier::vftable;
                    Random_GenerateNonZeroToken();
                    uStack_16c = 0;
                    uStack_188 = 1;
                    uStack_174 = 1;
                    uStack_180 = *(undefined4 *)(iVar2 + 0x1c);
                    (**(code **)(DAT_01940160 + 0x70))
                              (&uStack_180,&uStack_174,&uStack_188,&PTR_vftable_01101d1c);
                  }
                  uStack_4 = 0xffffffff;
                  Network_CheckLockHoldTime();
                }
              }
              param_4 = local_184;
            }
          }
          else {
            std::bad_alloc::ctor_dtor();
          }
        }
      }
      if (*param_4 == 0) {
        CSRLogo::vf03((CSRLogo *)this);
      }
      goto LAB_0042efc0;
    }
    Xui_RegisterSlot();
    Xui_PlaySoundAccept();
    this[0x85] = (CPrivateMatchBase)0x1;
    this[0x86] = (CPrivateMatchBase)0x1;
    Wrap_ClearSetValueInvoke();
  }
  *param_4 = 1;
LAB_0042efc0:
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)auStack_18c);
  return;
}



// 0042f280  GameListEntry_UpdateStatus

/* AI name (high): RNA/Lineage format strings, status labels */

void GameListEntry_UpdateStatus(void)

{
  int iVar1;
  int iVar2;
  LONG LVar3;
  int in_ECX;
  int *piVar4;
  undefined4 uStack_1c;
  int iStack_18;
  int local_14;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e2b898;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar1 = Wrap_ReadOutPairViaHandle
                    (*(undefined4 *)(in_ECX + 0x58),DAT_01106d90 ^ (int)register0x00000010 - 0x28U);
  if (iVar1 < 0) {
    Xui_ForwardToBf02Checked(*(undefined4 *)(in_ECX + 0x60),&DAT_00f0d35c);
    Xui_ForwardToBf02Checked(*(undefined4 *)(in_ECX + 100),&DAT_00f0d35c);
    Xui_ForwardToBf02Checked(*(undefined4 *)(in_ECX + 0x74),&DAT_00f0d35c);
    Xui_ForwardToBf02Checked(*(undefined4 *)(in_ECX + 0x70),&DAT_00f0d35c);
    Xui_ForwardToBf02Checked(*(undefined4 *)(in_ECX + 0x68),&DAT_00f0d35c);
    Xui_ForwardToBf02Checked(*(undefined4 *)(in_ECX + 0x6c),&DAT_00f0d35c);
    Xui_SetRangeChecked(*(undefined4 *)(in_ECX + 0x80),L"First",L"First",L"First");
  }
  else {
    w_vswprintf_s(in_ECX + 0x9e,L"%d / %d",(&DAT_011dc9e4)[iVar1],(&DAT_011dcc3c)[iVar1]);
    Xui_ForwardToBf02Checked(*(undefined4 *)(in_ECX + 100),in_ECX + 0x9e);
    Xui_ForwardToBf02Checked(*(undefined4 *)(in_ECX + 0x74),&DAT_011c986c + iVar1 * 0x208);
    Xui_ForwardToBf02Checked(*(undefined4 *)(in_ECX + 0x70),&DAT_011cfdfc + iVar1 * 0x208);
    w_vswprintf_s(in_ECX + 0x2a6,L"RNA:%d Lineage:%d",(&DAT_011dcaac)[iVar1],(&DAT_011dcb74)[iVar1])
    ;
    Xui_ForwardToBf02Checked(*(undefined4 *)(in_ECX + 0x68),in_ECX + 0x2a6);
    Xui_ForwardToBf02Checked(*(undefined4 *)(in_ECX + 0x6c),&DAT_00f0d35c);
    local_14 = (&DAT_011d638c)[iVar1];
    local_10 = local_14 >> 0x1f;
    piVar4 = &local_14;
    (**(code **)(*DAT_01277b7c + 0x90))(piVar4);
    iVar2 = Vec_GetEntryField18(piVar4);
    if (iVar2 != 0) {
      iStack_18 = *(int *)(iVar2 + 0x14);
      if (iStack_18 != 0) {
        InterlockedIncrement((LONG *)(iStack_18 + -4));
      }
      uStack_4 = 0;
      String_AssignFromUtf8(&uStack_1c,&iStack_18);
      Xui_SetRangeChecked(*(undefined4 *)(in_ECX + 0x80),uStack_1c,uStack_1c,uStack_1c);
      if ((uStack_1c != 0) && (LVar3 = InterlockedDecrement((LONG *)(uStack_1c + -4)), LVar3 == 0))
      {
        Mem_FreeOrRelease(uStack_1c + -4,DAT_011e86d8);
      }
      if ((iStack_18 != 0) && (LVar3 = InterlockedDecrement((LONG *)(iStack_18 + -4)), LVar3 == 0))
      {
        Mem_FreeOrRelease(iStack_18 + -4,DAT_011e86d8);
      }
    }
    switch((&DAT_011dcd04)[iVar1]) {
    case 0:
      Xui_ForwardToBf02Checked(*(undefined4 *)(in_ECX + 0x60),L"Available To Join");
      ExceptionList = local_c;
      return;
    case 1:
      Xui_ForwardToBf02Checked(*(undefined4 *)(in_ECX + 0x60),L"Game Full");
      ExceptionList = local_c;
      return;
    case 2:
    case 3:
      Xui_ForwardToBf02Checked(*(undefined4 *)(in_ECX + 0x60),L"Contacting Game...");
      ExceptionList = local_c;
      return;
    }
  }
  ExceptionList = local_c;
  return;
}



// 0042f530  Table_FindNameAndSelect

/* AI name (med): searches 0x20c-entry wide-string table, updates selection */

undefined4 Table_FindNameAndSelect(void)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  ushort *puVar4;
  int iVar5;
  int in_ECX;
  ushort *puVar6;
  int iVar7;
  ushort *puVar8;
  char *pcVar9;
  bool bVar10;
  char cVar11;
  int local_8;
  
  iVar2 = Wrap_ReadOutPairViaHandle(*(undefined4 *)(in_ECX + 0x58));
  local_8 = -1;
  Wrap_PairStructInvoke(*(undefined4 *)(in_ECX + 0x58));
  iVar7 = 0;
  iVar3 = local_8;
  if (0 < DAT_011dcdcc) {
    puVar8 = &DAT_011b6434;
    pcVar9 = &DAT_011c30e8;
    do {
      if (*pcVar9 == '\0') {
        iVar3 = Mem_CompareBytesN_00636b90(pcVar9 + 2,&DAT_011dcdd2,8);
        cVar11 = iVar3 == 0;
      }
      else {
        cVar11 = DAT_011dcdd0;
      }
      if (cVar11 != '\0') {
        puVar6 = &DAT_011dcdda;
        puVar4 = puVar8;
        do {
          uVar1 = *puVar4;
          bVar10 = uVar1 < *puVar6;
          if (uVar1 != *puVar6) {
LAB_0042f5d6:
            iVar5 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
            goto LAB_0042f5db;
          }
          if (uVar1 == 0) break;
          uVar1 = puVar4[1];
          bVar10 = uVar1 < puVar6[1];
          if (uVar1 != puVar6[1]) goto LAB_0042f5d6;
          puVar4 = puVar4 + 2;
          puVar6 = puVar6 + 2;
        } while (uVar1 != 0);
        iVar5 = 0;
LAB_0042f5db:
        iVar3 = iVar7;
        if (iVar5 == 0) break;
      }
      iVar7 = iVar7 + 1;
      pcVar9 = pcVar9 + 10;
      puVar8 = puVar8 + 0x20c;
      iVar3 = local_8;
    } while (iVar7 < DAT_011dcdcc);
  }
  local_8 = iVar3;
  if (iVar2 != local_8) {
    Probe_InvokeFallbackChainA();
  }
  GameListEntry_UpdateStatus();
  return 0;
}



// 0042f620  CPrivateMatchBase::vf0A

undefined4 __thiscall CPrivateMatchBase::vf0A(void)

{
  GameListEntry_UpdateStatus();
  return 0;
}



// 0042f630  Class_RefreshMapButtonLabels

/* AI name (high): txt_btnlabel and txt_mapsize XUI strings */

undefined4 Class_RefreshMapButtonLabels(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  int iVar3;
  int local_2c;
  int local_28;
  float local_24;
  int local_20;
  int local_1c;
  int local_18;
  undefined1 local_14 [4];
  undefined1 local_10 [16];
  
  Table_FindNameAndSelect();
  iVar3 = 0;
  iVar1 = Xui_GetValueOrZero(*(undefined4 *)(in_ECX + 0x58));
  if (0 < iVar1) {
    do {
      iVar1 = Wrap_ReadStoredValueViaHandle(*(undefined4 *)(in_ECX + 0x58));
      if ((iVar1 != 0) && (Xui_GetChildHandleChecked(iVar1,&local_2c), local_2c != 0)) {
        Xui_FindNamedEntryChecked(local_2c,L"txt_btnlabel",&local_28);
        Xui_FindNamedEntryChecked(local_2c,L"txt_mapsize",&local_20);
        Xui_FindNamedEntryChecked(local_2c,L"txt_btnlabel12",&local_1c);
        Xui_FindNamedEntryChecked(local_2c,L"txt_mapsize12",&local_18);
        if ((local_28 != 0) && (((local_20 != 0 && (local_1c != 0)) && (local_18 != 0)))) {
          uVar2 = Xui_QueryValueByHandle(*(undefined4 *)(in_ECX + 0x58));
          Xui_InitAndQueryChecked(local_28,uVar2,local_10);
          local_24 = 0.0;
          Query_GetPairFromLookup(local_28,&local_24,local_14);
          Wrap_ClearSetValueInvoke(local_28);
          Wrap_ClearSetValueInvoke(local_20);
          Wrap_ClearSetValueInvoke(local_1c);
          Wrap_ClearSetValueInvoke(local_18);
        }
      }
      iVar3 = iVar3 + 1;
      iVar1 = Xui_GetValueOrZero(*(undefined4 *)(in_ECX + 0x58));
    } while (iVar3 < iVar1);
  }
  return 0;
}



// 0042f7c0  CPrivateMatchXboxLive::vf03

void __thiscall
CPrivateMatchXboxLive::vf03
          (CPrivateMatchXboxLive *this,int param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_2 == *(int *)(this + 0xc)) {
    std::bad_alloc::ctor_dtor(0x1e,0,4);
  }
  CPrivateMatchBase::vf03((CPrivateMatchBase *)this,param_2,param_3,param_4);
  return;
}



// 0042f800  CPrivateMatchBase::vf07

void __thiscall
CPrivateMatchBase::vf07(CPrivateMatchBase *this,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  if (this[0x26] != (CPrivateMatchBase)0x0) {
    this[0x26] = (CPrivateMatchBase)0x0;
    Table_FindNameAndSelect();
    iVar1 = Input_ReadSlotValue(0xff);
    if (iVar1 == *(int *)(this + 0x54)) {
      Wrap_StoreDwordThenInvoke(*(undefined4 *)(this + 0x58));
    }
    if (this[0x86] != (CPrivateMatchBase)0x0) {
      iVar1 = *(int *)(this + 0x88);
      if ((-1 < iVar1) && (-1 < *(int *)(this + 0x8c))) {
        Xui_PropagateToChildrenChecked
                  (*(undefined4 *)(this + 4),iVar1,iVar1,*(int *)(this + 0x8c),0,0);
      }
      this[0x86] = (CPrivateMatchBase)0x0;
    }
  }
  CSRMainMenu::vf07((CSRMainMenu *)this,param_2,param_3);
  return;
}



// 0042f8f0  CPrivateMatch_ConnectionType::vf02

void __thiscall
CPrivateMatch_ConnectionType::vf02
          (CPrivateMatch_ConnectionType *this,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  DAT_011e2f58 = this;
  SceneMgr_SetActiveView(this,1,0);
  this[0x60] = (CPrivateMatch_ConnectionType)0x0;
  this[0x61] = (CPrivateMatch_ConnectionType)0x0;
  Mgr_ResolveNamedEntryAndWalk(L"btn_XboxLive",this + 0x54);
  Mgr_ResolveNamedEntryAndWalk(L"btn_SystemLink",this + 0x58);
  Mgr_ResolveNamedEntryAndWalk(L"btn_Local",this + 0x5c);
  if (DAT_011b640b == '\0') {
    uVar1 = *(undefined4 *)(this + 0x58);
    *(undefined4 *)(this + 0x4c) = uVar1;
    *(undefined4 *)(this + 0x48) = uVar1;
  }
  else {
    uVar1 = *(undefined4 *)(this + 0x54);
    *(undefined4 *)(this + 0x4c) = uVar1;
    *(undefined4 *)(this + 0x48) = uVar1;
  }
  CXUIBaseScene::vf02((CXUIBaseScene *)this,param_2,param_3);
  return;
}



// 0042f980  CPrivateMatch_ConnectionType::vf03

undefined4 __thiscall
CPrivateMatch_ConnectionType::vf03
          (CPrivateMatch_ConnectionType *this,int param_2,undefined4 param_3,int *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = 0;
  if (this[0x61] != (CPrivateMatch_ConnectionType)0x0) {
    *param_4 = 1;
    return 0;
  }
  Xui_PlaySoundAccept();
  if (param_2 == *(int *)(this + 0xc)) {
    XuiSound_LoadBack();
    Shell_LoadSceneWithTransition(*(undefined4 *)(this + 0x2c),*(undefined4 *)(this + 0x30),1);
    *param_4 = 1;
    this[0x61] = (CPrivateMatch_ConnectionType)0x1;
  }
  else {
    if (param_2 == *(int *)(this + 0x54)) {
      if (*(char *)(DAT_01279fd8 + 0x2d4) == '\0') {
        if (DAT_011b6409 == '\0') {
          uVar1 = *(undefined4 *)(this + 4);
          uVar2 = 0x1c;
        }
        else {
          if (this[0x60] != (CPrivateMatch_ConnectionType)0x0) {
            this[0x61] = (CPrivateMatch_ConnectionType)0x1;
            PCNetwork::RaceIdentifier::ctor_dtor();
            *param_4 = 1;
            return 0;
          }
          uVar1 = *(undefined4 *)(this + 4);
          uVar2 = 0x3f;
        }
      }
      else {
        uVar1 = *(undefined4 *)(this + 4);
        uVar2 = 0x31;
      }
      std::bad_alloc::ctor_dtor(uVar1,uVar2);
      *param_4 = 1;
      return 0;
    }
    if (param_2 == *(int *)(this + 0x58)) {
      if (*(char *)(DAT_01279fd8 + 0x2d4) == '\0') {
        this[0x61] = (CPrivateMatch_ConnectionType)0x1;
        PCNetwork::RaceIdentifier::ctor_dtor();
        *param_4 = 1;
        return 0;
      }
      std::bad_alloc::ctor_dtor(*(undefined4 *)(this + 4),0x41);
      *param_4 = 1;
      return 0;
    }
    if (param_2 == *(int *)(this + 0x5c)) {
      this[0x61] = (CPrivateMatch_ConnectionType)0x1;
      PCNetwork::RaceIdentifier::ctor_dtor();
      *param_4 = 1;
      return 0;
    }
  }
  if (*param_4 == 0) {
    uVar1 = CSRLogo::vf03((CSRLogo *)this,param_2,param_3,param_4);
  }
  return uVar1;
}



// 0042fb20  CPrivateMatch_ConnectionType::vf12

void __thiscall CPrivateMatch_ConnectionType::vf12(CPrivateMatch_ConnectionType *this)

{
  this[0x60] = (CPrivateMatch_ConnectionType)(*(uint *)(DAT_01279fd8 + 0x1c) < 4);
  CSRLogo::vf12();
  return;
}



// 0042fb40  Ctor_SetTypeTag14_0042fb40

/* AI guess (low): Init_ObjectHeaderB - duplicate of Init_ObjectHeader body
   AI name (med): Zeroes fields, writes type tag 0x14 */

void Ctor_SetTypeTag14_0042fb40(void)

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



// 0042fb60  w_memset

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



// 0042fb80  Reset_ClearAfterCleanup

/* AI name (med): calls cleanup then memset */

void Reset_ClearAfterCleanup(void)

{
  Ctor_SetTypeTag14_0042fb40();
  w_memset();
  return;
}



// 0042fba0  Init_ZeroFillStoreDword_0042fba0

/* AI guess (low): Obj_ResetAndSetHandle - Calls init, memset, stores parameter value
   AI guess (low): Init_ZeroFillStore_0042fba0 - Init helper, memset, stores parameter value
   AI name (med): ctor tag init, memset, stores one dword */

void Init_ZeroFillStoreDword_0042fba0(undefined4 *param_1,undefined4 param_2)

{
  Ctor_SetTypeTag14_0042fb40();
  w_memset();
  *param_1 = param_2;
  return;
}



// 0042fbd0  Init_ZeroFillStoreDword_0042fbd0

/* AI guess (low): Init_ZeroedWithValueC - Calls init helper, memset, stores value
   AI guess (low): Init_ZeroFillStore_0042fbd0 - Init helper, memset, stores value
   AI name (med): ctor tag init, memset, stores one dword */

void Init_ZeroFillStoreDword_0042fbd0(undefined4 *param_1,undefined4 param_2)

{
  Ctor_SetTypeTag14_0042fb40();
  w_memset();
  *param_1 = param_2;
  return;
}



// 0042fc00  Init_ZeroFillStoreDword_0042fc00

/* AI guess (low): ResetAndStore_42fc00 - Calls reset helper, memsets, stores param
   AI guess (low): Init_ZeroFillStore_0042fc00 - Reset helper, memsets, stores param
   AI name (med): ctor tag init, memset, stores one dword */

void Init_ZeroFillStoreDword_0042fc00(undefined4 *param_1,undefined4 param_2)

{
  Ctor_SetTypeTag14_0042fb40();
  w_memset();
  *param_1 = param_2;
  return;
}



// 0042fc30  Class_ClearStateB

/* AI name (med): calls reset helper then memset */

void Class_ClearStateB(void)

{
  Ctor_SetTypeTag14_0042fb40();
  w_memset();
  return;
}



// 0042fc50  Reset_ZeroAndSetValue

/* AI name (med): Init helper, memset, then stores param value */

void Reset_ZeroAndSetValue(undefined4 *param_1,undefined4 param_2)

{
  Ctor_SetTypeTag14_0042fb40();
  w_memset();
  *param_1 = param_2;
  return;
}



// 0042fc80  InitZeroedWithValueB

/* AI name (med): Base init, memset, stores parameter in first field */

void InitZeroedWithValueB(undefined4 *param_1,undefined4 param_2)

{
  Ctor_SetTypeTag14_0042fb40();
  w_memset();
  *param_1 = param_2;
  return;
}



// 0042fcb0  Init_ZeroFillStoreDword_0042fcb0

/* AI guess (low): Init_ZeroAndSetFirst_C - Memset-style init then stores one field
   AI guess (low): Init_ZeroFillStore_0042fcb0 - Memset-style init, then stores one field
   AI name (med): ctor tag init, memset, stores one dword */

void Init_ZeroFillStoreDword_0042fcb0(undefined4 *param_1,undefined4 param_2)

{
  Ctor_SetTypeTag14_0042fb40();
  w_memset();
  *param_1 = param_2;
  return;
}



// 0042fce0  Obj_ResetAndSetValue

/* AI name (med): reset helper, memset, stores value */

void Obj_ResetAndSetValue(undefined4 *param_1,undefined4 param_2)

{
  Ctor_SetTypeTag14_0042fb40();
  w_memset();
  *param_1 = param_2;
  return;
}



// 0042fd10  Obj_ResetAndSetPair

/* AI name (med): reset helper, memset, stores two values */

void Obj_ResetAndSetPair(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  Ctor_SetTypeTag14_0042fb40();
  w_memset();
  *param_1 = param_2;
  param_1[1] = param_3;
  return;
}



// 0042fd40  Xui_ReadUintProperty

/* AI name (med): Reads value via helper, then XUI getter call */

undefined4 Xui_ReadUintProperty(undefined4 param_1)

{
  undefined4 local_18;
  undefined1 local_14 [20];
  
  Reset_ClearAfterCleanup(&local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return local_18;
}



// 0042fd70  Wrap_StoreDwordInvoke_0042fd70

/* AI guess (low): Xui_QueryWithScratch - calls helper then status query, no result
   AI guess (low): Xui_QueryWithScratch - Helper then status query; no result
   AI name (med): dword store init on temp, then handle invoke */

void Wrap_StoreDwordInvoke_0042fd70(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  Init_ZeroFillStoreDword_0042fba0(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// 0042fda0  Xui_GetControlValuePair

/* AI name (med): Reads control value and optional second output */

undefined4 Xui_GetControlValuePair(undefined4 param_1)

{
  undefined4 *unaff_ESI;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  Class_ClearStateB(&local_1c);
  Resource_InvokeChainForHandle(param_1,local_14);
  if (unaff_ESI != (undefined4 *)0x0) {
    *unaff_ESI = local_18;
  }
  return local_1c;
}



// 0042fde0  Wrap_ZeroSetValueInvoke

/* AI guess (low): Xui_ResetAndQuery_0042fde0 - init helper then XUI query, purpose unclear
   AI guess (low): Xui_ResetAndQueryC - Init helper then XUI query; purpose unclear
   AI name (med): reset and set value on temp, then invoke */

void Wrap_ZeroSetValueInvoke(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  Reset_ZeroAndSetValue(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// 0042fe10  Wrap_ReadStoredValueViaHandleB

/* AI guess (low): Unk_GetHandleValue - fetches value through FUN_00b7adf4 helper
   AI guess (low): Unk_GetHandleValue - Fetches value through FUN_00b7adf4 helper
   AI name (med): init temp, handle invoke, returns stored value */

undefined4 Wrap_ReadStoredValueViaHandleB(undefined4 param_1)

{
  undefined1 local_1c [4];
  undefined4 local_18;
  undefined1 local_14 [20];
  
  InitZeroedWithValueB(local_1c);
  Resource_InvokeChainForHandle(param_1,local_14);
  return local_18;
}



// 0042fe40  Unk_GetClampedValue_0042fe40

/* AI guess (low): Unk_GetClampedValue_0042FE40 - Queries helper, clamps result to nonnegative
   AI name (med): Queries helper, clamps result to nonnegative */

int Unk_GetClampedValue_0042fe40(undefined4 param_1)

{
  int iVar1;
  undefined1 local_1c [4];
  int local_18;
  undefined1 local_14 [20];
  
  Init_ZeroFillStoreDword_0042fcb0(local_1c,0);
  iVar1 = Resource_InvokeChainForHandle(param_1,local_14);
  if ((iVar1 < 0) || (local_18 < 0)) {
    local_18 = 0;
  }
  return local_18;
}



// 0042fe80  Wrap_ObjResetSetInvoke

/* AI guess (low): Wrap_ProcessWithScratchBuf_0042fe80 - two helper calls sharing a local scratch
   buffer
   AI guess (low): Wrap_ProcessWithScratchBuf - Two helper calls sharing a local scratch buffer
   AI name (med): object reset and set on temp, then invoke */

void Wrap_ObjResetSetInvoke(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  Obj_ResetAndSetValue(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// 0042feb0  Wrap_ZeroStoreInvoke_0042feb0

/* AI guess (low): Xui_InvokeWithScratch - Two helper calls with local scratch buffers
   AI name (med): zero-store init on temp, then handle invoke */

void Wrap_ZeroStoreInvoke_0042feb0(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  Init_ZeroFillStoreDword_0042fc00(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// 0042fee0  Wrap_ObjResetPairInvoke

/* AI guess (low): Wrap_ConvertValueTemp - wrapper calls two helpers with temp buffer
   AI guess (low): Wrap_ConvertValueTemp - Two helpers with temp buffer
   AI name (med): object reset on pair temp, then handle invoke */

void Wrap_ObjResetPairInvoke(undefined4 param_1)

{
  undefined1 local_1c [8];
  undefined1 local_14 [20];
  
  Obj_ResetAndSetPair(local_1c);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// 0042ff70  CPrivateMatch_Setup::vf0D

void __thiscall
CPrivateMatch_Setup::vf0D(CPrivateMatch_Setup *this,undefined4 param_2,undefined4 param_3)

{
  undefined *puVar1;
  int iVar2;
  
  iVar2 = Xui_GetControlValuePair(*(undefined4 *)(DAT_011e316c + 4));
  puVar1 = &DAT_010b74dc + iVar2 * 0x78;
  Xui_SetRangeChecked(*(undefined4 *)(DAT_011e3168 + 0x74),puVar1,puVar1,puVar1);
  CSRLogo::vf0D((CSRLogo *)this,param_2,param_3);
  return;
}



// 0042ffd0  Global_SetFromThis_011e316c

/* AI guess (low): Unk_SetGlobalFromThis - Stores ECX into global, returns 0
   AI name (med): Stores ECX into global DAT_011e316c, returns 0 */

undefined4 Global_SetFromThis_011e316c(void)

{
  undefined4 in_ECX;
  
  DAT_011e316c = in_ECX;
  return 0;
}



// 0042ffe0  Menu_RebuildPanels

/* AI guess (low): Menu_RebuildPanels - calls three panel refresh routines
   AI name (med): Calls three panel refresh routines, then notifies */

undefined4 Menu_RebuildPanels(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  Wrap_ObjResetPairInvoke(*(undefined4 *)(in_ECX + 4));
  Wrap_ZeroSetValueInvoke(*(undefined4 *)(in_ECX + 4));
  Wrap_ObjResetSetInvoke(*(undefined4 *)(in_ECX + 4));
  uVar1 = Wrap_ReadStoredValueViaHandleB(*(undefined4 *)(DAT_011e316c + 4));
  Wrap_RegisterSlotFF(uVar1);
  return 0;
}



// 00430030  Pool_SelectSlot

/* AI name (med): selects pool slot by index, strides 0x418 or 0x78 */

undefined4 Pool_SelectSlot(int *param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (iVar1 < DAT_010ba6dc) {
    if (param_1[1] == 0) {
      param_1[3] = (int)(&DAT_0109ac9c + iVar1 * 0x418);
      *param_2 = 1;
      return 0;
    }
    param_1[3] = (int)(&DAT_010b45fc + iVar1 * 0x78);
    *param_2 = 1;
  }
  return 0;
}



// 00430090  Obj_InitDefaultFlag

/* AI guess (low): Obj_InitDefaultFlag - Stores global default into field, sets out flag
   AI name (med): Stores global default into field, sets out flag */

undefined4 Obj_InitDefaultFlag(int param_1,undefined4 *param_2)

{
  *(undefined4 *)(param_1 + 4) = DAT_010ba6dc;
  *param_2 = 1;
  return 0;
}



// 004300b0  CMapList::vf03

void __thiscall CMapList::vf03(CMapList *this,undefined4 param_2,int *param_3,undefined4 param_4)

{
  undefined *puVar1;
  int iVar2;
  
  iVar2 = *param_3;
  puVar1 = &DAT_010b74dc + iVar2 * 0x78;
  Xui_SetRangeChecked(*(undefined4 *)(DAT_011e3168 + 0x74),puVar1,puVar1,puVar1);
  (**(code **)(*DAT_01277b7c + 0x90))();
  Wrap_Fwd_00744790(iVar2,&DAT_0109ac98);
  CSRBaseList::vf03((CSRBaseList *)this,param_2,param_3,param_4);
  return;
}



// 00430110  Ui_SelectListEntry

/* AI name (med): finds list entry by index, updates selection */

undefined4 Ui_SelectListEntry(int param_1,char param_2)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  undefined4 uVar4;
  
  if ((DAT_011e3170 == 0) ||
     (iVar2 = Handle_FindSlotForValue(*(undefined4 *)(DAT_011e3170 + 4)), iVar2 == 0)) {
    uVar4 = *(undefined4 *)(in_ECX + 4);
    if (param_2 != '\0') {
      iVar2 = 0;
      iVar3 = Unk_GetClampedValue_0042fe40(uVar4);
      if (iVar3 < 1) {
        return 0;
      }
      while (iVar3 = Wrap_ReadStoredValueViaHandleB(*(undefined4 *)(in_ECX + 4)), param_1 != iVar3)
      {
        iVar2 = iVar2 + 1;
        iVar3 = Unk_GetClampedValue_0042fe40(*(undefined4 *)(in_ECX + 4));
        if (iVar3 <= iVar2) {
          return 0;
        }
      }
      goto LAB_0043013b;
    }
  }
  else {
    uVar4 = *(undefined4 *)(in_ECX + 4);
  }
  iVar2 = Xui_GetControlValuePair(uVar4);
LAB_0043013b:
  if (iVar2 != -1) {
    puVar1 = &DAT_010b74dc + iVar2 * 0x78;
    Xui_SetRangeChecked(*(undefined4 *)(DAT_011e3168 + 0x74),puVar1,puVar1,puVar1);
    (**(code **)(*DAT_01277b7c + 0x90))();
    Wrap_Fwd_00744790(iVar2,&DAT_0109ac98);
  }
  return 0;
}



// 004301d0  Global_SetFromThis_011e3170

/* AI guess (low): Unk_SetGlobal011e3170 - stores ECX into one global, returns 0
   AI name (med): Stores ECX into global DAT_011e3170, returns 0 */

undefined4 Global_SetFromThis_011e3170(void)

{
  undefined4 in_ECX;
  
  DAT_011e3170 = in_ECX;
  return 0;
}



// 004301e0  Menu_ApplyIndexedEntry

/* AI guess (low): Unk_ApplyIndexedEntry - table lookup, sets flag, calls FUN_00427780
   AI name (med): Table lookup, sets flag, calls FUN_00427780 */

void Menu_ApplyIndexedEntry(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = Xui_GetControlValuePair(*(undefined4 *)(in_ECX + 4));
  if (-1 < iVar1) {
    Wrap_CtorCall6((&DAT_010c7520)[iVar1]);
    *(undefined1 *)(DAT_011b63d8 + 0xb4) = 1;
    Class_ResetField38(0xff);
  }
  return;
}



// 00430230  Menu_FindAndSelectEntry

/* AI guess (low): Menu_FindAndSelectEntry - searches list for id, selects and sets flag
   AI name (med): Searches list for id, selects entry, sets flag */

undefined4 Menu_FindAndSelectEntry(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = 0;
  iVar1 = Unk_GetClampedValue_0042fe40(*(undefined4 *)(DAT_011e3170 + 4));
  if (0 < iVar1) {
    while (iVar1 = Wrap_ReadStoredValueViaHandleB(*(undefined4 *)(DAT_011e3170 + 4)),
          param_1 != iVar1) {
      iVar2 = iVar2 + 1;
      iVar1 = Unk_GetClampedValue_0042fe40(*(undefined4 *)(DAT_011e3170 + 4));
      if (iVar1 <= iVar2) {
        return 0;
      }
    }
    if (-1 < iVar2) {
      Wrap_ZeroSetValueInvoke(*(undefined4 *)(in_ECX + 4));
      Wrap_CtorCall6((&DAT_010c7520)[iVar2]);
      *(undefined1 *)(DAT_011b63d8 + 0xb4) = 1;
      Class_ResetField38(0xff);
      *param_3 = 1;
    }
  }
  return 0;
}



// 004302e0  Class_RefreshLobbyPanels

/* AI guess (low): Class_ResetLobbyPanels - calls four sibling reset routines
   AI name (med): Calls panel reset routines, then notifies */

undefined4 Class_RefreshLobbyPanels(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  Wrap_ObjResetPairInvoke(*(undefined4 *)(in_ECX + 4));
  Wrap_ZeroSetValueInvoke(*(undefined4 *)(in_ECX + 4));
  Wrap_ObjResetSetInvoke(*(undefined4 *)(in_ECX + 4));
  uVar1 = Wrap_ReadStoredValueViaHandleB(*(undefined4 *)(DAT_011e3170 + 4));
  Wrap_RegisterSlotFF(uVar1);
  return 0;
}



// 00430330  Pool_TryAcquireEntry

/* AI name (med): Hands out next 0x418-byte pool entry if available */

undefined4 Pool_TryAcquireEntry(int *param_1,undefined4 *param_2)

{
  if ((param_1[1] == 0) && (*param_1 < DAT_010c76b0)) {
    param_1[3] = (int)(&DAT_010ba6e0 + *param_1 * 0x418);
    *param_2 = 1;
  }
  return 0;
}



// 00430370  Init_SetDefaultAndFlag

/* AI guess (low): Init_SetDefaultAndFlag - stores global default, sets out flag to 1
   AI name (med): Stores global DAT_010c76b0 default, sets out flag */

undefined4 Init_SetDefaultAndFlag(int param_1,undefined4 *param_2)

{
  *(undefined4 *)(param_1 + 4) = DAT_010c76b0;
  *param_2 = 1;
  return 0;
}



// 00430390  Screen_BeginTransition

/* AI name (high): TransTo/EndTransTo and TransBackTo strings */

int Screen_BeginTransition(undefined4 param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  int iVar2;
  int local_28;
  int local_24;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  if (DAT_011e3380 == 0) {
    iVar1 = Xui_LoadScenePathAndDispatch(L"srshell.xzp",&DAT_011e3178,1,0,param_1,param_2);
    if ((iVar1 == 0) && (DAT_011e3380 != 0)) {
      *(undefined1 *)(DAT_011e3380 + 0x27) = 1;
      *(undefined1 *)(DAT_011e3380 + 0x28) = 0;
    }
    return iVar1;
  }
  if (((*(int *)(DAT_011b63d8 + 0x68) == DAT_011e3380) && (*(int *)(DAT_011b63d8 + 100) == 0)) ||
     (*(int *)(DAT_011b63d8 + 100) == DAT_011e3380)) {
    return 0;
  }
  *(undefined4 *)(DAT_011e3380 + 0x2c) = param_1;
  *(undefined4 *)(DAT_011e3380 + 0x30) = param_2;
  local_1c = param_1;
  local_18 = param_2;
  Init_ZeroFillStoreDword_0042fbd0(local_20,&local_1c);
  iVar1 = Resource_InvokeChainForHandle(*(undefined4 *)(DAT_011e3380 + 4),local_14);
  if (param_3 == '\0') {
    iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e3380 + 4),L"TransBackTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e3380 + 4),L"EndTransBackTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        Xui_PropagateToChildrenChecked
                  (*(undefined4 *)(DAT_011e3380 + 4),local_28,local_28,local_24,0,1);
      }
    }
  }
  else {
    iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e3380 + 4),L"TransTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e3380 + 4),L"EndTransTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        Xui_PropagateToChildrenChecked
                  (*(undefined4 *)(DAT_011e3380 + 4),local_28,local_28,local_24,0,1);
        return iVar1;
      }
    }
  }
  return iVar1;
}



// 00430530  CPrivateMatch_Setup::vf02

void __thiscall
CPrivateMatch_Setup::vf02(CPrivateMatch_Setup *this,undefined4 param_2,undefined4 param_3)

{
  CPrivateMatch_Setup *pCVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  DAT_011e3168 = this;
  SceneMgr_SetActiveView(this,1,0);
  Mgr_ResolveNamedEntryAndWalk(L"list_maps",this + 0x6c);
  Mgr_ResolveNamedEntryAndWalk(L"list_games",this + 0x70);
  Mgr_ResolveNamedEntryAndWalk(L"graphic_map",this + 0x74);
  pCVar1 = this + 0x78;
  Mgr_ResolveNamedEntryAndWalk(L"XboxAdvancedSetup",pCVar1);
  Xui_GetValueByName(*(undefined4 *)(this + 4),L"maps",this + 0x54);
  Xui_GetValueByName(*(undefined4 *)(this + 4),L"endmaps",this + 0x58);
  Xui_GetValueByName(*(undefined4 *)(this + 4),L"games",this + 0x5c);
  Xui_GetValueByName(*(undefined4 *)(this + 4),L"endgames",this + 0x60);
  Xui_GetValueByName(*(undefined4 *)(this + 4),L"popup",this + 100);
  Xui_GetValueByName(*(undefined4 *)(this + 4),L"endpopup",this + 0x68);
  Wrap_ZeroStoreInvoke_0042feb0(*(undefined4 *)pCVar1);
  Wrap_StoreDwordInvoke_0042fd70(*(undefined4 *)pCVar1);
  uVar2 = *(undefined4 *)(this + 0x54);
  *(undefined4 *)(this + 0x18) = *(undefined4 *)pCVar1;
  Xui_PropagateToChildrenChecked
            (*(undefined4 *)(this + 4),uVar2,uVar2,*(undefined4 *)(this + 0x58),0,0);
  *(undefined4 *)(this + 0x48) = *(undefined4 *)(this + 0x6c);
  puVar3 = (undefined4 *)(DAT_011e316c + 4);
  Wrap_ObjResetPairInvoke(*(undefined4 *)(DAT_011e316c + 4));
  Wrap_ZeroSetValueInvoke(*puVar3);
  Wrap_ObjResetSetInvoke(*puVar3);
  uVar2 = Wrap_ReadStoredValueViaHandleB(*(undefined4 *)(DAT_011e316c + 4));
  Wrap_RegisterSlotFF(uVar2);
  CXUIBaseScene::vf02((CXUIBaseScene *)this,param_2,param_3);
  return;
}



// 004306a0  CSRMainMenu::vf07
// (thunk/external - skipped)

// 004306b0  PrivateMatch_AddGameTypeHelp

/* AI name (high): adds txt_help_privatematch_gametype strings to list */

void PrivateMatch_AddGameTypeHelp(int param_1)

{
  int iVar1;
  int in_ECX;
  int iStack_c;
  int iStack_8;
  int iStack_4;
  
  if (DAT_01953f7c == '\0') {
    (**(code **)(*DAT_01277b7c + 0x90))();
    iStack_4 = param_1 >> 0x1f;
    iStack_8 = param_1;
    iVar1 = Vec_GetEntryField18(&iStack_8);
    iStack_c = 0;
    Xui_GetChildHandleChecked(*(undefined4 *)(in_ECX + 0x1c),&iStack_c);
    if (iStack_c != 0) {
      Xui_FindNamedEntryChecked(iStack_c,L"txt_help_privatematch_gametype0",&param_1);
      Wrap_StoreDwordInvoke_0042fd70(iStack_c);
      Xui_FindNamedEntryChecked(iStack_c,L"txt_help_privatematch_gametype1",&param_1);
      Wrap_StoreDwordInvoke_0042fd70(iStack_c);
      Xui_FindNamedEntryChecked(iStack_c,L"txt_help_privatematch_gametype2",&param_1);
      Wrap_StoreDwordInvoke_0042fd70(iStack_c);
      Xui_FindNamedEntryChecked(iStack_c,L"txt_help_privatematch_gametype3",&param_1);
      Wrap_StoreDwordInvoke_0042fd70(iStack_c);
      Xui_FindNamedEntryChecked(iStack_c,*(undefined4 *)(iVar1 + 0x20),&param_1);
      Wrap_StoreDwordInvoke_0042fd70(iStack_c);
    }
  }
  return;
}



// 004307d0  Menu_ActivateSelection

/* AI name (med): Index lookup then activates selected screen item */

void Menu_ActivateSelection(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = Xui_GetControlValuePair(*(undefined4 *)(in_ECX + 4));
  if (-1 < iVar1) {
    if (DAT_010c76b0 == 1) {
      Wrap_CtorCall6((&DAT_010ba3bc)[iVar1]);
      *(undefined1 *)(DAT_011b63d8 + 0xb4) = 1;
      Class_ResetField38(*(undefined4 *)(DAT_01279fd8 + 0x2d0));
      return;
    }
    Class_RefreshLobbyPanels();
    Xui_PropagateToChildrenChecked
              (*(undefined4 *)(DAT_011e3168 + 4),*(undefined4 *)(DAT_011e3168 + 0x5c),
               *(undefined4 *)(DAT_011e3168 + 0x5c),*(undefined4 *)(DAT_011e3168 + 0x60),0,0);
    Obj_SetFlagAndRefresh(*(undefined4 *)(DAT_011e3170 + 4));
  }
  return;
}



// 00430860  Selector_FindAndActivate

/* AI guess (low): Selector_FindAndActivate - Searches list for matching value, activates entry
   AI name (med): Searches list for value, activates entry, notifies */

undefined4 Selector_FindAndActivate(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  int iVar3;
  undefined4 *puVar4;
  
  iVar3 = 0;
  iVar1 = Unk_GetClampedValue_0042fe40(*(undefined4 *)(DAT_011e316c + 4));
  if (0 < iVar1) {
    while (iVar1 = Wrap_ReadStoredValueViaHandleB(*(undefined4 *)(DAT_011e316c + 4)),
          param_1 != iVar1) {
      iVar3 = iVar3 + 1;
      iVar1 = Unk_GetClampedValue_0042fe40(*(undefined4 *)(DAT_011e316c + 4));
      if (iVar1 <= iVar3) {
        return 0;
      }
    }
    if (-1 < iVar3) {
      Wrap_ZeroSetValueInvoke(*(undefined4 *)(in_ECX + 4));
      if (DAT_010c76b0 == 1) {
        Wrap_CtorCall6((&DAT_010ba3bc)[iVar3]);
        *(undefined1 *)(DAT_011b63d8 + 0xb4) = 1;
        Class_ResetField38(*(undefined4 *)(DAT_01279fd8 + 0x2d0));
        *param_3 = 1;
        return 0;
      }
      puVar4 = (undefined4 *)(DAT_011e3170 + 4);
      Wrap_ObjResetPairInvoke(*(undefined4 *)(DAT_011e3170 + 4));
      Wrap_ZeroSetValueInvoke(*puVar4);
      Wrap_ObjResetSetInvoke(*puVar4);
      uVar2 = Wrap_ReadStoredValueViaHandleB(*(undefined4 *)(DAT_011e3170 + 4));
      Wrap_RegisterSlotFF(uVar2);
      Xui_PropagateToChildrenChecked
                (*(undefined4 *)(DAT_011e3168 + 4),*(undefined4 *)(DAT_011e3168 + 0x5c),
                 *(undefined4 *)(DAT_011e3168 + 0x5c),*(undefined4 *)(DAT_011e3168 + 0x60),0,0);
      Obj_SetFlagAndRefresh(*(undefined4 *)(DAT_011e3170 + 4));
      *param_3 = 1;
    }
  }
  return 0;
}



// 004309b0  CGameTypeList::vf03

void __thiscall
CGameTypeList::vf03(CGameTypeList *this,undefined4 param_2,int *param_3,undefined4 param_4)

{
  PrivateMatch_AddGameTypeHelp((&DAT_010c7520)[*param_3]);
  CSRBaseList::vf03((CSRBaseList *)this,param_2,param_3,param_4);
  return;
}



// 004309f0  CPrivateMatch_Setup::vf03

undefined4 __thiscall
CPrivateMatch_Setup::vf03(CPrivateMatch_Setup *this,int param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_2 != *(int *)(this + 0xc)) {
    if (param_2 == *(int *)(this + 0x10)) {
      iVar1 = Xui_ReadUintProperty(*(undefined4 *)(DAT_011e3170 + 4));
      if (iVar1 == 0) {
        Menu_ActivateSelection();
      }
      else {
        Menu_ApplyIndexedEntry();
      }
    }
    else if (param_2 == *(int *)(this + 0x18)) {
      Xui_PlaySoundAccept();
      *param_4 = 1;
      Screen_BeginTransition(*(undefined4 *)(this + 0x2c),*(undefined4 *)(this + 0x30),1);
    }
    if (*param_4 == 0) {
      uVar2 = CSRLogo::vf03((CSRLogo *)this,param_2,param_3,param_4);
      return uVar2;
    }
    return 0;
  }
  if (0 < DAT_011b640c) {
    if (DAT_011b640c < 3) {
      iVar1 = Xui_ReadUintProperty(*(undefined4 *)(DAT_011e3170 + 4));
      if (iVar1 != 0) {
        Xui_PropagateToChildrenChecked
                  (*(undefined4 *)(this + 4),*(undefined4 *)(this + 0x54),
                   *(undefined4 *)(this + 0x54),*(undefined4 *)(this + 0x58),0,0);
        Obj_SetFlagAndRefresh(*(undefined4 *)(DAT_011e316c + 4));
        goto LAB_00430a87;
      }
    }
    else if (DAT_011b640c != 3) goto LAB_00430a87;
    iVar1 = Xui_ReadUintProperty(*(undefined4 *)(DAT_011e3170 + 4));
    if (iVar1 == 0) {
      Class_ResetField38(0xff);
    }
    else {
      Menu_ApplyIndexedEntry();
    }
  }
LAB_00430a87:
  XuiSound_LoadBack();
  *param_4 = 1;
  return 0;
}



// 00430b50  Ctor_TaggedStruct0x14

/* AI name (med): zeroes struct and stores tag 0x14 */

void Ctor_TaggedStruct0x14(void)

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



// 00430b70  w_memset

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



// 00430bd0  Init_ZeroFillOnly_00430bd0

/* AI guess (low): Class_ResetViaBase - base reset then memset
   AI guess (low): Init_ZeroFillStore_00430bd0 - Base reset then memset; no store
   AI name (med): base reset then memset, no store */

void Init_ZeroFillOnly_00430bd0(void)

{
  Ctor_TaggedStruct0x14();
  w_memset();
  return;
}



// 00430bf0  Obj_ResetAndStore_2

/* AI name (med): Calls reset helper, memsets, stores parameter */

void Obj_ResetAndStore_2(undefined4 *param_1,undefined4 param_2)

{
  Ctor_TaggedStruct0x14();
  w_memset();
  *param_1 = param_2;
  return;
}



// 00430c50  Wrap_ResetThenMemset

/* AI name (med): calls reset helper then memset */

void Wrap_ResetThenMemset(void)

{
  Ctor_TaggedStruct0x14();
  w_memset();
  return;
}



// 00430c70  Init_ZeroFillStoreDword_00430c70

/* AI guess (low): Class_ResetAndSet - base reset then memset and store param
   AI guess (low): Init_ZeroFillStore_00430c70 - Base reset, memset, stores param
   AI name (med): base reset, memset, stores one dword */

void Init_ZeroFillStoreDword_00430c70(undefined4 *param_1,undefined4 param_2)

{
  Ctor_TaggedStruct0x14();
  w_memset();
  *param_1 = param_2;
  return;
}



// 00430ca0  Init_ResetAndStoreDword

/* AI name (med): Calls init helper, memset, stores parameter dword */

void Init_ResetAndStoreDword(undefined4 *param_1,undefined4 param_2)

{
  Ctor_TaggedStruct0x14();
  w_memset();
  *param_1 = param_2;
  return;
}



// 00430cd0  Obj_ClearState

/* AI name (med): calls reset helper then memset */

void Obj_ClearState(void)

{
  Ctor_TaggedStruct0x14();
  w_memset();
  return;
}



// 00430cf0  Init_ZeroFillStoreDword_00430cf0

/* AI guess (low): ResetAndStore_430cf0 - Calls reset helper, memsets, stores param
   AI guess (low): Init_ZeroFillStore_00430cf0 - Reset helper, memset, stores param
   AI name (med): base reset, memset, stores one dword */

void Init_ZeroFillStoreDword_00430cf0(undefined4 *param_1,undefined4 param_2)

{
  Ctor_TaggedStruct0x14();
  w_memset();
  *param_1 = param_2;
  return;
}



// 00430d20  Vec4_InitAndClear

/* AI name (med): memset then stores four input values */

void Vec4_InitAndClear(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                      undefined4 param_5)

{
  Ctor_TaggedStruct0x14();
  w_memset();
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  param_1[3] = param_5;
  return;
}



// 00430d60  Wrap_GetHandleValue

/* AI guess (low): Wrap_GetHandleValue - helper returns value via local buffer
   AI name (med): Helper returns value via local buffer */

undefined4 Wrap_GetHandleValue(undefined4 param_1)

{
  undefined4 local_18;
  undefined1 local_14 [20];
  
  Init_ZeroFillOnly_00430bd0(&local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return local_18;
}



// 00430d90  Wrap_ObjResetStore2Invoke

/* AI guess (low): Unk_InitAndApplyStruct - init helper then forwards struct to handle call
   AI guess (low): Unk_InitAndApplyStruct - Init helper, then forwards struct to handle call
   AI name (med): object reset-store on temp, then handle invoke */

void Wrap_ObjResetStore2Invoke(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  Obj_ResetAndStore_2(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// 00430dc0  Wrap_ReadOutPairViaHandleB

/* AI guess (low): Unk_ReadPairReturnFirst - two helper reads, returns first value
   AI guess (low): Unk_ReadPairReturnFirst - Two helper reads; returns first value
   AI name (med): two reads via helper, returns first, writes out */

undefined4 Wrap_ReadOutPairViaHandleB(undefined4 param_1)

{
  undefined4 *unaff_ESI;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  Wrap_ResetThenMemset(&local_1c);
  Resource_InvokeChainForHandle(param_1,local_14);
  if (unaff_ESI != (undefined4 *)0x0) {
    *unaff_ESI = local_18;
  }
  return local_1c;
}



// 00430e00  Wrap_StoreParamInvokeA

/* AI guess (low): Unk_CallHelpersWithParam - Two helper calls on stack buffers; no clear purpose
   AI guess (low): Xui_CallWithScratch_00430e00 - Two helper calls on stack buffers
   AI name (med): base store init on temp, then handle invoke */

void Wrap_StoreParamInvokeA(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  Init_ZeroFillStoreDword_00430c70(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// 00430e30  Class_GetClampedIndex

/* AI guess (low): Class_GetClampedIndex - queries value, clamps negatives to zero
   AI name (med): Queries value, clamps negatives to zero */

int Class_GetClampedIndex(undefined4 param_1)

{
  int iVar1;
  undefined1 local_1c [4];
  int local_18;
  undefined1 local_14 [20];
  
  Init_ResetAndStoreDword(local_1c,1);
  iVar1 = Resource_InvokeChainForHandle(param_1,local_14);
  if ((iVar1 < 0) || (local_18 < 0)) {
    local_18 = 0;
  }
  return local_18;
}



// 00430e70  Lookup_GetValueOrNeg1

/* AI guess (low): Lookup_GetValueOrNeg1 - Lookup helper; returns value or -1 on failure
   AI name (med): Lookup helper; returns value or -1 on failure */

undefined4 Lookup_GetValueOrNeg1(undefined4 param_1)

{
  int iVar1;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  Obj_ClearState(&local_18);
  iVar1 = Resource_InvokeChainForHandle(param_1,local_14);
  if (iVar1 < 0) {
    return 0xffffffff;
  }
  return local_18;
}



// 00430eb0  Wrap_StoreParamInvokeB

/* AI guess (low): Unk_CleanupAdf1 - Calls two helpers with local buffers
   AI name (med): base store init on temp, then handle invoke */

void Wrap_StoreParamInvokeB(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  Init_ZeroFillStoreDword_00430cf0(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// 00430ee0  Wrap_Vec4ClearHandleInvoke

/* AI guess (low): Unk_ConvertAndCall_00430ee0 - scratch init then convert and generic call
   AI guess (low): Unk_ConvertAndCall_00430ee0 - Scratch init, then convert and generic call
   AI name (med): vec4 clear, handle lookup, then invoke */

void Wrap_Vec4ClearHandleInvoke(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_3c [20];
  undefined1 local_28 [40];
  
  Vec4_InitAndClear(local_28,0,0,0);
  puVar2 = local_3c;
  uVar1 = FUN_00b75ba6(param_1);
  Resource_InvokeChainForHandle(uVar1,puVar2);
  return;
}



// 00430f20  Wrap_Vec4ClearHandleInvokeB

/* AI guess (low): Wrap_FormatFromHandle - thin wrapper: lookup handle then format
   AI guess (low): Wrap_FormatFromHandle - Thin wrapper: lookup handle, then format
   AI name (med): vec4 clear, handle lookup, then invoke */

void Wrap_Vec4ClearHandleInvokeB(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_3c [20];
  undefined1 local_28 [40];
  
  Vec4_InitAndClear(local_28);
  puVar2 = local_3c;
  uVar1 = FUN_00b75ba6(param_1);
  Resource_InvokeChainForHandle(uVar1,puVar2);
  return;
}



// 00430f60  Range_IsIndexInWindow

/* AI name (med): Checks index lies inside computed start and count range */

undefined4 Range_IsIndexInWindow(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = Lookup_GetValueOrNeg1();
  iVar2 = Class_GetClampedIndex();
  if ((((param_1 < 0) || (iVar1 < 0)) || (iVar2 < 1)) ||
     ((param_1 < iVar1 || (iVar2 + iVar1 <= param_1)))) {
    return 0;
  }
  return 1;
}



// 00430fa0  Init_ThreeStageSequence

/* AI name (med): three init stages, early exit on error */

int Init_ThreeStageSequence(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = Wrap_StoreParamInvokeA();
  if ((iVar1 < 0) || (iVar2 = Range_IsIndexInWindow(), iVar2 != 0)) {
    return iVar1;
  }
  iVar1 = Wrap_StoreParamInvokeB();
  return iVar1;
}



// 00431000  Handle_CloseAndZero

/* AI guess (low): Handle_CloseAndZero - Calls helper on handle then zeroes it
   AI name (med): Calls Handle_ValidateAndFinalize, zeroes handle */

void Handle_CloseAndZero(void)

{
  int iVar1;
  undefined4 *in_ECX;
  
  iVar1 = Handle_ValidateAndFinalize(*in_ECX);
  if (-1 < iVar1) {
    *in_ECX = 0;
  }
  return;
}



// 00431090  Wrap_PushTripleParam

/* AI name (med): builds three-dword local and forwards it */

void Wrap_PushTripleParam
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_c = param_2;
  local_8 = param_3;
  local_4 = param_4;
  Xui_SetPropertyChecked(param_1,&local_c);
  return;
}



// 004310e0  Xui_ApplyTextColorToList

/* AI name (med): iterates list items, sets TextColor property */

void Xui_ApplyTextColorToList(void)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  int local_20;
  int local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  iVar2 = 0;
  Xui_GetChildHandleChecked(*(undefined4 *)(in_ECX + 0x1c),&local_18);
  Handle_GetChildValue(local_18,&local_20);
  while ((local_20 != 0 && (iVar2 == 0))) {
    iVar1 = Wrap_GetHandleValue(local_20);
    if (iVar1 != 0) {
      local_1c = iVar2;
      Variant_ZeroTypeAndValue(local_14);
      FUN_00b75693(local_20,L"TextColor",&local_1c);
      Thunk_Call751cb_00b75993(local_20,local_1c,0,local_14);
      FUN_00b75693(*(undefined4 *)(in_ECX + 0x78),L"TextColor",&local_1c);
      Handle_ResolveAndWrite(*(undefined4 *)(in_ECX + 0x78),local_1c,0,local_14);
      iVar2 = Obj_ReleaseLookupEntry(local_20);
      Variant_ResetHandle(local_14);
    }
    Xui_QueryNodeName(local_20,&local_20);
  }
  Xui_ForwardToBf02Checked(*(undefined4 *)(in_ECX + 0x78),iVar2);
  Wrap_ObjResetStore2Invoke(*(undefined4 *)(in_ECX + 0x1c));
  return;
}



// 004311e0  Unk_SetIndexedValue

/* AI guess (low): Unk_SetIndexedValue - index lookup then sets value via FUN_00b77cf1
   AI name (med): Index lookup, sets value via FUN_00b77cf1 */

void Unk_SetIndexedValue(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  Variant_ZeroTypeAndValue(local_14);
  iVar1 = FUN_00b75693(param_1,param_2,&local_18);
  if (-1 < iVar1) {
    Variant_SetTypeStringCopy(local_14,*param_3);
    Handle_ResolveAndWrite(param_1,local_18,0,local_14);
  }
  Variant_ResetHandle(local_14);
  return;
}



// 00431240  Unk_ApplyValueToObject

/* AI guess (low): Unk_ApplyValueToObject - query, then applies value and writes object
   AI name (med): Query, then applies value and writes object */

void Unk_ApplyValueToObject(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  Variant_ZeroTypeAndValue(local_14);
  iVar1 = FUN_00b75693(param_1,param_2,&local_18);
  if (iVar1 < 0) {
    Variant_ResetHandle(local_14);
    return;
  }
  Variant_SetKind4(local_14,*param_3);
  Handle_ResolveAndWrite(param_1,local_18,0,local_14);
  Variant_ResetHandle(local_14);
  return;
}



// 004312b0  Xui_SetPropertyByIndex

/* AI name (med): looks up index then sets property value */

void Xui_SetPropertyByIndex(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  Variant_ZeroTypeAndValue(local_14);
  iVar1 = FUN_00b75693(param_1,param_2,&local_18);
  if (-1 < iVar1) {
    Variant_SetTypeThreeValue(local_14,*param_3);
    Handle_ResolveAndWrite(param_1,local_18,0,local_14);
  }
  Variant_ResetHandle(local_14);
  return;
}



// 00431310  w_InitializeCriticalSection_dup

void w_InitializeCriticalSection_dup(void)

{
  undefined4 in_ECX;
  
  Variant_ZeroTypeAndValue(in_ECX);
  return;
}



// 00431410  CPrivateMatch_Setup_Advanced::vf03

undefined4 __thiscall
CPrivateMatch_Setup_Advanced::vf03
          (CPrivateMatch_Setup_Advanced *this,int param_2,undefined4 param_3,int *param_4)

{
  CPrivateMatch_Setup_Advanced CVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  
  if (param_2 == *(int *)(this + 0xc)) {
    XuiSound_LoadBack();
    uVar2 = *(uint *)(DAT_01279fd8 + 0x20);
    if (uVar2 < 4) {
      iVar3 = Wrap_ReadOutPairViaHandleB(*(undefined4 *)(this + 0x60));
      if (iVar3 == 0) {
        iVar3 = 8;
      }
      else {
        iVar3 = (uint)(iVar3 != 1) * 4 + 0xc;
      }
      *(int *)(this + 0x58) = iVar3;
      iVar3 = Wrap_ReadOutPairViaHandleB(*(undefined4 *)(this + 100));
      this[0x5c] = (CPrivateMatch_Setup_Advanced)(iVar3 == 1);
      iVar3 = Wrap_ReadOutPairViaHandleB(*(undefined4 *)(this + 0x6c));
      Wrap_ErrCode9Param(iVar3 == 0);
      CVar1 = this[0x5e];
      iVar3 = Wrap_ReadOutPairViaHandleB(*(undefined4 *)(this + 0x70));
      this[0x5e] = (CPrivateMatch_Setup_Advanced)(iVar3 == 1);
      if ((iVar3 == 1) && (CVar1 == (CPrivateMatch_Setup_Advanced)0x0)) {
        State_TryAdvanceToLoading();
      }
      std::bad_alloc::ctor_dtor(0x29,this + 0x54,0xc,uVar2);
    }
  }
  else {
    if (param_2 == *(int *)(this + 0x74)) {
      Xui_PlaySoundAccept();
      XuiScene_PlayTransitionB(*(undefined4 *)(this + 0x2c),*(undefined4 *)(this + 0x30),1);
      *param_4 = 1;
      return 0;
    }
    if (param_2 == *(int *)(this + 0x18)) {
      this[0x7d] = (CPrivateMatch_Setup_Advanced)0x1;
      *param_4 = 1;
      return 0;
    }
  }
  if (*param_4 == 0) {
    uVar4 = CSRLogo::vf03((CSRLogo *)this,param_2,param_3,param_4);
    return uVar4;
  }
  return 0;
}



// 00431540  CPrivateMatch_Setup_Advanced::vf12

void __thiscall CPrivateMatch_Setup_Advanced::vf12(CPrivateMatch_Setup_Advanced *this)

{
  if ((this[0x7c] != (CPrivateMatch_Setup_Advanced)0x0) ||
     (this[0x7d] != (CPrivateMatch_Setup_Advanced)0x0)) {
    if (this[0x7d] == (CPrivateMatch_Setup_Advanced)0x0) {
      Player_LoadAppearanceOrDefault(this + 0x54);
    }
    else {
      Config_InitDefaults(this + 0x54);
    }
    Init_ThreeStageSequence();
    Init_ThreeStageSequence();
    Get_Byte0x12DC();
    Init_ThreeStageSequence();
    Init_ThreeStageSequence();
    this[0x7c] = (CPrivateMatch_Setup_Advanced)0x0;
    this[0x7d] = (CPrivateMatch_Setup_Advanced)0x0;
  }
  Xui_ApplyTextColorToList();
  CSRLogo::vf12((CSRLogo *)this);
  return;
}



// 004315f0  MatchMenu_InitSpinnersAndButtons

/* AI name (med): loops SpinnerMatchPrivacy, txt_MaxSize, XboxBackButton tables */

void MatchMenu_InitSpinnersAndButtons(void)

{
  wchar_t *pwVar1;
  int iVar2;
  undefined **ppuVar3;
  undefined4 local_8;
  uint local_4;
  
  pwVar1 = L"SpinnerMatchPrivacy";
  local_4 = (uint)DAT_01268cf8;
  iVar2 = 0;
  do {
    local_8 = 0;
    Mgr_ResolveNamedEntryAndWalk(pwVar1,&local_8);
    Wrap_Vec4ClearHandleInvokeB(local_8);
    iVar2 = iVar2 + 1;
    pwVar1 = (wchar_t *)(&PTR_u_SpinnerMatchPrivacy_00f0fad0)[iVar2 * 0xd];
  } while (pwVar1 != (wchar_t *)0x0);
  pwVar1 = L"txt_MaxSize";
  iVar2 = 0;
  ppuVar3 = &PTR_u_Max_Players_00f0f9d0 + local_4;
  do {
    local_8 = 0;
    Mgr_ResolveNamedEntryAndWalk(pwVar1,&local_8);
    Xui_ForwardToBf02Checked(local_8,*ppuVar3);
    iVar2 = iVar2 + 1;
    pwVar1 = (wchar_t *)(&PTR_u_txt_MaxSize_00f0f9c8)[iVar2 * 0xd];
    ppuVar3 = ppuVar3 + 0xd;
  } while (pwVar1 != (wchar_t *)0x0);
  pwVar1 = L"XboxBackButton";
  iVar2 = 0;
  do {
    local_4 = 0;
    Mgr_ResolveNamedEntryAndWalk(pwVar1,&local_4);
    Wrap_Vec4ClearHandleInvoke(local_4);
    iVar2 = iVar2 + 1;
    pwVar1 = (wchar_t *)(&PTR_u_XboxBackButton_00f0f8c0)[iVar2 * 0xd];
  } while (pwVar1 != (wchar_t *)0x0);
  return;
}



// 00431710  Obj_ReleaseHandle0x78

/* AI name (med): closes handle at +0x78 and clears it */

void Obj_ReleaseHandle0x78(void)

{
  int iVar1;
  int in_ECX;
  
  if ((*(int *)(in_ECX + 0x78) != 0) &&
     (iVar1 = Handle_IsLiveEntry(*(int *)(in_ECX + 0x78)), iVar1 == 0)) {
    return;
  }
  Api_ResolveAndUnlink(*(undefined4 *)(in_ECX + 0x78));
  iVar1 = Handle_ValidateAndFinalize(*(undefined4 *)(in_ECX + 0x78));
  if (-1 < iVar1) {
    *(undefined4 *)(in_ECX + 0x78) = 0;
  }
  *(undefined4 *)(in_ECX + 0x78) = 0;
  return;
}



// 00431750  Unk_SetVariantProp

/* AI guess (low): Unk_SetVariantProp - variant setter via unnamed calls
   AI name (med): Variant setter via unnamed calls, writes object */

void Unk_SetVariantProp(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  Variant_ZeroTypeAndValue(local_14);
  iVar1 = FUN_00b75693(param_1,param_2,&local_18);
  if (-1 < iVar1) {
    Variant_SetTypeSixValue(local_14,*param_3);
    Handle_ResolveAndWrite(param_1,local_18,0,local_14);
  }
  Variant_ResetHandle(local_14);
  return;
}



// 004317d0  Xui_LayoutPopupFrame

/* AI name (high): SR_frame_popup_large and Xbox button names, positions */

void Xui_LayoutPopupFrame(void)

{
  wchar_t *pwVar1;
  wchar_t *pwVar2;
  int iVar3;
  int in_ECX;
  undefined4 local_3c;
  wchar_t *local_38;
  wchar_t *local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined1 local_20 [20];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2b8c8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*(int *)(in_ECX + 0x78) != 0) {
    iVar3 = Handle_IsLiveEntry(*(int *)(in_ECX + 0x78));
    if (iVar3 == 0) goto LAB_00431828;
  }
  Api_ResolveAndUnlink(*(undefined4 *)(in_ECX + 0x78));
  iVar3 = Handle_ValidateAndFinalize(*(undefined4 *)(in_ECX + 0x78));
  if (-1 < iVar3) {
    *(undefined4 *)(in_ECX + 0x78) = 0;
  }
  *(undefined4 *)(in_ECX + 0x78) = 0;
LAB_00431828:
  local_38 = (wchar_t *)0x0;
  Mgr_ResolveNamedEntryAndWalk(&DAT_00f10b00,&local_38);
  pwVar1 = local_38;
  local_34 = L"SR_frame_popup_large";
  Unk_SetIndexedValue(local_38,L"Visual",&local_34);
  local_2c = 0x43370000;
  local_28 = 0xbf800000;
  local_24 = 0;
  Xui_SetPropertyChecked(pwVar1,&local_2c);
  local_38 = (wchar_t *)0x0;
  Mgr_ResolveNamedEntryAndWalk(L"frame",&local_38);
  Wrap_ObjResetStore2Invoke(local_38);
  local_38 = (wchar_t *)0x0;
  Mgr_ResolveNamedEntryAndWalk(L"frame_header_text",&local_38);
  local_34 = L"SR_frame_header_text_popup";
  Unk_SetIndexedValue(local_38,L"Visual",&local_34);
  local_38 = (wchar_t *)0x0;
  Mgr_ResolveNamedEntryAndWalk(L"XboxBackButton",&local_38);
  pwVar1 = local_38;
  Handle_LookupAndSetSize(local_38,0x43480000,0x42200000);
  local_2c = 0x443c2000;
  local_28 = 0x440ac000;
  local_24 = 0;
  Xui_SetPropertyChecked(pwVar1,&local_2c);
  local_38 = (wchar_t *)0x0;
  Mgr_ResolveNamedEntryAndWalk(L"XboxSettingsButton",&local_38);
  pwVar1 = local_38;
  Handle_LookupAndSetSize(local_38,0x43480000,0x42200000);
  Wrap_ObjResetStore2Invoke(pwVar1);
  local_34 = (wchar_t *)0x0;
  Mgr_ResolveNamedEntryAndWalk(L"XboxXButton",&local_34);
  pwVar2 = local_34;
  Handle_LookupAndSetSize(local_34,0x43960000,0x42200000);
  local_2c = 0x43638000;
  local_28 = 0x440ac000;
  local_24 = 0;
  Xui_SetPropertyChecked(pwVar2,&local_2c);
  local_34 = (wchar_t *)0x0;
  Mgr_ResolveNamedEntryAndWalk(L"XboxPartyButton",&local_34);
  local_2c = 0x450e0800;
  local_28 = 0x440ac000;
  local_24 = 0;
  Xui_SetPropertyChecked(local_34,&local_2c);
  Wrap_ObjResetStore2Invoke(pwVar1);
  local_34 = (wchar_t *)0x0;
  Mgr_ResolveNamedEntryAndWalk(L"SpinnerMaxSize",&local_34);
  pwVar1 = local_34;
  local_2c = 0x43638000;
  local_28 = 0x431c0000;
  local_24 = 0;
  Xui_SetPropertyChecked(local_34,&local_2c);
  local_38 = L"SR_spinner_settings";
  Unk_SetIndexedValue(pwVar1,L"Visual",&local_38);
  local_34 = (wchar_t *)0x0;
  Mgr_ResolveNamedEntryAndWalk(L"SpinnerHandicapping",&local_34);
  pwVar1 = local_34;
  local_2c = 0x43638000;
  local_28 = 0x43440000;
  local_24 = 0;
  Xui_SetPropertyChecked(local_34,&local_2c);
  local_38 = L"SR_spinner_settings";
  Unk_SetIndexedValue(pwVar1,L"Visual",&local_38);
  local_34 = (wchar_t *)0x0;
  Mgr_ResolveNamedEntryAndWalk(L"SpinnerMatchPrivacy",&local_34);
  pwVar1 = local_34;
  local_2c = 0x43638000;
  local_28 = 0x436c0000;
  local_24 = 0;
  Xui_SetPropertyChecked(local_34,&local_2c);
  local_38 = L"SR_spinner_settings";
  Unk_SetIndexedValue(pwVar1,L"Visual",&local_38);
  local_34 = (wchar_t *)0x0;
  Mgr_ResolveNamedEntryAndWalk(L"SpinnerUse_Preferences",&local_34);
  pwVar1 = local_34;
  local_2c = 0x43638000;
  local_28 = 0x438a0000;
  local_24 = 0;
  Xui_SetPropertyChecked(local_34,&local_2c);
  local_38 = L"SR_spinner_settings";
  Unk_SetIndexedValue(pwVar1,L"Visual",&local_38);
  local_34 = (wchar_t *)0x0;
  Mgr_ResolveNamedEntryAndWalk(L"txt_Change_Preferences",&local_34);
  pwVar1 = local_34;
  local_2c = 0x43670000;
  local_28 = 0x439e0000;
  local_24 = 0;
  Xui_SetPropertyChecked(local_34,&local_2c);
  Wrap_ObjResetStore2Invoke(pwVar1);
  local_34 = (wchar_t *)0x0;
  Mgr_ResolveNamedEntryAndWalk(L"txt_MaxSize",&local_34);
  pwVar1 = local_34;
  local_2c = 0x43900000;
  local_28 = 0x43200000;
  local_24 = 0;
  Xui_SetPropertyChecked(local_34,&local_2c);
  local_38 = (wchar_t *)0xff828cb4;
  Unk_SetVariantProp(pwVar1,L"TextColor",&local_38);
  local_38 = (wchar_t *)0x41700000;
  Unk_ApplyValueToObject(pwVar1,L"PointSize",&local_38);
  local_38 = (wchar_t *)0x4;
  Xui_SetPropertyByIndex(pwVar1,L"TextStyle",&local_38);
  local_34 = (wchar_t *)0x0;
  Mgr_ResolveNamedEntryAndWalk(L"txt_Handicapping",&local_34);
  pwVar1 = local_34;
  local_2c = 0x43900000;
  local_28 = 0x43480000;
  local_24 = 0;
  Xui_SetPropertyChecked(local_34,&local_2c);
  local_38 = (wchar_t *)0xff828cb4;
  Unk_SetVariantProp(pwVar1,L"TextColor",&local_38);
  local_38 = (wchar_t *)0x41700000;
  Unk_ApplyValueToObject(pwVar1,L"PointSize",&local_38);
  local_34 = (wchar_t *)0x0;
  Mgr_ResolveNamedEntryAndWalk(L"txt_Server",&local_34);
  Wrap_ObjResetStore2Invoke(local_34);
  local_34 = (wchar_t *)0x0;
  Mgr_ResolveNamedEntryAndWalk(L"txt_MatchPrivacy",&local_34);
  pwVar1 = local_34;
  local_2c = 0x43900000;
  local_28 = 0x43700000;
  local_24 = 0;
  Xui_SetPropertyChecked(local_34,&local_2c);
  local_38 = (wchar_t *)0xff828cb4;
  Unk_SetVariantProp(pwVar1,L"TextColor",&local_38);
  local_34 = (wchar_t *)0x0;
  Mgr_ResolveNamedEntryAndWalk(L"txt_Use_Preferences",&local_34);
  pwVar1 = local_34;
  local_2c = 0x43900000;
  local_28 = 0x438c0000;
  local_24 = 0;
  Xui_SetPropertyChecked(local_34,&local_2c);
  local_38 = (wchar_t *)0xff828cb4;
  Unk_SetVariantProp(pwVar1,L"TextColor",&local_38);
  local_34 = (wchar_t *)0x0;
  Mgr_ResolveNamedEntryAndWalk(L"btn_Preferences",&local_34);
  pwVar1 = local_34;
  local_2c = 0x43638000;
  local_28 = 0x43a00000;
  local_24 = 0;
  Xui_SetPropertyChecked(local_34,&local_2c);
  local_38 = L"SR_spinner_settings_btn";
  Unk_SetIndexedValue(pwVar1,L"Visual",&local_38);
  Wrap_ObjResetStore2Invoke(*(undefined4 *)(in_ECX + 0x1c));
  Xui_GetDwordValue(L"XuiText",&local_30);
  *(undefined4 *)(in_ECX + 0x78) = local_30;
  Wrap_ObjResetStore2Invoke(local_30);
  local_2c = 0x438fc000;
  local_28 = 0x43d48000;
  local_24 = 0;
  Xui_SetPropertyChecked(*(undefined4 *)(in_ECX + 0x78),&local_2c);
  Handle_LookupAndSetSize(*(undefined4 *)(in_ECX + 0x78),0x44160000,0x42e60000);
  local_3c = 0;
  Variant_ZeroTypeAndValue(local_20);
  local_4 = 0;
  FUN_00b75693(*(undefined4 *)(in_ECX + 0x1c),L"TextColor",&local_3c);
  Thunk_Call751cb_00b75993(*(undefined4 *)(in_ECX + 0x1c),local_3c,0,local_20);
  FUN_00b75693(*(undefined4 *)(in_ECX + 0x78),L"TextColor",&local_3c);
  Handle_ResolveAndWrite(*(undefined4 *)(in_ECX + 0x78),local_3c,0,local_20);
  local_34 = (wchar_t *)0x41700000;
  Unk_ApplyValueToObject(*(undefined4 *)(in_ECX + 0x78),L"PointSize",&local_34);
  FUN_00b75693(*(undefined4 *)(in_ECX + 0x78),L"TextStyle",&local_3c);
  Variant_SetTypeThreeValue(local_20,0);
  Handle_ResolveAndWrite(*(undefined4 *)(in_ECX + 0x78),local_3c,0,local_20);
  FUN_00b75693(*(undefined4 *)(in_ECX + 0x78),&DAT_00f10950,&local_3c);
  Variant_SetTypeStringCopy(local_20,L"RealHelpText");
  Handle_ResolveAndWrite(*(undefined4 *)(in_ECX + 0x78),local_3c,0,local_20);
  Check_ValidateAndDispatch(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 0x78));
  Xui_ApplyTextColorToList();
  MatchMenu_InitSpinnersAndButtons();
  Variant_ResetHandle(local_20);
  ExceptionList = local_c;
  return;
}



// 00432040  CPrivateMatch_Setup_Advanced::vf02

void __thiscall
CPrivateMatch_Setup_Advanced::vf02
          (CPrivateMatch_Setup_Advanced *this,undefined4 param_2,undefined4 param_3)

{
  Mgr_ResolveNamedEntryAndWalk(L"SpinnerMaxSize",this + 0x60);
  Mgr_ResolveNamedEntryAndWalk(L"SpinnerHandicapping",this + 100);
  Mgr_ResolveNamedEntryAndWalk(L"SpinnerServer",this + 0x68);
  Mgr_ResolveNamedEntryAndWalk(L"SpinnerMatchPrivacy",this + 0x6c);
  Mgr_ResolveNamedEntryAndWalk(L"SpinnerUse_Preferences",this + 0x70);
  Mgr_ResolveNamedEntryAndWalk(L"btn_Preferences",this + 0x74);
  Wrap_ObjResetStore2Invoke(*(undefined4 *)(this + 0x68));
  this[0x7c] = (CPrivateMatch_Setup_Advanced)0x1;
  this[0x7d] = (CPrivateMatch_Setup_Advanced)0x0;
  Xui_LayoutPopupFrame();
  *(undefined4 *)(this + 0x48) = *(undefined4 *)(this + 0x60);
  DAT_011e3380 = this;
  SceneMgr_SetActiveView(this,1,0);
  CXUIBaseScene::vf02((CXUIBaseScene *)this,param_2,param_3);
  return;
}



// 00432100  Ctor_SetTypeTag14_00432100

/* AI guess (low): Ctor_InitTypedHeaderB - same as Ctor_InitTypedHeader
   AI name (med): Zeroes fields, writes type tag 0x14 */

void Ctor_SetTypeTag14_00432100(void)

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



// 00432120  w_memset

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



// 00432140  Obj_ResetBuffersZero

/* AI name (med): Calls reset helper then memset */

void Obj_ResetBuffersZero(void)

{
  Ctor_SetTypeTag14_00432100();
  w_memset();
  return;
}



// 00432160  Class_ResetAndSetValue

/* AI name (med): Calls reset helper, memset, stores parameter */

void Class_ResetAndSetValue(undefined4 *param_1,undefined4 param_2)

{
  Ctor_SetTypeTag14_00432100();
  w_memset();
  *param_1 = param_2;
  return;
}



// 00432190  Init_ZeroFillStoreDword_00432190

/* AI guess (low): Obj_InitWithValue - Calls init helpers then stores parameter
   AI guess (low): Init_ZeroFillStore_00432190 - Init helpers, then stores parameter
   AI name (med): init helpers, memset, stores parameter */

void Init_ZeroFillStoreDword_00432190(undefined4 *param_1,undefined4 param_2)

{
  Ctor_SetTypeTag14_00432100();
  w_memset();
  *param_1 = param_2;
  return;
}



// 004321c0  Init_ZeroFillOnly_004321c0

/* AI guess (low): Wrap_ResetThenMemset_004321c0 - calls init helper then memset
   AI guess (low): Init_ZeroFillOnly_004321c0 - Init helper then memset; no store
   AI name (med): init helper then memset, no store */

void Init_ZeroFillOnly_004321c0(void)

{
  Ctor_SetTypeTag14_00432100();
  w_memset();
  return;
}



// 004321e0  Init_ZeroFillStoreDword_004321e0

/* AI guess (low): Struct_ResetAndSetValue - reset helper via FUN_00432100, memset, stores value
   AI guess (low): Init_ZeroFillStore_004321e0 - Reset helper, memset, stores value
   AI name (med): init helper, memset, stores one value */

void Init_ZeroFillStoreDword_004321e0(undefined4 *param_1,undefined4 param_2)

{
  Ctor_SetTypeTag14_00432100();
  w_memset();
  *param_1 = param_2;
  return;
}



// 00432210  Wrap_ReadOutViaHandle_00432210

/* AI guess (low): Unk_GetOutValueViaAdapter - Helper calls, writes out-pointer, returns local
   AI name (med): helper calls, writes out pointer, returns local */

undefined4 Wrap_ReadOutViaHandle_00432210(undefined4 param_1)

{
  undefined4 *unaff_ESI;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  Obj_ResetBuffersZero(&local_1c);
  Resource_InvokeChainForHandle(param_1,local_14);
  if (unaff_ESI != (undefined4 *)0x0) {
    *unaff_ESI = local_18;
  }
  return local_1c;
}



// 00432250  Wrap_InitClassThenInvoke

/* AI guess (low): Wrap_FormatParam - thin wrapper: init helper then format
   AI guess (low): Wrap_FormatParam - Thin wrapper: init helper, then format
   AI name (med): class reset and set value, then invoke */

void Wrap_InitClassThenInvoke(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  Class_ResetAndSetValue(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// 00432280  Wrap_ReadClampedHandleValue

/* AI guess (low): Unk_ClampedResult - Helper result clamped to zero if negative
   AI name (med): handle value clamped to zero when negative */

int Wrap_ReadClampedHandleValue(undefined4 param_1)

{
  int iVar1;
  undefined1 local_1c [4];
  int local_18;
  undefined1 local_14 [20];
  
  Init_ZeroFillStoreDword_00432190(local_1c,1);
  iVar1 = Resource_InvokeChainForHandle(param_1,local_14);
  if ((iVar1 < 0) || (local_18 < 0)) {
    local_18 = 0;
  }
  return local_18;
}



// 004322c0  Lookup_GetValueOrNeg1A

/* AI guess (low): Lookup_GetValueOrNeg1_2 - Lookup helper; returns value or -1 on failure
   AI guess (low): Lookup_GetValueOrNeg1B - Lookup helper; returns value or -1 on failure
   AI name (med): lookup helper; returns value or -1 on failure */

undefined4 Lookup_GetValueOrNeg1A(undefined4 param_1)

{
  int iVar1;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  Init_ZeroFillOnly_004321c0(&local_18);
  iVar1 = Resource_InvokeChainForHandle(param_1,local_14);
  if (iVar1 < 0) {
    return 0xffffffff;
  }
  return local_18;
}



// 00432300  Wrap_StoreFieldInvoke

/* AI guess (low): Unk_WrapB7adf4Call - Calls two helpers with local buffers
   AI guess (low): Unk_WrapB7adf4Call - Two helper calls with local buffers
   AI name (med): field store init on temp, then invoke */

void Wrap_StoreFieldInvoke(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  Init_ZeroFillStoreDword_004321e0(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// 00432330  Range_IsIndexValid

/* AI name (med): Range check against two helper results */

undefined4 Range_IsIndexValid(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = Lookup_GetValueOrNeg1A();
  iVar2 = Wrap_ReadClampedHandleValue();
  if ((((param_1 < 0) || (iVar1 < 0)) || (iVar2 < 1)) ||
     ((param_1 < iVar1 || (iVar2 + iVar1 <= param_1)))) {
    return 0;
  }
  return 1;
}



// 00432370  Probe_FallbackChainB

/* AI guess (low): Unk_TrySequence_00432370 - three-step fallback sequence, purpose unclear
   AI guess (low): Unk_TrySequence - Three-step fallback sequence; purpose unclear
   AI name (med): three-step fallback sequence */

int Probe_FallbackChainB(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = Wrap_InitClassThenInvoke();
  if ((iVar1 < 0) || (iVar2 = Range_IsIndexValid(), iVar2 != 0)) {
    return iVar1;
  }
  iVar1 = Wrap_StoreFieldInvoke();
  return iVar1;
}



// 004323b0  CBots::vf03

undefined4 __thiscall CBots::vf03(CBots *this,int param_2,undefined4 param_3,int *param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_2 == *(int *)(this + 0xc)) {
    uVar1 = Wrap_ReadOutViaHandle_00432210(*(undefined4 *)(this + 0x54));
    Wrap_CallCtorDtorId2(1,uVar1);
    uVar1 = Wrap_ReadOutViaHandle_00432210(*(undefined4 *)(this + 0x58));
    Wrap_CallCtorDtorId2(0,uVar1);
    uVar1 = Wrap_ReadOutViaHandle_00432210(*(undefined4 *)(this + 0x5c));
    Wrap_CallWithCode9(1,uVar1);
    uVar1 = Wrap_ReadOutViaHandle_00432210(*(undefined4 *)(this + 0x60));
    Wrap_CallWithCode9(0,uVar1);
    iVar2 = Wrap_ReadOutViaHandle_00432210(*(undefined4 *)(this + 100));
    if (iVar2 == 0) {
      uVar1 = 7;
    }
    else {
      uVar1 = Wrap_ReadOutViaHandle_00432210(*(undefined4 *)(this + 100));
    }
    Wrap_AllocSize10(1,uVar1);
    iVar2 = Wrap_ReadOutViaHandle_00432210(*(undefined4 *)(this + 0x68));
    if (iVar2 == 0) {
      uVar1 = 7;
    }
    else {
      uVar1 = Wrap_ReadOutViaHandle_00432210(*(undefined4 *)(this + 0x68));
    }
    Wrap_AllocSize10(0,uVar1);
    XuiSound_LoadBack();
    Class_ResetField38(0xff);
    *param_4 = 1;
  }
  else if (*param_4 == 0) {
    uVar1 = CSRLogo::vf03((CSRLogo *)this,param_2,param_3,param_4);
    return uVar1;
  }
  return 0;
}



// 004324b0  CBots::vf02

void __thiscall CBots::vf02(CBots *this,undefined4 param_2,undefined4 param_3)

{
  DAT_011e3590 = this;
  SceneMgr_SetActiveView(this,1,0);
  Mgr_ResolveNamedEntryAndWalk(L"spinner_Number_Lineage",this + 0x54);
  Mgr_ResolveNamedEntryAndWalk(L"spinner_Number_RNA",this + 0x58);
  Mgr_ResolveNamedEntryAndWalk(L"spinner_Skill_Lineage",this + 0x5c);
  Mgr_ResolveNamedEntryAndWalk(L"spinner_Skill_RNA",this + 0x60);
  Mgr_ResolveNamedEntryAndWalk(L"spinner_Race_Lineage",this + 100);
  Mgr_ResolveNamedEntryAndWalk(L"spinner_Race_RNA",this + 0x68);
  *(undefined4 *)(this + 0x48) = *(undefined4 *)(this + 0x58);
  this[0x26] = (CBots)0x1;
  CXUIBaseScene::vf02((CXUIBaseScene *)this,param_2,param_3);
  return;
}



// 00432550  CBots::vf12

void __thiscall CBots::vf12(CBots *this)

{
  if (this[0x26] != (CBots)0x0) {
    Probe_FallbackChainB();
    Probe_FallbackChainB();
    Probe_FallbackChainB();
    Probe_FallbackChainB();
    Probe_FallbackChainB();
    Probe_FallbackChainB();
    this[0x26] = (CBots)0x0;
  }
  return;
}



// 00432620  Node_ForwardFlagToVtable

/* AI guess (low): Node_ForwardFlagToVtable - Invokes vtable slot 0xC with a byte flag
   AI name (med): Invokes vtable slot 0xC with a byte flag */

void Node_ForwardFlagToVtable(undefined1 param_1)

{
  int *in_ECX;
  undefined4 local_4;
  
  local_4 = 0;
  (**(code **)(*in_ECX + 0xc))(in_ECX[0x26],&param_1,&local_4);
  return;
}



// 00432650  Class_SetPendingState

/* AI guess (low): Class_SetPendingState - flag branch, deferred call and alloc error
   AI name (med): Flag branch, deferred call, alloc error path */

void Class_SetPendingState(undefined4 param_1)

{
  int in_ECX;
  
  if (DAT_011e37a4 == '\0') {
    *(undefined1 *)(in_ECX + 0x88) = 1;
    *(undefined4 *)(in_ECX + 0x8c) = param_1;
    *(undefined8 *)(in_ECX + 0x90) = 0;
    Wrap_CtorSize8(param_1,*(undefined4 *)(in_ECX + 0x2c));
    std::bad_alloc::ctor_dtor(0x17,0,*(undefined4 *)(in_ECX + 0x2c));
    return;
  }
  Wrap_AllocSize10(DAT_010efab0 == '\0',param_1);
  DAT_0109ac39 = 1;
  Class_ResetField38(0xff);
  return;
}



// 00432700  CRace::vf03

undefined4 __thiscall CRace::vf03(CRace *this,int param_2,undefined4 param_3,int *param_4)

{
  undefined4 *unaff_retaddr;
  undefined4 uVar1;
  
  if ((param_2 == *(int *)(this + 0xc)) || (param_2 == *(int *)(this + 0x80))) {
    param_2 = CONCAT31(param_2._1_3_,0xff);
    param_3 = 0;
    (**(code **)(*(int *)this + 0xc))(*(undefined4 *)(this + 0x98),&param_2,&param_3);
    *unaff_retaddr = 1;
    return 0;
  }
  if (param_2 == *(int *)(this + 0x6c)) {
    Xui_PlaySoundAccept();
    uVar1 = 2;
LAB_00432728:
    Class_SetPendingState(uVar1);
    *param_4 = 1;
    return 0;
  }
  if (param_2 == *(int *)(this + 0x70)) {
    Xui_PlaySoundAccept();
    uVar1 = 3;
  }
  else {
    if (param_2 == *(int *)(this + 0x74)) {
      Xui_PlaySoundAccept();
      Class_SetPendingState(4);
      *param_4 = 1;
      return 0;
    }
    if (param_2 == *(int *)(this + 0x78)) {
      Xui_PlaySoundAccept();
      uVar1 = 1;
      goto LAB_00432728;
    }
    if (param_2 != *(int *)(this + 0x7c)) {
      if (*param_4 == 0) {
        uVar1 = CSRLogo::vf03((CSRLogo *)this,param_2,param_3,param_4);
        return uVar1;
      }
      return 0;
    }
    Xui_PlaySoundAccept();
    uVar1 = 7;
  }
  Class_SetPendingState(uVar1);
  *param_4 = 1;
  return 0;
}



// 00432800  CRace::vf02

void __thiscall CRace::vf02(CRace *this,int *param_2,undefined4 param_3)

{
  CRace *pCVar1;
  CRace *pCVar2;
  CRace *pCVar3;
  CRace *pCVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  float10 fVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  
  DAT_011e37a0 = this;
  SceneMgr_SetActiveView(this,1,0);
  DAT_0109ac39 = 0;
  puVar5 = (undefined4 *)*param_2;
  if (puVar5 != (undefined4 *)0x0) {
    *(undefined4 *)(this + 0x2c) = *puVar5;
    *(undefined4 *)(this + 0x30) = puVar5[1];
  }
  Xui_GetValueByName(*(undefined4 *)(this + 4),L"race_rna",this + 0x54);
  Xui_GetValueByName(*(undefined4 *)(this + 4),L"endrace_rna",this + 0x58);
  Xui_GetValueByName(*(undefined4 *)(this + 4),L"race_lineage",this + 0x5c);
  Xui_GetValueByName(*(undefined4 *)(this + 4),L"endrace_lineage",this + 0x60);
  pCVar1 = this + 100;
  Mgr_ResolveNamedEntryAndWalk(L"race_rna",pCVar1);
  pCVar2 = this + 0x68;
  Mgr_ResolveNamedEntryAndWalk(L"race_lineage",pCVar2);
  pCVar3 = this + 0x1c;
  pCVar4 = this + 0x7c;
  this[0x88] = (CRace)0x0;
  this[0x89] = (CRace)0x1;
  *(undefined4 *)(this + 0x6c) = 0;
  *(undefined4 *)(this + 0x70) = 0;
  *(undefined4 *)(this + 0x74) = 0;
  *(undefined4 *)(this + 0x78) = 0;
  *(undefined4 *)pCVar4 = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)pCVar3 = 0;
  if (DAT_010efab0 == '\0') {
    Xui_FindNamedEntryChecked(*(undefined4 *)pCVar2,L"txt_help",pCVar3);
    Xui_FindNamedEntryChecked(*(undefined4 *)pCVar2,L"btn_race_dwarf",this + 0x6c);
    Xui_FindNamedEntryChecked(*(undefined4 *)pCVar2,L"btn_race_elf",this + 0x70);
    Xui_FindNamedEntryChecked(*(undefined4 *)pCVar2,L"btn_race_troll",this + 0x74);
    Xui_FindNamedEntryChecked(*(undefined4 *)pCVar2,L"btn_race_human",this + 0x78);
    Xui_FindNamedEntryChecked(*(undefined4 *)pCVar2,L"btn_race_random",pCVar4);
    Xui_FindNamedEntryChecked(*(undefined4 *)pCVar2,L"txt_gamertag",this + 0x84);
    uVar7 = *(undefined4 *)pCVar2;
  }
  else {
    Xui_FindNamedEntryChecked(*(undefined4 *)pCVar1,L"txt_help",pCVar3);
    Xui_FindNamedEntryChecked(*(undefined4 *)pCVar1,L"btn_race_dwarf",this + 0x6c);
    Xui_FindNamedEntryChecked(*(undefined4 *)pCVar1,L"btn_race_elf",this + 0x70);
    Xui_FindNamedEntryChecked(*(undefined4 *)pCVar1,L"btn_race_troll",this + 0x74);
    Xui_FindNamedEntryChecked(*(undefined4 *)pCVar1,L"btn_race_human",this + 0x78);
    Xui_FindNamedEntryChecked(*(undefined4 *)pCVar1,L"btn_race_random",pCVar4);
    Xui_FindNamedEntryChecked(*(undefined4 *)pCVar1,L"txt_gamertag",this + 0x84);
    uVar7 = *(undefined4 *)pCVar1;
  }
  Xui_FindNamedEntryChecked(uVar7,L"XboxBackButtonLabel",this + 0x80);
  *(undefined4 *)(this + 0x48) = *(undefined4 *)pCVar4;
  if (DAT_011e37a4 == '\0') {
    pCVar1 = this + 0x2c;
    Alloc_CheckedCtorC(0,*(undefined4 *)(this + 0x2c));
    Wrap_CtorSize8(0,*(int *)pCVar1);
    fVar8 = (float10)Timer_GetPerfCounterSeconds();
    *(double *)(this + 0x35150) = (double)fVar8;
    uVar7 = *(undefined4 *)(&DAT_010ee104 + DAT_011b63f8 * 4);
    if (((&DAT_0153cdc0)[*(int *)pCVar1] != 0) &&
       (iVar6 = Cache_GetOrCreateEntry(pCVar1), iVar6 != 0)) {
      uVar7 = *(undefined4 *)(iVar6 + 200);
    }
  }
  else if (DAT_010efab0 == '\0') {
    uVar7 = DAT_010c76d0;
  }
  else {
    uVar7 = DAT_010c76cc;
  }
  switch(uVar7) {
  case 1:
    uVar7 = *(undefined4 *)(this + 0x78);
    break;
  case 2:
    uVar7 = *(undefined4 *)(this + 0x6c);
    break;
  case 3:
    uVar7 = *(undefined4 *)(this + 0x70);
    break;
  case 4:
    uVar7 = *(undefined4 *)(this + 0x74);
    break;
  default:
    uVar7 = *(undefined4 *)pCVar4;
  }
  Obj_SetFlagAndRefresh(uVar7);
  uVar7 = Input_ReadSlotValue(0xff);
  *(undefined4 *)(this + 0x98) = uVar7;
  Xui_ForwardToBf02Checked
            (*(undefined4 *)(this + 0x84),(&DAT_0153cdc0)[*(int *)(this + 0x2c)] + 0x58);
  if (DAT_010efab0 == '\0') {
    uVar10 = *(undefined4 *)(this + 0x60);
    uVar7 = *(undefined4 *)(this + 0x5c);
    uVar9 = *(undefined4 *)(this + 4);
  }
  else {
    uVar7 = *(undefined4 *)(this + 0x54);
    uVar10 = *(undefined4 *)(this + 0x58);
    uVar9 = *(undefined4 *)(this + 4);
  }
  Xui_PropagateToChildrenChecked(uVar9,uVar7,uVar7,uVar10,0,0);
  CXUIBaseScene::vf02((CXUIBaseScene *)this,param_2,param_3);
  return;
}



// 00432b20  CRace::vf12

void __thiscall CRace::vf12(CRace *this)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  float10 fVar4;
  undefined1 auStack_68 [2];
  undefined1 auStack_66 [2];
  int local_64;
  Moniker aMStack_60 [80];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e2b8f8;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)auStack_68;
  uVar2 = DAT_01106d90 ^ (uint)(auStack_68 + -8);
  ExceptionList = &local_c;
  iVar3 = Input_ReadSlotValue(0xff);
  if ((((iVar3 == *(int *)(this + 0x6c)) || (iVar3 == *(int *)(this + 0x70))) ||
      (iVar3 == *(int *)(this + 0x74))) || (iVar3 == *(int *)(this + 0x78))) {
    *(int *)(this + 0x98) = iVar3;
  }
  if (this[0x89] != (CRace)0x0) {
    Xui_GetPropertyDword(iVar3,&local_64);
    if (local_64 != 0) {
      Xui_SetRangeChecked(*(undefined4 *)(this + 0x1c),local_64,local_64,local_64);
      this[0x89] = (CRace)0x0;
    }
  }
  if (this[0x88] != (CRace)0x0) {
    fVar4 = (float10)Timer_GetPerfCounterSeconds(uVar2);
    if ((float10)0.5 < fVar4 - (float10)*(double *)(this + 0x90)) {
      AK::SoundEngine::RenderAudio_dup();
      uStack_4 = 0;
      Netlib::Moniker::ctor_dtor(aMStack_60,(&DAT_0153cdc0)[*(int *)(this + 0x2c)] + 8);
      if (DAT_0193e588 == 7) {
        cVar1 = Wrap_Call_0065bc70(aMStack_60);
        if (cVar1 == '\0') {
          uStack_4 = 0xffffffff;
          Network_CheckLockHoldTime();
          goto LAB_00432cc3;
        }
        iVar3 = Net_CastUserToGameUser(aMStack_60);
        if (*(int *)(iVar3 + 0x1d4) == -0x80000000) {
          Wrap_CtorSize8(*(undefined4 *)(this + 0x8c),*(undefined4 *)(this + 0x2c));
          std::bad_alloc::ctor_dtor(0x17,0,*(undefined4 *)(this + 0x2c));
        }
        else {
          if (DAT_011e20f0 != 0) {
            *(undefined1 *)(DAT_011e20f0 + 0x3510b) = 0;
          }
          if (DAT_011e20f4 != 0) {
            *(undefined1 *)(DAT_011e20f4 + 0x3510b) = 0;
          }
          if (*(int *)(DAT_011b63d8 + 0x68) != 0) {
            DAT_0109ac39 = 1;
          }
          Class_ResetField38(0xff);
        }
      }
      fVar4 = (float10)Timer_GetPerfCounterSeconds();
      *(double *)(this + 0x90) = (double)fVar4;
      uStack_4 = 0xffffffff;
      Network_CheckLockHoldTime();
    }
  }
  CSRLogo::vf12((CSRLogo *)this);
LAB_00432cc3:
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)auStack_68);
  return;
}



// 00432ce0  XuiScene_FindAndOpen

/* AI name (med): searches XuiScene children, opens matching scene */

undefined4 XuiScene_FindAndOpen(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int in_ECX;
  int local_8;
  int local_4;
  
  local_8 = 0;
  iVar1 = Obj_QueryStringProperty(*(undefined4 *)(in_ECX + 4),&local_8);
  if (iVar1 == 0) {
    while (local_8 != 0) {
      uVar2 = Class_LookupFieldIfNonNull(L"XuiScene");
      uVar3 = Parse_ReadUintOrZero(local_8);
      iVar1 = Tree_HasAncestor(uVar3,uVar2);
      if (iVar1 != 0) {
        local_4 = 0;
        Resource_GetByHandle(local_8,&local_4);
        if (local_4 != 0) {
          if (**(int **)(param_1 + 0x10) == 0) {
            uVar2 = Input_ReadSlotValue(0xff);
          }
          else {
            uVar2 = *(undefined4 *)(in_ECX + 4);
          }
          Xui_GetPropertyDword(uVar2,&param_1);
          if (param_1 == 0) {
            return 0;
          }
          Xui_SetRangeChecked(*(undefined4 *)(local_4 + 0x1c),param_1,param_1,param_1);
          return 0;
        }
      }
      iVar1 = Obj_QueryStringProperty(local_8,&local_8);
      if (iVar1 != 0) {
        return 0;
      }
    }
  }
  return 0;
}



// 00432dc0  Ctor_SetTypeTag14_00432dc0

/* AI guess (low): Obj_InitTaggedHeader - zeroes fields and sets tag 0x14
   AI name (med): Zeroes fields, writes type tag 0x14 */

void Ctor_SetTypeTag14_00432dc0(void)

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



// 00432de0  w_memset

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



// 00432e00  Obj_InitZeroAndSet_00432e00

/* AI name (med): Calls helper, memsets object, stores parameter */

void Obj_InitZeroAndSet_00432e00(undefined4 *param_1,undefined4 param_2)

{
  Ctor_SetTypeTag14_00432dc0();
  w_memset();
  *param_1 = param_2;
  return;
}



// 00432e30  Init_SingleFieldStruct

/* AI name (med): Init helper, memset, stores one dword */

void Init_SingleFieldStruct(undefined4 *param_1,undefined4 param_2)

{
  Ctor_SetTypeTag14_00432dc0();
  w_memset();
  *param_1 = param_2;
  return;
}



// 00432e60  Wrap_ObjInitZeroInvoke

/* AI guess (low): Class_ResetAndQuery - base reset then FUN_00b7adf4 query
   AI guess (low): Class_ResetAndQuery - Base reset, then FUN_00b7adf4 query
   AI name (med): object init-zero on temp, then handle query */

void Wrap_ObjInitZeroInvoke(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  Obj_InitZeroAndSet_00432e00(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// 00432eb0  Scene_LoadAndTransition

/* AI name (med): Loads srshell.xzp then runs TransTo/TransBackTo transitions */

int Scene_LoadAndTransition(undefined4 param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  int iVar2;
  int local_28;
  int local_24;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  if (DAT_011e3bc0 == 0) {
    iVar1 = Xui_LoadScenePathAndDispatch(L"srshell.xzp",&DAT_011e39b8,1,0,param_1,param_2);
    if ((iVar1 == 0) && (DAT_011e3bc0 != 0)) {
      *(undefined1 *)(DAT_011e3bc0 + 0x27) = 1;
      *(undefined1 *)(DAT_011e3bc0 + 0x28) = 0;
    }
    return iVar1;
  }
  if (((*(int *)(DAT_011b63d8 + 0x68) == DAT_011e3bc0) && (*(int *)(DAT_011b63d8 + 100) == 0)) ||
     (*(int *)(DAT_011b63d8 + 100) == DAT_011e3bc0)) {
    return 0;
  }
  *(undefined4 *)(DAT_011e3bc0 + 0x2c) = param_1;
  *(undefined4 *)(DAT_011e3bc0 + 0x30) = param_2;
  local_1c = param_1;
  local_18 = param_2;
  Init_SingleFieldStruct(local_20,&local_1c);
  iVar1 = Resource_InvokeChainForHandle(*(undefined4 *)(DAT_011e3bc0 + 4),local_14);
  if (param_3 == '\0') {
    iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e3bc0 + 4),L"TransBackTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e3bc0 + 4),L"EndTransBackTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        Xui_PropagateToChildrenChecked
                  (*(undefined4 *)(DAT_011e3bc0 + 4),local_28,local_28,local_24,0,1);
      }
    }
  }
  else {
    iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e3bc0 + 4),L"TransTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e3bc0 + 4),L"EndTransTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        Xui_PropagateToChildrenChecked
                  (*(undefined4 *)(DAT_011e3bc0 + 4),local_28,local_28,local_24,0,1);
        return iVar1;
      }
    }
  }
  return iVar1;
}



// 00433050  Shell_TransitionToScreen

/* AI name (high): Loads srshell.xzp, plays TransTo transitions */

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
  
  if (DAT_011e86c8 == 0) {
    iVar1 = Xui_LoadScenePathAndDispatch(L"srshell.xzp",&DAT_011e84c0,1,0,param_1,param_2);
    if ((iVar1 == 0) && (DAT_011e86c8 != 0)) {
      *(undefined1 *)(DAT_011e86c8 + 0x27) = 1;
      *(undefined1 *)(DAT_011e86c8 + 0x28) = 0;
    }
    return iVar1;
  }
  if (((*(int *)(DAT_011b63d8 + 0x68) == DAT_011e86c8) && (*(int *)(DAT_011b63d8 + 100) == 0)) ||
     (*(int *)(DAT_011b63d8 + 100) == DAT_011e86c8)) {
    return 0;
  }
  *(undefined4 *)(DAT_011e86c8 + 0x2c) = param_1;
  *(undefined4 *)(DAT_011e86c8 + 0x30) = param_2;
  local_1c = param_1;
  local_18 = param_2;
  Init_SingleFieldStruct(local_20,&local_1c);
  iVar1 = Resource_InvokeChainForHandle(*(undefined4 *)(DAT_011e86c8 + 4),local_14);
  if (param_3 == '\0') {
    iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e86c8 + 4),L"TransBackTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e86c8 + 4),L"EndTransBackTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        Xui_PropagateToChildrenChecked
                  (*(undefined4 *)(DAT_011e86c8 + 4),local_28,local_28,local_24,0,1);
      }
    }
  }
  else {
    iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e86c8 + 4),L"TransTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e86c8 + 4),L"EndTransTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        Xui_PropagateToChildrenChecked
                  (*(undefined4 *)(DAT_011e86c8 + 4),local_28,local_28,local_24,0,1);
        return iVar1;
      }
    }
  }
  return iVar1;
}



// 004331f0  Scene_TransitionTo

/* AI name (high): srshell.xzp load, TransTo/TransBackTo XUI strings */

int Scene_TransitionTo(undefined4 param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  int iVar2;
  int local_28;
  int local_24;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  if (DAT_011e73e0 == 0) {
    iVar1 = Xui_LoadScenePathAndDispatch(L"srshell.xzp",&DAT_011e71d8,1,0,param_1,param_2);
    if ((iVar1 == 0) && (DAT_011e73e0 != 0)) {
      *(undefined1 *)(DAT_011e73e0 + 0x27) = 1;
      *(undefined1 *)(DAT_011e73e0 + 0x28) = 0;
    }
    return iVar1;
  }
  if (((*(int *)(DAT_011b63d8 + 0x68) == DAT_011e73e0) && (*(int *)(DAT_011b63d8 + 100) == 0)) ||
     (*(int *)(DAT_011b63d8 + 100) == DAT_011e73e0)) {
    return 0;
  }
  *(undefined4 *)(DAT_011e73e0 + 0x2c) = param_1;
  *(undefined4 *)(DAT_011e73e0 + 0x30) = param_2;
  local_1c = param_1;
  local_18 = param_2;
  Init_SingleFieldStruct(local_20,&local_1c);
  iVar1 = Resource_InvokeChainForHandle(*(undefined4 *)(DAT_011e73e0 + 4),local_14);
  if (param_3 == '\0') {
    iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e73e0 + 4),L"TransBackTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e73e0 + 4),L"EndTransBackTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        Xui_PropagateToChildrenChecked
                  (*(undefined4 *)(DAT_011e73e0 + 4),local_28,local_28,local_24,0,1);
      }
    }
  }
  else {
    iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e73e0 + 4),L"TransTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e73e0 + 4),L"EndTransTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        Xui_PropagateToChildrenChecked
                  (*(undefined4 *)(DAT_011e73e0 + 4),local_28,local_28,local_24,0,1);
        return iVar1;
      }
    }
  }
  return iVar1;
}



// 00433390  Shell_LoadAndTransition

/* AI name (high): Loads srshell.xzp; TransTo/TransBackTo transition strings */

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
  
  if (DAT_011e3fd8 == 0) {
    iVar1 = Xui_LoadScenePathAndDispatch(L"srshell.xzp",&DAT_011e3dd0,1,0,param_1,param_2);
    if ((iVar1 == 0) && (DAT_011e3fd8 != 0)) {
      *(undefined1 *)(DAT_011e3fd8 + 0x27) = 1;
      *(undefined1 *)(DAT_011e3fd8 + 0x28) = 0;
    }
    return iVar1;
  }
  if (((*(int *)(DAT_011b63d8 + 0x68) == DAT_011e3fd8) && (*(int *)(DAT_011b63d8 + 100) == 0)) ||
     (*(int *)(DAT_011b63d8 + 100) == DAT_011e3fd8)) {
    return 0;
  }
  *(undefined4 *)(DAT_011e3fd8 + 0x2c) = param_1;
  *(undefined4 *)(DAT_011e3fd8 + 0x30) = param_2;
  local_1c = param_1;
  local_18 = param_2;
  Init_SingleFieldStruct(local_20,&local_1c);
  iVar1 = Resource_InvokeChainForHandle(*(undefined4 *)(DAT_011e3fd8 + 4),local_14);
  if (param_3 == '\0') {
    iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e3fd8 + 4),L"TransBackTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e3fd8 + 4),L"EndTransBackTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        Xui_PropagateToChildrenChecked
                  (*(undefined4 *)(DAT_011e3fd8 + 4),local_28,local_28,local_24,0,1);
      }
    }
  }
  else {
    iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e3fd8 + 4),L"TransTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e3fd8 + 4),L"EndTransTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        Xui_PropagateToChildrenChecked
                  (*(undefined4 *)(DAT_011e3fd8 + 4),local_28,local_28,local_24,0,1);
        return iVar1;
      }
    }
  }
  return iVar1;
}



// 00433540  CSettings::vf02

void __thiscall CSettings::vf02(CSettings *this,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  CSettings *local_4;
  
  DAT_011e39b0 = this;
  local_4 = this;
  SceneMgr_SetActiveView(this,1,0);
  Mgr_ResolveNamedEntryAndWalk(L"btn_Controls",this + 0x54);
  Mgr_ResolveNamedEntryAndWalk(L"btn_Gamepad",this + 0x58);
  Mgr_ResolveNamedEntryAndWalk(L"btn_Video",this + 0x5c);
  Mgr_ResolveNamedEntryAndWalk(L"btn_Audio",this + 0x60);
  Mgr_ResolveNamedEntryAndWalk(L"btn_Preferences",this + 100);
  Mgr_ResolveNamedEntryAndWalk(L"btn_ProductID",this + 0x68);
  Mgr_ResolveNamedEntryAndWalk(L"txt_help",this + 0x6c);
  uVar1 = *(undefined4 *)(this + 100);
  *(undefined4 *)(this + 0x4c) = uVar1;
  *(undefined4 *)(this + 0x48) = uVar1;
  Wrap_ObjInitZeroInvoke(*(undefined4 *)(this + 0x58));
  Wrap_ObjInitZeroInvoke(*(undefined4 *)(this + 0x68));
  if ((DAT_0127905c != 0) && (*(char *)(DAT_0127905c + 0x58) != '\0')) {
    Xui_GetValueByName(*(undefined4 *)(this + 4),L"stop",&local_4);
    Xui_PropagateToChildrenChecked(*(undefined4 *)(this + 4),local_4,local_4,local_4 + 1,0,0);
  }
  this[0x70] = (CSettings)0x0;
  CXUIBaseScene::vf02((CXUIBaseScene *)this,param_2,param_3);
  return;
}



// 00433650  CSettings::vf03

undefined4 __thiscall CSettings::vf03(CSettings *this,int param_2,undefined4 param_3,int *param_4)

{
  undefined4 uVar1;
  
  Xui_PlaySoundAccept();
  if (param_2 == *(int *)(this + 0x54)) {
    Shell_TransitionToScreen(*(undefined4 *)(this + 0x2c),*(undefined4 *)(this + 0x30),1);
    *param_4 = 1;
  }
  else {
    if (param_2 == *(int *)(this + 0x58)) {
      Scene_TransitionTo(*(undefined4 *)(this + 0x2c),*(undefined4 *)(this + 0x30),1);
      *param_4 = 1;
      return 0;
    }
    if (param_2 == *(int *)(this + 0x5c)) {
      Shell_LoadAndTransition(*(undefined4 *)(this + 0x2c),*(undefined4 *)(this + 0x30),1);
      *param_4 = 1;
      return 0;
    }
    if (param_2 == *(int *)(this + 0x60)) {
      Scene_LoadAndTransition(*(undefined4 *)(this + 0x2c),*(undefined4 *)(this + 0x30),1);
      *param_4 = 1;
      return 0;
    }
    if (param_2 == *(int *)(this + 100)) {
      if (DAT_011e4828 != 0) {
        ListRemoveMatchingNode(*(undefined4 *)(DAT_011e4828 + 4));
      }
      XuiScene_PlayTransitionB(*(undefined4 *)(this + 0x2c),*(undefined4 *)(this + 0x30),1);
      *param_4 = 1;
      return 0;
    }
    if (*param_4 == 0) {
      uVar1 = CSRLogo::vf03((CSRLogo *)this,param_2,param_3,param_4);
      return uVar1;
    }
  }
  return 0;
}



// 00433760  CSettings::vf12

void __thiscall CSettings::vf12(CSettings *this)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  LONG LVar4;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2b940;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x30U;
  ExceptionList = &local_c;
  if (this[0x70] == (CSettings)0x0) {
    local_14 = 0;
    Xui_GetChildHandleChecked(*(undefined4 *)(this + 0x6c),&local_14);
    if (local_14 != 0) {
      local_20 = 0;
      Xui_FindNamedEntryChecked(local_14,L"txt_help_settings5",&local_20);
      uVar3 = Obj_ReleaseLookupEntry(local_20);
      WString_Assign(uVar3);
      local_4 = 0;
      cVar1 = Str_IsBlankWide();
      if (cVar1 == '\0') {
        WStrList_FindByPrefix(&local_18,&DAT_00f10e58);
        local_4._0_1_ = 1;
        cVar1 = Str_IsBlankWide();
        if (cVar1 == '\0') {
          w_InterlockedIncrement(&local_10);
          local_1c = 0;
          local_4._0_1_ = 3;
          FormatWideStringAlloc(&local_1c,local_24,local_10);
          Xui_ForwardToBf02Checked(local_20,local_1c);
          StrBuf_Release();
          StrBuf_Release();
        }
        this[0x70] = (CSettings)0x1;
        if (local_18 != 0) {
          LVar4 = InterlockedDecrement((LONG *)(local_18 + -4));
          if (LVar4 == 0) {
            Mem_FreeOrRelease(local_18 + -4,DAT_011e86d8);
          }
        }
      }
      local_4 = 0xffffffff;
      if (local_24 != 0) {
        LVar4 = InterlockedDecrement((LONG *)(local_24 + -4));
        if (LVar4 == 0) {
          Mem_FreeOrRelease(local_24 + -4,DAT_011e86d8);
        }
      }
    }
  }
  CSRLogo::vf12((CSRLogo *)this,uVar2);
  ExceptionList = local_c;
  return;
}



// 00433900  CSettings_Audio::vf02

void __thiscall CSettings_Audio::vf02(CSettings_Audio *this,undefined4 param_2,undefined4 param_3)

{
  DAT_011e3bc0 = this;
  SceneMgr_SetActiveView(this,1,0);
  Mgr_ResolveNamedEntryAndWalk(L"SliderEffects",this + 0x54);
  Mgr_ResolveNamedEntryAndWalk(L"SliderMusic",this + 0x58);
  Mgr_ResolveNamedEntryAndWalk(L"SliderVoiceAnnouncer",this + 0x5c);
  Mgr_ResolveNamedEntryAndWalk(L"SliderVoiceSA",this + 0x60);
  Mgr_ResolveNamedEntryAndWalk(L"SliderVoiceCombat",this + 100);
  *(undefined4 *)(this + 0x48) = *(undefined4 *)(this + 0x54);
  this[0x26] = (CSettings_Audio)0x1;
  this[0xbc] = (CSettings_Audio)0x0;
  CXUIBaseScene::vf02((CXUIBaseScene *)this,param_2,param_3);
  return;
}



// 00433990  CSettings_Audio::vf0A

undefined4 __thiscall
CSettings_Audio::vf0A(CSettings_Audio *this,undefined4 param_2,undefined4 param_3,int *param_4)

{
  if (*param_4 == 0) {
    CSRLogo::vf0A((CSRLogo *)this,param_2,param_3,param_4);
  }
  return 0;
}



// 004339b0  CSettings_Audio::vf04

undefined4 __thiscall
CSettings_Audio::vf04(CSettings_Audio *this,undefined4 param_2,undefined4 param_3,int *param_4)

{
  if (*param_4 == 0) {
    CSRLogo::vf04((CSRLogo *)this,param_2,param_3,param_4);
  }
  return 0;
}



// 004339d0  CSettings_Audio::vf03

undefined4 __thiscall
CSettings_Audio::vf03(CSettings_Audio *this,int param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_2;
  if (param_2 == *(int *)(this + 0xc)) {
    XuiSound_LoadBack();
  }
  else {
    Xui_PlaySoundAccept();
  }
  if ((iVar2 == *(int *)(this + 0xc)) && (*(uint *)(DAT_01279fd8 + 0x20) < 4)) {
    iVar1 = *(int *)(DAT_01279fd8 + 0x20);
    param_2 = 0;
    Com_CreateInstanceOut(*(undefined4 *)(this + 0x54),&param_2);
    *(int *)(this + iVar1 * 4 + 0x6c) = param_2;
    Com_CreateInstanceOut(*(undefined4 *)(this + 0x58),&param_2);
    *(int *)(this + iVar1 * 4 + 0x7c) = param_2;
    Com_CreateInstanceOut(*(undefined4 *)(this + 0x5c),&param_2);
    *(int *)(this + iVar1 * 4 + 0x8c) = param_2;
    Com_CreateInstanceOut(*(undefined4 *)(this + 0x60),&param_2);
    *(int *)(this + iVar1 * 4 + 0x9c) = param_2;
    Com_CreateInstanceOut(*(undefined4 *)(this + 100),&param_2);
    *(int *)(this + iVar1 * 4 + 0xac) = param_2;
    std::bad_alloc::ctor_dtor(0x14,this + 0x68,0x54,iVar1);
  }
  if (iVar2 == *(int *)(this + 0x18)) {
    this[0xbc] = (CSettings_Audio)0x1;
    *param_4 = 1;
    return 0;
  }
  if (*param_4 == 0) {
    CSRLogo::vf03((CSRLogo *)this,iVar2,param_3,param_4);
  }
  return 1;
}



// 00433ae0  CSettings_Audio::vf12

void __thiscall CSettings_Audio::vf12(CSettings_Audio *this)

{
  uint uVar1;
  int local_58 [6];
  undefined4 local_40;
  undefined4 local_30;
  undefined4 local_20;
  undefined4 local_10;
  
  if (this[0xbc] != (CSettings_Audio)0x0) {
    local_58[1] = 0xd;
    Init_TableStride8(local_58 + 1);
    Xui_SetElementByName(*(undefined4 *)(this + 0x54),local_58[2]);
    Xui_SetElementByName(*(undefined4 *)(this + 0x58),local_40);
    Xui_SetElementByName(*(undefined4 *)(this + 0x5c),local_30);
    Xui_SetElementByName(*(undefined4 *)(this + 0x60),local_20);
    Xui_SetElementByName(*(undefined4 *)(this + 100),local_10);
    this[0xbc] = (CSettings_Audio)0x0;
  }
  if (this[0x26] != (CSettings_Audio)0x0) {
    Obj_CopyFourSlotStats(this + 0x68);
    uVar1 = *(uint *)(DAT_01279fd8 + 0x20);
    if (uVar1 < 4) {
      Xui_SetElementByName(*(undefined4 *)(this + 0x54),*(undefined4 *)(this + uVar1 * 4 + 0x6c));
      Xui_SetElementByName(*(undefined4 *)(this + 0x58),*(undefined4 *)(this + uVar1 * 4 + 0x7c));
      Xui_SetElementByName(*(undefined4 *)(this + 0x5c),*(undefined4 *)(this + uVar1 * 4 + 0x8c));
      Xui_SetElementByName(*(undefined4 *)(this + 0x60),*(undefined4 *)(this + uVar1 * 4 + 0x9c));
      Xui_SetElementByName(*(undefined4 *)(this + 100),*(undefined4 *)(this + uVar1 * 4 + 0xac));
      this[0x26] = (CSettings_Audio)0x0;
    }
  }
  if (DAT_01279030 != 0) {
    Com_CreateInstanceOut(*(undefined4 *)(this + 0x54),local_58);
    Audio_SetMasterSfxVol((float)local_58[0]);
    Com_CreateInstanceOut(*(undefined4 *)(this + 0x58),local_58);
    Audio_SetMasterMusicVol((float)local_58[0]);
    Com_CreateInstanceOut(*(undefined4 *)(this + 0x5c),local_58);
    Audio_SetMasterAnnouncerVol((float)local_58[0]);
    Com_CreateInstanceOut(*(undefined4 *)(this + 0x60),local_58);
    Audio_SetMasterSaVolume((float)local_58[0]);
    Com_CreateInstanceOut(*(undefined4 *)(this + 100),local_58);
    Audio_SetMasterCombatVol((float)local_58[0]);
  }
  return;
}



// 00433c90  Ctor_SetTypeTag14_00433c90

/* AI guess (low): Ctor_SetHeaderSize20 - Zeroes fields, stores size 0x14 and owner pointer
   AI name (med): Zeroes fields, stores size 0x14 and owner */

void Ctor_SetTypeTag14_00433c90(void)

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



// 00433cb0  w_memset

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



// 00433cd0  Wrap_InitAndSetValue

/* AI name (med): init helper, memset, stores value */

void Wrap_InitAndSetValue(undefined4 *param_1,undefined4 param_2)

{
  Ctor_SetTypeTag14_00433c90();
  w_memset();
  *param_1 = param_2;
  return;
}



// 00433d00  Init_ZeroFillStoreDword_00433d00

/* AI guess (low): Obj_InitWithValue - calls 00433c90, memset, stores one value
   AI guess (low): Init_ZeroFillStore_00433d00 - Calls 00433c90, memset, stores one value
   AI name (med): base init, memset, stores one value */

void Init_ZeroFillStoreDword_00433d00(undefined4 *param_1,undefined4 param_2)

{
  Ctor_SetTypeTag14_00433c90();
  w_memset();
  *param_1 = param_2;
  return;
}



// 00433d30  Reset_InitAndSetValue

/* AI name (med): init call, memset, stores parameter value */

void Reset_InitAndSetValue(undefined4 *param_1,undefined4 param_2)

{
  Ctor_SetTypeTag14_00433c90();
  w_memset();
  *param_1 = param_2;
  return;
}



// 00433d60  Obj_ZeroInitAfterBase

/* AI name (med): Base init followed by memset zeroing */

void Obj_ZeroInitAfterBase(void)

{
  Ctor_SetTypeTag14_00433c90();
  w_memset();
  return;
}



// 00433d80  Reset_SetFirstField_00433d80

/* AI name (med): reset helper then stores value in first field */

void Reset_SetFirstField_00433d80(undefined4 *param_1,undefined4 param_2)

{
  Ctor_SetTypeTag14_00433c90();
  w_memset();
  *param_1 = param_2;
  return;
}



// 00433db0  Init_ZeroFillStoreDword_00433db0

/* AI guess (low): Obj_InitZeroSetField0 - Zero-fills buffer then stores parameter in first field
   AI guess (low): Init_ZeroFillStore_00433db0 - Zero-fills buffer, stores parameter in first field
   AI name (med): base init, memset, stores first field */

void Init_ZeroFillStoreDword_00433db0(undefined4 *param_1,undefined4 param_2)

{
  Ctor_SetTypeTag14_00433c90();
  w_memset();
  *param_1 = param_2;
  return;
}



// 00433de0  Init_ZeroFillOnly_00433de0

/* AI guess (low): Reset_ClearState_433de0 - Calls reset helper then memsets
   AI guess (low): Init_ZeroFillOnly_00433de0 - Reset helper then memset; no store
   AI name (med): base reset then memset, no store */

void Init_ZeroFillOnly_00433de0(void)

{
  Ctor_SetTypeTag14_00433c90();
  w_memset();
  return;
}



// 00433e00  Obj_ResetAndSetValueB

/* AI name (med): reset helper, memset, stores value */

void Obj_ResetAndSetValueB(undefined4 *param_1,undefined4 param_2)

{
  Ctor_SetTypeTag14_00433c90();
  w_memset();
  *param_1 = param_2;
  return;
}



// 00433e30  Init_ZeroAndSetPair

/* AI name (med): zeroes via helper, stores two params */

void Init_ZeroAndSetPair(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  Ctor_SetTypeTag14_00433c90();
  w_memset();
  *param_1 = param_2;
  param_1[1] = param_3;
  return;
}



// 00433e60  Obj_InitPairMemset

/* AI name (med): memsets via helper, stores two args */

void Obj_InitPairMemset(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  Ctor_SetTypeTag14_00433c90();
  w_memset();
  *param_1 = param_2;
  param_1[1] = param_3;
  return;
}



// 00433e90  Obj_InitFourFields

/* AI name (med): Base init, memset, then stores four values */

void Obj_InitFourFields(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4
                       ,undefined4 param_5)

{
  Ctor_SetTypeTag14_00433c90();
  w_memset();
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  param_1[3] = param_5;
  return;
}



// 00433ed0  Wrap_InitSetValueInvoke

/* AI guess (low): Unk_QueryWithTempBufferA - Temp helper call then query; no clear use
   AI guess (low): Xui_CallWithScratch_00433ed0 - Temp helper call, then query; no clear use
   AI name (med): init-and-set on temp, then handle invoke */

void Wrap_InitSetValueInvoke(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  Wrap_InitAndSetValue(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// 00433f00  Wrap_ReadOutViaHandleC

/* AI guess (low): Unk_GetFieldViaHelper - helper result plus conditional pointer store
   AI guess (low): Unk_GetFieldViaHelper - Helper result, plus conditional pointer store
   AI name (med): helper reads, writes out pointer, returns local */

undefined4 Wrap_ReadOutViaHandleC(undefined4 param_1)

{
  undefined4 *unaff_ESI;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  Obj_ZeroInitAfterBase(&local_1c);
  Resource_InvokeChainForHandle(param_1,local_14);
  if (unaff_ESI != (undefined4 *)0x0) {
    *unaff_ESI = local_18;
  }
  return local_1c;
}



// 00433f40  Wrap_SetFirstInvoke

/* AI guess (low): Class_ResetAndForwardPacket - reset helper then forward call
   AI guess (low): Class_ResetAndForwardPacket - Reset helper, then forward call
   AI name (med): reset-set-first on temp, then invoke */

void Wrap_SetFirstInvoke(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  Reset_SetFirstField_00433d80(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// 00433f70  Xui_GetControlClampedIndex

/* AI name (med): Reads control value, clamps negative results to zero */

int Xui_GetControlClampedIndex(undefined4 param_1)

{
  int iVar1;
  undefined1 local_1c [4];
  int local_18;
  undefined1 local_14 [20];
  
  Init_ZeroFillStoreDword_00433db0(local_1c,0);
  iVar1 = Resource_InvokeChainForHandle(param_1,local_14);
  if ((iVar1 < 0) || (local_18 < 0)) {
    local_18 = 0;
  }
  return local_18;
}



// 00433fb0  Wrap_ReadClampedIndex

/* AI guess (low): Unk_GetClampedIndex - calls helper, clamps result to nonnegative
   AI guess (low): Unk_GetClampedIndex - Calls helper, clamps result to nonnegative
   AI name (med): helper result clamped to nonnegative */

int Wrap_ReadClampedIndex(undefined4 param_1)

{
  int iVar1;
  undefined1 local_1c [4];
  int local_18;
  undefined1 local_14 [20];
  
  Init_ZeroFillStoreDword_00433db0(local_1c,1);
  iVar1 = Resource_InvokeChainForHandle(param_1,local_14);
  if ((iVar1 < 0) || (local_18 < 0)) {
    local_18 = 0;
  }
  return local_18;
}



// 00433ff0  Xui_GetIntOrInvalid

/* AI name (med): returns local int or -1 on error */

undefined4 Xui_GetIntOrInvalid(undefined4 param_1)

{
  int iVar1;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  Init_ZeroFillOnly_00433de0(&local_18);
  iVar1 = Resource_InvokeChainForHandle(param_1,local_14);
  if (iVar1 < 0) {
    return 0xffffffff;
  }
  return local_18;
}



// 00434030  Wrap_ObjResetSetValueBInvoke

/* AI guess (low): Xui_GetInitState - helper call pair with XUI property query
   AI guess (low): Xui_GetInitState - Helper call pair with XUI property query
   AI name (med): object reset-set on temp, then invoke */

void Wrap_ObjResetSetValueBInvoke(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  Obj_ResetAndSetValueB(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// 00434060  Wrap_ResetInitSetInvoke

/* AI guess (low): Class_ResetAndQueryB - base reset then FUN_00b7adf4 query
   AI guess (low): Class_ResetAndQueryB - Base reset, then FUN_00b7adf4 query
   AI name (med): reset-init-set on temp, then invoke */

void Wrap_ResetInitSetInvoke(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  Reset_InitAndSetValue(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// 00434090  Wrap_PairInitInvoke

/* AI guess (low): Wrap_XuiResetRelease - reset helper then handle release call
   AI guess (low): Wrap_XuiResetRelease - Reset helper, then handle release call
   AI name (med): pair init on temp, then handle invoke */

void Wrap_PairInitInvoke(undefined4 param_1)

{
  undefined1 local_1c [8];
  undefined1 local_14 [20];
  
  Init_ZeroAndSetPair(local_1c);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// 004340c0  Wrap_PairInitMemsetInvoke

/* AI guess (low): Xui_ResetAndQuery_004340c0 - init helper then XUI query, purpose unclear
   AI guess (low): Xui_ResetAndQueryD - Init helper, then XUI query; purpose unclear
   AI name (med): init pair with memset, then invoke */

void Wrap_PairInitMemsetInvoke(undefined4 param_1)

{
  undefined1 local_1c [8];
  undefined1 local_14 [20];
  
  Obj_InitPairMemset(local_1c);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// 004340f0  Wrap_InitFourFieldsHandleInvoke

/* AI guess (low): Unk_QueryXuiByParam - Calls helper then XUI query with param
   AI guess (low): Unk_QueryXuiByParam - Calls helper, then XUI query with param
   AI name (med): four-field init, handle lookup, then invoke */

void Wrap_InitFourFieldsHandleInvoke(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_3c [20];
  undefined1 local_28 [40];
  
  Obj_InitFourFields(local_28);
  puVar2 = local_3c;
  uVar1 = FUN_00b75ba6(param_1);
  Resource_InvokeChainForHandle(uVar1,puVar2);
  return;
}



// 00434130  Range_ContainsIndex

/* AI name (med): bool check that value lies in computed range */

undefined4 Range_ContainsIndex(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = Xui_GetIntOrInvalid();
  iVar2 = Wrap_ReadClampedIndex();
  if ((((param_1 < 0) || (iVar1 < 0)) || (iVar2 < 1)) ||
     ((param_1 < iVar1 || (iVar2 + iVar1 <= param_1)))) {
    return 0;
  }
  return 1;
}



// 00434170  Probe_FallbackChainC

/* AI guess (low): Probe_ResultOrFallback - tries three helper probes, returns first result
   AI guess (low): Probe_ResultOrFallback - Tries three helper probes, returns first result
   AI name (med): three helper probes; returns first usable result */

int Probe_FallbackChainC(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = Wrap_SetFirstInvoke();
  if ((iVar1 < 0) || (iVar2 = Range_ContainsIndex(), iVar2 != 0)) {
    return iVar1;
  }
  iVar1 = Wrap_ObjResetSetValueBInvoke();
  return iVar1;
}



// 00434200  CSettings_Video::vf0B

undefined4 __thiscall
CSettings_Video::vf0B(CSettings_Video *this,int param_2,undefined4 param_3,int *param_4)

{
  if (param_2 == *(int *)(this + 0x54)) {
    param_2 = 0;
    Com_CreateInstanceOut(*(int *)(this + 0x54),&param_2);
    param_2 = param_2 * 4 + 0x100;
    *(float *)(this + 0x70) = (float)param_2 * 0.00390625;
    std::bad_alloc::ctor_dtor(0x15,this + 0x6c,0x28,*(undefined4 *)(this + 0x2c));
    *param_4 = 1;
    return 0;
  }
  if (*param_4 == 0) {
    CSRLogo::vf0B((CSRLogo *)this,param_2,param_3,param_4);
  }
  return 1;
}



// 00434290  CSettings_Video::vf04

undefined4 __thiscall
CSettings_Video::vf04(CSettings_Video *this,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  
  iVar1 = Class_FindTypeIn4Slots(*(undefined4 *)(this + 0x5c));
  if (iVar1 != 0) {
    Obj_SetIndexedName(param_2);
    *param_4 = 1;
    return 0;
  }
  if (*param_4 == 0) {
    CSRLogo::vf04((CSRLogo *)this,param_2,param_3,param_4);
  }
  return 0;
}



// 00434320  State_IsChangedCheck

/* AI name (med): Compares saved and current state fields for changes */

undefined4 State_IsChangedCheck(void)

{
  bool bVar1;
  int in_ECX;
  
  if ((*(int *)(in_ECX + 0x74) == *(int *)(in_ECX + 0x9c)) &&
     (*(int *)(in_ECX + 0x78) == *(int *)(in_ECX + 0xa0))) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if ((((*(char *)(in_ECX + 0x7c) == *(char *)(in_ECX + 0xa4)) && (!bVar1)) &&
      (*(float *)(in_ECX + 0x70) == *(float *)(in_ECX + 0x98))) &&
     (*(int *)(in_ECX + 0x90) == *(int *)(in_ECX + 0xb8))) {
    return 0;
  }
  return 1;
}



// 004343a0  CSettings_Video_Advanced::vf02

void __thiscall
CSettings_Video_Advanced::vf02(CSettings_Video_Advanced *this,undefined4 param_2,undefined4 param_3)

{
  DAT_011e3fdc = this;
  SceneMgr_SetActiveView(this,1,0);
  Mgr_ResolveNamedEntryAndWalk(L"ListModels",this + 0x54);
  Mgr_ResolveNamedEntryAndWalk(L"ListTextures",this + 0x58);
  Mgr_ResolveNamedEntryAndWalk(L"ListShader",this + 0x5c);
  Mgr_ResolveNamedEntryAndWalk(L"ListShadows",this + 0x60);
  Mgr_ResolveNamedEntryAndWalk(L"ListAliasing",this + 100);
  Mgr_ResolveNamedEntryAndWalk(L"ListVSync",this + 0x68);
  *(undefined4 *)(this + 0x48) = *(undefined4 *)(this + 0x54);
  this[0x26] = (CSettings_Video_Advanced)0x1;
  this[0xbc] = (CSettings_Video_Advanced)0x0;
  Wrap_006f4f80(this + 0x94);
  CXUIBaseScene::vf02((CXUIBaseScene *)this,param_2,param_3);
  return;
}



// 00434450  CSettings_Video_Advanced::vf04

undefined4 __thiscall
CSettings_Video_Advanced::vf04
          (CSettings_Video_Advanced *this,int param_2,undefined4 param_3,int *param_4)

{
  if ((((param_2 == *(int *)(this + 0x54)) || (param_2 == *(int *)(this + 0x58))) ||
      (param_2 == *(int *)(this + 0x5c))) || (param_2 == *(int *)(this + 0x60))) {
    Obj_SetIndexedName(param_2);
    *param_4 = 1;
    return 0;
  }
  if (*param_4 == 0) {
    CSRLogo::vf04((CSRLogo *)this,param_2,param_3,param_4);
  }
  return 0;
}



// 004344a0  CSettings_Video_Advanced::vf0A

undefined4 __thiscall
CSettings_Video_Advanced::vf0A
          (CSettings_Video_Advanced *this,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  
  iVar1 = Class_FindTypeIn4Slots(*(undefined4 *)(this + 0x54));
  if (iVar1 == 0) {
    iVar1 = Class_FindTypeIn4Slots(*(undefined4 *)(this + 0x58));
    if (iVar1 == 0) {
      iVar1 = Class_FindTypeIn4Slots(*(undefined4 *)(this + 0x5c));
      if (iVar1 == 0) {
        iVar1 = Class_FindTypeIn4Slots(*(undefined4 *)(this + 0x60));
        if (iVar1 == 0) {
          if (*param_4 == 0) {
            CSRLogo::vf0A((CSRLogo *)this,param_2,param_3,param_4);
          }
          return 0;
        }
      }
    }
  }
  Obj_SetIndexedName(param_2);
  *param_4 = 1;
  return 0;
}



// 00434520  Obj_CleanupByModeSwitch

/* AI guess (low): Obj_CleanupByModeSwitch - Switch on mode field then repeated cleanup calls
   AI name (med): Switch on mode field, then repeated cleanup probes */

void Obj_CleanupByModeSwitch(int param_1)

{
  switch(*(undefined4 *)(param_1 + 0x20)) {
  case 0:
    break;
  default:
    goto LAB_0043457e;
  case 2:
    break;
  case 4:
    break;
  case 6:
    break;
  case 9:
    break;
  case 0xc:
  }
  Probe_FallbackChainC();
LAB_0043457e:
  Probe_FallbackChainC();
  Probe_FallbackChainC();
  Probe_FallbackChainC();
  Probe_FallbackChainC();
  if (*(char *)(param_1 + 0x1c) == '\0') {
    Probe_FallbackChainC();
    return;
  }
  Probe_FallbackChainC();
  return;
}



// 00434620  CSettings_Video_Advanced::vf12

void __thiscall CSettings_Video_Advanced::vf12(CSettings_Video_Advanced *this)

{
  int iVar1;
  undefined4 uVar2;
  
  if (this[0x26] != (CSettings_Video_Advanced)0x0) {
    Wrap_006f4f80(this + 0x6c);
    Obj_CleanupByModeSwitch(this + 0x6c);
    this[0x26] = (CSettings_Video_Advanced)0x0;
  }
  iVar1 = Wrap_ReadOutViaHandleC(*(undefined4 *)(this + 0x5c));
  if (iVar1 == 1) {
    Probe_FallbackChainC();
    uVar2 = *(undefined4 *)(this + 0x60);
  }
  else {
    uVar2 = *(undefined4 *)(this + 0x60);
  }
  Wrap_ResetInitSetInvoke(uVar2);
  if (this[0xbc] != (CSettings_Video_Advanced)0x0) {
    this[0x26] = (CSettings_Video_Advanced)0x1;
    this[0xbc] = (CSettings_Video_Advanced)0x0;
  }
  CSRLogo::vf12((CSRLogo *)this);
  return;
}



// 004346a0  Settings_IsUnchangedFromSaved

/* AI name (med): Compares eight config fields against saved copies */

undefined4 Settings_IsUnchangedFromSaved(void)

{
  int in_ECX;
  
  if ((((*(int *)(in_ECX + 0x8c) == *(int *)(in_ECX + 0xb4)) &&
       (*(char *)(in_ECX + 0x84) == *(char *)(in_ECX + 0xac))) &&
      (*(char *)(in_ECX + 0x85) == *(char *)(in_ECX + 0xad))) &&
     (((*(char *)(in_ECX + 0x86) == *(char *)(in_ECX + 0xae) &&
       (*(char *)(in_ECX + 0x87) == *(char *)(in_ECX + 0xaf))) &&
      (*(char *)(in_ECX + 0x88) == *(char *)(in_ECX + 0xb0))))) {
    return 0;
  }
  return 1;
}



// 00434700  Vec_SizeOf8ByteElems

/* AI name (med): element count from begin/end pointers, stride 8 */

int Vec_SizeOf8ByteElems(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    return 0;
  }
  return *(int *)(in_ECX + 8) - *(int *)(in_ECX + 4) >> 3;
}



// 00434730  Screen_SwitchWithTransition

/* AI name (med): Loads srshell.xzp, runs TransTo/TransBackTo timeline strings */

int Screen_SwitchWithTransition(undefined4 param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  int iVar2;
  int local_28;
  int local_24;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  if (DAT_011e3fdc == 0) {
    iVar1 = Xui_LoadScenePathAndDispatch(L"srshell.xzp",&DAT_011e3bc8,1,0,param_1,param_2);
    if ((iVar1 == 0) && (DAT_011e3fdc != 0)) {
      *(undefined1 *)(DAT_011e3fdc + 0x27) = 1;
      *(undefined1 *)(DAT_011e3fdc + 0x28) = 0;
    }
    return iVar1;
  }
  if (((*(int *)(DAT_011b63d8 + 0x68) == DAT_011e3fdc) && (*(int *)(DAT_011b63d8 + 100) == 0)) ||
     (*(int *)(DAT_011b63d8 + 100) == DAT_011e3fdc)) {
    return 0;
  }
  *(undefined4 *)(DAT_011e3fdc + 0x2c) = param_1;
  *(undefined4 *)(DAT_011e3fdc + 0x30) = param_2;
  local_1c = param_1;
  local_18 = param_2;
  Init_ZeroFillStoreDword_00433d00(local_20,&local_1c);
  iVar1 = Resource_InvokeChainForHandle(*(undefined4 *)(DAT_011e3fdc + 4),local_14);
  if (param_3 == '\0') {
    iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e3fdc + 4),L"TransBackTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e3fdc + 4),L"EndTransBackTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        Xui_PropagateToChildrenChecked
                  (*(undefined4 *)(DAT_011e3fdc + 4),local_28,local_28,local_24,0,1);
      }
    }
  }
  else {
    iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e3fdc + 4),L"TransTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e3fdc + 4),L"EndTransTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        Xui_PropagateToChildrenChecked
                  (*(undefined4 *)(DAT_011e3fdc + 4),local_28,local_28,local_24,0,1);
        return iVar1;
      }
    }
  }
  return iVar1;
}



// 004348d0  CSettings_Video::vf02

void __thiscall CSettings_Video::vf02(CSettings_Video *this,undefined4 param_2,undefined4 param_3)

{
  DAT_011e3fd8 = this;
  SceneMgr_SetActiveView(this,1,0);
  Mgr_ResolveNamedEntryAndWalk(L"Slider_Gamma",this + 0x54);
  Mgr_ResolveNamedEntryAndWalk(L"Spinner_ScreenResolution",this + 0x58);
  Mgr_ResolveNamedEntryAndWalk(L"Spinner_DisplayMode",this + 0x5c);
  Mgr_ResolveNamedEntryAndWalk(L"btn_AdvancedOptions",this + 100);
  Mgr_ResolveNamedEntryAndWalk(L"Spinner_AspectRatio",this + 0x60);
  Mgr_ResolveNamedEntryAndWalk(L"ListMotionBlur",this + 0x68);
  Wrap_InitSetValueInvoke(*(undefined4 *)(this + 0x68));
  Wrap_InitSetValueInvoke(*(undefined4 *)(this + 0x60));
  Wrap_InitSetValueInvoke(*(undefined4 *)(this + 0x58));
  *(undefined4 *)(this + 0x48) = *(undefined4 *)(this + 0x54);
  this[0x26] = (CSettings_Video)0x1;
  this[0xbc] = (CSettings_Video)0x0;
  this[0xbd] = (CSettings_Video)0x0;
  Wrap_006f4f80(this + 0x94);
  CXUIBaseScene::vf02((CXUIBaseScene *)this,param_2,param_3);
  return;
}



// 004349d0  CSettings_Video::vf03

undefined4 __thiscall
CSettings_Video::vf03(CSettings_Video *this,int param_2,undefined4 param_3,int *param_4)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  char cVar4;
  undefined4 local_4;
  
  iVar2 = param_2;
  local_4 = 1;
  if (param_2 == *(int *)(this + 0xc)) {
    XuiSound_LoadBack();
  }
  else {
    Xui_PlaySoundAccept();
  }
  piVar3 = param_4;
  if ((iVar2 == *(int *)(this + 0xc)) || (iVar2 == *(int *)(this + 100))) {
    param_2 = 0;
    Com_CreateInstanceOut(*(undefined4 *)(this + 0x54),&param_2);
    param_2 = param_2 * 4 + 0x100;
    *(float *)(this + 0x70) = (float)param_2 * 0.00390625;
    param_2 = Wrap_ReadOutViaHandleC(*(undefined4 *)(this + 0x5c));
    if (param_2 == 0) {
      this[0x7c] = (CSettings_Video)0x1;
    }
    else {
      this[0x7c] = (CSettings_Video)0x0;
    }
    Com_CreateInstanceOut(*(undefined4 *)(this + 0x68),this + 0x90);
    Wrap_ReadOutViaHandleC(*(undefined4 *)(this + 0x60));
    param_2 = Wrap_ReadOutViaHandleC(*(undefined4 *)(this + 0x58));
    if ((*(int *)(this + 0x74) == *(int *)(this + 0x9c)) &&
       (*(int *)(this + 0x78) == *(int *)(this + 0xa0))) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if ((this[0x7c] != this[0xa4]) || (bVar1)) {
      this[0xbd] = (CSettings_Video)(iVar2 == *(int *)(this + 100));
      std::bad_alloc::ctor_dtor(*(undefined4 *)(this + 4),0x38);
      *piVar3 = 1;
      local_4 = 0;
    }
    cVar4 = State_IsChangedCheck();
    if (cVar4 != '\0') {
      std::bad_alloc::ctor_dtor(0x15,this + 0x6c,0x28,*(undefined4 *)(this + 0x2c));
      std::bad_alloc::ctor_dtor(0x16,0,0,*(undefined4 *)(this + 0x2c));
    }
  }
  if (iVar2 == *(int *)(this + 0x18)) {
    std::bad_alloc::ctor_dtor(0x24,0,4);
    this[0x26] = (CSettings_Video)0x1;
    *piVar3 = 1;
    return 0;
  }
  if (*piVar3 == 0) {
    if (iVar2 == *(int *)(this + 100)) {
      Screen_SwitchWithTransition(*(undefined4 *)(this + 0x2c),*(undefined4 *)(this + 0x30),1);
      this[0xbc] = (CSettings_Video)0x1;
      *piVar3 = 1;
      return 0;
    }
    CSRLogo::vf03((CSRLogo *)this,iVar2,param_3,piVar3);
  }
  return local_4;
}



// 00434b90  CSettings_Video::vf0C

void __thiscall CSettings_Video::vf0C(CSettings_Video *this,int *param_2,undefined4 param_3)

{
  if (*param_2 != 1) {
    std::bad_alloc::ctor_dtor(0x15,this + 0x94,0x28,*(undefined4 *)(this + 0x2c));
    std::bad_alloc::ctor_dtor(0x16,0,0,*(undefined4 *)(this + 0x2c));
    this[0x26] = (CSettings_Video)0x1;
    CSRNullScreen::vf0C((CSRNullScreen *)this,param_2,param_3);
    return;
  }
  Wrap_006f4f80(this + 0x94);
  if (this[0xbd] == (CSettings_Video)0x0) {
    Class_ResetField38(0xff);
    CSRNullScreen::vf0C((CSRNullScreen *)this,param_2,param_3);
    return;
  }
  Screen_SwitchWithTransition(*(undefined4 *)(this + 0x2c),*(undefined4 *)(this + 0x30),1);
  this[0xbc] = (CSettings_Video)0x1;
  CSRNullScreen::vf0C((CSRNullScreen *)this,param_2,param_3);
  return;
}



// 00434c40  CSettings_Video_Advanced::vf03

undefined4 __thiscall
CSettings_Video_Advanced::vf03
          (CSettings_Video_Advanced *this,int param_2,undefined4 param_3,int *param_4)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar4 = 1;
  if (param_2 == *(int *)(this + 0xc)) {
    XuiSound_LoadBack();
  }
  else {
    Xui_PlaySoundAccept();
  }
  if (param_2 == *(int *)(this + 0xc)) {
    uVar2 = Wrap_ReadOutViaHandleC(*(undefined4 *)(this + 100));
    switch(uVar2) {
    case 0:
      *(undefined4 *)(this + 0x8c) = 0;
      break;
    case 1:
      *(undefined4 *)(this + 0x8c) = 2;
      break;
    case 2:
      *(undefined4 *)(this + 0x8c) = 4;
      break;
    case 3:
      *(undefined4 *)(this + 0x8c) = 6;
      break;
    case 4:
      *(undefined4 *)(this + 0x8c) = 9;
      break;
    case 5:
      *(undefined4 *)(this + 0x8c) = 0xc;
    }
    iVar3 = Wrap_ReadOutViaHandleC(*(undefined4 *)(this + 0x54));
    this[0x84] = (CSettings_Video_Advanced)(iVar3 == 0);
    iVar3 = Wrap_ReadOutViaHandleC(*(undefined4 *)(this + 0x58));
    this[0x85] = (CSettings_Video_Advanced)(iVar3 == 0);
    iVar3 = Wrap_ReadOutViaHandleC(*(undefined4 *)(this + 0x5c));
    this[0x86] = (CSettings_Video_Advanced)(iVar3 == 0);
    iVar3 = Wrap_ReadOutViaHandleC(*(undefined4 *)(this + 0x60));
    this[0x87] = (CSettings_Video_Advanced)(iVar3 == 0);
    iVar3 = Wrap_ReadOutViaHandleC(*(undefined4 *)(this + 0x68));
    this[0x88] = (CSettings_Video_Advanced)(iVar3 == 0);
    cVar1 = Settings_IsUnchangedFromSaved();
    if (cVar1 != '\0') {
      std::bad_alloc::ctor_dtor(0x15,this + 0x6c,0x28,*(undefined4 *)(this + 0x2c));
      std::bad_alloc::ctor_dtor(0x16,0,0,*(undefined4 *)(this + 0x2c));
    }
  }
  if (param_2 == *(int *)(this + 0x18)) {
    std::bad_alloc::ctor_dtor(0x24,1,4);
    this[0x26] = (CSettings_Video_Advanced)0x1;
    *param_4 = 1;
    uVar4 = 0;
  }
  else if (*param_4 == 0) {
    uVar4 = CSRLogo::vf03((CSRLogo *)this,param_2,param_3,param_4);
    return uVar4;
  }
  return uVar4;
}



// 00434dc0  Display_FindClosestResolution

/* AI name (high): Formats %dx%d modes, picks closest to requested size */

void Display_FindClosestResolution(int param_1,int param_2,char param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  LONG LVar6;
  int in_ECX;
  uint uVar7;
  int iVar8;
  LONG *lpAddend;
  int iVar9;
  int iVar10;
  undefined1 auStack_16 [2];
  int local_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e2b968;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStack_16 + -0x12);
  ExceptionList = &local_c;
  if ((param_1 < 1) || (iVar9 = param_1, param_2 < 1)) {
    param_2 = *(int *)(in_ECX + 0x78);
    iVar9 = *(int *)(in_ECX + 0x74);
  }
  if (param_3 == '\0') {
    iVar8 = DAT_01942c14 + 0x14;
  }
  else {
    iVar8 = DAT_01942c14 + 4;
  }
  local_14 = 0;
  if (*(int *)(iVar8 + 4) == 0) {
    param_1 = 0;
  }
  else {
    param_1 = *(int *)(iVar8 + 8) - *(int *)(iVar8 + 4) >> 3;
  }
  param_3 = '\0';
  iVar4 = Xui_GetControlClampedIndex(*(undefined4 *)(in_ECX + 0x58),uVar3);
  if (param_1 != iVar4) {
    Xui_GetControlClampedIndex(*(undefined4 *)(in_ECX + 0x58),uVar3);
    Wrap_PairInitMemsetInvoke(*(undefined4 *)(in_ECX + 0x58));
    Wrap_PairInitInvoke(*(undefined4 *)(in_ECX + 0x58));
    param_3 = '\x01';
  }
  iVar9 = iVar9 * param_2;
  iVar10 = 0;
  iVar4 = 0x7fffffff;
  if (0 < param_1) {
    do {
      param_2 = 0;
      local_4 = 0;
      iVar1 = *(int *)(*(int *)(iVar8 + 4) + 4 + iVar10 * 8);
      iVar2 = *(int *)(*(int *)(iVar8 + 4) + iVar10 * 8);
      uVar3 = iVar1 * iVar2 - iVar9;
      uVar7 = (int)uVar3 >> 0x1f;
      iVar5 = (uVar3 ^ uVar7) - uVar7;
      if (iVar5 < iVar4) {
        *(int *)(in_ECX + 0x74) = iVar2;
        *(int *)(in_ECX + 0x78) = iVar1;
        iVar4 = iVar5;
        local_14 = iVar10;
      }
      FormatWideStringAlloc(&param_2,L"%dx%d",iVar2,iVar1);
      iVar1 = param_2;
      Wrap_InitFourFieldsHandleInvoke(*(undefined4 *)(in_ECX + 0x58));
      local_4 = 0xffffffff;
      if (iVar1 != 0) {
        lpAddend = (LONG *)(iVar1 + -4);
        LVar6 = InterlockedDecrement(lpAddend);
        if (LVar6 == 0) {
          Mem_FreeOrRelease(lpAddend,DAT_011e86d8);
        }
      }
      iVar10 = iVar10 + 1;
    } while (iVar10 < param_1);
  }
  if ((param_3 != '\0') ||
     (iVar9 = Wrap_ReadOutViaHandleC(*(undefined4 *)(in_ECX + 0x58)), iVar9 != local_14)) {
    Wrap_SetFirstInvoke(*(undefined4 *)(in_ECX + 0x58));
    Probe_FallbackChainC();
  }
  ExceptionList = local_c;
  return;
}



// 00434f80  CSettings_Video::vf0A

undefined4 __thiscall
CSettings_Video::vf0A(CSettings_Video *this,int param_2,int *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  
  iVar2 = Class_FindTypeIn4Slots(*(undefined4 *)(this + 0x5c));
  if (iVar2 != 0) {
    Obj_SetIndexedName(param_2);
    *param_4 = 1;
  }
  if (param_2 == *(int *)(this + 0x5c)) {
    Display_FindClosestResolution
              (*(undefined4 *)(this + 0x74),*(undefined4 *)(this + 0x78),*param_3 == 0);
  }
  if (param_2 == *(int *)(this + 0x58)) {
    iVar2 = Wrap_ReadOutViaHandleC(*(undefined4 *)(this + 0x5c));
    if (iVar2 == 0) {
      iVar2 = DAT_01942c14 + 4;
    }
    else {
      iVar2 = DAT_01942c14 + 0x14;
    }
    iVar1 = *param_3;
    *(undefined4 *)(this + 0x74) = *(undefined4 *)(*(int *)(iVar2 + 4) + iVar1 * 8);
    *(undefined4 *)(this + 0x78) = *(undefined4 *)(*(int *)(iVar2 + 4) + 4 + iVar1 * 8);
  }
  if (*param_4 == 0) {
    CSRLogo::vf0A((CSRLogo *)this,param_2,param_3,param_4);
  }
  return 0;
}



// 00435030  CSettings_Video::vf12

void __thiscall CSettings_Video::vf12(CSettings_Video *this)

{
  int iVar1;
  
  if (this[0x26] != (CSettings_Video)0x0) {
    Wrap_006f4f80(this + 0x6c);
    iVar1 = -0x100 - (int)(*(float *)(this + 0x70) * -256.0);
    Xui_SetElementByName(*(undefined4 *)(this + 0x54),(int)(iVar1 + (iVar1 >> 0x1f & 3U)) >> 2);
    Xui_SetElementByName(*(undefined4 *)(this + 0x68),*(undefined4 *)(this + 0x90));
    Probe_FallbackChainC();
    Display_FindClosestResolution
              (*(undefined4 *)(this + 0x74),*(undefined4 *)(this + 0x78),this[0x7c]);
    this[0x26] = (CSettings_Video)0x0;
  }
  Wrap_ReadOutViaHandleC(*(undefined4 *)(this + 0x5c));
  Wrap_ResetInitSetInvoke(*(undefined4 *)(this + 0x60));
  if (this[0xbc] != (CSettings_Video)0x0) {
    this[0x26] = (CSettings_Video)0x1;
    this[0xbc] = (CSettings_Video)0x0;
  }
  CSRLogo::vf12((CSRLogo *)this);
  return;
}



// 004350f0  Ctor_SetTypeTag14_004350f0

/* AI guess (low): Ctor_SetHeader0x14_2 - same 0x14 header init as 00408bf0
   AI name (med): Zeroes fields, writes 0x14 header tag */

void Ctor_SetTypeTag14_004350f0(void)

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



// 00435110  w_memset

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



// 00435130  Init_ZeroFromHelperA

/* AI guess (low): Init_ZeroFromHelperA - Calls helper then memset
   AI guess (low): Init_ZeroFromHelperA - Calls helper, then memset
   AI name (med): base helper then memset, no store */

void Init_ZeroFromHelperA(void)

{
  Ctor_SetTypeTag14_004350f0();
  w_memset();
  return;
}



// 00435150  InitSlot_ZeroAndStore

/* AI name (med): calls init helper, memset, stores value */

void InitSlot_ZeroAndStore(undefined4 *param_1,undefined4 param_2)

{
  Ctor_SetTypeTag14_004350f0();
  w_memset();
  *param_1 = param_2;
  return;
}



// 00435180  Init_ZeroFillOnly_00435180

/* AI guess (low): Class_ResetViaBaseC - base reset then memset
   AI guess (low): Init_ZeroFillOnly_00435180 - Base reset, then memset; no store
   AI name (med): base reset then memset, no store */

void Init_ZeroFillOnly_00435180(void)

{
  Ctor_SetTypeTag14_004350f0();
  w_memset();
  return;
}



// 004351a0  InitSlot_ZeroAndStore_B

/* AI name (med): same pattern as sibling init-and-store */

void InitSlot_ZeroAndStore_B(undefined4 *param_1,undefined4 param_2)

{
  Ctor_SetTypeTag14_004350f0();
  w_memset();
  *param_1 = param_2;
  return;
}



// 004351d0  Obj_ResetAndAssignValue

/* AI name (med): Calls reset helper, memset, stores value */

void Obj_ResetAndAssignValue(undefined4 *param_1,undefined4 param_2)

{
  Ctor_SetTypeTag14_004350f0();
  w_memset();
  *param_1 = param_2;
  return;
}



// 00435200  Init_ClearStoreValueB

/* AI name (med): same clear-then-store pattern as sibling init */

void Init_ClearStoreValueB(undefined4 *param_1,undefined4 param_2)

{
  Ctor_SetTypeTag14_004350f0();
  w_memset();
  *param_1 = param_2;
  return;
}



// 00435230  Class_ClearStateC

/* AI name (med): calls reset helper then memset */

void Class_ClearStateC(void)

{
  Ctor_SetTypeTag14_004350f0();
  w_memset();
  return;
}



// 00435250  ResetAndStoreHandleB

/* AI name (med): reset helper, memset, stores parameter value */

void ResetAndStoreHandleB(undefined4 *param_1,undefined4 param_2)

{
  Ctor_SetTypeTag14_004350f0();
  w_memset();
  *param_1 = param_2;
  return;
}



// 00435280  Init_ZeroFillStorePair_00435280

/* AI guess (low): Obj_InitWithPair - calls 004350f0, memset, stores two values
   AI guess (low): Init_ZeroFillStore_00435280 - Base init, memset, stores two values
   AI name (med): base init, memset, stores two values */

void Init_ZeroFillStorePair_00435280(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  Ctor_SetTypeTag14_004350f0();
  w_memset();
  *param_1 = param_2;
  param_1[1] = param_3;
  return;
}



// 004352b0  Xui_ReadUintProperty2

/* AI name (med): Reads value via helper, then XUI getter call */

undefined4 Xui_ReadUintProperty2(undefined4 param_1)

{
  undefined4 local_18;
  undefined1 local_14 [20];
  
  Init_ZeroFromHelperA(&local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return local_18;
}



// 004352e0  Lookup_ReadOutViaHandle_004352e0

/* AI guess (low): Lookup_ResultFromB7adf4 - calls helper, optional out-store, returns value
   AI guess (low): Lookup_ResultFromB7adf4 - Calls helper, optional out-store, returns value
   AI name (med): helper call, optional out-store, returns value */

undefined4 Lookup_ReadOutViaHandle_004352e0(undefined4 param_1)

{
  undefined4 *unaff_ESI;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  Init_ZeroFillOnly_00435180(&local_1c);
  Resource_InvokeChainForHandle(param_1,local_14);
  if (unaff_ESI != (undefined4 *)0x0) {
    *unaff_ESI = local_18;
  }
  return local_1c;
}



// 00435320  Wrap_InitSlotInvoke

/* AI guess (low): Xui_ApplyFrom004351a0 - Helper call then Xui call with scratch buffer
   AI guess (low): Xui_ApplyFrom004351a0 - Helper call, then Xui call with scratch buffer
   AI name (med): slot init on temp, then handle invoke */

void Wrap_InitSlotInvoke(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  InitSlot_ZeroAndStore_B(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// 00435350  Wrap_ReadAssignedValue

/* AI guess (low): Query_ReadIntoResult - two helper calls, returns out-value
   AI guess (low): Query_ReadIntoResult - Two helper calls, returns out-value
   AI name (med): assign-reset temp, handle invoke, returns value */

undefined4 Wrap_ReadAssignedValue(undefined4 param_1)

{
  undefined1 local_1c [4];
  undefined4 local_18;
  undefined1 local_14 [20];
  
  Obj_ResetAndAssignValue(local_1c);
  Resource_InvokeChainForHandle(param_1,local_14);
  return local_18;
}



// 00435380  Query_GetIntOrZeroB

/* AI guess (low): Query_GetIntOrZeroB - Helper call; returns int, clamped to zero
   AI name (med): Helper call; returns int clamped to zero */

int Query_GetIntOrZeroB(undefined4 param_1)

{
  int iVar1;
  undefined1 local_1c [4];
  int local_18;
  undefined1 local_14 [20];
  
  Init_ClearStoreValueB(local_1c,0);
  iVar1 = Resource_InvokeChainForHandle(param_1,local_14);
  if ((iVar1 < 0) || (local_18 < 0)) {
    local_18 = 0;
  }
  return local_18;
}



// 004353c0  Xui_QueryIntOrZero

/* AI guess (low): Xui_QueryIntOrZero - Queries XUI property, returns zero on failure
   AI name (med): Queries XUI property; returns zero on failure */

int Xui_QueryIntOrZero(undefined4 param_1)

{
  int iVar1;
  undefined1 local_1c [4];
  int local_18;
  undefined1 local_14 [20];
  
  Init_ClearStoreValueB(local_1c,1);
  iVar1 = Resource_InvokeChainForHandle(param_1,local_14);
  if ((iVar1 < 0) || (local_18 < 0)) {
    local_18 = 0;
  }
  return local_18;
}



// 00435400  Lookup_GetValueOrNeg1B

/* AI guess (low): GetValueOrMinusOne - Queries value, returns -1 on failure
   AI name (med): queries value; returns -1 on failure */

undefined4 Lookup_GetValueOrNeg1B(undefined4 param_1)

{
  int iVar1;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  Class_ClearStateC(&local_18);
  iVar1 = Resource_InvokeChainForHandle(param_1,local_14);
  if (iVar1 < 0) {
    return 0xffffffff;
  }
  return local_18;
}



// 00435440  Wrap_ResetStoreHandleBInvoke

/* AI guess (low): Xui_ApplyFrom00435250 - Helper call then Xui call with scratch buffer
   AI guess (low): Xui_ApplyFrom00435250 - Helper call, then Xui call with scratch buffer
   AI name (med): reset-store on temp, then handle invoke */

void Wrap_ResetStoreHandleBInvoke(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  ResetAndStoreHandleB(local_18);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// 00435470  Wrap_PairStoreInvoke

/* AI guess (low): Wrap_XuiCall_00435280 - Calls helper pair with local scratch buffers
   AI name (med): pair-store init on temp, then invoke */

void Wrap_PairStoreInvoke(undefined4 param_1)

{
  undefined1 local_1c [8];
  undefined1 local_14 [20];
  
  Init_ZeroFillStorePair_00435280(local_1c);
  Resource_InvokeChainForHandle(param_1,local_14);
  return;
}



// 004354a0  Range_ContainsIndex

/* AI name (med): Checks index inside range from two getters */

undefined4 Range_ContainsIndex(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = Lookup_GetValueOrNeg1B();
  iVar2 = Xui_QueryIntOrZero();
  if ((((param_1 < 0) || (iVar1 < 0)) || (iVar2 < 1)) ||
     ((param_1 < iVar1 || (iVar2 + iVar1 <= param_1)))) {
    return 0;
  }
  return 1;
}



// 004354e0  Init_ThreeStageSequenceB

/* AI name (med): same three-stage init pattern */

int Init_ThreeStageSequenceB(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = Wrap_InitSlotInvoke();
  if ((iVar1 < 0) || (iVar2 = Range_ContainsIndex(), iVar2 != 0)) {
    return iVar1;
  }
  iVar1 = Wrap_ResetStoreHandleBInvoke();
  return iVar1;
}



// 00435540  CStartHere::vf0D

void __thiscall CStartHere::vf0D(CStartHere *this,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_8;
  undefined4 local_4;
  
  local_8 = Lookup_ReadOutViaHandle_004352e0(DAT_011e41ec[1]);
  local_4 = 0xffffffff;
  (**(code **)(*DAT_011e41ec + 0xc))(DAT_011e41ec[1],&local_8,param_3);
  CSRLogo::vf0D((CSRLogo *)this,local_8,param_3);
  return;
}



// 004355b0  Global_StoreFromEcx_011e41ec

/* AI guess (low): Unk_StoreGlobalFromEcx - Stores ECX into global, returns 0
   AI name (med): Stores ECX into global DAT_011e41ec, returns 0 */

undefined4 Global_StoreFromEcx_011e41ec(void)

{
  undefined4 in_ECX;
  
  DAT_011e41ec = in_ECX;
  return 0;
}



// 004355c0  List_FindIndexAndSelect

/* AI guess (low): List_FindIndexAndSelect - searches list for value, sets output flag
   AI name (med): Searches list for value, sets output flag */

undefined4 List_FindIndexAndSelect(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = 0;
  iVar1 = Query_GetIntOrZeroB(*(undefined4 *)(DAT_011e41ec + 4));
  if (0 < iVar1) {
    while (iVar1 = Wrap_ReadAssignedValue(*(undefined4 *)(DAT_011e41ec + 4)), param_1 != iVar1) {
      iVar2 = iVar2 + 1;
      iVar1 = Query_GetIntOrZeroB(*(undefined4 *)(DAT_011e41ec + 4));
      if (iVar1 <= iVar2) {
        return 0;
      }
    }
    if (-1 < iVar2) {
      Wrap_InitSlotInvoke(*(undefined4 *)(in_ECX + 4));
      Xui_PropagateToChildrenChecked
                (*(undefined4 *)(DAT_011e41e8 + 4),*(undefined4 *)(DAT_011e41e8 + 0x6c),
                 *(undefined4 *)(DAT_011e41e8 + 0x6c),*(undefined4 *)(DAT_011e41e8 + 0x70),0,0);
      Obj_SetFlagAndRefresh(*(undefined4 *)(DAT_011e41f0 + 4));
      *param_3 = 1;
    }
  }
  return 0;
}



// 004356a0  Table_AdvanceSlot

/* AI guess (low): Table_AdvanceSlot - Advances table slot index and marks completion
   AI name (med): Advances table slot index, marks completion */

undefined4 Table_AdvanceSlot(int *param_1,undefined4 *param_2)

{
  if (*param_1 < DAT_010ba6dc) {
    if (param_1[1] == 0) {
      param_1[3] = (int)(&DAT_0109ac9c + *param_1 * 0x418);
    }
    *param_2 = 1;
  }
  return 0;
}



// 004356e0  Obj_InitHandleResult

/* AI guess (low): Obj_InitHandleResult - stores global into param, sets flag to 1
   AI name (med): Stores global into param, sets flag to 1 */

undefined4 Obj_InitHandleResult(int param_1,undefined4 *param_2)

{
  *(undefined4 *)(param_1 + 4) = DAT_010ba6dc;
  *param_2 = 1;
  return 0;
}



// 00435700  Singleton_RegisterSelf

/* AI guess (low): Singleton_RegisterSelf - Stores this into global, sets field to -1
   AI name (med): Stores this into global, sets field to -1 */

undefined4 Singleton_RegisterSelf(void)

{
  int in_ECX;
  
  DAT_011e41f0 = in_ECX;
  *(undefined4 *)(in_ECX + 8) = 0xffffffff;
  return 0;
}



// 00435720  Class_CloseAndReturnZero

/* AI name (med): Calls two cleanup helpers, returns 0 */

undefined4 Class_CloseAndReturnZero(void)

{
  int in_ECX;
  
  Wrap_PairStoreInvoke(*(undefined4 *)(in_ECX + 4));
  Init_ThreeStageSequenceB();
  return 0;
}



// 00435750  Table_GetEntryPtr

/* AI name (med): Indexes fixed 0x418-byte record table by counter */

undefined4 Table_GetEntryPtr(int *param_1,undefined4 *param_2)

{
  if ((param_1[1] == 0) && (*param_1 < DAT_010c76b0)) {
    param_1[3] = (int)(&DAT_010ba6e0 + *param_1 * 0x418);
    *param_2 = 1;
  }
  return 0;
}



// 00435790  Unk_SetFieldReturnOk

/* AI guess (low): Unk_SetFieldReturnOk - Stores constant into field, returns 1
   AI name (med): Stores global constant into field, sets flag to 1 */

undefined4 Unk_SetFieldReturnOk(int param_1,undefined4 *param_2)

{
  *(undefined4 *)(param_1 + 4) = DAT_010c76b0;
  *param_2 = 1;
  return 0;
}



// 004357b0  Scene_GotoWithTransition

/* AI name (med): loads srshell.xzp, runs TransTo/TransBackTo animation */

int Scene_GotoWithTransition(undefined4 param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  int iVar2;
  int local_28;
  int local_24;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  if (DAT_011e6764 == 0) {
    iVar1 = Xui_LoadScenePathAndDispatch(L"srshell.xzp",&DAT_011e6558,1,0,param_1,param_2);
    if ((iVar1 == 0) && (DAT_011e6764 != 0)) {
      *(undefined1 *)(DAT_011e6764 + 0x27) = 1;
      *(undefined1 *)(DAT_011e6764 + 0x28) = 0;
    }
    return iVar1;
  }
  if (((*(int *)(DAT_011b63d8 + 0x68) == DAT_011e6764) && (*(int *)(DAT_011b63d8 + 100) == 0)) ||
     (*(int *)(DAT_011b63d8 + 100) == DAT_011e6764)) {
    return 0;
  }
  *(undefined4 *)(DAT_011e6764 + 0x2c) = param_1;
  *(undefined4 *)(DAT_011e6764 + 0x30) = param_2;
  local_1c = param_1;
  local_18 = param_2;
  InitSlot_ZeroAndStore(local_20,&local_1c);
  iVar1 = Resource_InvokeChainForHandle(*(undefined4 *)(DAT_011e6764 + 4),local_14);
  if (param_3 == '\0') {
    iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e6764 + 4),L"TransBackTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e6764 + 4),L"EndTransBackTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        Xui_PropagateToChildrenChecked
                  (*(undefined4 *)(DAT_011e6764 + 4),local_28,local_28,local_24,0,1);
      }
    }
  }
  else {
    iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e6764 + 4),L"TransTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e6764 + 4),L"EndTransTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        Xui_PropagateToChildrenChecked
                  (*(undefined4 *)(DAT_011e6764 + 4),local_28,local_28,local_24,0,1);
        return iVar1;
      }
    }
  }
  return iVar1;
}



// 00435950  Scene_TransitionTo

/* AI name (high): Loads srshell.xzp, TransTo/TransBackTo transition labels */

int Scene_TransitionTo(undefined4 param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  int iVar2;
  int local_28;
  int local_24;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  if (DAT_011e6768 == 0) {
    iVar1 = Xui_LoadScenePathAndDispatch(L"srshell.xzp",&DAT_011e6350,1,0,param_1,param_2);
    if ((iVar1 == 0) && (DAT_011e6768 != 0)) {
      *(undefined1 *)(DAT_011e6768 + 0x27) = 1;
      *(undefined1 *)(DAT_011e6768 + 0x28) = 0;
    }
    return iVar1;
  }
  if (((*(int *)(DAT_011b63d8 + 0x68) == DAT_011e6768) && (*(int *)(DAT_011b63d8 + 100) == 0)) ||
     (*(int *)(DAT_011b63d8 + 100) == DAT_011e6768)) {
    return 0;
  }
  *(undefined4 *)(DAT_011e6768 + 0x2c) = param_1;
  *(undefined4 *)(DAT_011e6768 + 0x30) = param_2;
  local_1c = param_1;
  local_18 = param_2;
  InitSlot_ZeroAndStore(local_20,&local_1c);
  iVar1 = Resource_InvokeChainForHandle(*(undefined4 *)(DAT_011e6768 + 4),local_14);
  if (param_3 == '\0') {
    iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e6768 + 4),L"TransBackTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e6768 + 4),L"EndTransBackTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        Xui_PropagateToChildrenChecked
                  (*(undefined4 *)(DAT_011e6768 + 4),local_28,local_28,local_24,0,1);
      }
    }
  }
  else {
    iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e6768 + 4),L"TransTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e6768 + 4),L"EndTransTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        Xui_PropagateToChildrenChecked
                  (*(undefined4 *)(DAT_011e6768 + 4),local_28,local_28,local_24,0,1);
        return iVar1;
      }
    }
  }
  return iVar1;
}



// 00435af0  Shell_LoadAndTransition

/* AI name (high): Loads srshell.xzp, runs TransTo/TransBackTo animation */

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
  
  if (DAT_011e676c == 0) {
    iVar1 = Xui_LoadScenePathAndDispatch(L"srshell.xzp",&DAT_011e6148,1,0,param_1,param_2);
    if ((iVar1 == 0) && (DAT_011e676c != 0)) {
      *(undefined1 *)(DAT_011e676c + 0x27) = 1;
      *(undefined1 *)(DAT_011e676c + 0x28) = 0;
    }
    return iVar1;
  }
  if (((*(int *)(DAT_011b63d8 + 0x68) == DAT_011e676c) && (*(int *)(DAT_011b63d8 + 100) == 0)) ||
     (*(int *)(DAT_011b63d8 + 100) == DAT_011e676c)) {
    return 0;
  }
  *(undefined4 *)(DAT_011e676c + 0x2c) = param_1;
  *(undefined4 *)(DAT_011e676c + 0x30) = param_2;
  local_1c = param_1;
  local_18 = param_2;
  InitSlot_ZeroAndStore(local_20,&local_1c);
  iVar1 = Resource_InvokeChainForHandle(*(undefined4 *)(DAT_011e676c + 4),local_14);
  if (param_3 == '\0') {
    iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e676c + 4),L"TransBackTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e676c + 4),L"EndTransBackTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        Xui_PropagateToChildrenChecked
                  (*(undefined4 *)(DAT_011e676c + 4),local_28,local_28,local_24,0,1);
      }
    }
  }
  else {
    iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e676c + 4),L"TransTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e676c + 4),L"EndTransTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        Xui_PropagateToChildrenChecked
                  (*(undefined4 *)(DAT_011e676c + 4),local_28,local_28,local_24,0,1);
        return iVar1;
      }
    }
  }
  return iVar1;
}



// 00435c90  Shell_TransitionTo_B

/* AI name (high): srshell.xzp transition, second screen global */

int Shell_TransitionTo_B(undefined4 param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  int iVar2;
  int local_28;
  int local_24;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  if (DAT_011e6770 == 0) {
    iVar1 = Xui_LoadScenePathAndDispatch(L"srshell.xzp",&DAT_011e5f40,1,0,param_1,param_2);
    if ((iVar1 == 0) && (DAT_011e6770 != 0)) {
      *(undefined1 *)(DAT_011e6770 + 0x27) = 1;
      *(undefined1 *)(DAT_011e6770 + 0x28) = 0;
    }
    return iVar1;
  }
  if (((*(int *)(DAT_011b63d8 + 0x68) == DAT_011e6770) && (*(int *)(DAT_011b63d8 + 100) == 0)) ||
     (*(int *)(DAT_011b63d8 + 100) == DAT_011e6770)) {
    return 0;
  }
  *(undefined4 *)(DAT_011e6770 + 0x2c) = param_1;
  *(undefined4 *)(DAT_011e6770 + 0x30) = param_2;
  local_1c = param_1;
  local_18 = param_2;
  InitSlot_ZeroAndStore(local_20,&local_1c);
  iVar1 = Resource_InvokeChainForHandle(*(undefined4 *)(DAT_011e6770 + 4),local_14);
  if (param_3 == '\0') {
    iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e6770 + 4),L"TransBackTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e6770 + 4),L"EndTransBackTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        Xui_PropagateToChildrenChecked
                  (*(undefined4 *)(DAT_011e6770 + 4),local_28,local_28,local_24,0,1);
      }
    }
  }
  else {
    iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e6770 + 4),L"TransTo",&local_28);
    if (iVar2 == 0) {
      iVar2 = Xui_GetValueByName(*(undefined4 *)(DAT_011e6770 + 4),L"EndTransTo",&local_24);
      if (((iVar2 == 0) && (local_28 != -1)) && (local_24 != -1)) {
        Xui_PropagateToChildrenChecked
                  (*(undefined4 *)(DAT_011e6770 + 4),local_28,local_28,local_24,0,1);
        return iVar1;
      }
    }
  }
  return iVar1;
}


