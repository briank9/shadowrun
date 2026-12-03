// Ghidra decompile of Shadowrun.exe - chunk 58

// 00b7b751  FUN_00b7b751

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



// 00b7b785  FUN_00b7b785

void FUN_00b7b785(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_1c [20];
  undefined4 local_8;
  
  FUN_00b74ace();
  local_8 = param_2;
  puVar2 = local_1c;
  uVar1 = FUN_00b75ba6(param_1);
  FUN_00b7adf4(uVar1,puVar2);
  return;
}



// 00b7b7b4  FUN_00b7b7b4

void FUN_00b7b7b4(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_18 [20];
  
  FUN_00b74a8f(param_2);
  FUN_00b7adf4(param_1,local_18);
  return;
}



// 00b7b7da  FUN_00b7b7da

undefined4 FUN_00b7b7da(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined4 local_34;
  undefined1 local_18 [20];
  
  FUN_00b74b75(0,0,0);
  puVar2 = local_18;
  uVar1 = FUN_00b75ba6(param_1);
  FUN_00b7adf4(uVar1,puVar2);
  return local_34;
}



// 00b7b80b  FUN_00b7b80b

void FUN_00b7b80b(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_18 [20];
  
  FUN_00b74bc7(0,0,0,param_2);
  puVar2 = local_18;
  uVar1 = FUN_00b75ba6(param_1);
  FUN_00b7adf4(uVar1,puVar2);
  return;
}



// 00b7b83c  FUN_00b7b83c

int FUN_00b7b83c(int param_1,int param_2,int *param_3,undefined4 *param_4,undefined4 *param_5)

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
    local_c = FUN_00b7acff(param_1);
    if ((local_c == 0) &&
       (((DAT_019872a4 == (int *)0x0 ||
         (iVar1 = (**(code **)(*DAT_019872a4 + 4))(DAT_019872a4,param_1,&local_c), iVar1 < 0)) ||
        (local_c == 0)))) {
      param_1 = -0x7fcffffc;
    }
    else {
      iVar1 = local_c;
      if ((param_4 == (undefined4 *)0x0) || (iVar2 = FUN_00b75ade(*param_4,local_c), iVar2 == 0)) {
        EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01987268);
        piVar3 = (int *)FUN_00b75450();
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
          local_8 = FUN_00b9970d(piVar3);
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
               (param_1 = FUN_00b7b83c(*(undefined4 *)(*(int *)(iVar1 + 0x20) + 4),piVar3,param_3,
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
                FUN_00b77a2b(piVar3[1]);
              }
            }
            FUN_00b99833(local_8);
          }
          EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01987268);
          FUN_00b75466(piVar3);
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



// 00b7b9cc  FUN_00b7b9cc

undefined4 FUN_00b7b9cc(undefined4 param_1,uint param_2,undefined4 *param_3)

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
    uVar3 = FUN_00b7b83c(param_1,0,0,*(int *)(psVar2 + 2),&param_3);
    if (param_3 != (undefined4 *)0x0) {
      *puVar1 = *param_3;
    }
  }
  return uVar3;
}



// 00b7ba3b  FUN_00b7ba3b

void FUN_00b7ba3b(int param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  short *psVar3;
  int iVar4;
  uint *puVar5;
  
  iVar4 = *(int *)(param_1 + 0x20);
  FUN_00b7adf4(**(undefined4 **)(param_1 + 0xc),param_2);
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
      FUN_00b7ac66(*puVar2);
    }
  }
  return;
}



// 00b7bad7  FUN_00b7bad7

int FUN_00b7bad7(void *param_1,undefined4 *param_2)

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
  iVar3 = FUN_00b7acca(psVar1);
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
    local_8 = FUN_00b7acca(*(int *)((int)pvVar2 + 8));
    if (local_8 == 0) {
      return -0x7fcffffa;
    }
    InterlockedIncrement((LONG *)(local_8 + 0x2c));
  }
  _Dst = (void *)FUN_00427700(0x30);
  if (_Dst != (void *)0x0) {
    memset(_Dst,0,0x30);
    iVar3 = FUN_00b75bf5((int)_Dst + 4,*(undefined4 *)((int)pvVar2 + 4));
    if ((iVar3 < 0) ||
       (iVar3 = FUN_00b75bf5((int)_Dst + 8,*(undefined4 *)((int)pvVar2 + 8)), iVar3 < 0))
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
    iVar3 = FUN_00b7af68(*(undefined4 *)((int)_Dst + 4),&param_1);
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
    FUN_00427720(*(undefined4 *)((int)_Dst + 4));
    FUN_00427720(*(undefined4 *)((int)_Dst + 8));
    FUN_00427720(_Dst);
  }
  return iVar3;
}



// 00b7bc80  FUN_00b7bc80

undefined4 FUN_00b7bc80(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_1 == 0) {
    uVar1 = 0x80070057;
  }
  else {
    iVar2 = FUN_00b7acca(param_1);
    if (iVar2 == 0) {
      uVar1 = 0x80300004;
    }
    else if (*(int *)(iVar2 + 0x2c) == 0) {
      if (*(int *)(iVar2 + 0x20) != 0) {
        InterlockedDecrement((LONG *)(*(int *)(iVar2 + 0x20) + 0x2c));
      }
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01987238);
      FUN_00b7afe6(param_1);
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01987238);
      FUN_00427720(*(undefined4 *)(iVar2 + 4));
      FUN_00427720(*(undefined4 *)(iVar2 + 8));
      FUN_00427720(iVar2);
      uVar1 = 0;
    }
    else {
      uVar1 = 0x80300024;
    }
  }
  return uVar1;
}



// 00b7bcff  FUN_00b7bcff

undefined4 FUN_00b7bcff(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = param_2;
  if (param_2 == (undefined4 *)0x0) {
    uVar2 = 0x80070057;
  }
  else {
    uVar2 = FUN_00b7b83c(param_1,0,0,0,&param_2);
    if (param_2 == (undefined4 *)0x0) {
      *puVar1 = 0;
    }
    else {
      *puVar1 = *param_2;
    }
  }
  return uVar2;
}



// 00b7bd38  FUN_00b7bd38

int FUN_00b7bd38(undefined4 param_1)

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
      FUN_00b85b13();
    }
    FUN_00b7486c(10);
    iVar4 = FUN_00b7adf4(uVar2,extraout_ECX);
    if (-1 < iVar4) {
      *(uint *)(iVar1 + 0x14) = *(uint *)(iVar1 + 0x14) | 1;
      if (*(int *)(iVar1 + 0x10) == 0) {
        iVar4 = FUN_00b77a2b(iVar1);
      }
      else {
        iVar4 = 0;
      }
    }
  }
  return iVar4;
}



// 00b7bdd2  FUN_00b7bdd2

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
    FUN_00b7ac66(*puVar1);
  }
  return 0;
}



// 00b7be67  FUN_00b7be67

int FUN_00b7be67(void)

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
  local_10 = FUN_00b77f92;
  local_24[3] = (wchar_t *)&LAB_00b760ec;
  iVar1 = FUN_00b7bad7(local_24,&DAT_019871c8);
  if (-1 < iVar1) {
    iVar1 = 0;
  }
  return iVar1;
}



// 00b7bec3  FUN_00b7bec3

int FUN_00b7bec3(void)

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
  local_10 = FUN_00b77fae;
  local_24[3] = (wchar_t *)&LAB_00b76108;
  local_c = FUN_00b78615(local_8);
  iVar1 = FUN_00b7bad7(local_24,&DAT_019871bc);
  if (-1 < iVar1) {
    iVar1 = 0;
  }
  return iVar1;
}



// 00b7bf25  FUN_00b7bf25

int FUN_00b7bf25(void)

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
  iVar1 = FUN_00b7bad7(local_24,&DAT_019871c0);
  if (-1 < iVar1) {
    iVar1 = 0;
  }
  return iVar1;
}



// 00b7bf97  FUN_00b7bf97

int FUN_00b7bf97(void)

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
  iVar1 = FUN_00b7bad7(local_24,&DAT_019871d4);
  if (-1 < iVar1) {
    iVar1 = 0;
  }
  return iVar1;
}



// 00b7bffe  FUN_00b7bffe

int FUN_00b7bffe(void)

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
  local_c = FUN_00b744d5(local_8);
  iVar1 = FUN_00b7bad7(local_24,&DAT_019871dc);
  if (-1 < iVar1) {
    iVar1 = 0;
  }
  return iVar1;
}



// 00b7c060  FUN_00b7c060

int FUN_00b7c060(void)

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
  local_c = FUN_00b79762(local_8);
  iVar1 = FUN_00b7bad7(local_24,&DAT_019871e0);
  if (-1 < iVar1) {
    iVar1 = 0;
  }
  return iVar1;
}



// 00b7c0c2  FUN_00b7c0c2

int FUN_00b7c0c2(void)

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
  iVar1 = FUN_00b7bad7(local_24,&DAT_019871e4);
  if (-1 < iVar1) {
    iVar1 = 0;
  }
  return iVar1;
}



// 00b7c11e  FUN_00b7c11e

int FUN_00b7c11e(void)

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
  local_c = FUN_00b74618(local_8);
  iVar1 = FUN_00b7bad7(local_24,&DAT_019871e8);
  if (-1 < iVar1) {
    iVar1 = 0;
  }
  return iVar1;
}



// 00b7c180  FUN_00b7c180

int FUN_00b7c180(void)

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
  local_c = FUN_00b746a6(local_8);
  iVar1 = FUN_00b7bad7(local_24,&DAT_019871ec);
  if (-1 < iVar1) {
    iVar1 = 0;
  }
  return iVar1;
}



// 00b7c1e2  FUN_00b7c1e2

int FUN_00b7c1e2(void)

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
  iVar1 = FUN_00b7bad7(local_24,&DAT_019871f0);
  if (-1 < iVar1) {
    iVar1 = 0;
  }
  return iVar1;
}



// 00b7c23e  FUN_00b7c23e

int FUN_00b7c23e(void)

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
  local_c = FUN_00b798d7(local_8);
  iVar1 = FUN_00b7bad7(local_24,&DAT_019871f4);
  if (-1 < iVar1) {
    iVar1 = 0;
  }
  return iVar1;
}



// 00b7c2a0  FUN_00b7c2a0

int FUN_00b7c2a0(void)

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
  iVar1 = FUN_00b7bad7(local_24,&DAT_019871f8);
  if (-1 < iVar1) {
    iVar1 = 0;
  }
  return iVar1;
}



// 00b7c2fc  FUN_00b7c2fc

int FUN_00b7c2fc(void)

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
  local_c = FUN_00b7b5ce(local_8);
  iVar1 = FUN_00b7bad7(local_24,&DAT_019871fc);
  if (-1 < iVar1) {
    iVar1 = 0;
  }
  return iVar1;
}



// 00b7c369  FUN_00b7c369

int FUN_00b7c369(void)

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
  local_c = FUN_00b79bf0(local_8);
  iVar1 = FUN_00b7bad7(local_24,&DAT_01987204);
  if (-1 < iVar1) {
    iVar1 = 0;
  }
  return iVar1;
}



// 00b7c3cb  FUN_00b7c3cb

int FUN_00b7c3cb(void)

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
  local_c = FUN_00b79e01(local_8);
  iVar1 = FUN_00b7bad7(local_24,&DAT_01987208);
  if (-1 < iVar1) {
    iVar1 = 0;
  }
  return iVar1;
}



// 00b7c42d  FUN_00b7c42d

int FUN_00b7c42d(void)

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
  local_c = FUN_00b79e87(local_8);
  iVar1 = FUN_00b7bad7(local_24,&DAT_0198720c);
  if (-1 < iVar1) {
    iVar1 = 0;
  }
  return iVar1;
}



// 00b7c49a  FUN_00b7c49a

int FUN_00b7c49a(void)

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
  local_10 = FUN_00b782c6;
  local_24[3] = (wchar_t *)&LAB_00b762e3;
  local_c = FUN_00b7a039(local_8);
  iVar1 = FUN_00b7bad7(local_24,&DAT_019886b0);
  if (-1 < iVar1) {
    iVar1 = 0;
  }
  return iVar1;
}



// 00b7c4fc  FUN_00b7c4fc

int FUN_00b7c4fc(void)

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
  local_10 = FUN_00b78314;
  local_24[3] = (wchar_t *)&LAB_00b762f3;
  local_c = FUN_00b7a16b(local_8);
  iVar1 = FUN_00b7bad7(local_24,&DAT_019886ac);
  if (-1 < iVar1) {
    iVar1 = 0;
  }
  return iVar1;
}



// 00b7c55e  FUN_00b7c55e

int FUN_00b7c55e(void)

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
  local_10 = FUN_00b7b164;
  local_24[3] = (wchar_t *)&LAB_00b76303;
  local_c = FUN_00b7a407(local_8);
  iVar1 = FUN_00b7bad7(local_24,&DAT_01987214);
  if (-1 < iVar1) {
    iVar1 = 0;
  }
  return iVar1;
}



// 00b7c5c0  FUN_00b7c5c0

int FUN_00b7c5c0(void)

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
  iVar1 = FUN_00b7bad7(local_24,&DAT_01987218);
  if (-1 < iVar1) {
    iVar1 = 0;
  }
  return iVar1;
}



// 00b7c61c  FUN_00b7c61c

int FUN_00b7c61c(void)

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
  iVar1 = FUN_00b7bad7(local_24,&DAT_0198721c);
  if (-1 < iVar1) {
    iVar1 = 0;
  }
  return iVar1;
}



// 00b7c678  FUN_00b7c678

int FUN_00b7c678(void)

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
  local_10 = FUN_00b7b21f;
  local_24[3] = (wchar_t *)&LAB_00b76367;
  local_c = FUN_00b77627(local_8);
  iVar1 = FUN_00b7bad7(local_24,&DAT_01987220);
  if (-1 < iVar1) {
    iVar1 = 0;
  }
  return iVar1;
}



// 00b7c6da  FUN_00b7c6da

int FUN_00b7c6da(void)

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
  local_10 = FUN_00b7b295;
  local_24[3] = (wchar_t *)&LAB_00b76377;
  local_c = FUN_00b7a68e(local_8);
  iVar1 = FUN_00b7bad7(local_24,&DAT_01987224);
  if (-1 < iVar1) {
    iVar1 = 0;
  }
  return iVar1;
}



// 00b7c73c  FUN_00b7c73c

int FUN_00b7c73c(void)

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
  local_c = FUN_00b7a7e9(local_8);
  iVar1 = FUN_00b7bad7(local_24,&DAT_01987228);
  if (-1 < iVar1) {
    iVar1 = 0;
  }
  return iVar1;
}



// 00b7c793  FUN_00b7c793

void FUN_00b7c793(void)

{
  FUN_00b7bc80(L"XuiTabScene");
  return;
}



// 00b7c79e  FUN_00b7c79e

int FUN_00b7c79e(void)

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
  local_10 = FUN_00b783ba;
  local_24[3] = (wchar_t *)&LAB_00b76397;
  local_c = FUN_00b7aa14(local_8);
  iVar1 = FUN_00b7bad7(local_24,&DAT_0198722c);
  if (-1 < iVar1) {
    iVar1 = 0;
  }
  return iVar1;
}



// 00b7c7f5  FUN_00b7c7f5

void FUN_00b7c7f5(void)

{
  FUN_00b7bc80(L"XuiNineGrid");
  return;
}



// 00b7c844  FUN_00b7c844

undefined4 FUN_00b7c844(int param_1)

{
  if (param_1 != 0) {
    FUN_00b79b9a();
    FUN_00427720(param_1);
  }
  return 0;
}



// 00b7c860  FUN_00b7c860

void FUN_00b7c860(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_00b7b560();
  if ((param_1 & 1) != 0) {
    FUN_00427720(in_ECX);
  }
  return;
}



// 00b7c8d5  FUN_00b7c8d5

void FUN_00b7c8d5(void)

{
  int in_ECX;
  int local_8;
  
  local_8 = in_ECX;
  FUN_00427720(*(undefined4 *)(in_ECX + 4));
  FUN_00427720(*(undefined4 *)(in_ECX + 0x18));
  FUN_00427720(*(undefined4 *)(in_ECX + 0x1c));
  if (*(int *)(in_ECX + 0x20) != 0) {
    FUN_00b81065(*(int *)(in_ECX + 0x20),&local_8);
    if (local_8 == 0) {
      FUN_00b7bd38(*(undefined4 *)(in_ECX + 0x20));
    }
  }
  FUN_00427720(*(undefined4 *)(in_ECX + 0x28));
  FUN_00427720(*(undefined4 *)(in_ECX + 0x2c));
  FUN_00427720(*(undefined4 *)(in_ECX + 0x30));
  FUN_00427720(*(undefined4 *)(in_ECX + 0x34));
  FUN_00b76192();
  return;
}



// 00b7c93e  FUN_00b7c93e

void FUN_00b7c93e(void)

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



// 00b7c970  FUN_00b7c970

void FUN_00b7c970(void)

{
  int *piVar1;
  int in_ECX;
  int iVar2;
  
  FUN_00427720(*(undefined4 *)(in_ECX + 4));
  FUN_00427720(*(undefined4 *)(in_ECX + 8));
  FUN_00427720(*(undefined4 *)(in_ECX + 0xc));
  iVar2 = 0;
  if (0 < *(int *)(in_ECX + 0x38)) {
    do {
      piVar1 = (int *)(*(int *)(in_ECX + 0x34) + iVar2 * 4);
      if (*piVar1 != 0) {
        FUN_00427720(*(undefined4 *)(*piVar1 + 4));
        FUN_00427720(*(undefined4 *)(*(int *)(in_ECX + 0x34) + iVar2 * 4));
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(in_ECX + 0x38));
  }
  FUN_00b762c7();
  FUN_00b762ab();
  FUN_00b7ad10();
  FUN_00b7ad10();
  return;
}



// 00b7c9db  FUN_00b7c9db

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
         (iVar2 = FUN_00b98845(iVar3,&local_8), -1 < iVar2)) {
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
            iVar2 = FUN_00b9a3ff(param_3,0);
            if (-1 < iVar2) {
              param_2 = FUN_00b99ad4();
            }
          }
          FUN_00b7bd38(param_3);
        }
        if (local_8 != 0) {
          FUN_00b97288(local_8);
          FUN_00427720(local_8);
        }
        if (-1 < iVar2) {
          FUN_00b99ad7(param_2);
          iVar2 = FUN_00b9a3ec(param_1);
          FUN_00b81e77(param_2);
        }
      }
      if (iVar1 != 0) {
        param_3 = 0;
        iVar2 = FUN_00b77c23(iVar3,&param_3);
        if (-1 < iVar2) {
          iVar2 = FUN_00b833aa(param_3,&param_2);
          FUN_00427720(param_3);
          if (-1 < iVar2) {
            FUN_00b99ad7(param_2);
            iVar2 = FUN_00b9a3ec(param_1);
            FUN_00b81e77(param_2);
          }
        }
      }
    }
  }
  else {
    FUN_00b99ad7(param_2);
    iVar2 = FUN_00b9a3ec(param_1);
  }
  return iVar2;
}



// 00b7cb2f  FUN_00b7cb2f

undefined4 FUN_00b7cb2f(void)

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
    FUN_00427720(DAT_019872a0);
    DAT_019872a0 = 0;
    if (DAT_01165e98 != 0xffffffff) {
      TlsFree(DAT_01165e98);
      DAT_01165e98 = 0xffffffff;
    }
    FUN_00b9965a();
    FUN_00b9962e();
    local_84[0] = FUN_00b7c7f5;
    local_84[1] = FUN_00b7c793;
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
      FUN_00427720(*(undefined4 *)(iVar2 + 4));
      FUN_00427720(*(undefined4 *)(iVar2 + 8));
      FUN_00427720(iVar2);
      FUN_00b76099(local_84 + 0x1f);
    }
    FUN_00b7af3c();
    FUN_00b85097(0);
    FUN_00b84ef3(0,0);
    FUN_00b84488();
    FUN_00b85434();
    AK::SoundEngine::RenderAudio_dup();
    FUN_00b87a47();
    FUN_00b80696();
    FUN_00b77a10();
    FUN_00b77c8c();
    DAT_01987234 = 0;
    DAT_019872a4 = 0;
    DAT_0198729c = 0;
    uVar1 = 0;
  }
  return uVar1;
}



// 00b7cd23  FUN_00b7cd23

void FUN_00b7cd23(undefined4 param_1,undefined4 param_2)

{
  FUN_00b7c9db(param_1,param_2,1);
  return;
}



// 00b7cd35  FUN_00b7cd35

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
  iVar2 = FUN_00b98845(param_1,&local_8);
  if (iVar2 < 0) {
    return iVar2;
  }
  iVar2 = FUN_00b84c34(local_8,&param_2,0,~param_4 & 1,0);
  if (-1 < iVar2) {
    iVar2 = FUN_00b7b785(param_2,param_1);
    if (-1 < iVar2) {
      if (DAT_019872a0 != 0) {
        FUN_00b7c9db(param_2,0,0);
      }
      if ((param_3 == 0) || (iVar2 = FUN_00b8353d(param_2,0), -1 < iVar2)) {
        *puVar1 = param_2;
        goto LAB_00b7cdce;
      }
    }
    FUN_00b7bd38(param_2);
  }
LAB_00b7cdce:
  if (local_8 != 0) {
    FUN_00b97288(local_8);
    FUN_00427720(local_8);
  }
  return iVar2;
}



// 00b7cdf1  FUN_00b7cdf1

void FUN_00b7cdf1(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00b7cd35(param_1,param_2,param_3,0);
  return;
}



// 00b7ce07  FUN_00b7ce07

int FUN_00b7ce07(void)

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
  local_10 = FUN_00b7c844;
  local_24[3] = (wchar_t *)&LAB_00b7625b;
  iVar1 = FUN_00b7bad7(local_24,&DAT_01987200);
  if (-1 < iVar1) {
    iVar1 = 0;
  }
  return iVar1;
}



// 00b7ce90  FUN_00b7ce90

undefined4 FUN_00b7ce90(int param_1)

{
  if (param_1 != 0) {
    FUN_00b7b560();
    FUN_00427720(param_1);
  }
  return 0;
}



// 00b7ceac  FUN_00b7ceac

void FUN_00b7ceac(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_00b7c8d5();
  if ((param_1 & 1) != 0) {
    FUN_00427720(in_ECX);
  }
  return;
}



// 00b7cec7  FUN_00b7cec7

void FUN_00b7cec7(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_00b7c970();
  if ((param_1 & 1) != 0) {
    FUN_00427720(in_ECX);
  }
  return;
}



// 00b7cee2  FUN_00b7cee2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00b7cee2(undefined4 *param_1)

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
    _DAT_019881b0 = FUN_00b77dea();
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
    _DAT_019881e4 = FUN_00b8fbb9();
    _DAT_019881e8 = 0;
    _DAT_019881ec = 0;
    _DAT_019881f0 = FUN_00b7b3f4;
    DAT_019881f4 = 0;
    DAT_019881f8 = 0;
    DAT_019881fc = 0;
    _DAT_01988200 = 0;
    _DAT_01988204 = 2;
    _DAT_01988208 = 0x10;
    _DAT_0198820c = 0;
    _DAT_01988210 = L"Height";
    _DAT_01988214 = 4;
    _DAT_01988218 = FUN_00b8fbee();
    _DAT_0198821c = 0;
    _DAT_01988220 = 0;
    _DAT_01988224 = FUN_00b7b467;
    DAT_01988228 = 0;
    DAT_0198822c = 0;
    DAT_01988230 = 0;
    _DAT_01988234 = 0;
    _DAT_01988238 = 3;
    _DAT_0198823c = 0x2c;
    _DAT_01988240 = 0;
    _DAT_01988244 = L"Position";
    _DAT_01988248 = 7;
    _DAT_0198824c = FUN_00b831a3();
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
    _DAT_01988280 = FUN_00b831e4();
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
    _DAT_019882b4 = FUN_00b83225();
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
    _DAT_019882e8 = FUN_00b83172();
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
    _DAT_0198831c = FUN_00b8326b();
    _DAT_01988320 = 0;
    _DAT_01988324 = 0;
    _DAT_01988328 = FUN_00b73d1c;
    _DAT_0198832c = 0;
    _DAT_01988330 = 0;
    _DAT_01988334 = L"AnchorEditor";
    _DAT_01988338 = 0;
    _DAT_0198833c = 8;
    _DAT_01988340 = 0x54;
    _DAT_01988344 = 0;
    _DAT_01988348 = &DAT_00ff17d0;
    _DAT_0198834c = 7;
    _DAT_01988350 = FUN_00b831a3();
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
    _DAT_01988384 = FUN_00b77e62();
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
    _DAT_019883b8 = FUN_00b8326b();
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
    _DAT_019883ec = FUN_00b77e26();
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
    _DAT_01988420 = FUN_00b77e26();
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
    _DAT_01988454 = FUN_00b8326b();
    _DAT_01988458 = 0;
    _DAT_0198845c = FUN_00b76736;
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
    _DAT_01988488 = FUN_00b77e26();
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
    _DAT_019884bc = FUN_00b77dea();
    puVar2 = &DAT_019884c0;
    for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    }
  }
  *param_1 = 0x10;
  return &DAT_01988198;
}



// 00b7d4eb  FUN_00b7d4eb

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00b7d4eb(undefined4 *param_1)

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
    _DAT_01165c68 = FUN_00b77dea();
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
    _DAT_01165c9c = FUN_00b77dea();
    _DAT_01165ca0 = 0;
    _DAT_01165ca4 = 0;
    _DAT_01165ca8 = FUN_00b8a95f;
    _DAT_01165cac = 0;
    _DAT_01165cb0 = 0;
    _DAT_01165cb4 = L"VisualNameEditor";
    _DAT_01165cb8 = 0;
    _DAT_01165cbc = 2;
    _DAT_01165cc0 = 0x10;
    _DAT_01165cc4 = 1;
    _DAT_01165cc8 = L"Enabled";
    _DAT_01165ccc = 1;
    _DAT_01165cd0 = FUN_00b77e62();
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
    _DAT_01165d04 = FUN_00b77e26();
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
    _DAT_01165d38 = FUN_00b77dea();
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
    _DAT_01165d6c = FUN_00b77dea();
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
    _DAT_01165da0 = FUN_00b77dea();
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
    _DAT_01165dd4 = FUN_00b77dea();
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
    _DAT_01165e08 = FUN_00b77dea();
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
    _DAT_01165e3c = FUN_00b79422();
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
    _DAT_01165e70 = FUN_00b77dea();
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



// 00b7d901  FUN_00b7d901

int FUN_00b7d901(void)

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
  local_24[1] = (undefined1 *)FUN_00b88d8e();
  local_24[2] = (undefined1 *)0x0;
  local_14 = &LAB_00b77f0e;
  local_10 = FUN_00b77f43;
  local_24[3] = &LAB_00b760dc;
  local_c = FUN_00b7cee2(local_8);
  iVar1 = FUN_00b7bad7(local_24,&DAT_019871c4);
  if (-1 < iVar1) {
    iVar1 = 0;
  }
  return iVar1;
}



// 00b7d956  FUN_00b7d956

int FUN_00b7d956(void)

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
  local_10 = FUN_00b7ce90;
  local_24[3] = (wchar_t *)&LAB_00b76152;
  local_c = FUN_00b792b9(local_8);
  iVar1 = FUN_00b7bad7(local_24,&DAT_019871cc);
  if (-1 < iVar1) {
    iVar1 = 0;
  }
  return iVar1;
}



// 00b7d9ad  FUN_00b7d9ad

int FUN_00b7d9ad(void)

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
  local_10 = FUN_00b77ffc;
  local_24[3] = (wchar_t *)&LAB_00b76162;
  local_c = FUN_00b7d4eb(local_8);
  iVar1 = FUN_00b7bad7(local_24,&DAT_019871d0);
  if (-1 < iVar1) {
    iVar1 = 0;
  }
  return iVar1;
}



// 00b7da36  FUN_00b7da36

undefined4 FUN_00b7da36(int param_1)

{
  if (param_1 != 0) {
    FUN_00b7c8d5();
    FUN_00427720(param_1);
  }
  return 0;
}



// 00b7da84  FUN_00b7da84

undefined4 FUN_00b7da84(int param_1)

{
  if (param_1 != 0) {
    FUN_00b7c970();
    FUN_00427720(param_1);
  }
  return 0;
}



// 00b7daa0  FUN_00b7daa0

int FUN_00b7daa0(void)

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
  local_10 = FUN_00b7da36;
  local_24[3] = (wchar_t *)&LAB_00b76182;
  local_c = FUN_00b794ab(local_8);
  iVar1 = FUN_00b7bad7(local_24,&DAT_019871d8);
  if (-1 < iVar1) {
    iVar1 = 0;
  }
  return iVar1;
}



// 00b7daf7  FUN_00b7daf7

int FUN_00b7daf7(void)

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
  local_10 = FUN_00b7da84;
  local_24[3] = (wchar_t *)&LAB_00b7629b;
  local_c = FUN_00b79ee7(local_8);
  iVar1 = FUN_00b7bad7(local_24,&DAT_01987210);
  if (-1 < iVar1) {
    iVar1 = 0;
  }
  return iVar1;
}



// 00b7db4e  FUN_00b7db4e

int FUN_00b7db4e(uint *param_1)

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
  iVar1 = FUN_00b998ab();
  if (((-1 < iVar1) && (iVar1 = FUN_00b74dd6(), -1 < iVar1)) &&
     (iVar1 = FUN_00b753f7(0x300,0x24), -1 < iVar1)) {
    local_80[0] = FUN_00b7d901;
    local_80[1] = FUN_00b7be67;
    local_80[2] = FUN_00b7d956;
    local_80[3] = FUN_00b7d9ad;
    local_80[4] = FUN_00b7daa0;
    local_80[5] = FUN_00b7bffe;
    local_80[6] = FUN_00b7c0c2;
    local_80[7] = FUN_00b7c060;
    local_80[8] = FUN_00b7c11e;
    local_80[9] = FUN_00b7c180;
    local_80[10] = FUN_00b7c1e2;
    local_80[0xb] = FUN_00b7bec3;
    local_80[0xc] = FUN_00b7c23e;
    local_80[0xd] = FUN_00b7bf97;
    local_80[0xe] = FUN_00b7c2a0;
    local_80[0xf] = FUN_00b7c2fc;
    local_80[0x10] = FUN_00b7ce07;
    local_80[0x11] = FUN_00b7c369;
    local_80[0x12] = FUN_00b7c3cb;
    local_80[0x13] = FUN_00b7c42d;
    local_80[0x14] = FUN_00b7daf7;
    local_80[0x15] = FUN_00b7c49a;
    local_80[0x16] = FUN_00b7c4fc;
    local_80[0x17] = FUN_00b7c5c0;
    local_80[0x18] = FUN_00b7c55e;
    local_80[0x19] = FUN_00b7c678;
    local_80[0x1a] = FUN_00b7c6da;
    local_80[0x1b] = FUN_00b7c61c;
    local_80[0x1c] = FUN_00b7bf25;
    local_80[0x1d] = FUN_00b7c73c;
    local_80[0x1e] = FUN_00b7c79e;
    uVar2 = 0;
    do {
      iVar1 = (*local_80[uVar2])();
      if (iVar1 < 0) goto LAB_00b7dcf3;
      uVar2 = uVar2 + 1;
    } while (uVar2 < 0x1f);
    FUN_00b8542c();
    iVar1 = FUN_00b87b90();
    if (-1 < iVar1) {
      return iVar1;
    }
  }
LAB_00b7dcf3:
  FUN_00b7cb2f();
  return iVar1;
}



// 00b7dd00  FUN_00b7dd00

void FUN_00b7dd00(undefined4 *param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
                 int param_6)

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



// 00b7dd3a  FUN_00b7dd3a

float10 FUN_00b7dd3a(int param_1,float param_2)

{
  float fVar1;
  int in_EAX;
  
  fVar1 = 1.0 - param_2;
  return (float10)(fVar1 * param_2 * 3.0 * fVar1 * *(float *)(in_EAX + 4) +
                   *(float *)(param_1 + 4) * fVar1 * param_2 * param_2 * 3.0 +
                  param_2 * param_2 * param_2);
}



// 00b7dd93  FUN_00b7dd93

void FUN_00b7dd93(undefined4 *param_1)

{
  *param_1 = 0;
  thunk_FUN_00b9a5ee(param_1 + 1);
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



// 00b7ddd9  FUN_00b7ddd9

undefined4 * FUN_00b7ddd9(int param_1,ushort *param_2)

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



// 00b7de78  FUN_00b7de78

float10 FUN_00b7de78(float param_1)

{
  return (float10)ABS(param_1);
}



// 00b7de8a  FUN_00b7de8a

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



// 00b7dee5  FUN_00b7dee5

void FUN_00b7dee5(int param_1)

{
  *(undefined4 *)(param_1 + 4) = 1;
  return;
}



// 00b7def3  FUN_00b7def3

void FUN_00b7def3(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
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
      FUN_00b7dd00(*(int *)(iVar1 + 0x20) + param_1,param_2,param_3,param_4,param_5,param_6);
      param_1 = param_1 + 0x44;
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(iVar1 + 0x1c));
  }
  return;
}



// 00b7df70  FUN_00b7df70

undefined4 FUN_00b7df70(int param_1)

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



// 00b7dfce  FUN_00b7dfce

void FUN_00b7dfce(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
    FUN_00427720(*in_ECX);
    *in_ECX = 0;
  }
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  return;
}



// 00b7e00b  FUN_00b7e00b

void FUN_00b7e00b(float *param_1,float *param_2,float *param_3,float param_4)

{
  *param_1 = (*param_3 - *param_2) * param_4 + *param_2;
  param_1[1] = (param_3[1] - param_2[1]) * param_4 + param_2[1];
  param_1[2] = (param_3[2] - param_2[2]) * param_4 + param_2[2];
  return;
}



// 00b7e095  FUN_00b7e095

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



// 00b7e0dd  FUN_00b7e0dd

void FUN_00b7e0dd(undefined4 param_1,undefined4 param_2)

{
  undefined4 *unaff_EBX;
  
  FUN_00b7e095(param_1);
  w_memset();
  *unaff_EBX = param_2;
  return;
}



// 00b7e153  AK::SoundEngine::RenderAudio_dup

void AK::SoundEngine::RenderAudio_dup(void)

{
  FUN_00b7dfce();
  return;
}



// 00b7e15d  FUN_00b7e15d

void FUN_00b7e15d(int param_1)

{
  *(undefined4 *)(param_1 + 0x28) = 1;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  FUN_00b9a5ee(param_1);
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



// 00b7e197  FUN_00b7e197

void FUN_00b7e197(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  if (*(int *)(param_1 + 0x3c) == 0) {
    FUN_00b9a63d(*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x1c),
                 *(undefined4 *)(param_1 + 0x34));
  }
  else {
    FUN_00b97252(*(undefined4 *)(param_1 + 0x40));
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



// 00b7e201  FUN_00b7e201

undefined4 FUN_00b7e201(undefined4 param_1,float param_2)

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
    uVar4 = FUN_009899c0();
    FUN_00b85d00(param_1,uVar4);
  }
  else if (iVar3 == 4) {
    FUN_00b85d38(param_1,(*(float *)(in_ECX + 4) - (float)in_EAX[1]) * param_2 + (float)in_EAX[1]);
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
        param_2 = (float)FUN_009899f6();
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
        uVar5 = FUN_009899f6();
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
        uVar6 = FUN_009899f6();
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
        iVar3 = FUN_009899f6();
      }
      else {
        iVar3 = 0;
      }
    }
    else {
      iVar3 = 0xff;
    }
    FUN_00b85d54(param_1,((iVar3 << 8 | (uint)param_2) << 8 | uVar5) << 8 | uVar6);
  }
  else if (iVar3 == 7) {
    local_18 = (*(float *)(in_ECX + 4) - (float)in_EAX[1]) * param_2 + (float)in_EAX[1];
    local_14 = (*(float *)(in_ECX + 8) - (float)in_EAX[2]) * param_2 + (float)in_EAX[2];
    local_10 = (*(float *)(in_ECX + 0xc) - (float)in_EAX[3]) * param_2 + (float)in_EAX[3];
    FUN_00b85e16(param_1,&local_18);
  }
  else {
    if (iVar3 != 8) {
      return 0;
    }
    D3DXQuaternionSlerp(&local_3c,in_EAX + 1,in_ECX + 4,param_2);
    FUN_00b86233(param_1,&local_3c);
  }
  return 1;
}



// 00b7e4a8  FUN_00b7e4a8

void FUN_00b7e4a8(int param_1)

{
  if (*(int *)(param_1 + 0x3c) == 0) {
    FUN_00b9a63d(*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x1c),
                 *(undefined4 *)(param_1 + 0x34));
  }
  else {
    FUN_00b97252(*(undefined4 *)(param_1 + 0x40));
    *(undefined4 *)(param_1 + 0x40) = 0;
  }
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  FUN_00b9a5ee(param_1);
  *(undefined4 *)(param_1 + 0x28) = 1;
  FUN_00427720(*(undefined4 *)(param_1 + 0x38));
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  return;
}



// 00b7e4ff  FUN_00b7e4ff

void FUN_00b7e4ff(int param_1,undefined4 param_2)

{
  undefined1 local_18 [20];
  
  if (*(int *)(param_1 + 0x18) != 0) {
    FUN_00b7e0dd(param_2,*(int *)(param_1 + 0x18));
    FUN_00b7adf4(*(undefined4 *)(param_1 + 0x18),local_18);
  }
  return;
}



// 00b7e532  FUN_00b7e532

void FUN_00b7e532(int param_1)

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



// 00b7e55e  FUN_00b7e55e

void FUN_00b7e55e(byte param_1)

{
  int in_ECX;
  
  if ((param_1 & 2) == 0) {
    FUN_00b9a61e(in_ECX);
    if ((param_1 & 1) != 0) {
      FUN_00427720(in_ECX);
    }
  }
  else {
    FUN_009de820(in_ECX,0x10,*(undefined4 *)(in_ECX + -4),&LAB_00b7e115);
    if ((param_1 & 1) != 0) {
      FUN_00427720((undefined4 *)(in_ECX + -4));
    }
  }
  return;
}



// 00b7e5a6  FUN_00b7e5a6

void FUN_00b7e5a6(int *param_1,undefined4 param_2)

{
  undefined1 local_18 [20];
  
  if (*param_1 != 0) {
    FUN_00b7e0dd(param_2,*param_1);
    FUN_00b7aeca(*param_1,local_18);
  }
  return;
}



// 00b7e5d7  FUN_00b7e5d7

undefined4 FUN_00b7e5d7(int param_1)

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



// 00b7e632  FUN_00b7e632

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



// 00b7e651  thunk_FUN_00b7e15d
// (thunk/external - skipped)

// 00b7e6c3  FUN_00b7e6c3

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
            fVar11 = (float10)FUN_00b7dd3a(local_1c + 4,param_1);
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
    FUN_00b7e4ff(puVar4,0xf);
  }
  return;
LAB_00b7e892:
  do {
    FUN_00b85c4f(local_30);
    if ((**(byte **)((int)local_8 + 4 + puVar4[0xe]) & 0x20) == 0) {
LAB_00b7e8f0:
      uVar6 = puVar4[8];
      if (local_1c[1] == 1) {
LAB_00b7e92a:
        puVar7 = (undefined1 *)(*(int *)(iVar10 + 0x18 + uVar6) + iVar9);
      }
      else {
        iVar5 = FUN_00b7e201(local_30,param_1);
        if (iVar5 == 0) {
          uVar6 = puVar4[8];
          goto LAB_00b7e92a;
        }
        puVar7 = local_30;
      }
      piVar8 = (int *)(puVar4[0xe] + (int)local_8);
      if ((int *)*piVar8 == (int *)0x0) {
        FUN_00b77cf1(puVar4[6],*(undefined4 *)(piVar8[1] + 4),piVar8[2],puVar7);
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
    thunk_FUN_00b85cb4(local_30);
    local_c = local_c + 1;
    local_8 = (float)((int)local_8 + 0xc);
    iVar9 = iVar9 + 0x14;
  } while ((int)local_c < (int)puVar4[0xd]);
LAB_00b7e978:
  if ((*puVar4 & 2) != 0) {
    FUN_00b7e4ff(puVar4,0x14);
    *puVar4 = *puVar4 & 0xfffffffd;
  }
  goto LAB_00b7e7c1;
}



// 00b7e991  FUN_00b7e991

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
  local_1c = iVar8;
  if (0 < (int)puVar5[0xd]) {
    local_14 = 0;
    local_c = 0;
    do {
      if (((**(byte **)(local_14 + 4 + puVar5[0xe]) & 0x20) == 0) ||
         (param_2 == *(uint *)(iVar12 + puVar5[8]))) {
        FUN_00b85c4f(local_30);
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
            fVar13 = (float10)FUN_00b7dd3a(iVar8 + 0x10,local_10);
            local_10 = (float)fVar13;
          }
          iVar11 = FUN_00b7e201(local_30,local_10);
          if (iVar11 == 0) goto LAB_00b7eb2c;
          puVar9 = local_30;
        }
        piVar10 = (int *)(puVar5[0xe] + local_14);
        if ((int *)*piVar10 == (int *)0x0) {
          FUN_00b77cf1(puVar5[6],*(undefined4 *)(piVar10[1] + 4),piVar10[2],puVar9);
        }
        else {
          (**(code **)(*(int *)*piVar10 + 0x14))();
        }
        thunk_FUN_00b85cb4(local_30);
      }
      local_18 = local_18 + 1;
      local_c = local_c + 0x14;
      local_14 = local_14 + 0xc;
    } while (local_18 < (int)puVar5[0xd]);
  }
  if ((*puVar5 & 2) != 0) {
    if (param_2 == puVar5[4]) {
      FUN_00b7e4ff(puVar5,0x14);
    }
    *puVar5 = *puVar5 & 0xfffffffd;
  }
  if (param_2 == puVar5[5]) {
    FUN_00b7e4ff(puVar5,0xf);
  }
  return;
}



// 00b7ebae  FUN_00b7ebae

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



// 00b7ebdc  FUN_00b7ebdc

undefined4 FUN_00b7ebdc(undefined4 param_1)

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
    iVar1 = FUN_00427740(*in_ECX,iVar2 << 2);
    if (iVar1 == 0) {
      return 0;
    }
    in_ECX[2] = iVar2;
    *in_ECX = iVar1;
  }
  FUN_00b7e632(in_ECX[1],param_1);
  in_ECX[1] = in_ECX[1] + 1;
  return 1;
}



// 00b7ec39  FUN_00b7ec39

void FUN_00b7ec39(byte *param_1,float param_2)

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
    FUN_00b7e6c3(param_1,*(float *)(param_1 + 0x30) + param_2);
  }
  return;
}



// 00b7ecc0  FUN_00b7ecc0

void FUN_00b7ecc0(byte param_1)

{
  int in_ECX;
  
  if ((param_1 & 2) == 0) {
    FUN_00b7e4a8(in_ECX);
    if ((param_1 & 1) != 0) {
      FUN_00427720(in_ECX);
    }
  }
  else {
    FUN_009de820(in_ECX,0x44,*(undefined4 *)(in_ECX + -4),&LAB_00b7ec25);
    if ((param_1 & 1) != 0) {
      FUN_00427720((undefined4 *)(in_ECX + -4));
    }
  }
  return;
}



// 00b7ed08  FUN_00b7ed08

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
          FUN_00b7ec39(*(int *)(iVar7 + 0x20) + iVar10,param_1);
          iVar9 = iVar9 + 1;
          iVar10 = iVar10 + 0x44;
        } while (iVar9 < *(int *)(iVar7 + 0x1c));
      }
      if ((bVar5) && ((*(byte *)(iVar7 + 4) & 2) != 0)) {
        FUN_00b7e5a6(iVar7,0x14);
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
              fVar11 = (float10)FUN_00b7def3(iVar7,uVar8,uVar8,*(undefined4 *)(iVar7 + 0x34),1,0);
              local_c = (float)(fVar11 * (float10)*(int *)(iVar7 + 8));
              *(float *)(iVar7 + 0x4c) = local_c;
              uVar8 = FUN_00b7de8a(iVar7,0,local_c - 0.2);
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
        FUN_00b7e5a6(iVar7,0xf);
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



// 00b7f0ab  FUN_00b7f0ab

undefined4 FUN_00b7f0ab(undefined1 param_1)

{
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_019884e0);
  FUN_00b7ebdc(&param_1);
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_019884e0);
  return 0;
}



// 00b7f0e5  FUN_00b7f0e5

void FUN_00b7f0e5(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 0x1c)) {
    iVar1 = 0;
    do {
      FUN_00b7e4a8(*(int *)(param_1 + 0x20) + iVar1);
      iVar2 = iVar2 + 1;
      iVar1 = iVar1 + 0x44;
    } while (iVar2 < *(int *)(param_1 + 0x1c));
  }
  if (*(int *)(param_1 + 0x20) != 0) {
    FUN_00b7ecc0(3);
  }
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x38) = 1;
  return;
}



// 00b7f130  FUN_00b7f130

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



// 00b7f182  FUN_00b7f182

void FUN_00b7f182(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00b7f0e5(param_1);
  *(undefined4 *)(param_1 + 0x20) = param_2;
  *(undefined4 *)(param_1 + 0x1c) = param_3;
  FUN_00b7e532(param_1);
  return;
}



// 00b7f1a5  FUN_00b7f1a5

void FUN_00b7f1a5(int param_1)

{
  FUN_00b7f0e5(param_1);
  if (*(int *)(param_1 + 0x2c) == 0) {
    if (*(int *)(param_1 + 0x24) != 0) {
      FUN_00b7e55e(3);
    }
  }
  else {
    FUN_00b97252(*(undefined4 *)(param_1 + 0x30));
    *(undefined4 *)(param_1 + 0x30) = 0;
  }
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  FUN_00b9a5ee(param_1 + 4);
  *(undefined4 *)(param_1 + 0x40) = 0xffffffff;
  return;
}



// 00b7f1ee  thunk_FUN_00b7f1a5
// (thunk/external - skipped)

// 00b7f1f3  FUN_00b7f1f3

void FUN_00b7f1f3(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    FUN_00427720(*param_1);
    FUN_00427720(param_1[1]);
    FUN_00427720(param_1[2]);
    FUN_00427720(param_1[4]);
    FUN_00427720(param_1);
  }
  return;
}



// 00b7f225  FUN_00b7f225

undefined4 FUN_00b7f225(undefined4 *param_1,undefined4 *param_2)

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



// 00b7f2fc  FUN_00b7f2fc

int FUN_00b7f2fc(int *param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == (int *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_00427760(param_1);
    if (*param_1 != 0) {
      iVar2 = FUN_00427760(*param_1);
      iVar1 = iVar1 + iVar2;
    }
    if (param_1[1] != 0) {
      iVar2 = FUN_00427760(param_1[1]);
      iVar1 = iVar1 + iVar2;
    }
    if (param_1[2] != 0) {
      iVar2 = FUN_00427760(param_1[2]);
      iVar1 = iVar1 + iVar2;
    }
    if (param_1[4] != 0) {
      iVar2 = FUN_00427760(param_1[4]);
      iVar1 = iVar1 + iVar2;
    }
  }
  return iVar1;
}



// 00b7f354  FUN_00b7f354

void FUN_00b7f354(int param_1,int param_2)

{
  undefined4 *puVar1;
  
  if ((param_1 != 0) && (param_2 != 0)) {
    puVar1 = (undefined4 *)(param_1 + 8);
    do {
      FUN_00427720(puVar1[-2]);
      FUN_00427720(puVar1[-1]);
      FUN_00427720(*puVar1);
      FUN_00427720(puVar1[2]);
      puVar1 = puVar1 + 5;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
    FUN_00427720(param_1);
  }
  return;
}



// 00b7f3dc  FUN_00b7f3dc

undefined4 FUN_00b7f3dc(short *param_1)

{
  size_t _Size;
  short sVar1;
  short *psVar2;
  int iVar3;
  void *_Dst;
  undefined4 *in_ECX;
  
  FUN_00b751b5();
  if (param_1 != (short *)0x0) {
    psVar2 = param_1;
    do {
      sVar1 = *psVar2;
      psVar2 = psVar2 + 1;
    } while (sVar1 != 0);
    iVar3 = (int)psVar2 - (int)(param_1 + 1) >> 1;
    _Size = iVar3 * 2 + 2;
    _Dst = (void *)FUN_00427700(_Size);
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



// 00b7f432  FUN_00b7f432

int FUN_00b7f432(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  *param_2 = 0;
  puVar1 = (undefined4 *)FUN_00427700(0x14);
  if (puVar1 == (undefined4 *)0x0) {
    iVar2 = -0x7ff8fff2;
  }
  else {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    iVar2 = FUN_00b75bf5(puVar1,*param_1);
    if ((((-1 < iVar2) && (iVar2 = FUN_00b75bf5(puVar1 + 1,param_1[1]), -1 < iVar2)) &&
        (iVar2 = FUN_00b75bf5(puVar1 + 2,param_1[2]), -1 < iVar2)) &&
       (iVar2 = FUN_00b75bf5(puVar1 + 4,param_1[4]), -1 < iVar2)) {
      puVar1[3] = param_1[3];
      *param_2 = puVar1;
      return 0;
    }
  }
  FUN_00b7f1f3(puVar1);
  return iVar2;
}



// 00b7f4bf  FUN_00b7f4bf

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
          iVar2 = FUN_00b75bf5(iVar4 + -8,**(undefined4 **)(DAT_01988524 + iVar3));
          if ((((iVar2 < 0) ||
               (iVar2 = FUN_00b75bf5(iVar4 + -4,*(undefined4 *)(*(int *)(DAT_01988524 + iVar3) + 4))
               , iVar2 < 0)) ||
              (iVar2 = FUN_00b75bf5(iVar4,*(undefined4 *)(*(int *)(DAT_01988524 + iVar3) + 8)),
              iVar2 < 0)) ||
             (iVar2 = FUN_00b75bf5(iVar4 + 8,*(undefined4 *)(*(int *)(DAT_01988524 + iVar3) + 0x10))
             , iVar2 < 0)) {
            FUN_00b7f354(_Dst,iVar1);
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



// 00b7f609  FUN_00b7f609

int FUN_00b7f609(ushort *param_1)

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



// 00b7f66f  FUN_00b7f66f

undefined4 FUN_00b7f66f(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  iVar1 = FUN_00b7f609(param_1);
  if (iVar1 == -1) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(*(int *)(in_ECX + 4) + iVar1 * 4);
  }
  return uVar2;
}



// 00b7f68e  FUN_00b7f68e

undefined4 FUN_00b7f68e(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *in_ECX;
  void *pvVar3;
  
  if ((param_1 < 0) || (in_ECX[2] <= param_1)) {
    uVar2 = 0;
  }
  else {
    FUN_00b751b5();
    if (param_1 != in_ECX[2] + -1) {
      pvVar3 = (void *)(*in_ECX + param_1 * 0xc);
      memmove(pvVar3,(void *)((int)pvVar3 + 0xc),(in_ECX[2] - param_1) * 0xc - 0xc);
      pvVar3 = (void *)(in_ECX[1] + param_1 * 4);
      memmove(pvVar3,(void *)((int)pvVar3 + 4),(in_ECX[2] - param_1) * 4 - 4);
    }
    iVar1 = FUN_00427740(*in_ECX,(in_ECX[2] + -1) * 0xc);
    if ((iVar1 != 0) || (in_ECX[2] == 1)) {
      *in_ECX = iVar1;
    }
    iVar1 = FUN_00427740(in_ECX[1],in_ECX[2] * 4 + -4);
    if ((iVar1 != 0) || (in_ECX[2] == 1)) {
      in_ECX[1] = iVar1;
    }
    in_ECX[2] = in_ECX[2] + -1;
    in_ECX[3] = in_ECX[2];
    uVar2 = 1;
  }
  return uVar2;
}



// 00b7f748  FUN_00b7f748

void FUN_00b7f748(void)

{
  int *in_ECX;
  int iVar1;
  
  if (*in_ECX != 0) {
    iVar1 = 0;
    if (0 < in_ECX[2]) {
      do {
        FUN_00b751b5();
        iVar1 = iVar1 + 1;
      } while (iVar1 < in_ECX[2]);
    }
    FUN_00427720(*in_ECX);
    *in_ECX = 0;
  }
  if (in_ECX[1] != 0) {
    FUN_00427720(in_ECX[1]);
    in_ECX[1] = 0;
  }
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  return;
}



// 00b7f793  FUN_00b7f793

void FUN_00b7f793(undefined4 *param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  return;
}



// 00b7f7a5  FUN_00b7f7a5

undefined4 FUN_00b7f7a5(undefined4 param_1)

{
  undefined4 uVar1;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01988504);
  uVar1 = FUN_00b7f66f(param_1);
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01988504);
  return uVar1;
}



// 00b7f7d1  FUN_00b7f7d1

void FUN_00b7f7d1(void)

{
  int iVar1;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01988504);
  iVar1 = 0;
  if (0 < DAT_01988528) {
    do {
      FUN_00b7f1f3(*(undefined4 *)(DAT_01988524 + iVar1 * 4));
      iVar1 = iVar1 + 1;
    } while (iVar1 < DAT_01988528);
  }
  FUN_00b7f748();
  if (DAT_0198851c != 0) {
    FUN_00427720(DAT_0198851c);
    DAT_0198851c = 0;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01988504);
  return;
}



// 00b7f829  FUN_00b7f829

undefined4 FUN_00b7f829(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_1 == 0) {
    uVar1 = 0x80070057;
  }
  else {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01988504);
    iVar2 = FUN_00b7f609(param_1);
    if (-1 < iVar2) {
      if (iVar2 == 0) {
        if (DAT_01988528 < 2) {
          FUN_00427720(DAT_0198851c);
          DAT_0198851c = 0;
        }
        else {
          FUN_00b75bf5(&DAT_0198851c,**(undefined4 **)(DAT_01988524 + 4));
        }
      }
      FUN_00b7f1f3(*(undefined4 *)(DAT_01988524 + iVar2 * 4));
      FUN_00b7f68e(iVar2);
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01988504);
    uVar1 = 0;
  }
  return uVar1;
}



// 00b7f8bb  FUN_00b7f8bb

void FUN_00b7f8bb(int param_1,undefined4 *param_2,undefined4 *param_3)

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



// 00b7f8fd  FUN_00b7f8fd

undefined4 FUN_00b7f8fd(void)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (DAT_0198851c != 0) {
    uVar1 = FUN_00b7f7a5(DAT_0198851c);
  }
  return uVar1;
}



// 00b7f910  FUN_00b7f910

undefined4 FUN_00b7f910(undefined4 param_1,undefined4 param_2)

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
  iVar1 = FUN_00b7f3dc(param_1);
  if (iVar1 == 0) {
LAB_00b7f934:
    FUN_00b751b5();
    uVar2 = 0;
  }
  else {
    iVar1 = in_ECX[2];
    if (in_ECX[3] < iVar1 + 1) {
      iVar1 = FUN_00427740(*in_ECX,(iVar1 + 1) * 0xc);
      if (iVar1 == 0) goto LAB_00b7f934;
      *in_ECX = iVar1;
      iVar1 = FUN_00427740(in_ECX[1],in_ECX[2] * 4 + 4);
      if (iVar1 != 0) {
        in_ECX[1] = iVar1;
        iVar1 = in_ECX[2];
        in_ECX[3] = iVar1 + 1;
        goto LAB_00b7f990;
      }
    }
    else {
LAB_00b7f990:
      FUN_00b7f8bb(iVar1,&local_10,param_2);
      in_ECX[2] = in_ECX[2] + 1;
      local_10 = 0;
      local_c = 0;
      local_8 = 0;
      uVar2 = 1;
    }
    FUN_00b751b5();
  }
  return uVar2;
}



// 00b7f9b0  FUN_00b7f9b0

int FUN_00b7f9b0(undefined4 *param_1,int param_2)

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
  iVar5 = FUN_00b7f66f(uVar2);
  if (iVar5 != 0) {
    FUN_00b7f829(uVar2);
  }
  param_1 = (undefined4 *)0x0;
  iVar5 = FUN_00b7f432(puVar3,&param_1);
  if (-1 < iVar5) {
    iVar5 = FUN_00b7f910(*puVar3,&param_1);
    if (iVar5 == 0) {
      FUN_00b7f1f3(param_1);
    }
    else {
      if ((param_2 == 0) || (iVar5 = FUN_00b75bf5(&DAT_0198851c,*puVar3), -1 < iVar5)) {
        iVar5 = 0;
        goto LAB_00b7fa67;
      }
      FUN_00b7f829(*puVar3);
    }
    iVar5 = -0x7ff8fff2;
  }
LAB_00b7fa67:
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01988504);
  return iVar5;
}



// 00b7fabe  FUN_00b7fabe

void FUN_00b7fabe(int param_1)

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
    FUN_00b7fabe(param_1);
  }
  return;
}



// 00b7fb11  FUN_00b7fb11

void FUN_00b7fb11(undefined4 param_1)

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



// 00b7fb72  FUN_00b7fb72

void FUN_00b7fb72(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *unaff_EBX;
  
  FUN_00b7fb11(5);
  w_memset();
  *unaff_EBX = param_1;
  unaff_EBX[1] = param_2;
  unaff_EBX[2] = param_3;
  return;
}



// 00b7fba2  FUN_00b7fba2

void FUN_00b7fba2(undefined4 param_1,undefined4 param_2)

{
  undefined4 *unaff_EBX;
  
  FUN_00b7fb11(3);
  w_memset();
  *unaff_EBX = param_1;
  unaff_EBX[1] = param_2;
  return;
}



// 00b7fbcb  FUN_00b7fbcb

void FUN_00b7fbcb(void)

{
  FUN_00b7fb11(6);
  w_memset();
  return;
}



// 00b7fc56  FUN_00b7fc56

void FUN_00b7fc56(undefined4 param_1,undefined1 param_2)

{
  undefined4 *unaff_EBX;
  
  FUN_00b7fb11(0xd);
  w_memset();
  *unaff_EBX = param_1;
  *(undefined1 *)(unaff_EBX + 1) = param_2;
  return;
}



// 00b7fc7f  FUN_00b7fc7f

void FUN_00b7fc7f(undefined4 param_1,undefined1 param_2)

{
  undefined4 *unaff_EBX;
  
  FUN_00b7fb11(0xc);
  w_memset();
  *unaff_EBX = param_1;
  *(undefined1 *)(unaff_EBX + 1) = param_2;
  return;
}



// 00b7fca8  FUN_00b7fca8

void FUN_00b7fca8(void)

{
  FUN_00b7fb11(0xb);
  w_memset();
  return;
}



// 00b7fcc6  FUN_00b7fcc6

void FUN_00b7fcc6(int param_1,undefined4 param_2,undefined2 param_3,undefined4 param_4,
                 undefined1 param_5)

{
  undefined4 *unaff_EBX;
  
  FUN_00b7fb11((param_1 != 0) + '$');
  w_memset();
  *unaff_EBX = param_2;
  *(undefined2 *)(unaff_EBX + 1) = param_3;
  unaff_EBX[2] = param_4;
  *(undefined1 *)(unaff_EBX + 3) = param_5;
  return;
}



// 00b7fd09  FUN_00b7fd09

void FUN_00b7fd09(undefined2 param_1,undefined4 param_2,undefined1 param_3)

{
  undefined2 *unaff_EBX;
  
  FUN_00b7fb11(0x26);
  w_memset();
  *unaff_EBX = param_1;
  *(undefined4 *)(unaff_EBX + 2) = param_2;
  *(undefined1 *)(unaff_EBX + 4) = param_3;
  return;
}



// 00b7fd3b  FUN_00b7fd3b

void FUN_00b7fd3b(undefined4 param_1)

{
  undefined4 *unaff_EBX;
  
  FUN_00b7fb11(0x28);
  w_memset();
  *unaff_EBX = param_1;
  return;
}



// 00b7fd5d  FUN_00b7fd5d

void FUN_00b7fd5d(undefined4 param_1)

{
  undefined4 *unaff_EBX;
  
  FUN_00b7fb11(0x2f);
  w_memset();
  *unaff_EBX = param_1;
  return;
}



// 00b7fd7f  FUN_00b7fd7f

void FUN_00b7fd7f(void)

{
  FUN_00b7fb11(0x11);
  w_memset();
  return;
}



// 00b7fd9d  FUN_00b7fd9d

void FUN_00b7fd9d(undefined4 param_1)

{
  undefined4 *unaff_EBX;
  
  FUN_00b7fb11(0x13);
  w_memset();
  *unaff_EBX = param_1;
  return;
}



// 00b7fdd0  FUN_00b7fdd0

void FUN_00b7fdd0(undefined4 param_1)

{
  undefined4 *unaff_EBX;
  
  FUN_00b7fb11(0x805);
  w_memset();
  *unaff_EBX = param_1;
  return;
}



// 00b7fe0a  FUN_00b7fe0a

void FUN_00b7fe0a(void)

{
  undefined4 *unaff_EBX;
  
  FUN_00b7fb11(0x18);
  w_memset();
  *unaff_EBX = 0;
  return;
}



// 00b7fe27  FUN_00b7fe27

void FUN_00b7fe27(void)

{
  undefined4 *unaff_EBX;
  
  FUN_00b7fb11(0x19);
  w_memset();
  *unaff_EBX = 0;
  return;
}



// 00b7fe44  FUN_00b7fe44

void FUN_00b7fe44(void)

{
  undefined4 *unaff_EBX;
  
  FUN_00b7fb11(0x22);
  w_memset();
  *unaff_EBX = 0;
  return;
}



// 00b7fe61  FUN_00b7fe61

void FUN_00b7fe61(void)

{
  undefined4 *unaff_EBX;
  
  FUN_00b7fb11(0x23);
  w_memset();
  *unaff_EBX = 0;
  return;
}



// 00b7fe7e  FUN_00b7fe7e

void FUN_00b7fe7e(undefined4 param_1)

{
  undefined4 *unaff_EBX;
  
  FUN_00b7fb11(0x2b);
  w_memset();
  *unaff_EBX = param_1;
  return;
}



// 00b7fea0  FUN_00b7fea0

void FUN_00b7fea0(undefined4 param_1)

{
  undefined4 *unaff_EBX;
  
  FUN_00b7fb11(0x1a);
  w_memset();
  *unaff_EBX = param_1;
  return;
}



// 00b7fec2  FUN_00b7fec2

void FUN_00b7fec2(void)

{
  FUN_00b7fb11(0x1b);
  w_memset();
  return;
}



// 00b7fee0  FUN_00b7fee0

void FUN_00b7fee0(undefined4 param_1)

{
  undefined4 *unaff_EBX;
  
  FUN_00b7fb11(0x1c);
  w_memset();
  *unaff_EBX = param_1;
  return;
}



// 00b7ff02  FUN_00b7ff02

void FUN_00b7ff02(void)

{
  FUN_00b7fb11(0x7d2);
  w_memset();
  return;
}



// 00b7ff23  FUN_00b7ff23

void FUN_00b7ff23(void)

{
  FUN_00b7fb11(0x7d6);
  w_memset();
  return;
}



// 00b7ff44  FUN_00b7ff44

void FUN_00b7ff44(undefined4 param_1,undefined4 param_2)

{
  undefined4 *unaff_EBX;
  
  FUN_00b7fb11(0x800);
  w_memset();
  *unaff_EBX = param_1;
  unaff_EBX[1] = param_2;
  return;
}



// 00b7ff70  FUN_00b7ff70

void FUN_00b7ff70(undefined4 param_1,undefined4 param_2)

{
  undefined4 *unaff_EBX;
  
  FUN_00b7fb11(0x1d);
  w_memset();
  *unaff_EBX = param_1;
  unaff_EBX[2] = param_2;
  return;
}



// 00b7ff99  FUN_00b7ff99

void FUN_00b7ff99(undefined4 param_1,undefined4 param_2)

{
  undefined4 *unaff_EBX;
  
  FUN_00b7fb11(0x1e);
  w_memset();
  *unaff_EBX = param_1;
  unaff_EBX[2] = param_2;
  return;
}



// 00b8002f  FUN_00b8002f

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



// 00b80045  w_InitializeCriticalSection_dup

void w_InitializeCriticalSection_dup(void)

{
  undefined4 in_ECX;
  
  FUN_00b9a60a(in_ECX);
  return;
}



// 00b80052  w_InitializeCriticalSection_dup

void w_InitializeCriticalSection_dup(void)

{
  undefined4 in_ECX;
  
  thunk_FUN_00b9a5ee(in_ECX);
  return;
}



// 00b80073  FUN_00b80073

void FUN_00b80073(void)

{
  undefined4 in_ECX;
  
  thunk_FUN_00b9a5ee(in_ECX);
  thunk_FUN_00b7e15d(in_ECX);
  return;
}



// 00b800b3  FUN_00b800b3

void FUN_00b800b3(void)

{
  int in_ECX;
  
  thunk_FUN_00b9a5ee(in_ECX + 4);
  FUN_00b7dd93(in_ECX);
  return;
}



// 00b800f2  FUN_00b800f2

void FUN_00b800f2(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 in_ECX;
  
  FUN_00b7def3(in_ECX,param_1,param_2,param_3,param_4,param_5);
  return;
}



// 00b8016b  FUN_00b8016b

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



// 00b8019f  FUN_00b8019f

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
  FUN_00b7adf4(uVar1,puVar2);
  return;
}



// 00b801ce  FUN_00b801ce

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
  FUN_00b7adf4(uVar1,puVar2);
  return;
}



// 00b801fd  FUN_00b801fd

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
  iVar2 = FUN_00b7adf4(uVar1,puVar3);
  if (iVar2 < 0) {
    local_8 = 0;
  }
  return local_8;
}



// 00b80237  FUN_00b80237

int FUN_00b80237(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined1 local_20 [8];
  int local_18;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_00b7fbcb(&local_c);
  iVar1 = FUN_00b7adf4(param_1,local_20);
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



// 00b8027c  FUN_00b8027c

undefined4 FUN_00b8027c(undefined4 param_1)

{
  undefined1 local_1c [20];
  undefined4 local_8;
  
  FUN_00b7fd7f(&local_8);
  FUN_00b7adf4(param_1,local_1c);
  return local_8;
}



// 00b802a1  FUN_00b802a1

void FUN_00b802a1(undefined4 param_1)

{
  undefined4 extraout_ECX;
  
  FUN_00b7fb11(0x1f);
  FUN_00b7bdd2(param_1,extraout_ECX);
  return;
}



// 00b802ca  FUN_00b802ca

undefined4 FUN_00b802ca(undefined4 param_1)

{
  undefined1 local_1c [20];
  undefined4 local_8;
  
  FUN_00b7ff02(&local_8);
  FUN_00b7adf4(param_1,local_1c);
  return local_8;
}



// 00b802ef  FUN_00b802ef

void FUN_00b802ef(undefined4 param_1)

{
  undefined1 local_28 [20];
  undefined1 local_14 [16];
  
  FUN_00b7ff23(local_14);
  FUN_00b7adf4(param_1,local_28);
  return;
}



// 00b80311  FUN_00b80311

undefined4 FUN_00b80311(int param_1,int param_2)

{
  int iVar1;
  
  if (((param_1 != 0) && (param_2 != 0)) && (iVar1 = FUN_00b75b31(param_1,param_2), iVar1 != 0)) {
    param_2 = 0;
    iVar1 = FUN_00b75505(iVar1,&param_2);
    if (-1 < iVar1) {
      return param_2;
    }
  }
  return 0;
}



// 00b80360  FUN_00b80360

void FUN_00b80360(byte param_1)

{
  undefined4 in_ECX;
  
  thunk_FUN_00b99ca2();
  if ((param_1 & 1) != 0) {
    FUN_00427720(in_ECX);
  }
  return;
}



// 00b80385  FUN_00b80385

undefined4 FUN_00b80385(undefined4 param_1)

{
  undefined1 local_1c [20];
  undefined4 local_8;
  
  FUN_00b7fec2(&local_8);
  FUN_00b7adf4(param_1,local_1c);
  return local_8;
}



// 00b803aa  FUN_00b803aa

undefined4 FUN_00b803aa(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_20 [24];
  undefined4 local_8;
  
  FUN_00b7fee0(param_2);
  FUN_00b7adf4(param_1,local_20);
  return local_8;
}



// 00b803d3  FUN_00b803d3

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
    thunk_FUN_00b85cb4(&local_18);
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
  FUN_00b9a7a5(pbVar1,&local_18);
  iVar4 = (**(code **)(*param_1 + 0x14))
                    (*(undefined4 *)(iVar2 + 4),*(undefined2 *)(pbVar1 + 2),&local_18);
  local_18 = 0;
  if (iVar4 < 0) {
    thunk_FUN_00b85cb4(&local_18);
    return iVar4;
  }
  if (param_3 != 0) {
    if (DAT_01165e94 == -1) {
      iVar4 = FUN_00b757b1(DAT_019871d0,L"ClassOverride",&param_1);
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
  thunk_FUN_00b85cb4(&local_18);
  return 0;
}



// 00b80546  FUN_00b80546

void FUN_00b80546(int param_1,int param_2,int param_3)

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



// 00b80627  FUN_00b80627

int FUN_00b80627(ushort *param_1,int param_2)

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



// 00b8067a  FUN_00b8067a

void FUN_00b8067a(byte param_1)

{
  undefined4 in_ECX;
  
  thunk_FUN_00b7f1a5(in_ECX);
  if ((param_1 & 1) != 0) {
    FUN_00427720(in_ECX);
  }
  return;
}



// 00b80696  FUN_00b80696

void FUN_00b80696(void)

{
  DAT_01165e94 = 0xffffffff;
  return;
}



// 00b8069e  FUN_00b8069e

int FUN_00b8069e(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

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
      FUN_00b9a845(iVar6,param_2);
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
        FUN_00b9a788(iVar6,puVar10);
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



// 00b807de  FUN_00b807de

undefined4 FUN_00b807de(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_00b75b31(param_1,DAT_019871d8);
  param_1 = 0;
  if (iVar1 != 0) {
    param_1 = 0;
    FUN_00b75505(iVar1,&param_1);
  }
  return param_1;
}



// 00b80808  FUN_00b80808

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



// 00b8082e  FUN_00b8082e

void FUN_00b8082e(undefined4 param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  int extraout_ECX;
  
  FUN_00b75ba6(param_1);
  piVar1 = (int *)FUN_00b80808(param_3);
  if (param_2 == 0) {
    if (*piVar1 == extraout_ECX) {
      *piVar1 = 0;
      FUN_00b85834();
    }
  }
  else {
    *piVar1 = extraout_ECX;
  }
  return;
}



// 00b8085c  FUN_00b8085c

void FUN_00b8085c(undefined4 param_1)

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
  FUN_00b85844(iVar1);
  return;
}



// 00b80898  FUN_00b80898

undefined4 * FUN_00b80898(byte param_1)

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



// 00b808ba  FUN_00b808ba

undefined4 FUN_00b808ba(int param_1,int param_2)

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



// 00b8098e  FUN_00b8098e

bool FUN_00b8098e(void)

{
  return 0 < DAT_01988590;
}



// 00b8099a  FUN_00b8099a

undefined4 FUN_00b8099a(void)

{
  return DAT_019885c4;
}



// 00b809a0  FUN_00b809a0

undefined4 FUN_00b809a0(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  if (((byte)param_1 < 4) || ((byte)param_1 == 0xff)) {
    puVar2 = (undefined4 *)FUN_00b80898(param_1);
    uVar1 = *puVar2;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



// 00b809bb  FUN_00b809bb

void FUN_00b809bb(undefined4 param_1)

{
  FUN_00b8275b(param_1,0xff);
  return;
}



// 00b809cc  FUN_00b809cc

int FUN_00b809cc(undefined4 param_1,undefined4 *param_2)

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
    FUN_00b7fca8(&param_2);
    iVar2 = FUN_00b7adf4(uVar3,local_18);
    if (-1 < iVar2) {
      *puVar1 = param_2;
      iVar2 = 0;
    }
  }
  return iVar2;
}



// 00b80a16  FUN_00b80a16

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



// 00b80a65  FUN_00b80a65

byte FUN_00b80a65(undefined4 param_1)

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
    iVar3 = FUN_00b809a0(bVar1);
    if ((iVar3 != 0) && (iVar2 = FUN_00b75ba6(param_1), iVar3 == iVar2)) break;
    bVar1 = bVar1 + 1;
    if (3 < bVar1) {
      return 0xfe;
    }
  }
  return bVar1;
}



// 00b80b61  FUN_00b80b61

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



// 00b80b87  FUN_00b80b87

undefined4 FUN_00b80b87(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00b80311(param_1,DAT_019871d0);
  if (iVar1 == 0) {
    uVar2 = 0x80300016;
  }
  else {
    uVar2 = FUN_00b8a5b2();
  }
  return uVar2;
}



// 00b80bab  FUN_00b80bab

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
    FUN_00b8a7b5(&local_14);
    uVar2 = 0;
  }
  return uVar2;
}



// 00b80be9  FUN_00b80be9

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
    FUN_00b8a7b5(&local_14);
    uVar2 = 0;
  }
  return uVar2;
}



// 00b80c30  FUN_00b80c30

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



// 00b80c4e  FUN_00b80c4e

undefined4 FUN_00b80c4e(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00b80311(param_1,DAT_019871d0);
  if (iVar1 == 0) {
    uVar2 = 0x80300016;
  }
  else {
    *(undefined4 *)(iVar1 + 0xc) = param_2;
    uVar2 = 0;
  }
  return uVar2;
}



// 00b80c74  FUN_00b80c74

bool FUN_00b80c74(undefined4 param_1)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = FUN_00b80311(param_1,DAT_019871d0);
  bVar2 = false;
  if (iVar1 != 0) {
    bVar2 = (*(byte *)(iVar1 + 0x10) & 2) == 2;
  }
  return bVar2;
}



// 00b80c96  FUN_00b80c96

int FUN_00b80c96(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = FUN_00b80311(param_1,DAT_019871f4);
  iVar3 = 0;
  if (iVar2 != 0) {
    piVar1 = (int *)(iVar2 + 0x14);
    if (*piVar1 == 0) {
      FUN_00ba9c1f(*(undefined4 *)(iVar2 + 0x10),*(undefined4 *)(iVar2 + 0xc),
                   *(undefined4 *)(iVar2 + 0x18),0,piVar1);
    }
    iVar3 = *piVar1;
  }
  return iVar3;
}



// 00b80ccd  FUN_00b80ccd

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



// 00b80cf3  FUN_00b80cf3

undefined4 FUN_00b80cf3(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00b80311(param_1,DAT_019871f4);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = *(undefined4 *)(iVar1 + 0x18);
  }
  return uVar2;
}



// 00b80d0c  FUN_00b80d0c

undefined4 FUN_00b80d0c(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00b80311(param_1,DAT_019871f4);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = *(undefined4 *)(iVar1 + 0x1c);
  }
  return uVar2;
}



// 00b80d25  FUN_00b80d25

undefined4 FUN_00b80d25(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_2 == (undefined4 *)0x0) {
    uVar1 = 0x80070057;
  }
  else {
    iVar2 = FUN_00b80311(param_1,DAT_01987204);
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



// 00b80d5a  FUN_00b80d5a

bool FUN_00b80d5a(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_00b75b31(param_1,DAT_019871e0);
  return iVar1 != 0;
}



// 00b80d72  FUN_00b80d72

bool FUN_00b80d72(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_00b75b31(param_1,DAT_019871e4);
  return iVar1 != 0;
}



// 00b80d8a  FUN_00b80d8a

undefined4 FUN_00b80d8a(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00b80311(param_1,DAT_019871e0);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = *(undefined4 *)(iVar1 + 4);
  }
  return uVar2;
}



// 00b80da3  FUN_00b80da3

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



// 00b80dc5  FUN_00b80dc5

undefined4 FUN_00b80dc5(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((param_2 == (undefined4 *)0x0) || (param_3 == (undefined4 *)0x0)) {
    uVar2 = 0x80070057;
  }
  else {
    *param_2 = 0;
    *param_3 = 0;
    iVar1 = FUN_00b80311(param_1,DAT_019871e0);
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

undefined4 FUN_00b80e1d(void)

{
  return DAT_01988578;
}



// 00b80e46  FUN_00b80e46

undefined4 FUN_00b80e46(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  
  iVar1 = FUN_00b80311(param_1,DAT_019871d8);
  if (iVar1 == 0) {
    uVar2 = 0x80070057;
  }
  else {
    if (*(int *)(iVar1 + 0x24) == 0) {
      iVar3 = FUN_00b80385(param_1);
      if (((iVar3 != 0) && (iVar4 = FUN_00b80311(iVar3,DAT_019871d8), iVar4 != 0)) &&
         ((*(byte *)(iVar4 + 0x38) & 3) != 0)) {
        FUN_00b7fb11(0x2a);
        FUN_00b7adf4(iVar3,extraout_ECX_00);
      }
    }
    else {
      iVar3 = FUN_00b80311(*(int *)(iVar1 + 0x24),DAT_019871d8);
      if ((iVar3 != 0) && ((*(byte *)(iVar3 + 0x38) & 3) != 0)) {
        FUN_00b7fb11(0x2a);
        FUN_00b7adf4(*(undefined4 *)(iVar1 + 0x24),extraout_ECX);
      }
    }
    if ((*(byte *)(iVar1 + 0x38) & 3) != 0) {
      FUN_00b7fb11(0x2a);
      FUN_00b7adf4(param_1,extraout_ECX_01);
    }
    uVar2 = 0;
  }
  return uVar2;
}



// 00b80efa  FUN_00b80efa

undefined4 FUN_00b80efa(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_2 == (undefined4 *)0x0) {
    uVar1 = 0x80070057;
  }
  else {
    iVar2 = FUN_00b80311(param_1,DAT_01987208);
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



// 00b80f2f  FUN_00b80f2f

void FUN_00b80f2f(int param_1)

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



// 00b80f6b  FUN_00b80f6b

undefined4 FUN_00b80f6b(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00b80311(param_1,DAT_019871c4);
  if (iVar1 == 0) {
    uVar2 = 0x80300016;
  }
  else {
    FUN_00b7fabe(param_2);
    uVar2 = 0;
  }
  return uVar2;
}



// 00b80f95  FUN_00b80f95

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



// 00b80fbd  FUN_00b80fbd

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



// 00b81017  FUN_00b81017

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



// 00b8103f  FUN_00b8103f

undefined4 FUN_00b8103f(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00b80311(param_1,DAT_019871c4);
  if (iVar1 == 0) {
    uVar2 = 0x80300016;
  }
  else {
    uVar2 = FUN_00b890a9(0);
  }
  return uVar2;
}



// 00b81065  FUN_00b81065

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



// 00b810a1  FUN_00b810a1

undefined4 FUN_00b810a1(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  *param_2 = 0;
  iVar1 = FUN_00b80311(param_1,DAT_019871c4);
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



// 00b810dd  FUN_00b810dd

undefined4 FUN_00b810dd(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  *param_2 = 0;
  iVar1 = FUN_00b80311(param_1,DAT_019871c4);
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



// 00b81119  FUN_00b81119

undefined4 FUN_00b81119(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  *param_2 = 0;
  iVar1 = FUN_00b80311(param_1,DAT_019871c4);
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



// 00b81155  FUN_00b81155

undefined4 FUN_00b81155(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  *param_2 = 0;
  iVar1 = FUN_00b80311(param_1,DAT_019871c4);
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



// 00b81191  FUN_00b81191

undefined4 FUN_00b81191(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00b80311(param_1,DAT_019871c4);
  if (iVar1 == 0) {
    uVar2 = 0x80300016;
  }
  else {
    uVar2 = FUN_00b91fa4(param_2,param_3,param_4);
  }
  return uVar2;
}



// 00b811c1  FUN_00b811c1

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



// 00b811e9  FUN_00b811e9

undefined4 FUN_00b811e9(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00b80311(param_1,DAT_019871c4);
  if (iVar1 == 0) {
    uVar2 = 0x80300016;
  }
  else {
    uVar2 = FUN_00b89346(param_2);
  }
  return uVar2;
}



// 00b81211  FUN_00b81211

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



// 00b81239  FUN_00b81239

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



// 00b81289  FUN_00b81289

undefined4 FUN_00b81289(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00b80311(param_1,DAT_019871c4);
  if (iVar1 == 0) {
    uVar2 = 0x80300016;
  }
  else {
    uVar2 = FUN_00b8940e(param_2);
  }
  return uVar2;
}



// 00b812b1  FUN_00b812b1

undefined4 FUN_00b812b1(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00b80311(param_1,DAT_019871c4);
  if (iVar1 == 0) {
    uVar2 = 0x80300016;
  }
  else {
    uVar2 = FUN_00b89421(param_2);
  }
  return uVar2;
}



// 00b812d9  FUN_00b812d9

undefined4 FUN_00b812d9(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00b80311(param_1,DAT_019871c4);
  if (iVar1 == 0) {
    uVar2 = 0x80300016;
  }
  else {
    uVar2 = FUN_00b89579(param_2);
  }
  return uVar2;
}



// 00b81355  FUN_00b81355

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



// 00b8137d  FUN_00b8137d

undefined4 FUN_00b8137d(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00b80311(param_1,DAT_019871c4);
  if (iVar1 == 0) {
    uVar2 = 0x80300016;
  }
  else {
    uVar2 = FUN_00b895ae(param_2);
  }
  return uVar2;
}



// 00b813a5  FUN_00b813a5

undefined4 FUN_00b813a5(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  *param_2 = 0;
  iVar1 = FUN_00b80311(param_1,DAT_019871c4);
  if (iVar1 == 0) {
    uVar2 = 0x80300016;
  }
  else {
    *param_2 = *(undefined4 *)(iVar1 + 4);
    uVar2 = 0;
  }
  return uVar2;
}



// 00b813d2  FUN_00b813d2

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
      uVar2 = FUN_00b89a8c(param_2,param_3);
    }
  }
  return uVar2;
}



// 00b81416  FUN_00b81416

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



// 00b814a4  FUN_00b814a4

undefined4 FUN_00b814a4(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_2 == (undefined4 *)0x0) {
    uVar1 = 0x80070057;
  }
  else {
    *param_2 = 0;
    iVar2 = FUN_00b80311(param_1,DAT_019871c4);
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



// 00b814dc  FUN_00b814dc

undefined4 FUN_00b814dc(undefined4 param_1,undefined4 *param_2)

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
      *param_2 = *(undefined4 *)(iVar2 + 0xe4);
      uVar1 = 0;
    }
  }
  return uVar1;
}



// 00b81514  FUN_00b81514

undefined4 FUN_00b81514(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00b80311(param_1,DAT_019871c4);
  if (iVar1 == 0) {
    uVar2 = 0x80300016;
  }
  else {
    uVar2 = FUN_00b895db(param_2);
  }
  return uVar2;
}



// 00b8153c  FUN_00b8153c

undefined4 FUN_00b8153c(undefined4 param_1,undefined4 *param_2)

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
      *param_2 = *(undefined4 *)(iVar2 + 0xe8);
      uVar1 = 0;
    }
  }
  return uVar1;
}



// 00b81574  FUN_00b81574

undefined4 FUN_00b81574(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00b80311(param_1,DAT_019871c4);
  if (iVar1 == 0) {
    uVar2 = 0x80300016;
  }
  else {
    FUN_00b89e3a(param_2);
    uVar2 = 0;
  }
  return uVar2;
}



// 00b8159e  FUN_00b8159e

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
      uVar1 = FUN_00b89e54();
      *param_2 = uVar1;
      uVar1 = 0;
    }
  }
  return uVar1;
}



// 00b815d7  FUN_00b815d7

undefined4 FUN_00b815d7(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00b80311(param_1,DAT_019871c4);
  if (iVar1 == 0) {
    uVar2 = 0x80300016;
  }
  else {
    uVar2 = FUN_00b897f7(param_2);
  }
  return uVar2;
}



// 00b8163b  FUN_00b8163b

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



// 00b81669  FUN_00b81669

undefined4 FUN_00b81669(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00b80311(param_1,DAT_019871c4);
  if (iVar1 == 0) {
    uVar2 = 0x80300016;
  }
  else {
    uVar2 = FUN_00b8989f(param_2);
  }
  return uVar2;
}



// 00b81691  FUN_00b81691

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
    uVar2 = FUN_00b8995b(param_2,param_3,param_4,param_5,param_6);
  }
  return uVar2;
}



// 00b816c7  FUN_00b816c7

undefined4 FUN_00b816c7(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_3 == (undefined4 *)0x0) {
    uVar1 = 0x80070057;
  }
  else {
    *param_3 = 0xffffffff;
    iVar2 = FUN_00b80311(param_1,DAT_019871c4);
    if (iVar2 == 0) {
      uVar1 = 0x80300016;
    }
    else {
      uVar1 = FUN_00b89a10(param_2,param_3);
    }
  }
  return uVar1;
}



// 00b81704  FUN_00b81704

undefined4 FUN_00b81704(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00b80311(param_1,DAT_019871c4);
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



// 00b8173a  FUN_00b8173a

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



// 00b81786  FUN_00b81786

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



// 00b817ae  FUN_00b817ae

undefined4 FUN_00b817ae(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_1;
  if (param_2 == 0) {
    iVar2 = FUN_00b80311(param_1,DAT_019871c4);
    if (iVar2 != 0) {
      *(uint *)(iVar2 + 0xec) = *(uint *)(iVar2 + 0xec) & 0xffffdfff;
    }
    FUN_00b81691(iVar1,0,0,0xffffffff,1,0);
    FUN_00b810a1(iVar1,&param_1);
    while (param_1 != 0) {
      FUN_00b817ae(param_1,0);
      FUN_00b81119(param_1,&param_1);
    }
    iVar2 = FUN_00b75b31(iVar1,DAT_019871d0);
    if (iVar2 != 0) {
      FUN_00b802ef(iVar1);
    }
  }
  else {
    iVar1 = FUN_00b80311(param_1,DAT_019871c4);
    if (iVar1 != 0) {
      *(uint *)(iVar1 + 0xec) = *(uint *)(iVar1 + 0xec) | 0x2000;
    }
    FUN_00b81669(param_1,0);
    FUN_00b810a1(param_1,&param_1);
    while (param_1 != 0) {
      FUN_00b817ae(param_1,param_2);
      FUN_00b81119(param_1,&param_1);
    }
  }
  return 0;
}



// 00b81879  FUN_00b81879

void FUN_00b81879(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_1c [24];
  
  FUN_00b817ae(param_1,param_2);
  FUN_00b7fdd0(param_2);
  FUN_00b7bdd2(param_1,local_1c);
  return;
}



// 00b81a1b  FUN_00b81a1b

undefined4 FUN_00b81a1b(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00b807de(param_1);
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



// 00b81a47  FUN_00b81a47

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



// 00b81a6f  FUN_00b81a6f

void FUN_00b81a6f(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_00b80311(param_1,DAT_019871bc);
  if (iVar1 != 0) {
    FUN_00b8bf12();
  }
  return;
}



// 00b81a8c  FUN_00b81a8c

undefined4 FUN_00b81a8c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00b75b31(param_1,DAT_01987224);
  if (iVar1 == 0) {
    uVar2 = 0x8030000a;
  }
  else {
    FUN_00b75505(iVar1,&param_1);
    uVar2 = FUN_00b777c9(param_2);
  }
  return uVar2;
}



// 00b81ac1  FUN_00b81ac1

undefined4 FUN_00b81ac1(undefined4 param_1,undefined4 *param_2)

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
      FUN_00b75505(iVar3,&param_2);
      *puVar1 = param_2[1];
      uVar2 = 0;
    }
  }
  return uVar2;
}



// 00b81b05  FUN_00b81b05

undefined4 FUN_00b81b05(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00b75b31(param_1,DAT_01987224);
  if (iVar1 == 0) {
    uVar2 = 0x8030000a;
  }
  else {
    FUN_00b75505(iVar1,&param_1);
    uVar2 = *(undefined4 *)(param_1 + 0x80);
  }
  return uVar2;
}



// 00b81b38  FUN_00b81b38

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
      FUN_00b75505(iVar3,&param_2);
      FUN_00b8d9dc(piVar1);
      uVar2 = 0;
    }
  }
  return uVar2;
}



// 00b81b85  FUN_00b81b85

undefined4 FUN_00b81b85(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00b80311(param_1,DAT_019886b0);
  if (iVar1 == 0) {
    uVar2 = 0x80300016;
  }
  else if (param_2 < param_3) {
    FUN_00b8cb59(param_2,param_3);
    uVar2 = 0;
  }
  else {
    uVar2 = 0x80070057;
  }
  return uVar2;
}



// 00b81bc1  FUN_00b81bc1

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
      FUN_00b8cb6a(param_2,param_3);
      uVar2 = 0;
    }
  }
  return uVar2;
}



// 00b81c03  FUN_00b81c03

undefined4 FUN_00b81c03(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00b80311(param_1,DAT_019886b0);
  if (iVar1 == 0) {
    uVar2 = 0x80300016;
  }
  else {
    FUN_00b90c4e(param_2);
    uVar2 = 0;
  }
  return uVar2;
}



// 00b81c95  FUN_00b81c95

undefined4 FUN_00b81c95(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((param_2 == 0) || (param_3 == 0)) {
    uVar2 = 0x80070057;
  }
  else {
    iVar1 = FUN_00b80311(param_1,DAT_019886ac);
    if (iVar1 == 0) {
      uVar2 = 0x80300016;
    }
    else {
      FUN_00b8cc40(param_2,param_3);
      uVar2 = 0;
    }
  }
  return uVar2;
}



// 00b81cd7  FUN_00b81cd7

undefined4 FUN_00b81cd7(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00b80311(param_1,DAT_019886ac);
  if (iVar1 == 0) {
    uVar2 = 0x80300016;
  }
  else {
    FUN_00b90d9d(param_2);
    uVar2 = 0;
  }
  return uVar2;
}



// 00b81d01  FUN_00b81d01

undefined4 FUN_00b81d01(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_2 == (undefined4 *)0x0) {
    uVar1 = 0x80070057;
  }
  else {
    iVar2 = FUN_00b80311(param_1,DAT_019886ac);
    if (iVar2 == 0) {
      uVar1 = 0x80300016;
    }
    else {
      uVar1 = FUN_00b8cc3c();
      *param_2 = uVar1;
      uVar1 = 0;
    }
  }
  return uVar1;
}



// 00b81e0e  FUN_00b81e0e

int FUN_00b81e0e(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  if ((param_1 == 0) || (param_2 == (int *)0x0)) {
    iVar1 = -0x7ff8ffa9;
  }
  else {
    *param_2 = 0;
    iVar1 = FUN_00427700(0x10);
    if (iVar1 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_00b99956();
    }
    if (iVar2 == 0) {
      iVar1 = -0x7ff8fff2;
    }
    else {
      iVar1 = FUN_00b99f33(param_1);
      if (iVar1 < 0) {
        thunk_FUN_00b99ca2();
        FUN_00427720(iVar2);
      }
      else {
        *param_2 = iVar2;
      }
    }
  }
  return iVar1;
}



// 00b81e77  FUN_00b81e77

undefined4 FUN_00b81e77(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00b99ad7(param_1);
  if (iVar1 == 0) {
    uVar2 = 0x80070057;
  }
  else {
    thunk_FUN_00b99ca2();
    FUN_00427720(iVar1);
    uVar2 = 0;
  }
  return uVar2;
}



// 00b81ebc  FUN_00b81ebc

void FUN_00b81ebc(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_00b99ad7(param_1);
  if (iVar1 != 0) {
    FUN_00b999bf(param_2,&param_1);
  }
  return;
}



// 00b81f05  FUN_00b81f05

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



// 00b81f31  FUN_00b81f31

void FUN_00b81f31(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00b88fb5(param_2,param_3);
  return;
}



// 00b8207e  FUN_00b8207e

int FUN_00b8207e(ushort *param_1)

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



// 00b820ff  FUN_00b820ff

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



// 00b821bc  FUN_00b821bc

void FUN_00b821bc(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  
  param_3[1] = 0;
  *param_3 = 0;
  FUN_00b80237(param_1,param_3 + 2,param_3 + 3);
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



// 00b8221e  FUN_00b8221e

undefined4 FUN_00b8221e(int param_1,uint param_2)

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
  FUN_00b768b6();
  if (0 < (int)param_2) {
    iVar3 = FUN_00427700(-(uint)((int)((ulonglong)param_2 * 8 >> 0x20) != 0) |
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



// 00b82294  FUN_00b82294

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
      FUN_00b768b6();
      iVar1 = FUN_00b8221e(param_3,param_4);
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



// 00b82328  FUN_00b82328

void FUN_00b82328(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0xc);
  if (iVar1 != 0) {
    thunk_FUN_00b99ca2();
    FUN_00427720(iVar1);
  }
  *(undefined4 *)(in_ECX + 0xc) = param_1;
  return;
}



// 00b8234c  FUN_00b8234c

undefined4 FUN_00b8234c(int param_1)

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
    iVar2 = FUN_00b8207e(param_1);
    if ((iVar2 == -1) ||
       (puVar1 = *(undefined4 **)(DAT_01988598 + iVar2 * 4), puVar1 == (undefined4 *)0x0))
    goto LAB_00b8238c;
  }
  uVar3 = puVar1[3];
LAB_00b8238c:
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01988548);
  return uVar3;
}



// 00b8239a  FUN_00b8239a

undefined4
FUN_00b8239a(short *param_1,short *param_2,undefined4 *param_3,undefined4 *param_4,
            undefined4 *param_5)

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
      psVar7 = (short *)FUN_00427700((((int)psVar7 - (int)(param_1 + 1) >> 1) + iVar4) * 2 + 2);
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
      iVar4 = FUN_00b820ff(psVar7);
      if (psVar7 == param_1) break;
      FUN_00427720(psVar7);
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



// 00b824c4  FUN_00b824c4

void FUN_00b824c4(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 local_28 [36];
  
  FUN_00b7fb72(1,0,param_2);
  iVar1 = FUN_00b7adf4(param_1,local_28);
  if ((-1 < iVar1) || (iVar1 == -0x7fcfffda)) {
    param_2 = 0;
    FUN_00b810a1(param_1,&param_2);
    do {
      if (param_2 == 0) {
        FUN_00b7fd9d(param_3);
        FUN_00b7adf4(param_1,local_28);
        return;
      }
      iVar1 = FUN_00b824c4(param_2,param_1,0);
      if (iVar1 < 0) {
        return;
      }
      iVar1 = FUN_00b81119(param_2,&param_2);
    } while (-1 < iVar1);
  }
  return;
}



// 00b82549  FUN_00b82549

void FUN_00b82549(undefined4 param_1,int param_2,int param_3)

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
    FUN_00b7fd5d(0xffffffff);
    FUN_00b7adf4(param_1,local_28);
    if (local_8 != 0) {
      FUN_00b8173a(param_1,local_8);
    }
    FUN_00b8103f(param_1);
  }
  iVar4 = 0;
  iVar3 = 0;
  iVar1 = FUN_00b80311(param_1,DAT_019871d8);
  if (iVar1 == 0) {
    return;
  }
  if (*(int *)(iVar1 + 0x24) == 0) {
    iVar4 = FUN_00b80385(param_1);
    if (iVar4 != 0) {
      iVar3 = iVar4;
      goto LAB_00b825ba;
    }
  }
  else {
    iVar3 = *(int *)(iVar1 + 0x24);
LAB_00b825ba:
    iVar3 = FUN_00b80311(iVar3,DAT_019871d8);
    if ((iVar3 != 0) && ((*(byte *)(iVar3 + 0x38) & 3) != 0)) goto LAB_00b82615;
  }
  FUN_00b80f6b(param_1,1);
  if (*(int *)(iVar1 + 0x24) == 0) {
    if ((iVar4 != 0) && (FUN_00b80f6b(iVar4,1), iVar3 != 0)) {
      *(undefined4 *)(iVar3 + 0x24) = 0;
    }
  }
  else {
    FUN_00b80f6b(*(int *)(iVar1 + 0x24),1);
    *(undefined4 *)(iVar1 + 0x24) = 0;
  }
LAB_00b82615:
  FUN_00b7ff99(param_2,param_3);
  puVar5 = local_3c;
  uVar2 = FUN_00b75ba6(param_1);
  FUN_00b7adf4(uVar2,puVar5);
  if (param_2 == 4) {
    FUN_00b803aa(param_1,0);
  }
  if (local_c == 2) {
    FUN_00b7bd38(param_1);
  }
  return;
}



// 00b826e4  FUN_00b826e4

undefined4 FUN_00b826e4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 0) {
    uVar1 = 0x8000ffff;
  }
  else {
    uVar1 = FUN_00b75993(*(int *)(in_ECX + 4),param_1,param_2,param_3);
  }
  return uVar1;
}



// 00b82707  FUN_00b82707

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



// 00b8275b  FUN_00b8275b

int FUN_00b8275b(uint param_1,uint param_2)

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
      piVar3 = (int *)FUN_00b80898(uVar5);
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
      FUN_00b809bb(0);
    }
  }
  else {
    if (iVar2 == 0) goto LAB_00b82832;
    DAT_01165e90 = 1;
    param_1 = param_1 & 0xffffff00;
    puVar6 = &DAT_01988580;
    do {
      *puVar6 = 0;
      iVar4 = FUN_00b809a0(param_1);
      if (iVar4 != 0) {
        FUN_00b8275b(0,param_1);
      }
      bVar1 = (char)param_1 + 1;
      param_1 = CONCAT31(param_1._1_3_,bVar1);
      puVar6 = puVar6 + 1;
    } while (bVar1 < 4);
  }
  iVar4 = FUN_00b809cc(iVar2,&param_1);
  if (iVar4 < 0) {
    return iVar4;
  }
  if (param_1 == 0) {
    return -0x7fcfffec;
  }
LAB_00b82832:
  param_1 = FUN_00b809a0(param_2);
  if (param_1 != 0) {
    FUN_00b7fc56(iVar2,param_2);
    FUN_00b7adf4(param_1,local_20);
  }
  piVar3 = (int *)FUN_00b80898(param_2);
  *piVar3 = iVar2;
  if (iVar2 != 0) {
    FUN_00b7fc7f(param_1,param_2);
    FUN_00b7adf4(iVar2,local_20);
    if (local_18 == 0) {
      *piVar3 = 0;
      return -0x7fffbffb;
    }
  }
  return 0;
}



// 00b828a2  FUN_00b828a2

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
    FUN_00b813a5(param_2,&param_2);
    FUN_00b813a5(param_1,&param_1);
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
        ((iVar3 = FUN_00b9a93e(local_8,psVar4), iVar3 != 0 &&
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



// 00b82988  FUN_00b82988

int FUN_00b82988(int param_1,int param_2,int param_3)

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
  
  FUN_00b810a1(param_1,&param_1);
  while( true ) {
    iVar3 = param_1;
    if (param_1 == 0) {
      return 0;
    }
    if ((((param_3 == 0) || (iVar1 = FUN_00b8027c(param_1), iVar1 != 0)) &&
        ((param_2 == 0 || (iVar1 = FUN_00b802ca(iVar3), iVar1 != 0)))) &&
       (((iVar1 = FUN_00b809cc(iVar3,&local_8), -1 < iVar1 && (local_8 != 0)) &&
        (iVar1 = FUN_00b80311(iVar3,DAT_019871d0), iVar1 != 0)))) break;
    FUN_00b81119(iVar3,&param_1);
  }
  uVar2 = FUN_00b75ba6(iVar3);
  FUN_00b7ff44(2,uVar2);
  puVar4 = local_2c;
  uVar2 = FUN_00b75ba6(iVar3);
  FUN_00b7adf4(uVar2,puVar4);
  if (((local_24 == 0) || (local_c != 0)) || (local_10 == 0)) {
    iVar3 = FUN_00b75ba6(iVar3);
    return iVar3;
  }
  return local_10;
}



// 00b82a39  FUN_00b82a39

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
  
  FUN_00b810dd(param_1,&param_1);
  while( true ) {
    iVar3 = param_1;
    if (param_1 == 0) {
      return 0;
    }
    if ((((param_3 == 0) || (iVar1 = FUN_00b8027c(param_1), iVar1 != 0)) &&
        ((param_2 == 0 || (iVar1 = FUN_00b802ca(iVar3), iVar1 != 0)))) &&
       (((iVar1 = FUN_00b809cc(iVar3,&local_8), -1 < iVar1 && (local_8 != 0)) &&
        (iVar1 = FUN_00b80311(iVar3,DAT_019871d0), iVar1 != 0)))) break;
    FUN_00b81155(iVar3,&param_1);
  }
  uVar2 = FUN_00b75ba6(iVar3);
  FUN_00b7ff44(3,uVar2);
  puVar4 = local_2c;
  uVar2 = FUN_00b75ba6(iVar3);
  FUN_00b7adf4(uVar2,puVar4);
  if (((local_24 == 0) || (local_c != 0)) || (local_10 == 0)) {
    iVar3 = FUN_00b75ba6(iVar3);
    return iVar3;
  }
  return local_10;
}



// 00b82aea  FUN_00b82aea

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
      FUN_00b81119(iVar4,&param_1);
      iVar4 = param_1;
      if (param_1 == 0) break;
      if ((((param_3 == 0) || (iVar2 = FUN_00b8027c(param_1), iVar2 != 0)) &&
          ((param_2 == 0 || (iVar2 = FUN_00b802ca(iVar4), iVar2 != 0)))) &&
         (((iVar2 = FUN_00b809cc(iVar4,&local_8), -1 < iVar2 && (local_8 != 0)) &&
          (iVar2 = FUN_00b80311(iVar4,DAT_019871d0), iVar2 != 0)))) {
        uVar3 = FUN_00b75ba6(iVar4);
        FUN_00b7ff44(2,uVar3);
        puVar5 = local_2c;
        uVar3 = FUN_00b75ba6(iVar4);
        FUN_00b7adf4(uVar3,puVar5);
        if (((local_24 == 0) || (local_c != 0)) || (local_10 == 0)) {
          FUN_00b75ba6(iVar4);
          return;
        }
        return;
      }
    }
    FUN_00b81065(iVar1,&param_1);
    if (param_1 == 0) {
      FUN_00b82988(iVar1,param_2,param_3);
      return;
    }
  } while( true );
}



// 00b82bb0  FUN_00b82bb0

void FUN_00b82bb0(int param_1,int param_2,int param_3)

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
      FUN_00b81155(iVar4,&param_1);
      iVar4 = param_1;
      if (param_1 == 0) break;
      if ((((param_3 == 0) || (iVar2 = FUN_00b8027c(param_1), iVar2 != 0)) &&
          ((param_2 == 0 || (iVar2 = FUN_00b802ca(iVar4), iVar2 != 0)))) &&
         (((iVar2 = FUN_00b809cc(iVar4,&local_8), -1 < iVar2 && (local_8 != 0)) &&
          (iVar2 = FUN_00b80311(iVar4,DAT_019871d0), iVar2 != 0)))) {
        uVar3 = FUN_00b75ba6(iVar4);
        FUN_00b7ff44(3,uVar3);
        puVar5 = local_2c;
        uVar3 = FUN_00b75ba6(iVar4);
        FUN_00b7adf4(uVar3,puVar5);
        if (((local_24 == 0) || (local_c != 0)) || (local_10 == 0)) {
          FUN_00b75ba6(iVar4);
          return;
        }
        return;
      }
    }
    FUN_00b81065(iVar1,&param_1);
    if (param_1 == 0) {
      FUN_00b82a39(iVar1,param_2,param_3);
      return;
    }
  } while( true );
}



// 00b82c76  FUN_00b82c76

undefined4 FUN_00b82c76(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  if (param_2 == 0) {
    uVar1 = FUN_00b82aea(param_1,param_3,param_4);
  }
  else if (param_2 == 1) {
    uVar1 = FUN_00b82bb0(param_1,param_3,param_4);
  }
  else if (param_2 == 2) {
    uVar1 = FUN_00b82988(param_1,param_3,param_4);
  }
  else if (param_2 == 3) {
    uVar1 = FUN_00b82a39(param_1,param_3,param_4);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



// 00b82cd0  thunk_FUN_00b8275b
// (thunk/external - skipped)

// 00b82cd5  FUN_00b82cd5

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



// 00b82d3a  FUN_00b82d3a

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



// 00b82d9e  FUN_00b82d9e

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



// 00b82e9b  FUN_00b82e9b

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
      FUN_00b810a1(iVar3,&param_2);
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



// 00b82f00  FUN_00b82f00

int FUN_00b82f00(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int local_10;
  undefined4 local_c;
  int local_8;
  
  local_c = 0;
  iVar2 = FUN_00b82e9b(param_1,&local_c);
  uVar1 = local_c;
  if (-1 < iVar2) {
    FUN_00b816c7(local_c,param_2,&param_1);
    FUN_00b816c7(uVar1,param_4,&local_8);
    if (((param_1 < 0) || (local_8 < 0)) ||
       ((local_10 = param_1, param_3 != 0 &&
        (((FUN_00b816c7(uVar1,param_3,&local_10), local_10 < 0 || (local_10 < param_1)) ||
         (local_8 < local_10)))))) {
      iVar2 = -0x7ff8ffa9;
    }
    else {
      iVar2 = FUN_00b81691(uVar1,param_1,local_10,local_8,1,1);
    }
  }
  return iVar2;
}



// 00b82f8b  FUN_00b82f8b

undefined4 FUN_00b82f8b(undefined4 param_1,int param_2)

{
  int iVar1;
  
  while( true ) {
    if (param_2 < 0) {
      return 0x80300026;
    }
    iVar1 = FUN_00b82f00(param_1,(&PTR_u_Normal_00ff20d4)[param_2 * 4],0,
                         (&PTR_u_EndNormal_00ff20d8)[param_2 * 4]);
    if (-1 < iVar1) break;
    param_2 = (&DAT_00ff20dc)[param_2 * 4];
  }
  return 0;
}



// 00b82fc7  FUN_00b82fc7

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
      iVar2 = FUN_00b82f00(param_1,param_2,0,param_3);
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



// 00b83085  FUN_00b83085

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



// 00b830aa  FUN_00b830aa

undefined4 FUN_00b830aa(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    return 0;
  }
  uVar1 = FUN_00b82c76();
  return uVar1;
}



// 00b830bf  FUN_00b830bf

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



// 00b830e2  FUN_00b830e2

undefined1 FUN_00b830e2(undefined4 param_1)

{
  undefined1 uVar1;
  int iVar2;
  
  uVar1 = 0xff;
  iVar2 = FUN_00b82d3a(param_1);
  if (iVar2 != 0) {
    uVar1 = FUN_00b80a65(iVar2);
  }
  return uVar1;
}



// 00b83101  FUN_00b83101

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
      FUN_00b7fe0a();
      puVar4 = local_1c;
      uVar3 = FUN_00b75ba6(iVar1);
      FUN_00b7adf4(uVar3,puVar4);
      if (param_2 != 0) break;
      FUN_00b81065(iVar1,&param_1);
    } while (param_1 != 0);
    FUN_00b802a1(local_8);
    *(uint *)(iVar2 + 0x38) = *(uint *)(iVar2 + 0x38) & 0xfffffffb;
  }
  return;
}



// 00b83172  FUN_00b83172

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00b83172(void)

{
  if ((_DAT_019885ec & 1) == 0) {
    _DAT_019885ec = _DAT_019885ec | 1;
    FUN_00b85c85(&DAT_019885d8,0x3f800000);
    FUN_0098982e(&LAB_00f01495);
  }
  return &DAT_019885d8;
}



// 00b831a3  FUN_00b831a3

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00b831a3(void)

{
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if ((_DAT_01988604 & 1) == 0) {
    _DAT_01988604 = _DAT_01988604 | 1;
    local_10 = 0;
    local_c = 0;
    local_8 = 0;
    FUN_00b85c99(&DAT_019885f0,&local_10);
    FUN_0098982e(&LAB_00f014a0);
  }
  return &DAT_019885f0;
}



// 00b831e4  FUN_00b831e4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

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
    FUN_00b85c99(&DAT_01988608,&local_10);
    FUN_0098982e(&LAB_00f014ab);
  }
  return &DAT_01988608;
}



// 00b83225  FUN_00b83225

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00b83225(void)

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
    FUN_00b8621a(&DAT_01988620,&local_14);
    FUN_0098982e(&LAB_00f014b6);
  }
  return &DAT_01988620;
}



// 00b8326b  FUN_00b8326b

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00b8326b(void)

{
  if ((_DAT_0198864c & 1) == 0) {
    _DAT_0198864c = _DAT_0198864c | 1;
    FUN_00b85c71(&DAT_01988638,0);
    FUN_0098982e(&LAB_00f014c1);
  }
  return &DAT_01988638;
}



// 00b83298  FUN_00b83298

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



// 00b832cf  FUN_00b832cf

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



// 00b83310  FUN_00b83310

undefined4 FUN_00b83310(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01988548);
  if (param_1 == 0) {
    uVar2 = DAT_019885b4;
  }
  else {
    iVar1 = FUN_00b8207e(param_1);
    if (iVar1 != -1) {
      uVar2 = **(undefined4 **)(DAT_01988598 + iVar1 * 4);
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01988548);
  return uVar2;
}



// 00b8335a  FUN_00b8335a

void FUN_00b8335a(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00b8239a(param_1,param_2,param_3,param_4,&param_4);
  return;
}



// 00b83376  FUN_00b83376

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



// 00b833aa  FUN_00b833aa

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
    iVar2 = FUN_00b86973(local_8,&local_c,&local_14);
  }
  else {
    local_14 = FUN_00b8691a(local_8);
    iVar2 = FUN_00b868a4(local_8,&local_c);
  }
  puVar1 = param_2;
  if (iVar2 < 0) {
    FUN_00b8694b(local_8);
    return iVar2;
  }
  iVar2 = FUN_00b81e0e(local_c,param_2);
  if (local_10 == 0) {
    if (local_c != 0) {
      FUN_00427720(local_c);
      goto LAB_00b83443;
    }
  }
  else {
    FUN_00b868c7(local_8,local_c);
LAB_00b83443:
    local_c = 0;
  }
  FUN_00b8694b(local_8);
  local_8 = 0;
  if (iVar2 < 0) {
    return iVar2;
  }
  iVar3 = FUN_00b75c98();
  if (iVar3 == 0) {
    return iVar2;
  }
  iVar3 = FUN_00b99ad7(*puVar1);
  if ((*(byte *)(iVar3 + 0xc) & 2) == 0) {
    return iVar2;
  }
  iVar3 = FUN_00b874c7(param_1,&local_8,&local_10);
  if (iVar3 < 0) {
    return iVar2;
  }
  if (local_10 == 0) {
    iVar3 = FUN_00b86973(local_8,&local_c,&local_14);
  }
  else {
    local_14 = FUN_00b8691a(local_8);
    iVar3 = FUN_00b868a4(local_8,&local_c);
  }
  if (iVar3 < 0) {
    FUN_00b8694b(local_8);
    return iVar2;
  }
  iVar2 = FUN_00b81e0e(local_c,&param_1);
  if (local_10 == 0) {
    if (local_c == 0) goto LAB_00b834fd;
    FUN_00427720(local_c);
  }
  else {
    FUN_00b868c7(local_8,local_c);
  }
  local_c = 0;
LAB_00b834fd:
  FUN_00b8694b(local_8);
  local_8 = 0;
  if (-1 < iVar2) {
    uVar4 = FUN_00b99ad7(param_1);
    iVar2 = FUN_00b99b52(uVar4);
    FUN_00b81e77(param_1);
    if (-1 < iVar2) {
      return iVar2;
    }
  }
  FUN_00b81e77(*param_2);
  return iVar2;
}



// 00b8353d  FUN_00b8353d

void FUN_00b8353d(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_8;
  
  local_8 = 0;
  FUN_00b81065(param_1,&local_8);
  FUN_00b824c4(param_1,local_8,param_2);
  return;
}



// 00b83563  FUN_00b83563

void FUN_00b83563(void)

{
  int *in_ECX;
  int iVar1;
  
  if (*in_ECX != 0) {
    iVar1 = 0;
    if (0 < in_ECX[2]) {
      do {
        FUN_00b751b5();
        iVar1 = iVar1 + 1;
      } while (iVar1 < in_ECX[2]);
    }
    FUN_00427720(*in_ECX);
    *in_ECX = 0;
  }
  if (in_ECX[1] != 0) {
    FUN_00427720(in_ECX[1]);
    in_ECX[1] = 0;
  }
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  return;
}



// 00b835ae  FUN_00b835ae

void FUN_00b835ae(void)

{
  int *in_ECX;
  int iVar1;
  
  if (*in_ECX != 0) {
    iVar1 = 0;
    if (0 < in_ECX[2]) {
      do {
        FUN_00b751b5();
        iVar1 = iVar1 + 1;
      } while (iVar1 < in_ECX[2]);
    }
    FUN_00427720(*in_ECX);
    *in_ECX = 0;
  }
  if (in_ECX[1] != 0) {
    FUN_00427720(in_ECX[1]);
    in_ECX[1] = 0;
  }
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  return;
}



// 00b835f9  FUN_00b835f9

undefined4 FUN_00b835f9(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *in_ECX;
  void *pvVar3;
  
  if ((param_1 < 0) || (in_ECX[2] <= param_1)) {
    uVar2 = 0;
  }
  else {
    FUN_00b751b5();
    if (param_1 != in_ECX[2] + -1) {
      pvVar3 = (void *)(*in_ECX + param_1 * 0xc);
      memmove(pvVar3,(void *)((int)pvVar3 + 0xc),(in_ECX[2] - param_1) * 0xc - 0xc);
      pvVar3 = (void *)(in_ECX[1] + param_1 * 4);
      memmove(pvVar3,(void *)((int)pvVar3 + 4),(in_ECX[2] - param_1) * 4 - 4);
    }
    iVar1 = FUN_00427740(*in_ECX,(in_ECX[2] + -1) * 0xc);
    if ((iVar1 != 0) || (in_ECX[2] == 1)) {
      *in_ECX = iVar1;
    }
    iVar1 = FUN_00427740(in_ECX[1],in_ECX[2] * 4 + -4);
    if ((iVar1 != 0) || (in_ECX[2] == 1)) {
      in_ECX[1] = iVar1;
    }
    in_ECX[2] = in_ECX[2] + -1;
    in_ECX[3] = in_ECX[2];
    uVar2 = 1;
  }
  return uVar2;
}



// 00b836b3  FUN_00b836b3

undefined4 FUN_00b836b3(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *in_ECX;
  void *pvVar3;
  
  if ((param_1 < 0) || (in_ECX[2] <= param_1)) {
    uVar2 = 0;
  }
  else {
    FUN_00b751b5();
    if (param_1 != in_ECX[2] + -1) {
      pvVar3 = (void *)(*in_ECX + param_1 * 0xc);
      memmove(pvVar3,(void *)((int)pvVar3 + 0xc),(in_ECX[2] - param_1) * 0xc - 0xc);
      pvVar3 = (void *)(in_ECX[1] + param_1 * 8);
      memmove(pvVar3,(void *)((int)pvVar3 + 8),(in_ECX[2] - param_1) * 8 - 8);
    }
    iVar1 = FUN_00427740(*in_ECX,(in_ECX[2] + -1) * 0xc);
    if ((iVar1 != 0) || (in_ECX[2] == 1)) {
      *in_ECX = iVar1;
    }
    iVar1 = FUN_00427740(in_ECX[1],in_ECX[2] * 8 + -8);
    if ((iVar1 != 0) || (in_ECX[2] == 1)) {
      in_ECX[1] = iVar1;
    }
    in_ECX[2] = in_ECX[2] + -1;
    in_ECX[3] = in_ECX[2];
    uVar2 = 1;
  }
  return uVar2;
}



// 00b8376d  FUN_00b8376d

void FUN_00b8376d(undefined4 *param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  return;
}



// 00b8377f  FUN_00b8377f

void FUN_00b8377f(undefined4 *param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  return;
}



// 00b837a1  FUN_00b837a1

bool FUN_00b837a1(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_00b7f3dc(param_1);
  if (iVar1 != 0) {
    *(undefined4 *)(in_ECX + 0xc) = param_2;
  }
  return iVar1 != 0;
}



// 00b837bf  FUN_00b837bf

void FUN_00b837bf(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0xc);
  if (iVar1 != 0) {
    thunk_FUN_00b99ca2();
    FUN_00427720(iVar1);
  }
  FUN_00b751b5();
  return;
}



// 00b837e0  FUN_00b837e0

bool FUN_00b837e0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_00b7f3dc(param_1);
  if (iVar1 != 0) {
    FUN_00b82328(param_2);
  }
  return iVar1 != 0;
}



// 00b83802  FUN_00b83802

void FUN_00b83802(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_00b837bf();
  if ((param_1 & 1) != 0) {
    FUN_00427720(in_ECX);
  }
  return;
}



// 00b8381d  FUN_00b8381d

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
      FUN_00b77c23(param_1,&local_8);
      if (local_8 != 0) {
        FUN_00b833aa(local_8,&local_c);
        uVar2 = FUN_00b99ad7(local_c);
        FUN_00427720(local_8);
      }
    }
  }
  return uVar2;
}



// 00b8386f  FUN_00b8386f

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
                thunk_FUN_00b85cb4(local_34);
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
              thunk_FUN_00b85cb4(local_34);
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
      local_20 = (byte *)FUN_00b9a6c7(iVar3,local_c,&local_14);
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
          FUN_00b80546((int)*(char *)(iVar7 + 5),(int)*(char *)(iVar7 + 6),(int)*(char *)(iVar7 + 7)
                      );
          iVar7 = 0;
          local_10 = (undefined ***)0x0;
          if (0 < (int)local_c) {
            do {
              iVar5 = FUN_00b85eb9(local_14,*(int *)(param_1 + 0xc + *(int *)(iVar4 + 0x18)) + iVar7
                                  );
              if (iVar5 < 0) {
                FUN_00b9a63d(local_20,iVar3,local_c);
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
      FUN_00b7e197(param_3,local_20,iVar3,param_4,param_5);
      if (param_4 != 0) {
        *(byte **)(iVar4 + 0x1c) = pbVar6;
      }
    }
    else {
      FUN_00b7e197(param_3,*(int *)(iVar4 + 0x1c),*(undefined4 *)(iVar4 + 0x14),1,param_5);
    }
    iVar4 = 0;
  }
  return iVar4;
}



// 00b83afe  FUN_00b83afe

int FUN_00b83afe(int param_1,short *param_2,undefined4 *param_3,float param_4)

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
  FUN_00b81065(param_1,&local_10);
  if (local_10 == 0) {
    return -0x7ff8ffa9;
  }
  uVar2 = FUN_00b7acff(L"XuiTransition");
  iVar3 = FUN_00b75ade(local_10,uVar2);
  if (iVar3 != 0) {
    FUN_00b813a5(iVar4,&param_1);
    return -0x7fff0001;
  }
  iVar4 = FUN_00b807de(iVar4);
  if (iVar4 == 0) {
    return -0x7fcffff6;
  }
  local_14 = iVar4;
  FUN_00b7ff70(param_3,param_4);
  puVar8 = local_48;
  uVar2 = FUN_00b75ba6(param_1);
  iVar3 = FUN_00b7adf4(uVar2,puVar8);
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
    uVar2 = FUN_00b8016b(param_1);
    iVar4 = FUN_00b8335a(psVar1,uVar2,puVar7,puVar5);
    fVar6 = param_4;
    if ((-1 < iVar4) && (*(int *)((int)param_4 + 0x1c) < 1)) {
      fVar6 = 0.0;
    }
    if (fVar6 != 0.0) {
      local_c = 0;
      iVar4 = FUN_00b7bcff(L"XuiTransition",&local_8);
      if (-1 < iVar4) {
        FUN_00b75505(local_8,&local_c);
        if (local_c == 0) {
          iVar4 = -0x7fff0001;
        }
        else {
          FUN_00b8bee0(param_3);
          FUN_00b8bef3(local_20);
          if ((local_20 == 2) ||
             (iVar4 = FUN_00b90a0a(param_1,*(undefined4 *)((int)fVar6 + 0x20)), -1 < iVar4)) {
            if ((*(int *)((int)fVar6 + 8) != 0) &&
               ((0 < **(int **)((int)fVar6 + 8) &&
                (iVar3 = FUN_00b8069e(*(int **)((int)fVar6 + 8) + 2,&local_34,&param_3,&param_4),
                -1 < iVar3)))) {
              FUN_00b80237(param_1,&local_18,&local_1c);
              if (0.01 < (float)param_3) {
                param_2 = (short *)(local_34 / (float)param_3);
                local_34 = (float)param_2 * local_18;
              }
              if (0.01 < param_4) {
                param_2 = (short *)(local_30 / param_4);
                local_30 = (float)param_2 * local_1c;
              }
              FUN_00b81355(param_1,&local_34);
            }
            FUN_00b80f2f(1);
            FUN_00b81119(param_1,&param_3);
            FUN_00b81191(local_10,local_8,param_1,param_3);
            if (iVar4 < 0) {
              FUN_00b80f2f(0);
            }
            else {
              FUN_00b8103f(param_1);
              iVar4 = FUN_00b81017(local_8,param_1);
              FUN_00b80f2f(0);
              if (-1 < iVar4) {
                puVar5 = (undefined4 *)FUN_00427700(0x48);
                if (puVar5 == (undefined4 *)0x0) {
                  param_3 = (undefined4 *)0x0;
                }
                else {
                  *puVar5 = 1;
                  FUN_00b80073();
                  param_3 = puVar5 + 1;
                }
                if (param_3 == (undefined4 *)0x0) {
                  iVar4 = -0x7ff8fff2;
                }
                else {
                  iVar4 = FUN_00b8386f(param_1,*(undefined4 *)((int)fVar6 + 0x20),param_3,0,0);
                  if (-1 < iVar4) {
                    iVar4 = FUN_00427700(0x50);
                    if (iVar4 == 0) {
                      iVar4 = 0;
                    }
                    else {
                      iVar4 = FUN_00b800b3();
                    }
                    if (iVar4 != 0) {
                      FUN_00b7f182(iVar4,param_3,1);
                      FUN_00b815d7(local_8,iVar4);
                      uVar2 = FUN_00b7df70(iVar4);
                      FUN_00b81691(local_8,0,0,uVar2,1,0);
                      FUN_00b7ebae(iVar4,0);
                      *(uint *)(local_14 + 0x38) = *(uint *)(local_14 + 0x38) | 2;
                      return 0;
                    }
                    iVar4 = -0x7ff8fff2;
                  }
                  FUN_00b7ecc0(3);
                }
              }
            }
          }
        }
      }
      if (local_8 == 0) {
        return iVar4;
      }
      FUN_00b7bd38(local_8);
      return iVar4;
    }
    iVar4 = local_14;
  }
  if ((*(byte *)(iVar4 + 0x38) & 1) == 0) {
    FUN_00b82549(param_1,param_3,local_20);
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



// 00b83e1d  FUN_00b83e1d

int FUN_00b83e1d(int param_1,undefined4 param_2,int param_3)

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
  FUN_00b7fca8(&local_8);
  iVar2 = FUN_00b7adf4(uVar1,local_1c);
  if (-1 < iVar2) {
    if (local_8 == 0) {
      if (local_14 == 0) {
        param_1 = 0;
        FUN_00b810a1(uVar1,&param_1);
        if (param_1 != 0) {
          do {
            iVar3 = FUN_00b83e1d(param_1,param_2,param_3);
            if (iVar3 == 0) break;
            FUN_00b81119(param_1,&param_1);
          } while (param_1 != 0);
          if (param_1 != 0) goto LAB_00b83eaf;
        }
      }
      iVar2 = -0x7fffbffb;
    }
    else {
      iVar2 = FUN_00b8275b(uVar1,param_2);
    }
  }
LAB_00b83eaf:
  if (param_3 != 0) {
    DAT_01988590 = DAT_01988590 + -1;
  }
  return iVar2;
}



// 00b83ec3  FUN_00b83ec3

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
    iVar2 = FUN_00b86a58(&local_8,param_1,iVar2);
    if (iVar2 < 0) {
      FUN_00427720(local_8);
      goto LAB_00b83f0b;
    }
    iVar2 = FUN_00b7f3dc(local_8);
    FUN_00427720(local_8);
  }
  else {
    iVar2 = FUN_00b7f3dc(iVar2);
  }
  if (iVar2 == 0) {
    iVar2 = -0x7ff8fff2;
  }
  else {
    param_2 = 0;
    iVar2 = FUN_00b7cd35(0,&param_2,0,param_5);
    if (-1 < iVar2) {
      param_1 = 0;
      FUN_00b810a1(param_2,&param_1);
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
            FUN_00b81119(iVar1,&param_1);
            if ((iVar1 != iVar2) || (param_1 != 0)) {
              FUN_00b813a5(iVar1,&param_1);
            }
            goto LAB_00b83fe6;
          }
          FUN_00b81119(iVar1,&param_1);
        } while (param_1 != 0);
        iVar4 = 0;
LAB_00b83fe6:
        if (iVar4 != 0) {
          iVar2 = FUN_00b801ce(iVar4,0);
          if (iVar2 < 0) {
            iVar4 = param_2;
          }
          else {
            FUN_00b80f2f(1);
            FUN_00b8103f(iVar4);
            FUN_00b7bd38(param_2);
            param_2 = 0;
            FUN_00b80f2f(0);
            iVar2 = FUN_00b8353d(iVar4,param_3);
            if (-1 < iVar2) {
              if ((param_5 & 2) != 0) {
                FUN_00b7fb11(0x29);
                FUN_00b7bdd2(iVar4,extraout_ECX);
              }
              *param_4 = iVar4;
              FUN_00b751b5();
              return 0;
            }
          }
          FUN_00b7bd38(iVar4);
          goto LAB_00b83f0b;
        }
      }
      FUN_00b7bd38(param_2);
      iVar2 = -0x7fcffff6;
    }
  }
LAB_00b83f0b:
  FUN_00b751b5();
  return iVar2;
}



// 00b84080  FUN_00b84080

void FUN_00b84080(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00b83ec3(param_1,param_2,param_3,param_4,0);
  return;
}



// 00b8409a  FUN_00b8409a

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



// 00b840d9  FUN_00b840d9

int FUN_00b840d9(undefined4 param_1,uint *param_2,uint *param_3,int param_4,undefined4 param_5)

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
    puVar4 = (uint *)FUN_00427700(-(uint)(0xfffffffb < uVar10) | uVar10 + 4);
    if (puVar4 != (uint *)0x0) {
      puVar11 = puVar4 + 1;
      *puVar4 = uVar12;
      param_2 = puVar11;
      while (uVar12 = uVar12 - 1, -1 < (int)uVar12) {
        FUN_00b9a60a(param_2);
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
          psVar6 = (short *)FUN_00427700(((int)psVar5 - (int)psVar6 >> 1) * 2 + 2);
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
            uVar7 = FUN_00b80627(*(undefined4 *)(iVar8 + 0xc + *(int *)(iVar9 + 0xc)),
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
      param_3 = (uint *)FUN_00427700(-(uint)(0xfffffffb < uVar10) | uVar10 + 4);
      if (param_3 == (uint *)0x0) {
        param_3 = (uint *)0x0;
      }
      else {
        *param_3 = uVar12;
        param_3 = param_3 + 1;
        uVar10 = uVar12;
        while (uVar10 = uVar10 - 1, -1 < (int)uVar10) {
          FUN_00b80073();
        }
      }
      if (param_3 == (uint *)0x0) goto LAB_00b8416b;
      local_c = 0;
      if (0 < (int)uVar12) {
        local_8 = 0;
        param_2 = param_3;
        do {
          iVar8 = FUN_00b8409a(param_1,*(int *)(iVar9 + 0x20) + local_8,param_2,param_4,param_5);
          if (iVar8 < 0) {
            FUN_00b7ecc0(3);
            return iVar8;
          }
          local_c = local_c + 1;
          param_2 = param_2 + 0x11;
          local_8 = local_8 + 0x20;
        } while (local_c < (int)uVar12);
      }
      FUN_00b7f182(iVar3,param_3,uVar12);
    }
    iVar9 = 0;
  }
  return iVar9;
}



// 00b84306  FUN_00b84306

undefined4 FUN_00b84306(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00b807de(param_1);
  if (iVar1 == 0) {
    uVar2 = 0x8030000a;
  }
  else {
    uVar2 = FUN_00b83afe(param_1,*(undefined4 *)(iVar1 + 0x30),4,2);
  }
  return uVar2;
}



// 00b8432d  FUN_00b8432d

undefined4 FUN_00b8432d(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00b807de(param_1);
  if (iVar1 == 0) {
    uVar2 = 0x8030000a;
  }
  else {
    uVar2 = FUN_00b83afe(param_1,*(undefined4 *)(iVar1 + 0x34),3,0);
  }
  return uVar2;
}



// 00b84354  FUN_00b84354

undefined4 FUN_00b84354(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00b807de(param_1);
  if (iVar1 == 0) {
    uVar2 = 0x8030000a;
  }
  else {
    uVar2 = FUN_00b83afe(param_1,*(undefined4 *)(iVar1 + 0x2c),1,0);
  }
  return uVar2;
}



// 00b8437b  FUN_00b8437b

undefined4 FUN_00b8437b(undefined4 param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00b807de(param_1);
  if (iVar1 == 0) {
    uVar2 = 0x8030000a;
  }
  else if (param_2 < 3) {
    uVar2 = FUN_00b83afe(param_1,*(undefined4 *)(iVar1 + 0x28),2,param_2);
  }
  else {
    uVar2 = 0x80070057;
  }
  return uVar2;
}



// 00b843b2  FUN_00b843b2

undefined4 FUN_00b843b2(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00b8207e(param_1);
  if (iVar1 == -1) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_00b835f9(iVar1);
  }
  return uVar2;
}



// 00b843d8  FUN_00b843d8

undefined4 FUN_00b843d8(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00b820ff(param_1);
  if (iVar1 == -1) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_00b836b3(iVar1);
  }
  return uVar2;
}



// 00b843fe  FUN_00b843fe

void FUN_00b843fe(int param_1,undefined4 *param_2,undefined4 *param_3)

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



// 00b8442b  FUN_00b8442b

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



// 00b84488  FUN_00b84488

void FUN_00b84488(void)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < DAT_0198859c) {
    do {
      iVar1 = *(int *)(DAT_01988598 + iVar2 * 4);
      if (iVar1 != 0) {
        FUN_00b837bf();
        FUN_00427720(iVar1);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < DAT_0198859c);
  }
  FUN_00b83563();
  return;
}



// 00b844c2  FUN_00b844c2

int FUN_00b844c2(undefined4 *param_1,int *param_2,int param_3,undefined4 param_4,undefined4 param_5,
                int *param_6,int param_7)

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
  
  FUN_00b85c4f(local_34);
  *param_2 = 0;
  local_8 = 0;
  iVar4 = FUN_00b7bcff(*param_1,&local_8);
  if (iVar4 < 0) {
    thunk_FUN_00b85cb4(local_34);
    return iVar4;
  }
  if ((param_3 == 0) && (iVar4 = FUN_00b75b31(local_8,DAT_019871c4), iVar4 != 0)) {
    local_c = 0;
    iVar4 = FUN_00b75505(iVar4,&local_c);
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
    iVar5 = FUN_00b803d3(&local_20,piVar1[1] * iVar4 + 8 + (int)piVar1,&local_10);
    if (iVar5 < 0) goto LAB_00b84750;
    iVar4 = iVar4 + 1;
  }
  if (local_10 != 0) {
    local_c = 0;
    local_c = FUN_00b7acff(local_10);
    if (((local_c == 0) && (DAT_019872a4 != (int *)0x0)) &&
       (iVar4 = (**(code **)(*DAT_019872a4 + 4))(DAT_019872a4,local_10,&local_c), iVar4 < 0)) {
      local_c = 0;
    }
    iVar4 = FUN_00b755d5(local_8);
    if ((local_c != 0) && (local_c != iVar4)) {
      iVar4 = FUN_00b77ca5(local_c,iVar4);
      if (iVar4 == 0) {
        FUN_00b813a5(local_8,&param_1);
        iVar5 = -0x7fcfffea;
      }
      else {
        local_14 = 0;
        iVar5 = FUN_00b7b9cc(local_10,local_8,&local_14);
        if (-1 < iVar5) {
          local_8 = local_14;
          goto LAB_00b84615;
        }
      }
LAB_00b84750:
      if (local_8 != 0) {
        FUN_00b7bd38(local_8);
      }
      thunk_FUN_00b85cb4(local_34);
      return iVar5;
    }
  }
LAB_00b84615:
  FUN_00b75693(local_8,L"DesignTime",&local_18);
  FUN_00b75993(local_8,local_18,0,local_34);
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
      thunk_FUN_00b85cb4(local_34);
      return 0;
    }
    iVar4 = FUN_00427700(0x50);
    if (iVar4 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = FUN_00b800b3();
    }
    if (iVar4 == 0) {
      iVar5 = -0x7ff8fff2;
    }
    else {
      iVar5 = FUN_00b840d9(local_8,puVar3,iVar4,param_4,param_5);
      if (-1 < iVar5) {
        if (param_3 != 0) {
          FUN_00b7def3(iVar4,0,0,0xffffffff,1,1);
        }
        iVar5 = FUN_00b815d7(local_8,iVar4);
        if (-1 < iVar5) goto LAB_00b8476a;
      }
      thunk_FUN_00b7f1a5(iVar4);
      FUN_00427720(iVar4);
    }
    goto LAB_00b84750;
  }
  iVar5 = FUN_00b844c2(piVar2[1] * local_c + 8 + (int)piVar2,&param_6,param_3,param_4,param_5,piVar1
                       ,param_7);
  if ((iVar5 < 0) || (iVar5 = FUN_00b81017(local_8,param_6), iVar5 < 0)) goto LAB_00b84750;
  iVar4 = FUN_00b80311(param_6,DAT_019871c4);
  if ((iVar4 != 0) && ((param_7 == 0 && (FUN_00b75993(param_6,local_18,0,local_34), local_30 == 0)))
     ) {
    *(int *)(iVar4 + 8) = *piVar1;
    *piVar1 = *piVar1 + 1;
  }
  local_c = local_c + 1;
  goto LAB_00b84648;
}



// 00b84784  FUN_00b84784

undefined4 FUN_00b84784(CModuleInfo *param_1)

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
    iVar1 = FUN_00427740(*(undefined4 *)in_ECX,iVar2 * 0xc);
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



// 00b847cd  FUN_00b847cd

int FUN_00b847cd(undefined4 param_1,int *param_2,int param_3,undefined4 param_4,undefined4 param_5,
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
    FUN_00b80f2f(1);
    param_2 = (int *)0x0;
    local_8 = 1;
    iVar3 = FUN_00b844c2(param_1,&param_2,param_4,param_5,param_6,&local_8,0);
    FUN_00b80f2f(0);
    iVar2 = (int)param_2;
    if (-1 < iVar3) {
      if ((param_3 == 0) || (param_2 = (int *)FUN_00b8353d(param_2,0), -1 < (int)param_2)) {
        iVar3 = FUN_00b80311(iVar2,DAT_019871c4);
        if (iVar3 != 0) {
          *(undefined4 *)(iVar3 + 8) = local_8;
        }
        *piVar1 = iVar2;
        iVar3 = 0;
      }
      else {
        FUN_00b7bd38(iVar2);
        iVar3 = (int)param_2;
      }
    }
  }
  return iVar3;
}



// 00b84861  FUN_00b84861

void FUN_00b84861(undefined4 param_1,undefined4 param_2)

{
  FUN_00b83e1d(param_1,0xff,param_2);
  return;
}



// 00b84876  FUN_00b84876

int FUN_00b84876(int param_1,int param_2,undefined4 param_3)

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
        bVar1 = FUN_00b830e2(param_1);
        param_3 = CONCAT31(param_3._1_3_,bVar1);
      }
      iVar2 = FUN_00b803aa(uVar3,0);
      if (iVar2 == 0) {
        param_2 = 0;
        FUN_00b81065(uVar3,&param_2);
        if (param_2 == 0) {
          if (param_1 == 0) {
            return -0x7fcffff5;
          }
          iVar2 = FUN_00b81017(param_1,uVar3);
          if (iVar2 < 0) {
            return iVar2;
          }
        }
        FUN_00b7fb11(0x29);
        FUN_00b7bdd2(uVar3,extraout_ECX);
        if (bVar1 != 0xfe) {
          FUN_00b83e1d(uVar3,param_3,1);
        }
        FUN_00b80f6b(uVar3,0);
        FUN_00b84354(uVar3);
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



// 00b84943  FUN_00b84943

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
      FUN_00b7adf4(uVar3,local_1c);
      if (local_8 == 0) {
        iVar2 = 1;
      }
      else {
        iVar2 = FUN_00b803aa(local_8,uVar3);
        if (iVar2 == 0) {
          FUN_00b80e46(uVar3);
          param_1 = 0;
          FUN_00b81065(local_8,&param_1);
          if (param_1 == 0) {
            FUN_00b81065(uVar3,&param_1);
            if (param_1 == 0) {
              return -0x7fcffff5;
            }
            FUN_00b81119(uVar3,&param_3);
            iVar2 = FUN_00b81191(param_1,local_8,uVar3,param_3);
            if (iVar2 < 0) {
              return iVar2;
            }
          }
          FUN_00b7fb11(0x29);
          FUN_00b7bdd2(local_8,extraout_ECX);
          if ((byte)param_4 != -2) {
            FUN_00b83e1d(local_8,param_4,1);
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



// 00b84a8e  FUN_00b84a8e

int FUN_00b84a8e(int param_1,int param_2,undefined4 param_3)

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
    uVar2 = FUN_00b830e2(uVar3);
    param_3 = CONCAT31(param_3._1_3_,uVar2);
  }
  iVar5 = FUN_00b80385(uVar3);
  param_1 = iVar5;
  param_2 = iVar5;
  for (; iVar5 != iVar4; iVar5 = FUN_00b80385(iVar5)) {
    if (iVar5 == 0) {
      return -0x7fff0001;
    }
    param_1 = iVar5;
  }
  FUN_00b80e46(uVar3);
  if (iVar5 != param_2) {
    uVar6 = FUN_00b803aa(uVar3,iVar5);
    FUN_00b803aa(param_1,0);
    FUN_00b7bd38(uVar6);
  }
  param_1 = 0;
  FUN_00b81065(iVar4,&param_1);
  if (param_1 == 0) {
    FUN_00b81065(uVar3,&param_1);
    if (param_1 == 0) {
      return -0x7fcffff5;
    }
    FUN_00b81155(uVar3,&param_2);
    iVar5 = FUN_00b81191(param_1,iVar4,param_2,uVar3);
    if (iVar5 < 0) {
      return iVar5;
    }
    FUN_00b7fb11(0x29);
    FUN_00b7bdd2(iVar4,extraout_ECX);
  }
  FUN_00b83101(uVar3,iVar4);
  FUN_00b7fea0(uVar3);
  FUN_00b7adf4(iVar4,local_1c);
  if ((byte)param_3 != -2) {
    FUN_00b83e1d(iVar4,param_3,1);
  }
  FUN_00b80f6b(uVar3,0);
  FUN_00b80f6b(iVar4,0);
  iVar5 = FUN_00b80311(iVar4,DAT_019871d8);
  if (iVar5 != 0) {
    *(undefined4 *)(iVar5 + 0x24) = uVar3;
  }
  FUN_00b84306(uVar3);
  FUN_00b8432d(iVar4);
  return 0;
}



// 00b84c34  FUN_00b84c34

void FUN_00b84c34(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  FUN_00b847cd(param_1,param_2,param_3,param_4,param_5,param_1);
  return;
}



// 00b84c52  FUN_00b84c52

int FUN_00b84c52(uint param_1,undefined4 param_2,undefined4 *param_3,uint param_4)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int local_8;
  
  *param_3 = 0;
  uVar5 = param_4 & 1;
  iVar3 = FUN_00b8239a(param_1,param_2,&param_4,&param_1,&local_8);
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
      param_3 = (undefined4 *)FUN_00b847cd(uVar2,param_3,0,uVar5 == 0,1,uVar4);
      *(uint *)(uVar2 + 0x24) = *(uint *)(uVar2 + 0x24) & 0xfffffffe;
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01988560);
      iVar3 = (int)param_3;
      if ((local_8 != 0) && (-1 < (int)param_3)) {
        FUN_00b8019f(*puVar1,param_2);
        iVar3 = (int)param_3;
      }
    }
    else {
      iVar3 = -0x7fcfffdb;
    }
  }
  return iVar3;
}



// 00b84cee  FUN_00b84cee

void FUN_00b84cee(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00b84c52(param_1,param_2,param_3,0);
  return;
}



// 00b84d04  FUN_00b84d04

undefined4 FUN_00b84d04(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01988530);
  iVar2 = FUN_00b820ff(param_1);
  if (iVar2 < 0) {
    uVar3 = 0x80004005;
  }
  else {
    puVar1 = (undefined4 *)(DAT_019885a8 + iVar2 * 8);
    FUN_00b97252(*puVar1);
    iVar2 = puVar1[1];
    if (iVar2 != 0) {
      FUN_00b97252(iVar2);
    }
    FUN_00b843d8(param_1);
    uVar3 = 0;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01988530);
  return uVar3;
}



// 00b84d67  FUN_00b84d67

undefined4 FUN_00b84d67(undefined4 param_1,undefined4 param_2)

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
  iVar1 = FUN_00b7f3dc(param_1);
  if (iVar1 == 0) {
LAB_00b84d8b:
    FUN_00b751b5();
    uVar2 = 0;
  }
  else {
    iVar1 = in_ECX[2];
    if (in_ECX[3] < iVar1 + 1) {
      iVar1 = FUN_00427740(*in_ECX,(iVar1 + 1) * 0xc);
      if (iVar1 == 0) goto LAB_00b84d8b;
      *in_ECX = iVar1;
      iVar1 = FUN_00427740(in_ECX[1],in_ECX[2] * 4 + 4);
      if (iVar1 != 0) {
        in_ECX[1] = iVar1;
        iVar1 = in_ECX[2];
        in_ECX[3] = iVar1 + 1;
        goto LAB_00b84de7;
      }
    }
    else {
LAB_00b84de7:
      FUN_00b843fe(iVar1,&local_10,param_2);
      in_ECX[2] = in_ECX[2] + 1;
      local_10 = 0;
      local_c = 0;
      local_8 = 0;
      uVar2 = 1;
    }
    FUN_00b751b5();
  }
  return uVar2;
}



// 00b84e07  FUN_00b84e07

undefined4 FUN_00b84e07(undefined4 param_1,undefined4 param_2)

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
  iVar1 = FUN_00b7f3dc(param_1);
  if (iVar1 == 0) {
LAB_00b84e2b:
    FUN_00b751b5();
    uVar2 = 0;
  }
  else {
    iVar1 = in_ECX[2];
    if (in_ECX[3] < iVar1 + 1) {
      iVar1 = FUN_00427740(*in_ECX,(iVar1 + 1) * 0xc);
      if (iVar1 == 0) goto LAB_00b84e2b;
      *in_ECX = iVar1;
      iVar1 = FUN_00427740(in_ECX[1],in_ECX[2] * 8 + 8);
      if (iVar1 != 0) {
        in_ECX[1] = iVar1;
        iVar1 = in_ECX[2];
        in_ECX[3] = iVar1 + 1;
        goto LAB_00b84e87;
      }
    }
    else {
LAB_00b84e87:
      FUN_00b8442b(iVar1,&local_10,param_2);
      in_ECX[2] = in_ECX[2] + 1;
      local_10 = 0;
      local_c = 0;
      local_8 = 0;
      uVar2 = 1;
    }
    FUN_00b751b5();
  }
  return uVar2;
}



// 00b84ea7  FUN_00b84ea7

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
  iVar1 = FUN_00b7f3dc(param_1);
  if (iVar1 != 0) {
    uVar2 = FUN_00b84784(&local_10);
    local_10 = 0;
    local_c = 0;
    local_8 = 0;
  }
  FUN_00b751b5();
  return uVar2;
}



// 00b84ef3  FUN_00b84ef3

undefined4 FUN_00b84ef3(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_8;
  
  puVar1 = param_1;
  local_8 = 0;
  uVar2 = FUN_00b8381d(param_1);
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01988548);
  if (param_2 == 0) {
    iVar3 = FUN_00b837e0(puVar1,uVar2);
    if (iVar3 == 0) {
      local_8 = 0x8007000e;
    }
    goto LAB_00b84ffb;
  }
  iVar3 = FUN_00b8207e(param_2);
  if (iVar3 == -1) {
    if (puVar1 == (undefined4 *)0x0) goto LAB_00b84ffb;
    param_1 = (undefined4 *)FUN_00427700(0x10);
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
      iVar3 = FUN_00b837a1(puVar1,uVar2);
      if ((iVar3 == 0) || (iVar3 = FUN_00b84d67(param_2,&param_1), iVar3 == 0)) {
        local_8 = 0x8007000e;
        FUN_00b837bf();
        FUN_00427720(param_1);
      }
      goto LAB_00b84ffb;
    }
  }
  else {
    iVar3 = *(int *)(DAT_01988598 + iVar3 * 4);
    if (puVar1 == (undefined4 *)0x0) {
      if (iVar3 != 0) {
        FUN_00b837bf();
        FUN_00427720(iVar3);
      }
      FUN_00b843b2(param_2);
      goto LAB_00b84ffb;
    }
    iVar3 = FUN_00b837e0(puVar1,uVar2);
    if (iVar3 != 0) goto LAB_00b84ffb;
  }
  local_8 = 0x8007000e;
LAB_00b84ffb:
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01988548);
  return local_8;
}



// 00b8500f  FUN_00b8500f

undefined4 FUN_00b8500f(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_c;
  int local_8;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01988530);
  iVar1 = FUN_00b820ff(param_1);
  if (iVar1 < 0) {
    local_c = param_2;
    w_InterlockedIncrement(param_2);
    local_8 = param_3;
    if (param_3 != 0) {
      w_InterlockedIncrement(param_3);
    }
    iVar1 = FUN_00b84e07(param_1,&local_c);
    if (iVar1 == 0) {
      FUN_00b97252(param_2);
      if (param_3 != 0) {
        FUN_00b97252(param_3);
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



// 00b85097  FUN_00b85097

/* WARNING: Removing unreachable block (ram,0x00b85159) */
/* WARNING: Removing unreachable block (ram,0x00b8515c) */

void FUN_00b85097(wchar_t *param_1)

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
        FUN_00b97252(*puVar1);
        iVar6 = puVar1[1];
        if (iVar6 != 0) {
          FUN_00b97252(iVar6);
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < DAT_019885ac);
    }
    FUN_00b835ae();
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
          FUN_00b84ea7(*puVar1);
        }
        iVar5 = iVar5 + 1;
        iVar6 = iVar6 + 0xc;
      } while (iVar5 < DAT_019885ac);
    }
    FUN_00b84ef3(0,param_1);
    FUN_00b7ad10();
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01988530);
  return;
}



// 00b8518d  FUN_00b8518d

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
  
  iVar4 = FUN_00b98845(param_1,&local_8);
  if (iVar4 < 0) {
    return iVar4;
  }
  w_InterlockedIncrement(local_8);
  iVar4 = FUN_00b84ef3(param_1,param_2);
  if (iVar4 < 0) {
LAB_00b851c1:
    FUN_00b97252(local_8);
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
  FUN_00b9a75f(iVar4,&local_c);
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
      psVar5 = (short *)FUN_00427700((((int)psVar5 - (int)(local_c + 1) >> 1) + iVar4) * 2 + 2);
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
    iVar4 = FUN_00b8500f(psVar5,iVar8,local_8);
    iVar7 = FUN_00b8234c(param_2);
    if (iVar7 != 0) {
      FUN_00b9a5b0(iVar8,param_2);
    }
    if (psVar5 != local_c) {
      FUN_00427720(psVar5);
    }
    if (iVar4 < 0) goto LAB_00b851c1;
  }
LAB_00b8534e:
  local_10 = local_10 + 1;
  goto LAB_00b85206;
}



// 00b85370  FUN_00b85370

int FUN_00b85370(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = 0;
  FUN_00b85097(0);
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01988548);
  if (DAT_019885bc != 0) {
    iVar3 = FUN_00b7f3dc(DAT_019885b4);
    if (iVar3 == 0) {
LAB_00b853d8:
      iVar5 = -0x7ff8fff2;
      goto LAB_00b853be;
    }
    iVar3 = FUN_00b8518d(0,0);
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
        iVar5 = FUN_00b7f3dc(*puVar1);
        if (iVar5 == 0) goto LAB_00b853d8;
        iVar3 = FUN_00b8518d(0,uVar2);
        if (iVar3 < 0) goto LAB_00b853bc;
      }
      iVar5 = 0;
      iVar6 = iVar6 + 1;
      iVar4 = iVar4 + 0xc;
    } while (iVar6 < DAT_0198859c);
  }
LAB_00b853be:
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01988548);
  FUN_00b751b5();
  return iVar5;
}



// 00b8542c  FUN_00b8542c

void FUN_00b8542c(void)

{
  DAT_01988668 = 0;
  return;
}



// 00b85434  FUN_00b85434

void FUN_00b85434(void)

{
  int iVar1;
  int iVar2;
  
  iVar2 = DAT_01988668;
  while (iVar2 != 0) {
    iVar1 = *(int *)(iVar2 + 0x14);
    FUN_00427720(iVar2);
    iVar2 = iVar1;
  }
  DAT_01988668 = 0;
  return;
}



// 00b85456  FUN_00b85456

void FUN_00b85456(int param_1)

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



// 00b85488  FUN_00b85488

void FUN_00b85488(int param_1,int param_2)

{
  int *piVar1;
  
  for (piVar1 = DAT_01988668;
      (piVar1 != (int *)0x0 && ((*piVar1 != param_1 || (piVar1[1] != param_2))));
      piVar1 = (int *)piVar1[5]) {
  }
  return;
}



// 00b854aa  FUN_00b854aa

undefined4 FUN_00b854aa(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  DWORD DVar2;
  undefined4 uVar3;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01988650);
  puVar1 = (undefined4 *)FUN_00b85488(param_1,param_2);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)FUN_00427700(0x18);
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



// 00b8551d  FUN_00b8551d

undefined4 FUN_00b8551d(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01988650);
  iVar1 = FUN_00b85488(param_1,param_2);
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



// 00b85557  FUN_00b85557

void FUN_00b85557(undefined4 param_1)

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



// 00b85585  FUN_00b85585

void FUN_00b85585(undefined4 param_1)

{
  undefined4 *unaff_EBX;
  
  FUN_00b85557(0x27);
  w_memset();
  *unaff_EBX = param_1;
  return;
}



// 00b855a7  FUN_00b855a7

undefined4 FUN_00b855a7(void)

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
        FUN_00b85585(puVar3[1]);
        FUN_00b7adf4(*puVar3,local_20);
        puVar2 = local_8;
      }
    }
    else {
      *puVar2 = puVar1;
      local_8 = puVar2;
      FUN_00427720(puVar3);
      puVar2 = local_8;
    }
  }
  local_8 = puVar2;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01988650);
  FUN_00b86635();
  FUN_00b98c52();
  return 0;
}



// 00b85635  FUN_00b85635

void FUN_00b85635(undefined4 param_1)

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

void FUN_00b85663(undefined4 param_1,undefined4 param_2)

{
  undefined4 *unaff_EBX;
  
  FUN_00b85635(3);
  w_memset();
  *unaff_EBX = param_1;
  unaff_EBX[1] = param_2;
  return;
}



// 00b8568c  FUN_00b8568c

void FUN_00b8568c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 *unaff_EBX;
  
  FUN_00b85635(param_1);
  w_memset();
  unaff_EBX[2] = 0;
  *unaff_EBX = param_2;
  unaff_EBX[1] = param_3;
  unaff_EBX[3] = param_4;
  unaff_EBX[4] = param_5;
  return;
}



// 00b856c8  FUN_00b856c8

void FUN_00b856c8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *unaff_EBX;
  
  FUN_00b85635(0x34);
  w_memset();
  *unaff_EBX = 0;
  unaff_EBX[1] = param_2;
  unaff_EBX[2] = param_1;
  unaff_EBX[3] = param_3;
  unaff_EBX[4] = param_4;
  return;
}



// 00b85703  FUN_00b85703

void FUN_00b85703(void)

{
  FUN_00b85635(0x11);
  w_memset();
  return;
}



// 00b85721  FUN_00b85721

void FUN_00b85721(undefined4 param_1)

{
  undefined4 *unaff_EBX;
  
  FUN_00b85635(0x802);
  w_memset();
  *unaff_EBX = param_1;
  return;
}



// 00b85746  FUN_00b85746

bool FUN_00b85746(undefined4 param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_00b80808(param_1);
  return *piVar1 != 0;
}



// 00b8575b  FUN_00b8575b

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
  iVar2 = FUN_00b7adf4(uVar1,puVar3);
  if (iVar2 < 0) {
    local_8 = 0;
  }
  return local_8;
}



// 00b85795  FUN_00b85795

undefined4 FUN_00b85795(undefined4 param_1)

{
  undefined1 local_1c [20];
  undefined4 local_8;
  
  FUN_00b85703(&local_8);
  FUN_00b7adf4(param_1,local_1c);
  return local_8;
}



// 00b857ba  FUN_00b857ba

void FUN_00b857ba(int param_1)

{
  int iVar1;
  int *piVar2;
  bool bVar3;
  undefined1 local_18 [20];
  
  if (DAT_01988680 != param_1) {
    piVar2 = (int *)FUN_00b80808(0xff);
    iVar1 = DAT_01988680;
    if (*piVar2 == 0) {
      bVar3 = DAT_01988680 != 0;
      DAT_0198867c = 0;
      DAT_01988680 = param_1;
      if (bVar3) {
        FUN_00b85721(0);
        FUN_00b7adf4(iVar1,local_18);
      }
      if (param_1 != 0) {
        FUN_00b85721(1);
        FUN_00b7adf4(param_1,local_18);
      }
    }
    else {
      DAT_0198867c = param_1;
    }
  }
  return;
}



// 00b85834  FUN_00b85834

void FUN_00b85834(void)

{
  if (DAT_0198867c != 0) {
    FUN_00b857ba(DAT_0198867c);
  }
  return;
}



// 00b85844  FUN_00b85844

void FUN_00b85844(int param_1)

{
  if (DAT_0198867c == param_1) {
    DAT_0198867c = 0;
  }
  return;
}



// 00b85859  FUN_00b85859

void FUN_00b85859(undefined4 param_1)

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
    FUN_00b857ba(param_1);
  }
  iVar1 = *(int *)(unaff_EBX + 0x10);
  FUN_00b811e9(param_1,local_54);
  D3DXMatrixInverse(local_94,0,local_54);
  local_14 = (float)*(int *)(iVar1 + 0x10);
  local_10 = (float)*(int *)(iVar1 + 0xc);
  local_8 = 0;
  local_c = local_14;
  D3DXVec3TransformCoord(&local_10,&local_10,local_94);
  *(float *)(iVar1 + 0x14) = local_10;
  *(float *)(iVar1 + 0x18) = local_c;
  *(undefined4 *)(iVar1 + 0x1c) = local_8;
  FUN_00b7adf4(param_1,unaff_EBX);
  return;
}



// 00b858d3  FUN_00b858d3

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



// 00b858ef  FUN_00b858ef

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
        FUN_00b809cc(uVar1,&param_1);
        if ((param_1 != 0) &&
           (iVar2 = *(int *)(iVar2 + 0x10),
           iVar2 = FUN_00b8575b(uVar1,*(undefined4 *)(iVar2 + 0xc),*(undefined4 *)(iVar2 + 0x10)),
           iVar2 != 0)) {
          FUN_00b85859(uVar1);
          return 0;
        }
      }
      uVar1 = 1;
    }
  }
  else {
    FUN_00b85859(DAT_01988684);
    uVar1 = 0;
  }
  return uVar1;
}



// 00b8599a  FUN_00b8599a

undefined4 FUN_00b8599a(void)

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
                  FUN_00b856c8((int)(short)(in_stack_00000014 >> 0x10),bVar3,(int)sStack00000018,
                               (int)sVar2);
                  return 0;
                }
                return 0x80070057;
              }
              uVar4 = 0x32;
            }
            uVar1 = FUN_00b858d3(in_stack_00000014 >> 0x10);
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
  FUN_00b8568c(uVar4,uVar1,bVar3,(int)sStack00000018,(int)sVar2);
  return 0;
}



// 00b85aec  FUN_00b85aec

int FUN_00b85aec(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_00b858ef(param_1,param_2);
  if (iVar1 != 0) {
    FUN_00b857ba(0);
  }
  return iVar1;
}



// 00b85b0d  FUN_00b85b0d

undefined4 FUN_00b85b0d(void)

{
  return DAT_01988684;
}



// 00b85b13  FUN_00b85b13

void FUN_00b85b13(void)

{
  int iVar1;
  undefined4 extraout_ECX;
  
  iVar1 = DAT_01988684;
  DAT_01988684 = 0;
  if (iVar1 != 0) {
    FUN_00b85635(0x35);
    FUN_00b7adf4(iVar1,extraout_ECX);
    if (DAT_019872a4 != (int *)0x0) {
      (**(code **)(*DAT_019872a4 + 0x14))(DAT_019872a4,iVar1);
    }
  }
  return;
}



// 00b85b7a  FUN_00b85b7a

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



// 00b85ba6  FUN_00b85ba6

void FUN_00b85ba6(void)

{
  FUN_00b75ba6(DAT_01988680);
  return;
}



// 00b85bb2  FUN_00b85bb2

LRESULT FUN_00b85bb2(HWND param_1,int param_2,WPARAM param_3,undefined4 param_4)

{
  int iVar1;
  LRESULT LVar2;
  undefined1 local_8 [4];
  
  iVar1 = FUN_00b8099a();
  if ((iVar1 == 0) && (iVar1 = FUN_00b809a0(0), iVar1 == 0)) {
    if (param_2 == 0x281) {
      LVar2 = DefWindowProcW(param_1,0x281,param_3,0);
      return LVar2;
    }
  }
  else {
    iVar1 = FUN_00b75b31(iVar1,DAT_0198866c);
    if (iVar1 != 0) {
      FUN_00b75505(iVar1,local_8);
      LVar2 = FUN_00b9f543(param_1,param_2,param_3,param_4);
      return LVar2;
    }
  }
  return 0;
}



// 00b85c1a  FUN_00b85c1a

int FUN_00b85c1a(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = DAT_01988684;
  if (DAT_01988684 != 0) {
    FUN_00b85b13();
  }
  DAT_01988684 = FUN_00b75ba6(param_1);
  if (DAT_019872a4 != (int *)0x0) {
    (**(code **)(*DAT_019872a4 + 0x10))(DAT_019872a4,DAT_01988684);
  }
  return iVar1;
}



// 00b85c4f  FUN_00b85c4f

void FUN_00b85c4f(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[2] = 0;
  return;
}



// 00b85c5d  FUN_00b85c5d

void FUN_00b85c5d(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = 2;
  param_1[1] = param_2;
  return;
}



// 00b85c71  FUN_00b85c71

void FUN_00b85c71(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = 3;
  param_1[1] = param_2;
  return;
}



// 00b85c85  FUN_00b85c85

void FUN_00b85c85(undefined4 *param_1,undefined4 param_2)

{
  param_1[1] = param_2;
  *param_1 = 4;
  return;
}



// 00b85c99  FUN_00b85c99

void FUN_00b85c99(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = 7;
  param_1[1] = *param_2;
  param_1[2] = param_2[1];
  param_1[3] = param_2[2];
  return;
}



// 00b85cb4  FUN_00b85cb4

void FUN_00b85cb4(int *param_1)

{
  if (*param_1 == 5) {
    FUN_00427720(param_1[1]);
    param_1[1] = 0;
  }
  *param_1 = 0;
  return;
}



// 00b85ce4  FUN_00b85ce4

void FUN_00b85ce4(undefined4 *param_1,undefined4 param_2)

{
  FUN_00b85cb4(param_1);
  *param_1 = 1;
  param_1[1] = param_2;
  return;
}



// 00b85d00  FUN_00b85d00

void FUN_00b85d00(undefined4 *param_1,undefined4 param_2)

{
  FUN_00b85cb4(param_1);
  *param_1 = 2;
  param_1[1] = param_2;
  return;
}



// 00b85d1c  FUN_00b85d1c

void FUN_00b85d1c(undefined4 *param_1,undefined4 param_2)

{
  FUN_00b85cb4(param_1);
  *param_1 = 3;
  param_1[1] = param_2;
  return;
}



// 00b85d38  FUN_00b85d38

void FUN_00b85d38(undefined4 *param_1,undefined4 param_2)

{
  FUN_00b85cb4(param_1);
  param_1[1] = param_2;
  *param_1 = 4;
  return;
}



// 00b85d54  FUN_00b85d54

void FUN_00b85d54(undefined4 *param_1,undefined4 param_2)

{
  FUN_00b85cb4(param_1);
  *param_1 = 6;
  param_1[1] = param_2;
  return;
}



// 00b85d70  FUN_00b85d70

void FUN_00b85d70(undefined4 *param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4,
                 undefined1 param_5)

{
  FUN_00b85cb4(param_1);
  *param_1 = 6;
  param_1[1] = CONCAT31(CONCAT21(CONCAT11(param_2,param_3),param_4),param_5);
  return;
}



// 00b85da5  FUN_00b85da5

undefined4 FUN_00b85da5(undefined4 *param_1,short *param_2)

{
  short sVar1;
  short *psVar2;
  
  FUN_00b85cb4(param_1);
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



// 00b85e16  FUN_00b85e16

void FUN_00b85e16(undefined4 *param_1,undefined4 *param_2)

{
  FUN_00b85cb4(param_1);
  *param_1 = 7;
  param_1[1] = *param_2;
  param_1[2] = param_2[1];
  param_1[3] = param_2[2];
  return;
}



// 00b85e37  FUN_00b85e37

void FUN_00b85e37(undefined4 *param_1,undefined4 *param_2)

{
  FUN_00b85cb4(param_1);
  *param_1 = 7;
  param_1[1] = *param_2;
  param_1[2] = param_2[1];
  param_1[3] = param_2[2];
  return;
}



// 00b85e58  FUN_00b85e58

void FUN_00b85e58(undefined4 *param_1,undefined4 *param_2)

{
  FUN_00b85cb4(param_1);
  *param_1 = 8;
  param_1[1] = *param_2;
  param_1[2] = param_2[1];
  param_1[3] = param_2[2];
  param_1[4] = param_2[3];
  return;
}



// 00b85e7a  FUN_00b85e7a

void FUN_00b85e7a(undefined4 *param_1,undefined4 param_2)

{
  FUN_00b85cb4(param_1);
  *param_1 = 9;
  param_1[1] = param_2;
  return;
}



// 00b85e96  FUN_00b85e96

void FUN_00b85e96(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00b85cb4(param_1);
  param_1[2] = param_3;
  *param_1 = 10;
  param_1[1] = param_2;
  return;
}



// 00b85eb9  FUN_00b85eb9

undefined4 FUN_00b85eb9(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  switch(*param_2) {
  case 1:
    FUN_00b85ce4(param_1,param_2[1]);
    break;
  case 2:
    FUN_00b85d00(param_1,param_2[1]);
    break;
  case 3:
    FUN_00b85d1c(param_1,param_2[1]);
    break;
  case 4:
    FUN_00b85d38(param_1,param_2[1]);
    break;
  case 5:
    uVar1 = FUN_00b85da5(param_1,param_2[1]);
    break;
  case 6:
    FUN_00b85d54(param_1,param_2[1]);
    break;
  case 7:
    FUN_00b85e16(param_1,param_2 + 1);
    break;
  case 8:
    FUN_00b85e58(param_1,param_2 + 1);
    break;
  case 9:
    FUN_00b85e7a(param_1,param_2[1]);
    break;
  default:
    return 0x80300001;
  }
  return uVar1;
}



// 00b85f85  FUN_00b85f85

undefined4 FUN_00b85f85(undefined4 *param_1,int *param_2)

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



// 00b861f6  FUN_00b861f6

void FUN_00b861f6(undefined4 *param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  in_ECX[3] = param_1[3];
  return;
}



// 00b86215  thunk_FUN_00b85cb4
// (thunk/external - skipped)

// 00b8621a  FUN_00b8621a

void FUN_00b8621a(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = 8;
  FUN_00b861f6(param_2);
  return;
}



// 00b86233  FUN_00b86233

void FUN_00b86233(undefined4 *param_1,undefined4 param_2)

{
  FUN_00b85cb4(param_1);
  *param_1 = 8;
  FUN_00b861f6(param_2);
  return;
}



// 00b86254  FUN_00b86254

int FUN_00b86254(int *param_1,int *param_2)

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
    iVar6 = FUN_00b85f85(param_1,&param_1);
    if (-1 < iVar6) {
      param1 = (int)param_1 + 1;
      param_1 = (int *)(param1 * 2);
      puVar7 = (undefined2 *)FUN_00427700(param_1);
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
          param6 = FUN_009899f6();
          param5 = FUN_009899f6();
          param4 = FUN_009899f6();
          param3 = FUN_009899f6();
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



// 00b8649c  FUN_00b8649c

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
    FUN_00b9f992(local_10);
    uVar2 = (**(code **)(param_1[2] + 0x10))(param_1[1],local_10,0);
    uVar3 = FUN_00b9fa8b(local_10);
    FUN_00b9facd(param_2,uVar3);
    FUN_00b9fbc3(param_2,local_10);
    FUN_00b9f9a3(local_10);
    return uVar2;
  }
  switch(*param_1) {
  case 1:
    FUN_00b9fb3d(param_2,param_1[1]);
    break;
  case 2:
    FUN_00b9fb5c(param_2,param_1[1]);
    break;
  case 3:
  case 6:
    FUN_00b9facd(param_2,param_1[1]);
    break;
  case 4:
    iVar1 = param_1[1];
    goto LAB_00b8654d;
  case 5:
    FUN_00b9fb7e(param_2,param_1[1]);
    break;
  case 7:
    thunk_FUN_00b9fafd(param_2,param_1[1]);
    thunk_FUN_00b9fafd(param_2,param_1[2]);
    iVar1 = param_1[3];
LAB_00b8654d:
    thunk_FUN_00b9fafd(param_2,iVar1);
    break;
  case 8:
    thunk_FUN_00b9fafd(param_2,param_1[1]);
    thunk_FUN_00b9fafd(param_2,param_1[2]);
    thunk_FUN_00b9fafd(param_2,param_1[3]);
    thunk_FUN_00b9fafd(param_2,param_1[4]);
    break;
  default:
    return 0x80300001;
  }
  return 0;
}



// 00b86608  FUN_00b86608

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



// 00b86635  FUN_00b86635

void FUN_00b86635(void)

{
  if (DAT_019886a0 != '\0') {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01988688);
    FUN_00ba0d0b();
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01988688);
  }
  return;
}



// 00b8666f  FUN_00b8666f

undefined4 FUN_00b8666f(wchar_t *param_1,undefined4 *param_2,undefined4 *param_3,int *param_4)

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



// 00b866d2  FUN_00b866d2

undefined4 FUN_00b866d2(int *param_1,short *param_2,short *param_3,short *param_4)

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
  psVar3 = (short *)FUN_00427700(iVar6 * 2 + 2);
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



// 00b867fd  FUN_00b867fd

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
    iVar1 = FUN_00b75bf5(param_2,param_1);
  }
  return iVar1;
}



// 00b86849  FUN_00b86849

undefined4 FUN_00b86849(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_8;
  
  uVar2 = 0;
  local_8 = 0;
  iVar1 = FUN_00b866d2(&local_8,param_1,param_2,0);
  if (-1 < iVar1) {
    uVar2 = FUN_00ba0cde(local_8);
    FUN_00427720(local_8);
  }
  return uVar2;
}



// 00b868a4  FUN_00b868a4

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



// 00b868c7  FUN_00b868c7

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



// 00b868df  FUN_00b868df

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



// 00b8691a  FUN_00b8691a

void FUN_00b8691a(int *param_1)

{
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 0x10))(param_1);
  }
  return;
}



// 00b8692b  FUN_00b8692b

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



// 00b8694b  FUN_00b8694b

void FUN_00b8694b(int *param_1)

{
  if (param_1 != (int *)0x0) {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01988688);
    (**(code **)(*param_1 + 4))(param_1);
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01988688);
  }
  return;
}



// 00b86973  FUN_00b86973

int FUN_00b86973(undefined4 param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 local_8;
  
  *param_2 = 0;
  local_8 = 0;
  *param_3 = 0;
  iVar1 = FUN_00b8692b(param_1,1,0);
  if ((-1 < iVar1) && (iVar1 = FUN_00b868df(param_1,0,0,&local_8), -1 < iVar1)) {
    iVar2 = FUN_00427700(local_8);
    if (iVar2 == 0) {
      iVar1 = -0x7ff8fff2;
    }
    else {
      iVar1 = FUN_00b868df(param_1,iVar2,local_8,param_3);
      if (-1 < iVar1) {
        *param_2 = iVar2;
        return iVar1;
      }
    }
    if (iVar2 != 0) {
      FUN_00427720(iVar2);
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



// 00b86a14  FUN_00b86a14

undefined4 FUN_00b86a14(short *param_1)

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



// 00b86a58  FUN_00b86a58

int FUN_00b86a58(undefined4 *param_1,int param_2,short *param_3)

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
  if ((iVar3 != 0) || (iVar3 = FUN_00b86a14(psVar4), iVar3 == 0)) {
    return -0x7fcfffee;
  }
  param_3 = (short *)0x0;
  iVar3 = FUN_00b75378(&param_3,param_2);
  if (iVar3 < 0) {
    return iVar3;
  }
  iVar3 = FUN_00b8666f(param_3,&local_10,&local_c,&local_8);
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
      iVar3 = FUN_00b866d2(param_1,local_10,local_c,pwVar11);
      FUN_00b75333(pwVar5);
    }
  }
LAB_00b86c02:
  FUN_00b75333(param_3);
  return iVar3;
}



// 00b86c54  FUN_00b86c54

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



// 00b86cdd  FUN_00b86cdd

undefined4 FUN_00b86cdd(int param_1)

{
  int iVar1;
  int *in_ECX;
  
  if (in_ECX[1] < param_1) {
    iVar1 = in_ECX[1] * 2;
    if (param_1 < iVar1) {
      param_1 = iVar1;
    }
    iVar1 = FUN_00427740(*in_ECX,param_1 * 2);
    if (iVar1 == 0) {
      FUN_00b751b5();
      return 0x8007000e;
    }
    *in_ECX = iVar1;
    in_ECX[1] = param_1;
  }
  return 0;
}



// 00b86d2d  FUN_00b86d2d

int FUN_00b86d2d(ushort *param_1)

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



// 00b86d81  FUN_00b86d81

void FUN_00b86d81(wchar_t *param_1,wchar_t *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *in_ECX;
  va_list unaff_EDI;
  
  iVar1 = in_ECX[2];
  iVar2 = _vscwprintf(param_1,(va_list)param_2);
  iVar2 = iVar2 + iVar1;
  iVar3 = FUN_00b86cdd(iVar2 + 1);
  if (-1 < iVar3) {
    _vswprintf((wchar_t *)(*in_ECX + iVar1 * 2),(size_t)param_1,param_2,unaff_EDI);
    in_ECX[2] = iVar2;
  }
  return;
}



// 00b86dc9  FUN_00b86dc9

undefined4 FUN_00b86dc9(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  iVar1 = FUN_00b86d2d(param_1);
  if (iVar1 == -1) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(*(int *)(in_ECX + 4) + iVar1 * 4);
  }
  return uVar2;
}



// 00b86de8  FUN_00b86de8

undefined4 FUN_00b86de8(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *in_ECX;
  void *pvVar3;
  
  if ((param_1 < 0) || (in_ECX[2] <= param_1)) {
    uVar2 = 0;
  }
  else {
    FUN_00b751b5();
    if (param_1 != in_ECX[2] + -1) {
      pvVar3 = (void *)(*in_ECX + param_1 * 0xc);
      memmove(pvVar3,(void *)((int)pvVar3 + 0xc),(in_ECX[2] - param_1) * 0xc - 0xc);
      pvVar3 = (void *)(in_ECX[1] + param_1 * 4);
      memmove(pvVar3,(void *)((int)pvVar3 + 4),(in_ECX[2] - param_1) * 4 - 4);
    }
    iVar1 = FUN_00427740(*in_ECX,(in_ECX[2] + -1) * 0xc);
    if ((iVar1 != 0) || (in_ECX[2] == 1)) {
      *in_ECX = iVar1;
    }
    iVar1 = FUN_00427740(in_ECX[1],in_ECX[2] * 4 + -4);
    if ((iVar1 != 0) || (in_ECX[2] == 1)) {
      in_ECX[1] = iVar1;
    }
    in_ECX[2] = in_ECX[2] + -1;
    in_ECX[3] = in_ECX[2];
    uVar2 = 1;
  }
  return uVar2;
}



// 00b86ea2  FUN_00b86ea2

void FUN_00b86ea2(void)

{
  int *in_ECX;
  int iVar1;
  
  if (*in_ECX != 0) {
    iVar1 = 0;
    if (0 < in_ECX[2]) {
      do {
        FUN_00b751b5();
        iVar1 = iVar1 + 1;
      } while (iVar1 < in_ECX[2]);
    }
    FUN_00427720(*in_ECX);
    *in_ECX = 0;
  }
  if (in_ECX[1] != 0) {
    FUN_00427720(in_ECX[1]);
    in_ECX[1] = 0;
  }
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  return;
}



// 00b86eed  FUN_00b86eed

void FUN_00b86eed(undefined4 *param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  return;
}



// 00b86eff  FUN_00b86eff

void FUN_00b86eff(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  FUN_00b86d81(param_2,&param_3);
  return;
}



// 00b86f12  FUN_00b86f12

void FUN_00b86f12(void)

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
  FUN_00b86ea2();
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01988688);
  return;
}



// 00b86f54  FUN_00b86f54

undefined4 FUN_00b86f54(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01988688);
  puVar1 = (undefined4 *)FUN_00b86dc9(param_1);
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



// 00b86f97  FUN_00b86f97

int FUN_00b86f97(undefined2 *param_1,undefined2 *param_2,int param_3,int *param_4,
                undefined4 *param_5)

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
  local_c = (int *)FUN_00b86849(param_1,param_2);
  if (local_c == (int *)0x0) {
LAB_00b86fe4:
    iVar1 = FUN_00b86f54(param_1,&local_c);
    if (-1 < iVar1) {
      iVar1 = (**(code **)(*local_c + 0x14))(local_c,param_2,&local_8);
      if (-1 < iVar1) {
        if (param_3 == 0) {
LAB_00b8715f:
          *param_4 = (int)local_8;
          iVar1 = 0;
        }
        else {
          iVar1 = FUN_00427700(0x24);
          if (iVar1 == 0) {
            piVar2 = (int *)0x0;
          }
          else {
            piVar2 = (int *)FUN_00b86608();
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
              iVar1 = FUN_00b866d2(&local_10,param_1,param_2,0);
              if (-1 < iVar1) {
                iVar1 = FUN_00b9fd85(local_10);
                if (-1 < iVar1) {
                  FUN_00ba0e7f(local_10,piVar2);
                }
                FUN_00427720(local_10);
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
            iVar4 = FUN_00b868a4(*param_4,&param_3);
            if (-1 < iVar4) {
              *param_5 = 1;
              FUN_00b868c7(*piVar2,param_3);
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
    FUN_00b86eff(&local_1c,L"%s://%s",puVar3,param_2);
    if (param_3 != 0) {
      FUN_00b86eff(&local_1c,&DAT_00ff2338,param_3);
    }
    (**(code **)(*DAT_019872a4 + 0xc))(DAT_019872a4,iVar1,local_1c);
    FUN_00b751b5();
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



// 00b871b4  FUN_00b871b4

int FUN_00b871b4(int *param_1,int param_2)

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
  iVar2 = FUN_00b75bf5(&local_14,param_1);
  if (iVar2 < 0) {
    return iVar2;
  }
  iVar2 = FUN_00b8666f(local_14,&local_10,&local_c,&local_18);
  piVar3 = (int *)0x0;
  if (iVar2 < 0) goto LAB_00b8730d;
  param_1 = (int *)FUN_00b86849(local_10,local_c);
  piVar3 = param_1;
  if (param_1 == (int *)0x0) {
    iVar2 = FUN_00b86f54(local_10,&param_1);
    piVar1 = param_1;
    piVar3 = piVar1;
    if (iVar2 < 0) goto LAB_00b8730d;
    if (local_18 != 0) {
      iVar2 = (**(code **)(*param_1 + 0x14))(param_1,local_c,&local_8);
      if (iVar2 < 0) goto LAB_00b8730d;
      iVar2 = FUN_00427700(0x24);
      piVar3 = (int *)0x0;
      if (iVar2 != 0) {
        piVar3 = (int *)FUN_00b86608();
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
      iVar2 = FUN_00b866d2(&param_1,local_10,local_c,0);
      if (-1 < iVar2) {
        iVar2 = FUN_00b9fd85(param_1);
        if (-1 < iVar2) {
          iVar2 = FUN_00ba0e7f(param_1,piVar3);
        }
        FUN_00427720(param_1);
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
  FUN_00427720(local_14);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 4))(piVar3);
  }
  return iVar2;
}



// 00b8732f  FUN_00b8732f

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
  iVar2 = FUN_00b8666f(local_10,&local_14,&local_c,&local_8);
  if (-1 < iVar2) {
    iVar3 = FUN_00b75c98();
    if (iVar3 != 0) {
      if (local_8 != 0) {
        iVar2 = FUN_00b9aa22(&param_1,local_8,iVar3);
        if ((iVar2 < 0) ||
           (iVar2 = FUN_00b86f97(local_14,local_c,param_1,param_2,param_3), -1 < iVar2))
        goto LAB_00b874a8;
        FUN_00427720(param_1);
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
          iVar2 = FUN_00b9aa22(&param_1,local_c,iVar3);
          if ((iVar2 < 0) ||
             (iVar2 = FUN_00b86f97(local_14,param_1,local_8,param_2,param_3), -1 < iVar2))
          goto LAB_00b874a8;
          FUN_00427720(param_1);
          param_1 = 0;
        }
      }
    }
    iVar2 = FUN_00b86f97(local_14,local_c,local_8,param_2,param_3);
  }
LAB_00b874a8:
  FUN_00427720(param_1);
  FUN_00427720(local_10);
  return iVar2;
}



// 00b874c7  FUN_00b874c7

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
      iVar2 = FUN_00b8666f(param_2,&local_c,&local_8,&param_1);
      if (-1 < iVar2) {
        iVar2 = FUN_00b86f97(local_c,local_8,param_1,puVar1,param_3);
      }
      FUN_00427720(param_2);
    }
  }
  return iVar2;
}



// 00b87547  FUN_00b87547

int FUN_00b87547(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = param_2;
  *param_2 = 0;
  iVar2 = FUN_00b8732f(param_1,&param_2,0);
  if (-1 < iVar2) {
    iVar2 = FUN_00b86973(param_2,puVar1,param_3);
    FUN_00b8694b(param_2);
  }
  return iVar2;
}



// 00b87584  FUN_00b87584

int FUN_00b87584(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = param_2;
  *param_2 = 0;
  iVar2 = FUN_00b874c7(param_1,&param_2,0);
  if (-1 < iVar2) {
    iVar2 = FUN_00b86973(param_2,puVar1,param_3);
    FUN_00b8694b(param_2);
  }
  return iVar2;
}



// 00b875c1  FUN_00b875c1

int FUN_00b875c1(int param_1,int param_2,int *param_3)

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
  iVar2 = FUN_00b86849(param_1,param_2);
  if (iVar2 == 0) {
    local_c = (int *)0x0;
    iVar3 = FUN_00b86f54(param_1,&local_c);
    piVar1 = local_c;
    if (-1 < iVar3) {
      iVar3 = (**(code **)(*local_c + 0x14))(local_c,param_2,&local_10);
      (**(code **)(*piVar1 + 4))(piVar1);
      if (-1 < iVar3) {
        iVar2 = FUN_00427700(0x24);
        if (iVar2 == 0) {
          local_8 = (int *)0x0;
        }
        else {
          local_8 = (int *)FUN_00b86608();
        }
        if (local_8 == (int *)0x0) {
          iVar3 = -0x7ff8fff2;
        }
        else {
          iVar3 = (**(code **)(*local_8 + 0x10))(local_8,local_10);
          if (-1 < iVar3) {
            local_c = (int *)0x0;
            iVar3 = FUN_00b866d2(&local_c,param_1,param_2,0);
            piVar1 = local_8;
            if (-1 < iVar3) {
              iVar3 = FUN_00b9fd85(local_c);
              if ((-1 < iVar3) && (iVar3 = FUN_00ba0e7f(local_c,piVar1), -1 < iVar3)) {
                *param_3 = (int)piVar1;
                local_8 = (int *)0x0;
              }
              FUN_00427720(local_c);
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
      FUN_00b86eff(&local_1c,L"%s://%s",param_1,param_2);
      (**(code **)(*DAT_019872a4 + 0xc))(DAT_019872a4,iVar3,local_1c);
      FUN_00b751b5();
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



// 00b8774a  FUN_00b8774a

int FUN_00b8774a(int param_1,undefined4 *param_2,int param_3)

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
  iVar5 = FUN_00b867fd(param_1,&local_14);
  if (iVar5 < 0) {
    return iVar5;
  }
  param_1 = FUN_00b8666f(local_14,&local_18,&local_c,&param_1);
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
        if (((iVar5 != 0) && (iVar5 = FUN_00b75c98(), iVar5 != 0)) &&
           (param_1 = FUN_00b9aa22(&local_8,local_c,iVar5), param_1 < 0)) goto LAB_00b878b9;
      }
      puVar9 = param_2;
    }
    if (local_8 != 0) {
      param_1 = FUN_00b875c1(pwVar3,local_8,&local_10);
    }
    if (((-1 < param_1) && (local_8 != 0)) ||
       (param_1 = FUN_00b875c1(pwVar3,local_c,&local_10), -1 < param_1)) {
      uVar4 = local_10;
      FUN_00b9fd35();
      *puVar9 = uVar4;
    }
  }
LAB_00b878b9:
  FUN_00427720(local_14);
  FUN_00427720(local_8);
  return param_1;
}



// 00b878d9  FUN_00b878d9

void FUN_00b878d9(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01988688);
  iVar2 = DAT_019886a4;
  iVar3 = FUN_00b86d2d(param_1);
  if (-1 < iVar3) {
    piVar1 = *(int **)(*(int *)(iVar2 + 4) + iVar3 * 4);
    (**(code **)(*piVar1 + 4))(piVar1);
    FUN_00b86de8(iVar3);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01988688);
  return;
}



// 00b87924  FUN_00b87924

undefined4 FUN_00b87924(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00b86d2d(param_1);
  if (iVar1 == -1) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_00b86de8(iVar1);
  }
  return uVar2;
}



// 00b8794a  FUN_00b8794a

void FUN_00b8794a(int param_1,undefined4 *param_2,undefined4 *param_3)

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



// 00b8798c  FUN_00b8798c

undefined4 FUN_00b8798c(undefined4 param_1,undefined4 param_2)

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
  iVar1 = FUN_00b7f3dc(param_1);
  if (iVar1 == 0) {
LAB_00b879b0:
    FUN_00b751b5();
    uVar2 = 0;
  }
  else {
    iVar1 = in_ECX[2];
    if (in_ECX[3] < iVar1 + 1) {
      iVar1 = FUN_00427740(*in_ECX,(iVar1 + 1) * 0xc);
      if (iVar1 == 0) goto LAB_00b879b0;
      *in_ECX = iVar1;
      iVar1 = FUN_00427740(in_ECX[1],in_ECX[2] * 4 + 4);
      if (iVar1 != 0) {
        in_ECX[1] = iVar1;
        iVar1 = in_ECX[2];
        in_ECX[3] = iVar1 + 1;
        goto LAB_00b87a0c;
      }
    }
    else {
LAB_00b87a0c:
      FUN_00b8794a(iVar1,&local_10,param_2);
      in_ECX[2] = in_ECX[2] + 1;
      local_10 = 0;
      local_c = 0;
      local_8 = 0;
      uVar2 = 1;
    }
    FUN_00b751b5();
  }
  return uVar2;
}



// 00b87a2c  FUN_00b87a2c

void FUN_00b87a2c(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_00b86ea2();
  if ((param_1 & 1) != 0) {
    FUN_00427720(in_ECX);
  }
  return;
}



// 00b87a47  FUN_00b87a47

void FUN_00b87a47(void)

{
  int iVar1;
  
  if (DAT_019886a0 != '\0') {
    DAT_019886a0 = '\0';
    FUN_00ba0ca7();
    FUN_00b7f7d1();
    FUN_00b86f12();
    iVar1 = DAT_019886a4;
    if (DAT_019886a4 != 0) {
      FUN_00b86ea2();
      FUN_00427720(iVar1);
    }
    DAT_019886a4 = 0;
  }
  return;
}



// 00b87a87  FUN_00b87a87

int FUN_00b87a87(int *param_1,undefined4 *param_2)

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
  piVar4 = (int *)FUN_00b86dc9(psVar3);
  local_c = piVar4;
  if (piVar4 != (int *)0x0) {
    uVar5 = (**(code **)(*piVar4 + 8))(piVar4);
    iVar2 = FUN_00b87924(uVar5);
    if (iVar2 == 0) {
      iVar2 = -0x7fffbffb;
      goto LAB_00b87b1d;
    }
  }
  iVar2 = FUN_00b8798c(local_8,&param_1);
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
    FUN_00b8798c(uVar5,ppiVar6);
  }
  iVar2 = -0x7ff8fff2;
LAB_00b87b1d:
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01988688);
  return iVar2;
}



// 00b87b90  FUN_00b87b90

int FUN_00b87b90(void)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = FUN_00ba0a9e();
  if (-1 < iVar2) {
    DAT_019886a4 = (undefined4 *)FUN_00427700(0x10);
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
      piVar3 = (int *)FUN_00427700(8);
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
        iVar2 = FUN_00b87a87(piVar3,0);
        (**(code **)(*piVar3 + 4))(piVar3);
        if (((-1 < iVar2) && (iVar2 = FUN_00ba1673(), -1 < iVar2)) &&
           (iVar2 = FUN_00ba1a3e(), -1 < iVar2)) {
          DAT_019886a0 = 1;
          return 0;
        }
      }
      if (DAT_019886a4 != (undefined4 *)0x0) {
        FUN_00b86f12();
        puVar1 = DAT_019886a4;
        if (DAT_019886a4 != (undefined4 *)0x0) {
          FUN_00b86ea2();
          FUN_00427720(puVar1);
        }
        DAT_019886a4 = (undefined4 *)0x0;
      }
    }
    FUN_00b7f7d1();
    FUN_00ba0ca7();
  }
  return iVar2;
}



// 00b87c80  FUN_00b87c80

void FUN_00b87c80(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  (**(code **)(*param_1 + 4))(param_1,param_2,param_3,param_4,param_5);
  return;
}



// 00b87c9c  FUN_00b87c9c

void FUN_00b87c9c(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  (**(code **)(*param_1 + 8))(param_1,param_2,param_3,param_4,param_5);
  return;
}



// 00b87e56  FUN_00b87e56

void FUN_00b87e56(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  (**(code **)(*param_1 + 0x20))(param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}



// 00b87e75  FUN_00b87e75

void FUN_00b87e75(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  (**(code **)(*param_1 + 0x24))(param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}



// 00b87f5e  FUN_00b87f5e

void FUN_00b87f5e(HKEY param_1,LPVOID *param_2)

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



// 00b88004  FUN_00b88004

undefined4 FUN_00b88004(ushort param_1)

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



// 00b88033  FUN_00b88033

bool FUN_00b88033(undefined2 param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  int *in_ECX;
  
  puVar1 = (undefined2 *)FUN_00427700(8);
  if (puVar1 != (undefined2 *)0x0) {
    *puVar1 = param_1;
    puVar1[1] = param_2;
    *(int *)(puVar1 + 2) = *in_ECX;
    *in_ECX = (int)puVar1;
  }
  else {
    FUN_00b73c80();
  }
  return puVar1 != (undefined2 *)0x0;
}



// 00b8806b  FUN_00b8806b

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
  
  FUN_00b73c80();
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
          if ((uVar4 != 0) && (iVar7 = FUN_00b88033(uVar4,uVar4), iVar7 == 0)) {
            return 0x8007000e;
          }
          uVar4 = param_1[uVar8];
        }
        else {
          if ((bVar3) || (uVar4 == 0)) {
LAB_00b88118:
            FUN_00b73c80();
            return 0x80070057;
          }
          bVar3 = true;
        }
      }
      else {
        if (!bVar3) goto LAB_00b880d6;
        if (uVar2 < uVar4) goto LAB_00b88118;
        iVar7 = FUN_00b88033(uVar4,uVar2);
        if (iVar7 == 0) {
          return 0x8007000e;
        }
        uVar4 = 0;
        bVar3 = false;
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < uVar6);
    if ((uVar4 != 0) && (iVar7 = FUN_00b88033(uVar4,uVar4), iVar7 == 0)) {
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



// 00b881be  FUN_00b881be

int FUN_00b881be(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int *unaff_ESI;
  
  iVar1 = FUN_00ba9c1f(param_1,param_2,param_3,0,&param_3);
  if (-1 < iVar1) {
    if (*unaff_ESI != 0) {
      FUN_00ba95d3(*unaff_ESI);
    }
    *unaff_ESI = param_3;
    iVar1 = 0;
  }
  return iVar1;
}



// 00b88240  FUN_00b88240

void FUN_00b88240(float *param_1,float param_2)

{
  float *in_ECX;
  
  *param_1 = *in_ECX * (1.0 / param_2);
  param_1[1] = in_ECX[1] * (1.0 / param_2);
  return;
}



// 00b882a6  FUN_00b882a6

void FUN_00b882a6(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
    FUN_00ba4908(*(int *)(in_ECX + 8));
    *(undefined4 *)(in_ECX + 8) = 0;
    *(uint *)(in_ECX + 0x84) = *(uint *)(in_ECX + 0x84) | 1;
  }
  return;
}



// 00b882f9  FUN_00b882f9

float10 FUN_00b882f9(float *param_1)

{
  return (float10)(*param_1 * *param_1 + param_1[1] * param_1[1]);
}



// 00b88318  FUN_00b88318

float10 FUN_00b88318(float *param_1,float *param_2)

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



// 00b88405  FUN_00b88405

float10 FUN_00b88405(void)

{
  float *in_ECX;
  
  return (float10)(in_ECX[2] - *in_ECX);
}



// 00b88416  FUN_00b88416

undefined4 FUN_00b88416(float *param_1)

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



// 00b8845d  FUN_00b8845d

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



// 00b88495  FUN_00b88495

void FUN_00b88495(undefined4 param_1)

{
  uint *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *in_ECX;
  
  puVar1 = in_ECX + 0x23;
  *puVar1 = *puVar1 | 2;
  uVar2 = FUN_00b80a65(param_1);
  uVar3 = FUN_00b75ba6(*in_ECX);
  thunk_FUN_00b8275b(uVar3,uVar2);
  *puVar1 = *puVar1 & 0xfffffffd;
  return;
}



// 00b884c1  FUN_00b884c1

void FUN_00b884c1(undefined4 param_1)

{
  undefined4 *unaff_EBX;
  
  FUN_00b8845d(4);
  w_memset();
  *unaff_EBX = param_1;
  return;
}



// 00b884e2  FUN_00b884e2

void FUN_00b884e2(undefined4 param_1)

{
  undefined4 *unaff_EBX;
  
  FUN_00b8845d(0x20);
  w_memset();
  *unaff_EBX = param_1;
  return;
}



// 00b88504  FUN_00b88504

void FUN_00b88504(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *unaff_EBX;
  
  FUN_00b8845d(5);
  w_memset();
  *unaff_EBX = param_1;
  unaff_EBX[1] = param_2;
  unaff_EBX[2] = param_3;
  return;
}



// 00b88534  FUN_00b88534

void FUN_00b88534(undefined4 param_1,undefined4 param_2)

{
  undefined4 *unaff_EBX;
  
  FUN_00b8845d(3);
  w_memset();
  *unaff_EBX = param_1;
  unaff_EBX[1] = param_2;
  return;
}



// 00b8855d  FUN_00b8855d

void FUN_00b8855d(void)

{
  FUN_00b8845d(6);
  w_memset();
  return;
}



// 00b8857b  FUN_00b8857b

void FUN_00b8857b(undefined4 param_1)

{
  int extraout_ECX;
  
  FUN_00b8845d(0);
  *(undefined4 *)(extraout_ECX + 0x10) = param_1;
  *(undefined4 *)(extraout_ECX + 0xc) = 0x10;
  return;
}



// 00b88593  FUN_00b88593

void FUN_00b88593(void)

{
  FUN_00b8845d(0x11);
  w_memset();
  return;
}



// 00b885b1  FUN_00b885b1

void FUN_00b885b1(undefined4 param_1)

{
  undefined4 *unaff_EBX;
  
  FUN_00b8845d(0x12);
  w_memset();
  *unaff_EBX = param_1;
  return;
}



// 00b885d3  FUN_00b885d3

void FUN_00b885d3(void)

{
  undefined4 *unaff_EBX;
  
  FUN_00b8845d(0x18);
  w_memset();
  *unaff_EBX = 0;
  return;
}



// 00b885f0  FUN_00b885f0

void FUN_00b885f0(void)

{
  undefined4 *unaff_EBX;
  
  FUN_00b8845d(0x22);
  w_memset();
  *unaff_EBX = 0;
  return;
}



// 00b8860d  FUN_00b8860d

void FUN_00b8860d(undefined4 param_1)

{
  undefined4 *unaff_EBX;
  
  FUN_00b8845d(0x803);
  w_memset();
  *unaff_EBX = param_1;
  return;
}



// 00b88632  FUN_00b88632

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



// 00b88672  FUN_00b88672

void FUN_00b88672(void)

{
  FUN_00b8845d(0x1b);
  w_memset();
  return;
}



// 00b88690  FUN_00b88690

void FUN_00b88690(undefined4 param_1,undefined4 param_2)

{
  undefined4 *unaff_EBX;
  
  FUN_00b8845d(0xe);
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


