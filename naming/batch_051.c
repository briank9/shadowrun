// ===== 00407fc0 FUN_00407fc0

undefined4 FUN_00407fc0(void)

{
  return 1;
}



// ===== 004081f0 FUN_004081f0

void FUN_004081f0(void)

{
  return;
}



// ===== 00408210 FUN_00408210

void FUN_00408210(void)

{
  return;
}



// ===== 004157c0 FUN_004157c0

uint FUN_004157c0(void)

{
  uint uVar1;
  undefined1 local_34 [4];
  undefined8 local_30;
  wchar_t *pwStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [16];
  
  pwStack_28 = L"XuiScrollEnd";
  local_30 = 0xf0b66000000000;
  puStack_24 = &LAB_00408ee0;
  local_20 = ZEXT816(0x4097e000412930);
  uVar1 = FUN_00b7bad7(&local_30,local_34);
  return uVar1 & (-1 < (int)uVar1) - 1;
}



// ===== 00418680 FUN_00418680

void FUN_00418680(void)

{
  wchar_t local_20c [260];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_20c;
  FUN_00418610();
  wcscpy_s(local_20c,0x104,L"");
  wcscat_s(local_20c,0x104,L"SmartlinkHUD");
  wcscat_s(local_20c,0x104,L".xur");
  wcscpy_s((wchar_t *)&DAT_011e6db8,0x104,local_20c);
  __security_check_cookie(local_4 ^ (uint)local_20c);
  return;
}



// ===== 00425620 FUN_00425620

void FUN_00425620(void)

{
  wchar_t local_20c [260];
  uint local_4;
  
  local_4 = DAT_01106d90 ^ (uint)local_20c;
  FUN_004255b0();
  wcscpy_s(local_20c,0x104,L"UI_beta\\");
  wcscat_s(local_20c,0x104,L"SRScoreBoard");
  wcscat_s(local_20c,0x104,L".xur");
  wcscpy_s((wchar_t *)&DAT_011e6ba0,0x104,local_20c);
  __security_check_cookie(local_4 ^ (uint)local_20c);
  return;
}



// ===== 004274b0 FUN_004274b0

void FUN_004274b0(undefined4 param_1)

{
  undefined1 local_1c [8];
  undefined1 local_14 [20];
  
  FUN_00427340(local_1c);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// ===== 00427560 FUN_00427560

void FUN_00427560(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 *in_ECX;
  
  FUN_00b81691(*in_ECX,param_1,param_2,param_3,param_4,param_5);
  return;
}



// ===== 004277b0 FUN_004277b0

void FUN_004277b0(void)

{
  if (DAT_010ef760 != '\0') {
    FUN_00711bb0(L"XuiSoundHighlight");
  }
  return;
}



// ===== 0042ea00 FUN_0042ea00

undefined4 FUN_0042ea00(int *param_1,undefined4 *param_2)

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



// ===== 00430ee0 FUN_00430ee0

void FUN_00430ee0(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_3c [20];
  undefined1 local_28 [40];
  
  FUN_00430d20(local_28,0,0,0);
  puVar2 = local_3c;
  uVar1 = FUN_00b75ba6(param_1);
  FUN_00b7adf4(uVar1,puVar2);
  return;
}



// ===== 00433d80 FUN_00433d80

void FUN_00433d80(undefined4 *param_1,undefined4 param_2)

{
  FUN_00433c90();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 00438130 FUN_00438130

void FUN_00438130(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_00437f60(local_18);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// ===== 0043a310 FUN_0043a310

int * FUN_0043a310(int *param_1,int *param_2,int *param_3)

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



// ===== 0043abe0 FUN_0043abe0

undefined4 * FUN_0043abe0(undefined4 *param_1,int param_2,undefined4 *param_3)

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



// ===== 0043b2e0 FUN_0043b2e0

void FUN_0043b2e0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0043a360(param_1,param_2,param_3);
  return;
}



// ===== 0043c700 FUN_0043c700

void FUN_0043c700(int param_1,int param_2,char param_3)

{
  uint *puVar1;
  int iVar2;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x280) != '\0') {
    iVar2 = FUN_0043c0f0(*(int *)(in_ECX + 0x21c) + param_1 * 4);
    puVar1 = *(uint **)(in_ECX + 0x240);
    FUN_004386d0(*(undefined4 *)(*(int *)(iVar2 + 4) + param_2 * 4));
    if (param_3 == '\0') {
      *puVar1 = *puVar1 | 1;
      return;
    }
    *puVar1 = *puVar1 & 0xfffffffe;
  }
  return;
}



// ===== 0043d4b0 FUN_0043d4b0

undefined4 FUN_0043d4b0(undefined4 param_1)

{
  undefined4 *unaff_ESI;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [20];
  
  FUN_0043d1d0(&local_1c);
  FUN_00b7adf4(param_1,local_14);
  if (unaff_ESI != (undefined4 *)0x0) {
    *unaff_ESI = local_18;
  }
  return local_1c;
}



// ===== 0043d6e0 FUN_0043d6e0

uint FUN_0043d6e0(undefined4 param_1)

{
  int iVar1;
  uint local_20 [3];
  undefined1 local_14 [20];
  
  FUN_0043d350(local_20);
  iVar1 = FUN_00b7adf4(param_1,local_14);
  return (iVar1 < 0) - 1 & local_20[0];
}



// ===== 0043d8a0 FUN_0043d8a0

undefined4 FUN_0043d8a0(int *param_1,undefined4 *param_2)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0xc) != 0) {
    *(int *)(*param_1 * 0x418 + 0x414 + *(int *)(in_ECX + 0xc)) = param_1[1];
    *param_2 = 1;
  }
  return 0;
}



// ===== 004413c0 FUN_004413c0

void FUN_004413c0(undefined4 param_1)

{
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  FUN_004410b0(local_18);
  FUN_00b7adf4(param_1,local_14);
  return;
}



// ===== 00444b20 FUN_00444b20

undefined4 FUN_00444b20(void)

{
  int in_ECX;
  
  FUN_00b81a47(*(undefined4 *)(in_ECX + 0x54),&DAT_011b5fc8);
  FUN_00b81a47(*(undefined4 *)(in_ECX + 0x58),&DAT_011b5dc0);
  return 0;
}



// ===== 00445b30 FUN_00445b30

void FUN_00445b30(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_005865e0();
  if ((param_1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(in_ECX,DAT_011e86d8);
  }
  return;
}



// ===== 0044e580 FUN_0044e580

void FUN_0044e580(undefined4 *param_1,undefined4 param_2)

{
  FUN_0044e540();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 00450e00 FUN_00450e00

void FUN_00450e00(undefined4 *param_1,undefined4 param_2)

{
  FUN_00450cf0();
  w_memset();
  *param_1 = param_2;
  return;
}



// ===== 00453700 FUN_00453700

undefined4 FUN_00453700(undefined4 param_1)

{
  undefined1 local_1c [4];
  undefined4 local_18;
  undefined1 local_14 [20];
  
  FUN_004534b0(local_1c);
  FUN_00b7adf4(param_1,local_14);
  return local_18;
}



// ===== 0045d2e0 FUN_0045d2e0

undefined4 FUN_0045d2e0(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 local_3c [20];
  undefined1 local_28 [12];
  undefined4 local_1c;
  
  FUN_0045d1e0(local_28,0,0,0);
  puVar2 = local_3c;
  uVar1 = FUN_00b75ba6(param_1);
  FUN_00b7adf4(uVar1,puVar2);
  return local_1c;
}



// ===== 0045ea30 FUN_0045ea30

undefined4 * FUN_0045ea30(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00e2d161;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  uStack_7 = 0;
  for (; param_1 != param_2; param_1 = param_1 + 6) {
    local_8 = 1;
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
      FUN_0045dee0(param_1 + 2);
    }
    param_3 = param_3 + 6;
  }
  *unaff_FS_OFFSET = local_10;
  return param_3;
}



// ===== 0045ec00 FUN_0045ec00

void FUN_0045ec00(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00e2d191;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  uStack_7 = 0;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    local_8 = 1;
    if (param_1 != (undefined4 *)0x0) {
      *param_1 = *param_3;
      param_1[1] = param_3[1];
      FUN_0045dee0(param_3 + 2);
    }
    param_1 = param_1 + 6;
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



// ===== 00464940 FUN_00464940

void FUN_00464940(uint param_1,undefined1 param_2)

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
    FUN_00463c50(*(undefined4 *)(in_ECX + 8),param_1 - iVar2,&param_2);
    return;
  }
  if ((iVar2 != 0) && (param_1 < (uint)(*(int *)(in_ECX + 8) - iVar2 >> 2))) {
    FUN_004637b0(&param_1,iVar2 + param_1 * 4,*(int *)(in_ECX + 8));
  }
  return;
}



// ===== 00469d70 FUN_00469d70

undefined4 * FUN_00469d70(undefined4 *param_1,char *param_2)

{
  size_t sVar1;
  size_t sVar2;
  int iVar3;
  int *in_ECX;
  uint uVar4;
  char *_Str;
  
  if (*in_ECX == 0) {
    *param_1 = 0;
    return param_1;
  }
  sVar1 = strnlen(param_2,0x7fffffff);
  sVar2 = strnlen((char *)*in_ECX,0x7fffffff);
  uVar4 = 0;
  if (sVar2 != 0) {
    while (iVar3 = strncmp((char *)(*in_ECX + uVar4),param_2,sVar1), iVar3 != 0) {
      uVar4 = uVar4 + 1;
      if (sVar2 <= uVar4) {
        *param_1 = 0;
        return param_1;
      }
    }
    _Str = (char *)(*in_ECX + uVar4);
    if (_Str != (char *)0x0) {
      sVar1 = strnlen(_Str,0x7fffffff);
      std::bad_alloc::ctor_dtor(_Str,sVar1 + 1);
      return param_1;
    }
  }
  *param_1 = 0;
  return param_1;
}



// ===== 0046f400 FUN_0046f400

void FUN_0046f400(int *param_1,undefined4 param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int in_ECX;
  
  iVar3 = FUN_0046eee0(param_2);
  iVar1 = *(int *)(in_ECX + 4);
  if (iVar3 != iVar1) {
    cVar2 = FUN_0046e7f0(param_2,iVar3 + 0x10);
    if (cVar2 == '\0') {
      *param_1 = iVar3;
      return;
    }
  }
  *param_1 = iVar1;
  return;
}



// ===== 00474e00 FUN_00474e00

void FUN_00474e00(void)

{
  return;
}



// ===== 0047f480 FUN_0047f480

void FUN_0047f480(undefined4 *param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  char cVar6;
  undefined4 *puVar7;
  size_t sVar8;
  float10 fVar9;
  undefined8 local_10;
  double local_8;
  
  if (((char)DAT_01268e54[0x15] == '\0') || (*DAT_01268e54 == 0)) {
    return;
  }
  FUN_00658720();
  puVar7 = (undefined4 *)w_timeGetTime(&local_8);
  uVar3 = *puVar7;
  puVar7 = (undefined4 *)FUN_00632630(&local_8);
  piVar1 = DAT_01268e54;
  uVar4 = *puVar7;
  local_10 = w_QueryPerformanceCounter();
  fVar9 = (float10)FUN_00671bd0(&local_10);
  uVar2 = *(undefined8 *)(DAT_0126deec + 0x30);
  local_8 = (double)(fVar9 - (float10)*(double *)(piVar1 + 0x12));
  local_10._0_4_ = DAT_01268e54[0x14];
  piVar1 = DAT_01268e54 + 0x14;
  if (((uint)local_10 < 0x80000) && (3 < (int)(0x80000 - (uint)local_10))) {
    *(undefined4 *)(*DAT_01268e54 + (uint)local_10) = 1;
    *piVar1 = *piVar1 + 4;
    uVar5 = DAT_01268e54[0x14];
    piVar1 = DAT_01268e54 + 0x14;
    if ((uVar5 < 0x80000) && (7 < (int)(0x80000 - uVar5))) {
      *(double *)(*DAT_01268e54 + uVar5) = local_8;
      *piVar1 = *piVar1 + 8;
      uVar5 = DAT_01268e54[0x14];
      piVar1 = DAT_01268e54 + 0x14;
      if ((uVar5 < 0x80000) && (3 < (int)(0x80000 - uVar5))) {
        *(undefined4 *)(*DAT_01268e54 + uVar5) = uVar3;
        *piVar1 = *piVar1 + 4;
        uVar5 = DAT_01268e54[0x14];
        piVar1 = DAT_01268e54 + 0x14;
        if ((uVar5 < 0x80000) && (3 < (int)(0x80000 - uVar5))) {
          *(undefined4 *)(*DAT_01268e54 + uVar5) = uVar4;
          *piVar1 = *piVar1 + 4;
          uVar5 = DAT_01268e54[0x14];
          piVar1 = DAT_01268e54 + 0x14;
          if ((uVar5 < 0x80000) && (7 < (int)(0x80000 - uVar5))) {
            *(undefined8 *)(*DAT_01268e54 + uVar5) = uVar2;
            *piVar1 = *piVar1 + 8;
            sVar8 = strnlen((char *)*param_1,0x7fffffff);
            cVar6 = w_memcpy(*DAT_01268e54,DAT_01268e54 + 0x14,*param_1,sVar8 + 1);
            if (cVar6 != '\0') {
              sVar8 = strnlen((char *)*param_2,0x7fffffff);
              cVar6 = w_memcpy(*DAT_01268e54,DAT_01268e54 + 0x14,*param_2,sVar8 + 1);
              if (cVar6 != '\0') goto LAB_0047f657;
            }
          }
        }
      }
    }
  }
  DAT_01268e54[0x14] = (uint)local_10;
LAB_0047f657:
  w_LeaveCriticalSection();
  return;
}



// ===== 00480980 FUN_00480980

undefined4 FUN_00480980(void)

{
  int in_ECX;
  int *piVar1;
  
  piVar1 = (int *)**(int **)(in_ECX + 4);
  if (piVar1 != *(int **)(in_ECX + 4)) {
    do {
      if (((&DAT_011e8cf4)[(piVar1[2] & 0xffffU) * 2] == piVar1[2]) &&
         ((&DAT_011e8cf0)[(piVar1[2] & 0xffffU) * 2] != 0)) {
        return 0;
      }
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_01268e60);
      if (*(int *)(in_ECX + 0xc) == -1) {
        *(int *)(in_ECX + 0xc) = DAT_01268e5c;
        DAT_01268e5c = in_ECX;
      }
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_01268e60);
      piVar1 = (int *)*piVar1;
    } while (piVar1 != (int *)*(int *)(in_ECX + 4));
  }
  return 1;
}



// ===== 004811f0 FUN_004811f0

void FUN_004811f0(int param_1)

{
  code *pcVar1;
  int iVar2;
  
  if (param_1 == 1) {
    iVar2 = FUN_004811c0(L"TESTING STOP");
    if (iVar2 != 0) {
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  else if ((param_1 != 2) && (param_1 == 3)) {
    pcRam00000000 = "Crashing deliberately.";
  }
  return;
}



// ===== 00484a90 FUN_00484a90

void FUN_00484a90(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 8);
  if (*(char *)(iVar1 + 0x21) == '\0') {
    do {
      iVar1 = *(int *)(iVar1 + 8);
    } while (*(char *)(iVar1 + 0x21) == '\0');
  }
  return;
}



// ===== 00485160 FUN_00485160

void FUN_00485160(void)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *in_ECX;
  
  iVar2 = *in_ECX;
  if (*(char *)(iVar2 + 0x21) == '\0') {
    piVar3 = *(int **)(iVar2 + 8);
    if (*(char *)((int)piVar3 + 0x21) == '\0') {
      cVar1 = *(char *)(*piVar3 + 0x21);
      piVar4 = (int *)*piVar3;
      while (cVar1 == '\0') {
        cVar1 = *(char *)(*piVar4 + 0x21);
        piVar3 = piVar4;
        piVar4 = (int *)*piVar4;
      }
      *in_ECX = (int)piVar3;
      return;
    }
    iVar2 = *(int *)(iVar2 + 4);
    cVar1 = *(char *)(iVar2 + 0x21);
    while ((cVar1 == '\0' && (*in_ECX == *(int *)(iVar2 + 8)))) {
      *in_ECX = iVar2;
      iVar2 = *(int *)(iVar2 + 4);
      cVar1 = *(char *)(iVar2 + 0x21);
    }
    *in_ECX = iVar2;
  }
  return;
}



// ===== 0048c860 FUN_0048c860

void FUN_0048c860(int param_1)

{
  int *piVar1;
  int iVar2;
  LONG LVar3;
  int *in_ECX;
  int iVar4;
  int iVar5;
  
  if (param_1 < in_ECX[1]) {
    iVar4 = param_1 * 0xc;
    iVar5 = param_1;
    do {
      piVar1 = (int *)(iVar4 + 4 + *in_ECX);
      iVar2 = *piVar1;
      if ((iVar2 != 0) && (LVar3 = InterlockedDecrement((LONG *)(iVar2 + -4)), LVar3 == 0)) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*piVar1 + -4,DAT_011e86d8);
      }
      iVar5 = iVar5 + 1;
      iVar4 = iVar4 + 0xc;
    } while (iVar5 < in_ECX[1]);
  }
  in_ECX[1] = param_1;
  return;
}



// ===== 0048ced0 FUN_0048ced0

void FUN_0048ced0(void)

{
  int *in_ECX;
  int iVar1;
  
  if (*in_ECX == 0) {
    return;
  }
  iVar1 = 0;
  if (0 < in_ECX[1]) {
    do {
      FUN_0048cce0();
      iVar1 = iVar1 + 1;
    } while (iVar1 < in_ECX[1]);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*in_ECX,DAT_011e86d8);
}



// ===== 00496290 FUN_00496290

void FUN_00496290(undefined4 param_1)

{
  LONG LVar1;
  undefined4 *in_ECX;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e30668;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_10 = 0;
  local_4 = 0;
  FUN_00467db0(&local_10,param_1,DAT_01106d90 ^ (int)register0x00000010 - 0x18U);
  if (in_ECX[2] != 0) {
    LVar1 = InterlockedDecrement((LONG *)(in_ECX[2] + -4));
    if (LVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(in_ECX[2] + -4,DAT_011e86d8);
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
      FUN_00466680(local_10 + -4,DAT_011e86d8);
    }
  }
  ExceptionList = local_c;
  return;
}



// ===== 0049d430 FUN_0049d430

undefined4 FUN_0049d430(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 local_18;
  int local_14;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e31178;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (int)register0x00000010 - 0x20U;
  ExceptionList = &local_c;
  local_18 = 0;
  FUN_0049bc20(DAT_0127795c,param_2);
  local_4 = 0;
  if (local_10 != *(int *)(local_14 + 4)) {
    iVar2 = FUN_0049b1b0(uVar1);
    if (iVar2 != 0) {
      FUN_00489070();
      InterlockedDecrement((LONG *)(local_14 + 0x24));
      LeaveCriticalSection((LPCRITICAL_SECTION)(local_14 + 0xc));
      ExceptionList = local_c;
      return param_1;
    }
    std::out_of_range::ctor_dtor(&local_18,local_10);
  }
  local_4 = 0xffffffff;
  InterlockedDecrement((LONG *)(local_14 + 0x24));
  LeaveCriticalSection((LPCRITICAL_SECTION)(local_14 + 0xc));
  FUN_0049ab20(param_1,0,Connect::ParamErrorBase::ctor_dtor,0,0,0);
  ExceptionList = local_c;
  return param_1;
}



// ===== 004a4820 FUN_004a4820

void FUN_004a4820(undefined4 param_1,undefined4 param_2)

{
  FUN_004a37d0(param_1,param_2);
  return;
}



// ===== 004ad590 FUN_004ad590

void FUN_004ad590(void)

{
  if (DAT_01277a24 != (undefined4 *)0x0) {
    (**(code **)*DAT_01277a24)(1);
  }
  DAT_01277a24 = (undefined4 *)0x0;
  return;
}



// ===== 004af7d0 FUN_004af7d0

undefined4 FUN_004af7d0(void)

{
  int iVar1;
  char cVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 100);
  if (iVar1 != 0) {
    cVar2 = FUN_00488ca0(DAT_012779dc);
    if ((cVar2 != '\0') || (*(int *)(iVar1 + 0x34) != 0)) {
      return 1;
    }
  }
  return 0;
}



// ===== 004b5650 FUN_004b5650

void FUN_004b5650(void)

{
  uint *in_ECX;
  undefined8 uVar1;
  
  uVar1 = __allshl();
  *in_ECX = *in_ECX & ~(uint)uVar1;
  in_ECX[1] = in_ECX[1] & ~(uint)((ulonglong)uVar1 >> 0x20);
  return;
}



// ===== 004b77b0 FUN_004b77b0

void FUN_004b77b0(void)

{
  int in_ECX;
  
  FUN_004b7500(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  return;
}



// ===== 004c9dc0 FUN_004c9dc0

void FUN_004c9dc0(void)

{
  int in_ECX;
  
  if (*(undefined4 **)(in_ECX + 0x18) == (undefined4 *)0x0) {
    std::bad_alloc::ctor_dtor();
    return;
  }
  *(undefined4 *)(in_ECX + 0x18) = **(undefined4 **)(in_ECX + 0x18);
  return;
}



// ===== 004cc220 FUN_004cc220

void FUN_004cc220(void)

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



// ===== 004cca60 FUN_004cca60

void FUN_004cca60(undefined4 *param_1,int *param_2,int *param_3)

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
    FUN_004cc4b0(piVar6[1]);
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



// ===== 004d3d90 FUN_004d3d90

void FUN_004d3d90(void)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *in_ECX;
  
  piVar2 = (int *)*in_ECX;
  if (*(char *)((int)piVar2 + 0x15) != '\0') {
    *in_ECX = piVar2[2];
    return;
  }
  iVar3 = *piVar2;
  if (*(char *)(iVar3 + 0x15) == '\0') {
    cVar1 = *(char *)(*(int *)(iVar3 + 8) + 0x15);
    iVar4 = *(int *)(iVar3 + 8);
    while (cVar1 == '\0') {
      cVar1 = *(char *)(*(int *)(iVar4 + 8) + 0x15);
      iVar3 = iVar4;
      iVar4 = *(int *)(iVar4 + 8);
    }
    *in_ECX = iVar3;
    return;
  }
  piVar2 = (int *)piVar2[1];
  cVar1 = *(char *)((int)piVar2 + 0x15);
  while ((cVar1 == '\0' && (*in_ECX == *piVar2))) {
    *in_ECX = (int)piVar2;
    piVar2 = (int *)piVar2[1];
    cVar1 = *(char *)((int)piVar2 + 0x15);
  }
  if (*(char *)(*in_ECX + 0x15) == '\0') {
    *in_ECX = (int)piVar2;
  }
  return;
}



// ===== 004d5020 FUN_004d5020

void FUN_004d5020(void)

{
  FUN_004d3cd0();
  return;
}



// ===== 004dad80 FUN_004dad80

void FUN_004dad80(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 8);
  if (*(char *)(iVar1 + 0x15) == '\0') {
    do {
      iVar1 = *(int *)(iVar1 + 8);
    } while (*(char *)(iVar1 + 0x15) == '\0');
  }
  return;
}



// ===== 004df2e0 FUN_004df2e0

void FUN_004df2e0(void)

{
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xc));
  InterlockedIncrement((LONG *)(in_ECX + 0x24));
  FUN_004dd8f0(*(undefined4 *)(*(int *)(in_ECX + 4) + 4));
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  InterlockedDecrement((LONG *)(in_ECX + 0x24));
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xc));
  return;
}



// ===== 004e14e0 FUN_004e14e0

void FUN_004e14e0(uint param_1,undefined1 param_2)

{
  int in_ECX;
  uint uVar1;
  int iVar2;
  
  iVar2 = *(int *)(in_ECX + 4);
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(int *)(in_ECX + 8) - iVar2 >> 5;
  }
  if (uVar1 < param_1) {
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(in_ECX + 8) - iVar2 >> 5;
    }
    FUN_004e0670(*(undefined4 *)(in_ECX + 8),param_1 - iVar2,&param_2);
    return;
  }
  if ((iVar2 != 0) && (param_1 < (uint)(*(int *)(in_ECX + 8) - iVar2 >> 5))) {
    FUN_004df570(&param_1,param_1 * 0x20 + iVar2,*(int *)(in_ECX + 8));
  }
  return;
}



// ===== 004e8720 FUN_004e8720

undefined4 * FUN_004e8720(undefined4 *param_1,int param_2,undefined4 *param_3)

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



// ===== 004ea230 FUN_004ea230

int FUN_004ea230(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int *piVar4;
  undefined1 local_c [12];
  
  iVar2 = param_2;
  iVar1 = param_1;
  param_1 = param_1 * 0x100 + param_2;
  piVar4 = (int *)FUN_004e9bd0(local_c,&param_1);
  if ((*piVar4 != 0) && (piVar4[1] != *(int *)(*piVar4 + 4))) {
    return *(int *)(piVar4[1] + 0x10);
  }
  param_2 = iVar1;
  if ((iVar2 == 0xfe) || (iVar1 == 0xfe)) {
    return 0;
  }
  param_1 = iVar2;
  cVar3 = FUN_004e8e30(&param_1);
  return 2 - (uint)(cVar3 != '\0');
}



// ===== 004ea4c0 FUN_004ea4c0

void FUN_004ea4c0(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = std::bad_alloc::ctor_dtor();
  *(int *)(in_ECX + 4) = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// ===== 004ea6d0 FUN_004ea6d0

undefined4 * FUN_004ea6d0(int *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  int in_ECX;
  undefined4 *puVar4;
  int local_8 [2];
  
  puVar4 = *(undefined4 **)(in_ECX + 4);
  if (*(char *)((int)puVar4[1] + 0x15) == '\0') {
    puVar1 = (undefined4 *)puVar4[1];
    do {
      if ((int)puVar1[3] < *param_1) {
        puVar2 = (undefined4 *)puVar1[2];
      }
      else {
        puVar2 = (undefined4 *)*puVar1;
        puVar4 = puVar1;
      }
      puVar1 = puVar2;
    } while (*(char *)((int)puVar2 + 0x15) == '\0');
  }
  if ((puVar4 == *(undefined4 **)(in_ECX + 4)) || (*param_1 < (int)puVar4[3])) {
    local_8[0] = *param_1;
    local_8[1] = 0;
    piVar3 = (int *)FUN_004ea4f0(&param_1,puVar4,local_8);
    return (undefined4 *)(*piVar3 + 0x10);
  }
  return puVar4 + 4;
}



// ===== 004ea830 FUN_004ea830

void FUN_004ea830(void)

{
  undefined4 *puVar1;
  undefined1 local_4 [4];
  
  if (DAT_01279070 != 0) {
    puVar1 = (undefined4 *)(DAT_01279070 + 4);
    FUN_004e99f0(local_4,**(undefined4 **)(DAT_01279070 + 4),*(undefined4 **)(DAT_01279070 + 4));
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*puVar1,DAT_011e86d8);
  }
  DAT_01279070 = 0;
  return;
}



// ===== 004ebc10 FUN_004ebc10

void FUN_004ebc10(void)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  int *in_ECX;
  int *piVar7;
  int iVar8;
  uint uVar9;
  uint *puVar10;
  int iVar11;
  int iVar12;
  int local_44;
  int local_3c;
  int local_38;
  int local_30;
  uint local_2c;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  puVar4 = DAT_01279078;
  uVar2 = in_ECX[0x3f];
  iVar11 = 0;
  if ((int)DAT_01279078[1] < (int)uVar2) {
    DAT_01279078[1] = uVar2;
  }
  puVar10 = puVar4;
  if ((int)puVar4[3] < (int)uVar2) {
    uVar9 = *puVar4;
    uVar3 = puVar4[1];
    puVar1 = puVar4 + 2;
    if (uVar3 != puVar4[3]) {
      if ((int)uVar3 < 1) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*puVar1,DAT_011e86d8);
      }
      uVar5 = std::bad_alloc::ctor_dtor
                        (-(uint)((int)((ulonglong)uVar3 * 0xc >> 0x20) != 0) |
                         (uint)((ulonglong)uVar3 * 0xc));
      if (*puVar1 != 0) {
        if ((int)puVar4[3] <= (int)uVar9) {
          uVar9 = puVar4[3];
        }
        if (uVar9 != 0) {
          iVar11 = uVar9 * 0xc;
          do {
            uVar2 = *puVar1;
            iVar11 = iVar11 + -0xc;
            *(undefined8 *)(uVar5 + iVar11) = *(undefined8 *)(uVar2 + iVar11);
            uVar9 = uVar9 - 1;
            *(undefined4 *)((undefined8 *)(uVar5 + iVar11) + 1) =
                 *(undefined4 *)(uVar2 + iVar11 + 8);
          } while (uVar9 != 0);
        }
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*puVar1,DAT_011e86d8);
      }
      *puVar1 = uVar5;
      puVar10 = DAT_01279078;
      puVar4[3] = uVar3;
    }
  }
  *puVar4 = uVar2;
  if ((0 < (int)uVar2) && (memset((void *)puVar10[2],0,uVar2 * 0xc), 0 < (int)uVar2)) {
    local_3c = (uVar2 * 3 + -3) * 4;
    local_44 = 0;
    local_38 = 0;
    local_2c = uVar2;
    do {
// ===== 004f3070 FUN_004f3070

void FUN_004f3070(undefined4 param_1)

{
  char cVar1;
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xec));
  InterlockedIncrement((LONG *)(in_ECX + 0x104));
  cVar1 = FUN_004f2c50(param_1);
  if (cVar1 != '\0') {
    FUN_004f2d00(param_1);
  }
  InterlockedDecrement((LONG *)(in_ECX + 0x104));
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0xec));
  return;
}



// ===== 004f64b0 FUN_004f64b0

void FUN_004f64b0(void)

{
  int in_ECX;
  
  FUN_004f6410();
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 004f6d50 FUN_004f6d50

void FUN_004f6d50(undefined1 param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(DAT_012790d0 + 4);
  iVar2 = std::bad_alloc::ctor_dtor(iVar1,*(undefined4 *)(iVar1 + 4),&param_1);
  std::length_error::ctor_dtor(1);
  *(int *)(iVar1 + 4) = iVar2;
  **(int **)(iVar2 + 4) = iVar2;
  return;
}



// ===== 00505fe0 FUN_00505fe0

void FUN_00505fe0(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  
  if (param_1 != param_2) {
    puVar1 = param_3;
    iVar3 = param_2;
    do {
      iVar4 = iVar3 + -0xc;
      puVar2 = puVar1 + -3;
      *puVar2 = *(undefined4 *)(iVar3 + -0xc);
      puVar1[-2] = *(undefined4 *)((param_2 - (int)param_3) + 4 + (int)puVar2);
      puVar1[-1] = *(undefined4 *)(iVar3 + -4);
      puVar1 = puVar2;
      iVar3 = iVar4;
    } while (iVar4 != param_1);
  }
  return;
}



// ===== 0050a670 FUN_0050a670

int * FUN_0050a670(int *param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  uint unaff_EBX;
  int *unaff_retaddr;
  
  piVar3 = param_1;
  (**(code **)(*param_1 + 0x18))(&param_1,4);
  if (unaff_EBX != unaff_retaddr[1]) {
    if ((int)unaff_EBX < 1) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*unaff_retaddr,DAT_011e86d8);
    }
    iVar4 = std::bad_alloc::ctor_dtor
                      (-(uint)((int)((ulonglong)unaff_EBX * 8 >> 0x20) != 0) |
                       (uint)((ulonglong)unaff_EBX * 8),&DAT_011e86e0);
    if (*unaff_retaddr != 0) {
      uVar2 = unaff_retaddr[1];
      if ((int)unaff_EBX < unaff_retaddr[1]) {
        uVar2 = unaff_EBX;
      }
      while (uVar2 != 0) {
        iVar1 = *unaff_retaddr;
        uVar5 = uVar2 - 1;
        *(undefined4 *)(iVar4 + uVar5 * 8) = *(undefined4 *)(iVar1 + -8 + uVar2 * 8);
        *(undefined4 *)(iVar4 + 4 + uVar5 * 8) = *(undefined4 *)(iVar1 + 4 + uVar5 * 8);
        uVar2 = uVar5;
      }
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*unaff_retaddr,DAT_011e86d8);
    }
    *unaff_retaddr = iVar4;
    unaff_retaddr[1] = unaff_EBX;
  }
  if (0 < (int)unaff_EBX) {
    (**(code **)(*piVar3 + 0x18))(*unaff_retaddr,unaff_retaddr[1] * 8);
  }
  return piVar3;
}



// ===== 0051fe20 FUN_0051fe20

void FUN_0051fe20(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_00480840(param_1);
  if (cVar1 != '\0') {
    FUN_00480b20(param_1);
  }
  return;
}



// ===== 00520f90 FUN_00520f90

void FUN_00520f90(int *param_1)

{
  int in_ECX;
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_ESI;
  int iStack_24;
  int *piStack_20;
  int aiStack_1c [2];
  int iStack_14;
  
  iStack_14 = 0xc;
  aiStack_1c[0] = 0x520fa6;
  (**(code **)(*param_1 + 0x1c))();
  aiStack_1c[0] = 4;
  piStack_20 = aiStack_1c + 6;
  iStack_24 = 0x520fbd;
  (**(code **)(*param_1 + 0x1c))();
  iVar1 = 0;
  if (0 < unaff_ESI) {
    iVar2 = 0;
    do {
      iStack_24 = 0x30;
      (**(code **)(*param_1 + 0x1c))(*(int *)(in_ECX + 0x14) + iVar2);
      iVar1 = iVar1 + 1;
      iVar2 = iVar2 + 0x30;
    } while (iVar1 < unaff_ESI);
  }
  iStack_24 = 4;
  (**(code **)(*param_1 + 0x1c))(aiStack_1c + 4);
  iVar1 = 0;
  if (0 < iStack_14) {
    iVar2 = 0;
    do {
      (**(code **)(*param_1 + 0x1c))(*(int *)(in_ECX + 0x24) + iVar2,0x30);
      iVar1 = iVar1 + 1;
      iVar2 = iVar2 + 0x30;
    } while (iVar1 < iStack_14);
  }
  iStack_14 = *(int *)(in_ECX + 0x2c);
  iVar2 = 4;
  (**(code **)(*param_1 + 0x1c))(&iStack_14);
  iVar1 = 0;
  if (0 < aiStack_1c[0]) {
    iVar3 = 0;
    do {
      (**(code **)(*param_1 + 0x1c))(*(int *)(in_ECX + 0x34) + iVar3,0x30);
      iVar1 = iVar1 + 1;
      iVar3 = iVar3 + 0x30;
    } while (iVar1 < aiStack_1c[0]);
  }
  aiStack_1c[0] = *(int *)(in_ECX + 0x3c);
  (**(code **)(*param_1 + 0x1c))(aiStack_1c,4);
  iVar1 = 0;
  if (0 < iStack_24) {
    iVar3 = 0;
    do {
      (**(code **)(*param_1 + 0x1c))(*(int *)(in_ECX + 0x44) + iVar3,0x30);
      iVar1 = iVar1 + 1;
      iVar3 = iVar3 + 0x30;
    } while (iVar1 < iStack_24);
  }
  iStack_24 = *(int *)(in_ECX + 0x4c);
  (**(code **)(*param_1 + 0x1c))(&iStack_24,4);
  iVar1 = 0;
  if (0 < iVar2) {
    iVar3 = 0;
    do {
      (**(code **)(*param_1 + 0x1c))(*(int *)(in_ECX + 0x54) + iVar3,0x30);
      iVar1 = iVar1 + 1;
      iVar3 = iVar3 + 0x30;
    } while (iVar1 < iVar2);
  }
  return;
}


// ===== 00531b80 FUN_00531b80

void FUN_00531b80(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 8);
  if (*(char *)(iVar1 + 0x25) == '\0') {
    do {
      iVar1 = *(int *)(iVar1 + 8);
    } while (*(char *)(iVar1 + 0x25) == '\0');
  }
  return;
}



// ===== 00531c30 FUN_00531c30

void FUN_00531c30(void)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *in_ECX;
  
  piVar2 = (int *)*in_ECX;
  if (*(char *)((int)piVar2 + 0x25) != '\0') {
    *in_ECX = piVar2[2];
    return;
  }
  iVar3 = *piVar2;
  if (*(char *)(iVar3 + 0x25) == '\0') {
    cVar1 = *(char *)(*(int *)(iVar3 + 8) + 0x25);
    iVar4 = *(int *)(iVar3 + 8);
    while (cVar1 == '\0') {
      cVar1 = *(char *)(*(int *)(iVar4 + 8) + 0x25);
      iVar3 = iVar4;
      iVar4 = *(int *)(iVar4 + 8);
    }
    *in_ECX = iVar3;
    return;
  }
  piVar2 = (int *)piVar2[1];
  cVar1 = *(char *)((int)piVar2 + 0x25);
  while ((cVar1 == '\0' && (*in_ECX == *piVar2))) {
    *in_ECX = (int)piVar2;
    piVar2 = (int *)piVar2[1];
    cVar1 = *(char *)((int)piVar2 + 0x25);
  }
  if (*(char *)(*in_ECX + 0x25) == '\0') {
    *in_ECX = (int)piVar2;
  }
  return;
}



// ===== 00532af0 FUN_00532af0

void FUN_00532af0(void)

{
  FUN_00532330();
  return;
}



// ===== 00533c10 FUN_00533c10

void FUN_00533c10(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = std::bad_alloc::ctor_dtor();
  *(int *)(in_ECX + 4) = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// ===== 0053b150 FUN_0053b150

void FUN_0053b150(void)

{
  int in_ECX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e38136;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  _eh_vector_constructor_iterator_
            ((void *)(in_ECX + 0xc),4,2,(_func_void_void_ptr *)&LAB_005391c0,thunk_FUN_00402cf0);
  local_4 = 0;
  _eh_vector_constructor_iterator_
            ((void *)(in_ECX + 0x14),4,2,(_func_void_void_ptr *)&LAB_0053ad20,thunk_FUN_00402cf0);
  *(undefined4 *)(in_ECX + 0x74) = 0;
  *(undefined4 *)(in_ECX + 0x78) = 0;
  ExceptionList = local_c;
  return;
}



// ===== 00544ce0 FUN_00544ce0

int FUN_00544ce0(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  int iVar16;
  int in_ECX;
  int iVar17;
  float *pfVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  
  fVar1 = *(float *)(in_ECX + 0x54);
  fVar2 = *(float *)(in_ECX + 0x50);
  fVar3 = *(float *)(in_ECX + 0x58);
  fVar20 = *(float *)(in_ECX + 0x5c);
  fVar5 = fVar1 * fVar1;
  fVar6 = fVar3 * fVar3;
  fVar7 = ((fVar2 * fVar2 + fVar20 * fVar20) - fVar5) - fVar6;
  fVar8 = (fVar2 * fVar1 - fVar20 * fVar3) * 2.0;
  fVar9 = (fVar20 * fVar1 + fVar3 * fVar2) * 2.0;
  fVar10 = (fVar20 * fVar3 + fVar2 * fVar1) * 2.0;
  fVar19 = fVar20 * fVar20 - fVar2 * fVar2;
  fVar11 = (fVar5 + fVar19) - fVar6;
  fVar12 = (fVar3 * fVar1 - fVar20 * fVar2) * 2.0;
  fVar13 = (fVar20 * fVar2 + fVar3 * fVar1) * 2.0;
  fVar4 = *(float *)(in_ECX + 0x48);
  fVar6 = (fVar19 - fVar5) + fVar6;
  fVar5 = *(float *)(in_ECX + 0x44);
  fVar19 = -0.0 - *(float *)(in_ECX + 0x40);
  fVar1 = (fVar3 * fVar2 - fVar20 * fVar1) * 2.0;
  iVar16 = 0;
  pfVar18 = (float *)(param_1 + 400);
  iVar17 = 0;
  while( true ) {
    fVar2 = *pfVar18;
    fVar3 = pfVar18[1];
    fVar20 = pfVar18[2];
    fVar14 = fVar2 * fVar7 + fVar3 * fVar10 + fVar20 * fVar1;
    fVar15 = fVar3 * fVar11 + fVar2 * fVar8 + fVar20 * fVar13;
    fVar2 = fVar3 * fVar12 + fVar2 * fVar9 + fVar20 * fVar6;
    fVar3 = ((pfVar18[3] - ((fVar19 * fVar7 - fVar5 * fVar10) - fVar4 * fVar1) * fVar14) -
            ((fVar19 * fVar8 - fVar5 * fVar11) - fVar4 * fVar13) * fVar15) -
            ((fVar19 * fVar9 - fVar5 * fVar12) - fVar4 * fVar6) * fVar2;
    if (fVar14 <= 0.0) {
      fVar25 = *(float *)(in_ECX + 0x60);
      fVar20 = -0.0 - fVar25;
    }
    else {
      fVar20 = *(float *)(in_ECX + 0x60);
      fVar25 = -0.0 - fVar20;
    }
    if (fVar15 <= 0.0) {
      fVar24 = *(float *)(in_ECX + 100);
      fVar21 = -0.0 - fVar24;
    }
    else {
      fVar21 = *(float *)(in_ECX + 100);
      fVar24 = -0.0 - fVar21;
    }
    if (fVar2 <= 0.0) {
// ===== 00548870 FUN_00548870

int * FUN_00548870(int *param_1,int *param_2)

{
  int *piVar1;
  int unaff_EBX;
  int iVar2;
  
  piVar1 = param_2;
  param_2 = (int *)param_2[1];
  (**(code **)(*param_1 + 0x1c))(&param_2,4);
  (**(code **)(*param_1 + 0x10))(piVar1[1]);
  iVar2 = 0;
  if (0 < unaff_EBX) {
    do {
      (**(code **)(*param_1 + 0x1c))(*piVar1 + iVar2,1);
      iVar2 = iVar2 + 1;
    } while (iVar2 < unaff_EBX);
  }
  return param_1;
}



// ===== 0054ad60 FUN_0054ad60

void FUN_0054ad60(char param_1)

{
  float fVar1;
  undefined4 uVar2;
  int *in_ECX;
  float10 fVar3;
  float fVar4;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  float local_44;
  int local_40;
  int local_3c;
  int local_38;
  float local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  
  fVar4 = (float)in_ECX[0x6b];
  if ((float)in_ECX[0x6b] < (float)in_ECX[0x67]) {
    fVar4 = (float)in_ECX[0x67];
  }
  if (in_ECX[0x54] == 4) {
    fVar3 = (float10)_CIacos();
    fStack_7c = fVar4;
    fStack_78 = fVar4;
    if (0.0001 < ABS((float)fVar3 - 1.5707964)) {
      if (1.5707964 <= (float)fVar3) {
        local_70 = 0x3f800000;
        local_6c = 0;
        local_68 = 0;
        local_64 = 0;
        local_60 = 0x3f800000;
        local_5c = 0;
        local_58 = 0;
        local_54 = 0;
        local_50 = 0x3f800000;
        local_4c = 0;
        local_48 = 0;
        local_44 = 0.0;
        fStack_74 = fVar4;
        uVar2 = FUN_00548950(&local_70,&fStack_7c);
        FUN_004ced40(uVar2);
      }
      else {
        fVar3 = (float10)_CItan();
        fStack_7c = (float)fVar3 * fVar4;
        fStack_74 = fVar4 * 0.5;
        local_6c = 0;
        local_68 = 0;
        local_64 = 0;
        local_5c = 0;
        local_58 = 0;
        local_54 = 0;
        local_70 = 0x3f800000;
        local_60 = 0x3f800000;
        local_50 = 0x3f800000;
        local_4c = 0;
        local_48 = 0;
        fStack_78 = fStack_7c;
        local_44 = fStack_74;
        uVar2 = FUN_00548950(&local_70,&fStack_7c);
        FUN_004ced40(uVar2);
      }
    }
// ===== 0054ca00 FUN_0054ca00

void FUN_0054ca00(int *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  LONG LVar4;
  int in_ECX;
  
  uVar3 = *(uint *)(in_ECX + 0x4b4) & 0xffff;
  if ((((&DAT_011e8cf4)[uVar3 * 2] == *(int *)(in_ECX + 0x4b4)) && ((&DAT_011e8cf0)[uVar3 * 2] != 0)
      ) && (LVar4 = InterlockedDecrement((LONG *)((&DAT_011e8cf0)[uVar3 * 2] + 0xc)), LVar4 == 0)) {
    TestNode::vf07();
  }
  *(int *)(in_ECX + 0x4b4) = 0;
  iVar1 = *param_1;
  *(int *)(in_ECX + 0x540) = iVar1;
  iVar2 = param_1[1];
  *(int *)(in_ECX + 0x544) = iVar2;
  if ((iVar1 != DAT_01277b08) || (iVar2 != DAT_01277b0c)) {
    FUN_0049ce70((int *)(in_ECX + 0x540),0);
  }
  return;
}



// ===== 00551b60 FUN_00551b60

void FUN_00551b60(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  
  fVar1 = *param_3;
  fVar2 = param_3[3];
  fVar3 = *param_2;
  fVar4 = param_2[1];
  fVar5 = param_3[6];
  fVar6 = param_2[3];
  fVar7 = param_2[4];
  fVar8 = param_2[5];
  fVar9 = param_2[6];
  fVar10 = param_2[7];
  fVar11 = param_2[8];
  fVar12 = param_2[0xb];
  fVar13 = param_2[9];
  fVar14 = param_2[10];
  fVar15 = param_3[7];
  fVar16 = param_3[1];
  fVar17 = param_3[9];
  fVar18 = param_3[4];
  fVar19 = param_2[2];
  fVar20 = param_2[3];
  fVar21 = param_2[4];
  fVar22 = param_2[5];
  fVar23 = param_2[6];
  fVar24 = param_2[7];
  fVar25 = param_2[8];
  fVar26 = param_2[9];
  fVar27 = param_2[10];
  fVar28 = param_2[0xb];
  fVar29 = param_3[10];
  fVar30 = param_3[8];
  fVar31 = param_3[2];
  fVar32 = param_3[5];
  fVar33 = param_2[2];
  fVar34 = param_2[3];
  fVar35 = param_2[4];
// ===== 00553fe0 FUN_00553fe0

void FUN_00553fe0(void)

{
  FUN_00552ee0();
  return;
}



// ===== 00558f50 FUN_00558f50

int FUN_00558f50(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  
  iVar6 = *(int *)(in_ECX + 0x29c);
  if (iVar6 == *(int *)(in_ECX + 0x2a0)) {
    *(int *)(in_ECX + 0x24) = *(int *)(in_ECX + 0x24) + 1;
    return 0;
  }
  iVar4 = *(int *)(in_ECX + 0x24);
  if (*(int *)(in_ECX + 0x24) < iVar6) {
    iVar4 = iVar6;
  }
  iVar1 = *(int *)(in_ECX + 0x2a4);
  iVar5 = iVar6 + 1;
  *(int *)(in_ECX + 0x24) = iVar4;
  if (*(int *)(in_ECX + 0x2a0) < iVar5) {
    *(int *)(in_ECX + 0x2a0) = iVar5;
  }
  if (*(int *)(in_ECX + 0x2a8) < iVar5) {
    iVar4 = *(int *)(in_ECX + 0x29c);
    uVar2 = *(uint *)(in_ECX + 0x2a0);
    if (uVar2 != *(uint *)(in_ECX + 0x2a8)) {
      if ((int)uVar2 < 1) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*(undefined4 *)(in_ECX + 0x2a4),DAT_011e86d8);
      }
      iVar3 = std::bad_alloc::ctor_dtor
                        (-(uint)((int)((ulonglong)uVar2 * 0x90 >> 0x20) != 0) |
                         (uint)((ulonglong)uVar2 * 0x90),&DAT_01279918);
      if (*(int *)(in_ECX + 0x2a4) != 0) {
        iVar6 = *(int *)(in_ECX + 0x2a8);
        if (iVar4 < *(int *)(in_ECX + 0x2a8)) {
          iVar6 = iVar4;
        }
        if (iVar6 != 0) {
          iVar4 = iVar6 * 0x90;
          do {
            iVar4 = iVar4 + -0x90;
            iVar6 = iVar6 + -1;
            puVar7 = (undefined4 *)(*(int *)(in_ECX + 0x2a4) + iVar4);
            puVar8 = (undefined4 *)(iVar4 + iVar3);
            for (iVar5 = 0x24; iVar5 != 0; iVar5 = iVar5 + -1) {
              *puVar8 = *puVar7;
              puVar7 = puVar7 + 1;
              puVar8 = puVar8 + 1;
            }
          } while (iVar6 != 0);
        }
                    /* WARNING: Subroutine does not return */
        FUN_00466680(*(undefined4 *)(in_ECX + 0x2a4),DAT_011e86d8);
      }
      *(int *)(in_ECX + 0x2a4) = iVar3;
      *(uint *)(in_ECX + 0x2a8) = uVar2;
    }
  }
  *(int *)(in_ECX + 0x29c) = iVar5;
  return iVar6 * 0x90 + iVar1;
}



// ===== 0055ce40 FUN_0055ce40

int * FUN_0055ce40(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  piVar1 = param_1;
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = in_ECX;
  piVar2 = (int *)FUN_00559c50(&param_1,param_2);
  piVar1[1] = *piVar2;
  piVar1[2] = *(int *)(in_ECX + 4);
  return piVar1;
}



// ===== 00563430 FUN_00563430

void FUN_00563430(undefined4 param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = DAT_01279be8;
  uVar1 = *(undefined4 *)(*(int *)(param_3 + 0x40) + 0x18);
  if (*(char *)(param_4 + 8) != '\0') {
    FUN_00562f10(param_1,param_2,param_3,param_4,uVar1);
    (**(code **)(*piVar2 + 0xa4))(param_6,param_7,param_8,param_9);
    return;
  }
  iVar3 = 0;
  DAT_010f2abc = 0xffffffff;
  if (0 < DAT_01279750) {
    do {
      FUN_00563000(param_1,iVar3,param_2,1 < DAT_01279750,uVar1,param_4,param_5,0,0,0,0,param_3,
                   param_7);
      (**(code **)(*piVar2 + 0xa4))(param_6,param_7,param_8,param_9);
      iVar3 = iVar3 + 1;
    } while (iVar3 < DAT_01279750);
  }
  return;
}



// ===== 005636c0 FUN_005636c0

void FUN_005636c0(void)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *in_ECX;
  
  iVar2 = *in_ECX;
  if (*(char *)(iVar2 + 0x15) == '\0') {
    piVar3 = *(int **)(iVar2 + 8);
    if (*(char *)((int)piVar3 + 0x15) == '\0') {
      cVar1 = *(char *)(*piVar3 + 0x15);
      piVar4 = (int *)*piVar3;
      while (cVar1 == '\0') {
        cVar1 = *(char *)(*piVar4 + 0x15);
        piVar3 = piVar4;
        piVar4 = (int *)*piVar4;
      }
      *in_ECX = (int)piVar3;
      return;
    }
    iVar2 = *(int *)(iVar2 + 4);
    cVar1 = *(char *)(iVar2 + 0x15);
    while ((cVar1 == '\0' && (*in_ECX == *(int *)(iVar2 + 8)))) {
      *in_ECX = iVar2;
      iVar2 = *(int *)(iVar2 + 4);
      cVar1 = *(char *)(iVar2 + 0x15);
    }
    *in_ECX = iVar2;
  }
  return;
}



// ===== 005694a0 FUN_005694a0

void FUN_005694a0(void)

{
  if (DAT_01279b50 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279b50)(1);
  }
  DAT_01279b50 = (undefined4 *)0x0;
  return;
}



// ===== 005708e0 FUN_005708e0

void FUN_005708e0(void)

{
  int *piVar1;
  int *in_ECX;
  
  piVar1 = (int *)in_ECX[1];
  if (piVar1 != *(int **)(*in_ECX + 4)) {
    *(int *)piVar1[1] = *piVar1;
    *(int *)(*piVar1 + 4) = piVar1[1];
                    /* WARNING: Subroutine does not return */
    FUN_00466680(piVar1,DAT_011e86d8);
  }
  in_ECX[1] = *piVar1;
  return;
}



// ===== 005790d0 FUN_005790d0

int FUN_005790d0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int in_ECX;
  int iVar5;
  int iVar6;
  
  piVar3 = (int *)(param_1 * 0x10 + *(int *)(in_ECX + 0x44));
  iVar6 = 0;
  iVar5 = *piVar3 + -1;
  iVar1 = piVar3[2];
  if (-1 < iVar5) {
    do {
      iVar4 = (iVar5 + iVar6) / 2;
      iVar2 = *(int *)(iVar1 + iVar4 * 0xc);
      if (param_2 == iVar2) {
        return iVar1 + iVar4 * 0xc;
      }
      if (param_2 < iVar2) {
        iVar5 = iVar4 + -1;
      }
      else {
        iVar6 = iVar4 + 1;
      }
    } while (iVar6 <= iVar5);
  }
  return 0;
}



// ===== 00579cb0 FUN_00579cb0

void FUN_00579cb0(int *param_1)

{
  undefined8 *puVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  int in_ECX;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int iStack_14;
  uint uStack_10;
  int local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  *(undefined1 *)(in_ECX + 0x20) = 0;
  *(undefined1 *)(in_ECX + 0x21) = 0;
  local_1c = 0;
  if (0 < *param_1) {
    do {
      iVar6 = local_1c;
      iVar4 = *(int *)(param_1[2] + local_1c * 4);
      local_18 = iVar4;
      cVar3 = FUN_00466dc0();
      if (((cVar3 == '\0') && (cVar3 = FUN_0071b2c0(iVar4,&local_28), cVar3 != '\0')) &&
         (cVar3 = FUN_0057fcf0(local_28), cVar3 != '\0')) {
        local_8 = *(undefined4 *)(iVar4 + 8);
        local_4 = *(undefined4 *)(iVar4 + 0x10);
        local_c = local_28;
        local_20 = 0;
        if (0 < *(int *)(in_ECX + 0x28)) {
          local_24 = 0;
          while( true ) {
            if ((*(int *)(*(int *)(in_ECX + 0x24) + local_20 * 4) != 0) &&
               (iVar4 = (**(code **)(**(int **)(in_ECX + 0x18) + 0xf8))
                                  (*(int **)(in_ECX + 0x18),*(undefined4 *)(iVar4 + 8),
                                   *(undefined4 *)
                                    (*(int *)(*(int *)(in_ECX + 0x24) + local_20 * 4) + 4)),
               iVar4 != 0)) {
              piVar8 = (int *)(*(int *)(in_ECX + 0x44) + local_24);
              iVar6 = *piVar8;
              iVar4 = iVar6 + 1;
              if (piVar8[1] < iVar4) {
                piVar8[1] = iVar4;
              }
              iStack_14 = iVar6;
              if ((piVar8[3] < iVar4) && (uStack_10 = piVar8[1], uStack_10 != piVar8[3])) {
                if ((int)uStack_10 < 1) {
                    /* WARNING: Subroutine does not return */
                  FUN_00466680(piVar8[2],DAT_011e86d8);
                }
                iVar4 = std::bad_alloc::ctor_dtor
                                  (-(uint)((int)((ulonglong)uStack_10 * 0xc >> 0x20) != 0) |
                                   (uint)((ulonglong)uStack_10 * 0xc),&DAT_011e86e0);
                if (piVar8[2] != 0) {
                  iVar7 = piVar8[3];
                  if (iVar6 < piVar8[3]) {
                    iVar7 = iVar6;
                  }
                  if (iVar7 != 0) {
                    iVar6 = iVar7 * 0xc;
                    do {
                      iVar2 = piVar8[2];
                      iVar5 = iVar6 + -0xc;
                      *(undefined8 *)(iVar5 + iVar4) = *(undefined8 *)(iVar2 + iVar5);
                      iVar7 = iVar7 + -1;
                      *(undefined4 *)(iVar6 + -4 + iVar4) = *(undefined4 *)(iVar2 + iVar5 + 8);
                      iVar6 = iVar5;
                    } while (iVar7 != 0);
                  }
                    /* WARNING: Subroutine does not return */
// ===== 0057cab0 FUN_0057cab0

void FUN_0057cab0(undefined4 *param_1,undefined4 *param_2)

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
  if (*(char *)((int)puVar5[1] + 0x15) == '\0') {
    puVar7 = (undefined4 *)puVar5[1];
    do {
      puVar5 = puVar7;
      puVar6 = (ushort *)puVar5[3];
      puVar3 = (ushort *)*param_2;
      do {
        uVar1 = *puVar3;
        bVar8 = uVar1 < *puVar6;
        if (uVar1 != *puVar6) {
LAB_0057cb06:
          iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
          goto LAB_0057cb0b;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar3[1];
        bVar8 = uVar1 < puVar6[1];
        if (uVar1 != puVar6[1]) goto LAB_0057cb06;
        puVar3 = puVar3 + 2;
        puVar6 = puVar6 + 2;
      } while (uVar1 != 0);
      iVar4 = 0;
LAB_0057cb0b:
      bVar8 = iVar4 < 0;
      if (bVar8) {
        puVar7 = (undefined4 *)*puVar5;
      }
      else {
        puVar7 = (undefined4 *)puVar5[2];
      }
    } while (*(char *)((int)puVar7 + 0x15) == '\0');
  }
  if (bVar8) {
    if (puVar5 == (undefined4 *)**(int **)(in_ECX + 4)) {
      puVar5 = (undefined4 *)std::length_error::ctor_dtor(&param_2,1,puVar5,param_2);
      *param_1 = *puVar5;
      *(undefined1 *)(param_1 + 1) = 1;
      return;
    }
    FUN_0057b750();
  }
  puVar7 = param_2;
  cVar2 = FUN_00438410(puVar5 + 3,param_2);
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



// ===== 0058a760 FUN_0058a760

void FUN_0058a760(void)

{
  if (DAT_01279c28 != (undefined4 *)0x0) {
    (**(code **)*DAT_01279c28)(1);
  }
  DAT_01279c28 = (undefined4 *)0x0;
  return;
}



// ===== 0058d540 FUN_0058d540

void FUN_0058d540(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  if (param_2 != 0) {
    do {
      if (param_1 != (undefined4 *)0x0) {
        *param_1 = *param_3;
        param_1[1] = param_3[1];
      }
      param_2 = param_2 + -1;
      param_1 = param_1 + 2;
    } while (param_2 != 0);
  }
  return;
}



// ===== 0058de80 FUN_0058de80

void FUN_0058de80(int param_1,int param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_2 = param_2 + -4) {
    param_3 = param_3 + -1;
    *param_3 = *(undefined4 *)(param_2 + -4);
  }
  return;
}



// ===== 0059c6b0 FUN_0059c6b0

void FUN_0059c6b0(void)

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
  for (; iVar2 != iVar1; iVar2 = iVar2 + 0x28) {
    gaia::AIMap_PositionInfo::ctor_dtor();
  }
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
}



// ===== 005acef0 FUN_005acef0

void FUN_005acef0(void)

{
  int in_ECX;
  uint uVar1;
  
  uVar1 = *(uint *)(*(int *)(in_ECX + 0x54) + 0x70) & 0xffff;
  if ((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(*(int *)(in_ECX + 0x54) + 0x70)) {
    FUN_00587ab0((&DAT_011e8cf0)[uVar1 * 2]);
    return;
  }
  FUN_00587ab0(0);
  return;
}



// ===== 005ad2f0 FUN_005ad2f0

void FUN_005ad2f0(void)

{
  if (DAT_01279d4c != (undefined4 *)0x0) {
    (**(code **)*DAT_01279d4c)(1);
  }
  DAT_01279d4c = (undefined4 *)0x0;
  return;
}



// ===== 005b3a50 FUN_005b3a50

void FUN_005b3a50(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,code *param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  char cVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puStack_4;
  
  puVar5 = param_2 + (((int)param_3 - (int)param_2 >> 2) - ((int)param_3 - (int)param_2 >> 0x1f) >>
                     1);
  FUN_005b3790(param_2,puVar5,param_3 + -1,param_4);
  puStack_4 = puVar5;
  while (((param_2 < puStack_4 && (cVar3 = (*param_4)(puStack_4[-1],*puStack_4), cVar3 == '\0')) &&
         (cVar3 = (*param_4)(*puStack_4,puStack_4[-1]), cVar3 == '\0'))) {
    puStack_4 = puStack_4 + -1;
  }
  do {
    puVar5 = puVar5 + 1;
    puVar2 = puVar5;
    puVar6 = puStack_4;
    if ((param_3 <= puVar5) || (cVar3 = (*param_4)(*puVar5,*puStack_4), cVar3 != '\0')) break;
    cVar3 = (*param_4)(*puStack_4,*puVar5);
  } while (cVar3 == '\0');
joined_r0x005b3ae8:
  do {
    puVar4 = puStack_4;
    if (param_3 <= puVar2) {
joined_r0x005b3b2c:
      for (; param_2 < puStack_4; puStack_4 = puStack_4 + -1) {
        puVar4 = puVar4 + -1;
        cVar3 = (*param_4)(*puVar4,*puVar6);
        if (cVar3 == '\0') {
          cVar3 = (*param_4)(*puVar6,*puVar4);
          if (cVar3 != '\0') break;
          uVar1 = puVar6[-1];
          puVar6 = puVar6 + -1;
          *puVar6 = *puVar4;
          *puVar4 = uVar1;
        }
      }
      if (puStack_4 == param_2) {
        if (puVar2 == param_3) {
          *param_1 = puVar6;
          param_1[1] = puVar5;
          return;
        }
        if (puVar5 != puVar2) {
          uVar1 = *puVar6;
          *puVar6 = *puVar5;
          *puVar5 = uVar1;
        }
        uVar1 = *puVar6;
        *puVar6 = *puVar2;
        puVar5 = puVar5 + 1;
        *puVar2 = uVar1;
        puVar2 = puVar2 + 1;
        puVar6 = puVar6 + 1;
      }
      else {
        puStack_4 = puStack_4 + -1;
        if (puVar2 == param_3) {
          puVar6 = puVar6 + -1;
          if (puStack_4 != puVar6) {
            uVar1 = *puStack_4;
            *puStack_4 = *puVar6;
            *puVar6 = uVar1;
          }
          puVar4 = puVar5 + -1;
          uVar1 = *puVar6;
          puVar5 = puVar5 + -1;
          *puVar6 = *puVar4;
          *puVar5 = uVar1;
        }
        else {
          uVar1 = *puVar2;
          *puVar2 = *puStack_4;
// ===== 005b6090 FUN_005b6090

undefined4 * FUN_005b6090(undefined4 *param_1,int param_2,undefined4 *param_3)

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



// ===== 005bb1c0 FUN_005bb1c0

void FUN_005bb1c0(void)

{
  if (DAT_01279d7c != (undefined4 *)0x0) {
    (**(code **)*DAT_01279d7c)(1);
  }
  DAT_01279d7c = (undefined4 *)0x0;
  return;
}



// ===== 005c7b50 FUN_005c7b50

undefined4 FUN_005c7b50(int param_1)

{
  char cVar1;
  int in_ECX;
  undefined4 *puVar2;
  
  if (param_1 == 0) {
    return 0;
  }
  puVar2 = *(undefined4 **)(in_ECX + 0x100);
  if (puVar2 != *(undefined4 **)(in_ECX + 0x104)) {
    do {
      cVar1 = FUN_00488ca0(param_1);
      if (cVar1 != '\0') {
        return *puVar2;
      }
      puVar2 = puVar2 + 1;
    } while (puVar2 != *(undefined4 **)(in_ECX + 0x104));
  }
  return 0;
}



// ===== 005c7e50 FUN_005c7e50

void FUN_005c7e50(undefined4 param_1,undefined4 *param_2,int *param_3)

{
  undefined4 uVar1;
  int *piVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  LONG LVar7;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  piVar2 = param_3;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e3e408;
  local_c = ExceptionList;
  uVar4 = DAT_01106d90 ^ (int)register0x00000010 - 0x18U;
  ExceptionList = &local_c;
  cVar3 = FUN_00488ca0(DAT_01279d84);
  if ((cVar3 == '\0') || (cVar3 = (**(code **)(*piVar2 + 0xe0))(uVar4), cVar3 == '\0')) {
    iVar5 = *(int *)(DAT_0127905c + 0x14c);
    *(int *)(DAT_0127905c + 0x14c) = iVar5 + 1;
    FUN_00412400(param_1,L"player:%s%d",*param_2,iVar5);
    ExceptionList = local_c;
    return;
  }
  (**(code **)(*piVar2 + 0x19c))();
  iVar5 = FUN_00586010();
  if (iVar5 == 0) {
    iVar5 = *(int *)(DAT_0127905c + 0x14c);
    *(int *)(DAT_0127905c + 0x14c) = iVar5 + 1;
    uVar1 = *param_2;
    puVar6 = (undefined4 *)(**(code **)(*piVar2 + 0x20))();
    FUN_00412400(param_1,L"%s:%s%d",*puVar6,uVar1,iVar5);
    ExceptionList = local_c;
    return;
  }
  puVar6 = (undefined4 *)FUN_005a4d40(&param_3,piVar2);
  iVar5 = *(int *)(DAT_0127905c + 0x14c);
  *(int *)(DAT_0127905c + 0x14c) = iVar5 + 1;
  uStack_4 = 0;
  FUN_00412400(param_1,L"%s:%s%d",*puVar6,*param_2,iVar5);
  if (param_3 == (int *)0x0) {
    ExceptionList = local_c;
    return;
  }
  LVar7 = InterlockedDecrement(param_3 + -1);
  if (LVar7 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(param_3 + -1,DAT_011e86d8);
  }
  ExceptionList = local_c;
  return;
}



// ===== 005cada0 FUN_005cada0

void FUN_005cada0(int *param_1,int param_2,undefined4 param_3)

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
  FUN_005ca830(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 8;
  return;
}



// ===== 005cd310 FUN_005cd310

void FUN_005cd310(void)

{
  return;
}



// ===== 005d47d0 FUN_005d47d0

void FUN_005d47d0(int param_1,undefined4 param_2)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e3ecc1;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 0;
  if (param_1 != 0) {
    FUN_005d45a0(param_2);
  }
  ExceptionList = local_c;
  return;
}



// ===== 005d8200 FUN_005d8200

void FUN_005d8200(undefined4 *param_1,uint *param_2)

{
  undefined4 uVar1;
  bool bVar2;
  uint *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int in_ECX;
  undefined4 local_4;
  
  puVar3 = param_2;
  puVar5 = *(undefined4 **)(in_ECX + 4);
  bVar2 = true;
  local_4 = 1;
  if (*(char *)((int)puVar5[1] + 0x29) == '\0') {
    puVar4 = (undefined4 *)puVar5[1];
    do {
      puVar5 = puVar4;
      if (((uint)puVar5[5] < param_2[1]) ||
         (((uint)puVar5[5] <= param_2[1] && ((uint)puVar5[4] <= *param_2)))) {
        puVar4 = (undefined4 *)puVar5[2];
        bVar2 = false;
        local_4 = 0;
      }
      else {
        puVar4 = (undefined4 *)*puVar5;
        bVar2 = true;
        local_4 = 1;
      }
    } while (*(char *)((int)puVar4 + 0x29) == '\0');
  }
  param_2 = puVar5;
  if (bVar2) {
    if (puVar5 == (undefined4 *)**(int **)(in_ECX + 4)) {
      puVar5 = (undefined4 *)std::length_error::ctor_dtor(&param_2,1,puVar5,puVar3);
      uVar1 = *puVar5;
      *(undefined1 *)(param_1 + 1) = 1;
      *param_1 = uVar1;
      return;
    }
    FUN_005d6ea0();
  }
  if ((puVar3[1] < param_2[5]) || ((puVar3[1] <= param_2[5] && (*puVar3 <= param_2[4])))) {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = param_2;
    return;
  }
  puVar5 = (undefined4 *)std::length_error::ctor_dtor(&param_2,local_4,puVar5,puVar3);
  *param_1 = *puVar5;
  *(undefined1 *)(param_1 + 1) = 1;
  return;
}



// ===== 005d8cf0 FUN_005d8cf0

void FUN_005d8cf0(int param_1)

{
  ushort *puVar1;
  int in_ECX;
  
  puVar1 = (ushort *)(in_ECX + param_1 * 2);
  *puVar1 = *puVar1 | 0x8000;
  return;
}



// ===== 005d9200 FUN_005d9200

void FUN_005d9200(int param_1)

{
  float fVar1;
  float *in_ECX;
  float10 fVar2;
  
  fVar2 = (float10)_CIsin();
  in_ECX[1] = -*(float *)(param_1 + 8) * (float)fVar2;
  fVar2 = (float10)_CIcos();
  fVar1 = (float)fVar2 * *(float *)(param_1 + 8);
  fVar2 = (float10)_CIsin();
  *in_ECX = (float)fVar2 * fVar1;
  fVar2 = (float10)_CIcos();
  in_ECX[2] = (float)fVar2 * fVar1;
  return;
}



// ===== 005d94f0 FUN_005d94f0

undefined4 FUN_005d94f0(int param_1)

{
  ushort *in_ECX;
  
  if ((((uint)*in_ECX & 1 << ((byte)param_1 & 0x1f)) == 0) ||
     ((in_ECX[param_1 + 4] & 0xfff) == 0xfff)) {
    return 0;
  }
  return 1;
}



// ===== 005f0140 FUN_005f0140

void FUN_005f0140(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,int param_8,int param_9)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint *in_ECX;
  int iVar5;
  int *piVar6;
  uint *puVar7;
  undefined1 auStack_d2 [2];
  undefined1 local_d0 [32];
  undefined1 auStack_b0 [164];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e3f6db;
  local_c = ExceptionList;
  uVar3 = DAT_01106d90 ^ (uint)(auStack_d2 + -0x12);
  if (*(int **)(DAT_01279d80 + 0x3c0) != (int *)0x0) {
    iVar1 = **(int **)(DAT_01279d80 + 0x3c0);
    iVar2 = *(int *)(in_ECX[1] + 0x1d8);
    iVar5 = *(int *)(iVar2 + 0x178);
    if (iVar1 != 0) {
      if (((iVar5 == 1) || (iVar5 == 4)) || (iVar5 == 3)) {
        iVar5 = 1;
      }
      else {
        iVar5 = 0;
      }
      if (((*(char *)(iVar1 + 0x14 + iVar5) != '\0') && (param_3 != 0)) &&
         ((*(int *)(in_ECX[1] + 0xb0) < 1 && (*(char *)(iVar2 + 0x17c) == '\0')))) {
        ExceptionList = &local_c;
        FUN_005e6eb0(&DAT_010f4004);
        FUN_005e6eb0(&DAT_010f4004);
        puVar7 = in_ECX + 0x13;
        FUN_005ce9d0(param_4);
        in_ECX[0x12] = param_3;
        *(undefined1 *)((int)in_ECX + 0x6e) = 0;
        FUN_005d4120(uVar3);
        if (in_ECX[0x12] == 10) {
          FUN_00595d60(param_2,*(undefined4 *)(*(int *)(in_ECX[1] + 0x1d8) + 0x178),in_ECX + 2,1,1);
          *in_ECX = -(uint)(in_ECX[3] != 0xffffffff) & 2;
          ExceptionList = local_c;
          return;
        }
        FUN_005fbc90();
        local_4 = 0;
        if (((param_3 == 6) || (param_3 == 8)) || (param_3 == 5)) {
          if (param_9 == 0) {
            param_9 = FUN_005c5800();
          }
          piVar6 = (int *)in_ECX[1];
          param_8 = 0;
        }
        else {
          if (param_9 == 0) {
            param_9 = FUN_005c5800();
          }
          if (param_8 == 0) {
            param_8 = FUN_005c5730();
          }
          piVar6 = (int *)in_ECX[1];
        }
        iVar1 = piVar6[0x76];
        uVar4 = (**(code **)(*piVar6 + 0x154))(puVar7,param_8,param_9,param_5,param_6,param_7);
        std::bad_alloc::ctor_dtor
                  (param_1,param_2,*(undefined4 *)(iVar1 + 0x178),param_3,uVar4,puVar7,param_8,
                   param_9,param_5,param_6,param_7);
        FUN_005e6eb0(auStack_b0);
        FUN_005d1ad0(local_d0,*(undefined4 *)(*(int *)(in_ECX[1] + 0x1d8) + 0x20),
                     *(undefined4 *)(*(int *)(in_ECX[1] + 0x1d8) + 0x14c));
        *in_ECX = 1;
        local_4 = 0xffffffff;
        FUN_005fbd50();
// ===== 005f1b70 FUN_005f1b70

undefined4 FUN_005f1b70(float *param_1,undefined4 param_2,int param_3,undefined1 *param_4)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  undefined4 *puVar8;
  uint *puVar9;
  int *in_ECX;
  int iVar10;
  bool bVar11;
  float10 fVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  float fVar16;
  undefined1 *puVar17;
  undefined1 auStack_31a [2];
  float local_318;
  float local_314;
  float local_310;
  float fStack_30c;
  undefined4 local_308;
  int local_304;
  int local_300;
  int local_2fc;
  int local_2f8;
  undefined1 auStack_2e8 [4];
  undefined4 uStack_2e4;
  int iStack_2e0;
  int iStack_2dc;
  int iStack_2d8;
  undefined1 auStack_2d4 [4];
  undefined1 auStack_2d0 [4];
  undefined4 uStack_2cc;
  float fStack_2c8;
  undefined4 uStack_2c4;
  int iStack_2c0;
  int iStack_2bc;
  int iStack_2b8;
  float fStack_2b4;
  float fStack_2b0;
  float fStack_2ac;
  int iStack_2a8;
  int iStack_2a4;
  undefined4 uStack_2a0;
  float fStack_29c;
  float fStack_298;
  float fStack_294;
  float fStack_290;
  float fStack_28c;
  float fStack_288;
  undefined4 uStack_284;
  float fStack_280;
  undefined4 uStack_27c;
  undefined4 uStack_278;
  float fStack_274;
  undefined4 uStack_270;
  undefined1 auStack_26c [4];
  undefined1 auStack_268 [4];
  undefined1 auStack_264 [4];
  undefined1 auStack_260 [4];
  int iStack_25c;
  undefined4 uStack_24c;
  float fStack_248;
  undefined4 uStack_244;
  undefined1 auStack_240 [36];
  undefined1 auStack_21c [20];
  undefined4 uStack_208;
  float fStack_204;
  undefined4 uStack_200;
  undefined1 auStack_1d8 [36];
  undefined1 auStack_1b4 [32];
  undefined1 local_194 [32];
  undefined1 auStack_174 [97];
// ===== 005f2e40 FUN_005f2e40

void FUN_005f2e40(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_005f2a90(param_1,param_2,param_3,param_3,param_3,0);
  return;
}



// ===== 005fab50 FUN_005fab50

float10 FUN_005fab50(int param_1,int param_2,int param_3,float param_4)

{
  float fVar1;
  int iVar2;
  int iVar3;
  float10 fVar4;
  float local_18;
  float local_14;
  float local_10;
  undefined1 local_c [8];
  float local_4;
  
  local_18 = *(float *)((int)param_4 + 0x14) - *(float *)(param_2 + 0x14);
  local_14 = *(float *)((int)param_4 + 0x18) - *(float *)(param_2 + 0x18);
  local_10 = *(float *)((int)param_4 + 0x1c) - *(float *)(param_2 + 0x1c);
  FUN_00598270(&local_18);
  local_4 = SQRT(local_14 * local_14 + local_18 * local_18 + local_10 * local_10);
  fVar4 = (float10)FUN_005cd7d0(param_2 + 0x14,param_3 + 0x14);
  fVar1 = (float)fVar4;
  if (local_4 < 8.0) {
    return (float10)-1.0;
  }
  if (*(short *)(*(int *)(param_1 + 0x28) + *(int *)(param_2 + 8) * 2) == -1) {
    return (float10)((5000.0 - (fVar1 + fVar1)) - local_4);
  }
  param_3 = 0;
  FUN_005efdb0(local_c,&param_3);
  param_4 = 1.4013e-45;
  FUN_00608d20(local_c);
  iVar2 = FUN_006083a0(0,param_4,0,0);
  iVar3 = FUN_006083a0(param_3,param_4,0,0);
  param_4 = ((float)iVar2 * 50.0 + 1000.0 + (float)iVar3 * 20.0 + local_4 * 2.0) - fVar1;
  if (0.0 < param_4) {
    param_4 = (*(float *)(param_2 + 0x18) + 100.0) * 2.0 + param_4;
  }
  return (float10)param_4;
}



// ===== 005fd010 FUN_005fd010

bool FUN_005fd010(int param_1,uint param_2,uint *param_3)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  ushort uVar4;
  ushort *in_ECX;
  ushort uVar5;
  int iVar6;
  bool bVar7;
  
  if (param_1 == 0x10) {
    iVar6 = 0;
    do {
      cVar2 = FUN_005fd010(iVar6,param_2,param_3);
      if (cVar2 != '\0') {
        return true;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < 0x10);
    return false;
  }
  bVar3 = (byte)param_1;
  if ((param_2 == 0xfff) || (param_2 == 0xff3)) {
    if (((*param_3 >> 3 & 1) != 0) && (((uint)*in_ECX & 1 << (bVar3 & 0x1f)) != 0)) {
      return true;
    }
    if ((1 << (bVar3 & 0x1f) & (uint)in_ECX[2]) == 0) {
      return false;
    }
    uVar4 = in_ECX[param_1 + 4] & 0xfff;
    if (uVar4 < 0xfef) {
      return true;
    }
    if (uVar4 == 0xff1) {
      return true;
    }
    bVar7 = uVar4 == 0xffe;
  }
  else {
    uVar4 = in_ECX[param_1 + 4];
    uVar5 = uVar4 & 0xfff;
    if ((((uVar5 == 0xffe) || (param_2 == 0xffe)) || (uVar5 == 0xff1)) || (param_2 == 0xff1)) {
      return ((uint)in_ECX[2] & 1 << (bVar3 & 0x1f)) != 0;
    }
    bVar1 = (byte)(uVar4 >> 8);
    if ((((*param_3 >> 1 & 1) != 0) && ((~(bVar1 >> 7) & 1) != 0)) ||
       (((*param_3 >> 2 & 1) != 0 && ((~(bVar1 >> 6) & 1) != 0)))) {
      if ((1 << (bVar3 & 0x1f) & (uint)in_ECX[2]) == 0) {
        return false;
      }
      if (uVar5 == 0xff0) {
        return false;
      }
      if (uVar5 == 0xfef) {
        return false;
      }
      return true;
    }
    if ((1 << (bVar3 & 0x1f) & (uint)in_ECX[2]) == 0) {
      return false;
    }
    if ((uVar4 & 0xfff) == param_2) {
      return true;
    }
    if (*(char *)(**(int **)(DAT_01279d80 + 0x3c0) + 0x16) != '\0') {
      return false;
    }
    bVar7 = uVar5 == 0;
  }
  if (bVar7) {
    return true;
  }
  return false;
}



// ===== 006031f0 FUN_006031f0

void FUN_006031f0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int in_ECX;
  undefined4 *puVar2;
  
  if (param_2 != param_3) {
    puVar1 = *(undefined4 **)(in_ECX + 8);
    puVar2 = param_2;
    if (param_3 != puVar1) {
      do {
        *puVar2 = *param_3;
        param_3 = param_3 + 1;
        puVar2 = puVar2 + 1;
      } while (param_3 != puVar1);
    }
    *(undefined4 **)(in_ECX + 8) = puVar2;
  }
  *param_1 = param_2;
  return;
}



// ===== 0060baf0 FUN_0060baf0

float10 FUN_0060baf0(void)

{
  int in_ECX;
  float10 fVar1;
  
  fVar1 = (float10)_CIsqrt();
  return (float10)((float)fVar1 * *(float *)(in_ECX + 0x70));
}



// ===== 00615000 FUN_00615000

void FUN_00615000(void)

{
  int in_ECX;
  
  FUN_00ac27d0();
                    /* WARNING: Could not recover jumptable at 0x00615018. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(in_ECX + 0xa0) + 0x40))();
  return;
}



// ===== 00619280 FUN_00619280

void FUN_00619280(int param_1,uint *param_2)

{
  int iVar1;
  int *in_ECX;
  
  in_ECX[1] = 0;
  *in_ECX = param_1;
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0xc));
  iVar1 = FUN_00618850(param_2);
  if (iVar1 != *(int *)(param_1 + 4)) {
    if ((*(uint *)(iVar1 + 0x14) <= param_2[1]) &&
       ((*(uint *)(iVar1 + 0x14) < param_2[1] || (*(uint *)(iVar1 + 0x10) <= *param_2)))) {
      in_ECX[1] = iVar1;
      return;
    }
  }
  in_ECX[1] = *(int *)(param_1 + 4);
  return;
}



// ===== 0062f910 FUN_0062f910

void FUN_0062f910(undefined4 param_1)

{
  int in_ECX;
  
  FUN_0065ed60(param_1,"%02X:%02X:%02X:%02X:%02X:%02X:%02X:%02X",*(undefined1 *)(in_ECX + 1),
               *(undefined1 *)(in_ECX + 2),*(undefined1 *)(in_ECX + 3),*(undefined1 *)(in_ECX + 4),
               *(undefined1 *)(in_ECX + 5),*(undefined1 *)(in_ECX + 6),*(undefined1 *)(in_ECX + 7),
               *(undefined1 *)(in_ECX + 8));
  return;
}



// ===== 00630fd0 FUN_00630fd0

void FUN_00630fd0(void)

{
  undefined1 *in_ECX;
  
  Ordinal_5311();
  Ordinal_2();
  Ordinal_52();
  w_Ordinal_5003();
  FUN_0065ebe0();
  *in_ECX = 0;
  return;
}



// ===== 006326c0 FUN_006326c0

void FUN_006326c0(undefined4 param_1)

{
  DWORD DVar1;
  int in_ECX;
  
  if ((*(int *)(in_ECX + 0x2c1218) != 0) && (*(int *)(*(int *)(in_ECX + 0x2c1218) + 0x68) == 7)) {
    Netlib::PortAddress::ctor_dtor(param_1);
  }
  if ((*(int *)(in_ECX + 0x2c121c) != 0) && (*(int *)(*(int *)(in_ECX + 0x2c121c) + 0x68) == 7)) {
    Netlib::PortAddress::ctor_dtor(param_1);
  }
  DVar1 = timeGetTime();
  *(DWORD *)(in_ECX + 0x2c1230) = DVar1;
  *(undefined4 *)(in_ECX + 0x2c1234) = 0;
  *(undefined4 *)(in_ECX + 0x2c1238) = param_1;
  return;
}



// ===== 00634930 FUN_00634930

void FUN_00634930(void)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  undefined *puVar3;
  undefined4 local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e41b6c;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*(int *)(in_ECX + 0x340) == 0) {
    uVar1 = w_ResetEvent(DAT_01106d90 ^ (int)register0x00000010 - 0x1cU);
    iVar2 = Ordinal_5318(*(undefined4 *)(in_ECX + 0x41c),0,uVar1);
    if (iVar2 != 0x3e5) {
      puVar3 = DAT_0153b6ac;
      if (DAT_0153b6ac == (undefined *)0x0) {
        FUN_00633280();
        w_EnterCriticalSection();
        if (DAT_0153b6ac == (undefined *)0x0) {
          if ((DAT_0153b6a8 & 1) == 0) {
            DAT_0153b6a8 = DAT_0153b6a8 | 1;
            uStack_4 = 0;
            FUN_00633920(3,"GameSession");
            uStack_4 = 0xffffffff;
          }
          DAT_0153b6ac = &DAT_0153b69c;
        }
        puVar3 = DAT_0153b6ac;
        FUN_00633280();
        w_LeaveCriticalSection();
      }
      if (*(int *)(*(int *)(puVar3 + 4) + 0x20c) <= *(int *)(puVar3 + 8)) {
        uVar1 = w_Ordinal_1082();
        FUN_006337a0(puVar3,
                     "XSessionStart failed with error= %08x, extended error = %08x, we will not be able to report results"
                     ,iVar2,uVar1);
      }
      FUN_00668ee0();
      ExceptionList = local_c;
      return;
    }
    puVar3 = DAT_0153b698;
    if (DAT_0153b698 == (undefined *)0x0) {
      FUN_00633280();
      w_EnterCriticalSection();
      if (DAT_0153b698 == (undefined *)0x0) {
        if ((DAT_0153b6a8 & 2) == 0) {
          DAT_0153b6a8 = DAT_0153b6a8 | 2;
          uStack_4 = 1;
          FUN_00633920(1,"GameSession");
          uStack_4 = 0xffffffff;
        }
        DAT_0153b698 = &DAT_0153b68c;
      }
      puVar3 = DAT_0153b698;
      FUN_00633280();
      w_LeaveCriticalSection();
    }
    if (*(int *)(*(int *)(puVar3 + 4) + 0x20c) <= *(int *)(puVar3 + 8)) {
      FUN_006337a0(puVar3,"report period started");
    }
    *(undefined1 *)(in_ECX + 0x20c) = 1;
  }
  ExceptionList = local_c;
  return;
}



// ===== 006357e0 FUN_006357e0

void FUN_006357e0(char param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  int *piVar4;
  undefined *puVar5;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e41c7c;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*(char *)(in_ECX + 0x3d4) != '\0') {
    if (param_1 != '\0') {
      FUN_00668fd0(DAT_01106d90 ^ (uint)(auStack_e + -0x12));
    }
    cVar1 = FUN_00668f70();
    if (cVar1 != '\0') {
      iVar2 = w_Ordinal_1083();
      if (iVar2 == 0) {
        if (*(char *)(in_ECX + 0x20e) != '\0') {
          piVar4 = &DAT_0153cdc0;
          do {
            if (*piVar4 != 0) {
              FUN_0063b2f0();
            }
            piVar4 = piVar4 + 1;
          } while ((int)piVar4 < 0x153cdd0);
          *(undefined1 *)(in_ECX + 0x20e) = 0;
        }
      }
      else {
        puVar5 = DAT_0153b74c;
        if (DAT_0153b74c == (undefined *)0x0) {
          FUN_00633280();
          w_EnterCriticalSection();
          if (DAT_0153b74c == (undefined *)0x0) {
            if ((DAT_0153b748 & 1) == 0) {
              DAT_0153b748 = DAT_0153b748 | 1;
              local_4 = 0;
              FUN_00633920(3,"GameSession");
              local_4 = 0xffffffff;
            }
            DAT_0153b74c = &DAT_0153b73c;
          }
          puVar5 = DAT_0153b74c;
          FUN_00633280();
          w_LeaveCriticalSection();
        }
        if (*(int *)(*(int *)(puVar5 + 4) + 0x20c) <= *(int *)(puVar5 + 8)) {
          uVar3 = w_Ordinal_1082();
          FUN_006337a0(puVar5,"XSessionStop failed with error= %08x, extended error= %08x",iVar2,
                       uVar3);
        }
      }
      puVar5 = DAT_0153b738;
      if (DAT_0153b738 == (undefined *)0x0) {
        FUN_00633280();
        w_EnterCriticalSection();
        if (DAT_0153b738 == (undefined *)0x0) {
          if ((DAT_0153b748 & 2) == 0) {
            DAT_0153b748 = DAT_0153b748 | 2;
            local_4 = 1;
            FUN_00633920(2,"GameSession");
            local_4 = 0xffffffff;
          }
          DAT_0153b738 = &DAT_0153b72c;
        }
        puVar5 = DAT_0153b738;
        FUN_00633280();
        w_LeaveCriticalSection();
      }
      if (*(int *)(*(int *)(puVar5 + 4) + 0x20c) <= *(int *)(puVar5 + 8)) {
// ===== 00635a30 FUN_00635a30

void FUN_00635a30(void)

{
  int iVar1;
  undefined4 *puVar2;
  int in_ECX;
  undefined4 *unaff_EBX;
  
  iVar1 = *(int *)(in_ECX + 0x14);
  puVar2 = (undefined4 *)(**(code **)(*DAT_0153caa8 + 0xc))(0xc,0x18);
  if (puVar2 == (undefined4 *)0x0) {
    *(undefined4 *)(iVar1 + 4) = 0;
    *(undefined4 *)(in_ECX + 0x14) = 0;
    *(int *)(in_ECX + 0x18) = *(int *)(in_ECX + 0x18) + 1;
    return;
  }
  *puVar2 = *unaff_EBX;
  puVar2[1] = in_ECX + 0xc;
  puVar2[2] = iVar1;
  *(undefined4 **)(iVar1 + 4) = puVar2;
  *(undefined4 **)(in_ECX + 0x14) = puVar2;
  *(int *)(in_ECX + 0x18) = *(int *)(in_ECX + 0x18) + 1;
  return;
}



// ===== 00636b90 FUN_00636b90

undefined4 FUN_00636b90(byte *param_1,byte *param_2,uint param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  for (; 3 < param_3; param_3 = param_3 - 4) {
    if (*(int *)param_1 != *(int *)param_2) goto LAB_00636bbb;
    param_2 = param_2 + 4;
    param_1 = param_1 + 4;
  }
  if (param_3 == 0) {
LAB_00636c19:
    uVar1 = 0;
  }
  else {
LAB_00636bbb:
    iVar2 = (uint)*param_1 - (uint)*param_2;
    if (iVar2 == 0) {
      if (param_3 == 1) goto LAB_00636c19;
      iVar2 = (uint)param_1[1] - (uint)param_2[1];
      if (iVar2 == 0) {
        if (param_3 == 2) goto LAB_00636c19;
        iVar2 = (uint)param_1[2] - (uint)param_2[2];
        if (iVar2 == 0) {
          if ((param_3 == 3) || (iVar2 = (uint)param_1[3] - (uint)param_2[3], iVar2 == 0))
          goto LAB_00636c19;
        }
      }
    }
    uVar1 = 1;
    if (iVar2 < 1) {
      return 0xffffffff;
    }
  }
  return uVar1;
}



// ===== 0063e0e0 FUN_0063e0e0

void FUN_0063e0e0(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// ===== 00640100 FUN_00640100

void FUN_00640100(void)

{
  (**(code **)(*DAT_0153caa8 + 0x10))();
  return;
}



// ===== 00646a00 FUN_00646a00

/* WARNING: Removing unreachable block (ram,0x00646a41) */

void FUN_00646a00(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 unaff_retaddr;
  
  iVar1 = (**(code **)(*DAT_0153caa8 + 0xc))(0x150);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = Netlib::NetworkAddress::ctor_dtor();
  }
  *(undefined4 *)(iVar1 + 0xd0) = 0;
  *(undefined4 *)(iVar1 + 0x118) = uRam0000008a;
  *(undefined1 *)(iVar1 + 0xd8) = 0;
  *(undefined4 *)(iVar1 + 0x128) = unaff_retaddr;
  *(undefined4 *)(iVar1 + 0x120) = *param_1;
  *(undefined4 *)(iVar1 + 0x124) = param_1[1];
  *(undefined4 *)(iVar1 + 300) = param_2;
  return;
}



// ===== 0064d140 FUN_0064d140

void FUN_0064d140(int param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  int in_ECX;
  undefined *puVar3;
  bool bVar4;
  undefined4 local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4394e;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (int)register0x00000010 - 0x24U;
  ExceptionList = &local_c;
  if (param_1 == 0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)(param_1 + 0x48);
  }
  *(undefined4 *)(in_ECX + 0xf58) = *puVar2;
  *(undefined4 *)(in_ECX + 0xf5c) = puVar2[1];
  *(undefined1 *)(in_ECX + 0xf14) = 0;
  *(undefined4 *)(in_ECX + 0xf60) = 1;
  w_timeGetTime(&local_14,uVar1);
  puVar3 = DAT_0153d590;
  bVar4 = DAT_0153d590 == (undefined *)0x0;
  *(undefined4 *)(in_ECX + 0xf68) = local_14;
  *(undefined4 *)(in_ECX + 0xf6c) = local_10;
  if (bVar4) {
    FUN_00633280();
    w_EnterCriticalSection();
    if (DAT_0153d590 == (undefined *)0x0) {
      if ((DAT_0153d58c & 1) == 0) {
        DAT_0153d58c = DAT_0153d58c | 1;
        local_4 = 0;
        FUN_00633920(1,"migration");
        local_4 = 0xffffffff;
      }
      DAT_0153d590 = &DAT_0153d580;
    }
    puVar3 = DAT_0153d590;
    FUN_00633280();
    w_LeaveCriticalSection();
  }
  if (*(int *)(*(int *)(puVar3 + 4) + 0x20c) <= *(int *)(puVar3 + 8)) {
    if (*(char *)(in_ECX + 0xf14) == '\0') {
      (*(code *)**(undefined4 **)(in_ECX + 0xf10))();
    }
    FUN_006337a0(puVar3,"%s: migration to %s requested",*(undefined4 *)(in_ECX + 0x6f8),
                 in_ECX + 0xf14);
  }
  ExceptionList = local_c;
  return;
}



// ===== 0064d7b0 FUN_0064d7b0

void FUN_0064d7b0(int param_1)

{
  int iVar1;
  uint uVar2;
  int in_ECX;
  undefined *puVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined *puVar6;
  undefined4 local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e43a78;
  local_c = ExceptionList;
  uVar2 = DAT_01106d90 ^ (int)register0x00000010 - 0x18U;
  ExceptionList = &local_c;
  iVar1 = *(int *)(in_ECX + 0xf60);
  if ((iVar1 == 0) || (iVar1 == 1)) {
    puVar3 = DAT_0153d600;
    if (DAT_0153d600 == (undefined *)0x0) {
      FUN_00633280(uVar2);
      w_EnterCriticalSection();
      if (DAT_0153d600 == (undefined *)0x0) {
        if ((DAT_0153d630 & 8) == 0) {
          DAT_0153d630 = DAT_0153d630 | 8;
          local_4 = 3;
          FUN_00633920(2,"migration");
          local_4 = 0xffffffff;
        }
        DAT_0153d600 = &DAT_0153d5f4;
      }
      puVar3 = DAT_0153d600;
      FUN_00633280();
      w_LeaveCriticalSection();
    }
    if (*(int *)(*(int *)(puVar3 + 4) + 0x20c) <= *(int *)(puVar3 + 8)) {
      FUN_006337a0(puVar3,
                   "%s: received a transfer authority response message but we are not in the process of migration"
                   ,*(undefined4 *)(in_ECX + 0x6f8));
    }
    ExceptionList = local_c;
    return;
  }
  if (iVar1 == 4) {
    iVar1 = *(int *)(param_1 + 0x10);
    if (iVar1 == 0) {
      puVar3 = DAT_0153d634;
      if (DAT_0153d634 == (undefined *)0x0) {
        FUN_00633280(uVar2);
        w_EnterCriticalSection();
        if (DAT_0153d634 == (undefined *)0x0) {
          if ((DAT_0153d630 & 1) == 0) {
            DAT_0153d630 = DAT_0153d630 | 1;
            local_4 = iVar1;
            FUN_00633920(1,"migration");
            local_4 = 0xffffffff;
          }
          DAT_0153d634 = &DAT_0153d624;
        }
        puVar3 = DAT_0153d634;
        FUN_00633280();
        w_LeaveCriticalSection();
      }
      if (*(int *)(*(int *)(puVar3 + 4) + 0x20c) <= *(int *)(puVar3 + 8)) {
        FUN_006337a0(puVar3,
                     "%s: received a transfer authority success reply, waiting for authority change message"
                     ,*(undefined4 *)(in_ECX + 0x6f8));
      }
      param_1 = 5;
      FUN_006423c0(&param_1);
      ExceptionList = local_c;
      return;
    }
    puVar3 = DAT_0153d620;
    if (DAT_0153d620 == (undefined *)0x0) {
      FUN_00633280(uVar2);
// ===== 00655550 FUN_00655550

void FUN_00655550(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  char cVar4;
  undefined1 auStack_84 [2];
  undefined1 auStack_82 [2];
  int iStack_80;
  undefined1 auStack_7c [96];
  undefined8 uStack_1c;
  undefined2 uStack_14;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e4434b;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)auStack_84;
  ExceptionList = &local_c;
  AK::SoundEngine::RenderAudio_dup(DAT_01106d90 ^ (uint)(auStack_84 + -0x10));
  uStack_4 = 0;
  iStack_80 = 0;
  if ((param_1 != 0) && (*(int *)(in_ECX + 0x2730) != 0)) {
    piVar1 = *(int **)(in_ECX + 0x271c);
    uStack_14 = *(undefined2 *)(param_1 + 0x1f8);
    uStack_1c = *(undefined8 *)(param_1 + 0x1f0);
    while (piVar1 != (int *)(in_ECX + 0x2724)) {
      iVar2 = *piVar1;
      piVar1 = (int *)piVar1[1];
      if ((iVar2 != 0) && (*(char *)(iVar2 + 0x58) != '\0')) {
        iVar3 = Netlib::KeyPair::ctor_dtor(auStack_7c);
        if ((char)uStack_1c == '\0') {
          iVar3 = FUN_00636b90((int)&uStack_1c + 2,iVar3 + 0x46,8);
          cVar4 = iVar3 == 0;
        }
        else {
          cVar4 = *(char *)(iVar3 + 0x44);
        }
        if ((cVar4 != '\0') && (param_1 == *(int *)(iVar2 + 0x50))) {
          iStack_80 = iVar2;
        }
      }
    }
  }
  uStack_4 = 0xffffffff;
  FUN_00631560();
  ExceptionList = local_c;
  __security_check_cookie(local_10 ^ (uint)auStack_84);
  return;
}



// ===== 00658cb0 FUN_00658cb0

void FUN_00658cb0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  
  iVar3 = *(int *)(in_ECX + 8);
  while (iVar3 != in_ECX + 0x10) {
    iVar1 = *(int *)(iVar3 + 0xc);
    iVar2 = *(int *)(iVar3 + 8);
    *(int *)(iVar1 + 8) = iVar2;
    *(int *)(iVar2 + 0xc) = iVar1;
    (**(code **)(*DAT_0153caa8 + 0x10))(iVar3,0x37);
    *(int *)(in_ECX + 0x20) = *(int *)(in_ECX + 0x20) + -1;
    iVar3 = iVar2;
  }
  return;
}



// ===== 00659540 FUN_00659540

undefined1 FUN_00659540(void)

{
  int in_ECX;
  
  return *(undefined1 *)(in_ECX + 0xb16);
}



// ===== 00660410 FUN_00660410

void FUN_00660410(void)

{
  int iVar1;
  undefined4 uVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  int *in_ECX;
  undefined *puVar9;
  bool bVar10;
  void *local_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  iStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e45182;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar4 = (int *)w_timeGetTime();
  iVar7 = piVar4[1];
  iVar1 = *piVar4;
  if (((char)in_ECX[0x114] != '\0') && ((char)in_ECX[0x104] == '\0')) {
    if (((in_ECX[0x112] == 0) && (in_ECX[0x113] == -0x80000000)) ||
       (299999 < (uint)(iVar1 - in_ECX[0x112]))) {
      in_ECX[0x112] = iVar1;
      in_ECX[0x113] = iVar7;
      in_ECX[2] = 0x10000;
      iVar5 = (**(code **)(*DAT_0153caa8 + 0xc))(in_ECX[2]);
      in_ECX[3] = iVar5;
      uVar2 = *(undefined4 *)(*in_ECX + 0x50);
      uVar6 = FUN_00668ec0();
      Ordinal_5345(uVar2,in_ECX + 4,in_ECX[2],in_ECX[3],0x14,in_ECX + 0x10c,uVar6);
    }
  }
  if ((*(char *)((int)in_ECX + 0x451) != '\0') && ((char)in_ECX[0x104] == '\0')) {
    if (((in_ECX[0x112] == 0) && (in_ECX[0x113] == -0x80000000)) ||
       (299999 < (uint)(iVar1 - in_ECX[0x112]))) {
      in_ECX[0x112] = iVar1;
      in_ECX[0x113] = iVar7;
      uVar2 = *(undefined4 *)(*in_ECX + 0x50);
      FUN_00668ec0();
      Ordinal_5305(uVar2,in_ECX + 4,in_ECX[2],in_ECX[3]);
    }
  }
  if ((char)in_ECX[0x104] != '\0') {
    cVar3 = FUN_00668f70();
    if (cVar3 != '\0') {
      iVar7 = w_Ordinal_1083();
      uVar8 = w_Ordinal_1082();
      FUN_00668ee0();
      puVar9 = DAT_0153e1bc;
      if ((char)in_ECX[0x114] == '\0') {
        *(undefined1 *)((int)in_ECX + 0x451) = 0;
        if (iVar7 == 0) {
          puVar9 = DAT_0153e158;
          if (DAT_0153e158 == (undefined *)0x0) {
            FUN_00633280();
            w_EnterCriticalSection();
            if (DAT_0153e158 == (undefined *)0x0) {
              if ((DAT_0153e1b8 & 0x40) == 0) {
                DAT_0153e1b8 = DAT_0153e1b8 | 0x40;
                iStack_4 = 6;
                FUN_00633920(1);
                iStack_4 = 0xffffffff;
              }
              DAT_0153e158 = &DAT_0153e14c;
            }
            puVar9 = DAT_0153e158;
            FUN_00633280();
            w_LeaveCriticalSection();
          }
          if (*(int *)(*(int *)(puVar9 + 4) + 0x20c) <= *(int *)(puVar9 + 8)) {
            FUN_006337a0(puVar9,"successfully uploaded user storage file %d for local user %d",
                         in_ECX[1]);
            ExceptionList = local_c;
// ===== 00663d00 FUN_00663d00

void FUN_00663d00(void)

{
  int in_ECX;
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_00e45620;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 4;
  FUN_00663ad0(DAT_01106d90 ^ (uint)(auStack_e + -10));
  local_4._0_1_ = 3;
  FUN_00663ad0();
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x2770));
  DeleteCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x254c));
  local_4 = (uint)local_4._1_3_ << 8;
  FUN_00669f50();
  local_4 = 0xffffffff;
  FUN_00669f50();
  ExceptionList = local_c;
  return;
}



// ===== 0066a6b0 FUN_0066a6b0

void FUN_0066a6b0(void)

{
  return;
}



// ===== 006733e0 FUN_006733e0

int FUN_006733e0(int param_1,int param_2,undefined4 param_3)

{
  FUN_00672e10(param_1,param_2,param_3);
  return param_1 + param_2 * 0x14;
}



// ===== 0067c890 FUN_0067c890

void FUN_0067c890(int *param_1)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  
  iVar1 = *param_1;
  *param_1 = *(int *)(iVar1 + 8);
  if (*(char *)(*(int *)(iVar1 + 8) + 0x149) == '\0') {
    *(int **)(*(int *)(iVar1 + 8) + 4) = param_1;
  }
  *(int *)(iVar1 + 4) = param_1[1];
  if (param_1 == *(int **)(*(int *)(in_ECX + 4) + 4)) {
    *(int *)(*(int *)(in_ECX + 4) + 4) = iVar1;
    *(int **)(iVar1 + 8) = param_1;
    param_1[1] = iVar1;
    return;
  }
  piVar2 = (int *)param_1[1];
  if (param_1 == (int *)piVar2[2]) {
    piVar2[2] = iVar1;
    *(int **)(iVar1 + 8) = param_1;
    param_1[1] = iVar1;
    return;
  }
  *piVar2 = iVar1;
  *(int **)(iVar1 + 8) = param_1;
  param_1[1] = iVar1;
  return;
}



// ===== 006816f0 FUN_006816f0

void FUN_006816f0(undefined4 param_1)

{
  (**(code **)(*DAT_0153caa8 + 0x10))(param_1,0x17);
  return;
}



// ===== 006865c0 FUN_006865c0

void FUN_006865c0(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  
  while (param_1 != param_2) {
    if (param_2 + -0x58 == 0) {
      puVar1 = (undefined4 *)0x0;
    }
    else {
      puVar1 = (undefined4 *)(param_2 + -0x10);
    }
    *(undefined4 *)(param_3 + -0x10) = *puVar1;
    *(undefined4 *)(param_3 + -0xc) = puVar1[1];
    *(undefined1 *)(param_3 + -0x54) = 0;
    *(undefined4 *)(param_3 + -8) = *(undefined4 *)(param_2 + -8);
    param_2 = param_2 + -0x58;
    param_3 = param_3 + -0x58;
  }
  return;
}



// ===== 0069f2c0 FUN_0069f2c0

void FUN_0069f2c0(undefined4 param_1,undefined4 param_2)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) == 2) {
    FUN_0065cca0(param_2);
    return;
  }
  FUN_0065cc60(param_2);
  return;
}



// ===== 006a5030 FUN_006a5030

void FUN_006a5030(int param_1)

{
  undefined4 *in_ECX;
  
  if (param_1 == 0) {
    *in_ECX = 0;
    return;
  }
  *in_ECX = *(undefined4 *)(param_1 + 4);
  return;
}



// ===== 006ac050 FUN_006ac050

void FUN_006ac050(void)

{
  if (DAT_01941a2c != (undefined4 *)0x0) {
    (**(code **)*DAT_01941a2c)(1);
  }
  DAT_01941a2c = (undefined4 *)0x0;
  return;
}



// ===== 006cfe70 FUN_006cfe70

void FUN_006cfe70(void)

{
  if (DAT_01942150 == (int *)0x0) {
    DAT_01942150 = (int *)0x0;
    if (DAT_01942154 != (undefined4 *)0x0) {
      (**(code **)*DAT_01942154)(1);
    }
    DAT_01942154 = (undefined4 *)0x0;
    return;
  }
  if (*DAT_01942150 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(DAT_01942150,DAT_011e86d8);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*DAT_01942150,DAT_011e86d8);
}



// ===== 006d48e0 FUN_006d48e0

void FUN_006d48e0(void)

{
  if (DAT_01942168 == (int *)0x0) {
    DAT_01942168 = (int *)0x0;
    if (DAT_0194216c != (undefined4 *)0x0) {
      (**(code **)*DAT_0194216c)(1);
    }
    DAT_0194216c = (undefined4 *)0x0;
    return;
  }
  if (*DAT_01942168 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(DAT_01942168,DAT_011e86d8);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00466680(*DAT_01942168,DAT_011e86d8);
}



// ===== 006ef500 FUN_006ef500

void FUN_006ef500(void)

{
  int in_ECX;
  int iVar1;
  int iVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4c7d8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x18));
  InterlockedIncrement((LONG *)(in_ECX + 0x30));
  iVar1 = 0;
  iVar2 = 0;
  local_4 = 0;
  if (0 < *(int *)(in_ECX + 0x54)) {
    do {
      Netlib::UserIdentifier::ctor_dtor(*(int *)(in_ECX + 0x50) + iVar1,1);
      iVar2 = iVar2 + 1;
      iVar1 = iVar1 + 0x280;
    } while (iVar2 < *(int *)(in_ECX + 0x54));
  }
  InterlockedDecrement((LONG *)(in_ECX + 0x30));
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 0x18));
  ExceptionList = local_c;
  return;
}



// ===== 006f1a80 FUN_006f1a80

void FUN_006f1a80(LPCWSTR param_1)

{
  int *piVar1;
  undefined4 uVar2;
  DWORD DVar3;
  int iVar4;
  void *pvVar5;
  uint *puVar6;
  LONG LVar7;
  int in_ECX;
  int iVar8;
  uint uVar9;
  uint uVar10;
  code *pcVar11;
  uint *puVar12;
  undefined4 *puVar13;
  wchar_t *pwVar14;
  LPCWSTR pWVar15;
  undefined4 *puVar16;
  void *pvVar17;
  undefined4 local_870;
  void *local_86c;
  LPCWSTR pWStack_868;
  int local_864;
  LPCWSTR local_860;
  void *local_85c;
  wchar_t local_858 [31];
  undefined2 local_81a;
  WCHAR local_818 [256];
  wchar_t local_618 [256];
  undefined1 local_418 [512];
  undefined1 local_218 [520];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00e4cae6;
  local_c = ExceptionList;
  local_10 = DAT_01106d90 ^ (uint)&local_870;
  ExceptionList = &local_c;
  if (DAT_01942c0c != '\0') {
    if (param_1 == (LPCWSTR)0x0) {
      SHGetFolderPathW(0,0x801a,0,0,local_218,DAT_01106d90 ^ (uint)(local_858 + -0x14));
      FUN_00467320(local_218);
      local_4 = 0;
      uVar2 = FUN_005c11f0(&local_870,&pWStack_868,L"\\Microsoft\\Shadowrun");
      thunk_FUN_00401ff0(uVar2);
      if ((local_870 != 0) && (LVar7 = InterlockedDecrement((LONG *)(local_870 + -4)), LVar7 == 0))
      {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(local_870 + -4,DAT_011e86d8);
      }
      CreateDirectoryW(pWStack_868,(LPSECURITY_ATTRIBUTES)0x0);
      uVar2 = FUN_005c11f0(&local_870,&pWStack_868,L"\\Players.ini");
      thunk_FUN_00401ff0(uVar2);
      if ((local_870 != 0) && (LVar7 = InterlockedDecrement((LONG *)(local_870 + -4)), LVar7 == 0))
      {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(local_870 + -4,DAT_011e86d8);
      }
      local_860 = pWStack_868;
      local_4 = 0xffffffff;
      if ((pWStack_868 != (LPCWSTR)0x0) &&
         (LVar7 = InterlockedDecrement((LONG *)(pWStack_868 + -2)), LVar7 == 0)) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(pWStack_868 + -2,DAT_011e86d8);
      }
    }
    else {
      local_860 = param_1;
    }
    pWVar15 = local_860;
    pcVar11 = GetPrivateProfileStringW_exref;
    DVar3 = GetPrivateProfileStringW(L"GAMERTAGS",L"Oldest",L"0",local_818,0x40,local_860);
    if (DVar3 == 0) {
      *(undefined4 *)(in_ECX + 0x14) = 0;
// ===== 006fb9f0 FUN_006fb9f0

/* WARNING: Removing unreachable block (ram,0x006fba05) */

float10 FUN_006fb9f0(void)

{
  uint *in_ECX;
  
  return (float10)((float)(*in_ECX >> 0x14 & 0x3ff) / 1023.0);
}



// ===== 00700070 FUN_00700070

int FUN_00700070(int param_1)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  
  uVar1 = *(uint *)(in_ECX + 0xd0) & 0xffff;
  iVar3 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0xd0)) {
    iVar3 = 0;
  }
  iVar2 = 0;
  if (((-1 < param_1) && (param_1 < *(int *)(iVar3 + 0x10))) &&
     ((*(int *)(in_ECX + 0xe8) <= param_1 || (iVar2 = FUN_005391e0(), iVar2 == 0)))) {
    if ((*(int *)(param_1 * 0x40 + 8 + *(int *)(iVar3 + 0xc)) != DAT_01277b08) ||
       (*(int *)(param_1 * 0x40 + 0xc + *(int *)(iVar3 + 0xc)) != DAT_01277b0c)) {
      do {
        do {
          FUN_00475200(0x3f800000);
          uVar1 = *(uint *)(*(int *)(in_ECX + 0xe4) + param_1 * 4) & 0xffff;
          iVar2 = (&DAT_011e8cf0)[uVar1 * 2];
        } while ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(*(int *)(in_ECX + 0xe4) + param_1 * 4));
      } while (iVar2 == 0);
    }
  }
  return iVar2;
}



// ===== 00705e20 FUN_00705e20

void FUN_00705e20(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x300);
  iVar4 = iVar1 + 1;
  if (*(int *)(in_ECX + 0x304) < iVar4) {
    *(int *)(in_ECX + 0x304) = iVar4;
  }
  if ((*(int *)(in_ECX + 0x30c) < iVar4) &&
     (uVar2 = *(uint *)(in_ECX + 0x304), uVar2 != *(uint *)(in_ECX + 0x30c))) {
    if ((int)uVar2 < 1) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(undefined4 *)(in_ECX + 0x308),DAT_011e86d8);
    }
    iVar4 = std::bad_alloc::ctor_dtor
                      (-(uint)((int)((ulonglong)uVar2 * 4 >> 0x20) != 0) |
                       (uint)((ulonglong)uVar2 * 4),&DAT_011e86e0);
    if (*(int *)(in_ECX + 0x308) != 0) {
      iVar3 = *(int *)(in_ECX + 0x30c);
      if (iVar1 < *(int *)(in_ECX + 0x30c)) {
        iVar3 = iVar1;
      }
      while (iVar3 != 0) {
        *(undefined4 *)(iVar4 + (iVar3 + -1) * 4) =
             *(undefined4 *)(*(int *)(in_ECX + 0x308) + -4 + iVar3 * 4);
        iVar3 = iVar3 + -1;
      }
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(undefined4 *)(in_ECX + 0x308),DAT_011e86d8);
    }
    *(int *)(in_ECX + 0x308) = iVar4;
    *(uint *)(in_ECX + 0x30c) = uVar2;
  }
  *(int *)(in_ECX + 0x300) = iVar1 + 1;
  *(undefined4 *)(*(int *)(in_ECX + 0x308) + iVar1 * 4) = param_1;
  return;
}



// ===== 0070d540 FUN_0070d540

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0070d540(void)

{
  double dVar1;
  float fVar2;
  int iVar3;
  int in_ECX;
  double dVar4;
  
  dVar1 = *(double *)(DAT_0126deec + 0x30);
  dVar4 = dVar1 - _DAT_01942e28;
  if (1.0 < dVar4) {
    iVar3 = FUN_00488660((float)((double)_DAT_01942e20 / dVar4));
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



// ===== 00711c00 FUN_00711c00

void FUN_00711c00(undefined4 param_1)

{
  if ((DAT_01942c0c == '\0') && (DAT_0194352c != 0)) {
    FUN_00736320(param_1);
  }
  return;
}



// ===== 0072b6f0 FUN_0072b6f0

void FUN_0072b6f0(int param_1)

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



// ===== 0072f960 FUN_0072f960

void FUN_0072f960(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x194) & 0xffff;
  if (((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x194)) || ((&DAT_011e8cf0)[uVar1 * 2] == 0))
  {
    iVar2 = Connect::ParamErrorBase::ctor_dtor
                      (*(undefined4 *)(in_ECX + 0x140),*(undefined4 *)(in_ECX + 0x144));
    if (iVar2 != 0) {
      *(undefined4 *)(in_ECX + 0x194) = *(undefined4 *)(iVar2 + 4);
      return;
    }
    *(undefined4 *)(in_ECX + 0x194) = 0;
  }
  return;
}



// ===== 007323b0 FUN_007323b0

bool FUN_007323b0(undefined4 param_1)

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
  cVar3 = FUN_0048ba60(unaff_EBP);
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
    cVar3 = FUN_007319a0();
    if (cVar3 != '\0') {
      _BinkGetFrameBuffersInfo_8(iVar1,in_ECX + 0x8c);
      cVar3 = FUN_00731c20();
      if (cVar3 != '\0') {
        _BinkRegisterFrameBuffers_8(iVar1,in_ECX + 0x8c);
        goto LAB_00732508;
      }
    }
  }
  FUN_007318b0();
LAB_00732508:
  iVar1 = *(int *)(in_ECX + 0x24);
  if (unaff_EBP != 0) {
    LVar7 = InterlockedDecrement((LONG *)(unaff_EBP + -4));
    if (LVar7 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00466680(unaff_EBP + -4,DAT_011e86d8);
    }
  }
  ExceptionList = unaff_EBX;
  return iVar1 != 0;
}
// ===== 00740de0 FUN_00740de0

void FUN_00740de0(void)

{
  void *pvVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int *unaff_EDI;
  byte local_5;
  uint *local_4;
  
  FUN_0065d500(&local_5);
  uVar4 = (uint)local_5;
  if (uVar4 != unaff_EDI[1]) {
    if (uVar4 == 0) {
      pvVar1 = (void *)*unaff_EDI;
      if (pvVar1 != (void *)0x0) {
        _eh_vector_destructor_iterator_(pvVar1,0x10,*(int *)((int)pvVar1 + -4),FUN_0045b7b0);
                    /* WARNING: Subroutine does not return */
        FUN_00466680((int)pvVar1 + -4,DAT_011e86d8);
      }
      *unaff_EDI = 0;
    }
    else {
      puVar2 = (uint *)std::bad_alloc::ctor_dtor
                                 (-(uint)(0xfffffffb < uVar4 * 0x10) | uVar4 * 0x10 + 4,
                                  &DAT_011e86e0);
      if (puVar2 == (uint *)0x0) {
        local_4 = (uint *)0x0;
      }
      else {
        *puVar2 = uVar4;
        _eh_vector_constructor_iterator_
                  (puVar2 + 1,0x10,uVar4,(_func_void_void_ptr *)&LAB_0045b7a0,FUN_0045b7b0);
        local_4 = puVar2 + 1;
      }
      if (*unaff_EDI != 0) {
        uVar3 = unaff_EDI[1];
        if ((int)uVar4 < unaff_EDI[1]) {
          uVar3 = uVar4;
        }
        if (uVar3 != 0) {
          iVar5 = uVar3 << 4;
          do {
            iVar5 = iVar5 + -0x10;
            uVar3 = uVar3 - 1;
            FUN_007404f0(*unaff_EDI + iVar5);
          } while (uVar3 != 0);
        }
        pvVar1 = (void *)*unaff_EDI;
        if (pvVar1 != (void *)0x0) {
          _eh_vector_destructor_iterator_(pvVar1,0x10,*(int *)((int)pvVar1 + -4),FUN_0045b7b0);
                    /* WARNING: Subroutine does not return */
          FUN_00466680((int)pvVar1 + -4,DAT_011e86d8);
        }
      }
      *unaff_EDI = (int)local_4;
    }
    unaff_EDI[1] = uVar4;
  }
  iVar5 = 0;
  if (local_5 != 0) {
    iVar6 = 0;
    do {
      FUN_0065d3a0(*unaff_EDI + iVar6);
      FUN_0067bf10(iVar6 + 8 + *unaff_EDI);
      iVar5 = iVar5 + 1;
      iVar6 = iVar6 + 0x10;
    } while (iVar5 < (int)(uint)local_5);
  }
  return;
}



// ===== 00756790 FUN_00756790

void FUN_00756790(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
    }
    param_3 = param_3 + 1;
  }
  return;
}



// ===== 00761a60 FUN_00761a60

void FUN_00761a60(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



// ===== 0077e0e0 FUN_0077e0e0

undefined4 FUN_0077e0e0(void)

{
  int *piVar1;
  undefined1 uVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  int in_ECX;
  undefined4 local_8;
  
  uVar4 = *(uint *)(in_ECX + 0x11c) & 0xffff;
  piVar1 = (int *)(&DAT_011e8cf0)[uVar4 * 2];
  if (((&DAT_011e8cf4)[uVar4 * 2] != *(int *)(in_ECX + 0x11c)) || (piVar1 == (int *)0x0)) {
    return 0xffffffff;
  }
  uVar2 = (**(code **)(*piVar1 + 0x268))();
  local_8 = CONCAT31((int3)((uint)piVar1 >> 8),uVar2);
  cVar3 = FUN_009403f0(local_8);
  if (cVar3 != '\0') {
    FUN_0093f0a0(local_8);
    iVar5 = FUN_0071eb40();
    if (iVar5 != 0) {
      iVar5 = FUN_0077d080();
      return *(undefined4 *)(iVar5 + 0x438);
    }
  }
  return 0xffffffff;
}



// ===== 00783ca0 FUN_00783ca0

void FUN_00783ca0(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// ===== 00789fc0 FUN_00789fc0

void FUN_00789fc0(float *param_1,float *param_2,undefined4 *param_3,int param_4,int param_5,
                 undefined4 param_6,undefined4 param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  undefined4 uVar6;
  int in_ECX;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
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
  
  if (*(char *)(in_ECX + 0x40) == '\0') {
    return;
  }
  iVar5 = FUN_00504b30();
  if (iVar5 == 0) {
    return;
  }
  uVar6 = std::bad_alloc::ctor_dtor();
  local_70 = *(undefined4 *)(in_ECX + 0x20);
  local_68 = *(undefined4 *)(in_ECX + 0x28);
  fVar1 = param_2[1];
  local_6c = *(undefined4 *)(in_ECX + 0x24);
  local_4c = param_3[1];
  local_48 = param_3[2];
  local_44 = param_3[3];
  local_5c = *(undefined4 *)(in_ECX + 0x2c);
  local_50 = *param_3;
  fVar2 = *param_2;
  fVar3 = *(float *)(in_ECX + 0x38) * fVar2 + *param_1;
  fVar4 = param_1[1] + *(float *)(in_ECX + 0x3c) * fVar1;
  if (param_4 == 0) {
    fVar2 = *(float *)(in_ECX + 0x30) * fVar2 * 0.5;
    local_90 = fVar3 - fVar2;
LAB_0078a1b7:
    local_88 = fVar2 + fVar3;
  }
  else {
    if (param_4 == 1) {
      fVar2 = *(float *)(in_ECX + 0x30) * fVar2;
      local_90 = fVar3;
      goto LAB_0078a1b7;
    }
    if (param_4 == 2) {
      local_90 = fVar3 - *(float *)(in_ECX + 0x30) * fVar2;
      local_88 = fVar3;
// ===== 0078aed0 FUN_0078aed0

void FUN_0078aed0(void)

{
  FUN_0078ae90();
  w_memset();
  return;
}



// ===== 0078d7c0 FUN_0078d7c0

void FUN_0078d7c0(void)

{
  FUN_0078c530();
  return;
}



// ===== 0078ef10 FUN_0078ef10

void FUN_0078ef10(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = std::bad_alloc::ctor_dtor();
  *(int *)(in_ECX + 4) = iVar1;
  *(undefined1 *)(iVar1 + 0x15) = 1;
  *(int *)(*(int *)(in_ECX + 4) + 4) = *(int *)(in_ECX + 4);
  *(undefined4 *)*(undefined4 *)(in_ECX + 4) = *(undefined4 *)(in_ECX + 4);
  *(int *)(*(int *)(in_ECX + 4) + 8) = *(int *)(in_ECX + 4);
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// ===== 00790610 FUN_00790610

void FUN_00790610(int param_1)

{
  int iVar1;
  int in_ECX;
  undefined4 uVar2;
  undefined4 extraout_ECX;
  uint uVar3;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e54d20;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  uVar2 = 0;
  if (*(int *)(param_1 + 4) == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 3;
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  if (uVar3 != 0) {
    if (0x1fffffff < uVar3) {
      std::length_error::ctor_dtor();
      uVar2 = extraout_ECX;
    }
    iVar1 = std::bad_alloc::ctor_dtor(uVar3,uVar2);
    *(int *)(in_ECX + 4) = iVar1;
    *(int *)(in_ECX + 8) = iVar1;
    *(uint *)(in_ECX + 0xc) = iVar1 + uVar3 * 8;
    local_8 = 0;
    uVar2 = FUN_0078d560(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),iVar1);
    *(undefined4 *)(in_ECX + 8) = uVar2;
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



// ===== 007906e0 FUN_007906e0

void FUN_007906e0(undefined4 *param_1,int *param_2)

{
  undefined4 uVar1;
  bool bVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int in_ECX;
  
  piVar3 = param_2;
  puVar5 = *(undefined4 **)(in_ECX + 4);
  bVar2 = true;
  if (*(char *)((int)puVar5[1] + 0x15) == '\0') {
    puVar4 = (undefined4 *)puVar5[1];
    do {
      puVar5 = puVar4;
      bVar2 = *param_2 < (int)puVar5[3];
      if (bVar2) {
        puVar4 = (undefined4 *)*puVar5;
      }
      else {
        puVar4 = (undefined4 *)puVar5[2];
      }
    } while (*(char *)((int)puVar4 + 0x15) == '\0');
  }
  param_2 = puVar5;
  if (bVar2) {
    if (puVar5 == (undefined4 *)**(int **)(in_ECX + 4)) {
      puVar5 = (undefined4 *)std::length_error::ctor_dtor(&param_2,1,puVar5,piVar3);
      uVar1 = *puVar5;
      *(undefined1 *)(param_1 + 1) = 1;
      *param_1 = uVar1;
      return;
    }
    FUN_0078b6b0();
  }
  if (param_2[3] < *piVar3) {
    puVar5 = (undefined4 *)std::length_error::ctor_dtor(&param_2,bVar2,puVar5,piVar3);
    *param_1 = *puVar5;
    *(undefined1 *)(param_1 + 1) = 1;
    return;
  }
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = param_2;
  return;
}



// ===== 00792720 FUN_00792720

void FUN_00792720(uint param_1)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  uint extraout_EDX;
  uint uVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00e54fa0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uVar3 = param_1;
  if (0xfffffff < param_1) {
    std::length_error::ctor_dtor();
    uVar3 = extraout_EDX;
  }
  if (*(int *)(in_ECX + 4) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 4) >> 4;
  }
  if (uVar1 < uVar3) {
    iVar2 = std::bad_alloc::ctor_dtor(uVar3,0);
    local_8 = 0;
    FUN_00791d70(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8),iVar2);
    if (*(int *)(in_ECX + 4) != 0) {
      FUN_00791c30(*(int *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8));
                    /* WARNING: Subroutine does not return */
      FUN_00466680(*(undefined4 *)(in_ECX + 4),DAT_011e86d8);
    }
    *(uint *)(in_ECX + 0xc) = param_1 * 0x10 + iVar2;
    *(int *)(in_ECX + 8) = iVar2;
    *(int *)(in_ECX + 4) = iVar2;
  }
  ExceptionList = local_10;
  return;
}



// ===== 007a5fa0 FUN_007a5fa0

undefined1 FUN_007a5fa0(uint param_1)

{
  if ((param_1 & 0xc0000000) == 0) {
    return 1;
  }
  return 0;
}



// ===== 007ac7f0 FUN_007ac7f0

undefined4 FUN_007ac7f0(void)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 8) & 0xffff;
  if ((&DAT_011e8cf4)[uVar1 * 2] == *(int *)(in_ECX + 8)) {
    return (&DAT_011e8cf0)[uVar1 * 2];
  }
  return 0;
}



// ===== 007b5270 FUN_007b5270

void FUN_007b5270(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = std::bad_alloc::ctor_dtor();
  *(undefined4 *)(in_ECX + 4) = uVar1;
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}



// ===== 007bf2b0 FUN_007bf2b0

void FUN_007bf2b0(void)

{
  uint uVar1;
  LONG LVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x210) & 0xffff;
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x210)) {
    *(undefined4 *)(in_ECX + 0x210) = 0;
    return;
  }
  if (((&DAT_011e8cf0)[uVar1 * 2] != 0) &&
     (LVar2 = InterlockedDecrement((LONG *)((&DAT_011e8cf0)[uVar1 * 2] + 0xc)), LVar2 == 0)) {
    TestNode::vf07();
  }
  *(undefined4 *)(in_ECX + 0x210) = 0;
  return;
}



// ===== 007c9db0 FUN_007c9db0

void FUN_007c9db0(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float *in_ECX;
  float fVar6;
  
  fVar6 = -0.0 - param_2[3];
  fVar1 = *param_2;
  fVar2 = param_2[2];
  fVar3 = param_2[1];
  *in_ECX = (*param_1 * fVar6 + param_1[3] * fVar1 + param_1[1] * fVar2) - fVar3 * param_1[2];
  in_ECX[1] = (param_1[3] * fVar3 + param_1[1] * fVar6 + fVar1 * param_1[2]) - *param_1 * fVar2;
  in_ECX[2] = (param_1[3] * fVar2 + fVar6 * param_1[2] + *param_1 * fVar3) - param_1[1] * fVar1;
  fVar4 = *in_ECX;
  fVar5 = in_ECX[2];
  fVar2 = ((param_1[3] * fVar6 - *param_1 * fVar1) - param_1[1] * fVar3) - fVar2 * param_1[2];
  fVar1 = in_ECX[1];
  in_ECX[3] = fVar2;
  fVar2 = SQRT(fVar4 * fVar4 + fVar1 * fVar1 + fVar5 * fVar5 + fVar2 * fVar2);
  if (ABS(fVar2 - 0.0) <= 0.0001) {
    in_ECX[3] = 1.0;
    *in_ECX = 0.0;
    in_ECX[2] = 0.0;
    in_ECX[1] = 0.0;
    return;
  }
  fVar2 = 1.0 / fVar2;
  *in_ECX = fVar4 * fVar2;
  in_ECX[1] = fVar1 * fVar2;
  in_ECX[2] = fVar5 * fVar2;
  in_ECX[3] = in_ECX[3] * fVar2;
  return;
}



// ===== 007cdbf0 FUN_007cdbf0

void FUN_007cdbf0(void)

{
  uint *puVar1;
  code *pcVar2;
  int *piVar3;
  char cVar4;
  int iVar5;
  int in_ECX;
  uint uVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  float10 fVar10;
  float10 fVar11;
  float fVar12;
  undefined8 local_50;
  double dStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  int aiStack_30 [12];
  
  cVar4 = FUN_0070d1c0();
  if (cVar4 != '\0') {
    local_50 = w_QueryPerformanceCounter();
    fVar10 = (float10)FUN_00671bd0(&local_50);
    w_InterlockedCompareExchange(0x200);
    piVar3 = DAT_01279898;
    iVar5 = (**(code **)*DAT_01279898)();
    if (-1 < iVar5) {
      aiStack_30[0] = 0;
      aiStack_30[1] = 1;
      aiStack_30[2] = 2;
      aiStack_30[3] = 3;
      if (*(uint *)(DAT_01279fd8 + 0x20) < 4) {
        aiStack_30[0] = 0;
      }
      else {
        iVar5 = 0;
        do {
          cVar4 = FUN_006303a0();
          if (cVar4 != '\0') {
            aiStack_30[0] = iVar5;
            break;
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < 4);
      }
      FUN_00715b30();
      TlsGetValue(DAT_01268dec);
      iVar5 = 0;
      if (0 < *(int *)(in_ECX + 0x60)) {
        do {
          puVar1 = (uint *)(in_ECX + 0x50 + aiStack_30[iVar5] * 4);
          uVar6 = *puVar1 & 0xffff;
          piVar7 = (int *)(&DAT_011e8cf0)[uVar6 * 2];
          if ((&DAT_011e8cf4)[uVar6 * 2] != *puVar1) {
            piVar7 = (int *)0x0;
          }
          (**(code **)(*piVar7 + 0x10))();
          iVar5 = iVar5 + 1;
        } while (iVar5 < *(int *)(in_ECX + 0x60));
      }
      if (DAT_0126b684 != (HANDLE)0x0) {
        InterlockedDecrement(&DAT_0126b688);
        SetEvent(DAT_0126b684);
      }
      (**(code **)(*DAT_0127967c + 100))();
      iVar5 = piVar3[8];
      iVar9 = 0;
      if (0 < *(int *)(in_ECX + 0x60)) {
        aiStack_30[4] = 0;
        aiStack_30[5] = 1;
        aiStack_30[6] = 3;
        aiStack_30[7] = 6;
        do {
          piVar3[8] = iVar5;
          piVar3[9] = iVar9;
          iVar8 = iVar9;
// ===== 007e1c10 FUN_007e1c10

void FUN_007e1c10(void)

{
  if (DAT_01957c9c != (undefined4 *)0x0) {
    (**(code **)*DAT_01957c9c)(1);
  }
  DAT_01957c9c = (undefined4 *)0x0;
  return;
}



// ===== 007ea8d0 FUN_007ea8d0

void FUN_007ea8d0(int *param_1)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  
  iVar1 = *param_1;
  *param_1 = *(int *)(iVar1 + 8);
  if (*(char *)(*(int *)(iVar1 + 8) + 0x21) == '\0') {
    *(int **)(*(int *)(iVar1 + 8) + 4) = param_1;
  }
  *(int *)(iVar1 + 4) = param_1[1];
  if (param_1 == *(int **)(*(int *)(in_ECX + 4) + 4)) {
    *(int *)(*(int *)(in_ECX + 4) + 4) = iVar1;
    *(int **)(iVar1 + 8) = param_1;
    param_1[1] = iVar1;
    return;
  }
  piVar2 = (int *)param_1[1];
  if (param_1 == (int *)piVar2[2]) {
    piVar2[2] = iVar1;
    *(int **)(iVar1 + 8) = param_1;
    param_1[1] = iVar1;
    return;
  }
  *piVar2 = iVar1;
  *(int **)(iVar1 + 8) = param_1;
  param_1[1] = iVar1;
  return;
}



// ===== 00807050 FUN_00807050

void FUN_00807050(void)

{
  if (DAT_01959588 != (undefined4 *)0x0) {
    (**(code **)*DAT_01959588)(1);
  }
  DAT_01959588 = (undefined4 *)0x0;
  return;
}



// ===== 00819ff0 FUN_00819ff0

void FUN_00819ff0(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  for (; param_1 != param_2; param_1 = (undefined8 *)((int)param_1 + 0x1c)) {
    *param_1 = *param_3;
    param_1[1] = param_3[1];
    param_1[2] = param_3[2];
    *(undefined4 *)(param_1 + 3) = *(undefined4 *)(param_3 + 3);
  }
  return;
}



// ===== 0081bf60 FUN_0081bf60

void FUN_0081bf60(undefined8 *param_1,int param_2,undefined8 *param_3)

{
  if (param_2 != 0) {
    do {
      if (param_1 != (undefined8 *)0x0) {
        *param_1 = *param_3;
        param_1[1] = param_3[1];
        param_1[2] = param_3[2];
        *(undefined4 *)(param_1 + 3) = *(undefined4 *)(param_3 + 3);
      }
      param_2 = param_2 + -1;
      param_1 = (undefined8 *)((int)param_1 + 0x1c);
    } while (param_2 != 0);
  }
  return;
}



// ===== 00827820 FUN_00827820

void FUN_00827820(void)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int in_ECX;
  uint uVar6;
  int iVar7;
  undefined1 auStack_46 [2];
  undefined1 local_28 [4];
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_00e5c968;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  local_24 = std::bad_alloc::ctor_dtor(DAT_01106d90 ^ (uint)(auStack_46 + -10));
  local_20 = 0;
  local_1c = 0xffffffff;
  local_c = 0;
  FUN_005b23d0(local_28);
  FUN_00480c70();
  piVar2 = (int *)FUN_00480de0();
  if (piVar2 != (int *)0x0) {
    do {
      FUN_00480d20();
      cVar1 = (**(code **)(*piVar2 + 0xdc))();
      if (cVar1 != '\0') {
        iVar7 = (&DAT_011e8cf0)[(piVar2[0xb8] & 0xffffU) * 2];
        if ((&DAT_011e8cf4)[(piVar2[0xb8] & 0xffffU) * 2] != piVar2[0xb8]) {
          iVar7 = 0;
        }
        iVar3 = FUN_007c5550();
        uVar6 = *(uint *)(*(int *)(in_ECX + 0x54) + 0x70) & 0xffff;
        uVar4 = (&DAT_011e8cf0)[uVar6 * 2];
        if ((&DAT_011e8cf4)[uVar6 * 2] != *(int *)(*(int *)(in_ECX + 0x54) + 0x70)) {
          uVar4 = 0;
        }
        FUN_00587ab0(uVar4);
        iVar5 = FUN_009899c0();
        if (iVar3 != 0) {
          FUN_00900230(*(undefined4 *)(iVar7 + 0x5b4 + iVar5 * 4));
        }
      }
      piVar2 = (int *)FUN_00480de0();
    } while (piVar2 != (int *)0x0);
  }
  local_c = 0xffffffff;
  FUN_00480fc0();
  ExceptionList = local_14;
  return;
}



// ===== 0082a6f0 FUN_0082a6f0

void FUN_0082a6f0(int *param_1)

{
  char cVar1;
  
  param_1 = (int *)*param_1;
  cVar1 = *(char *)((int)param_1 + 0x15);
  while (cVar1 == '\0') {
    param_1 = (int *)*param_1;
    cVar1 = *(char *)((int)param_1 + 0x15);
  }
  return;
}



// ===== 008358a0 FUN_008358a0

void FUN_008358a0(int param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  int extraout_ECX;
  int iVar4;
  uint uVar5;
  
  param_3 = (undefined4 *)*param_3;
  iVar2 = *(int *)(in_ECX + 4);
  if (iVar2 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = *(int *)(in_ECX + 0xc) - iVar2 >> 2;
  }
  if (param_2 != 0) {
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(in_ECX + 8) - iVar2 >> 2;
    }
    if (0x3fffffffU - iVar1 < param_2) {
      std::length_error::ctor_dtor();
      iVar2 = extraout_ECX;
    }
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(in_ECX + 8) - iVar2 >> 2;
    }
    if (uVar5 < iVar1 + param_2) {
      if (0x3fffffff - (uVar5 >> 1) < uVar5) {
        uVar5 = 0;
      }
      else {
        uVar5 = uVar5 + (uVar5 >> 1);
      }
      if (iVar2 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = *(int *)(in_ECX + 8) - iVar2 >> 2;
      }
      if (uVar5 < iVar1 + param_2) {
        if (iVar2 == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = *(int *)(in_ECX + 8) - iVar2 >> 2;
        }
        uVar5 = iVar2 + param_2;
      }
      iVar1 = std::bad_alloc::ctor_dtor(uVar5);
      uVar3 = w_memmove_s(*(undefined4 *)(in_ECX + 4),param_1,iVar1);
      uVar3 = FUN_00835870(uVar3,param_2,&param_3);
      w_memmove_s(param_1,*(undefined4 *)(in_ECX + 8),uVar3);
      iVar2 = *(int *)(in_ECX + 4);
      if (iVar2 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(in_ECX + 8) - iVar2 >> 2;
      }
      if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00466680(iVar2,DAT_011e86d8);
      }
      *(int *)(in_ECX + 4) = iVar1;
      *(uint *)(in_ECX + 0xc) = iVar1 + uVar5 * 4;
      *(uint *)(in_ECX + 8) = iVar1 + (param_2 + iVar4) * 4;
      return;
    }
    iVar1 = *(int *)(in_ECX + 8);
// ===== 0084a960 FUN_0084a960

void FUN_0084a960(int *param_1,int param_2,undefined4 param_3)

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
  FUN_0084a6a0(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// ===== 0086bfc0 FUN_0086bfc0

void FUN_0086bfc0(uint param_1,undefined1 param_2)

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
    FUN_0086bad0(*(undefined4 *)(in_ECX + 8),param_1 - iVar2,&param_2);
    return;
  }
  if ((iVar2 != 0) && (param_1 < (uint)(*(int *)(in_ECX + 8) - iVar2 >> 2))) {
    FUN_0086b200(&param_1,iVar2 + param_1 * 4,*(int *)(in_ECX + 8));
  }
  return;
}



// ===== 0087cb20 FUN_0087cb20

void FUN_0087cb20(int param_1)

{
  char cVar1;
  uint uVar2;
  int *piVar3;
  int in_ECX;
  int iVar4;
  int local_10;
  
  uVar2 = *(uint *)(in_ECX + 0xb0) & 0xffff;
  local_10 = (&DAT_011e8cf0)[uVar2 * 2];
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(in_ECX + 0xb0)) {
    local_10 = 0;
  }
  uVar2 = *(uint *)(in_ECX + 0x38) & 0xffff;
  if (((((&DAT_011e8cf4)[uVar2 * 2] == *(int *)(in_ECX + 0x38)) && ((&DAT_011e8cf0)[uVar2 * 2] != 0)
       ) && (local_10 != 0)) &&
     ((piVar3 = (int *)FUN_0071eac0(), piVar3 != (int *)0x0 &&
      (cVar1 = (**(code **)(*piVar3 + 0x80))(), cVar1 != '\0')))) {
    FUN_007c5910(local_10);
  }
  if (param_1 == 0) {
    *(undefined4 *)(in_ECX + 0x38) = 0;
  }
  else {
    *(undefined4 *)(in_ECX + 0x38) = *(undefined4 *)(param_1 + 4);
  }
  uVar2 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  iVar4 = (&DAT_011e8cf0)[uVar2 * 2];
  if ((&DAT_011e8cf4)[uVar2 * 2] != *(int *)(in_ECX + 0x1c)) {
    iVar4 = 0;
  }
  uVar2 = *(uint *)(param_1 + 0xf90) & 0xffff;
  piVar3 = (int *)(&DAT_011e8cf0)[uVar2 * 2];
  if (((((&DAT_011e8cf4)[uVar2 * 2] == *(int *)(param_1 + 0xf90)) && (piVar3 != (int *)0x0)) &&
      ((cVar1 = (**(code **)(*piVar3 + 0x80))(), cVar1 != '\0' &&
       (cVar1 = (**(code **)(*piVar3 + 0x4c))(), cVar1 != '\0')))) &&
     ((*(int *)(iVar4 + 0xf0) != DAT_01277b08 || (*(int *)(iVar4 + 0xf4) != DAT_01277b0c)))) {
    if (local_10 == 0) {
      local_10 = Connect::ParamErrorBase::ctor_dtor(iVar4 + 0xf0,piVar3);
      FUN_0078c140(local_10);
      if (local_10 == 0) {
        return;
      }
    }
    piVar3 = (int *)FUN_0071eac0();
    if ((piVar3 != (int *)0x0) && (cVar1 = (**(code **)(*piVar3 + 0x80))(), cVar1 != '\0')) {
      FUN_007c9540(local_10);
    }
  }
  return;
}



// ===== 00888580 FUN_00888580

void FUN_00888580(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  uVar2 = DAT_01277b0c;
  iVar1 = *(int *)(in_ECX + 0x4ec);
  if (iVar1 == 0) {
    *param_1 = DAT_01277b08;
    param_1[1] = uVar2;
    return;
  }
  if (iVar1 <= param_2) {
    param_2 = iVar1 + -1;
  }
  uVar2 = *(undefined4 *)(*(int *)(in_ECX + 0x4e8) + 4 + param_2 * 8);
  *param_1 = *(undefined4 *)(*(int *)(in_ECX + 0x4e8) + param_2 * 8);
  param_1[1] = uVar2;
  return;
}



// ===== 00888790 FUN_00888790

void FUN_00888790(void)

{
  int *in_ECX;
  
  if ((in_ECX[0x1e] == 7) || (in_ECX[0x1e] == 8)) {
    (**(code **)(*in_ECX + 0xdc))(2,0);
  }
  return;
}



// ===== 0088d440 FUN_0088d440

void FUN_0088d440(float *param_1,float *param_2)

{
  uint uVar1;
  int in_ECX;
  int iVar2;
  
  uVar1 = *(uint *)(in_ECX + 0x1c) & 0xffff;
  iVar2 = (&DAT_011e8cf0)[uVar1 * 2];
  if ((&DAT_011e8cf4)[uVar1 * 2] != *(int *)(in_ECX + 0x1c)) {
    iVar2 = 0;
  }
  FUN_0088d320(param_1,param_2);
  *param_1 = *(float *)(iVar2 + 0x3cc) + *param_1;
  param_1[1] = *(float *)(iVar2 + 0x3d0) + param_1[1];
  *param_2 = *(float *)(iVar2 + 0x3d4) + *param_2;
  param_2[1] = *(float *)(iVar2 + 0x3d8) + param_2[1];
  if ((*(int *)(iVar2 + 0x38c) != 0) && (*(int *)(iVar2 + 0x38c) - 1U < 2)) {
    *param_1 = *param_1 - *(float *)(iVar2 + 0x3ac);
    param_1[1] = param_1[1] + *(float *)(iVar2 + 0x3ac);
    *param_2 = *param_2 - *(float *)(iVar2 + 0x3ac);
    param_2[1] = *(float *)(iVar2 + 0x3ac) + param_2[1];
  }
  return;
}



// ===== 008a5f10 FUN_008a5f10

void FUN_008a5f10(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 4),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  return;
}



// ===== 008bd8e0 FUN_008bd8e0

void FUN_008bd8e0(void)

{
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e646a8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 0;
  DAT_01959e4c = 0;
  thunk_FUN_00402cf0(DAT_01106d90 ^ (uint)(auStack_e + -6));
  local_4 = 0xffffffff;
  thunk_FUN_00402cf0();
  ExceptionList = local_c;
  return;
}



// ===== 008c5620 FUN_008c5620

void FUN_008c5620(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int in_ECX;
  int iVar4;
  int *piVar5;
  int local_8;
  
  local_8 = 0;
  if (0 < *(int *)(in_ECX + 0x30)) {
    do {
      iVar1 = *(int *)(*(int *)(in_ECX + 0x2c) + local_8 * 4);
      if ((iVar1 != 0) && (iVar1 = *(int *)(iVar1 + 0x24), iVar1 != 0)) {
        cVar3 = FUN_00488ca0(DAT_01959e5c);
        if (cVar3 == '\0') {
          cVar3 = FUN_00488ca0(DAT_012779cc);
          if ((cVar3 != '\0') && (iVar4 = 0, 0 < *(int *)(iVar1 + 0x1c))) {
            piVar5 = (int *)(iVar1 + 8);
            do {
              iVar2 = *(int *)(*piVar5 + 8);
              if ((iVar2 != 0) && (cVar3 = FUN_00488ca0(DAT_01959e5c), cVar3 != '\0')) {
                *(undefined4 *)(iVar2 + 0x38) = param_1;
              }
              iVar4 = iVar4 + 1;
              piVar5 = piVar5 + 1;
            } while (iVar4 < *(int *)(iVar1 + 0x1c));
          }
        }
        else {
          *(undefined4 *)(iVar1 + 0x38) = param_1;
        }
      }
      local_8 = local_8 + 1;
    } while (local_8 < *(int *)(in_ECX + 0x30));
  }
  local_8 = 0;
  if (0 < *(int *)(in_ECX + 0x40)) {
    do {
      iVar1 = *(int *)(*(int *)(in_ECX + 0x3c) + local_8 * 4);
      if (((iVar1 != 0) && (*(int *)(iVar1 + 0x34) == 0x38)) && (*(int *)(iVar1 + 0x38) != 0)) {
        cVar3 = FUN_00488ca0(DAT_01959e5c);
        if (cVar3 == '\0') {
          cVar3 = FUN_00488ca0(DAT_012779cc);
          if (cVar3 != '\0') {
            iVar1 = *(int *)(iVar1 + 0x38);
            iVar4 = 0;
            if (0 < *(int *)(iVar1 + 0x1c)) {
              piVar5 = (int *)(iVar1 + 8);
              do {
                iVar2 = *(int *)(*piVar5 + 8);
                if ((iVar2 != 0) && (cVar3 = FUN_00488ca0(DAT_01959e5c), cVar3 != '\0')) {
                  *(undefined4 *)(iVar2 + 0x38) = param_1;
                }
                iVar4 = iVar4 + 1;
                piVar5 = piVar5 + 1;
              } while (iVar4 < *(int *)(iVar1 + 0x1c));
            }
          }
        }
        else {
          *(undefined4 *)(*(int *)(iVar1 + 0x38) + 0x38) = param_1;
        }
      }
      local_8 = local_8 + 1;
    } while (local_8 < *(int *)(in_ECX + 0x40));
  }
  return;
}



// ===== 008c98d0 FUN_008c98d0

void FUN_008c98d0(int param_1)

{
  int in_ECX;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  undefined1 local_30 [44];
  
  if (*(int *)(in_ECX + 0xb4) != 0) {
    local_48 = *(float *)(param_1 + 0x24) + *(float *)(in_ECX + 0xb8);
    local_44 = *(float *)(param_1 + 0x28) + *(float *)(in_ECX + 0xbc);
    local_40 = *(float *)(param_1 + 0x2c) + *(float *)(in_ECX + 0xc0);
    local_3c = *(float *)(param_1 + 0x24) + *(float *)(in_ECX + 0xc4);
    local_38 = *(float *)(param_1 + 0x28) + *(float *)(in_ECX + 200);
    local_34 = *(float *)(param_1 + 0x2c) + *(float *)(in_ECX + 0xcc);
    FUN_0060a070(local_30,&local_48);
    FUN_00ac0ad0(local_30);
  }
  return;
}



// ===== 008d9cb0 FUN_008d9cb0

void FUN_008d9cb0(void)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint *puVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  uint uVar13;
  uint uVar14;
  undefined4 in_stack_00000010;
  undefined4 uVar15;
  int local_40;
  undefined1 local_20 [28];
  
  iVar3 = FUN_004808c0();
  if ((iVar3 != 0) && (iVar3 = FUN_004808c0(), iVar3 != 0)) {
    piVar4 = (int *)sr::srAggregateShape::ctor_dtor(4);
    bVar1 = true;
    iVar3 = Elemental::AtomList::ctor_dtor(4);
    uVar15 = 0xffffffff;
    uVar5 = FUN_0051ab60(iVar3);
    FUN_00519860(uVar5,uVar15);
    local_40 = 0;
    FUN_00480c70();
    FUN_00480c70();
    iVar6 = FUN_00480de0();
    if (iVar6 != 0) {
      do {
        cVar2 = FUN_00488ca0(DAT_0127933c);
        if (cVar2 != '\0') {
          iVar7 = FUN_00480de0();
          FUN_00700330(in_stack_00000010,0xffffffff,local_40,*(undefined4 *)(iVar7 + 0x28),
                       *(undefined4 *)(iVar7 + 0x2c),local_20);
          bVar1 = false;
          puVar8 = (uint *)Connect::ParamErrorBase::ctor_dtor();
          iVar7 = (&DAT_011e8cf0)[(*puVar8 & 0xffff) * 2];
          if (((&DAT_011e8cf4)[(*puVar8 & 0xffff) * 2] == *puVar8) && (iVar7 != 0)) {
            uVar14 = piVar4[0x5d];
            uVar13 = uVar14 + 1;
            if (uVar13 != uVar14) {
              if ((int)uVar13 < 1) {
                    /* WARNING: Subroutine does not return */
                FUN_00466680(piVar4[0x5c],DAT_011e86d8);
              }
              iVar9 = std::bad_alloc::ctor_dtor
                                (-(uint)((int)((ulonglong)uVar13 * 0x30 >> 0x20) != 0) |
                                 (uint)((ulonglong)uVar13 * 0x30),&DAT_011e86e0);
              if (piVar4[0x5c] != 0) {
                uVar14 = piVar4[0x5d];
                if ((int)uVar13 < piVar4[0x5d]) {
                  uVar14 = uVar13;
                }
                if (uVar14 != 0) {
                  puVar11 = (undefined4 *)(uVar14 * 0x30 + 0x18 + iVar9);
                  do {
                    puVar12 = puVar11 + -0xc;
                    puVar10 = (undefined4 *)((int)puVar12 + piVar4[0x5c] + (-0x18 - iVar9));
                    uVar14 = uVar14 - 1;
                    puVar11[-0x12] = *puVar10;
                    puVar11[-0x11] = puVar10[1];
                    puVar11[-0x10] = puVar10[2];
                    puVar11[-0xf] = puVar10[3];
                    puVar11[-0xe] = puVar10[4];
                    puVar11[-0xd] = puVar10[5];
                    *puVar12 = puVar10[6];
                    puVar11[-0xb] = puVar10[7];
                    puVar11[-10] = puVar10[8];
                    puVar11[-9] = puVar10[9];
                    puVar11[-8] = puVar10[10];
                    puVar11 = puVar12;
                  } while (uVar14 != 0);
// ===== 008da200 FUN_008da200

void FUN_008da200(int param_1)

{
  int in_ECX;
  
  if (param_1 != *(int *)(in_ECX + 0x324)) {
    (**(code **)(*DAT_01279074 + 0x8c))();
  }
  return;
}



// ===== 008eb140 FUN_008eb140

void FUN_008eb140(undefined4 param_1,undefined4 param_2)

{
  FUN_0065d700(&param_2,0x20);
  return;
}



// ===== 008ffc40 FUN_008ffc40

void FUN_008ffc40(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00466680(*(int *)(in_ECX + 4),DAT_011e86d8);
  }
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  return;
}



// ===== 00914f50 FUN_00914f50

void FUN_00914f50(undefined4 *param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  in_ECX[3] = param_1[3];
  *(undefined1 *)(in_ECX + 4) = *(undefined1 *)(param_1 + 4);
  *(undefined1 *)((int)in_ECX + 0x11) = *(undefined1 *)((int)param_1 + 0x11);
  *(undefined1 *)((int)in_ECX + 0x12) = *(undefined1 *)((int)param_1 + 0x12);
  in_ECX[5] = param_1[5];
  in_ECX[6] = param_1[6];
  in_ECX[7] = param_1[7];
  in_ECX[8] = param_1[8];
  in_ECX[9] = param_1[9];
  in_ECX[10] = param_1[10];
  in_ECX[0xb] = param_1[0xb];
  in_ECX[0xc] = param_1[0xc];
  FUN_00914d80(param_1 + 0xd);
  return;
}



// ===== 00916a00 FUN_00916a00

void FUN_00916a00(int *param_1)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  
  iVar1 = *param_1;
  *param_1 = *(int *)(iVar1 + 8);
  if (*(char *)(*(int *)(iVar1 + 8) + 0x15) == '\0') {
    *(int **)(*(int *)(iVar1 + 8) + 4) = param_1;
  }
  *(int *)(iVar1 + 4) = param_1[1];
  if (param_1 == *(int **)(*(int *)(in_ECX + 4) + 4)) {
    *(int *)(*(int *)(in_ECX + 4) + 4) = iVar1;
    *(int **)(iVar1 + 8) = param_1;
    param_1[1] = iVar1;
    return;
  }
  piVar2 = (int *)param_1[1];
  if (param_1 == (int *)piVar2[2]) {
    piVar2[2] = iVar1;
    *(int **)(iVar1 + 8) = param_1;
    param_1[1] = iVar1;
    return;
  }
  *piVar2 = iVar1;
  *(int **)(iVar1 + 8) = param_1;
  param_1[1] = iVar1;
  return;
}



// ===== 00922570 FUN_00922570

void FUN_00922570(char param_1,int param_2)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = 0;
  if (*(int *)(in_ECX + 0x188) != 0) {
    iVar1 = (*(int *)(in_ECX + 0x18c) - *(int *)(in_ECX + 0x188)) / 0x30;
  }
  if (param_2 < iVar1) {
    *(bool *)(*(int *)(in_ECX + 0x188) + 0x28 + param_2 * 0x30) = param_1 == '\0';
  }
  return;
}



// ===== 0093b390 FUN_0093b390

void FUN_0093b390(void)

{
  undefined1 auStack_e [2];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_00e698db;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 0;
  FUN_0065d1c0(DAT_01106d90 ^ (uint)(auStack_e + -6));
  local_4 = 0xffffffff;
  Netlib::Bitstream::ctor_dtor();
  ExceptionList = local_c;
  return;
}



// ===== 009465b0 FUN_009465b0

void FUN_009465b0(int *param_1,int param_2,undefined4 param_3)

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
  FUN_009463c0(param_2,1,param_3);
  *param_1 = *(int *)(in_ECX + 4) + iVar1 * 4;
  return;
}



// ===== 00982500 FUN_00982500

void FUN_00982500(undefined4 param_1)

{
  FUN_009822a0(param_1,1,0,0);
  return;
}



// ===== 00994360 FUN_00994360

void FUN_00994360(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  FUN_009940c0(param_4,param_3,param_5);
  return;
}



// ===== 00994490 FUN_00994490

void FUN_00994490(void)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  while (puVar1 = (undefined4 *)*in_ECX, puVar1 != (undefined4 *)0x0) {
    *in_ECX = *puVar1;
    if (puVar1 == (undefined4 *)in_ECX[1]) {
      in_ECX[1] = 0;
    }
    if ((puVar1 < (undefined4 *)in_ECX[6]) || ((undefined4 *)in_ECX[6] + in_ECX[5] * 6 <= puVar1)) {
      AK::MemoryMgr::Free(in_ECX[7],puVar1);
      in_ECX[3] = in_ECX[3] + -1;
    }
    else {
      *puVar1 = in_ECX[2];
      in_ECX[2] = puVar1;
      in_ECX[3] = in_ECX[3] + -1;
    }
  }
  return;
}



// ===== 00995e90 FUN_00995e90

int FUN_00995e90(int param_1,undefined4 *param_2,undefined1 *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  
  *param_2 = 0xffffffff;
  *param_3 = 0;
  iVar1 = *(int *)(in_ECX + 8);
  iVar2 = *(int *)(iVar1 + 8 + param_1 * 0x18);
  iVar3 = iVar1 + param_1 * 0x18;
  if (iVar2 != -1) {
    iVar2 = *(int *)(in_ECX + 0x28) + iVar2;
    iVar3 = iVar2 + iVar1;
    *param_3 = *(char *)(iVar2 + iVar1) != '\0';
    *param_2 = *(undefined4 *)(iVar3 + 1);
  }
  return iVar3;
}



// ===== 00997590 FUN_00997590

void FUN_00997590(void)

{
  int *piVar1;
  void *pvVar2;
  int in_ECX;
  undefined4 *puVar3;
  
  puVar3 = *(undefined4 **)(in_ECX + 0x3c);
  if (puVar3 != *(undefined4 **)(in_ECX + 0x40)) {
    do {
      piVar1 = (int *)*puVar3;
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0195ae80);
      (**(code **)(*piVar1 + 8))();
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0195ae80);
      puVar3 = puVar3 + 1;
    } while (puVar3 != *(undefined4 **)(in_ECX + 0x40));
  }
  pvVar2 = *(void **)(in_ECX + 0x3c);
  if (pvVar2 != (void *)0x0) {
    *(void **)(in_ECX + 0x40) = pvVar2;
    AK::MemoryMgr::Free(DAT_01106dd8,pvVar2);
    *(undefined4 *)(in_ECX + 0x3c) = 0;
    *(undefined4 *)(in_ECX + 0x40) = 0;
    *(undefined4 *)(in_ECX + 0x38) = 0;
  }
  return;
}



// ===== 0099cca0 FUN_0099cca0

void FUN_0099cca0(int *param_1,int *param_2)

{
  int *in_ECX;
  
  if (param_1 == (int *)*in_ECX) {
    *in_ECX = *param_1;
  }
  else {
    *param_2 = *param_1;
  }
  if (param_1 == (int *)in_ECX[1]) {
    in_ECX[1] = (int)param_2;
  }
  if ((param_1 < (int *)in_ECX[6]) || ((int *)in_ECX[6] + in_ECX[5] * 2 <= param_1)) {
    AK::MemoryMgr::Free(in_ECX[7],param_1);
    in_ECX[3] = in_ECX[3] + -1;
    return;
  }
  *param_1 = in_ECX[2];
  in_ECX[2] = (int)param_1;
  in_ECX[3] = in_ECX[3] + -1;
  return;
}



// ===== 0099d900 FUN_0099d900

undefined4 FUN_0099d900(void)

{
  void *pvVar1;
  undefined4 *in_ECX;
  
  pvVar1 = (void *)in_ECX[1];
  if (pvVar1 != (void *)0x0) {
    in_ECX[2] = pvVar1;
    AK::MemoryMgr::Free(DAT_01106dd8,pvVar1);
    in_ECX[1] = 0;
    in_ECX[2] = 0;
    *in_ECX = 0;
  }
  return 1;
}



// ===== 0099f3b0 FUN_0099f3b0

void FUN_0099f3b0(int param_1)

{
  *(char *)(param_1 + 0x3a) = *(char *)(param_1 + 0x3a) + '\x01';
  return;
}



// ===== 0099f7a0 FUN_0099f7a0

undefined4 FUN_0099f7a0(int param_1)

{
  int iVar1;
  void *pvVar2;
  uint uVar3;
  int *in_ECX;
  uint uVar4;
  
  iVar1 = *in_ECX;
  pvVar2 = AK::MemoryMgr::Malloc(DAT_01106dd4,(iVar1 + param_1) * 4);
  if (pvVar2 == (void *)0x0) {
    return 0;
  }
  uVar4 = in_ECX[2] - in_ECX[1] >> 2;
  if (in_ECX[1] != 0) {
    uVar3 = 0;
    if (uVar4 != 0) {
      do {
        *(undefined4 *)((int)pvVar2 + uVar3 * 4) = *(undefined4 *)(in_ECX[1] + uVar3 * 4);
        uVar3 = uVar3 + 1;
      } while (uVar3 < uVar4);
    }
    AK::MemoryMgr::Free(DAT_01106dd4,(void *)in_ECX[1]);
  }
  in_ECX[1] = (int)pvVar2;
  *in_ECX = iVar1 + param_1;
  in_ECX[2] = (int)((int)pvVar2 + uVar4 * 4);
  return 1;
}



// ===== 009a0b40 FUN_009a0b40

void FUN_009a0b40(void)

{
  int iVar1;
  
  iVar1 = FUN_009a04c0(8,0xffffffff,DAT_01106dd4);
  if (iVar1 == 1) {
    FUN_009a0660(DAT_01106dd4);
  }
  return;
}



// ===== 009a3700 FUN_009a3700

undefined4 FUN_009a3700(void)

{
  undefined4 *puVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
    return 1;
  }
  if ((*(uint *)(in_ECX + 0x10) <= *(uint *)(in_ECX + 0xc)) ||
     (puVar1 = AK::MemoryMgr::Malloc(*(long *)(in_ECX + 0x1c),0x20), puVar1 == (undefined4 *)0x0)) {
    return 0;
  }
  if (puVar1 != (undefined4 *)0xfffffffc) {
    puVar1[5] = 0;
    puVar1[6] = 0;
    puVar1[7] = 0;
  }
  *puVar1 = *(undefined4 *)(in_ECX + 8);
  *(undefined4 **)(in_ECX + 8) = puVar1;
  return 1;
}



// ===== 009a6910 FUN_009a6910

float10 FUN_009a6910(undefined4 param_1,undefined4 param_2,undefined4 param_3,float param_4)

{
  float10 fVar1;
  float10 fVar2;
  float local_4;
  
  local_4 = 0.0;
  fVar1 = (float10)FUN_009a63d0(param_1,param_2,param_3,param_4);
  fVar2 = (float10)0.0;
  if ((!NAN(fVar1) && !NAN(fVar2)) && fVar1 < fVar2 != (fVar1 == fVar2)) {
    return (float10)-96.3;
  }
  if ((float10)10.0 < fVar1) {
    do {
      fVar1 = fVar1 * (float10)0.1;
      local_4 = local_4 + 20.0;
    } while ((float10)10.0 < fVar1);
  }
  param_4 = (float)fVar1;
  if ((float10)1.0 <= fVar1) {
    fVar2 = (float10)FUN_009c14e0(param_4);
    return fVar2 + (float10)local_4;
  }
  do {
    fVar1 = fVar1 * (float10)10.0;
    local_4 = local_4 - 20.0;
  } while (fVar1 < (float10)1.0);
  fVar2 = (float10)FUN_009c14e0((float)fVar1);
  return fVar2 + (float10)local_4;
}



// ===== 009aac50 FUN_009aac50

int FUN_009aac50(void)

{
  int in_ECX;
  
  return (*(int *)(in_ECX + 0x20) << 0x1c) >> 0x1c;
}



// ===== 009ada70 FUN_009ada70

void FUN_009ada70(undefined4 param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  short sVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int in_ECX;
  short sVar6;
  undefined1 auStack_14 [4];
  int iStack_10;
  undefined2 uStack_c;
  byte bStack_a;
  
  sVar2 = (**(code **)(**(int **)(in_ECX + 0xac) + 0xc))();
  sVar6 = (short)param_1;
  if (sVar2 <= sVar6) {
    return;
  }
  if ((*(uint *)(in_ECX + 0xe4) & 0x1c0) != 0x40) {
    return;
  }
  if ((*(byte *)(in_ECX + 0xe8) & 8) == 0) {
    if ((*(byte *)(in_ECX + 0xe8) & 0x10) == 0) {
      piVar4 = (int *)FUN_009abad0(param_2);
      if (piVar4 != (int *)0x0) {
        iVar3 = *piVar4;
        *(short *)(iVar3 + 6) = sVar6 + -1;
        *(undefined1 *)(iVar3 + 4) = 1;
        return;
      }
      iVar3 = FUN_009c7590(8,DAT_01106dd8);
      if (iVar3 == 0) {
        return;
      }
      piVar4 = (int *)FUN_009c51a0();
      if (piVar4 == (int *)0x0) {
        return;
      }
      iVar3 = FUN_009ad3e0(param_2,piVar4);
      if (iVar3 == 0) {
        (**(code **)(*piVar4 + 4))();
        return;
      }
      goto LAB_009adc3b;
    }
  }
  else if ((param_3 != 0) && (cVar1 = FUN_00994ea0(param_3), cVar1 != '\0')) {
    FUN_009a9950();
    bStack_a = (*(short *)(in_ECX + 0xec) == 0) << 1 | *(short *)(in_ECX + 0xec) != 1 |
               bStack_a & 0xfc;
    uStack_c = 1;
    iVar3 = FUN_009c7590(8,DAT_01106dd8);
    if ((iVar3 != 0) && (iVar3 = FUN_009c51a0(), iVar3 != 0)) {
      *(undefined1 *)(iVar3 + 4) = 1;
      *(short *)(iVar3 + 6) = sVar6;
      iStack_10 = iVar3;
      uVar5 = (**(code **)(**(int **)(in_ECX + 0xac) + 0x10))(param_1,param_1);
      FUN_00995690(param_3,param_2,auStack_14,uVar5,param_1);
      iStack_10 = 0;
    }
    FUN_009a9970();
    return;
  }
  if (*(int *)(in_ECX + 0xd0) == 0) {
    iVar3 = FUN_009c7590(8,DAT_01106dd8);
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = FUN_009c51a0();
    }
    *(int *)(in_ECX + 0xd0) = iVar3;
    if (iVar3 == 0) {
      return;
    }
  }
  piVar4 = *(int **)(in_ECX + 0xd0);
// ===== 009af4f0 FUN_009af4f0

undefined4 FUN_009af4f0(void)

{
  undefined4 *puVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
    return 1;
  }
  if ((*(uint *)(in_ECX + 0x10) <= *(uint *)(in_ECX + 0xc)) ||
     (puVar1 = AK::MemoryMgr::Malloc(*(long *)(in_ECX + 0x1c),0xc), puVar1 == (undefined4 *)0x0)) {
    return 0;
  }
  if (puVar1 + 1 != (undefined4 *)0x0) {
    puVar1[1] = 0;
  }
  *puVar1 = *(undefined4 *)(in_ECX + 8);
  *(undefined4 **)(in_ECX + 8) = puVar1;
  return 1;
}



// ===== 009af810 FUN_009af810

undefined4 FUN_009af810(int param_1,undefined4 param_2,long param_3)

{
  int *piVar1;
  int *piVar2;
  undefined4 *in_ECX;
  uint uVar3;
  
  in_ECX[7] = param_3;
  in_ECX[3] = 0;
  in_ECX[5] = param_1;
  in_ECX[4] = param_2;
  if (param_1 == 0) {
    in_ECX[6] = 0;
    in_ECX[2] = 0;
    *in_ECX = 0;
    in_ECX[1] = 0;
    return 1;
  }
  piVar1 = AK::MemoryMgr::Malloc(param_3,param_1 * 0xc);
  in_ECX[6] = piVar1;
  if (piVar1 == (int *)0x0) {
    in_ECX[5] = 0;
    in_ECX[4] = 0;
    *in_ECX = 0;
    in_ECX[1] = 0;
    return 2;
  }
  uVar3 = 0;
  in_ECX[2] = piVar1;
  piVar2 = piVar1;
  if (in_ECX[5] != 0) {
    do {
      if (piVar2 != (int *)0xfffffffc) {
        piVar2[1] = 0;
      }
      piVar1 = piVar2 + 3;
      *piVar2 = (int)piVar1;
      uVar3 = uVar3 + 1;
      piVar2 = piVar1;
    } while (uVar3 < (uint)in_ECX[5]);
  }
  piVar1[-3] = 0;
  *in_ECX = 0;
  in_ECX[1] = 0;
  return 1;
}



// ===== 009b0b00 FUN_009b0b00

undefined4 * FUN_009b0b00(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  char cVar3;
  undefined4 *in_ECX;
  int *piVar4;
  
  puVar1 = (undefined4 *)*in_ECX;
  do {
    if (puVar1 == (undefined4 *)0x0) {
LAB_009b0b26:
      cVar3 = FUN_009afa70();
      if (cVar3 != '\0') {
        if ((undefined4 *)in_ECX[1] == (undefined4 *)0x0) {
          *in_ECX = in_ECX[2];
        }
        else {
          *(undefined4 *)in_ECX[1] = in_ECX[2];
        }
        puVar1 = (undefined4 *)in_ECX[2];
        in_ECX[1] = puVar1;
        in_ECX[2] = *puVar1;
        *puVar1 = 0;
        in_ECX[3] = in_ECX[3] + 1;
        iVar2 = in_ECX[1];
        piVar4 = (int *)(iVar2 + 4);
        if (piVar4 != (int *)0x0) {
          *piVar4 = param_1;
          return (undefined4 *)(iVar2 + 8);
        }
      }
      return (undefined4 *)0x0;
    }
    if (puVar1[1] == param_1) {
      if (puVar1 + 2 != (undefined4 *)0x0) {
        return puVar1 + 2;
      }
      goto LAB_009b0b26;
    }
    puVar1 = (undefined4 *)*puVar1;
  } while( true );
}



// ===== 009ba2e0 FUN_009ba2e0

bool FUN_009ba2e0(void)

{
  undefined4 *puVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x20) == 0) {
    puVar1 = (undefined4 *)FUN_009c7590(0x24,DAT_01106dd8);
    if (puVar1 != (undefined4 *)0x0) {
      puVar1[1] = 0;
      puVar1[2] = 0;
      puVar1[3] = 0;
      puVar1[4] = 0;
      puVar1[5] = 0;
      puVar1[6] = 0;
      puVar1[7] = 0;
      puVar1[8] = 0;
      *puVar1 = &PTR_LAB_00f64420;
      *(undefined4 **)(in_ECX + 0x20) = puVar1;
      return *(int *)(in_ECX + 0x20) != 0;
    }
    *(undefined4 *)(in_ECX + 0x20) = 0;
  }
  return *(int *)(in_ECX + 0x20) != 0;
}



// ===== 009bbb80 FUN_009bbb80

undefined4 FUN_009bbb80(void)

{
  int in_ECX;
  
  return *(undefined4 *)(*(int *)(in_ECX + 0x60) + 0xc);
}



// ===== 009bbe10 FUN_009bbe10

undefined4 FUN_009bbe10(int *param_1)

{
  undefined4 uVar1;
  int in_ECX;
  int iVar2;
  
  uVar1 = 1;
  if (*param_1 == *(int *)(in_ECX + 0xb4)) {
    iVar2 = *(int *)(in_ECX + 0xb8);
  }
  else {
    if (*param_1 != *(int *)(in_ECX + 0xc4)) {
      return 1;
    }
    iVar2 = *(int *)(in_ECX + 200);
  }
  if (iVar2 != 0) {
    uVar1 = FUN_009a5a20(iVar2,param_1[1],param_1[2],param_1[3],param_1[6],param_1[4],param_1[5],
                         *(undefined4 *)(in_ECX + 0x80),0);
  }
  return uVar1;
}



// ===== 009c1b30 FUN_009c1b30

undefined4 FUN_009c1b30(int *param_1,int *param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *in_ECX;
  
  iVar4 = *(int *)*param_1;
  *param_1 = (int)((int *)*param_1 + 1);
  *param_2 = *param_2 + -4;
  iVar2 = *(int *)*param_1;
  *param_1 = (int)((int *)*param_1 + 1);
  *param_2 = *param_2 + -4;
  iVar3 = *(int *)*param_1;
  *param_1 = (int)((int *)*param_1 + 1);
  *param_2 = *param_2 + -4;
  bVar1 = *(byte *)*param_1;
  *param_1 = (int)((byte *)*param_1 + 1);
  *param_2 = *param_2 + -1;
  in_ECX[0xf] = in_ECX[0xf] ^ ((uint)bVar1 ^ in_ECX[0xf]) & 0x1f;
  in_ECX[0xc] = iVar4;
  in_ECX[0xd] = iVar2;
  in_ECX[0xe] = iVar3;
  iVar4 = (**(code **)(*in_ECX + 0x2c))(param_1,param_2);
  if (iVar4 == 1) {
    (**(code **)(*in_ECX + 0x28))(param_1,param_2);
  }
  return 1;
}



// ===== 009c1e90 FUN_009c1e90

undefined4 * FUN_009c1e90(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_009c7590(0x34,DAT_01106dd8);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  FUN_009a9790(param_1,param_2);
  *puVar1 = &PTR_FUN_00f647c0;
  puVar1[9] = 0;
  puVar1[10] = 0;
  puVar1[0xb] = 0;
  puVar1[0xc] = puVar1[0xc] & 0xffffffe4 | 4;
  FUN_009a97c0();
  return puVar1;
}



// ===== 009c76c0 FUN_009c76c0

float10 FUN_009c76c0(float *param_1,float *param_2)

{
  return (float10)*param_1 * (float10)*param_2 +
         (float10)param_1[1] * (float10)param_2[1] + (float10)param_1[2] * (float10)param_2[2];
}



// ===== 009c9230 FUN_009c9230

void FUN_009c9230(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  for (puVar1 = DAT_01106fa0; puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)*puVar1) {
    if (*(int *)(puVar1[2] + 0x70) == param_1) {
      FUN_009ce920(param_2);
    }
  }
  return;
}



// ===== 009ca110 FUN_009ca110

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_009ca110(void)

{
  bool bVar1;
  undefined4 *puVar2;
  
  FUN_009c98d0();
  FUN_009c9570();
  DAT_0195b00c = 0;
  _DAT_0195b010 = 0;
  _DAT_0195b014 = 0;
  if (DAT_0195b004 != (void *)0x0) {
    DAT_0195b008 = DAT_0195b004;
    AK::MemoryMgr::Free(DAT_01106f90,DAT_0195b004);
    DAT_0195b004 = (void *)0x0;
    DAT_0195b008 = (void *)0x0;
    _DAT_0195b000 = 0;
  }
  if (DAT_01106fd0 != 0) {
    FUN_009c9b30();
    if (DAT_01106fd8 != (void *)0x0) {
      AK::MemoryMgr::Free(DAT_01106fdc,DAT_01106fd8);
    }
    _DAT_01106fd4 = 0;
    DAT_01106fd0 = 0;
  }
  FUN_009ca060();
  if (DAT_0195afdc != (undefined4 *)0x0) {
    FUN_009d0b50();
    if (DAT_0195afdc != (undefined4 *)0x0) {
      (**(code **)*DAT_0195afdc)(1);
    }
    AK::MemoryMgr::Free(DAT_01106f94,DAT_0195afdc);
    DAT_0195afdc = (undefined4 *)0x0;
  }
  puVar2 = &DAT_0195aff8;
  do {
    if ((void *)*puVar2 != (void *)0x0) {
      AK::MemoryMgr::Free(DAT_01106f94,(void *)*puVar2);
      *puVar2 = 0;
    }
    puVar2 = puVar2 + 1;
  } while ((int)puVar2 < 0x195b000);
  FUN_009cb590();
  FUN_009cb9b0();
  if (DAT_0195afc0 != (int *)0x0) {
    (**(code **)(*DAT_0195afc0 + 0xc))();
    if (DAT_0195afc0 != (int *)0x0) {
      (**(code **)*DAT_0195afc0)(1);
    }
    AK::MemoryMgr::Free(DAT_01106f8c,DAT_0195afc0);
    DAT_0195afc0 = (int *)0x0;
  }
  if (DAT_0195aff0 != '\0') {
    CoUninitialize();
  }
  bVar1 = AK::MemoryMgr::IsInitialized();
  if (bVar1) {
    if (DAT_01106f90 != -1) {
      AK::MemoryMgr::DestroyPool(DAT_01106f90);
      DAT_01106f90 = -1;
    }
    if (DAT_01106f94 != -1) {
      AK::MemoryMgr::DestroyPool(DAT_01106f94);
      DAT_01106f94 = -1;
    }
    if (DAT_01106f8c != -1) {
      AK::MemoryMgr::DestroyPool(DAT_01106f8c);
      DAT_01106f8c = -1;
    }
  }
  return 1;
}



// ===== 009d0b50 FUN_009d0b50

undefined4 FUN_009d0b50(void)

{
  undefined4 *puVar1;
  int in_ECX;
  
  FUN_009cf560();
  if (*(void **)(in_ECX + 0x20) != (void *)0x0) {
    AK::MemoryMgr::Free(DAT_01106f94,*(void **)(in_ECX + 0x20));
    *(undefined4 *)(in_ECX + 0x20) = 0;
  }
  if (*(void **)(in_ECX + 0x70) != (void *)0x0) {
    AK::MemoryMgr::Free(DAT_01106f94,*(void **)(in_ECX + 0x70));
    *(undefined4 *)(in_ECX + 0x70) = 0;
  }
  if (*(undefined4 **)(in_ECX + 0x94) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(in_ECX + 0x94))(&PTR_PTR_0110c810);
    for (puVar1 = DAT_01106ddc; puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)*puVar1) {
      if (puVar1[2] == *(int *)(in_ECX + 0x9c)) {
        if (puVar1 != (undefined4 *)0xfffffff0) {
          puVar1[10] = puVar1[10] + -1;
        }
        break;
      }
    }
    *(undefined4 *)(in_ECX + 0x94) = 0;
  }
  if (*(int *)(in_ECX + 0x98) != 0) {
    (*(code *)**(undefined4 **)(*(int *)(in_ECX + 0x98) + 4))(1);
    AK::MemoryMgr::Free(DAT_01106f94,*(void **)(in_ECX + 0x98));
    *(undefined4 *)(in_ECX + 0x98) = 0;
  }
  if (*(int *)(in_ECX + 0xb0) != 0) {
    AK::SoundEngine::RenderAudio_dup(*(int *)(in_ECX + 0xb0));
    w_EnterCriticalSection();
    (**(code **)(**(int **)(in_ECX + 0xb0) + 0xc))(&PTR_PTR_0110c810);
    *(undefined4 *)(in_ECX + 0xb0) = 0;
    w_LeaveCriticalSection();
  }
  return 1;
}



// ===== 009d2510 FUN_009d2510

int FUN_009d2510(int param_1)

{
  int iVar1;
  int in_ECX;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if (*(int *)(in_ECX + 0x20) == 0) {
    return 2;
  }
  iVar1 = 1;
  if (*(short *)(param_1 + 6) != 0) {
    local_18 = *(undefined4 *)(in_ECX + 0x24);
    local_1c = 0;
    local_14 = 0;
    local_10 = 0;
    local_c = 0;
    local_8 = 0;
    local_4 = 2;
    iVar1 = FUN_009d1f40(&local_1c);
    if (iVar1 == 1) {
      FUN_009d2070(param_1);
      iVar1 = FUN_009d1f80(&local_1c);
    }
  }
  return iVar1;
}



// ===== 009d3a00 FUN_009d3a00

undefined4 FUN_009d3a00(void)

{
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 4) = 0;
  return 1;
}



// ===== 009d4ba0 FUN_009d4ba0

uint FUN_009d4ba0(float *param_1)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  ushort uVar5;
  float *pfVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int in_ECX;
  float *pfVar10;
  uint uVar11;
  float *pfVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  
  uVar5 = *(ushort *)((int)param_1 + 6);
  pfVar12 = (float *)*param_1;
  pfVar6 = *(float **)(in_ECX + 4);
  pfVar10 = pfVar12 + *(ushort *)(param_1 + 2);
  param_1 = pfVar10;
  for (uVar9 = (uint)uVar5; uVar9 != 0; uVar9 = uVar9 - uVar11) {
    uVar11 = 0x80;
    if (uVar9 < 0x81) {
      uVar11 = uVar9;
    }
    if (*(uint *)(*(int *)(in_ECX + 4) + 0x38) < 8) {
      FUN_009d48f0(*(undefined4 *)(*(int *)(in_ECX + 4) + 0x30));
      iVar7 = *(int *)(in_ECX + 4);
      *(float *)(iVar7 + 0x30) = *(float *)(iVar7 + 0x3c) + *(float *)(iVar7 + 0x30);
      piVar1 = (int *)(*(int *)(in_ECX + 4) + 0x38);
      *piVar1 = *piVar1 + 1;
      pfVar10 = param_1;
    }
    if (*(char *)(*(int *)(in_ECX + 4) + 0x44) == '\0') {
      fVar2 = pfVar6[10];
      fVar14 = *pfVar6;
      fVar16 = pfVar6[1];
      fVar13 = pfVar6[2];
      fVar18 = pfVar6[3];
      fVar3 = pfVar6[8];
      fVar4 = pfVar6[9];
      if (uVar11 != 0) {
        uVar8 = uVar11;
        fVar15 = fVar16;
        fVar17 = fVar18;
        do {
          fVar18 = fVar13;
          fVar16 = fVar14;
          fVar14 = *pfVar12;
          fVar13 = pfVar6[0xb] * fVar17 + (*pfVar12 + fVar15) * fVar3 + fVar4 * fVar16 +
                   fVar2 * fVar18;
          *pfVar12 = fVar13;
          pfVar12 = pfVar12 + 1;
          uVar8 = uVar8 - 1;
          fVar15 = fVar16;
          fVar17 = fVar18;
        } while (uVar8 != 0);
      }
      *pfVar6 = fVar14;
      fVar14 = pfVar6[4];
      pfVar6[1] = fVar16;
      fVar16 = pfVar6[5];
      pfVar6[2] = fVar13;
      fVar13 = pfVar6[6];
      pfVar6[3] = fVar18;
      fVar18 = pfVar6[7];
      if (uVar11 != 0) {
        uVar8 = uVar11;
        fVar15 = fVar16;
        fVar17 = fVar18;
        do {
// ===== 009dc6e0 FUN_009dc6e0

void FUN_009dc6e0(char param_1)

{
  int *piVar1;
  float fVar2;
  float10 fVar3;
  char cVar4;
  int in_ECX;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  float10 fVar9;
  
  uVar7 = *(uint *)(in_ECX + 0x90);
  if (((uVar7 & 8) == 0) && ((*(int *)(in_ECX + 0xb0) == 0 || (*(short *)(in_ECX + 0xcc) != -1)))) {
    uVar8 = *(int *)(in_ECX + 0x7c) * *(int *)(in_ECX + 0x18);
    iVar5 = *(int *)(in_ECX + 0x14) + (uint)CARRY4(uVar8,*(uint *)(in_ECX + 0x10));
    iVar6 = (int)*(uint *)(in_ECX + 0x38) >> 0x1f;
    if ((iVar6 < iVar5) ||
       ((iVar6 <= iVar5 && (*(uint *)(in_ECX + 0x38) < uVar8 + *(uint *)(in_ECX + 0x10)))))
    goto LAB_009dc72b;
    uVar7 = uVar7 | 0x10;
  }
  else {
LAB_009dc72b:
    uVar7 = uVar7 & 0xffffffef;
  }
  *(uint *)(in_ECX + 0x90) = uVar7;
  if (param_1 == '\0') {
    cVar4 = (**(code **)(*(int *)(in_ECX + 8) + 0x2c))();
    if (cVar4 != '\0') {
      fVar2 = *(float *)(*(int *)(in_ECX + 0x70) + 0x68);
      fVar9 = (float10)(**(code **)(*(int *)(in_ECX + 8) + 0x28))();
      fVar3 = (float10)fVar2;
      if ((!NAN(fVar9) && !NAN(fVar3)) && fVar9 < fVar3 != (fVar9 == fVar3)) goto LAB_009dc7ac;
    }
    if ((*(byte *)(in_ECX + 0xd0) & 4) != 0) {
      iVar5 = *(int *)(in_ECX + 0x70);
      EnterCriticalSection((LPCRITICAL_SECTION)(iVar5 + 0x28));
      piVar1 = (int *)(iVar5 + 0x14);
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        ResetEvent(*(HANDLE *)(iVar5 + 0xc));
      }
      LeaveCriticalSection((LPCRITICAL_SECTION)(iVar5 + 0x28));
      *(uint *)(in_ECX + 0xd0) = *(uint *)(in_ECX + 0xd0) & 0xfffffffb;
      return;
    }
  }
  else {
LAB_009dc7ac:
    if ((*(byte *)(in_ECX + 0xd0) & 4) == 0) {
      iVar5 = *(int *)(in_ECX + 0x70);
      EnterCriticalSection((LPCRITICAL_SECTION)(iVar5 + 0x28));
      iVar6 = *(int *)(iVar5 + 0x14) + 1;
      *(int *)(iVar5 + 0x14) = iVar6;
      if ((iVar6 == 1) && (*(char *)(iVar5 + 0x18) == '\0')) {
        SetEvent(*(HANDLE *)(iVar5 + 0xc));
      }
      LeaveCriticalSection((LPCRITICAL_SECTION)(iVar5 + 0x28));
      *(uint *)(in_ECX + 0xd0) = *(uint *)(in_ECX + 0xd0) | 4;
    }
  }
  return;
}



// ===== 009e2df0 FUN_009e2df0

void FUN_009e2df0(void)

{
  return;
}



// ===== 009e64e0 FUN_009e64e0

void FUN_009e64e0(float *param_1,float *param_2,float *param_3,uint param_4,char param_5)

{
  uint uVar1;
  uint uVar2;
  float *pfVar3;
  int in_ECX;
  uint uVar4;
  float *pfVar5;
  float *pfVar6;
  uint uVar7;
  int iVar8;
  uint *puVar9;
  float *pfVar10;
  uint uVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  uint *local_18;
  uint local_14;
  uint local_10;
  int local_c;
  
  if (param_5 == '\0') {
    uVar1 = *(int *)(in_ECX + 4) * 4;
    local_18 = (uint *)(in_ECX + 0x50);
    local_14 = 0x10;
    do {
      uVar2 = *local_18;
      uVar4 = local_18[0x10] + uVar1;
      if (uVar2 <= uVar4) {
        uVar4 = local_18[-0x10];
      }
      uVar7 = uVar1;
      if (0x3ff < uVar1) {
        uVar7 = 0x400;
      }
      uVar11 = uVar2 - uVar4;
      if (uVar7 <= uVar2 - uVar4) {
        uVar11 = uVar7;
      }
      uVar4 = 0;
      if (uVar11 != 0) {
        do {
          uVar4 = uVar4 + 0x20;
        } while (uVar4 < uVar11);
      }
      if (uVar11 < uVar7) {
        uVar4 = uVar2 - local_18[-0x10];
        if (uVar7 - uVar11 <= uVar2 - local_18[-0x10]) {
          uVar4 = uVar7 - uVar11;
        }
        uVar2 = 0;
        if (uVar4 != 0) {
          do {
            uVar2 = uVar2 + 0x20;
          } while (uVar2 < uVar4);
        }
      }
      local_18 = local_18 + 1;
      local_14 = local_14 + -1;
    } while (local_14 != 0);
  }
  pfVar5 = *(float **)(in_ECX + 0x50);
  pfVar3 = *(float **)(in_ECX + 0x90);
  fVar13 = *(float *)(in_ECX + 0x110);
  fVar12 = *(float *)(in_ECX + 0x150);
  uVar1 = (int)pfVar5 - (int)pfVar3 >> 2;
  if (uVar1 < param_4) {
    local_14 = 0;
    pfVar6 = param_2;
    pfVar10 = param_1;
    if (3 < (int)uVar1) {
      iVar8 = (uVar1 - 4 >> 2) + 1;
      local_14 = iVar8 * 4;
      do {
        fVar14 = *pfVar3 * fVar12 + fVar13 * *pfVar10;
        *pfVar3 = fVar14;
        *pfVar6 = fVar14;
// ===== 009f6d70 FUN_009f6d70

void FUN_009f6d70(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  float fVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  int iVar5;
  uint uVar6;
  float fVar7;
  
  piVar2 = *(int **)(in_ECX + 4);
  (**(code **)(*piVar2 + 0x14))();
  fVar1 = (float)piVar2[0xc];
  (**(code **)(*piVar2 + 0x18))();
  if (fVar1 != *(float *)(in_ECX + 0x70)) {
    if (*(int *)(in_ECX + 8) == 0) {
      FUN_009e30e0(fVar1);
    }
    else {
      FUN_009e2c10(fVar1);
    }
    *(float *)(in_ECX + 0x70) = fVar1;
  }
  piVar2 = *(int **)(in_ECX + 4);
  (**(code **)(*piVar2 + 0x14))();
  fVar1 = (float)piVar2[0xd];
  (**(code **)(*piVar2 + 0x18))();
  if (fVar1 != *(float *)(in_ECX + 0x74)) {
    uVar6 = 0;
    if (*(int *)(in_ECX + 0x114) != 0) {
      iVar5 = 0;
      do {
        iVar3 = *(int *)(in_ECX + 0x10);
        fVar7 = (float)*(int *)(iVar3 + iVar5);
        iVar4 = iVar3 + iVar5;
        if (*(int *)(iVar3 + iVar5) < 0) {
          fVar7 = fVar7 + 4.2949673e+09;
        }
        if (fVar7 * 0.5 <= fVar1) {
          *(undefined4 *)(iVar4 + 8) = 0x3f800000;
          *(undefined4 *)(iVar4 + 0xc) = 0;
        }
        else {
          fVar7 = 1.0 - (fVar1 * 2.0) / fVar7;
          fVar7 = fVar7 * fVar7;
          *(float *)(iVar4 + 0xc) = fVar7;
          fVar7 = 1.0 - fVar7;
          *(float *)(iVar4 + 8) = fVar7;
          *(float *)(iVar4 + 8) = (fVar7 + 1e-18) - 1e-18;
          *(float *)(iVar4 + 0xc) = (*(float *)(iVar4 + 0xc) + 1e-18) - 1e-18;
        }
        uVar6 = uVar6 + 1;
        iVar5 = iVar5 + 0x10;
      } while (uVar6 < *(uint *)(in_ECX + 0x114));
    }
    *(float *)(in_ECX + 0x74) = fVar1;
  }
  MXCSR = MXCSR | 0x8000;
  (**(code **)(in_ECX + 0x78))(param_1,param_3);
  MXCSR = MXCSR & 0xffff7fff;
  return;
}



// ===== 00a78a10 FUN_00a78a10

void FUN_00a78a10(int *param_1,int *param_2,int param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float *pfVar18;
  float *pfVar19;
  int iVar20;
  undefined1 local_60 [16];
  float local_50 [4];
  undefined1 local_40 [32];
  float local_20 [7];
  
  iVar4 = *param_2;
  iVar5 = *param_1;
  pfVar18 = (float *)param_1[2];
  fVar6 = *pfVar18;
  fVar7 = pfVar18[1];
  fVar8 = pfVar18[2];
  fVar9 = pfVar18[4];
  fVar10 = pfVar18[5];
  fVar11 = pfVar18[6];
  fVar12 = pfVar18[8];
  fVar13 = pfVar18[9];
  fVar14 = pfVar18[10];
  fVar15 = pfVar18[0xc];
  fVar16 = pfVar18[0xd];
  fVar17 = pfVar18[0xe];
  iVar20 = 1;
  pfVar18 = local_50 + 2;
  pfVar19 = (float *)(iVar5 + 0x38);
  do {
    fVar1 = pfVar19[-2];
    iVar20 = iVar20 + -1;
    fVar2 = pfVar19[-1];
    fVar3 = *pfVar19;
    pfVar18[-2] = fVar15 + fVar3 * fVar12 + fVar1 * fVar6 + fVar2 * fVar9;
    pfVar18[-1] = fVar3 * fVar13 + fVar1 * fVar7 + fVar2 * fVar10 + fVar16;
    *pfVar18 = fVar3 * fVar14 + fVar1 * fVar8 + fVar11 * fVar2 + fVar17;
    pfVar18[1] = 0.0;
    pfVar18 = pfVar18 + -4;
    pfVar19 = pfVar19 + -4;
  } while (-1 < iVar20);
  pfVar18 = (float *)param_2[2];
  fVar6 = *pfVar18;
  fVar7 = pfVar18[1];
  fVar8 = pfVar18[2];
  fVar9 = pfVar18[4];
  fVar10 = pfVar18[5];
  fVar11 = pfVar18[6];
  fVar12 = pfVar18[8];
  fVar13 = pfVar18[9];
  fVar14 = pfVar18[10];
  fVar15 = pfVar18[0xc];
  fVar16 = pfVar18[0xd];
  fVar17 = pfVar18[0xe];
  iVar20 = 2;
  pfVar18 = local_20 + 2;
  pfVar19 = (float *)(iVar4 + 0x48);
  while( true ) {
    fVar1 = pfVar19[-2];
    iVar20 = iVar20 + -1;
    fVar2 = pfVar19[-1];
// ===== 00a82560 FUN_00a82560

void FUN_00a82560(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0xc0) = *(undefined4 *)(in_ECX + 0x50);
  *(undefined4 *)(in_ECX + 0xc4) = *(undefined4 *)(in_ECX + 0x54);
  *(undefined4 *)(in_ECX + 200) = *(undefined4 *)(in_ECX + 0x58);
  *(undefined4 *)(in_ECX + 0xcc) = *(undefined4 *)(in_ECX + 0x5c);
  fVar1 = *(float *)(in_ECX + 0xc0);
  fVar2 = *(float *)(in_ECX + 0xc4);
  fVar3 = *(float *)(in_ECX + 200);
  *(float *)(in_ECX + 0xd0) =
       fVar2 * *(float *)(in_ECX + 0x24) + fVar1 * *(float *)(in_ECX + 0x20) +
       fVar3 * *(float *)(in_ECX + 0x28);
  *(float *)(in_ECX + 0xd4) =
       *(float *)(in_ECX + 0x38) * fVar3 +
       *(float *)(in_ECX + 0x30) * fVar1 + *(float *)(in_ECX + 0x34) * fVar2;
  *(float *)(in_ECX + 0xd8) =
       fVar3 * *(float *)(in_ECX + 0x48) +
       *(float *)(in_ECX + 0x44) * fVar2 + *(float *)(in_ECX + 0x40) * fVar1;
  *(undefined4 *)(in_ECX + 0xdc) = 0;
  return;
}



// ===== 00a88200 FUN_00a88200

void FUN_00a88200(void)

{
  undefined1 *local_14;
  undefined1 *local_10;
  undefined *local_c;
  undefined *local_8;
  undefined1 local_4;
  undefined1 local_3;
  
  local_4 = 0;
  local_14 = &LAB_00a880a0;
  local_10 = &LAB_00a87fd0;
  local_c = &DAT_00a88000;
  local_8 = &DAT_00a88020;
  local_3 = 1;
  FUN_00a90fe0(&local_14,0x1d,0xffffffff);
  FUN_00a90fe0(&local_14,0xffffffff,0x1d);
  return;
}



// ===== 00a904b0 FUN_00a904b0

void FUN_00a904b0(int param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
                 undefined4 param_6,int param_7,int param_8)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int in_ECX;
  int iVar6;
  char *pcVar7;
  int local_420;
  int local_41c;
  char *local_418;
  int local_414;
  int local_40c;
  int local_408;
  int local_404;
  undefined1 local_400 [1024];
  
  *(undefined1 *)(in_ECX + 0x1ce0) = 1;
  local_420 = 0;
  if (0 < *(int *)(in_ECX + 0x1ce8)) {
    do {
      puVar1 = (undefined4 *)(*(int *)(in_ECX + 0x1ce4) + local_420 * 8);
      if (*(int *)(*(int *)(in_ECX + 0x1ce4) + 4 + local_420 * 8) == param_3) {
        FUN_00a904b0(param_1,param_2,*puVar1,param_4,param_5,param_6,param_7,param_8 + 1);
      }
      if (puVar1[1] == param_4) {
        FUN_00a904b0(param_1,param_2,param_3,*puVar1,param_5,param_6,param_7,param_8 + 1);
      }
      local_420 = local_420 + 1;
    } while (local_420 < *(int *)(in_ECX + 0x1ce8));
  }
  local_414 = param_4 + 1;
  local_40c = param_4;
  local_404 = param_3 + 1;
  local_41c = param_8;
  iVar6 = param_3;
  if (param_3 == -1) {
    iVar6 = 1;
    local_41c = param_8 + 1;
    local_404 = 0x20;
  }
  if (param_4 == -1) {
    local_41c = local_41c + 1;
    local_40c = 1;
    local_414 = 0x20;
  }
  if (iVar6 < local_404) {
    local_420 = iVar6 * 0x20 + param_1;
    local_418 = (char *)((iVar6 * 0x20 + local_40c) * 3 + 1 + param_7);
    local_404 = local_404 - iVar6;
    do {
      if (local_40c < local_414) {
        pcVar7 = local_418;
        local_408 = local_40c;
        do {
          *(undefined1 *)(local_408 + local_420) = (undefined1)param_2;
          if (param_7 != 0) {
            if ((*(char *)(in_ECX + 0x1ce2) != '\0') && (pcVar7[1] < local_41c)) {
              uVar2 = FUN_00a940b0((int)pcVar7[-1]);
              uVar3 = FUN_00a940b0((int)*pcVar7);
              uVar4 = FUN_00a940b0(param_3);
              uVar5 = FUN_00a940b0(param_4);
              w__vsnprintf(local_400,1000,
                           "Agent handling types <%s-%s> would override more specialized agent <%s-%s>\nMaybe the order of registering your collision agent is wrong, make sure you register your alternate type agents first"
                           ,uVar4,uVar5,uVar2,uVar3);
            }
            pcVar7[-1] = (char)param_5;
            pcVar7[1] = (char)local_41c;
            *pcVar7 = (char)param_6;
          }
          local_408 = local_408 + 1;
          pcVar7 = pcVar7 + 3;
        } while (local_408 < local_414);
      }
      local_418 = local_418 + 0x60;
// ===== 00a9b510 FUN_00a9b510

void FUN_00a9b510(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  undefined4 local_48;
  undefined4 local_44;
  undefined1 local_28 [8];
  undefined1 local_20 [8];
  undefined1 local_18 [8];
  undefined1 local_10 [12];
  
  FUN_00bd9080(param_2,"atoms");
  FUN_00bd9280(param_1);
  if (DAT_01161b2c == -1) {
    DAT_01161b2c = FUN_00a999b0();
  }
  FUN_00bd90c0(local_48,local_44,"pivotInB");
  FUN_00bd90c0(local_48,local_44,"pivotInA");
  FUN_00bd91b0(0);
  uVar1 = FUN_00bd91b0(0);
  puVar5 = local_20;
  FUN_00bd9220(local_28,"translations");
  FUN_00bd92a0(puVar5);
  FUN_00a99bf0(uVar1);
  FUN_00bd90c0(local_48,local_44,"leverageOnBodyB");
  FUN_00bd90c0(local_48,local_44,"ropeLength");
  FUN_00bd90c0(local_48,local_44,"pulleyPivotBinWorld");
  FUN_00bd90c0(local_48,local_44,"pulleyPivotAinWorld");
  puVar2 = (undefined4 *)FUN_00bd9150(0);
  puVar3 = (undefined4 *)FUN_00bd9150(0);
  uVar1 = *puVar2;
  uVar6 = *puVar3;
  FUN_00bd91b0(0);
  uVar4 = FUN_00bd91b0(0);
  puVar5 = local_18;
  FUN_00bd9220(local_10,"pulley");
  FUN_00bd92a0(puVar5);
  FUN_00a9adb0(uVar4,uVar6,uVar1);
  return;
}



// ===== 00ab7870 FUN_00ab7870

void FUN_00ab7870(int param_1)

{
  int in_ECX;
  
  if (param_1 != 0) {
    if (*(short *)(param_1 + 4) != 0) {
      *(short *)(param_1 + 6) = *(short *)(param_1 + 6) + 1;
    }
    if (*(uint *)(in_ECX + 0x24) == (*(uint *)(in_ECX + 0x28) & 0x3fffffff)) {
      FUN_00a4dc60((int *)(in_ECX + 0x20),4);
    }
    *(int *)(*(int *)(in_ECX + 0x20) + *(int *)(in_ECX + 0x24) * 4) = param_1;
    *(int *)(in_ECX + 0x24) = *(int *)(in_ECX + 0x24) + 1;
  }
  return;
}



// ===== 00ac32f0 FUN_00ac32f0

void FUN_00ac32f0(undefined4 *param_1)

{
  int *in_ECX;
  
  if (*(ushort *)(in_ECX + 1) == (*(ushort *)((int)in_ECX + 6) & 0x3fff)) {
    FUN_00bd95e0();
  }
  *(undefined4 *)(*in_ECX + (uint)*(ushort *)(in_ECX + 1) * 4) = *param_1;
  *(short *)(in_ECX + 1) = (short)in_ECX[1] + 1;
  return;
}



// ===== 00ac4530 FUN_00ac4530

void FUN_00ac4530(void)

{
  int iVar1;
  undefined4 *in_ECX;
  
  iVar1 = in_ECX[2];
  if (-1 < iVar1) {
    TlsGetValue(DAT_0195b754);
    FUN_00a49ce0(*in_ECX,iVar1 * 4,0x15);
  }
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = in_ECX[2] & 0xc0000000 | 0x80000000;
  return;
}



// ===== 00aceab0 FUN_00aceab0

void FUN_00aceab0(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int unaff_ESI;
  int unaff_EDI;
  float fVar6;
  undefined1 *puVar7;
  undefined1 auStack_42 [6];
  undefined4 local_3c;
  uint local_38;
  int local_34;
  undefined1 local_30 [44];
  
  if (*(int *)(param_2 + 0x10) != 0) {
    uVar2 = *(uint *)(param_1 + 0x308);
    local_3c = 0;
    local_38 = 0x80000000;
    piVar3 = TlsGetValue(DAT_0195b754);
    local_34 = piVar3[8];
    uVar5 = uVar2 * 8 + 0x10 & 0xfffffff0;
    uVar1 = local_34 + uVar5;
    if ((uint)piVar3[0xb] < uVar1) {
      local_34 = (**(code **)(*piVar3 + 0x14))(uVar5);
    }
    else {
      piVar3[8] = uVar1;
    }
    puVar7 = local_30;
    local_38 = uVar2 | 0x80000000;
    fVar6 = *(float *)(*(int *)(param_1 + 0x68) + 4) * 0.5;
    (**(code **)(**(int **)(param_2 + 0x10) + 0x18))(*(undefined4 *)(param_2 + 0x18),fVar6);
    (**(code **)(**(int **)(param_1 + 0x54) + 8))(param_2 + 0x24,&local_3c,auStack_42 + -10);
    if (0 < (int)puVar7) {
      if (*(int *)(param_1 + 0x6c) == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(param_1 + 0x6c) + 8;
      }
      FUN_00bdbeb0(fVar6,puVar7,iVar4);
    }
    piVar3 = TlsGetValue(DAT_0195b754);
    piVar3[8] = unaff_ESI;
    if (unaff_ESI == piVar3[10]) {
      (**(code **)(*piVar3 + 0x18))(unaff_ESI);
    }
    if (-1 < unaff_EDI) {
      TlsGetValue(DAT_0195b754);
      FUN_00a49ce0(fVar6,unaff_EDI * 8,0x15);
    }
  }
  return;
}



// ===== 00ad60d0 FUN_00ad60d0

uint FUN_00ad60d0(int param_1,undefined4 *param_2,float *param_3,int *param_4,int param_5,
                 int param_6)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  char cVar6;
  float fVar7;
  uint uVar8;
  undefined4 uVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  int iVar13;
  undefined4 *puVar14;
  uint uVar15;
  byte bVar16;
  byte bVar17;
  byte bVar18;
  byte bVar19;
  int iVar20;
  int iVar21;
  float10 fVar22;
  byte local_170;
  float local_168;
  float fStack_164;
  float fStack_160;
  float fStack_15c;
  float fStack_158;
  float fStack_154;
  float fStack_150;
  float fStack_14c;
  float fStack_148;
  float fStack_144;
  uint local_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  int local_104;
  float fStack_100;
  float fStack_fc;
  float fStack_f8;
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  float fStack_e8;
  float fStack_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float fStack_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float local_80;
  float local_7c;
  float local_78;
// ===== 00ae8790 FUN_00ae8790

void FUN_00ae8790(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00b36040();
  FUN_00b360b0(param_1,param_2,param_3);
  FUN_00b36070();
  return;
}



// ===== 00aecba0 FUN_00aecba0

/* Source: e.inl */

void FUN_00aecba0(int *param_1,byte *param_2,float *param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  int *piVar6;
  float fVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int *in_ECX;
  uint uVar11;
  byte *pbVar12;
  uint auStack_4e4 [68];
  float afStack_3d4 [6];
  float afStack_3bc [16];
  int *piStack_37c;
  byte *pbStack_378;
  float *pfStack_374;
  int local_360;
  int local_348;
  int local_344;
  int local_340;
  int local_33c;
  int local_338;
  int local_334;
  float local_330;
  float local_32c;
  float local_328;
  float local_324;
  float local_320;
  float local_31c;
  float local_318;
  float local_314;
  float local_310;
  float local_30c;
  float local_308;
  float local_300;
  float local_2fc;
  float local_2f8;
  float local_2f0;
  float local_2ec;
  float local_2e8;
  float local_2e0;
  float local_2dc;
  float local_2d8;
  float local_2d0;
  float local_2cc;
  float local_2c8;
  float local_2c0;
  float local_2bc;
  float local_2b8;
  float local_2b0;
  float local_2ac;
  float local_2a8;
  float local_2a0;
  float local_29c;
  float local_298;
  float local_290;
  float local_28c;
  float local_288;
  float local_280;
  float local_27c;
  float local_278;
  float local_270;
  float local_26c;
  float local_268;
  float local_260;
  float local_25c;
  float local_258;
  float local_250;
  float local_24c;
  float local_248;
  float local_240;
// ===== 00af78c0 FUN_00af78c0

int FUN_00af78c0(void)

{
  int iVar1;
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    FUN_00a4dc60();
  }
  iVar1 = in_ECX[1];
  in_ECX[1] = iVar1 + 1;
  return *in_ECX + iVar1 * 4;
}



// ===== 00b09360 FUN_00b09360

void FUN_00b09360(undefined4 param_1,undefined4 param_2,float *param_3)

{
  float *pfVar1;
  int iVar2;
  float *pfVar3;
  int *in_ECX;
  int iVar4;
  int local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  float local_50 [19];
  
  iVar2 = in_ECX[1];
  iVar4 = 4;
  local_d4 = 4;
  if (iVar2 < 3) {
    if (*in_ECX < 3) {
      iVar4 = 1;
      local_d4 = 1;
    }
    else {
      if (*in_ECX < 4) {
        if (iVar2 < 2) {
          iVar4 = 3;
          local_d4 = 3;
        }
        else {
          in_ECX[0x14] = in_ECX[8];
          in_ECX[0x15] = in_ECX[9];
          in_ECX[0x16] = in_ECX[10];
          in_ECX[0x17] = in_ECX[0xb];
          in_ECX[0x44] = in_ECX[0x3c];
          in_ECX[0x45] = in_ECX[0x3d];
          in_ECX[0x46] = in_ECX[0x3e];
          in_ECX[0x47] = in_ECX[0x3f];
          in_ECX[0x34] = in_ECX[0x2c];
          in_ECX[0x35] = in_ECX[0x2d];
          in_ECX[0x36] = in_ECX[0x2e];
          in_ECX[0x37] = in_ECX[0x2f];
        }
      }
      else {
        in_ECX[0x44] = in_ECX[0x38];
        in_ECX[0x45] = in_ECX[0x39];
        in_ECX[0x46] = in_ECX[0x3a];
        in_ECX[0x47] = in_ECX[0x3b];
        in_ECX[0x34] = in_ECX[0x28];
        in_ECX[0x35] = in_ECX[0x29];
        in_ECX[0x36] = in_ECX[0x2a];
        in_ECX[0x37] = in_ECX[0x2b];
      }
      in_ECX[0x3c] = in_ECX[0x38];
      in_ECX[0x3d] = in_ECX[0x39];
      in_ECX[0x3e] = in_ECX[0x3a];
      in_ECX[0x3f] = in_ECX[0x3b];
      in_ECX[0x2c] = in_ECX[0x28];
      in_ECX[0x2d] = in_ECX[0x29];
// ===== 00b0d560 FUN_00b0d560

undefined4 FUN_00b0d560(int param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int in_EAX;
  float *pfVar9;
  float *pfVar10;
  float *pfVar11;
  float *unaff_EDI;
  
  bVar1 = *(byte *)(in_EAX + 4);
  bVar2 = *(byte *)(in_EAX + 5);
  bVar3 = *(byte *)(in_EAX + 6);
  unaff_EDI[8] = *(float *)(param_1 + 0x100);
  pfVar10 = (float *)((uint)bVar2 + param_1);
  unaff_EDI[9] = *(float *)(param_1 + 0x104);
  pfVar9 = (float *)((uint)bVar1 + param_1);
  pfVar11 = (float *)((uint)bVar3 + param_1);
  unaff_EDI[10] = *(float *)(param_1 + 0x108);
  unaff_EDI[0xb] = *(float *)(param_1 + 0x10c);
  fVar4 = *pfVar10 - *pfVar9;
  fVar5 = pfVar10[1] - pfVar9[1];
  fVar6 = pfVar10[2] - pfVar9[2];
  fVar7 = (*pfVar10 - *pfVar11) * fVar4 + fVar5 * (pfVar10[1] - pfVar11[1]) +
          fVar6 * (pfVar10[2] - pfVar11[2]);
  fVar8 = (pfVar11[2] - pfVar9[2]) * fVar6 +
          (*pfVar11 - *pfVar9) * fVar4 + (pfVar11[1] - pfVar9[1]) * fVar5;
  if ((0.0 <= *(float *)(param_1 + 0x11c) * (fVar6 * fVar6 + fVar5 * fVar5 + fVar4 * fVar4)) &&
     (0.0 <= fVar8 && 0.0 <= fVar7)) {
    fVar7 = fVar7 / (fVar8 + fVar7);
    fVar4 = 1.0 - fVar7;
    *unaff_EDI = *pfVar9 * fVar7 + fVar4 * *pfVar10;
    unaff_EDI[1] = pfVar9[1] * fVar7 + pfVar10[1] * fVar4;
    unaff_EDI[2] = pfVar9[2] * fVar7 + pfVar10[2] * fVar4;
    unaff_EDI[3] = fVar4 * pfVar10[3] + pfVar9[3] * fVar7;
    unaff_EDI[4] = *unaff_EDI - *pfVar11;
    unaff_EDI[5] = unaff_EDI[1] - pfVar11[1];
    unaff_EDI[6] = unaff_EDI[2] - pfVar11[2];
    unaff_EDI[7] = unaff_EDI[3] - pfVar11[3];
    return 0;
  }
  return 1;
}



// ===== 00b114a0 FUN_00b114a0

void FUN_00b114a0(int param_1,int param_2,float *param_3,float *param_4)

{
  float fVar1;
  float *unaff_ESI;
  float *unaff_EDI;
  float10 fVar2;
  float10 fVar3;
  
  fVar2 = (float10)_CIsqrt();
  fVar1 = *(float *)(param_1 + 0xa0);
  fVar3 = (float10)_CIsqrt();
  *param_4 = (float)fVar3 * *(float *)(param_2 + 0xa0) + (float)fVar2 * fVar1;
  *param_3 = unaff_EDI[2] * unaff_ESI[2] + *unaff_ESI * *unaff_EDI + unaff_EDI[1] * unaff_ESI[1];
  return;
}



// ===== 00b263c0 FUN_00b263c0

void FUN_00b263c0(void)

{
  int iVar1;
  undefined4 *in_ECX;
  
  iVar1 = in_ECX[2];
  if (-1 < iVar1) {
    TlsGetValue(DAT_0195b754);
    FUN_00a49ce0(*in_ECX,iVar1 << 4,0x15);
  }
  return;
}



// ===== 00b2fed0 FUN_00b2fed0

undefined4
FUN_00b2fed0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  undefined1 local_2d;
  undefined4 local_2c;
  undefined4 local_28;
  int local_24;
  undefined1 local_20 [28];
  
  local_2c = 0;
  local_28 = 0;
  local_24 = -0x80000000;
  FUN_00b2eb10(&local_2d,param_2,param_3,param_4,local_20,param_1,param_5,&local_2c);
  iVar1 = local_24;
  if (-1 < local_24) {
    TlsGetValue(DAT_0195b754);
    FUN_00a49ce0(local_2c,iVar1 << 5,0x15);
  }
  return param_1;
}



// ===== 00b32220 FUN_00b32220

void FUN_00b32220(int param_1,int param_2,undefined4 param_3,int param_4,int param_5)

{
  uint uVar1;
  undefined4 *puVar2;
  char *pcVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined1 local_8b;
  char local_8a;
  char local_89;
  int local_88;
  uint local_84;
  uint local_80;
  undefined4 local_7c;
  undefined4 local_78;
  int local_74;
  undefined1 local_70;
  undefined1 local_6f;
  char local_6e;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  int local_34;
  undefined4 local_30;
  undefined4 local_2c;
  int local_28;
  undefined1 local_24 [4];
  undefined1 local_20 [28];
  
  local_6e = param_5 == 2;
  local_6c = 0x37a7c5ac;
  local_64 = 0x358637bd;
  local_60 = 0x3727c5ac;
  local_5c = 0x3d4ccccd;
  local_58 = 0x358637bd;
  local_54 = 0x358637bd;
  local_70 = 0;
  local_6f = 0;
  local_50 = 0x322bcc77;
  local_88 = 0;
  local_84 = 0;
  local_4c = 0x358637bd;
  local_80 = 0x80000000;
  local_48 = 0x38d1b717;
  local_44 = 0x3727c5ac;
  local_40 = 0x37a7c5ac;
  local_68 = 0x368637bd;
  if (0 < param_2) {
    puVar4 = (undefined4 *)(param_1 + 8);
    iVar5 = param_2;
    while( true ) {
      if (local_84 == (local_80 & 0x3fffffff)) {
        FUN_00a4dc60(&local_88,0x10);
      }
      uVar1 = local_84;
      puVar2 = (undefined4 *)(local_84 * 0x10 + local_88);
      local_84 = local_84 + 1;
      *puVar2 = puVar4[-2];
      iVar5 = iVar5 + -1;
      puVar2[1] = puVar4[-1];
      puVar2[2] = *puVar4;
      puVar2[3] = puVar4[1];
      if (iVar5 == 0) break;
      puVar4 = puVar4 + 4;
    }
    if (1 < (int)local_84) {
      FUN_00b2a170(local_88,0,uVar1,&LAB_00b2a840);
// ===== 00b40600 FUN_00b40600

void FUN_00b40600(float param_1,float *param_2)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float10 fVar13;
  float local_44;
  
  if (param_1 <= param_2[0x13]) {
    param_1 = param_2[0x13];
  }
  pfVar1 = param_2 + 0x1c;
  fVar6 = (param_1 - param_2[0x13]) * param_2[0x17];
  fVar2 = *pfVar1;
  fVar3 = param_2[0x1f];
  fVar7 = fVar2 + param_2[0x18];
  fVar4 = param_2[0x1d];
  fVar8 = param_2[0x19] + fVar4;
  fVar5 = param_2[0x1e];
  fVar9 = fVar5 + param_2[0x1a];
  fVar10 = param_2[0x1b] + fVar3;
  fVar11 = fVar9 * fVar9 + fVar7 * fVar7 + fVar8 * fVar8 + fVar10 * fVar10;
  fVar12 = 0.75 - fVar11 * 0.125;
  fVar12 = fVar12 * (1.5 - fVar12 * fVar12 * fVar11 * 0.5);
  *pfVar1 = fVar12 * fVar7;
  param_2[0x1d] = fVar12 * fVar8;
  param_2[0x1e] = fVar9 * fVar12;
  param_2[0x1f] = fVar12 * fVar10;
  fVar7 = fVar6 + fVar6;
  if (0.5 <= fVar6) {
    fVar7 = fVar7 - 1.0;
    fVar8 = 1.0 - fVar7;
    *pfVar1 = fVar7 * fVar2 + fVar8 * *pfVar1;
    param_2[0x1d] = fVar7 * fVar4 + param_2[0x1d] * fVar8;
    param_2[0x1e] = fVar5 * fVar7 + param_2[0x1e] * fVar8;
    fVar2 = fVar8 * param_2[0x1f] + fVar3 * fVar7;
  }
  else {
    fVar2 = 1.0 - fVar7;
    *pfVar1 = fVar2 * param_2[0x18] + *pfVar1 * fVar7;
    param_2[0x1d] = fVar2 * param_2[0x19] + param_2[0x1d] * fVar7;
    param_2[0x1e] = param_2[0x1a] * fVar2 + param_2[0x1e] * fVar7;
    fVar2 = fVar2 * param_2[0x1b] + param_2[0x1f] * fVar7;
  }
  param_2[0x1f] = fVar2;
  if (param_2[0x1f] * param_2[0x1f] +
      param_2[0x1e] * param_2[0x1e] + *pfVar1 * *pfVar1 + param_2[0x1d] * param_2[0x1d] == 0.0) {
    local_44 = 0.0;
  }
  else {
    fVar13 = (float10)_CIsqrt();
    local_44 = 1.0 / (float)fVar13;
  }
  *pfVar1 = local_44 * *pfVar1;
  param_2[0x1d] = param_2[0x1d] * local_44;
  param_2[0x1e] = param_2[0x1e] * local_44;
  param_2[0x1f] = local_44 * param_2[0x1f];
  param_2[0x18] = *pfVar1;
  param_2[0x19] = param_2[0x1d];
  param_2[0x1a] = param_2[0x1e];
  param_2[0x1b] = param_2[0x1f];
  fVar2 = 1.0 - fVar6;
  param_2[0x14] = param_2[0x14] * fVar6 + fVar2 * param_2[0x10];
  param_2[0x15] = param_2[0x11] * fVar2 + param_2[0x15] * fVar6;
  param_2[0x16] = param_2[0x12] * fVar2 + param_2[0x16] * fVar6;
  param_2[0x17] = fVar2 * param_2[0x13] + param_2[0x17] * fVar6;
  param_2[0x10] = param_2[0x14];
  param_2[0x11] = param_2[0x15];
  param_2[0x12] = param_2[0x16];
// ===== 00b41340 FUN_00b41340

void FUN_00b41340(undefined4 *param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = *param_1;
  in_ECX[5] = param_1[5];
  in_ECX[10] = param_1[10];
  in_ECX[3] = 0;
  in_ECX[7] = 0;
  in_ECX[0xb] = 0;
  in_ECX[1] = param_1[4];
  in_ECX[4] = param_1[1];
  in_ECX[2] = param_1[8];
  in_ECX[8] = param_1[2];
  in_ECX[6] = param_1[9];
  in_ECX[9] = param_1[6];
  return;
}



// ===== 00b422c0 FUN_00b422c0

void FUN_00b422c0(float param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *in_ECX;
  float10 fVar4;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  fVar1 = (param_1 - in_ECX[3]) * in_ECX[7];
  fVar2 = 1.0 - fVar1;
  local_20 = in_ECX[0xc] * fVar1 + fVar2 * in_ECX[8];
  local_1c = in_ECX[0xd] * fVar1 + in_ECX[9] * fVar2;
  local_18 = in_ECX[0xe] * fVar1 + in_ECX[10] * fVar2;
  local_14 = fVar2 * in_ECX[0xb] + in_ECX[0xf] * fVar1;
  fVar3 = 0.0;
  if (local_14 * local_14 + local_18 * local_18 + local_1c * local_1c + local_20 * local_20 != 0.0)
  {
    fVar4 = (float10)_CIsqrt();
    fVar3 = 1.0 / (float)fVar4;
  }
  local_20 = fVar3 * local_20;
  local_1c = fVar3 * local_1c;
  local_18 = fVar3 * local_18;
  local_14 = fVar3 * local_14;
  FUN_00b42520(&local_20);
  param_2[0xc] = fVar1 * in_ECX[4] + fVar2 * *in_ECX;
  param_2[0xd] = in_ECX[5] * fVar1 + in_ECX[1] * fVar2;
  param_2[0xe] = in_ECX[6] * fVar1 + in_ECX[2] * fVar2;
  param_2[0xf] = fVar1 * in_ECX[7] + in_ECX[3] * fVar2;
  fVar1 = in_ECX[0x10];
  fVar2 = in_ECX[0x11];
  fVar3 = in_ECX[0x12];
  param_2[0xc] = param_2[0xc] - (fVar2 * param_2[4] + fVar1 * *param_2 + fVar3 * param_2[8]);
  param_2[0xd] = param_2[0xd] - (param_2[9] * fVar3 + param_2[1] * fVar1 + param_2[5] * fVar2);
  param_2[0xe] = param_2[0xe] - (fVar3 * param_2[10] + param_2[6] * fVar2 + param_2[2] * fVar1);
  param_2[0xf] = param_2[0xf] - 0.0;
  return;
}



// ===== 00b441e0 FUN_00b441e0

void FUN_00b441e0(uint param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int *in_ECX;
  uint uVar4;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = -0x80000000;
  piVar2 = TlsGetValue(DAT_0195b754);
  iVar3 = piVar2[8];
  uVar4 = param_1 * 4 + 0x10 & 0xfffffff0;
  uVar1 = iVar3 + uVar4;
  if ((uint)piVar2[0xb] < uVar1) {
    iVar3 = (**(code **)(*piVar2 + 0x14))(uVar4);
  }
  else {
    piVar2[8] = uVar1;
  }
  *in_ECX = iVar3;
  in_ECX[3] = iVar3;
  in_ECX[2] = param_1 | 0x80000000;
  return;
}



// ===== 00b49420 FUN_00b49420

void FUN_00b49420(undefined4 *param_1)

{
  undefined4 *puVar1;
  int *in_ECX;
  
  if (in_ECX[1] == (in_ECX[2] & 0x3fffffffU)) {
    FUN_00a4dc60();
  }
  puVar1 = (undefined4 *)(*in_ECX + in_ECX[1] * 0xc);
  *puVar1 = *param_1;
  puVar1[1] = param_1[1];
  puVar1[2] = param_1[2];
  in_ECX[1] = in_ECX[1] + 1;
  return;
}



// ===== 00b4c0d0 FUN_00b4c0d0

void FUN_00b4c0d0(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  
  uVar1 = in_ECX[2];
  if (-1 < (int)uVar1) {
    TlsGetValue(DAT_0195b754);
    FUN_00a49ce0(*in_ECX,(uVar1 & 0x3fffffff) * 0x34,0x15);
  }
  return;
}



// ===== 00b4d070 FUN_00b4d070

void FUN_00b4d070(void)

{
  FUN_00a4d860();
  return;
}



// ===== 00b757b1 FUN_00b757b1

undefined4 FUN_00b757b1(int param_1,ushort *param_2,int *param_3)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  int iVar4;
  ushort *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  bool bVar8;
  
  if (((param_2 == (ushort *)0x0) || (param_3 == (int *)0x0)) || (*param_3 = 0, param_1 == 0)) {
    return 0x80070057;
  }
  do {
    iVar2 = *(int *)(param_1 + 0x18);
    if ((iVar2 != 0) && (uVar7 = 0, *(int *)(param_1 + 0x1c) != 0)) {
      puVar6 = (undefined4 *)(iVar2 + 0x10);
      do {
        puVar3 = (ushort *)*puVar6;
        puVar5 = param_2;
        do {
          uVar1 = *puVar5;
          bVar8 = uVar1 < *puVar3;
          if (uVar1 != *puVar3) {
LAB_00b75813:
            iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
            goto LAB_00b75818;
          }
          if (uVar1 == 0) break;
          uVar1 = puVar5[1];
          bVar8 = uVar1 < puVar3[1];
          if (uVar1 != puVar3[1]) goto LAB_00b75813;
          puVar5 = puVar5 + 2;
          puVar3 = puVar3 + 2;
        } while (uVar1 != 0);
        iVar4 = 0;
LAB_00b75818:
        if (iVar4 == 0) {
          *param_3 = uVar7 * 0x34 + iVar2;
          return 0;
        }
        uVar7 = uVar7 + 1;
        puVar6 = puVar6 + 0xd;
      } while (uVar7 < *(uint *)(param_1 + 0x1c));
    }
    param_1 = *(int *)(param_1 + 0x20);
    if (param_1 == 0) {
      return 0x80300007;
    }
  } while( true );
}



// ===== 00b7c1e2 FUN_00b7c1e2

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



// ===== 00b7d901 FUN_00b7d901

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



// ===== 00b7e991 FUN_00b7e991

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
// ===== 00b7f225 FUN_00b7f225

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



// ===== 00b80fbd FUN_00b80fbd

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



// ===== 00b81355 FUN_00b81355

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



// ===== 00b82d9e FUN_00b82d9e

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



// ===== 00b833aa FUN_00b833aa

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
// ===== 00b882f9 FUN_00b882f9

float10 FUN_00b882f9(float *param_1)

{
  return (float10)(*param_1 * *param_1 + param_1[1] * param_1[1]);
}



// ===== 00b895ae FUN_00b895ae

undefined4 FUN_00b895ae(undefined4 *param_1)

{
  int in_ECX;
  
  *param_1 = *(undefined4 *)(in_ECX + 0x54);
  param_1[1] = *(undefined4 *)(in_ECX + 0x58);
  param_1[2] = *(undefined4 *)(in_ECX + 0x5c);
  return 0;
}



// ===== 00b89ba1 FUN_00b89ba1

void FUN_00b89ba1(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_18 [20];
  
  FUN_00b88c6d(param_2);
  FUN_00b7adf4(param_1,local_18);
  return;
}



// ===== 00b8bef3 FUN_00b8bef3

void FUN_00b8bef3(uint param_1)

{
  int in_ECX;
  
  if (param_1 < 3) {
    *(uint *)(in_ECX + 4) = param_1;
  }
  return;
}



// ===== 00b8e0b0 FUN_00b8e0b0

void FUN_00b8e0b0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  FUN_00b8dee4(0,0,param_1,param_2,param_3,param_4,param_5,0,0,0);
  return;
}



// ===== 00b91bb4 FUN_00b91bb4

void FUN_00b91bb4(int param_1,undefined4 *param_2)

{
  int *in_ECX;
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)(param_1 * 0x1c + *in_ECX);
  if (puVar2 != (undefined4 *)0x0) {
    for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = *param_2;
      param_2 = param_2 + 1;
      puVar2 = puVar2 + 1;
    }
  }
  return;
}



// ===== 00b949c5 FUN_00b949c5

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



// ===== 00b95504 FUN_00b95504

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
            FUN_00ba5f16(uVar5,local_8);
            FUN_00ba5b9d(uVar5,param_1,in_ECX[0x29],((byte)in_ECX[0x32] & 2) == 2);
          }
        }
        FUN_00b81f31(*in_ECX,puVar8,local_18);
      }
    }
    else {
      if (uVar2 == 3) {
        uVar5 = FUN_00b9520c(param_1);
        return uVar5;
      }
      if (uVar2 == 0x10) {
        iVar4 = FUN_00b8a250(*(undefined4 *)(*(int *)(param_1 + 0x10) + 8),
                             *(undefined4 *)(*(int *)(param_1 + 0x10) + 0xc));
        *(undefined4 *)(iVar4 + 8) = 1;
      }
      else if (uVar2 == 0x28) {
        if ((**(byte **)(param_1 + 0x10) & 1) != 0) {
          FUN_00b882a6();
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
  else if (uVar2 == 0x3ea) {
    in_ECX[0x32] = in_ECX[0x32] & 0xfffffffb | 1;
    *(undefined4 *)(param_1 + 8) = 1;
// ===== 00b977fc FUN_00b977fc

int FUN_00b977fc(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  
  uVar1 = param_1[7];
  uVar2 = param_1[8];
  uVar3 = param_1[6];
  uVar4 = param_1[5];
  uVar5 = param_1[1];
  uVar6 = param_1[9];
  uVar7 = param_1[2];
  uVar8 = param_1[3];
  uVar9 = param_1[4];
  uVar10 = *param_1;
  return ((uVar8 >> 0x18 | (uVar8 & 0xff0000) >> 8 | (uVar8 & 0xff00) << 8 | uVar8 << 0x18) * 5 +
          ((uVar6 >> 0x18 | (uVar6 & 0xff0000) >> 8 | (uVar6 & 0xff00) << 8 | uVar6 << 0x18) +
           ((uVar2 >> 0x18 | (uVar2 & 0xff0000) >> 8 | (uVar2 & 0xff00) << 8 | uVar2 << 0x18) +
            (uVar1 >> 0x18 | (uVar1 & 0xff0000) >> 8 | (uVar1 & 0xff00) << 8 | uVar1 << 0x18) * 2 +
            (uVar3 >> 0x18 | (uVar3 & 0xff0000) >> 8 | (uVar3 & 0xff00) << 8 | uVar3 << 0x18) +
            (uVar4 >> 0x18 | (uVar4 & 0xff0000) >> 8 | (uVar4 & 0xff00) << 8 | uVar4 << 0x18) +
           (uVar5 >> 0x18 | (uVar5 & 0xff0000) >> 8 | (uVar5 & 0xff00) << 8 | uVar5 << 0x18)) * 2 +
          (uVar7 >> 0x18 | (uVar7 & 0xff0000) >> 8 | (uVar7 & 0xff00) << 8 | uVar7 << 0x18)) * 2 +
          (uVar9 >> 0x18 | (uVar9 & 0xff0000) >> 8 | (uVar9 & 0xff00) << 8 | uVar9 << 0x18) +
         (uVar10 >> 0x18 | (uVar10 & 0xff0000) >> 8 | (uVar10 & 0xff00) << 8 | uVar10 << 0x18) * 0xb
         ) * 4;
}



// ===== 00b98ba5 FUN_00b98ba5

void FUN_00b98ba5(void)

{
  FUN_00b98b77(0x7f6);
  w_memset();
  return;
}



// ===== 00b9ab04 FUN_00b9ab04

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



// ===== 00b9c633 FUN_00b9c633

void FUN_00b9c633(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_00b9b743();
  if ((param_1 & 1) != 0) {
    FUN_00427720(in_ECX);
  }
  return;
}



// ===== 00ba0fcc FUN_00ba0fcc

undefined4 FUN_00ba0fcc(int param_1,undefined4 *param_2)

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



// ===== 00ba1c94 FUN_00ba1c94

void FUN_00ba1c94(undefined4 param_1)

{
  FUN_00ba1c20(param_1);
  return;
}



// ===== 00ba4d7a FUN_00ba4d7a

undefined4 FUN_00ba4d7a(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    uVar1 = 0x80070057;
  }
  else {
    uVar1 = FUN_00ba2b8d(param_2,param_3);
  }
  return uVar1;
}



// ===== 00ba5efb FUN_00ba5efb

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



// ===== 00ba7f09 FUN_00ba7f09

void FUN_00ba7f09(int param_1)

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



// ===== 00bab3ac FUN_00bab3ac

void FUN_00bab3ac(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  (**(code **)(**(int **)(param_1 + 0xc) + 0x48))
            (*(int **)(param_1 + 0xc),param_2,param_3,param_4,param_5);
  return;
}



// ===== 00babc9b FUN_00babc9b

void FUN_00babc9b(int param_1)

{
  int in_ECX;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(in_ECX + 100));
  if (*(int *)(param_1 + 8) == 0) {
    *(int *)(in_ECX + 0x54) = *(int *)(in_ECX + 0x54) - *(int *)(param_1 + 0x38);
    if (*(int *)(param_1 + 0x34) != 0) {
      *(int *)(in_ECX + 0x5c) = *(int *)(in_ECX + 0x5c) + -1;
    }
    FUN_00babc5d(param_1);
    FUN_00bab51d();
    FUN_00427720(param_1);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 100));
  return;
}



// ===== 00babdef FUN_00babdef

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
        FUN_00babc5d(iVar3);
        FUN_00bab51d();
        FUN_00427720(iVar3);
      }
      iVar1 = *(int *)(in_ECX + 0x5c);
      iVar3 = iVar2;
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(in_ECX + 100));
  }
  return;
}



// ===== 00bb325b FUN_00bb325b

int FUN_00bb325b(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_1c;
  undefined4 local_18;
  
  local_1c = 0;
  local_18 = 0;
  local_3c = param_3;
  local_38 = param_4;
  local_30 = param_1;
  local_2c = *param_2;
  iVar1 = FUN_00bb0316(&local_3c,"1.1.4",0x38);
  if (iVar1 == 0) {
    iVar1 = FUN_00bb032c(&local_3c,4);
    if (iVar1 == 1) {
      *param_2 = local_28;
      iVar1 = FUN_00bb01fd(&local_3c);
    }
    else {
      FUN_00bb01fd(&local_3c);
      if (iVar1 == 0) {
        iVar1 = -5;
      }
    }
  }
  return iVar1;
}



// ===== 00bb40ba FUN_00bb40ba

undefined4 FUN_00bb40ba(int *param_1,uint param_2,uint param_3,int *param_4)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  
  piVar3 = param_4;
  uVar2 = param_2;
  piVar1 = param_1;
  if ((((param_1 == (int *)0x0) || (param_4 == (int *)0x0)) || (param_1[1] == 0)) ||
     (((uint)param_1[2] <= param_2 || (param_1[2] - param_2 < param_3)))) {
    return 0x80000006;
  }
  *param_4 = 0;
  if (*param_1 == 0) {
    iVar4 = FUN_00427700(param_3);
    *piVar3 = iVar4;
    if (iVar4 == 0) {
      return 0xfffffff8;
    }
    param_1 = (int *)0x0;
    iVar4 = FUN_00b8692b(piVar1[1],1,uVar2);
    uVar2 = param_3;
    if ((iVar4 < 0) || (iVar4 = FUN_00b868df(piVar1[1],*piVar3,param_3,&param_1), iVar4 < 0)) {
      FUN_00427720(*piVar3);
      *piVar3 = 0;
      return 0xffffffff;
    }
    if (param_1 != (int *)uVar2) {
      return 0xffffffff;
    }
  }
  else {
    iVar4 = FUN_00b868a4(param_1[1],param_4);
    if (iVar4 < 0) {
      return 0xffffffff;
    }
    *piVar3 = *piVar3 + uVar2;
  }
  return 0;
}



// ===== 00bb65c5 FUN_00bb65c5

void FUN_00bb65c5(int param_1)

{
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_00427720(*(int *)(param_1 + 0xc));
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_00427720(*(int *)(param_1 + 0x10));
  }
  return;
}



// ===== 00bb6e87 FUN_00bb6e87

void FUN_00bb6e87(void)

{
  int iVar1;
  int in_EAX;
  
  while (in_EAX != 0) {
    iVar1 = *(int *)(in_EAX + 8);
    FUN_00427720(*(undefined4 *)(in_EAX + 4));
    FUN_00427720(in_EAX);
    in_EAX = iVar1;
  }
  return;
}



// ===== 00bba6e5 FUN_00bba6e5

void FUN_00bba6e5(void)

{
  ushort *puVar1;
  int in_ECX;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  uVar2 = 0;
  uVar4 = 0;
  puVar1 = (ushort *)(in_ECX + 0x8c);
  iVar3 = 7;
  do {
    uVar4 = uVar4 + *puVar1;
    puVar1 = puVar1 + 2;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  puVar1 = (ushort *)(in_ECX + 0xa8);
  iVar3 = 0x79;
  do {
    uVar2 = uVar2 + *puVar1;
    puVar1 = puVar1 + 2;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  puVar1 = (ushort *)(in_ECX + 0x28c);
  iVar3 = 0x80;
  do {
    uVar4 = uVar4 + *puVar1;
    puVar1 = puVar1 + 2;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  *(char *)(in_ECX + 0x1c) = '\x01' - (uVar2 >> 2 < uVar4);
  return;
}



// ===== 00bc09b0 FUN_00bc09b0

void FUN_00bc09b0(int param_1)

{
  if (*(char *)(param_1 + 0x21) == '\0') {
    FUN_00bc09b0(*(undefined4 *)(param_1 + 8));
                    /* WARNING: Subroutine does not return */
    FUN_00466680(param_1,DAT_011e86d8);
  }
  return;
}



// ===== 00bc7a20 FUN_00bc7a20

void FUN_00bc7a20(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)(*(int *)(in_ECX + 0xc) - iVar1 >> 2) <= (uint)(*(int *)(in_ECX + 8) - iVar1 >> 2))) {
    FUN_00bc75a0(*(undefined4 *)(in_ECX + 8),1,param_1);
    return;
  }
  puVar2 = *(undefined4 **)(in_ECX + 8);
  *puVar2 = *param_1;
  *(undefined4 **)(in_ECX + 8) = puVar2 + 1;
  return;
}



// ===== 00bcb1e0 FUN_00bcb1e0

void FUN_00bcb1e0(undefined4 param_1)

{
  FUN_0065d700(param_1,4);
  return;
}



// ===== 00bcddb0 FUN_00bcddb0

float10 FUN_00bcddb0(float param_1,float param_2,float param_3)

{
  int in_ECX;
  
  param_1 = *(float *)(*(int *)(in_ECX + 0xc) + (int)param_1 * 4);
  if (param_2 <= param_1) {
    if (param_3 < param_1) {
      param_1 = param_3;
    }
  }
  else {
    param_1 = param_2;
  }
  return (float10)(((param_1 - param_2) / (param_3 - param_2)) * 1.0 + 0.0);
}



// ===== 00bd0f40 FUN_00bd0f40

void FUN_00bd0f40(int *param_1,undefined4 param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined1 local_8 [2];
  undefined1 auStack_6 [6];
  
  iVar1 = 0;
  do {
    piVar3 = param_1;
    iVar4 = iVar1;
    (**(code **)(*param_1 + 0x48))(param_1,iVar1,param_2,local_8);
    (**(code **)(*param_3 + 0x48))(param_3,iVar1,param_4,local_8 + -0xc);
    piVar2 = (int *)0x0;
    D3DXLoadSurfaceFromSurface(piVar3,0,0,iVar4,0,0,0xffffffff,0);
    (**(code **)(*piVar2 + 8))(piVar2);
    (**(code **)(*piVar2 + 8))(piVar2);
    iVar1 = iVar1 + 1;
  } while (iVar1 < 6);
  return;
}



// ===== 00bd2750 FUN_00bd2750

void FUN_00bd2750(int *param_1)

{
  uint uVar1;
  int iVar2;
  LONG LVar3;
  int iVar4;
  int iVar5;
  undefined1 uStack00000000;
  int *piVar6;
  undefined1 auStack_12 [2];
  void *pvStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00e6cb18;
  local_c = ExceptionList;
  uVar1 = DAT_01106d90 ^ (uint)(auStack_12 + -0x12);
  ExceptionList = &local_c;
  iVar2 = (**(code **)(*param_1 + 0x34))(param_1,uVar1);
  iVar4 = 0;
  if (0 < iVar2) {
    iVar5 = 0;
    while( true ) {
      do {
        puStack_8 = (undefined1 *)0x0;
        FUN_004123b0(&uStack00000000,"c:\\debug_%d_d.tga",iVar4,iVar5);
        piVar6 = param_1;
        (**(code **)(*param_1 + 0x48))(param_1,iVar5,iVar4,auStack_12 + -6);
        D3DXSaveSurfaceToFileA(pvStack_10,2,uVar1,0,0);
        (**(code **)(*piVar6 + 8))(piVar6);
        puStack_8 = (undefined1 *)0xffffffff;
        if (pvStack_10 != (void *)0x0) {
          LVar3 = InterlockedDecrement((LONG *)((int)pvStack_10 + -4));
          if (LVar3 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_00466680((LONG *)((int)pvStack_10 + -4),DAT_011e86d8);
          }
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < 6);
      iVar4 = iVar4 + 1;
      if (iVar2 <= iVar4) break;
      iVar5 = 0;
    }
  }
  ExceptionList = pvStack_10;
  return;
}



// ===== 00bd4f80 FUN_00bd4f80

void FUN_00bd4f80(int param_1,undefined4 *param_2,undefined4 param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int in_ECX;
  float fVar7;
  undefined1 local_85;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float local_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  undefined2 local_50;
  undefined2 local_4e;
  undefined2 local_4c;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  float local_28;
  float local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  if (*(char *)(in_ECX + 0xb4) == '\0') {
    fVar7 = 0.0;
  }
  else {
    fVar7 = 1.0;
  }
  fVar7 = (fVar7 - *(float *)(in_ECX + 0x90)) * *(float *)(param_1 + 0x68) +
          *(float *)(in_ECX + 0x90);
  *(float *)(in_ECX + 0x90) = fVar7;
  if (fVar7 < 0.01) {
    *(undefined4 *)(in_ECX + 0x90) = 0;
  }
  if (*(float *)(in_ECX + 0x90) <= 0.0) {
    *param_2 = 0;
  }
  local_28 = *(float *)(in_ECX + 0x90);
  if (0.0 < local_28) {
    local_40 = *(undefined4 *)(in_ECX + 0x20);
    local_50 = *(undefined2 *)(in_ECX + 0x14);
    local_4e = *(undefined2 *)(in_ECX + 0x16);
    local_4c = *(undefined2 *)(in_ECX + 0x18);
    local_3c = *(undefined4 *)(in_ECX + 0x24);
    local_38 = *(undefined4 *)(in_ECX + 0x28);
    local_34 = *(undefined4 *)(in_ECX + 0x2c);
    local_20 = *(undefined4 *)(in_ECX + 0x110);
    local_1c = *(undefined4 *)(in_ECX + 0x114);
    local_18 = *(undefined4 *)(in_ECX + 0x118);
    local_14 = *(undefined4 *)(in_ECX + 0x11c);
    local_2c = *(undefined4 *)(in_ECX + 0x78);
    local_30 = *(undefined4 *)(in_ECX + 0x74);
    local_24 = local_28;
    FUN_00bd8470(&local_85,&local_50,param_3);
    fVar7 = *(float *)(in_ECX + 0xdc);
    fVar4 = fVar7 * fVar7;
    fVar1 = *(float *)(in_ECX + 0xd4);
    fVar2 = *(float *)(in_ECX + 0xd8);
    fVar5 = *(float *)(in_ECX + 0xd0) * *(float *)(in_ECX + 0x40) +
            fVar1 * *(float *)(in_ECX + 0x44) + fVar2 * *(float *)(in_ECX + 0x48);
// ===== 00bd64b0 FUN_00bd64b0

void FUN_00bd64b0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
    }
    param_3 = param_3 + 1;
  }
  return;
}



// ===== 00bdf4f0 FUN_00bdf4f0

void FUN_00bdf4f0(float *param_1,float param_2,undefined4 *param_3)

{
  float *pfVar1;
  
  pfVar1 = (float *)*param_3;
  *pfVar1 = *param_1;
  pfVar1[1] = param_1[1];
  pfVar1[2] = param_1[2];
  pfVar1[3] = param_1[3];
  pfVar1[4] = param_2;
  *pfVar1 = *pfVar1 + 1.1920929e-07;
  *(undefined1 *)pfVar1 = 0x16;
  *param_3 = pfVar1 + 8;
  return;
}



// ===== 00bf02c0 FUN_00bf02c0

void FUN_00bf02c0(float *param_1,int param_2,int param_3,undefined4 *param_4)

{
  float fVar1;
  float *pfVar2;
  
  *(float *)(param_3 + 0xc) = *(float *)(param_2 + 8) * *param_1;
  pfVar2 = (float *)*param_4;
  *pfVar2 = *pfVar2 + 1.1920929e-07;
  *(undefined1 *)pfVar2 = 9;
  fVar1 = param_1[2];
  *param_4 = pfVar2 + 0x14;
  pfVar2[0xc] = fVar1 * *(float *)(param_2 + 4);
  pfVar2[0xd] = param_1[3] * *(float *)(param_2 + 4);
  pfVar2[0xe] = param_1[1];
  pfVar2[0xf] = param_1[4];
  pfVar2[0x10] = param_1[5];
  return;
}



